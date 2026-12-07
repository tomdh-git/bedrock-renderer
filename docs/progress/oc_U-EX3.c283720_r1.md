## NEXT
DONE
## FILES
src/client/features/render/native/helpers/sub_c283720.h
src/client/features/render/native/helpers/sub_c283720.cpp
docs/functions/c283720.md
## LIFTCHECK
GATE OK 0xC283720
## UNRESOLVED CALL
none
## Reversed source (complete)

The function walks an array of ref-counted objects stored in the environment object (`self`), starting at `self->f0` with end pointer `self->f0[1]`. For each entry it advances by 0x10, calls `sub_c27ed70` on it, then releases the object held 8 bytes before the entry pointer (intrusive ref-count: decrement at +8, and if it reaches zero, run vtable slot 0 destructor then vtable slot 1 finalizer via CFG dispatch). After the loop, if the remaining span (`self->f10 - current`) is >= 0x1000 and the allocation size is < 0x20, it calls `sub_e935700` with the current pointer, then zeroes the environment fields (f0[0], f0[1], f10). Otherwise it calls the `0xF9A8C78` data-slot function (CFG-guarded, no args) and hits int3.

Indirect calls via `call qword ptr [0xF99FFA0]` are CFG dispatch: the target is the value loaded from the object's vtable (slot 0 and slot 1 respectively), called through that value, never through `sub_eea6040` or the data slot directly.

struct sub_c283720_env { uint64_t f0[2]; uint64_t f10; };  // +0x00, +0x08 (end), +0x10
struct sub_c283720_rbx { void* f0; uint32_t f8; uint32_t fc; };  // vtable, strong refcount at +8, weak at +0xc
uintptr_t sub_c283720(sub_c283720_env* self);
CLOSES? YES
