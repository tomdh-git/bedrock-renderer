## NEXT
DONE - Lift complete for sub_c28f380 (0xC28F380). Gate check passed. Unresolved calls documented (sub_9d6d0 for STL string init, crash handler at 0xF9A8C78). All files written and verified.

## FILES
- src/client/features/render/native/helpers/sub_c28f380.h
- src/client/features/render/native/helpers/sub_c28f380.cpp
- docs/functions/c28f380.md (appended Reversed source section)

## LIFTCHECK
GATE OK 0xC28F380

## UNRESOLVED CALL
0x9D6D0 (sub_9d6d0) at 0xC28F3F7: boundary function (STL string initialization), not in lift set
0xF9A8C78 (crash handler) at 0xC28F46E: data-slot indirect call (invalid parameter handler), not in lift set

## CLOSES? YES
