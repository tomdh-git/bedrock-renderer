## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_c2aa290.cpp

## LIFTCHECK
GATE OK 0xC2AA290

## UNRESOLVED CALL
none

## DECISIONS
- sub_e3295f0: declaration given two parameters (rcx, rdx) matching the listing (`mov rcx,[rsi+8]; lea rdx,[rbp-0x30]`) so argument registers land correctly; previously declared with no parameters, which left rcx holding a leftover value.
- sub_e32a220: declaration given two parameters (rcx, rdx) matching the listing (`mov rcx,[rsi+8]; lea rdx,[rbp-0x20]`).
- Calls to qword ptr [0xF99FFA0] go through the value in RAX via reinterpret_cast, never sub_eea6040; game pointers stored use native::imageBase() + 0xRVA.
- Calls to lift-set callees sub_a77be0 and sub_1771500 go through their native symbols; other direct game callees declared extern "C" as sub_<rva> per the callee list.

CLOSES? YES
