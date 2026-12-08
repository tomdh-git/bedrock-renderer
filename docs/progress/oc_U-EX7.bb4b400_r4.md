## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_bb4b400.h
src/client/features/render/native/helpers/sub_bb4b400.cpp

## LIFTCHECK
GATE FAIL 0xBB4B400: behaviour differs from the game's function: memory 0x2028da94: original leaves 0, lift 64 (input 3).

## UNRESOLVED CALL
none

## Reversed source (complete)
The lift is in src/client/features/render/native/helpers/sub_bb4b400.cpp; offsetof static_assert layout checks are in the header.

CLOSES? NO memory 0x2028da94: original leaves 0, lift 64 (input 3) - sub_5667860 staging output mismatch not resolved