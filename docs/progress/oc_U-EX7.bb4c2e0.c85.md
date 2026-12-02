## NEXT
DONE

## FILES
- docs/progress/oc_U-EX7.bb4c2e0.c85.md (created — this result file)
- src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c85.h (created — chunk state struct + static_asserts + boundary forward declaration + LIFT_FN registry entry)
- src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c85.cpp (created — step function for range 0xbb5db49..0xbb5db4f with verbatim call quotes)
- docs/functions/bb4c2e0.md (changed — appended "Chunk state (unit c85, chunk 86/101)" and "Reversed source (complete) — unit c85 chunk 0xbb5db49..0xbb5db4f" sections)

## LIFTCHECK
LIFTCHECK OK 0xbb4c2e0 0xbb5db49..0xbb5db4f

## UNRESOLVED CALL
none — the range's single call `0xbb5db49  call 0x75B60` targets sub_75b60, class `stl` in docs/data/native_boundary.tsv, called via the boundary wrapper `boundary_sub_75b60(state.rcx, state.rdx, state.r8, state.r9, state.xmm0, state.xmm1)` declared in sub_bb4c2e0_chunk_c85.h.

CLOSES? YES
