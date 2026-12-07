// LIFT 0x4c85f30 size 0x139 1.26.62.01 insert<Editor variant 2> thin clone (Editor tag 2), fully reversed
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_4c85f30.h"
#include "client/features/render/native/helpers/sub_2fe330.h"
#include "client/features/render/native/helpers/sub_39a7d40.h"
#include "client/features/render/native/helpers/sub_77a2500.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_4c85f30, "sub_4c85f30", 0x4c85f30, sub_4c85f30, nullptr);

// Verbatim call instructions from the disassembly of [0x4c85f30, 0x4c86069).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x4c85f98  call 0x39A7D40
0x4c85fb9  call qword ptr [0xF99FFA0]
0x4c85fd8  call 0x77A2500
0x4c85ff1  call 0xE938CB0
0x4c86046  call 0x2FE330
0x4c86053  call 0xE935740
0x4c8605f  call 0xE938D70
#endif

// The frame layout of sub_4c85f30_rbp / sub_4c85f30_rsp is validated with the
// static_assert offsetof checks in sub_4c85f30.h.

void sub_4c85f30(void* self, void* a1) {
    sub_4c85f30_rbp frame{};
    sub_4c85f30_rsp stack{};

    void* const g = reinterpret_cast<void*>(native::imageBase() + 0x129C06A8);
    void* const guard = reinterpret_cast<void*>(native::imageBase() + 0x129C07E0);

    // 0x4c85f30..0x4c85f72: basic block 0
    // 0x4c85f30  push rbp
    // 0x4c85f31  push rsi
    // 0x4c85f32  push rdi
    // 0x4c85f33  push rbx
    // 0x4c85f34  sub rsp,0xC8
    // 0x4c85f3b  lea rbp,[rsp+0x80]
    // 0x4c85f43  mov qword ptr [rbp+0x40],0xFFFFFFFFFFFFFFFE
    // 0x4c85f4b  mov rdi,rdx
    // 0x4c85f4e  mov rsi,rcx
    // 0x4c85f51  mov eax,[0x129C07E0]
    // 0x4c85f57  mov ecx,[0x128767C8]
    // 0x4c85f5d  mov rdx,gs:[0x58]
    // 0x4c85f66  mov rcx,[rdx+rcx*8]
    // 0x4c85f6a  cmp eax,[rcx+4]
    // 0x4c85f70  jg short 0x4C85FEA
    {
        frame.f40 = 0xFFFFFFFFFFFFFFFEull;
        std::uint32_t eax = native::gameData<std::uint32_t>(0x129C07E0);
        std::uint32_t ecx = native::gameData<std::uint32_t>(0x128767C8);
        void** tls = reinterpret_cast<void**>(static_cast<std::uintptr_t>(__readgsqword(0x58)));
        std::byte* block = static_cast<std::byte*>(tls[ecx]);
        std::int32_t epoch = *reinterpret_cast<std::int32_t*>(block + 4);
        if (static_cast<std::int32_t>(eax) > epoch) goto L_0x4c85fea;
    }

    // 0x4c85f72..0x4c85fc6: basic block 1
    // 0x4c85f72  lea rcx,[0x129C06A8]
    // 0x4c85f79  mov [rbp+0x20],rcx
    // 0x4c85f7d  mov byte ptr [rbp+0x28],0
    // 0x4c85f81  lea rbx,[rbp+0x30]
    // 0x4c85f85  mov qword ptr [rbp+0x38],0
    // 0x4c85f8d  mov byte ptr [rbp-0x18],0
    // 0x4c85f91  lea r8,[rbp-0x50]
    // 0x4c85f95  mov rdx,rbx
    // 0x4c85f98  call 0x39A7D40
    // 0x4c85f9d  mov [rbp+0x28],al
    // 0x4c85fa0  mov [rbp+0x10],rdi
    // 0x4c85fa4  mov byte ptr [rbp+0x18],2
    // 0x4c85fa8  mov rax,[rsi]
    // 0x4c85fab  mov rax,[rax+0x358]
    // 0x4c85fb2  lea rdx,[rbp+0x10]
    // 0x4c85fb6  mov rcx,rsi
    // 0x4c85fb9  call qword ptr [0xF99FFA0]
    // 0x4c85fbf  nop
    // 0x4c85fc0  cmp byte ptr [rbp+0x28],1
    // 0x4c85fc4  jne short 0x4C85FDE
L_0x4c85f72:;
    {
        frame.f20 = g;
        frame.f28 = 0;
        frame.f38 = 0;
        stack.f68 = 0;
        frame.f28 = sub_39a7d40(g, static_cast<void*>(&frame.f30), static_cast<void*>(stack.f30)) ? 1 : 0;
        frame.f10 = a1;
        frame.f18 = 2;
        void* vtable = *reinterpret_cast<void**>(self);
        void* slot = reinterpret_cast<sub_4c85f30_rax*>(vtable)->f358;
        reinterpret_cast<void(*)(void*, void*)>(slot)(self, static_cast<void*>(&frame.f10));
        if (frame.f28 != 1) goto L_0x4c85fde;
    }

    // 0x4c85fc6..0x4c85fde: basic block 2
    // 0x4c85fc6  mov r8,[rbp+0x20]
    // 0x4c85fca  add r8,0x60
    // 0x4c85fce  lea rcx,[0x1244FD00]
    // 0x4c85fd5  mov rdx,rbx
    // 0x4c85fd8  call 0x77A2500
    // 0x4c85fdd  nop
L_0x4c85fc6:;
    {
        void* const a = reinterpret_cast<void*>(native::imageBase() + 0x1244FD00);
        auto* const b = reinterpret_cast<sub_77a2500_rdx*>(&frame.f30);
        auto* const c = reinterpret_cast<sub_77a2500_r8*>(static_cast<std::byte*>(g) + 0x60);
        sub_77a2500(a, b, c);
    }

    // 0x4c85fde..0x4c85fea: basic block 3
    // 0x4c85fde  add rsp,0xC8
    // 0x4c85fe5  pop rbx
    // 0x4c85fe6  pop rdi
    // 0x4c85fe7  pop rsi
    // 0x4c85fe8  pop rbp
    // 0x4c85fe9  ret
L_0x4c85fde:;
    {
        return;
    }

    // 0x4c85fea..0x4c86003: basic block 4
    // 0x4c85fea  lea rcx,[0x129C07E0]
    // 0x4c85ff1  call 0xE938CB0
    // 0x4c85ff6  cmp dword ptr [0x129C07E0],0xFFFFFFFF
    // 0x4c85ffd  jne 0x4C85F72
L_0x4c85fea:;
    {
        native::Boundary<void, void*>("sub_e938cb0")(guard);
        if (native::gameData<std::uint32_t>(0x129C07E0) != 0xFFFFFFFFu) goto L_0x4c85f72;
    }

    // 0x4c86003..0x4c86069: basic block 5
    // 0x4c86003  lea rax,[0xF52E07A]
    // 0x4c8600a  mov [rbp],rax
    // 0x4c8600e  mov qword ptr [rbp+8],0x15
    // 0x4c86016  movups xmm0,[0xF0BCBF8]
    // 0x4c8601d  movaps [rbp-0x10],xmm0
    // 0x4c86021  lea rax,[0xF20B3C0]
    // 0x4c86028  mov [rsp+0x28],rax
    // 0x4c8602d  mov dword ptr [rsp+0x20],0
    // 0x4c86035  lea rcx,[0x129C06A8]
    // 0x4c8603c  lea rdx,[rbp-0x10]
    // 0x4c86040  mov r9,rbp
    // 0x4c86043  mov r8b,1
    // 0x4c86046  call 0x2FE330
    // 0x4c8604b  nop
    // 0x4c8604c  lea rcx,[0x4CA3950]
    // 0x4c86053  call 0xE935740
    // 0x4c86058  lea rcx,[0x129C07E0]
    // 0x4c8605f  call 0xE938D70
    // 0x4c86064  jmp 0x4C85F72
L_0x4c86003:;
    {
        frame.f0 = reinterpret_cast<const char*>(native::imageBase() + 0xF52E07A);
        frame.f8 = 0x15;
        std::memcpy(static_cast<void*>(stack.f70),
                    reinterpret_cast<const void*>(native::imageBase() + 0xF0BCBF8), 0x10);
        sub_2fe330(reinterpret_cast<sub_2fe330_rcx*>(g),
                    reinterpret_cast<const sub_2fe330_rdx*>(static_cast<void*>(stack.f70)), 1,
                    reinterpret_cast<sub_2fe330_r9*>(&frame.f0), 0,
                    reinterpret_cast<void*>(native::imageBase() + 0xF20B3C0));
        native::Boundary<void, void*>("sub_e935740")(
            reinterpret_cast<void*>(native::imageBase() + 0x4CA3950));
        native::Boundary<void, void*>("sub_e938d70")(guard);
        goto L_0x4c85f72;
    }
}

} // namespace native::helpers
