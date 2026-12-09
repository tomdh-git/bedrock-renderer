## NEXT
DONE

## UNIT
U-EX4.66742f0.asm - LIFT: join the 12 chunk sources of function 0x66742f0 (size 0x9f91) into one function sub_66742f0 with real prologue/epilogue, locals, and LIFT_FN registry entry; new files src/client/features/render/native/framebuilder/sub_66742f0.{h,cpp}; update docs/functions/66742f0.md (Reversed source complete, chunk state removed); run liftcheck until LIFTCHECK OK.

## STATE
- Step 1 done: result file exists (this file).
- Step 2 done: unified sub_66742f0.cpp written, duplicate case values removed. cppsyntax.py: OK.
- Step 3 done: liftcheck.py 0x66742f0 -> LIFTCHECK OK.

## FILES
- src/client/features/render/native/framebuilder/sub_66742f0.h (unified header, complete)
- src/client/features/render/native/framebuilder/sub_66742f0.cpp (unified source, ~1300 lines, syntax OK, LIFTCHECK OK)

## LIFTCHECK
LIFTCHECK OK 0x66742f0

## UNRESOLVED CALL
none

CLOSES? YES
