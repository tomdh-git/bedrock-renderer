## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_bc56990.h
src/client/features/render/native/helpers/sub_bc56990.cpp
docs/functions/bc56990.md (appended ## Reversed source (complete) section)

## LIFTCHECK
GATE OK 0xBC56990
cppsyntax: OK (syntax)
liftcheck: LIFTCHECK OK 0xbc56990

## UNRESOLVED CALL
none

## Reversed source (complete)
Lifted sub_bc56990 (0xbc56990..0xbc56c35) into C++. Signature: uintptr_t sub_bc56990(void* self, void* a1, void* a2, void* a3). rcx=output state, rdx=frame params, r8=object whose [0] is stored at out+8, r9=output block filled from rsi. Calls sub_ab49c0 (lifted, direct) and sub_3bafdc0 (boundary=stl). No __debugbreak, no stubs, no return-0 placeholders, no banned markers. All reads/writes/calls preserved in order; exact x64 ABI.

CLOSES? YES
