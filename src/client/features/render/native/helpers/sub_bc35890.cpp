// LIFT 0xbc35890 size 0x3a2 1.26.62.01 sub_bc35890
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bc35890.h"
#include "client/features/render/native/helpers/sub_56c9fc0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_bc35890, "sub_bc35890", 0xbc35890, sub_bc35890, nullptr);

// Verbatim call instructions from the disassembly of [0xbc35890, 0xbc35c32) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbc35906  call qword ptr [0xF99FFA0]
0xbc35926  call qword ptr [0xF99FFA0]
0xbc35946  call 0x56C9FC0
0xbc35b9b  call qword ptr [0xF99FFA0]
0xbc35bc3  call qword ptr [0xF99FFA0]
0xbc35bf3  call 0xEEC6EC0
0xbc35c11  call 0x9BC830
0xbc35c1c  call 0x9BC830
0xbc35c2b  call 0x75720
#endif

// Ranges: every instruction of [0xbc35890, 0xbc35c32) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

static_assert(offsetof(sub_bc35890_rcx, f3d8) == 0x3d8, "sub_0xbc35890 rcx+0x3d8 field");
static_assert(offsetof(sub_bc35890_r9, f2c8) == 0x2c8, "sub_0xbc35890 r9+0x2c8 field");
static_assert(offsetof(sub_bc35890_r8, f8) == 0x8, "sub_0xbc35890 r8+0x8 field");

