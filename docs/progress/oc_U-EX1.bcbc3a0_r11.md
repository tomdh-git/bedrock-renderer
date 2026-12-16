## NEXT
DONE
## FILES
docs/progress/oc_U-EX1.bcbc3a0.md
src/client/features/render/native/bgfx/sub_bcbc3a0.cpp
src/client/features/render/native/bgfx/sub_bcbc3a0.h
docs/functions/bcbc3a0.md

## LIFTCHECK
LIFTCHECK OK 0xbcbc3a0

## UNRESOLVED CALL
none

CLOSES? NO GATE FAIL 0xBCBC3A0: hollow lift reads the pointer at 0xF99FFA0 and calls it: that is the compiler's guard dispatch (jmp rax), calling it crashes.
