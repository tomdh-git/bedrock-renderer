## NEXT
DONE

## UNIT
U-EX1.bc5ded0 — lift sub_bc5ded0 (0xbc5ded0, 0xd4 bytes, depth 2, D0, 2 callees in set: 0xbc5dc40, 0x567bce0)

## STATUS
Unit complete. Existing src/client/features/render/native/bgfx/sub_bc5ded0.cpp and .h verified correct against the disassembly. liftcheck OK; gate OK. No source changes were needed — the prior gate failure (return value game+0xbc5df99 vs lift 0x0 on guided input 1) is resolved; the lift's full path computes ret = imageBase()+0xF441338+jt[6] for state==6, matching the game's jmp-rax tail call to the epilogue.

## FILES
- src/client/features/render/native/bgfx/sub_bc5ded0.cpp (verified, no change needed)
- src/client/features/render/native/bgfx/sub_bc5ded0.h (verified, no change needed)
- docs/progress/oc_U-EX1.bc5ded0.md (this result file)

## LIFTCHECK
LIFTCHECK OK 0xbc5ded0

## UNRESOLVED CALL
none

CLOSES? YES
