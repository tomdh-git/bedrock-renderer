## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_663d380.h
- src/client/features/render/native/helpers/sub_663d380.cpp
- docs/functions/663d380.md

## LIFTCHECK
GATE OK 0x663D380

## UNRESOLVED CALL
none

## PATHCHECK
X4.663d380: 3 suspect paths, all explained. The reads at [A0+20]+0x301, +0x308 and
+0x310 are the red-black-tree search at 0x663dd60: [obj+0x2d8] loads a map header,
its +0x8 field loads the root node, and the loop then reads node+0x19/+0x20 and
node+[r9*0x10]. The pathchecker collapses the pointer hops into one base, so those
are indirect node traversals, not field-offset errors.

CLOSES? YES
