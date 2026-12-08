## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_aaa420.h
src/client/features/render/native/helpers/sub_aaa420.cpp
docs/functions/aaa420.md (appended ## Reversed source (complete) section)

## LIFTCHECK
GATE OK 0xAAA420

## UNRESOLVED CALL
none

## Reversed source (complete)
The lift lives in src\client\features\render\native\helpers\sub_aaa420.cpp (with header sub_aaa420.h). The offsetof static_assert layout checks are in the header; the .cpp repeats them. The lift faithfully reproduces the game function: three sub_aaa420 loops over refcounted objects via [0xF99FFA0] guard-dispatch vtable calls, sub_e935700 buffer clears, and a data-slot call via native::gameData<void*>(0xF9A8C78). Decisions: sub_aaa620 declared extern "C" uint64_t(uint64_t) with argument in rcx per the listing (mov rcx,rdi; call); rbx initialized to &a0->f30 (self+0x30) per lea rbx,[rsi+0x30]; loop increment is rdi += 0x38 (add rdi,0x38) not &rbx->f0 + 0x38.

CLOSES? YES
