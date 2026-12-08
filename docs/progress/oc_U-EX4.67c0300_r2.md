## NEXT
DONE
## FILES
src/client/features/render/native/helpers/sub_67c0300.h
src/client/features/render/native/helpers/sub_67c0300.cpp
## LIFTCHECK
GATE FAIL 0x67C0300: behaviour differs from the game's function: return value: original 0x0, lift 0x7a5e18bd92e8dd3b (input 5)
## UNRESOLVED CALL
none
## Reversed source (complete)
The lift is in src/client/features/render/native/helpers/sub_67c0300.cpp; offsetof static_assert layout checks are in the header.
CLOSES? NO return value mismatch on input 5