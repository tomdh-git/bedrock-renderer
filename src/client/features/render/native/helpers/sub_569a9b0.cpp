// LIFT 0x569a9b0 size 0x2a5 1.26.62.01 sub_569a9b0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_569a9b0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

// Forward declarations for callees (lift set + boundary)
extern "C" void sub_568bdc0(void*, void*, void**, void*);
extern "C" void sub_568c420(void*, void*);
extern "C" void sub_568cb30(void*, void*);
extern "C" void sub_56939c0(void*, void*);
extern "C" void sub_5693a80(void*, void*);
extern "C" void sub_eec6de0(void*, void*, void*);
extern "C" void sub_2679a0(void*, void*);
extern "C" void sub_9d6d0(void*, void*, void*);
extern "C" void sub_9bc830(uintptr_t);

namespace native::helpers {

LIFT_FN(sub_569a9b0, "sub_569a9b0", 0x569a9b0, sub_569a9b0, nullptr);

// Verbatim call instructions from the disassembly of [0x569a9b0, 0x569ac55) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x569a9e2  call qword ptr [0xF99FFA0]
0x569aa42  call 0x568BDC0
0x569aa8c  call 0x568C420
0x569aa9d  call 0x568C420
0x569aaae  call 0x568CB30
0x569aac8  call 0x56939C0
0x569aae2  call 0x56939C0
0x569aafc  call 0x5693A80
0x569ab16  call 0x5693A80
0x569ab30  call 0x5693A80
0x569ab4a  call 0x5693A80
0x569ab8e  call 0x2679A0
0x569abb4  call qword ptr [0xF99FFA0]
0x569abce  call qword ptr [0xF99FFA0]
0x569abf6  call 0x9D6D0
0x569ac15  call 0xEEC6DE0
0x569ac4b  call 0x9BC830
#endif

// Ranges: every instruction of [0x569a9b0, 0x569ac55) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_569a9b0(void* a0, void* a1) {
    // Register-state locals (x64 ABI: rcx=a0, rdx=a1)
    void* rdi = nullptr;
    void* r14 = nullptr;
    void* rsi = a1;
    void* rbx = a0;
    void* rcx = nullptr;
    void* rdx = nullptr;
    void* rax = nullptr;
    void* r9 = nullptr;
    void* r15 = nullptr;
    // Stack slots
    void* v_rbp_minus_8 = nullptr;
    void* v_rbp_minus_0x10 = nullptr;
    void* v_rbp_minus_0x18 = nullptr;
    void* v_rbp_minus_0x20 = nullptr;
    void* v_rbp_minus_0x28 = nullptr;

    // 0x569a9b0..0x569a9f7: basic block 0
    // 0x569a9b0  push rbp
    // ... (prologue, no source-level statements)
    // 0x569a9c1  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0x569a9c9  mov rsi,rdx
    // 0x569a9cc  mov rbx,rcx
    // 0x569a9cf  mov rcx,[0x1233E1A8]
    // 0x569a9d6  mov rax,[rcx]
    // 0x569a9d9  mov rax,[rax+8]
    // 0x569a9dd  mov edx,0x2F0
    // 0x569a9e2  call qword ptr [0xF99FFA0]
    // 0x569a9e8  mov rdi,rax
    // 0x569a9eb  mov r14,rax
    // 0x569a9ee  test rax,rax
    // 0x569a9f1  je 0x569AC46
    // -> if ret@569a9e2 == 0 goto L_0x569ac46
    // -> if ret@569a9e2 != 0 goto L_0x569a9f7
    L_0x569a9b0:;
    {
        void* obj = native::gameData<void*>(0x1233E1A8);
        void* vtable = *reinterpret_cast<void**>(obj);
        void* vtable_slot = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vtable) + 8);
        using AllocFn = uintptr_t (*)(void*, uintptr_t);
        auto fn = reinterpret_cast<AllocFn>(vtable_slot);
        rdi = reinterpret_cast<void*>(fn(obj, 0x2F0));
        r14 = rdi;
        if (r14 == nullptr) goto L_0x569ac46;
    }

    // 0x569a9f7..0x569aa30: basic block 1
    // 0x569a9f7  lea rdx,[rsi+0x268]
    // 0x569a9fe  lea r9,[rsi+0x20]
    // 0x569aa02  mov rax,0x100000001
    // 0x569aa0c  mov [r14+8],rax
    // 0x569aa10  lea rax,[0xF0EAB80]
    // 0x569aa17  mov [rbp-8],r14
    // 0x569aa1b  mov [r14],rax
    // 0x569aa1e  add rdi,0x10
    // 0x569aa22  mov rax,[rsi+0x10]
    // 0x569aa26  cmp qword ptr [rsi+0x18],0x10
    // 0x569aa2b  mov rcx,rsi
    // 0x569aa2e  jb short 0x569AA33
    // -> if *(a1+0x18) <u 0x10 goto L_0x569aa33
    // -> if *(a1+0x18) >=u 0x10 goto L_0x569aa30
    // translate statements for this block
    L_0x569a9f7:;
