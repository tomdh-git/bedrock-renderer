## NEXT
DONE

## FILES
- src/client/features/render/native/d3d12/sub_e870870_chunk_c33.h
- src/client/features/render/native/d3d12/sub_e870870_chunk_c33.cpp
- docs/functions/e870870.md (extended with chunk c33 state and reversed source)

## LIFTCHECK
Chunk 0xe87337b..0xe8733a7 coverage:
- Every instruction in the range is cited: 0xe87337b..0xe8733a7 (8 instructions)
- Every call quoted verbatim: `0xe8733a1  call 0xEEC6D80`
- Calls in range: 1 call to 0xEEC6D80 (sub_eec6d80, classified `lift`, called via native::sub_eec6d80)
- First instruction quoted: `0xe87337b  xorps xmm0,xmm0`
- Last instruction quoted: `0xe8733a6  nop` (range end 0xe8733a7 exclusive)
- All ranges cited in source with `// 0xA..0xB` comments
- No stubs, no skipped branches, no UNVERIFIED in source

## UNRESOLVED CALL
none

## CLOSES? YES