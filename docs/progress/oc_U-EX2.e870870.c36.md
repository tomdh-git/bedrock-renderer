## NEXT
DONE

# U-EX2.e870870.c36

## FILES
- docs/progress/oc_U-EX2.e870870.c36.md
- docs/functions/e870870.md (appended sections 'Chunk state (unit U-EX2.e870870.c36, chunk 0xe8733d9..0xe873405; part 37/48)' and 'Reversed source (complete) -- chunk c36 0xe8733d9..0xe873405')
- src/client/features/render/native/d3d12/sub_e870870_chunk_c36.cpp
- src/client/features/render/native/d3d12/sub_e870870_chunk_c36.h

## TOOL REQUESTS
None

## LIFTCHECK
```
LIFTCHECK OK 0xe870870 0xe8733d9..0xe873405
```

Coverage statement: chunk range 0xe8733d9..0xe873405 is fully cited (`// 0xe8733d9..0xe873405` beside the statements in sub_e870870_chunk_c36.cpp); the single call in the range is quoted verbatim as a plain line (`0xe8733ff  call 0xEEC6D80`) inside `#if 0`; the first instruction (`0xe8733d9  xorps xmm0,xmm0`) and last instruction (`0xe873404  nop`) of the range are quoted. `python tools/sigs/verify_oc.py docs/functions/e870870.md` reports claimed=171 match=171 mismatch=0 no-such-instr=0. `python tools/cppsyntax.py src/client/features/render/native/d3d12/sub_e870870_chunk_c36.cpp` reports OK (syntax). The chunk compiles against `ChunkState_e870870_c36` documented in docs/functions/e870870.md.

## UNRESOLVED CALL
none
CLOSES? YES