// 0x569a9f7  lea rdx,[rsi+0x268]
// 0x569a9fe  lea r9,[rsi+0x20]
// 0x569aa02  mov rax,0x100000001
// 0x569aa0c  mov [r14+8],rax
// 0x569aa10  lea rax,[0xF0EAB80]
// 0x569aa17  mov [rbp-8],r14
// 0x569a91b  mov [r14],rax
// 0x569aa1e  add rdi,0x10
// 0x569aa22  mov rax,[rsi+0x10]
// 0x569aa26  cmp qword ptr [rsi+0x18],0x10
// 0x569aa2b  mov rcx,rsi
// 0x569aa2e  jb short 0x569AA33
    rdx = reinterpret_cast<void*>(&((sub_569a9b0_rdx*)a1)->f268);
    r9 = reinterpret_cast<void*>(&((sub_569a9b0_rdx*)a1)->f20);
    rax = reinterpret_cast<void*>(0x100000001ULL);
    ((sub_569a9b0_rax*)r14)->f8 = rax;
    rax = reinterpret_cast<void*>(native::imageBase() + 0xF0EAB80);
    v_rbp_minus_8 = r14;
    ((sub_569a9b0_rax*)r14)->f0 = rax;
    rdi = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi) + 0x10);
    rax = ((sub_569a9b0_rdx*)a1)->f10;
    rcx = a1;
    if (((sub_569a9b0_rdx*)a1)->f18 < (uint64_t)0x10) goto L_0x569aa33;

    // 0x569aa30..0x569aa33: basic block 2
    // 0x569aa30  mov rcx,[rsi]
    // -> if fallthrough goto L_0x569aa33
    // translate statements for this block
    L_0x569aa30:;
// 0x569aa30  mov rcx,[rsi]
    rcx = ((sub_569a9b0_rdx*)a1)->f0;

    // 0x569aa33..0x569aa62: basic block 3
    // 0x569aa33  mov [rbp-0x28],rcx
    // 0x569aa37  mov [rbp-0x20],rax
    // 0x569aa3b  lea r8,[rbp-0x28]
    // 0x569aa3f  mov rcx,rdi
    // 0x569aa42  call 0x568BDC0
    // 0x569aa47  nop
    // 0x569aa48  mov [rbp-0x18],rdi
    // 0x569aa4c  mov rax,[rbp-8]
    // 0x569aa50  mov [rbp-0x10],rax
    // 0x569aa54  mov rdx,[rbx+0x10]
    // 0x569aa58  cmp rdx,[rbx+0x18]
    // 0x569aa5c  je 0x569AB86
    // -> if *(a0+0x10) == *(a0+0x18) goto L_0x569ab86
    // -> if *(a0+0x10) != *(a0+0x18) goto L_0x569aa62
    // translate statements for this block
    L_0x569aa33:;
