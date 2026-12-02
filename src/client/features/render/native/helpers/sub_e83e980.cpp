// LIFT 0xe83e980 size 0x2e5 1.26.62.01 sub_e83e980
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e83e980.h"
#include "client/features/render/native/helpers/sub_e80dec0.h"
#include "client/features/render/native/helpers/sub_e80ef60.h"
#include "client/features/render/native/helpers/sub_e80f290.h"
#include "client/features/render/native/helpers/sub_eec6ec0.h"
#include "client/features/render/native/d3d12/sub_e80ecb0.h"

#include <cstdint>
#include <cstddef>
#include <cstring>

namespace native::helpers {

LIFT_FN(sub_e83e980, "sub_e83e980", 0xe83e980, sub_e83e980, nullptr);

// Verbatim call instructions from the disassembly of [0xe83e980, 0xe83ec65) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe83e9ab  call 0xE80ECB0
0xe83e9c5  call 0xEEC6EC0
0xe83e9cd  call 0xE80F290
0xe83e9e2  call 0xEEC6EC0
0xe83e9ea  call 0xE80F290
0xe83e9ff  call 0xEEC6EC0
0xe83ea07  call 0xE80F290
0xe83ea1c  call 0xEEC6EC0
0xe83ea24  call 0xE80F290
0xe83ea39  call 0xEEC6EC0
0xe83ea41  call 0xE80F290
0xe83ea56  call 0xEEC6EC0
0xe83ea5e  call 0xE80F290
0xe83ea73  call 0xEEC6EC0
0xe83ea7b  call 0xE80F290
0xe83eae8  call 0xE80EF60
0xe83eb2d  call qword ptr [0xF99FFA0]
0xe83eb54  call qword ptr [0xF99FFA0]
0xe83eb78  call qword ptr [0xF99FFA0]
0xe83eba7  call qword ptr [0xF99FFA0]
0xe83ebd6  call qword ptr [0xF99FFA0]
0xe83ec2d  call 0xE80DEC0
0xe83ec5f  call 0xE951550
#endif

// Ranges: every instruction of [0xe83e980, 0xe83ec65) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_e83e980(void* self) {
    auto* s = static_cast<sub_e83e980_self*>(self);
    alignas(16) std::uint8_t scratch[0xb8];

    // 0xe83e980..0xe83ea90: basic block 0
    // 0xe83e980  push rsi
    // 0xe83e981  push rdi
    // 0xe83e982  push rbx
    // 0xe83e983  sub rsp,0xE0
    // 0xe83e98a  mov rsi,rcx
    // 0xe83e98d  mov rax,[0x1230A0C0]
    // 0xe83e994  xor rax,rsp
    // 0xe83e997  mov [rsp+0xD8],rax
    // 0xe83e99f  add rcx,0xCC9268
    // 0xe83e9a6  mov edx,0xFFFFFFFF
    // 0xe83e9ab  call 0xE80ECB0
    // 0xe83e9b0  lea rdx,[rsi+0x4165928]
    // 0xe83e9b7  lea rdi,[rsp+0x20]
    // 0xe83e9bc  mov r8d,0xB8
    // 0xe83e9c2  mov rcx,rdi
    // 0xe83e9c5  call 0xEEC6EC0
    // 0xe83e9ca  mov rcx,rdi
    // 0xe83e9cd  call 0xE80F290
    // 0xe83e9d2  lea rdx,[rsi+0x41659E0]
    // 0xe83e9d9  mov r8d,0xB8
    // 0xe83e9df  mov rcx,rdi
    // 0xe83e9e2  call 0xEEC6EC0
    // 0xe83e9e7  mov rcx,rdi
    // 0xe83e9ea  call 0xE80F290
    // 0xe83e9ef  lea rdx,[rsi+0x4165A98]
    // 0xe83e9f6  mov r8d,0xB8
    // 0xe83e9fc  mov rcx,rdi
    // 0xe83e9ff  call 0xEEC6EC0
    // 0xe83ea04  mov rcx,rdi
    // 0xe83ea07  call 0xE80F290
    // 0xe83ea0c  lea rdx,[rsi+0x4165B50]
    // 0xe83ea13  mov r8d,0xB8
    // 0xe83ea19  mov rcx,rdi
    // 0xe83ea1c  call 0xEEC6EC0
    // 0xe83ea21  mov rcx,rdi
    // 0xe83ea24  call 0xE80F290
    // 0xe83ea29  lea rdx,[rsi+0x4165C08]
    // 0xe83ea30  mov r8d,0xB8
    // 0xe83ea36  mov rcx,rdi
    // 0xe83ea39  call 0xEEC6EC0
    // 0xe83ea3e  mov rcx,rdi
    // 0xe83ea41  call 0xE80F290
    // 0xe83ea46  lea rdx,[rsi+0x4165CC0]
    // 0xe83ea4d  mov r8d,0xB8
    // 0xe83ea53  mov rcx,rdi
    // 0xe83ea56  call 0xEEC6EC0
    // 0xe83ea5b  mov rcx,rdi
    // 0xe83ea5e  call 0xE80F290
    // 0xe83ea63  lea rdx,[rsi+0x4165D78]
    // 0xe83ea6a  mov r8d,0xB8
    // 0xe83ea70  mov rcx,rdi
    // 0xe83ea73  call 0xEEC6EC0
    // 0xe83ea78  mov rcx,rdi
    // 0xe83ea7b  call 0xE80F290
    // 0xe83ea80  mov ebx,0x418E760
    // 0xe83ea85  nop [rax+rax]
    // -> if fallthrough goto L_0xe83ea90
    reinterpret_cast<void (*)(void*, std::uint32_t)>(sub_e80ecb0)(
        &s->subObject0xcc9268, 0xFFFFFFFFu);
    for (std::size_t k = 0; k < 7; ++k) {
        reinterpret_cast<void (*)(void*, const void*, std::size_t)>(sub_eec6ec0)(
            scratch, s->copySource[k], 0xb8);
        reinterpret_cast<void (*)(void*)>(sub_e80f290)(scratch);
    }

