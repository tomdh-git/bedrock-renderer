## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_56b87d0.h
src/client/features/render/native/helpers/sub_56b87d0.cpp
docs/functions/56b87d0.md

## LIFTCHECK
GATE OK 0x56B87D0
LIFTCHECK OK 0x56b87d0

## UNRESOLVED CALL
none

## Decisions
- Replaced the scaffold's off-by-0x20 frame indexing: [rbp-X] maps to frame[0x80-X], so [rbp-0x60..rbp-8] are frame[0x20..0x78], not frame[0x00..0x58]. This was the primary correctness fix (memory 0x20010012 / 0x20010061 mismatches).
- Block 1 (cap >= 0x10): rbx = [a2+0x0] (heap pointer value), not &a2+0x0; block 4 reads small60 from the current rbx, not a fixed buffer base. Fixed the input-6 mismatch at output+0x10 (64 vs 128).
- Allocated via the game allocator: vtable slot 1 of the object at native::gameData<void*>(0x1233E1A8), invoked as fn(obj, size) with size r13+0x28 or r13+1; std::malloc and read_allocator_slot1 removed.
- Output block-10 writes reproduced in exact listing order, including the 16-byte movups stores at [rsi+0x20], [rsi+0x48], [rsi+0x58], [rsi+0x80], [rsi+0x90] and the scalar stores they overlap.
- Calls: sub_56b8a20(void* output, void* input), sub_eec6ec0(void* dst, const void* src, size_t n), sub_9bc830 (boundary alloc), sub_75720 (boundary stl). The two [0xF99FFA0] indirect calls are the game allocator (vtable slot 1), never named sub_eea6040 and the slot never stored as a pointer.
- struct field renames: rdx+0x10 is size10 (element count, was ptr8); rsi+0x10..0x20 is inline16 SSO buffer. Offsets never moved.
- All offsetof static_asserts present in the header for every field read/written; .cpp asserts frame layout.

CLOSES? YES
