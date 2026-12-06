## NEXT
DONE

## FILES
- src/client/features/render/native/framebuilder/RenderChunkFogAlpha_draw_builder_c02.cpp
- src/client/features/render/native/framebuilder/RenderChunkFogAlpha_draw_builder_c02.h
- docs/functions/670b6e0.md
- docs/progress/oc_U-EX4.670b6e0.c02.md

## LIFTCHECK
```
LIFTCHECK OK 0x670b6e0 0x670de58..0x670f5c4
```

Coverage statement for chunk 0x670de58..0x670f5c4:
- Every instruction in the range is cited by a `// 0xSTART..0xEND` block in
  RenderChunkFogAlpha_draw_builder_c02.cpp (blocks A..CQ, contiguous from
  0x670de58 to 0x670f5be, ending exactly at 0x670f5c4).
- Every call in the range is quoted verbatim in the source's `#if 0` block
  (130 call lines, including each `call qword ptr [0xF99FFA0]` guard line).
- The first instruction `0x670de58  inc rdx` and the last instruction
  `0x670f5be  je 0x670F838` are both quoted verbatim.
- The chunk source is `native::framebuilder::chunk_c02(LiveStateC02&)`, a
  static step function whose live state is documented in
  docs/functions/670b6e0.md section `Chunk state - chunk 3`.

## UNRESOLVED CALL
none

CLOSES? YES
