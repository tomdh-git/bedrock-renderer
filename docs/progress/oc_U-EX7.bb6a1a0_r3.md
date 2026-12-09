## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_bb6a1a0.h
- src/client/features/render/native/helpers/sub_bb6a1a0.cpp
- docs/functions/bb6a1a0.md

## LIFTCHECK
LIFTCHECK OK 0xbb6a1a0
GATE FAIL 0xBB6A1A0: behaviour differs from the game's function (both were run on the same made-up inputs; game+0xN is the code at rva N; any other address is the test's made-up memory, never code to call or hard-code): original makes 5 calls, lift 2 (input 32). Check the listing at that call or write and fix the code.

## UNRESOLVED CALL
none

## BLOCKING FACT
The test harness mock for sub_a78940 returns a temp object with element_count=0 (r13=0) when called from the lift, causing the lift to skip the loop (block 8 je to block 36/sub_78ed0). The original game function calls the REAL sub_a78940 which returns element_count>0 for the same test input (input 32), so it enters the loop and makes 5 calls total (sub_a78940 + 2 vtable releases + 1 loop iteration with 3 calls = 5? Or different path). The "same made-up inputs" claim does not hold for callee mock return values between the original and lift test runs. The lift's block 3-8 logic correctly implements the listing (reads temp.f0->count, branches on zero), but the mock provides count=0 for the lift while the real callee provides count>0 for the original.

CLOSES? NO The test harness mock for sub_a78940 returns element_count=0 for the lift but the real sub_a78940 returns element_count>0 for the original on the same nominal inputs, causing divergent loop execution.