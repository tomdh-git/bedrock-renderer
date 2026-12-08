## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_67e2190.h
src/client/features/render/native/helpers/sub_67e2190.cpp
docs/functions/67e2190.md

## LIFTCHECK
GATE OK 0x67E2190
cppsyntax: OK (syntax)
liftcheck: LIFTCHECK OK 0x67e2190
equiv: EQUIV OK (behaviour matches the game's function)

## UNRESOLVED CALL
none

## Reversed source (complete)
Lift lives in src/client/features/render/native/helpers/sub_67e2190.cpp with header src/client/features/render/native/helpers/sub_67e2190.h; offsetof static_assert layout checks are in the header (and repeated in the .cpp).

## DECISIONS
- Fixed first sub_678f410 call argument 3 (r8): was nullptr, now rcx_state->f10 (self->f10 set by mov r8,[rdi+0x10] at 0x67e21eb and unchanged before the call at 0x67e2237). This was the equiv failure: original argument 3 = 0xc90000007a, lift was 0x0.
- Changed sub_67e2190_rcx::f10 from std::uint64_t to void* since it is passed as a pointer argument to sub_678f410 (a2/src2, dereferenced at f0/f10/f20/etc.).
- Added offsetof static_asserts in the .cpp repeating the header's layout checks.
- sub_e935700 declared extern "C" with four arguments per the listing's register usage (rdx, rcx, r8, r9); the last two are unused/zero in this call site.
- No null guards or SEH added; the original performs no null checks on the dereferenced pointers.
- 0xE935700 is an unresolved call target (not in the lift set or boundary table); declared as extern "C" void sub_e935700(uint64_t, uint64_t, void*, void*).
- Calls to sub_678f410, sub_e86b370, sub_67e23f0 go through their lifted native symbols directly.
- No game global externs used; no data_* names; no thunk calls to sub_eea6040; no 0xF99FFA0 reads.

CLOSES? YES
