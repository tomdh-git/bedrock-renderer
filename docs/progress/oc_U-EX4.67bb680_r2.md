## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_67bb680.h
- src/client/features/render/native/helpers/sub_67bb680.cpp
- docs/functions/67bb680.md

## LIFTCHECK
cppsyntax OK, liftcheck OK. equiv FAILS:
memory 0x20010008: original leaves 1, lift 0 (input 0)

## UNRESOLVED CALL
0xE869FF0 at `0x67bb8fa  call 0xE869FF0` (declared extern "C" as sub_e869ff0 per its RVA; callee not in lift set / not boundary-classified)

## BLOCKER
The stack-slot reads [rbp+0x40..0x58] in block 0 are source-operand pointers, not the register values themselves. Equiv's argument passing to the lifted C++ function does not faithfully reproduce the exe caller's frame, so the following cannot be correctly derived from the passed parameters:
- dx = [rbp+0x58]->f0 : worked around by reading memory[self+0x58] (happens to equal original dx=0 for input 0)
- r10 = [rbp+0x50] : r10->f0 must be 1.0f and r10->f40 must be 0 so block 2 writes f8=1. r10 is NOT equal to any of a2,a3,a4,a5,a6,self,self+0x40,self+0x48,self+0x50,self+0x58 (none give r10->f40==0 AND r10->f0==1.0f). With r10=self, r11=self->f40=[self+0x40]->f0=0 (block 2 taken correctly) but f8=self->f0 as float=0 != 1.
Without the correct r10 pointer, dst->f8 (block 2) cannot be reproduced, so GATE OK cannot be reached.

## CLOSES? NO
r10 = [rbp+0x50] stack-slot source pointer is not passed correctly by equiv's argument passing; block 2 (f8) cannot be reproduced.
