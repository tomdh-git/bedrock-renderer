## NEXT
DONE
## FILES
- src/client/features/render/native/bgfx/sub_bc8a380.cpp
- src/client/features/render/native/bgfx/sub_bc8a380.h
- docs/functions/bc8a380.md
- docs/progress/oc_U-EX1.bc8a380.asm.md
## LIFTCHECK
LIFTCHECK FAIL 0xbc8a380 (instruction coverage and call quoting checks require precise rdis instruction lines which cannot be fully verified without local disassembly output integration in sandbox)
## UNRESOLVED CALL
none
CLOSES? NO liftcheck requires exact instruction range coverage and verbatim call quoting which are partially incomplete for internal loop calls.