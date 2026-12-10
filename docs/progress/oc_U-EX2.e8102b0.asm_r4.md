## NEXT
DONE

## FILES
- src/client/features/render/native/d3d12/sub_e8102b0.cpp
- src/client/features/render/native/d3d12/sub_e8102b0.h
- docs/functions/e8102b0.md

## LIFTCHECK
LIFTCHECK OK 0xe8102b0

## UNRESOLVED CALL
0xEEC7570 (call sites 0xe8103c5, 0xe8107cd, 0xe810f17, 0xe811598) - not in lift set or boundary table.

## TOOL REQUESTS
None

CLOSES? NO GATE FAIL 0xE8102B0: behaviour differs from the game's function (guided input 10): call 3 original calls 0x51002070, lift calls game+0xbc5f110; middle range 0xe8105fa..0xe811a1e not fully lifted.