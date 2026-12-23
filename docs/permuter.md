# Decomp-permuter handoff

Use the permuter only when the candidate already has the right control flow,
calls, relocations, and data accesses, and the remaining differences are likely
register allocation, temporary lifetime, or instruction scheduling.  It is not
a substitute for recovering incorrect types, globals, signatures, or logic.

Rayman 3 compares a relocatable MWCC object against a linked retail ELF after
resolving MIPS relocations.  Upstream decomp-permuter scores raw object
disassembly, so its score is advisory here.  `tools/permute.py verify` is the
only acceptance gate.

## Setup

The upstream checkout is local and ignored:

```sh
git clone https://github.com/simonlindholm/decomp-permuter.git tools/decomp-permuter
python3 -m pip install --target tools/decomp-permuter/.deps pycparser toml Levenshtein
```

Then check availability:

```sh
python3 tools/permute.py doctor
```

## Worker handoff

```sh
python3 tools/permute.py prepare FUNCTION
python3 tools/permute.py verify FUNCTION build/permuter/FUNCTION/candidate.c
```

`prepare` creates an ignored full translation-unit candidate plus the isolated
function definition and metadata.  An agent may use the upstream permuter to
generate natural-C candidates, but must put the selected full translation unit
in `candidate.c` (or pass a complete definition with `--body-only`) and run the
Rayman verifier.  Never copy a candidate into canonical source automatically:
the coordinator first inspects it and records it only after `MATCH`.

For a bounded random search, the adapter gives upstream a synthetic object made
from **relocation-resolved** candidate and retail words, then re-checks every
score-zero winner through the full matcher:

```sh
python3 tools/permute.py run FUNCTION --jobs 4
```

For a C++ source (`.cpp`/`.cxx`), `candidate.c` is a pycparser-friendly copy:
`extern "C"`, MWCC `asm` blocks and GCC attributes are removed and C++
struct/union tags get typedefs. MWCC chooses C or C++ from the file suffix, so
`compile`, `verify` and `run` splice the candidate's definition of the target
function back into the canonical source and compile that under its own suffix.
Only the target function's definition in `candidate.c` matters for C++ jobs.

A C++ method, or any function in a unit that declares derived classes, gets a
reduced `candidate.c`: other functions become prototypes or are dropped, class
declarations lose their bases and methods, the method becomes a free function
under its mangled name, and the data members it reaches implicitly become
file-scope variables so upstream knows their types. Splicing puts the canonical
qualified signature back around the permuted body. Overloads of the same method
name, and bodies using a qualified name such as `Base::m_x`, are refused.

C sources that contain MWCC `asm { ... }` helpers (such as an inline `sqrt.s`
wrapper) are handled the same way: the helpers are stripped from `candidate.c`
and the target definition is spliced back into the canonical source. A target
function whose own body contains an `asm` block cannot be permuted, and
`prepare` refuses it.

Use bounded manual `PERM_GENERAL` / `PERM_VAR` experiments for a known set of
source-shape choices.  Random mode is useful only near the end; it can produce
unnatural code and it cannot diagnose a wrong debug type or global layout.

## Faster iterations: the compile bridge

Each permuter iteration runs the job's `compile.sh`. Starting a fresh
`permute.py compile` re-imports the matcher and re-parses the retail ELF and
source index every time, which is about 80% of a ~0.5 s iteration (the compile
itself is ~0.1 s). Leave a bridge server running instead:

```sh
python3 tools/permute_bridge.py serve        # socket: build/permuter/bridge.sock
tools/run-permuter.sh build/permuter/FUNCTION --stop-on-zero -j4
```

Jobs written by `prepare` call the bridge client, which uses the server when
one is listening and otherwise falls back to `permute.py compile`, so a server
is optional. Objects are byte-identical either way, and the verifier gate is
unchanged. Measured about 4.8-5x more iterations per second at `-j3` on small
translation units; very large units are limited by the permuter's own
parse/print step. Set `PERMUTE_BRIDGE_SOCKET` (client and server) to run one
server per concurrent permuter run.

Screen cheaply: both permuter matches found so far (PS2glComputeBSfromBB,
fn_vTakeControlOfChannel) scored zero within about 50 iterations, while runs
that fail go thousands of iterations without one. A short screen (60-90 s) per
function finds most hits.

## Before the permuter

If the residual is register-only or order-only, run `tools/mwccdiag/mwccdiag.py`
first (see `docs/mwcc-probe-playbook.md`, "Look inside the compiler before
sweeping"). It often names the deciding rule, which gives a targeted source
hypothesis the permuter's random search would only hit by luck.

## Oracle-driven search

The permuter's score is the instruction diff, which is flat for a
register-only or order-only residual. `tools/oracle_search.py` (also reachable
as `python3 tools/permute.py oracle-search ...`) scores source variants by the
compiler-internal decision that has to change instead. It never certifies a
match: `match.py check --candidate` (or `permute.py verify`) still does that.

```sh
# 1. Which internal change gives retail's bytes?  Greedy search over virtual
#    register renumberings (mwccdiag --oracle "xchg ..."), about 1 s per try,
#    or pass an answer you already have with --spec.
python3 tools/oracle_search.py solve FUNCTION [--source FILE] [--spec "xchg r60 r61; xchg r72 r66"]
# 2. Rank natural-C variants by how many of those constraints the UNMODIFIED
#    compiler now meets.  variants.py is a tools/sweep.py variants file;
#    --auto adds declaration-order and adjacent-statement swaps.
python3 tools/oracle_search.py search FUNCTION variants.py [--auto] [--base FILE] [--compilers owner|all|a,b]
python3 tools/oracle_search.py selftest     # parser/constraint smoke test, no compiler
```

`solve` writes `build/oracle-search/FUNCTION/solution.json`: the oracle spec
and, for each renumbering, constraints of the form "the value defined by
`addiu(lw(gp_stOnlyFrames,gp),12)` in block 3 must be numbered below the one
defined by `addu(lhu(52,VAR),lhu(4,VAR))`". Values are named by their defining
expression, so the constraints still apply after a source edit renumbers
everything. `search` prints, per variant and compiler, the status, the diff
rows and the unmet constraints, best first; variants with identical object
code share one compiler-inspection run.

Limits: only `xchg` (numbering) answers become constraints. If `solve` cannot
reach MATCH the residual is a scheduling or interference decision; use
`mwccdiag --oracle-search swap,move,ghost,interfere` and form the hypothesis
by hand. Run it with one job at a time under `ulimit -v 4000000`.

Read the constraints before sweeping. A constraint that wants a global load or
a `base + offset` numbered LOW, although the source never names that value, is
the mark of a common-subexpression temporary: the retail source computed the
value a second time in code that is otherwise dead. First match found this
way: fn_vComputeFinalFrameMatrixForInterAnim (see `insight search "mirror"`).
