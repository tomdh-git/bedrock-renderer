## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c93.h
src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c93.cpp
src/client/features/render/native/helpers/sub_bb4c2e0.h
docs/functions/bb4c2e0.md

## LIFTCHECK
Chunk range 0xbb5db79..0xbb5db7f fully covered:
- Instructions: `0xbb5db79  call 0x75B60`, `0xbb5db7e  nop`
- Both instructions cited in source with `// 0xbb5db79..0xbb5db7f` range comment
- Call quoted verbatim as `0xbb5db79  call 0x75B60` in `#if 0` block
- Call target sub_75b60 (0x75b60) is classified `stl` boundary in docs/data/native_boundary.tsv, called via `boundary_sub_75b60` wrapper
- Chunk state struct `ChunkState_bb4c2e0_c93` with 6 live registers (rcx, rdx, r8, r9, xmm0, xmm1) matches TSV live-state
- Static asserts verify layout (offsets 0x00, 0x08, 0x10, 0x18, 0x20, 0x30; sizeof 0x40)
- Step function `sub_bb4c2e0_chunk_c93_step` declared in header, defined in .cpp
- Registry entry `LIFT_FN(sub_bb4c2e0, ...)` present in header

## UNRESOLVED CALL
none

CLOSES? YES