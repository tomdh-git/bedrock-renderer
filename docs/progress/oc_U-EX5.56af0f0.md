## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_56af0f0.cpp
src/client/features/render/native/helpers/sub_56af0f0.h
docs/functions/56af0f0.md

## LIFTCHECK
GATE OK 0x56AF0F0 (liftcheck LIFTCHECK OK 0x56af0f0; cppsyntax clean)

## UNRESOLVED CALL
none

## DECISIONS
- All direct calls resolved: sub_e935700 (extern "C", not lift/boundary), sub_56b3a10/56b3eb0/56b4360/a78940/568b0d0 via lift-set headers, sub_76a8a0/655cea0/9d6d0/9bc830/78ed0/75720/75b60/eec6de0/eec6ec0 via extern "C" boundary declarations.
- Indirect calls qword ptr [0xF99FFA0] are vtable slots through the rax thunk (reinterpret_cast<Fn>(rax)(args)); data slot qword ptr [0xF9A8C78] via native::gameData<abort_fn>(0xF9A8C78).
- Game pointers stored use native::imageBase() + 0xRVA (0xF25C0D0, 0xF25C100). No fixed-address immediates.
- Struct field names/types retained from scaffold header; offsetof static_asserts present in the .h and mirrored in the .cpp.
- Near-twin sub_567fd70 (GATE OK previously) used as structural template; addresses/constants/callees changed to match this listing.

CLOSES? YES
