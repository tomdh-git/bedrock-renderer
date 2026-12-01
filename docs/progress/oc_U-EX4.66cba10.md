## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_66cba10.h
- src/client/features/render/native/helpers/sub_66cba10.cpp
- docs/functions/66cba10.md

## LIFTCHECK
GATE OK 0x66CBA10

## UNRESOLVED CALL
none

## DECISIONS
- rbx.f0 is `std::uint64_t[2]` (16 bytes) to match 16-byte `movups` at [rbx], not `float[2]`.
- All register variables use `void*` for pointer values; integer arithmetic uses `uintptr_t`.
- `guarded_call_byte` implemented as inline function using `native::gameData<uintptr_t*>(0x1233E1B0)` and the function pointer at offset 0x10.
- Big constants `0x1000000003407001` and `0x1000000003C07021` stored as 64-bit immediates to `fm58` (rbp-0x58); they are outside the 0xF000000..0x1383E000 range so no `static volatile` workaround needed.
- `sub_e869ff0` called as `void* sub_e869ff0(void* dst, void* src)` per its extern "C" declaration; the real type is `native::d3d12::MoveStruct*` but void* ABI is compatible.
- `sub_6760e60` takes two `void*` args per its extern "C" declaration.
- Boundary callees (`sub_1ef6f90`, `sub_eec6ec0`, `sub_5aba6d0`, `sub_1770a70`) declared `extern "C"` with void* ABI matching listing register setup.
- Lifted callees called through their `native::helpers` symbols via `extern "C"` void* declarations.
- `ThreadLocalObject_get` (sub_5aba5c0) returns `void*` (pointer to thread-local frame data block at self+0x9D0).
- No unresolved calls remain; all callees either in lift set or declared as boundary.

CLOSES? YES