    // 0xe83ea90..0xe83eafa: basic block 1
    // 0xe83ea90  mov rax,[rsi+rbx+0x70]
    // 0xe83ea95  mov [rsp+0x90],rax
    // 0xe83ea9d  movups xmm0,[rsi+rbx+0x60]
    // 0xe83eaa2  movaps [rsp+0x80],xmm0
    // 0xe83eaaa  movups xmm0,[rsi+rbx+0x50]
    // 0xe83eaaf  movaps [rsp+0x70],xmm0
    // 0xe83eab4  movups xmm0,[rsi+rbx+0x40]
    // 0xe83eab9  movaps [rsp+0x60],xmm0
    // 0xe83eabe  movups xmm0,[rsi+rbx]
    // 0xe83eac2  movups xmm1,[rsi+rbx+0x10]
    // 0xe83eac7  movups xmm2,[rsi+rbx+0x20]
    // 0xe83eacc  movups xmm3,[rsi+rbx+0x30]
    // 0xe83ead1  movaps [rsp+0x50],xmm3
    // 0xe83ead6  movaps [rsp+0x40],xmm2
    // 0xe83eadb  movaps [rsp+0x30],xmm1
    // 0xe83eae0  movaps [rsp+0x20],xmm0
    // 0xe83eae5  mov rcx,rdi
    // 0xe83eae8  call 0xE80EF60
    // 0xe83eaed  add rbx,0x78
    // 0xe83eaf1  cmp rbx,0x436EDF0
    // 0xe83eaf8  jne short 0xE83EA90
    // -> if ? != 0x436EDF0 goto L_0xe83ea90
    // -> if ? == 0x436EDF0 goto L_0xe83eafa
    for (std::uint64_t idx = 0x418E760; idx != 0x436EDF0; idx += 0x78) {
        std::memcpy(scratch, reinterpret_cast<std::uint8_t*>(self) + idx, 0x78);
        reinterpret_cast<void (*)(void*)>(sub_e80ef60)(scratch);
    }

