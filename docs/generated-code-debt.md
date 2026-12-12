# Hand-written code in UORC, as debt

The owner's rule for Hologram: all code is generated from a LexLean model, never written by hand.
UORC's output already is LexLean. Its own engine is 3,770 lines and 1,313 branches of hand-written
Python under `src/uorc/`. This is its ledger, in the form of the generated-only plan: each file
with its lines and branches (where it still decides something a model should), and `needs`, the
LexLean capabilities that would let it be generated, by the names in the plan's closed list
(hub/model/hosts.toml). The total may only fall. Measured 2026-12-12 at 59ba239.

| File | Lines | Branches | What it does | needs |
| --- | --- | --- | --- | --- |
| `modelled.py` | 1,193 | 491 | The memory emitter: clang's AST to LexLean text | text-parsing (clang's JSON) |
| `lift.py` | 596 | 234 | The integer lift over CInt | text-parsing, io-process (not in the list) |
| `agree.py` | 462 | 161 | Compiles the original, runs it on samples, compares with the model | io-process (not in the list), io-files |
| `signatures.py` | 408 | 155 | Reads clang's AST and record layouts into types and widths | text-parsing, io-process (not in the list) |
| `routes.py` | 366 | 25 | Answers a route request from the table | none: the table is already a proved model (`app/src/Routes.lex.tex`); only its Rust projection is missing |
| `census.py` | 332 | 142 | The refusal register and its ranked queue | text-parsing, io-process (not in the list) |
| `project.py` | 154 | 35 | A whole folder as one project and frontier | io-files |
| `__main__.py` | 142 | 39 | Command line | io-files |
| `blake3.py` | 64 | 17 | BLAKE3 for kappas | crypto-hash |
| `register.py` | 51 | 14 | Writes the integer lift's frontier.toml | io-files |

A capability the closed list lacks: running another program and reading what it prints. UORC runs
clang (to read C) and the compiled original (to compare answers), so `io-process` is asked for here.
Running clang could instead become clang's output handed in as input, which turns it into
text-parsing; running the compiled original cannot.

The first payment is `routes.py`: export `PrismUorc.App.dispatch` with `lexlean production` to
`rust-std`, check it byte-equal in CI, and delete the Python. Not yet run: the export verifies the
project with Lean first, and this machine had 4.5 GB of free memory, under the 6 GB floor for a
heavy build.
