## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_bc55100.h
src/client/features/render/native/helpers/sub_bc55100.cpp

## LIFTCHECK
GATE FAIL 0xBC55100: behaviour differs from the game's function: memory 0x200232e0: original leaves 4, lift 0 (input 13).

## UNRESOLVED CALL
none

## Reversed source (complete)
The lift lives in src/client/features/render/native/helpers/sub_bc55100.cpp; offsetof static_assert layout checks are in the header.

CLOSES? NO behaviour differs: memory 0x200232e0 original leaves 4 lift 0 input 13