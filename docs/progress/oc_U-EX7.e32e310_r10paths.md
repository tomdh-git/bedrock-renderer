## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_e32e310.h
src/client/features/render/native/helpers/sub_e32e310.cpp
docs/functions/e32e310.md (appended ## Reversed source section)

## LIFTCHECK
GATE OK 0xE32E310
cppsyntax: OK (syntax)
liftcheck: LIFTCHECK OK 0xe32e310

## UNRESOLVED CALL
none

## Reversed source (complete)
uintptr_t sub_e32e310(void* self, void* a1, uintptr_t a2, uintptr_t a3): FNV-1a hash of 8-byte key a2, masked by the 8-byte value at self+0x2B0, into an intrusive hash bucket (array self+0x298, stride 16, sentinel self+0x288). On hit: lock inc [entry+0x20+8], return entry+0x20 value. On miss: build handle block at [rbp-0x60] (four __m128i + handle at [rbp-0x20]), drive handle state machine (handle+0x68 in {0,1,2}, handle+0x6E value), publish/update via a1, call sub_e330470/sub_e330400/sub_eec5a10. Indirect `call qword ptr [0xF99FFA0]` sites lift to `reinterpret_cast<Fn>(rax)(args)` where rax holds the vtable-loaded function pointer (never the slot, never sub_eea6040). sub_b432e0 via native::Boundary<std::uintptr_t,void*,void*,void*,void*>("sub_b432e0"). Error paths call sub_eec5a00(5/6).

CLOSES? YES
