## NEXT
DONE

## FILES
- docs/functions/bc76380.md
- src/client/features/render/native/bgfx/sub_bc76380.cpp
- src/client/features/render/native/bgfx/sub_bc76380.h
- docs/progress/oc_U-EX1.bc76380.md

## LIFTCHECK
LIFTCHECK OK 0xbc76380

## UNRESOLVED CALL
0xbc76448  call qword ptr [0xF9A90C8] (indirect; reads slot at native::imageBase()+0xF9A90C8, not statically resolvable to code; documented, no wrapper invented)

## CLOSES? NO
gate.py reports hollow lift: reads G f847a07: the game only takes the address of 0xf847a07 (lea); lifted code uses imageBase()+0xF847A07 itself and never dereferences it, but static heuristic flags it