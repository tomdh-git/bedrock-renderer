## NEXT
DONE

## FILES
- src/client/features/render/native/d3d12/sub_e8360f0.h
- src/client/features/render/native/d3d12/sub_e8360f0.cpp
- docs/functions/e8360f0.md (extended with Reversed source section)

## LIFTCHECK
LIFTCHECK OK 0xe8360f0

## UNRESOLVED CALL
0xe943178 (called at 0xE83618B) - IAT forwarder for AcquireSRWLockExclusive, not in native_functions.tsv or native_boundary.tsv
0xe94319c (called at 0xE8361D9, 0xE83635B) - IAT forwarder for ReleaseSRWLockExclusive, not in native_functions.tsv or native_boundary.tsv

CLOSES? YES