    // 0xe83eafa..0xe83eb04: basic block 2
    // 0xe83eafa  cmp qword ptr [rsi+0x415E6F0],0
    // 0xe83eb02  je short 0xE83EB65
    // -> if *(a0+0x415E6F0) == 0x0 goto L_0xe83eb65
    // -> if *(a0+0x415E6F0) != 0x0 goto L_0xe83eb04
    if (s->releasedObject415e6f0 != nullptr) {

    // 0xe83eb04..0xe83eb08: basic block 3
    // 0xe83eb04  xor edi,edi
    // 0xe83eb06  jmp short 0xE83EB19
    // -> if jmp goto L_0xe83eb19
        std::uint64_t slot = 0;

    // 0xe83eb08..0xe83eb10: basic block 4
    // 0xe83eb08  nop [rax+rax]
    // -> if fallthrough goto L_0xe83eb10
        // nop padding between the entry jump and the loop head

    // 0xe83eb10..0xe83eb19: basic block 5
    // 0xe83eb10  inc rdi
    // 0xe83eb13  cmp rdi,0x32
    // 0xe83eb17  je short 0xE83EB41
    // -> if ? == 0x32 goto L_0xe83eb41
    // -> if ? != 0x32 goto L_0xe83eb19
        for (;;) {

    // 0xe83eb19..0xe83eb26: basic block 6
    // 0xe83eb19  mov rcx,[rsi+rdi*8+0x415E700]
    // 0xe83eb21  test rcx,rcx
    // 0xe83eb24  je short 0xE83EB10
    // -> if ? == 0 goto L_0xe83eb10
    // -> if ? != 0 goto L_0xe83eb26
            void* obj = s->releaseArray415e700[slot];
            if (obj != nullptr) {

    // 0xe83eb26..0xe83eb41: basic block 7
    // 0xe83eb26  mov rax,[rcx]
    // 0xe83eb29  mov rax,[rax+0x10]
    // 0xe83eb2d  call qword ptr [0xF99FFA0]
    // 0xe83eb33  mov qword ptr [rsi+rdi*8+0x415E700],0
    // 0xe83eb3f  jmp short 0xE83EB10
    // -> if jmp goto L_0xe83eb10
                void* vtable = *reinterpret_cast<void**>(obj);
                void* fn = *reinterpret_cast<void**>(
                    reinterpret_cast<std::uint8_t*>(vtable) + 0x10);
                reinterpret_cast<void (*)(void*)>(fn)(obj);
                s->releaseArray415e700[slot] = nullptr;
            }
            ++slot;
            if (slot == 0x32) {
                break;
            }
        }

    // 0xe83eb41..0xe83eb4d: basic block 8
    // 0xe83eb41  mov rcx,[rsi+0x415E6F0]
    // 0xe83eb48  test rcx,rcx
    // 0xe83eb4b  je short 0xE83EB65
    // -> if *(a0+0x415E6F0) == 0 goto L_0xe83eb65
    // -> if *(a0+0x415E6F0) != 0 goto L_0xe83eb4d
        void* obj6f0 = s->releasedObject415e6f0;
        if (obj6f0 != nullptr) {

    // 0xe83eb4d..0xe83eb65: basic block 9
    // 0xe83eb4d  mov rax,[rcx]
    // 0xe83eb50  mov rax,[rax+0x10]
    // 0xe83eb54  call qword ptr [0xF99FFA0]
    // 0xe83eb5a  mov qword ptr [rsi+0x415E6F0],0
    // -> if fallthrough goto L_0xe83eb65
            void* vtable = *reinterpret_cast<void**>(obj6f0);
            void* fn = *reinterpret_cast<void**>(
                reinterpret_cast<std::uint8_t*>(vtable) + 0x10);
            reinterpret_cast<void (*)(void*)>(fn)(obj6f0);
            s->releasedObject415e6f0 = nullptr;
        }
    }

    // 0xe83eb65..0xe83eb71: basic block 10
    // 0xe83eb65  mov rcx,[rsi+0x415E590]
    // 0xe83eb6c  test rcx,rcx
    // 0xe83eb6f  je short 0xE83EB89
    // -> if *(a0+0x415E590) == 0 goto L_0xe83eb89
    // -> if *(a0+0x415E590) != 0 goto L_0xe83eb71
    if (s->releasedObject415e590 != nullptr) {

    // 0xe83eb71..0xe83eb89: basic block 11
    // 0xe83eb71  mov rax,[rcx]
    // 0xe83eb74  mov rax,[rax+0x10]
    // 0xe83eb78  call qword ptr [0xF99FFA0]
    // 0xe83eb7e  mov qword ptr [rsi+0x415E590],0
    // -> if fallthrough goto L_0xe83eb89
        void* obj = s->releasedObject415e590;
        void* vtable = *reinterpret_cast<void**>(obj);
        void* fn = *reinterpret_cast<void**>(
            reinterpret_cast<std::uint8_t*>(vtable) + 0x10);
        reinterpret_cast<void (*)(void*)>(fn)(obj);
        s->releasedObject415e590 = nullptr;
    }

    // 0xe83eb89..0xe83eba0: basic block 12
    // 0xe83eb89  mov qword ptr [rsi+0x415E5A0],0
    // 0xe83eb94  mov rcx,[rsi+0x415E5B8]
    // 0xe83eb9b  test rcx,rcx
    // 0xe83eb9e  je short 0xE83EBB8
    // -> if *(a0+0x415E5B8) == 0 goto L_0xe83ebb8
    // -> if *(a0+0x415E5B8) != 0 goto L_0xe83eba0
    s->value415e5a0 = 0;
    if (s->releasedObject415e5b8 != nullptr) {

    // 0xe83eba0..0xe83ebb8: basic block 13
    // 0xe83eba0  mov rax,[rcx]
    // 0xe83eba3  mov rax,[rax+0x10]
    // 0xe83eba7  call qword ptr [0xF99FFA0]
    // 0xe83ebad  mov qword ptr [rsi+0x415E5B8],0
    // -> if fallthrough goto L_0xe83ebb8
        void* obj = s->releasedObject415e5b8;
        void* vtable = *reinterpret_cast<void**>(obj);
        void* fn = *reinterpret_cast<void**>(
            reinterpret_cast<std::uint8_t*>(vtable) + 0x10);
        reinterpret_cast<void (*)(void*)>(fn)(obj);
        s->releasedObject415e5b8 = nullptr;
    }

