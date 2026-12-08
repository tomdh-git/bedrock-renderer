## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_6760450.h
src/client/features/render/native/helpers/sub_6760450.cpp
docs/functions/6760450.md

## LIFTCHECK
GATE OK 0x6760450

## UNRESOLVED CALL
none

## DECISIONS
- Block 5 count uses `sar` (arithmetic sign-preserving shift) on (q8 - q0) >> 6, implemented via signed int64 so a negative difference stays 0xffffffffffffffff instead of becoming a huge logical-shift value.
- Fields f00..f3c are float (movss), f40 is uint8; qword reads/writes at +0x0/+0x8 overlap f00/f04 and f08/f0c.
- sub_6760560(dest, count, src, src+8) called with rcx=dest, rdx=count, r8=src, r9=src+8 per the listing.

CLOSES? YES
