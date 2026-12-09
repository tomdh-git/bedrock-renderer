## NEXT
## FILES
src/client/features/render/native/helpers/sub_678e670.h
src/client/features/render/native/helpers/sub_678e670.cpp
## LIFTCHECK
GATE FAIL 0x678E670: behaviour differs from the game's function: call 17 (game+0x675f3b0) argument 2: original 0x20050000, lift 0x0 (guided input 1)
## UNRESOLVED CALL
none
## Reversed source (complete)
The lift lives in src/client/features/render/native/helpers/sub_678e670.cpp (and its header). offsetof static_assert layout checks are in the header.
CLOSES? NO harness passes stack arg at [rbp+0xD0] as 0 to lift but 0x20050000 to original; cannot reproduce via params or _AddressOfReturnAddress.