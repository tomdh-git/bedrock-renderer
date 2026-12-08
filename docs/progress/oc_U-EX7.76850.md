## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_76850.h
src/client/features/render/native/helpers/sub_76850.cpp

## Reversed source (complete)
- Lift source: src/client/features/render/native/helpers/sub_76850.cpp
- Header with offsetof static_assert layout checks: src/client/features/render/native/helpers/sub_76850.h

## DECISIONS
- The function initializes a caller-provided buffer (a0) with a pointer to game data at imageBase+0xEFC6C70, zeros 16 bytes at a0+8, builds a 9-byte argument block {a2, 1} on the stack, calls sub_eec6e20(&block, a0+8), restores the buffer pointer, verifies the /GS stack cookie, and returns a0 on success or calls __security_check_cookie (via crt boundary sub_e951550) on mismatch.
- data_efc6c70 is accessed via RIP-relative LEA, so its address is native::imageBase() + 0xEFC6C70 (not the bare RVA).
- The stack cookie check uses the same RSP value at store and check time; captured via _AddressOfReturnAddress() - 0x48 to match the assembly frame (push rsi; sub rsp, 0x40).
- sub_eec6e20 is a lifted function (forward-declared in header); sub_e951550 is a CRT boundary (__security_check_cookie).
- No UNRESOLVED CALLs remain.

## LIFTCHECK
GATE OK 0x76850

## UNRESOLVED CALL
none

CLOSES? YES