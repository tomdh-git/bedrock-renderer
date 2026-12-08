## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_66385e0.h
src/client/features/render/native/helpers/sub_66385e0.cpp

## LIFTCHECK
GATE FAIL 0x66385E0: behaviour differs from the game's function (both were run on the same made-up inputs; game+0xN is the code at rva N; any other address is the test's made-up memory, never code to call or hard-code): call 1 (game+0x67ccf50) argument 2: original 0x20010680, lift 0xfffffffffffffff8 (input 28). Check the listing at that call or write and fix the code. Argument 1 to 4 are rcx, rdx, r8, r9: your extern declaration must have a parameter for EVERY register up to the last one the callee reads, including one that only holds a leftover value, or the later ones land in the wrong register.

## UNRESOLVED CALL
none

## Reversed source (complete)
The lift is in src/client/features/render/native/helpers/sub_66385e0.cpp; the offsetof static_assert layout checks are in src/client/features/render/native/helpers/sub_66385e0.h.

CLOSES? NO the gate still reports rdx=-8 (0xfffffffffffffff8) vs game 0x20010680 at call 1 (sub_67ccf50) for input 28; could not resolve from static data despite adding the 4th (leftover r9) parameter.