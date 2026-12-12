# Hand-written code in UORC, as debt

The owner's rule for Hologram: all code is generated from a LexLean model, never written by hand.
UORC's output already is LexLean. Its own engine is about 3,770 lines of hand-written Python under
`src/uorc/`. This lists each part, what it does, and the LexLean capability that would let it be
generated. Measured 2026-12-12 at 93fbbf8.

The route to pay it: write the translation as a LexLean model, then export it with
`lexlean production` (LexLean 0.4.6 offers a `rust-std` target: safe Rust with the standard
library). What talks to the operating system (running clang, reading and writing files) stays a
thin host boundary, as Hologram's effects do everywhere.

| Part | Lines | What it does | Capability that would let it be generated |
| --- | --- | --- | --- |
| `routes.py` | 366 | Answers a route request from the table | The table is already a model (`app/src/Routes.lex.tex`), with proofs. Missing: `lexlean production` export of that model, then the Python answer deleted. The likely first payment. |
| `modelled.py` | 1,193 | The memory emitter: clang's AST to LexLean text | A LexLean model of C's AST (an inductive type) and of the emitted text; reading clang's JSON into that type; string output in a production root. |
| `lift.py` | 596 | The integer lift over CInt | As for `modelled.py`. |
| `signatures.py` | 408 | Reads clang's AST and record layouts into types and widths | A JSON reader, and a text reader for record layouts, in LexLean or as one host boundary. Running clang stays a boundary. |
| `census.py` | 332 | The refusal register and its ranked queue | Counting and ranking over the emitter's refusals: plain LexLean once the emitter is a model. JSON-lines output. |
| `agree.py` | 462 | Compiles the original, runs it on samples, compares with the model | Running clang and the compiled original stays a boundary. The model side could run as Lean (the kernel lane's driver does this already) instead of the other lane's Python evaluator. |
| `project.py` | 154 | Writes a whole folder as one project and frontier | TOML and file output; the walk over files is a boundary. |
| `register.py` | 51 | Writes the integer lift's frontier.toml | TOML output from a model. |
| `blake3.py` | 64 | BLAKE3 for kappas | A hashing primitive LexLean exposes, or the host's. |
| `__main__.py` | 142 | Command line | A host boundary, generated from a command table. |

Not established here: whether `lexlean production` accepts strings, lists and maps of the size this
translation needs, or reads input at all. The first step is to export the route model and see.
