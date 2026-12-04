## NEXT
DONE - chunk 2/5 (0xbb86653..0xbb87680) lifted and verified

## FILES
src/client/features/render/native/helpers/sub_bb84ee0_chunk2.h
src/client/features/render/native/helpers/sub_bb84ee0_chunk2.cpp

## LIFTCHECK
PASS - python tools/sigs/liftcheck.py --range 0xbb84ee0 0xbb86653 0xbb87680

## SYNTAX
PASS - python tools/cppsyntax.py src/client/features/render/native/helpers/sub_bb84ee0_chunk2.cpp

## UNRESOLVED CALL
- 0xbb86e3e call qword ptr [0xF99FFA0] vendor thunk via data slot (UNRESOLVED CALL = none)
- 0xbb86e6b call qword ptr [0xF99FFA0] vendor thunk via data slot (UNRESOLVED CALL = none)
- 0xbb87075 call qword ptr [0xF99FFA0] vendor thunk via data slot (UNRESOLVED CALL = none)
- 0xbb8722c call qword ptr [0xF99FFA0] vendor thunk via data slot (UNRESOLVED CALL = none)
- 0xbb874a1 call qword ptr [0xF99FFA0] vendor thunk via data slot (UNRESOLVED CALL = none)
- Large string dealloc paths (UNRESOLVED CALL = none) - modeled via boundary::sub_e935700

## CLOSES?
YES - chunk 2/5 complete, ready for chunk 3/5