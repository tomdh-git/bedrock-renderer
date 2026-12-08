## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_c2965e0.h
src/client/features/render/native/helpers/sub_c2965e0.cpp

## LIFTCHECK
GATE FAIL 0xC2965E0: behaviour differs from the game's function: call 1 (game+0x79560) argument 2: original 0x20020000, lift stack (input 1). Argument 1 to 4 are rcx, rdx, r8, r9: extern declaration must have a parameter for EVERY register up to the last one the callee reads, including one that only holds a leftover value.

## UNRESOLVED CALL
none

CLOSES? NO 0xc2965e0 call-1 arg2 mismatch (0x20020000 vs stack) not resolvable from provided listing; extern-signature leftover-register issue.