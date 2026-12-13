## NEXT
DONE 0xbb74040 whole-function lift assembled and verified: LIFTCHECK OK 0xbb74040, cppsyntax OK, verify_oc 111/111 match 0 mismatch.

## FILES
- src/client/features/render/native/helpers/sub_bb74040.cpp (whole-function lift: 21-argument signature, real prologue/epilogue frame, all blocks, 111 verbatim call quotes, registry entry; from prior attempt r2, re-verified this run)
- src/client/features/render/native/helpers/sub_bb74040.h (stack-argument layout, static_asserts, 21-argument declaration, lifted-callee declarations, frame constants; from prior attempt r2, re-verified this run)
- docs/functions/bb74040.md (dossier: exact signature, block map, calls, ownership, Reversed source (complete), verification; chunk state removed; from prior attempt r2, re-verified this run)
- docs/progress/oc_U-EX7.bb74040.asm.md (this result file, created this run)

## LIFTCHECK
LIFTCHECK OK 0xbb74040

## UNRESOLVED CALL
none

Additional checks this run:
- `python tools/sigs/liftcheck.py 0xbb74040` -> `LIFTCHECK OK 0xbb74040`
- `python tools/cppsyntax.py src/client/features/render/native/helpers/sub_bb74040.cpp` -> `src/client/features/render/native/helpers/sub_bb74040.cpp: OK (syntax)`
- `python tools/sigs/verify_oc.py src/client/features/render/native/helpers/sub_bb74040.cpp` -> `claimed=111 match=111 mismatch=0 no-such-instr=0`

Note: 0xE869FF0 (called at 0xbb74911) is treated as a lifted callee per the callee table in docs/functions/bb74040.md; 0xE935700, 0xEEC6DE0, 0xEEC6EB0, 0xF9A8C78 and the indirect Control Flow Guard slot 0xF99FFA0 are boundary/CRT-STL helpers per the same table; 0xF99FFA0 is never called directly, only the vtable pointer it dispatches to.

CLOSES? YES