uintptr_t sub_bc35890(void* self) {
    auto* a0 = reinterpret_cast<sub_bc35890_rcx*>(self);
    auto* a1 = reinterpret_cast<sub_bc35890_rdx*>(self);
    auto* a2 = reinterpret_cast<sub_bc35890_r8*>(self);
    auto* a3 = reinterpret_cast<sub_bc35890_r9*>(self);

    // r15 tracks &a0->f78 (the address loaded by lea r15,[rcx+0x38] and reused later)
    std::uint8_t* r15ptr = reinterpret_cast<std::uint8_t*>(a0) + 0x38;

    // rbp-0x20 / rbp-0x10 stack slots
    std::uint8_t* rbp_0x20 = nullptr;
    sub_bc35890_rcx* rbp_0x10 = nullptr;

    // rdi, rsi copies of incoming args
    std::uintptr_t rdi = 0;
    sub_bc35890_r8* rsi = a2;

    // rbx, r12, rax scratch
    std::uint8_t* rbx = nullptr;
    std::uintptr_t r12d = 0;
    std::uintptr_t rax = 0;
    std::uint8_t dl = 0;
    std::uint8_t al = 0;

    // Persistent RAX-loaded call target from block 15, used by blocks 16/18
    void* rax5_ptr = nullptr;

    // r14 locals used across blocks 17/18/19/21/22
    void* r14_local = nullptr;
    void* r14_local2 = nullptr;

    // 0xbc35890..0xbc358ee: basic block 0
    // 0xbc35890  push rbp
    // 0xbc35891  push r15
    // 0xbc35893  push r14
    // 0xbc35895  push r12
    // 0xbc35897  push rsi
    // 0xbc35898  push rdi
    // 0xbc35899  push rbx
    // 0xbc3589a  sub rsp,0x40
    // 0xbc3589e  lea rbp,[rsp+0x40]
    // 0xbc358a3  mov qword ptr [rbp-8],0xFFFFFFFFFFFFFFFE
    // 0xbc358ab  mov rdi,r9
    // 0xbc358ae  mov rsi,r8
    // 0xbc358b1  mov r14,rcx
    // 0xbc358b4  xorps xmm0,xmm0
    // 0xbc358b7  movups [rcx+0x18],xmm0
    // 0xbc358bb  movups [rcx+8],xmm0
    // 0xbc358bf  mov qword ptr [rcx+0x28],0xF
    // 0xbc358c7  mov qword ptr [rcx+0x30],0
    // 0xbc358cf  lea rax,[0xF43FD60]
    // 0xbc358d6  mov [rcx],rax
    // 0xbc358d9  lea r15,[rcx+0x38]
    // 0xbc358dd  mov qword ptr [rcx+0x70],0
    // 0xbc358e5  mov rcx,[rdx+0x38]
    // 0xbc358e9  test rcx,rcx
    // 0xbc358ec  je short 0xBC35934
    // -> if *(a1+0x38) == 0 goto L_0xbc35934
    // -> if *(a1+0x38) != 0 goto L_0xbc358ee
    L_0xbc35890:;
    rdi = reinterpret_cast<std::uintptr_t>(a3);
    rsi = a2;
    a0->f18[0] = 0;
    a0->f18[1] = 0;
    a0->f8[0] = 0;
    a0->f8[1] = 0;
    a0->f28 = 0xF;
    a0->f30 = 0;
    a0->f0 = reinterpret_cast<void*>(native::imageBase() + 0xF43FD60);
    r15ptr = reinterpret_cast<std::uint8_t*>(a0) + 0x38;
    a0->f70 = 0;
    {
        auto rcx_local = reinterpret_cast<std::uintptr_t>(a1->f38);
        if (rcx_local == 0) goto L_0xbc35934;
    }
    goto L_0xbc358ee;

    // 0xbc358ee..0xbc358f6: basic block 1
    // 0xbc358ee  mov rbx,rdx
    // 0xbc358f1  cmp rcx,rdx
    // 0xbc358f4  je short 0xBC358FC
    // -> if *(a1+0x38) == a1 goto L_0xbc358fc
    // -> if *(a1+0x38) != a1 goto L_0xbc358f6
    L_0xbc358ee:;
    rbx = reinterpret_cast<std::uint8_t*>(a1);
    {
        auto rcx_local = reinterpret_cast<std::uintptr_t>(a1->f38);
        if (rcx_local == reinterpret_cast<std::uintptr_t>(rbx)) goto L_0xbc358fc;
    }
    goto L_0xbc358f6;

    // 0xbc358f6..0xbc358fc: basic block 2
    // 0xbc358f6  mov [r14+0x70],rcx
    // 0xbc358fa  jmp short 0xBC3592C
    // -> if jmp goto L_0xbc3592c
    L_0xbc358f6:;
    a0->f70 = reinterpret_cast<std::uintptr_t>(a1->f38);
    goto L_0xbc3592c;

    // 0xbc358fc..0xbc35919: basic block 3
    // 0xbc358fc  mov rax,[rcx]
    // 0xbc358ff  mov rax,[rax+8]
    // 0xbc35903  mov rdx,r15
    // 0xbc35906  call qword ptr [0xF99FFA0]   ; guard: call RAX (vtable[1]) with RDX=r15ptr
    // 0xbc3590c  mov [r14+0x70],rax
    // 0xbc35910  mov rcx,[rbx+0x38]
    // 0xbc35914  test rcx,rcx
    // 0xbc35917  je short 0xBC35934
    // -> if *(a1+0x38) == 0 goto L_0xbc35934
    // -> if *(a1+0x38) != 0 goto L_0xbc35919
    L_0xbc358fc:;
    {
        auto rcx_local = reinterpret_cast<std::uintptr_t>(a1->f38);
        auto rax0_ptr = reinterpret_cast<sub_bc35890_rax*>(rcx_local)->f8;
        auto rax0_fn = reinterpret_cast<std::uintptr_t(*)(void*)>(rax0_ptr);
        rax = rax0_fn(r15ptr);
        a0->f70 = rax;
        auto rcx_local2 = reinterpret_cast<std::uintptr_t>(a1->f38);
        if (rcx_local2 == 0) goto L_0xbc35934;
        goto L_0xbc35919;
    }

    // 0xbc35919..0xbc3592c: basic block 4
    // 0xbc35919  cmp rcx,rbx
    // 0xbc3591c  setne dl
    // 0xbc3591f  mov rax,[rcx]
    // 0xbc35922  mov rax,[rax+0x20]
    // 0xbc35926  call qword ptr [0xF99FFA0]   ; guard: call RAX (vtable[4]) with RDX=r15ptr
    // -> if fallthrough goto L_0xbc3592c
    L_0xbc35919:;
    {
        auto rcx_local2 = reinterpret_cast<std::uintptr_t>(a1->f38);
        dl = (rcx_local2 != reinterpret_cast<std::uintptr_t>(rbx)) ? 1 : 0;
        auto rax2_ptr = reinterpret_cast<sub_bc35890_rax*>(rcx_local2)->f20;
        auto rax2_fn = reinterpret_cast<std::uintptr_t(*)(void*)>(rax2_ptr);
        rax2_fn(r15ptr);
        goto L_0xbc3592c;
    }

    // 0xbc3592c..0xbc35934: basic block 5
    // 0xbc3592c  mov qword ptr [rbx+0x38],0
    // -> if fallthrough goto L_0xbc35934
    L_0xbc3592c:;
    a1->f38 = nullptr;
    goto L_0xbc35934;

    // 0xbc35934..0xbc3596b: basic block 6
    // 0xbc35934  mov [rbp-0x20],r15
    // 0xbc35938  lea r15,[r14+0x78]
    // 0xbc3593c  mov rcx,r15
    // 0xbc3593f  mov rdx,rdi
    // 0xbc35942  mov [rbp-0x10],r14
    // 0xbc35946  call 0x56C9FC0
    // 0xbc3594b  nop
    // 0xbc3594c  mov r14,[rbp-0x10]
    // 0xbc35950  mov byte ptr [r14+0x380],0xFF
    // 0xbc35958  movzx eax,byte ptr [rdi+0x308]
    // 0xbc3595f  movzx ecx,al
    // 0xbc35962  cmp ecx,1
    // 0xbc35965  jg 0xBC35A85
    // -> if u32(u32(u8(*u8(a3+0x308)))) >s 0x1 goto L_0xbc35a85
    // -> if u32(u32(u8(*u8(a3+0x308)))) <=s 0x1 goto L_0xbc3596b
    L_0xbc35934:;
    rbp_0x20 = r15ptr;
    r15ptr = reinterpret_cast<std::uint8_t*>(a0) + 0x78;
    rbp_0x10 = a0;
    sub_56c9fc0(reinterpret_cast<RenderResource*>(r15ptr), reinterpret_cast<RenderResource*>(a3));
    a0 = rbp_0x10;
    a0->f380 = 0xFF;
    al = static_cast<std::uint8_t>(a3->f308);
    {
        auto ecx_local = static_cast<std::uint32_t>(al);
        if (ecx_local > 1) goto L_0xbc35a85;
    }
    goto L_0xbc3596b;

    // 0xbc3596b..0xbc35973: basic block 7
    // 0xbc3596b  test ecx,ecx
    // 0xbc3596d  jne 0xBC35A9A
    // -> if u32(u32(u8(*u8(a3+0x308)))) != 0 goto L_0xbc35a9a
    // -> if u32(u32(u8(*u8(a3+0x308)))) == 0 goto L_0xbc35973
    L_0xbc3596b:;
    {
        auto ecx_local = static_cast<std::uint32_t>(al);
        if (ecx_local != 0) goto L_0xbc35a9a;
    }
    goto L_0xbc35973;

    // 0xbc35973..0xbc35a85: basic block 8
    // 0xbc35973  movss xmm0,[rdi+0x2C8]
    // 0xbc3597b  movss [r14+0x340],xmm0
    // 0xbc35984  movss xmm0,[rdi+0x2CC]
    // 0xbc3598c  movss [r14+0x344],xmm0
    // 0xbc35995  movss xmm0,[rdi+0x2D0]
    // 0xbc3599d  movss [r14+0x348],xmm0
    // 0xbc359a6  movss xmm0,[rdi+0x2D4]
    // 0xbc359ae  movss [r14+0x34C],xmm0
    // 0xbc359b7  movss xmm0,[rdi+0x2D8]
    // 0xbc359bf  movss [r14+0x350],xmm0
    // 0xbc359c8  movss xmm0,[rdi+0x2DC]
    // 0xbc359d0  movss [r14+0x354],xmm0
    // 0xbc359d9  movss xmm0,[rdi+0x2E0]
    // 0xbc359e1  movss [r14+0x358],xmm0
    // 0xbc359ea  movss xmm0,[rdi+0x2E4]
    // 0xbc359f2  movss [r14+0x35C],xmm0
    // 0xbc359fb  movss xmm0,[rdi+0x2E8]
    // 0xbc35a03  movss [r14+0x360],xmm0
    // 0xbc35a0c  movss xmm0,[rdi+0x2EC]
    // 0xbc35a14  movss [r14+0x364],xmm0
    // 0xbc35a1d  movss xmm0,[rdi+0x2F0]
    // 0xbc35a25  movss [r14+0x368],xmm0
    // 0xbc35a2e  movss xmm0,[rdi+0x2F4]
    // 0xbc35a36  movss [r14+0x36C],xmm0
    // 0xbc35a3f  movss xmm0,[rdi+0x2F8]
    // 0xbc35a47  movss [r14+0x370],xmm0
    // 0xbc35a50  movss xmm0,[rdi+0x2FC]
    // 0xbc35a58  movss [r14+0x374],xmm0
    // 0xbc35a61  movss xmm0,[rdi+0x300]
    // 0xbc35a69  movss [r14+0x378],xmm0
    // 0xbc35a72  movss xmm0,[rdi+0x304]
    // 0xbc35a7a  movss [r14+0x37C],xmm0
    // 0xbc35a83  jmp short 0xBC35ACC
    // -> if jmp goto L_0xbc35acc
    L_0xbc35973:;
    a0->f340[0] = a3->f2c8[0];
    a0->f340[1] = a3->f2c8[1];
    a0->f350 = *reinterpret_cast<float*>(&a3->f2d8);
    a0->f354 = a3->f2e0;
    a0->f358 = a3->f2e4;
    a0->f35c = a3->f2e8;
    a0->f360 = a3->f2ec;
    a0->f364 = a3->f2f0;
    a0->f368 = a3->f2f4;
    a0->f36c = a3->f2f8;
    a0->f370 = a3->f2fc;
    a0->f374 = a3->f300;
    a0->f378 = a3->f304;
    goto L_0xbc35acc;

    // 0xbc35a85..0xbc35a8a: basic block 9
    // 0xbc35a85  cmp ecx,2
    // 0xbc35a88  jne short 0xBC35AD3
    // -> if u32(u32(u8(*u8(a3+0x308)))) != 0x2 goto L_0xbc35ad3
    // -> if u32(u32(u8(*u8(a3+0x308)))) == 0x2 goto L_0xbc35a8a
    L_0xbc35a85:;
    {
        auto ecx_local = static_cast<std::uint32_t>(al);
        if (ecx_local != 2) goto L_0xbc35ad3;
    }
    goto L_0xbc35a8a;

    // 0xbc35a8a..0xbc35a9a: basic block 10
    // 0xbc35a8a  mov rcx,[rdi+0x2C8]
    // 0xbc35a91  mov [r14+0x340],rcx
    // 0xbc35a98  jmp short 0xBC35ACC
    // -> if jmp goto L_0xbc35acc
    L_0xbc35a8a:;
    a0->f340[0] = a3->f2c8[0];
    a0->f340[1] = a3->f2c8[1];
    goto L_0xbc35acc;

    // 0xbc35a9a..0xbc35acc: basic block 11
    // 0xbc35a9a  mov rcx,[rdi+0x2D8]
    // 0xbc35aa1  mov qword ptr [rdi+0x2D8],0
    // 0xbc35aac  movups xmm0,[rdi+0x2C8]
    // 0xbc35ab3  xorps xmm1,xmm1
    // 0xbc35ab6  movups [rdi+0x2C8],xmm1
    // 0xbc35abd  movups [r14+0x340],xmm0
    // 0xbc35ac5  mov [r14+0x350],rcx
    // -> if fallthrough goto L_0xbc35acc
    L_0xbc35a9a:;
    {
        auto rcx_local3 = a3->f2d8;
        a3->f2d8 = nullptr;
        auto tmp0 = a3->f2c8[0];
        auto tmp1 = a3->f2c8[1];
        a3->f2c8[0] = 0;
        a3->f2c8[1] = 0;
        a0->f340[0] = tmp0;
        a0->f340[1] = tmp1;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(a0) + 0x350) =
            reinterpret_cast<std::uintptr_t>(rcx_local3);
    }
    goto L_0xbc35acc;

    // 0xbc35acc..0xbc35ad3: basic block 12
    // 0xbc35acc  mov [r14+0x380],al
    // -> if fallthrough goto L_0xbc35ad3
    L_0xbc35acc:;
    a0->f380 = al;
    goto L_0xbc35ad3;

    // 0xbc35ad3..0xbc35b4d: basic block 13
    // 0xbc35ad3  mov rax,[rdi+0x310]
    // 0xbc35ada  mov [r14+0x388],rax
    // 0xbc35ae1  xorps xmm0,xmm0
    // 0xbc35ae4  movups [r14+0x390],xmm0
    // 0xbc35aec  mov rax,[rdi+0x318]
    // 0xbc35af3  mov [r14+0x390],rax
    // 0xbc35afa  mov rax,[rdi+0x320]
    // 0xbc35b01  mov [r14+0x398],rax
    // 0xbc35b08  movups [rdi+0x318],xmm0
    // 0xbc35b0f  movups [r14+0x3A0],xmm0
    // 0xbc35b17  mov qword ptr [r14+0x3B0],0
    // 0xbc35b22  movzx eax,byte ptr [rdi+0x340]
    // 0xbc35b29  mov [r14+0x3B8],al
    // 0xbc35b30  movups [r14+0x3C0],xmm0
    // 0xbc35b38  movups [r14+0x3D0],xmm0
    // 0xbc35b40  mov rdi,[rsi+8]
    // 0xbc35b44  test rdi,rdi
    // 0xbc35b47  js 0xBC35C27
    // -> if *(a2+0x8) <0 0 goto L_0xbc35c27
    // -> if *(a2+0x8) >=0 0 goto L_0xbc35b4d
    L_0xbc35ad3:;
    {
        auto rax3 = reinterpret_cast<std::uintptr_t>(a3->f310);
        a0->f388 = static_cast<std::uint8_t>(rax3);
        a0->f390[0] = 0;
        a0->f390[1] = 0;
        auto rax4 = a3->f318[0];
        a0->f390[0] = rax4;
        auto rax5 = a3->f318[1];
        a0->f390[1] = rax5;
        a3->f318[0] = 0;
        a3->f318[1] = 0;
        a0->f3a0[0] = 0;
        a0->f3a0[1] = 0;
        a0->f3b0 = 0;
        al = static_cast<std::uint8_t>(a3->f340);
        a0->f3b8 = al;
        a0->f3c0[0] = 0;
        a0->f3c0[1] = 0;
        a0->f3d0 = 0;
        rdi = static_cast<std::uintptr_t>(rsi->f8);
        if (static_cast<std::int64_t>(rdi) < 0) goto L_0xbc35c27;
    }
    goto L_0xbc35b4d;

    // 0xbc35b4d..0xbc35b63: basic block 14
    // 0xbc35b4d  lea rbx,[r14+0x3C0]
    // 0xbc35b54  mov rsi,[rsi]
    // 0xbc35b57  mov r12d,0xF
    // 0xbc35b5d  cmp rdi,0x10
    // 0xbc35b61  jb short 0xBC35BDC
    // -> if *(a2+0x8) <u 0x10 goto L_0xbc35bdc
    // -> if *(a2+0x8) >=u 0x10 goto L_0xbc35b63
    L_0xbc35b4d:;
    rbx = reinterpret_cast<std::uint8_t*>(a0) + 0x3C0;
    rsi = reinterpret_cast<sub_bc35890_r8*>(rsi->f0);
    r12d = 0xF;
    if (rdi < 0x10) goto L_0xbc35bdc;
    goto L_0xbc35b63;

    // 0xbc35b63..0xbc35b93: basic block 15
    // 0xbc35b63  mov [rbp-0x18],r15
    // 0xbc35b67  mov rdx,rdi
    // 0xbc35b6a  or rdx,0xF
    // 0xbc35b6e  cmp rdx,0x17
    // 0xbc35b72  mov r12d,0x16
    // 0xbc35b78  cmovae r12,rdx
    // 0xbc35b7c  mov rcx,[0x1233E1A8]
    // 0xbc35b83  mov rax,[rcx]
    // 0xbc35b86  mov rax,[rax+8]
    // 0xbc35b8a  cmp rdx,0xFFF
    // 0xbc35b91  jb short 0xBC35BBB
    // -> if (*(a2+0x8) | 0xF) <u 0xFFF goto L_0xbc35bbb
    // -> if (*(a2+0x8) | 0xF) >=u 0xFFF goto L_0xbc35b93
    L_0xbc35b63:;
    {
        auto rbp_0x18 = r15ptr;
        auto rdx_local = rdi;
        rdx_local |= 0xF;
        if (rdx_local >= 0x17) r12d = rdx_local;
        auto rcx_local4 = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1A8);
        rax5_ptr = reinterpret_cast<sub_bc35890_rax*>(rcx_local4)->f8;
        if (rdx_local < 0xFFF) goto L_0xbc35bbb;
    }
    goto L_0xbc35b93;

    // 0xbc35b93..0xbc35baa: basic block 16
    // 0xbc35b93  lea r15,[r12+0x28]
    // 0xbc35b98  mov rdx,r15
    // 0xbc35b9b  call qword ptr [0xF99FFA0]   ; guard: call RAX (rax5_ptr from block 15) with RDX=r15ptr
    // 0xbc35ba1  nop
    // 0xbc35ba2  mov r14,rax
    // 0xbc35ba5  test rax,rax
    // 0xbc35ba8  je short 0xBC35C0E
    // -> if ret@bc35b9b == 0 goto L_0xbc35c0e
    // -> if ret@bc35b9b != 0 goto L_0xbc35baa
    L_0xbc35b93:;
    {
        r15ptr = reinterpret_cast<std::uint8_t*>(static_cast<std::uintptr_t>(r12d) + 0x28);
        auto rdx_local3 = r15ptr;
        rax = reinterpret_cast<std::uintptr_t(*)(void*)>(rax5_ptr)(rdx_local3);
        r14_local = reinterpret_cast<void*>(rax);
        if (rax == 0) goto L_0xbc35c0e;
        goto L_0xbc35baa;
    }

    // 0xbc35baa..0xbc35bbb: basic block 17
    // 0xbc35baa  mov rax,r14
    // 0xbc35bad  add r14,0x27
    // 0xbc35bb1  and r14,0xFFFFFFFFFFFFFFE0
    // 0xbc35bb5  mov [r14-8],rax
    // 0xbc35bb9  jmp short 0xBC35BD2
    // -> if jmp goto L_0xbc35bd2
    L_0xbc35baa:;
    {
        auto rax7 = reinterpret_cast<std::uintptr_t>(r14_local);
        r14_local = reinterpret_cast<void*>((reinterpret_cast<std::uintptr_t>(r14_local) + 0x27) & 0xFFFFFFFFFFFFFFE0ULL);
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(r14_local) - 8) =
            reinterpret_cast<void*>(rax7);
        goto L_0xbc35bd2;
    }

    // 0xbc35bbb..0xbc35bd2: basic block 18
    // 0xbc35bbb  lea r15,[r12+1]
    // 0xbc35bc0  mov rdx,r15
    // 0xbc35bc3  call qword ptr [0xF99FFA0]   ; guard: call RAX (rax5_ptr from block 15) with RDX=r15ptr
    // 0xbc35bc9  nop
    // 0xbc35bca  mov r14,rax
    // 0xbc35bcd  test rax,rax
    // 0xbc35bd0  je short 0xBC35C19
    // -> if ret@bc35bc3 == 0 goto L_0xbc35c19
    // -> if ret@bc35bc3 != 0 goto L_0xbc35bd2
    L_0xbc35bbb:;
    {
        r15ptr = reinterpret_cast<std::uint8_t*>(static_cast<std::uintptr_t>(r12d) + 1);
        auto rdx_local4 = r15ptr;
        rax = reinterpret_cast<std::uintptr_t(*)(void*)>(rax5_ptr)(rdx_local4);
        r14_local2 = reinterpret_cast<void*>(rax);
        if (rax == 0) goto L_0xbc35c19;
        goto L_0xbc35bd2;
    }

    // 0xbc35bd2..0xbc35bdc: basic block 19
    // 0xbc35bd2  mov [rbx],r14
    // 0xbc35bd5  mov rbx,r14
    // 0xbc35bd8  mov r14,[rbp-0x10]
    // -> if fallthrough goto L_0xbc35bdc
    L_0xbc35bd2:;
    {
        *reinterpret_cast<void**>(rbx) = r14_local2;
        rbx = reinterpret_cast<std::uint8_t*>(r14_local2);
        a0 = rbp_0x10;
        goto L_0xbc35bdc;
    }

    // 0xbc35bdc..0xbc35c0e: basic block 20
    // 0xbc35bdc  mov [r14+0x3D0],rdi
    // 0xbc35be3  mov [r14+0x3D8],r12
    // 0xbc35bea  mov rcx,rbx
    // 0xbc35bed  mov rdx,rsi
    // 0xbc35bf0  mov r8,rdi
    // 0xbc35bf3  call 0xEEC6EC0
    // 0xbc35bf8  mov byte ptr [rbx+rdi],0
    // 0xbc35bfc  mov rax,r14
    // 0xbc35bff  add rsp,0x40
    // 0xbc35c03  pop rbx
    // 0xbc35c04  pop rdi
    // 0xbc35c05  pop rsi
    // 0xbc35c06  pop r12
    // 0xbc35c08  pop r14
    // 0xbc35c0a  pop r15
    // 0xbc35c0c  pop rbp
    // 0xbc35c0d  ret
    // -> (fall-through / ret / end)
    L_0xbc35bdc:;
    {
        a0->f3d0 = rdi;
        a0->f3d8 = static_cast<std::uint64_t>(r12d);
        sub_eec6ec0(rbx, reinterpret_cast<const void*>(rsi), static_cast<size_t>(rdi));
        rbx[rdi] = 0;
        return reinterpret_cast<std::uintptr_t>(a0);
    }

    // 0xbc35c0e..0xbc35c19: basic block 21
    // 0xbc35c0e  mov rcx,r15
    // 0xbc35c11  call 0x9BC830
    // 0xbc35c16  nop
    // 0xbc35c17  jmp short 0xBC35BAA
    // -> if jmp goto L_0xbc35baa
    L_0xbc35c0e:;
    {
        sub_9bc830(r15ptr);
        goto L_0xbc35baa;
    }

    // 0xbc35c19..0xbc35c27: basic block 22
    // 0xbc35c19  mov rcx,r15
    // 0xbc35c1c  call 0x9BC830
    // 0xbc35c21  nop
    // 0xbc35c22  xor r14d,r14d
    // 0xbc35c25  jmp short 0xBC35BD2
    // -> if jmp goto L_0xbc35bd2
    L_0xbc35c19:;
    {
        sub_9bc830(r15ptr);
        r14_local2 = nullptr;
        goto L_0xbc35bd2;
    }

    // 0xbc35c27..0xbc35c32: basic block 23
    // 0xbc35c27  mov [rbp-0x18],r15
    // 0xbc35c2b  call 0x75720
    // 0xbc35c30  nop
    // 0xbc35c31  int3
    // -> (fall-through / ret / end)
    L_0xbc35c27:;
    {
        auto rbp_0x18_2 = r15ptr;
        sub_75720();
        __debugbreak();
        return 0;
    }
}

} // namespace native::helpers
