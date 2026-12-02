## NEXT
DONE — sub_e80a090 lifted in full (blocks 0..131), GATE OK.

## FILES
- src/client/features/render/native/helpers/sub_e80a090.cpp
- src/client/features/render/native/helpers/sub_e80a090.h
- docs/functions/e80a090.md (Reversed source section)

## LIFTCHECK
LIFTCHECK OK 0xe80a090 (docs/progress/gate/0xE80A090.log)

## UNRESOLVED CALL
none

## Notes
- Signature: uintptr_t sub_e80a090(void* self, void* a1, void* a2).
- All data addresses use native::imageBase() + 0xRVA.
- Guarded indirect calls `call qword ptr [0xF99FFA0]` are emitted as calls through the function pointer held in rax.
- The only `int3` in the body is the genuine terminating instruction at 0xe80ae25.
- Header has offsetof static_assert for every field (packed structs, #pragma pack(1)).

## Reversed source (complete)
- Lift file: src/client/features/render/native/helpers/sub_e80a090.cpp
- Header:   src/client/features/render/native/helpers/sub_e80a090.h
- Signature: `uintptr_t sub_e80a090(void* self, void* a1, void* a2)`.
- Every field read or written in the header has an `offsetof(...) == 0x...` `static_assert` (packed structs under `#pragma pack(1)`), so the layout is asserted at compile time.
- All blocks 0..131 of [0xe80a090, 0xe80ae26) are translated.

CLOSES? YES
