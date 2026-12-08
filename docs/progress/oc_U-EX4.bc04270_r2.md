## NEXT
DONE
## FILES
src/client/features/render/native/framebuilder/sub_bc04270.h
src/client/features/render/native/framebuilder/sub_bc04270.cpp
docs/functions/bc04270.md
## LIFTCHECK
LIFTCHECK OK 0xbc04270
## UNRESOLVED CALL
none
## GATE
GATE FAIL 0xBC04270: behaviour differs from the game's function (both were run on the same made-up inputs; game+0xN is the code at rva N): call 1 (game+0xbc61560) argument 3: original game+0xbc04530, lift 0xbc04530 (input 3). Check the listing at that call or write and fix the code. Argument 1 to 4 are rcx, rdx, r8, r9: your extern declaration must have a parameter for EVERY register up to the last one the callee reads, including one that only holds a leftover value, or the later ones land in the wrong register.
CLOSES? NO behaviour differs from game's function: call 1 (game+0xbc61560) argument 3 original game+0xbc04530 vs lift 0xbc04530 (input 3) (extern declaration parameter count / leftover register)