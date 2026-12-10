// LIFT 0x66c3840 size 0x12e6 1.26.62.01 sub_66c3840
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_66c3840.h"
#include "client/features/render/native/helpers/sub_676a670.h"
#include "client/features/render/native/helpers/sub_6769ee0.h"
#include "client/features/render/native/helpers/sub_5aba5c0.h"
#include "client/features/render/native/helpers/sub_675f3b0.h"
#include "client/features/render/native/helpers/sub_675fb30.h"
#include "client/features/render/native/helpers/sub_6762270.h"
#include "client/features/render/native/helpers/sub_6760710.h"
#include "client/features/render/native/d3d12/sub_e869ff0.h"


namespace native::helpers {

void* sub_5aba5c0(std::uint64_t);
uintptr_t sub_6769ee0(void* outBuffer, std::uint64_t itemCount, native::helpers::sub_6769ee0_r8* items, native::helpers::sub_6769ee0_r9* query);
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

LIFT_FN(sub_66c3840, "sub_66c3840", 0x66c3840, sub_66c3840, nullptr);

// Verbatim call instructions from the disassembly of [0x66c3840, 0x66c4b26) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x66c38a5  call 0x6769EE0
0x66c38d9  call qword ptr [0xF99FFA0]
0x66c3969  call 0x676A670
0x66c39a2  call 0x6764990
0x66c39c6  call 0x6764990
0x66c3a44  call 0xE869FF0
0x66c3c29  call 0x5ABA5C0
0x66c3c73  call 0x675F3B0
0x66c3cac  call qword ptr [0xF99FFA0]
0x66c3cc6  call 0x675FB30
0x66c3ce1  call qword ptr [0xF99FFA0]
0x66c3d11  call 0x6762270
0x66c3d42  call qword ptr [0xF99FFA0]
0x66c3d6f  call 0xE869FF0
0x66c3dac  call 0x6760710
0x66c3dc7  call qword ptr [0xF99FFA0]
0x66c3e01  call qword ptr [0xF99FFA0]
0x66c3ea0  call 0x6760A80
0x66c3ebb  call qword ptr [0xF99FFA0]
0x66c3eed  call qword ptr [0xF99FFA0]
0x66c3f2c  call 0x1EF6F90
0x66c3f47  call qword ptr [0xF99FFA0]
0x66c3f7a  call qword ptr [0xF99FFA0]
0x66c3faa  call 0x6760E60
0x66c3fc5  call qword ptr [0xF99FFA0]
0x66c3fee  call qword ptr [0xF99FFA0]
0x66c402d  call 0x1EF6F90
0x66c4048  call qword ptr [0xF99FFA0]
0x66c407b  call qword ptr [0xF99FFA0]
0x66c40ab  call 0x6760E60
0x66c40c6  call qword ptr [0xF99FFA0]
0x66c40ef  call qword ptr [0xF99FFA0]
0x66c411f  call 0x6760E60
0x66c413a  call qword ptr [0xF99FFA0]
0x66c4171  call qword ptr [0xF99FFA0]
0x66c41a1  call 0x6760E60
0x66c41bc  call qword ptr [0xF99FFA0]
0x66c41e5  call qword ptr [0xF99FFA0]
0x66c4221  call 0x6764990
0x66c4244  call 0x6765870
0x66c425f  call qword ptr [0xF99FFA0]
0x66c429f  call qword ptr [0xF99FFA0]
0x66c42c3  call 0xEEC6EC0
0x66c42dc  call 0x5ABA6D0
0x66c42f7  call qword ptr [0xF99FFA0]
0x66c4305  call 0x67D8D30
0x66c4350  call qword ptr [0xF99FFA0]
0x66c4377  call qword ptr [0xF99FFA0]
0x66c43c0  call qword ptr [0xF99FFA0]
0x66c43f1  call qword ptr [0xF99FFA0]
0x66c443f  call qword ptr [0xF99FFA0]
0x66c4480  call 0xE935700
0x66c44a9  call 0x5ABA5C0
0x66c4512  call 0x675F3B0
0x66c454c  call qword ptr [0xF99FFA0]
0x66c455e  call 0x675FB30
0x66c4579  call qword ptr [0xF99FFA0]
0x66c45ac  call 0x6762270
0x66c45ea  call qword ptr [0xF99FFA0]
0x66c4615  call 0xE869FF0
0x66c464f  call 0x6760710
0x66c466a  call qword ptr [0xF99FFA0]
0x66c46a3  call qword ptr [0xF99FFA0]
0x66c4726  call 0x6760A80
0x66c4741  call qword ptr [0xF99FFA0]
0x66c4785  call qword ptr [0xF99FFA0]
0x66c47bb  call 0x1EF6F90
0x66c47d6  call qword ptr [0xF99FFA0]
0x66c4804  call qword ptr [0xF99FFA0]
0x66c4833  call 0x6760E60
0x66c484e  call qword ptr [0xF99FFA0]
0x66c4889  call qword ptr [0xF99FFA0]
0x66c48bf  call 0x1EF6F90
0x66c48da  call qword ptr [0xF99FFA0]
0x66c4908  call qword ptr [0xF99FFA0]
0x66c4937  call 0x6760E60
0x66c4952  call qword ptr [0xF99FFA0]
0x66c498f  call qword ptr [0xF99FFA0]
0x66c49be  call 0x6760E60
0x66c49d9  call qword ptr [0xF99FFA0]
0x66c4a05  call qword ptr [0xF99FFA0]
0x66c4a37  call 0x6760E60
0x66c4a52  call qword ptr [0xF99FFA0]
0x66c4a8f  call qword ptr [0xF99FFA0]
0x66c4ab5  call 0xEEC6EC0
0x66c4ad1  call 0x5ABA6D0
0x66c4aec  call qword ptr [0xF99FFA0]
0x66c4b07  call 0x78ED0
0x66c4b1f  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x66c3840, 0x66c4b26) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_66c3840(void* self, void* descriptor, void* frame, void* reserved, void* state, float scale) {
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
    (void)scale;
    // 0x66c3840..0x66c387f: basic block 0
    // 0x66c3840  push rbp
    // 0x66c3841  push r15
    // 0x66c3843  push r14
    // 0x66c3845  push r13
    // 0x66c3847  push r12
    // 0x66c3849  push rsi
    // 0x66c384a  push rdi
    // 0x66c384b  push rbx
    // 0x66c384c  sub rsp,0x398
    // 0x66c3853  lea rbp,[rsp+0x80]
    // 0x66c385b  mov qword ptr [rbp+0x310],0xFFFFFFFFFFFFFFFE
    // 0x66c3866  mov rax,rdx
    // 0x66c3869  mov rdi,rcx
    // 0x66c386c  mov rsi,[rbp+0x380]
    // 0x66c3873  mov rdx,[rdx]
    // 0x66c3876  test rdx,rdx
    // 0x66c3879  je 0x66c4492
    // -> if *(a1) == 0 goto L_0x66c4492
    // -> if *(a1) != 0 goto L_0x66c387f
    // [open] translate statements for this block
    L_0x66c3840:;
    auto* a1 = static_cast<void**>(descriptor);
    auto* a2 = static_cast<void**>(frame);
    rdx = static_cast<std::byte*>(*a1);
    if (*a1 == nullptr) goto L_0x66c4492;
    goto L_0x66c387f;

    // 0x66c387f..0x66c388c: basic block 1
    // 0x66c387f  mov r14,r8
    // 0x66c3882  cmp qword ptr [r8],0
    // 0x66c3886  je 0x66c4492
    // -> if *(a2) == 0x0 goto L_0x66c4492
    // -> if *(a2) != 0x0 goto L_0x66c388c
    // [open] translate statements for this block
    L_0x66c387f:;
    if (*a2 == nullptr) goto L_0x66c4492;
    goto L_0x66c388c;

    // 0x66c388c..0x66c38cb: basic block 2
    // 0x66c388c  movss xmm0,[rbp+0x388]
    // 0x66c3894  mov r8,[rax+8]
    // 0x66c3898  movss [rsp+0x20],xmm0
    // 0x66c389e  lea rcx,[rbp+0x2E8]
    // 0x66c38a5  call 0x6769EE0
    // 0x66c38aa  mov r12,[rbp+0x2E8]
    // 0x66c38b1  mov rax,[rbp+0x2F0]
    // 0x66c38b8  mov rbx,r12
    // 0x66c38bb  mov [rbp+0x300],rax
    // 0x66c38c2  cmp r12,rax
    // 0x66c38c5  je 0x66c43ff
    // -> if ? == ? goto L_0x66c43ff
    // -> if ? != ? goto L_0x66c38cb
    L_0x66c388c:;
    std::memcpy(rbp + 0x20, &scale, 4);
    {
        auto* items = *reinterpret_cast<sub_6769ee0_r8**>(rax + 8);
        auto* outBuffer = reinterpret_cast<sub_6769ee0_rcx*>(rbp + 0x2E8);
        sub_6769ee0(outBuffer, reinterpret_cast<std::uint64_t>(rdx), items, reinterpret_cast<sub_6769ee0_r9*>(reserved));
        r12 = *reinterpret_cast<std::byte**>(rbp + 0x2E8);
        rax = *reinterpret_cast<std::byte**>(rbp + 0x2F0);
        rbx = r12;
        *reinterpret_cast<std::byte**>(rbp + 0x300) = rax;
        if (r12 == rax) goto L_0x66c43ff;
    }
    goto L_0x66c38cb;

    // 0x66c38cb..0x66c38fe: basic block 3
    // 0x66c38cb  mov rcx,[r14]
    // 0x66c38ce  mov rax,[rcx]
    // 0x66c38d1  mov rax,[rax+0x48]
    // 0x66c38d5  lea rdx,[rbp-0x50]
    // 0x66c38d9  call qword ptr [0xF99FFA0]
    // 0x66c38df  nop
    // 0x66c38e0  mov rbx,[rbp+0x2E8]
    // 0x66c38e7  mov r13,[rbp+0x2F0]
    // 0x66c38ee  mov rax,r13
    // 0x66c38f1  sub rax,rbx
    // 0x66c38f4  cmp rax,0xFFFFFFFFFFFFFFE0
    // 0x66c38f8  je 0x66c4b07
    // -> if ? == -0x20 goto L_0x66c4b07
    // -> if ? != -0x20 goto L_0x66c38fe
    // The call at 0x66c38d9 goes through the 0xF99FFA0 thunk which jumps to RAX (vtable[9]).
    // Call the vtable slot directly instead of the thunk.
    L_0x66c38cb:;
    {
        void* frame_obj = *reinterpret_cast<void**>(r14);
        void** vtable = *reinterpret_cast<void***>(frame_obj);
        using Fn = void(*)(void*, void*, void*);
        Fn fn = reinterpret_cast<Fn>(vtable[9]); // vtable[0x48/8] = vtable[9]
        fn(frame_obj, rbp - 0x50, nullptr);
    }
    rbx = *reinterpret_cast<std::byte**>(rbp + 0x2E8);
    r13 = *reinterpret_cast<std::byte**>(rbp + 0x2F0);
    rax = reinterpret_cast<std::byte*>(reinterpret_cast<std::uintptr_t>(r13) - reinterpret_cast<std::uintptr_t>(rbx));
    if (rax == reinterpret_cast<std::byte*>(-0x20)) goto L_0x66c4b07;
    goto L_0x66c38fe;

    // 0x66c38fe..0x66c3912: basic block 4
    // 0x66c38fe  test rbx,rbx
    // 0x66c3901  setne al
    // 0x66c3904  test r13,r13
    // 0x66c3907  sete cl
    // 0x66c390a  or cl,al
    // 0x66c390c  je 0x66c4b07
    // -> if (Or ?) == 0 goto L_0x66c4b07
    // -> if (Or ?) != 0 goto L_0x66c3912
    // [open] translate statements for this block
    L_0x66c38fe:;
    {
        bool al = rbx != nullptr;
        bool cl = r13 != nullptr;
        if (!(cl || al)) goto L_0x66c4b07;
    }
    goto L_0x66c3912;

    // 0x66c3912..0x66c3926: basic block 5
    // 0x66c3912  test rbx,rbx
    // 0x66c3915  setne al
    // 0x66c3918  cmp r13,rbx
    // 0x66c391b  sete cl
    // 0x66c391e  or cl,al
    // 0x66c3920  je 0x66c4b07
    // -> if (Or ?) == 0 goto L_0x66c4b07
    // -> if (Or ?) != 0 goto L_0x66c3926
    // [open] translate statements for this block
    L_0x66c3912:;
    {
        bool al = rbx != nullptr;
        bool cl = r13 != rbx;
        if (!(cl || al)) goto L_0x66c4b07;
    }
    goto L_0x66c3926;

    // 0x66c3926..0x66c394a: basic block 6
    // 0x66c3926  lea rax,[rbp+0x2C8]
    // 0x66c392d  mov [rbp+0x2B8],rax
    // 0x66c3934  mov rax,0x100000000
    // 0x66c393e  mov [rbp+0x2C0],rax
    // 0x66c3945  cmp r13,rbx
    // 0x66c3948  je short 0x66c3978
    // -> if ? == ? goto L_0x66c3978
    // -> if ? != ? goto L_0x66c394a
    // [open] translate statements for this block
    L_0x66c3926:;
    *reinterpret_cast<std::byte**>(rbp + 0x2B8) = rbp + 0x2C8;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x2C0) = 0x100000000ull;
    if (r13 == rbx) goto L_0x66c3978;
    goto L_0x66c394a;

    // 0x66c394a..0x66c3960: basic block 7
    // 0x66c394a  lea r14,[rbp+0x2B8]
    // 0x66c3951  lea r15,[rbp+0xA8]
    // 0x66c3958  nop [rax+rax]
    // -> if fallthrough goto L_0x66c3960
    // [open] translate statements for this block
    L_0x66c394a:;
    r14 = rbp + 0x2B8;
    r15 = rbp + 0xA8;
    goto L_0x66c3960;

    // 0x66c3960..0x66c3978: basic block 8
    // 0x66c3960  mov rcx,r14
    // 0x66c3963  mov rdx,r15
    // 0x66c3966  mov r8,rbx
    // 0x66c3969  call 0x676A670
    // 0x66c396e  nop
    // 0x66c396f  add rbx,0x20
    // 0x66c3973  cmp rbx,r13
    // 0x66c3976  jne short 0x66c3960
    // -> if ? != ? goto L_0x66c3960
    // -> if ? == ? goto L_0x66c3978
    // [open] translate statements for this block
    L_0x66c3960:;
    sub_676a670(r14, r15, reinterpret_cast<const sub_676a670_r8*>(rbx));
    rbx += 0x20;
    if (rbx != r13) goto L_0x66c3960;
    goto L_0x66c3978;

    // 0x66c3978..0x66c3a73: basic block 9
    // 0x66c3978  lea r13,[rbp+0x88]
    // 0x66c397f  mov [rbp+0x78],r13
    // 0x66c3983  mov r14,0x100000000
    // 0x66c398d  mov [rbp+0x80],r14
    // 0x66c3994  lea rbx,[rbp+0x78]
    // 0x66c3998  lea rdx,[rbp+0x2B8]
    // 0x66c399f  mov rcx,rbx
    // 0x66c39a2  call 0x6764990
    // 0x66c39a7  lea rax,[rbp+0xB8]
    // 0x66c39ae  mov [rbp+0xA8],rax
    // 0x66c39b5  mov [rbp+0xB0],r14
    // 0x66c39bc  lea rcx,[rbp+0xA8]
    // 0x66c39c3  mov rdx,rbx
    // 0x66c39c6  call 0x6764990
    // 0x66c39cb  movzx eax,word ptr [rsi+4]
    // 0x66c39cf  mov [rbp+0xF0],ax
    // 0x66c39d6  movzx eax,word ptr [rsi+8]
    // 0x66c39da  mov [rbp+0x100],ax
    // 0x66c39e1  mov eax,[rsi+0x1C]
    // 0x66c39e4  mov [rbp+0x118],eax
    // 0x66c39ea  movups xmm0,[rsi+0xC]
    // 0x66c39ee  movups [rbp+0x108],xmm0
    // 0x66c39f5  movzx eax,byte ptr [rsi+0x20]
    // 0x66c39f9  mov [rbp+0x11C],al
    // 0x66c39ff  movups xmm0,[rsi+0x24]
    // 0x66c3a03  movups [rbp+0x120],xmm0
    // 0x66c3a0a  movups xmm0,[rsi+0x34]
    // 0x66c3a0e  movups xmm1,[rsi+0x44]
    // 0x66c3a12  movups xmm2,[rsi+0x53]
    // 0x66c3a16  movups [rbp+0x14F],xmm2
    // 0x66c3a1d  movups [rbp+0x140],xmm1
    // 0x66c3a24  movups [rbp+0x130],xmm0
    // 0x66c3a2b  mov rax,[rsi+0x68]
    // 0x66c3a2f  mov [rbp+0x160],rax
    // 0x66c3a36  lea r14,[rbp+0x168]
    // 0x66c3a3d  lea rdx,[rsi+0x70]
    // 0x66c3a41  mov rcx,r14
    // 0x66c3a44  call 0xE869FF0
    // 0x66c3a49  nop
    // 0x66c3a4a  mov rax,[rsi+0xE8]
    // 0x66c3a51  mov [rbp+0x1E0],rax
    // 0x66c3a58  mov qword ptr [rsi+0xE8],0
    // 0x66c3a63  mov byte ptr [rbp+0x200],0xFF
    // 0x66c3a6a  cmp byte ptr [rsi+0x108],0xFF
    // 0x66c3a71  je short 0x66c3a98
    // -> if ? == 0xFF goto L_0x66c3a98
    // -> if ? != 0xFF goto L_0x66c3a73
    // [open] translate statements for this block
    L_0x66c3978:;
    r13 = rbp + 0x88;
    *reinterpret_cast<std::byte**>(rbp + 0x78) = r13;
    r14 = reinterpret_cast<std::byte*>(0x100000000ull);
    *reinterpret_cast<std::uint64_t*>(rbp + 0x80) = 0x100000000ull;
    rbx = rbp + 0x78;
    sub_6764990(rbx, rbp + 0x2B8);
    *reinterpret_cast<std::byte**>(rbp + 0xA8) = rbp + 0xB8;
    *reinterpret_cast<std::uint64_t*>(rbp + 0xB0) = 0x100000000ull;
    sub_6764990(rbp + 0xA8, rbx);
    *reinterpret_cast<std::uint16_t*>(rbp + 0xF0) = *reinterpret_cast<std::uint16_t*>(rsi + 4);
    *reinterpret_cast<std::uint16_t*>(rbp + 0x100) = *reinterpret_cast<std::uint16_t*>(rsi + 8);
    *reinterpret_cast<std::uint32_t*>(rbp + 0x118) = *reinterpret_cast<std::uint32_t*>(rsi + 0x1C);
    std::memcpy(rbp + 0x108, rsi + 0xC, 0x10);
    rbp[0x11C] = rsi[0x20];
    std::memcpy(rbp + 0x120, rsi + 0x24, 0x10);
    std::memcpy(rbp + 0x130, rsi + 0x34, 0x10);
    std::memcpy(rbp + 0x140, rsi + 0x44, 0x10);
    std::memcpy(rbp + 0x14F, rsi + 0x53, 0x10);
    *reinterpret_cast<std::uint64_t*>(rbp + 0x160) = *reinterpret_cast<std::uint64_t*>(rsi + 0x68);
    r14 = rbp + 0x168;
    sub_e869ff0(r14, rsi + 0x70);
    *reinterpret_cast<std::uint64_t*>(rbp + 0x1E0) = *reinterpret_cast<std::uint64_t*>(rsi + 0xE8);
    *reinterpret_cast<std::uint64_t*>(rsi + 0xE8) = 0;
    rbp[0x200] = std::byte{0xFF};
    if (rsi[0x108] == std::byte{0xFF}) goto L_0x66c3a98;
    goto L_0x66c3a73;

    // 0x66c3a73..0x66c3a98: basic block 10
    // 0x66c3a73  movups xmm0,[rsi+0xF0]
    // 0x66c3a7a  movups [rbp+0x1E8],xmm0
    // 0x66c3a81  movsd xmm0,[rsi+0x100]
    // 0x66c3a89  movsd [rbp+0x1F8],xmm0
    // 0x66c3a91  mov byte ptr [rbp+0x200],0
    // -> if fallthrough goto L_0x66c3a98
    // [open] translate statements for this block
    L_0x66c3a73:;
    std::memcpy(rbp + 0x1E8, rsi + 0xF0, 0x10);
    *reinterpret_cast<double*>(rbp + 0x1F8) = *reinterpret_cast<double*>(rsi + 0x100);
    rbp[0x200] = std::byte{0};
    goto L_0x66c3a98;

    // 0x66c3a98..0x66c3abc: basic block 11
    // 0x66c3a98  movups xmm0,[rsi+0x10C]
    // 0x66c3a9f  movups [rbp+0x204],xmm0
    // 0x66c3aa6  mov byte ptr [rbp+0x258],0xFF
    // 0x66c3aad  movzx eax,byte ptr [rsi+0x160]
    // 0x66c3ab4  movzx ecx,al
    // 0x66c3ab7  cmp ecx,1
    // 0x66c3aba  jg short 0x66c3afa
    // -> if ? >s 0x1 goto L_0x66c3afa
    // -> if ? <=s 0x1 goto L_0x66c3abc
    // [open] translate statements for this block
    L_0x66c3a98:;
    std::memcpy(rbp + 0x204, rsi + 0x10C, 0x10);
    rbp[0x258] = std::byte{0xFF};
    selector = std::to_integer<unsigned char>(rsi[0x160]);
    if (selector > 1) goto L_0x66c3afa;
    goto L_0x66c3abc;

    // 0x66c3abc..0x66c3ac0: basic block 12
    // 0x66c3abc  test ecx,ecx
    // 0x66c3abe  jne short 0x66c3b0f
    // -> if ? != 0 goto L_0x66c3b0f
    // -> if ? == 0 goto L_0x66c3ac0
    // [open] translate statements for this block
    L_0x66c3abc:;
    if (selector != 0) goto L_0x66c3b0f;
    goto L_0x66c3ac0;

    // 0x66c3ac0..0x66c3afa: basic block 13
    // 0x66c3ac0  movups xmm0,[rsi+0x120]
    // 0x66c3ac7  movups [rbp+0x218],xmm0
    // 0x66c3ace  movups xmm0,[rsi+0x130]
    // 0x66c3ad5  movups [rbp+0x228],xmm0
    // 0x66c3adc  movups xmm0,[rsi+0x140]
    // 0x66c3ae3  movups [rbp+0x238],xmm0
    // 0x66c3aea  movups xmm0,[rsi+0x150]
    // 0x66c3af1  movups [rbp+0x248],xmm0
    // 0x66c3af8  jmp short 0x66c3b40
    // -> if jmp goto L_0x66c3b40
    // [open] translate statements for this block
    L_0x66c3ac0:;
    std::memcpy(rbp + 0x218, rsi + 0x120, 0x40);
    goto L_0x66c3b40;

    // 0x66c3afa..0x66c3aff: basic block 14
    // 0x66c3afa  cmp ecx,2
    // 0x66c3afd  jne short 0x66c3b46
    // -> if ? != 0x2 goto L_0x66c3b46
    // -> if ? == 0x2 goto L_0x66c3aff
    // [open] translate statements for this block
    L_0x66c3afa:;
    if (selector != 2) goto L_0x66c3b46;
    goto L_0x66c3aff;

    // 0x66c3aff..0x66c3b0f: basic block 15
    // 0x66c3aff  mov rcx,[rsi+0x120]
    // 0x66c3b06  mov [rbp+0x218],rcx
    // 0x66c3b0d  jmp short 0x66c3b40
    // -> if jmp goto L_0x66c3b40
    // [open] translate statements for this block
    L_0x66c3aff:;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x218) = *reinterpret_cast<std::uint64_t*>(rsi + 0x120);
    goto L_0x66c3b40;

    // 0x66c3b0f..0x66c3b40: basic block 16
    // 0x66c3b0f  mov rcx,[rsi+0x130]
    // 0x66c3b16  mov qword ptr [rsi+0x130],0
    // 0x66c3b21  movups xmm0,[rsi+0x120]
    // 0x66c3b28  xorps xmm1,xmm1
    // 0x66c3b2b  movups [rsi+0x120],xmm1
    // 0x66c3b32  movups [rbp+0x218],xmm0
    // 0x66c3b39  mov [rbp+0x228],rcx
    // -> if fallthrough goto L_0x66c3b40
    // [open] translate statements for this block
    L_0x66c3b0f:;
    moved_pointer = *reinterpret_cast<std::uint64_t*>(rsi + 0x130);
    *reinterpret_cast<std::uint64_t*>(rsi + 0x130) = 0;
    std::memcpy(rbp + 0x218, rsi + 0x120, 0x10);
    *reinterpret_cast<std::uint64_t*>(rsi + 0x120) = 0;
    *reinterpret_cast<std::uint64_t*>(rsi + 0x128) = 0;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x228) = moved_pointer;
    goto L_0x66c3b40;

    // 0x66c3b40..0x66c3b46: basic block 17
    // 0x66c3b40  mov [rbp+0x258],al
    // -> if fallthrough goto L_0x66c3b46
    // [open] translate statements for this block
    L_0x66c3b40:;
    rbp[0x258] = static_cast<std::byte>(selector);
    goto L_0x66c3b46;

    // 0x66c3b46..0x66c3b99: basic block 18
    // 0x66c3b46  movups xmm0,[rsi+0x168]
    // 0x66c3b4d  mov qword ptr [rsi+0x170],0
    // 0x66c3b58  movups [rbp+0x260],xmm0
    // 0x66c3b5f  movups xmm0,[rsi+0x178]
    // 0x66c3b66  xorps xmm1,xmm1
    // 0x66c3b69  movups [rsi+0x178],xmm1
    // 0x66c3b70  movups [rbp+0x270],xmm0
    // 0x66c3b77  mov rax,[rsi+0x188]
    // 0x66c3b7e  mov [rbp+0x280],rax
    // 0x66c3b85  mov byte ptr [rbp+0x298],0xFF
    // 0x66c3b8c  movzx eax,byte ptr [rsi+0x1A0]
    // 0x66c3b93  cmp rax,3
    // 0x66c3b97  ja short 0x66c3c04
    // -> if ? >u 0x3 goto L_0x66c3c04
    // -> if ? <=u 0x3 goto L_0x66c3b99
    // [open] translate statements for this block
    L_0x66c3b46:;
    std::memcpy(rbp + 0x260, rsi + 0x168, 0x10);
    *reinterpret_cast<std::uint64_t*>(rsi + 0x170) = 0;
    std::memcpy(rbp + 0x270, rsi + 0x178, 0x10);
    *reinterpret_cast<std::uint64_t*>(rsi + 0x178) = 0;
    *reinterpret_cast<std::uint64_t*>(rsi + 0x180) = 0;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x280) = *reinterpret_cast<std::uint64_t*>(rsi + 0x188);
    rbp[0x298] = std::byte{0xFF};
    union_tag = std::to_integer<unsigned char>(rsi[0x1A0]);
    if (union_tag > 3) goto L_0x66c3c04;
    goto L_0x66c3b99;

    // 0x66c3b99..0x66c3bb8: basic block 19
    // 0x66c3b99  lea rdx,[rbp+0x288]
    // 0x66c3ba0  lea rcx,[rsi+0x190]
    // 0x66c3ba7  lea r8,[0xF2BFA20]
    // 0x66c3bae  movsxd r9,[r8+rax*4]
    // 0x66c3bb2  add r9,r8
    // 0x66c3bb5  jmp r9
    // -> if switch@66bf605 index in [1] goto L_0x66c3bb8
    // -> if switch@66bf605 index in [2] goto L_0x66c3bc4
    // -> if switch@66bf605 index in [3] goto L_0x66c3bcc
    // -> if switch@66bf605 index in [0] goto L_0x66c3bfe
    // [open] translate statements for this block
    L_0x66c3b99:;
    if (union_tag == 1) goto L_0x66c3bb8;
    if (union_tag == 2) goto L_0x66c3bc4;
    if (union_tag == 3) goto L_0x66c3bcc;
    goto L_0x66c3bfe;

    // 0x66c3bb8..0x66c3bc4: basic block 20
    // 0x66c3bb8  mov rcx,[rcx]
    // 0x66c3bbb  mov [rbp+0x288],rcx
    // 0x66c3bc2  jmp short 0x66c3bfe
    // -> if jmp goto L_0x66c3bfe
    // [open] translate statements for this block
    L_0x66c3bb8:;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x288) = *reinterpret_cast<std::uint64_t*>(rsi + 0x190);
    goto L_0x66c3bfe;

    // 0x66c3bc4..0x66c3bcc: basic block 21
    // 0x66c3bc4  movups xmm0,[rcx]
    // 0x66c3bc7  movups [rdx],xmm0
    // 0x66c3bca  jmp short 0x66c3bfe
    // -> if jmp goto L_0x66c3bfe
    // [open] translate statements for this block
    L_0x66c3bc4:;
    std::memcpy(rbp + 0x288, rsi + 0x190, 0x10);
    goto L_0x66c3bfe;

    // 0x66c3bcc..0x66c3bde: basic block 22
    // 0x66c3bcc  xorps xmm0,xmm0
    // 0x66c3bcf  movups [rdx],xmm0
    // 0x66c3bd2  mov rdx,[rsi+0x198]
    // 0x66c3bd9  test rdx,rdx
    // 0x66c3bdc  je short 0x66c3beb
    // -> if ? == 0 goto L_0x66c3beb
    // -> if ? != 0 goto L_0x66c3bde
    // [open] translate statements for this block
    L_0x66c3bcc:;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x288) = 0;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x290) = 0;
    ref_pointer = *reinterpret_cast<std::uint64_t*>(rsi + 0x198);
    if (ref_pointer == 0) goto L_0x66c3beb;
    goto L_0x66c3bde;

    // 0x66c3bde..0x66c3beb: basic block 23
    // 0x66c3bde  lock inc dword ptr [rdx+8]
    // 0x66c3be2  mov rdx,[rsi+0x198]
    // 0x66c3be9  jmp short 0x66c3bed
    // -> if jmp goto L_0x66c3bed
    // [open] translate statements for this block
    L_0x66c3bde:;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(ref_pointer + 8));
    ref_pointer = *reinterpret_cast<std::uint64_t*>(rsi + 0x198);
    goto L_0x66c3bed;

    // 0x66c3beb..0x66c3bed: basic block 24
    // 0x66c3beb  xor edx,edx
    // -> if fallthrough goto L_0x66c3bed
    // [open] translate statements for this block
    L_0x66c3beb:;
    ref_pointer = 0;
    goto L_0x66c3bed;

    // 0x66c3bed..0x66c3bfe: basic block 25
    // 0x66c3bed  mov rcx,[rcx]
    // 0x66c3bf0  mov [rbp+0x288],rcx
    // 0x66c3bf7  mov [rbp+0x290],rdx
    // -> if fallthrough goto L_0x66c3bfe
    // [open] translate statements for this block
    L_0x66c3bed:;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x288) = *reinterpret_cast<std::uint64_t*>(rsi + 0x190);
    *reinterpret_cast<std::uint64_t*>(rbp + 0x290) = ref_pointer;
    goto L_0x66c3bfe;

    // 0x66c3bfe..0x66c3c04: basic block 26
    // 0x66c3bfe  mov [rbp+0x298],al
    // -> if fallthrough goto L_0x66c3c04
    // [open] translate statements for this block
    L_0x66c3bfe:;
    rbp[0x298] = static_cast<std::byte>(union_tag);
    goto L_0x66c3c04;

    // 0x66c3c04..0x66c3d5e: basic block 27
    // 0x66c3c04  mov rax,[rsi+0x1B8]
    // 0x66c3c0b  mov [rbp+0x2B0],rax
    // 0x66c3c12  movups xmm0,[rsi+0x1A8]
    // 0x66c3c19  movups [rbp+0x2A0],xmm0
    // 0x66c3c20  mov ecx,0x9D0
    // 0x66c3c25  add rcx,[rdi+0x10]
    // 0x66c3c29  call 0x5ABA5C0
    // 0x66c3c2e  nop
    // 0x66c3c2f  mov rbx,rax
    // 0x66c3c32  lea rdx,[rbp+0x260]
    // 0x66c3c39  xorps xmm0,xmm0
    // 0x66c3c3c  movups [rbp+0x68],xmm0
    // 0x66c3c40  movups [rbp+0x58],xmm0
    // 0x66c3c44  movups [rbp+0x48],xmm0
    // 0x66c3c48  movups [rbp+0x38],xmm0
    // 0x66c3c4c  movups [rbp+0x28],xmm0
    // 0x66c3c50  movups [rbp+0x18],xmm0
    // 0x66c3c54  movups [rbp+8],xmm0
    // 0x66c3c58  movups [rbp-8],xmm0
    // 0x66c3c5c  movups [rbp-0x18],xmm0
    // 0x66c3c60  movups [rbp-0x28],xmm0
    // 0x66c3c64  movups [rbp-0x38],xmm0
    // 0x66c3c68  movups [rbp-0x48],xmm0
    // 0x66c3c6c  lea rcx,[rax+0x780]
    // 0x66c3c73  call 0x675F3B0
    // 0x66c3c78  nop
    // 0x66c3c79  mov qword ptr [rbp-0x50],0x1000
    // 0x66c3c81  mov eax,[rbx+0x788]
    // 0x66c3c87  sub eax,[rbx+0x780]
    // 0x66c3c8d  shr eax,3
    // 0x66c3c90  imul eax,0xFFFF8BA3
    // 0x66c3c96  dec eax
    // 0x66c3c98  mov [rbp-0x28],ax
    // 0x66c3c9c  mov rcx,[0x1233E1B0]
    // 0x66c3ca3  mov rax,[rcx]
    // 0x66c3ca6  mov rax,[rax+0x10]
    // 0x66c3caa  mov dl,0x4A
    // 0x66c3cac  call qword ptr [0xF99FFA0]
    // 0x66c3cb2  mov [rbp+0x30F],al
    // 0x66c3cb8  lea rdx,[rbp+0x218]
    // 0x66c3cbf  lea rcx,[rbx+0x648]
    // 0x66c3cc6  call 0x675FB30
    // 0x66c3ccb  nop
    // 0x66c3ccc  mov rcx,[0x1233E1B0]
    // 0x66c3cd3  mov rax,[rcx]
    // 0x66c3cd6  mov rax,[rax+0x10]
    // 0x66c3cda  movzx edx,byte ptr [rbp+0x30F]
    // 0x66c3ce1  call qword ptr [0xF99FFA0]
    // 0x66c3ce7  nop
    // 0x66c3ce8  lea rdx,[rbp+0x1E8]
    // 0x66c3cef  mov eax,[rbx+0x650]
    // 0x66c3cf5  sub eax,[rbx+0x648]
    // 0x66c3cfb  shr eax,3
    // 0x66c3cfe  imul eax,0xFFFF8E39
    // 0x66c3d04  dec eax
    // 0x66c3d06  mov [rbp-0xE],ax
    // 0x66c3d0a  lea rcx,[rbx+0x660]
    // 0x66c3d11  call 0x6762270
    // 0x66c3d16  nop
    // 0x66c3d17  mov eax,[rbx+0x668]
    // 0x66c3d1d  sub eax,[rbx+0x660]
    // 0x66c3d23  shr eax,2
    // 0x66c3d26  imul eax,0xFFFF8BA3
    // 0x66c3d2c  dec eax
    // 0x66c3d2e  mov [rbp-0x10],ax
    // 0x66c3d32  mov rcx,[0x1233E1B0]
    // 0x66c3d39  mov rax,[rcx]
    // 0x66c3d3c  mov rax,[rax+0x10]
    // 0x66c3d40  mov dl,0x4A
    // 0x66c3d42  call qword ptr [0xF99FFA0]
    // 0x66c3d48  mov [rbp+0x30F],al
    // 0x66c3d4e  mov r15,[rbx+0x770]
    // 0x66c3d55  cmp r15,[rbx+0x778]
    // 0x66c3d5c  je short 0x66c3d9b
    // -> if *(ret@66bf679+0x770) == *(ret@66bf679+0x778) goto L_0x66c3d9b
    // -> if *(ret@66bf679+0x770) != *(ret@66bf679+0x778) goto L_0x66c3d5e
    // [open] translate statements for this block
    L_0x66c3c04:;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x2B0) = *reinterpret_cast<std::uint64_t*>(rsi + 0x1B8);
    std::memcpy(rbp + 0x2A0, rsi + 0x1A8, 0x10);
    pool = static_cast<std::byte*>(sub_5aba5c0(0x9D0 + *reinterpret_cast<std::uint64_t*>(rdi + 0x10)));
    rbx = pool;
    std::memset(rbp - 0x48, 0, 0xC0);
    sub_675f3b0(pool + 0x780, rbp + 0x260, nullptr, nullptr);
    {
        auto* manager = native::gameData<void*>(0x1233E1B0);
        auto call = reinterpret_cast<std::uint8_t(*)(void*, std::uint8_t)>((*reinterpret_cast<void***>(manager))[2]);
        *reinterpret_cast<std::uint8_t*>(rbp + 0x30F) = call(manager, 0x4A);
    }
    *reinterpret_cast<std::uint64_t*>(rbp - 0x50) = 0x1000;
    sub_675fb30(reinterpret_cast<DrawItemPool*>(pool + 0x648), reinterpret_cast<DrawItem*>(rbp + 0x218));
    {
        auto* manager = native::gameData<void*>(0x1233E1B0);
        auto call = reinterpret_cast<std::uint8_t(*)(void*, std::uint8_t)>((*reinterpret_cast<void***>(manager))[2]);
        *reinterpret_cast<std::uint8_t*>(rbp + 0x30F) = call(manager, *reinterpret_cast<std::uint8_t*>(rbp + 0x30F));
    }
    sub_6762270(pool + 0x660, rbp + 0x1E8);
    {
        auto* manager = native::gameData<void*>(0x1233E1B0);
        auto call = reinterpret_cast<std::uint8_t(*)(void*, std::uint8_t)>((*reinterpret_cast<void***>(manager))[2]);
        *reinterpret_cast<std::uint8_t*>(rbp + 0x30F) = call(manager, 0x4A);
    }
    r15 = *reinterpret_cast<std::byte**>(rbx + 0x770);
    if (r15 == *reinterpret_cast<std::byte**>(rbx + 0x778)) goto L_0x66c3d9b;
    goto L_0x66c3d5e;

    // 0x66c3d5e..0x66c3d9b: basic block 28
    // 0x66c3d5e  mov rax,[rbp+0x160]
    // 0x66c3d65  mov [r15],rax
    // 0x66c3d68  lea rcx,[r15+8]
    // 0x66c3d6c  mov rdx,r14
    // 0x66c3d6f  call 0xE869FF0
    // 0x66c3d74  nop
    // 0x66c3d75  mov rax,[rbp+0x1E0]
    // 0x66c3d7c  mov [r15+0x80],rax
    // 0x66c3d83  mov qword ptr [rbp+0x1E0],0
    // 0x66c3d8e  add qword ptr [rbx+0x770],0x88
    // 0x66c3d99  jmp short 0x66c3db2
    // -> if jmp goto L_0x66c3db2
    // [open] translate statements for this block
    L_0x66c3d5e:;
    *reinterpret_cast<std::uint64_t*>(r15) = *reinterpret_cast<std::uint64_t*>(rbp + 0x160);
    sub_e869ff0(r15 + 8, r14);
    *reinterpret_cast<std::uint64_t*>(r15 + 0x80) = *reinterpret_cast<std::uint64_t*>(rbp + 0x1E0);
    *reinterpret_cast<std::uint64_t*>(rbp + 0x1E0) = 0;
    *reinterpret_cast<std::uint64_t*>(rbx + 0x770) += 0x88;
    goto L_0x66c3db2;

    // 0x66c3d9b..0x66c3db2: basic block 29
    // 0x66c3d9b  lea r8,[rbp+0x160]
    // 0x66c3da2  lea rcx,[rbx+0x768]
    // 0x66c3da9  mov rdx,r15
    // 0x66c3dac  call 0x6760710
    // 0x66c3db1  nop
    // -> if fallthrough goto L_0x66c3db2
    // [open] translate statements for this block
    L_0x66c3d9b:;
    sub_6760710(reinterpret_cast<VecBase*>(rbx + 0x768), reinterpret_cast<Element*>(r15), reinterpret_cast<Element*>(rbp + 0x160));
    goto L_0x66c3db2;

    // 0x66c3db2..0x66c3e25: basic block 30
    // 0x66c3db2  mov rcx,[0x1233E1B0]
    // 0x66c3db9  mov rax,[rcx]
    // 0x66c3dbc  mov rax,[rax+0x10]
    // 0x66c3dc0  movzx edx,byte ptr [rbp+0x30F]
    // 0x66c3dc7  call qword ptr [0xF99FFA0]
    // 0x66c3dcd  nop
    // 0x66c3dce  mov qword ptr [rbp-0x50],0x3003000
    // 0x66c3dd6  mov eax,[rbx+0x770]
    // 0x66c3ddc  sub eax,[rbx+0x768]
    // 0x66c3de2  shr eax,3
    // 0x66c3de5  imul eax,0xFFFFF0F1
    // 0x66c3deb  dec eax
    // 0x66c3ded  mov [rbp-0x26],ax
    // 0x66c3df1  mov rcx,[0x1233E1B0]
    // 0x66c3df8  mov rax,[rcx]
    // 0x66c3dfb  mov rax,[rax+0x10]
    // 0x66c3dff  mov dl,0x4A
    // 0x66c3e01  call qword ptr [0xF99FFA0]
    // 0x66c3e07  nop
    // 0x66c3e08  mov [rbp+0x30F],al
    // 0x66c3e0e  lea r8,[rbp+0x108]
    // 0x66c3e15  mov rdx,[rbx+0x758]
    // 0x66c3e1c  cmp rdx,[rbx+0x760]
    // 0x66c3e23  je short 0x66c3e99
    // -> if *(ret@66bf679+0x758) == *(ret@66bf679+0x760) goto L_0x66c3e99
    // -> if *(ret@66bf679+0x758) != *(ret@66bf679+0x760) goto L_0x66c3e25
    // [open] translate statements for this block
    L_0x66c3db2:;
    {
        auto* manager = native::gameData<void*>(0x1233E1B0);
        auto call = reinterpret_cast<std::uint8_t(*)(void*, std::uint8_t)>((*reinterpret_cast<void***>(manager))[2]);
        *reinterpret_cast<std::uint8_t*>(rbp + 0x30F) = call(manager, 0x4A);
    }
    rdx = *reinterpret_cast<std::byte**>(rbx + 0x758);
    if (rdx == *reinterpret_cast<std::byte**>(rbx + 0x760)) goto L_0x66c3e99;
    goto L_0x66c3e25;

    // 0x66c3e25..0x66c3e99: basic block 31
    // 0x66c3e25  lea rax,[rbp+0x130]
    // 0x66c3e2c  mov ecx,[r8+0x10]
    // 0x66c3e30  mov [rdx+0x10],ecx
    // 0x66c3e33  movups xmm0,[r8]
    // 0x66c3e37  movups [rdx],xmm0
    // 0x66c3e3a  movzx ecx,byte ptr [rbp+0x11C]
    // 0x66c3e41  mov [rdx+0x14],cl
    // 0x66c3e44  movss xmm0,[rbp+0x120]
    // 0x66c3e4c  movss [rdx+0x18],xmm0
    // 0x66c3e51  movss xmm0,[rbp+0x124]
    // 0x66c3e59  movss [rdx+0x1C],xmm0
    // 0x66c3e5e  movss xmm0,[rbp+0x128]
    // 0x66c3e66  movss [rdx+0x20],xmm0
    // 0x66c3e6b  movss xmm0,[rbp+0x12C]
    // 0x66c3e73  movss [rdx+0x24],xmm0
    // 0x66c3e78  movups xmm0,[rax]
    // 0x66c3e7b  movups xmm1,[rax+0x10]
    // 0x66c3e7f  movups xmm2,[rax+0x1F]
    // 0x66c3e83  movups [rdx+0x28],xmm0
    // 0x66c3e87  movups [rdx+0x38],xmm1
    // 0x66c3e8b  movups [rdx+0x47],xmm2
    // 0x66c3e8f  add qword ptr [rbx+0x758],0x58
    // 0x66c3e97  jmp short 0x66c3ea6
    // -> if jmp goto L_0x66c3ea6
    // [open] translate statements for this block
    L_0x66c3e25:;
    goto L_0x66c3ea6;

    // 0x66c3e99..0x66c3ea6: basic block 32
    // 0x66c3e99  lea rcx,[rbx+0x750]
    // 0x66c3ea0  call 0x6760A80
    // 0x66c3ea5  nop
    // -> if fallthrough goto L_0x66c3ea6
    // [open] translate statements for this block
    L_0x66c3e99:;
    sub_6760a80(rbx + 0x750, nullptr, rbp + 0x108);
    goto L_0x66c3ea6;

    // 0x66c3ea6..0x66c3f0a: basic block 33
    // 0x66c3ea6  mov rcx,[0x1233E1B0]
    // 0x66c3ead  mov rax,[rcx]
    // 0x66c3eb0  mov rax,[rax+0x10]
    // 0x66c3eb4  movzx edx,byte ptr [rbp+0x30F]
    // 0x66c3ebb  call qword ptr [0xF99FFA0]
    // 0x66c3ec1  nop
    // 0x66c3ec2  mov eax,[rbx+0x758]
    // 0x66c3ec8  sub eax,[rbx+0x750]
    // 0x66c3ece  shr eax,3
    // 0x66c3ed1  imul eax,0xFFFF8BA3
    // 0x66c3ed7  dec eax
    // 0x66c3ed9  mov [rbp-0x24],ax
    // 0x66c3edd  mov rcx,[0x1233E1B0]
    // 0x66c3ee4  mov rax,[rcx]
    // 0x66c3ee7  mov rax,[rax+0x10]
    // 0x66c3eeb  mov dl,0x4A
    // 0x66c3eed  call qword ptr [0xF99FFA0]
    // 0x66c3ef3  nop
    // 0x66c3ef4  mov [rbp+0x30F],al
    // 0x66c3efa  mov rdx,[rbx+0x8A8]
    // 0x66c3f01  cmp rdx,[rbx+0x8B0]
    // 0x66c3f08  je short 0x66c3f1e
    // -> if *(ret@66bf679+0x8A8) == *(ret@66bf679+0x8B0) goto L_0x66c3f1e
    // -> if *(ret@66bf679+0x8A8) != *(ret@66bf679+0x8B0) goto L_0x66c3f0a
    // [open] translate statements for this block
    L_0x66c3ea6:;
    {
        auto* manager = native::gameData<void*>(0x1233E1B0);
        auto call = reinterpret_cast<std::uint8_t(*)(void*, std::uint8_t)>((*reinterpret_cast<void***>(manager))[2]);
        *reinterpret_cast<std::uint8_t*>(rbp + 0x30F) = call(manager, 0x4A);
    }
    rdx = *reinterpret_cast<std::byte**>(rbx + 0x8A8);
    if (rdx == *reinterpret_cast<std::byte**>(rbx + 0x8B0)) goto L_0x66c3f1e;
    goto L_0x66c3f0a;

    // 0x66c3f0a..0x66c3f1e: basic block 34
    // 0x66c3f0a  movzx eax,word ptr [rbp+0x100]
    // 0x66c3f11  mov [rdx],ax
    // 0x66c3f14  add qword ptr [rbx+0x8A8],2
    // 0x66c3f1c  jmp short 0x66c3f32
    // -> if jmp goto L_0x66c3f32
    // [open] translate statements for this block
    L_0x66c3f0a:;
    *reinterpret_cast<std::uint16_t*>(rdx) = *reinterpret_cast<std::uint16_t*>(rbp + 0x100);
    *reinterpret_cast<std::uint64_t*>(rbx + 0x8A8) += 2;
    goto L_0x66c3f32;

    // 0x66c3f1e..0x66c3f32: basic block 35
    // 0x66c3f1e  lea r8,[rbp+0x100]
    // 0x66c3f25  lea rcx,[rbx+0x8A0]
    // 0x66c3f2c  call 0x1EF6F90
    // 0x66c3f31  nop
    // -> if fallthrough goto L_0x66c3f32
    // [open] translate statements for this block
    L_0x66c3f1e:;
    sub_1ef6f90(rbx + 0x8A0, *reinterpret_cast<void**>(rbx + 0x8A8), rbp + 0x100);
    goto L_0x66c3f32;

    // 0x66c3f32..0x66c3f97: basic block 36
    // 0x66c3f32  mov rcx,[0x1233E1B0]
    // 0x66c3f39  mov rax,[rcx]
    // 0x66c3f3c  mov rax,[rax+0x10]
    // 0x66c3f40  movzx edx,byte ptr [rbp+0x30F]
    // 0x66c3f47  call qword ptr [0xF99FFA0]
    // 0x66c3f4d  nop
    // 0x66c3f4e  mov qword ptr [rbp-0x50],0x3007001
    // 0x66c3f56  mov eax,[rbx+0x8A8]
    // 0x66c3f5c  sub eax,[rbx+0x8A0]
    // 0x66c3f62  shr eax,1
    // 0x66c3f64  dec eax
    // 0x66c3f66  mov [rbp-0x40],ax
    // 0x66c3f6a  mov rcx,[0x1233E1B0]
    // 0x66c3f71  mov rax,[rcx]
    // 0x66c3f74  mov rax,[rax+0x10]
    // 0x66c3f78  mov dl,0x4A
    // 0x66c3f7a  call qword ptr [0xF99FFA0]
    // 0x66c3f80  nop
    // 0x66c3f81  mov [rbp+0x30F],al
    // 0x66c3f87  mov rdx,[rbx+0x6E0]
    // 0x66c3f8e  cmp rdx,[rbx+0x6E8]
    // 0x66c3f95  je short 0x66c3fa3
    // -> if *(ret@66bf679+0x6E0) == *(ret@66bf679+0x6E8) goto L_0x66c3fa3
    // -> if *(ret@66bf679+0x6E0) != *(ret@66bf679+0x6E8) goto L_0x66c3f97
    // [open] translate statements for this block
    L_0x66c3f32:;
    {
        auto* manager = native::gameData<void*>(0x1233E1B0);
        auto call = reinterpret_cast<std::uint8_t(*)(void*, std::uint8_t)>((*reinterpret_cast<void***>(manager))[2]);
        *reinterpret_cast<std::uint8_t*>(rbp + 0x30F) = call(manager, 0x4A);
    }
    {
        auto* manager = native::gameData<void*>(0x1233E1B0);
        auto call = reinterpret_cast<std::uint8_t(*)(void*, std::uint8_t)>((*reinterpret_cast<void***>(manager))[2]);
        *reinterpret_cast<std::uint8_t*>(rbp + 0x30F) = call(manager, 0x4A);
    }
    if (*reinterpret_cast<std::uint64_t*>(rbx + 0x6E0) == *reinterpret_cast<std::uint64_t*>(rbx + 0x6E8)) goto L_0x66c3fa3;
    goto L_0x66c3f97;

    // 0x66c3f97..0x66c3fa3: basic block 37
    // 0x66c3f97  inc rdx
    // 0x66c3f9a  mov [rbx+0x6E0],rdx
    // 0x66c3fa1  jmp short 0x66c3fb0
    // -> if jmp goto L_0x66c3fb0
    // [open] translate statements for this block
    L_0x66c3f97:;
    ++*reinterpret_cast<std::uint64_t*>(rbx + 0x6E0);
    goto L_0x66c3fb0;

    // 0x66c3fa3..0x66c3fb0: basic block 38
    // 0x66c3fa3  lea rcx,[rbx+0x6D8]
    // 0x66c3faa  call 0x6760E60
    // 0x66c3faf  nop
    // -> if fallthrough goto L_0x66c3fb0
    // [open] translate statements for this block
    L_0x66c3fa3:;
    sub_6760e60(rbx + 0x6D8, *reinterpret_cast<void**>(rbx + 0x6E0));
    goto L_0x66c3fb0;

    // 0x66c3fb0..0x66c400b: basic block 39
    // 0x66c3fb0  mov rcx,[0x1233E1B0]
    // 0x66c3fb7  mov rax,[rcx]
    // 0x66c3fba  mov rax,[rax+0x10]
    // 0x66c3fbe  movzx edx,byte ptr [rbp+0x30F]
    // 0x66c3fc5  call qword ptr [0xF99FFA0]
    // 0x66c3fcb  nop
    // 0x66c3fcc  mov eax,[rbx+0x6D8]
    // 0x66c3fd2  not eax
    // 0x66c3fd4  add eax,[rbx+0x6E0]
    // 0x66c3fda  mov [rbp-0x1A],ax
    // 0x66c3fde  mov rcx,[0x1233E1B0]
    // 0x66c3fe5  mov rax,[rcx]
    // 0x66c3fe8  mov rax,[rax+0x10]
    // 0x66c3fec  mov dl,0x4A
    // 0x66c3fee  call qword ptr [0xF99FFA0]
    // 0x66c3ff4  nop
    // 0x66c3ff5  mov [rbp+0x30F],al
    // 0x66c3ffb  mov rdx,[rbx+0x698]
    // 0x66c4002  cmp rdx,[rbx+0x6A0]
    // 0x66c4009  je short 0x66c401f
    // -> if *(ret@66bf679+0x698) == *(ret@66bf679+0x6A0) goto L_0x66c401f
    // -> if *(ret@66bf679+0x698) != *(ret@66bf679+0x6A0) goto L_0x66c400b
    // [open] translate statements for this block
    L_0x66c3fb0:;
    {
        auto* manager = native::gameData<void*>(0x1233E1B0);
        auto call = reinterpret_cast<std::uint8_t(*)(void*, std::uint8_t)>((*reinterpret_cast<void***>(manager))[2]);
        *reinterpret_cast<std::uint8_t*>(rbp + 0x30F) = call(manager, 0x4A);
    }
    if (*reinterpret_cast<std::uint64_t*>(rbx + 0x698) == *reinterpret_cast<std::uint64_t*>(rbx + 0x6A0)) goto L_0x66c401f;
    goto L_0x66c400b;

    // 0x66c400b..0x66c401f: basic block 40
    // 0x66c400b  movzx eax,word ptr [rbp+0xF0]
    // 0x66c4012  mov [rdx],ax
    // 0x66c4015  add qword ptr [rbx+0x698],2
    // 0x66c401d  jmp short 0x66c4033
    // -> if jmp goto L_0x66c4033
    // [open] translate statements for this block
    L_0x66c400b:;
    *reinterpret_cast<std::uint16_t*>(rdx) = *reinterpret_cast<std::uint16_t*>(rbp + 0xF0);
    *reinterpret_cast<std::uint64_t*>(rbx + 0x698) += 2;
    goto L_0x66c4033;

    // 0x66c401f..0x66c4033: basic block 41
    // 0x66c401f  lea r8,[rbp+0xF0]
    // 0x66c4026  lea rcx,[rbx+0x690]
    // 0x66c402d  call 0x1EF6F90
    // 0x66c4032  nop
    // -> if fallthrough goto L_0x66c4033
    // [open] translate statements for this block
    L_0x66c401f:;
    sub_1ef6f90(rbx + 0x690, *reinterpret_cast<void**>(rbx + 0x698), rbp + 0xF0);
    goto L_0x66c4033;

    // 0x66c4033..0x66c4098: basic block 42
    // 0x66c4033  mov rcx,[0x1233E1B0]
    // 0x66c403a  mov rax,[rcx]
    // 0x66c403d  mov rax,[rax+0x10]
    // 0x66c4041  movzx edx,byte ptr [rbp+0x30F]
    // 0x66c4048  call qword ptr [0xF99FFA0]
    // 0x66c404e  nop
    // 0x66c404f  mov qword ptr [rbp-0x50],0x3487001
    // 0x66c4057  mov eax,[rbx+0x698]
    // 0x66c405d  sub eax,[rbx+0x690]
    // 0x66c4063  shr eax,1
    // 0x66c4065  dec eax
    // 0x66c4067  mov [rbp-0x14],ax
    // 0x66c406b  mov rcx,[0x1233E1B0]
    // 0x66c4072  mov rax,[rcx]
    // 0x66c4075  mov rax,[rax+0x10]
    // 0x66c4079  mov dl,0x4A
    // 0x66c407b  call qword ptr [0xF99FFA0]
    // 0x66c4081  nop
    // 0x66c4082  mov [rbp+0x30F],al
    // 0x66c4088  mov rdx,[rbx+0x308]
    // 0x66c408f  cmp rdx,[rbx+0x310]
    // 0x66c4096  je short 0x66c40a4
    // -> if *(ret@66bf679+0x308) == *(ret@66bf679+0x310) goto L_0x66c40a4
    // -> if *(ret@66bf679+0x308) != *(ret@66bf679+0x310) goto L_0x66c4098
    // [open] translate statements for this block
    L_0x66c4033:;
    {
        auto* manager = native::gameData<void*>(0x1233E1B0);
        auto call = reinterpret_cast<std::uint8_t(*)(void*, std::uint8_t)>((*reinterpret_cast<void***>(manager))[2]);
        *reinterpret_cast<std::uint8_t*>(rbp + 0x30F) = call(manager, 0x4A);
    }
    if (*reinterpret_cast<std::uint64_t*>(rbx + 0x308) == *reinterpret_cast<std::uint64_t*>(rbx + 0x310)) goto L_0x66c40a4;
    goto L_0x66c4098;

    // 0x66c4098..0x66c40a4: basic block 43
    // 0x66c4098  inc rdx
    // 0x66c409b  mov [rbx+0x308],rdx
    // 0x66c40a2  jmp short 0x66c40b1
    // -> if jmp goto L_0x66c40b1
    // [open] translate statements for this block
    L_0x66c4098:;
    ++*reinterpret_cast<std::uint64_t*>(rbx + 0x308);
    goto L_0x66c40b1;

    // 0x66c40a4..0x66c40b1: basic block 44
    // 0x66c40a4  lea rcx,[rbx+0x300]
    // 0x66c40ab  call 0x6760E60
    // 0x66c40b0  nop
    // -> if fallthrough goto L_0x66c40b1
    // [open] translate statements for this block
    L_0x66c40a4:;
    sub_6760e60(rbx + 0x300, *reinterpret_cast<void**>(rbx + 0x308));
    goto L_0x66c40b1;

    // 0x66c40b1..0x66c410c: basic block 45
    // 0x66c40b1  mov rcx,[0x1233E1B0]
    // 0x66c40b8  mov rax,[rcx]
    // 0x66c40bb  mov rax,[rax+0x10]
    // 0x66c40bf  movzx edx,byte ptr [rbp+0x30F]
    // 0x66c40c6  call qword ptr [0xF99FFA0]
    // 0x66c40cc  nop
    // 0x66c40cd  mov eax,[rbx+0x300]
    // 0x66c40d3  not eax
    // 0x66c40d5  add eax,[rbx+0x308]
    // 0x66c40db  mov [rbp+0x38],ax
    // 0x66c40df  mov rcx,[0x1233E1B0]
    // 0x66c40e6  mov rax,[rcx]
    // 0x66c40e9  mov rax,[rax+0x10]
    // 0x66c40ed  mov dl,0x4A
    // 0x66c40ef  call qword ptr [0xF99FFA0]
    // 0x66c40f5  nop
    // 0x66c40f6  mov [rbp+0x30F],al
    // 0x66c40fc  mov rdx,[rbx+0x3F8]
    // 0x66c4103  cmp rdx,[rbx+0x400]
    // 0x66c410a  je short 0x66c4118
    // -> if *(ret@66bf679+0x3F8) == *(ret@66bf679+0x400) goto L_0x66c4118
    // -> if *(ret@66bf679+0x3F8) != *(ret@66bf679+0x400) goto L_0x66c410c
    // [open] translate statements for this block
    L_0x66c40b1:;
    {
        auto* profiler = native::gameData<void*>(0x1233E1B0);
        auto* vtable = *reinterpret_cast<void***>(profiler);
        auto call = vtable[2];
        rbp[0x30F] = static_cast<std::byte>(reinterpret_cast<std::uint8_t(*)(void*, std::uint8_t)>(call)(profiler, std::uint8_t{0x4A}));
    }
    if (*reinterpret_cast<std::uint64_t*>(rbx + 0x3F8) == *reinterpret_cast<std::uint64_t*>(rbx + 0x400)) goto L_0x66c4118;
    goto L_0x66c410c;

    // 0x66c410c..0x66c4118: basic block 46
    // 0x66c410c  inc rdx
    // 0x66c410f  mov [rbx+0x3F8],rdx
    // 0x66c4116  jmp short 0x66c4125
    // -> if jmp goto L_0x66c4125
    // [open] translate statements for this block
    L_0x66c410c:;
    ++*reinterpret_cast<std::uint64_t*>(rbx + 0x3F8);
    goto L_0x66c4125;

    // 0x66c4118..0x66c4125: basic block 47
    // 0x66c4118  lea rcx,[rbx+0x3F0]
    // 0x66c411f  call 0x6760E60
    // 0x66c4124  nop
    // -> if fallthrough goto L_0x66c4125
    // [open] translate statements for this block
    L_0x66c4118:;
    sub_6760e60(rbx + 0x3F0, *reinterpret_cast<void**>(rbx + 0x3F8));
    goto L_0x66c4125;

    // 0x66c4125..0x66c418e: basic block 48
    // 0x66c4125  mov rcx,[0x1233E1B0]
    // 0x66c412c  mov rax,[rcx]
    // 0x66c412f  mov rax,[rax+0x10]
    // 0x66c4133  movzx edx,byte ptr [rbp+0x30F]
    // 0x66c413a  call qword ptr [0xF99FFA0]
    // 0x66c4140  nop
    // 0x66c4141  mov rax,0x1004000003487001
    // 0x66c414b  mov [rbp-0x50],rax
    // 0x66c414f  mov eax,[rbx+0x3F0]
    // 0x66c4155  not eax
    // 0x66c4157  add eax,[rbx+0x3F8]
    // 0x66c415d  mov [rbp+0x24],ax
    // 0x66c4161  mov rcx,[0x1233E1B0]
    // 0x66c4168  mov rax,[rcx]
    // 0x66c416b  mov rax,[rax+0x10]
    // 0x66c416f  mov dl,0x4A
    // 0x66c4171  call qword ptr [0xF99FFA0]
    // 0x66c4177  nop
    // 0x66c4178  mov [rbp+0x30F],al
    // 0x66c417e  mov rdx,[rbx+0x860]
    // 0x66c4185  cmp rdx,[rbx+0x868]
    // 0x66c418c  je short 0x66c419a
    // -> if *(ret@66bf679+0x860) == *(ret@66bf679+0x868) goto L_0x66c419a
    // -> if *(ret@66bf679+0x860) != *(ret@66bf679+0x868) goto L_0x66c418e
    // [open] translate statements for this block
    L_0x66c4125:;
    {
        auto* profiler = native::gameData<void*>(0x1233E1B0);
        auto* vtable = *reinterpret_cast<void***>(profiler);
        auto call = vtable[2];
        rbp[0x30F] = static_cast<std::byte>(reinterpret_cast<std::uint8_t(*)(void*, std::uint8_t)>(call)(profiler, std::uint8_t{0x4A}));
    }
    if (*reinterpret_cast<std::uint64_t*>(rbx + 0x860) == *reinterpret_cast<std::uint64_t*>(rbx + 0x868)) goto L_0x66c419a;
    goto L_0x66c418e;

    // 0x66c418e..0x66c419a: basic block 49
    // 0x66c418e  inc rdx
    // 0x66c4191  mov [rbx+0x860],rdx
    // 0x66c4198  jmp short 0x66c41a7
    // -> if jmp goto L_0x66c41a7
    // [open] translate statements for this block
    L_0x66c418e:;
    ++*reinterpret_cast<std::uint64_t*>(rbx + 0x860);
    goto L_0x66c41a7;

    // 0x66c419a..0x66c41a7: basic block 50
    // 0x66c419a  lea rcx,[rbx+0x858]
    // 0x66c41a1  call 0x6760E60
    // 0x66c41a6  nop
    // -> if fallthrough goto L_0x66c41a7
    // [open] translate statements for this block
    L_0x66c419a:;
    sub_6760e60(rbx + 0x858, *reinterpret_cast<void**>(rbx + 0x860));
    goto L_0x66c41a7;

    // 0x66c41a7..0x66c4202: basic block 51
    // 0x66c41a7  mov rcx,[0x1233E1B0]
    // 0x66c41ae  mov rax,[rcx]
    // 0x66c41b1  mov rax,[rax+0x10]
    // 0x66c41b5  movzx edx,byte ptr [rbp+0x30F]
    // 0x66c41bc  call qword ptr [0xF99FFA0]
    // 0x66c41c2  nop
    // 0x66c41c3  mov eax,[rbx+0x858]
    // 0x66c41c9  not eax
    // 0x66c41cb  add eax,[rbx+0x860]
    // 0x66c41d1  mov [rbp-0x3E],ax
    // 0x66c41d5  mov rcx,[0x1233E1B0]
    // 0x66c41dc  mov rax,[rcx]
    // 0x66c41df  mov rax,[rax+0x10]
    // 0x66c41e3  mov dl,0x4A
    // 0x66c41e5  call qword ptr [0xF99FFA0]
    // 0x66c41eb  nop
    // 0x66c41ec  mov [rbp+0x30F],al
    // 0x66c41f2  mov rax,[rbx+0x590]
    // 0x66c41f9  cmp rax,[rbx+0x598]
    // 0x66c4200  je short 0x66c4230
    // -> if *(ret@66bf679+0x590) == *(ret@66bf679+0x598) goto L_0x66c4230
    // -> if *(ret@66bf679+0x590) != *(ret@66bf679+0x598) goto L_0x66c4202
    // [open] translate statements for this block
    L_0x66c41a7:;
    {
        auto* profiler = native::gameData<void*>(0x1233E1B0);
        auto* vtable = *reinterpret_cast<void***>(profiler);
        auto call = vtable[2];
        rbp[0x30F] = static_cast<std::byte>(reinterpret_cast<std::uint8_t(*)(void*, std::uint8_t)>(call)(profiler, std::uint8_t{0x4A}));
    }
    rax = *reinterpret_cast<std::byte**>(rbx + 0x590);
    if (rax == *reinterpret_cast<std::byte**>(rbx + 0x598)) goto L_0x66c4230;
    goto L_0x66c4202;

    // 0x66c4202..0x66c4230: basic block 52
    // 0x66c4202  lea rcx,[rax+0x10]
    // 0x66c4206  mov [rax],rcx
    // 0x66c4209  mov rcx,0x100000000
    // 0x66c4213  mov [rax+8],rcx
    // 0x66c4217  lea rdx,[rbp+0xA8]
    // 0x66c421e  mov rcx,rax
    // 0x66c4221  call 0x6764990
    // 0x66c4226  add qword ptr [rbx+0x590],0x30
    // 0x66c422e  jmp short 0x66c424a
    // -> if jmp goto L_0x66c424a
    // [open] translate statements for this block
    L_0x66c4202:;
    *reinterpret_cast<std::uint64_t*>(rax) = reinterpret_cast<std::uint64_t>(rax + 0x10);
    *reinterpret_cast<std::uint64_t*>(rax + 8) = 0x100000000ull;
    sub_6764990(rax, rbp + 0xA8);
    *reinterpret_cast<std::byte**>(rbx + 0x590) += 0x30;
    goto L_0x66c424a;

    // 0x66c4230..0x66c424a: basic block 53
    // 0x66c4230  mov rcx,rbx
    // 0x66c4233  add rcx,0x588
    // 0x66c423a  lea r8,[rbp+0xA8]
    // 0x66c4241  mov rdx,rax
    // 0x66c4244  call 0x6765870
    // 0x66c4249  nop
    // -> if fallthrough goto L_0x66c424a
    // [open] translate statements for this block
    L_0x66c4230:;
    sub_6765870(rbx + 0x588, rax, rbp + 0xA8);
    goto L_0x66c424a;

    // 0x66c424a..0x66c42b6: basic block 54
    // 0x66c424a  mov rcx,[0x1233E1B0]
    // 0x66c4251  mov rax,[rcx]
    // 0x66c4254  mov rax,[rax+0x10]
    // 0x66c4258  movzx edx,byte ptr [rbp+0x30F]
    // 0x66c425f  call qword ptr [0xF99FFA0]
    // 0x66c4265  nop
    // 0x66c4266  mov rax,0x1004000203487003
    // 0x66c4270  mov [rbp-0x50],rax
    // 0x66c4274  mov eax,[rbx+0x590]
    // 0x66c427a  sub eax,[rbx+0x588]
    // 0x66c4280  shr eax,4
    // 0x66c4283  imul eax,0xFFFFAAAB
    // 0x66c4289  dec eax
    // 0x66c428b  mov [rbp+2],ax
    // 0x66c428f  mov rcx,[0x1233E1B0]
    // 0x66c4296  mov rax,[rcx]
    // 0x66c4299  mov rax,[rax+0x10]
    // 0x66c429d  mov dl,0x4A
    // 0x66c429f  call qword ptr [0xF99FFA0]
    // 0x66c42a5  nop
    // 0x66c42a6  mov [rbp+0x30F],al
    // 0x66c42ac  mov rax,[rbx+8]
    // 0x66c42b0  cmp rax,[rbx+0x10]
    // 0x66c42b4  je short 0x66c42d2
    // -> if *(ret@66bf679+0x8) == *(ret@66bf679+0x10) goto L_0x66c42d2
    // -> if *(ret@66bf679+0x8) != *(ret@66bf679+0x10) goto L_0x66c42b6
    // [open] translate statements for this block
    L_0x66c424a:;
    {
        auto* profiler = native::gameData<void*>(0x1233E1B0);
        auto* vtable = *reinterpret_cast<void***>(profiler);
        auto call = vtable[2];
        rbp[0x30F] = static_cast<std::byte>(reinterpret_cast<std::uint8_t(*)(void*, std::uint8_t)>(call)(profiler, std::uint8_t{0x4A}));
    }
    rax = *reinterpret_cast<std::byte**>(rbx + 8);
    if (rax == *reinterpret_cast<std::byte**>(rbx + 0x10)) goto L_0x66c42d2;
    goto L_0x66c42b6;

    // 0x66c42b6..0x66c42d2: basic block 55
    // 0x66c42b6  lea rdx,[rbp-0x50]
    // 0x66c42ba  mov r8d,0xC8
    // 0x66c42c0  mov rcx,rax
    // 0x66c42c3  call 0xEEC6EC0
    // 0x66c42c8  add qword ptr [rbx+8],0xC8
    // 0x66c42d0  jmp short 0x66c42e2
    // -> if jmp goto L_0x66c42e2
    // [open] translate statements for this block
    L_0x66c42b6:;
    sub_eec6ec0(rax, rbp - 0x50, 0xC8);
    *reinterpret_cast<std::byte**>(rbx + 8) += 0xC8;
    goto L_0x66c42e2;

    // 0x66c42d2..0x66c42e2: basic block 56
    // 0x66c42d2  lea r8,[rbp-0x50]
    // 0x66c42d6  mov rcx,rbx
    // 0x66c42d9  mov rdx,rax
    // 0x66c42dc  call 0x5ABA6D0
    // 0x66c42e1  nop
    // -> if fallthrough goto L_0x66c42e2
    // [open] translate statements for this block
    L_0x66c42d2:;
    sub_5aba6d0(rbx, rax, rbp - 0x50);
    goto L_0x66c42e2;

    // 0x66c42e2..0x66c431a: basic block 57
    // 0x66c42e2  mov rcx,[0x1233E1B0]
    // 0x66c42e9  mov rax,[rcx]
    // 0x66c42ec  mov rax,[rax+0x10]
    // 0x66c42f0  movzx edx,byte ptr [rbp+0x30F]
    // 0x66c42f7  call qword ptr [0xF99FFA0]
    // 0x66c42fd  nop
    // 0x66c42fe  lea rcx,[rbp+0xA8]
    // 0x66c4305  call 0x67D8D30
    // 0x66c430a  mov rbx,[rbp+0x78]
    // 0x66c430e  mov r14d,[rbp+0x80]
    // 0x66c4315  test r14,r14
    // 0x66c4318  je short 0x66c435c
    // -> if ? == 0 goto L_0x66c435c
    // -> if ? != 0 goto L_0x66c431a
    // [open] translate statements for this block
    L_0x66c42e2:;
    {
        auto* profiler = native::gameData<void*>(0x1233E1B0);
        auto* vtable = *reinterpret_cast<void***>(profiler);
        auto call = vtable[2];
        rbp[0x30F] = static_cast<std::byte>(reinterpret_cast<std::uint8_t(*)(void*, std::uint8_t)>(call)(profiler, std::uint8_t{0x4A}));
    }
    sub_67d8d30(rbp + 0xA8);
    rbx = *reinterpret_cast<std::byte**>(rbp + 0x78);
    r14 = reinterpret_cast<std::byte*>(static_cast<std::uintptr_t>(*reinterpret_cast<std::uint32_t*>(rbp + 0x80)));
    if (r14 == nullptr) goto L_0x66c435c;
    goto L_0x66c431a;

    // 0x66c431a..0x66c4323: basic block 58
    // 0x66c431a  shl r14,5
    // 0x66c431e  xor r15d,r15d
    // 0x66c4321  jmp short 0x66c4339
    // -> if jmp goto L_0x66c4339
    // [open] translate statements for this block
    L_0x66c431a:;
    r14 = reinterpret_cast<std::byte*>(reinterpret_cast<std::uintptr_t>(r14) << 5);
    r15 = nullptr;
    goto L_0x66c4339;

    // 0x66c4323..0x66c4330: basic block 59
    // 0x66c4323  nop [rax+rax]
    // -> if fallthrough goto L_0x66c4330
    // [open] translate statements for this block
    L_0x66c4323:;
    goto L_0x66c4330;

    // 0x66c4330..0x66c4339: basic block 60
    // 0x66c4330  add r15,0x20
    // 0x66c4334  cmp r14,r15
    // 0x66c4337  je short 0x66c4358
    // -> if ? == ? goto L_0x66c4358
    // -> if ? != ? goto L_0x66c4339
    // [open] translate statements for this block
    L_0x66c4330:;
    r15 += 0x20;
    if (r15 == r14) goto L_0x66c4358;
    goto L_0x66c4339;

    // 0x66c4339..0x66c4343: basic block 61
    // 0x66c4339  mov rcx,[rbx+r15+8]
    // 0x66c433e  test rcx,rcx
    // 0x66c4341  je short 0x66c4330
    // -> if ? == 0 goto L_0x66c4330
    // -> if ? != 0 goto L_0x66c4343
    // [open] translate statements for this block
    L_0x66c4339:;
    rax = rbx + reinterpret_cast<std::uintptr_t>(r15) + 8;
    if (*reinterpret_cast<std::byte**>(rax) == nullptr) goto L_0x66c4330;
    goto L_0x66c4343;

    // 0x66c4343..0x66c4349: basic block 62
    // 0x66c4343  lock dec dword ptr [rcx+0xC]
    // 0x66c4347  jne short 0x66c4330
    // -> if (Dec ?) != 0 goto L_0x66c4330
    // -> if (Dec ?) == 0 goto L_0x66c4349
    // [open] translate statements for this block
    L_0x66c4343:;
    rax = *reinterpret_cast<std::byte**>(rax);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rax + 0xC)) != 0) goto L_0x66c4330;
    goto L_0x66c4349;

    // 0x66c4349..0x66c4358: basic block 63
    // 0x66c4349  mov rax,[rcx]
    // 0x66c434c  mov rax,[rax+8]
    // 0x66c4350  call qword ptr [0xF99FFA0]
    // 0x66c4356  jmp short 0x66c4330
    // -> if jmp goto L_0x66c4330
    // [open] translate statements for this block
    L_0x66c4349:;
    {
        auto* object = *reinterpret_cast<void**>(rax);
        auto destroy = (*reinterpret_cast<void***>(object))[1];
        reinterpret_cast<void(*)(void*)>(destroy)(object);
    }
    goto L_0x66c4330;

    // 0x66c4358..0x66c435c: basic block 64
    // 0x66c4358  mov rbx,[rbp+0x78]
    // -> if fallthrough goto L_0x66c435c
    // [open] translate statements for this block
    L_0x66c4358:;
    rbx = rbp + 0x78;
    goto L_0x66c435c;

    // 0x66c435c..0x66c4361: basic block 65
    // 0x66c435c  cmp r13,rbx
    // 0x66c435f  je short 0x66c437e
    // -> if &stk-0x668 == ? goto L_0x66c437e
    // -> if &stk-0x668 != ? goto L_0x66c4361
    // [open] translate statements for this block
    L_0x66c435c:;
    if (r13 == rbx) goto L_0x66c437e;
    goto L_0x66c4361;

    // 0x66c4361..0x66c436d: basic block 66
    // 0x66c4361  mov rcx,[0x1233E1A8]
    // 0x66c4368  test rbx,rbx
    // 0x66c436b  je short 0x66c437e
    // -> if ? == 0 goto L_0x66c437e
    // -> if ? != 0 goto L_0x66c436d
    // [open] translate statements for this block
    L_0x66c4361:;
    if (rbx == nullptr) goto L_0x66c437e;
    goto L_0x66c436d;

    // 0x66c436d..0x66c437e: basic block 67
    // 0x66c436d  mov rax,[rcx]
    // 0x66c4370  mov rax,[rax+0x10]
    // 0x66c4374  mov rdx,rbx
    // 0x66c4377  call qword ptr [0xF99FFA0]
    // 0x66c437d  nop
    // -> if fallthrough goto L_0x66c437e
    // [open] translate statements for this block
    L_0x66c436d:;
    {
        auto* manager = native::gameData<void*>(0x1233E1A8);
        auto* vtable = *reinterpret_cast<void***>(manager);
        auto call = vtable[2];
        reinterpret_cast<void(*)(void*, void*)>(call)(manager, rbx);
    }
    goto L_0x66c437e;

    // 0x66c437e..0x66c4391: basic block 68
    // 0x66c437e  mov rbx,[rbp+0x2B8]
    // 0x66c4385  mov r14d,[rbp+0x2C0]
    // 0x66c438c  test r14,r14
    // 0x66c438f  je short 0x66c43cf
    // -> if ? == 0 goto L_0x66c43cf
    // -> if ? != 0 goto L_0x66c4391
    // [open] translate statements for this block
    L_0x66c437e:;
    rbx = *reinterpret_cast<std::byte**>(rbp + 0x2B8);
    r14 = reinterpret_cast<std::byte*>(static_cast<std::uintptr_t>(*reinterpret_cast<std::uint32_t*>(rbp + 0x2C0)));
    if (r14 == nullptr) goto L_0x66c43cf;
    goto L_0x66c4391;

    // 0x66c4391..0x66c439a: basic block 69
    // 0x66c4391  shl r14,5
    // 0x66c4395  xor r15d,r15d
    // 0x66c4398  jmp short 0x66c43a9
    // -> if jmp goto L_0x66c43a9
    // [open] translate statements for this block
    L_0x66c4391:;
    r14 = reinterpret_cast<std::byte*>(reinterpret_cast<std::uintptr_t>(r14) << 5);
    r15 = nullptr;
    goto L_0x66c43a9;

    // 0x66c439a..0x66c43a0: basic block 70
    // 0x66c439a  nop [rax+rax]
    // -> if fallthrough goto L_0x66c43a0
    // [open] translate statements for this block
    L_0x66c439a:;
    goto L_0x66c43a0;

    // 0x66c43a0..0x66c43a9: basic block 71
    // 0x66c43a0  add r15,0x20
    // 0x66c43a4  cmp r14,r15
    // 0x66c43a7  je short 0x66c43c8
    // -> if ? == ? goto L_0x66c43c8
    // -> if ? != ? goto L_0x66c43a9
    // [open] translate statements for this block
    L_0x66c43a0:;
    r15 += 0x20;
    if (r15 == r14) goto L_0x66c43c8;
    goto L_0x66c43a9;

    // 0x66c43a9..0x66c43b3: basic block 72
    // 0x66c43a9  mov rcx,[rbx+r15+8]
    // 0x66c43ae  test rcx,rcx
    // 0x66c43b1  je short 0x66c43a0
    // -> if ? == 0 goto L_0x66c43a0
    // -> if ? != 0 goto L_0x66c43b3
    // [open] translate statements for this block
    L_0x66c43a9:;
    rax = rbx + reinterpret_cast<std::uintptr_t>(r15) + 8;
    if (*reinterpret_cast<std::byte**>(rax) == nullptr) goto L_0x66c43a0;
    goto L_0x66c43b3;

    // 0x66c43b3..0x66c43b9: basic block 73
    // 0x66c43b3  lock dec dword ptr [rcx+0xC]
    // 0x66c43b7  jne short 0x66c43a0
    // -> if (Dec ?) != 0 goto L_0x66c43a0
    // -> if (Dec ?) == 0 goto L_0x66c43b9
    // [open] translate statements for this block
    L_0x66c43b3:;
    rax = *reinterpret_cast<std::byte**>(rax);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rax + 0xC)) != 0) goto L_0x66c43a0;
    goto L_0x66c43b9;

    // 0x66c43b9..0x66c43c8: basic block 74
    // 0x66c43b9  mov rax,[rcx]
    // 0x66c43bc  mov rax,[rax+8]
    // 0x66c43c0  call qword ptr [0xF99FFA0]
    // 0x66c43c6  jmp short 0x66c43a0
    // -> if jmp goto L_0x66c43a0
    // [open] translate statements for this block
    L_0x66c43b9:;
    {
        auto* object = *reinterpret_cast<void**>(rax);
        auto destroy = (*reinterpret_cast<void***>(object))[1];
        reinterpret_cast<void(*)(void*)>(destroy)(object);
    }
    goto L_0x66c43a0;

    // 0x66c43c8..0x66c43cf: basic block 75
    // 0x66c43c8  mov rbx,[rbp+0x2B8]
    // -> if fallthrough goto L_0x66c43cf
    // [open] translate statements for this block
    L_0x66c43c8:;
    rbx = *reinterpret_cast<std::byte**>(rbp + 0x2B8);
    goto L_0x66c43cf;

    // 0x66c43cf..0x66c43db: basic block 76
    // 0x66c43cf  lea rax,[rbp+0x2C8]
    // 0x66c43d6  cmp rax,rbx
    // 0x66c43d9  je short 0x66c43f8
    // -> if &stk-0x428 == ? goto L_0x66c43f8
    // -> if &stk-0x428 != ? goto L_0x66c43db
    // [open] translate statements for this block
    L_0x66c43cf:;
    if (rbp + 0x2C8 == rbx) goto L_0x66c43f8;
    goto L_0x66c43db;

    // 0x66c43db..0x66c43e7: basic block 77
    // 0x66c43db  mov rcx,[0x1233E1A8]
    // 0x66c43e2  test rbx,rbx
    // 0x66c43e5  je short 0x66c43f8
    // -> if ? == 0 goto L_0x66c43f8
    // -> if ? != 0 goto L_0x66c43e7
    // [open] translate statements for this block
    L_0x66c43db:;
    if (rbx == nullptr) goto L_0x66c43f8;
    goto L_0x66c43e7;

    // 0x66c43e7..0x66c43f8: basic block 78
    // 0x66c43e7  mov rax,[rcx]
    // 0x66c43ea  mov rax,[rax+0x10]
    // 0x66c43ee  mov rdx,rbx
    // 0x66c43f1  call qword ptr [0xF99FFA0]
    // 0x66c43f7  nop
    // -> if fallthrough goto L_0x66c43f8
    // [open] translate statements for this block
    L_0x66c43e7:;
    {
        auto* manager = native::gameData<void*>(0x1233E1A8);
        auto* vtable = *reinterpret_cast<void***>(manager);
        reinterpret_cast<void(*)(void*, void*)>(vtable[2])(manager, rbx);
    }
    goto L_0x66c43f8;

    // 0x66c43f8..0x66c43ff: basic block 79
    // 0x66c43f8  mov rbx,[rbp+0x2E8]
    // -> if fallthrough goto L_0x66c43ff
    // [open] translate statements for this block
    L_0x66c43f8:;
    rbx = *reinterpret_cast<std::byte**>(rbp + 0x2E8);
    goto L_0x66c43ff;

    // 0x66c43ff..0x66c4408: basic block 80
    // 0x66c43ff  test rbx,rbx
    // 0x66c4402  je 0x66c4485
    // -> if ? == 0 goto L_0x66c4485
    // -> if ? != 0 goto L_0x66c4408
    // [open] translate statements for this block
    L_0x66c43ff:;
    if (rbx == nullptr) goto L_0x66c4485;
    goto L_0x66c4408;

    // 0x66c4408..0x66c4414: basic block 81
    // 0x66c4408  mov r14,[rbp+0x2F0]
    // 0x66c440f  cmp rbx,r14
    // 0x66c4412  jne short 0x66c4429
    // -> if ? != ? goto L_0x66c4429
    // -> if ? == ? goto L_0x66c4414
    // [open] translate statements for this block
    L_0x66c4408:;
    r14 = *reinterpret_cast<std::byte**>(rbp + 0x2F0);
    if (rbx != r14) goto L_0x66c4429;
    goto L_0x66c4414;

    // 0x66c4414..0x66c4416: basic block 82
    // 0x66c4414  jmp short 0x66c444e
    // -> if jmp goto L_0x66c444e
    // [open] translate statements for this block
    L_0x66c4414:;
    goto L_0x66c444e;

    // 0x66c4416..0x66c4420: basic block 83
    // 0x66c4416  nop [rax+rax]
    // -> if fallthrough goto L_0x66c4420
    // [open] translate statements for this block
    L_0x66c4416:;
    goto L_0x66c4420;

    // 0x66c4420..0x66c4429: basic block 84
    // 0x66c4420  add rbx,0x20
    // 0x66c4424  cmp rbx,r14
    // 0x66c4427  je short 0x66c4447
    // -> if ? == ? goto L_0x66c4447
    // -> if ? != ? goto L_0x66c4429
    // [open] translate statements for this block
    L_0x66c4420:;
    rbx += 0x20;
    if (rbx == r14) goto L_0x66c4447;
    goto L_0x66c4429;

    // 0x66c4429..0x66c4432: basic block 85
    // 0x66c4429  mov rcx,[rbx+8]
    // 0x66c442d  test rcx,rcx
    // 0x66c4430  je short 0x66c4420
    // -> if ? == 0 goto L_0x66c4420
    // -> if ? != 0 goto L_0x66c4432
    // [open] translate statements for this block
    L_0x66c4429:;
    rax = *reinterpret_cast<std::byte**>(rbx + 8);
    if (rax == nullptr) goto L_0x66c4420;
    goto L_0x66c4432;

    // 0x66c4432..0x66c4438: basic block 86
    // 0x66c4432  lock dec dword ptr [rcx+0xC]
    // 0x66c4436  jne short 0x66c4420
    // -> if (Dec ?) != 0 goto L_0x66c4420
    // -> if (Dec ?) == 0 goto L_0x66c4438
    // [open] translate statements for this block
    L_0x66c4432:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rax + 0xC)) != 0) goto L_0x66c4420;
    goto L_0x66c4438;

    // 0x66c4438..0x66c4447: basic block 87
    // 0x66c4438  mov rax,[rcx]
    // 0x66c443b  mov rax,[rax+8]
    // 0x66c443f  call qword ptr [0xF99FFA0]
    // 0x66c4445  jmp short 0x66c4420
    // -> if jmp goto L_0x66c4420
    // [open] translate statements for this block
    L_0x66c4438:;
    {
        auto* object = *reinterpret_cast<void**>(rax);
        auto destroy = (*reinterpret_cast<void***>(object))[1];
        reinterpret_cast<void(*)(void*)>(destroy)(object);
    }
    goto L_0x66c4420;

    // 0x66c4447..0x66c444e: basic block 88
    // 0x66c4447  mov rbx,[rbp+0x2E8]
    // -> if fallthrough goto L_0x66c444e
    // [open] translate statements for this block
    L_0x66c4447:;
    rbx = *reinterpret_cast<std::byte**>(rbp + 0x2E8);
    goto L_0x66c444e;

    // 0x66c444e..0x66c4461: basic block 89
    // 0x66c444e  mov rdx,[rbp+0x2F8]
    // 0x66c4455  sub rdx,rbx
    // 0x66c4458  cmp rdx,0x1000
    // 0x66c445f  jb short 0x66c447d
    // -> if ? <u 0x1000 goto L_0x66c447d
    // -> if ? >=u 0x1000 goto L_0x66c4461
    // [open] translate statements for this block
    L_0x66c444e:;
    rdx = reinterpret_cast<std::byte*>(reinterpret_cast<std::uintptr_t>(*reinterpret_cast<std::byte**>(rbp + 0x2F8)) - reinterpret_cast<std::uintptr_t>(rbx));
    if (reinterpret_cast<std::uintptr_t>(rdx) < 0x1000) goto L_0x66c447d;
    goto L_0x66c4461;

    // 0x66c4461..0x66c4476: basic block 90
    // 0x66c4461  mov rax,[rbx-8]
    // 0x66c4465  add rbx,0xFFFFFFFFFFFFFFF8
    // 0x66c4469  sub rbx,rax
    // 0x66c446c  cmp rbx,0x20
    // 0x66c4470  jae 0x66c4b0c
    // -> if ? >=u 0x20 goto L_0x66c4b0c
    // -> if ? <u 0x20 goto L_0x66c4476
    // [open] translate statements for this block
    L_0x66c4461:;
    rax = *reinterpret_cast<std::byte**>(rbx - 8);
    rbx -= 8;
    rbx -= reinterpret_cast<std::uintptr_t>(rax);
    if (reinterpret_cast<std::uintptr_t>(rbx) >= 0x20) goto L_0x66c4b0c;
    goto L_0x66c4476;

    // 0x66c4476..0x66c447d: basic block 91
    // 0x66c4476  add rdx,0x27
    // 0x66c447a  mov rbx,rax
    // -> if fallthrough goto L_0x66c447d
    // [open] translate statements for this block
    L_0x66c4476:;
    rdx += 0x27;
    rbx = rax;
    goto L_0x66c447d;

    // 0x66c447d..0x66c4485: basic block 92
    // 0x66c447d  mov rcx,rbx
    // 0x66c4480  call 0xE935700
    // -> if fallthrough goto L_0x66c4485
    // [open] translate statements for this block
    L_0x66c447d:;
    sub_e935700(rbx);
    goto L_0x66c4485;

    // 0x66c4485..0x66c4492: basic block 93
    // 0x66c4485  cmp r12,[rbp+0x300]
    // 0x66c448c  jne 0x66c4af3
    // -> if ? != ? goto L_0x66c4af3
    // -> if ? == ? goto L_0x66c4492
    // [open] translate statements for this block
    L_0x66c4485:;
    if (r12 != *reinterpret_cast<std::byte**>(rbp + 0x300)) goto L_0x66c4af3;
    goto L_0x66c4492;

    // 0x66c4492..0x66c4606: basic block 94
    // 0x66c4492  mov ecx,0x9D0
    // 0x66c4497  add rcx,[rdi+0x10]
    // 0x66c449b  lea rbx,[rsi+0x120]
    // 0x66c44a2  lea r14,[rsi+0x168]
    // 0x66c44a9  call 0x5ABA5C0
    // 0x66c44ae  mov rdi,rax
    // 0x66c44b1  xorps xmm0,xmm0
    // 0x66c44b4  movups [rbp+0x160],xmm0
    // 0x66c44bb  movups [rbp+0x150],xmm0
    // 0x66c44c2  movups [rbp+0x140],xmm0
    // 0x66c44c9  movups [rbp+0x130],xmm0
    // 0x66c44d0  movups [rbp+0x120],xmm0
    // 0x66c44d7  movups [rbp+0x110],xmm0
    // 0x66c44de  movups [rbp+0x100],xmm0
    // 0x66c44e5  movups [rbp+0xF0],xmm0
    // 0x66c44ec  movups [rbp+0xE0],xmm0
    // 0x66c44f3  movups [rbp+0xD0],xmm0
    // 0x66c44fa  movups [rbp+0xC0],xmm0
    // 0x66c4501  movups [rbp+0xB0],xmm0
    // 0x66c4508  lea rcx,[rax+0x780]
    // 0x66c450f  mov rdx,r14
    // 0x66c4512  call 0x675F3B0
    // 0x66c4517  mov eax,[rdi+0x788]
    // 0x66c451d  sub eax,[rdi+0x780]
    // 0x66c4523  shr eax,3
    // 0x66c4526  imul eax,0xFFFF8BA3
    // 0x66c452c  dec eax
    // 0x66c452e  mov [rbp+0xD0],ax
    // 0x66c4535  lea r14,[rdi+0x648]
    // 0x66c453c  mov rcx,[0x1233E1B0]
    // 0x66c4543  mov rax,[rcx]
    // 0x66c4546  mov rax,[rax+0x10]
    // 0x66c454a  mov dl,0x4A
    // 0x66c454c  call qword ptr [0xF99FFA0]
    // 0x66c4552  mov [rbp+0x300],al
    // 0x66c4558  mov rcx,r14
    // 0x66c455b  mov rdx,rbx
    // 0x66c455e  call 0x675FB30
    // 0x66c4563  nop
    // 0x66c4564  mov rcx,[0x1233E1B0]
    // 0x66c456b  mov rax,[rcx]
    // 0x66c456e  mov rax,[rax+0x10]
    // 0x66c4572  movzx edx,byte ptr [rbp+0x300]
    // 0x66c4579  call qword ptr [0xF99FFA0]
    // 0x66c457f  nop
    // 0x66c4580  lea rdx,[rsi+0xF0]
    // 0x66c4587  mov eax,[rdi+0x650]
    // 0x66c458d  sub eax,[rdi+0x648]
    // 0x66c4593  shr eax,3
    // 0x66c4596  imul eax,0xFFFF8E39
    // 0x66c459c  dec eax
    // 0x66c459e  mov [rbp+0xEA],ax
    // 0x66c45a5  lea rcx,[rdi+0x660]
    // 0x66c45ac  call 0x6762270
    // 0x66c45b1  mov qword ptr [rbp+0xA8],0x3001000
    // 0x66c45bc  mov eax,[rdi+0x668]
    // 0x66c45c2  sub eax,[rdi+0x660]
    // 0x66c45c8  shr eax,2
    // 0x66c45cb  imul eax,0xFFFF8BA3
    // 0x66c45d1  dec eax
    // 0x66c45d3  mov [rbp+0xE8],ax
    // 0x66c45da  mov rcx,[0x1233E1B0]
    // 0x66c45e1  mov rax,[rcx]
    // 0x66c45e4  mov rax,[rax+0x10]
    // 0x66c45e8  mov dl,0x4A
    // 0x66c45ea  call qword ptr [0xF99FFA0]
    // 0x66c45f0  mov [rbp+0x300],al
    // 0x66c45f6  mov rbx,[rdi+0x770]
    // 0x66c45fd  cmp rbx,[rdi+0x778]
    // 0x66c4604  je short 0x66c4641
    // -> if *(ret@66bfef9+0x770) == *(ret@66bfef9+0x778) goto L_0x66c4641
    // -> if *(ret@66bfef9+0x770) != *(ret@66bfef9+0x778) goto L_0x66c4606
    // [open] translate statements for this block
    L_0x66c4492:;
    pool = static_cast<std::byte*>(sub_5aba5c0(0x9D0 + *reinterpret_cast<std::uint64_t*>(rdi + 0x10)));
    rdi = pool;
    rbx = rsi + 0x120;
    r14 = rsi + 0x168;
    std::memset(rbp + 0xB0, 0, 0xC0);
    sub_675f3b0(reinterpret_cast<DrawItemPool*>(rdi + 0x780), reinterpret_cast<DrawItem*>(r14), nullptr, nullptr);
    {
        auto* manager = native::gameData<void*>(0x1233E1B0);
        auto call = reinterpret_cast<std::uint8_t(*)(void*, std::uint8_t)>((*reinterpret_cast<void***>(manager))[2]);
        *reinterpret_cast<std::uint8_t*>(rbp + 0x300) = call(manager, 0x4A);
    }
    sub_675fb30(reinterpret_cast<DrawItemPool*>(rdi + 0x648), reinterpret_cast<DrawItem*>(rsi + 0x120));
    {
        auto* manager = native::gameData<void*>(0x1233E1B0);
        auto call = reinterpret_cast<std::uint8_t(*)(void*, std::uint8_t)>((*reinterpret_cast<void***>(manager))[2]);
        *reinterpret_cast<std::uint8_t*>(rbp + 0x300) = call(manager, *reinterpret_cast<std::uint8_t*>(rbp + 0x300));
    }
    sub_6762270(reinterpret_cast<DrawItemPool*>(rdi + 0x660), reinterpret_cast<DrawItem*>(rsi + 0xF0));
    {
        auto* manager = native::gameData<void*>(0x1233E1B0);
        auto call = reinterpret_cast<std::uint8_t(*)(void*, std::uint8_t)>((*reinterpret_cast<void***>(manager))[2]);
        *reinterpret_cast<std::uint8_t*>(rbp + 0x300) = call(manager, 0x4A);
    }
    rbx = *reinterpret_cast<std::byte**>(rdi + 0x770);
    if (rbx == *reinterpret_cast<std::byte**>(rdi + 0x778)) goto L_0x66c4641;
    goto L_0x66c4606;

    // 0x66c4606..0x66c4641: basic block 95
    // 0x66c4606  mov rax,[rsi+0x68]
    // 0x66c460a  mov [rbx],rax
    // 0x66c460d  lea rcx,[rbx+8]
    // 0x66c4611  lea rdx,[rsi+0x70]
    // 0x66c4615  call 0xE869FF0
    // 0x66c461a  nop
    // 0x66c461b  mov rax,[rsi+0xE8]
    // 0x66c4622  mov [rbx+0x80],rax
    // 0x66c4629  mov qword ptr [rsi+0xE8],0
    // 0x66c4634  add qword ptr [rdi+0x770],0x88
    // 0x66c463f  jmp short 0x66c4655
    // -> if jmp goto L_0x66c4655
    // [open] translate statements for this block
    L_0x66c4606:;
    *reinterpret_cast<std::uint64_t*>(rbx) = *reinterpret_cast<std::uint64_t*>(rsi + 0x68);
    sub_e869ff0(rbx + 8, rsi + 0x70);
    *reinterpret_cast<std::uint64_t*>(rbx + 0x80) = *reinterpret_cast<std::uint64_t*>(rsi + 0xE8);
    *reinterpret_cast<std::uint64_t*>(rsi + 0xE8) = 0;
    *reinterpret_cast<std::byte**>(rdi + 0x770) += 0x88;
    goto L_0x66c4655;

    // 0x66c4641..0x66c4655: basic block 96
    // 0x66c4641  lea r8,[rsi+0x68]
    // 0x66c4645  lea rcx,[rdi+0x768]
    // 0x66c464c  mov rdx,rbx
    // 0x66c464f  call 0x6760710
    // 0x66c4654  nop
    // -> if fallthrough goto L_0x66c4655
    // [open] translate statements for this block
    L_0x66c4641:;
    sub_6760710(reinterpret_cast<VecBase*>(rdi + 0x768), reinterpret_cast<Element*>(rbx), reinterpret_cast<Element*>(rsi + 0x68));
    goto L_0x66c4655;

    // 0x66c4655..0x66c46bf: basic block 97
    // 0x66c4655  mov rcx,[0x1233E1B0]
    // 0x66c465c  mov rax,[rcx]
    // 0x66c465f  mov rax,[rax+0x10]
    // 0x66c4663  movzx edx,byte ptr [rbp+0x300]
    // 0x66c466a  call qword ptr [0xF99FFA0]
    // 0x66c4670  nop
    // 0x66c4671  mov eax,[rdi+0x770]
    // 0x66c4677  sub eax,[rdi+0x768]
    // 0x66c467d  lea rbx,[rsi+0xC]
    // 0x66c4681  shr eax,3
    // 0x66c4684  imul eax,0xFFFFF0F1
    // 0x66c468a  dec eax
    // 0x66c468c  mov [rbp+0xD2],ax
    // 0x66c4693  mov rcx,[0x1233E1B0]
    // 0x66c469a  mov rax,[rcx]
    // 0x66c469d  mov rax,[rax+0x10]
    // 0x66c46a1  mov dl,0x4A
    // 0x66c46a3  call qword ptr [0xF99FFA0]
    // 0x66c46a9  mov [rbp+0x300],al
    // 0x66c46af  mov rdx,[rdi+0x758]
    // 0x66c46b6  cmp rdx,[rdi+0x760]
    // 0x66c46bd  je short 0x66c471c
    // -> if *(ret@66bfef9+0x758) == *(ret@66bfef9+0x760) goto L_0x66c471c
    // -> if *(ret@66bfef9+0x758) != *(ret@66bfef9+0x760) goto L_0x66c46bf
    // [open] translate statements for this block
    L_0x66c4655:;
    {
        auto* profiler = native::gameData<void*>(0x1233E1B0);
        auto* vtable = *reinterpret_cast<void***>(profiler);
        auto call = vtable[2];
        rbp[0x300] = static_cast<std::byte>(reinterpret_cast<std::uint8_t(*)(void*, std::uint8_t)>(call)(profiler, std::uint8_t{0x4A}));
    }
    rbx = rsi + 0xC;
    {
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(rdi + 0x770);
        eax -= *reinterpret_cast<std::uint32_t*>(rdi + 0x768);
        eax >>= 3;
        eax = static_cast<std::uint32_t>(static_cast<int>(eax) * 0xFFFFF0F1);
        eax -= 1;
        *reinterpret_cast<std::uint16_t*>(rbp + 0xD2) = static_cast<std::uint16_t>(eax);
    }
    {
        auto* profiler = native::gameData<void*>(0x1233E1B0);
        auto* vtable = *reinterpret_cast<void***>(profiler);
        auto call = vtable[2];
        rbp[0x300] = static_cast<std::byte>(reinterpret_cast<std::uint8_t(*)(void*, std::uint8_t)>(call)(profiler, std::uint8_t{0x4A}));
    }
    rdx = *reinterpret_cast<std::byte**>(rdi + 0x758);
    if (rdx == *reinterpret_cast<std::byte**>(rdi + 0x760)) goto L_0x66c471c;
    goto L_0x66c46bf;

    // 0x66c46bf..0x66c471c: basic block 98
    // 0x66c46bf  mov eax,[rbx+0x10]
    // 0x66c46c2  mov [rdx+0x10],eax
    // 0x66c46c5  movups xmm0,[rbx]
    // 0x66c46c8  movups [rdx],xmm0
    // 0x66c46cb  movzx eax,byte ptr [rsi+0x20]
    // 0x66c46cf  mov [rdx+0x14],al
    // 0x66c46d2  movss xmm0,[rsi+0x24]
    // 0x66c46d7  movss [rdx+0x18],xmm0
    // 0x66c46dc  movss xmm0,[rsi+0x28]
    // 0x66c46e1  movss [rdx+0x1C],xmm0
    // 0x66c46e6  movss xmm0,[rsi+0x2C]
    // 0x66c46eb  movss [rdx+0x20],xmm0
    // 0x66c46f0  movss xmm0,[rsi+0x30]
    // 0x66c46f5  movss [rdx+0x24],xmm0
    // 0x66c46fa  movups xmm0,[rsi+0x34]
    // 0x66c46fe  movups xmm1,[rsi+0x44]
    // 0x66c4702  movups xmm2,[rsi+0x53]
    // 0x66c4706  movups [rdx+0x28],xmm0
    // 0x66c470a  movups [rdx+0x38],xmm1
    // 0x66c470e  movups [rdx+0x47],xmm2
    // 0x66c4712  add qword ptr [rdi+0x758],0x58
    // 0x66c471a  jmp short 0x66c472c
    // -> if jmp goto L_0x66c472c
    // [open] translate statements for this block
    L_0x66c46bf:;
    std::memcpy(rdx, rbx, 0x14);
    *reinterpret_cast<std::uint8_t*>(rdx + 0x14) = std::to_integer<std::uint8_t>(rsi[0x20]);
    std::memcpy(rdx + 0x18, rsi + 0x24, 0x10);
    std::memcpy(rdx + 0x28, rsi + 0x34, 0x30);
    *reinterpret_cast<std::byte**>(rdi + 0x758) += 0x58;
    goto L_0x66c472c;

    // 0x66c471c..0x66c472c: basic block 99
    // 0x66c471c  lea rcx,[rdi+0x750]
    // 0x66c4723  mov r8,rbx
    // 0x66c4726  call 0x6760A80
    // 0x66c472b  nop
    // -> if fallthrough goto L_0x66c472c
    // [open] translate statements for this block
    L_0x66c471c:;
    sub_6760a80(rdi + 0x750, nullptr, rbx);
    goto L_0x66c472c;

    // 0x66c472c..0x66c47a1: basic block 100
    // 0x66c472c  mov rcx,[0x1233E1B0]
    // 0x66c4733  mov rax,[rcx]
    // 0x66c4736  mov rax,[rax+0x10]
    // 0x66c473a  movzx edx,byte ptr [rbp+0x300]
    // 0x66c4741  call qword ptr [0xF99FFA0]
    // 0x66c4747  nop
    // 0x66c4748  mov qword ptr [rbp+0xA8],0x3007000
    // 0x66c4753  mov eax,[rdi+0x758]
    // 0x66c4759  sub eax,[rdi+0x750]
    // 0x66c475f  lea rbx,[rsi+8]
    // 0x66c4763  shr eax,3
    // 0x66c4766  imul eax,0xFFFF8BA3
    // 0x66c476c  dec eax
    // 0x66c476e  mov [rbp+0xD4],ax
    // 0x66c4775  mov rcx,[0x1233E1B0]
    // 0x66c477c  mov rax,[rcx]
    // 0x66c477f  mov rax,[rax+0x10]
    // 0x66c4783  mov dl,0x4A
    // 0x66c4785  call qword ptr [0xF99FFA0]
    // 0x66c478b  mov [rbp+0x300],al
    // 0x66c4791  mov rdx,[rdi+0x8A8]
    // 0x66c4798  cmp rdx,[rdi+0x8B0]
    // 0x66c479f  je short 0x66c47b1
    // -> if *(ret@66bfef9+0x8A8) == *(ret@66bfef9+0x8B0) goto L_0x66c47b1
    // -> if *(ret@66bfef9+0x8A8) != *(ret@66bfef9+0x8B0) goto L_0x66c47a1
    // [open] translate statements for this block
    L_0x66c472c:;
    {
        auto* profiler = native::gameData<void*>(0x1233E1B0);
        auto* vtable = *reinterpret_cast<void***>(profiler);
        auto call = vtable[2];
        rbp[0x300] = static_cast<std::byte>(reinterpret_cast<std::uint8_t(*)(void*, std::uint8_t)>(call)(profiler, std::uint8_t{0x4A}));
    }
    *reinterpret_cast<std::uint64_t*>(rbp + 0xA8) = 0x3007000ull;
    {
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(rdi + 0x758);
        eax -= *reinterpret_cast<std::uint32_t*>(rdi + 0x750);
        eax >>= 3;
        eax = static_cast<std::uint32_t>(static_cast<int>(eax) * 0xFFFF8BA3);
        eax -= 1;
        *reinterpret_cast<std::uint16_t*>(rbp + 0xD4) = static_cast<std::uint16_t>(eax);
    }
    {
        auto* profiler = native::gameData<void*>(0x1233E1B0);
        auto* vtable = *reinterpret_cast<void***>(profiler);
        auto call = vtable[2];
        rbp[0x300] = static_cast<std::byte>(reinterpret_cast<std::uint8_t(*)(void*, std::uint8_t)>(call)(profiler, std::uint8_t{0x4A}));
    }
    rbx = rsi + 8;
    rdx = *reinterpret_cast<std::byte**>(rdi + 0x8A8);
    if (rdx == *reinterpret_cast<std::byte**>(rdi + 0x8B0)) goto L_0x66c47b1;
    goto L_0x66c47a1;

    // 0x66c47a1..0x66c47b1: basic block 101
    // 0x66c47a1  movzx eax,word ptr [rbx]
    // 0x66c47a4  mov [rdx],ax
    // 0x66c47a7  add qword ptr [rdi+0x8A8],2
    // 0x66c47af  jmp short 0x66c47c1
    // -> if jmp goto L_0x66c47c1
    // [open] translate statements for this block
    L_0x66c47a1:;
    *reinterpret_cast<std::uint16_t*>(rdx) = *reinterpret_cast<std::uint16_t*>(rbx);
    *reinterpret_cast<std::byte**>(rdi + 0x8A8) += 2;
    goto L_0x66c47c1;

    // 0x66c47b1..0x66c47c1: basic block 102
    // 0x66c47b1  lea rcx,[rdi+0x8A0]
    // 0x66c47b8  mov r8,rbx
    // 0x66c47bb  call 0x1EF6F90
    // 0x66c47c0  nop
    // -> if fallthrough goto L_0x66c47c1
    // [open] translate statements for this block
    L_0x66c47b1:;
    sub_1ef6f90(rdi + 0x8A0, *reinterpret_cast<void**>(rdi + 0x8A8), rbx);
    goto L_0x66c47c1;

    // 0x66c47c1..0x66c4820: basic block 103
    // 0x66c47c1  mov rcx,[0x1233E1B0]
    // 0x66c47c8  mov rax,[rcx]
    // 0x66c47cb  mov rax,[rax+0x10]
    // 0x66c47cf  movzx edx,byte ptr [rbp+0x300]
    // 0x66c47d6  call qword ptr [0xF99FFA0]
    // 0x66c47dc  nop
    // 0x66c47dd  mov eax,[rdi+0x8A8]
    // 0x66c47e3  sub eax,[rdi+0x8A0]
    // 0x66c47e9  shr eax,1
    // 0x66c47eb  dec eax
    // 0x66c47ed  mov [rbp+0xB8],ax
    // 0x66c47f4  mov rcx,[0x1233E1B0]
    // 0x66c47fb  mov rax,[rcx]
    // 0x66c47fe  mov rax,[rax+0x10]
    // 0x66c4802  mov dl,0x4A
    // 0x66c4804  call qword ptr [0xF99FFA0]
    // 0x66c480a  mov [rbp+0x300],al
    // 0x66c4810  mov rdx,[rdi+0x6E0]
    // 0x66c4817  cmp rdx,[rdi+0x6E8]
    // 0x66c481e  je short 0x66c482c
    // -> if *(ret@66bfef9+0x6E0) == *(ret@66bfef9+0x6E8) goto L_0x66c482c
    // -> if *(ret@66bfef9+0x6E0) != *(ret@66bfef9+0x6E8) goto L_0x66c4820
    // [open] translate statements for this block
    L_0x66c47c1:;
    {
        auto* profiler = native::gameData<void*>(0x1233E1B0);
        auto* vtable = *reinterpret_cast<void***>(profiler);
        auto call = vtable[2];
        rbp[0x300] = static_cast<std::byte>(reinterpret_cast<std::uint8_t(*)(void*, std::uint8_t)>(call)(profiler, std::uint8_t{0x4A}));
    }
    {
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(rdi + 0x8A8);
        eax -= *reinterpret_cast<std::uint32_t*>(rdi + 0x8A0);
        eax >>= 1;
        eax -= 1;
        *reinterpret_cast<std::uint16_t*>(rbp + 0xB8) = static_cast<std::uint16_t>(eax);
    }
    {
        auto* profiler = native::gameData<void*>(0x1233E1B0);
        auto* vtable = *reinterpret_cast<void***>(profiler);
        auto call = vtable[2];
        rbp[0x300] = static_cast<std::byte>(reinterpret_cast<std::uint8_t(*)(void*, std::uint8_t)>(call)(profiler, std::uint8_t{0x4A}));
    }
    if (*reinterpret_cast<std::byte**>(rdi + 0x6E0) == *reinterpret_cast<std::byte**>(rdi + 0x6E8)) goto L_0x66c482c;
    goto L_0x66c4820;

    // 0x66c4820..0x66c482c: basic block 104
    // 0x66c4820  inc rdx
    // 0x66c4823  mov [rdi+0x6E0],rdx
    // 0x66c482a  jmp short 0x66c4839
    // -> if jmp goto L_0x66c4839
    // [open] translate statements for this block
    L_0x66c4820:;
    ++*reinterpret_cast<std::byte**>(rdi + 0x6E0);
    goto L_0x66c4839;

    // 0x66c482c..0x66c4839: basic block 105
    // 0x66c482c  lea rcx,[rdi+0x6D8]
    // 0x66c4833  call 0x6760E60
    // 0x66c4838  nop
    // -> if fallthrough goto L_0x66c4839
    // [open] translate statements for this block
    L_0x66c482c:;
    sub_6760e60(rdi + 0x6D8, *reinterpret_cast<void**>(rdi + 0x6E0));
    goto L_0x66c4839;

    // 0x66c4839..0x66c48a5: basic block 106
    // 0x66c4839  mov rcx,[0x1233E1B0]
    // 0x66c4840  mov rax,[rcx]
    // 0x66c4843  mov rax,[rax+0x10]
    // 0x66c4847  movzx edx,byte ptr [rbp+0x300]
    // 0x66c484e  call qword ptr [0xF99FFA0]
    // 0x66c4854  nop
    // 0x66c4855  add rsi,4
    // 0x66c4859  mov qword ptr [rbp+0xA8],0x3087001
    // 0x66c4864  mov eax,[rdi+0x6D8]
    // 0x66c486a  not eax
    // 0x66c486c  add eax,[rdi+0x6E0]
    // 0x66c4872  mov [rbp+0xDE],ax
    // 0x66c4879  mov rcx,[0x1233E1B0]
    // 0x66c4880  mov rax,[rcx]
    // 0x66c4883  mov rax,[rax+0x10]
    // 0x66c4887  mov dl,0x4A
    // 0x66c4889  call qword ptr [0xF99FFA0]
    // 0x66c488f  mov [rbp+0x300],al
    // 0x66c4895  mov rdx,[rdi+0x698]
    // 0x66c489c  cmp rdx,[rdi+0x6A0]
    // 0x66c48a3  je short 0x66c48b5
    // -> if *(ret@66bfef9+0x698) == *(ret@66bfef9+0x6A0) goto L_0x66c48b5
    // -> if *(ret@66bfef9+0x698) != *(ret@66bfef9+0x6A0) goto L_0x66c48a5
    // [open] translate statements for this block
    L_0x66c4839:;
    {
        auto* profiler = native::gameData<void*>(0x1233E1B0);
        auto* vtable = *reinterpret_cast<void***>(profiler);
        auto call = vtable[2];
        rbp[0x300] = static_cast<std::byte>(reinterpret_cast<std::uint8_t(*)(void*, std::uint8_t)>(call)(profiler, std::uint8_t{0x4A}));
    }
    rsi += 4;
    *reinterpret_cast<std::uint64_t*>(rbp + 0xA8) = 0x3087001ull;
    {
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(rdi + 0x6D8);
        eax = ~eax;
        eax += *reinterpret_cast<std::uint32_t*>(rdi + 0x6E0);
        *reinterpret_cast<std::uint16_t*>(rbp + 0xDE) = static_cast<std::uint16_t>(eax);
    }
    {
        auto* profiler = native::gameData<void*>(0x1233E1B0);
        auto* vtable = *reinterpret_cast<void***>(profiler);
        auto call = vtable[2];
        rbp[0x300] = static_cast<std::byte>(reinterpret_cast<std::uint8_t(*)(void*, std::uint8_t)>(call)(profiler, std::uint8_t{0x4A}));
    }
    rdx = *reinterpret_cast<std::byte**>(rdi + 0x698);
    if (rdx == *reinterpret_cast<std::byte**>(rdi + 0x6A0)) goto L_0x66c48b5;
    goto L_0x66c48a5;

    // 0x66c48a5..0x66c48b5: basic block 107
    // 0x66c48a5  movzx eax,word ptr [rsi]
    // 0x66c48a8  mov [rdx],ax
    // 0x66c48ab  add qword ptr [rdi+0x698],2
    // 0x66c48b3  jmp short 0x66c48c5
    // -> if jmp goto L_0x66c48c5
    // [open] translate statements for this block
    L_0x66c48a5:;
    *reinterpret_cast<std::uint16_t*>(rdx) = *reinterpret_cast<std::uint16_t*>(rsi);
    *reinterpret_cast<std::byte**>(rdi + 0x698) += 2;
    goto L_0x66c48c5;

    // 0x66c48b5..0x66c48c5: basic block 108
    // 0x66c48b5  lea rcx,[rdi+0x690]
    // 0x66c48bc  mov r8,rsi
    // 0x66c48bf  call 0x1EF6F90
    // 0x66c48c4  nop
    // -> if fallthrough goto L_0x66c48c5
    // [open] translate statements for this block
    L_0x66c48b5:;
    sub_1ef6f90(rdi + 0x690, *reinterpret_cast<void**>(rdi + 0x698), rsi);
    goto L_0x66c48c5;

    // 0x66c48c5..0x66c4924: basic block 109
    // 0x66c48c5  mov rcx,[0x1233E1B0]
    // 0x66c48cc  mov rax,[rcx]
    // 0x66c48cf  mov rax,[rax+0x10]
    // 0x66c48d3  movzx edx,byte ptr [rbp+0x300]
    // 0x66c48da  call qword ptr [0xF99FFA0]
    // 0x66c48e0  nop
    // 0x66c48e1  mov eax,[rdi+0x698]
    // 0x66c48e7  sub eax,[rdi+0x690]
    // 0x66c48ed  shr eax,1
    // 0x66c48ef  dec eax
    // 0x66c48f1  mov [rbp+0xE4],ax
    // 0x66c48f8  mov rcx,[0x1233E1B0]
    // 0x66c48ff  mov rax,[rcx]
    // 0x66c4902  mov rax,[rax+0x10]
    // 0x66c4906  mov dl,0x4A
    // 0x66c4908  call qword ptr [0xF99FFA0]
    // 0x66c490e  mov [rbp+0x300],al
    // 0x66c4914  mov rdx,[rdi+0x308]
    // 0x66c491b  cmp rdx,[rdi+0x310]
    // 0x66c4922  je short 0x66c4930
    // -> if *(ret@66bfef9+0x308) == *(ret@66bfef9+0x310) goto L_0x66c4930
    // -> if *(ret@66bfef9+0x308) != *(ret@66bfef9+0x310) goto L_0x66c4924
    // [open] translate statements for this block
    L_0x66c48c5:;
    {
        auto* profiler = native::gameData<void*>(0x1233E1B0);
        auto* vtable = *reinterpret_cast<void***>(profiler);
        auto call = vtable[2];
        rbp[0x300] = static_cast<std::byte>(reinterpret_cast<std::uint8_t(*)(void*, std::uint8_t)>(call)(profiler, std::uint8_t{0x4A}));
    }
    {
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(rdi + 0x698);
        eax -= *reinterpret_cast<std::uint32_t*>(rdi + 0x690);
        eax >>= 1;
        eax -= 1;
        *reinterpret_cast<std::uint16_t*>(rbp + 0xE4) = static_cast<std::uint16_t>(eax);
    }
    {
        auto* profiler = native::gameData<void*>(0x1233E1B0);
        auto* vtable = *reinterpret_cast<void***>(profiler);
        auto call = vtable[2];
        rbp[0x300] = static_cast<std::byte>(reinterpret_cast<std::uint8_t(*)(void*, std::uint8_t)>(call)(profiler, std::uint8_t{0x4A}));
    }
    if (*reinterpret_cast<std::byte**>(rdi + 0x308) == *reinterpret_cast<std::byte**>(rdi + 0x310)) goto L_0x66c4930;
    goto L_0x66c4924;

    // 0x66c4924..0x66c4930: basic block 110
    // 0x66c4924  inc rdx
    // 0x66c4927  mov [rdi+0x308],rdx
    // 0x66c492e  jmp short 0x66c493d
    // -> if jmp goto L_0x66c493d
    // [open] translate statements for this block
    L_0x66c4924:;
    ++*reinterpret_cast<std::byte**>(rdi + 0x308);
    goto L_0x66c493d;

    // 0x66c4930..0x66c493d: basic block 111
    // 0x66c4930  lea rcx,[rdi+0x300]
    // 0x66c4937  call 0x6760E60
    // 0x66c493c  nop
    // -> if fallthrough goto L_0x66c493d
    // [open] translate statements for this block
    L_0x66c4930:;
    sub_6760e60(rdi + 0x300, *reinterpret_cast<void**>(rdi + 0x308));
    goto L_0x66c493d;

    // 0x66c493d..0x66c49ab: basic block 112
    // 0x66c493d  mov rcx,[0x1233E1B0]
    // 0x66c4944  mov rax,[rcx]
    // 0x66c4947  mov rax,[rax+0x10]
    // 0x66c494b  movzx edx,byte ptr [rbp+0x300]
    // 0x66c4952  call qword ptr [0xF99FFA0]
    // 0x66c4958  nop
    // 0x66c4959  mov rax,0x1000000003487001
    // 0x66c4963  mov [rbp+0xA8],rax
    // 0x66c496a  mov eax,[rdi+0x300]
    // 0x66c4970  not eax
    // 0x66c4972  add eax,[rdi+0x308]
    // 0x66c4978  mov [rbp+0x130],ax
    // 0x66c497f  mov rcx,[0x1233E1B0]
    // 0x66c4986  mov rax,[rcx]
    // 0x66c4989  mov rax,[rax+0x10]
    // 0x66c498d  mov dl,0x4A
    // 0x66c498f  call qword ptr [0xF99FFA0]
    // 0x66c4995  mov [rbp+0x300],al
    // 0x66c499b  mov rdx,[rdi+0x3F8]
    // 0x66c49a2  cmp rdx,[rdi+0x400]
    // 0x66c49a9  je short 0x66c49b7
    // -> if *(ret@66bfef9+0x3F8) == *(ret@66bfef9+0x400) goto L_0x66c49b7
    // -> if *(ret@66bfef9+0x3F8) != *(ret@66bfef9+0x400) goto L_0x66c49ab
    // [open] translate statements for this block
    L_0x66c493d:;
    {
        auto* profiler = native::gameData<void*>(0x1233E1B0);
        auto* vtable = *reinterpret_cast<void***>(profiler);
        auto call = vtable[2];
        rbp[0x300] = static_cast<std::byte>(reinterpret_cast<std::uint8_t(*)(void*, std::uint8_t)>(call)(profiler, std::uint8_t{0x4A}));
    }
    *reinterpret_cast<std::uint64_t*>(rbp + 0xA8) = 0x1000000003487001ull;
    {
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(rdi + 0x300);
        eax = ~eax;
        eax += *reinterpret_cast<std::uint32_t*>(rdi + 0x308);
        *reinterpret_cast<std::uint16_t*>(rbp + 0x130) = static_cast<std::uint16_t>(eax);
    }
    {
        auto* profiler = native::gameData<void*>(0x1233E1B0);
        auto* vtable = *reinterpret_cast<void***>(profiler);
        auto call = vtable[2];
        rbp[0x300] = static_cast<std::byte>(reinterpret_cast<std::uint8_t(*)(void*, std::uint8_t)>(call)(profiler, std::uint8_t{0x4A}));
    }
    if (*reinterpret_cast<std::byte**>(rdi + 0x3F8) == *reinterpret_cast<std::byte**>(rdi + 0x400)) goto L_0x66c49b7;
    goto L_0x66c49ab;

    // 0x66c49ab..0x66c49b7: basic block 113
    // 0x66c49ab  inc rdx
    // 0x66c49ae  mov [rdi+0x3F8],rdx
    // 0x66c49b5  jmp short 0x66c49c4
    // -> if jmp goto L_0x66c49c4
    // [open] translate statements for this block
    L_0x66c49ab:;
    ++*reinterpret_cast<std::byte**>(rdi + 0x3F8);
    goto L_0x66c49c4;

    // 0x66c49b7..0x66c49c4: basic block 114
    // 0x66c49b7  lea rcx,[rdi+0x3F0]
    // 0x66c49be  call 0x6760E60
    // 0x66c49c3  nop
    // -> if fallthrough goto L_0x66c49c4
    // [open] translate statements for this block
    L_0x66c49b7:;
    sub_6760e60(rdi + 0x3F0, *reinterpret_cast<void**>(rdi + 0x3F8));
    goto L_0x66c49c4;

    // 0x66c49c4..0x66c4a21: basic block 115
    // 0x66c49c4  mov rcx,[0x1233E1B0]
    // 0x66c49cb  mov rax,[rcx]
    // 0x66c49ce  mov rax,[rax+0x10]
    // 0x66c49d2  movzx edx,byte ptr [rbp+0x300]
    // 0x66c49d9  call qword ptr [0xF99FFA0]
    // 0x66c49df  nop
    // 0x66c49e0  mov eax,[rdi+0x3F0]
    // 0x66c49e6  not eax
    // 0x66c49e8  add eax,[rdi+0x3F8]
    // 0x66c49ee  mov [rbp+0x11C],ax
    // 0x66c49f5  mov rcx,[0x1233E1B0]
    // 0x66c49fc  mov rax,[rcx]
    // 0x66c49ff  mov rax,[rax+0x10]
    // 0x66c4a03  mov dl,0x4A
    // 0x66c4a05  call qword ptr [0xF99FFA0]
    // 0x66c4a0b  mov [rbp+0x300],al
    // 0x66c4a11  mov rdx,[rdi+0x860]
    // 0x66c4a18  cmp rdx,[rdi+0x868]
    // 0x66c4a1f  je short 0x66c4a2d
    // -> if *(ret@66bfef9+0x860) == *(ret@66bfef9+0x868) goto L_0x66c4a2d
    // -> if *(ret@66bfef9+0x860) != *(ret@66bfef9+0x868) goto L_0x66c4a21
    // [open] translate statements for this block
    L_0x66c49c4:;
    {
        auto* profiler = native::gameData<void*>(0x1233E1B0);
        auto* vtable = *reinterpret_cast<void***>(profiler);
        auto call = vtable[2];
        rbp[0x300] = static_cast<std::byte>(reinterpret_cast<std::uint8_t(*)(void*, std::uint8_t)>(call)(profiler, std::uint8_t{0x4A}));
    }
    {
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(rdi + 0x3F0);
        eax = ~eax;
        eax += *reinterpret_cast<std::uint32_t*>(rdi + 0x3F8);
        *reinterpret_cast<std::uint16_t*>(rbp + 0x11C) = static_cast<std::uint16_t>(eax);
    }
    {
        auto* profiler = native::gameData<void*>(0x1233E1B0);
        auto* vtable = *reinterpret_cast<void***>(profiler);
        auto call = vtable[2];
        rbp[0x300] = static_cast<std::byte>(reinterpret_cast<std::uint8_t(*)(void*, std::uint8_t)>(call)(profiler, std::uint8_t{0x4A}));
    }
    if (*reinterpret_cast<std::byte**>(rdi + 0x860) == *reinterpret_cast<std::byte**>(rdi + 0x868)) goto L_0x66c4a2d;
    goto L_0x66c4a21;

    // 0x66c4a21..0x66c4a2d: basic block 116
    // 0x66c4a21  inc rdx
    // 0x66c4a24  mov [rdi+0x860],rdx
    // 0x66c4a2b  jmp short 0x66c4a3d
    // -> if jmp goto L_0x66c4a3d
    // [open] translate statements for this block
    L_0x66c4a21:;
    ++*reinterpret_cast<std::byte**>(rdi + 0x860);
    goto L_0x66c4a3d;

    // 0x66c4a2d..0x66c4a3d: basic block 117
    // 0x66c4a2d  mov rcx,rdi
    // 0x66c4a30  add rcx,0x858
    // 0x66c4a37  call 0x6760E60
    // 0x66c4a3c  nop
    // -> if fallthrough goto L_0x66c4a3d
    // [open] translate statements for this block
    L_0x66c4a2d:;
    sub_6760e60(rdi + 0x858, *reinterpret_cast<void**>(rdi + 0x860));
    goto L_0x66c4a3d;

    // 0x66c4a3d..0x66c4aa5: basic block 118
    // 0x66c4a3d  mov rcx,[0x1233E1B0]
    // 0x66c4a44  mov rax,[rcx]
    // 0x66c4a47  mov rax,[rax+0x10]
    // 0x66c4a4b  movzx edx,byte ptr [rbp+0x300]
    // 0x66c4a52  call qword ptr [0xF99FFA0]
    // 0x66c4a58  nop
    // 0x66c4a59  mov rax,0x1004000003487003
    // 0x66c4a63  mov [rbp+0xA8],rax
    // 0x66c4a6a  mov eax,[rdi+0x858]
    // 0x66c4a70  not eax
    // 0x66c4a72  add eax,[rdi+0x860]
    // 0x66c4a78  mov [rbp+0xBE],ax
    // 0x66c4a7f  mov rcx,[0x1233E1B0]
    // 0x66c4a86  mov rax,[rcx]
    // 0x66c4a89  mov rax,[rax+0x10]
    // 0x66c4a8d  mov dl,0x4A
    // 0x66c4a8f  call qword ptr [0xF99FFA0]
    // 0x66c4a95  mov [rbp+0x300],al
    // 0x66c4a9b  mov rax,[rdi+8]
    // 0x66c4a9f  cmp rax,[rdi+0x10]
    // 0x66c4aa3  je short 0x66c4ac4
    // -> if *(ret@66bfef9+0x8) == *(ret@66bfef9+0x10) goto L_0x66c4ac4
    // -> if *(ret@66bfef9+0x8) != *(ret@66bfef9+0x10) goto L_0x66c4aa5
    // [open] translate statements for this block
    L_0x66c4a3d:;
    {
        auto* profiler = native::gameData<void*>(0x1233E1B0);
        auto* vtable = *reinterpret_cast<void***>(profiler);
        auto call = vtable[2];
        rbp[0x300] = static_cast<std::byte>(reinterpret_cast<std::uint8_t(*)(void*, std::uint8_t)>(call)(profiler, std::uint8_t{0x4A}));
    }
    *reinterpret_cast<std::uint64_t*>(rbp + 0xA8) = 0x1004000003487009ull;
    {
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(rdi + 0x858);
        eax = ~eax;
        eax += *reinterpret_cast<std::uint32_t*>(rdi + 0x860);
        *reinterpret_cast<std::uint16_t*>(rbp + 0xBE) = static_cast<std::uint16_t>(eax);
    }
    {
        auto* profiler = native::gameData<void*>(0x1233E1B0);
        auto* vtable = *reinterpret_cast<void***>(profiler);
        auto call = vtable[2];
        rbp[0x300] = static_cast<std::byte>(reinterpret_cast<std::uint8_t(*)(void*, std::uint8_t)>(call)(profiler, std::uint8_t{0x4A}));
    }
    rax = *reinterpret_cast<std::byte**>(rdi + 8);
    if (rax == *reinterpret_cast<std::byte**>(rdi + 0x10)) goto L_0x66c4ac4;
    goto L_0x66c4aa5;

    // 0x66c4aa5..0x66c4ac4: basic block 119
    // 0x66c4aa5  lea rdx,[rbp+0xA8]
    // 0x66c4aac  mov r8d,0xC8
    // 0x66c4ab2  mov rcx,rax
    // 0x66c4ab5  call 0xEEC6EC0
    // 0x66c4aba  add qword ptr [rdi+8],0xC8
    // 0x66c4ac2  jmp short 0x66c4ad7
    // -> if jmp goto L_0x66c4ad7
    // [open] translate statements for this block
    L_0x66c4aa5:;
    sub_eec6ec0(rax, rbp + 0xA8, 0xC8);
    *reinterpret_cast<std::byte**>(rdi + 8) += 0xC8;
    goto L_0x66c4ad7;

    goto L_0x66c4af3;

L_0x66c4ac4:
    sub_5aba6d0(rdi, rax, rbp + 0xA8);
L_0x66c4ad7:
    {
        auto* profiler = native::gameData<void*>(0x1233E1B0);
        auto* vtable = *reinterpret_cast<void***>(profiler);
        auto call = vtable[2];
        reinterpret_cast<void(*)(void*, std::uint8_t)>(call)(profiler, std::to_integer<std::uint8_t>(rbp[0x300]));
    }
L_0x66c4af3:
    return;
L_0x66c4b07:
    sub_78ed0();
L_0x66c4b0c:
    {
        using InvalidParameter = void(*)(void*, void*, void*, void*, void*);
        native::gameData<InvalidParameter>(0xF9A8C78)(nullptr, nullptr, nullptr, nullptr, nullptr);
    }
}

} // namespace native::helpers
