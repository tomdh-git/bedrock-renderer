## NEXT
DONE

## FILES
src/client/features/render/native/dragon/sub_c284720_c00.h
src/client/features/render/native/dragon/sub_c284720_c00.cpp

## LIFTCHECK
LIFTCHECK OK 0xc284720 0xc284720..0xc2856e8
cppsyntax: OK (syntax), zero errors/warnings after cleanup

## UNRESOLVED CALL
0xe935700 (sub_e935700): classified as lift, auto-unresolved; forward-declared in sub_c284720_c00.h and called at 0xc284e09 with rcx = pointer. All other calls resolve to in-set lift callees, boundary callees, vtable[0]/vtable[8]/vtable[4] via call_vtable*/call_ptr helpers (rule #74), or IAT-slot function pointers read at call time via slot_call/call_vcall2 (rule #69). sub_eea6040 and slot 0xF99FFA0 are never called directly.

CLOSES? YES
