# mwccdiag: see what the CodeWarrior PS2 back end decides

Diagnostic only. It runs the UNMODIFIED `Compiler/<dir>/mwccps2.exe` under Wibo
inside `gdb -batch`, sets breakpoints in the back end, reads the compiler's own
data structures and prints a report for ONE function. Nothing is patched (the
exe on disk and its code in memory are never written), and nothing under
`Compiler/`, `tools/`, `config/` or `src/` is touched. A normal run and an
`--opt-trace` run produce an object byte-identical to a normal compile; only
`--oracle` changes the compiler's in-memory DATA and so its output, and says
so with a banner (see "Oracle mode").

## One command

Run from inside the repo (it imports `tools/match.py` for the flags, the
compiler choice and the Wibo path):

    python3 tools/mwccdiag/mwccdiag.py SOURCE FUNCTION [COMPILER_DIR] [--owner CANONICAL_SOURCE] [-o report.txt]

    # canonical file, compiler chosen like match.py does for that file
    python3 tools/mwccdiag/mwccdiag.py src/.../u_drawVertexArray.c TestAddAGOLight
    # scratch copy, a named compiler, only block 0 of the scheduler traces
    python3 tools/mwccdiag/mwccdiag.py /scratch/variant.c GLI_vRecomputeCharacterNormalsReal mwcps2-3.0.3-pad7b \
        --owner src/.../u_drawVertexArray.c --blocks 0 -o out.txt

A per-function override in `config/compiler-function-overrides.txt` IS applied
automatically when no COMPILER_DIR is given (the report header says so); pass a
compiler directory as the third argument to use a different build.

`--vreg NAME` keeps only the report lines that mention a source variable name
(`--vreg FMask`) or a virtual register (`--vreg r44`) plus the virtual registers
seen on the same lines as that name, and keeps the section headers; reports for
a whole function run to well over a thousand lines.

Options: `--passes all|none|"Title A,Title B"` (PCode dumps; default
`After schedule before,After register,After NOP`), `--no-sched`, `--no-color`,
`--blocks 0,3` and `--sched-phase pre|post|both` (limit the scheduler trace),
`--flags "..."` (replace the match.py flag profile), `--keep-object PATH`,
`--block-offsets` (final code offset range of every PCode block, so a diff
offset from `match.py check` names its block).
C++ methods match by plain name (`DisplayScore` matches `DisplayScore__24AGO3...`).
An 8 KB function takes about one second; a full report is long (hundreds to
thousands of lines), so use `-o` and grep, or narrow it with the options.

## Oracle mode: which internal change gives retail's bytes?

    python3 tools/mwccdiag/mwccdiag.py SOURCE FUNCTION --oracle "SPEC" [--oracle-diff] [--sched --color --passes ...]
    python3 tools/mwccdiag/mwccdiag.py SOURCE FUNCTION --oracle-search swap,move,ghost --block B \
        [--search-pass sched1|ra|sched2] [--oracle "edits applied first"] [--limit 300] [--jobs 4]

At a pass boundary gdb edits the target function's in-memory PCode (or, for
`interfere`, the interference graph at colouring time), lets the compiler
finish, and compares the function with retail through `tools/match.py`'s own
`compare()` (same relocation resolution and row count as `check`). The report
shows each affected block with positions before and after the edit, and ends
with `ORACLE RESULT MATCH/MISMATCH rows=N` next to the unedited result.
**The edited object is never a real compile**: use it to find the smallest
internal change that produces retail, then look for the SOURCE that makes the
compiler do that, and verify that source with `match.py check --candidate`.
Nothing is recorded; `--keep-object` keeps the edited object for inspection.

SPEC = `EDIT; EDIT; ...`, each `[PASS:] OP ARGS`; full syntax in `oracle.py`
(`python3 -c "import sys; sys.path.insert(0,'tools/mwccdiag'); import oracle; help(oracle)"`).
Positions are `B<block>.<index>` counted in the block AT THAT PASS (the report
prints them). Passes: `sched1` (default; after 'After coalesce registers' =
input of the pre-RA scheduler), `ra` (after 'After schedule before' = input of
the allocator), `sched2` (after 'After block optimization' = input of the
post-RA scheduler), `cs`, or any pass title. Operations:

