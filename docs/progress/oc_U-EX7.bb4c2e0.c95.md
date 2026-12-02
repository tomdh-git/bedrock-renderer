## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c95.h
src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c95.cpp

## LIFTCHECK
LIFTCHECK OK 0xbb4c2e0 0xbb5db85..0xbb5db8b

## UNRESOLVED CALL
none

## VERIFICATION
Range 0xbb5db85..0xbb5db8b (6 bytes) fully cited:
- 0xbb5db85..0xbb5db8a: `call 0x75B60` (sub_75b60, STL boundary, via boundary_sub_75b60)
- 0xbb5db8a..0xbb5db8b: `nop`

Verbatim quotes in sub_bb4c2e0_chunk_c95.cpp `#if 0` block:
```
0xbb5db85  call 0x75B60
0xbb5db8a  nop
```

Callee: sub_75b60 (0x75b60) — classified `stl` boundary (docs/data/native_boundary.tsv), called via `boundary_sub_75b60` wrapper. No unresolved calls.

Chunk state struct `ChunkState_bb4c2e0_c95` in sub_bb4c2e0_chunk_c95.h with static_asserts for layout (offsets 0x00, 0x08, 0x10, 0x18, 0x20, 0x30; size 0x40). Step function `sub_bb4c2e0_chunk_c95_step` in sub_bb4c2e0_chunk_c95.cpp.

CLOSES? YES