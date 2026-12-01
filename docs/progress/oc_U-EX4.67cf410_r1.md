## NEXT
DONE
## FILES
- src/client/features/render/native/helpers/sub_67cf410.h
- src/client/features/render/native/helpers/sub_67cf410.cpp
## LIFTCHECK
GATE FAIL 0x67CF410: liftcheck failed for 0x67CF410
## UNRESOLVED CALL
0xE935700 at 0x67CFA21 (call 0xE935700) - direct call target neither in lift set nor boundary
0xF9A8C78 at 0x67CFB48 (call qword ptr [0xF9A8C78]) - data slot call
## CLOSES? NO
liftcheck failed - need to write .cpp and fix issues