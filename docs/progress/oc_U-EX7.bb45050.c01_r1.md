## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_bb45050_chunk_c01.h
- src/client/features/render/native/helpers/sub_bb45050_chunk_c01.cpp
- docs/functions/bb45050.md (updated prologue format for verify_oc)

## LIFTCHECK
LIFTCHECK OK 0xbb45050 0xbb46772..0xbb472ca

## UNRESOLVED CALL
0xBB47BF0 (called at 0xbb46a86) - not in native_functions.tsv or native_boundary.tsv
0xE935700 (called at 0xbb468a8, 0xbb46a70, 0xbb46c7f, 0xbb46e40, 0xbb46f20, 0xbb47003, 0xbb47053, 0xbb4709c) - not in tables
0xEEC6DE0 (called at 0xbb467c5, 0xbb46983, 0xbb46d53, 0xbb46f20) - not in tables
0x75D00 (called in cold paths outside chunk) - not in tables
0x5667F60 (not called in this chunk) - not in tables
0x7E6D0 (not called in this chunk) - not in tables
0x566B010 (not called in this chunk) - not in tables
These are forward-declared in the header per brief rule 6; they are blockers for full function lift but not for this chunk.

CLOSES? YES
