## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_a77be0.h
src/client/features/render/native/helpers/sub_a77be0.cpp
docs/functions/a77be0.md

## LIFTCHECK
GATE OK 0xA77BE0
LIFTCHECK OK 0xa77be0
cppsyntax OK

## UNRESOLVED CALL
0xeec58f0 (sub_eec58f0) - call 0xEEC58F0 at 0xa77c12 and 0xa77d7c; not in lift set, not a boundary function, called via native::imageBase() + 0xeec58f0 reinterpret_cast
0xa785d0 (sub_a785d0) - call 0xA785D0 at 0xa77ce0; lift set callee outside set (unknown status), called via native::imageBase() + 0xa785d0 reinterpret_cast

Boundary callees (native::imageBase() + RVA): 0xe938cb0 (0xa77d36), 0xe938d70 (0xa77d8e), 0xe9432f8 (0xa77d23).
Lift-set callee via native symbol: 0xa784c0 (sub_a784c0, 0xa77cb1) through src/client/features/render/native/helpers/sub_a784c0.h.

CLOSES? YES
