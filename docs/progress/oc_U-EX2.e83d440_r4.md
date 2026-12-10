## NEXT
DONE

## FILES
- docs/functions/e83d440.md (Reversed source (complete) replaced; pseudocode corrected for the *[head+8] store and the execute-vcall eax result)
- src/client/features/render/native/d3d12/sub_e83d440.cpp (rewritten: extern "C" signature fixed, callees qualified native::helpers::sub_e84c560 / native::d3d12::sub_e84c7d0, execute vcall returns int32_t in eax, *[head+8]=0 double-deref fixed in both containers, layout static_asserts added)
- src/client/features/render/native/d3d12/sub_e83d440.h (extern "C" declaration, E83d440Container struct + offsetof/sizeof asserts)
- docs/progress/oc_U-EX2.e83d440.md

## LIFTCHECK
LIFTCHECK OK 0xe83d440

## UNRESOLVED CALL
none

CLOSES? YES
