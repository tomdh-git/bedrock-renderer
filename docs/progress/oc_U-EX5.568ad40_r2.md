## NEXT
DONE
## FILES
src/client/features/render/native/helpers/sub_568ad40.h
src/client/features/render/native/helpers/sub_568ad40.cpp
## LIFTCHECK
GATE OK 0x568AD40
## UNRESOLVED CALL
none
## DECISIONS
- sub_568cbe0 returns a pointer in rax to a 32-byte string object (movups xmm0,[rax] reads through rax); the lift declares it returning sub_568ad40_rax* and copies ret->f0/f10 into self, then zeroes ret->f10[0], ret->f10[1] (8-byte stores) and only the low byte of ret->f0[0] (mov byte ptr [rax],0).
- The second call site (sub_e935700 / [0xF9A8C78]) in blocks 1-4,6 is unreachable dead code: [rbp-8] is the constant 0xF (set at 0x568ad65), so cmp rax,0x10 / jb always branches to 0x568ADDE (return self). No sub_e935700 or [0xF9A8C78] call is emitted.
- The rdx argument to sub_568cbe0 is a pointer to a 16-byte stack copy of src ([rbp-0x30]), not src itself.
CLOSES? YES
