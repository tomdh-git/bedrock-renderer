## NEXT
DONE
## FILES
src/client/features/render/native/helpers/sub_c25f700.h
src/client/features/render/native/helpers/sub_c25f700.cpp
docs/functions/c25f700.md
## LIFTCHECK
GATE OK 0xC25F700
LIFTCHECK OK 0xc25f700
## UNRESOLVED CALL
none
## Notes
Fixed call-10 mismatch: block8 loop counter was not reset on re-entry (game does `xor r13d,r13d` every block8 entry; lift only init once). Added `idx = 0;` at start of block8. After fix, lift call 10 = sub_c25a260 matching the game. Gate OK + liftcheck OK confirmed.
## Reversed source (complete)
The lift lives in src/client/features/render/native/helpers/sub_c25f700.cpp; its offsetof static_assert layout checks are in src/client/features/render/native/helpers/sub_c25f700.h. The cpp re-states sizeof lower-bound static_asserts for every struct.
Decisions:
- signature: `uintptr_t sub_c25f700(sub_c25f700_rcx* self, sub_c25f700_rdx* a1)` — rcx is the release-list head object (this), rdx is the same head pointer passed as a second argument.
- return value: not produced on any exit path (rax don't-care); `return 0` is unreachable.
- indirect calls via `call qword ptr [0xF99FFA0]` are vtable slot calls on the node object (slot 0 and slot 1), not data-slot indirections — the compiler's guarded indirect call thunk dispatches to the node vtable.
- `sub_76efb0` is boundary=stl taking `[rbp-0x60]` local struct by pointer and returning a u8 in al.
- Game globals: 0x12AEB2E8 (u32 counter), 0x128767C8 (u32 TLS index), gs:[0x58] TLS array, 0x12AEB2A8/0x12AEB2E0 (ptrs), 0xC25F920 (code ptr callback), 0xF478720 (const ptr).
CLOSES? YES
