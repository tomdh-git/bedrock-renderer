## NEXT
DONE

## FILES
- docs/progress/oc_U-EX7.bb96320.c03.md

## LIFTCHECK
Chunk X7.bb96320.c03, function 0xbb96320, range 0xbb9a8ca..0xbb9c0c7: cited in full from _a input. First instruction `0xbb9a8ca  mov r8,[rbp+0x150]`; last instruction `0xbb9c0c0  mov byte ptr [rbp+0x9B0],1` (range ends 0xbb9c0c7 at `jne short 0xBB9C0C7`). All calls in range quoted verbatim and mapped: 0x56C4F80 (lift), 0x76A8A0 (boundary stl), 0x655CEA0 (boundary stl), 0xA78940 (lift), qword ptr [0xF99FFA0] (vendor thunk), 0xEEC6DE0 (lift), 0xEEC6EC0 (lift), 0x9D6D0 (boundary stl), 0xE935700 (lift/boundary dealloc). No unresolved calls.

## UNRESOLVED CALL
none

CLOSES? YES