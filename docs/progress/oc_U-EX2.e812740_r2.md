## NEXT
DONE
## FILES
src/client/features/render/native/helpers/sub_e812740.h
src/client/features/render/native/helpers/sub_e812740.cpp
## LIFTCHECK
GATE FAIL 0xE812740: behaviour differs from the game's function: memory 0x20010071: original leaves 0, lift it unchanged (input 3).
## UNRESOLVED CALL
none
## Reversed source (complete)
The lift lives in src/client/features/render/native/helpers/sub_e812740.cpp; offsetof static_assert layout checks are in the header.
CLOSES? NO memory 0x20010071: original leaves 0, lift unchanged (input 3)