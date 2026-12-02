## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_56bc0e0.cpp
- docs/functions/56bc0e0.md

## LIFTCHECK
GATE OK 0x56BC0E0

## UNRESOLVED CALL
none

## PATHCHECK
X5.56bc0e0: 7 suspect paths (lift 79, game 72). No "call through ... without the object" line remains. The 7 remaining suspects are reads through an array base computed by `add reg,[mem]` (indexed `[r10+0x6d8]` / `[r10+0x7e0]` tables); the depth model resolves those computed bases differently from the exe. The listing at 0x56bc280/0x56bc2c7/0x56bc2d3/0x56bc2fc matches the lift, so these are analysis artifacts rather than lift defects.

## NOTES
Fixed the two allocator indirect calls at 0x56bc146 and 0x56bc177 to pass the object loaded from 0x1233E1A8 in RCX (first argument) and the size in RDX, as the exe does; removed the stray __debugbreak after the noreturn call at 0x56bc7b1.

CLOSES? YES