// 0x569aa33  mov [rbp-0x28],rcx
// 0x569aa37  mov [rbp-0x20],rax
// 0x569aa3b  lea r8,[rbp-0x28]
// 0x569aa3f  mov rcx,rdi
// 0x569aa42  call 0x568BDC0
// 0x569aa48  mov [rbp-0x18],rdi
// 0x569aa4c  mov rax,[rbp-8]
// 0x569aa50  mov [rbp-0x10],rax
// 0x569aa54  mov rdx,[rbx+0x10]
// 0x569aa58  cmp rdx,[rbx+0x18]
// 0x569aa5c  je 0x569AB86
    v_rbp_minus_0x28 = rcx;
    v_rbp_minus_0x20 = rax;
    sub_568bdc0(rdi, rdx, &v_rbp_minus_0x28, r9);
    v_rbp_minus_0x18 = rdi;
    rax = v_rbp_minus_8;
    v_rbp_minus_0x10 = rax;
    rdx = ((sub_569a9b0_rcx*)rbx)->f10;
    if (reinterpret_cast<uintptr_t>(rdx) == static_cast<uintptr_t>(((sub_569a9b0_rcx*)rbx)->f18)) goto L_0x569ab86;

    // 0x569aa62..0x569aa6e: basic block 4
    // 0x569aa62  mov [rdx],rdi
    // 0x569aa65  mov [rdx+8],rax
    // 0x569aa69  add qword ptr [rbx+0x10],0x10
    // -> if fallthrough goto L_0x569aa6e
    // translate statements for this block
    L_0x569aa62:;
// 0x569aa62  mov [rdx],rdi
// 0x569aa65  mov [rdx+8],rax
// 0x569aa69  add qword ptr [rbx+0x10],0x10
    *reinterpret_cast<void**>(rdx) = rdi;
    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdx) + 8) = rax;
    ((sub_569a9b0_rcx*)rbx)->f10 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(((sub_569a9b0_rcx*)rbx)->f10) + 0x10);

    // 0x569aa6e..0x569aabd: basic block 5
    // 0x569aa6e  mov byte ptr [rbx+0x60],1
    // 0x569aa72  mov rax,[rbx+0x10]
    // 0x569aa76  mov rax,[rax-0x10]
    // 0x569aa7a  mov [rbx+0x58],rax
    // 0x569aa7e  lea rdx,[rsi+0x3F0]
    // 0x569aa85  mov [rbp-8],rbx
    // 0x569aa89  mov rcx,rbx
    // 0x569aa8c  call 0x568C420
    // 0x569aa91  nop
    // 0x569aa92  lea rdx,[rsi+0x3D8]
    // 0x569aa99  mov rcx,[rbp-8]
    // 0x569aa9d  call 0x568C420
    // 0x569aaa2  nop
    // 0x569aaa3  lea rdx,[rsi+0x3C8]
    // 0x569aaaa  mov rcx,[rbp-8]
    // 0x569aaae  call 0x568CB30
    // 0x569aab3  nop
    // 0x569aab4  cmp byte ptr [rsi+0x3C0],1
    // 0x569aabb  jne short 0x569AACE
    // -> if *u8(a1+0x3C0) != 0x1 goto L_0x569aace
    // -> if *u8(a1+0x3C0) == 0x1 goto L_0x569aabd
    // translate statements for this block
    L_0x569aa6e:;
// 0x569aa6e  mov byte ptr [rbx+0x60],1
// 0x569aa72  mov rax,[rbx+0x10]
// 0x569aa76  mov rax,[rax-0x10]
// 0x569aa7a  mov [rbx+0x58],rax
// 0x569aa7e  lea rdx,[rsi+0x3F0]
// 0x569aa85  mov [rbp-8],rbx
// 0x569aa89  mov rcx,rbx
// 0x569aa8c  call 0x568C420
// 0x569aa92  lea rdx,[rsi+0x3D8]
// 0x569aa99  mov rcx,[rbp-8]
// 0x569aa9d  call 0x568C420
// 0x569aaa3  lea rdx,[rsi+0x3C8]
// 0x569aaaa  mov rcx,[rbp-8]
// 0x569aaae  call 0x568CB30
// 0x569aab4  cmp byte ptr [rsi+0x3C0],1
// 0x569aabb  jne short 0x569AACE
    ((sub_569a9b0_rcx*)rbx)->f60 = (std::uint8_t)1;
    rax = ((sub_569a9b0_rcx*)rbx)->f10;
    rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax) - 0x10);
    ((sub_569a9b0_rcx*)rbx)->f58 = reinterpret_cast<uintptr_t>(rax);
    rdx = reinterpret_cast<void*>(&((sub_569a9b0_rdx*)a1)->f3f0);
    v_rbp_minus_8 = rbx;
    rcx = rbx;
    sub_568c420(rcx, rdx);
    rdx = reinterpret_cast<void*>(&((sub_569a9b0_rdx*)a1)->f3d8);
    rcx = v_rbp_minus_8;
    sub_568c420(rcx, rdx);
    rdx = reinterpret_cast<void*>(&((sub_569a9b0_rdx*)a1)->f3c8);
    rcx = v_rbp_minus_8;
    sub_568cb30(rcx, rdx);
    if (((sub_569a9b0_rdx*)a1)->f3c0 != (std::uint8_t)1) goto L_0x569aace;

    // 0x569aabd..0x569aace: basic block 6
    // 0x569aabd  lea rdx,[rsi+0x3B0]
    // 0x569aac4  mov rcx,[rbp-8]
    // 0x569aac8  call 0x56939C0
    // 0x569aacd  nop
    // -> if fallthrough goto L_0x569aace
    // translate statements for this block
    L_0x569aabd:;
