## NEXT
DONE

## FILES
- src/client/features/render/native/framebuilder/sub_6634db0_chunk_c01.h
- src/client/features/render/native/framebuilder/sub_6634db0_chunk_c01.cpp
- docs/functions/6634db0.md (extended with Chunk 2/4 reversed source)

## LIFTCHECK
LIFTCHECK OK 0x6634db0 0x6635385..0x66361c0

## UNRESOLVED CALL
0x6758CD0 at 0x6635e5a and 0x6635edf - dossier marks as "NOT in native_functions.tsv and NOT in native_boundary.tsv -> UNRESOLVED CALL" but function row callees_in_set includes 0x6758fc0 (different function). Forward-declared in header as lift callee per hard rule for `lift`-classified callees.

## CLOSES? YES