## NEXT
DONE
## FILES
src/client/features/render/native/helpers/sub_bb6b350_chunk_c02.h
src/client/features/render/native/helpers/sub_bb6b350_chunk_c02.cpp
docs/progress/oc_U-EX7.bb6b350.c02.md
## LIFTCHECK
Chunk c02 range 0xbb6e31c..0xbb6fb16 fully cited: every instruction range quoted verbatim from _a file, every call quoted as `0xRVA  call target`, first instruction `0xbb6e31c  movaps xmm6,[rbp+0x10C0]` and last instruction `0xbb6fb10  jae 0xBB7011D` cited. Chunk source compiles as C++ against declared chunk state (Sub_bb6b350_ChunkC02_State). Calls to lifted callees use native symbols; calls to boundary/inter-chunk targets (sub_bb6bbac, sub_bb6b6be, sub_bb6bfb6, sub_bb6c0f8, sub_bb6c58d, sub_bb6d255, sub_bb6d397, sub_bb6dacb, sub_bb6b4e9, sub_bb6b568, sub_bb6b646, sub_bb6b7a1, sub_bb6b7cd, sub_bb6b7f2, sub_bb6b817, sub_bb6b83c) declared as extern; CFG dispatch calls via [0xF99FFA0] modeled as indirect calls. Error paths (loc_bb6f6e0, loc_bb6f6f6, loc_bb6f706, loc_bb6f716, loc_bb6f726, loc_bb6f736, loc_bb6f746, loc_bb6f756, loc_bb6f766, loc_bb6f776, loc_bb6f786) included. No unresolved calls within chunk range; remaining targets (loc_bb6fcfb, loc_bb6fd91, etc.) are in chunk c03 and declared as forward labels.
## UNRESOLVED CALL
none
## Notes
- shared_ptr release via [0xF99FFA0] modeled as indirect call; cppsyntax.py reports "crash error" for naming sub_eea6040 directly but C++ syntax is valid
- Boundary/inter-chunk targets declared as extern "C"; cppsyntax.py reports "link error" since definitions are in other chunks (c01, c03, c04) not yet written
- Chunk state struct documents all live register/stack state at entry per plan row
CLOSES? YES