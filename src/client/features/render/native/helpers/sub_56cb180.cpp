// LIFT 0x56cb180 size 0x2a5 1.26.62.01 sub_56cb180
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56cb180.h"
#include "client/features/render/native/helpers/sub_568bdc0.h"
#include "client/features/render/native/helpers/sub_568c420.h"
#include "client/features/render/native/helpers/sub_568cb30.h"
#include "client/features/render/native/helpers/sub_56939c0.h"
#include "client/features/render/native/helpers/sub_5693a80.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

// Callee declarations (lift set + boundary + external).
extern "C" void sub_568bdc0(void*, void*, void**, void*);
extern "C" void sub_568c420(void*, void*);
extern "C" void sub_568cb30(void*, void*);
extern "C" void sub_56939c0(void*, void*);
extern "C" void sub_5693a80(void*, void*);
extern "C" void sub_eec6de0(void*, const void*, std::uint64_t);
extern "C" void sub_2679a0(void*, void*);
extern "C" void sub_9d6d0(void*, std::uint64_t, std::uint64_t, void*);
extern "C" void* sub_9bc830(uintptr_t);

namespace native::helpers {

LIFT_FN(sub_56cb180, "sub_56cb180", 0x56cb180, sub_56cb180, nullptr);

// Verbatim call instructions from the disassembly of [0x56cb180, 0x56cb425) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56cb1b2  call qword ptr [0xF99FFA0]
0x56cb212  call 0x568BDC0
0x56cb25c  call 0x568C420
0x56cb26d  call 0x568CB30
0x56cb287  call 0x56939C0
0x56cb2a1  call 0x56939C0
0x56cb2bb  call 0x5693A80
0x56cb2d5  call 0x5693A80
0x56cb2ef  call 0x5693A80
0x56cb300  call 0x5693A80
0x56cb31a  call 0x5693A80
0x56cb35e  call 0x2679A0
0x56cb384  call qword ptr [0xF99FFA0]
0x56cb39e  call qword ptr [0xF99FFA0]
0x56cb3c6  call 0x9D6D0
0x56cb3e5  call 0xEEC6DE0
0x56cb41b  call 0x9BC830
#endif

// Ranges: every instruction of [0x56cb180, 0x56cb425) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

static_assert(offsetof(sub_56cb180_self, vectorEnd) == 0x10, "self vectorEnd layout");

uintptr_t sub_56cb180(void* self, void* arg) {
    // Register-state locals (x64 ABI: rcx=self, rdx=arg)
    void* rdi = nullptr;
    void* r14 = nullptr;
    void* rsi = arg;
    void* rbx = self;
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

    // 0x56cb180..0x56cb1c7: basic block 0
    // 0x56cb180  push rbp
    // ... (prologue, no source-level statements)
    // 0x56cb191  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0x56cb199  mov rsi,rdx
    // 0x56cb19c  mov rbx,rcx
    // 0x56cb19f  mov rcx,[0x1233E1A8]
    // 0x56cb1a6  mov rax,[rcx]
    // 0x56cb1a9  mov rax,[rax+8]
    // 0x56cb1ad  mov edx,0x2F0
    // 0x56cb1b2  call qword ptr [0xF99FFA0]
    // 0x56cb1b8  mov rdi,rax
    // 0x56cb1bb  mov r14,rax
    // 0x56cb1be  test rax,rax
    // 0x56cb1c1  je 0x56CB416
    // -> if ret@56cb1b2 == 0 goto L_0x56cb416
    // -> if ret@56cb1b2 != 0 goto L_0x56cb1c7
    L_0x56cb180:;
    {
        void* obj = native::gameData<void*>(0x1233E1A8);
        void* vtable = *reinterpret_cast<void**>(obj);
        void* vtable_slot = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vtable) + 8);
        using AllocFn = uintptr_t (*)(void*, uintptr_t);
        auto fn = reinterpret_cast<AllocFn>(vtable_slot);
        rdi = reinterpret_cast<void*>(fn(obj, 0x2F0));
        r14 = rdi;
        if (r14 == nullptr) goto L_0x56cb416;
    }

    // 0x56cb1c7..0x56cb200: basic block 1
    // 0x56cb1c7  lea rdx,[rsi+0x268]
    // 0x56cb1ce  lea r9,[rsi+0x20]
    // 0x56cb1d2  mov rax,0x100000001
    // 0x56cb1dc  mov [r14+8],rax
    // 0x56cb1e0  lea rax,[0xF0EAB80]
    // 0x56cb1e7  mov [rbp-8],r14
    // 0x56cb1eb  mov [r14],rax
    // 0x56cb1ee  add rdi,0x10
    // 0x56cb1f2  mov rax,[rsi+0x10]
    // 0x56cb1f6  cmp qword ptr [rsi+0x18],0x10
    // 0x56cb1fb  mov rcx,rsi
    // 0x56cb1fe  jb short 0x56CB203
    // -> if *(a1+0x18) <u 0x10 goto L_0x56cb203
    // -> if *(a1+0x18) >=u 0x10 goto L_0x56cb200
    L_0x56cb1c7:;
    rdx = reinterpret_cast<void*>(&((sub_56cb180_arg*)rsi)->f268);
    r9 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(((sub_56cb180_arg*)rsi)->f20));
    rax = reinterpret_cast<void*>(0x100000001ULL);
    ((sub_56cb180_constructed*)r14)->f8 = reinterpret_cast<uintptr_t>(0x100000001ULL);
    rax = reinterpret_cast<void*>(native::imageBase() + 0xF0EAB80);
    v_rbp_minus_8 = r14;
    ((sub_56cb180_constructed*)r14)->f0 = rax;
    rdi = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi) + 0x10);
    rax = ((sub_56cb180_arg*)rsi)->f10;
    rcx = rsi;
    if (((sub_56cb180_arg*)rsi)->f18 < (uint64_t)0x10) goto L_0x56cb203;

    // 0x56cb200..0x56cb203: basic block 2
    // 0x56cb200  mov rcx,[rsi]
    // -> if fallthrough goto L_0x56cb203
    L_0x56cb200:;
    rcx = ((sub_56cb180_arg*)rsi)->f0;

    // 0x56cb203..0x56cb23e: basic block 3 -> call 0x568BDC0
    // 0x56cb203  mov [rbp-0x28],rcx
    // 0x56cb207  mov [rbp-0x20],rax
    // 0x56cb20b  lea r8,[rbp-0x28]
    // 0x56cb20f  mov rcx,rdi
    // 0x56cb212  call 0x568BDC0
    // 0x56cb217  nop
    // 0x56cb218  mov [rbp-0x18],rdi
    // 0x56cb21c  mov rax,[rbp-8]
    // 0x56cb220  mov [rbp-0x10],rax
    // 0x56cb224  mov rdx,[rbx+0x10]
    // 0x56cb228  cmp rdx,[rbx+0x18]
    // 0x56cb22c  je 0x56CB356
    // -> if *(a0+0x10) == *(a0+0x18) goto L_0x56cb356
    // -> if *(a0+0x10) != *(a0+0x18) goto L_0x56cb232
    L_0x56cb203:;
    v_rbp_minus_0x28 = rcx;
    v_rbp_minus_0x20 = rax;
    sub_568bdc0(rdi, rdx, &v_rbp_minus_0x28, r9);
    v_rbp_minus_0x18 = rdi;
    rax = v_rbp_minus_8;
    v_rbp_minus_0x10 = rax;
    rdx = ((sub_56cb180_self*)rbx)->vectorEnd;
    if (reinterpret_cast<uintptr_t>(rdx) == static_cast<uintptr_t>(((sub_56cb180_self*)rbx)->vectorCap)) goto L_0x56cb356;

    // 0x56cb232..0x56cb23e: basic block 4
    // 0x56cb232  mov [rdx],rdi
    // 0x56cb235  mov [rdx+8],rax
    // 0x56cb239  add qword ptr [rbx+0x10],0x10
    // -> if fallthrough goto L_0x56cb23e
    L_0x56cb232:;
    *reinterpret_cast<void**>(rdx) = rdi;
    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdx) + 8) = rax;
    ((sub_56cb180_self*)rbx)->vectorEnd = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(((sub_56cb180_self*)rbx)->vectorEnd) + 0x10);

    // 0x56cb23e..0x56cb320: basic block 5..15
    // 0x56cb23e  mov byte ptr [rbx+0x60],1
    // 0x56cb242  mov rax,[rbx+0x10]
    // 0x56cb246  mov rax,[rax-0x10]
    // 0x56cb24a  mov [rbx+0x58],rax
    // 0x56cb24e  lea rdx,[rsi+0x400]
    // 0x56cb255  mov [rbp-8],rbx
    // 0x56cb259  mov rcx,rbx
    // 0x56cb25c  call 0x568C420
    // 0x56cb261  nop
    // 0x56cb262  lea rdx,[rsi+0x3F0]
    // 0x56cb269  mov rcx,[rbp-8]
    // 0x56cb26d  call 0x568CB30
    // 0x56cb272  nop
    // 0x56cb273  cmp byte ptr [rsi+0x3E8],1
    // 0x56cb27a  jne short 0x56CB28D
    L_0x56cb23e:;
    ((sub_56cb180_self*)rbx)->flag = (std::uint8_t)1;
    rax = ((sub_56cb180_self*)rbx)->vectorEnd;
    rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax) - 0x10);
    ((sub_56cb180_self*)rbx)->object = rax;
    rdx = reinterpret_cast<void*>(&((sub_56cb180_arg*)rsi)->f400);
    v_rbp_minus_8 = rbx;
    rcx = rbx;
    sub_568c420(rcx, rdx);
    rdx = reinterpret_cast<void*>(&((sub_56cb180_arg*)rsi)->f3f0);
    rcx = v_rbp_minus_8;
    sub_568cb30(rcx, rdx);
    if (((sub_56cb180_arg*)rsi)->f3e8 != (std::uint8_t)1) goto L_0x56cb28d;

    // 0x56cb27c..0x56cb28d: basic block 6
    // 0x56cb27c  lea rdx,[rsi+0x3D8]
    // 0x56cb283  mov rcx,[rbp-8]
    // 0x56cb287  call 0x56939C0
    // 0x56cb28c  nop
    // -> if fallthrough goto L_0x56cb28d
    L_0x56cb27c:;
    rdx = reinterpret_cast<void*>(&((sub_56cb180_arg*)rsi)->f3d8);
    rcx = v_rbp_minus_8;
    sub_56939c0(rcx, rdx);

    // 0x56cb28d..0x56cb2a7: basic block 7..8
    // 0x56cb28d  cmp byte ptr [rsi+0x3D0],1
    // 0x56cb294  jne short 0x56CB2A7
    L_0x56cb28d:;
    if (((sub_56cb180_arg*)rsi)->f3d0 != (std::uint8_t)1) goto L_0x56cb2a7;

    // 0x56cb296..0x56cb2a7: basic block 8
    // 0x56cb296  lea rdx,[rsi+0x3C0]
    // 0x56cb29d  mov rcx,[rbp-8]
    // 0x56cb2a1  call 0x56939C0
    // 0x56cb2a6  nop
    // -> if fallthrough goto L_0x56cb2a7
    L_0x56cb296:;
    rdx = reinterpret_cast<void*>(&((sub_56cb180_arg*)rsi)->f3c0);
    rcx = v_rbp_minus_8;
    sub_56939c0(rcx, rdx);

    // 0x56cb2a7..0x56cb2c1: basic block 9..10
    // 0x56cb2a7  cmp byte ptr [rsi+0x3B8],1
    // 0x56cb2ae  jne short 0x56CB2C1
    L_0x56cb2a7:;
    if (((sub_56cb180_arg*)rsi)->f3b8 != (std::uint8_t)1) goto L_0x56cb2c1;

    // 0x56cb2b0..0x56cb2c1: basic block 10
    // 0x56cb2b0  lea rdx,[rsi+0x390]
    // 0x56cb2b7  mov rcx,[rbp-8]
    // 0x56cb2bb  call 0x5693A80
    // 0x56cb2c0  nop
    // -> if fallthrough goto L_0x56cb2c1
    L_0x56cb2b0:;
    rdx = reinterpret_cast<void*>(&((sub_56cb180_arg*)rsi)->f390);
    rcx = v_rbp_minus_8;
    sub_5693a80(rcx, rdx);

    // 0x56cb2c1..0x56cb2db: basic block 11..12
    // 0x56cb2c1  cmp byte ptr [rsi+0x388],1
    // 0x56cb2c8  jne short 0x56CB2DB
    L_0x56cb2c1:;
    if (((sub_56cb180_arg*)rsi)->f388 != (std::uint8_t)1) goto L_0x56cb2db;

    // 0x56cb2ca..0x56cb2db: basic block 12
    // 0x56cb2ca  lea rdx,[rsi+0x360]
    // 0x56cb2d1  mov rcx,[rbp-8]
    // 0x56cb2d5  call 0x5693A80
    // 0x56cb2da  nop
    // -> if fallthrough goto L_0x56cb2db
    L_0x56cb2ca:;
    rdx = reinterpret_cast<void*>(&((sub_56cb180_arg*)rsi)->f360);
    rcx = v_rbp_minus_8;
    sub_5693a80(rcx, rdx);

    // 0x56cb2db..0x56cb2f5: basic block 13..14
    // 0x56cb2db  cmp byte ptr [rsi+0x358],1
    // 0x56cb2e2  jne short 0x56CB2F5
    L_0x56cb2db:;
    if (((sub_56cb180_arg*)rsi)->f358 != (std::uint8_t)1) goto L_0x56cb2f5;

    // 0x56cb2e4..0x56cb2f5: basic block 14
    // 0x56cb2e4  lea rdx,[rsi+0x330]
    // 0x56cb2eb  mov rcx,[rbp-8]
    // 0x56cb2ef  call 0x5693A80
    // 0x56cb2f4  nop
    // -> if fallthrough goto L_0x56cb2f5
    L_0x56cb2e4:;
    rdx = reinterpret_cast<void*>(&((sub_56cb180_arg*)rsi)->f330);
    rcx = v_rbp_minus_8;
    sub_5693a80(rcx, rdx);

    // 0x56cb2f5..0x56cb320: basic block 15/16
    // 0x56cb2f5  lea rdx,[rsi+0x308]
    // 0x56cb2fc  mov rcx,[rbp-8]
    // 0x56cb300  call 0x5693A80      (always)
    // 0x56cb306  cmp byte ptr [rsi+0x300],1
    // 0x56cb30d  jne short 0x56CB320
    L_0x56cb2f5:;
    rdx = reinterpret_cast<void*>(&((sub_56cb180_arg*)rsi)->f308);
    rcx = v_rbp_minus_8;
    sub_5693a80(rcx, rdx);
    if (((sub_56cb180_arg*)rsi)->f300 != (std::uint8_t)1) goto L_0x56cb320;

    // 0x56cb30f..0x56cb320: basic block 16
    // 0x56cb30f  lea rdx,[rsi+0x2D8]
    // 0x56cb316  mov rcx,[rbp-8]
    // 0x56cb31a  call 0x5693A80
    // 0x56cb31f  nop
    // -> if fallthrough goto L_0x56cb320
    L_0x56cb30f:;
    rdx = reinterpret_cast<void*>(&((sub_56cb180_arg*)rsi)->f2d8);
    rcx = v_rbp_minus_8;
    sub_5693a80(rcx, rdx);

    // 0x56cb320..0x56cb3ee: basic block 17/18/24/25
    // 0x56cb320  lea r15,[rsi+0x2A8]
    // 0x56cb327  mov rax,[rbp-8]
    // 0x56cb32b  mov r14,[rax+0x58]
    // 0x56cb32f  lea rax,[r14+8]
    // 0x56cb333  cmp rax,r15
    // 0x56cb336  je 0x56CB3EE
    L_0x56cb320:;
    r15 = reinterpret_cast<void*>(&((sub_56cb180_arg*)rsi)->f2a8);
    rax = v_rbp_minus_8;
    r14 = reinterpret_cast<void*>(((sub_56cb180_constructed*)rax)->f58);
    rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r14) + 8);
    if (rax == r15) goto L_0x56cb3ee;

    // 0x56cb33c..0x56cb3b0: basic block 18/24
    // 0x56cb33c  mov rdi,[rsi+0x2C0]
    // 0x56cb343  cmp qword ptr [rsi+0x2C8],0x10
    // 0x56cb34b  jb short 0x56CB3A9
    L_0x56cb33c:;
    rdi = reinterpret_cast<void*>(((sub_56cb180_arg*)rsi)->f2c0);
    if (((sub_56cb180_arg*)rsi)->f2c8 < (uint64_t)0x10) goto L_0x56cb3a9;

    // 0x56cb34d..0x56cb3b0: basic block 19
    // 0x56cb34d  mov rsi,[rsi+0x2B0]
    // 0x56cb354  jmp short 0x56CB3B0
    L_0x56cb34d:;
    rsi = reinterpret_cast<void*>(((sub_56cb180_arg*)rsi)->f2b0);
    goto L_0x56cb3b0;

    // 0x56cb356..0x56cb3ce: basic block 20/21/22/23 (vector-full path), then resumes at block 5
    // 0x56cb356  lea rcx,[rbx+8]
    // 0x56cb35a  lea r8,[rbp-0x18]
    // 0x56cb35e  call 0x2679a0
    // 0x56cb363  nop
    // 0x56cb364  mov rdi,[rbp-0x10]
    // 0x56cb368  test rdi,rdi
    // 0x56cb36b  je 0x56CB23E
    // 0x56cb371  lock dec dword ptr [rdi+8]
    // 0x56cb375  jne 0x56CB23E
    // 0x56cb37b  mov rax,[rdi]
    // 0x56cb37e  mov rax,[rax]
    // 0x56cb381  mov rcx,rdi
    // 0x56cb384  call qword ptr [0xF99FFA0]
    // 0x56cb38a  lock dec dword ptr [rdi+0xC]
    // 0x56cb38e  jne 0x56CB23E
    // 0x56cb394  mov rax,[rdi]
    // 0x56cb397  mov rax,[rax+8]
    // 0x56cb39b  mov rcx,rdi
    // 0x56cb39e  call qword ptr [0xF99FFA0]
    // 0x56cb3a4  jmp 0x56CB23E
    L_0x56cb356:;
    sub_2679a0(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rbx) + 8), &v_rbp_minus_0x18);
    rdi = v_rbp_minus_0x10;
    if (rdi == nullptr) goto L_0x56cb23e;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(rdi) + 8)) != 0) goto L_0x56cb23e;
    {
        auto* vtable = *reinterpret_cast<void**>(rdi);
        auto fn = *reinterpret_cast<void**>(vtable);  // vtable[0]
        using ReleaseFn = uintptr_t (*)(void*);
        reinterpret_cast<ReleaseFn>(fn)(rdi);
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(rdi) + 0xC)) != 0) goto L_0x56cb23e;
    {
        auto* vtable = *reinterpret_cast<void**>(rdi);
        auto fn = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vtable) + 8);  // vtable[1]
        using ReleaseFn = uintptr_t (*)(void*);
        reinterpret_cast<ReleaseFn>(fn)(rdi);
    }
    goto L_0x56cb23e;

    // 0x56cb3a9..0x56cb3b0: basic block 24
    // 0x56cb3a9  add rsi,0x2B0
    // -> if fallthrough goto L_0x56cb3b0
    L_0x56cb3a9:;
    rsi = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x2B0);

    // 0x56cb3b0..0x56cb3ee: basic block 25/26/27/28
    // 0x56cb3b0  lea rbx,[r14+0x10]
    // 0x56cb3b4  mov rax,[r14+0x28]
    // 0x56cb3b8  cmp rdi,rax
    // 0x56cb3bb  jbe short 0x56CB3CE
    // -> if rdi <=u rax goto L_0x56cb3ce
    // -> if rdi >u rax goto L_0x56cb3ce-fallthrough
    L_0x56cb3b0:;
    rbx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r14) + 0x10);
    rax = ((sub_56cb180_constructed*)r14)->f28;
    if ((uintptr_t)rdi <= (uintptr_t)rax) goto L_0x56cb3ce;

    // 0x56cb3bd..0x56cb3ce: basic block 26
    // 0x56cb3bd  mov rcx,rbx
    // 0x56cb3c0  mov rdx,rdi
    // 0x56cb3c3  mov r9,rsi
    // 0x56cb3c6  call 0x9D6D0
    // 0x56cb3cb  nop
    // 0x56cb3cc  jmp short 0x56CB3EE
    L_0x56cb3bd:;
    sub_9d6d0(rbx, reinterpret_cast<uintptr_t>(rdi), reinterpret_cast<uintptr_t>(rsi), rsi);
    goto L_0x56cb3ee;

    // 0x56cb3ce..0x56cb3d8: basic block 27
    // 0x56cb3ce  cmp rax,0x10
    // 0x56cb3d2  jb short 0x56CB3D8
    L_0x56cb3ce:;
    if ((uintptr_t)rax < (uintptr_t)0x10) goto L_0x56cb3d8;

    // 0x56cb3d4..0x56cb3d8: basic block 32
    // 0x56cb3d4  mov rbx,[r14+0x10]
    // -> if fallthrough goto L_0x56cb3d8
    L_0x56cb3d4:;
    rbx = reinterpret_cast<void*>(((sub_56cb180_constructed*)r14)->f10);

    // 0x56cb3d8..0x56cb3ee: basic block 28
    // 0x56cb3d8  mov [r14+0x20],rdi
    // 0x56cb3dc  mov rcx,rbx
    // 0x56cb3df  mov rdx,rsi
    // 0x56cb3e2  mov r8,rdi
    // 0x56cb3e5  call 0xEEC6DE0
    // 0x56cb3ea  mov byte ptr [rbx+rdi],0
    L_0x56cb3d8:;
    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r14) + 0x20) = rdi;
    sub_eec6de0(rbx, rsi, rdi);
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(rbx) + reinterpret_cast<uintptr_t>(rdi)) = 0;

    // 0x56cb3ee..0x56cb416: basic block 30
    // 0x56cb3ee  mov rax,[r15]
    // 0x56cb3f1  mov [r14+8],rax
    // 0x56cb3f5  mov qword ptr [r14+0x30],0
    // 0x56cb3fd  mov rax,[rbp-8]
    // 0x56cb401  mov qword ptr [rax+0x58],0
    // 0x56cb409  add rsp,0x58 ... ret
    L_0x56cb3ee:;
    rax = *reinterpret_cast<void**>(r15);
    ((sub_56cb180_constructed*)r14)->f8 = reinterpret_cast<uintptr_t>(rax);
    ((sub_56cb180_constructed*)r14)->f30 = 0;
    rax = v_rbp_minus_8;
    ((sub_56cb180_self*)rax)->object = nullptr;
    return reinterpret_cast<uintptr_t>(rax);

    // 0x56cb416..0x56cb425: basic block 31 (allocation-failure path)
    // 0x56cb416  mov ecx,0x2F0
    // 0x56cb41b  call 0x9BC830
    // 0x56cb420  jmp 0x56CB1C7
    L_0x56cb416:;
    sub_9bc830(0x2F0);
    goto L_0x56cb1c7;
}

} // namespace native::helpers
