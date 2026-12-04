## NEXT
DONE.

## FILES
- src/client/features/render/native/framebuilder/sub_66b2de0_c02.cpp (new)
- src/client/features/render/native/framebuilder/sub_66b2de0_c02.h (new)
- docs/functions/66b2de0.md (extended: 'Chunk state' and 'Chunk 3/6' under 'Reversed source (complete)')
- docs/progress/oc_U-EX4.66b2de0.c02.md (this file)

## LIFTCHECK
```
LIFTCHECK OK 0x66b2de0 0x66b4855..0x66b53ca
```

Coverage statement: the whole chunk range 0x66b4855..0x66b53ca is translated in
`sub_66b2de0_chunk_c02_step`, with every instruction range cited `// 0xA..0xB`
and all 30 `call` instructions quoted verbatim in the `#if 0` block. First and
last instructions quoted:

```text
0x66b4855  cmp byte ptr [rbp+0x538],3
0x66b53c4  mov [rbp+0x940],al
```

The chunk source compiles against `ChunkStateC02` (syntax check:
`src/client/features/render/native/framebuilder/sub_66b2de0_c02.cpp: OK (syntax)`).

## UNRESOLVED CALL
none

CLOSES? YES
