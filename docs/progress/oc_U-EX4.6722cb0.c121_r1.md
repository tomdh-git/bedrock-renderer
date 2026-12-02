## NEXT
DONE

## FILES
src/client/features/render/native/framebuilder/sub_6722cb0_c121.h
src/client/features/render/native/framebuilder/sub_6722cb0_c121.cpp
docs/functions/6722cb0.md

## LIFTCHECK
Chunk 122/207 (c121) range 0x67281d0..0x67281d9 (9 bytes, three instructions).
Coverage: All instructions in the range are cited verbatim from disassembly.
- First instruction: 0x67281d0  mov eax,[rax]
- Call in range: 0x67281d2  call qword ptr [0x8D4A038] (indirect via data slot 0x8D4A038, value at analysis time 0x8996d70 = sub_8996d70)
- Last instruction starting in range: 0x67281d8  mov eax,edi
All three instructions implemented in sub_6722cb0_chunk_c121 with correct register state transitions per ChunkState_6722cb0_c121.
Call target 0x8996d70 (sub_8996d70) via slot 0x8D4A038 is NOT in lift set (docs/functions/6722cb0.md Callees list) and NOT in native_boundary.tsv → UNRESOLVED CALL documented.

## UNRESOLVED CALL
0x67281d2  call qword ptr [0x8D4A038] -> target 0x8996d70 (sub_8996d70) via data slot 0x8D4A038; not in lift set (docs/functions/6722cb0.md Callees list) and not in docs/data/native_boundary.tsv.

## CLOSES? YES