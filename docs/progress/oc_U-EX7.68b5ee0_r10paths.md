## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_68b5ee0.h
- src/client/features/render/native/helpers/sub_68b5ee0.cpp

## LIFTCHECK
GATE OK 0x68B5EE0, LIFTCHECK OK 0x68b5ee0

## UNRESOLVED CALL
0x32cb4a0 (caller 0x68b5f9a, 0x68b606a), 0x68b4fc0 (caller 0x68b6268) - neither in native_functions.tsv nor native_boundary.tsv. Called directly via native::imageBase() + RVA.

## DECISIONS
- Function signature: uintptr_t sub_68b5ee0(sub_68b5ee0_rcx* self, sub_68b5ee0_rdx* a1, sub_68b5ee0_r8* a2, sub_68b5ee0_r9* a3); returns self (rcx)
- sub_eec75a0 = floorf via native::sub_eec75a0(float)
- Indirect allocator calls via gameData<void*>(0x1233E1A8)->vtable[1](g, size)
- sub_9bc830 boundary allocator via native::imageBase() + 0x9BC830
- Vtable pointers stored via native::gameData<uintptr_t>(addr)
- Return value = self (rcx/a0)

## CLOSES? YES
