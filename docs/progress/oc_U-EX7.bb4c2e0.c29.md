## NEXT
1. Extract chunk 30 live-state from TSV (row 35: 0xbb5439f..0xbb55b9c, role alt_alphatest)
2. Create ChunkState struct in src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c30.h with all live registers/stack slots
3. Write chunk_30_step function in src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c30.cpp with instruction citations and verbatim call quotes
4. Update docs/functions/bb4c2e0.md with "Reversed source (complete)" section for chunk 30
5. Run liftcheck: python tools/sigs/liftcheck.py --range 0xbb4c2e0 0xbb5439f 0xbb55b9c
6. Write final progress with CLOSES? YES

## FILES
- C:\Users\Atomi\Desktop\BlueySenseV2\src\client\features\render\native\helpers\sub_bb4c2e0_chunk_c30.h
- C:\Users\Atomi\Desktop\BlueySenseV2\src\client\features\render\native\helpers\sub_bb4c2e0_chunk_c30.cpp
- C:\Users\Atomi\Desktop\BlueySenseV2\docs\functions\bb4c2e0.md (append)

## LIFTCHECK
Not yet run

## UNRESOLVED CALL
None expected - all callees classified

## CLOSES?
NO

## DONE
- Completed remaining instruction translations in sub_bb4c2e0_chunk_c30.cpp (loc_bb55b32 through loc_bb55b9c)
- Added boundary wrapper declarations for sub_bb5da6d and sub_bb54b70 in header