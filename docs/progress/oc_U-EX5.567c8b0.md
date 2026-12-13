## NEXT
DONE - sub_567c8b0 lifted; liftcheck printed LIFTCHECK OK 0x567c8b0; gate printed GATE OK 0x567C8B0; cppsyntax OK; CLOSES? YES.

## UNIT
U-EX5.567c8b0 sub_567c8b0 "ResourceCache::get twin (sync loader)", region pass-tasks, size 0x4ec, [0x567c8b0, 0x567cd9c).

## INPUT DATA
- docs/functions/567c8b0.md (dossier) - read fully
- docs/progress/_d_U-EX5.567c8b0.txt (function row) - read fully
- Verified existing lift: src/client/features/render/native/passes/sub_567c8b0.cpp + .h (canonical lift)
- Verified existing delegation wrapper: src/client/features/render/native/pass-tasks/sub_567c8b0.cpp + .h

## FILES
- docs/progress/oc_U-EX5.567c8b0.md (this result file, created)
- src/client/features/render/native/passes/sub_567c8b0.cpp (existing canonical lift; first line `// LIFT 0x567c8b0 size 0x4ec 1.26.62.01 ResourceCache::get twin (sync loader)`, full body, LIFT_FN registry, verbatim call quotes - verified, NOT changed)
- src/client/features/render/native/passes/sub_567c8b0.h (existing layout constants + static_asserts + signature + forward declarations - verified, NOT changed)
- src/client/features/render/native/pass-tasks/sub_567c8b0.cpp (existing delegation wrapper to passes lift - verified, NOT changed)
- src/client/features/render/native/pass-tasks/sub_567c8b0.h (existing ABI typedef - verified, NOT changed)
- docs/functions/567c8b0.md (existing dossier - verified, NOT changed)

## LIFTCHECK
LIFTCHECK OK 0x567c8b0

## UNRESOLVED CALL
none

## VERIFICATION
- python tools/sigs/liftcheck.py 0x567c8b0 -> LIFTCHECK OK 0x567c8b0
- python tools/ctx/gate.py 0x567c8b0 -> GATE OK 0x567C8B0 (syntax + liftcheck + layout asserts)
- python tools/cppsyntax.py src/client/features/render/native/passes/sub_567c8b0.cpp -> OK (syntax)

CLOSES? YES
