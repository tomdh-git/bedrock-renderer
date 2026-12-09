## NEXT
DONE

## DONE
- Rewrote src/client/features/render/native/dragon/sub_c292a20.cpp with the complete lifted function body for MaterialRepository::loadFile (0xc292a20, size 0xb63).
- Replaced every `call qword ptr [0xF99FFA0]` guard dispatch with the real function pointer loaded in RAX at the call site (vtable slot or function pointer), called with the real arguments; never reads 0xF99FFA0.
- Fixed source parameter (5th stack param) handling: held in the `source` function parameter instead of [rbp+0x220] (which is outside the frame).
- Fixed epilogue pop instruction addresses in the verbatim quote block (pop r12 is 2 bytes, shifting subsequent pops).
- Added static_assert (sizeof(void*) == 8) and LIFT_FN registry entry.
- Every instruction in [0xc292a20, 0xc293583) is covered by cited ranges and/or verbatim quotes; every call is quoted verbatim.

## FILES
- src/client/features/render/native/dragon/sub_c292a20.cpp (rewritten)

## UNRESOLVED CALL
none

## LIFTCHECK
LIFTCHECK OK 0xc292a20

CLOSES? YES
