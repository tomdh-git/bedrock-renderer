## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_67612a0.h
src/client/features/render/native/helpers/sub_67612a0.cpp
src/client/features/render/native/helpers/sub_6762900.h
src/client/features/render/native/helpers/sub_6762900.cpp

## LIFTCHECK
GATE OK 0x67612A0

## UNRESOLVED CALL
none

## Reversed source (complete)
The lift is held in src/client/features/render/native/helpers/sub_67612a0.cpp; offsetof static_assert layout checks are in the header. Decisions: signature corrected to 4 params (rcx, rdx, r8, r9) to forward leftover registers; rsi initialized from 2nd parameter (a2) per `mov rsi,rdx`; sub_6762900 called with (self, rbp-0x48, a3, a4) per `lea rdi,[rbp-0x48]`/`mov rdx,rdi` leaving rcx as self; sub_6764400 called with 6 args including stack slots.

CLOSES? YES