| op | meaning |
|---|---|
| `del B.N` | delete instruction N |
| `dup B.N [at B.M]` | insert a dead copy of N (defs renamed to fresh vregs). A dead instruction is deleted by the post-RA 'Peephole (after)', so it changes scheduling/allocation but not the instruction count |
| `ghost B.N [at B.M] [until PASS]` | like dup, but removed again after PASS (default: right after the next scheduler) |
| `li B.M [until PASS]` | insert a dead `li rNEW,0` (needs an existing `li` in the function as template) |
| `swap B.N B.M`, `move B.N B.M`, `order B 3,1,2` | change the order a pass sees its input (`ra:` = the pre-RA scheduler's result, `sched2:` = the post-RA scheduler's input) |
| `merge X Y` | rename Y to X everywhere (one web: "reuse one variable") |
| `xchg X Y` | exchange two virtual numbers (colouring runs in DESCENDING number: "had code selection numbered them the other way round") |
| `pin X REG` | rename virtual X to a physical register (default pass `ra`) |
| `interfere X Y` | add an interference edge when the class is coloured (X/Y virtual or physical: `interfere f100 $f0`) |

`--oracle-search KINDS --block B` first lists block B at `--search-pass`, then
runs every single edit of the given kinds (swap, move, ghost, dup, li, del,
merge, xchg, interfere; bounded by `--limit`, `--jobs` parallel compiler runs,
about 0.7 s each) and prints the edits that reduce the row count, best first,
with how many reach MATCH. `--oracle "..."` together with `--oracle-search`
applies those edits first, so a multi-edit answer can be built one step at a
time.

Worked results (2026-12-20; details in `insight search "mwccdiag --oracle"`):
* GLI_vRecomputeCharacterNormalsReal: `--oracle "ghost B0.5 at B0.0"` (or any
  one extra/dead instruction in block 0) -> MATCH; no reordering does it.
* GLI_vUpdateCharacterVAReal: `"ra: xchg r119 r122; ra: swap B21.13 B21.14;
  ra: swap B31.8 B31.9; ra: swap B31.11 B31.12"` -> MATCH (numbering of the
  -4 constant vs the Mask lui, plus pre-RA issue order in both DMA blocks).
* fn_BackMode: `"interfere f100 f298; interfere f100 f297; interfere f104
  f317; interfere f104 f316; ra: xchg f300 f301"` -> MATCH.

Mechanism and pitfalls (gdb writes into the 32-bit guest):
* `set displaced-stepping off` is mandatory (see Requirements).
* New PCode and IG edges are allocated from the slack between the end of
  `.bss` and the end of its page (about 3.7 KB in every supported build; the
  compiler never touches it). An edit that needs more prints
  `oracle arena exhausted`; a call-sized instruction costs ~0x200 bytes.
* Fresh virtual registers come from bumping `used_virtual[class]`, which every
  later per-register array is sized from. Never edit after 'After register'
  with virtual names (they no longer exist).
* A block's instruction list is relinked as a whole (next/prev, block
  first/last, block +0x2c count, each PCode's block pointer).
