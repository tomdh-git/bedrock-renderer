## NEXT
DONE: chunk c01 gate and liftcheck pass; allocator calls fixed to pass allocator object as first argument

## FILES
- src/client/features/render/native/helpers/sub_bb96320_c01.h (header with frame offsets, state struct, forward declarations)
- src/client/features/render/native/helpers/sub_bb96320_c01.cpp (source with lifted chunk code, passes cppsyntax, gate, liftcheck)

## LIFTCHECK
`python tools/sigs/liftcheck.py --range bb96320 0xbb97a70 0xbb99201`
`LIFTCHECK OK 0xbb96320 0xbb97a70..0xbb99201`

## UNRESOLVED CALL
none

CLOSES? YES