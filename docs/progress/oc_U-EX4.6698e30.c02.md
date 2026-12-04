## NEXT
DONE

## FILES
- `src/client/features/render/native/framebuilder/ItemInHandExtractor_chunk_c02.h` (rewritten: layout constants, `Xmm16`, `LiveState` with full `alignas(16) uint8_t frame[0x2158]`, static_asserts, exact-ABI callee declarations, `chunk_c02` signature)
- `src/client/features/render/native/framebuilder/ItemInHandExtractor_chunk_c02.cpp` (rewritten: full translation of 0x669b4b9..0x669c2a6, verbatim call quotes, `LIFT_FN` registry entry)
- `docs/functions/6698e30.md` (appended `## Chunk state for 0x669b4b9..0x669c2a6 (ItemInHand extractor c02)` and `## Reversed source (complete)`)
- `docs/progress/oc_U-EX4.6698e30.c02.md` (this file)

## LIFTCHECK
```
python tools/sigs/liftcheck.py --range 0x6698e30 0x669b4b9 0x669c2a6
LIFTCHECK OK 0x6698e30 0x669b4b9..0x669c2a6
```

`python tools/sigs/verify_oc.py src/client/features/render/native/framebuilder/ItemInHandExtractor_chunk_c02.cpp`:
```
claimed=46 match=46 mismatch=0 no-such-instr=0
```

`python tools/cppsyntax.py src/client/features/render/native/framebuilder/ItemInHandExtractor_chunk_c02.cpp`:
```
OK (syntax)
```

## UNRESOLVED CALL
none

CLOSES? YES