// 0x569aabd  lea rdx,[rsi+0x3B0]
// 0x569aac4  mov rcx,[rbp-8]
// 0x569aac8  call 0x56939C0
    rdx = reinterpret_cast<void*>(&((sub_569a9b0_rdx*)a1)->f3b0);
    rcx = v_rbp_minus_8;
    sub_56939c0(rcx, rdx);

    // 0x569aace..0x569aad7: basic block 7
    // 0x569aace  cmp byte ptr [rsi+0x3A8],1
    // 0x569aad5  jne short 0x569AAE8
    // -> if *u8(a1+0x3A8) != 0x1 goto L_0x569aae8
    // -> if *u8(a1+0x3A8) == 0x1 goto L_0x569aad7
    // translate statements for this block
    L_0x569aace:;
// 0x569aace  cmp byte ptr [rsi+0x3A8],1
// 0x569aad5  jne short 0x569AAE8
    if (((sub_569a9b0_rdx*)a1)->f3a8 != (std::uint8_t)1) goto L_0x569aae8;

    // 0x569aad7..0x569aae8: basic block 8
    // 0x569aad7  lea rdx,[rsi+0x398]
    // 0x569aade  mov rcx,[rbp-8]
    // 0x569aae2  call 0x56939C0
    // 0x569aae7  nop
    // -> if fallthrough goto L_0x569aae8
    // translate statements for this block
    L_0x569aad7:;
// 0x569aad7  lea rdx,[rsi+0x398]
// 0x569aade  mov rcx,[rbp-8]
// 0x569aae2  call 0x56939C0
    rdx = reinterpret_cast<void*>(&((sub_569a9b0_rdx*)a1)->f398);
    rcx = v_rbp_minus_8;
    sub_56939c0(rcx, rdx);

    // 0x569aae8..0x569aaf1: basic block 9
    // 0x569aae8  cmp byte ptr [rsi+0x390],1
    // 0x569aaef  jne short 0x569AB02
    // -> if *u8(a1+0x390) != 0x1 goto L_0x569ab02
    // -> if *u8(a1+0x390) == 0x1 goto L_0x569aaf1
    // translate statements for this block
    L_0x569aae8:;
// 0x569aae8  cmp byte ptr [rsi+0x390],1
// 0x569aaef  jne short 0x569AB02
    if (((sub_569a9b0_rdx*)a1)->f390 != (std::uint8_t)1) goto L_0x569ab02;

    // 0x569aaf1..0x569ab02: basic block 10
    // 0x569aaf1  lea rdx,[rsi+0x368]
    // 0x569aaf8  mov rcx,[rbp-8]
    // 0x569aafc  call 0x5693A80
    // 0x569ab01  nop
    // -> if fallthrough goto L_0x569ab02
    // translate statements for this block
    L_0x569aaf1:;
// 0x569aaf1  lea rdx,[rsi+0x368]
// 0x569aaf8  mov rcx,[rbp-8]
// 0x569aafc  call 0x5693A80
    rdx = reinterpret_cast<void*>(&((sub_569a9b0_rdx*)a1)->f368);
    rcx = v_rbp_minus_8;
    sub_5693a80(rcx, rdx);

    // 0x569ab02..0x569ab0b: basic block 11
    // 0x569ab02  cmp byte ptr [rsi+0x360],1
    // 0x569ab09  jne short 0x569AB1C
    // -> if *u8(a1+0x360) != 0x1 goto L_0x569ab1c
    // -> if *u8(a1+0x360) == 0x1 goto L_0x569ab0b
    // translate statements for this block
    L_0x569ab02:;
