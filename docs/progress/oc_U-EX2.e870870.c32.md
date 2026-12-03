## NEXT
DONE

## FILES
- src/client/features/render/native/d3d12/sub_e870870_chunk_c32.cpp (new)
- src/client/features/render/native/d3d12/sub_e870870_chunk_c32.h (new)
- docs/functions/e870870.md (extended: 'Chunk state (unit U-EX2.e870870.c32 ...)' and 'Reversed source (complete) -- chunk c32 0xe87334f..0xe87337b')
- docs/progress/oc_U-EX2.e870870.c32.md (this file)

## LIFTCHECK
Command: `python tools/sigs/liftcheck.py --range 0xe870870 0xe87334f 0xe87337b`
Output:
LIFTCHECK OK 0xe870870 0xe87334f..0xe87337b

Coverage statement for chunk 0xe87334f..0xe87337b (8 instructions, all cited):
- 0xe87334f  xorps xmm0,xmm0
- 0xe873352  movups [rbp+0x348],xmm0
- 0xe873359  lea rax,[0xF08E738]
- 0xe873360  mov [rbp+0x340],rax
- 0xe873367  lea rdx,[0xFB3B080]
- 0xe87336e  lea rcx,[rbp+0x340]
- 0xe873375  call 0xEEC6D80
- 0xe87337a  nop
First instruction quoted: `0xe87334f  xorps xmm0,xmm0`; last instruction quoted: `0xe87337a  nop` (range end 0xe87337b exclusive).
Call in range quoted verbatim: `0xe873375  call 0xEEC6D80` -> native::sub_eec6d80 (classification `lift`, docs/data/native_boundary.tsv line 521; _CxxThrowException, never returns).
verify_oc on docs/functions/e870870.md: claimed=136 match=136 mismatch=0 no-such-instr=0.
cppsyntax on sub_e870870_chunk_c32.cpp: OK (syntax).

## UNRESOLVED CALL
none

CLOSES? YES