* Some passes do not run for every function ('After Loop Invariant', 'Second
  time peephole'); an edit at such a pass is reported as `never applied`.
* An edit that breaks an invariant can crash the compiler: the report then
  says "produced no object" and shows the compiler's output.

## Opt-trace: what the front-end IR optimiser did

    python3 tools/mwccdiag/mwccdiag.py SOURCE FUNCTION --opt-trace [--opt-full] [--opt-phases "CopyAnd,CommonSubs"] [--opt-raw PATH]

The IR optimiser's own dump code (`IRO_DumpAfterPhase`, "Dumping function %s
after %s", and its per-pass messages) survives in every supported build but is
switched off: its flag byte is forced to 0, every call site passes `enabled =
0`, and its log is never opened. `--opt-trace` sets the flag byte while
`IRO_InitializeDump` runs (so the compiler opens its own log, renamed by gdb to
a scratch file), sets it again only while `IRO_Optimizer` works on the target
function, and passes `enabled = 1` to each dump call. Only data is written; the
object is byte-identical to a normal compile (checked on GEO_vGetFaceSurfaceSpeed).

`irotrace.py` turns the raw dump (40+ phases, ~40k lines for a 600-byte
function; save it with `--opt-raw`) into C-like statements: `&x` = address of
x, `x` = its value, `p[+8]` = `*(p+8)`, `x.+4` = member at offset 4 of a
local/global, `@N` = compiler temporary, `(cast)` = conversion. For each phase
it prints the optimiser's events with every node number resolved against the
previous dump (`Found propagation at U from A` = copy/constant/store-to-load
forwarding of the value assigned at A into the use U; `Found propagatable
(expression) assignment`; `Replacing common sub at N` = CSE; `Removing dead
assignment N` = dead store elimination; `Removing unreachable code`, `Removing
goto next`), then the statements that changed (`-`/`+`). The first phase and,
with `--opt-full`, every phase list the whole IR. `--vreg NAME` also filters
this output. Phases seen (3.0.3): BuildflowGraph, RemoveUnreachable,
RemoveRedundantJumps, RemoveLabels, RewriteIndDec, ScalarizeClassDataMembers
(struct locals split into `@N` scalars), Copy and constant propagation,
RangePropagateInFNode, ExpressionPropagation, UseDef (dead assignments),
ConstantFolding, LoopUnroller, FindLoops, a second CopyAndConstantPropagation /
ConstantFolding / EvaluateConditionals round, CommonSubs, jump chaining,
further copy-propagation rounds, RebuildCondExpressions, RewriteBitFieldTemps,
RegenerateExpressions, After IRO_Optimizer (the IR code selection receives).
Virtual registers are numbered by code selection from that final IR: compare
it with `--passes "After code selection"`.

## Requirements

gdb (tested 15.x, with Python), python3, the repo's `wibo-x86_64`, binutils
`objdump` only for `gen_sigs.py`. Nothing was installed. (capstone/pefile,
Ghidra, radare2 are not needed. wine/winedbg are not used.)

gdb details that matter: the 32-bit guest runs inside the 64-bit Wibo process,
so `set displaced-stepping off` is required (gdb otherwise mis-relocates
32-bit absolute operands as RIP-relative and the compiler crashes); hooks are
installed from a `catch syscall mmap` once the PE image is mapped.

## What the report contains

1. `PCODE <pass title>`: the back end's machine IR after a pass, per basic
   block with predecessors/successors, the SOURCE LINE of every instruction,
   virtual registers (`rN` GPR, `fN` FPR; N >= 32) or final registers. The 20
   pass points are the compiler's own (its debug-listing calls survive as
   no-op stubs): After code selection, coalesceregisters, pipeline1, first
   time CSE, peephole, Macro Expansion B, CSE, Loop Invariant, coalesce
   registers, schedule before, Second time peephole, register, Peephole
   (after), macro expansion, conditional move optimization, dividefix
   operation, binary1, block optimization, schedule after, NOP.
   `After NOP` is the final code and also shows each encoded word. A
   branch/jump is listed AFTER the instruction that ends up in its delay slot
   (the emitter swaps the last two), so "what is in the delay slot" is simply
   "what the post-RA scheduler placed last before the branch".
2. `COLOURING class C iteration K`: the graph-colouring allocator, one entry
   per virtual register IN COLOURING ORDER: final register, the source
   variable's name when the node is a named local/parameter (`@NNNN` =
   compiler temp or a local of an inlined function), degree, spill cost, its
   first def (block, source line, instruction), which registers were blocked
   and BY WHICH interfering node, what was free, and where a new callee-saved
   register was taken. Iteration 2+ appears when iteration 1 spilled.
3. `SCHEDULE block Bn BEFORE/AFTER register allocation`: the dependency DAG
   (ids = input order, with latencies and successor edges), then every pick:
   the ready list with the tie-break keys, instructions held by latency,
   instructions the machine model refused this cycle, the pick and the rule
   that decided it.

## The rules it reports (read from the code, then replayed)

Register allocation (`ra_driver` loops over 7 classes; 0 = GPR, 1 = FPR):
* `simplify`: repeatedly removes, in ASCENDING virtual number, every node
  whose degree < K and pushes it on a stack; when none is left it pushes the
  node with the lowest cost/degree (spill candidate) and continues.
