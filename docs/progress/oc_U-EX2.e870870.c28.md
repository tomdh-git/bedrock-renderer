## NEXT
DONE chunk c28 0xe873303..0xe87332f lifted, cited, quoted; cppsyntax OK; liftcheck --range OK.

## FILES
- src/client/features/render/native/d3d12/sub_e870870_chunk_c28.cpp (new)
- src/client/features/render/native/d3d12/sub_e870870_chunk_c28.h (new)
- docs/functions/e870870.md (extended: sections 'Chunk state (chunk c28 ...)' and 'Reversed source (complete) -- chunk c28 0xe873303..0xe87332f')
- docs/progress/oc_U-EX2.e870870.c28.md (this file)

## LIFTCHECK
```
LIFTCHECK OK 0xe870870 0xe873303..0xe87332f
```

Coverage statement: every instruction of 0xe873303..0xe87332f is cited in the chunk source under `// 0xe873303..0xe87332f` and translated in `chunk_e870870_c28_step` (8 instructions): xorps, movups, lea rax, mov [rbp+0x340], lea rdx, lea rcx, call, nop. First instruction `0xe873303  xorps xmm0,xmm0` and last instruction `0xe87332e  nop` are quoted verbatim in the `#if 0` block of the .cpp and in the dossier; the single call is quoted verbatim as `0xe873329  call 0xEEC6D80` and is made through the lift-classified native symbol `sub_eec6d80` (`_CxxThrowException`, noreturn), with rcx = &state->local_340 (frame [rbp+0x340]) and rdx = imageBase()+0xFB3B080. Syntax check: `python tools/cppsyntax.py src/client/features/render/native/d3d12/sub_e870870_chunk_c28.cpp` -> `src/client/features/render/native/d3d12/sub_e870870_chunk_c28.cpp: OK (syntax)`.

## UNRESOLVED CALL
none

## TOOL REQUESTS
None

CLOSES? YES
