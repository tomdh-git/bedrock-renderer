## NEXT
DONE step 2: verified prior lift (r8) and re-ran checks in this session; the gate-fail static_cast->uintptr_t errors are already fixed on disk (all pointer->uintptr_t conversions use reinterpret_cast at sub_bcbb900.cpp lines 228-232, 274-278, 321-325, 358-359), so no behaviour-changing code edit was needed. cppsyntax OK, liftcheck OK, GATE OK.

## FILES
- docs/progress/oc_U-EX1.bcbb900.md (this result file, created/changed this session)
- src/client/features/render/native/bgfx/sub_bcbb900.cpp (verified this session, unchanged this session; contains the reinterpret_cast fix)
- src/client/features/render/native/bgfx/sub_bcbb900.h (verified this session, unchanged this session)
- docs/functions/bcbb900.md (verified this session, unchanged this session)

## LIFTCHECK
LIFTCHECK OK 0xbcbb900

## UNRESOLVED CALL
none

CLOSES? YES