* `colorgraph` pops the stack, so colouring runs in DESCENDING virtual number
  for the unconstrained nodes. Each node takes the LOWEST-numbered register of
  the pool not used by an already-coloured neighbour. The pool starts as the
  volatile registers (GPR v0,v1,a0-a3,t0-t9; at is not in it) and grows by one
  callee-saved register (GPR: s0,s1,...,s7,fp; the report prints the list per class) each time a node finds
  nothing free; that new register is then available to every later node.
  So "sN order" = order in which call-crossing values are coloured = descending
  virtual number among them, and a local reuses an s-register only if it does
  not interfere with its holder.
* Virtual numbers: parameters come first (r32.. in parameter order). The
  numbering of locals and temporaries is decided in code selection; do not
  assume it, read it from the names in the COLOURING section (two observed
  functions numbered their locals in opposite declaration order).

Scheduler (`scheduleblock`, issue width 2 per cycle, runs twice):
* BEFORE register allocation it was in "register pressure" mode in every
  function tried (two unused register classes report live 0 >= limit 0; the
  report states the mode per block): the pick is the
  ready instruction with the lowest pc = 16 - (1+w) per register whose last
  use this is + w per new live def (w = max(1, live-limit)); ties go to the
  earliest instruction in input order. Typical values: a load whose base dies
  or an `ori` consuming its `lui` = 15, a constant def (`li`, `lui`, `la`) = 17.
* AFTER register allocation (the order that reaches the object): among ready
  instructions 1) one whose deadline <= cycle beats one whose is not, 2) more
  successors unblocked, 3) longer latency path to the block end, 4) (pre-RA
  only) lower priority class, 5) earliest position in the INPUT order, which
  is the order the first scheduling pass produced.
* An instruction becomes ready only when its predecessors were issued AND
  their latency elapsed, so a `lui` issued as the FIRST instruction of a cycle
  cannot be followed by its `ori` in the same cycle: the slot goes to the next
  ready instruction. Whether a dependent pair stays adjacent therefore depends
  on the parity of the number of instructions issued before it.

## Reliability

Reliable (cross-checked):
* Final PCode = the object: for the recorded MATCH `TestAddAGOLight` all 54
  encoded words of the `After NOP` listing (branch swapped with its delay
  slot) equal the `.text` of the object the same run wrote.
* The colouring replay is checked against the registers the compiler really
  assigned on every node; a disagreement prints `!! diag simulation expected`.
  None in ~2,400 nodes of `fn_BackMode` (incl. a spill iteration) nor in the
  other functions tried.
* Every scheduler pick is the compiler's own choice (read at the call site);
  the printed rule is a replay, and a pick the replay cannot reproduce prints
  `!! diag could not reproduce this pick`. None seen after machine-model
  refusals were captured from the compiler.

Not shown / limits:
* It explains HOW a result follows from the graph and the DAG, not which
  source produces a different graph. Virtual-register numbering and which
  values share a web are decided in code selection and the IR optimiser; use
  `--passes "After code selection,After coalesce registers"` to see them.
* The interference edges are printed only as "blocked by" at colouring time,
  not as a full adjacency list.
* The machine model's reason for refusing an instruction (pipeline/unit busy)
  is reported, not explained.
* The front-end IR optimiser is traced only with `--opt-trace` (see above;
  3.0.3: flag 0x57e170, FILE* 0x5673cc, dump routine 0x4c5cb0).
* No documented or hidden switch dumps the back end: `#pragma debug_listing`
  and `#pragma dumpir` are accepted, but the PCode lister they gate
  (3.0.3: 0x4a5b90, flag byte 0x57db3b) is compiled to a bare `ret`, and
  "PCode.out" is unreferenced.
* Supported builds: 3.0-011126, 3.0.1-020123, 3.0.3-020716 and its patched
  copies (pad7, pad7b, pad7b-unfold, pad7b-spunfold). 3.0b22 and 3.0b38 are a
  different code base (signatures not found; the tool says so and stops).
* Layouts were recovered from the binary, field names are mine.

## How addresses are found

Nothing is hard-coded per build. `sigs.json` (built by `gen_sigs.py` from the
3.0.3-020716 reference) holds each routine as a masked byte signature
(relocated absolute addresses and call displacements wild); `locate.py` finds
the unique match in the target exe and reads the globals out of the matched
code. Pass sites are found from the title strings. Opcode names come from the
compiler's own opcode registration calls (`opnames.py`).

