## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_e813310.h
- src/client/features/render/native/helpers/sub_e813310.cpp

## LIFTCHECK
GATE OK 0xE813310
cppsyntax OK; LIFTCHECK OK 0xe813310; behavioural test passed (return value matches the game's function on the made-up input).

## UNRESOLVED CALL
none

## Decisions
- Block 14 (0xe8134b1..0xe8134e8) returns RAX = stateCountB + 1: `movzx eax,[rdx+0xA250]` reads stateCountB, `inc eax` increments it, and control jumps directly to the return epilogue (block 17), skipping the block-16 vtable call. The lift sets `rax = eax` after the increment so the return value matches.
- sub_e812740 is called with 9 arguments per the listing (4 register + 5 stack slots [rsp+0x20..0x40]); its header declares 11 parameters, so the two unset trailing args (s108, s110) are passed as 0/nullptr since this function does not initialize them.
- sub_e935700 is declared `void` (tail jump to sub_392960); its return value is not read on any taken path before being overwritten.
- The vtable slot 0xD0 call (call qword ptr [0xF99FFA0]) is invoked via `reinterpret_cast<VTableFn>(rax)(rcx, 1, &rbp_m28)` where rbp_m28 is the reused 32-byte argument block at [rbp-0x28].
- The data-slot import call (call qword ptr [0xF9A8C78]) is invoked via `native::gameData<SlotFn>(kSlotF9a8c78)` with the slot value held in a function-local `static volatile std::uint32_t` (0xF9A8C78 lies in the protected range).
- All game addresses are built as `native::imageBase() + 0xRVA`; no raw game-address immediates are stored as pointers.
- [rbp-4]/[rbp-2] are modeled as a `std::uint16_t u16_dx[2]` array passed to sub_e806810, so sub_e806810's writes to &[rbp-4] are visible to later `movzx ..., word ptr [rbp-2]` reads.
- No null guards, SEH, stubs, TODOs, or unresolved calls; every block of [0xe813310, 0xe81355f) is lifted.

## Reversed source (complete)
The lift lives in src/client/features/render/native/helpers/sub_e813310.cpp with its typed state layout in src/client/features/render/native/helpers/sub_e813310.h. The offsetof static_assert layout checks are in the header (sub_e813310.h); the word static_assert also appears in the .cpp.

CLOSES? YES