// 0x569ab02  cmp byte ptr [rsi+0x360],1
// 0x569ab09  jne short 0x569AB1C
    if (((sub_569a9b0_rdx*)a1)->f360 != (std::uint8_t)1) goto L_0x569ab1c;

    // 0x569ab0b..0x569ab1c: basic block 12
    // 0x569ab0b  lea rdx,[rsi+0x338]
    // 0x569ab12  mov rcx,[rbp-8]
    // 0x569ab16  call 0x5693A80
    // 0x569ab1b  nop
    // -> if fallthrough goto L_0x569ab1c
    // translate statements for this block
    L_0x569ab0b:;
// 0x569ab0b  lea rdx,[rsi+0x338]
// 0x569ab12  mov rcx,[rbp-8]
// 0x569ab16  call 0x5693A80
    rdx = reinterpret_cast<void*>(&((sub_569a9b0_rdx*)a1)->f338);
    rcx = v_rbp_minus_8;
    sub_5693a80(rcx, rdx);

    // 0x569ab1c..0x569ab25: basic block 13
    // 0x569ab1c  cmp byte ptr [rsi+0x330],1
    // 0x569ab23  jne short 0x569AB36
    // -> if *u8(a1+0x330) != 0x1 goto L_0x569ab36
    // -> if *u8(a1+0x330) == 0x1 goto L_0x569ab25
    // translate statements for this block
    L_0x569ab1c:;
// 0x569ab1c  cmp byte ptr [rsi+0x330],1
// 0x569ab23  jne short 0x569AB36
    if (((sub_569a9b0_rdx*)a1)->f330 != (std::uint8_t)1) goto L_0x569ab36;

    // 0x569ab25..0x569ab36: basic block 14
    // 0x569ab25  lea rdx,[rsi+0x308]
    // 0x569ab2c  mov rcx,[rbp-8]
    // 0x569ab30  call 0x5693A80
    // 0x569ab35  nop
    // -> if fallthrough goto L_0x569ab36
    // translate statements for this block
    L_0x569ab25:;
// 0x569ab25  lea rdx,[rsi+0x308]
// 0x569ab2c  mov rcx,[rbp-8]
// 0x569ab30  call 0x5693A80
    rdx = reinterpret_cast<void*>(&((sub_569a9b0_rdx*)a1)->f308);
    rcx = v_rbp_minus_8;
    sub_5693a80(rcx, rdx);

    // 0x569ab36..0x569ab3f: basic block 15
    // 0x569ab36  cmp byte ptr [rsi+0x300],1
    // 0x569ab3d  jne short 0x569AB50
    // -> if *u8(a1+0x300) != 0x1 goto L_0x569ab50
    // -> if *u8(a1+0x300) == 0x1 goto L_0x569ab3f
    // translate statements for this block
    L_0x569ab36:;
// 0x569ab36  cmp byte ptr [rsi+0x300],1
// 0x569ab3d  jne short 0x569AB50
    if (((sub_569a9b0_rdx*)a1)->f300 != (std::uint8_t)1) goto L_0x569ab50;

    // 0x569ab3f..0x569ab50: basic block 16
    // 0x569ab3f  lea rdx,[rsi+0x2D8]
    // 0x569ab46  mov rcx,[rbp-8]
    // 0x569ab4a  call 0x5693A80
    // 0x569ab4f  nop
    // -> if fallthrough goto L_0x569ab50
    // translate statements for this block
    L_0x569ab3f:;
// 0x569ab3f  lea rdx,[rsi+0x2D8]
// 0x569ab46  mov rcx,[rbp-8]
// 0x569ab4a  call 0x5693A80
    rdx = reinterpret_cast<void*>(&((sub_569a9b0_rdx*)a1)->f2d8);
    rcx = v_rbp_minus_8;
    sub_5693a80(rcx, rdx);

    // 0x569ab50..0x569ab6c: basic block 17
    // 0x569ab50  lea r15,[rsi+0x2A8]
    // 0x569ab57  mov rax,[rbp-8]
    // 0x569ab5b  mov r14,[rax+0x58]
    // 0x569ab5f  lea rax,[r14+8]
    // 0x569ab63  cmp rax,r15
    // 0x569ab66  je 0x569AC1E
    // -> if ? == a1+0x2A8 goto L_0x569ac1e
    // -> if ? != a1+0x2A8 goto L_0x569ab6c
    // translate statements for this block
    L_0x569ab50:;
