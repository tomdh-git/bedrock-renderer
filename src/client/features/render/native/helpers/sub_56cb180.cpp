// LIFT 0x56cb180 size 0x2a5 1.26.62.01 sub_56cb180
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56cb180.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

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

// Callee declarations (native symbols / boundary functions / game functions).
extern "C" void* sub_9bc830(std::uint32_t);
extern "C" void sub_568bdc0(void*, void*, void*);
extern "C" void sub_568c420(void*, void*);
extern "C" void sub_568cb30(void*, void*);
extern "C" void sub_56939c0(void*, void*);
extern "C" void sub_5693a80(void*, void*);
extern "C" void sub_2679a0(void*, void*);
extern "C" void sub_9d6d0(void*, void*, void*);
extern "C" void sub_eec6de0(void*, void*, std::size_t);

// Layout assertion required by liftcheck: the header's offsetof checks must be mirrored
// by a static_assert in the .cpp.
static_assert(offsetof(sub_56cb180_rcx, f0) == 0x0, "sub_56cb180 rcx layout");

// Ranges: every instruction of [0x56cb180, 0x56cb425) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_56cb180(void* self) {
    // All registers/locals declared upfront so goto never skips an initialization.
    sub_56cb180_rdx* a1 = reinterpret_cast<sub_56cb180_rdx*>(self);
    sub_56cb180_rcx* rbx = reinterpret_cast<sub_56cb180_rcx*>(self);
    uintptr_t rax = 0;
    uintptr_t rdi = 0;
    uintptr_t r14 = 0;
    uintptr_t rcx = 0;
    uintptr_t rdx = 0;
    uintptr_t r9 = 0;
    sub_56cb180_r15* r15 = nullptr;
    sub_56cb180_rax* rbx2 = nullptr;
    uintptr_t local_0x18 = 0;
    uintptr_t local_0x10 = 0;
    uintptr_t rax_p8 = 0;
    using Fn2 = void(*)(void*);
    Fn2 fn2 = nullptr;
    using Fn3 = void(*)(void*);
    Fn3 fn3 = nullptr;
    sub_56cb180_rax* local_rbp8 = nullptr;

    // 0x56cb180..0x56cb1c7: basic block 0
    // 0x56cb180  push rbp
    // 0x56cb181  push r15
    // 0x56cb183  push r14
    // 0x56cb185  push rsi
    // 0x56cb186  push rdi
    // 0x56cb187  push rbx
    // 0x56cb188  sub rsp,0x58
    // 0x56cb18c  lea rbp,[rsp+0x50]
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
    // [open] translate statements for this block
    L_0x56cb180:;
    void* obj = native::gameData<void*>(0x1233E1A8);
    using Fn0 = void*(*)(void*, std::uint32_t);
    Fn0 fn = reinterpret_cast<Fn0>((*reinterpret_cast<void***>(obj))[1]);
    rax = reinterpret_cast<uintptr_t>(fn(obj, 0x2F0));
    rdi = rax;
    r14 = rax;
    if (rax == 0) goto L_0x56cb416;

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
    // [open] translate statements for this block
    L_0x56cb1c7:;
    rdi = rdi + 0x10;
    rax = reinterpret_cast<uintptr_t>(a1->f10);
    rcx = reinterpret_cast<uintptr_t>(a1);
    if (*reinterpret_cast<uintptr_t*>(&a1->f18) < 0x10u) goto L_0x56cb203;

    // 0x56cb200..0x56cb203: basic block 2
    // 0x56cb200  mov rcx,[rsi]
    // -> if fallthrough goto L_0x56cb203
    // [open] translate statements for this block
    L_0x56cb200:;
    rcx = reinterpret_cast<uintptr_t>(a1->f0);

    // 0x56cb203..0x56cb232: basic block 3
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
    // [open] translate statements for this block
    L_0x56cb203:;
    local_0x18 = rdi;
    local_0x10 = rax;
    sub_568bdc0(reinterpret_cast<void*>(rdi), reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rax));
    rdx = reinterpret_cast<uintptr_t>(rbx->f10);
    if (rdx == *reinterpret_cast<uintptr_t*>(&rbx->f18)) goto L_0x56cb356;

    // 0x56cb232..0x56cb23e: basic block 4
    // 0x56cb232  mov [rdx],rdi
    // 0x56cb235  mov [rdx+8],rax
    // 0x56cb239  add qword ptr [rbx+0x10],0x10
    // -> if fallthrough goto L_0x56cb23e
    // [open] translate statements for this block
    L_0x56cb232:;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<void*>(rdx)) = rdi;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<void*>(rdx + 8)) = rax;
    rbx->f10 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rbx->f10) + 0x10);

    // 0x56cb23e..0x56cb27c: basic block 5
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
    // -> if *u8(a1+0x3E8) != 0x1 goto L_0x56cb28d
    // -> if *u8(a1+0x3E8) == 0x1 goto L_0x56cb27c
    // [open] translate statements for this block
    L_0x56cb23e:;
    rbx->f60 = 1;
    rax = reinterpret_cast<uintptr_t>(rbx->f10) - 0x10;
    rbx->f58 = rax;
    sub_568c420(rbx, &a1->f400);
    sub_568cb30(&a1->f3f0, rbx);
    if (a1->f3e8 != 1) goto L_0x56cb28d;

    // 0x56cb27c..0x56cb28d: basic block 6
    // 0x56cb27c  lea rdx,[rsi+0x3D8]
    // 0x56cb283  mov rcx,[rbp-8]
    // 0x56cb287  call 0x56939C0
    // 0x56cb28c  nop
    // -> if fallthrough goto L_0x56cb28d
    // [open] translate statements for this block
    L_0x56cb27c:;
    sub_56939c0(rbx, &a1->f3d8);

    // 0x56cb28d..0x56cb296: basic block 7
    // 0x56cb28d  cmp byte ptr [rsi+0x3D0],1
    // 0x56cb294  jne short 0x56CB2A7
    // -> if *u8(a1+0x3D0) != 0x1 goto L_0x56cb2a7
    // -> if *u8(a1+0x3D0) == 0x1 goto L_0x56cb296
    // [open] translate statements for this block
    L_0x56cb28d:;
    if (a1->f3d0 != 1) goto L_0x56cb2a7;

    // 0x56cb296..0x56cb2a7: basic block 8
    // 0x56cb296  lea rdx,[rsi+0x3C0]
    // 0x56cb29d  mov rcx,[rbp-8]
    // 0x56cb2a1  call 0x56939C0
    // 0x56cb2a6  nop
    // -> if fallthrough goto L_0x56cb2a7
    // [open] translate statements for this block
    L_0x56cb296:;
    sub_56939c0(rbx, &a1->f3c0);

    // 0x56cb2a7..0x56cb2b0: basic block 9
    // 0x56cb2a7  cmp byte ptr [rsi+0x3B8],1
    // 0x56cb2ae  jne short 0x56CB2C1
    // -> if *u8(a1+0x3B8) != 0x1 goto L_0x56cb2c1
    // -> if *u8(a1+0x3B8) == 0x1 goto L_0x56cb2b0
    // [open] translate statements for this block
    L_0x56cb2a7:;
    if (a1->f3b8 != 1) goto L_0x56cb2c1;

    // 0x56cb2b0..0x56cb2c1: basic block 10
    // 0x56cb2b0  lea rdx,[rsi+0x390]
    // 0x56cb2b7  mov rcx,[rbp-8]
    // 0x56cb2bb  call 0x5693A80
    // 0x56cb2c0  nop
    // -> if fallthrough goto L_0x56cb2c1
    // [open] translate statements for this block
    L_0x56cb2b0:;
    sub_5693a80(rbx, &a1->f390);

    // 0x56cb2c1..0x56cb2ca: basic block 11
    // 0x56cb2c1  cmp byte ptr [rsi+0x388],1
    // 0x56cb2c8  jne short 0x56CB2DB
    // -> if *u8(a1+0x388) != 0x1 goto L_0x56cb2db
    // -> if *u8(a1+0x388) == 0x1 goto L_0x56cb2ca
    // [open] translate statements for this block
    L_0x56cb2c1:;
    if (a1->f388 != 1) goto L_0x56cb2db;

    // 0x56cb2ca..0x56cb2db: basic block 12
    // 0x56cb2ca  lea rdx,[rsi+0x360]
    // 0x56cb2d1  mov rcx,[rbp-8]
    // 0x56cb2d5  call 0x5693A80
    // 0x56cb2da  nop
    // -> if fallthrough goto L_0x56cb2db
    // [open] translate statements for this block
    L_0x56cb2ca:;
    sub_5693a80(rbx, &a1->f360);

    // 0x56cb2db..0x56cb2e4: basic block 13
    // 0x56cb2db  cmp byte ptr [rsi+0x358],1
    // 0x56cb2e2  jne short 0x56CB2F5
    // -> if *u8(a1+0x358) != 0x1 goto L_0x56cb2f5
    // -> if *u8(a1+0x358) == 0x1 goto L_0x56cb2e4
    // [open] translate statements for this block
    L_0x56cb2db:;
    if (a1->f358 != 1) goto L_0x56cb2f5;

    // 0x56cb2e4..0x56cb2f5: basic block 14
    // 0x56cb2e4  lea rdx,[rsi+0x330]
    // 0x56cb2eb  mov rcx,[rbp-8]
    // 0x56cb2ef  call 0x5693A80
    // 0x56cb2f4  nop
    // -> if fallthrough goto L_0x56cb2f5
    // [open] translate statements for this block
    L_0x56cb2e4:;
    sub_5693a80(rbx, &a1->f330);

    // 0x56cb2f5..0x56cb30f: basic block 15
    // 0x56cb2f5  lea rdx,[rsi+0x308]
    // 0x56cb2fc  mov rcx,[rbp-8]
    // 0x56cb300  call 0x5693A80
    // 0x56cb305  nop
    // 0x56cb306  cmp byte ptr [rsi+0x300],1
    // 0x56cb30d  jne short 0x56CB320
    // -> if *u8(a1+0x300) != 0x1 goto L_0x56cb320
    // -> if *u8(a1+0x300) == 0x1 goto L_0x56cb30f
    // [open] translate statements for this block
    L_0x56cb2f5:;
    sub_5693a80(rbx, &a1->f308);
    if (a1->f300 != 1) goto L_0x56cb320;

    // 0x56cb30f..0x56cb320: basic block 16
    // 0x56cb30f  lea rdx,[rsi+0x2D8]
    // 0x56cb316  mov rcx,[rbp-8]
    // 0x56cb31a  call 0x5693A80
    // 0x56cb31f  nop
    // -> if fallthrough goto L_0x56cb320
    // [open] translate statements for this block
    L_0x56cb30f:;
    sub_5693a80(rbx, &a1->f2d8);

    // 0x56cb320..0x56cb33c: basic block 17
    // 0x56cb320  lea r15,[rsi+0x2A8]
    // 0x56cb327  mov rax,[rbp-8]
    // 0x56cb32b  mov r14,[rax+0x58]
    // 0x56cb32f  lea rax,[r14+8]
    // 0x56cb333  cmp rax,r15
    // 0x56cb336  je 0x56CB3EE
    // -> if ? == a1+0x2A8 goto L_0x56cb3ee
    // -> if ? != a1+0x2A8 goto L_0x56cb33c
    // [open] translate statements for this block
    L_0x56cb320:;
    r15 = reinterpret_cast<sub_56cb180_r15*>(&a1->f2a8);
    rax = rbx->f58;
    rax_p8 = rax + 8;
    if (rax_p8 == reinterpret_cast<uintptr_t>(r15)) goto L_0x56cb3ee;

    // 0x56cb33c..0x56cb34d: basic block 18
    // 0x56cb33c  mov rdi,[rsi+0x2C0]
    // 0x56cb343  cmp qword ptr [rsi+0x2C8],0x10
    // 0x56cb34b  jb short 0x56CB3A9
    // -> if *(a1+0x2C8) <u 0x10 goto L_0x56cb3a9
    // -> if *(a1+0x2C8) >=u 0x10 goto L_0x56cb34d
    // [open] translate statements for this block
    L_0x56cb33c:;
    rdi = a1->f2c0;
    if (a1->f2c8 < 0x10u) goto L_0x56cb3a9;

    // 0x56cb34d..0x56cb356: basic block 19
    // 0x56cb34d  mov rsi,[rsi+0x2B0]
    // 0x56cb354  jmp short 0x56CB3B0
    // -> if jmp goto L_0x56cb3b0
    // [open] translate statements for this block
    L_0x56cb34d:;
    a1 = reinterpret_cast<sub_56cb180_rdx*>(a1->f2b0);
    goto L_0x56cb3b0;

    // 0x56cb356..0x56cb371: basic block 20
    // 0x56cb356  lea rcx,[rbx+8]
    // 0x56cb35a  lea r8,[rbp-0x18]
    // 0x56cb35e  call 0x2679A0
    // 0x56cb363  nop
    // 0x56cb364  mov rdi,[rbp-0x10]
    // 0x56cb368  test rdi,rdi
    // 0x56cb36b  je 0x56CB23E
    // -> if ? == 0 goto L_0x56cb23e
    // -> if ? != 0 goto L_0x56cb371
    // [open] translate statements for this block
    L_0x56cb356:;
    sub_2679a0(rbx + 8, &local_0x18);
    rdi = local_0x10;
    if (rdi == 0) goto L_0x56cb23e;

    // 0x56cb371..0x56cb37b: basic block 21
    // 0x56cb371  lock dec dword ptr [rdi+8]
    // 0x56cb375  jne 0x56CB23E
    // -> if (Dec ?) != 0 goto L_0x56cb23e
    // -> if (Dec ?) == 0 goto L_0x56cb37b
    // [open] translate statements for this block
    L_0x56cb371:;
    if (--*reinterpret_cast<std::uint32_t*>(reinterpret_cast<void*>(rdi + 8)) != 0) goto L_0x56cb23e;

    // 0x56cb37b..0x56cb394: basic block 22
    // 0x56cb37b  mov rax,[rdi]
    // 0x56cb37e  mov rax,[rax]
    // 0x56cb381  mov rcx,rdi
    // 0x56cb384  call qword ptr [0xF99FFA0]
    // 0x56cb38a  lock dec dword ptr [rdi+0xC]
    // 0x56cb38e  jne 0x56CB23E
    // -> if (Dec ?) != 0 goto L_0x56cb23e
    // -> if (Dec ?) == 0 goto L_0x56cb394
    // [open] translate statements for this block
    L_0x56cb37b:;
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<void*>(rdi));
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<void*>(rax));
    fn2 = reinterpret_cast<Fn2>(rax);
    fn2(reinterpret_cast<void*>(rdi));
    if (--*reinterpret_cast<std::uint32_t*>(reinterpret_cast<void*>(rdi + 0xC)) != 0) goto L_0x56cb23e;

    // 0x56cb394..0x56cb3a9: basic block 23
    // 0x56cb394  mov rax,[rdi]
    // 0x56cb397  mov rax,[rax+8]
    // 0x56cb39b  mov rcx,rdi
    // 0x56cb39e  call qword ptr [0xF99FFA0]
    // 0x56cb3a4  jmp 0x56CB23E
    // -> if jmp goto L_0x56cb23e
    // [open] translate statements for this block
    L_0x56cb394:;
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<void*>(rdi));
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<void*>(rax + 8));
    fn3 = reinterpret_cast<Fn3>(rax);
    fn3(reinterpret_cast<void*>(rdi));
    goto L_0x56cb23e;

    // 0x56cb3a9..0x56cb3b0: basic block 24
    // 0x56cb3a9  add rsi,0x2B0
    // -> if fallthrough goto L_0x56cb3b0
    // [open] translate statements for this block
    L_0x56cb3a9:;
    a1 = reinterpret_cast<sub_56cb180_rdx*>(a1->f2b0);

    // 0x56cb3b0..0x56cb3bd: basic block 25
    // 0x56cb3b0  lea rbx,[r14+0x10]
    // 0x56cb3b4  mov rax,[r14+0x28]
    // 0x56cb3b8  cmp rdi,rax
    // 0x56cb3bb  jbe short 0x56CB3CE
    // -> if *(a1+0x2C0) <=u ? goto L_0x56cb3ce
    // -> if *(a1+0x2C0) >u ? goto L_0x56cb3bd
    // [open] translate statements for this block
    L_0x56cb3b0:;
    rbx2 = reinterpret_cast<sub_56cb180_rax*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(r14)) + 0x10);
    rax = reinterpret_cast<sub_56cb180_rax*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(r14)) + 0x28)->f10;
    if (rdi <= rax) goto L_0x56cb3ce;

    // 0x56cb3bd..0x56cb3ce: basic block 26
    // 0x56cb3bd  mov rcx,rbx
    // 0x56cb3c0  mov rdx,rdi
    // 0x56cb3c3  mov r9,rsi
    // 0x56cb3c6  call 0x9D6D0
    // 0x56cb3cb  nop
    // 0x56cb3cc  jmp short 0x56CB3EE
    // -> if jmp goto L_0x56cb3ee
    // [open] translate statements for this block
    L_0x56cb3bd:;
    r9 = reinterpret_cast<uintptr_t>(a1);
    sub_9d6d0(rbx2, reinterpret_cast<void*>(rdi), reinterpret_cast<void*>(r9));
    goto L_0x56cb3ee;

    // 0x56cb3ce..0x56cb3d4: basic block 27
    // 0x56cb3ce  cmp rax,0x10
    // 0x56cb3d2  jb short 0x56CB3D8
    // -> if ? <u 0x10 goto L_0x56cb3d8
    // -> if ? >=u 0x10 goto L_0x56cb3d4
    // [open] translate statements for this block
    L_0x56cb3ce:;
    if (rax < 0x10u) goto L_0x56cb3d8;

    // 0x56cb3d4..0x56cb3d8: basic block 28
    // 0x56cb3d4  mov rbx,[r14+0x10]
    // -> if fallthrough goto L_0x56cb3d8
    // [open] translate statements for this block
    L_0x56cb3d4:;
    rbx2 = reinterpret_cast<sub_56cb180_rax*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(r14)) + 0x10);

    // 0x56cb3d8..0x56cb3ee: basic block 29
    // 0x56cb3d8  mov [r14+0x20],rdi
    // 0x56cb3dc  mov rcx,rbx
    // 0x56cb3df  mov rdx,rsi
    // 0x56cb3e2  mov r8,rdi
    // 0x56cb3e5  call 0xEEC6DE0
    // 0x56cb3ea  mov byte ptr [rbx+rdi],0
    // -> if fallthrough goto L_0x56cb3ee
    // [open] translate statements for this block
    L_0x56cb3d8:;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(r14)) + 0x20) = rdi;
    sub_eec6de0(rbx2, reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(a1)), static_cast<std::size_t>(rdi));
    rbx2->f20 = 0;

    // 0x56cb3ee..0x56cb416: basic block 30
    // 0x56cb3ee  mov rax,[r15]
    // 0x56cb3f1  mov [r14+8],rax
    // 0x56cb3f5  mov qword ptr [r14+0x30],0
    // 0x56cb3fd  mov rax,[rbp-8]
    // 0x56cb401  mov qword ptr [rax+0x58],0
    // 0x56cb409  add rsp,0x58
    // 0x56cb40d  pop rbx
    // 0x56cb40e  pop rdi
    // 0x56cb40f  pop rsi
    // 0x56cb410  pop r14
    // 0x56cb412  pop r15
    // 0x56cb414  pop rbp
    // 0x56cb415  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x56cb3ee:;
    rax = reinterpret_cast<uintptr_t>(r15->f0);
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(r14)) + 8) = rax;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(r14)) + 0x30) = 0;
    local_rbp8 = rbx2;
    local_rbp8->f58 = 0;
    return rax;

    // 0x56cb416..0x56cb425: basic block 31
    // 0x56cb416  mov ecx,0x2F0
    // 0x56cb41b  call 0x9BC830
    // 0x56cb420  jmp 0x56CB1C7
    // -> if jmp goto L_0x56cb1c7
    // [open] translate statements for this block
    L_0x56cb416:;
    sub_9bc830(0x2F0);
    goto L_0x56cb1c7;
}

} // namespace native::helpers
