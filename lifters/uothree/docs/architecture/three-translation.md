# UOThree: scene and rule translation architecture

Status: implemented

## Boundary

The [member README](../../README.md) and [tool reference](../../tool/README.md)
distinguish scene round trips, supported rule translation and evidence.
Rendering and unsupported behavior remain outside the model. The
[UOThree specification](../UOTHREE-SPEC.md) is a draft: do not silently
promote its proposed features into implemented claims.

| Boundary | Existing source | Responsibility |
| --- | --- | --- |
| Commands and projection | [CLI](../../tool/cli.mjs), [tool reference](../../tool/README.md) | Project, generate and check scene/rule forms |
| Model and evidence | [app](../../app/), [model](../../model/), [features](../../features/), [CONFORMANCE.md](../../CONFORMANCE.md) | Model source, registered scenarios and generated evidence |
| Asset and carried code | [label-loader specification](../LABEL-LOADER-SPEC.md), [label-loader documentation](../LABEL-LOADER.md), [holospace](../HOLOSPACE.md) | Explicit content-addressing and carried/modelled boundaries |
| Corpus and qualification | [corpus](../../tool/corpus.mjs), [scenes corpus](../../tool/scenes-corpus.mjs), [defect checks](../../tool/defects.mjs), [verification](../../VERIFICATION.md) | Reproduction and discriminating tests |
| Toolchain | [tool package](../../tool/package.json), [tool lock](../../tool/package-lock.json) | Declared dependency selection |

## Change control

Member-specific appointments are not established by this page.
Use [member governance](../../GOVERNANCE.md) and
[portfolio governance](../../../../GOVERNANCE.md). Keep source-linked
evidence distinct from claimed proof, do not change the locked template,
and obtain required native qualification and review for changes.