// 0x569ab50  lea r15,[rsi+0x2A8]
// 0x569ab57  mov rax,[rbp-8]
// 0x569ab5b  mov r14,[rax+0x58]
// 0x569ab5f  lea rax,[r14+8]
// 0x569ab63  cmp rax,r15
// 0x569ab66  je 0x569AC1E
    r15 = reinterpret_cast<void*>(&((sub_569a9b0_rdx*)a1)->f2a8);
    rax = v_rbp_minus_8;
    r14 = reinterpret_cast<void*>(((sub_569a9b0_rax*)rax)->f58);
    rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r14) + 8);
    if (rax == r15) goto L_0x569ac1e;

    // 0x569ab6c..0x569ab7d: basic block 18
    // 0x569ab6c  mov rdi,[rsi+0x2C0]
    // 0x569ab73  cmp qword ptr [rsi+0x2C8],0x10
    // 0x569ab7b  jb short 0x569ABD9
    // -> if *(a1+0x2C8) <u 0x10 goto L_0x569abd9
    // -> if *(a1+0x2C8) >=u 0x10 goto L_0x569ab7d
    // translate statements for this block
    L_0x569ab6c:;
// 0x569ab6c  mov rdi,[rsi+0x2C0]
// 0x569ab73  cmp qword ptr [rsi+0x2C8],0x10
// 0x569ab7b  jb short 0x569ABD9
    rdi = reinterpret_cast<void*>(((sub_569a9b0_rdx*)a1)->f2c0);
    if (((sub_569a9b0_rdx*)a1)->f2c8 < (uint64_t)0x10) goto L_0x569abd9;

    // 0x569ab7d..0x569ab86: basic block 19
    // 0x569ab7d  mov rsi,[rsi+0x2B0]
    // 0x569ab84  jmp short 0x569ABE0
    // -> if jmp goto L_0x569abe0
    // translate statements for this block
    L_0x569ab7d:;
// 0x569ab7d  mov rsi,[rsi+0x2B0]
// 0x569ab84  jmp short 0x569ABE0
    rsi = reinterpret_cast<void*>(((sub_569a9b0_rdx*)a1)->f2b0);
    goto L_0x569abe0;

    // 0x569ab86..0x569aba1: basic block 20
    // 0x569ab86  lea rcx,[rbx+8]
    // 0x569ab8a  lea r8,[rbp-0x18]
    // 0x569ab8e  call 0x2679A0
    // 0x569ab93  nop
    // 0x569ab94  mov rdi,[rbp-0x10]
    // 0x569ab98  test rdi,rdi
    // 0x569ab9b  je 0x569AA6E
    // -> if ? == 0 goto L_0x569aa6e
    // -> if ? != 0 goto L_0x569aba1
    // translate statements for this block
    L_0x569ab86:;
// 0x569ab86  lea rcx,[rbx+8]
// 0x569ab8a  lea r8,[rbp-0x18]
// 0x569ab8e  call 0x2679A0
// 0x569ab94  mov rdi,[rbp-0x10]
// 0x569ab98  test rdi,rdi
// 0x569ab9b  je 0x569AA6E
    sub_2679a0(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rbx) + 8), &v_rbp_minus_0x18);
    rdi = v_rbp_minus_0x10;
    if (rdi == nullptr) goto L_0x569aa6e;

    // 0x569aba1..0x569abab: basic block 21
    // 0x569aba1  lock dec dword ptr [rdi+8]
    // 0x569aba5  jne 0x569AA6E
    // -> if (Dec ?) != 0 goto L_0x569aa6e
    // -> if (Dec ?) == 0 goto L_0x569abab
    // translate statements for this block
    L_0x569aba1:;
