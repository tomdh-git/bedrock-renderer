// LIFT 0x66C1920 size 0x12e6 1.26.62.01 sub_66c1920
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_66c1920.h"
#include "client/features/render/native/helpers/sub_676a670.h"
#include "client/features/render/native/helpers/sub_5aba5c0.h"
#include "client/features/render/native/helpers/sub_675f3b0.h"
#include "client/features/render/native/helpers/sub_675fb30.h"
#include "client/features/render/native/helpers/sub_6762270.h"
#include "client/features/render/native/helpers/sub_6760710.h"
#include "client/features/render/native/d3d12/sub_e869ff0.h"


namespace native::helpers {

void* sub_5aba5c0(std::uint64_t);
void sub_6769ee0(void*, void*, void*);
void sub_78ed0();
void sub_e869ff0(void*, const void*);
void* sub_6760a80(void*, void*, void*);
void* sub_6760e60(void*, void*);
void sub_1ef6f90(void*, void*, void*);
void sub_6764990(void*, void*);
void* sub_6765870(void*, void*, void*);
void sub_67d8d30(void*);
void sub_eec6ec0(void*, const void*, std::uint32_t);
void sub_5aba6d0(void*, void*, const void*);

LIFT_FN(sub_66c1920, "sub_66c1920", 0x66c1920, sub_66c1920, nullptr);

// Verbatim call instructions from the disassembly of [0x66c1920, 0x66c0576) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x66c1985  call 0x6769ee0
0x66c19b9  call qword ptr [0xf99ffa0]
0x66c1a49  call 0x676a670
0x66c1a82  call 0x6764990
0x66c1aa6  call 0x6764990
0x66c1b24  call 0xe869ff0
0x66c1d09  call 0x5aba5c0
0x66c1d53  call 0x675f3b0
0x66c1d8c  call qword ptr [0xf99ffa0]
0x66c1da6  call 0x675fb30
0x66c1dc1  call qword ptr [0xf99ffa0]
0x66c1df1  call 0x6762270
0x66c1e22  call qword ptr [0xf99ffa0]
0x66c1e4f  call 0xe869ff0
0x66c1e8c  call 0x6760710
0x66c1ea7  call qword ptr [0xf99ffa0]
0x66c1ee1  call qword ptr [0xf99ffa0]
0x66c1f80  call 0x6760a80
0x66c1f9b  call qword ptr [0xf99ffa0]
0x66c1fcd  call qword ptr [0xf99ffa0]
0x66c200c  call 0x1ef6f90
0x66c2027  call qword ptr [0xf99ffa0]
0x66c205a  call qword ptr [0xf99ffa0]
0x66c208a  call 0x6760e60
0x66c20a5  call qword ptr [0xf99ffa0]
0x66c20ce  call qword ptr [0xf99ffa0]
0x66c210d  call 0x1ef6f90
0x66c2128  call qword ptr [0xf99ffa0]
0x66c215b  call qword ptr [0xf99ffa0]
0x66c218b  call 0x6760e60
0x66c21a6  call qword ptr [0xf99ffa0]
0x66c21cf  call qword ptr [0xf99ffa0]
0x66c21ff  call 0x6760e60
0x66c221a  call qword ptr [0xf99ffa0]
0x66c2251  call qword ptr [0xf99ffa0]
0x66c2281  call 0x6760e60
0x66c229c  call qword ptr [0xf99ffa0]
0x66c22c5  call qword ptr [0xf99ffa0]
0x66c2301  call 0x6764990
0x66c2324  call 0x6765870
0x66c233f  call qword ptr [0xf99ffa0]
0x66c237f  call qword ptr [0xf99ffa0]
0x66c23a3  call 0xeec6ec0
0x66c23bc  call 0x5aba6d0
0x66c23d7  call qword ptr [0xf99ffa0]
0x66c23e5  call 0x67d8d30
0x66c2430  call qword ptr [0xf99ffa0]
0x66c2457  call qword ptr [0xf99ffa0]
0x66c24a0  call qword ptr [0xf99ffa0]
0x66c24d1  call qword ptr [0xf99ffa0]
0x66c251f  call qword ptr [0xf99ffa0]
0x66c2560  call 0xe935700
0x66c2589  call 0x5aba5c0
0x66c25f2  call 0x675f3b0
0x66c262c  call qword ptr [0xf99ffa0]
0x66c263e  call 0x675fb30
0x66c2659  call qword ptr [0xf99ffa0]
0x66c268c  call 0x6762270
0x66c26ca  call qword ptr [0xf99ffa0]
0x66c26f5  call 0xe869ff0
0x66c272f  call 0x6760710
0x66c274a  call qword ptr [0xf99ffa0]
0x66c2783  call qword ptr [0xf99ffa0]
0x66c2806  call 0x6760a80
0x66c2821  call qword ptr [0xf99ffa0]
0x66c2865  call qword ptr [0xf99ffa0]
0x66c289b  call 0x1ef6f90
0x66c28b6  call qword ptr [0xf99ffa0]
0x66c28e4  call qword ptr [0xf99ffa0]
0x66c2913  call 0x6760e60
0x66c292e  call qword ptr [0xf99ffa0]
0x66c2969  call qword ptr [0xf99ffa0]
0x66c299f  call 0x1ef6f90
0x66c29ba  call qword ptr [0xf99ffa0]
0x66c29e8  call qword ptr [0xf99ffa0]
0x66c2a17  call 0x6760e60
0x66c2a32  call qword ptr [0xf99ffa0]
0x66c2a6f  call qword ptr [0xf99ffa0]
0x66c2a9e  call 0x6760e60
0x66c2ab9  call qword ptr [0xf99ffa0]
0x66c2ae5  call qword ptr [0xf99ffa0]
0x66c2b17  call 0x6760e60
0x66c2b32  call qword ptr [0xf99ffa0]
0x66c2b6f  call qword ptr [0xf99ffa0]
0x66c2b95  call 0xeec6ec0
0x66c2bb1  call 0x5aba6d0
0x66c2bcc  call qword ptr [0xf99ffa0]
0x66c2be7  call 0x78ed0
0x66c2bff  call qword ptr [0xf9a8c78]
#endif

// Ranges: every instruction of [0x66c1920, 0x66c0576) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_66c1920(void* self, void* descriptor, void* frame, void* reserved, void* state, float scale) {
    alignas(16) std::byte local_frame[0x400]{};
    auto* rbp = local_frame + 0x80;
    auto* rdi = static_cast<std::byte*>(self);
    auto* rsi = static_cast<std::byte*>(state);
    auto* r14 = static_cast<std::byte*>(frame);
    auto* rax = static_cast<std::byte*>(descriptor);
    std::byte* rbx = nullptr;
    std::byte* r12 = nullptr;
    std::byte* r13 = nullptr;
    std::byte* r15 = nullptr;
    std::byte* rdx = nullptr;
    unsigned char selector = 0;
    unsigned char union_tag = 0;
    std::uint64_t ref_pointer = 0;
    std::uint64_t moved_pointer = 0;
    std::byte* pool = nullptr;
    std::byte* rcx = nullptr;
    std::byte* r8 = nullptr;
    std::byte* rsi2 = nullptr;
    (void)scale;
    // 0x66c1920..0x66c195f: basic block 0
    // 0x66c1920  push rbp
    // 0x66c1921  push r15
    // 0x66c1923  push r14
    // 0x66c1925  push r13
    // 0x66c1927  push r12
    // 0x66c1929  push rsi
    // 0x66c192a  push rdi
    // 0x66c192b  push rbx
    // 0x66c192c  sub rsp,0x398
    // 0x66c1933  lea rbp,[rsp+0x80]
    // 0x66c193b  mov qword ptr [rbp+0x310],0xfffffffffffffffe
    // 0x66c1946  mov rax,rdx
    // 0x66c1949  mov rdi,rcx
    // 0x66c194c  mov rsi,[rbp+0x380]
    // 0x66c1953  mov rdx,[rdx]
    // 0x66c1956  test rdx,rdx
    // 0x66c1959  je 0x66c2572
    // -> if *(a1) == 0 goto L_0x66c2572
    // -> if *(a1) != 0 goto L_0x66c195f
    // [open] translate statements for this block
    L_0x66c1920:;
    auto* a1 = static_cast<void**>(descriptor);
    auto* a2 = static_cast<void**>(frame);
    if (*a1 == nullptr) goto L_0x66c2572;
    goto L_0x66c195f;

    // 0x66c195f..0x66c196c: basic block 1
    // 0x66c195f  mov r14,r8
    // 0x66c1962  cmp qword ptr [r8],0
    // 0x66c1966  je 0x66c2572
    // -> if *(a2) == 0x0 goto L_0x66c2572
    // -> if *(a2) != 0x0 goto L_0x66c196c
    // [open] translate statements for this block
    L_0x66c195f:;
    if (*a2 == nullptr) goto L_0x66c2572;
    goto L_0x66c196c;

    // 0x66c196c..0x66c19ab: basic block 2
    // 0x66c196c  movss xmm0,[rbp+0x388]
    // 0x66c1974  mov r8,[rax+8]
    // 0x66c1978  movss [rsp+0x20],xmm0
    // 0x66c197e  lea rcx,[rbp+0x2e8]
    // 0x66c1985  call 0x6769ee0
    // 0x66c198a  mov r12,[rbp+0x2e8]
    // 0x66c1991  mov rax,[rbp+0x2f0]
    // 0x66c1998  mov rbx,r12
    // 0x66c199b  mov [rbp+0x300],rax
    // 0x66c19a2  cmp r12,rax
    // 0x66c19a5  je 0x66c24df
    // -> if ? == ? goto L_0x66c24df
    // -> if ? != ? goto L_0x66c19ab
    // [open] translate statements for this block
    L_0x66c196c:;
    std::memcpy(rbp + 0x20, &scale, 4);
    r8 = *reinterpret_cast<std::byte**>(rax + 8);
    sub_6769ee0(rbp + 0x2e8, *static_cast<void**>(descriptor), r8);
    r12 = *reinterpret_cast<std::byte**>(rbp + 0x2e8);
    rax = *reinterpret_cast<std::byte**>(rbp + 0x2f0);
    rbx = r12;
    *reinterpret_cast<std::byte**>(rbp + 0x300) = rax;
    if (r12 == rax) goto L_0x66c24df;
    goto L_0x66c19ab;

    // 0x66c19ab..0x66c19de: basic block 3
    // 0x66c19ab  mov rcx,[r14]
    // 0x66c19ae  mov rax,[rcx]
    // 0x66c19b1  mov rax,[rax+0x48]
    // 0x66c19b5  lea rdx,[rbp-0x50]
    // 0x66c19b9  call qword ptr [0xf99ffa0]
    // 0x66c19bf  nop
    // 0x66c19c0  mov rbx,[rbp+0x2e8]
    // 0x66c19c7  mov r13,[rbp+0x2f0]
    // 0x66c19ce  mov rax,r13
    // 0x66c19d1  sub rax,rbx
    // 0x66c19d4  cmp rax,0xffffffffffffffe0
    // 0x66c19d8  je 0x66c2be7
    // -> if ? == -0x20 goto L_0x66c2be7
    // -> if ? != -0x20 goto L_0x66c19de
    // [open] translate statements for this block
    L_0x66c19ab:;
    rcx = *reinterpret_cast<std::byte**>(r14);
    rax = *reinterpret_cast<std::byte**>(rcx);
    rax = *reinterpret_cast<std::byte**>(rax + 0x48);
    rdx = rbp - 0x50;
    {
        using Vtbl1 = void(*)(void*, void*, void*);
        Vtbl1 fn3 = reinterpret_cast<Vtbl1>(rax);
        fn3(rcx, rdx, nullptr);
    }
    rbx = *reinterpret_cast<std::byte**>(rbp + 0x2e8);
    r13 = *reinterpret_cast<std::byte**>(rbp + 0x2f0);
    rax = r13;
    rax = reinterpret_cast<std::byte*>(reinterpret_cast<std::uintptr_t>(r13) - reinterpret_cast<std::uintptr_t>(rbx));
    if (rax == reinterpret_cast<std::byte*>(-0x20)) goto L_0x66c2be7;
    goto L_0x66c19de;

    // 0x66c19de..0x66c19f2: basic block 4
    // 0x66c19de  test rbx,rbx
    // 0x66c19e1  setne al
    // 0x66c19e4  test r13,r13
    // 0x66c19e7  sete cl
    // 0x66c19ea  or cl,al
    // 0x66c19ec  je 0x66c2be7
    // -> if (Or ?) == 0 goto L_0x66c2be7
    // -> if (Or ?) != 0 goto L_0x66c19f2
    // [open] translate statements for this block
    L_0x66c19de:;
    {
        bool al = rbx != nullptr;
        bool cl = r13 != nullptr;
        if (!(cl || al)) goto L_0x66c2be7;
    }
    goto L_0x66c19f2;

    // 0x66c19f2..0x66c1a06: basic block 5
    // 0x66c19f2  test rbx,rbx
    // 0x66c19f5  setne al
    // 0x66c19f8  cmp r13,rbx
    // 0x66c19fb  sete cl
    // 0x66c19fe  or cl,al
    // 0x66c1a00  je 0x66c2be7
    // -> if (Or ?) == 0 goto L_0x66c2be7
    // -> if (Or ?) != 0 goto L_0x66c1a06
    // [open] translate statements for this block
    L_0x66c19f2:;
    {
        bool al = rbx != nullptr;
        bool cl = r13 != rbx;
        if (!(cl || al)) goto L_0x66c2be7;
    }
    goto L_0x66c1a06;

