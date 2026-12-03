## NEXT
DONE

## FILES
- docs/progress/oc_U-EX2.e870870.c16.md
- docs/functions/e870870.md (appended sections 'Chunk state (unit U-EX2.e870870.c16, chunk 0xe8730f4..0xe87311f; part 17/48)' and 'Reversed source (complete) -- chunk c16 0xe8730f4..0xe87311f')
- src/client/features/render/native/d3d12/sub_e870870_chunk_c16.h (new)
- src/client/features/render/native/d3d12/sub_e870870_chunk_c16.cpp (new)

## LIFTCHECK
```
LIFTCHECK OK 0xe870870 0xe8730f4..0xe87311f
```
(also: `python tools/cppsyntax.py src/client/features/render/native/d3d12/sub_e870870_chunk_c16.cpp` -> `sub_e870870_chunk_c16.cpp: OK (syntax)`)

Coverage statement: range 0xe8730f4..0xe87311f is fully cited in the chunk source (marker `// CHUNK 0xe8730f4..0xe87311f`); all seven instructions are translated (`0xe8730f4 xorps xmm0,xmm0`, `0xe8730f7 movups [rbp+0x1C8],xmm0`, `0xe8730fe lea rax,[0xF08E738]`, `0xe873105 mov [rbp+0x1C0],rax`, `0xe87310c lea rdx,[0xFB3B080]`, `0xe873113 lea rcx,[rbp+0x1C0]`, `0xe87311a call 0xEEC6D80`); the only call is quoted verbatim.

## UNRESOLVED CALL
none

CLOSES? YES
