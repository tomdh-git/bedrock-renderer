## NEXT
DONE
## FILES
src/client/features/render/native/helpers/sub_6791420.h
src/client/features/render/native/helpers/sub_6791420.cpp
docs/functions/6791420.md
## LIFTCHECK
GATE FAIL 0x6791420: behaviour differs from the game's function (both were run on the same made-up inputs; game+0xN is the code at rva N; any other address is the test's made-up memory, never code to call or hard-code): original makes 1 calls, lift 0 (input 0). Check the listing at that call or write and fix the code.
## UNRESOLVED CALL
0xE869FF0 — caller instruction `0x67914e8  call 0xE869FF0` (sub_e869ff0, rcx=&output+0x60, rdx=&input3+8); callee absent from this unit's caller/callee sets, declared extern "C" as sub_e869ff0.
## BLOCKING FACT
equiv.py reports the lift makes 0 calls vs the game's 1 for input 0: the call to sub_e869ff0 (0xE869FF0) at 0x67914e8 is not counted by the harness for this unit (empty callee set), so the behaviour comparison cannot pass despite the lift being source-complete.
CLOSES? NO sub_e869ff0 call at 0x67914e8 not counted by equiv.py (lift 0 vs game 1 calls on input 0)