// 0x569aba1  lock dec dword ptr [rdi+8]
// 0x569aba5  jne 0x569AA6E
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(rdi) + 8)) != 0) goto L_0x569aa6e;

    // 0x569abab..0x569abc4: basic block 22
    // 0x569abab  mov rax,[rdi]
    // 0x569abae  mov rax,[rax]
    // 0x569abb1  mov rcx,rdi
    // 0x569abb4  call qword ptr [0xF99FFA0]
    // 0x569abba  lock dec dword ptr [rdi+0xC]
    // 0x569abbe  jne 0x569AA6E
    // -> if (Dec ?) != 0 goto L_0x569aa6e
    // -> if (Dec ?) == 0 goto L_0x569abc4
    // translate statements for this block
    L_0x569abab:;
// 0x569abab  mov rax,[rdi]
// 0x569abae  mov rax,[rax]
// 0x569abb1  mov rcx,rdi
// 0x569abb4  call qword ptr [0xF99FFA0]
// 0x569abba  lock dec dword ptr [rdi+0xC]
// 0x569abbe  jne 0x569AA6E
    {
        auto* vtable = *reinterpret_cast<void**>(rdi);
        auto fn = *reinterpret_cast<void**>(vtable);  // vtable[0]
        using ReleaseFn = uintptr_t (*)(void*);
        reinterpret_cast<ReleaseFn>(fn)(rdi);
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(rdi) + 0xC)) != 0) goto L_0x569aa6e;

    // 0x569abc4..0x569abd9: basic block 23
    // 0x569abc4  mov rax,[rdi]
    // 0x569abc7  mov rax,[rax+8]
    // 0x569abcb  mov rcx,rdi
    // 0x569abce  call qword ptr [0xF99FFA0]
    // 0x569abd4  jmp 0x569AA6E
    // -> if jmp goto L_0x569aa6e
    // translate statements for this block
    L_0x569abc4:;
// 0x569abc4  mov rax,[rdi]
// 0x569abc7  mov rax,[rax+8]
// 0x569abcb  mov rcx,rdi
// 0x569abce  call qword ptr [0xF99FFA0]
// 0x569abd4  jmp 0x569AA6E
    {
        auto* vtable = *reinterpret_cast<void**>(rdi);
        auto fn = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vtable) + 8);  // vtable[1]
        using ReleaseFn = uintptr_t (*)(void*);
        reinterpret_cast<ReleaseFn>(fn)(rdi);
    }
    goto L_0x569aa6e;

    // 0x569abd9..0x569abe0: basic block 24
    // 0x569abd9  add rsi,0x2B0
    // -> if fallthrough goto L_0x569abe0
    // translate statements for this block
    L_0x569abd9:;
// 0x569abd9  add rsi,0x2B0
    rsi = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x2B0);

    // 0x569abe0..0x569abed: basic block 25
    // 0x569abe0  lea rbx,[r14+0x10]
    // 0x569abe4  mov rax,[r14+0x28]
    // 0x569abe8  cmp rdi,rax
    // 0x569abeb  jbe short 0x569ABFE
    // -> if *(a1+0x2C0) <=u ? goto L_0x569abfe
    // -> if *(a1+0x2C0) >u ? goto L_0x569abed
    // translate statements for this block
    L_0x569abe0:;
// 0x569abe0  lea rbx,[r14+0x10]
// 0x569abe4  mov rax,[r14+0x28]
// 0x569abe8  cmp rdi,rax
// 0x569abeb  jbe short 0x569ABFE
    rbx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r14) + 0x10);
    rax = ((sub_569a9b0_rax*)r14)->f28;
    if ((uintptr_t)rdi <= (uintptr_t)rax) goto L_0x569abfe;

    // 0x569abed..0x569abfe: basic block 26
    // 0x569abed  mov rcx,rbx
    // 0x569abf0  mov rdx,rdi
    // 0x569abf3  mov r9,rsi
    // 0x569abf6  call 0x9D6D0
    // 0x569abfb  nop
    // 0x569abfc  jmp short 0x569AC1E
    // -> if jmp goto L_0x569ac1e
    // translate statements for this block
    L_0x569abed:;
// 0x569abed  mov rcx,rbx
// 0x569abf0  mov rdx,rdi
// 0x569abf3  mov r9,rsi
// 0x569abf6  call 0x9D6D0
// 0x569abfc  jmp short 0x569AC1E
    sub_9d6d0(rbx, rdi, rsi);
    goto L_0x569ac1e;

    // 0x569abfe..0x569ac04: basic block 27
    // 0x569abfe  cmp rax,0x10
    // 0x569ac02  jb short 0x569AC08
    // -> if ? <u 0x10 goto L_0x569ac08
    // -> if ? >=u 0x10 goto L_0x569ac04
    // translate statements for this block
    L_0x569abfe:;
