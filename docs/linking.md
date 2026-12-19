# Linking the finished translation units

`tools/link_build.py` builds a copy of the retail ELF in which every finished
translation unit (a `DONE` unit in `python3 tools/match.py tus`) is compiled
from source and linked at its retail address, and everything else is the
retail bytes. `verify` compares the result with `SLKA_250.78`.

```sh
make verify-link        # build + verify (exit 1 if the image differs)
make link-report        # build + per-unit status, sections and data not reproduced
make link-strict        # write every placed section, also data that does not match yet
python3 tools/link_build.py build [--strict] [--only PATH-PART ...] [--jobs N]
python3 tools/link_build.py verify [--units [--verbose] [--notes]]
```

Outputs (never the retail file):

- `build/link/SLKA_250.78`: the linked image;
- `build/link/link-map.json`: every written range (unit, input section,
  exact or not), per-unit input sections with placement and status, per-unit
  retail data objects and whether they were reproduced, relocation counts;
- `build/link/debug-globals.json`: cache of the retail debug records' file
  variables (about 2 minutes to parse once; keyed by the retail sha1).

A full build takes about 5 seconds once the objects are cached.

## How it works

### Objects: exactly what `check` compiles

`build` takes the unit list from `match.translation_units()` and compiles each
unit with `match.compile_source(source, source)`: the same compiler choice
(`owner_compiler`: the 3.0.3/unfold/library lists), flags (`mwcc_flags`) and
object cache (`build/match/objects`, keyed by source, compiler and headers)
that `check` uses. A function listed in
`config/compiler-function-overrides.txt` is verified by `check` from a compile
of the whole unit with the override compiler; MWCC writes one `.text` section
per function, so the link takes that function's section from the override
compile, in the same position. Its references to things the unit defines
(local statics, `g_PS2glContext`) are bound to the unit object's copies.

### Why a purpose-built linker

The retail ELF has a single loadable section, `main` (0x100000-0x36a880 in the
file, bss up to 0x81fb80), plus `.relmain` (every relocation the linker
applied), `.symtab`, `.debug`, `.line`, `.mwcats`, `.comment` and `.reginfo`.
The options considered:

- **mwldps2 with an LCF.** It would need every byte of the image as an object:
  about 100 unfinished game units and the SDK/runtime/middleware exist only as
  retail bytes, so the LCF would have to splice hundreds of binary blobs
  between the finished objects at exact addresses. It would also regenerate
  `.symtab`, `.debug`, `.line`, `.mwcats` and `.relmain` from our objects,
  which cannot be byte-identical until every unit is finished, and it
  dead-strips and orders sections by its own rules.
- **GNU ld with splat's script.** `SLKA_250.78.ld` is splat's (it names a
  temporary build directory) and needs every `asm/` file to reassemble
  byte-exactly with GNU as, which nobody has verified for this MWCC output;
  GNU ld cannot reproduce MWCC's `.relmain`/`.mwcats` either.
- **A Python linker over the retail image (chosen).** It places only the
  finished units' input sections, applies their MIPS REL relocations itself
  (R_MIPS_32, 26, HI16/LO16 with the linker's AHL pairing, GPREL16, LITERAL),
  and leaves every other byte of the file as retail. It is deterministic, has
  no tools outside the repository, and every relocation it applies is
  cross-checked against retail's `.relmain`.

### Placement

Each input section is anchored at a retail address, in this order:

1. **By name.** A unit's function sections through the source index (the same
   name -> address map `check` uses, so static duplicates in other units are
   not confused); other named symbols through the retail symbol table when the
   name has one address.
2. **By reference.** For sections without a usable name (`@N` literals and
   switch tables, local statics `name$N`, file statics with duplicate names),
   the retail words at the places where already-placed sections relocate
   against them hold the linked address. Only sections whose bytes equal
   retail outside their relocated fields count as evidence, and every
   reference has to agree.
3. **By layout.** An unanchored section between two anchored ones of the same
   name in object order is placed when it fills the gap exactly.

