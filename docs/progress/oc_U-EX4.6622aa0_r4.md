## NEXT
DONE

## FILES
src/client/features/render/native/framebuilder/sub_6622aa0.cpp
src/client/features/render/native/framebuilder/sub_6622aa0.h

## LIFTCHECK
LIFTCHECK OK 0x6622aa0

## UNRESOLVED CALL
none

CLOSES? NO GATE FAIL: behaviour differs - original makes 8 boundary calls, lift 0 (guided input 1). The lift likely crashes or returns early before reaching boundary calls (sub_e943178/sub_e94319c at 0x6622aef/0x6622aff). Static liftcheck passes, cppsyntax passes.