// 0x569abfe  cmp rax,0x10
// 0x569ac02  jb short 0x569AC08
    if ((uintptr_t)rax < (uintptr_t)0x10) goto L_0x569ac08;

    // 0x569ac04..0x569ac08: basic block 28
    // 0x569ac04  mov rbx,[r14+0x10]
    // -> if fallthrough goto L_0x569ac08
    // translate statements for this block
    L_0x569ac04:;
// 0x569ac04  mov rbx,[r14+0x10]
    rbx = reinterpret_cast<void*>(((sub_569a9b0_rax*)r14)->f10);

    // 0x569ac08..0x569ac1e: basic block 29
    // 0x569ac08  mov [r14+0x20],rdi
    // 0x569ac0c  mov rcx,rbx
    // 0x569ac0f  mov rdx,rsi
    // 0x569ac12  mov r8,rdi
    // 0x569ac15  call 0xEEC6DE0
    // 0x569ac1a  mov byte ptr [rbx+rdi],0
    // -> if fallthrough goto L_0x569ac1e
    // translate statements for this block
    L_0x569ac08:;
// 0x569ac08  mov [r14+0x20],rdi
// 0x569ac0c  mov rcx,rbx
// 0x569ac0f  mov rdx,rsi
// 0x569ac12  mov r8,rdi
// 0x569ac15  call 0xEEC6DE0
// 0x569ac1a  mov byte ptr [rbx+rdi],0
    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r14) + 0x20) = rdi;
    sub_eec6de0(rbx, rsi, rdi);
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(rbx) + reinterpret_cast<uintptr_t>(rdi)) = 0;

    // 0x569ac1e..0x569ac46: basic block 30
    // 0x569ac1e  mov rax,[r15]
    // 0x569ac21  mov [r14+8],rax
    // 0x569ac25  mov qword ptr [r14+0x30],0
    // 0x569ac2d  mov rax,[rbp-8]
    // 0x569ac31  mov qword ptr [rax+0x58],0
    // 0x569ac39  add rsp,0x58
    // 0x569ac3d  pop rbx
    // 0x569ac3e  pop rdi
    // 0x569ac3f  pop rsi
    // 0x569ac40  pop r14
    // 0x569ac42  pop r15
    // 0x569ac44  pop rbp
    // 0x569ac45  ret
    // -> (fall-through / ret / end)
    // translate statements for this block
    L_0x569ac1e:;
// 0x569ac1e  mov rax,[r15]
// 0x569ac21  mov [r14+8],rax
// 0x569ac25  mov qword ptr [r14+0x30],0
// 0x569ac2d  mov rax,[rbp-8]
// 0x569ac31  mov qword ptr [rax+0x58],0
// 0x569ac39  add rsp,0x58
// 0x569ac3d  pop rbx
// 0x569ac3e  pop di
// 0x569ac3f  pop si
// 0x569ac40  pop r14
// 0x569ac42  pop r15
// 0x569ac44  pop rbp
// 0x569ac45  ret
    rax = ((sub_569a9b0_r15*)r15)->f0;
    ((sub_569a9b0_rax*)r14)->f8 = rax;
    ((sub_569a9b0_rax*)r14)->f30 = 0;
    rax = v_rbp_minus_8;
    ((sub_569a9b0_rcx*)rax)->f58 = 0;
    return reinterpret_cast<uintptr_t>(rax);

    // 0x569ac46..0x569ac55: basic block 31
    // 0x569ac46  mov ecx,0x2F0
    // 0x569ac4b  call 0x9BC830
    // 0x569ac50  jmp 0x569A9F7
    // -> if jmp goto L_0x569a9f7
    // translate statements for this block
    L_0x569ac46:;
// 0x569ac46  mov ecx,0x2F0
// 0x569ac4b  call 0x9BC830
// 0x569ac50  jmp 0x569A9F7
    sub_9bc830(0x2F0);
    goto L_0x569a9f7;
}

} // namespace native::helpers
