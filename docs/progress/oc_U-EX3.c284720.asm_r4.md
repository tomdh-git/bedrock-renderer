## NEXT
DONE

## FILES
docs/functions/c284720.md
src/client/features/render/native/dragon/sub_c284720.cpp
src/client/features/render/native/dragon/sub_c284720.h

## LIFTCHECK
LIFTCHECK OK 0xc284720

## UNRESOLVED CALL
0xEEC5870 — IAT thunk via slot 0xF9A75A0 (27 call sites, e.g. 0xc28483c  call 0xEEC5870), not in native_boundary.tsv and not in lift set
0xEEC5920 — IAT thunk via slot 0xF9A75C8 (1 call site, 0xc284fdd  call 0xEEC5920), not in native_boundary.tsv and not in lift set
0xEEC5930 — IAT thunk via slot 0xF9A75C0 (1 call site, 0xc284fe5  call 0xEEC5930), not in native_boundary.tsv and not in lift set

CLOSES? NO Three IAT thunks (0xEEC5870, 0xEEC5920, 0xEEC5930) are called but not classified in native_boundary.tsv and have no lifted counterparts; they must be resolved as boundary or lifted before full close.