Anchors only decide addresses; the bytes always come from the object. Code in
an object that is not one of the unit's functions (library header functions,
compiler helpers, template instances, stubs) is the unit's copy only when it
lies inside the unit's code span or contiguously next to it; otherwise retail
keeps another unit's copy (C++ templates and vtables are emitted in every
object that uses them) or the retail function belongs to another unit (a stub
in our source). The static initialiser `__sinit_<file>` in `.init` is
anchored by name. A section claimed by two units is kept once.

### Relocation

A symbol the unit defines resolves to where the unit placed it. Any other
symbol resolves to its retail address: the global of that name, or, for a
name with only local retail definitions (a `static` header function several
units carry, e.g. `MTH_fn_xSqrAddSqrAddSqrOpt2`), the symbol retail's
`.relmain` names at the same place. A unit symbol in a section that could not
be placed takes the address the retail word encodes (`retail-word` in the
counts; 16 today). VU microcode labels come from `match.target_context()`.

### What is written

- **A unit's own functions: always.** If one differs, the image differs and
  `verify` names it.
- **Other code and data input sections (.rodata, .data, .sdata, .vtables,
  .init): only when the linked bytes equal retail.** Otherwise the retail
  bytes stay, and the section is listed as `retail-fallback` with the first
  differing offset. `--strict` writes them anyway.
- **Linker fill:** a gap of under 16 bytes between two consecutive code
  sections of a unit is written as zeros (alignment padding). Gaps between data
  sections are left retail unless `--strict` (see the cdread.c case below).
- **.bss/.sbss:** no file bytes. Placement is checked: `bss-ok` when the
  address lies in retail's bss (0x36a880-0x81fb80).
- **Everything else** (other units, SDK/runtime, inter-object padding, the
  ELF and program headers, and the non-loadable sections) is copied from
  retail. The debug sections, `.symtab`, `.strtab`, `.relmain` and `.mwcats`
  describe all ~350 units and the libraries; they can only be regenerated when
  everything is linked from objects.

### Per-unit status

- `exact`: every function, every other code section the unit keeps, and every
  retail data object of the unit is reproduced from the object (bss objects
  placed at their retail addresses).
- `code-exact`: all of the unit's code is reproduced; some of its data still
  comes from retail (the reasons are listed).
- `code-differs`: one of the unit's own functions does not reproduce retail
  (a regression of a recorded match).

A unit's retail data objects are: file statics its retail debug record
defines; globals only its debug record lists (a debug record lists the
globals a unit uses as well as those it defines, so a global listed by
several units is not attributed); and the `@N` literals, switch tables and
local or file statics its retail code refers to through `.relmain`.

`verify` also reports whether the object's section order reproduces the
retail layout (each unit's code and initialised data contiguous, as a plain
linker concatenating the object would place them).

## Current result (2026-12-16, 245 finished units)

- `make verify-link`: **IDENTICAL** (sha1 `c2c3f5c2ccceedc6745b4738102409f27bbb9f10`).
- `main` is 2,533,504 bytes: 653,639 (25.80%) come from compiled objects
  (unit functions 643,788, other code 248, data 9,603), 17,624 are linker fill,
  1,862,241 are copied from retail. Every compiled byte equals retail.
- Units: **191 exact** end to end (165 of them also with the object's order
  reproducing the retail layout), **54 code-exact**, none code-differs.
- Relocations applied: 30,786 agree with retail `.relmain`; 62 have no
  `.relmain` entry (linker-defined `__text_start`/`__text_end`, the RTTI words
  of vtables, a few GPREL16/26 against locals); 5 differ in type (all in the
  one `.init` section left to retail).
- Finished units' retail data objects: 334 linked (9,502 bytes), 442 bss
  objects placed (1.1 MB), 77 still retail (57,317 bytes), 1 bss object not
  placed.

## Obstacles (counts from the run above)

1. **Missing initialisers (71 data objects in 44 units).** The extracted
   sources define these variables without an initialiser, so MWCC puts them in
   `.bss`/`.sbss` while retail initialises them in `.data`/`.sdata` (module
   ids such as `g_ucAIModuleId`, the AI conversion tables `a_stTypeTable`...,
   `PS2MC_g_MessageTable`). `python3 tools/match.py check-data SOURCE` is the
   tool for these. More broadly, 284 bss input sections of finished units sit
   at addresses retail initialises: most are tentative definitions of
   another unit's initialised global (a plain link would then see two
   definitions).
