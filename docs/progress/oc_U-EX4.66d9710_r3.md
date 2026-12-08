## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_66d9710.cpp
- src/client/features/render/native/helpers/sub_66d9710.h

## LIFTCHECK
cppsyntax OK src/client/features/render/native/helpers/sub_66d9710.cpp
GATE OK 0x66D9710

## UNRESOLVED CALL
none

CLOSES? YES

## NOTES
Implemented full lift of sub_66d9710 (reads self+0x10/0x18/0x20/0x28/0x30 and *self/self+8, builds out buffer, calls sub_e869ff0(out+0x68, self+0x18+8), rdi self-writes, switch on rdi+0x38 with jump-table case 1/2/0/3, returns *(u64*)(rdi+0x50)). Fixed rdx/rdi struct offsets after cppsyntax failures (removed bogus f2/f6/f4f/f68/f190, restored f0[2]/f60 layout). Fixed switch case 3 (rax!=0): added the four stores between lock inc [rax+8] and jne-to-epilogue (out+0x188, 0x198, 0x1A0, 0x1B0) that were being skipped, resolving behaviour mismatch at memory 0x20020191.
