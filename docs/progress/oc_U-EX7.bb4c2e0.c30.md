## NEXT
DONE

Chunk 31/101 (unit c30) range 0xbb55b9c..0xbb55c92 is lifted, compiles, and the gate passes.

## FILES
- src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c30.cpp (rewritten: marker LIFT 0xbb4c2e0 size 0x118c4; CHUNK 0xbb55b9c..0xbb55c92; full step body; all 49 instructions quoted verbatim in #if 0)
- src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c30.h (rewritten: ChunkState_bb4c2e0_c30, frame/slot constants, static_asserts, sub_e935700 declaration)
- docs/functions/bb4c2e0.md (appended sections '## Chunk state (unit c30)' and '## Reversed source (complete) - unit c30')
- docs/progress/oc_U-EX7.bb4c2e0.c30.md (this result file)

## LIFTCHECK
Coverage statement (CHUNK item): every instruction of 0xbb55b9c..0xbb55c92 is inside the cited range 0xbb55b9c..0xbb55c92 in the chunk source; both calls in the range are quoted verbatim as `0xbb55bf9  call 0xE935700` and `0xbb55c3e  call 0xE935700`; the first instruction (`0xbb55b9c  mov qword ptr [rbp+0x650],0`) and last instruction (`0xbb55c8d  jmp 0xBB54B70`) are quoted.

Commands run and exact output:
```
python tools/sigs/liftcheck.py --range 0xbb4c2e0 0xbb55b9c 0xbb55c92
LIFTCHECK OK 0xbb4c2e0 0xbb55b9c..0xbb55c92

python tools/cppsyntax.py src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c30.cpp
src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c30.cpp: OK (syntax)

python tools/ctx/gate.py 0xbb4c2e0.c30
GATE OK 0xBB4C2E0.c30
```

## UNRESOLVED CALL
none (both calls target sub_e935700, classified lift in docs/data/native_functions.tsv and docs/data/native_boundary.tsv)

CLOSES? YES
