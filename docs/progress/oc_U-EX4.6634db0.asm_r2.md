## NEXT
DONE

## FILES
docs/functions/6634db0.md
src/client/features/render/native/framebuilder/sub_6634db0.cpp
src/client/features/render/native/framebuilder/sub_6634db0.h
src/client/features/render/native/framebuilder/sub_6634db0_chunk_c01.cpp
src/client/features/render/native/framebuilder/sub_6634db0_chunk_c02.cpp
src/client/features/render/native/framebuilder/sub_6634db0_chunk_c03.cpp

## LIFTCHECK
LIFTCHECK FAIL 0x6634db0
  - no registry entry (LIFT_FN / NativeEntry) in src/client/features/render/native\framebuilder\sub_6634db0.cpp
  - no unified native::sub_6634db0 function exists; only chunk step functions (step_c00_entry etc.)

## UNRESOLVED CALL
0x6758CD0 (0x6635e5a, 0x6635edf) - NOT in native_functions.tsv and NOT in native_boundary.tsv; 0x2000 bytes, 7 xrefs in. Classified UNRESOLVED CALL per dossier.

## TOOL REQUESTS
None

CLOSES? NO - no unified native::sub_6634db0 function with real prologue/epilogue and LIFT_FN registry entry exists yet; assembly not completed.