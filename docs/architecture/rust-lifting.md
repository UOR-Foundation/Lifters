# UORust: Rust lifting and evidence architecture

Status: implemented

## Boundary

The [repository README](../../README.md) describes conversion of Cargo
workspace facts into a source-linked Prism projection. A modeled fact,
refusal, a reproducibility check and a formal proof are different evidence
classes. This map is source routing for the existing implementation, not a
new normative model or a claim of universal Rust correctness.

## Source ownership map

| Boundary | Existing source | Responsibility |
| --- | --- | --- |
| Workspace and CLI | [Cargo workspace](../../Cargo.toml), [main.rs](../../crates/uorust/src/main.rs), [project.rs](../../crates/uorust/src/project.rs) | Entry, project inventory and projection commands |
| Facts and routing | [facts.rs](../../crates/uorust/src/facts.rs), [route.rs](../../crates/uorust/src/route.rs), [routes](../../model/routes.toml), [admit.rs](../../crates/uorust/src/admit.rs) | Route supported facts and record refusals |
| Lifting and compiler evidence | [lift.rs](../../crates/uorust/src/lift.rs), [embed.rs](../../crates/uorust/src/embed.rs), [layouts.rs](../../crates/uorust/src/layouts.rs) | Translation and layout/embedding boundaries |
| Certified execution | [certified crate](../../crates/certified/), [certify.rs](../../crates/uorust/src/certify.rs) | Certified package and its distinct evidence obligations |
| Authoritative model and emitted evidence | [model](../../model/), [repo-model](../../crates/model/), [CONFORMANCE.md](../../CONFORMANCE.md), [frontier](../../frontier.toml) | Model ownership, generated conformance and open coverage |
| Qualification | [repo-conformance](../../crates/conformance/), [features](../../features/), [xtask](../../xtask/), [Justfile](../../Justfile) | Project-specific tests and the existing acceptance gate |

## Change control

The repository-level owner and secondary owner are named in
[GOVERNANCE.md](../../GOVERNANCE.md). No separate component appointment
is asserted. Preserve generated evidence and the template contract,
and require the pinned `just vv` gate and independent approval
as described in [VERIFICATION.md](../../VERIFICATION.md).
