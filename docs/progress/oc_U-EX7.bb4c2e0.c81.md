## NEXT
DONE

## FILES
- created: src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c81.h
- created: src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c81.cpp
- changed: docs/functions/bb4c2e0.md (added 'Chunk state (unit c81, chunk 82/101)' and 'Reversed source (complete) — unit c81 chunk 0xbb5db31..0xbb5db37' sections)

## LIFTCHECK
Chunk range 0xbb5db31..0xbb5db37 (6 bytes, chunk 82/101) is fully cited:
- First instruction: `0xbb5db31  call 0x75B60` — quoted verbatim in .cpp #if 0 block and as inline comment.
- Last instruction: `0xbb5db36  nop` — quoted verbatim in .cpp #if 0 block and as inline comment.
- Every instruction in the range is translated into C++ (1 call + 1 nop = 2 statements).
- The single call target sub_75b60 is classified `stl` boundary (docs/data/native_boundary.tsv), called via boundary_sub_75b60 with the six live register arguments (rcx, rdx, r8, r9, xmm0, xmm1) matching the x64 ABI.
- Chunk state struct ChunkState_bb4c2e0_c81 declared with offsetof/static_assert layout constants in the header; step function `sub_bb4c2e0_chunk_c81_step` compiles against it (verified with cppsyntax.py).
- LIFT_FN registry entry present in the header.
- liftcheck --range applies to the assembled function; this chunk's coverage statement: whole range cited, calls quoted, first/last instruction quoted, no unresolved calls.

## UNRESOLVED CALL
none

CLOSES? YES
