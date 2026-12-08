## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_76b30.h
src/client/features/render/native/helpers/sub_76b30.cpp

## LIFTCHECK
GATE OK 0x76B30

## UNRESOLVED CALL
none

## Reversed source (complete)
src/client/features/render/native/helpers/sub_76b30.cpp holds the lift; its offsetof static_assert layout checks are in src/client/features/render/native/helpers/sub_76b30.h

Decision: the function returns the container end pointer (vec->end / rax at the 0x76CFC ret), not the begin pointer; static_cast instead of reinterpret_cast from uint64_t to uintptr_t for the return.

CLOSES? YES