2. **Switch tables whose targets differ (2).** `fn_vLightInit` (MSlight.c)
   and `impPS2glEnable` (PS2GL_EnableDisable.c) are recorded `MATCH`, but
   their jump tables (`.rodata`, relocated against the function) point at
   different case labels than retail's: the code bytes agree, the control flow
   does not. `check` cannot see this (`check-data` does not compare relocated
   `@N` tables yet). These two functions should be revisited.
3. **String literal placement (4 literals, 3 units).** cdread.c's code refers
   to two separate `";1"` literals in retail (0x359a78 and 0x359a88), but
   `-strings reuse` merges them into one in our object; sndvolume.cpp and
   sndclinktypeactorcont.cpp use literals whose retail copy is not where the
   object puts its own.
4. **Layout differs from object order (41 units: 28 in code, 15 in rodata,
   4 in vtables, 2 in .data/.sdata).** Function order in the source differs from
   retail's emission order, or retail has a static header function between
   two functions that our object does not emit (it calls an undefined
   `MTH_fn_xSqrAddSqrAddSqrOpt2` instead). The anchored link does not care;
   a plain linker would. `verify --units` marks them `[not contiguous]`.
5. **Library header code (11 sections differ, 32 not in retail).**
   Out-of-scope header functions (`MAT_fn_vApplyOnVertex`, `GetDS`, the usnd
   STL templates) compiled into finished units do not all match; retail bytes
   are kept. 32 functions our objects emit do not exist in retail at all
   (dead-stripped by the linker or extraction stubs).
6. **Code that is another unit's (16 sections).** HitPts.c defines
   `fn_vTreatCharactersInSector` (retail's is in GameMain.c) and HMU_Mem.c
   `GLI_vGsStoreFrameBufferInto128x128x16` (retail's is in HMU_Main.c): stubs
   that a plain link would report as duplicate definitions. The other 14 are
   template/inline instances (usnd STL, destructors, `MAT_fn_vApplyOnVertex`)
   whose retail copy is another unit's. None are written. 13 more sections
   (vtables, templates, one literal) are claimed by two finished units with
   identical bytes and written once.
7. **RTTI (17 `__RTTI__` sections).** The retail vtables hold 0 where our
   objects point at `__RTTI__` records, and retail has no such records for
   game classes: the original C++ units were very likely built with RTTI off.
   The link resolves the records to 0 (from the retail words), so the vtables
   still match. Changing the C++ flags is a tooling decision. Most of the 39
   data sections that cannot be placed at all are the class-name strings those
   records point to (SDLRefs.cpp 15, sndeecbankdesc.cpp 8, SwitchMgr.cpp 6,
   FxList.cpp 3, ...).
8. **Linker-defined symbols (3).** A finished unit defines `_stack_size`,
   `_end` and `_heap_size` as variables; they are linker symbols in retail.
9. **Unplaced bss (209 sections).** Uninitialised variables no placed code
   refers to and whose names are ambiguous in retail; they have no file
   bytes, so only their address is unknown.

## Next steps for more byte-exact units

1. Recover the 71 missing initialisers (obstacle 1) with `check-data`; each
   turns a `code-exact` unit into `exact` when it is the unit's last one.
   `make link-report` lists them per unit (`data retail ... without an
   initialiser`).
2. Re-check `fn_vLightInit` and `impPS2glEnable` against their jump tables
   (obstacle 2), and teach `check-data`/`check` to compare relocated `@N`
   tables through the function symbol + addend, as the link does.
3. Put functions in retail emission order where `[not contiguous: .text]`
   (memory note: TU functions go in reverse ELF address order) and define the
   static header functions retail emits in the unit.
4. For a real link later: remove stubs and linker-symbol definitions from
   finished units, decide the RTTI and `-strings` question for the affected
   units, and replace tentative definitions of other units' globals with
   `extern` declarations.
