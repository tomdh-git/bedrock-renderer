## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c09.h
- src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c09.cpp
- docs/functions/bb4c2e0.md

## LIFTCHECK
Chunk c09 (10/101) range 0xbb4de20..0xbb4f60e fully covered:
- Every instruction in the range cited in the source with `// 0xRVA..0xRVA` comments (first: `0xbb4de20  test al,2`, last: `0xbb4f605  cmp rdx,0x1000`)
- All calls in range quoted verbatim in `#if 0` block: sub_bb66e20, sub_e935700 (5x), sub_a78940 (2x), sub_e93b480, sub_56894c0, sub_eec6de0 (3x), sub_5689800, sub_76a8a0 (2x), sub_655cea0, sub_eec6ec0, sub_56a01f0; boundary sub_eea6040 via `call qword ptr [0xF99FFA0]` (15x)
- All targets are lift-set functions or boundary entries (docs/data/native_boundary.tsv); no unresolved calls
- Fall-through to next chunk (0xbb4f60e) represented as ExitKind::Fallthrough_C10 with rax_out/rcx_out; error/overflow exits as dedicated enum outcomes
- No stubs, skipped branches, null guards, or SEH not in the original

## UNRESOLVED CALL
none

## COVERAGE STATEMENT
Chunk c09 (0xbb4de20..0xbb4f60e) fully lifted to src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c09.cpp with ChunkState_bb4c2e0_c09 in the header; correct types (void* pointers, std::uintptr_t integers, frame_slot helpers); all instructions cited, all calls resolved, same reads/writes/calls in same order, same return. State and reversed source sections appended to docs/functions/bb4c2e0.md.

CLOSES? YES
