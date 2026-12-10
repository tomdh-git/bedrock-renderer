// LIFT 0x66c5760 size 0x12e6 1.26.62.01 sub_66c5760
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_66c5760.h"
#include "client/features/render/native/helpers/sub_6769ee0.h"
#include "client/features/render/native/helpers/sub_676a670.h"
#include "client/features/render/native/helpers/sub_5aba5c0.h"
#include "client/features/render/native/helpers/sub_675f3b0.h"
#include "client/features/render/native/helpers/sub_675fb30.h"
#include "client/features/render/native/helpers/sub_6762270.h"
#include "client/features/render/native/helpers/sub_6760710.h"
#include "client/features/render/native/d3d12/sub_e869ff0.h"
#include "client/features/render/native/helpers/sub_6769ee0.h"
#include "client/features/render/native/helpers/sub_676a670.h"
#include "client/features/render/native/helpers/sub_5aba5c0.h"
#include "client/features/render/native/helpers/sub_675f3b0.h"
#include "client/features/render/native/helpers/sub_675fb30.h"
#include "client/features/render/native/helpers/sub_6762270.h"
#include "client/features/render/native/helpers/sub_6760710.h"
#include "client/features/render/native/d3d12/sub_e869ff0.h"


namespace native::helpers {

void* sub_675f3b0(void*, void*);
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

namespace {
// 0xF99FFA0 guarded indirect call: target = ((*g)[2]) (vtable slot +0x10), rcx=g, dl=value.
inline std::uint8_t guard_call(void* g, std::uint8_t v) {
    void** vt = *reinterpret_cast<void***>(g);
    using Fn = std::uint8_t (*)(void*, std::uint8_t);
    return reinterpret_cast<Fn>(vt[2])(g, v);
}
} // namespace

LIFT_FN(sub_66c5760, "sub_66c5760", 0x66c5760, sub_66c5760, nullptr);

// Verbatim call instructions from the disassembly of [0x66c5760, 0x66c6a46) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x66c57c5  call 0x6769EE0
0x66c57f9  call qword ptr [0xF99FFA0]
0x66c5889  call 0x676A670
0x66c58c2  call 0x6764990
0x66c58e6  call 0x6764990
0x66c5964  call 0xE869FF0
0x66c5b49  call 0x5ABA5C0
0x66c5b93  call 0x675F3B0
0x66c5bcc  call qword ptr [0xF99FFA0]
0x66c5be6  call 0x675FB30
0x66c5c01  call qword ptr [0xF99FFA0]
0x66c5c31  call 0x6762270
0x66c5c62  call qword ptr [0xF99FFA0]
0x66c5c8f  call 0xE869FF0
0x66c5ccc  call 0x6760710
0x66c5ce7  call qword ptr [0xF99FFA0]
0x66c5d21  call qword ptr [0xF99FFA0]
0x66c5dc0  call 0x6760A80
0x66c5ddb  call qword ptr [0xF99FFA0]
0x66c5e0d  call qword ptr [0xF99FFA0]
0x66c5e4c  call 0x1EF6F90
0x66c5e67  call qword ptr [0xF99FFA0]
0x66c5e9a  call qword ptr [0xF99FFA0]
0x66c5eca  call 0x6760E60
0x66c5ee5  call qword ptr [0xF99FFA0]
0x66c5f0e  call qword ptr [0xF99FFA0]
0x66c5f4d  call 0x1EF6F90
0x66c5f68  call qword ptr [0xF99FFA0]
0x66c5f9b  call qword ptr [0xF99FFA0]
0x66c5fcb  call 0x6760E60
0x66c5fe6  call qword ptr [0xF99FFA0]
0x66c600f  call qword ptr [0xF99FFA0]
0x66c603f  call 0x6760E60
0x66c605a  call qword ptr [0xF99FFA0]
0x66c6091  call qword ptr [0xF99FFA0]
0x66c60c1  call 0x6760E60
0x66c60dc  call qword ptr [0xF99FFA0]
0x66c6105  call qword ptr [0xF99FFA0]
0x66c6141  call 0x6764990
0x66c6164  call 0x6765870
0x66c617f  call qword ptr [0xF99FFA0]
0x66c61bf  call qword ptr [0xF99FFA0]
0x66c61e3  call 0xEEC6EC0
0x66c61fc  call 0x5ABA6D0
0x66c6217  call qword ptr [0xF99FFA0]
0x66c6225  call 0x67D8D30
0x66c6270  call qword ptr [0xF99FFA0]
0x66c6297  call qword ptr [0xF99FFA0]
0x66c62e0  call qword ptr [0xF99FFA0]
0x66c6311  call qword ptr [0xF99FFA0]
0x66c635f  call qword ptr [0xF99FFA0]
0x66c63a0  call 0xE935700
0x66c63c9  call 0x5ABA5C0
0x66c6432  call 0x675F3B0
0x66c646c  call qword ptr [0xF99FFA0]
0x66c647e  call 0x675FB30
0x66c6499  call qword ptr [0xF99FFA0]
0x66c64cc  call 0x6762270
0x66c650a  call qword ptr [0xF99FFA0]
0x66c6535  call 0xE869FF0
0x66c656f  call 0x6760710
0x66c658a  call qword ptr [0xF99FFA0]
0x66c65c3  call qword ptr [0xF99FFA0]
0x66c6646  call 0x6760A80
0x66c6661  call qword ptr [0xF99FFA0]
0x66c66a5  call qword ptr [0xF99FFA0]
0x66c66db  call 0x1EF6F90
0x66c66f6  call qword ptr [0xF99FFA0]
0x66c6724  call qword ptr [0xF99FFA0]
0x66c6753  call 0x6760E60
0x66c676e  call qword ptr [0xF99FFA0]
0x66c67a9  call qword ptr [0xF99FFA0]
0x66c67df  call 0x1EF6F90
0x66c67fa  call qword ptr [0xF99FFA0]
0x66c6828  call qword ptr [0xF99FFA0]
0x66c6857  call 0x6760E60
0x66c6872  call qword ptr [0xF99FFA0]
0x66c68af  call qword ptr [0xF99FFA0]
0x66c68de  call 0x6760E60
0x66c68f9  call qword ptr [0xF99FFA0]
0x66c6925  call qword ptr [0xF99FFA0]
0x66c6957  call 0x6760E60
0x66c6972  call qword ptr [0xF99FFA0]
0x66c69af  call qword ptr [0xF99FFA0]
0x66c69d5  call 0xEEC6EC0
0x66c69f1  call 0x5ABA6D0
0x66c6a0c  call qword ptr [0xF99FFA0]
0x66c6a27  call 0x78ED0
0x66c6a3f  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x66c5760, 0x66c6a46) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_66c5760(void* self, void* descriptor, void* frame, void* stack_arg, void* rsi_ptr, float scale) {
    alignas(16) std::byte local_frame[0x400]{};
    auto* rbp = local_frame + 0x80;
    auto* rdi = static_cast<std::byte*>(self);
    auto* r14 = static_cast<std::byte*>(frame);
    auto* rax = static_cast<std::byte*>(descriptor);
    auto* rsi = static_cast<std::byte*>(rsi_ptr);
    std::byte* rbx = nullptr;
    std::byte* r12 = nullptr;
    std::byte* r13 = nullptr;
    std::byte* r15 = nullptr;
    std::byte* rdx = nullptr;
    std::byte* r8 = nullptr;
    unsigned char selector = 0;
    unsigned char union_tag = 0;
    std::uint64_t ref_pointer = 0;
    std::uint64_t moved_pointer = 0;
    std::byte* pool = nullptr;
    void* g = native::gameData<void*>(0x1233E1B0);
    (void)scale;
    // 0x66c5760..0x66c579f: basic block 0
    // 0x66c5760  push rbp
    // 0x66c5761  push r15
    // 0x66c5763  push r14
    // 0x66c5765  push r13
    // 0x66c5767  push r12
    // 0x66c5769  push rsi
    // 0x66c576a  push rdi
    // 0x66c576b  push rbx
    // 0x66c576c  sub rsp,0x398
    // 0x66c5773  lea rbp,[rsp+0x80]
    // 0x66c577b  mov qword ptr [rbp+0x310],0xFFFFFFFFFFFFFFFE
    // 0x66c5786  mov rax,rdx
    // 0x66c5789  mov rdi,rcx
    // 0x66c578c  mov rsi,[rbp+0x380]
    // 0x66c5793  mov rdx,[rdx]
    // 0x66c5796  test rdx,rdx
    // 0x66c5799  je 0x66c63b2
    // -> if *(a1) == 0 goto L_0x66c63b2
    // -> if *(a1) != 0 goto L_0x66c579f
    // [open] translate statements for this block
    L_0x66c5760:;
    auto* a1 = static_cast<void**>(descriptor);
    auto* a2 = static_cast<void**>(frame);
    if (*a1 == nullptr) goto L_0x66c63b2;
    goto L_0x66c579f;

    // 0x66c579f..0x66c57ac: basic block 1
    // 0x66c579f  mov r14,r8
    // 0x66c57a2  cmp qword ptr [r8],0
    // 0x66c57a6  je 0x66c63b2
    // -> if *(a2) == 0x0 goto L_0x66c63b2
    // -> if *(a2) != 0x0 goto L_0x66c57ac
    // [open] translate statements for this block
    L_0x66c579f:;
    if (*a2 == nullptr) goto L_0x66c63b2;
    goto L_0x66c57ac;

    // 0x66c57ac..0x66c57eb: basic block 2
    // 0x66c57ac  movss xmm0,[rbp+0x388]
    // 0x66c57b4  mov r8,[rax+8]
    // 0x66c57b8  movss [rsp+0x20],xmm0
    // 0x66c57be  lea rcx,[rbp+0x2E8]
    // 0x66c57c5  call 0x6769EE0
    // 0x66c57ca  mov r12,[rbp+0x2E8]
    // 0x66c57d1  mov rax,[rbp+0x2F0]
    // 0x66c57d8  mov rbx,r12
    // 0x66c57db  mov [rbp+0x300],rax
    // 0x66c57e2  cmp r12,rax
    // 0x66c57e5  je 0x66c631f
    // -> if ? == ? goto L_0x66c631f
    // -> if ? != ? goto L_0x66c57eb
    // [open] translate statements for this block
    L_0x66c57ac:;
    void* r8_7ac;
    r8_7ac = *reinterpret_cast<void**>(reinterpret_cast<std::byte*>(descriptor) + 8);
    {
        // The callee reads the scale from the 5th (stack) argument slot, so cast the
        // pointer to its full signature and pass it explicitly.
        using Fn = std::uintptr_t (*)(void*, std::uint64_t, sub_6769ee0_r8*, sub_6769ee0_r9*, float);
        reinterpret_cast<Fn>(sub_6769ee0)(
            reinterpret_cast<void*>(rbp + 0x2E8),
            *reinterpret_cast<std::uint64_t*>(descriptor),
            reinterpret_cast<sub_6769ee0_r8*>(r8_7ac),
            reinterpret_cast<sub_6769ee0_r9*>(stack_arg),
            scale);
    }
    r12 = *reinterpret_cast<std::byte**>(rbp + 0x2E8);
    void* rax_7d1;
    rax_7d1 = *reinterpret_cast<std::byte**>(rbp + 0x2F0);
    rbx = r12;
    *reinterpret_cast<void**>(rbp + 0x300) = rax_7d1;
    if (r12 == rax_7d1) goto L_0x66c631f;
    goto L_0x66c57eb;

    // 0x66c57eb..0x66c581e: basic block 3
    // 0x66c57eb  mov rcx,[r14]
    // 0x66c57ee  mov rax,[rcx]
    // 0x66c57f1  mov rax,[rax+0x48]
    // 0x66c57f5  lea rdx,[rbp-0x50]
    // 0x66c57f9  call qword ptr [0xF99FFA0]
    // 0x66c57ff  nop
    // 0x66c5800  mov rbx,[rbp+0x2E8]
    // 0x66c5807  mov r13,[rbp+0x2F0]
    // 0x66c580e  mov rax,r13
    // 0x66c5811  sub rax,rbx
    // 0x66c5814  cmp rax,0xFFFFFFFFFFFFFFE0
    // 0x66c5818  je 0x66c6a27
    // -> if ? == -0x20 goto L_0x66c6a27
    // -> if ? != -0x20 goto L_0x66c581e
    // [open] translate statements for this block
    L_0x66c57eb:;
    {
        void* frame_obj = *reinterpret_cast<void**>(r14);
        void** vtable = *reinterpret_cast<void***>(frame_obj);
        using Fn = void(*)(void*, void*);
        reinterpret_cast<Fn>(vtable[9])(frame_obj, rbp - 0x50);
    }
    rbx = *reinterpret_cast<std::byte**>(rbp + 0x2E8);
    r13 = *reinterpret_cast<std::byte**>(rbp + 0x2F0);
    {
        auto rax_u = reinterpret_cast<uintptr_t>(r13);
        auto rbx_u = reinterpret_cast<uintptr_t>(rbx);
        rax_u -= rbx_u;
        if (rax_u == 0xFFFFFFFFFFFFFFE0ull) goto L_0x66c6a27;
    }
    goto L_0x66c581e;

    // 0x66c581e..0x66c5832: basic block 4
    // 0x66c581e  test rbx,rbx
    // 0x66c5821  setne al
    // 0x66c5824  test r13,r13
    // 0x66c5827  sete cl
    // 0x66c582a  or cl,al
    // 0x66c582c  je 0x66c6a27
    // -> if (Or ?) == 0 goto L_0x66c6a27
    // -> if (Or ?) != 0 goto L_0x66c5832
    // [open] translate statements for this block
    L_0x66c581e:;
    if (!((rbx != nullptr) || (r13 == nullptr))) goto L_0x66c6a27;
    goto L_0x66c5832;

    // 0x66c5832..0x66c5846: basic block 5
    // 0x66c5832  test rbx,rbx
    // 0x66c5835  setne al
    // 0x66c5838  cmp r13,rbx
    // 0x66c583b  sete cl
    // 0x66c583e  or cl,al
    // 0x66c5840  je 0x66c6a27
    // -> if (Or ?) == 0 goto L_0x66c6a27
    // -> if (Or ?) != 0 goto L_0x66c5846
    // [open] translate statements for this block
    L_0x66c5832:;
    if (!((rbx != nullptr) || (r13 == rbx))) goto L_0x66c6a27;
    goto L_0x66c5846;

    // 0x66c5846..0x66c586a: basic block 6
    // 0x66c5846  lea rax,[rbp+0x2C8]
    // 0x66c584d  mov [rbp+0x2B8],rax
    // 0x66c5854  mov rax,0x100000000
    // 0x66c585e  mov [rbp+0x2C0],rax
    // 0x66c5865  cmp r13,rbx
    // 0x66c5868  je short 0x66c5898
    // -> if ? == ? goto L_0x66c5898
    // -> if ? != ? goto L_0x66c586a
    // [open] translate statements for this block
    L_0x66c5846:;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x2B8) = reinterpret_cast<std::uint64_t>(rbp + 0x2C8);
    *reinterpret_cast<std::uint64_t*>(rbp + 0x2C0) = 0x100000000ull;
    if (r13 == rbx) goto L_0x66c5898;
    goto L_0x66c586a;

    // 0x66c586a..0x66c5880: basic block 7
    // 0x66c586a  lea r14,[rbp+0x2B8]
    // 0x66c5871  lea r15,[rbp+0xA8]
    // 0x66c5878  nop [rax+rax]
    // -> if fallthrough goto L_0x66c5880
    // [open] translate statements for this block
    L_0x66c586a:;
    r14 = rbp + 0x2B8;
    r15 = rbp + 0xA8;
    goto L_0x66c5880;

    // 0x66c5880..0x66c5898: basic block 8
    // 0x66c5880  mov rcx,r14
    // 0x66c5883  mov rdx,r15
    // 0x66c5886  mov r8,rbx
    // 0x66c5889  call 0x676A670
    // 0x66c588e  nop
    // 0x66c588f  add rbx,0x20
    // 0x66c5893  cmp rbx,r13
    // 0x66c5896  jne short 0x66c5880
    // -> if ? != ? goto L_0x66c5880
    // -> if ? == ? goto L_0x66c5898
    // [open] translate statements for this block
    L_0x66c5880:;
    sub_676a670(r14, rbp + 0xA8, reinterpret_cast<const sub_676a670_r8*>(rbx));
    rbx += 0x20;
    if (rbx != r13) goto L_0x66c5880;
    goto L_0x66c5898;

    // 0x66c5898..0x66c5993: basic block 9
    // 0x66c5898  lea r13,[rbp+0x88]
    // 0x66c589f  mov [rbp+0x78],r13
    // 0x66c58a3  mov r14,0x100000000
    // 0x66c58ad  mov [rbp+0x80],r14
    // 0x66c58b4  lea rbx,[rbp+0x78]
    // 0x66c58b8  lea rdx,[rbp+0x2B8]
    // 0x66c58bf  mov rcx,rbx
    // 0x66c58c2  call 0x6764990
    // 0x66c58c7  lea rax,[rbp+0xB8]
    // 0x66c58ce  mov [rbp+0xA8],rax
    // 0x66c58d5  mov [rbp+0xB0],r14
    // 0x66c58dc  lea rcx,[rbp+0xA8]
    // 0x66c58e3  mov rdx,rbx
    // 0x66c58e6  call 0x6764990
    // 0x66c58eb  movzx eax,word ptr [rsi+4]
    // 0x66c58ef  mov [rbp+0xF0],ax
    // 0x66c58f6  movzx eax,word ptr [rsi+8]
    // 0x66c58fa  mov [rbp+0x100],ax
    // 0x66c5901  mov eax,[rsi+0x1C]
    // 0x66c5904  mov [rbp+0x118],eax
    // 0x66c590a  movups xmm0,[rsi+0xC]
    // 0x66c590e  movups [rbp+0x108],xmm0
    // 0x66c5915  movzx eax,byte ptr [rsi+0x20]
    // 0x66c5919  mov [rbp+0x11C],al
    // 0x66c591f  movups xmm0,[rsi+0x24]
    // 0x66c5923  movups [rbp+0x120],xmm0
    // 0x66c592a  movups xmm0,[rsi+0x34]
    // 0x66c592e  movups xmm1,[rsi+0x44]
    // 0x66c5932  movups xmm2,[rsi+0x53]
    // 0x66c5936  movups [rbp+0x14F],xmm2
    // 0x66c593d  movups [rbp+0x140],xmm1
    // 0x66c5944  movups [rbp+0x130],xmm0
    // 0x66c594b  mov rax,[rsi+0x68]
    // 0x66c594f  mov [rbp+0x160],rax
    // 0x66c5956  lea r14,[rbp+0x168]
    // 0x66c595d  lea rdx,[rsi+0x70]
    // 0x66c5961  mov rcx,r14
    // 0x66c5964  call 0xE869FF0
    // 0x66c5969  nop
    // 0x66c596a  mov rax,[rsi+0xE8]
    // 0x66c5971  mov [rbp+0x1E0],rax
    // 0x66c5978  mov qword ptr [rsi+0xE8],0
    // 0x66c5983  mov byte ptr [rbp+0x200],0xFF
    // 0x66c598a  cmp byte ptr [rsi+0x108],0xFF
    // 0x66c5991  je short 0x66c59b8
    // -> if ? == 0xFF goto L_0x66c59b8
    // -> if ? != 0xFF goto L_0x66c5993
    // [open] translate statements for this block
    L_0x66c5898:;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x78) = reinterpret_cast<std::uint64_t>(rbp + 0x88);
    *reinterpret_cast<std::uint64_t*>(rbp + 0x80) = 0x100000000ull;
    sub_6764990(rbp + 0x78, rbp + 0x2B8);
    *reinterpret_cast<std::uint64_t*>(rbp + 0xA8) = reinterpret_cast<std::uint64_t>(rbp + 0xB8);
    *reinterpret_cast<std::uint64_t*>(rbp + 0xB0) = 0x100000000ull;
    sub_6764990(rbp + 0xA8, rbp + 0x78);
    *reinterpret_cast<std::uint16_t*>(rbp + 0xF0) = *reinterpret_cast<std::uint16_t*>(rsi + 4);
    *reinterpret_cast<std::uint16_t*>(rbp + 0x100) = *reinterpret_cast<std::uint16_t*>(rsi + 8);
    *reinterpret_cast<std::uint32_t*>(rbp + 0x118) = *reinterpret_cast<std::uint32_t*>(rsi + 0x1C);
    std::memcpy(rbp + 0x108, rsi + 0xC, 0x10);
    rbp[0x11C] = rsi[0x20];
    std::memcpy(rbp + 0x120, rsi + 0x24, 0x10);
    std::memcpy(rbp + 0x14F, rsi + 0x53, 0x10);
    std::memcpy(rbp + 0x140, rsi + 0x44, 0x10);
    std::memcpy(rbp + 0x130, rsi + 0x34, 0x10);
    *reinterpret_cast<std::uint64_t*>(rbp + 0x160) = *reinterpret_cast<std::uint64_t*>(rsi + 0x68);
    sub_e869ff0(rbp + 0x168, rsi + 0x70);
    *reinterpret_cast<std::uint64_t*>(rbp + 0x1E0) = *reinterpret_cast<std::uint64_t*>(rsi + 0xE8);
    *reinterpret_cast<std::uint64_t*>(rsi + 0xE8) = 0;
    rbp[0x200] = std::byte{0xFF};
    if (rsi[0x108] == std::byte{0xFF}) goto L_0x66c59b8;
    goto L_0x66c5993;

    // 0x66c5993..0x66c59b8: basic block 10
    // 0x66c5993  movups xmm0,[rsi+0xF0]
    // 0x66c599a  movups [rbp+0x1E8],xmm0
    // 0x66c59a1  movsd xmm0,[rsi+0x100]
    // 0x66c59a9  movsd [rbp+0x1F8],xmm0
    // 0x66c59b1  mov byte ptr [rbp+0x200],0
    // -> if fallthrough goto L_0x66c59b8
    // [open] translate statements for this block
    L_0x66c5993:;
    std::memcpy(rbp + 0x1E8, rsi + 0xF0, 0x10);
    *reinterpret_cast<double*>(rbp + 0x1F8) = *reinterpret_cast<double*>(rsi + 0x100);
    rbp[0x200] = std::byte{0};
    goto L_0x66c59b8;

    // 0x66c59b8..0x66c59dc: basic block 11
    // 0x66c59b8  movups xmm0,[rsi+0x10C]
    // 0x66c59bf  movups [rbp+0x204],xmm0
    // 0x66c59c6  mov byte ptr [rbp+0x258],0xFF
    // 0x66c59cd  movzx eax,byte ptr [rsi+0x160]
    // 0x66c59d4  movzx ecx,al
    // 0x66c59d7  cmp ecx,1
    // 0x66c59da  jg short 0x66c5a1a
    // -> if ? >s 0x1 goto L_0x66c5a1a
    // -> if ? <=s 0x1 goto L_0x66c59dc
    // [open] translate statements for this block
    L_0x66c59b8:;
    std::memcpy(rbp + 0x204, rsi + 0x10C, 0x10);
    rbp[0x258] = std::byte{0xFF};
    selector = std::to_integer<unsigned char>(rsi[0x160]);
    if (selector > 1) goto L_0x66c5a1a;
    goto L_0x66c59dc;

    // 0x66c59dc..0x66c59e0: basic block 12
    // 0x66c59dc  test ecx,ecx
    // 0x66c59de  jne short 0x66c5a2f
    // -> if ? != 0 goto L_0x66c5a2f
    // -> if ? == 0 goto L_0x66c59e0
    // [open] translate statements for this block
    L_0x66c59dc:;
    if (selector != 0) goto L_0x66c5a2f;
    goto L_0x66c59e0;

    // 0x66c59e0..0x66c5a1a: basic block 13
    // 0x66c59e0  movups xmm0,[rsi+0x120]
    // 0x66c59e7  movups [rbp+0x218],xmm0
    // 0x66c59ee  movups xmm0,[rsi+0x130]
    // 0x66c59f5  movups [rbp+0x228],xmm0
    // 0x66c59fc  movups xmm0,[rsi+0x140]
    // 0x66c5a03  movups [rbp+0x238],xmm0
    // 0x66c5a0a  movups xmm0,[rsi+0x150]
    // 0x66c5a11  movups [rbp+0x248],xmm0
    // 0x66c5a18  jmp short 0x66c5a60
    // -> if jmp goto L_0x66c5a60
    // [open] translate statements for this block
    L_0x66c59e0:;
    std::memcpy(rbp + 0x218, rsi + 0x120, 0x40);
    goto L_0x66c5a60;

    // 0x66c5a1a..0x66c5a1f: basic block 14
    // 0x66c5a1a  cmp ecx,2
    // 0x66c5a1d  jne short 0x66c5a66
    // -> if ? != 0x2 goto L_0x66c5a66
    // -> if ? == 0x2 goto L_0x66c5a1f
    // [open] translate statements for this block
    L_0x66c5a1a:;
    if (selector != 2) goto L_0x66c5a66;
    goto L_0x66c5a1f;

    // 0x66c5a1f..0x66c5a2f: basic block 15
    // 0x66c5a1f  mov rcx,[rsi+0x120]
    // 0x66c5a26  mov [rbp+0x218],rcx
    // 0x66c5a2d  jmp short 0x66c5a60
    // -> if jmp goto L_0x66c5a60
    // [open] translate statements for this block
    L_0x66c5a1f:;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x218) = *reinterpret_cast<std::uint64_t*>(rsi + 0x120);
    goto L_0x66c5a60;

    // 0x66c5a2f..0x66c5a60: basic block 16
    // 0x66c5a2f  mov rcx,[rsi+0x130]
    // 0x66c5a36  mov qword ptr [rsi+0x130],0
    // 0x66c5a41  movups xmm0,[rsi+0x120]
    // 0x66c5a48  xorps xmm1,xmm1
    // 0x66c5a4b  movups [rsi+0x120],xmm1
    // 0x66c5a52  movups [rbp+0x218],xmm0
    // 0x66c5a59  mov [rbp+0x228],rcx
    // -> if fallthrough goto L_0x66c5a60
    // [open] translate statements for this block
    L_0x66c5a2f:;
    moved_pointer = *reinterpret_cast<std::uint64_t*>(rsi + 0x130);
    *reinterpret_cast<std::uint64_t*>(rsi + 0x130) = 0;
    std::memcpy(rbp + 0x218, rsi + 0x120, 0x10);
    *reinterpret_cast<std::uint64_t*>(rsi + 0x120) = 0;
    *reinterpret_cast<std::uint64_t*>(rsi + 0x128) = 0;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x228) = moved_pointer;
    goto L_0x66c5a60;

    // 0x66c5a60..0x66c5a66: basic block 17
    // 0x66c5a60  mov [rbp+0x258],al
    // -> if fallthrough goto L_0x66c5a66
    // [open] translate statements for this block
    L_0x66c5a60:;
    rbp[0x258] = static_cast<std::byte>(selector);
    goto L_0x66c5a66;

    // 0x66c5a66..0x66c5ab9: basic block 18
    // 0x66c5a66  movups xmm0,[rsi+0x168]
    // 0x66c5a6d  mov qword ptr [rsi+0x170],0
    // 0x66c5a78  movups [rbp+0x260],xmm0
    // 0x66c5a7f  movups xmm0,[rsi+0x178]
    // 0x66c5a86  xorps xmm1,xmm1
    // 0x66c5a89  movups [rsi+0x178],xmm1
    // 0x66c5a90  movups [rbp+0x270],xmm0
    // 0x66c5a97  mov rax,[rsi+0x188]
    // 0x66c5a9e  mov [rbp+0x280],rax
    // 0x66c5aa5  mov byte ptr [rbp+0x298],0xFF
    // 0x66c5aac  movzx eax,byte ptr [rsi+0x1A0]
    // 0x66c5ab3  cmp rax,3
    // 0x66c5ab7  ja short 0x66c5b24
    // -> if ? >u 0x3 goto L_0x66c5b24
    // -> if ? <=u 0x3 goto L_0x66c5ab9
    // [open] translate statements for this block
    L_0x66c5a66:;
    std::memcpy(rbp + 0x260, rsi + 0x168, 0x10);
    *reinterpret_cast<std::uint64_t*>(rsi + 0x170) = 0;
    std::memcpy(rbp + 0x270, rsi + 0x178, 0x10);
    *reinterpret_cast<std::uint64_t*>(rsi + 0x178) = 0;
    *reinterpret_cast<std::uint64_t*>(rsi + 0x180) = 0;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x280) = *reinterpret_cast<std::uint64_t*>(rsi + 0x188);
    rbp[0x298] = std::byte{0xFF};
    union_tag = std::to_integer<unsigned char>(rsi[0x1A0]);
    if (union_tag > 3) goto L_0x66c5b24;
    goto L_0x66c5ab9;

    // 0x66c5ab9..0x66c5ad8: basic block 19
    // 0x66c5ab9  lea rdx,[rbp+0x288]
    // 0x66c5ac0  lea rcx,[rsi+0x190]
    // 0x66c5ac7  lea r8,[0xF2BFA70]
    // 0x66c5ace  movsxd r9,[r8+rax*4]
    // 0x66c5ad2  add r9,r8
    // 0x66c5ad5  jmp r9
    // -> if switch@66bf605 index in [1] goto L_0x66c5ad8
    // -> if switch@66bf605 index in [2] goto L_0x66c5ae4
    // -> if switch@66bf605 index in [3] goto L_0x66c5aec
    // -> if switch@66bf605 index in [0] goto L_0x66c5b1e
    // [open] translate statements for this block
    L_0x66c5ab9:;
    if (union_tag == 1) goto L_0x66c5ad8;
    if (union_tag == 2) goto L_0x66c5ae4;
    if (union_tag == 3) goto L_0x66c5aec;
    goto L_0x66c5b1e;

    // 0x66c5ad8..0x66c5ae4: basic block 20
    // 0x66c5ad8  mov rcx,[rcx]
    // 0x66c5adb  mov [rbp+0x288],rcx
    // 0x66c5ae2  jmp short 0x66c5b1e
    // -> if jmp goto L_0x66c5b1e
    // [open] translate statements for this block
    L_0x66c5ad8:;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x288) = *reinterpret_cast<std::uint64_t*>(rsi + 0x190);
    goto L_0x66c5b1e;

    // 0x66c5ae4..0x66c5aec: basic block 21
    // 0x66c5ae4  movups xmm0,[rcx]
    // 0x66c5ae7  movups [rdx],xmm0
    // 0x66c5aea  jmp short 0x66c5b1e
    // -> if jmp goto L_0x66c5b1e
    // [open] translate statements for this block
    L_0x66c5ae4:;
    std::memcpy(rbp + 0x288, rsi + 0x190, 0x10);
    goto L_0x66c5b1e;

    // 0x66c5aec..0x66c5afe: basic block 22
    // 0x66c5aec  xorps xmm0,xmm0
    // 0x66c5aef  movups [rdx],xmm0
    // 0x66c5af2  mov rdx,[rsi+0x198]
    // 0x66c5af9  test rdx,rdx
    // 0x66c5afc  je short 0x66c5b0b
    // -> if ? == 0 goto L_0x66c5b0b
    // -> if ? != 0 goto L_0x66c5afe
    // [open] translate statements for this block
    L_0x66c5aec:;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x288) = 0;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x290) = 0;
    ref_pointer = *reinterpret_cast<std::uint64_t*>(rsi + 0x198);
    if (ref_pointer == 0) goto L_0x66c5b0b;
    goto L_0x66c5afe;

    // 0x66c5afe..0x66c5b0b: basic block 23
    // 0x66c5afe  lock inc dword ptr [rdx+8]
    // 0x66c5b02  mov rdx,[rsi+0x198]
    // 0x66c5b09  jmp short 0x66c5b0d
    // -> if jmp goto L_0x66c5b0d
    // [open] translate statements for this block
    L_0x66c5afe:;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(ref_pointer + 8));
    ref_pointer = *reinterpret_cast<std::uint64_t*>(rsi + 0x198);
    goto L_0x66c5b0d;

    // 0x66c5b0b..0x66c5b0d: basic block 24
    // 0x66c5b0b  xor edx,edx
    // -> if fallthrough goto L_0x66c5b0d
    // [open] translate statements for this block
    L_0x66c5b0b:;
    ref_pointer = 0;
    goto L_0x66c5b0d;

    // 0x66c5b0d..0x66c5b1e: basic block 25
    // 0x66c5b0d  mov rcx,[rcx]
    // 0x66c5b10  mov [rbp+0x288],rcx
    // 0x66c5b17  mov [rbp+0x290],rdx
    // -> if fallthrough goto L_0x66c5b1e
    // [open] translate statements for this block
    L_0x66c5b0d:;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x288) = *reinterpret_cast<std::uint64_t*>(rsi + 0x190);
    *reinterpret_cast<std::uint64_t*>(rbp + 0x290) = ref_pointer;
    goto L_0x66c5b1e;

    // 0x66c5b1e..0x66c5b24: basic block 26
    // 0x66c5b1e  mov [rbp+0x298],al
    // -> if fallthrough goto L_0x66c5b24
    // [open] translate statements for this block
    L_0x66c5b1e:;
    rbp[0x298] = static_cast<std::byte>(union_tag);
    goto L_0x66c5b24;

    // 0x66c5b24..0x66c5c7e: basic block 27
    // 0x66c5b24  mov rax,[rsi+0x1B8]
    // 0x66c5b2b  mov [rbp+0x2B0],rax
    // 0x66c5b32  movups xmm0,[rsi+0x1A8]
    // 0x66c5b39  movups [rbp+0x2A0],xmm0
    // 0x66c5b40  mov ecx,0x9D0
    // 0x66c5b45  add rcx,[rdi+0x10]
    // 0x66c5b49  call 0x5ABA5C0
    // 0x66c5b4e  nop
    // 0x66c5b4f  mov rbx,rax
    // 0x66c5b52  lea rdx,[rbp+0x260]
    // 0x66c5b59  xorps xmm0,xmm0
    // 0x66c5b5c  movups [rbp+0x68],xmm0
    // 0x66c5b60  movups [rbp+0x58],xmm0
    // 0x66c5b64  movups [rbp+0x48],xmm0
    // 0x66c5b68  movups [rbp+0x38],xmm0
    // 0x66c5b6c  movups [rbp+0x28],xmm0
    // 0x66c5b70  movups [rbp+0x18],xmm0
    // 0x66c5b74  movups [rbp+8],xmm0
    // 0x66c5b78  movups [rbp-8],xmm0
    // 0x66c5b7c  movups [rbp-0x18],xmm0
    // 0x66c5b80  movups [rbp-0x28],xmm0
    // 0x66c5b84  movups [rbp-0x38],xmm0
    // 0x66c5b88  movups [rbp-0x48],xmm0
    // 0x66c5b8c  lea rcx,[rax+0x780]
    // 0x66c5b93  call 0x675F3B0
    // 0x66c5b98  nop
    // 0x66c5b99  mov qword ptr [rbp-0x50],0x1000
    // 0x66c5ba1  mov eax,[rbx+0x788]
    // 0x66c5ba7  sub eax,[rbx+0x780]
    // 0x66c5bad  shr eax,3
    // 0x66c5bb0  imul eax,0xFFFF8BA3
    // 0x66c5bb6  dec eax
    // 0x66c5bb8  mov [rbp-0x28],ax
    // 0x66c5bbc  mov rcx,[0x1233E1B0]
    // 0x66c5bc3  mov rax,[rcx]
    // 0x66c5bc6  mov rax,[rax+0x10]
    // 0x66c5bca  mov dl,0x4A
    // 0x66c5bcc  call qword ptr [0xF99FFA0]
    // 0x66c5bd2  mov [rbp+0x30F],al
    // 0x66c5bd8  lea rdx,[rbp+0x218]
    // 0x66c5bdf  lea rcx,[rbx+0x648]
    // 0x66c5be6  call 0x675FB30
    // 0x66c5beb  nop
    // 0x66c5bec  mov rcx,[0x1233E1B0]
    // 0x66c5bf3  mov rax,[rcx]
    // 0x66c5bf6  mov rax,[rax+0x10]
    // 0x66c5bfa  movzx edx,byte ptr [rbp+0x30F]
    // 0x66c5c01  call qword ptr [0xF99FFA0]
    // 0x66c5c07  nop
    // 0x66c5c08  lea rdx,[rbp+0x1E8]
    // 0x66c5c0f  mov eax,[rbx+0x650]
    // 0x66c5c15  sub eax,[rbx+0x648]
    // 0x66c5c1b  shr eax,3
    // 0x66c5c1e  imul eax,0xFFFF8E39
    // 0x66c5c24  dec eax
    // 0x66c5c26  mov [rbp-0xE],ax
    // 0x66c5c2a  lea rcx,[rbx+0x660]
    // 0x66c5c31  call 0x6762270
    // 0x66c5c36  nop
    // 0x66c5c37  mov eax,[rbx+0x668]
    // 0x66c5c3d  sub eax,[rbx+0x660]
    // 0x66c5c43  shr eax,2
    // 0x66c5c46  imul eax,0xFFFF8BA3
    // 0x66c5c4c  dec eax
    // 0x66c5c4e  mov [rbp-0x10],ax
    // 0x66c5c52  mov rcx,[0x1233E1B0]
    // 0x66c5c59  mov rax,[rcx]
    // 0x66c5c5c  mov rax,[rax+0x10]
    // 0x66c5c60  mov dl,0x4A
    // 0x66c5c62  call qword ptr [0xF99FFA0]
    // 0x66c5c68  mov [rbp+0x30F],al
    // 0x66c5c6e  mov r15,[rbx+0x770]
    // 0x66c5c75  cmp r15,[rbx+0x778]
    // 0x66c5c7c  je short 0x66c5cbb
    // -> if *(ret@66bf679+0x770) == *(ret@66bf679+0x778) goto L_0x66c5cbb
    // -> if *(ret@66bf679+0x770) != *(ret@66bf679+0x778) goto L_0x66c5c7e
    // [open] translate statements for this block
    L_0x66c5b24:;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x2B0) = *reinterpret_cast<std::uint64_t*>(rsi + 0x1B8);
    std::memcpy(rbp + 0x2A0, rsi + 0x1A8, 0x10);
    pool = static_cast<std::byte*>(native::ThreadLocalObject_get(
        reinterpret_cast<void*>(static_cast<std::uintptr_t>(0x9D0) + *reinterpret_cast<std::uint64_t*>(rdi + 0x10))));
    rbx = pool;
    std::memset(rbp - 0x48, 0, 0xC0);
    sub_675f3b0(pool + 0x780, rbp + 0x260);
    *reinterpret_cast<std::uint64_t*>(rbp - 0x50) = 0x1000;
    {
        std::uint32_t e = *reinterpret_cast<std::uint32_t*>(rbx + 0x788) - *reinterpret_cast<std::uint32_t*>(rbx + 0x780);
        e >>= 3; e *= 0xFFFF8BA3u; e -= 1;
        *reinterpret_cast<std::uint16_t*>(rbp - 0x28) = static_cast<std::uint16_t>(e);
    }
    rbp[0x30F] = static_cast<std::byte>(guard_call(g, 0x4A));
    sub_675fb30(reinterpret_cast<DrawItemPool*>(pool + 0x648), reinterpret_cast<DrawItem*>(rbp + 0x218));
    guard_call(g, std::to_integer<std::uint8_t>(rbp[0x30F]));
    {
        std::uint32_t e = *reinterpret_cast<std::uint32_t*>(rbx + 0x650) - *reinterpret_cast<std::uint32_t*>(rbx + 0x648);
        e >>= 3; e *= 0xFFFF8E39u; e -= 1;
        *reinterpret_cast<std::uint16_t*>(rbp - 0x0E) = static_cast<std::uint16_t>(e);
    }
    sub_6762270(pool + 0x660, rbp + 0x1E8);
    {
        std::uint32_t e = *reinterpret_cast<std::uint32_t*>(rbx + 0x668) - *reinterpret_cast<std::uint32_t*>(rbx + 0x660);
        e >>= 2; e *= 0xFFFF8BA3u; e -= 1;
        *reinterpret_cast<std::uint16_t*>(rbp - 0x10) = static_cast<std::uint16_t>(e);
    }
    rbp[0x30F] = static_cast<std::byte>(guard_call(g, 0x4A));
    r15 = *reinterpret_cast<std::byte**>(rbx + 0x770);
    if (r15 == *reinterpret_cast<std::byte**>(rbx + 0x778)) goto L_0x66c5cbb;
    goto L_0x66c5c7e;

    // 0x66c5c7e..0x66c5cbb: basic block 28
    // 0x66c5c7e  mov rax,[rbp+0x160]
    // 0x66c5c85  mov [r15],rax
    // 0x66c5c88  lea rcx,[r15+8]
    // 0x66c5c8c  mov rdx,r14
    // 0x66c5c8f  call 0xE869FF0
    // 0x66c5c94  nop
    // 0x66c5c95  mov rax,[rbp+0x1E0]
    // 0x66c5c9c  mov [r15+0x80],rax
    // 0x66c5ca3  mov qword ptr [rbp+0x1E0],0
    // 0x66c5cae  add qword ptr [rbx+0x770],0x88
    // 0x66c5cb9  jmp short 0x66c5cd2
    // -> if jmp goto L_0x66c5cd2
    // [open] translate statements for this block
    L_0x66c5c7e:;
    *reinterpret_cast<std::uint64_t*>(r15) = *reinterpret_cast<std::uint64_t*>(rbp + 0x160);
    sub_e869ff0(r15 + 8, r14);
    *reinterpret_cast<std::uint64_t*>(r15 + 0x80) = *reinterpret_cast<std::uint64_t*>(rbp + 0x1E0);
    *reinterpret_cast<std::uint64_t*>(rbp + 0x1E0) = 0;
    *reinterpret_cast<std::uint64_t*>(rbx + 0x770) += 0x88;
    goto L_0x66c5cd2;

    // 0x66c5cbb..0x66c5cd2: basic block 29
    // 0x66c5cbb  lea r8,[rbp+0x160]
    // 0x66c5cc2  lea rcx,[rbx+0x768]
    // 0x66c5cc9  mov rdx,r15
    // 0x66c5ccc  call 0x6760710
    // 0x66c5cd1  nop
    // -> if fallthrough goto L_0x66c5cd2
    // [open] translate statements for this block
    L_0x66c5cbb:;
    sub_6760710(reinterpret_cast<VecBase*>(rbx + 0x768), reinterpret_cast<Element*>(r15), reinterpret_cast<Element*>(rbp + 0x160));
    goto L_0x66c5cd2;

    // 0x66c5cd2..0x66c5d45: basic block 30
    // 0x66c5cd2  mov rcx,[0x1233E1B0]
    // 0x66c5cd9  mov rax,[rcx]
    // 0x66c5cdc  mov rax,[rax+0x10]
    // 0x66c5ce0  movzx edx,byte ptr [rbp+0x30F]
    // 0x66c5ce7  call qword ptr [0xF99FFA0]
    // 0x66c5ced  nop
    // 0x66c5cee  mov qword ptr [rbp-0x50],0x3003000
    // 0x66c5cf6  mov eax,[rbx+0x770]
    // 0x66c5cfc  sub eax,[rbx+0x768]
    // 0x66c5d02  shr eax,3
    // 0x66c5d05  imul eax,0xFFFFF0F1
    // 0x66c5d0b  dec eax
    // 0x66c5d0d  mov [rbp-0x26],ax
    // 0x66c5d11  mov rcx,[0x1233E1B0]
    // 0x66c5d18  mov rax,[rcx]
    // 0x66c5d1b  mov rax,[rax+0x10]
    // 0x66c5d1f  mov dl,0x4A
    // 0x66c5d21  call qword ptr [0xF99FFA0]
    // 0x66c5d27  nop
    // 0x66c5d28  mov [rbp+0x30F],al
    // 0x66c5d2e  lea r8,[rbp+0x108]
    // 0x66c5d35  mov rdx,[rbx+0x758]
    // 0x66c5d3c  cmp rdx,[rbx+0x760]
    // 0x66c5d43  je short 0x66c5db9
    // -> if *(ret@66bf679+0x758) == *(ret@66bf679+0x760) goto L_0x66c5db9
    // -> if *(ret@66bf679+0x758) != *(ret@66bf679+0x760) goto L_0x66c5d45
    // [open] translate statements for this block
    L_0x66c5cd2:;
    guard_call(g, std::to_integer<std::uint8_t>(rbp[0x30F]));
    *reinterpret_cast<std::uint64_t*>(rbp - 0x50) = 0x3003000;
    {
        std::uint32_t e = *reinterpret_cast<std::uint32_t*>(rbx + 0x770) - *reinterpret_cast<std::uint32_t*>(rbx + 0x768);
        e >>= 3; e *= 0xFFFFF0F1u; e -= 1;
        *reinterpret_cast<std::uint16_t*>(rbp - 0x26) = static_cast<std::uint16_t>(e);
    }
    rbp[0x30F] = static_cast<std::byte>(guard_call(g, 0x4A));
    r8 = rbp + 0x108;
    rdx = *reinterpret_cast<std::byte**>(rbx + 0x758);
    if (rdx == *reinterpret_cast<std::byte**>(rbx + 0x760)) goto L_0x66c5db9;
    goto L_0x66c5d45;

    // 0x66c5d45..0x66c5db9: basic block 31
    // 0x66c5d45  lea rax,[rbp+0x130]
    // 0x66c5d4c  mov ecx,[r8+0x10]
    // 0x66c5d50  mov [rdx+0x10],ecx
    // 0x66c5d53  movups xmm0,[r8]
    // 0x66c5d57  movups [rdx],xmm0
    // 0x66c5d5a  movzx ecx,byte ptr [rbp+0x11C]
    // 0x66c5d61  mov [rdx+0x14],cl
    // 0x66c5d64  movss xmm0,[rbp+0x120]
    // 0x66c5d6c  movss [rdx+0x18],xmm0
    // 0x66c5d71  movss xmm0,[rbp+0x124]
    // 0x66c5d79  movss [rdx+0x1C],xmm0
    // 0x66c5d7e  movss xmm0,[rbp+0x128]
    // 0x66c5d86  movss [rdx+0x20],xmm0
    // 0x66c5d8b  movss xmm0,[rbp+0x12C]
    // 0x66c5d93  movss [rdx+0x24],xmm0
    // 0x66c5d98  movups xmm0,[rax]
    // 0x66c5d9b  movups xmm1,[rax+0x10]
    // 0x66c5d9f  movups xmm2,[rax+0x1F]
    // 0x66c5da3  movups [rdx+0x28],xmm0
    // 0x66c5da7  movups [rdx+0x38],xmm1
    // 0x66c5dab  movups [rdx+0x47],xmm2
    // 0x66c5daf  add qword ptr [rbx+0x758],0x58
    // 0x66c5db7  jmp short 0x66c5dc6
    // -> if jmp goto L_0x66c5dc6
    // [open] translate statements for this block
    L_0x66c5d45:;
    *reinterpret_cast<std::uint32_t*>(rdx + 0x10) = *reinterpret_cast<std::uint32_t*>(r8 + 0x10);
    std::memcpy(rdx, r8, 0x10);
    *reinterpret_cast<std::uint8_t*>(rdx + 0x14) = *reinterpret_cast<std::uint8_t*>(rbp + 0x11C);
    std::memcpy(rdx + 0x18, rbp + 0x120, 4);
    std::memcpy(rdx + 0x1C, rbp + 0x124, 4);
    std::memcpy(rdx + 0x20, rbp + 0x128, 4);
    std::memcpy(rdx + 0x24, rbp + 0x12C, 4);
    std::memcpy(rdx + 0x28, rbp + 0x130, 0x10);
    std::memcpy(rdx + 0x38, rbp + 0x140, 0x10);
    std::memcpy(rdx + 0x47, rbp + 0x14F, 0x10);
    *reinterpret_cast<std::uint64_t*>(rbx + 0x758) += 0x58;
    goto L_0x66c5dc6;

    // 0x66c5db9..0x66c5dc6: basic block 32
    // 0x66c5db9  lea rcx,[rbx+0x750]
    // 0x66c5dc0  call 0x6760A80
    // 0x66c5dc5  nop
    // -> if fallthrough goto L_0x66c5dc6
    // [open] translate statements for this block
    L_0x66c5db9:;
    sub_6760a80(rbx + 0x750, rdx, rbp + 0x108);
    goto L_0x66c5dc6;

    // 0x66c5dc6..0x66c5e2a: basic block 33
    // 0x66c5dc6  mov rcx,[0x1233E1B0]
    // 0x66c5dcd  mov rax,[rcx]
    // 0x66c5dd0  mov rax,[rax+0x10]
    // 0x66c5dd4  movzx edx,byte ptr [rbp+0x30F]
    // 0x66c5ddb  call qword ptr [0xF99FFA0]
    // 0x66c5de1  nop
    // 0x66c5de2  mov eax,[rbx+0x758]
    // 0x66c5de8  sub eax,[rbx+0x750]
    // 0x66c5dee  shr eax,3
    // 0x66c5df1  imul eax,0xFFFF8BA3
    // 0x66c5df7  dec eax
    // 0x66c5df9  mov [rbp-0x24],ax
    // 0x66c5dfd  mov rcx,[0x1233E1B0]
    // 0x66c5e04  mov rax,[rcx]
    // 0x66c5e07  mov rax,[rax+0x10]
    // 0x66c5e0b  mov dl,0x4A
    // 0x66c5e0d  call qword ptr [0xF99FFA0]
    // 0x66c5e13  nop
    // 0x66c5e14  mov [rbp+0x30F],al
    // 0x66c5e1a  mov rdx,[rbx+0x8A8]
    // 0x66c5e21  cmp rdx,[rbx+0x8B0]
    // 0x66c5e28  je short 0x66c5e3e
    // -> if *(ret@66bf679+0x8A8) == *(ret@66bf679+0x8B0) goto L_0x66c5e3e
    // -> if *(ret@66bf679+0x8A8) != *(ret@66bf679+0x8B0) goto L_0x66c5e2a
    // [open] translate statements for this block
    L_0x66c5dc6:;
    guard_call(g, std::to_integer<std::uint8_t>(rbp[0x30F]));
    {
        std::uint32_t e = *reinterpret_cast<std::uint32_t*>(rbx + 0x758) - *reinterpret_cast<std::uint32_t*>(rbx + 0x750);
        e >>= 3; e *= 0xFFFF8BA3u; e -= 1;
        *reinterpret_cast<std::uint16_t*>(rbp - 0x24) = static_cast<std::uint16_t>(e);
    }
    rbp[0x30F] = static_cast<std::byte>(guard_call(g, 0x4A));
    rdx = *reinterpret_cast<std::byte**>(rbx + 0x8A8);
    if (rdx == *reinterpret_cast<std::byte**>(rbx + 0x8B0)) goto L_0x66c5e3e;
    goto L_0x66c5e2a;

    // 0x66c5e2a..0x66c5e3e: basic block 34
    // 0x66c5e2a  movzx eax,word ptr [rbp+0x100]
    // 0x66c5e31  mov [rdx],ax
    // 0x66c5e34  add qword ptr [rbx+0x8A8],2
    // 0x66c5e3c  jmp short 0x66c5e52
    // -> if jmp goto L_0x66c5e52
    // [open] translate statements for this block
    L_0x66c5e2a:;
    *reinterpret_cast<std::uint16_t*>(rdx) = *reinterpret_cast<std::uint16_t*>(rbp + 0x100);
    *reinterpret_cast<std::uint64_t*>(rbx + 0x8A8) += 2;
    goto L_0x66c5e52;

    // 0x66c5e3e..0x66c5e52: basic block 35
    // 0x66c5e3e  lea r8,[rbp+0x100]
    // 0x66c5e45  lea rcx,[rbx+0x8A0]
    // 0x66c5e4c  call 0x1EF6F90
    // 0x66c5e51  nop
    // -> if fallthrough goto L_0x66c5e52
    // [open] translate statements for this block
    L_0x66c5e3e:;
    sub_1ef6f90(rbx + 0x8A0, *reinterpret_cast<void**>(rbx + 0x8A8), rbp + 0x100);
    goto L_0x66c5e52;

    // 0x66c5e52..0x66c5eb7: basic block 36
    // 0x66c5e52  mov rcx,[0x1233E1B0]
    // 0x66c5e59  mov rax,[rcx]
    // 0x66c5e5c  mov rax,[rax+0x10]
    // 0x66c5e60  movzx edx,byte ptr [rbp+0x30F]
    // 0x66c5e67  call qword ptr [0xF99FFA0]
    // 0x66c5e6d  nop
    // 0x66c5e6e  mov qword ptr [rbp-0x50],0x3007001
    // 0x66c5e76  mov eax,[rbx+0x8A8]
    // 0x66c5e7c  sub eax,[rbx+0x8A0]
    // 0x66c5e82  shr eax,1
    // 0x66c5e84  dec eax
    // 0x66c5e86  mov [rbp-0x40],ax
    // 0x66c5e8a  mov rcx,[0x1233E1B0]
    // 0x66c5e91  mov rax,[rcx]
    // 0x66c5e94  mov rax,[rax+0x10]
    // 0x66c5e98  mov dl,0x4A
    // 0x66c5e9a  call qword ptr [0xF99FFA0]
    // 0x66c5ea0  nop
    // 0x66c5ea1  mov [rbp+0x30F],al
    // 0x66c5ea7  mov rdx,[rbx+0x6E0]
    // 0x66c5eae  cmp rdx,[rbx+0x6E8]
    // 0x66c5eb5  je short 0x66c5ec3
    // -> if *(ret@66bf679+0x6E0) == *(ret@66bf679+0x6E8) goto L_0x66c5ec3
    // -> if *(ret@66bf679+0x6E0) != *(ret@66bf679+0x6E8) goto L_0x66c5eb7
    // [open] translate statements for this block
    L_0x66c5e52:;
    guard_call(g, std::to_integer<std::uint8_t>(rbp[0x30F]));
    *reinterpret_cast<std::uint64_t*>(rbp - 0x50) = 0x3007001;
    {
        std::uint32_t e = *reinterpret_cast<std::uint32_t*>(rbx + 0x8A8) - *reinterpret_cast<std::uint32_t*>(rbx + 0x8A0);
        e >>= 1; e -= 1;
        *reinterpret_cast<std::uint16_t*>(rbp - 0x40) = static_cast<std::uint16_t>(e);
    }
    rbp[0x30F] = static_cast<std::byte>(guard_call(g, 0x4A));
    rdx = *reinterpret_cast<std::byte**>(rbx + 0x6E0);
    if (rdx == *reinterpret_cast<std::byte**>(rbx + 0x6E8)) goto L_0x66c5ec3;
    goto L_0x66c5eb7;

    // 0x66c5eb7..0x66c5ec3: basic block 37
    // 0x66c5eb7  inc rdx
    // 0x66c5eba  mov [rbx+0x6E0],rdx
    // 0x66c5ec1  jmp short 0x66c5ed0
    // -> if jmp goto L_0x66c5ed0
    // [open] translate statements for this block
    L_0x66c5eb7:;
    ++*reinterpret_cast<std::uint64_t*>(rbx + 0x6E0);
    goto L_0x66c5ed0;

    // 0x66c5ec3..0x66c5ed0: basic block 38
    // 0x66c5ec3  lea rcx,[rbx+0x6D8]
    // 0x66c5eca  call 0x6760E60
    // 0x66c5ecf  nop
    // -> if fallthrough goto L_0x66c5ed0
    // [open] translate statements for this block
    L_0x66c5ec3:;
    sub_6760e60(rbx + 0x6D8, rdx);
    goto L_0x66c5ed0;

    // 0x66c5ed0..0x66c5f2b: basic block 39
    // 0x66c5ed0  mov rcx,[0x1233E1B0]
    // 0x66c5ed7  mov rax,[rcx]
    // 0x66c5eda  mov rax,[rax+0x10]
    // 0x66c5ede  movzx edx,byte ptr [rbp+0x30F]
    // 0x66c5ee5  call qword ptr [0xF99FFA0]
    // 0x66c5eeb  nop
    // 0x66c5eec  mov eax,[rbx+0x6D8]
    // 0x66c5ef2  not eax
    // 0x66c5ef4  add eax,[rbx+0x6E0]
    // 0x66c5efa  mov [rbp-0x1A],ax
    // 0x66c5efe  mov rcx,[0x1233E1B0]
    // 0x66c5f05  mov rax,[rcx]
    // 0x66c5f08  mov rax,[rax+0x10]
    // 0x66c5f0c  mov dl,0x4A
    // 0x66c5f0e  call qword ptr [0xF99FFA0]
    // 0x66c5f14  nop
    // 0x66c5f15  mov [rbp+0x30F],al
    // 0x66c5f1b  mov rdx,[rbx+0x698]
    // 0x66c5f22  cmp rdx,[rbx+0x6A0]
    // 0x66c5f29  je short 0x66c5f3f
    // -> if *(ret@66bf679+0x698) == *(ret@66bf679+0x6A0) goto L_0x66c5f3f
    // -> if *(ret@66bf679+0x698) != *(ret@66bf679+0x6A0) goto L_0x66c5f2b
    // [open] translate statements for this block
    L_0x66c5ed0:;
    guard_call(g, std::to_integer<std::uint8_t>(rbp[0x30F]));
    {
        std::uint32_t e = ~*reinterpret_cast<std::uint32_t*>(rbx + 0x6D8);
        e += *reinterpret_cast<std::uint32_t*>(rbx + 0x6E0);
        *reinterpret_cast<std::uint16_t*>(rbp - 0x1A) = static_cast<std::uint16_t>(e);
    }
    rbp[0x30F] = static_cast<std::byte>(guard_call(g, 0x4A));
    rdx = *reinterpret_cast<std::byte**>(rbx + 0x698);
    if (rdx == *reinterpret_cast<std::byte**>(rbx + 0x6A0)) goto L_0x66c5f3f;
    goto L_0x66c5f2b;

    // 0x66c5f2b..0x66c5f3f: basic block 40
    // 0x66c5f2b  movzx eax,word ptr [rbp+0xF0]
    // 0x66c5f32  mov [rdx],ax
    // 0x66c5f35  add qword ptr [rbx+0x698],2
    // 0x66c5f3d  jmp short 0x66c5f53
    // -> if jmp goto L_0x66c5f53
    // [open] translate statements for this block
    L_0x66c5f2b:;
    *reinterpret_cast<std::uint16_t*>(rdx) = *reinterpret_cast<std::uint16_t*>(rbp + 0xF0);
    *reinterpret_cast<std::uint64_t*>(rbx + 0x698) += 2;
    goto L_0x66c5f53;

    // 0x66c5f3f..0x66c5f53: basic block 41
    // 0x66c5f3f  lea r8,[rbp+0xF0]
    // 0x66c5f46  lea rcx,[rbx+0x690]
    // 0x66c5f4d  call 0x1EF6F90
    // 0x66c5f52  nop
    // -> if fallthrough goto L_0x66c5f53
    // [open] translate statements for this block
    L_0x66c5f3f:;
    sub_1ef6f90(rbx + 0x690, *reinterpret_cast<void**>(rbx + 0x698), rbp + 0xF0);
    goto L_0x66c5f53;

    // 0x66c5f53..0x66c5fb8: basic block 42
    // 0x66c5f53  mov rcx,[0x1233E1B0]
    // 0x66c5f5a  mov rax,[rcx]
    // 0x66c5f5d  mov rax,[rax+0x10]
    // 0x66c5f61  movzx edx,byte ptr [rbp+0x30F]
    // 0x66c5f68  call qword ptr [0xF99FFA0]
    // 0x66c5f6e  nop
    // 0x66c5f6f  mov qword ptr [rbp-0x50],0x3487001
    // 0x66c5f77  mov eax,[rbx+0x698]
    // 0x66c5f7d  sub eax,[rbx+0x690]
    // 0x66c5f83  shr eax,1
    // 0x66c5f85  dec eax
    // 0x66c5f87  mov [rbp-0x14],ax
    // 0x66c5f8b  mov rcx,[0x1233E1B0]
    // 0x66c5f92  mov rax,[rcx]
    // 0x66c5f95  mov rax,[rax+0x10]
    // 0x66c5f99  mov dl,0x4A
    // 0x66c5f9b  call qword ptr [0xF99FFA0]
    // 0x66c5fa1  nop
    // 0x66c5fa2  mov [rbp+0x30F],al
    // 0x66c5fa8  mov rdx,[rbx+0x308]
    // 0x66c5faf  cmp rdx,[rbx+0x310]
    // 0x66c5fb6  je short 0x66c5fc4
    // -> if *(ret@66bf679+0x308) == *(ret@66bf679+0x310) goto L_0x66c5fc4
    // -> if *(ret@66bf679+0x308) != *(ret@66bf679+0x310) goto L_0x66c5fb8
    // [open] translate statements for this block
    L_0x66c5f53:;
    guard_call(g, std::to_integer<std::uint8_t>(rbp[0x30F]));
    *reinterpret_cast<std::uint64_t*>(rbp - 0x50) = 0x3487001;
    {
        std::uint32_t e = *reinterpret_cast<std::uint32_t*>(rbx + 0x698) - *reinterpret_cast<std::uint32_t*>(rbx + 0x690);
        e >>= 1; e -= 1;
        *reinterpret_cast<std::uint16_t*>(rbp - 0x14) = static_cast<std::uint16_t>(e);
    }
    rbp[0x30F] = static_cast<std::byte>(guard_call(g, 0x4A));
    rdx = *reinterpret_cast<std::byte**>(rbx + 0x308);
    if (rdx == *reinterpret_cast<std::byte**>(rbx + 0x310)) goto L_0x66c5fc4;
    goto L_0x66c5fb8;

    // 0x66c5fb8..0x66c5fc4: basic block 43
    // 0x66c5fb8  inc rdx
    // 0x66c5fbb  mov [rbx+0x308],rdx
    // 0x66c5fc2  jmp short 0x66c5fd1
    // -> if jmp goto L_0x66c5fd1
    // [open] translate statements for this block
    L_0x66c5fb8:;
    ++*reinterpret_cast<std::uint64_t*>(rbx + 0x308);
    goto L_0x66c5fd1;

    // 0x66c5fc4..0x66c5fd1: basic block 44
    // 0x66c5fc4  lea rcx,[rbx+0x300]
    // 0x66c5fcb  call 0x6760E60
    // 0x66c5fd0  nop
    // -> if fallthrough goto L_0x66c5fd1
    // [open] translate statements for this block
    L_0x66c5fc4:;
    sub_6760e60(rbx + 0x300, rdx);
    goto L_0x66c5fd1;

    // 0x66c5fd1..0x66c602c: basic block 45
    // 0x66c5fd1  mov rcx,[0x1233E1B0]
    // 0x66c5fd8  mov rax,[rcx]
    // 0x66c5fdb  mov rax,[rax+0x10]
    // 0x66c5fdf  movzx edx,byte ptr [rbp+0x30F]
    // 0x66c5fe6  call qword ptr [0xF99FFA0]
    // 0x66c5fec  nop
    // 0x66c5fed  mov eax,[rbx+0x300]
    // 0x66c5ff3  not eax
    // 0x66c5ff5  add eax,[rbx+0x308]
    // 0x66c5ffb  mov [rbp+0x38],ax
    // 0x66c5fff  mov rcx,[0x1233E1B0]
    // 0x66c6006  mov rax,[rcx]
    // 0x66c6009  mov rax,[rax+0x10]
    // 0x66c600d  mov dl,0x4A
    // 0x66c600f  call qword ptr [0xF99FFA0]
    // 0x66c6015  nop
    // 0x66c6016  mov [rbp+0x30F],al
    // 0x66c601c  mov rdx,[rbx+0x3F8]
    // 0x66c6023  cmp rdx,[rbx+0x400]
    // 0x66c602a  je short 0x66c6038
    // -> if *(ret@66bf679+0x3F8) == *(ret@66bf679+0x400) goto L_0x66c6038
    // -> if *(ret@66bf679+0x3F8) != *(ret@66bf679+0x400) goto L_0x66c602c
    // [open] translate statements for this block
    L_0x66c5fd1:;
    guard_call(g, std::to_integer<std::uint8_t>(rbp[0x30F]));
    {
        std::uint32_t e = ~*reinterpret_cast<std::uint32_t*>(rbx + 0x300);
        e += *reinterpret_cast<std::uint32_t*>(rbx + 0x308);
        *reinterpret_cast<std::uint16_t*>(rbp + 0x38) = static_cast<std::uint16_t>(e);
    }
    rbp[0x30F] = static_cast<std::byte>(guard_call(g, 0x4A));
    rdx = *reinterpret_cast<std::byte**>(rbx + 0x3F8);
    if (rdx == *reinterpret_cast<std::byte**>(rbx + 0x400)) goto L_0x66c6038;
    goto L_0x66c602c;

    // 0x66c602c..0x66c6038: basic block 46
    // 0x66c602c  inc rdx
    // 0x66c602f  mov [rbx+0x3F8],rdx
    // 0x66c6036  jmp short 0x66c6045
    // -> if jmp goto L_0x66c6045
    // [open] translate statements for this block
    L_0x66c602c:;
    ++*reinterpret_cast<std::uint64_t*>(rbx + 0x3F8);
    goto L_0x66c6045;

    // 0x66c6038..0x66c6045: basic block 47
    // 0x66c6038  lea rcx,[rbx+0x3F0]
    // 0x66c603f  call 0x6760E60
    // 0x66c6044  nop
    // -> if fallthrough goto L_0x66c6045
    // [open] translate statements for this block
    L_0x66c6038:;
    sub_6760e60(rbx + 0x3F0, rdx);
    goto L_0x66c6045;

    // 0x66c6045..0x66c60ae: basic block 48
    // 0x66c6045  mov rcx,[0x1233E1B0]
    // 0x66c604c  mov rax,[rcx]
    // 0x66c604f  mov rax,[rax+0x10]
    // 0x66c6053  movzx edx,byte ptr [rbp+0x30F]
    // 0x66c605a  call qword ptr [0xF99FFA0]
    // 0x66c6060  nop
    // 0x66c6061  mov rax,0x1004000003487001
    // 0x66c606b  mov [rbp-0x50],rax
    // 0x66c606f  mov eax,[rbx+0x3F0]
    // 0x66c6075  not eax
    // 0x66c6077  add eax,[rbx+0x3F8]
    // 0x66c607d  mov [rbp+0x24],ax
    // 0x66c6081  mov rcx,[0x1233E1B0]
    // 0x66c6088  mov rax,[rcx]
    // 0x66c608b  mov rax,[rax+0x10]
    // 0x66c608f  mov dl,0x4A
    // 0x66c6091  call qword ptr [0xF99FFA0]
    // 0x66c6097  nop
    // 0x66c6098  mov [rbp+0x30F],al
    // 0x66c609e  mov rdx,[rbx+0x890]
    // 0x66c60a5  cmp rdx,[rbx+0x898]
    // 0x66c60ac  je short 0x66c60ba
    // -> if *(ret@66bf679+0x890) == *(ret@66bf679+0x898) goto L_0x66c60ba
    // -> if *(ret@66bf679+0x890) != *(ret@66bf679+0x898) goto L_0x66c60ae
    // [open] translate statements for this block
    L_0x66c6045:;
    guard_call(g, std::to_integer<std::uint8_t>(rbp[0x30F]));
    *reinterpret_cast<std::uint64_t*>(rbp - 0x50) = 0x1004000003487001ull;
    {
        std::uint32_t e = ~*reinterpret_cast<std::uint32_t*>(rbx + 0x3F0);
        e += *reinterpret_cast<std::uint32_t*>(rbx + 0x3F8);
        *reinterpret_cast<std::uint16_t*>(rbp + 0x24) = static_cast<std::uint16_t>(e);
    }
    rbp[0x30F] = static_cast<std::byte>(guard_call(g, 0x4A));
    rdx = *reinterpret_cast<std::byte**>(rbx + 0x890);
    if (rdx == *reinterpret_cast<std::byte**>(rbx + 0x898)) goto L_0x66c60ba;
    goto L_0x66c60ae;

    // 0x66c60ae..0x66c60ba: basic block 49
    // 0x66c60ae  inc rdx
    // 0x66c60b1  mov [rbx+0x890],rdx
    // 0x66c60b8  jmp short 0x66c60c7
    // -> if jmp goto L_0x66c60c7
    // [open] translate statements for this block
    L_0x66c60ae:;
    ++*reinterpret_cast<std::uint64_t*>(rbx + 0x890);
    goto L_0x66c60c7;

    // 0x66c60ba..0x66c60c7: basic block 50
    // 0x66c60ba  lea rcx,[rbx+0x888]
    // 0x66c60c1  call 0x6760E60
    // 0x66c60c6  nop
    // -> if fallthrough goto L_0x66c60c7
    // [open] translate statements for this block
    L_0x66c60ba:;
    sub_6760e60(rbx + 0x888, rdx);
    goto L_0x66c60c7;

    // 0x66c60c7..0x66c6122: basic block 51
    // 0x66c60c7  mov rcx,[0x1233E1B0]
    // 0x66c60ce  mov rax,[rcx]
    // 0x66c60d1  mov rax,[rax+0x10]
    // 0x66c60d5  movzx edx,byte ptr [rbp+0x30F]
    // 0x66c60dc  call qword ptr [0xF99FFA0]
    // 0x66c60e2  nop
    // 0x66c60e3  mov eax,[rbx+0x888]
    // 0x66c60e9  not eax
    // 0x66c60eb  add eax,[rbx+0x890]
    // 0x66c60f1  mov [rbp-0x3E],ax
    // 0x66c60f5  mov rcx,[0x1233E1B0]
    // 0x66c60fc  mov rax,[rcx]
    // 0x66c60ff  mov rax,[rax+0x10]
    // 0x66c6103  mov dl,0x4A
    // 0x66c6105  call qword ptr [0xF99FFA0]
    // 0x66c610b  nop
    // 0x66c610c  mov [rbp+0x30F],al
    // 0x66c6112  mov rax,[rbx+0x590]
    // 0x66c6119  cmp rax,[rbx+0x598]
    // 0x66c6120  je short 0x66c6150
    // -> if *(ret@66bf679+0x590) == *(ret@66bf679+0x598) goto L_0x66c6150
    // -> if *(ret@66bf679+0x590) != *(ret@66bf679+0x598) goto L_0x66c6122
    // [open] translate statements for this block
    L_0x66c60c7:;
    guard_call(g, std::to_integer<std::uint8_t>(rbp[0x30F]));
    {
        std::uint32_t e = ~*reinterpret_cast<std::uint32_t*>(rbx + 0x888);
        e += *reinterpret_cast<std::uint32_t*>(rbx + 0x890);
        *reinterpret_cast<std::uint16_t*>(rbp - 0x3E) = static_cast<std::uint16_t>(e);
    }
    rbp[0x30F] = static_cast<std::byte>(guard_call(g, 0x4A));
    rax = *reinterpret_cast<std::byte**>(rbx + 0x590);
    if (rax == *reinterpret_cast<std::byte**>(rbx + 0x598)) goto L_0x66c6150;
    goto L_0x66c6122;

    // 0x66c6122..0x66c6150: basic block 52
    // 0x66c6122  lea rcx,[rax+0x10]
    // 0x66c6126  mov [rax],rcx
    // 0x66c6129  mov rcx,0x100000000
    // 0x66c6133  mov [rax+8],rcx
    // 0x66c6137  lea rdx,[rbp+0xA8]
    // 0x66c613e  mov rcx,rax
    // 0x66c6141  call 0x6764990
    // 0x66c6146  add qword ptr [rbx+0x590],0x30
    // 0x66c614e  jmp short 0x66c616a
    // -> if jmp goto L_0x66c616a
    // [open] translate statements for this block
    L_0x66c6122:;
    *reinterpret_cast<std::uint64_t*>(rax) = reinterpret_cast<std::uint64_t>(rax + 0x10);
    *reinterpret_cast<std::uint64_t*>(rax + 8) = 0x100000000ull;
    sub_6764990(rax, rbp + 0xA8);
    *reinterpret_cast<std::byte**>(rbx + 0x590) += 0x30;
    goto L_0x66c616a;

    // 0x66c6150..0x66c616a: basic block 53
    // 0x66c6150  mov rcx,rbx
    // 0x66c6153  add rcx,0x588
    // 0x66c615a  lea r8,[rbp+0xA8]
    // 0x66c6161  mov rdx,rax
    // 0x66c6164  call 0x6765870
    // 0x66c6169  nop
    // -> if fallthrough goto L_0x66c616a
    // [open] translate statements for this block
    L_0x66c6150:;
    sub_6765870(rbx + 0x588, rax, rbp + 0xA8);
    goto L_0x66c616a;

    // 0x66c616a..0x66c61d6: basic block 54
    // 0x66c616a  mov rcx,[0x1233E1B0]
    // 0x66c6171  mov rax,[rcx]
    // 0x66c6174  mov rax,[rax+0x10]
    // 0x66c6178  movzx edx,byte ptr [rbp+0x30F]
    // 0x66c617f  call qword ptr [0xF99FFA0]
    // 0x66c6185  nop
    // 0x66c6186  mov rax,0x1004000203487003
    // 0x66c6190  mov [rbp-0x50],rax
    // 0x66c6194  mov eax,[rbx+0x590]
    // 0x66c619a  sub eax,[rbx+0x588]
    // 0x66c61a0  shr eax,4
    // 0x66c61a3  imul eax,0xFFFFAAAB
    // 0x66c61a9  dec eax
    // 0x66c61ab  mov [rbp+2],ax
    // 0x66c61af  mov rcx,[0x1233E1B0]
    // 0x66c61b6  mov rax,[rcx]
    // 0x66c61b9  mov rax,[rax+0x10]
    // 0x66c61bd  mov dl,0x4A
    // 0x66c61bf  call qword ptr [0xF99FFA0]
    // 0x66c61c5  nop
    // 0x66c61c6  mov [rbp+0x30F],al
    // 0x66c61cc  mov rax,[rbx+8]
    // 0x66c61d0  cmp rax,[rbx+0x10]
    // 0x66c61d4  je short 0x66c61f2
    // -> if *(ret@66bf679+0x8) == *(ret@66bf679+0x10) goto L_0x66c61f2
    // -> if *(ret@66bf679+0x8) != *(ret@66bf679+0x10) goto L_0x66c61d6
    // [open] translate statements for this block
    L_0x66c616a:;
    guard_call(g, std::to_integer<std::uint8_t>(rbp[0x30F]));
    *reinterpret_cast<std::uint64_t*>(rbp - 0x50) = 0x1004000203487003ull;
    {
        std::uint32_t e = *reinterpret_cast<std::uint32_t*>(rbx + 0x590) - *reinterpret_cast<std::uint32_t*>(rbx + 0x588);
        e >>= 4; e *= 0xFFFFAAABu; e -= 1;
        *reinterpret_cast<std::uint16_t*>(rbp + 2) = static_cast<std::uint16_t>(e);
    }
    rbp[0x30F] = static_cast<std::byte>(guard_call(g, 0x4A));
    rax = *reinterpret_cast<std::byte**>(rbx + 8);
    if (rax == *reinterpret_cast<std::byte**>(rbx + 0x10)) goto L_0x66c61f2;
    goto L_0x66c61d6;

    // 0x66c61d6..0x66c61f2: basic block 55
    // 0x66c61d6  lea rdx,[rbp-0x50]
    // 0x66c61da  mov r8d,0xC8
    // 0x66c61e0  mov rcx,rax
    // 0x66c61e3  call 0xEEC6EC0
    // 0x66c61e8  add qword ptr [rbx+8],0xC8
    // 0x66c61f0  jmp short 0x66c6202
    // -> if jmp goto L_0x66c6202
    // [open] translate statements for this block
    L_0x66c61d6:;
    sub_eec6ec0(rax, rbp - 0x50, 0xC8);
    *reinterpret_cast<std::byte**>(rbx + 8) += 0xC8;
    goto L_0x66c6202;

    // 0x66c61f2..0x66c6202: basic block 56
    // 0x66c61f2  lea r8,[rbp-0x50]
    // 0x66c61f6  mov rcx,rbx
    // 0x66c61f9  mov rdx,rax
    // 0x66c61fc  call 0x5ABA6D0
    // 0x66c6201  nop
    // -> if fallthrough goto L_0x66c6202
    // [open] translate statements for this block
    L_0x66c61f2:;
    sub_5aba6d0(rbx, rax, rbp - 0x50);
    goto L_0x66c6202;

    // 0x66c6202..0x66c623a: basic block 57
    // 0x66c6202  mov rcx,[0x1233E1B0]
    // 0x66c6209  mov rax,[rcx]
    // 0x66c620c  mov rax,[rax+0x10]
    // 0x66c6210  movzx edx,byte ptr [rbp+0x30F]
    // 0x66c6217  call qword ptr [0xF99FFA0]
    // 0x66c621d  nop
    // 0x66c621e  lea rcx,[rbp+0xA8]
    // 0x66c6225  call 0x67D8D30
    // 0x66c622a  mov rbx,[rbp+0x78]
    // 0x66c622e  mov r14d,[rbp+0x80]
    // 0x66c6235  test r14,r14
    // 0x66c6238  je short 0x66c627c
    // -> if ? == 0 goto L_0x66c627c
    // -> if ? != 0 goto L_0x66c623a
    // [open] translate statements for this block
    L_0x66c6202:;
    guard_call(g, std::to_integer<std::uint8_t>(rbp[0x30F]));
    sub_67d8d30(rbp + 0xA8);
    rbx = *reinterpret_cast<std::byte**>(rbp + 0x78);
    r14 = reinterpret_cast<std::byte*>(static_cast<std::uintptr_t>(*reinterpret_cast<std::uint32_t*>(rbp + 0x80)));
    if (r14 == nullptr) goto L_0x66c627c;
    goto L_0x66c623a;

    // 0x66c623a..0x66c6243: basic block 58
    // 0x66c623a  shl r14,5
    // 0x66c623e  xor r15d,r15d
    // 0x66c6241  jmp short 0x66c6259
    // -> if jmp goto L_0x66c6259
    // [open] translate statements for this block
    L_0x66c623a:;
    r14 = reinterpret_cast<std::byte*>(reinterpret_cast<std::uintptr_t>(r14) << 5);
    r15 = nullptr;
    goto L_0x66c6259;

    // 0x66c6243..0x66c6250: basic block 59
    // 0x66c6243  nop [rax+rax]
    // -> if fallthrough goto L_0x66c6250
    // [open] translate statements for this block
    L_0x66c6243:;
    goto L_0x66c6250;

    // 0x66c6250..0x66c6259: basic block 60
    // 0x66c6250  add r15,0x20
    // 0x66c6254  cmp r14,r15
    // 0x66c6257  je short 0x66c6278
    // -> if ? == ? goto L_0x66c6278
    // -> if ? != ? goto L_0x66c6259
    // [open] translate statements for this block
    L_0x66c6250:;
    r15 += 0x20;
    if (r15 == r14) goto L_0x66c6278;
    goto L_0x66c6259;

    // 0x66c6259..0x66c6263: basic block 61
    // 0x66c6259  mov rcx,[rbx+r15+8]
    // 0x66c625e  test rcx,rcx
    // 0x66c6261  je short 0x66c6250
    // -> if ? == 0 goto L_0x66c6250
    // -> if ? != 0 goto L_0x66c6263
    // [open] translate statements for this block
    L_0x66c6259:;
    rax = rbx + reinterpret_cast<std::uintptr_t>(r15) + 8;
    if (*reinterpret_cast<std::byte**>(rax) == nullptr) goto L_0x66c6250;
    goto L_0x66c6263;

    // 0x66c6263..0x66c6269: basic block 62
    // 0x66c6263  lock dec dword ptr [rcx+0xC]
    // 0x66c6267  jne short 0x66c6250
    // -> if (Dec ?) != 0 goto L_0x66c6250
    // -> if (Dec ?) == 0 goto L_0x66c6269
    // [open] translate statements for this block
    L_0x66c6263:;
    rax = *reinterpret_cast<std::byte**>(rax);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rax + 0xC)) != 0) goto L_0x66c6250;
    goto L_0x66c6269;

    // 0x66c6269..0x66c6278: basic block 63
    // 0x66c6269  mov rax,[rcx]
    // 0x66c626c  mov rax,[rax+8]
    // 0x66c6270  call qword ptr [0xF99FFA0]
    // 0x66c6276  jmp short 0x66c6250
    // -> if jmp goto L_0x66c6250
    // [open] translate statements for this block
    L_0x66c6269:;
    {
        auto* object = *reinterpret_cast<void**>(rax);
        auto destroy = (*reinterpret_cast<void***>(object))[1];
        reinterpret_cast<void(*)(void*)>(destroy)(object);
    }
    goto L_0x66c6250;

    // 0x66c6278..0x66c627c: basic block 64
    // 0x66c6278  mov rbx,[rbp+0x78]
    // -> if fallthrough goto L_0x66c627c
    // [open] translate statements for this block
    L_0x66c6278:;
    rbx = *reinterpret_cast<std::byte**>(rbp + 0x78);
    goto L_0x66c627c;

    // 0x66c627c..0x66c6281: basic block 65
    // 0x66c627c  cmp r13,rbx
    // 0x66c627f  je short 0x66c629e
    // -> if &stk-0x668 == ? goto L_0x66c629e
    // -> if &stk-0x668 != ? goto L_0x66c6281
    // [open] translate statements for this block
    L_0x66c627c:;
    if (r13 == rbx) goto L_0x66c629e;
    goto L_0x66c6281;

    // 0x66c6281..0x66c628d: basic block 66
    // 0x66c6281  mov rcx,[0x1233E1A8]
    // 0x66c6288  test rbx,rbx
    // 0x66c628b  je short 0x66c629e
    // -> if ? == 0 goto L_0x66c629e
    // -> if ? != 0 goto L_0x66c628d
    // [open] translate statements for this block
    L_0x66c6281:;
    if (rbx == nullptr) goto L_0x66c629e;
    goto L_0x66c628d;

    // 0x66c628d..0x66c629e: basic block 67
    // 0x66c628d  mov rax,[rcx]
    // 0x66c6290  mov rax,[rax+0x10]
    // 0x66c6294  mov rdx,rbx
    // 0x66c6297  call qword ptr [0xF99FFA0]
    // 0x66c629d  nop
    // -> if fallthrough goto L_0x66c629e
    // [open] translate statements for this block
    L_0x66c628d:;
    {
        auto* manager = native::gameData<void*>(0x1233E1A8);
        auto* vtable = *reinterpret_cast<void***>(manager);
        auto call = vtable[2];
        reinterpret_cast<void(*)(void*, void*)>(call)(manager, rbx);
    }
    goto L_0x66c629e;

    // 0x66c629e..0x66c62b1: basic block 68
    // 0x66c629e  mov rbx,[rbp+0x2B8]
    // 0x66c62a5  mov r14d,[rbp+0x2C0]
    // 0x66c62ac  test r14,r14
    // 0x66c62af  je short 0x66c62ef
    // -> if ? == 0 goto L_0x66c62ef
    // -> if ? != 0 goto L_0x66c62b1
    // [open] translate statements for this block
    L_0x66c629e:;
    rbx = *reinterpret_cast<std::byte**>(rbp + 0x2B8);
    r14 = reinterpret_cast<std::byte*>(static_cast<std::uintptr_t>(*reinterpret_cast<std::uint32_t*>(rbp + 0x2C0)));
    if (r14 == nullptr) goto L_0x66c62ef;
    goto L_0x66c62b1;

    // 0x66c62b1..0x66c62ba: basic block 69
    // 0x66c62b1  shl r14,5
    // 0x66c62b5  xor r15d,r15d
    // 0x66c62b8  jmp short 0x66c62c9
    // -> if jmp goto L_0x66c62c9
    // [open] translate statements for this block
    L_0x66c62b1:;
    r14 = reinterpret_cast<std::byte*>(reinterpret_cast<std::uintptr_t>(r14) << 5);
    r15 = nullptr;
    goto L_0x66c62c9;

    // 0x66c62ba..0x66c62c0: basic block 70
    // 0x66c62ba  nop [rax+rax]
    // -> if fallthrough goto L_0x66c62c0
    // [open] translate statements for this block
    L_0x66c62ba:;
    goto L_0x66c62c0;

    // 0x66c62c0..0x66c62c9: basic block 71
    // 0x66c62c0  add r15,0x20
    // 0x66c62c4  cmp r14,r15
    // 0x66c62c7  je short 0x66c62e8
    // -> if ? == ? goto L_0x66c62e8
    // -> if ? != ? goto L_0x66c62c9
    // [open] translate statements for this block
    L_0x66c62c0:;
    r15 += 0x20;
    if (r15 == r14) goto L_0x66c62e8;
    goto L_0x66c62c9;

    // 0x66c62c9..0x66c62d3: basic block 72
    // 0x66c62c9  mov rcx,[rbx+r15+8]
    // 0x66c62ce  test rcx,rcx
    // 0x66c62d1  je short 0x66c62c0
    // -> if ? == 0 goto L_0x66c62c0
    // -> if ? != 0 goto L_0x66c62d3
    // [open] translate statements for this block
    L_0x66c62c9:;
    rax = rbx + reinterpret_cast<std::uintptr_t>(r15) + 8;
    if (*reinterpret_cast<std::byte**>(rax) == nullptr) goto L_0x66c62c0;
    goto L_0x66c62d3;

    // 0x66c62d3..0x66c62d9: basic block 73
    // 0x66c62d3  lock dec dword ptr [rcx+0xC]
    // 0x66c62d7  jne short 0x66c62c0
    // -> if (Dec ?) != 0 goto L_0x66c62c0
    // -> if (Dec ?) == 0 goto L_0x66c62d9
    // [open] translate statements for this block
    L_0x66c62d3:;
    rax = *reinterpret_cast<std::byte**>(rax);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rax + 0xC)) != 0) goto L_0x66c62c0;
    goto L_0x66c62d9;

    // 0x66c62d9..0x66c62e8: basic block 74
    // 0x66c62d9  mov rax,[rcx]
    // 0x66c62dc  mov rax,[rax+8]
    // 0x66c62e0  call qword ptr [0xF99FFA0]
    // 0x66c62e6  jmp short 0x66c62c0
    // -> if jmp goto L_0x66c62c0
    // [open] translate statements for this block
    L_0x66c62d9:;
    {
        auto* object = *reinterpret_cast<void**>(rax);
        auto destroy = (*reinterpret_cast<void***>(object))[1];
        reinterpret_cast<void(*)(void*)>(destroy)(object);
    }
    goto L_0x66c62c0;

    // 0x66c62e8..0x66c62ef: basic block 75
    // 0x66c62e8  mov rbx,[rbp+0x2B8]
    // -> if fallthrough goto L_0x66c62ef
    // [open] translate statements for this block
    L_0x66c62e8:;
    rbx = *reinterpret_cast<std::byte**>(rbp + 0x2B8);
    goto L_0x66c62ef;

    // 0x66c62ef..0x66c62fb: basic block 76
    // 0x66c62ef  lea rax,[rbp+0x2C8]
    // 0x66c62f6  cmp rax,rbx
    // 0x66c62f9  je short 0x66c6318
    // -> if &stk-0x428 == ? goto L_0x66c6318
    // -> if &stk-0x428 != ? goto L_0x66c62fb
    // [open] translate statements for this block
    L_0x66c62ef:;
    if (rbp + 0x2C8 == rbx) goto L_0x66c6318;
    goto L_0x66c62fb;

    // 0x66c62fb..0x66c6307: basic block 77
    // 0x66c62fb  mov rcx,[0x1233E1A8]
    // 0x66c6302  test rbx,rbx
    // 0x66c6305  je short 0x66c6318
    // -> if ? == 0 goto L_0x66c6318
    // -> if ? != 0 goto L_0x66c6307
    // [open] translate statements for this block
    L_0x66c62fb:;
    if (rbx == nullptr) goto L_0x66c6318;
    goto L_0x66c6307;

    // 0x66c6307..0x66c6318: basic block 78
    // 0x66c6307  mov rax,[rcx]
    // 0x66c630a  mov rax,[rax+0x10]
    // 0x66c630e  mov rdx,rbx
    // 0x66c6311  call qword ptr [0xF99FFA0]
    // 0x66c6317  nop
    // -> if fallthrough goto L_0x66c6318
    // [open] translate statements for this block
    L_0x66c6307:;
    {
        auto* manager = native::gameData<void*>(0x1233E1A8);
        auto* vtable = *reinterpret_cast<void***>(manager);
        reinterpret_cast<void(*)(void*, void*)>(vtable[2])(manager, rbx);
    }
    goto L_0x66c6318;

    // 0x66c6318..0x66c631f: basic block 79
    // 0x66c6318  mov rbx,[rbp+0x2E8]
    // -> if fallthrough goto L_0x66c631f
    // [open] translate statements for this block
    L_0x66c6318:;
    rbx = *reinterpret_cast<std::byte**>(rbp + 0x2E8);
    goto L_0x66c631f;

    // 0x66c631f..0x66c6328: basic block 80
    // 0x66c631f  test rbx,rbx
    // 0x66c6322  je 0x66c63a5
    // -> if ? == 0 goto L_0x66c63a5
    // -> if ? != 0 goto L_0x66c6328
    // [open] translate statements for this block
    L_0x66c631f:;
    if (rbx == nullptr) goto L_0x66c63a5;
    goto L_0x66c6328;

    // 0x66c6328..0x66c6334: basic block 81
    // 0x66c6328  mov r14,[rbp+0x2F0]
    // 0x66c632f  cmp rbx,r14
    // 0x66c6332  jne short 0x66c6349
    // -> if ? != ? goto L_0x66c6349
    // -> if ? == ? goto L_0x66c6334
    // [open] translate statements for this block
    L_0x66c6328:;
    r14 = *reinterpret_cast<std::byte**>(rbp + 0x2F0);
    if (rbx != r14) goto L_0x66c6349;
    goto L_0x66c6334;

    // 0x66c6334..0x66c6336: basic block 82
    // 0x66c6334  jmp short 0x66c636e
    // -> if jmp goto L_0x66c636e
    // [open] translate statements for this block
    L_0x66c6334:;
    goto L_0x66c636e;

    // 0x66c6336..0x66c6340: basic block 83
    // 0x66c6336  nop [rax+rax]
    // -> if fallthrough goto L_0x66c6340
    // [open] translate statements for this block
    L_0x66c6336:;
    goto L_0x66c6340;

    // 0x66c6340..0x66c6349: basic block 84
    // 0x66c6340  add rbx,0x20
    // 0x66c6344  cmp rbx,r14
    // 0x66c6347  je short 0x66c6367
    // -> if ? == ? goto L_0x66c6367
    // -> if ? != ? goto L_0x66c6349
    // [open] translate statements for this block
    L_0x66c6340:;
    rbx += 0x20;
    if (rbx == r14) goto L_0x66c6367;
    goto L_0x66c6349;

    // 0x66c6349..0x66c6352: basic block 85
    // 0x66c6349  mov rcx,[rbx+8]
    // 0x66c634d  test rcx,rcx
    // 0x66c6350  je short 0x66c6340
    // -> if ? == 0 goto L_0x66c6340
    // -> if ? != 0 goto L_0x66c6352
    // [open] translate statements for this block
    L_0x66c6349:;
    rax = *reinterpret_cast<std::byte**>(rbx + 8);
    if (rax == nullptr) goto L_0x66c6340;
    goto L_0x66c6352;

    // 0x66c6352..0x66c6358: basic block 86
    // 0x66c6352  lock dec dword ptr [rcx+0xC]
    // 0x66c6356  jne short 0x66c6340
    // -> if (Dec ?) != 0 goto L_0x66c6340
    // -> if (Dec ?) == 0 goto L_0x66c6358
    // [open] translate statements for this block
    L_0x66c6352:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rax + 0xC)) != 0) goto L_0x66c6340;
    goto L_0x66c6358;

    // 0x66c6358..0x66c6367: basic block 87
    // 0x66c6358  mov rax,[rcx]
    // 0x66c635b  mov rax,[rax+8]
    // 0x66c635f  call qword ptr [0xF99FFA0]
    // 0x66c6365  jmp short 0x66c6340
    // -> if jmp goto L_0x66c6340
    // [open] translate statements for this block
    L_0x66c6358:;
    {
        auto* object = *reinterpret_cast<void**>(rax);
        auto destroy = (*reinterpret_cast<void***>(object))[1];
        reinterpret_cast<void(*)(void*)>(destroy)(object);
    }
    goto L_0x66c6340;

    // 0x66c6367..0x66c636e: basic block 88
    // 0x66c6367  mov rbx,[rbp+0x2E8]
    // -> if fallthrough goto L_0x66c636e
    // [open] translate statements for this block
    L_0x66c6367:;
    rbx = *reinterpret_cast<std::byte**>(rbp + 0x2E8);
    goto L_0x66c636e;

    // 0x66c636e..0x66c6381: basic block 89
    // 0x66c636e  mov rdx,[rbp+0x2F8]
    // 0x66c6375  sub rdx,rbx
    // 0x66c6378  cmp rdx,0x1000
    // 0x66c637f  jb short 0x66c639d
    // -> if ? <u 0x1000 goto L_0x66c639d
    // -> if ? >=u 0x1000 goto L_0x66c6381
    // [open] translate statements for this block
    L_0x66c636e:;
    rdx = reinterpret_cast<std::byte*>(reinterpret_cast<std::uintptr_t>(*reinterpret_cast<std::byte**>(rbp + 0x2F8)) - reinterpret_cast<std::uintptr_t>(rbx));
    if (reinterpret_cast<std::uintptr_t>(rdx) < 0x1000) goto L_0x66c639d;
    goto L_0x66c6381;

    // 0x66c6381..0x66c6396: basic block 90
    // 0x66c6381  mov rax,[rbx-8]
    // 0x66c6385  add rbx,0xFFFFFFFFFFFFFFF8
    // 0x66c6389  sub rbx,rax
    // 0x66c638c  cmp rbx,0x20
    // 0x66c6390  jae 0x66c6a2c
    // -> if ? >=u 0x20 goto L_0x66c6a2c
    // -> if ? <u 0x20 goto L_0x66c6396
    // [open] translate statements for this block
    L_0x66c6381:;
    rax = *reinterpret_cast<std::byte**>(rbx - 8);
    rbx -= 8;
    rbx -= reinterpret_cast<std::uintptr_t>(rax);
    if (reinterpret_cast<std::uintptr_t>(rbx) >= 0x20) goto L_0x66c6a2c;
    goto L_0x66c6396;

    // 0x66c6396..0x66c639d: basic block 91
    // 0x66c6396  add rdx,0x27
    // 0x66c639a  mov rbx,rax
    // -> if fallthrough goto L_0x66c639d
    // [open] translate statements for this block
    L_0x66c6396:;
    rdx += 0x27;
    rbx = rax;
    goto L_0x66c639d;

    // 0x66c639d..0x66c63a5: basic block 92
    // 0x66c639d  mov rcx,rbx
    // 0x66c63a0  call 0xE935700
    // -> if fallthrough goto L_0x66c63a5
    // [open] translate statements for this block
    L_0x66c639d:;
    sub_e935700(rbx);
    goto L_0x66c63a5;

    // 0x66c63a5..0x66c63b2: basic block 93
    // 0x66c63a5  cmp r12,[rbp+0x300]
    // 0x66c63ac  jne 0x66c6a13
    // -> if ? != ? goto L_0x66c6a13
    // -> if ? == ? goto L_0x66c63b2
    // [open] translate statements for this block
    L_0x66c63a5:;
    if (r12 != *reinterpret_cast<std::byte**>(rbp + 0x300)) goto L_0x66c6a13;
    goto L_0x66c63b2;

    // 0x66c63b2..0x66c6526: basic block 94
    // 0x66c63b2  mov ecx,0x9D0
    // 0x66c63b7  add rcx,[rdi+0x10]
    // 0x66c63bb  lea rbx,[rsi+0x120]
    // 0x66c63c2  lea r14,[rsi+0x168]
    // 0x66c63c9  call 0x5ABA5C0
    // 0x66c63ce  mov rdi,rax
    // 0x66c63d1  xorps xmm0,xmm0
    // 0x66c63d4  movups [rbp+0x160],xmm0
    // 0x66c63db  movups [rbp+0x150],xmm0
    // 0x66c63e2  movups [rbp+0x140],xmm0
    // 0x66c63e9  movups [rbp+0x130],xmm0
    // 0x66c63f0  movups [rbp+0x120],xmm0
    // 0x66c63f7  movups [rbp+0x110],xmm0
    // 0x66c63fe  movups [rbp+0x100],xmm0
    // 0x66c6405  movups [rbp+0xF0],xmm0
    // 0x66c640c  movups [rbp+0xE0],xmm0
    // 0x66c6413  movups [rbp+0xD0],xmm0
    // 0x66c641a  movups [rbp+0xC0],xmm0
    // 0x66c6421  movups [rbp+0xB0],xmm0
    // 0x66c6428  lea rcx,[rax+0x780]
    // 0x66c642f  mov rdx,r14
    // 0x66c6432  call 0x675F3B0
    // 0x66c6437  mov eax,[rdi+0x788]
    // 0x66c643d  sub eax,[rdi+0x780]
    // 0x66c6443  shr eax,3
    // 0x66c6446  imul eax,0xFFFF8BA3
    // 0x66c644c  dec eax
    // 0x66c644e  mov [rbp+0xD0],ax
    // 0x66c6455  lea r14,[rdi+0x648]
    // 0x66c645c  mov rcx,[0x1233E1B0]
    // 0x66c6463  mov rax,[rcx]
    // 0x66c6466  mov rax,[rax+0x10]
    // 0x66c646a  mov dl,0x4A
    // 0x66c646c  call qword ptr [0xF99FFA0]
    // 0x66c6472  mov [rbp+0x300],al
    // 0x66c6478  mov rcx,r14
    // 0x66c647b  mov rdx,rbx
    // 0x66c647e  call 0x675FB30
    // 0x66c6483  nop
    // 0x66c6484  mov rcx,[0x1233E1B0]
    // 0x66c648b  mov rax,[rcx]
    // 0x66c648e  mov rax,[rax+0x10]
    // 0x66c6492  movzx edx,byte ptr [rbp+0x300]
    // 0x66c6499  call qword ptr [0xF99FFA0]
    // 0x66c649f  nop
    // 0x66c64a0  lea rdx,[rsi+0xF0]
    // 0x66c64a7  mov eax,[rdi+0x650]
    // 0x66c64ad  sub eax,[rdi+0x648]
    // 0x66c64b3  shr eax,3
    // 0x66c64b6  imul eax,0xFFFF8E39
    // 0x66c64bc  dec eax
    // 0x66c64be  mov [rbp+0xEA],ax
    // 0x66c64c5  lea rcx,[rdi+0x660]
    // 0x66c64cc  call 0x6762270
    // 0x66c64d1  mov qword ptr [rbp+0xA8],0x3001000
    // 0x66c64dc  mov eax,[rdi+0x668]
    // 0x66c64e2  sub eax,[rdi+0x660]
    // 0x66c64e8  shr eax,2
    // 0x66c64eb  imul eax,0xFFFF8BA3
    // 0x66c64f1  dec eax
    // 0x66c64f3  mov [rbp+0xE8],ax
    // 0x66c64fa  mov rcx,[0x1233E1B0]
    // 0x66c6501  mov rax,[rcx]
    // 0x66c6504  mov rax,[rax+0x10]
    // 0x66c6508  mov dl,0x4A
    // 0x66c650a  call qword ptr [0xF99FFA0]
    // 0x66c6510  mov [rbp+0x300],al
    // 0x66c6516  mov rbx,[rdi+0x770]
    // 0x66c651d  cmp rbx,[rdi+0x778]
    // 0x66c6524  je short 0x66c6561
    // -> if *(ret@66bfef9+0x770) == *(ret@66bfef9+0x778) goto L_0x66c6561
    // -> if *(ret@66bfef9+0x770) != *(ret@66bfef9+0x778) goto L_0x66c6526
    // [open] translate statements for this block
    L_0x66c63b2:;
    // ThreadLocalObject::get caches per object: the second lookup for the same
    // owner returns the node obtained earlier, so keep that pool for this half.
    pool = static_cast<std::byte*>(native::ThreadLocalObject_get(
        reinterpret_cast<void*>(static_cast<std::uintptr_t>(0x9D0) + *reinterpret_cast<std::uint64_t*>(rdi + 0x10))));
    rdi = pool;
    rbx = rsi + 0x120;
    r14 = rsi + 0x168;
    std::memset(rbp + 0xB0, 0, 0xC0);
    sub_675f3b0(reinterpret_cast<DrawItemPool*>(rdi + 0x780), reinterpret_cast<DrawItem*>(r14));
    {
        std::uint32_t e = *reinterpret_cast<std::uint32_t*>(rdi + 0x788) - *reinterpret_cast<std::uint32_t*>(rdi + 0x780);
        e >>= 3; e *= 0xFFFF8BA3u; e -= 1;
        *reinterpret_cast<std::uint16_t*>(rbp + 0xD0) = static_cast<std::uint16_t>(e);
    }
    r14 = rdi + 0x648;
    rbp[0x300] = static_cast<std::byte>(guard_call(g, 0x4A));
    sub_675fb30(reinterpret_cast<DrawItemPool*>(r14), reinterpret_cast<DrawItem*>(rbx));
    guard_call(g, std::to_integer<std::uint8_t>(rbp[0x300]));
    {
        std::uint32_t e = *reinterpret_cast<std::uint32_t*>(rdi + 0x650) - *reinterpret_cast<std::uint32_t*>(rdi + 0x648);
        e >>= 3; e *= 0xFFFF8E39u; e -= 1;
        *reinterpret_cast<std::uint16_t*>(rbp + 0xEA) = static_cast<std::uint16_t>(e);
    }
    sub_6762270(reinterpret_cast<DrawItemPool*>(rdi + 0x660), reinterpret_cast<DrawItem*>(rsi + 0xF0));
    *reinterpret_cast<std::uint64_t*>(rbp + 0xA8) = 0x3001000;
    {
        std::uint32_t e = *reinterpret_cast<std::uint32_t*>(rdi + 0x668) - *reinterpret_cast<std::uint32_t*>(rdi + 0x660);
        e >>= 2; e *= 0xFFFF8BA3u; e -= 1;
        *reinterpret_cast<std::uint16_t*>(rbp + 0xE8) = static_cast<std::uint16_t>(e);
    }
    rbp[0x300] = static_cast<std::byte>(guard_call(g, 0x4A));
    rbx = *reinterpret_cast<std::byte**>(rdi + 0x770);
    if (rbx == *reinterpret_cast<std::byte**>(rdi + 0x778)) goto L_0x66c6561;
    goto L_0x66c6526;

    // 0x66c6526..0x66c6561: basic block 95
    // 0x66c6526  mov rax,[rsi+0x68]
    // 0x66c652a  mov [rbx],rax
    // 0x66c652d  lea rcx,[rbx+8]
    // 0x66c6531  lea rdx,[rsi+0x70]
    // 0x66c6535  call 0xE869FF0
    // 0x66c653a  nop
    // 0x66c653b  mov rax,[rsi+0xE8]
    // 0x66c6542  mov [rbx+0x80],rax
    // 0x66c6549  mov qword ptr [rsi+0xE8],0
    // 0x66c6554  add qword ptr [rdi+0x770],0x88
    // 0x66c655f  jmp short 0x66c6575
    // -> if jmp goto L_0x66c6575
    // [open] translate statements for this block
    L_0x66c6526:;
    *reinterpret_cast<std::uint64_t*>(rbx) = *reinterpret_cast<std::uint64_t*>(rsi + 0x68);
    sub_e869ff0(rbx + 8, rsi + 0x70);
    *reinterpret_cast<std::uint64_t*>(rbx + 0x80) = *reinterpret_cast<std::uint64_t*>(rsi + 0xE8);
    *reinterpret_cast<std::uint64_t*>(rsi + 0xE8) = 0;
    *reinterpret_cast<std::byte**>(rdi + 0x770) += 0x88;
    goto L_0x66c6575;

    // 0x66c6561..0x66c6575: basic block 96
    // 0x66c6561  lea r8,[rsi+0x68]
    // 0x66c6565  lea rcx,[rdi+0x768]
    // 0x66c656c  mov rdx,rbx
    // 0x66c656f  call 0x6760710
    // 0x66c6574  nop
    // -> if fallthrough goto L_0x66c6575
    // [open] translate statements for this block
    L_0x66c6561:;
    sub_6760710(reinterpret_cast<VecBase*>(rdi + 0x768), reinterpret_cast<Element*>(rbx), reinterpret_cast<Element*>(rsi + 0x68));
    goto L_0x66c6575;

    // 0x66c6575..0x66c65df: basic block 97
    // 0x66c6575  mov rcx,[0x1233E1B0]
    // 0x66c657c  mov rax,[rcx]
    // 0x66c657f  mov rax,[rax+0x10]
    // 0x66c6583  movzx edx,byte ptr [rbp+0x300]
    // 0x66c658a  call qword ptr [0xF99FFA0]
    // 0x66c6590  nop
    // 0x66c6591  mov eax,[rdi+0x770]
    // 0x66c6597  sub eax,[rdi+0x768]
    // 0x66c659d  lea rbx,[rsi+0xC]
    // 0x66c65a1  shr eax,3
    // 0x66c65a4  imul eax,0xFFFFF0F1
    // 0x66c65aa  dec eax
    // 0x66c65ac  mov [rbp+0xD2],ax
    // 0x66c65b3  mov rcx,[0x1233E1B0]
    // 0x66c65ba  mov rax,[rcx]
    // 0x66c65bd  mov rax,[rax+0x10]
    // 0x66c65c1  mov dl,0x4A
    // 0x66c65c3  call qword ptr [0xF99FFA0]
    // 0x66c65c9  mov [rbp+0x300],al
    // 0x66c65cf  mov rdx,[rdi+0x758]
    // 0x66c65d6  cmp rdx,[rdi+0x760]
    // 0x66c65dd  je short 0x66c663c
    // -> if *(ret@66bfef9+0x758) == *(ret@66bfef9+0x760) goto L_0x66c663c
    // -> if *(ret@66bfef9+0x758) != *(ret@66bfef9+0x760) goto L_0x66c65df
    // [open] translate statements for this block
    L_0x66c6575:;
    guard_call(g, std::to_integer<std::uint8_t>(rbp[0x300]));
    {
        std::uint32_t e = *reinterpret_cast<std::uint32_t*>(rdi + 0x770) - *reinterpret_cast<std::uint32_t*>(rdi + 0x768);
        e >>= 3; e *= 0xFFFFF0F1u; e -= 1;
        *reinterpret_cast<std::uint16_t*>(rbp + 0xD2) = static_cast<std::uint16_t>(e);
    }
    rbx = rsi + 0xC;
    rbp[0x300] = static_cast<std::byte>(guard_call(g, 0x4A));
    rdx = *reinterpret_cast<std::byte**>(rdi + 0x758);
    if (rdx == *reinterpret_cast<std::byte**>(rdi + 0x760)) goto L_0x66c663c;
    goto L_0x66c65df;

    // 0x66c65df..0x66c663c: basic block 98
    // 0x66c65df  mov eax,[rbx+0x10]
    // 0x66c65e2  mov [rdx+0x10],eax
    // 0x66c65e5  movups xmm0,[rbx]
    // 0x66c65e8  movups [rdx],xmm0
    // 0x66c65eb  movzx eax,byte ptr [rsi+0x20]
    // 0x66c65ef  mov [rdx+0x14],al
    // 0x66c65f2  movss xmm0,[rsi+0x24]
    // 0x66c65f7  movss [rdx+0x18],xmm0
    // 0x66c65fc  movss xmm0,[rsi+0x28]
    // 0x66c6601  movss [rdx+0x1C],xmm0
    // 0x66c6606  movss xmm0,[rsi+0x2C]
    // 0x66c660b  movss [rdx+0x20],xmm0
    // 0x66c6610  movss xmm0,[rsi+0x30]
    // 0x66c6615  movss [rdx+0x24],xmm0
    // 0x66c661a  movups xmm0,[rsi+0x34]
    // 0x66c661e  movups xmm1,[rsi+0x44]
    // 0x66c6622  movups xmm2,[rsi+0x53]
    // 0x66c6626  movups [rdx+0x28],xmm0
    // 0x66c662a  movups [rdx+0x38],xmm1
    // 0x66c662e  movups [rdx+0x47],xmm2
    // 0x66c6632  add qword ptr [rdi+0x758],0x58
    // 0x66c663a  jmp short 0x66c664c
    // -> if jmp goto L_0x66c664c
    // [open] translate statements for this block
    L_0x66c65df:;
    std::memcpy(rdx, rbx, 0x14);
    *reinterpret_cast<std::uint8_t*>(rdx + 0x14) = std::to_integer<std::uint8_t>(rsi[0x20]);
    std::memcpy(rdx + 0x18, rsi + 0x24, 0x10);
    std::memcpy(rdx + 0x28, rsi + 0x34, 0x30);
    *reinterpret_cast<std::byte**>(rdi + 0x758) += 0x58;
    goto L_0x66c664c;

    // 0x66c663c..0x66c664c: basic block 99
    // 0x66c663c  lea rcx,[rdi+0x750]
    // 0x66c6643  mov r8,rbx
    // 0x66c6646  call 0x6760A80
    // 0x66c664b  nop
    // -> if fallthrough goto L_0x66c664c
    // [open] translate statements for this block
    L_0x66c663c:;
    sub_6760a80(rdi + 0x750, rdx, rbx);
    goto L_0x66c664c;

    // 0x66c664c..0x66c66c1: basic block 100
    // 0x66c664c  mov rcx,[0x1233E1B0]
    // 0x66c6653  mov rax,[rcx]
    // 0x66c6656  mov rax,[rax+0x10]
    // 0x66c665a  movzx edx,byte ptr [rbp+0x300]
    // 0x66c6661  call qword ptr [0xF99FFA0]
    // 0x66c6667  nop
    // 0x66c6668  mov qword ptr [rbp+0xA8],0x3007000
    // 0x66c6673  mov eax,[rdi+0x758]
    // 0x66c6679  sub eax,[rdi+0x750]
    // 0x66c667f  lea rbx,[rsi+8]
    // 0x66c6683  shr eax,3
    // 0x66c6686  imul eax,0xFFFF8BA3
    // 0x66c668c  dec eax
    // 0x66c668e  mov [rbp+0xD4],ax
    // 0x66c6695  mov rcx,[0x1233E1B0]
    // 0x66c669c  mov rax,[rcx]
    // 0x66c669f  mov rax,[rax+0x10]
    // 0x66c66a3  mov dl,0x4A
    // 0x66c66a5  call qword ptr [0xF99FFA0]
    // 0x66c66ab  mov [rbp+0x300],al
    // 0x66c66b1  mov rdx,[rdi+0x8A8]
    // 0x66c66b8  cmp rdx,[rdi+0x8B0]
    // 0x66c66bf  je short 0x66c66d1
    // -> if *(ret@66bfef9+0x8A8) == *(ret@66bfef9+0x8B0) goto L_0x66c66d1
    // -> if *(ret@66bfef9+0x8A8) != *(ret@66bfef9+0x8B0) goto L_0x66c66c1
    // [open] translate statements for this block
    L_0x66c664c:;
    guard_call(g, std::to_integer<std::uint8_t>(rbp[0x300]));
    *reinterpret_cast<std::uint64_t*>(rbp + 0xA8) = 0x3007000;
    {
        std::uint32_t e = *reinterpret_cast<std::uint32_t*>(rdi + 0x758) - *reinterpret_cast<std::uint32_t*>(rdi + 0x750);
        e >>= 3; e *= 0xFFFF8BA3u; e -= 1;
        *reinterpret_cast<std::uint16_t*>(rbp + 0xD4) = static_cast<std::uint16_t>(e);
    }
    rbx = rsi + 8;
    rbp[0x300] = static_cast<std::byte>(guard_call(g, 0x4A));
    rdx = *reinterpret_cast<std::byte**>(rdi + 0x8A8);
    if (rdx == *reinterpret_cast<std::byte**>(rdi + 0x8B0)) goto L_0x66c66d1;
    goto L_0x66c66c1;

    // 0x66c66c1..0x66c66d1: basic block 101
    // 0x66c66c1  movzx eax,word ptr [rbx]
    // 0x66c66c4  mov [rdx],ax
    // 0x66c66c7  add qword ptr [rdi+0x8A8],2
    // 0x66c66cf  jmp short 0x66c66e1
    // -> if jmp goto L_0x66c66e1
    // [open] translate statements for this block
    L_0x66c66c1:;
    *reinterpret_cast<std::uint16_t*>(rdx) = *reinterpret_cast<std::uint16_t*>(rbx);
    *reinterpret_cast<std::byte**>(rdi + 0x8A8) += 2;
    goto L_0x66c66e1;

    // 0x66c66d1..0x66c66e1: basic block 102
    // 0x66c66d1  lea rcx,[rdi+0x8A0]
    // 0x66c66d8  mov r8,rbx
    // 0x66c66db  call 0x1EF6F90
    // 0x66c66e0  nop
    // -> if fallthrough goto L_0x66c66e1
    // [open] translate statements for this block
    L_0x66c66d1:;
    sub_1ef6f90(rdi + 0x8A0, *reinterpret_cast<void**>(rdi + 0x8A8), rbx);
    goto L_0x66c66e1;

    // 0x66c66e1..0x66c6740: basic block 103
    // 0x66c66e1  mov rcx,[0x1233E1B0]
    // 0x66c66e8  mov rax,[rcx]
    // 0x66c66eb  mov rax,[rax+0x10]
    // 0x66c66ef  movzx edx,byte ptr [rbp+0x300]
    // 0x66c66f6  call qword ptr [0xF99FFA0]
    // 0x66c66fc  nop
    // 0x66c66fd  mov eax,[rdi+0x8A8]
    // 0x66c6703  sub eax,[rdi+0x8A0]
    // 0x66c6709  shr eax,1
    // 0x66c670b  dec eax
    // 0x66c670d  mov [rbp+0xB8],ax
    // 0x66c6714  mov rcx,[0x1233E1B0]
    // 0x66c671b  mov rax,[rcx]
    // 0x66c671e  mov rax,[rax+0x10]
    // 0x66c6722  mov dl,0x4A
    // 0x66c6724  call qword ptr [0xF99FFA0]
    // 0x66c672a  mov [rbp+0x300],al
    // 0x66c6730  mov rdx,[rdi+0x6E0]
    // 0x66c6737  cmp rdx,[rdi+0x6E8]
    // 0x66c673e  je short 0x66c674c
    // -> if *(ret@66bfef9+0x6E0) == *(ret@66bfef9+0x6E8) goto L_0x66c674c
    // -> if *(ret@66bfef9+0x6E0) != *(ret@66bfef9+0x6E8) goto L_0x66c6740
    // [open] translate statements for this block
    L_0x66c66e1:;
    guard_call(g, std::to_integer<std::uint8_t>(rbp[0x300]));
    {
        std::uint32_t e = *reinterpret_cast<std::uint32_t*>(rdi + 0x8A8) - *reinterpret_cast<std::uint32_t*>(rdi + 0x8A0);
        e >>= 1; e -= 1;
        *reinterpret_cast<std::uint16_t*>(rbp + 0xB8) = static_cast<std::uint16_t>(e);
    }
    rbp[0x300] = static_cast<std::byte>(guard_call(g, 0x4A));
    rdx = *reinterpret_cast<std::byte**>(rdi + 0x6E0);
    if (rdx == *reinterpret_cast<std::byte**>(rdi + 0x6E8)) goto L_0x66c674c;
    goto L_0x66c6740;

    // 0x66c6740..0x66c674c: basic block 104
    // 0x66c6740  inc rdx
    // 0x66c6743  mov [rdi+0x6E0],rdx
    // 0x66c674a  jmp short 0x66c6759
    // -> if jmp goto L_0x66c6759
    // [open] translate statements for this block
    L_0x66c6740:;
    ++*reinterpret_cast<std::byte**>(rdi + 0x6E0);
    goto L_0x66c6759;

    // 0x66c674c..0x66c6759: basic block 105
    // 0x66c674c  lea rcx,[rdi+0x6D8]
    // 0x66c6753  call 0x6760E60
    // 0x66c6758  nop
    // -> if fallthrough goto L_0x66c6759
    // [open] translate statements for this block
    L_0x66c674c:;
    sub_6760e60(rdi + 0x6D8, rdx);
    goto L_0x66c6759;

    // 0x66c6759..0x66c67c5: basic block 106
    // 0x66c6759  mov rcx,[0x1233E1B0]
    // 0x66c6760  mov rax,[rcx]
    // 0x66c6763  mov rax,[rax+0x10]
    // 0x66c6767  movzx edx,byte ptr [rbp+0x300]
    // 0x66c676e  call qword ptr [0xF99FFA0]
    // 0x66c6774  nop
    // 0x66c6775  add rsi,4
    // 0x66c6779  mov qword ptr [rbp+0xA8],0x3087001
    // 0x66c6784  mov eax,[rdi+0x6D8]
    // 0x66c678a  not eax
    // 0x66c678c  add eax,[rdi+0x6E0]
    // 0x66c6792  mov [rbp+0xDE],ax
    // 0x66c6799  mov rcx,[0x1233E1B0]
    // 0x66c67a0  mov rax,[rcx]
    // 0x66c67a3  mov rax,[rax+0x10]
    // 0x66c67a7  mov dl,0x4A
    // 0x66c67a9  call qword ptr [0xF99FFA0]
    // 0x66c67af  mov [rbp+0x300],al
    // 0x66c67b5  mov rdx,[rdi+0x698]
    // 0x66c67bc  cmp rdx,[rdi+0x6A0]
    // 0x66c67c3  je short 0x66c67d5
    // -> if *(ret@66bfef9+0x698) == *(ret@66bfef9+0x6A0) goto L_0x66c67d5
    // -> if *(ret@66bfef9+0x698) != *(ret@66bfef9+0x6A0) goto L_0x66c67c5
    // [open] translate statements for this block
    L_0x66c6759:;
    guard_call(g, std::to_integer<std::uint8_t>(rbp[0x300]));
    rsi += 4;
    *reinterpret_cast<std::uint64_t*>(rbp + 0xA8) = 0x3087001;
    {
        std::uint32_t e = ~*reinterpret_cast<std::uint32_t*>(rdi + 0x6D8);
        e += *reinterpret_cast<std::uint32_t*>(rdi + 0x6E0);
        *reinterpret_cast<std::uint16_t*>(rbp + 0xDE) = static_cast<std::uint16_t>(e);
    }
    rbp[0x300] = static_cast<std::byte>(guard_call(g, 0x4A));
    rdx = *reinterpret_cast<std::byte**>(rdi + 0x698);
    if (rdx == *reinterpret_cast<std::byte**>(rdi + 0x6A0)) goto L_0x66c67d5;
    goto L_0x66c67c5;

    // 0x66c67c5..0x66c67d5: basic block 107
    // 0x66c67c5  movzx eax,word ptr [rsi]
    // 0x66c67c8  mov [rdx],ax
    // 0x66c67cb  add qword ptr [rdi+0x698],2
    // 0x66c67d3  jmp short 0x66c67e5
    // -> if jmp goto L_0x66c67e5
    // [open] translate statements for this block
    L_0x66c67c5:;
    *reinterpret_cast<std::uint16_t*>(rdx) = *reinterpret_cast<std::uint16_t*>(rsi);
    *reinterpret_cast<std::byte**>(rdi + 0x698) += 2;
    goto L_0x66c67e5;

    // 0x66c67d5..0x66c67e5: basic block 108
    // 0x66c67d5  lea rcx,[rdi+0x690]
    // 0x66c67dc  mov r8,rsi
    // 0x66c67df  call 0x1EF6F90
    // 0x66c67e4  nop
    // -> if fallthrough goto L_0x66c67e5
    // [open] translate statements for this block
    L_0x66c67d5:;
    sub_1ef6f90(rdi + 0x690, *reinterpret_cast<void**>(rdi + 0x698), rsi);
    goto L_0x66c67e5;

    // 0x66c67e5..0x66c6844: basic block 109
    // 0x66c67e5  mov rcx,[0x1233E1B0]
    // 0x66c67ec  mov rax,[rcx]
    // 0x66c67ef  mov rax,[rax+0x10]
    // 0x66c67f3  movzx edx,byte ptr [rbp+0x300]
    // 0x66c67fa  call qword ptr [0xF99FFA0]
    // 0x66c6800  nop
    // 0x66c6801  mov eax,[rdi+0x698]
    // 0x66c6807  sub eax,[rdi+0x690]
    // 0x66c680d  shr eax,1
    // 0x66c680f  dec eax
    // 0x66c6811  mov [rbp+0xE4],ax
    // 0x66c6818  mov rcx,[0x1233E1B0]
    // 0x66c681f  mov rax,[rcx]
    // 0x66c6822  mov rax,[rax+0x10]
    // 0x66c6826  mov dl,0x4A
    // 0x66c6828  call qword ptr [0xF99FFA0]
    // 0x66c682e  mov [rbp+0x300],al
    // 0x66c6834  mov rdx,[rdi+0x308]
    // 0x66c683b  cmp rdx,[rdi+0x310]
    // 0x66c6842  je short 0x66c6850
    // -> if *(ret@66bfef9+0x308) == *(ret@66bfef9+0x310) goto L_0x66c6850
    // -> if *(ret@66bfef9+0x308) != *(ret@66bfef9+0x310) goto L_0x66c6844
    // [open] translate statements for this block
    L_0x66c67e5:;
    guard_call(g, std::to_integer<std::uint8_t>(rbp[0x300]));
    {
        std::uint32_t e = *reinterpret_cast<std::uint32_t*>(rdi + 0x698) - *reinterpret_cast<std::uint32_t*>(rdi + 0x690);
        e >>= 1; e -= 1;
        *reinterpret_cast<std::uint16_t*>(rbp + 0xE4) = static_cast<std::uint16_t>(e);
    }
    rbp[0x300] = static_cast<std::byte>(guard_call(g, 0x4A));
    rdx = *reinterpret_cast<std::byte**>(rdi + 0x308);
    if (rdx == *reinterpret_cast<std::byte**>(rdi + 0x310)) goto L_0x66c6850;
    goto L_0x66c6844;

    // 0x66c6844..0x66c6850: basic block 110
    // 0x66c6844  inc rdx
    // 0x66c6847  mov [rdi+0x308],rdx
    // 0x66c684e  jmp short 0x66c685d
    // -> if jmp goto L_0x66c685d
    // [open] translate statements for this block
    L_0x66c6844:;
    ++*reinterpret_cast<std::byte**>(rdi + 0x308);
    goto L_0x66c685d;

    // 0x66c6850..0x66c685d: basic block 111
    // 0x66c6850  lea rcx,[rdi+0x300]
    // 0x66c6857  call 0x6760E60
    // 0x66c685c  nop
    // -> if fallthrough goto L_0x66c685d
    // [open] translate statements for this block
    L_0x66c6850:;
    sub_6760e60(rdi + 0x300, rdx);
    goto L_0x66c685d;

    // 0x66c685d..0x66c68cb: basic block 112
    // 0x66c685d  mov rcx,[0x1233E1B0]
    // 0x66c6864  mov rax,[rcx]
    // 0x66c6867  mov rax,[rax+0x10]
    // 0x66c686b  movzx edx,byte ptr [rbp+0x300]
    // 0x66c6872  call qword ptr [0xF99FFA0]
    // 0x66c6878  nop
    // 0x66c6879  mov rax,0x1000000003487001
    // 0x66c6883  mov [rbp+0xA8],rax
    // 0x66c688a  mov eax,[rdi+0x300]
    // 0x66c6890  not eax
    // 0x66c6892  add eax,[rdi+0x308]
    // 0x66c6898  mov [rbp+0x130],ax
    // 0x66c689f  mov rcx,[0x1233E1B0]
    // 0x66c68a6  mov rax,[rcx]
    // 0x66c68a9  mov rax,[rax+0x10]
    // 0x66c68ad  mov dl,0x4A
    // 0x66c68af  call qword ptr [0xF99FFA0]
    // 0x66c68b5  mov [rbp+0x300],al
    // 0x66c68bb  mov rdx,[rdi+0x3F8]
    // 0x66c68c2  cmp rdx,[rdi+0x400]
    // 0x66c68c9  je short 0x66c68d7
    // -> if *(ret@66bfef9+0x3F8) == *(ret@66bfef9+0x400) goto L_0x66c68d7
    // -> if *(ret@66bfef9+0x3F8) != *(ret@66bfef9+0x400) goto L_0x66c68cb
    // [open] translate statements for this block
    L_0x66c685d:;
    guard_call(g, std::to_integer<std::uint8_t>(rbp[0x300]));
    *reinterpret_cast<std::uint64_t*>(rbp + 0xA8) = 0x1000000003487001ull;
    {
        std::uint32_t e = ~*reinterpret_cast<std::uint32_t*>(rdi + 0x300);
        e += *reinterpret_cast<std::uint32_t*>(rdi + 0x308);
        *reinterpret_cast<std::uint16_t*>(rbp + 0x130) = static_cast<std::uint16_t>(e);
    }
    rbp[0x300] = static_cast<std::byte>(guard_call(g, 0x4A));
    rdx = *reinterpret_cast<std::byte**>(rdi + 0x3F8);
    if (rdx == *reinterpret_cast<std::byte**>(rdi + 0x400)) goto L_0x66c68d7;
    goto L_0x66c68cb;

    // 0x66c68cb..0x66c68d7: basic block 113
    // 0x66c68cb  inc rdx
    // 0x66c68ce  mov [rdi+0x3F8],rdx
    // 0x66c68d5  jmp short 0x66c68e4
    // -> if jmp goto L_0x66c68e4
    // [open] translate statements for this block
    L_0x66c68cb:;
    ++*reinterpret_cast<std::byte**>(rdi + 0x3F8);
    goto L_0x66c68e4;

    // 0x66c68d7..0x66c68e4: basic block 114
    // 0x66c68d7  lea rcx,[rdi+0x3F0]
    // 0x66c68de  call 0x6760E60
    // 0x66c68e3  nop
    // -> if fallthrough goto L_0x66c68e4
    // [open] translate statements for this block
    L_0x66c68d7:;
    sub_6760e60(rdi + 0x3F0, rdx);
    goto L_0x66c68e4;

    // 0x66c68e4..0x66c6941: basic block 115
    // 0x66c68e4  mov rcx,[0x1233E1B0]
    // 0x66c68eb  mov rax,[rcx]
    // 0x66c68ee  mov rax,[rax+0x10]
    // 0x66c68f2  movzx edx,byte ptr [rbp+0x300]
    // 0x66c68f9  call qword ptr [0xF99FFA0]
    // 0x66c68ff  nop
    // 0x66c6900  mov eax,[rdi+0x3F0]
    // 0x66c6906  not eax
    // 0x66c6908  add eax,[rdi+0x3F8]
    // 0x66c690e  mov [rbp+0x11C],ax
    // 0x66c6915  mov rcx,[0x1233E1B0]
    // 0x66c691c  mov rax,[rcx]
    // 0x66c691f  mov rax,[rax+0x10]
    // 0x66c6923  mov dl,0x4A
    // 0x66c6925  call qword ptr [0xF99FFA0]
    // 0x66c692b  mov [rbp+0x300],al
    // 0x66c6931  mov rdx,[rdi+0x890]
    // 0x66c6938  cmp rdx,[rdi+0x898]
    // 0x66c693f  je short 0x66c694d
    // -> if *(ret@66bfef9+0x890) == *(ret@66bfef9+0x898) goto L_0x66c694d
    // -> if *(ret@66bfef9+0x890) != *(ret@66bfef9+0x898) goto L_0x66c6941
    // [open] translate statements for this block
    L_0x66c68e4:;
    guard_call(g, std::to_integer<std::uint8_t>(rbp[0x300]));
    {
        std::uint32_t e = ~*reinterpret_cast<std::uint32_t*>(rdi + 0x3F0);
        e += *reinterpret_cast<std::uint32_t*>(rdi + 0x3F8);
        *reinterpret_cast<std::uint16_t*>(rbp + 0x11C) = static_cast<std::uint16_t>(e);
    }
    rbp[0x300] = static_cast<std::byte>(guard_call(g, 0x4A));
    rdx = *reinterpret_cast<std::byte**>(rdi + 0x890);
    if (rdx == *reinterpret_cast<std::byte**>(rdi + 0x898)) goto L_0x66c694d;
    goto L_0x66c6941;

    // 0x66c6941..0x66c694d: basic block 116
    // 0x66c6941  inc rdx
    // 0x66c6944  mov [rdi+0x890],rdx
    // 0x66c694b  jmp short 0x66c695d
    // -> if jmp goto L_0x66c695d
    // [open] translate statements for this block
    L_0x66c6941:;
    ++*reinterpret_cast<std::byte**>(rdi + 0x890);
    goto L_0x66c695d;

    // 0x66c694d..0x66c695d: basic block 117
    // 0x66c694d  mov rcx,rdi
    // 0x66c6950  add rcx,0x888
    // 0x66c6957  call 0x6760E60
    // 0x66c695c  nop
    // -> if fallthrough goto L_0x66c695d
    // [open] translate statements for this block
    L_0x66c694d:;
    sub_6760e60(rdi + 0x888, rdx);
    goto L_0x66c695d;

    // 0x66c695d..0x66c69c5: basic block 118
    // 0x66c695d  mov rcx,[0x1233E1B0]
    // 0x66c6964  mov rax,[rcx]
    // 0x66c6967  mov rax,[rax+0x10]
    // 0x66c696b  movzx edx,byte ptr [rbp+0x300]
    // 0x66c6972  call qword ptr [0xF99FFA0]
    // 0x66c6978  nop
    // 0x66c6979  mov rax,0x1004000003487003
    // 0x66c6983  mov [rbp+0xA8],rax
    // 0x66c698a  mov eax,[rdi+0x888]
    // 0x66c6990  not eax
    // 0x66c6992  add eax,[rdi+0x890]
    // 0x66c6998  mov [rbp+0xBA],ax
    // 0x66c699f  mov rcx,[0x1233E1B0]
    // 0x66c69a6  mov rax,[rcx]
    // 0x66c69a9  mov rax,[rax+0x10]
    // 0x66c69ad  mov dl,0x4A
    // 0x66c69af  call qword ptr [0xF99FFA0]
    // 0x66c69b5  mov [rbp+0x300],al
    // 0x66c69bb  mov rax,[rdi+8]
    // 0x66c69bf  cmp rax,[rdi+0x10]
    // 0x66c69c3  je short 0x66c69e4
    // -> if *(ret@66bfef9+0x8) == *(ret@66bfef9+0x10) goto L_0x66c69e4
    // -> if *(ret@66bfef9+0x8) != *(ret@66bfef9+0x10) goto L_0x66c69c5
    // [open] translate statements for this block
    L_0x66c695d:;
    guard_call(g, std::to_integer<std::uint8_t>(rbp[0x300]));
    *reinterpret_cast<std::uint64_t*>(rbp + 0xA8) = 0x1004000003487003ull;
    {
        std::uint32_t e = ~*reinterpret_cast<std::uint32_t*>(rdi + 0x888);
        e += *reinterpret_cast<std::uint32_t*>(rdi + 0x890);
        *reinterpret_cast<std::uint16_t*>(rbp + 0xBA) = static_cast<std::uint16_t>(e);
    }
    rbp[0x300] = static_cast<std::byte>(guard_call(g, 0x4A));
    rax = *reinterpret_cast<std::byte**>(rdi + 8);
    if (rax == *reinterpret_cast<std::byte**>(rdi + 0x10)) goto L_0x66c69e4;
    goto L_0x66c69c5;

    // 0x66c69c5..0x66c69e4: basic block 119
    // 0x66c69c5  lea rdx,[rbp+0xA8]
    // 0x66c69cc  mov r8d,0xC8
    // 0x66c69d2  mov rcx,rax
    // 0x66c69d5  call 0xEEC6EC0
    // 0x66c69da  add qword ptr [rdi+8],0xC8
    // 0x66c69e2  jmp short 0x66c69f7
    // -> if jmp goto L_0x66c69f7
    // [open] translate statements for this block
    L_0x66c69c5:;
    sub_eec6ec0(rax, rbp + 0xA8, 0xC8);
    *reinterpret_cast<std::byte**>(rdi + 8) += 0xC8;
    goto L_0x66c69f7;

    goto L_0x66c6a13;

L_0x66c69e4:
    sub_5aba6d0(rdi, rax, rbp + 0xA8);
L_0x66c69f7:
    guard_call(g, std::to_integer<std::uint8_t>(rbp[0x300]));
L_0x66c6a13:
    return;
L_0x66c6a27:
    sub_78ed0();
L_0x66c6a2c:
    {
        using InvalidParameter = void(*)(void*, void*, void*, void*, void*);
        native::gameData<InvalidParameter>(0xF9A8C78)(nullptr, nullptr, nullptr, nullptr, nullptr);
    }
}

} // namespace native::helpers

// Layout verification is provided by the header's offsetof static_assert declarations.

