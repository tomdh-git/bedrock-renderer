## NEXT
DONE — sub_68b9bf0 (0x68b9bf0..0x68bb6fb, size 0x1b0b) lifted: chunk sources sub_68b9bf0_chunk_c00.cpp [0x68b9bf0..0x68ba77b) and sub_68b9bf0_chunk_c01.cpp [0x68ba77b..0x68bb6fb) joined into one function src/client/features/render/native/helpers/sub_68b9bf0.cpp with first line `// LIFT 0x68b9bf0 size 0x1b0b 1.26.62.01 sub_68b9bf0`, real prologue (push rbp/r15/r14/r13/r12/rsi/rdi/rbx; sub rsp,0x108; lea rbp,[rsp+0x80]) preserved via the chunk state frame, all instruction ranges cited, every call quoted verbatim, LIFT_FN registry entry and layout static_assert present; dossier docs/functions/68b9bf0.md 'Reversed source (complete)' section finished with full verbatim call list.

## FILES
- created: src/client/features/render/native/helpers/sub_68b9bf0.cpp (joined chunk sources, non-chunk lift file)
- edited: docs/functions/68b9bf0.md (Reversed source (complete) section; verbatim call quotes)

## LIFTCHECK
LIFTCHECK OK 0x68b9bf0

## UNRESOLVED CALL
0xEEC59E0 at 0x68bb6bc `call 0xEEC59E0` — callee is not in the function row's lift-set callees (0x75740,0x75b60,0x2844d0,0x9bc830,0xa89240,0x68c7720,0x68c7860,0x68ca110,0x68cad30) and is not confirmed in docs/data/native_boundary.tsv; left as a forward-declared direct call, no wrapper invented (per hard rule). All other calls target lift-set native symbols or the allocator vtable[1] slot via imageBase()+0x1233E1A8 (0xF99FFA0 is a CFG guard, not the callee).

CLOSES? YES
