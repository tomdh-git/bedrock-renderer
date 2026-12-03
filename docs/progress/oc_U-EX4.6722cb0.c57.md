## NEXT
DONE

## DONE
Chunk 58/207 of sub_6722cb0 (RenderChunkFogAlpha draw-builder), range 0x6725e8e..0x6725ea5,
lifted as `sub_6722cb0_chunk_c57` (ChunkState_6722cb0_c57, 0x58 bytes) in the new files
src/client/features/render/native/framebuilder/sub_6722cb0_c57.cpp/.h, dossier extended with
the chunk-state and reversed-source sections. All five instructions of the range translated
(lea rcx,[r15+0x768] / mov rdx,rdi / lea r8,[rbp+0x5A8] / call 0x6760710 / nop); the call goes
to lift-set callee 0x6760710 (docs/data/native_functions.tsv line 715, sub_6760710), quoted verbatim.
No memory read/write in the range; no skipped branches; rsp not part of the passed state.

## FILES
- docs/progress/oc_U-EX4.6722cb0.c57.md (this file)
- docs/functions/6722cb0.md (extended: chunk 58/207 'Chunk state' + 'Reversed source (complete)')
- src/client/features/render/native/framebuilder/sub_6722cb0_c57.cpp (new)
- src/client/features/render/native/framebuilder/sub_6722cb0_c57.h (new)

## LIFTCHECK
LIFTCHECK OK 0x6722cb0 0x6725e8e..0x6725ea5

(also: python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_6722cb0_c57.cpp
-> "src/client/features/render/native/framebuilder/sub_6722cb0_c57.cpp: OK (syntax)")

## UNRESOLVED CALL
none

## TOOL REQUESTS
None

CLOSES? YES
