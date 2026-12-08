## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_4de9fa0.h
src/client/features/render/native/helpers/sub_4de9fa0.cpp

## LIFTCHECK
LIFTCHECK OK 0x4de9fa0
cppsyntax OK

## UNRESOLVED CALL
none

## GATE
GATE FAIL 0x4DE9FA0: behaviour differs from the game's function (both were run on the same made-up inputs; game+0xN is the code at rva N; any other address is the test's made-up memory, never code to call or hard-code): original makes 4 calls, lift 1 (input 53).

CLOSES? NO behaviour mismatch: original makes 4 calls, lift 1 (input 53); likely divergent control-flow path (TLS error path or early exit) between original and lift under the gate's made-up inputs