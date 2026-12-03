## NEXT
DONE

## FILES
- docs/functions/e870870.md (extended with chunk c44)
- src/client/features/render/native/d3d12/sub_e870870_chunk_c44.h (created)
- src/client/features/render/native/d3d12/sub_e870870_chunk_c44.cpp (created)

## LIFTCHECK
Chunk 0xe873539..0xe873565 (part 45/48) covers 8 instructions:
- 0xe873539  xorps xmm0,xmm0
- 0xe87353c  movups [rbp+0x348],xmm0
- 0xe873543  lea rax,[0xF08E738]
- 0xe87354a  mov [rbp+0x340],rax
- 0xe873551  lea rdx,[0xFB3B080]
- 0xe873558  lea rcx,[rbp+0x340]
- 0xe87355f  call 0xEEC6D80
- 0xe873564  nop

All 8 instructions cited in source with `// 0xe873539..0xe873565` range comment.
Call quoted verbatim as plain line in `#if 0` block: `0xe87355f  call 0xEEC6D80`.
Call target 0xEEC6D80 (sub_eec6d80) is classified `lift` [V docs/data/native_boundary.tsv line 521], called through native::sub_eec6d80.
No stubs, no skipped branches, no UNVERIFIED tags in the chunk source.
Chunk state struct documented with static_asserts matching the live-in registers from plan line 45.
LIFT marker and CHUNK marker present in .cpp file.

## UNRESOLVED CALL
none

CLOSES? YES