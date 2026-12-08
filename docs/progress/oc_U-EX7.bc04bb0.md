## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_bc04bb0.h
src/client/features/render/native/helpers/sub_bc04bb0.cpp
docs/functions/bc04bb0.md (kept existing ## DECISIONS skeleton; appended ## Reversed source (complete))

## LIFTCHECK
GATE OK 0xBC04BB0
cppsyntax: OK (syntax)
liftcheck: LIFTCHECK OK 0xbc04bb0

## UNRESOLVED CALL
none

## Reversed source (complete)
The lift lives in src/client/features/render/native/helpers/sub_bc04bb0.cpp (header: sub_bc04bb0.h). Offsetof static_assert layout checks for every read/write field are in the header, and matching static_asserts appear in the .cpp.

The function takes (rcx=a0, rdx=a1, r8=a2); rsi = r8 (mov rsi,r8 at 0xbc04bc3).
Block 0 zeroes [rcx+0x00] and [rcx+0x10], copies [rdx] and [rdx+0x10] into [rcx], zeroes [rdx+0x10], sets [rdx+0x18]=0xF, [rdx+0x00]=0, saves rcx at [rbp-8], advances rcx by 0x20, calls sub_56c9fc0(rcx+0x20, r8). Then rax = saved rcx, [rax+0x328]=0xFF.
Switch on u8(r8+0x308) zero-extended to int:
 - <=1: copy 13 floats from r8+0x2C8..0x304 into rax+0x2E8..0x324, fall to L_0xbc04d70.
 - ==2: mov rcx=[rsi+0x2C8], [rax+0x2E8]=rcx (QWORD), fall to L_0xbc04d70.
 - other: mov rcx=[rsi+0x2D8], [rsi+0x2D8]=0, movups [rsi+0x2C8] saved and [rsi+0x2C8]=0, [rax+0x2E8]=saved movups, [rax+0x2F8]=rcx, fall to L_0xbc04d70.
L_0xbc04d70: [rax+0x328]=dl (the original u8 value). L_0xbc04d76: [rax+0x368]=0, return rax.

CLOSES? YES
