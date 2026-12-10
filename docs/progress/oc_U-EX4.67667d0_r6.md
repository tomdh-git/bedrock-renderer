## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_67667d0.h
src/client/features/render/native/helpers/sub_67667d0.cpp
docs/functions/67667d0.md

## LIFTCHECK
LIFTCHECK OK 0x67667d0
GATE FAIL 0x67667D0: behaviour differs from the game's function: call 29 (game+0x6767380) argument 2: original 0x29, lift 0x1a (input 47). rdx = r13-2 where r13=(rsi>>6)+1 at L_0x67671d6; lift rsi>>6=27 vs game 42. Liftcheck passes; only behavioural mismatch. Extern declarations verified against rdis (sub_6767380 reads r9; sub_67675d0 reads only rcx,rdx,r8).

## UNRESOLVED CALL
none

## blocking fact
Behavioural mismatch at call 29 (sub_6767380 arg2): rdx 0x29 (game) vs 0x1a (lift), input 47. r13=(rsi>>6)+1 differs by 15 in rsi>>6; rsi at L_0x67671d6 is the partition scan position, which I could not reconcile with the listing despite structural verification of the partition loop and block 38. static_assert layout checks present in header.

CLOSES? NO behavioural mismatch at call 29 (sub_6767380 arg2) rdx 0x29 vs 0x1a (input 47) unresolved