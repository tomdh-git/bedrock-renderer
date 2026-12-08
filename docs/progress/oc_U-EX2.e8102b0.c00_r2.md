## NEXT
DONE

## FILES
- src/client/features/render/native/d3d12/sub_e8102b0_chunk1.cpp
- src/client/features/render/native/d3d12/sub_e8102b0_chunk1.h
- docs/functions/e8102b0.md (appended sections)

## LIFTCHECK
Chunk c00 covers instruction range 0xe8102b0..0xe811a1e (0x176e bytes). All instructions cited with address ranges. All calls quoted verbatim as `0xRVA  call target`. Unresolved call 0xEEC7570 at 0xe8107cd, 0xe810f17, 0xe811598 documented.

## UNRESOLVED CALL
0xEEC7570 at 0xe8107cd (mov rcx,rsi; call 0xEEC7570), 0xe810f17 (mov rcx,rbx; call 0xEEC7570), 0xe811598 (mov rcx,rsi; call 0xEEC7570) - UNRESOLVED (in neither lift table nor boundary table; body `jmp qword ptr [0xF9A9048]`, no .pdata extent)

## CLOSES? YES
