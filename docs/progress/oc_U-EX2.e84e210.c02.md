## NEXT
DONE — chunk 3/6 lifted, syntax-checked and LIFTCHECK OK.

## FILES
- src/client/features/render/native/d3d12/sub_e84e210_chunk_c02.h (new)
- src/client/features/render/native/d3d12/sub_e84e210_chunk_c02.cpp (new)
- docs/functions/e84e210.md (extended: '## Chunk state' + '### Handoff to chunk c03' + '### Chunk 3/6: records 0..20 and the walk head (0xe84ff63..0xe851763)')
- docs/progress/oc_U-EX2.e84e210.c02.md (this file)
- docs/progress/_c02_listing.txt (analysis dump of the chunk range, kept per brief rule)

## LIFTCHECK
```
LIFTCHECK OK 0xe84e210 0xe84ff63..0xe851763
```

Coverage statement (chunk): the range 0xe84ff63..0xe851763 is covered by the 21 cited block ranges
(`0xe84ff63..0xe850083`, `0xe850083..0xe8501b3`, `0xe8501b3..0xe8502e3`, `0xe8502e3..0xe85042a`,
`0xe85042a..0xe850553`, `0xe850553..0xe850673`, `0xe850673..0xe850793`, `0xe850793..0xe8508b3`,
`0xe8508b3..0xe8509d3`, `0xe8509d3..0xe850af3`, `0xe850af3..0xe850c13`, `0xe850c13..0xe850d43`,
`0xe850d43..0xe850e63`, `0xe850e63..0xe850f83`, `0xe850f83..0xe8510a3`, `0xe8510a3..0xe8511c3`,
`0xe8511c3..0xe8512e3`, `0xe8512e3..0xe851413`, `0xe851413..0xe851533`, `0xe851533..0xe851653`,
`0xe851653..0xe851763`); every one of the 42 `call` instructions in the range is quoted verbatim in the
`#if 0` block, and the range's first instruction `0xe84ff63  mov [rbp+0x548],rcx` and last instruction
`0xe85175f  cmp rcx,0xB7FFF` are both quoted. The chunk ends three bytes inside that 7-byte `cmp`, so the
step stores the comparison outcome (`chain_pending`) and the walk exit reason (`exit`) for chunk c03; the
chain body 0xe851720..0xe85175f is exposed as `sub_e84e210_chunk_c02_chain`. Calls go only to
0xE83ABB0 and 0xBC5F110 (both lift-set, forward-declared as native symbols). The chunk source
(`sub_e84e210_chunk_c02.cpp`) was syntax-checked with `python tools/cppsyntax.py` -> OK.

## UNRESOLVED CALL
none

CLOSES? YES
