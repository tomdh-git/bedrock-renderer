## NEXT
DONE
## FILES
src/client/features/render/native/helpers/sub_c26b060.cpp
src/client/features/render/native/helpers/sub_c26b060.h
## LIFTCHECK
GATE FAIL 0xC26B060: behaviour differs from the game's function (both were run on the same made-up inputs; game+0xN is the code at rva N; any other address is the test's made-up memory, never code to call or hard-code): call 5: original calls 0x29000000b4, lift calls 0x202d4900 (input 35).
## UNRESOLVED CALL
none
CLOSES? NO behaviour differs: call 5 target mismatch (original 0x29000000b4 vs lift 0x202d4900) on input 35; needs equiv debug beyond cppsyntax.