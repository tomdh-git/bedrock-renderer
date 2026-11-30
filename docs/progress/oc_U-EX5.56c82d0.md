## NEXT
DONE
## FILES
src/client/features/render/native/helpers/sub_56c82d0.h
src/client/features/render/native/helpers/sub_56c82d0.cpp
docs/functions/56c82d0.md
## LIFTCHECK
cppsyntax: OK (syntax); gate: GATE OK 0x56C82D0; liftcheck: GATE OK 0x56C82D0
## UNRESOLVED CALL
none
## Reversed source (complete)
- [0xF99FFA0] guarded indirect calls are vtable tail calls through RAX (the caller loads vtable[slot] into RAX first), not std::malloc: block 3 calls vtable[1](a1->f38, &self->f38) -> self->f70; block 4 calls vtable[4](a1->f38, rdx|setne) with discarded result; blocks 11/13 call allocator vtable[1](allocator, size) from the global interface at gameData(0x1233E1A8).
- 0x1233E1A8 is an image RVA (ImageBase 0x140000000); the global allocator interface pointer is read via native::gameData<void*>(0x1233E1A8); allocation size = r12+0x28 (large, 32-byte aligned with backpointer at [aligned-8]) or r12+1 (small heap); sub_9bc830(size) is the OOM handler called on allocation failure.
- 0xF25C940 is an image RVA; the constant stored at self+0x00 is native::imageBase() + 0xF25C940 (a vtable pointer).
- Negative a2->f8 (js) calls sub_75720(0) then int3 (terminator path).
- Exact x64 signature: void* sub_56c82d0(void* self, void* a1, void* a2, void* a3) (rcx/rdx/r8/r9), returns self in RAX.
CLOSES? YES
