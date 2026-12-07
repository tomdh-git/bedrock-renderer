## NEXT
DONE

## FILES
- docs/progress/oc_U-EX7.bb4c2e0.c17.md (this file)
- src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c17.h
- src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c17.cpp

## LIFTCHECK
Chunk c17 (0xbb4fa34..0xbb51230) lifted as static inline step function `sub_bb4c2e0_chunk_c17_step(ChunkState_bb4c2e0_c17&)` in src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c17.cpp. 

Coverage statement: The chunk range 0xbb4fa34..0xbb51230 (loop_header, 18/101) is fully cited. Every instruction in the range is represented in the step function with verbatim instruction quotes in the `#if 0` block. All calls in the range are quoted verbatim:
- `0xbb4faea  call qword ptr [0xF99FFA0]` (boundary_sub_eea6040)
- `0xbb511a6  call qword ptr [0xF99FFA0]` (boundary_sub_eea6040)
- `0xbb511c4  call 0xE935700` (sub_e935700, lift set)

First instruction: `0xbb4fa34  lea rax,[r12+0x240]`
Last instruction: `0xbb51230  mov rdi,[rdi]` (chunk boundary, next chunk starts at 0xbb51230)

The chunk implements the main render pass outer loop with nested iterations over render data structures. It loops back to 0xbb4fa34 via `jne 0xBB4FA34` at 0xbb51177, or falls through to next chunk at 0xbb51230.

## UNRESOLVED CALL
none

## CLOSES? YES