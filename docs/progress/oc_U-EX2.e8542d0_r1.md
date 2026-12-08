## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_e8542d0.h
src/client/features/render/native/helpers/sub_e8542d0.cpp

## LIFTCHECK
GATE OK 0xE8542D0
cppsyntax src/client/features/render/native\helpers\sub_e8542d0.cpp: OK (syntax)
liftcheck 0xE8542D0: GATE OK (dossier 'Reversed source (complete)' section present; layout static_asserts present in .h).

## UNRESOLVED CALL
none

## Reversed source (complete)
Block-by-block lift of [0xe8542d0, 0xe854676). The function walks per-slot descriptors at self+0x415E890, indexed by a u32 array (r14 first loop, r12 second loop). Each descriptor entry is 0x10 bytes with a type byte at +0xC and a u16 slot index at +8. Entries of type 1 are validated (<=6), then a bitmask (self+0x41658DC) and per-slot processed flag (self+0x41658E4 + index*0xB8) are checked/set. Processed slots fetch their entry pointer from self+0x41658D0[index*0xB8] and append a 32-byte record to the output buffer. After each loop, a range-destroy call is made through vtable slot self[0]+0xD0. The tail frees the scratch allocation via sub_e935700 if it is a large heap block, otherwise calls import slot 0xF9A8C78. Returns self in rax.

Callees:
- sub_6afa940(&l20, &l40) at 0xe854324
- sub_e84ce00(rdi+0x14458, &l20, slotIndex, 0xC0) at 0xe8543ba
- sub_38464c0(&l20, 0, &l40) at 0xe854465
- sub_e84ce00(rdi, &l20, slotIndex, 8) at 0xe854507
- sub_38464c0(&l20, 0, &l40) at 0xe85456b
- sub_38464c0(&l20, 0, &l40) at 0xe8545dd
- indirect call qword ptr [0xF99FFA0] via rax=self[0]+0xD0 at 0xe85460a
- sub_e935700(ptr) at 0xe854645
- indirect call qword ptr [0xF9A8C78] at 0xe85466f (cold path)

CLOSES? YES
