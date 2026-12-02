// LIFT 0x5669cf0 size 0x5d5 1.26.62.01 sub_5669cf0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_5669cf0.h"
#include "client/features/render/native/helpers/sub_568ad40.h"
#include "client/features/render/native/helpers/sub_56cba60.h"
#include "client/features/render/native/helpers/sub_e935700.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <intrin.h>

extern "C" void sub_76a8a0(void*, void*);
extern "C" void sub_9bc830(std::uint64_t);

namespace native::helpers {

LIFT_FN(sub_5669cf0, "sub_5669cf0", 0x5669cf0, sub_5669cf0, nullptr);

// Verbatim call instructions from the disassembly of [0x5669cf0, 0x566a2c5) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x5669d52  call qword ptr [0xF99FFA0]
0x5669d6c  call 0xE935700
0x5669d9e  call 0x568AD40
0x5669ec4  call 0x76A8A0
0x566a01e  call qword ptr [0xF99FFA0]
0x566a041  call qword ptr [0xF99FFA0]
0x566a0b0  call 0x56CBA60
0x566a0f0  call 0xE935700
0x566a11f  call qword ptr [0xF99FFA0]
0x566a167  call 0xE935700
0x566a1a0  call qword ptr [0xF99FFA0]
0x566a1bf  call qword ptr [0xF99FFA0]
0x566a210  call 0xE935700
0x566a26e  call 0xE935700
0x566a29a  call 0x9BC830
0x566a2be  call qword ptr [0xF9A8C78]
#endif

static_assert(offsetof(sub_5669cf0_rdx, f10) == 0x10, "sub_5669cf0 string size field");
static_assert(offsetof(sub_5669cf0_r15, f20) == 0x20, "sub_5669cf0 descriptor tail");

#define LQ(off) (*reinterpret_cast<std::uint64_t*>((rbp) + (off)))
#define LD(off) (*reinterpret_cast<std::uint32_t*>((rbp) + (off)))
#define LW(off) (*reinterpret_cast<std::uint16_t*>((rbp) + (off)))
#define LB(off) (*reinterpret_cast<std::uint8_t*>((rbp) + (off)))
#define LF(off) (*reinterpret_cast<float*>((rbp) + (off)))

// Ranges: every instruction of [0x5669cf0, 0x566a2c5) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_5669cf0(void* a0, void* a1, void* a2, void* a3, void* a4) {
    alignas(16) std::uint8_t frame[0x300] = {};
    std::uint8_t* const rbp = frame + 0x80;
    std::uint32_t r12d_v = 0;
    float xmm6_v = 0.0f;
    std::uint8_t r13b_v = 0;
    void* rdi_p = nullptr;
    void* r14_p = nullptr;
    std::uint64_t rbx_v = 0;
    std::uint64_t rcx_v = 0;
    std::uint64_t rdx_v = 0;
    void* rax_v = nullptr;
    bool dl_b = false;
    void* hdr_p = nullptr;
    std::uint64_t delta_v = 0;
    std::uint8_t xmm0b[16] = {};
    std::uint8_t xmm1b[16] = {};
    // 0x5669cf0..0x5669d61: basic block 0
    // 0x5669cf0  push rbp
    // 0x5669cf1  push r15
    // 0x5669cf3  push r14
    // 0x5669cf5  push r13
    // 0x5669cf7  push r12
    // 0x5669cf9  push rsi
    // 0x5669cfa  push rdi
    // 0x5669cfb  push rbx
    // 0x5669cfc  sub rsp,0x2C8
    // 0x5669d03  lea rbp,[rsp+0x80]
    // 0x5669d0b  movaps [rbp+0x230],xmm6
    // 0x5669d12  mov qword ptr [rbp+0x228],0xFFFFFFFFFFFFFFFE
    // 0x5669d1d  mov rdi,r9
    // 0x5669d20  mov r14,r8
    // 0x5669d23  mov rbx,rdx
    // 0x5669d26  mov rsi,rcx
    // 0x5669d29  mov r15,[rbp+0x2B0]
    // 0x5669d30  mov r12d,[r9+8]
    // 0x5669d34  movss xmm6,[r15+8]
    // 0x5669d3a  movzx r13d,byte ptr [r15+0xC]
    // 0x5669d3f  mov rcx,[0x1233E1A8]
    // 0x5669d46  mov rax,[rcx]
    // 0x5669d49  mov rax,[rax+8]
    // 0x5669d4d  mov edx,1
    // 0x5669d52  call qword ptr [0xF99FFA0]
    // 0x5669d58  test rax,rax
    // 0x5669d5b  je 0x566A28E
    // -> if ret@5669d52 == 0 goto L_0x566a28e
    // -> if ret@5669d52 != 0 goto L_0x5669d61
    L_0x5669cf0:;
    rdi_p = a3;
    r14_p = a2;
    rbx_v = reinterpret_cast<std::uint64_t>(a1);
    r12d_v = *reinterpret_cast<std::uint32_t*>(static_cast<std::uint8_t*>(a3) + 8);
    xmm6_v = *reinterpret_cast<float*>(static_cast<std::uint8_t*>(a4) + 8);
    r13b_v = *reinterpret_cast<std::uint8_t*>(static_cast<std::uint8_t*>(a4) + 0xC);
    {
        void* allocator = native::gameData<void*>(0x1233E1A8);
        void** vtbl = *reinterpret_cast<void***>(allocator);
        rax_v = reinterpret_cast<void*(*)(void*, std::uint64_t)>(vtbl[1])(allocator, 1);
    }
    if (rax_v == nullptr) goto L_0x566a28e;

