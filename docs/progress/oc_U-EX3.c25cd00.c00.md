## NEXT
DONE

## FILES
- src/client/features/render/native/dragon/sub_c25cd00.cpp (new)
- src/client/features/render/native/dragon/sub_c25cd00.h (new)
- docs/functions/c25cd00.md (extended: section 'Chunk state' added, section 'Reversed source (complete)' replaced for chunk c00)
- docs/progress/oc_U-EX3.c25cd00.c00.md (this result file)

## LIFTCHECK
Command: `python tools/sigs/liftcheck.py --range 0xc25cd00 0xc25cd00 0xc25cd80`
Output:
```
LIFTCHECK OK 0xc25cd00 0xc25cd00..0xc25cd80
```

Coverage statement: chunk c00 range `0xc25cd00..0xc25cd80` is fully cited in
`src/client/features/render/native/dragon/sub_c25cd00.cpp` by 23 contiguous
`// 0x..0x..` ranges covering all 30 instructions; first instruction
`0xc25cd00  push rbp`, last instruction `0xc25cd7e  xchg ax,ax`. The range
contains no `call` instruction, so no call quote is required. The source also
passes `python tools/cppsyntax.py src/client/features/render/native/dragon/sub_c25cd00.cpp`
(`OK (syntax)`).

## UNRESOLVED CALL
none (chunk c00 `0xc25cd00..0xc25cd80` contains no call instruction)

CLOSES? YES
