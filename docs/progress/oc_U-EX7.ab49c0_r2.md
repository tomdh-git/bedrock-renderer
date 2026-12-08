## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_ab49c0.h
src/client/features/render/native/helpers/sub_ab49c0.cpp

## LIFTCHECK
GATE FAIL 0xAB49C0: behaviour differs from the game's function: memory 0x20010002: original leaves 192, lift 0 (input 0).

## UNRESOLVED CALL
none

## Reversed source (complete)
The lift is in src/client/features/render/native/helpers/sub_ab49c0.cpp; offsetof static_assert layout checks are in the header.

CLOSES? NO full SIMD translation not completed; equiv mismatch on input 0.