| item | 3.0 (011126) | 3.0.1 (020123) | 3.0.3 family (020716, pad7, pad7b, -unfold, -spunfold) |
|---|---|---|---|
| routine `ra_driver` | 0x4af3f0 | 0x4af340 | 0x4ae9e0 |
| routine `simplify` | 0x4aedc0 | 0x4aed10 | 0x4ae3b0 |
| routine `colorgraph` | 0x4af0f0 | 0x4af040 | 0x4ae6e0 |
| routine `rewrite` | 0x4af280 | 0x4af1d0 | 0x4ae870 |
| routine `avail_mask` | 0x498e70 | 0x498d60 | 0x498e20 |
| routine `n_colors` | 0x498e40 | 0x498d30 | 0x498df0 |
| routine `get_nonvolatile` | 0x498eb0 | 0x498da0 | 0x498e60 |
| routine `schedule_all` | 0x4aed70 | 0x4aecc0 | 0x4ae360 |
| routine `scheduleblock` | 0x4aec20 | 0x4aeb70 | 0x4ae210 |
| routine `select` | 0x4aea70 | 0x4ae9c0 | 0x4ae060 |
| routine `priority` | 0x4ae1d0 | 0x4ae120 | 0x4ad7c0 |
| routine `pressure` | 0x4ae010 | 0x4adf60 | 0x4ad600 |
| routine `pressure_cost` | 0x4ae040 | 0x4adf90 | 0x4ad630 |
| routine `iro_optimizer` (IRO_Optimizer) | 0x43a910 | 0x43a7f0 | 0x43a660 |
| routine `iro_dump_after` (IRO_DumpAfterPhase) | 0x4c6020 | 0x4c6520 | 0x4c5cb0 |
| global `iro_dump_flag` / `iro_dump_file` | 0x57e16c / 0x5673cc | 0x57e16c / 0x5673cc | 0x57e170 / 0x5673cc |
| breakpoint `color_entry` | 0x4af0f0 | 0x4af040 | 0x4ae6e0 |
| breakpoint `color_exit` | 0x4af26e | 0x4af1be | 0x4ae85e |
| breakpoint `sched_entry` | 0x4aec20 | 0x4aeb70 | 0x4ae210 |
| breakpoint `sched_dag` | 0x4aec8c | 0x4aebdc | 0x4ae27c |
| breakpoint `sched_pick` | 0x4aecea | 0x4aec3a | 0x4ae2da |
| breakpoint `issue_ret1` | 0x4aea9b | 0x4ae9eb | 0x4ae08b |
| breakpoint `issue_ret2` | 0x4aeaf2 | 0x4aea42 | 0x4ae0e2 |
| breakpoint `issue_ret3` | 0x4aeb52 | 0x4aeaa2 | 0x4ae142 |
| global `pcbasicblocks` | 0x57c750 | 0x57c750 | 0x57c750 |
| global `ig_nodes` | 0x57c778 | 0x57c778 | 0x57c778 |
| global `coloring_class` | 0x57e036 | 0x57e036 | 0x57e03a |
| global `first_virtual` | 0x57c704 | 0x57c704 | 0x57c704 |
| global `used_virtual` | 0x57caa4 | 0x57caa4 | 0x57caa4 |
| global `reg_state` | 0x56ced0 | 0x56ced0 | 0x56ced0 |
| global `volatile_list` | 0x56b100 | 0x56b100 | 0x56b100 |
| global `n_volatile` | 0x57b67c | 0x57b67c | 0x57b67c |
| global `nonvol_list` | 0x56b518 | 0x56b518 | 0x56b518 |
| global `n_nonvol` | 0x57c724 | 0x57c724 | 0x57c724 |
| global `nonvol_used` | 0x57b7dc | 0x57b7dc | 0x57b7dc |
| global `nonvol_base` | 0x565b68 | 0x565b68 | 0x565b68 |
| global `dag_nodes` | 0x565b62 | 0x565b62 | 0x565b62 |
| global `pre_ra_flag` | 0x57b6f0 | 0x57b6f0 | 0x57b6f0 |
| global `live_count` | 0x565ae0 | 0x565ae0 | 0x565ae0 |
| global `live_limit` | 0x565ac4 | 0x565ac4 | 0x565ac4 |
| global `use_counts` | 0x565aa8 | 0x565aa8 | 0x565aa8 |
| global `machine` | 0x565afc | 0x565afc | 0x565afc |
| pass site "After code selection" | 0x435d66 | 0x436186 | 0x436036 |
| pass site "After coalesceregisters" | 0x435da1 | 0x4361c1 | 0x436071 |
| pass site "After pipeline1" | 0x435dc4 | 0x4361e4 | 0x436094 |
| pass site "After  first time CSE" | 0x435df2 | 0x436212 | 0x4360c2 |
| pass site "After peephole" | 0x435e1e | 0x43623e | 0x4360ee |
| pass site "Macro Expansion B" | 0x435e41 | 0x436261 | 0x436111 |
| pass site "After CSE" | 0x435e73 | 0x436293 | 0x436143 |
| pass site "After Loop Invariant" | 0x435ebd | 0x4362dd | 0x43618d |
| pass site "After coalesce registers" | 0x435f00 | 0x436320 | 0x4361d0 |
| pass site "After schedule before" | 0x435f29 | 0x436349 | 0x4361f9 |
| pass site "Second time peephole" | 0x435f7e | 0x43639e | 0x43624e |
| pass site "After register" | 0x435fa1 | 0x4363c1 | 0x436271 |
| pass site "After Peephole (after)" | 0x435ff0 | 0x436410 | 0x4362c0 |
| pass site "After macro expansion" | 0x4361bb | 0x4365db | 0x43648b |
| pass site "After conditional move optimization" | 0x4361eb | 0x43660b | 0x4364bb |
| pass site "After dividefix operation" | 0x436217 | 0x436637 | 0x4364e7 |
| pass site "After binary1" | 0x43626a | 0x43668a | 0x43653a |
| pass site "After block optimization" | 0x436298 | 0x4366b8 | 0x436568 |
| pass site "After schedule after" | 0x4362c1 | 0x4366e1 | 0x436591 |
| pass site "After NOP" | 0x4362ff | 0x43671f | 0x4365cf |

