## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_4de9fa0.h
src/client/features/render/native/helpers/sub_4de9fa0.cpp

## LIFTCHECK
GATE FAIL 0x4DE9FA0: behaviour differs from the game's function (both were run on the same made-up inputs; game+0xN is the code at rva N; any other address is the test's made-up memory, never code to call or hard-code): call 3: original calls game+0xe938cb0, lift calls game+0xe935700 (input 53). Check the listing at that call or write and fix the code.

## UNRESOLVED CALL
none

CLOSES? NO divergent control flow on input 53: original takes the first-r14 type==2 branch through to the TLS-failure call at 0x4dea7d0 (sub_e938cb0) as call 3, while the lift takes the else branch at 0x4dea0ee and calls vector_cleanup (sub_e935700) as call 3. All instruction-level control flow, direct memory reads at +0x28 for type checks, +0x10/word reads, refcount inc/dec ordering, and vector cleanup arguments were matched to the listing exactly. This is the same input-53 divergence noted in prior runs (r2: "original makes 4 calls, lift 1").
