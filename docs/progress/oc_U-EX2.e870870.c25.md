## NEXT
DONE

## FILES
- src/client/features/render/native/d3d12/Chunk_e870870_c25.cpp (new)
- src/client/features/render/native/d3d12/Chunk_e870870_c25.h (new)
- docs/functions/e870870.md (appended 'Chunk state (unit U-EX2.e870870.c25 ...)' and 'Reversed source (complete) -- chunk c25 0xe87327f..0xe8732ab')
- docs/progress/oc_U-EX2.e870870.c25.md (this file)

## LIFTCHECK
LIFTCHECK OK 0xe870870 0xe87327f..0xe8732ab

Coverage statement (CHUNK item): the whole chunk range 0xe87327f..0xe8732ab is cited in the .cpp as `// 0xe87327f..0xe8732ab` beside the translated stores and call, and every instruction of the range is translated:
- 0xe87327f  xorps xmm0,xmm0
- 0xe873282  movups [rbp+0x348],xmm0
- 0xe873289  lea rax,[0xF08E738]
- 0xe873290  mov [rbp+0x340],rax
- 0xe873297  lea rdx,[0xFB3B080]
- 0xe87329e  lea rcx,[rbp+0x340]
- 0xe8732a5  call 0xEEC6D80
- 0xe8732aa  nop
The single call is quoted verbatim as `0xe8732a5  call 0xEEC6D80` (target 0xeec6d80 is `lift`, docs/data/native_boundary.tsv line 521, called as native::sub_eec6d80, noreturn). cppsyntax: `Chunk_e870870_c25.cpp: OK (syntax)`.

## UNRESOLVED CALL
none

CLOSES? YES
