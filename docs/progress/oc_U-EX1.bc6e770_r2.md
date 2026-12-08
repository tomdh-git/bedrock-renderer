## NEXT
Diagnose gate failure: "original makes 1 calls, lift 0 (input 0)". liftcheck OK, cppsyntax OK. .cpp models x64 regs with goto blocks. Tail-call sub_bc6e9a0 in block 24 is NOT the counted call (verified: removing it, returning 0, same error). Counted call is sub_bc7a3d0 (block 9) or sub_bc5f110 (block 12). Lift never reaches them.

Working hypothesis: count != 0 in "input 0", scan should find dest[stride*rbx]==0x5D -> block 7 -> block 8/9 (call sub_bc7a3d0) or block 10->12 (call sub_bc5f110). Lift takes different path due to register init or condition bug. Need to diagnose which block diverges.

Files changed: src/client/features/render/native/helpers/sub_bc6e770.cpp, .h

## DONE
