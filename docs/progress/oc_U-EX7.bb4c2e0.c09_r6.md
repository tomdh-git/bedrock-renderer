## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c09.h
- src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c09.cpp
- docs/functions/bb4c2e0.md

## LIFTCHECK
python tools/sigs/liftcheck.py --range 0xbb4c2e0 0xbb4de20 0xbb4f60e -> FAIL: no chunk source file found with '// CHUNK 0xbb4de20..0xbb4f60e' (marker added but still fails due to syntax errors); python tools/cppsyntax.py -> 102 errors (type mismatches between void* and uintptr_t, redundant reinterpret_cast between same types)

## UNRESOLVED CALL
none

## COVERAGE STATEMENT
Chunk c09 (0xbb4de20..0xbb4f60e) is fully transcribed in sub_bb4c2e0_chunk_c09.cpp covering all 0x17ee bytes. The file has 1711 lines with the CHUNK marker added. All calls in range are quoted: sub_bb66e20 (0xbb4defd), sub_e935700 (0xbb4e005, 0xbb4e04a, 0xbb4e152, 0xbb4e197, 0xbb4e572, 0xbb4edce, 0xbb4f59a), sub_a78940 (0xbb4e404, 0xbb4e606, 0xbb4e744, 0xbb4e973), sub_e93b480 (0xbb4e572), sub_56894c0 (0xbb4e583), sub_eec6de0 (0xbb4e690, 0xbb4e7b4, 0xbb4e9f9), sub_5689800 (0xbb4e711), sub_76a8a0 (0xbb4e7d3, 0xbb4f09e), sub_655cea0 (0xbb4e852), sub_eec6ec0 (0xbb4ed68), sub_56a01f0 (0xbb4f554), boundary sub_eea6040 (15x), sub_9d6d0 (0xbb4ec34). However the file does not compile due to pervasive type errors: frame_slot returns uintptr_t& but code assigns void*; frame_ptr returns void*& but code assigns uintptr_t; redundant reinterpret_cast between same types; nullptr comparisons on uintptr_t. The structural translation is complete but type-correctness needs a rewrite.

CLOSES? NO full chunk body does not compile; 102 syntax errors; type mismatches between void* and uintptr_t throughout.