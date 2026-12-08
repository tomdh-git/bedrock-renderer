## NEXT
DONE (unit not closable: sub_3165a70 trampoline returns non-zero for input 2 in lift but 0 in game, causing extra sub_5c5a8b0 call; all argument-count and extern-C variants exhausted; needs native register-state debugging)

## FILES
src/client/features/render/native/helpers/sub_539d8c0.h
src/client/features/render/native/helpers/sub_539d8c0.cpp
docs/functions/539d8c0.md

## LIFTCHECK
GATE FAIL 0x539D8C0: behaviour differs from the game's function: original makes 1 calls, lift 2 (input 2). Check the listing at that call or write and fix the code.

## UNRESOLVED CALL
none

## CLOSES? NO sub_3165a70 trampoline returns non-zero for input 2 while the game function returns 0, causing an extra call to sub_5c5a8b0; could not make the lift match despite trying extern C and varied argument counts.