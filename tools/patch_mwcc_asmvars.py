#!/usr/bin/env python3
"""Build Compiler/mwcps2-3.0.3-pad7b-asmvars from Compiler/mwcps2-3.0.3-pad7b.

Rule reproduced: when the IR optimiser was disabled for a function because of
its inline asm (3.0.3 sets DisableDueToAsm, byte 0x57E14A, while building the
IR of such an asm statement; the IR optimiser then runs only BuildFlowgraph /
RemoveRedundantJumps / RewriteBitFieldTemps), the back end does not delete a
dead definition of a NAMED variable (a local or parameter whose name does not
start with '@') before register allocation. The pre-RA peephole (driver
0x4A8250, per-block 0x4A81A0) and the pre-RA dead-code pass (0x4AC0F0) keep
it, so it takes part in the pre-RA scheduler and the allocator, and the post-RA
'Peephole (after)' deletes it as usual. Compiler temporaries and every other
function are unchanged. Released 3.0.1 and 3.0.3 delete such a definition
before the first scheduler. The source of GLI_vRecomputeCharacterNormalsReal
(u_drawVertexArray.c) needs this together with a dead 'pSPR = ...'
assignment, which its retail .debug lists as assigned but never coloured.

Patches (3.0.3 code addresses; .text slack after VirtualSize 0x10B6AA holds the
new code at VA 0x50C6B0, and the .text VirtualSize grows to 0x10B800):

  cave 0x50C6B0  isdead_named: original is-dead test (0x4A5A80); if it says
                 dead, DisableDueToAsm is set and a def operand's (class, reg)
                 is the register of a named object in the local (0x57CAA0) or
                 argument (0x57C904) list (Object+2 == 1, VarInfo = Object+0x28,
                 class +0x2F, reg +0x30 / +0x32, name node Object+8, text +0xA),
                 report 'not dead'
  cave 0x50C759  ra_wrap: clear DisableDueToAsm, then jump to the register
                 allocator (0x4AE9E0), so 'Peephole (after)' deletes as before
  0x4A81B6  call 0x4A5A80 -> call isdead_named   (pre-RA and post-RA peephole)
  0x4AC121  call 0x4A5A80 -> call isdead_named   (pre-RA dead-code pass)
  0x43626B  call 0x4AE9E0 -> call ra_wrap        (register allocation)

The flag is only read by the IR optimiser, which resets it per function.

usage: patch_mwcc_asmvars.py [--base DIR --out DIR]
(the options build a diagnostic copy on another 3.0.3 build, for measurement)
"""
import argparse
import hashlib
import shutil
import struct
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
SOURCE = ROOT / 'Compiler' / 'mwcps2-3.0.3-pad7b'
TARGET = ROOT / 'Compiler' / 'mwcps2-3.0.3-pad7b-asmvars'
SOURCE_SHA1 = '4310d1776bc18fba62bee204eb17fe6512e4784e'
IMAGE_TEXT = 0x401000          # .text VA
TEXT_FILE = 0x400              # .text raw offset
TEXT_VSIZE_OLD, TEXT_VSIZE_NEW = 0x10B6AA, 0x10B800
CAVE = 0x50C6B0
# Assembled from build/joint/compiler_patch/cave.s (GNU as --32, Intel syntax).
CAVE_CODE = bytes.fromhex(
    'ff742404e8c793f9ff5985c07459803d4ae15700007450535657558b'
    '5c24140fbf4b228d7334497835803e007527f646020274218a560166'
    '8b7e048b2da0ca5700e82200000075128b2d04c95700e81500000075'
    '0583c616ebcc31c0eb05b8010000005d5f5e5bc385ed743c8b450480'
    '780201752e8b40283a502f7526663b7830740d66837832007419663b'
    '783275138b45048b400885c0740980780a40740385edc38b6d00ebc0'
    'c3c6054ae1570000e97b22faff')
ISDEAD_NAMED = CAVE
RA_WRAP = CAVE + 0xA9
CALLS = (  # (call site VA, original target, new target)
    (0x4A81B6, 0x4A5A80, ISDEAD_NAMED),
    (0x4AC121, 0x4A5A80, ISDEAD_NAMED),
    (0x43626B, 0x4AE9E0, RA_WRAP),
)


def file_offset(va: int) -> int:
    return va - IMAGE_TEXT + TEXT_FILE


def patch(data: bytearray) -> None:
    pe = struct.unpack_from('<I', data, 0x3C)[0]
    opt_size = struct.unpack_from('<H', data, pe + 20)[0]
    text_header = pe + 24 + opt_size
    if data[text_header:text_header + 5] != b'.text':
        raise SystemExit('unexpected section table')
    vsize, va, raw_size, raw = struct.unpack_from('<IIII', data, text_header + 8)
    if (vsize, va + 0x400000, raw) != (TEXT_VSIZE_OLD, IMAGE_TEXT, TEXT_FILE) or raw_size < TEXT_VSIZE_NEW:
        raise SystemExit(f'unexpected .text header {vsize:#x} {va:#x} {raw_size:#x} {raw:#x}')
    start = file_offset(CAVE)
    if any(data[file_offset(IMAGE_TEXT + TEXT_VSIZE_OLD):file_offset(IMAGE_TEXT + TEXT_VSIZE_NEW)]):
        raise SystemExit('.text slack is not empty')
    if len(CAVE_CODE) != 0xB5:
        raise SystemExit(f'cave code size {len(CAVE_CODE):#x}')
    data[start:start + len(CAVE_CODE)] = CAVE_CODE
    struct.pack_into('<I', data, text_header + 8, TEXT_VSIZE_NEW)
    for site, old, new in CALLS:
        off = file_offset(site)
        if data[off] != 0xE8 or site + 5 + struct.unpack_from('<i', data, off + 1)[0] != old:
            raise SystemExit(f'unexpected call at {site:#x}')
        struct.pack_into('<i', data, off + 1, new - (site + 5))


def build(source: Path, target: Path, sha1: str | None) -> None:
    data = bytearray((source / 'mwccps2.exe').read_bytes())
    digest = hashlib.sha1(data).hexdigest()
    if sha1 and digest != sha1:
        raise SystemExit(f'unexpected {source.name} binary: sha1 {digest}')
    patch(data)
    target.mkdir(parents=True, exist_ok=True)
    for path in source.iterdir():
        if path.name != 'mwccps2.exe' and path.is_file():
            shutil.copy2(path, target / path.name)
    output = target / 'mwccps2.exe'
    output.write_bytes(data)
    output.chmod(0o755)
    print(f'{output}: sha1 {hashlib.sha1(data).hexdigest()}')


def main() -> int:
    ap = argparse.ArgumentParser()
    ap.add_argument('--base', type=Path)
    ap.add_argument('--out', type=Path)
    a = ap.parse_args()
    if a.base or a.out:
        if not (a.base and a.out):
            raise SystemExit('--base and --out go together')
        build(a.base, a.out, None)
    else:
        build(SOURCE, TARGET, SOURCE_SHA1)
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
