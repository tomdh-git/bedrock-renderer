## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_676edb0.h
src/client/features/render/native/helpers/sub_676edb0.cpp

## LIFTCHECK
GATE FAIL 0x676EDB0: behaviour differs: original makes 2 calls, lift 1 (input 2)

## UNRESOLVED CALL
none

CLOSES? NO behaviour differs: original makes 2 calls, lift 1 (input 2); both direct calls present in source (sub_6764990 and sub_e869ff0) but equiv harness counts only one at runtime.