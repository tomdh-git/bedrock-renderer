## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_e80b780.cpp (full block-by-block lift of all 41 blocks from __debugbreak to real C++, goto labels L_0x..., // LIFT 0xe80b780 size 0x505 marker, LIFT_FN registry entry, verbatim call quotes, block range comments, offsetof static_assert layout checks for every rcx field + sizeof)
- src/client/features/render/native/helpers/sub_e80b780.h (rcx layout struct; f19fa0 = void* so rcx+0x19fa0/0xc97698/0xcc9268 offsetof static_asserts pass)
- docs/functions/e80b780.md (added ## Reversed source (complete) section pointing at the .cpp/.h static_assert layout checks)

## LIFTCHECK
GATE OK 0xE80B780
LIFTCHECK OK 0xe80b780
cppsyntax: OK (syntax)

## UNRESOLVED CALL
none - all direct callees resolved:
- sub_ebce430 (0xe80b7be), sub_e81ac80 (0xe80b7ca), sub_45eb70 (0xe80b86c/0xe80b91b/0xe80bb34), sub_e819b50 (0xe80bbd4), sub_e951550 (0xe80bc7f) declared extern "C" at namespace scope and called with the arguments the listing sets up.
- indirect vtable/data-slot calls via 0xF99FFA0 (0xe80b7e9/0xe80b85a/0xe80b89c/0xe80ba75/0xe80ba9c/0xe80bb55/0xe80bbb2/0xe80bc3b) quoted verbatim and carried through as indirect calls.

CLOSES? YES
