## NEXT
step 2: create merged .cpp with all verbatim call quotes and proper static_asserts; update dossier Reversed source complete; run liftcheck

## FILES
- src/client/features/render/native/framebuilder/sub_66b2de0.h (updated)
- src/client/features/render/native/framebuilder/sub_66b2de0.cpp (merged, needs fixes)

## LIFTCHECK
LIFTCHECK FAIL 0x66b2de0
  - no layout assertion (static_assert) in source or dossier
  - 49 of 85 call instructions not quoted verbatim (first 0x66b3c64 0x66b3c7f 0x66b3c97 0x66b3ca4 0x66b3cc9 0x66b3ce7)

## UNRESOLVED CALL
none

CLOSES? NO need to fix compilation errors and add verbatim call quotes