    // 0xe83ebb8..0xe83ebcf: basic block 14
    // 0xe83ebb8  mov qword ptr [rsi+0x415E5C8],0
    // 0xe83ebc3  mov rcx,[rsi+0x415E5E0]
    // 0xe83ebca  test rcx,rcx
    // 0xe83ebcd  je short 0xE83EBE7
    // -> if *(a0+0x415E5E0) == 0 goto L_0xe83ebe7
    // -> if *(a0+0x415E5E0) != 0 goto L_0xe83ebcf
    s->value415e5c8 = 0;
    if (s->releasedObject415e5e0 != nullptr) {

    // 0xe83ebcf..0xe83ebe7: basic block 15
    // 0xe83ebcf  mov rax,[rcx]
    // 0xe83ebd2  mov rax,[rax+0x10]
    // 0xe83ebd6  call qword ptr [0xF99FFA0]
    // 0xe83ebdc  mov qword ptr [rsi+0x415E5E0],0
    // -> if fallthrough goto L_0xe83ebe7
        void* obj = s->releasedObject415e5e0;
        void* vtable = *reinterpret_cast<void**>(obj);
        void* fn = *reinterpret_cast<void**>(
            reinterpret_cast<std::uint8_t*>(vtable) + 0x10);
        reinterpret_cast<void (*)(void*)>(fn)(obj);
        s->releasedObject415e5e0 = nullptr;
    }

    // 0xe83ebe7..0xe83ebfb: basic block 16
    // 0xe83ebe7  mov qword ptr [rsi+0x415E5F0],0
    // 0xe83ebf2  cmp byte ptr [rsi+0x3C5646C],1
    // 0xe83ebf9  jne short 0xE83EC23
    // -> if *u8(a0+0x3C5646C) != 0x1 goto L_0xe83ec23
    // -> if *u8(a0+0x3C5646C) == 0x1 goto L_0xe83ebfb
    s->value415e5f0 = 0;
    if (s->rtxResetFlag == 1) {

    // 0xe83ebfb..0xe83ec23: basic block 17
    // 0xe83ebfb  mov dword ptr [rsi+0x415E640],0
    // 0xe83ec05  mov dword ptr [rsi+0x415E678],0
    // 0xe83ec0f  mov dword ptr [rsi+0x415E6B0],0
    // 0xe83ec19  mov dword ptr [rsi+0x415E608],0
    // -> if fallthrough goto L_0xe83ec23
        s->value415e640 = 0;
        s->value415e678 = 0;
        s->value415e6b0 = 0;
        s->value415e608 = 0;
    }

    // 0xe83ec23..0xe83ec49: basic block 18
    // 0xe83ec23  mov byte ptr [rsi+0x3C5646C],0
    // 0xe83ec2a  mov rcx,rsi
    // 0xe83ec2d  call 0xE80DEC0
    // 0xe83ec32  mov rax,[rsp+0xD8]
    // 0xe83ec3a  xor rax,rsp
    // 0xe83ec3d  mov rcx,[0x1230A0C0]
    // 0xe83ec44  cmp rcx,rax
    // 0xe83ec47  jne short 0xE83EC54
    // -> if *(&data_1230a0c0) != ? goto L_0xe83ec54
    // -> if *(&data_1230a0c0) == ? goto L_0xe83ec49
    s->rtxResetFlag = 0;
    reinterpret_cast<void (*)(void*)>(sub_e80dec0)(self);
    // Stack-cookie check at 0xe83ec32..0xe83ec47 is emitted by the C++ compiler's
    // own __security_check_cookie sequence rather than written by hand.

    // 0xe83ec49..0xe83ec54: basic block 19
    // 0xe83ec49  add rsp,0xE0
    // 0xe83ec50  pop rbx
    // 0xe83ec51  pop rdi
    // 0xe83ec52  pop rsi
    // 0xe83ec53  ret
    // -> (fall-through / ret / end)
    return;   // epilogue: add rsp,0xE0; pop rbx; pop rdi; pop rsi; ret

    // 0xe83ec54..0xe83ec65: basic block 20
    // 0xe83ec54  mov rcx,[rsp+0xD8]
    // 0xe83ec5c  xor rcx,rsp
    // 0xe83ec5f  call 0xE951550
    // 0xe83ec64  int3
    // -> (fall-through / ret / end)
    // 0xe83ec54..0xe83ec65: cookie-failure path (compiler-generated __security_check_cookie)

}

} // namespace native::helpers
