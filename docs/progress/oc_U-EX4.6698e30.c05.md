## NEXT
DONE — U-EX4.6698e30.c05 lifted chunk 0x669d983..0x669e78d.

## FILES
- src/client/features/render/native/framebuilder/ItemInHandExtractor_chunk_c05.cpp
- src/client/features/render/native/framebuilder/ItemInHandExtractor_chunk_c05.h
- docs/functions/6698e30.md
- docs/progress/oc_U-EX4.6698e30.c05.md

## LIFTCHECK
command: `python tools/sigs/liftcheck.py --range 0x6698e30 0x669d983 0x669e78d`

output:
```
LIFTCHECK OK 0x6698e30 0x669d983..0x669e78d
```

Coverage statement: every instruction of 0x669d983..0x669e78d is cited as a `// 0xADDR  instr` line in `ItemInHandExtractor_chunk_c05.cpp`; first instruction `0x669d983  lea rcx,[0x129F88A0]` and last instruction `0x669e788  jmp 0x6699014` are quoted. All 100 calls in the range are quoted verbatim as plain `0xRVA  call 0xTARGET` lines in the `#if 0` block. The chunk compiles against the declared `LiveState` chunk state.

## UNRESOLVED CALL
none

CLOSES? YES