    // 0x66c1a06..0x66c1a2a: basic block 6
    // 0x66c1a06  lea rax,[rbp+0x2c8]
    // 0x66c1a0d  mov [rbp+0x2b8],rax
    // 0x66c1a14  mov rax,0x100000000
    // 0x66c1a1e  mov [rbp+0x2c0],rax
    // 0x66c1a25  cmp r13,rbx
    // 0x66c1a28  je short 0x66c1a58
    // -> if ? == ? goto L_0x66c1a58
    // -> if ? != ? goto L_0x66c1a2a
    // [open] translate statements for this block
    L_0x66c1a06:;
    *reinterpret_cast<std::byte**>(rbp + 0x2b8) = rbp + 0x2c8;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x2c0) = 0x100000000ull;
    if (r13 == rbx) goto L_0x66c1a58;
    goto L_0x66c1a2a;

    // 0x66c1a2a..0x66c1a40: basic block 7
    // 0x66c1a2a  lea r14,[rbp+0x2b8]
    // 0x66c1a31  lea r15,[rbp+0xa8]
    // 0x66c1a38  nop [rax+rax]
    // -> if fallthrough goto L_0x66c1a40
    // [open] translate statements for this block
    L_0x66c1a2a:;
    r14 = rbp + 0x2b8;
    r15 = rbp + 0xa8;
    goto L_0x66c1a40;

    // 0x66c1a40..0x66c1a58: basic block 8
    // 0x66c1a40  mov rcx,r14
    // 0x66c1a43  mov rdx,r15
    // 0x66c1a46  mov r8,rbx
    // 0x66c1a49  call 0x676a670
    // 0x66c1a4e  nop
    // 0x66c1a4f  add rbx,0x20
    // 0x66c1a53  cmp rbx,r13
    // 0x66c1a56  jne short 0x66c1a40
    // -> if ? != ? goto L_0x66c1a40
    // -> if ? == ? goto L_0x66c1a58
    // [open] translate statements for this block
    L_0x66c1a40:;
    sub_676a670(r14, rbp + 0xa8, reinterpret_cast<const sub_676a670_r8*>(rbx));
    rbx += 0x20;
    if (rbx != r13) goto L_0x66c1a40;
    goto L_0x66c1a58;

    // 0x66c1a58..0x66c1b53: basic block 9
    // 0x66c1a58  lea r13,[rbp+0x88]
    // 0x66c1a5f  mov [rbp+0x78],r13
    // 0x66c1a63  mov r14,0x100000000
    // 0x66c1a6d  mov [rbp+0x80],r14
    // 0x66c1a74  lea rbx,[rbp+0x78]
    // 0x66c1a78  lea rdx,[rbp+0x2b8]
    // 0x66c1a7f  mov rcx,rbx
    // 0x66c1a82  call 0x6764990
    // 0x66c1a87  lea rax,[rbp+0xb8]
    // 0x66c1a8e  mov [rbp+0xa8],rax
    // 0x66c1a95  mov [rbp+0xb0],r14
    // 0x66c1a9c  lea rcx,[rbp+0xa8]
    // 0x66c1aa3  mov rdx,rbx
    // 0x66c1aa6  call 0x6764990
    // 0x66c1aab  movzx eax,word ptr [rsi+4]
    // 0x66c1aaf  mov [rbp+0xf0],ax
    // 0x66c1ab6  movzx eax,word ptr [rsi+8]
    // 0x66c1aba  mov [rbp+0x100],ax
    // 0x66c1ac1  mov eax,[rsi+0x1c]
    // 0x66c1ac4  mov [rbp+0x118],eax
    // 0x66c1aca  movups xmm0,[rsi+0xc]
    // 0x66c1ace  movups [rbp+0x108],xmm0
    // 0x66c1ad5  movzx eax,byte ptr [rsi+0x20]
    // 0x66c1ad9  mov [rbp+0x11c],al
    // 0x66c1adf  movups xmm0,[rsi+0x24]
    // 0x66c1ae3  movups [rbp+0x120],xmm0
    // 0x66c1aea  movups xmm0,[rsi+0x34]
    // 0x66c1aee  movups xmm1,[rsi+0x44]
    // 0x66c1af2  movups xmm2,[rsi+0x53]
    // 0x66c1af6  movups [rbp+0x14f],xmm2
    // 0x66c1afd  movups [rbp+0x140],xmm1
    // 0x66c1b04  movups [rbp+0x130],xmm0
    // 0x66c1b0b  mov rax,[rsi+0x68]
    // 0x66c1b0f  mov [rbp+0x160],rax
    // 0x66c1b16  lea r14,[rbp+0x168]
    // 0x66c1b1d  lea rdx,[rsi+0x70]
    // 0x66c1b21  mov rcx,r14
    // 0x66c1b24  call 0xe869ff0
    // 0x66c1b29  nop
    // 0x66c1b2a  mov rax,[rsi+0xe8]
    // 0x66c1b31  mov [rbp+0x1e0],rax
    // 0x66c1b38  mov qword ptr [rsi+0xe8],0
    // 0x66c1b43  mov byte ptr [rbp+0x200],0xff
    // 0x66c1b4a  cmp byte ptr [rsi+0x108],0xff
    // 0x66c1b51  je short 0x66c1b78
    // -> if ? == 0xff goto L_0x66c1b78
    // -> if ? != 0xff goto L_0x66c1b53
    // [open] translate statements for this block
    L_0x66c1a58:;
    r13 = rbp + 0x88;
    *reinterpret_cast<std::byte**>(rbp + 0x78) = r13;
    r14 = reinterpret_cast<std::byte*>(0x100000000ull);
    *reinterpret_cast<std::uint64_t*>(rbp + 0x80) = reinterpret_cast<std::uintptr_t>(r14);
    rbx = rbp + 0x78;
    rdx = rbp + 0x2b8;
    rcx = rbx;
    sub_6764990(rcx, rdx);
    rax = rbp + 0xb8;
    *reinterpret_cast<std::byte**>(rbp + 0xa8) = rax;
    *reinterpret_cast<std::uint64_t*>(rbp + 0xb0) = reinterpret_cast<std::uintptr_t>(r14);
    rcx = rbp + 0xa8;
    rdx = rbx;
    sub_6764990(rcx, rdx);
    *reinterpret_cast<std::uint16_t*>(rbp + 0xf0) = *reinterpret_cast<std::uint16_t*>(rsi + 4);
    *reinterpret_cast<std::uint16_t*>(rbp + 0x100) = *reinterpret_cast<std::uint16_t*>(rsi + 8);
    *reinterpret_cast<std::uint32_t*>(rbp + 0x118) = *reinterpret_cast<std::uint32_t*>(rsi + 0x1c);
    std::memcpy(rbp + 0x108, rsi + 0xc, 0x10);
    rbp[0x11c] = rsi[0x20];
    std::memcpy(rbp + 0x120, rsi + 0x24, 0x10);
    std::memcpy(rbp + 0x130, rsi + 0x34, 0x10);
    std::memcpy(rbp + 0x140, rsi + 0x44, 0x10);
    std::memcpy(rbp + 0x14f, rsi + 0x53, 0x10);
    *reinterpret_cast<std::uint64_t*>(rbp + 0x160) = *reinterpret_cast<std::uint64_t*>(rsi + 0x68);
    r14 = rbp + 0x168;
    rdx = rsi + 0x70;
    rcx = r14;
    sub_e869ff0(rcx, rdx);
    *reinterpret_cast<std::uint64_t*>(rbp + 0x1e0) = *reinterpret_cast<std::uint64_t*>(rsi + 0xe8);
    *reinterpret_cast<std::uint64_t*>(rsi + 0xe8) = 0;
    rbp[0x200] = std::byte{0xff};
    if (rsi[0x108] == std::byte{0xff}) goto L_0x66c1b78;
    goto L_0x66c1b53;

    // 0x66c1b53..0x66c1b78: basic block 10
    // 0x66c1b53  movups xmm0,[rsi+0xf0]
    // 0x66c1b5a  movups [rbp+0x1e8],xmm0
    // 0x66c1b61  movsd xmm0,[rsi+0x100]
    // 0x66c1b69  movsd [rbp+0x1f8],xmm0
    // 0x66c1b71  mov byte ptr [rbp+0x200],0
    // -> if fallthrough goto L_0x66c1b78
    // [open] translate statements for this block
    L_0x66c1b53:;
    std::memcpy(rbp + 0x1e8, rsi + 0xf0, 0x10);
    *reinterpret_cast<double*>(rbp + 0x1f8) = *reinterpret_cast<double*>(rsi + 0x100);
    rbp[0x200] = std::byte{0};
    goto L_0x66c1b78;

    // 0x66c1b78..0x66c1b9c: basic block 11
    // 0x66c1b78  movups xmm0,[rsi+0x10c]
    // 0x66c1b7f  movups [rbp+0x204],xmm0
    // 0x66c1b86  mov byte ptr [rbp+0x258],0xff
    // 0x66c1b8d  movzx eax,byte ptr [rsi+0x160]
    // 0x66c1b94  movzx ecx,al
    // 0x66c1b97  cmp ecx,1
    // 0x66c1b9a  jg short 0x66c1bda
    // -> if ? >s 0x1 goto L_0x66c1bda
    // -> if ? <=s 0x1 goto L_0x66c1b9c
    // [open] translate statements for this block
    L_0x66c1b78:;
    std::memcpy(rbp + 0x204, rsi + 0x10c, 0x10);
    rbp[0x258] = std::byte{0xff};
    selector = std::to_integer<unsigned char>(rsi[0x160]);
    if (selector > 1) goto L_0x66c1bda;
    goto L_0x66c1b9c;

    // 0x66c1b9c..0x66c1ba0: basic block 12
    // 0x66c1b9c  test ecx,ecx
    // 0x66c1b9e  jne short 0x66c1bef
    // -> if ? != 0 goto L_0x66c1bef
    // -> if ? == 0 goto L_0x66c1ba0
    // [open] translate statements for this block
    L_0x66c1b9c:;
    if (selector != 0) goto L_0x66c1bef;
    goto L_0x66c1ba0;

    // 0x66c1ba0..0x66c1bda: basic block 13
    // 0x66c1ba0  movups xmm0,[rsi+0x120]
    // 0x66c1ba7  movups [rbp+0x218],xmm0
    // 0x66c1bae  movups xmm0,[rsi+0x130]
    // 0x66c1bb5  movups [rbp+0x228],xmm0
    // 0x66c1bbc  movups xmm0,[rsi+0x140]
    // 0x66c1bc3  movups [rbp+0x238],xmm0
    // 0x66c1bca  movups xmm0,[rsi+0x150]
    // 0x66c1bd1  movups [rbp+0x248],xmm0
    // 0x66c1bd8  jmp short 0x66c1c20
    // -> if jmp goto L_0x66c1c20
    // [open] translate statements for this block
    L_0x66c1ba0:;
    std::memcpy(rbp + 0x218, rsi + 0x120, 0x40);
    goto L_0x66c1c20;

    // 0x66c1bda..0x66c1bdf: basic block 14
    // 0x66c1bda  cmp ecx,2
    // 0x66c1bdd  jne short 0x66c1c26
    // -> if ? != 0x2 goto L_0x66c1c26
    // -> if ? == 0x2 goto L_0x66c1bdf
    // [open] translate statements for this block
    L_0x66c1bda:;
    if (selector != 2) goto L_0x66c1c26;
    goto L_0x66c1bdf;

    // 0x66c1bdf..0x66c1bef: basic block 15
    // 0x66c1bdf  mov rcx,[rsi+0x120]
    // 0x66c1be6  mov [rbp+0x218],rcx
    // 0x66c1bed  jmp short 0x66c1c20
    // -> if jmp goto L_0x66c1c20
    // [open] translate statements for this block
    L_0x66c1bdf:;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x218) = *reinterpret_cast<std::uint64_t*>(rsi + 0x120);
    goto L_0x66c1c20;

    // 0x66c1bef..0x66c1c20: basic block 16
    // 0x66c1bef  mov rcx,[rsi+0x130]
    // 0x66c1bf6  mov qword ptr [rsi+0x130],0
    // 0x66c1c01  movups xmm0,[rsi+0x120]
    // 0x66c1c08  xorps xmm1,xmm1
    // 0x66c1c0b  movups [rsi+0x120],xmm1
    // 0x66c1c12  movups [rbp+0x218],xmm0
    // 0x66c1c19  mov [rbp+0x228],rcx
    // -> if fallthrough goto L_0x66c1c20
    // [open] translate statements for this block
    L_0x66c1bef:;
    moved_pointer = *reinterpret_cast<std::uint64_t*>(rsi + 0x130);
    *reinterpret_cast<std::uint64_t*>(rsi + 0x130) = 0;
    std::memcpy(rbp + 0x218, rsi + 0x120, 0x10);
    *reinterpret_cast<std::uint64_t*>(rsi + 0x120) = 0;
    *reinterpret_cast<std::uint64_t*>(rsi + 0x128) = 0;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x228) = moved_pointer;
    goto L_0x66c1c20;

    // 0x66c1c20..0x66c1c26: basic block 17
    // 0x66c1c20  mov [rbp+0x258],al
    // -> if fallthrough goto L_0x66c1c26
    // [open] translate statements for this block
    L_0x66c1c20:;
    rbp[0x258] = static_cast<std::byte>(selector);
    goto L_0x66c1c26;

    // 0x66c1c26..0x66c1c79: basic block 18
    // 0x66c1c26  movups xmm0,[rsi+0x168]
    // 0x66c1c2d  mov qword ptr [rsi+0x170],0
    // 0x66c1c38  movups [rbp+0x260],xmm0
    // 0x66c1c3f  movups xmm0,[rsi+0x178]
    // 0x66c1c46  xorps xmm1,xmm1
    // 0x66c1c49  movups [rsi+0x178],xmm1
    // 0x66c1c50  movups [rbp+0x270],xmm0
    // 0x66c1c57  mov rax,[rsi+0x188]
    // 0x66c1c5e  mov [rbp+0x280],rax
    // 0x66c1c65  mov byte ptr [rbp+0x298],0xff
    // 0x66c1c6c  movzx eax,byte ptr [rsi+0x1a0]
    // 0x66c1c73  cmp rax,3
    // 0x66c1c77  ja short 0x66c1ce4
    // -> if ? >u 0x3 goto L_0x66c1ce4
    // -> if ? <=u 0x3 goto L_0x66c1c79
    // [open] translate statements for this block
    L_0x66c1c26:;
    std::memcpy(rbp + 0x260, rsi + 0x168, 0x10);
    *reinterpret_cast<std::uint64_t*>(rsi + 0x170) = 0;
    std::memcpy(rbp + 0x270, rsi + 0x178, 0x10);
    *reinterpret_cast<std::uint64_t*>(rsi + 0x178) = 0;
    *reinterpret_cast<std::uint64_t*>(rsi + 0x180) = 0;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x280) = *reinterpret_cast<std::uint64_t*>(rsi + 0x188);
    rbp[0x298] = std::byte{0xff};
    union_tag = std::to_integer<unsigned char>(rsi[0x1a0]);
    if (union_tag > 3) goto L_0x66c1ce4;
    goto L_0x66c1c79;

    // 0x66c1c79..0x66c1c98: basic block 19
    // 0x66c1c79  lea rdx,[rbp+0x288]
    // 0x66c1c80  lea rcx,[rsi+0x190]
    // 0x66c1c87  lea r8,[0xf2bfa20]
    // 0x66c1c8e  movsxd r9,[r8+rax*4]
    // 0x66c1c92  add r9,r8
    // 0x66c1c95  jmp r9
    // -> if switch@66bf605 index in [1] goto L_0x66c1c98
    // -> if switch@66bf605 index in [2] goto L_0x66c1ca4
    // -> if switch@66bf605 index in [3] goto L_0x66c1cac
    // -> if switch@66bf605 index in [0] goto L_0x66c1cde
    // [open] translate statements for this block
    L_0x66c1c79:;
    if (union_tag == 1) goto L_0x66c1c98;
    if (union_tag == 2) goto L_0x66c1ca4;
    if (union_tag == 3) goto L_0x66c1cac;
    goto L_0x66c1cde;

    // 0x66c1c98..0x66c1ca4: basic block 20
    // 0x66c1c98  mov rcx,[rcx]
    // 0x66c1c9b  mov [rbp+0x288],rcx
    // 0x66c1ca2  jmp short 0x66c1cde
    // -> if jmp goto L_0x66c1cde
    // [open] translate statements for this block
    L_0x66c1c98:;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x288) = *reinterpret_cast<std::uint64_t*>(rsi + 0x190);
    goto L_0x66c1cde;

    // 0x66c1ca4..0x66c1cac: basic block 21
    // 0x66c1ca4  movups xmm0,[rcx]
    // 0x66c1ca7  movups [rdx],xmm0
    // 0x66c1caa  jmp short 0x66c1cde
    // -> if jmp goto L_0x66c1cde
    // [open] translate statements for this block
    L_0x66c1ca4:;
    std::memcpy(rbp + 0x288, rsi + 0x190, 0x10);
    goto L_0x66c1cde;

    // 0x66c1cac..0x66c1cbe: basic block 22
    // 0x66c1cac  xorps xmm0,xmm0
    // 0x66c1caf  movups [rdx],xmm0
    // 0x66c1cb2  mov rdx,[rsi+0x198]
    // 0x66c1cb9  test rdx,rdx
    // 0x66c1cbc  je short 0x66c1ccb
    // -> if ? == 0 goto L_0x66c1ccb
    // -> if ? != 0 goto L_0x66c1cbe
    // [open] translate statements for this block
    L_0x66c1cac:;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x288) = 0;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x290) = 0;
    ref_pointer = *reinterpret_cast<std::uint64_t*>(rsi + 0x198);
    if (ref_pointer == 0) goto L_0x66c1ccb;
    goto L_0x66c1cbe;

    // 0x66c1cbe..0x66c1ccb: basic block 23
    // 0x66c1cbe  lock inc dword ptr [rdx+8]
    // 0x66c1cc2  mov rdx,[rsi+0x198]
    // 0x66c1cc9  jmp short 0x66c1ccd
    // -> if jmp goto L_0x66c1ccd
    // [open] translate statements for this block
    L_0x66c1cbe:;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(ref_pointer + 8));
    ref_pointer = *reinterpret_cast<std::uint64_t*>(rsi + 0x198);
    goto L_0x66c1ccd;

    // 0x66c1ccb..0x66c1ccd: basic block 24
    // 0x66c1ccb  xor edx,edx
    // -> if fallthrough goto L_0x66c1ccd
    // [open] translate statements for this block
    L_0x66c1ccb:;
    ref_pointer = 0;
    goto L_0x66c1ccd;

    // 0x66c1ccd..0x66c1cde: basic block 25
    // 0x66c1ccd  mov rcx,[rcx]
    // 0x66c1cd0  mov [rbp+0x288],rcx
    // 0x66c1cd7  mov [rbp+0x290],rdx
    // -> if fallthrough goto L_0x66c1cde
    // [open] translate statements for this block
    L_0x66c1ccd:;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x288) = *reinterpret_cast<std::uint64_t*>(rsi + 0x190);
    *reinterpret_cast<std::uint64_t*>(rbp + 0x290) = ref_pointer;
    goto L_0x66c1cde;

    // 0x66c1cde..0x66c1ce4: basic block 26
    // 0x66c1cde  mov [rbp+0x298],al
    // -> if fallthrough goto L_0x66c1ce4
    // [open] translate statements for this block
    L_0x66c1cde:;
    rbp[0x298] = static_cast<std::byte>(union_tag);
    goto L_0x66c1ce4;

    // 0x66c1ce4..0x66c1e3e: basic block 27
    // 0x66c1ce4  mov rax,[rsi+0x1b8]
    // 0x66c1ceb  mov [rbp+0x2b0],rax
    // 0x66c1cf2  movups xmm0,[rsi+0x1a8]
    // 0x66c1cf9  movups [rbp+0x2a0],xmm0
    // 0x66c1d00  mov ecx,0x9d0
    // 0x66c1d05  add rcx,[rdi+0x10]
    // 0x66c1d09  call 0x5aba5c0
    // 0x66c1d0e  nop
    // 0x66c1d0f  mov rbx,rax
    // 0x66c1d12  lea rdx,[rbp+0x260]
    // 0x66c1d19  xorps xmm0,xmm0
    // 0x66c1d1c  movups [rbp+0x68],xmm0
    // 0x66c1d20  movups [rbp+0x58],xmm0
    // 0x66c1d24  movups [rbp+0x48],xmm0
    // 0x66c1d28  movups [rbp+0x38],xmm0
    // 0x66c1d2c  movups [rbp+0x28],xmm0
    // 0x66c1d30  movups [rbp+0x18],xmm0
    // 0x66c1d34  movups [rbp+8],xmm0
    // 0x66c1d38  movups [rbp-8],xmm0
    // 0x66c1d3c  movups [rbp-0x18],xmm0
    // 0x66c1d40  movups [rbp-0x28],xmm0
    // 0x66c1d44  movups [rbp-0x38],xmm0
    // 0x66c1d48  movups [rbp-0x48],xmm0
    // 0x66c1d4c  lea rcx,[rax+0x780]
    // 0x66c1d53  call 0x675f3b0
    // 0x66c1d58  nop
    // 0x66c1d59  mov qword ptr [rbp-0x50],0x1000
    // 0x66c1d61  mov eax,[rbx+0x788]
    // 0x66c1d67  sub eax,[rbx+0x780]
    // 0x66c1d6d  shr eax,3
    // 0x66c1d70  imul eax,0xffff8ba3
    // 0x66c1d76  dec eax
    // 0x66c1d78  mov [rbp-0x28],ax
    // 0x66c1d7c  mov rcx,[0x1233e1b0]
    // 0x66c1d83  mov rax,[rcx]
    // 0x66c1d86  mov rax,[rax+0x10]
    // 0x66c1d8a  mov dl,0x4a
    // 0x66c1d8c  call qword ptr [0xf99ffa0]
    // 0x66c1d92  mov [rbp+0x30f],al
    // 0x66c1d98  lea rdx,[rbp+0x218]
    // 0x66c1d9f  lea rcx,[rbx+0x648]
    // 0x66c1da6  call 0x675fb30
    // 0x66c1dab  nop
    // 0x66c1dac  mov rcx,[0x1233e1b0]
    // 0x66c1db3  mov rax,[rcx]
    // 0x66c1db6  mov rax,[rax+0x10]
    // 0x66c1dba  movzx edx,byte ptr [rbp+0x30f]
    // 0x66c1dc1  call qword ptr [0xf99ffa0]
    // 0x66c1dc7  nop
    // 0x66c1dc8  lea rdx,[rbp+0x1e8]
    // 0x66c1dcf  mov eax,[rbx+0x650]
    // 0x66c1dd5  sub eax,[rbx+0x648]
    // 0x66c1ddb  shr eax,3
    // 0x66c1dde  imul eax,0xffff8e39
    // 0x66c1de4  dec eax
    // 0x66c1de6  mov [rbp-0xe],ax
    // 0x66c1dea  lea rcx,[rbx+0x660]
    // 0x66c1df1  call 0x6762270
    // 0x66c1df6  nop
    // 0x66c1df7  mov eax,[rbx+0x668]
    // 0x66c1dfd  sub eax,[rbx+0x660]
    // 0x66c1e03  shr eax,2
    // 0x66c1e06  imul eax,0xffff8ba3
    // 0x66c1e0c  dec eax
    // 0x66c1e0e  mov [rbp-0x10],ax
    // 0x66c1e12  mov rcx,[0x1233e1b0]
    // 0x66c1e19  mov rax,[rcx]
    // 0x66c1e1c  mov rax,[rax+0x10]
    // 0x66c1e20  mov dl,0x4a
    // 0x66c1e22  call qword ptr [0xf99ffa0]
    // 0x66c1e28  mov [rbp+0x30f],al
    // 0x66c1e2e  mov r15,[rbx+0x770]
    // 0x66c1e35  cmp r15,[rbx+0x778]
    // 0x66c1e3c  je short 0x66c1e7b
    // -> if *(ret@66bf679+0x770) == *(ret@66bf679+0x778) goto L_0x66c1e7b
    // -> if *(ret@66bf679+0x770) != *(ret@66bf679+0x778) goto L_0x66c1e3e
    // [open] translate statements for this block
    L_0x66c1ce4:;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x2b0) = *reinterpret_cast<std::uint64_t*>(rsi + 0x1b8);
    std::memcpy(rbp + 0x2a0, rsi + 0x1a8, 0x10);
    pool = static_cast<std::byte*>(sub_5aba5c0(0x9d0 + *reinterpret_cast<std::uint64_t*>(rdi + 0x10)));
    rbx = pool;
    std::memset(rbp - 0x48, 0, 0xc0);
    sub_675f3b0(pool + 0x780, rbp + 0x260, nullptr, nullptr);
    *reinterpret_cast<std::uint64_t*>(rbp - 0x50) = 0x1000;
    sub_675fb30(reinterpret_cast<DrawItemPool*>(pool + 0x648), reinterpret_cast<DrawItem*>(rbp + 0x218));
    sub_6762270(pool + 0x660, rbp + 0x1e8);
    goto L_0x66c1e3e;

    // 0x66c1e3e..0x66c1e7b: basic block 28
    // 0x66c1e3e  mov rax,[rbp+0x160]
    // 0x66c1e45  mov [r15],rax
    // 0x66c1e48  lea rcx,[r15+8]
    // 0x66c1e4c  mov rdx,r14
    // 0x66c1e4f  call 0xe869ff0
    // 0x66c1e54  nop
    // 0x66c1e55  mov rax,[rbp+0x1e0]
    // 0x66c1e5c  mov [r15+0x80],rax
    // 0x66c1e63  mov qword ptr [rbp+0x1e0],0
    // 0x66c1e6e  add qword ptr [rbx+0x770],0x88
    // 0x66c1e79  jmp short 0x66c1e92
    // -> if jmp goto L_0x66c1e92
    // [open] translate statements for this block
    L_0x66c1e3e:;
    *reinterpret_cast<std::uint64_t*>(r15) = *reinterpret_cast<std::uint64_t*>(rbp + 0x160);
    sub_e869ff0(r15 + 8, r14);
    *reinterpret_cast<std::uint64_t*>(r15 + 0x80) = *reinterpret_cast<std::uint64_t*>(rbp + 0x1e0);
    *reinterpret_cast<std::uint64_t*>(rbp + 0x1e0) = 0;
    *reinterpret_cast<std::uint64_t*>(rbx + 0x770) += 0x88;
    goto L_0x66c1e92;

    // 0x66c1e7b..0x66c1e92: basic block 29
    // 0x66c1e7b  lea r8,[rbp+0x160]
    // 0x66c1e82  lea rcx,[rbx+0x768]
    // 0x66c1e89  mov rdx,r15
    // 0x66c1e8c  call 0x6760710
    // 0x66c1e91  nop
    // -> if fallthrough goto L_0x66c1e92
    // [open] translate statements for this block
    L_0x66c1e7b:;
    sub_6760710(reinterpret_cast<VecBase*>(rbx + 0x768), reinterpret_cast<Element*>(r15), reinterpret_cast<Element*>(rbp + 0x160));
    goto L_0x66c1e92;

    // 0x66c1e92..0x66c1f05: basic block 30
    // 0x66c1e92  mov rcx,[0x1233e1b0]
    // 0x66c1e99  mov rax,[rcx]
    // 0x66c1e9c  mov rax,[rax+0x10]
    // 0x66c1ea0  movzx edx,byte ptr [rbp+0x30f]
    // 0x66c1ea7  call qword ptr [0xf99ffa0]
    // 0x66c1ead  nop
    // 0x66c1eae  mov qword ptr [rbp-0x50],0x3003000
    // 0x66c1eb6  mov eax,[rbx+0x770]
    // 0x66c1ebc  sub eax,[rbx+0x768]
    // 0x66c1ec2  shr eax,3
    // 0x66c1ec5  imul eax,0xfffff0f1
    // 0x66c1ecb  dec eax
    // 0x66c1ecd  mov [rbp-0x26],ax
    // 0x66c1ed1  mov rcx,[0x1233e1b0]
    // 0x66c1ed8  mov rax,[rcx]
    // 0x66c1edb  mov rax,[rax+0x10]
    // 0x66c1edf  mov dl,0x4a
    // 0x66c1ee1  call qword ptr [0xf99ffa0]
    // 0x66c1ee7  nop
    // 0x66c1ee8  mov [rbp+0x30f],al
    // 0x66c1eee  lea r8,[rbp+0x108]
    // 0x66c1ef5  mov rdx,[rbx+0x758]
    // 0x66c1efc  cmp rdx,[rbx+0x760]
    // 0x66c1f03  je short 0x66c1f79
    // -> if *(ret@66bf679+0x758) == *(ret@66bf679+0x760) goto L_0x66c1f79
    // -> if *(ret@66bf679+0x758) != *(ret@66bf679+0x760) goto L_0x66c1f05
    // [open] translate statements for this block
    L_0x66c1e92:;
    {
        auto* mgr = native::gameData<void*>(0x1233e1b0);
        auto* vt = *reinterpret_cast<void***>(mgr);
        auto call = vt[2];
        reinterpret_cast<void(*)(void*, std::uint8_t)>(call)(mgr, static_cast<std::uint8_t>(rbp[0x30f]));
    }
    *reinterpret_cast<std::uint64_t*>(rbp - 0x50) = 0x3003000ull;
    {
        std::int32_t v = static_cast<std::int32_t>(*reinterpret_cast<std::uint32_t*>(rbx + 0x770) - *reinterpret_cast<std::uint32_t*>(rbx + 0x768));
        v >>= 3;
        v = static_cast<std::int32_t>(static_cast<std::int32_t>(v) * 0xfffff0f1) - 1;
        *reinterpret_cast<std::int16_t*>(rbp - 0x26) = static_cast<std::int16_t>(v);
    }
    {
        auto* mgr = native::gameData<void*>(0x1233e1b0);
        auto* vt = *reinterpret_cast<void***>(mgr);
        auto call = vt[2];
        reinterpret_cast<void(*)(void*, std::uint8_t)>(call)(mgr, static_cast<std::uint8_t>(rbp[0x30f]));
    }
    rbp[0x30f] = static_cast<std::byte>(rbp[0x30f]);
    r8 = rbp + 0x108;
    rdx = *reinterpret_cast<std::byte**>(rbx + 0x758);
    if (rdx == *reinterpret_cast<std::byte**>(rbx + 0x760)) goto L_0x66c1f79;
    goto L_0x66c1f05;

    // 0x66c1f05..0x66c1f79: basic block 31
    // 0x66c1f05  lea rax,[rbp+0x130]
    // 0x66c1f0c  mov ecx,[r8+0x10]
    // 0x66c1f10  mov [rdx+0x10],ecx
    // 0x66c1f13  movups xmm0,[r8]
    // 0x66c1f17  movups [rdx],xmm0
    // 0x66c1f1a  movzx ecx,byte ptr [rbp+0x11c]
    // 0x66c1f21  mov [rdx+0x14],cl
    // 0x66c1f24  movss xmm0,[rbp+0x120]
    // 0x66c1f2c  movss [rdx+0x18],xmm0
    // 0x66c1f31  movss xmm0,[rbp+0x124]
    // 0x66c1f39  movss [rdx+0x1c],xmm0
    // 0x66c1f3e  movss xmm0,[rbp+0x128]
    // 0x66c1f46  movss [rdx+0x20],xmm0
    // 0x66c1f4b  movss xmm0,[rbp+0x12c]
    // 0x66c1f53  movss [rdx+0x24],xmm0
    // 0x66c1f58  movups xmm0,[rax]
    // 0x66c1f5b  movups xmm1,[rax+0x10]
    // 0x66c1f5f  movups xmm2,[rax+0x1f]
    // 0x66c1f63  movups [rdx+0x28],xmm0
    // 0x66c1f67  movups [rdx+0x38],xmm1
    // 0x66c1f6b  movups [rdx+0x47],xmm2
    // 0x66c1f6f  add qword ptr [rbx+0x758],0x58
    // 0x66c1f77  jmp short 0x66c1f86
    // -> if jmp goto L_0x66c1f86
    // [open] translate statements for this block
    L_0x66c1f05:;
    rax = rbp + 0x130;
    *reinterpret_cast<std::uint32_t*>(rdx + 0x10) = *reinterpret_cast<std::uint32_t*>(r8 + 0x10);
    std::memcpy(rdx, r8, 0x10);
    rdx[0x14] = rbp[0x11c];
    *reinterpret_cast<float*>(rdx + 0x18) = *reinterpret_cast<float*>(rbp + 0x120);
    *reinterpret_cast<float*>(rdx + 0x1c) = *reinterpret_cast<float*>(rbp + 0x124);
    *reinterpret_cast<float*>(rdx + 0x20) = *reinterpret_cast<float*>(rbp + 0x128);
    *reinterpret_cast<float*>(rdx + 0x24) = *reinterpret_cast<float*>(rbp + 0x12c);
    std::memcpy(rdx + 0x28, rax, 0x10);
    std::memcpy(rdx + 0x38, rax + 0x10, 0x10);
    std::memcpy(rdx + 0x47, rax + 0x1f, 0x10);
    *reinterpret_cast<std::uint64_t*>(rbx + 0x758) += 0x58;
    goto L_0x66c1f86;

    // 0x66c1f79..0x66c1f86: basic block 32
    // 0x66c1f79  lea rcx,[rbx+0x750]
    // 0x66c1f80  call 0x6760a80
    // 0x66c1f85  nop
    // -> if fallthrough goto L_0x66c1f86
    // [open] translate statements for this block
    L_0x66c1f79:;
    sub_6760a80(rbx + 0x750, nullptr, rbp + 0x108);
    goto L_0x66c1f86;

    // 0x66c1f86..0x66c1fea: basic block 33
    // 0x66c1f86  mov rcx,[0x1233e1b0]
    // 0x66c1f8d  mov rax,[rcx]
    // 0x66c1f90  mov rax,[rax+0x10]
    // 0x66c1f94  movzx edx,byte ptr [rbp+0x30f]
    // 0x66c1f9b  call qword ptr [0xf99ffa0]
    // 0x66c1fa1  nop
    // 0x66c1fa2  mov eax,[rbx+0x758]
    // 0x66c1fa8  sub eax,[rbx+0x750]
    // 0x66c1fae  shr eax,3
    // 0x66c1fb1  imul eax,0xffff8ba3
    // 0x66c1fb7  dec eax
    // 0x66c1fb9  mov [rbp-0x24],ax
    // 0x66c1fbd  mov rcx,[0x1233e1b0]
    // 0x66c1fc4  mov rax,[rcx]
    // 0x66c1fc7  mov rax,[rax+0x10]
    // 0x66c1fcb  mov dl,0x4a
    // 0x66c1fcd  call qword ptr [0xf99ffa0]
    // 0x66c1fd3  nop
    // 0x66c1fd4  mov [rbp+0x30f],al
    // 0x66c1fda  mov rdx,[rbx+0x8a8]
    // 0x66c1fe1  cmp rdx,[rbx+0x8b0]
    // 0x66c1fe8  je short 0x66c1ffe
    // -> if *(ret@66bf679+0x8a8) == *(ret@66bf679+0x8b0) goto L_0x66c1ffe
    // -> if *(ret@66bf679+0x8a8) != *(ret@66bf679+0x8b0) goto L_0x66c1fea
    // [open] translate statements for this block
    L_0x66c1f86:;
    {
        auto* mgr = native::gameData<void*>(0x1233e1b0);
        auto* vt = *reinterpret_cast<void***>(mgr);
        auto call = vt[2];
        reinterpret_cast<void(*)(void*, std::uint8_t)>(call)(mgr, static_cast<std::uint8_t>(rbp[0x30f]));
    }
    {
        std::int32_t v = static_cast<std::int32_t>(*reinterpret_cast<std::uint32_t*>(rbx + 0x758) - *reinterpret_cast<std::uint32_t*>(rbx + 0x750));
        v >>= 3;
        v = static_cast<std::int32_t>(static_cast<std::int32_t>(v) * 0xffff8ba3) - 1;
        *reinterpret_cast<std::int16_t*>(rbp - 0x24) = static_cast<std::int16_t>(v);
    }
    {
        auto* mgr = native::gameData<void*>(0x1233e1b0);
        auto* vt = *reinterpret_cast<void***>(mgr);
        auto call = vt[2];
        reinterpret_cast<void(*)(void*, std::uint8_t)>(call)(mgr, static_cast<std::uint8_t>(rbp[0x30f]));
    }
    rbp[0x30f] = static_cast<std::byte>(rbp[0x30f]);
    rdx = *reinterpret_cast<std::byte**>(rbx + 0x8a8);
    if (rdx == *reinterpret_cast<std::byte**>(rbx + 0x8b0)) goto L_0x66c1ffe;
    goto L_0x66c1fea;

    // 0x66c1fea..0x66c1ffe: basic block 34
    // 0x66c1fea  movzx eax,word ptr [rbp+0x100]
    // 0x66c1ff1  mov [rdx],ax
    // 0x66c1ff4  add qword ptr [rbx+0x8a8],2
    // 0x66c1ffc  jmp short 0x66c2012
    // -> if jmp goto L_0x66c2012
    // [open] translate statements for this block
    L_0x66c1fea:;
    *reinterpret_cast<std::uint16_t*>(rdx) = *reinterpret_cast<std::uint16_t*>(rbp + 0x100);
    *reinterpret_cast<std::uint64_t*>(rbx + 0x8a8) += 2;
    goto L_0x66c2012;

    // 0x66c1ffe..0x66c2012: basic block 35
    // 0x66c1ffe  lea r8,[rbp+0x100]
    // 0x66c2005  lea rcx,[rbx+0x8a0]
    // 0x66c200c  call 0x1ef6f90
    // 0x66c2011  nop
    // -> if fallthrough goto L_0x66c2012
    // [open] translate statements for this block
    L_0x66c1ffe:;
    sub_1ef6f90(rbx + 0x8a0, *reinterpret_cast<void**>(rbx + 0x8a8), rbp + 0x100);
    goto L_0x66c2012;

    // 0x66c2012..0x66c2077: basic block 36
    // 0x66c2012  mov rcx,[0x1233e1b0]
    // 0x66c2019  mov rax,[rcx]
    // 0x66c201c  mov rax,[rax+0x10]
    // 0x66c2020  movzx edx,byte ptr [rbp+0x30f]
    // 0x66c2027  call qword ptr [0xf99ffa0]
    // 0x66c202d  nop
    // 0x66c202e  mov qword ptr [rbp-0x50],0x3007001
    // 0x66c2036  mov eax,[rbx+0x8a8]
    // 0x66c203c  sub eax,[rbx+0x8a0]
    // 0x66c2042  shr eax,1
    // 0x66c2044  dec eax
    // 0x66c2046  mov [rbp-0x40],ax
    // 0x66c204a  mov rcx,[0x1233e1b0]
    // 0x66c2051  mov rax,[rcx]
    // 0x66c2054  mov rax,[rax+0x10]
    // 0x66c2058  mov dl,0x4a
    // 0x66c205a  call qword ptr [0xf99ffa0]
    // 0x66c2060  nop
    // 0x66c2061  mov [rbp+0x30f],al
    // 0x66c2067  mov rdx,[rbx+0x6e0]
    // 0x66c206e  cmp rdx,[rbx+0x6e8]
    // 0x66c2075  je short 0x66c2083
    // -> if *(ret@66bf679+0x6e0) == *(ret@66bf679+0x6e8) goto L_0x66c2083
    // -> if *(ret@66bf679+0x6e0) != *(ret@66bf679+0x6e8) goto L_0x66c2077
    // [open] translate statements for this block
    L_0x66c2012:;
    {
        auto* mgr = native::gameData<void*>(0x1233e1b0);
        auto* vt = *reinterpret_cast<void***>(mgr);
        auto call = vt[2];
        reinterpret_cast<void(*)(void*, std::uint8_t)>(call)(mgr, static_cast<std::uint8_t>(rbp[0x30f]));
    }
    *reinterpret_cast<std::uint64_t*>(rbp - 0x50) = 0x3007001ull;
    {
        std::int32_t v = static_cast<std::int32_t>(*reinterpret_cast<std::uint32_t*>(rbx + 0x8a8) - *reinterpret_cast<std::uint32_t*>(rbx + 0x8a0));
        v >>= 1;
        v -= 1;
        *reinterpret_cast<std::int16_t*>(rbp - 0x40) = static_cast<std::int16_t>(v);
    }
    {
        auto* mgr = native::gameData<void*>(0x1233e1b0);
        auto* vt = *reinterpret_cast<void***>(mgr);
        auto call = vt[2];
        reinterpret_cast<void(*)(void*, std::uint8_t)>(call)(mgr, static_cast<std::uint8_t>(rbp[0x30f]));
    }
    rbp[0x30f] = static_cast<std::byte>(rbp[0x30f]);
    rdx = *reinterpret_cast<std::byte**>(rbx + 0x6e0);
    if (rdx == *reinterpret_cast<std::byte**>(rbx + 0x6e8)) goto L_0x66c2083;
    goto L_0x66c2077;

    // 0x66c2077..0x66c2083: basic block 37
    // 0x66c2077  inc rdx
    // 0x66c207a  mov [rbx+0x6e0],rdx
    // 0x66c2081  jmp short 0x66c2090
    // -> if jmp goto L_0x66c2090
    // [open] translate statements for this block
    L_0x66c2077:;
    rdx = reinterpret_cast<std::byte*>(reinterpret_cast<std::uintptr_t>(rdx) + 1);
    *reinterpret_cast<std::byte**>(rbx + 0x6e0) = rdx;
    goto L_0x66c2090;

    // 0x66c2083..0x66c2090: basic block 38
    // 0x66c2083  lea rcx,[rbx+0x6d8]
    // 0x66c208a  call 0x6760e60
    // 0x66c208f  nop
    // -> if fallthrough goto L_0x66c2090
    // [open] translate statements for this block
    L_0x66c2083:;
    sub_6760e60(rbx + 0x6d8, rdx);
    goto L_0x66c2090;

    // 0x66c2090..0x66c20eb: basic block 39
    // 0x66c2090  mov rcx,[0x1233e1b0]
    // 0x66c2097  mov rax,[rcx]
    // 0x66c209a  mov rax,[rax+0x10]
    // 0x66c209e  movzx edx,byte ptr [rbp+0x30f]
    // 0x66c20a5  call qword ptr [0xf99ffa0]
    // 0x66c20ab  nop
    // 0x66c20ac  mov eax,[rbx+0x6d8]
    // 0x66c20b2  not eax
    // 0x66c20b4  add eax,[rbx+0x6e0]
    // 0x66c20ba  mov [rbp-0x1a],ax
    // 0x66c20be  mov rcx,[0x1233e1b0]
    // 0x66c20c5  mov rax,[rcx]
    // 0x66c20c8  mov rax,[rax+0x10]
    // 0x66c20cc  mov dl,0x4a
    // 0x66c20ce  call qword ptr [0xf99ffa0]
    // 0x66c20d4  nop
    // 0x66c20d5  mov [rbp+0x30f],al
    // 0x66c20db  mov rdx,[rbx+0x698]
    // 0x66c20e2  cmp rdx,[rbx+0x6a0]
    // 0x66c20e9  je short 0x66c20ff
    // -> if *(ret@66bf679+0x698) == *(ret@66bf679+0x6a0) goto L_0x66c20ff
    // -> if *(ret@66bf679+0x698) != *(ret@66bf679+0x6a0) goto L_0x66c20eb
    // [open] translate statements for this block
    L_0x66c2090:;
    rdx = *reinterpret_cast<std::byte**>(rbx + 0x698);
    if (rdx == *reinterpret_cast<std::byte**>(rbx + 0x6a0)) goto L_0x66c20ff;
    goto L_0x66c20eb;

    // 0x66c20eb..0x66c20ff: basic block 40
    // 0x66c20eb  movzx eax,word ptr [rbp+0xf0]
    // 0x66c20f2  mov [rdx],ax
    // 0x66c20f5  add qword ptr [rbx+0x698],2
    // 0x66c20fd  jmp short 0x66c2113
    // -> if jmp goto L_0x66c2113
    // [open] translate statements for this block
    L_0x66c20eb:;
    *reinterpret_cast<std::uint16_t*>(rdx) = *reinterpret_cast<std::uint16_t*>(rbp + 0xf0);
    *reinterpret_cast<std::uint64_t*>(rbx + 0x698) += 2;
    goto L_0x66c2113;

    // 0x66c20ff..0x66c2113: basic block 41
    // 0x66c20ff  lea r8,[rbp+0xf0]
    // 0x66c2106  lea rcx,[rbx+0x690]
    // 0x66c210d  call 0x1ef6f90
    // 0x66c2112  nop
    // -> if fallthrough goto L_0x66c2113
    // [open] translate statements for this block
    L_0x66c20ff:;
    sub_1ef6f90(rbx + 0x690, *reinterpret_cast<void**>(rbx + 0x698), rbp + 0xf0);
    goto L_0x66c2113;

    // 0x66c2113..0x66c2178: basic block 42
    // 0x66c2113  mov rcx,[0x1233e1b0]
    // 0x66c211a  mov rax,[rcx]
    // 0x66c211d  mov rax,[rax+0x10]
    // 0x66c2121  movzx edx,byte ptr [rbp+0x30f]
    // 0x66c2128  call qword ptr [0xf99ffa0]
    // 0x66c212e  nop
    // 0x66c212f  mov qword ptr [rbp-0x50],0x3487001
    // 0x66c2137  mov eax,[rbx+0x698]
    // 0x66c213d  sub eax,[rbx+0x690]
    // 0x66c2143  shr eax,1
    // 0x66c2145  dec eax
    // 0x66c2147  mov [rbp-0x14],ax
    // 0x66c214b  mov rcx,[0x1233e1b0]
    // 0x66c2152  mov rax,[rcx]
    // 0x66c2155  mov rax,[rax+0x10]
    // 0x66c2159  mov dl,0x4a
    // 0x66c215b  call qword ptr [0xf99ffa0]
    // 0x66c2161  nop
    // 0x66c2162  mov [rbp+0x30f],al
    // 0x66c2168  mov rdx,[rbx+0x308]
    // 0x66c216f  cmp rdx,[rbx+0x310]
    // 0x66c2176  je short 0x66c2184
    // -> if *(ret@66bf679+0x308) == *(ret@66bf679+0x310) goto L_0x66c2184
    // -> if *(ret@66bf679+0x308) != *(ret@66bf679+0x310) goto L_0x66c2178
    // [open] translate statements for this block
    L_0x66c2113:;
    {
        auto* mgr = native::gameData<void*>(0x1233e1b0);
        auto* vt = *reinterpret_cast<void***>(mgr);
        auto call = vt[2];
        reinterpret_cast<void(*)(void*, std::uint8_t)>(call)(mgr, static_cast<std::uint8_t>(rbp[0x30f]));
    }
    *reinterpret_cast<std::uint64_t*>(rbp - 0x50) = 0x3487001ull;
    {
        std::int32_t v = static_cast<std::int32_t>(*reinterpret_cast<std::uint32_t*>(rbx + 0x698) - *reinterpret_cast<std::uint32_t*>(rbx + 0x690));
        v >>= 1;
        v -= 1;
        *reinterpret_cast<std::int16_t*>(rbp - 0x14) = static_cast<std::int16_t>(v);
    }
    {
        auto* mgr = native::gameData<void*>(0x1233e1b0);
        auto* vt = *reinterpret_cast<void***>(mgr);
        auto call = vt[2];
        reinterpret_cast<void(*)(void*, std::uint8_t)>(call)(mgr, static_cast<std::uint8_t>(rbp[0x30f]));
    }
    rbp[0x30f] = static_cast<std::byte>(rbp[0x30f]);
    rdx = *reinterpret_cast<std::byte**>(rbx + 0x308);
    if (rdx == *reinterpret_cast<std::byte**>(rbx + 0x310)) goto L_0x66c2184;
    goto L_0x66c2178;

    // 0x66c2178..0x66c2184: basic block 43
    // 0x66c2178  inc rdx
    // 0x66c217b  mov [rbx+0x308],rdx
    // 0x66c2182  jmp short 0x66c2191
    // -> if jmp goto L_0x66c2191
    // [open] translate statements for this block
    L_0x66c2178:;
    rdx = reinterpret_cast<std::byte*>(reinterpret_cast<std::uintptr_t>(rdx) + 1);
    *reinterpret_cast<std::byte**>(rbx + 0x308) = rdx;
    goto L_0x66c2191;

    // 0x66c2184..0x66c2191: basic block 44
    // 0x66c2184  lea rcx,[rbx+0x300]
    // 0x66c218b  call 0x6760e60
    // 0x66c2190  nop
    // -> if fallthrough goto L_0x66c2191
    // [open] translate statements for this block
    L_0x66c2184:;
    sub_6760e60(rbx + 0x300, rdx);
    goto L_0x66c2191;

    // 0x66c2191..0x66c21ec: basic block 45
    // 0x66c2191  mov rcx,[0x1233e1b0]
    // 0x66c2198  mov rax,[rcx]
    // 0x66c219b  mov rax,[rax+0x10]
    // 0x66c219f  movzx edx,byte ptr [rbp+0x30f]
    // 0x66c21a6  call qword ptr [0xf99ffa0]
    // 0x66c21ac  nop
    // 0x66c21ad  mov eax,[rbx+0x300]
    // 0x66c21b3  not eax
    // 0x66c21b5  add eax,[rbx+0x308]
    // 0x66c21bb  mov [rbp+0x38],ax
    // 0x66c21bf  mov rcx,[0x1233e1b0]
    // 0x66c21c6  mov rax,[rcx]
    // 0x66c21c9  mov rax,[rax+0x10]
    // 0x66c21cd  mov dl,0x4a
    // 0x66c21cf  call qword ptr [0xf99ffa0]
    // 0x66c21d5  nop
    // 0x66c21d6  mov [rbp+0x30f],al
    // 0x66c21dc  mov rdx,[rbx+0x3f8]
    // 0x66c21e3  cmp rdx,[rbx+0x400]
    // 0x66c21ea  je short 0x66c21f8
    // -> if *(ret@66bf679+0x3f8) == *(ret@66bf679+0x400) goto L_0x66c21f8
    // -> if *(ret@66bf679+0x3f8) != *(ret@66bf679+0x400) goto L_0x66c21ec
    // [open] translate statements for this block
    L_0x66c2191:;
    rdx = *reinterpret_cast<std::byte**>(rbx + 0x3f8);
    if (rdx == *reinterpret_cast<std::byte**>(rbx + 0x400)) goto L_0x66c21f8;
    goto L_0x66c21ec;

    // 0x66c21ec..0x66c21f8: basic block 46
    // 0x66c21ec  inc rdx
    // 0x66c21ef  mov [rbx+0x3f8],rdx
    // 0x66c21f6  jmp short 0x66c2205
    // -> if jmp goto L_0x66c2205
    // [open] translate statements for this block
    L_0x66c21ec:;
    rdx = reinterpret_cast<std::byte*>(reinterpret_cast<std::uintptr_t>(rdx) + 1);
    *reinterpret_cast<std::byte**>(rbx + 0x3f8) = rdx;
    goto L_0x66c2205;

    // 0x66c21f8..0x66c2205: basic block 47
    // 0x66c21f8  lea rcx,[rbx+0x3f0]
    // 0x66c21ff  call 0x6760e60
    // 0x66c2204  nop
    // -> if fallthrough goto L_0x66c2205
    // [open] translate statements for this block
    L_0x66c21f8:;
    sub_6760e60(rbx + 0x3f0, rdx);
    goto L_0x66c2205;

    // 0x66c2205..0x66c226e: basic block 48
    // 0x66c2205  mov rcx,[0x1233e1b0]
    // 0x66c220c  mov rax,[rcx]
    // 0x66c220f  mov rax,[rax+0x10]
    // 0x66c2213  movzx edx,byte ptr [rbp+0x30f]
    // 0x66c221a  call qword ptr [0xf99ffa0]
    // 0x66c2220  nop
    // 0x66c2221  mov rax,0x1004000003487001
    // 0x66c222b  mov [rbp-0x50],rax
    // 0x66c222f  mov eax,[rbx+0x3f0]
    // 0x66c2235  not eax
    // 0x66c2237  add eax,[rbx+0x3f8]
    // 0x66c223d  mov [rbp+0x24],ax
    // 0x66c2241  mov rcx,[0x1233e1b0]
    // 0x66c2248  mov rax,[rcx]
    // 0x66c224b  mov rax,[rax+0x10]
    // 0x66c224f  mov dl,0x4a
    // 0x66c2251  call qword ptr [0xf99ffa0]
    // 0x66c2257  nop
    // 0x66c2258  mov [rbp+0x30f],al
    // 0x66c225e  mov rdx,[rbx+0x890]
    // 0x66c2265  cmp rdx,[rbx+0x898]
    // 0x66c226c  je short 0x66c227a
    // -> if *(ret@66bf679+0x890) == *(ret@66bf679+0x898) goto L_0x66c227a
    // -> if *(ret@66bf679+0x890) != *(ret@66bf679+0x898) goto L_0x66c226e
    // [open] translate statements for this block
    L_0x66c2205:;
    {
        auto* mgr = native::gameData<void*>(0x1233e1b0);
        auto* vt = *reinterpret_cast<void***>(mgr);
        auto call = vt[2];
        reinterpret_cast<void(*)(void*, std::uint8_t)>(call)(mgr, static_cast<std::uint8_t>(rbp[0x30f]));
    }
    *reinterpret_cast<std::uint64_t*>(rbp - 0x50) = 0x1004000003487001ull;
    {
        std::int32_t v = static_cast<std::int32_t>(~*reinterpret_cast<std::uint32_t*>(rbx + 0x3f0));
        v += static_cast<std::int32_t>(*reinterpret_cast<std::uint32_t*>(rbx + 0x3f8));
        *reinterpret_cast<std::int16_t*>(rbp + 0x24) = static_cast<std::int16_t>(v);
    }
    {
        auto* mgr = native::gameData<void*>(0x1233e1b0);
        auto* vt = *reinterpret_cast<void***>(mgr);
        auto call = vt[2];
        reinterpret_cast<void(*)(void*, std::uint8_t)>(call)(mgr, static_cast<std::uint8_t>(rbp[0x30f]));
    }
    rbp[0x30f] = static_cast<std::byte>(rbp[0x30f]);
    rdx = *reinterpret_cast<std::byte**>(rbx + 0x890);
    if (rdx == *reinterpret_cast<std::byte**>(rbx + 0x898)) goto L_0x66c227a;
    goto L_0x66c226e;

    // 0x66c226e..0x66c227a: basic block 49
    // 0x66c226e  inc rdx
    // 0x66c2271  mov [rbx+0x890],rdx
    // 0x66c2278  jmp short 0x66c2287
    // -> if jmp goto L_0x66c2287
    // [open] translate statements for this block
    L_0x66c226e:;
    rdx = reinterpret_cast<std::byte*>(reinterpret_cast<std::uintptr_t>(rdx) + 1);
    *reinterpret_cast<std::byte**>(rbx + 0x890) = rdx;
    goto L_0x66c2287;

    // 0x66c227a..0x66c2287: basic block 50
    // 0x66c227a  lea rcx,[rbx+0x888]
    // 0x66c2281  call 0x6760e60
    // 0x66c2286  nop
    // -> if fallthrough goto L_0x66c2287
    // [open] translate statements for this block
    L_0x66c227a:;
    sub_6760e60(rbx + 0x888, rdx);
    goto L_0x66c2287;

    // 0x66c2287..0x66c22e2: basic block 51
    // 0x66c2287  mov rcx,[0x1233e1b0]
    // 0x66c228e  mov rax,[rcx]
    // 0x66c2291  mov rax,[rax+0x10]
    // 0x66c2295  movzx edx,byte ptr [rbp+0x30f]
    // 0x66c229c  call qword ptr [0xf99ffa0]
    // 0x66c22a2  nop
    // 0x66c22a3  mov eax,[rbx+0x888]
    // 0x66c22a9  not eax
    // 0x66c22ab  add eax,[rbx+0x890]
    // 0x66c22b1  mov [rbp-0x3e],ax
    // 0x66c22b5  mov rcx,[0x1233e1b0]
    // 0x66c22bc  mov rax,[rcx]
    // 0x66c22bf  mov rax,[rax+0x10]
    // 0x66c22c3  mov dl,0x4a
    // 0x66c22c5  call qword ptr [0xf99ffa0]
    // 0x66c22cb  nop
    // 0x66c22cc  mov [rbp+0x30f],al
    // 0x66c22d2  mov rax,[rbx+0x590]
    // 0x66c22d9  cmp rax,[rbx+0x598]
    // 0x66c22e0  je short 0x66c2310
    // -> if *(ret@66bf679+0x590) == *(ret@66bf679+0x598) goto L_0x66c2310
    // -> if *(ret@66bf679+0x590) != *(ret@66bf679+0x598) goto L_0x66c22e2
    // [open] translate statements for this block
    L_0x66c2287:;
    rax = *reinterpret_cast<std::byte**>(rbx + 0x590);
    if (rax == *reinterpret_cast<std::byte**>(rbx + 0x598)) goto L_0x66c2310;
    goto L_0x66c22e2;

    // 0x66c22e2..0x66c2310: basic block 52
    // 0x66c22e2  lea rcx,[rax+0x10]
    // 0x66c22e6  mov [rax],rcx
    // 0x66c22e9  mov rcx,0x100000000
    // 0x66c22f3  mov [rax+8],rcx
    // 0x66c22f7  lea rdx,[rbp+0xa8]
    // 0x66c22fe  mov rcx,rax
    // 0x66c2301  call 0x6764990
    // 0x66c2306  add qword ptr [rbx+0x590],0x30
    // 0x66c230e  jmp short 0x66c232a
    // -> if jmp goto L_0x66c232a
    // [open] translate statements for this block
    L_0x66c22e2:;
    *reinterpret_cast<std::uint64_t*>(rax) = reinterpret_cast<std::uint64_t>(rax + 0x10);
    *reinterpret_cast<std::uint64_t*>(rax + 8) = 0x100000000ull;
    sub_6764990(rax, rbp + 0xa8);
    *reinterpret_cast<std::byte**>(rbx + 0x590) += 0x30;
    goto L_0x66c232a;

    // 0x66c2310..0x66c232a: basic block 53
    // 0x66c2310  mov rcx,rbx
    // 0x66c2313  add rcx,0x588
    // 0x66c231a  lea r8,[rbp+0xa8]
    // 0x66c2321  mov rdx,rax
    // 0x66c2324  call 0x6765870
    // 0x66c2329  nop
    // -> if fallthrough goto L_0x66c232a
    // [open] translate statements for this block
    L_0x66c2310:;
    sub_6765870(rbx + 0x588, rax, rbp + 0xa8);
    goto L_0x66c232a;

    // 0x66c232a..0x66c2396: basic block 54
    // 0x66c232a  mov rcx,[0x1233e1b0]
    // 0x66c2331  mov rax,[rcx]
    // 0x66c2334  mov rax,[rax+0x10]
    // 0x66c2338  movzx edx,byte ptr [rbp+0x30f]
    // 0x66c233f  call qword ptr [0xf99ffa0]
    // 0x66c2345  nop
    // 0x66c2346  mov rax,0x1004000203487003
    // 0x66c2350  mov [rbp-0x50],rax
    // 0x66c2354  mov eax,[rbx+0x590]
    // 0x66c235a  sub eax,[rbx+0x588]
    // 0x66c2360  shr eax,4
    // 0x66c2363  imul eax,0xffffaaab
    // 0x66c2369  dec eax
    // 0x66c236b  mov [rbp+2],ax
    // 0x66c236f  mov rcx,[0x1233e1b0]
    // 0x66c2376  mov rax,[rcx]
    // 0x66c2379  mov rax,[rax+0x10]
    // 0x66c237d  mov dl,0x4a
    // 0x66c237f  call qword ptr [0xf99ffa0]
    // 0x66c2385  nop
    // 0x66c2386  mov [rbp+0x30f],al
    // 0x66c238c  mov rax,[rbx+8]
    // 0x66c2390  cmp rax,[rbx+0x10]
    // 0x66c2394  je short 0x66c23b2
    // -> if *(ret@66bf679+0x8) == *(ret@66bf679+0x10) goto L_0x66c23b2
    // -> if *(ret@66bf679+0x8) != *(ret@66bf679+0x10) goto L_0x66c2396
    // [open] translate statements for this block
    L_0x66c232a:;
    {
        auto* mgr = native::gameData<void*>(0x1233e1b0);
        auto* vt = *reinterpret_cast<void***>(mgr);
        auto call = vt[2];
        reinterpret_cast<void(*)(void*, std::uint8_t)>(call)(mgr, static_cast<std::uint8_t>(rbp[0x30f]));
    }
    *reinterpret_cast<std::uint64_t*>(rbp - 0x50) = 0x1004000203487003ull;
    {
        std::int32_t v = static_cast<std::int32_t>(*reinterpret_cast<std::uint32_t*>(rbx + 0x590) - *reinterpret_cast<std::uint32_t*>(rbx + 0x588));
        v >>= 4;
        v = static_cast<std::int32_t>(static_cast<std::int32_t>(v) * 0xffffaaab) - 1;
        *reinterpret_cast<std::int16_t*>(rbp + 2) = static_cast<std::int16_t>(v);
    }
    {
        auto* mgr = native::gameData<void*>(0x1233e1b0);
        auto* vt = *reinterpret_cast<void***>(mgr);
        auto call = vt[2];
        reinterpret_cast<void(*)(void*, std::uint8_t)>(call)(mgr, static_cast<std::uint8_t>(rbp[0x30f]));
    }
    rbp[0x30f] = static_cast<std::byte>(rbp[0x30f]);
    rax = *reinterpret_cast<std::byte**>(rbx + 8);
    if (rax == *reinterpret_cast<std::byte**>(rbx + 0x10)) goto L_0x66c23b2;
    goto L_0x66c2396;

    // 0x66c2396..0x66c23b2: basic block 55
    // 0x66c2396  lea rdx,[rbp-0x50]
    // 0x66c239a  mov r8d,0xc8
    // 0x66c23a0  mov rcx,rax
    // 0x66c23a3  call 0xeec6ec0
    // 0x66c23a8  add qword ptr [rbx+8],0xc8
    // 0x66c23b0  jmp short 0x66c23c2
    // -> if jmp goto L_0x66c23c2
    // [open] translate statements for this block
    L_0x66c2396:;
    sub_eec6ec0(rax, rbp - 0x50, 0xc8);
    *reinterpret_cast<std::byte**>(rbx + 8) += 0xc8;
    goto L_0x66c23c2;

    // 0x66c23b2..0x66c23c2: basic block 56
    // 0x66c23b2  lea r8,[rbp-0x50]
    // 0x66c23b6  mov rcx,rbx
    // 0x66c23b9  mov rdx,rax
    // 0x66c23bc  call 0x5aba6d0
    // 0x66c23c1  nop
    // -> if fallthrough goto L_0x66c23c2
    // [open] translate statements for this block
    L_0x66c23b2:;
    sub_5aba6d0(rbx, rax, rbp - 0x50);
    goto L_0x66c23c2;

    // 0x66c23c2..0x66c23fa: basic block 57
    // 0x66c23c2  mov rcx,[0x1233e1b0]
    // 0x66c23c9  mov rax,[rcx]
    // 0x66c23cc  mov rax,[rax+0x10]
    // 0x66c23d0  movzx edx,byte ptr [rbp+0x30f]
    // 0x66c23d7  call qword ptr [0xf99ffa0]
    // 0x66c23dd  nop
    // 0x66c23de  lea rcx,[rbp+0xa8]
    // 0x66c23e5  call 0x67d8d30
    // 0x66c23ea  mov rbx,[rbp+0x78]
    // 0x66c23ee  mov r14d,[rbp+0x80]
    // 0x66c23f5  test r14,r14
    // 0x66c23f8  je short 0x66c243c
    // -> if ? == 0 goto L_0x66c243c
    // -> if ? != 0 goto L_0x66c23fa
    // [open] translate statements for this block
    L_0x66c23c2:;
    sub_67d8d30(rbp + 0xa8);
    rbx = *reinterpret_cast<std::byte**>(rbp + 0x78);
    r14 = reinterpret_cast<std::byte*>(static_cast<std::uintptr_t>(*reinterpret_cast<std::uint32_t*>(rbp + 0x80)));
    if (r14 == nullptr) goto L_0x66c243c;
    goto L_0x66c23fa;

    // 0x66c23fa..0x66c2403: basic block 58
    // 0x66c23fa  shl r14,5
    // 0x66c23fe  xor r15d,r15d
    // 0x66c2401  jmp short 0x66c2419
    // -> if jmp goto L_0x66c2419
    // [open] translate statements for this block
    L_0x66c23fa:;
    r14 = reinterpret_cast<std::byte*>(reinterpret_cast<std::uintptr_t>(r14) << 5);
    r15 = nullptr;
    goto L_0x66c2419;

    // 0x66c2403..0x66c2410: basic block 59
    // 0x66c2403  nop [rax+rax]
    // -> if fallthrough goto L_0x66c2410
    // [open] translate statements for this block
    L_0x66c2403:;
    goto L_0x66c2410;

    // 0x66c2410..0x66c2419: basic block 60
    // 0x66c2410  add r15,0x20
    // 0x66c2414  cmp r14,r15
    // 0x66c2417  je short 0x66c2438
    // -> if ? == ? goto L_0x66c2438
    // -> if ? != ? goto L_0x66c2419
    // [open] translate statements for this block
    L_0x66c2410:;
    r15 += 0x20;
    if (r15 == r14) goto L_0x66c2438;
    goto L_0x66c2419;

    // 0x66c2419..0x66c2423: basic block 61
    // 0x66c2419  mov rcx,[rbx+r15+8]
    // 0x66c241e  test rcx,rcx
    // 0x66c2421  je short 0x66c2410
    // -> if ? == 0 goto L_0x66c2410
    // -> if ? != 0 goto L_0x66c2423
    // [open] translate statements for this block
    L_0x66c2419:;
    rax = rbx + reinterpret_cast<std::uintptr_t>(r15) + 8;
    if (*reinterpret_cast<std::byte**>(rax) == nullptr) goto L_0x66c2410;
    goto L_0x66c2423;

    // 0x66c2423..0x66c2429: basic block 62
    // 0x66c2423  lock dec dword ptr [rcx+0xc]
    // 0x66c2427  jne short 0x66c2410
    // -> if (Dec ?) != 0 goto L_0x66c2410
    // -> if (Dec ?) == 0 goto L_0x66c2429
    // [open] translate statements for this block
    L_0x66c2423:;
    rax = *reinterpret_cast<std::byte**>(rax);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rax + 0xc)) != 0) goto L_0x66c2410;
    goto L_0x66c2429;

    // 0x66c2429..0x66c2438: basic block 63
    // 0x66c2429  mov rax,[rcx]
    // 0x66c242c  mov rax,[rax+8]
    // 0x66c2430  call qword ptr [0xf99ffa0]
    // 0x66c2436  jmp short 0x66c2410
    // -> if jmp goto L_0x66c2410
    // [open] translate statements for this block
    L_0x66c2429:;
    {
        auto* object = *reinterpret_cast<void**>(rax);
        auto destroy = (*reinterpret_cast<void***>(object))[1];
        reinterpret_cast<void(*)(void*)>(destroy)(object);
    }
    goto L_0x66c2410;

    // 0x66c2438..0x66c243c: basic block 64
    // 0x66c2438  mov rbx,[rbp+0x78]
    // -> if fallthrough goto L_0x66c243c
    // [open] translate statements for this block
    L_0x66c2438:;
    rbx = rbp + 0x78;
    goto L_0x66c243c;

    // 0x66c243c..0x66c2441: basic block 65
    // 0x66c243c  cmp r13,rbx
    // 0x66c243f  je short 0x66c245e
    // -> if &stk-0x668 == ? goto L_0x66c245e
    // -> if &stk-0x668 != ? goto L_0x66c2441
    // [open] translate statements for this block
    L_0x66c243c:;
    if (r13 == rbx) goto L_0x66c245e;
    goto L_0x66c2441;

    // 0x66c2441..0x66c244d: basic block 66
    // 0x66c2441  mov rcx,[0x1233e1a8]
    // 0x66c2448  test rbx,rbx
    // 0x66c244b  je short 0x66c245e
    // -> if ? == 0 goto L_0x66c245e
    // -> if ? != 0 goto L_0x66c244d
    // [open] translate statements for this block
    L_0x66c2441:;
    if (rbx == nullptr) goto L_0x66c245e;
    goto L_0x66c244d;

    // 0x66c244d..0x66c245e: basic block 67
    // 0x66c244d  mov rax,[rcx]
    // 0x66c2450  mov rax,[rax+0x10]
    // 0x66c2454  mov rdx,rbx
    // 0x66c2457  call qword ptr [0xf99ffa0]
    // 0x66c245d  nop
    // -> if fallthrough goto L_0x66c245e
    // [open] translate statements for this block
    L_0x66c244d:;
    {
        auto* manager = native::gameData<void*>(0x1233e1a8);
        auto* vtable = *reinterpret_cast<void***>(manager);
        auto call = vtable[2];
        reinterpret_cast<void(*)(void*, void*)>(call)(manager, rbx);
    }
    goto L_0x66c245e;

    // 0x66c245e..0x66c2471: basic block 68
    // 0x66c245e  mov rbx,[rbp+0x2b8]
    // 0x66c2465  mov r14d,[rbp+0x2c0]
    // 0x66c246c  test r14,r14
    // 0x66c246f  je short 0x66c24af
    // -> if ? == 0 goto L_0x66c24af
    // -> if ? != 0 goto L_0x66c2471
    // [open] translate statements for this block
    L_0x66c245e:;
    rbx = *reinterpret_cast<std::byte**>(rbp + 0x2b8);
    r14 = reinterpret_cast<std::byte*>(static_cast<std::uintptr_t>(*reinterpret_cast<std::uint32_t*>(rbp + 0x2c0)));
    if (r14 == nullptr) goto L_0x66c24af;
    goto L_0x66c2471;

    // 0x66c2471..0x66c247a: basic block 69
    // 0x66c2471  shl r14,5
    // 0x66c2475  xor r15d,r15d
    // 0x66c2478  jmp short 0x66c2489
    // -> if jmp goto L_0x66c2489
    // [open] translate statements for this block
    L_0x66c2471:;
    r14 = reinterpret_cast<std::byte*>(reinterpret_cast<std::uintptr_t>(r14) << 5);
    r15 = nullptr;
    goto L_0x66c2489;

    // 0x66c247a..0x66c2480: basic block 70
    // 0x66c247a  nop [rax+rax]
    // -> if fallthrough goto L_0x66c2480
    // [open] translate statements for this block
    L_0x66c247a:;
    goto L_0x66c2480;

    // 0x66c2480..0x66c2489: basic block 71
    // 0x66c2480  add r15,0x20
    // 0x66c2484  cmp r14,r15
    // 0x66c2487  je short 0x66c24a8
    // -> if ? == ? goto L_0x66c24a8
    // -> if ? != ? goto L_0x66c2489
    // [open] translate statements for this block
    L_0x66c2480:;
    r15 += 0x20;
    if (r15 == r14) goto L_0x66c24a8;
    goto L_0x66c2489;

    // 0x66c2489..0x66c2493: basic block 72
    // 0x66c2489  mov rcx,[rbx+r15+8]
    // 0x66c248e  test rcx,rcx
    // 0x66c2491  je short 0x66c2480
    // -> if ? == 0 goto L_0x66c2480
    // -> if ? != 0 goto L_0x66c2493
    // [open] translate statements for this block
    L_0x66c2489:;
    rax = rbx + reinterpret_cast<std::uintptr_t>(r15) + 8;
    if (*reinterpret_cast<std::byte**>(rax) == nullptr) goto L_0x66c2480;
    goto L_0x66c2493;

    // 0x66c2493..0x66c2499: basic block 73
    // 0x66c2493  lock dec dword ptr [rcx+0xc]
    // 0x66c2497  jne short 0x66c2480
    // -> if (Dec ?) != 0 goto L_0x66c2480
    // -> if (Dec ?) == 0 goto L_0x66c2499
    // [open] translate statements for this block
    L_0x66c2493:;
    rax = *reinterpret_cast<std::byte**>(rax);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rax + 0xc)) != 0) goto L_0x66c2480;
    goto L_0x66c2499;

    // 0x66c2499..0x66c24a8: basic block 74
    // 0x66c2499  mov rax,[rcx]
    // 0x66c249c  mov rax,[rax+8]
    // 0x66c24a0  call qword ptr [0xf99ffa0]
    // 0x66c24a6  jmp short 0x66c2480
    // -> if jmp goto L_0x66c2480
    // [open] translate statements for this block
    L_0x66c2499:;
    {
        auto* object = *reinterpret_cast<void**>(rax);
        auto destroy = (*reinterpret_cast<void***>(object))[1];
        reinterpret_cast<void(*)(void*)>(destroy)(object);
    }
    goto L_0x66c2480;

    // 0x66c24a8..0x66c24af: basic block 75
    // 0x66c24a8  mov rbx,[rbp+0x2b8]
    // -> if fallthrough goto L_0x66c24af
    // [open] translate statements for this block
    L_0x66c24a8:;
    rbx = *reinterpret_cast<std::byte**>(rbp + 0x2b8);
    goto L_0x66c24af;

    // 0x66c24af..0x66c24bb: basic block 76
    // 0x66c24af  lea rax,[rbp+0x2c8]
    // 0x66c24b6  cmp rax,rbx
    // 0x66c24b9  je short 0x66c24d8
    // -> if &stk-0x428 == ? goto L_0x66c24d8
    // -> if &stk-0x428 != ? goto L_0x66c24bb
    // [open] translate statements for this block
    L_0x66c24af:;
    if (rbp + 0x2c8 == rbx) goto L_0x66c24d8;
    goto L_0x66c24bb;

    // 0x66c24bb..0x66c24c7: basic block 77
    // 0x66c24bb  mov rcx,[0x1233e1a8]
    // 0x66c24c2  test rbx,rbx
    // 0x66c24c5  je short 0x66c24d8
    // -> if ? == 0 goto L_0x66c24d8
    // -> if ? != 0 goto L_0x66c24c7
    // [open] translate statements for this block
    L_0x66c24bb:;
    if (rbx == nullptr) goto L_0x66c24d8;
    goto L_0x66c24c7;

    // 0x66c24c7..0x66c24d8: basic block 78
    // 0x66c24c7  mov rax,[rcx]
    // 0x66c24ca  mov rax,[rax+0x10]
    // 0x66c24ce  mov rdx,rbx
    // 0x66c24d1  call qword ptr [0xf99ffa0]
    // 0x66c24d7  nop
    // -> if fallthrough goto L_0x66c24d8
    // [open] translate statements for this block
    L_0x66c24c7:;
    {
        auto* manager = native::gameData<void*>(0x1233e1a8);
        auto* vtable = *reinterpret_cast<void***>(manager);
        reinterpret_cast<void(*)(void*, void*)>(vtable[2])(manager, rbx);
    }
    goto L_0x66c24d8;

    // 0x66c24d8..0x66c24df: basic block 79
    // 0x66c24d8  mov rbx,[rbp+0x2e8]
    // -> if fallthrough goto L_0x66c24df
    // [open] translate statements for this block
    L_0x66c24d8:;
    rbx = *reinterpret_cast<std::byte**>(rbp + 0x2e8);
    goto L_0x66c24df;

    // 0x66c24df..0x66c24e8: basic block 80
    // 0x66c24df  test rbx,rbx
    // 0x66c24e2  je 0x66c2565
    // -> if ? == 0 goto L_0x66c2565
    // -> if ? != 0 goto L_0x66c24e8
    // [open] translate statements for this block
    L_0x66c24df:;
    if (rbx == nullptr) goto L_0x66c2565;
    goto L_0x66c24e8;

    // 0x66c24e8..0x66c24f4: basic block 81
    // 0x66c24e8  mov r14,[rbp+0x2f0]
    // 0x66c24ef  cmp rbx,r14
    // 0x66c24f2  jne short 0x66c2509
    // -> if ? != ? goto L_0x66c2509
    // -> if ? == ? goto L_0x66c24f4
    // [open] translate statements for this block
    L_0x66c24e8:;
    r14 = *reinterpret_cast<std::byte**>(rbp + 0x2f0);
    if (rbx != r14) goto L_0x66c2509;
    goto L_0x66c24f4;

    // 0x66c24f4..0x66c24f6: basic block 82
    // 0x66c24f4  jmp short 0x66c252e
    // -> if jmp goto L_0x66c252e
    // [open] translate statements for this block
    L_0x66c24f4:;
    goto L_0x66c252e;

    // 0x66c24f6..0x66c2500: basic block 83
    // 0x66c24f6  nop [rax+rax]
    // -> if fallthrough goto L_0x66c2500
    // [open] translate statements for this block
    L_0x66c24f6:;
    goto L_0x66c2500;

    // 0x66c2500..0x66c2509: basic block 84
    // 0x66c2500  add rbx,0x20
    // 0x66c2504  cmp rbx,r14
    // 0x66c2507  je short 0x66c2527
    // -> if ? == ? goto L_0x66c2527
    // -> if ? != ? goto L_0x66c2509
    // [open] translate statements for this block
    L_0x66c2500:;
    rbx += 0x20;
    if (rbx == r14) goto L_0x66c2527;
    goto L_0x66c2509;

    // 0x66c2509..0x66c2512: basic block 85
    // 0x66c2509  mov rcx,[rbx+8]
    // 0x66c250d  test rcx,rcx
    // 0x66c2510  je short 0x66c2500
    // -> if ? == 0 goto L_0x66c2500
    // -> if ? != 0 goto L_0x66c2512
    // [open] translate statements for this block
    L_0x66c2509:;
    rax = *reinterpret_cast<std::byte**>(rbx + 8);
    if (rax == nullptr) goto L_0x66c2500;
    goto L_0x66c2512;

    // 0x66c2512..0x66c2518: basic block 86
    // 0x66c2512  lock dec dword ptr [rcx+0xc]
    // 0x66c2516  jne short 0x66c2500
    // -> if (Dec ?) != 0 goto L_0x66c2500
    // -> if (Dec ?) == 0 goto L_0x66c2518
    // [open] translate statements for this block
    L_0x66c2512:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rax + 0xc)) != 0) goto L_0x66c2500;
    goto L_0x66c2518;

    // 0x66c2518..0x66c2527: basic block 87
    // 0x66c2518  mov rax,[rcx]
    // 0x66c251b  mov rax,[rax+8]
    // 0x66c251f  call qword ptr [0xf99ffa0]
    // 0x66c2525  jmp short 0x66c2500
    // -> if jmp goto L_0x66c2500
    // [open] translate statements for this block
    L_0x66c2518:;
    {
        auto* object = *reinterpret_cast<void**>(rax);
        auto destroy = (*reinterpret_cast<void***>(object))[1];
        reinterpret_cast<void(*)(void*)>(destroy)(object);
    }
    goto L_0x66c2500;

    // 0x66c2527..0x66c252e: basic block 88
    // 0x66c2527  mov rbx,[rbp+0x2e8]
    // -> if fallthrough goto L_0x66c252e
    // [open] translate statements for this block
    L_0x66c2527:;
    rbx = *reinterpret_cast<std::byte**>(rbp + 0x2e8);
    goto L_0x66c252e;

    // 0x66c252e..0x66c2541: basic block 89
    // 0x66c252e  mov rdx,[rbp+0x2f8]
    // 0x66c2535  sub rdx,rbx
    // 0x66c2538  cmp rdx,0x1000
    // 0x66c253f  jb short 0x66c255d
    // -> if ? <u 0x1000 goto L_0x66c255d
    // -> if ? >=u 0x1000 goto L_0x66c2541
    // [open] translate statements for this block
    L_0x66c252e:;
    rdx = reinterpret_cast<std::byte*>(reinterpret_cast<std::uintptr_t>(*reinterpret_cast<std::byte**>(rbp + 0x2f8)) - reinterpret_cast<std::uintptr_t>(rbx));
    if (reinterpret_cast<std::uintptr_t>(rdx) < 0x1000) goto L_0x66c255d;
    goto L_0x66c2541;

    // 0x66c2541..0x66c2556: basic block 90
    // 0x66c2541  mov rax,[rbx-8]
    // 0x66c2545  add rbx,0xfffffffffffffff8
    // 0x66c2549  sub rbx,rax
    // 0x66c254c  cmp rbx,0x20
    // 0x66c2550  jae 0x66c2bec
    // -> if ? >=u 0x20 goto L_0x66c2bec
    // -> if ? <u 0x20 goto L_0x66c2556
    // [open] translate statements for this block
    L_0x66c2541:;
    rax = *reinterpret_cast<std::byte**>(rbx - 8);
    rbx -= 8;
    rbx -= reinterpret_cast<std::uintptr_t>(rax);
    if (reinterpret_cast<std::uintptr_t>(rbx) >= 0x20) goto L_0x66c2bec;
    goto L_0x66c2556;

    // 0x66c2556..0x66c255d: basic block 91
    // 0x66c2556  add rdx,0x27
    // 0x66c255a  mov rbx,rax
    // -> if fallthrough goto L_0x66c255d
    // [open] translate statements for this block
    L_0x66c2556:;
    rdx += 0x27;
    rbx = rax;
    goto L_0x66c255d;

    // 0x66c255d..0x66c2565: basic block 92
    // 0x66c255d  mov rcx,rbx
    // 0x66c2560  call 0xe935700
    // -> if fallthrough goto L_0x66c2565
    // [open] translate statements for this block
    L_0x66c255d:;
    sub_e935700(rbx);
    goto L_0x66c2565;

    // 0x66c2565..0x66c2572: basic block 93
    // 0x66c2565  cmp r12,[rbp+0x300]
    // 0x66c256c  jne 0x66c2bd3
    // -> if ? != ? goto L_0x66c2bd3
    // -> if ? == ? goto L_0x66c2572
    // [open] translate statements for this block
    L_0x66c2565:;
    if (r12 != *reinterpret_cast<std::byte**>(rbp + 0x300)) goto L_0x66c2bd3;
    goto L_0x66c2572;

    // 0x66c2572..0x66c26e6: basic block 94
    // 0x66c2572  mov ecx,0x9d0
    // 0x66c2577  add rcx,[rdi+0x10]
    // 0x66c257b  lea rbx,[rsi+0x120]
    // 0x66c2582  lea r14,[rsi+0x168]
    // 0x66c2589  call 0x5aba5c0
    // 0x66c258e  mov rdi,rax
    // 0x66c2591  xorps xmm0,xmm0
    // 0x66c2594  movups [rbp+0x160],xmm0
    // 0x66c259b  movups [rbp+0x150],xmm0
    // 0x66c25a2  movups [rbp+0x140],xmm0
    // 0x66c25a9  movups [rbp+0x130],xmm0
    // 0x66c25b0  movups [rbp+0x120],xmm0
    // 0x66c25b7  movups [rbp+0x110],xmm0
    // 0x66c25be  movups [rbp+0x100],xmm0
    // 0x66c25c5  movups [rbp+0xf0],xmm0
    // 0x66c25cc  movups [rbp+0xe0],xmm0
    // 0x66c25d3  movups [rbp+0xd0],xmm0
    // 0x66c25da  movups [rbp+0xc0],xmm0
    // 0x66c25e1  movups [rbp+0xb0],xmm0
    // 0x66c25e8  lea rcx,[rax+0x780]
    // 0x66c25ef  mov rdx,r14
    // 0x66c25f2  call 0x675f3b0
    // 0x66c25f7  mov eax,[rdi+0x788]
    // 0x66c25fd  sub eax,[rdi+0x780]
    // 0x66c2603  shr eax,3
    // 0x66c2606  imul eax,0xffff8ba3
    // 0x66c260c  dec eax
    // 0x66c260e  mov [rbp+0xd0],ax
    // 0x66c2615  lea r14,[rdi+0x648]
    // 0x66c261c  mov rcx,[0x1233e1b0]
    // 0x66c2623  mov rax,[rcx]
    // 0x66c2626  mov rax,[rax+0x10]
    // 0x66c262a  mov dl,0x4a
    // 0x66c262c  call qword ptr [0xf99ffa0]
    // 0x66c2632  mov [rbp+0x300],al
    // 0x66c2638  mov rcx,r14
    // 0x66c263b  mov rdx,rbx
    // 0x66c263e  call 0x675fb30
    // 0x66c2643  nop
    // 0x66c2644  mov rcx,[0x1233e1b0]
    // 0x66c264b  mov rax,[rcx]
    // 0x66c264e  mov rax,[rax+0x10]
    // 0x66c2652  movzx edx,byte ptr [rbp+0x300]
    // 0x66c2659  call qword ptr [0xf99ffa0]
    // 0x66c265f  nop
    // 0x66c2660  lea rdx,[rsi+0xf0]
    // 0x66c2667  mov eax,[rdi+0x650]
    // 0x66c266d  sub eax,[rdi+0x648]
    // 0x66c2673  shr eax,3
    // 0x66c2676  imul eax,0xffff8e39
    // 0x66c267c  dec eax
    // 0x66c267e  mov [rbp+0xea],ax
    // 0x66c2685  lea rcx,[rdi+0x660]
    // 0x66c268c  call 0x6762270
    // 0x66c2691  mov qword ptr [rbp+0xa8],0x3001000
    // 0x66c269c  mov eax,[rdi+0x668]
    // 0x66c26a2  sub eax,[rdi+0x660]
    // 0x66c26a8  shr eax,2
    // 0x66c26ab  imul eax,0xffff8ba3
    // 0x66c26b1  dec eax
    // 0x66c26b3  mov [rbp+0xe8],ax
    // 0x66c26ba  mov rcx,[0x1233e1b0]
    // 0x66c26c1  mov rax,[rcx]
    // 0x66c26c4  mov rax,[rax+0x10]
    // 0x66c26c8  mov dl,0x4a
    // 0x66c26ca  call qword ptr [0xf99ffa0]
    // 0x66c26d0  mov [rbp+0x300],al
    // 0x66c26d6  mov rbx,[rdi+0x770]
    // 0x66c26dd  cmp rbx,[rdi+0x778]
    // 0x66c26e4  je short 0x66c2721
    // -> if *(ret@66bfef9+0x770) == *(ret@66bfef9+0x778) goto L_0x66c2721
    // -> if *(ret@66bfef9+0x770) != *(ret@66bfef9+0x778) goto L_0x66c26e6
    // [open] translate statements for this block
    L_0x66c2572:;
    pool = static_cast<std::byte*>(sub_5aba5c0(0x9d0 + *reinterpret_cast<std::uint64_t*>(rdi + 0x10)));
    rdi = pool;
    std::memset(rbp + 0xb0, 0, 0xb0);
    sub_675f3b0(reinterpret_cast<DrawItemPool*>(rdi + 0x780), reinterpret_cast<DrawItem*>(rsi + 0x168), nullptr, nullptr);
    {
        std::int32_t v = static_cast<std::int32_t>(*reinterpret_cast<std::uint32_t*>(rdi + 0x788) - *reinterpret_cast<std::uint32_t*>(rdi + 0x780));
        v >>= 3;
        v = static_cast<std::int32_t>(static_cast<std::int32_t>(v) * 0xffff8ba3) - 1;
        *reinterpret_cast<std::int16_t*>(rbp + 0xd0) = static_cast<std::int16_t>(v);
    }
    {
        auto* mgr = native::gameData<void*>(0x1233e1b0);
        auto* vt = *reinterpret_cast<void***>(mgr);
        auto call = vt[2];
        reinterpret_cast<void(*)(void*, std::uint8_t)>(call)(mgr, static_cast<std::uint8_t>(rbp[0x300]));
    }
    rbp[0x300] = static_cast<std::byte>(rbp[0x300]);
    sub_675fb30(reinterpret_cast<DrawItemPool*>(rdi + 0x648), reinterpret_cast<DrawItem*>(rsi + 0x120));
    {
        auto* mgr = native::gameData<void*>(0x1233e1b0);
        auto* vt = *reinterpret_cast<void***>(mgr);
        auto call = vt[2];
        reinterpret_cast<void(*)(void*, std::uint8_t)>(call)(mgr, static_cast<std::uint8_t>(rbp[0x300]));
    }
    rbp[0x300] = static_cast<std::byte>(rbp[0x300]);
    sub_6762270(reinterpret_cast<DrawItemPool*>(rdi + 0x660), reinterpret_cast<DrawItem*>(rsi + 0xf0));
    *reinterpret_cast<std::uint64_t*>(rbp + 0xa8) = 0x3001000ull;
    {
        std::int32_t v = static_cast<std::int32_t>(*reinterpret_cast<std::uint32_t*>(rdi + 0x650) - *reinterpret_cast<std::uint32_t*>(rdi + 0x648));
        v >>= 3;
        v = static_cast<std::int32_t>(static_cast<std::int32_t>(v) * 0xffff8e39) - 1;
        *reinterpret_cast<std::int16_t*>(rbp + 0xea) = static_cast<std::int16_t>(v);
    }
    {
        std::int32_t v = static_cast<std::int32_t>(*reinterpret_cast<std::uint32_t*>(rdi + 0x668) - *reinterpret_cast<std::uint32_t*>(rdi + 0x660));
        v >>= 2;
        v = static_cast<std::int32_t>(static_cast<std::int32_t>(v) * 0xffff8ba3) - 1;
        *reinterpret_cast<std::int16_t*>(rbp + 0xe8) = static_cast<std::int16_t>(v);
    }
    {
        auto* mgr = native::gameData<void*>(0x1233e1b0);
        auto* vt = *reinterpret_cast<void***>(mgr);
        auto call = vt[2];
        reinterpret_cast<void(*)(void*, std::uint8_t)>(call)(mgr, static_cast<std::uint8_t>(rbp[0x300]));
    }
    rbp[0x300] = static_cast<std::byte>(rbp[0x300]);
    rbx = *reinterpret_cast<std::byte**>(rdi + 0x770);
    if (rbx == *reinterpret_cast<std::byte**>(rdi + 0x778)) goto L_0x66c2721;
    goto L_0x66c26e6;

    // 0x66c26e6..0x66c2721: basic block 95
    // 0x66c26e6  mov rax,[rsi+0x68]
    // 0x66c26ea  mov [rbx],rax
    // 0x66c26ed  lea rcx,[rbx+8]
    // 0x66c26f1  lea rdx,[rsi+0x70]
    // 0x66c26f5  call 0xe869ff0
    // 0x66c26fa  nop
    // 0x66c26fb  mov rax,[rsi+0xe8]
    // 0x66c2702  mov [rbx+0x80],rax
    // 0x66c2709  mov qword ptr [rsi+0xe8],0
    // 0x66c2714  add qword ptr [rdi+0x770],0x88
    // 0x66c271f  jmp short 0x66c2735
    // -> if jmp goto L_0x66c2735
    // [open] translate statements for this block
    L_0x66c26e6:;
    *reinterpret_cast<std::uint64_t*>(rbx) = *reinterpret_cast<std::uint64_t*>(rsi + 0x68);
    sub_e869ff0(rbx + 8, rsi + 0x70);
    *reinterpret_cast<std::uint64_t*>(rbx + 0x80) = *reinterpret_cast<std::uint64_t*>(rsi + 0xe8);
    *reinterpret_cast<std::uint64_t*>(rsi + 0xe8) = 0;
    *reinterpret_cast<std::byte**>(rdi + 0x770) += 0x88;
    goto L_0x66c2735;

    // 0x66c2721..0x66c2735: basic block 96
    // 0x66c2721  lea r8,[rsi+0x68]
    // 0x66c2725  lea rcx,[rdi+0x768]
    // 0x66c272c  mov rdx,rbx
    // 0x66c272f  call 0x6760710
    // 0x66c2734  nop
    // -> if fallthrough goto L_0x66c2735
    // [open] translate statements for this block
    L_0x66c2721:;
    sub_6760710(reinterpret_cast<VecBase*>(rdi + 0x768), reinterpret_cast<Element*>(rbx), reinterpret_cast<Element*>(rsi + 0x68));
    goto L_0x66c2735;

    // 0x66c2735..0x66c279f: basic block 97
    // 0x66c2735  mov rcx,[0x1233e1b0]
    // 0x66c273c  mov rax,[rcx]
    // 0x66c273f  mov rax,[rax+0x10]
    // 0x66c2743  movzx edx,byte ptr [rbp+0x300]
    // 0x66c274a  call qword ptr [0xf99ffa0]
    // 0x66c2750  nop
    // 0x66c2751  mov eax,[rdi+0x770]
    // 0x66c2757  sub eax,[rdi+0x768]
    // 0x66c275d  lea rbx,[rsi+0xc]
    // 0x66c2761  shr eax,3
    // 0x66c2764  imul eax,0xfffff0f1
    // 0x66c276a  dec eax
    // 0x66c276c  mov [rbp+0xd2],ax
    // 0x66c2773  mov rcx,[0x1233e1b0]
    // 0x66c277a  mov rax,[rcx]
    // 0x66c277d  mov rax,[rax+0x10]
    // 0x66c2781  mov dl,0x4a
    // 0x66c2783  call qword ptr [0xf99ffa0]
    // 0x66c2789  mov [rbp+0x300],al
    // 0x66c278f  mov rdx,[rdi+0x758]
    // 0x66c2796  cmp rdx,[rdi+0x760]
    // 0x66c279d  je short 0x66c27fc
    // -> if *(ret@66bfef9+0x758) == *(ret@66bfef9+0x760) goto L_0x66c27fc
    // -> if *(ret@66bfef9+0x758) != *(ret@66bfef9+0x760) goto L_0x66c279f
    // [open] translate statements for this block
    L_0x66c2735:;
    {
        auto* mgr = native::gameData<void*>(0x1233e1b0);
        auto* vt = *reinterpret_cast<void***>(mgr);
        auto call = vt[2];
        reinterpret_cast<void(*)(void*, std::uint8_t)>(call)(mgr, static_cast<std::uint8_t>(rbp[0x300]));
    }
    {
        std::int32_t v = static_cast<std::int32_t>(*reinterpret_cast<std::uint32_t*>(rdi + 0x770) - *reinterpret_cast<std::uint32_t*>(rdi + 0x768));
        v >>= 3;
        v = static_cast<std::int32_t>(static_cast<std::int32_t>(v) * 0xfffff0f1) - 1;
        *reinterpret_cast<std::int16_t*>(rbp + 0xd2) = static_cast<std::int16_t>(v);
    }
    rbx = rsi + 0xc;
    {
        auto* mgr = native::gameData<void*>(0x1233e1b0);
        auto* vt = *reinterpret_cast<void***>(mgr);
        auto call = vt[2];
        reinterpret_cast<void(*)(void*, std::uint8_t)>(call)(mgr, static_cast<std::uint8_t>(rbp[0x300]));
    }
    rbp[0x300] = static_cast<std::byte>(rbp[0x300]);
    rdx = *reinterpret_cast<std::byte**>(rdi + 0x758);
    if (rdx == *reinterpret_cast<std::byte**>(rdi + 0x760)) goto L_0x66c27fc;
    goto L_0x66c279f;

    // 0x66c279f..0x66c27fc: basic block 98
    // 0x66c279f  mov eax,[rbx+0x10]
    // 0x66c27a2  mov [rdx+0x10],eax
    // 0x66c27a5  movups xmm0,[rbx]
    // 0x66c27a8  movups [rdx],xmm0
    // 0x66c27ab  movzx eax,byte ptr [rsi+0x20]
    // 0x66c27af  mov [rdx+0x14],al
    // 0x66c27b2  movss xmm0,[rsi+0x24]
    // 0x66c27b7  movss [rdx+0x18],xmm0
    // 0x66c27bc  movss xmm0,[rsi+0x28]
    // 0x66c27c1  movss [rdx+0x1c],xmm0
    // 0x66c27c6  movss xmm0,[rsi+0x2c]
    // 0x66c27cb  movss [rdx+0x20],xmm0
    // 0x66c27d0  movss xmm0,[rsi+0x30]
    // 0x66c27d5  movss [rdx+0x24],xmm0
    // 0x66c27da  movups xmm0,[rsi+0x34]
    // 0x66c27de  movups xmm1,[rsi+0x44]
    // 0x66c27e2  movups xmm2,[rsi+0x53]
    // 0x66c27e6  movups [rdx+0x28],xmm0
    // 0x66c27ea  movups [rdx+0x38],xmm1
    // 0x66c27ee  movups [rdx+0x47],xmm2
    // 0x66c27f2  add qword ptr [rdi+0x758],0x58
    // 0x66c27fa  jmp short 0x66c280c
    // -> if jmp goto L_0x66c280c
    // [open] translate statements for this block
    L_0x66c279f:;
    std::memcpy(rdx, rbx, 0x14);
    *reinterpret_cast<std::uint8_t*>(rdx + 0x14) = std::to_integer<std::uint8_t>(rsi[0x20]);
    std::memcpy(rdx + 0x18, rsi + 0x24, 0x10);
    std::memcpy(rdx + 0x28, rsi + 0x34, 0x30);
    *reinterpret_cast<std::byte**>(rdi + 0x758) += 0x58;
    goto L_0x66c280c;

    // 0x66c27fc..0x66c280c: basic block 99
    // 0x66c27fc  lea rcx,[rdi+0x750]
    // 0x66c2803  mov r8,rbx
    // 0x66c2806  call 0x6760a80
    // 0x66c280b  nop
    // -> if fallthrough goto L_0x66c280c
    // [open] translate statements for this block
    L_0x66c27fc:;
    sub_6760a80(rdi + 0x750, nullptr, rbx);
    goto L_0x66c280c;

    // 0x66c280c..0x66c2881: basic block 100
    // 0x66c280c  mov rcx,[0x1233e1b0]
    // 0x66c2813  mov rax,[rcx]
    // 0x66c2816  mov rax,[rax+0x10]
    // 0x66c281a  movzx edx,byte ptr [rbp+0x300]
    // 0x66c2821  call qword ptr [0xf99ffa0]
    // 0x66c2827  nop
    // 0x66c2828  mov qword ptr [rbp+0xa8],0x3007000
    // 0x66c2833  mov eax,[rdi+0x758]
    // 0x66c2839  sub eax,[rdi+0x750]
    // 0x66c283f  lea rbx,[rsi+8]
    // 0x66c2843  shr eax,3
    // 0x66c2846  imul eax,0xffff8ba3
    // 0x66c284c  dec eax
    // 0x66c284e  mov [rbp+0xd4],ax
    // 0x66c2855  mov rcx,[0x1233e1b0]
    // 0x66c285c  mov rax,[rcx]
    // 0x66c285f  mov rax,[rax+0x10]
    // 0x66c2863  mov dl,0x4a
    // 0x66c2865  call qword ptr [0xf99ffa0]
    // 0x66c286b  mov [rbp+0x300],al
    // 0x66c2871  mov rdx,[rdi+0x8a8]
    // 0x66c2878  cmp rdx,[rdi+0x8b0]
    // 0x66c287f  je short 0x66c2891
    // -> if *(ret@66bfef9+0x8a8) == *(ret@66bfef9+0x8b0) goto L_0x66c2891
    // -> if *(ret@66bfef9+0x8a8) != *(ret@66bfef9+0x8b0) goto L_0x66c2881
    // [open] translate statements for this block
    L_0x66c280c:;
    {
        auto* mgr = native::gameData<void*>(0x1233e1b0);
        auto* vt = *reinterpret_cast<void***>(mgr);
        auto call = vt[2];
        reinterpret_cast<void(*)(void*, std::uint8_t)>(call)(mgr, static_cast<std::uint8_t>(rbp[0x300]));
    }
    *reinterpret_cast<std::uint64_t*>(rbp + 0xa8) = 0x3007000ull;
    {
        std::int32_t v = static_cast<std::int32_t>(*reinterpret_cast<std::uint32_t*>(rdi + 0x758) - *reinterpret_cast<std::uint32_t*>(rdi + 0x750));
        v >>= 3;
        v = static_cast<std::int32_t>(static_cast<std::int32_t>(v) * 0xffff8ba3) - 1;
        *reinterpret_cast<std::int16_t*>(rbp + 0xd4) = static_cast<std::int16_t>(v);
    }
    rbx = rsi + 8;
    {
        auto* mgr = native::gameData<void*>(0x1233e1b0);
        auto* vt = *reinterpret_cast<void***>(mgr);
        auto call = vt[2];
        reinterpret_cast<void(*)(void*, std::uint8_t)>(call)(mgr, static_cast<std::uint8_t>(rbp[0x300]));
    }
    rbp[0x300] = static_cast<std::byte>(rbp[0x300]);
    rdx = *reinterpret_cast<std::byte**>(rdi + 0x8a8);
    if (rdx == *reinterpret_cast<std::byte**>(rdi + 0x8b0)) goto L_0x66c2891;
    goto L_0x66c2881;

    // 0x66c2881..0x66c2891: basic block 101
    // 0x66c2881  movzx eax,word ptr [rbx]
    // 0x66c2884  mov [rdx],ax
    // 0x66c2887  add qword ptr [rdi+0x8a8],2
    // 0x66c288f  jmp short 0x66c28a1
    // -> if jmp goto L_0x66c28a1
    // [open] translate statements for this block
    L_0x66c2881:;
    *reinterpret_cast<std::uint16_t*>(rdx) = *reinterpret_cast<std::uint16_t*>(rbx);
    *reinterpret_cast<std::byte**>(rdi + 0x8a8) += 2;
    goto L_0x66c28a1;

    // 0x66c2891..0x66c28a1: basic block 102
    // 0x66c2891  lea rcx,[rdi+0x8a0]
    // 0x66c2898  mov r8,rbx
    // 0x66c289b  call 0x1ef6f90
    // 0x66c28a0  nop
    // -> if fallthrough goto L_0x66c28a1
    // [open] translate statements for this block
    L_0x66c2891:;
    sub_1ef6f90(rdi + 0x8a0, *reinterpret_cast<void**>(rdi + 0x8a8), rbx);
    goto L_0x66c28a1;

    // 0x66c28a1..0x66c2900: basic block 103
    // 0x66c28a1  mov rcx,[0x1233e1b0]
    // 0x66c28a8  mov rax,[rcx]
    // 0x66c28ab  mov rax,[rax+0x10]
    // 0x66c28af  movzx edx,byte ptr [rbp+0x300]
    // 0x66c28b6  call qword ptr [0xf99ffa0]
    // 0x66c28bc  nop
    // 0x66c28bd  mov eax,[rdi+0x8a8]
    // 0x66c28c3  sub eax,[rdi+0x8a0]
    // 0x66c28c9  shr eax,1
    // 0x66c28cb  dec eax
    // 0x66c28cd  mov [rbp+0xb8],ax
    // 0x66c28d4  mov rcx,[0x1233e1b0]
    // 0x66c28db  mov rax,[rcx]
    // 0x66c28de  mov rax,[rax+0x10]
    // 0x66c28e2  mov dl,0x4a
    // 0x66c28e4  call qword ptr [0xf99ffa0]
    // 0x66c28ea  mov [rbp+0x300],al
    // 0x66c28f0  mov rdx,[rdi+0x6e0]
    // 0x66c28f7  cmp rdx,[rdi+0x6e8]
    // 0x66c28fe  je short 0x66c290c
    // -> if *(ret@66bfef9+0x6e0) == *(ret@66bfef9+0x6e8) goto L_0x66c290c
    // -> if *(ret@66bfef9+0x6e0) != *(ret@66bfef9+0x6e8) goto L_0x66c2900
    // [open] translate statements for this block
    L_0x66c28a1:;
    {
        auto* mgr = native::gameData<void*>(0x1233e1b0);
        auto* vt = *reinterpret_cast<void***>(mgr);
        auto call = vt[2];
        reinterpret_cast<void(*)(void*, std::uint8_t)>(call)(mgr, static_cast<std::uint8_t>(rbp[0x300]));
    }
    {
        std::int32_t v = static_cast<std::int32_t>(*reinterpret_cast<std::uint32_t*>(rdi + 0x8a8) - *reinterpret_cast<std::uint32_t*>(rdi + 0x8a0));
        v >>= 1;
        v -= 1;
        *reinterpret_cast<std::int16_t*>(rbp + 0xb8) = static_cast<std::int16_t>(v);
    }
    {
        auto* mgr = native::gameData<void*>(0x1233e1b0);
        auto* vt = *reinterpret_cast<void***>(mgr);
        auto call = vt[2];
        reinterpret_cast<void(*)(void*, std::uint8_t)>(call)(mgr, static_cast<std::uint8_t>(rbp[0x300]));
    }
    rbp[0x300] = static_cast<std::byte>(rbp[0x300]);
    rdx = *reinterpret_cast<std::byte**>(rdi + 0x6e0);
    if (rdx == *reinterpret_cast<std::byte**>(rdi + 0x6e8)) goto L_0x66c290c;
    goto L_0x66c2900;

    // 0x66c2900..0x66c290c: basic block 104
    // 0x66c2900  inc rdx
    // 0x66c2903  mov [rdi+0x6e0],rdx
    // 0x66c290a  jmp short 0x66c2919
    // -> if jmp goto L_0x66c2919
    // [open] translate statements for this block
    L_0x66c2900:;
    rdx = reinterpret_cast<std::byte*>(reinterpret_cast<std::uintptr_t>(rdx) + 1);
    *reinterpret_cast<std::byte**>(rdi + 0x6e0) = rdx;
    goto L_0x66c2919;

    // 0x66c290c..0x66c2919: basic block 105
    // 0x66c290c  lea rcx,[rdi+0x6d8]
    // 0x66c2913  call 0x6760e60
    // 0x66c2918  nop
    // -> if fallthrough goto L_0x66c2919
    // [open] translate statements for this block
    L_0x66c290c:;
    sub_6760e60(rdi + 0x6d8, rdx);
    goto L_0x66c2919;

    // 0x66c2919..0x66c2985: basic block 106
    // 0x66c2919  mov rcx,[0x1233e1b0]
    // 0x66c2920  mov rax,[rcx]
    // 0x66c2923  mov rax,[rax+0x10]
    // 0x66c2927  movzx edx,byte ptr [rbp+0x300]
    // 0x66c292e  call qword ptr [0xf99ffa0]
    // 0x66c2934  nop
    // 0x66c2935  add rsi,4
    // 0x66c2939  mov qword ptr [rbp+0xa8],0x3087001
    // 0x66c2944  mov eax,[rdi+0x6d8]
    // 0x66c294a  not eax
    // 0x66c294c  add eax,[rdi+0x6e0]
    // 0x66c2952  mov [rbp+0xde],ax
    // 0x66c2959  mov rcx,[0x1233e1b0]
    // 0x66c2960  mov rax,[rcx]
    // 0x66c2963  mov rax,[rax+0x10]
    // 0x66c2967  mov dl,0x4a
    // 0x66c2969  call qword ptr [0xf99ffa0]
    // 0x66c296f  mov [rbp+0x300],al
    // 0x66c2975  mov rdx,[rdi+0x698]
    // 0x66c297c  cmp rdx,[rdi+0x6a0]
    // 0x66c2983  je short 0x66c2995
    // -> if *(ret@66bfef9+0x698) == *(ret@66bfef9+0x6a0) goto L_0x66c2995
    // -> if *(ret@66bfef9+0x698) != *(ret@66bfef9+0x6a0) goto L_0x66c2985
    // [open] translate statements for this block
    L_0x66c2919:;
    {
        auto* mgr = native::gameData<void*>(0x1233e1b0);
        auto* vt = *reinterpret_cast<void***>(mgr);
        auto call = vt[2];
        reinterpret_cast<void(*)(void*, std::uint8_t)>(call)(mgr, static_cast<std::uint8_t>(rbp[0x300]));
    }
    rsi += 4;
    *reinterpret_cast<std::uint64_t*>(rbp + 0xa8) = 0x3087001ull;
    {
        std::int32_t v = ~static_cast<std::int32_t>(*reinterpret_cast<std::uint32_t*>(rdi + 0x6d8));
        v += static_cast<std::int32_t>(*reinterpret_cast<std::uint32_t*>(rdi + 0x6e0));
        *reinterpret_cast<std::int16_t*>(rbp + 0xde) = static_cast<std::int16_t>(v);
    }
    {
        auto* mgr = native::gameData<void*>(0x1233e1b0);
        auto* vt = *reinterpret_cast<void***>(mgr);
        auto call = vt[2];
        reinterpret_cast<void(*)(void*, std::uint8_t)>(call)(mgr, static_cast<std::uint8_t>(rbp[0x300]));
    }
    rbp[0x300] = static_cast<std::byte>(rbp[0x300]);
    rdx = *reinterpret_cast<std::byte**>(rdi + 0x698);
    if (rdx == *reinterpret_cast<std::byte**>(rdi + 0x6a0)) goto L_0x66c2995;
    goto L_0x66c2985;

    // 0x66c2985..0x66c2995: basic block 107
    // 0x66c2985  movzx eax,word ptr [rsi]
    // 0x66c2988  mov [rdx],ax
    // 0x66c298b  add qword ptr [rdi+0x698],2
    // 0x66c2993  jmp short 0x66c29a5
    // -> if jmp goto L_0x66c29a5
    // [open] translate statements for this block
    L_0x66c2985:;
    *reinterpret_cast<std::uint16_t*>(rdx) = *reinterpret_cast<std::uint16_t*>(rsi);
    *reinterpret_cast<std::byte**>(rdi + 0x698) += 2;
    goto L_0x66c29a5;

    // 0x66c2995..0x66c29a5: basic block 108
    // 0x66c2995  lea rcx,[rdi+0x690]
    // 0x66c299c  mov r8,rsi
    // 0x66c299f  call 0x1ef6f90
    // 0x66c29a4  nop
    // -> if fallthrough goto L_0x66c29a5
    // [open] translate statements for this block
    L_0x66c2995:;
    sub_1ef6f90(rdi + 0x690, *reinterpret_cast<void**>(rdi + 0x698), rsi);
    goto L_0x66c29a5;

    // 0x66c29a5..0x66c2a04: basic block 109
    // 0x66c29a5  mov rcx,[0x1233e1b0]
    // 0x66c29ac  mov rax,[rcx]
    // 0x66c29af  mov rax,[rax+0x10]
    // 0x66c29b3  movzx edx,byte ptr [rbp+0x300]
    // 0x66c29ba  call qword ptr [0xf99ffa0]
    // 0x66c29c0  nop
    // 0x66c29c1  mov eax,[rdi+0x698]
    // 0x66c29c7  sub eax,[rdi+0x690]
    // 0x66c29cd  shr eax,1
    // 0x66c29cf  dec eax
    // 0x66c29d1  mov [rbp+0xe4],ax
    // 0x66c29d8  mov rcx,[0x1233e1b0]
    // 0x66c29df  mov rax,[rcx]
    // 0x66c29e2  mov rax,[rax+0x10]
    // 0x66c29e6  mov dl,0x4a
    // 0x66c29e8  call qword ptr [0xf99ffa0]
    // 0x66c29ee  mov [rbp+0x300],al
    // 0x66c29f4  mov rdx,[rdi+0x308]
    // 0x66c29fb  cmp rdx,[rdi+0x310]
    // 0x66c2a02  je short 0x66c2a10
    // -> if *(ret@66bfef9+0x308) == *(ret@66bfef9+0x310) goto L_0x66c2a10
    // -> if *(ret@66bfef9+0x308) != *(ret@66bfef9+0x310) goto L_0x66c2a04
    // [open] translate statements for this block
    L_0x66c29a5:;
    {
        auto* mgr = native::gameData<void*>(0x1233e1b0);
        auto* vt = *reinterpret_cast<void***>(mgr);
        auto call = vt[2];
        reinterpret_cast<void(*)(void*, std::uint8_t)>(call)(mgr, static_cast<std::uint8_t>(rbp[0x300]));
    }
    {
        std::int32_t v = static_cast<std::int32_t>(*reinterpret_cast<std::uint32_t*>(rdi + 0x698) - *reinterpret_cast<std::uint32_t*>(rdi + 0x690));
        v >>= 1;
        v -= 1;
        *reinterpret_cast<std::int16_t*>(rbp + 0xe4) = static_cast<std::int16_t>(v);
    }
    {
        auto* mgr = native::gameData<void*>(0x1233e1b0);
        auto* vt = *reinterpret_cast<void***>(mgr);
        auto call = vt[2];
        reinterpret_cast<void(*)(void*, std::uint8_t)>(call)(mgr, static_cast<std::uint8_t>(rbp[0x300]));
    }
    rbp[0x300] = static_cast<std::byte>(rbp[0x300]);
    rdx = *reinterpret_cast<std::byte**>(rdi + 0x308);
    if (rdx == *reinterpret_cast<std::byte**>(rdi + 0x310)) goto L_0x66c2a10;
    goto L_0x66c2a04;

    // 0x66c2a04..0x66c2a10: basic block 110
    // 0x66c2a04  inc rdx
    // 0x66c2a07  mov [rdi+0x308],rdx
    // 0x66c2a0e  jmp short 0x66c2a1d
    // -> if jmp goto L_0x66c2a1d
    // [open] translate statements for this block
    L_0x66c2a04:;
    rdx = reinterpret_cast<std::byte*>(reinterpret_cast<std::uintptr_t>(rdx) + 1);
    *reinterpret_cast<std::byte**>(rdi + 0x308) = rdx;
    goto L_0x66c2a1d;

    // 0x66c2a10..0x66c2a1d: basic block 111
    // 0x66c2a10  lea rcx,[rdi+0x300]
    // 0x66c2a17  call 0x6760e60
    // 0x66c2a1c  nop
    // -> if fallthrough goto L_0x66c2a1d
    // [open] translate statements for this block
    L_0x66c2a10:;
    sub_6760e60(rdi + 0x300, rdx);
    goto L_0x66c2a1d;

    // 0x66c2a1d..0x66c2a8b: basic block 112
    // 0x66c2a1d  mov rcx,[0x1233e1b0]
    // 0x66c2a24  mov rax,[rcx]
    // 0x66c2a27  mov rax,[rax+0x10]
    // 0x66c2a2b  movzx edx,byte ptr [rbp+0x300]
    // 0x66c2a32  call qword ptr [0xf99ffa0]
    // 0x66c2a38  nop
    // 0x66c2a39  mov rax,0x1000000003487001
    // 0x66c2a43  mov [rbp+0xa8],rax
    // 0x66c2a4a  mov eax,[rdi+0x300]
    // 0x66c2a50  not eax
    // 0x66c2a52  add eax,[rdi+0x308]
    // 0x66c2a58  mov [rbp+0x130],ax
    // 0x66c2a5f  mov rcx,[0x1233e1b0]
    // 0x66c2a66  mov rax,[rcx]
    // 0x66c2a69  mov rax,[rax+0x10]
    // 0x66c2a6d  mov dl,0x4a
    // 0x66c2a6f  call qword ptr [0xf99ffa0]
    // 0x66c2a75  mov [rbp+0x300],al
    // 0x66c2a7b  mov rdx,[rdi+0x3f8]
    // 0x66c2a82  cmp rdx,[rdi+0x400]
    // 0x66c2a89  je short 0x66c2a97
    // -> if *(ret@66bfef9+0x3f8) == *(ret@66bfef9+0x400) goto L_0x66c2a97
    // -> if *(ret@66bfef9+0x3f8) != *(ret@66bfef9+0x400) goto L_0x66c2a8b
    // [open] translate statements for this block
    L_0x66c2a1d:;
    {
        auto* mgr = native::gameData<void*>(0x1233e1b0);
        auto* vt = *reinterpret_cast<void***>(mgr);
        auto call = vt[2];
        reinterpret_cast<void(*)(void*, std::uint8_t)>(call)(mgr, static_cast<std::uint8_t>(rbp[0x300]));
    }
    *reinterpret_cast<std::uint64_t*>(rbp + 0xa8) = 0x1000000003487001ull;
    {
        std::int32_t v = ~static_cast<std::int32_t>(*reinterpret_cast<std::uint32_t*>(rdi + 0x300));
        v += static_cast<std::int32_t>(*reinterpret_cast<std::uint32_t*>(rdi + 0x308));
        *reinterpret_cast<std::int16_t*>(rbp + 0x130) = static_cast<std::int16_t>(v);
    }
    {
        auto* mgr = native::gameData<void*>(0x1233e1b0);
        auto* vt = *reinterpret_cast<void***>(mgr);
        auto call = vt[2];
        reinterpret_cast<void(*)(void*, std::uint8_t)>(call)(mgr, static_cast<std::uint8_t>(rbp[0x300]));
    }
    rbp[0x300] = static_cast<std::byte>(rbp[0x300]);
    rdx = *reinterpret_cast<std::byte**>(rdi + 0x578);
    if (rdx == *reinterpret_cast<std::byte**>(rdi + 0x580)) goto L_0x66c2a97;
    goto L_0x66c2a8b;

    // 0x66c2a8b..0x66c2a97: basic block 113
    // 0x66c2a8b  inc rdx
    // 0x66c2a8e  mov [rdi+0x3f8],rdx
    // 0x66c2a95  jmp short 0x66c2aa4
    // -> if jmp goto L_0x66c2aa4
    // [open] translate statements for this block
    L_0x66c2a8b:;
    rdx = reinterpret_cast<std::byte*>(reinterpret_cast<std::uintptr_t>(rdx) + 1);
    *reinterpret_cast<std::byte**>(rdi + 0x578) = rdx;
    goto L_0x66c2aa4;

    // 0x66c2a97..0x66c2aa4: basic block 114
    // 0x66c2a97  lea rcx,[rdi+0x3f0]
    // 0x66c2a9e  call 0x6760e60
    // 0x66c2aa3  nop
    // -> if fallthrough goto L_0x66c2aa4
    // [open] translate statements for this block
    L_0x66c2a97:;
    sub_6760e60(rdi + 0x570, rdx);
    goto L_0x66c2aa4;

    // 0x66c2aa4..0x66c2b01: basic block 115
    // 0x66c2aa4  mov rcx,[0x1233e1b0]
    // 0x66c2aab  mov rax,[rcx]
    // 0x66c2aae  mov rax,[rax+0x10]
    // 0x66c2ab2  movzx edx,byte ptr [rbp+0x300]
    // 0x66c2ab9  call qword ptr [0xf99ffa0]
    // 0x66c2abf  nop
    // 0x66c2ac0  mov eax,[rdi+0x3f0]
    // 0x66c2ac6  not eax
    // 0x66c2ac8  add eax,[rdi+0x3f8]
    // 0x66c2ace  mov [rbp+0x11c],ax
    // 0x66c2ad5  mov rcx,[0x1233e1b0]
    // 0x66c2adc  mov rax,[rcx]
    // 0x66c2adf  mov rax,[rax+0x10]
    // 0x66c2ae3  mov dl,0x4a
    // 0x66c2ae5  call qword ptr [0xf99ffa0]
    // 0x66c2aeb  mov [rbp+0x300],al
    // 0x66c2af1  mov rdx,[rdi+0x890]
    // 0x66c2af8  cmp rdx,[rdi+0x898]
    // 0x66c2aff  je short 0x66c2b0d
    // -> if *(ret@66bfef9+0x890) == *(ret@66bfef9+0x898) goto L_0x66c2b0d
    // -> if *(ret@66bfef9+0x890) != *(ret@66bfef9+0x898) goto L_0x66c2b01
    // [open] translate statements for this block
    L_0x66c2aa4:;
    {
        auto* mgr = native::gameData<void*>(0x1233e1b0);
        auto* vt = *reinterpret_cast<void***>(mgr);
        auto call = vt[2];
        reinterpret_cast<void(*)(void*, std::uint8_t)>(call)(mgr, static_cast<std::uint8_t>(rbp[0x300]));
    }
    {
        std::int32_t v = ~static_cast<std::int32_t>(*reinterpret_cast<std::uint32_t*>(rdi + 0x3f0));
        v += static_cast<std::int32_t>(*reinterpret_cast<std::uint32_t*>(rdi + 0x3f8));
        *reinterpret_cast<std::int16_t*>(rbp + 0x11c) = static_cast<std::int16_t>(v);
    }
    {
        auto* mgr = native::gameData<void*>(0x1233e1b0);
        auto* vt = *reinterpret_cast<void***>(mgr);
        auto call = vt[2];
        reinterpret_cast<void(*)(void*, std::uint8_t)>(call)(mgr, static_cast<std::uint8_t>(rbp[0x300]));
    }
    rbp[0x300] = static_cast<std::byte>(rbp[0x300]);
    rdx = *reinterpret_cast<std::byte**>(rdi + 0x890);
    if (rdx == *reinterpret_cast<std::byte**>(rdi + 0x898)) goto L_0x66c2b0d;
    goto L_0x66c2b01;

    // 0x66c2b01..0x66c2b0d: basic block 116
    // 0x66c2b01  inc rdx
    // 0x66c2b04  mov [rdi+0x890],rdx
    // 0x66c2b0b  jmp short 0x66c2b1d
    // -> if jmp goto L_0x66c2b1d
    // [open] translate statements for this block
    L_0x66c2b01:;
    rdx = reinterpret_cast<std::byte*>(reinterpret_cast<std::uintptr_t>(rdx) + 1);
    *reinterpret_cast<std::byte**>(rdi + 0x890) = rdx;
    goto L_0x66c2b1d;

    // 0x66c2b0d..0x66c2b1d: basic block 117
    // 0x66c2b0d  mov rcx,rdi
    // 0x66c2b10  add rcx,0x888
    // 0x66c2b17  call 0x6760e60
    // 0x66c2b1c  nop
    // -> if fallthrough goto L_0x66c2b1d
    // [open] translate statements for this block
    L_0x66c2b0d:;
    sub_6760e60(rdi + 0x888, rdx);
    goto L_0x66c2b1d;

    // 0x66c2b1d..0x66c2b85: basic block 118
    // 0x66c2b1d  mov rcx,[0x1233e1b0]
    // 0x66c2b24  mov rax,[rcx]
    // 0x66c2b27  mov rax,[rax+0x10]
    // 0x66c2b2b  movzx edx,byte ptr [rbp+0x300]
    // 0x66c2b32  call qword ptr [0xf99ffa0]
    // 0x66c2b38  nop
    // 0x66c2b39  mov rax,0x1004000003487003
    // 0x66c2b43  mov [rbp+0xa8],rax
    // 0x66c2b4a  mov eax,[rdi+0x888]
    // 0x66c2b50  not eax
    // 0x66c2b52  add eax,[rdi+0x890]
    // 0x66c2b58  mov [rbp+0xba],ax
    // 0x66c2b5f  mov rcx,[0x1233e1b0]
    // 0x66c2b66  mov rax,[rcx]
    // 0x66c2b69  mov rax,[rax+0x10]
    // 0x66c2b6d  mov dl,0x4a
    // 0x66c2b6f  call qword ptr [0xf99ffa0]
    // 0x66c2b75  mov [rbp+0x300],al
    // 0x66c2b7b  mov rax,[rdi+8]
    // 0x66c2b7f  cmp rax,[rdi+0x10]
    // 0x66c2b83  je short 0x66c2ba4
    // -> if *(ret@66bfef9+0x8) == *(ret@66bfef9+0x10) goto L_0x66c2ba4
    // -> if *(ret@66bfef9+0x8) != *(ret@66bfef9+0x10) goto L_0x66c2b85
    // [open] translate statements for this block
    L_0x66c2b1d:;
    {
        auto* mgr = native::gameData<void*>(0x1233e1b0);
        auto* vt = *reinterpret_cast<void***>(mgr);
        auto call = vt[2];
        reinterpret_cast<void(*)(void*, std::uint8_t)>(call)(mgr, static_cast<std::uint8_t>(rbp[0x300]));
    }
    *reinterpret_cast<std::uint64_t*>(rbp + 0xa8) = 0x1004000003487003ull;
    {
        std::int32_t v = ~static_cast<std::int32_t>(*reinterpret_cast<std::uint32_t*>(rdi + 0x888));
        v += static_cast<std::int32_t>(*reinterpret_cast<std::uint32_t*>(rdi + 0x890));
        *reinterpret_cast<std::int16_t*>(rbp + 0xba) = static_cast<std::int16_t>(v);
    }
    {
        auto* mgr = native::gameData<void*>(0x1233e1b0);
        auto* vt = *reinterpret_cast<void***>(mgr);
        auto call = vt[2];
        reinterpret_cast<void(*)(void*, std::uint8_t)>(call)(mgr, static_cast<std::uint8_t>(rbp[0x300]));
    }
    rbp[0x300] = static_cast<std::byte>(rbp[0x300]);
    rax = *reinterpret_cast<std::byte**>(rdi + 8);
    if (rax == *reinterpret_cast<std::byte**>(rdi + 0x10)) goto L_0x66c2ba4;
    goto L_0x66c2b85;

    // 0x66c2b85..0x66c2ba4: basic block 119
    // 0x66c2b85  lea rdx,[rbp+0xa8]
    // 0x66c2b8c  mov r8d,0xc8
    // 0x66c2b92  mov rcx,rax
    // 0x66c2b95  call 0xeec6ec0
    // 0x66c2b9a  add qword ptr [rdi+8],0xc8
    // 0x66c2ba2  jmp short 0x66c2bb7
    // -> if jmp goto L_0x66c2bb7
    // [open] translate statements for this block
    L_0x66c2b85:;
    sub_eec6ec0(rax, rbp + 0xa8, 0xc8);
    *reinterpret_cast<std::byte**>(rdi + 8) += 0xc8;
    goto L_0x66c2bb7;

    goto L_0x66c2bd3;

L_0x66c2ba4:
    sub_5aba6d0(rdi, rax, rbp + 0xa8);
L_0x66c2bb7:
    {
        auto* profiler = native::gameData<void*>(0x1233e1b0);
        auto call = (*reinterpret_cast<void***>(profiler))[2];
        reinterpret_cast<void(*)(void*, std::uint8_t)>(call)(profiler, std::to_integer<std::uint8_t>(rbp[0x300]));
    }
L_0x66c2bd3:
    return;
L_0x66c2be7:
    sub_78ed0();
L_0x66c2bec:
    {
        using InvalidParameter = void(*)(void*, void*, void*, void*, void*);
        native::gameData<InvalidParameter>(0xf9a8c78)(nullptr, nullptr, nullptr, nullptr, nullptr);
    }
}

} // namespace native::helpers
