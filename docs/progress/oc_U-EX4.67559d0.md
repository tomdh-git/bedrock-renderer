## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_67559d0.h
src/client/features/render/native/helpers/sub_67559d0.cpp
docs/functions/67559d0.md (appended Reversed source section)

## LIFTCHECK
GATE OK 0x67559D0
LIFTCHECK OK 0x67559d0

## UNRESOLVED CALL
none

## Reversed source (complete)

The function cleans up a framebuilder object's buffers and refcounted slots:

- `self` (RCX) is the object pointer, saved to RSI.
- Calls `native::sub_6755b50((int8_t)self->delta + 1, self + 0x160)` at 0x67559ef.
- If `self->object_d` (+0x158) is non-null: calls `object_d->vtable[4](object_d)` via the sub_eea6040 jmp-rax thunk (`call qword ptr [0xF99FFA0]` at 0x6755a14), then nulls `object_d`.
- If `self->count_c` (+0xE0) >= 0x10:
  - If `count_c + 1 < 0x1000`: calls `native::sub_e935700(self->buffer_c)` at 0x6755a65.
  - Else: heap-checks `self->buffer_c` (+0xC8); if `(buffer_c - 8) - [buffer_c - 8] >=u 0x20` takes the fatal path (block 19), otherwise calls `native::sub_e935700([buffer_c - 8])` with RDX = count_c + 0x28 at 0x6755a65.
- Resets `size_c`=0, `count_c`=0xF, `buffer_c` byte=0 (0x6755a6a).
- If `self->object_c` (+0xA8) is non-null: calls `object_c->vtable[4](object_c)` via the thunk (0x6755aa4), then nulls `object_c`.
- If `self->object_b` (+0x68) is non-null: calls `object_b->vtable[4](object_b)` via the thunk (0x6755acf), then nulls `object_b`.
- If `self->mode_a` (+0x28) == 1:
  - If `self->count_a` (+0x18) < 0x10: resets `size_a`=0, `count_a`=0xF, `vtable` byte=0 (0x6755b1d).
  - Else: heap-checks `self->vtable` (+0x0); if `(vtable - 8) - [vtable - 8] >=u 0x20` takes the fatal path (block 19), otherwise calls `native::sub_e935700([vtable - 8])` with RDX = count_a + 0x28 at 0x6755b18, then resets fields (0x6755b1d).
- Returns from block 18 (0x6755b30) with RAX (path-dependent value from the last computation).
- Block 19 (0x6755b36): calls `native::gameData<uintptr_t>(0xF9A8C78)` as `void(*)(uintptr_t,uintptr_t,uintptr_t,uintptr_t)(0,0,0,0)`, then `__debugbreak()`.

The `call qword ptr [0xF99FFA0]` sites are vtable-slot indirect calls through the jmp-rax thunk (RAX = vfptr[N], RCX = object); translated as direct indirect calls through the loaded vtable entry, never through sub_eea6040 by name. The `call qword ptr [0xF9A8C78]` site is a data-slot function-pointer call resolved through `native::gameData<uintptr_t>(0xF9A8C78)`.

Layout fields accessed (all in `sub_67559d0_rcx`):
- +0x00 vtable (void*, R/W), +0x10 size_a (u64, W), +0x18 count_a (u64, R/W), +0x28 mode_a (u8, R)
- +0x30 limit_a (u8, address only), +0x68 object_b (void*, R/W), +0x70 limit_b (u8, address only)
- +0xa8 object_c (void*, R/W), +0xc8 buffer_c (void*, R/W), +0xd8 size_c (u64, W), +0xe0 count_c (u64, R/W)
- +0x120 limit_d (u8, address only), +0x158 object_d (void*, R/W), +0x160 slot11 (u8, R), +0x1a0 delta (i8, R)

Offsetof static_asserts for every field are in `src/client/features/render/native/helpers/sub_67559d0.h`.

CLOSES? YES