## Structures (all builds above)

    PCodeBlock: +0 next +4 prev +8 labels +0xc preds +0x10 succs +0x14 first +0x18 last
                +0x1c index +0x28 weight +0x2c count(s16) +0x2e flags(u16)
    flow edge : +4 nextSucc +8 nextPred +0xc from +0x10 to
    PCode     : +0 next +4 prev +8 block +0xc flags +0x18 source line +0x20 op(u16)
                +0x22 argc(s16) +0x28 encoded word (final) +0x34 args[22 bytes each]
    arg       : +0 kind (0 reg, 2 small imm, 3 wide imm (low word at +14), 4 offset/symbol, 6 label)
                +1 class; reg: +2 effect (1 use, 2 def) +4 register (s16; >= 32 virtual)
                kind 4: +2 offset +6 Object*;  kind 6: +2 label* (label+4 = block)
    IGNode    : 30 bytes, array indexed by register: +0 stack link +4 Object* +0xc cost
                +0x10 index +0x12 assigned reg (-1 none) +0x14 flags (1 spilled, 2 simplified,
                0x200 needs a register pair) +0x16 degree +0x1a edge list
    IG edge   : +4 next for a +8 next for b +0xc a(s16) +0xe b(s16)
    DGNode    : +0 next +4 prev +8 successors {next,node,latency} +0xc PCode* +0x10 latency
                +0x12 priority class +0x14 earliest cycle +0x16 deadline +0x18 path length
                +0x1a unissued predecessor count
    Object    : +8 name node (text at +0xa)
    machine   : {issue width, ?, latency(), init(), can_issue(), issue(), advance_clock(), extra()}


## Memory safety

`--opt-trace` rebuilds statements from the compiler's IR, which is a DAG: nodes shared by several parents
(after CSE) used to expand exponentially, and one 4 KB function grew the process to 13.6 GB and was
OOM-killed. Expressions longer than `irotrace.MAX_EXPR` (240 chars) are now abbreviated to `{...#N}`, and the
trace mode caps the process at 6 GB so a runaway raises `MemoryError` instead. Still run analyses under
`ulimit -v 4000000`, restrict output with `--opt-phases` and redirect to a file. `--no-color` turns off the
allocator colouring trace (it is not about ANSI colour).
