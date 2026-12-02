## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c62.h
src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c62.cpp
docs/functions/bb4c2e0.md

## LIFTCHECK
LIFTCHECK OK 0xbb4c2e0 0xbb5dabf..0xbb5dac5

Coverage statement: The chunk range 0xbb5dabf..0xbb5dac5 (6 bytes) contains exactly two instructions:
- 0xbb5dabf  call 0x75720
- 0xbb5dac4  nop

Both instructions are cited in the source with address ranges. The call is quoted verbatim in the `#if 0` block. The call target sub_75720 (0x75720) is classified as STL boundary and called via the boundary wrapper `boundary_sub_75720` with 6 live register arguments (rcx, rdx, r8, r9, xmm0, xmm1) matching the chunk's live state. The nop falls through to the next chunk. No instructions are skipped.

## UNRESOLVED CALL
none

CLOSES? YES