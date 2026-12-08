## NEXT

DONE

## FILES
- src/client/features/render/native/helpers/sub_67d5ff0.h
- src/client/features/render/native/helpers/sub_67d5ff0.cpp
- docs/functions/67d5ff0.md

## LIFTCHECK
GATE OK 0x67D5FF0

Fixed the prior behaviour difference (equiv input 46, memory 0x20020010): the 0x40-byte element move now clears the source exactly as the original does, which zeroes the source's +0x10..+0x1F range but deliberately leaves its +0x20 qword untouched. The fast append path previously skipped clearing source f10.

## UNRESOLVED CALL
none

CLOSES? YES
