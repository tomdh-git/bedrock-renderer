## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_56d09d0.h
- src/client/features/render/native/helpers/sub_56d09d0.cpp
- docs/progress/oc_U-EX5.56d09d0.md

## LIFTCHECK
GATE OK 0x56D09D0

Pathcheck reported one write at `[A2+8]+0+i`; this is its alias label for the nul terminator at `dest[size]` after the copy call. The listing sets `dest` to `&self+0xE8` for short strings and to the allocated buffer for long strings, so this write is the expected terminator in either path.

## UNRESOLVED CALL
none

CLOSES? YES