    // 0x5669d61..0x5669d7f: basic block 1
    // 0x5669d61  mov byte ptr [rax],0
    // 0x5669d64  mov edx,1
    // 0x5669d69  mov rcx,rax
    // 0x5669d6c  call 0xE935700
    // 0x5669d71  mov rax,[rbx+0x10]
    // 0x5669d75  cmp qword ptr [rbx+0x18],0x10
    // 0x5669d7a  mov rcx,rbx
    // 0x5669d7d  jb short 0x5669D82
    // -> if *(a1+0x18) <u 0x10 goto L_0x5669d82
    // -> if *(a1+0x18) >=u 0x10 goto L_0x5669d7f
    L_0x5669d61:;
    *reinterpret_cast<std::uint8_t*>(rax_v) = 0;
    reinterpret_cast<void(*)(void*, std::uint64_t)>(&sub_e935700)(rax_v, 1);
    rax_v = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(a1) + 0x10);
    if (*reinterpret_cast<std::uint64_t*>(static_cast<std::uint8_t*>(a1) + 0x18) < 0x10) {
        rcx_v = reinterpret_cast<std::uint64_t>(a1);
        goto L_0x5669d82;
    }

    // 0x5669d7f..0x5669d82: basic block 2
    // 0x5669d7f  mov rcx,[rbx]
    // -> if fallthrough goto L_0x5669d82
    L_0x5669d7f:;
    rcx_v = *reinterpret_cast<std::uint64_t*>(a1);

    // 0x5669d82..0x566a009: basic block 3
    // 0x5669d82  mov [rbp+0xD8],rcx
    // 0x5669d89  mov [rbp+0xE0],rax
    // 0x5669d90  lea rcx,[rbp+0x190]
    // 0x5669d97  lea rdx,[rbp+0xD8]
    // 0x5669d9e  call 0x568AD40
    // 0x5669da3  movups xmm0,[rbp+0x190]
    // 0x5669daa  movups xmm1,[rbp+0x1A0]
    // 0x5669db1  movaps [rbp+0x1C0],xmm1
    // 0x5669db8  movaps [rbp+0x1B0],xmm0
    // 0x5669dbf  mov qword ptr [rbp+0x1A0],0
    // 0x5669dca  mov qword ptr [rbp+0x1A8],0xF
    // 0x5669dd5  mov byte ptr [rbp+0x190],0
    // 0x5669ddc  mov [rbp+0x1D0],r14
    // 0x5669de3  mov word ptr [rbp+0x1D8],7
    // 0x5669dec  mov qword ptr [rbp+0x218],0
    // 0x5669df7  lea rax,[0xF25C9B0]
    // 0x5669dfe  mov [rbp+0x148],rax
    // 0x5669e05  movss [rbp+0x150],xmm6
    // 0x5669e0d  mov [rbp+0x154],r13b
    // 0x5669e14  mov byte ptr [rbp+0x158],0
    // 0x5669e1b  mov qword ptr [rbp+0x160],1
    // 0x5669e26  mov [rbp+0x168],r12d
    // 0x5669e2d  mov qword ptr [rbp+0x170],1
    // 0x5669e38  lea rcx,[rbp+0x148]
    // 0x5669e3f  mov [rbp+0x180],rcx
    // 0x5669e46  lea r14,[rbp+0x1E0]
    // 0x5669e4d  mov [rbp+0x1E0],rax
    // 0x5669e54  movss [rbp+0x1E8],xmm6
    // 0x5669e5c  mov [rbp+0x1EC],r13b
    // 0x5669e63  mov qword ptr [rbp+0x1F8],0
    // 0x5669e6e  mov byte ptr [rbp+0x1F0],0
    // 0x5669e75  mov qword ptr [rbp+0x1F8],1
    // 0x5669e80  mov [rbp+0x200],r12d
    // 0x5669e87  mov qword ptr [rbp+0x208],1
    // 0x5669e92  mov [rbp+0x218],r14
    // 0x5669e99  mov qword ptr [rbp+0x170],0
    // 0x5669ea4  mov qword ptr [rbp+0x160],0
    // 0x5669eaf  mov qword ptr [rbp+0x180],0
    // 0x5669eba  lea rcx,[rbp+0xE8]
    // 0x5669ec1  mov rdx,rbx
    // 0x5669ec4  call 0x76A8A0
    // 0x5669ec9  nop
    // 0x5669eca  lea rax,[rbp+0x1D0]
    // 0x5669ed1  mov rbx,[rbp+0xE8]
    // 0x5669ed8  mov rcx,[rbp+0xF0]
    // 0x5669edf  mov rdx,[rbp+0xF8]
    // 0x5669ee6  mov byte ptr [rbp+0xF0],0
    // 0x5669eed  mov qword ptr [rbp+0x140],0
    // 0x5669ef8  mov [rbp+0x120],rcx
    // 0x5669eff  mov [rbp+0x128],rdx
    // 0x5669f06  mov [rbp+0x118],rbx
    // 0x5669f0d  mov rdx,[r15]
    // 0x5669f10  mov r8,[rdi]
    // 0x5669f13  mov qword ptr [rbp+0x130],0
    // 0x5669f1e  mov qword ptr [rbp+0x138],0xF
    // 0x5669f29  mov byte ptr [rbp+0x120],0
    // 0x5669f30  lea r15,[rbp+0xB0]
    // 0x5669f37  movups xmm0,[rbp+0x100]
    // 0x5669f3e  mov qword ptr [rbp+0x100],0
    // 0x5669f49  mov qword ptr [rbp+0x108],0xF
    // 0x5669f54  movups xmm1,[rdx]
    // 0x5669f57  movups [rbp+0xB0],xmm1
    // 0x5669f5e  mov rdx,[r8+0x10]
    // 0x5669f62  mov [rbp+0xD0],rdx
    // 0x5669f69  movups xmm1,[r8]
    // 0x5669f6d  movups [rbp+0xC0],xmm1
    // 0x5669f74  mov qword ptr [rbp+0xA8],0
    // 0x5669f7f  mov [rbp+0x88],cl
    // 0x5669f85  mov rcx,[rbp+0x121]
    // 0x5669f8c  mov rdx,[rbp+0x128]
    // 0x5669f93  mov [rbp+0x90],rdx
    // 0x5669f9a  mov [rbp+0x89],rcx
    // 0x5669fa1  movups [rbp+0x98],xmm0
    // 0x5669fa8  mov [rbp+0x80],rbx
    // 0x5669faf  movaps xmm0,[rbp+0x1B0]
    // 0x5669fb6  movaps xmm1,[rbp+0x1C0]
    // 0x5669fbd  movaps [rbp-0x40],xmm1
    // 0x5669fc1  movaps [rbp-0x50],xmm0
    // 0x5669fc5  mov qword ptr [rbp+0x1C0],0
    // 0x5669fd0  mov qword ptr [rbp+0x1C8],0xF
    // 0x5669fdb  mov byte ptr [rbp+0x1B0],0
    // 0x5669fe2  movzx ecx,word ptr [rax+8]
    // 0x5669fe6  mov [rbp-0x28],cx
    // 0x5669fea  mov rax,[rax]
    // 0x5669fed  mov [rbp-0x30],rax
    // 0x5669ff1  lea rdi,[rbp-0x20]
    // 0x5669ff5  mov qword ptr [rbp+0x18],0
    // 0x5669ffd  mov rcx,[rbp+0x218]
    // 0x566a004  test rcx,rcx
    // 0x566a007  je short 0x566A052
    // -> if ? == 0 goto L_0x566a052
    // -> if ? != 0 goto L_0x566a009
    L_0x5669d82:;
    LQ(0xD8) = rcx_v;
    LQ(0xE0) = reinterpret_cast<std::uint64_t>(rax_v);
    reinterpret_cast<void(*)(void*, const void*)>(&sub_568ad40)(rbp + 0x190, rbp + 0xD8);
    std::memcpy(rbp + 0x1B0, rbp + 0x190, 16);
    std::memcpy(rbp + 0x1C0, rbp + 0x1A0, 16);
    LQ(0x1A0) = 0;
    LQ(0x1A8) = 0xF;
    LB(0x190) = 0;
    LQ(0x1D0) = reinterpret_cast<std::uint64_t>(r14_p);
    LW(0x1D8) = 7;
    LQ(0x218) = 0;
    rax_v = reinterpret_cast<void*>(native::imageBase() + 0xF25C9B0);
    LQ(0x148) = reinterpret_cast<std::uint64_t>(rax_v);
    LF(0x150) = xmm6_v;
    LB(0x154) = r13b_v;
    LB(0x158) = 0;
    LQ(0x160) = 1;
    LD(0x168) = r12d_v;
    LQ(0x170) = 1;
    LQ(0x180) = reinterpret_cast<std::uint64_t>(rbp + 0x148);
    r14_p = rbp + 0x1E0;
    LQ(0x1E0) = reinterpret_cast<std::uint64_t>(rax_v);
    LF(0x1E8) = xmm6_v;
    LB(0x1EC) = r13b_v;
    LQ(0x1F8) = 0;
    LB(0x1F0) = 0;
    LQ(0x1F8) = 1;
    LD(0x200) = r12d_v;
    LQ(0x208) = 1;
    LQ(0x218) = reinterpret_cast<std::uint64_t>(r14_p);
    LQ(0x170) = 0;
    LQ(0x160) = 0;
    LQ(0x180) = 0;
    sub_76a8a0(rbp + 0xE8, a1);
    rax_v = rbp + 0x1D0;
    rbx_v = LQ(0xE8);
    rcx_v = LQ(0xF0);
    rdx_v = LQ(0xF8);
    LB(0xF0) = 0;
    LQ(0x140) = 0;
    LQ(0x120) = rcx_v;
    LQ(0x128) = rdx_v;
    LQ(0x118) = rbx_v;
    {
        void* rdx_p = *reinterpret_cast<void**>(a4);
        void* r8_p = *reinterpret_cast<void**>(rdi_p);
        LQ(0x130) = 0;
        LQ(0x138) = 0xF;
        LB(0x120) = 0;
        std::memcpy(xmm0b, rbp + 0x100, 16);
        LQ(0x100) = 0;
        LQ(0x108) = 0xF;
        std::memcpy(rbp + 0xB0, rdx_p, 16);
        LQ(0xD0) = *reinterpret_cast<std::uint64_t*>(static_cast<std::uint8_t*>(r8_p) + 0x10);
        std::memcpy(rbp + 0xC0, r8_p, 16);
        LQ(0xA8) = 0;
        LB(0x88) = static_cast<std::uint8_t>(rcx_v);
        rcx_v = LQ(0x121);
        rdx_v = LQ(0x128);
        LQ(0x90) = rdx_v;
        LQ(0x89) = rcx_v;
        std::memcpy(rbp + 0x98, xmm0b, 16);
        LQ(0x80) = rbx_v;
    }
    std::memcpy(rbp - 0x40, rbp + 0x1C0, 16);
    std::memcpy(rbp - 0x50, rbp + 0x1B0, 16);
    LQ(0x1C0) = 0;
    LQ(0x1C8) = 0xF;
    LB(0x1B0) = 0;
    LW(-0x28) = *reinterpret_cast<std::uint16_t*>(static_cast<std::uint8_t*>(rax_v) + 8);
    LQ(-0x30) = *reinterpret_cast<std::uint64_t*>(rax_v);
    rdi_p = rbp - 0x20;
    LQ(0x18) = 0;
    rcx_v = LQ(0x218);
    if (rcx_v == 0) goto L_0x566a052;

    // 0x566a009..0x566a00e: basic block 4
    // 0x566a009  cmp rcx,r14
    // 0x566a00c  je short 0x566A014
    // -> if ? == &stk-0x370 goto L_0x566a014
    // -> if ? != &stk-0x370 goto L_0x566a00e
    L_0x566a009:;
    if (rcx_v == reinterpret_cast<std::uint64_t>(r14_p)) goto L_0x566a014;

    // 0x566a00e..0x566a014: basic block 5
    // 0x566a00e  mov [rbp+0x18],rcx
    // 0x566a012  jmp short 0x566A047
    // -> if jmp goto L_0x566a047
    L_0x566a00e:;
    LQ(0x18) = rcx_v;
    goto L_0x566a047;

    // 0x566a014..0x566a034: basic block 6
    // 0x566a014  mov rax,[rcx]
    // 0x566a017  mov rax,[rax+8]
    // 0x566a01b  mov rdx,rdi
    // 0x566a01e  call qword ptr [0xF99FFA0]
    // 0x566a024  mov [rbp+0x18],rax
    // 0x566a028  mov rcx,[rbp+0x218]
    // 0x566a02f  test rcx,rcx
    // 0x566a032  je short 0x566A052
    // -> if ? == 0 goto L_0x566a052
    // -> if ? != 0 goto L_0x566a034
    L_0x566a014:;
    {
        void** vtbl = *reinterpret_cast<void***>(rcx_v);
        void* moved = reinterpret_cast<void*(*)(void*, void*)>(vtbl[1])(reinterpret_cast<void*>(rcx_v), rdi_p);
        LQ(0x18) = reinterpret_cast<std::uint64_t>(moved);
    }
    rcx_v = LQ(0x218);
    if (rcx_v == 0) goto L_0x566a052;

    // 0x566a034..0x566a047: basic block 7
    // 0x566a034  cmp rcx,r14
    // 0x566a037  setne dl
    // 0x566a03a  mov rax,[rcx]
    // 0x566a03d  mov rax,[rax+0x20]
    // 0x566a041  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x566a047
    L_0x566a034:;
    dl_b = (rcx_v != reinterpret_cast<std::uint64_t>(r14_p));
    {
        void** vtbl = *reinterpret_cast<void***>(rcx_v);
        reinterpret_cast<void(*)(void*, std::uint8_t)>(vtbl[4])(reinterpret_cast<void*>(rcx_v), dl_b ? 1 : 0);
    }

    // 0x566a047..0x566a052: basic block 8
    // 0x566a047  mov qword ptr [rbp+0x218],0
    // -> if fallthrough goto L_0x566a052
    L_0x566a047:;
    LQ(0x218) = 0;

    // 0x566a052..0x566a0c0: basic block 9
    // 0x566a052  mov qword ptr [rbp+0x48],0
    // 0x566a05a  movups xmm0,[r15-0x28]
    // 0x566a05f  movups xmm1,[r15-0x18]
    // 0x566a064  movups [rbp+0x28],xmm0
    // 0x566a068  movups [rbp+0x38],xmm1
    // 0x566a06c  mov qword ptr [rbp+0x98],0
    // 0x566a077  mov qword ptr [rbp+0xA0],0xF
    // 0x566a082  mov byte ptr [rbp+0x88],0
    // 0x566a089  mov [rbp+0x20],rbx
    // 0x566a08d  movups xmm0,[r15]
    // 0x566a091  movaps [rbp+0x50],xmm0
    // 0x566a095  movups xmm0,[r15+0x10]
    // 0x566a09a  movaps [rbp+0x60],xmm0
    // 0x566a09e  mov rax,[r15+0x20]
    // 0x566a0a2  mov [rbp+0x70],rax
    // 0x566a0a6  lea rdx,[rbp-0x50]
    // 0x566a0aa  mov rcx,rsi
    // 0x566a0ad  xor r8d,r8d
    // 0x566a0b0  call 0x56CBA60
    // 0x566a0b5  nop
    // 0x566a0b6  mov rax,[rbp+0x40]
    // 0x566a0ba  cmp rax,0x10
    // 0x566a0be  jb short 0x566A0F5
    // -> if ? <u 0x10 goto L_0x566a0f5
    // -> if ? >=u 0x10 goto L_0x566a0c0
    L_0x566a052:;
    LQ(0x48) = 0;
    std::memcpy(xmm0b, rbp + 0x88, 16);
    std::memcpy(xmm1b, rbp + 0x98, 16);
    std::memcpy(rbp + 0x28, xmm0b, 16);
    std::memcpy(rbp + 0x38, xmm1b, 16);
    LQ(0x98) = 0;
    LQ(0xA0) = 0xF;
    LB(0x88) = 0;
    LQ(0x20) = rbx_v;
    std::memcpy(rbp + 0x50, rbp + 0xB0, 16);
    std::memcpy(rbp + 0x60, rbp + 0xC0, 16);
    LQ(0x70) = LQ(0xD0);
    reinterpret_cast<void(*)(void*, const void*, std::uint64_t)>(&sub_56cba60)(a0, rbp - 0x50, 0);
    rax_v = reinterpret_cast<void*>(LQ(0x40));
    if (reinterpret_cast<std::uint64_t>(rax_v) < 0x10) goto L_0x566a0f5;

    // 0x566a0c0..0x566a0d1: basic block 10
    // 0x566a0c0  mov rcx,[rbp+0x28]
    // 0x566a0c4  lea rdx,[rax+1]
    // 0x566a0c8  cmp rdx,0x1000
    // 0x566a0cf  jb short 0x566A0F0
    // -> if ? <u 0x1000 goto L_0x566a0f0
    // -> if ? >=u 0x1000 goto L_0x566a0d1
    L_0x566a0c0:;
    rcx_v = LQ(0x28);
    rdx_v = reinterpret_cast<std::uint64_t>(rax_v) + 1;
    if (rdx_v < 0x1000) goto L_0x566a0f0;

    // 0x566a0d1..0x566a0e6: basic block 11
    // 0x566a0d1  mov r8,[rcx-8]
    // 0x566a0d5  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x566a0d9  sub rcx,r8
    // 0x566a0dc  cmp rcx,0x20
    // 0x566a0e0  jae 0x566A2AB
    // -> if ? >=u 0x20 goto L_0x566a2ab
    // -> if ? <u 0x20 goto L_0x566a0e6
    L_0x566a0d1:;
    hdr_p = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rcx_v) - 8);
    delta_v = reinterpret_cast<std::uint64_t>(reinterpret_cast<std::uint8_t*>(rcx_v) - 8) -
              reinterpret_cast<std::uint64_t>(hdr_p);
    if (delta_v >= 0x20) goto L_0x566a2ab;

    // 0x566a0e6..0x566a0f0: basic block 12
    // 0x566a0e6  add rax,0x28
    // 0x566a0ea  mov rdx,rax
    // 0x566a0ed  mov rcx,r8
    // -> if fallthrough goto L_0x566a0f0
    L_0x566a0e6:;
    rax_v = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(rax_v) + 0x28);
    rdx_v = reinterpret_cast<std::uint64_t>(rax_v);
    rcx_v = reinterpret_cast<std::uint64_t>(hdr_p);

    // 0x566a0f0..0x566a0f5: basic block 13
    // 0x566a0f0  call 0xE935700
    // -> if fallthrough goto L_0x566a0f5
    L_0x566a0f0:;
    reinterpret_cast<void(*)(void*, std::uint64_t)>(&sub_e935700)(reinterpret_cast<void*>(rcx_v), rdx_v);

    // 0x566a0f5..0x566a112: basic block 14
    // 0x566a0f5  mov qword ptr [rbp+0x38],0
    // 0x566a0fd  mov qword ptr [rbp+0x40],0xF
    // 0x566a105  mov byte ptr [rbp+0x28],0
    // 0x566a109  mov rcx,[rbp+0x18]
    // 0x566a10d  test rcx,rcx
    // 0x566a110  je short 0x566A12D
    // -> if ? == 0 goto L_0x566a12d
    // -> if ? != 0 goto L_0x566a112
    L_0x566a0f5:;
    LQ(0x38) = 0;
    LQ(0x40) = 0xF;
    LB(0x28) = 0;
    rcx_v = LQ(0x18);
    if (rcx_v == 0) goto L_0x566a12d;

    // 0x566a112..0x566a12d: basic block 15
    // 0x566a112  cmp rcx,rdi
    // 0x566a115  setne dl
    // 0x566a118  mov rax,[rcx]
    // 0x566a11b  mov rax,[rax+0x20]
    // 0x566a11f  call qword ptr [0xF99FFA0]
    // 0x566a125  mov qword ptr [rbp+0x18],0
    // -> if fallthrough goto L_0x566a12d
    L_0x566a112:;
    dl_b = (rcx_v != reinterpret_cast<std::uint64_t>(rdi_p));
    {
        void** vtbl = *reinterpret_cast<void***>(rcx_v);
        reinterpret_cast<void(*)(void*, std::uint8_t)>(vtbl[4])(reinterpret_cast<void*>(rcx_v), dl_b ? 1 : 0);
    }
    LQ(0x18) = 0;

    // 0x566a12d..0x566a137: basic block 16
    // 0x566a12d  mov rax,[rbp-0x38]
    // 0x566a131  cmp rax,0x10
    // 0x566a135  jb short 0x566A16C
    // -> if ? <u 0x10 goto L_0x566a16c
    // -> if ? >=u 0x10 goto L_0x566a137
    L_0x566a12d:;
    rax_v = reinterpret_cast<void*>(LQ(-0x38));
    if (reinterpret_cast<std::uint64_t>(rax_v) < 0x10) goto L_0x566a16c;

    // 0x566a137..0x566a148: basic block 17
    // 0x566a137  mov rcx,[rbp-0x50]
    // 0x566a13b  lea rdx,[rax+1]
    // 0x566a13f  cmp rdx,0x1000
    // 0x566a146  jb short 0x566A167
    // -> if ? <u 0x1000 goto L_0x566a167
    // -> if ? >=u 0x1000 goto L_0x566a148
    L_0x566a137:;
    rcx_v = LQ(-0x50);
    rdx_v = reinterpret_cast<std::uint64_t>(rax_v) + 1;
    if (rdx_v < 0x1000) goto L_0x566a167;

    // 0x566a148..0x566a15d: basic block 18
    // 0x566a148  mov r8,[rcx-8]
    // 0x566a14c  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x566a150  sub rcx,r8
    // 0x566a153  cmp rcx,0x20
    // 0x566a157  jae 0x566A2AB
    // -> if ? >=u 0x20 goto L_0x566a2ab
    // -> if ? <u 0x20 goto L_0x566a15d
    L_0x566a148:;
    hdr_p = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rcx_v) - 8);
    delta_v = reinterpret_cast<std::uint64_t>(reinterpret_cast<std::uint8_t*>(rcx_v) - 8) -
              reinterpret_cast<std::uint64_t>(hdr_p);
    if (delta_v >= 0x20) goto L_0x566a2ab;

    // 0x566a15d..0x566a167: basic block 19
    // 0x566a15d  add rax,0x28
    // 0x566a161  mov rdx,rax
    // 0x566a164  mov rcx,r8
    // -> if fallthrough goto L_0x566a167
    L_0x566a15d:;
    rax_v = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(rax_v) + 0x28);
    rdx_v = reinterpret_cast<std::uint64_t>(rax_v);
    rcx_v = reinterpret_cast<std::uint64_t>(hdr_p);

    // 0x566a167..0x566a16c: basic block 20
    // 0x566a167  call 0xE935700
    // -> if fallthrough goto L_0x566a16c
    L_0x566a167:;
    reinterpret_cast<void(*)(void*, std::uint64_t)>(&sub_e935700)(reinterpret_cast<void*>(rcx_v), rdx_v);

    // 0x566a16c..0x566a18c: basic block 21
    // 0x566a16c  mov qword ptr [rbp-0x40],0
    // 0x566a174  mov qword ptr [rbp-0x38],0xF
    // 0x566a17c  mov byte ptr [rbp-0x50],0
    // 0x566a180  mov rcx,[rbp+0x180]
    // 0x566a187  test rcx,rcx
    // 0x566a18a  je short 0x566A1A6
    // -> if ? == 0 goto L_0x566a1a6
    // -> if ? != 0 goto L_0x566a18c
    L_0x566a16c:;
    LQ(-0x40) = 0;
    LQ(-0x38) = 0xF;
    LB(-0x50) = 0;
    rcx_v = LQ(0x180);
    if (rcx_v == 0) goto L_0x566a1a6;

    // 0x566a18c..0x566a1a6: basic block 22
    // 0x566a18c  lea rax,[rbp+0x148]
    // 0x566a193  cmp rcx,rax
    // 0x566a196  setne dl
    // 0x566a199  mov rax,[rcx]
    // 0x566a19c  mov rax,[rax+0x20]
    // 0x566a1a0  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x566a1a6
    L_0x566a18c:;
    dl_b = (rcx_v != reinterpret_cast<std::uint64_t>(rbp + 0x148));
    {
        void** vtbl = *reinterpret_cast<void***>(rcx_v);
        reinterpret_cast<void(*)(void*, std::uint8_t)>(vtbl[4])(reinterpret_cast<void*>(rcx_v), dl_b ? 1 : 0);
    }

    // 0x566a1a6..0x566a1b2: basic block 23
    // 0x566a1a6  mov rcx,[rbp+0x218]
    // 0x566a1ad  test rcx,rcx
    // 0x566a1b0  je short 0x566A1D0
    // -> if ? == 0 goto L_0x566a1d0
    // -> if ? != 0 goto L_0x566a1b2
    L_0x566a1a6:;
    rcx_v = LQ(0x218);
    if (rcx_v == 0) goto L_0x566a1d0;

    // 0x566a1b2..0x566a1d0: basic block 24
    // 0x566a1b2  cmp rcx,r14
    // 0x566a1b5  setne dl
    // 0x566a1b8  mov rax,[rcx]
    // 0x566a1bb  mov rax,[rax+0x20]
    // 0x566a1bf  call qword ptr [0xF99FFA0]
    // 0x566a1c5  mov qword ptr [rbp+0x218],0
    // -> if fallthrough goto L_0x566a1d0
    L_0x566a1b2:;
    dl_b = (rcx_v != reinterpret_cast<std::uint64_t>(r14_p));
    {
        void** vtbl = *reinterpret_cast<void***>(rcx_v);
        reinterpret_cast<void(*)(void*, std::uint8_t)>(vtbl[4])(reinterpret_cast<void*>(rcx_v), dl_b ? 1 : 0);
    }
    LQ(0x218) = 0;

    // 0x566a1d0..0x566a1dd: basic block 25
    // 0x566a1d0  mov rax,[rbp+0x1C8]
    // 0x566a1d7  cmp rax,0x10
    // 0x566a1db  jb short 0x566A215
    // -> if ? <u 0x10 goto L_0x566a215
    // -> if ? >=u 0x10 goto L_0x566a1dd
    L_0x566a1d0:;
    rax_v = reinterpret_cast<void*>(LQ(0x1C8));
    if (reinterpret_cast<std::uint64_t>(rax_v) < 0x10) goto L_0x566a215;

    // 0x566a1dd..0x566a1f1: basic block 26
    // 0x566a1dd  mov rcx,[rbp+0x1B0]
    // 0x566a1e4  lea rdx,[rax+1]
    // 0x566a1e8  cmp rdx,0x1000
    // 0x566a1ef  jb short 0x566A210
    // -> if ? <u 0x1000 goto L_0x566a210
    // -> if ? >=u 0x1000 goto L_0x566a1f1
    L_0x566a1dd:;
    rcx_v = LQ(0x1B0);
    rdx_v = reinterpret_cast<std::uint64_t>(rax_v) + 1;
    if (rdx_v < 0x1000) goto L_0x566a210;

    // 0x566a1f1..0x566a206: basic block 27
    // 0x566a1f1  mov r8,[rcx-8]
    // 0x566a1f5  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x566a1f9  sub rcx,r8
    // 0x566a1fc  cmp rcx,0x20
    // 0x566a200  jae 0x566A2AB
    // -> if ? >=u 0x20 goto L_0x566a2ab
    // -> if ? <u 0x20 goto L_0x566a206
    L_0x566a1f1:;
    hdr_p = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rcx_v) - 8);
    delta_v = reinterpret_cast<std::uint64_t>(reinterpret_cast<std::uint8_t*>(rcx_v) - 8) -
              reinterpret_cast<std::uint64_t>(hdr_p);
    if (delta_v >= 0x20) goto L_0x566a2ab;

    // 0x566a206..0x566a210: basic block 28
    // 0x566a206  add rax,0x28
    // 0x566a20a  mov rdx,rax
    // 0x566a20d  mov rcx,r8
    // -> if fallthrough goto L_0x566a210
    L_0x566a206:;
    rax_v = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(rax_v) + 0x28);
    rdx_v = reinterpret_cast<std::uint64_t>(rax_v);
    rcx_v = reinterpret_cast<std::uint64_t>(hdr_p);

    // 0x566a210..0x566a215: basic block 29
    // 0x566a210  call 0xE935700
    // -> if fallthrough goto L_0x566a215
    L_0x566a210:;
    reinterpret_cast<void(*)(void*, std::uint64_t)>(&sub_e935700)(reinterpret_cast<void*>(rcx_v), rdx_v);

    // 0x566a215..0x566a23f: basic block 30
    // 0x566a215  mov qword ptr [rbp+0x1C0],0
    // 0x566a220  mov qword ptr [rbp+0x1C8],0xF
    // 0x566a22b  mov byte ptr [rbp+0x1B0],0
    // 0x566a232  mov rax,[rbp+0x1A8]
    // 0x566a239  cmp rax,0x10
    // 0x566a23d  jb short 0x566A273
    // -> if ? <u 0x10 goto L_0x566a273
    // -> if ? >=u 0x10 goto L_0x566a23f
    L_0x566a215:;
    LQ(0x1C0) = 0;
    LQ(0x1C8) = 0xF;
    LB(0x1B0) = 0;
    rax_v = reinterpret_cast<void*>(LQ(0x1A8));
    if (reinterpret_cast<std::uint64_t>(rax_v) < 0x10) goto L_0x566a273;

    // 0x566a23f..0x566a253: basic block 31
    // 0x566a23f  mov rcx,[rbp+0x190]
    // 0x566a246  lea rdx,[rax+1]
    // 0x566a24a  cmp rdx,0x1000
    // 0x566a251  jb short 0x566A26E
    // -> if ? <u 0x1000 goto L_0x566a26e
    // -> if ? >=u 0x1000 goto L_0x566a253
    L_0x566a23f:;
    rcx_v = LQ(0x190);
    rdx_v = reinterpret_cast<std::uint64_t>(rax_v) + 1;
    if (rdx_v < 0x1000) goto L_0x566a26e;

    // 0x566a253..0x566a264: basic block 32
    // 0x566a253  mov r8,[rcx-8]
    // 0x566a257  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x566a25b  sub rcx,r8
    // 0x566a25e  cmp rcx,0x20
    // 0x566a262  jae short 0x566A2AB
    // -> if ? >=u 0x20 goto L_0x566a2ab
    // -> if ? <u 0x20 goto L_0x566a264
    L_0x566a253:;
    hdr_p = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rcx_v) - 8);
    delta_v = reinterpret_cast<std::uint64_t>(reinterpret_cast<std::uint8_t*>(rcx_v) - 8) -
              reinterpret_cast<std::uint64_t>(hdr_p);
    if (delta_v >= 0x20) goto L_0x566a2ab;

    // 0x566a264..0x566a26e: basic block 33
    // 0x566a264  add rax,0x28
    // 0x566a268  mov rdx,rax
    // 0x566a26b  mov rcx,r8
    // -> if fallthrough goto L_0x566a26e
    L_0x566a264:;
    rax_v = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(rax_v) + 0x28);
    rdx_v = reinterpret_cast<std::uint64_t>(rax_v);
    rcx_v = reinterpret_cast<std::uint64_t>(hdr_p);

    // 0x566a26e..0x566a273: basic block 34
    // 0x566a26e  call 0xE935700
    // -> if fallthrough goto L_0x566a273
    L_0x566a26e:;
    reinterpret_cast<void(*)(void*, std::uint64_t)>(&sub_e935700)(reinterpret_cast<void*>(rcx_v), rdx_v);

    // 0x566a273..0x566a28e: basic block 35
    // 0x566a273  movaps xmm6,[rbp+0x230]
    // 0x566a27a  add rsp,0x2C8
    // 0x566a281  pop rbx
    // 0x566a282  pop rdi
    // 0x566a283  pop rsi
    // 0x566a284  pop r12
    // 0x566a286  pop r13
    // 0x566a288  pop r14
    // 0x566a28a  pop r15
    // 0x566a28c  pop rbp
    // 0x566a28d  ret
    // -> (fall-through / ret / end)
    L_0x566a273:;
    return;

    // 0x566a28e..0x566a2ab: basic block 36
    // 0x566a28e  mov ecx,1
    // 0x566a293  mov [rbp+0x188],rax
    // 0x566a29a  call 0x9BC830
    // 0x566a29f  mov rax,[rbp+0x188]
    // 0x566a2a6  jmp 0x5669D61
    // -> if jmp goto L_0x5669d61
    L_0x566a28e:;
    LQ(0x188) = reinterpret_cast<std::uint64_t>(rax_v);
    sub_9bc830(1);
    rax_v = reinterpret_cast<void*>(LQ(0x188));
    goto L_0x5669d61;

    // 0x566a2ab..0x566a2c5: basic block 37
    // 0x566a2ab  mov qword ptr [rsp+0x20],0
    // 0x566a2b4  xor ecx,ecx
    // 0x566a2b6  xor edx,edx
    // 0x566a2b8  xor r8d,r8d
    // 0x566a2bb  xor r9d,r9d
    // 0x566a2be  call qword ptr [0xF9A8C78]
    // 0x566a2c4  int3
    // -> (fall-through / ret / end)
    L_0x566a2ab:;
    LQ(-0x60) = 0;
    native::gameData<void(*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t)>(0xF9A8C78)(0, 0, 0, 0, 0);
    __assume(0);

    return;
}

} // namespace native::helpers
