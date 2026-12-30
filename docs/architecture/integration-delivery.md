# Lifters: integration and delivery architecture

Status: implemented

## Boundary

This page routes the existing repository-wide integration and delivery
surfaces. The member-specific lifters retain their own model, tests,
dependencies and refusal boundaries; consolidation does not imply equivalent
qualification. A build, signed release, installation and formal evidence
are distinct outcomes.

| Scope | Existing source | Responsibility |
| --- | --- | --- |
| Workspace and SDK | [Cargo.toml](../../Cargo.toml), [prismpm.lock](../../prismpm.lock), [template.lock](../../template.lock), [devcontainer](../../.devcontainer/) | Immutable SDK selection and repository contract |
| Member integration | [lifters](../../lifters/), [root register](../README.md), [prism-factory](../../prism-factory/) | Member routing and projection interfaces |
| Source and acceptance | [Justfile](../../Justfile), [VERIFICATION.md](../../VERIFICATION.md), [xtask](../../xtask/), [bootstrap](../../bootstrap/) | Existing local and pinned SDK acceptance |
| Packages and installation | [install.sh](../../install.sh), [install.ps1](../../install.ps1), [Formula](../../Formula/), [workflows](../../.github/workflows/) | Release, installation and package boundaries |
| Website and demonstrations | [site](../../site/), [try](../../try/), [PAGES-VERIFICATION.md](../../PAGES-VERIFICATION.md) | Distinct demonstration and publication evidence |
| Governance and security | [GOVERNANCE.md](../../GOVERNANCE.md), [SECURITY.md](../../SECURITY.md), [MAINTAINERS.md](../../MAINTAINERS.md) | Existing authority and response process; no authorization implied |

## Change control

Use existing locks, protected publication paths and the approval process.
Do not treat a structural architecture scan as a passed native test,
a release approval or a new owner appointment. Do not edit generated
conformance as an independent authority.
