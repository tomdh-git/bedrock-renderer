## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_e84b280.h
src/client/features/render/native/helpers/sub_e84b280.cpp
docs/functions/e84b280.md

## LIFTCHECK
GATE OK 0xE84B280

## UNRESOLVED CALL
none

## Reversed source (complete)

Lifted to `src/client/features/render/native/helpers/sub_e84b280.cpp` + `.h`. Signature `uintptr_t sub_e84b280(void* self)` returns `self`. Field structs `sub_e84b280_rcx`, `sub_e84b280_rax`, `sub_e84b280_rbx`, `sub_e84b280_rsp` carry offsetof static_asserts. Callees: `sub_e935700(void*, uint32_t)` clears a 0x48-byte slot then zeroes [0,0x18); `sub_e84b0d0(void*, void*)` at `lea rcx,[self+0x3C964B8]`; `sub_e807b00(void*)` returns value tested bit0. Data-slot indirect call `call qword ptr [0xF9A8C78]` invoked via `native::gameData<uintptr_t>(0xf9a8c78)` with zeroed rcx/rdx/r8/r9 and [rsp+0x20]=0, then int3. No unresolved calls; all targets named.

CLOSES? YES
