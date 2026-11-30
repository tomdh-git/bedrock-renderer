// LIFT 0x676edb0 size 0x328 1.26.62.01 sub_676edb0
#include <cstdint>
#include <cstddef>
#include <cstring>
#include <intrin.h>

#include "client/features/render/native/d3d12/sub_e869ff0.h"
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_676edb0.h"
#include "client/features/render/native/helpers/sub_6764990.h"

namespace native::helpers {

LIFT_FN(sub_676edb0, "sub_676edb0", 0x676edb0, sub_676edb0, nullptr);

static_assert(offsetof(sub_676edb0_rcx, f0) == 0x0, "layout rcx+0x0");
static_assert(offsetof(sub_676edb0_rcx, f188) == 0x188, "layout rcx+0x188");
static_assert(offsetof(sub_676edb0_rcx, f1c8) == 0x1c8, "layout rcx+0x1c8");
static_assert(offsetof(sub_676edb0_rdx, f0) == 0x0, "layout rdx+0x0");
static_assert(offsetof(sub_676edb0_rdx, f10) == 0x10, "layout rdx+0x10");
static_assert(offsetof(sub_676edb0_rdx, f40) == 0x40, "layout rdx+0x40");
static_assert(offsetof(sub_676edb0_r8, f18) == 0x18, "layout r8+0x18");
static_assert(offsetof(sub_676edb0_r9, f80) == 0x80, "layout r9+0x80");
static_assert(offsetof(sub_676edb0_r14, f10) == 0x10, "layout r14+0x10");

// Verbatim call instructions from the disassembly of [0x676edb0, 0x676f0d8) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x676ee07  call 0x6764990
0x676eee2  call 0xE869FF0
#endif

// Every instruction of [0x676edb0, 0x676f0d8) is covered by a block range comment.
// Register map: r15=a0 (dest/this), rsi=a1, rdi=a2, rbx=a3, r14=a4, r12=a5,
// r13=a6, rdx=a7 (stack), [rbp+0x78]=s10. rax=a0 is the destination base after block 0.
uintptr_t sub_676edb0(void* a0, void* a1, void* a2, void* a3,
                      void* s5, void* s6, void* s7, void* s8,
                      void* a4, void* s10, void* a5, void* a6, void* a7) {
    (void)s5; (void)s6; (void)s7; (void)s8;
    auto* A0 = reinterpret_cast<sub_676edb0_rcx*>(a0);
    auto* A1 = reinterpret_cast<sub_676edb0_rdx*>(a1);
    auto* A2 = reinterpret_cast<sub_676edb0_r8*>(a2);
    auto* A3 = reinterpret_cast<sub_676edb0_r9*>(a3);
    auto* A4 = reinterpret_cast<sub_676edb0_r14*>(a4);
    auto* A5 = reinterpret_cast<sub_676edb0_r12*>(a5);
    auto* A6 = reinterpret_cast<sub_676edb0_r13*>(a6);
    char* base = reinterpret_cast<char*>(a0);

    // 0x676edb0..0x676ef15: basic block 0
    L_0x676edb0:;
    // 0x676edf2  lea rax,[rcx+0x10]; 0x676edf6 mov [rcx],rax
    *reinterpret_cast<std::uintptr_t*>(base) = reinterpret_cast<std::uintptr_t>(a0) + 0x10;
    // 0x676edf9  mov rax,0x100000000; 0x676ee03 mov [rcx+8],rax  (count=0, capacity=1)
    *reinterpret_cast<std::uint64_t*>(base + 0x8) = 0x100000000ull;
    // 0x676ee07  call 0x6764990  (rcx=a0, rdx=a7)
    sub_6764990(a0, a7);
    // 0x676ee0c..0x676ee2a  copy 3 floats from a6 (r13)
    A0->f40 = A6->f0;
    A0->f44 = A6->f4;
    A0->f48 = A6->f8;
    // 0x676ee30  movzx eax,word ptr [r12]; 0x676ee35 mov [r15+0x58],ax
    *reinterpret_cast<std::uint16_t*>(base + 0x58) = A5->f0;
    // 0x676ee3a  mov rax,[rbp+0x78]; 0x676ee3e movzx eax,word ptr [rax]; 0x676ee41 mov [r15+0x70],ax
    *reinterpret_cast<std::uint16_t*>(base + 0x70) = *reinterpret_cast<std::uint16_t*>(s10);
    // 0x676ee46  mov eax,[r14+0x10]; 0x676ee4a mov [r15+0x88],eax
    *reinterpret_cast<std::uint32_t*>(base + 0x88) = A4->f10;
    // 0x676ee51  movups xmm0,[r14]; 0x676ee55 movups [r15+0x78],xmm0
    std::memcpy(&A0->f78, &A4->f0, 16);
    // 0x676ee5a  movzx eax,byte ptr [r14+0x14]; 0x676ee5f mov [r15+0x8C],al
    A0->f8c = A4->f14;
    // 0x676ee66..0x676ee99  four floats from a4 (r14)
    A0->f90 = A4->f18;
    A0->f94 = A4->f1c;
    A0->f98 = A4->f20;
    A0->f9c = A4->f24;
    // 0x676eea2..0x676eec1  three 16-byte movups (store order +0xBF, +0xB0, +0xA0)
    std::memcpy(base + 0xBF, reinterpret_cast<char*>(A4) + 0x47, 16);
    std::memcpy(&A0->fb0, &A4->f38, 16);
    std::memcpy(&A0->fa0, &A4->f28, 16);
    // 0x676eec9  mov rax,[rbx]; 0x676eecc mov [r15+0xD0],rax
    *reinterpret_cast<std::uintptr_t*>(base + 0xD0) = A3->f0;
    // 0x676eed7  lea rcx,[r15+0xD8]; 0x676eede lea rdx,[rbx+8]; 0x676eee2 call 0xE869FF0
    native::d3d12::sub_e869ff0(
        reinterpret_cast<native::d3d12::MoveStruct*>(base + 0xD8),
        reinterpret_cast<const native::d3d12::MoveStruct*>(reinterpret_cast<char*>(A3) + 8));
    // 0x676eee8  mov rax,[rbx+0x80]; 0x676eef3 mov [rcx+0x150],rax; 0x676eefa mov qword ptr [rbx+0x80],0
    *reinterpret_cast<std::uintptr_t*>(base + 0x150) = A3->f80;
    A3->f80 = 0;
    // 0x676ef05  mov byte ptr [rcx+0x170],0xFF
    A0->f170 = 0xFF;
    // 0x676ef0c  cmp byte ptr [rdi+0x18],0xFF; 0x676ef13 je 0x676EF69
    if (A2->f18 == 0xFF) goto L_0x676ef69;

    // 0x676ef15..0x676ef69: basic block 1
    L_0x676ef15:;
    // 0x676ef15..0x676ef5a  six floats from a2 (rdi) to +0x158..+0x16C
    A0->f158 = A2->f0;
    A0->f15c = A2->f4;
    A0->f160 = A2->f8;
    A0->f164 = A2->fc;
    A0->f168 = A2->f10;
    A0->f16c = A2->f14;
    // 0x676ef62  mov byte ptr [rax+0x170],0
    A0->f170 = 0;

    // 0x676ef69..0x676efb4: basic block 2
    L_0x676ef69:;
    // 0x676ef69..0x676ef95  four floats from a2 (rdi) to +0x174..+0x180
    A0->f174 = A2->f1c;
    A0->f178 = A2->f20;
    A0->f17c = A2->f24;
    A0->f180 = A2->f28;
    // 0x676ef9d  mov byte ptr [rax+0x1C8],0xFF
    A0->f1c8 = 0xFF;
    // 0x676efa4  movzx edx,byte ptr [rsi+0x40]; 0x676efa8 movzx ecx,dl; 0x676efab cmp ecx,1; 0x676efae jg
    std::uint8_t dl = A1->f40;
    std::uint32_t ecx = dl;
    if (ecx > 1) goto L_0x676f08d;

    // 0x676efb4..0x676efbc: basic block 3
    L_0x676efb4:;
    // 0x676efb4  test ecx,ecx; 0x676efb6 jne 0x676F09E
    if (ecx != 0) goto L_0x676f09e;

    // 0x676efbc..0x676f08d: basic block 4  (ecx == 0)
    L_0x676efbc:;
    // 0x676efbc..0x676f083  sixteen movss from a1 (rsi) to +0x188..+0x1C4
    {
        const float* src = reinterpret_cast<const float*>(A1);
        float* dst = reinterpret_cast<float*>(base + 0x188);
        for (int k = 0; k < 16; ++k) dst[k] = src[k];
    }
    // 0x676f08b  jmp 0x676F0C1
    goto L_0x676f0c1;

    // 0x676f08d..0x676f092: basic block 5  (ecx > 1)
    L_0x676f08d:;
    // 0x676f08d  cmp ecx,2; 0x676f090 jne 0x676F0C7
    if (ecx != 2) goto L_0x676f0c7;

    // 0x676f092..0x676f09e: basic block 6  (ecx == 2)
    L_0x676f092:;
    // 0x676f092  mov rcx,[rsi]; 0x676f095 mov [rax+0x188],rcx
    *reinterpret_cast<std::uint64_t*>(base + 0x188) = *reinterpret_cast<std::uint64_t*>(A1);
    // 0x676f09c  jmp 0x676F0C1
    goto L_0x676f0c1;

    // 0x676f09e..0x676f0c1: basic block 7  (ecx == 1)
    L_0x676f09e:;
    {
        // 0x676f09e  mov rcx,[rsi+0x10]; 0x676f0a2 mov qword ptr [rsi+0x10],0
        std::uint64_t rcx = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(A1) + 0x10);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(A1) + 0x10) = 0;
        // 0x676f0aa  movups xmm0,[rsi]; 0x676f0ad xorps xmm1,xmm1; 0x676f0b0 movups [rsi],xmm1
        float xmm0[4];
        std::memcpy(xmm0, A1, 16);
        float zero[4] = {0.0f, 0.0f, 0.0f, 0.0f};
        std::memcpy(A1, zero, 16);
        // 0x676f0b3  movups [rax+0x188],xmm0; 0x676f0ba mov [rax+0x198],rcx
        std::memcpy(base + 0x188, xmm0, 16);
        *reinterpret_cast<std::uint64_t*>(base + 0x198) = rcx;
    }

    // 0x676f0c1..0x676f0c7: basic block 8
    L_0x676f0c1:;
    // 0x676f0c1  mov [rax+0x1C8],dl
    A0->f1c8 = dl;

    // 0x676f0c7..0x676f0d8: basic block 9  (epilogue)
    L_0x676f0c7:;
    return reinterpret_cast<uintptr_t>(a0);
}

} // namespace native::helpers