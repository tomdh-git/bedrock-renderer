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
0xBC76448 call qword ptr [0xF9A90C8] (indirect; data slot not code) — documented, no wrapper invented.

## CLOSES? NO
pathcheck/gate reports hollow lift: reads G f847a07, but the original only takes its address (lea); code uses imageBase()+0xF847A07 directly and never dereferences it. Static heuristic cannot be cleared further.