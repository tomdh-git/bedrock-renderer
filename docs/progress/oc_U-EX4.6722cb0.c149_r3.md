## NEXT
DONE — Unit X4.6722cb0.c149 (chunk 150/207, range 0x6728fd1..0x6728fde): rewrote the mis-attributed files from earlier attempts into src/client/features/render/native/framebuilder/sub_6722cb0_c149.{h,cpp}; static inline step sub_6722cb0_chunk_c149 calls native::sub_6760e60(void*, void*) with (r14+0x6A8, live-in rdx); dossier docs/functions/6722cb0.md extended with 'Chunk state (unit c149)' and 'Reversed source (complete) - unit c149'; cppsyntax OK; liftcheck --range OK; full-function gate not applicable (chunk item). CLOSES? YES.
## FILES
src/client/features/render/native/framebuilder/sub_6722cb0_c149.h — rewritten (layout constants, ChunkState_6722cb0_c149, static_asserts, step signature, forward declaration of native::sub_6760e60, LIFT_FN)
src/client/features/render/native/framebuilder/sub_6722cb0_c149.cpp — rewritten (chunk 0x6728fd1..0x6728fde translation plus verbatim call quote in an #if 0 block)
docs/functions/6722cb0.md — appended (## Chunk state (unit c149), ## Reversed source (complete) - unit c149)
docs/progress/oc_U-EX4.6722cb0.c149.md — this result file
## LIFTCHECK
LIFTCHECK OK 0x6722cb0 0x6728fd1..0x6728fde
(run: python tools/sigs/liftcheck.py --range 0x6722cb0 0x6728fd1 0x6728fde)
## UNRESOLVED CALL
none — the range contains exactly one call (0x6728fd8 call 0x6760E60); 0x6760e60 is listed in the function row's callees_in_set, so it is called through its native symbol native::sub_6760e60(void*, void*), forward-declared in sub_6722cb0_c149.h. No boundary calls, no data-slot indirect calls, no unresolved calls in the range.
CLOSES? YES
