# Architecture owner register

Observed source inventory at `5078f31d0f2c76d398119f80751ca94f1c3d96cf`. This register routes existing
architecture; it does not create new design decisions, attest owner approval,
or claim an acceptance gate has passed. Repository accountability remains as
declared in [GOVERNANCE.md](../GOVERNANCE.md). Component-specific appointments
are not established by this register.

| Scope | Canonical owner page | Accountability |
| --- | --- | --- |
| Rust lifting, source projection, certification and model evidence | [UORust architecture](architecture/rust-lifting.md) | Repository owner under governance; component appointment not established |
| Python language lifting | [UOPython architecture](../lifters/uopython/docs/architecture/language-lift.md) | See [member register](../lifters/uopython/docs/README.md) |
| C language lifting | [UORC architecture](../lifters/uorc/docs/architecture/language-lift.md) | See [member register](../lifters/uorc/docs/README.md) |
| JavaScript and TypeScript language lifting | [UORJ architecture](../lifters/uorj/docs/architecture/language-lift.md) | See [member register](../lifters/uorj/docs/README.md) |
| Three.js scene and supported rule translation | [UOThree architecture](../lifters/uothree/docs/architecture/three-translation.md) | See [member register](../lifters/uothree/docs/README.md) |
| Portfolio integration, SDK, validation, packages, installers and website delivery | [Integration and delivery](architecture/integration-delivery.md) | Repository owner under governance; component appointment not established |

Member-specific registers remain the routing sources for their own domains.
The root register does not supersede the member models. Read
[verification](../VERIFICATION.md), [governance](../GOVERNANCE.md),
[security](../SECURITY.md), and the [template lock](../template.lock) before
making changes. Record authenticated architectural decisions through the
existing approval process; repeat applicable qualification at the changed
revision.
