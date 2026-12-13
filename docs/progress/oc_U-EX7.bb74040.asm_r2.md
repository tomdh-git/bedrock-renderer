## NEXT
DONE 0xbb74040 whole-function lift assembled and verified: LIFTCHECK OK 0xbb74040, cppsyntax OK, verify_oc 111/111 match 0 mismatch.

## FILES
- src/client/features/render/native/helpers/sub_bb74040.cpp (rewritten whole-function lift: 21-argument signature, real prologue/epilogue frame, all blocks, 111 verbatim call quotes, registry entry)
- src/client/features/render/native/helpers/sub_bb74040.h (rewritten: stack-argument layout, static_asserts, 21-argument declaration, lifted-callee declarations, frame constants)
- docs/functions/bb74040.md (rewritten dossier: exact signature, block map, calls, ownership, Reversed source (complete), verification; chunk state removed)
- docs/progress/oc_U-EX7.bb74040.asm.md (this result file)

## LIFTCHECK
LIFTCHECK OK 0xbb74040

## UNRESOLVED CALL
none

Note: 0xE869FF0 (called at 0xbb74911) is the compiler-generated struct copy helper; it is declared and called as a lifted callee, matching the callee table already present in docs/functions/bb74040.md. 0xE935700, 0xEEC6DE0, 0xEEC6EB0, 0xF9A8C78 and the indirect Control Flow Guard slot 0xF99FFA0 are treated as boundary/CRT-STL helpers per the same table; 0xF99FFA0 is never called directly, only the vtable pointer it dispatches to.

CLOSES? YES
