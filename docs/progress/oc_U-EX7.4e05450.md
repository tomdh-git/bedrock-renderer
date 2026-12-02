## NEXT
DONE
## FILES
src/client/features/render/native/helpers/sub_4e05450.cpp
src/client/features/render/native/helpers/sub_4e05450.h
docs/functions/4e05450.md
## LIFTCHECK
GATE OK 0x4E05450
## UNRESOLVED CALL
none
## Reversed source (complete)
The lift for sub_4e05450 is in src/client/features/render/native/helpers/sub_4e05450.cpp.
Its offsetof static_assert layout checks are in src/client/features/render/native/helpers/sub_4e05450.h (and a static_assert appears in the .cpp).
Decisions: allocator calls pass the object pointer as the first argument per the listing's guarded indirect call pattern (vt[1](obj, size)). sub_4e05900, sub_9bc830, and sub_e935700 are declared extern "C" and called directly. The id counter at 0x12862690 is accessed directly as a uint64_t global with _InterlockedExchangeAdd64. vtable pointer stores use native::imageBase() + 0xRVA (lea, not load).
CLOSES? YES