## NEXT
ACTIVE — gate still fails: call 19 target mismatch (original 0x51002070, lift 0x51002040, guided input 1). Do not mark DONE until a fresh gate run passes.
## FILES
- src/client/features/render/native/helpers/sub_67b47d0.h
- src/client/features/render/native/helpers/sub_67b47d0.cpp
- src/client/features/render/native/d3d12/sub_e8360f0.h
- docs/functions/67b47d0.md
- docs/progress/gate/0x67B47D0.log
- docs/progress/oc_U-EX4.67b47d0.md
## LIFTCHECK
GATE FAIL 0x67B47D0: behaviour differs from the game's function (both were run on the same made-up inputs; game+0xN is the code at rva N; any other address is the test's made-up memory, never code to call or hard-code): call 19: original calls 0x51002070, lift calls 0x51002040 (guided input 1). Check the listing at that call or write and fix the code.
## UNRESOLVED CALL
call 19: original calls 0x51002070, lift calls 0x51002040 (guided input 1).
CLOSES? NO
