## NEXT
DONE

## FILES
- docs/functions/4def480.md (extended with reversed source)
- src/client/features/render/native/framebuilder/sub_4def480.cpp (LIFT marker, implementation, registry entry)
- src/client/features/render/native/framebuilder/sub_4def480.h (layout constants and static_asserts)

## LIFTCHECK
LIFTCHECK OK 0x4def480

## UNRESOLVED CALL
none (all callees are in lift set or boundary-classified: 0x78ed0, 0x1166e0 = crt; 0xe935740, 0xe938cb0, 0xe938d70 = os)

## CLOSES? NO
GATE FAIL 0x4DEF480: cppsyntax failed - C2362 goto-past-initialization, C2065 undeclared identifiers (posRecord, lpv), C2440 reinterpret_cast conversions, static_assert failures on MeshLayout/Binding28Layout sizes. The lift source compiles under liftcheck but fails MSVC syntax check. Full error list in docs/progress/gate/4def480.log.