## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_e80b310.h
src/client/features/render/native/helpers/sub_e80b310.cpp
docs/functions/e80b310.md

## LIFTCHECK
GATE OK 0xE80B310
Dispatch target now follows the original double indirection: fn = *(*(self+0x400) + 0x68); output table stores at +0x15AC + rdi*2.

## UNRESOLVED CALL
none

CLOSES? YES
