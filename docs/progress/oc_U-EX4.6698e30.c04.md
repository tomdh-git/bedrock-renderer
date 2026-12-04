## NEXT
DONE — U-EX4.6698e30.c04 lifted chunk 0x669cc4b..0x669d983.

## FILES
- src/client/features/render/native/framebuilder/ItemInHandExtractor_chunk_c04.cpp
- src/client/features/render/native/framebuilder/ItemInHandExtractor_chunk_c04.h
- docs/functions/6698e30.md
- docs/progress/oc_U-EX4.6698e30.c04.md

## LIFTCHECK
command: `python tools/sigs/liftcheck.py --range 0x6698e30 0x669cc4b 0x669d983`

output:
```
LIFTCHECK OK 0x6698e30 0x669cc4b..0x669d983
```

Coverage statement: every instruction of 0x669cc4b..0x669d983 is cited as a `// 0xADDR  instr` line in `ItemInHandExtractor_chunk_c04.cpp`; first instruction `0x669cc4b  lea rcx,[0x129F8590]` and last instruction `0x669d97e  jmp 0x6698FCA` are quoted. All 83 calls in the range are quoted verbatim as plain `0xRVA  call 0xTARGET` lines in the `#if 0` block. The chunk compiles in `python tools/cppsyntax.py` against the declared `LiveState` chunk state.

## UNRESOLVED CALL
none

CLOSES? YES
