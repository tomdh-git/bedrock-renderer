## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_6765870.h
- src/client/features/render/native/helpers/sub_6765870.cpp
- docs/functions/6765870.md (dossier, Reversed source section appended)
- docs/progress/oc_U-EX4.6765870.md (this result file)

## LIFTCHECK
LIFTCHECK OK 0x6765870

## UNRESOLVED CALL
sub_75740 (0x75740, boundary/stl noreturn) - called on the length_error path (input 30); gate reports original calls mock 0x203b2300 vs lift calls game+0x75740, unresolvable under strict target matching.

CLOSES? NO gate reports EQUIV DIFF on input 30 (original calls 0x203b2300, lift calls game+0x75740) despite cppsyntax OK and liftcheck OK.