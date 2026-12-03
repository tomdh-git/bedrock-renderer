## NEXT
DONE

## FILES
- src/client/features/render/native/framebuilder/sub_6722cb0_c28.cpp
- docs/functions/6722cb0.md
- docs/progress/oc_U-EX4.6722cb0.c28.md

## SUMMARY
Fixed the c28 chunk lift for range 0x67250f7..0x6725173 (chunk 29/207, 0x7c bytes, 24 instructions) of RenderChunkFogAlpha. The two `call qword ptr [0xF99FFA0]` sites are the compiler's guarded indirect call (slot holds a `jmp rax` dispatch); the real target is the allocator vtable slot +0x10 loaded into RAX at 0x6725101/0x672513d. The source now removes the Boundary wrapper for 0xEEA6040 and calls `reinterpret_cast<Fn>(rax)(rcx, rdx)` with rcx = the allocator object from 0x1233E1B0. Behaviour unchanged: same reads ([r14+0x750]/[r14+0x758]/[r14+0x860]/[r14+0x868], byte [rbp+0x818]), same writes (u16 [rbp+0x13C], u8 [rbp+0x818], u64 [r14+0x860]), same two calls in order, same branch to 0x6725512 / jump to 0x672551F.

Coverage: first instruction 0x67250f7  mov rcx,[0x1233E1B0]; last instruction 0x672516e  jmp 0x672551F. Both calls quoted verbatim as plain lines in the `#if 0` block:
0x672510c  call qword ptr [0xF99FFA0]
0x6725143  call qword ptr [0xF99FFA0]

## LIFTCHECK
LIFTCHECK OK 0x6722cb0 0x67250f7..0x6725173

gate: GATE OK 0x6722CB0.c28

## UNRESOLVED CALL
none

CLOSES? YES
