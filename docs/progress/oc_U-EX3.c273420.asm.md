## NEXT
DONE

## FILES
- src/client/features/render/native/dragon/sub_c273420.h (rewritten: ChunkStateBase register file + layout asserts, step declarations, ABI signature)
- src/client/features/render/native/dragon/sub_c273420.cpp (assembly: one function, real 0x35A8 frame, rbp=frame+0x80, step order c00..c06; call-quote blocks untouched)
- src/client/features/render/native/dragon/sub_c273420_chunk0.cpp (step_c273420_c00 wrapper added, include of sub_c273420.h)
- src/client/features/render/native/dragon/sub_c273420_chunk1.cpp (step_c273420_c01 wrapper added)
- src/client/features/render/native/dragon/sub_c273420_chunk1.h (deduplicated constants/call decls; includes chunk0.h once; no redefinition)
- src/client/features/render/native/dragon/sub_c273420_chunk2.cpp (step_c273420_c02 wrapper added)
- src/client/features/render/native/dragon/sub_c273420_chunk3.cpp (step_c273420_c03 wrapper added)
- src/client/features/render/native/dragon/sub_c273420_chunk4.cpp (step_c273420_c04 wrapper added)
- src/client/features/render/native/dragon/sub_c273420_chunk6.cpp (step_c273420_c06 wrapper added)
- docs/functions/c273420.md (Chunk state sections removed; whole-function assembly section added under 'Reversed source (complete)')
- docs/progress/oc_U-EX3.c273420.asm.md (this file)

## LIFTCHECK
LIFTCHECK OK 0xc273420

## UNRESOLVED CALL
none

CLOSES? YES
