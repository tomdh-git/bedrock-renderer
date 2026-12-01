## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_6c2c7f0.h
src/client/features/render/native/helpers/sub_6c2c7f0.cpp
docs/functions/6c2c7f0.md (appended ## Reversed source (complete))

## LIFTCHECK
GATE OK 0x6C2C7F0
cppsyntax: OK (syntax)
liftcheck: LIFTCHECK OK 0x6c2c7f0

## UNRESOLVED CALL
none

## NOTES
sub_eec6eb0 is an external memory-comparison symbol (imported through data slot 0xF9A8A90), declared extern "C" and called directly with (rcx=buffer1, rdx=buffer2, r8=count). It is not sub_eea6040. All game addresses use native::imageBase() + 0xRVA indirectly via the Lift.h contract; no fixed-address pointers stored. No global with runtime constructor. LIFT_FN registered after the function definition in namespace native::helpers.

CLOSES? YES
