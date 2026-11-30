## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_56bb7d0.h
src/client/features/render/native/helpers/sub_56bb7d0.cpp

## LIFTCHECK
GATE OK 0x56BB7D0
LIFTCHECK OK 0x56bb7d0
cppsyntax OK (syntax); vswhere warning unrelated.

## UNRESOLVED CALL
none

## Reversed source (complete)

sub_56bb7d0(void* self) is a frame-renderer lambda (depth 1, 3 direct callees: sub_56bba40, sub_56bbb60, and boundary crt sub_e951550 on stack-cookie failure). RDX=self frame object: +0x00 control pointer (object), +0x18 tag byte compared against 4. R8 carries a 16-byte movups vector. A computed switch at 0x56bb7f6 indexes table at imageBase()+0xF25D2C4 by the dword at self+0x0 (cases 0,4,2,3,1,5 -> blocks 0x56bb7f8, 0x56bb81e, 0x56bb8a1, 0x56bb8bb, 0x56bb8d5, 0x56bb942). Each case reloads the object via frame->control (RDI base) and re-tests its tag against 4, with secondary computed jumps through tables at imageBase()+0xF25D318/0xF25D2F0/0xF25D304/0xF25D2DC.

Blocks that find a non-null control block at rdi+8 run the shared-pointer release sequence: lock-decrement strong (+0x8); if zero, call vftable[0](ctrl) then lock-decrement weak (+0xC); if zero, call vftable[1](ctrl). Guarded indirect calls `call qword ptr [0xF99FFA0]` are lifted as direct calls `reinterpret_cast<void(*)(void*)>(ctrl->vftable[N])(ctrl)` (RAX=vtable slot, RCX=ctrl), not via sub_eea6040 boundary. Tag results written: block 0x56bb887 -> dst tag 3, block 0x56bb932 -> dst tag 0, block 0x56bb9ab -> dst tag 4, block 0x56bba07 -> raw movups copy of R8 into rdi (no tag write). Tag byte on rdi set to 0xFF on most exit paths. sub_56bba40(frame, nullptr) and sub_56bbb60(frame, nullptr) called for cases 2 and 3 respectively. Stack cookie at rsp+0x30 = gameData<uintptr_t>(0x1230A0C0) ^ &cookie; on mismatch call boundary sub_e951550() then __debugbreak().

Struct layouts (packed, offsetof static_asserts in both .h and .cpp): sub_56bb7d0_rdx(control@0, tag@0x18), sub_56bb7d0_rcx(index@0), sub_56bb7d0_r8(f0[2]@0), sub_56bb7d0_rdi(control@0, tag@0x18), sub_56bb7d0_rsi(vftable@0, strong u32@8, weak u32@0xC), sub_56bb7d0_rax(tag@0x18), sub_56bb7d0_rsp(cookie@0x30). Exact x64 ABI: void sub_56bb7d0(void* self), return unused.

CLOSES? YES
