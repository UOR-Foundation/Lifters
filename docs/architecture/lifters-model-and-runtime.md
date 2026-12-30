# Lifters model and runtime

Status: proposed

## Accountable ownership

The decision authority is the accountable owner and secondary accountable
owner identified in [GOVERNANCE.md](../../GOVERNANCE.md). This register
does not appoint additional owners, amend their policies, or attest their
approval. Review and approval of this routing page remain pending.

## Canonical architecture and implementation

The [application architecture model](../../app/src/Architecture.lex.tex)
owns architectural relationships. The [application model directory](../../app/src/)
contains the design, feature, behavior, security, quality and release facets.
The [route source](../../model/routes.toml) owns the route catalog;
[Routes.lex.tex](../../app/src/Routes.lex.tex) provides the application-side
routing model. The Rust runtime's [routing](../../crates/uorust/src/route.rs),
[admission](../../crates/uorust/src/admit.rs) and
[projection](../../crates/uorust/src/project.rs) modules implement their
respective boundaries. These links route to the authorities, not a second
manual model or an assertion of complete projection coverage.

## Verification and changes

[CONFORMANCE.md](../../CONFORMANCE.md) is the project-owned generated
conformance record. [VERIFICATION.md](../../VERIFICATION.md) defines the
universal verification rules. [Justfile](../../Justfile) defines the
complete pinned-SDK acceptance gate, `just vv`. The architecture route
does not replace the model, test scenarios, dependency and template lock
checks, or owner review. See the [template contract](../../TEMPLATE-CONTRACT.md)
for universal policy changes and reviewable consumer updates.
