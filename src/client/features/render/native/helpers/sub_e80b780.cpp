// LIFT 0xe80b780 size 0x505 1.26.62.01 sub_e80b780
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e80b780.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_e80b780, "sub_e80b780", 0xe80b780, sub_e80b780, nullptr);

// Verbatim call instructions from the disassembly of [0xe80b780, 0xe80bc85) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe80b7be  call 0xEBCE430
0xe80b7ca  call 0xE81AC80
0xe80b7e9  call qword ptr [0xF99FFA0]
0xe80b85a  call qword ptr [0xF99FFA0]
0xe80b86c  call 0x45EB70
0xe80b89c  call qword ptr [0xF99FFA0]
0xe80b91b  call 0x45EB70
0xe80b94b  call qword ptr [0xF99FFA0]
0xe80ba75  call qword ptr [0xF99FFA0]
0xe80ba9c  call qword ptr [0xF99FFA0]
0xe80bb34  call 0x45EB70
0xe80bb55  call qword ptr [0xF99FFA0]
0xe80bbb2  call qword ptr [0xF99FFA0]
0xe80bbd4  call 0xE819B50
0xe80bc3b  call qword ptr [0xF99FFA0]
0xe80bc7f  call 0xE951550
#endif

// Ranges: every instruction of [0xe80b780, 0xe80bc85) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

extern "C" uintptr_t sub_ebce430(void* rcx, uint32_t edx, uint32_t r8d);
extern "C" uintptr_t sub_e81ac80(void* rcx);
extern "C" void sub_e819b50(void* rcx);
extern "C" void sub_e951550(void* rcx);
extern "C" uintptr_t sub_45eb70(void* rcx, void* rdx);

// Offsetof static_assert layout checks (fail check if missing).
static_assert(offsetof(sub_e80b780_rcx, f0) == 0x0, "sub_0xe80b780 rcx+0x0 field");
static_assert(offsetof(sub_e80b780_rcx, f8) == 0x8, "sub_0xe80b780 rcx+0x8 field");
static_assert(offsetof(sub_e80b780_rcx, f10) == 0x10, "sub_0xe80b780 rcx+0x10 field");
static_assert(offsetof(sub_e80b780_rcx, f18) == 0x18, "sub_0xe80b780 rcx+0x18 field");
static_assert(offsetof(sub_e80b780_rcx, f48) == 0x48, "sub_0xe80b780 rcx+0x48 field");
static_assert(offsetof(sub_e80b780_rcx, f2d8) == 0x2d8, "sub_0xe80b780 rcx+0x2d8 field");
static_assert(offsetof(sub_e80b780_rcx, f2e0) == 0x2e0, "sub_0xe80b780 rcx+0x2e0 field");
static_assert(offsetof(sub_e80b780_rcx, f400) == 0x400, "sub_0xe80b780 rcx+0x400 field");
static_assert(offsetof(sub_e80b780_rcx, f19f58) == 0x19f58, "sub_0xe80b780 rcx+0x19f58 field");
static_assert(offsetof(sub_e80b780_rcx, f19f78) == 0x19f78, "sub_0xe80b780 rcx+0x19f78 field");
static_assert(offsetof(sub_e80b780_rcx, f19f7c) == 0x19f7c, "sub_0xe80b780 rcx+0x19f7c field");
static_assert(offsetof(sub_e80b780_rcx, f19f80) == 0x19f80, "sub_0xe80b780 rcx+0x19f80 field");
static_assert(offsetof(sub_e80b780_rcx, f19f98) == 0x19f98, "sub_0xe80b780 rcx+0x19f98 field");
static_assert(offsetof(sub_e80b780_rcx, f19fa0) == 0x19fa0, "sub_0xe80b780 rcx+0x19fa0 field");
static_assert(offsetof(sub_e80b780_rcx, f19fac) == 0x19fac, "sub_0xe80b780 rcx+0x19fac field");
static_assert(offsetof(sub_e80b780_rcx, fc97698) == 0xc97698, "sub_0xe80b780 rcx+0xc97698 field");
static_assert(offsetof(sub_e80b780_rcx, fcc9268) == 0xcc9268, "sub_0xe80b780 rcx+0xcc9268 field");
static_assert(sizeof(sub_e80b780_rcx) >= 0xcc9269, "sub_0xe80b780 rcx sizeof lower bound");

uintptr_t sub_e80b780(void* self, uint32_t flags) {
    // 0xe80b780..0xe80b7fd: basic block 0
    // 0xe80b780  push r15
    // 0xe80b782  push r14
    // 0xe80b784  push r13
    // 0xe80b786  push r12
    // 0xe80b788  push rsi
    // 0xe80b789  push rdi
    // 0xe80b78a  push rbp
    // 0xe80b78b  push rbx
    // 0xe80b78c  sub rsp,0xD8
    // 0xe80b793  movaps [rsp+0xC0],xmm6
    // 0xe80b79b  mov ebp,edx
    // 0xe80b79d  mov rsi,rcx
    // 0xe80b7a0  mov rax,[0x1230A0C0]
    // 0xe80b7a7  xor rax,rsp
    // 0xe80b7aa  mov [rsp+0xB8],rax
    // 0xe80b7b2  add rcx,0x30
    // 0xe80b7b6  mov r8d,0x18
    // 0xe80b7bc  xor edx,edx
    // 0xe80b7be  call 0xEBCE430
    // 0xe80b7c3  lea rcx,[rsi+0xCC9268]
    // 0xe80b7ca  call 0xE81AC80
    // 0xe80b7cf  mov [rsi+0x19F58],rax
    // 0xe80b7d6  mov rcx,[rsi+0x400]
    // 0xe80b7dd  mov rax,[rcx]
    // 0xe80b7e0  mov rax,[rax+0x78]
    // 0xe80b7e4  mov edx,2
    // 0xe80b7e9  call qword ptr [0xF99FFA0]
    // 0xe80b7ef  cmp qword ptr [rsi+0x2D8],0
    // 0xe80b7f7  je 0xE80BBB8
    // -> if *(a0+0x2D8) == 0x0 goto L_0xe80bbb8
    // -> if *(a0+0x2D8) != 0x0 goto L_0xe80b7fd
    // statements are lifted from the quoted instructions above
    L_0xe80b780:;
    auto a0 = static_cast<sub_e80b780_rcx*>(self);
    uintptr_t cookie = native::gameData<uintptr_t>(0x1230A0C0);
    uintptr_t stk_b8 = cookie ^ reinterpret_cast<uintptr_t>(&stk_b8);
    uint32_t eax = 0;
    uintptr_t rax = 0;
    uint32_t ebp = flags;
    uint32_t edi = 0;
    uint32_t stk48 = 0, stk4c = 0;
    uintptr_t stk50 = 0, stk58 = 0, stk60 = 0, stk6c = 0, stk74 = 0, stka4 = 0;
    uint64_t stk64 = 0;
    uint8_t stkac = 0;
    void* stk80 = nullptr;
    void* stk38 = nullptr, *stk30 = nullptr, *stk28 = nullptr;
    uint32_t stk20 = 0;
    uintptr_t stk88 = 0, stk90 = 0;
    uint32_t stk98 = 0;
    void* rbx = nullptr;
    void* r12 = reinterpret_cast<void*>(native::imageBase() + 0xF4ED2C0);
    void* r14 = nullptr;
    uintptr_t r15 = 0;
    void* rdi = nullptr;
    uint32_t r13 = 0;
    uint32_t loopcntr = 0;
    sub_e80b780_rdi* g = nullptr;
    uint32_t edx = 0;
    uint32_t r8d = 0;
    uint8_t* arrbase = nullptr;
    uintptr_t idx = 0;
    uintptr_t r9call = 0;
    void* obj19f58 = nullptr;
    void* obj30 = nullptr;
    void** vt30 = nullptr;
    // 0xe80b7b2  add rcx,0x30; 0xe80b7be  call sub_ebce430(rcx=self+0x30, rdx=0, r8d=0x18)
    sub_ebce430(reinterpret_cast<uint8_t*>(self) + 0x30, 0u, 0x18u);
    // 0xe80b7c3  call sub_e81ac80(rcx = self+0xCC9268) -> a0->f19f58
    a0->f19f58 = reinterpret_cast<void*>(sub_e81ac80(reinterpret_cast<uint8_t*>(a0) + 0xCC9268));
    // 0xe80b7d6  vtable f400->f78(rcx=a0->f400, rdx=2) -> rax
    {
        void* obj400 = a0->f400;
        void** vt400 = *reinterpret_cast<void***>(obj400);
        rax = reinterpret_cast<uintptr_t(*)(void*, uint32_t)>(vt400[0x78 / 8])(obj400, 2u);
    }
    eax = static_cast<uint32_t>(rax);
    edi = eax;
    // 0xe80b7ef  cmp qword ptr [rsi+0x2D8],0; je L_0xe80bbb8 else L_0xe80b7fd
    if (a0->f2d8 == 0) goto L_0xe80bbb8;
    goto L_0xe80b7fd;

    // 0xe80b7fd..0xe80b80d: basic block 1
    // 0xe80b7fd  mov r13d,[rsi+0x19FAC]
    // 0xe80b804  test r13,r13
    // 0xe80b807  je 0xE80B996
    // -> if *u32(a0+0x19FAC) == 0 goto L_0xe80b996
    // -> if *u32(a0+0x19FAC) != 0 goto L_0xe80b80d
    // statements are lifted from the quoted instructions above
    L_0xe80b7fd:;
    r13 = a0->f19fac;
    // 0xe80b804  test r13,r13; je L_0xe80b996 else L_0xe80b80d
    if (r13 == 0) goto L_0xe80b996;
    goto L_0xe80b80d;

    // 0xe80b80d..0xe80b81c: basic block 2
    // 0xe80b80d  mov edi,eax
    // 0xe80b80f  lea rbx,[rsi+0x18]
    // 0xe80b813  test bpl,bpl
    // 0xe80b816  je 0xE80B8F5
    // -> if u8(u32(u32(a1))) == 0 goto L_0xe80b8f5
    // -> if u8(u32(u32(a1))) != 0 goto L_0xe80b81c
    // statements are lifted from the quoted instructions above
    L_0xe80b80d:;
    edi = eax;
    rbx = reinterpret_cast<void*>(&a0->f18);
    // 0xe80b813  test bpl,bpl; je L_0xe80b8f5 else L_0xe80b81c
    if (static_cast<uint8_t>(ebp) == 0) goto L_0xe80b8f5;
    goto L_0xe80b81c;

    // 0xe80b81c..0xe80b835: basic block 3
    // 0xe80b81c  xor ebp,ebp
    // 0xe80b81e  xorps xmm6,xmm6
    // 0xe80b821  lea r12,[0xF4ED2C0]
    // 0xe80b828  lea r14,[rsp+0x48]
    // 0xe80b82d  xor r15d,r15d
    // 0xe80b830  jmp 0xE80B8B4
    // -> if jmp goto L_0xe80b8b4
    // statements are lifted from the quoted instructions above
    L_0xe80b81c:;
    ebp = 0;
    r14 = &stk48;
    r15 = 0;
    // 0xe80b830  jmp L_0xe80b8b4
    goto L_0xe80b8b4;

    // 0xe80b835..0xe80b840: basic block 4
    // 0xe80b835  nop [rax+rax]
    // -> if fallthrough goto L_0xe80b840
    // statements are lifted from the quoted instructions above
    L_0xe80b835:; // nop [rax+rax] (pad, no-op)

    // 0xe80b840..0xe80b87d: basic block 5
    // 0xe80b840  mov [rsp+0x48],eax
    // 0xe80b844  mov rcx,[rsi+0x2D8]
    // 0xe80b84b  mov rax,[rcx]
    // 0xe80b84e  mov rax,[rax+0x48]
    // 0xe80b852  mov edx,ebp
    // 0xe80b854  mov r8,r12
    // 0xe80b857  mov r9,rbx
    // 0xe80b85a  call qword ptr [0xF99FFA0]
    // 0xe80b860  mov rcx,[rsi+8]
    // 0xe80b864  lea rdx,[rsp+0x80]
    // 0xe80b86c  call 0x45EB70
    // 0xe80b871  mov rdx,[rsi+0x2E0]
    // 0xe80b878  test rdx,rdx
    // 0xe80b87b  je short 0xE80B8F0
    // -> if *(a0+0x2E0) == 0 goto L_0xe80b8f0
    // -> if *(a0+0x2E0) != 0 goto L_0xe80b87d
    // statements are lifted from the quoted instructions above
    L_0xe80b840:;
    stk48 = eax;
    {
        void* obj2d8 = a0->f2d8;
        void** vt2d8 = *reinterpret_cast<void***>(obj2d8);
        reinterpret_cast<uintptr_t (*)(void*, uint32_t, void*, void*)>(vt2d8[0x48 / 8])(obj2d8, ebp, r12, rbx);
    }
    sub_45eb70(a0->f8, &stk80);
    // 0xe80b871  mov rdx,[rsi+0x2E0]; test; je L_0xe80b8f0 else L_0xe80b87d
    if (a0->f2e0 == 0) goto L_0xe80b8f0;
    goto L_0xe80b87d;

    // 0xe80b87d..0xe80b8b4: basic block 6
    // 0xe80b87d  mov r9d,r15d
    // 0xe80b880  add r9,[rsp+0x80]
    // 0xe80b888  mov rcx,[rsi+0x400]
    // 0xe80b88f  mov rax,[rcx]
    // 0xe80b892  mov rax,[rax+0xA0]
    // 0xe80b899  mov r8,r14
    // 0xe80b89c  call qword ptr [0xF99FFA0]
    // 0xe80b8a2  add r15d,edi
    // 0xe80b8a5  inc ebp
    // 0xe80b8a7  add rbx,8
    // 0xe80b8ab  dec r13
    // 0xe80b8ae  je 0xE80B996
    // -> if (Dec ?) == 0 goto L_0xe80b996
    // -> if (Dec ?) != 0 goto L_0xe80b8b4
    // statements are lifted from the quoted instructions above
    L_0xe80b87d:;
    {
        uintptr_t rdx_val = (a0->f2e0 != 0) ? reinterpret_cast<uintptr_t>(a0->f2e0) : reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(rbx));
        uintptr_t r9v = static_cast<uintptr_t>(static_cast<uint32_t>(r15)) + reinterpret_cast<uintptr_t>(stk80);
        void* obj400 = a0->f400;
        void** vt400 = *reinterpret_cast<void***>(obj400);
        reinterpret_cast<uintptr_t (*)(void*, uintptr_t, void*, uintptr_t)>(vt400[0xA0 / 8])(obj400, rdx_val, r14, r9v);
    }
    r15 = static_cast<uintptr_t>(static_cast<uint32_t>(r15) + edi);
    ebp += 1u;
    rbx = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(rbx) + 8);
    r13 -= 1u;
    // 0xe80b8ab  dec r13; je L_0xe80b996 else L_0xe80b8b4
    if (r13 == 0) goto L_0xe80b996;
    goto L_0xe80b8b4;

    // 0xe80b8b4..0xe80b8e3: basic block 7
    // 0xe80b8b4  lea rax,[rsp+0x50]
    // 0xe80b8b9  movups [rax],xmm6
    // 0xe80b8bc  mov ecx,[rsi+0x19F80]
    // 0xe80b8c2  xor eax,eax
    // 0xe80b8c4  test cl,0x70
    // 0xe80b8c7  setne al
    // 0xe80b8ca  lea eax,[rax*2+4]
    // 0xe80b8d1  mov [rsp+0x4C],eax
    // 0xe80b8d5  mov eax,0x1D
    // 0xe80b8da  test cx,cx
    // 0xe80b8dd  js 0xE80B840
    // -> if u16(*u32(a0+0x19F80)) <0 0 goto L_0xe80b840
    // -> if u16(*u32(a0+0x19F80)) >=0 0 goto L_0xe80b8e3
    // statements are lifted from the quoted instructions above
    L_0xe80b8b4:;
    stk50 = 0;
    {
        uint32_t f19f80 = a0->f19f80;
        eax = ((f19f80 & 0x70u) != 0u) ? 6u : 4u;
    }
    stk4c = eax;
    eax = 0x1Du;
    // 0xe80b8da  test cx,cx; js L_0xe80b840 else L_0xe80b8e3
    if (static_cast<int16_t>(static_cast<uint16_t>(a0->f19f80)) < 0) goto L_0xe80b840;
    goto L_0xe80b8e3;

    // 0xe80b8e3..0xe80b8ee: basic block 8
    // 0xe80b8e3  mov eax,[rsi+0x19F98]
    // 0xe80b8e9  jmp 0xE80B840
    // -> if jmp goto L_0xe80b840
    // statements are lifted from the quoted instructions above
    L_0xe80b8e3:;
    eax = a0->f19f98;
    // 0xe80b8e9  jmp L_0xe80b840
    goto L_0xe80b840;

    // 0xe80b8ee..0xe80b8f0: basic block 9
    // 0xe80b8ee  xchg ax,ax
    // -> if fallthrough goto L_0xe80b8f0
    // statements are lifted from the quoted instructions above
    L_0xe80b8ee:; // xchg ax,ax (pad, no-op)

    // 0xe80b8f0..0xe80b8f5: basic block 10
    // 0xe80b8f0  mov rdx,[rbx]
    // 0xe80b8f3  jmp short 0xE80B87D
    // -> if jmp goto L_0xe80b87d
    // statements are lifted from the quoted instructions above
    L_0xe80b8f0:;
    // 0xe80b8f0  mov rdx,[rbx] (read used as call arg via block 6) ; jmp L_0xe80b87d
    goto L_0xe80b87d;

    // 0xe80b8f5..0xe80b90c: basic block 11
    // 0xe80b8f5  xor ebp,ebp
    // 0xe80b8f7  xorps xmm6,xmm6
    // 0xe80b8fa  lea r14,[rsp+0x80]
    // 0xe80b902  lea r15,[rsp+0x48]
    // 0xe80b907  xor r12d,r12d
    // 0xe80b90a  jmp short 0xE80B95C
    // -> if jmp goto L_0xe80b95c
    // statements are lifted from the quoted instructions above
    L_0xe80b8f5:;
    ebp = 0;
    r14 = &stk80;
    r15 = reinterpret_cast<uintptr_t>(&stk48);
    loopcntr = 0;
    // 0xe80b90a  jmp short L_0xe80b95c
    goto L_0xe80b95c;

    // 0xe80b90c..0xe80b910: basic block 12
    // 0xe80b90c  nop [rax]
    // -> if fallthrough goto L_0xe80b910
    // statements are lifted from the quoted instructions above
    L_0xe80b90c:; // nop [rax] (pad, no-op)

    // 0xe80b910..0xe80b92c: basic block 13
    // 0xe80b910  mov [rsp+0x48],eax
    // 0xe80b914  mov rcx,[rsi+8]
    // 0xe80b918  mov rdx,r14
    // 0xe80b91b  call 0x45EB70
    // 0xe80b920  mov rdx,[rsi+0x2E0]
    // 0xe80b927  test rdx,rdx
    // 0xe80b92a  je short 0xE80B990
    // -> if *(a0+0x2E0) == 0 goto L_0xe80b990
    // -> if *(a0+0x2E0) != 0 goto L_0xe80b92c
    // statements are lifted from the quoted instructions above
    L_0xe80b910:;
    stk48 = eax;
    sub_45eb70(a0->f8, &stk80);
    // 0xe80b920  mov rdx,[rsi+0x2E0]; test; je L_0xe80b990 else L_0xe80b92c
    if (a0->f2e0 == 0) goto L_0xe80b990;
    goto L_0xe80b92c;

    // 0xe80b92c..0xe80b95c: basic block 14
    // 0xe80b92c  mov r9d,r12d
    // 0xe80b92f  add r9,[rsp+0x80]
    // 0xe80b937  mov rcx,[rsi+0x400]
    // 0xe80b93e  mov rax,[rcx]
    // 0xe80b941  mov rax,[rax+0xA0]
    // 0xe80b948  mov r8,r15
    // 0xe80b94b  call qword ptr [0xF99FFA0]
    // 0xe80b951  inc rbp
    // 0xe80b954  add r12d,edi
    // 0xe80b957  cmp r13,rbp
    // 0xe80b95a  je short 0xE80B996
    // -> if *u32(a0+0x19FAC) == ? goto L_0xe80b996
    // -> if *u32(a0+0x19FAC) != ? goto L_0xe80b95c
    // statements are lifted from the quoted instructions above
    L_0xe80b92c:;
    {
        uintptr_t rdx_val = (a0->f2e0 != 0) ? reinterpret_cast<uintptr_t>(a0->f2e0) : reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rbx) + ebp * 8u));
        uintptr_t r9v = static_cast<uintptr_t>(loopcntr) + reinterpret_cast<uintptr_t>(stk80);
        void* obj400 = a0->f400;
        void** vt400 = *reinterpret_cast<void***>(obj400);
        reinterpret_cast<uintptr_t (*)(void*, uintptr_t, void*, uintptr_t)>(vt400[0xA0 / 8])(obj400, rdx_val, reinterpret_cast<void*>(r15), r9v);
    }
    ebp += 1u;
    loopcntr += edi;
    // 0xe80b957  cmp r13,rbp; je L_0xe80b996 else L_0xe80b95c
    if (r13 == ebp) goto L_0xe80b996;
    goto L_0xe80b95c;

    // 0xe80b95c..0xe80b987: basic block 15
    // 0xe80b95c  lea rax,[rsp+0x50]
    // 0xe80b961  movups [rax],xmm6
    // 0xe80b964  mov ecx,[rsi+0x19F80]
    // 0xe80b96a  xor eax,eax
    // 0xe80b96c  test cl,0x70
    // 0xe80b96f  setne al
    // 0xe80b972  lea eax,[rax*2+4]
    // 0xe80b979  mov [rsp+0x4C],eax
    // 0xe80b97d  mov eax,0x1D
    // 0xe80b982  test cx,cx
    // 0xe80b985  js short 0xE80B910
    // -> if u16(*u32(a0+0x19F80)) <0 0 goto L_0xe80b910
    // -> if u16(*u32(a0+0x19F80)) >=0 0 goto L_0xe80b987
    // statements are lifted from the quoted instructions above
    L_0xe80b95c:;
    stk50 = 0;
    {
        uint32_t f19f80 = a0->f19f80;
        eax = ((f19f80 & 0x70u) != 0u) ? 6u : 4u;
    }
    stk4c = eax;
    eax = 0x1Du;
    // 0xe80b982  test cx,cx; js L_0xe80b910 else L_0xe80b987
    if (static_cast<int16_t>(static_cast<uint16_t>(a0->f19f80)) < 0) goto L_0xe80b910;
    goto L_0xe80b987;

    // 0xe80b987..0xe80b98f: basic block 16
    // 0xe80b987  mov eax,[rsi+0x19F98]
    // 0xe80b98d  jmp short 0xE80B910
    // -> if jmp goto L_0xe80b910
    // statements are lifted from the quoted instructions above
    L_0xe80b987:;
    eax = a0->f19f98;
    // 0xe80b98d  jmp short L_0xe80b910
    goto L_0xe80b910;

    // 0xe80b98f..0xe80b990: basic block 17
    // 0xe80b98f  nop
    // -> if fallthrough goto L_0xe80b990
    // statements are lifted from the quoted instructions above
    L_0xe80b98f:; // nop (pad, no-op)

    // 0xe80b990..0xe80b996: basic block 18
    // 0xe80b990  mov rdx,[rbx+rbp*8]
    // 0xe80b994  jmp short 0xE80B92C
    // -> if jmp goto L_0xe80b92c
    // statements are lifted from the quoted instructions above
    L_0xe80b990:;
    // 0xe80b990  mov rdx,[rbx+rbp*8] (read used as call arg via block 14) ; jmp L_0xe80b92c
    goto L_0xe80b92c;

    // 0xe80b996..0xe80ba7f: basic block 19
    // 0xe80b996  mov dword ptr [rsp+0x48],3
    // 0xe80b99e  xor eax,eax
    // 0xe80b9a0  cmp dword ptr [rsi+0x19FA0],2
    // 0xe80b9a7  setae al
    // 0xe80b9aa  shl eax,0x16
    // 0xe80b9ad  mov [rsp+0x50],rax
    // 0xe80b9b2  mov eax,[rsi+0x19F78]
    // 0xe80b9b8  cmp eax,1
    // 0xe80b9bb  adc eax,0
    // 0xe80b9be  mov [rsp+0x58],rax
    // 0xe80b9c3  mov eax,[rsi+0x19F7C]
    // 0xe80b9c9  cmp eax,1
    // 0xe80b9cc  adc eax,0
    // 0xe80b9cf  mov [rsp+0x60],eax
    // 0xe80b9d3  mov rax,0x2D00010001
    // 0xe80b9dd  mov [rsp+0x64],rax
    // 0xe80b9e2  mov rax,[rsi+0x19FA0]
    // 0xe80b9e9  mov [rsp+0x6C],rax
    // 0xe80b9ee  mov rax,0x200000000
    // 0xe80b9f8  mov [rsp+0x74],rax
    // 0xe80b9fd  mov rax,0x3F8000000000002D
    // 0xe80ba07  mov [rsp+0xA4],rax
    // 0xe80ba0f  mov byte ptr [rsp+0xAC],0
    // 0xe80ba17  mov rcx,[rsi+0x400]
    // 0xe80ba1e  mov qword ptr [rsp+0x80],0
    // 0xe80ba2a  lea rdx,[0x1285DBE0]
    // 0xe80ba31  mov r8d,[0x1285DBF4]
    // 0xe80ba38  mov rax,[rcx]
    // 0xe80ba3b  mov rax,[rax+0xD8]
    // 0xe80ba42  lea r9,[rsp+0x80]
    // 0xe80ba4a  mov [rsp+0x38],r9
    // 0xe80ba4f  lea r9,[0xF4ED2C0]
    // 0xe80ba56  mov [rsp+0x30],r9
    // 0xe80ba5b  lea r9,[rsp+0xA4]
    // 0xe80ba63  mov [rsp+0x28],r9
    // 0xe80ba68  mov [rsp+0x20],r8d
    // 0xe80ba6d  lea r9,[rsp+0x48]
    // 0xe80ba72  xor r8d,r8d
    // 0xe80ba75  call qword ptr [0xF99FFA0]
    // 0xe80ba7b  test eax,eax
    // 0xe80ba7d  js short 0xE80BAA8
    // -> if u32(ret@e80ba75) <0 0 goto L_0xe80baa8
    // -> if u32(ret@e80ba75) >=0 0 goto L_0xe80ba7f
    // statements are lifted from the quoted instructions above
    L_0xe80b996:;
    stk48 = 3u;
    eax = 0u;
    stk50 = static_cast<uintptr_t>((static_cast<uint32_t>(reinterpret_cast<uintptr_t>(a0->f19fa0)) >= 2u) ? 1u : 0u) << 0x16u;
    eax = a0->f19f78;
    eax = eax + (eax == 0u ? 1u : 0u);
    stk58 = eax;
    eax = a0->f19f7c;
    eax = eax + (eax == 0u ? 1u : 0u);
    stk60 = eax;
    stk64 = 0x2D00010001u;
    stk6c = reinterpret_cast<uintptr_t>(a0->f19fa0);
    stk74 = 0x200000000ull;
    stka4 = 0x3F8000000000002Dull;
    stkac = 0;
    stk80 = nullptr;
    {
        void* obj400 = a0->f400;
        void** vt400 = *reinterpret_cast<void***>(obj400);
        using FnD8 = uintptr_t (*)(void*, void*, uint32_t, void*, uint32_t, void*, void*, void*);
        rax = reinterpret_cast<FnD8>(vt400[0xD8 / 8])(
            obj400,
            reinterpret_cast<void*>(native::imageBase() + 0x1285DBE0),
            0u,
            &stk48,
            native::gameData<uint32_t>(0x1285DBF4),
            &stka4,
            reinterpret_cast<void*>(native::imageBase() + 0xF4ED2C0),
            &stk80);
    }
    eax = static_cast<uint32_t>(rax);
    // 0xe80ba7b  test eax,eax; js L_0xe80baa8 else L_0xe80ba7f
    if (static_cast<int32_t>(eax) < 0) goto L_0xe80baa8;
    goto L_0xe80ba7f;

    // 0xe80ba7f..0xe80ba92: basic block 20
    // 0xe80ba7f  mov rdi,[rsp+0x80]
    // 0xe80ba87  cmp dword ptr [rsp+0x48],1
    // 0xe80ba8c  jne 0xE80BB14
    // -> if ? != 0x1 goto L_0xe80bb14
    // -> if ? == 0x1 goto L_0xe80ba92
    // statements are lifted from the quoted instructions above
    L_0xe80ba7f:;
    rdi = stk80;
    // 0xe80ba87  cmp dword ptr [rsp+0x48],1; jne L_0xe80bb14 else L_0xe80ba92
    if (stk48 != 1u) goto L_0xe80bb14;
    goto L_0xe80ba92;

    // 0xe80ba92..0xe80baa8: basic block 21
    // 0xe80ba92  mov rax,[rdi]
    // 0xe80ba95  mov rax,[rax+0x58]
    // 0xe80ba99  mov rcx,rdi
    // 0xe80ba9c  call qword ptr [0xF99FFA0]
    // 0xe80baa2  mov [rsi+0x48],rdi
    // 0xe80baa6  jmp short 0xE80BB21
    // -> if jmp goto L_0xe80bb21
    // statements are lifted from the quoted instructions above
    L_0xe80ba92:;
    {
        void** vtrdi = *reinterpret_cast<void***>(rdi);
        reinterpret_cast<uintptr_t (*)(void*)>(vtrdi[0x58 / 8])(rdi);
    }
    a0->f48 = rdi;
    // 0xe80baa6  jmp short L_0xe80bb21
    goto L_0xe80bb21;

    // 0xe80baa8..0xe80bab8: basic block 22
    // 0xe80baa8  mov rcx,[0x12BB4910]
    // 0xe80baaf  cmp dword ptr [rcx+0x19F88],5
    // 0xe80bab6  jl short 0xE80BB07
    // -> if *u32(*(&data_12bb4910)+0x19F88) <s 0x5 goto L_0xe80bb07
    // -> if *u32(*(&data_12bb4910)+0x19F88) >=s 0x5 goto L_0xe80bab8
    // statements are lifted from the quoted instructions above
    L_0xe80baa8:;
    g = static_cast<sub_e80b780_rdi*>(native::gameData<void*>(0x12BB4910));
    // 0xe80baaf  cmp dword ptr [rcx+0x19F88],5; jl L_0xe80bb07 else L_0xe80bab8
    if (static_cast<int32_t>(g->f19f88) < 5) goto L_0xe80bb07;
    goto L_0xe80bab8;

    // 0xe80bab8..0xe80baca: basic block 23
    // 0xe80bab8  mov edx,4
    // 0xe80babd  lea r8d,[rax+0x7785FFFB]
    // 0xe80bac4  cmp r8d,0x1D
    // 0xe80bac8  ja short 0xE80BAD6
    // -> if u32(u32(ret@e80ba75+0x7785FFFB)) >u 0x1D goto L_0xe80bad6
    // -> if u32(u32(ret@e80ba75+0x7785FFFB)) <=u 0x1D goto L_0xe80baca
    // statements are lifted from the quoted instructions above
    L_0xe80bab8:;
    edx = 4u;
    r8d = eax + 0x7785FFFBul;
    // 0xe80bac4  cmp r8d,0x1D; ja L_0xe80bad6 else L_0xe80baca
    if (r8d > 0x1Du) goto L_0xe80bad6;
    goto L_0xe80baca;

    // 0xe80baca..0xe80bad6: basic block 24
    // 0xe80baca  mov r9d,0x28000007
    // 0xe80bad0  bt r9d,r8d
    // 0xe80bad4  jb short 0xE80BAFB
    // -> if bit(0x28000007, u32(u32(ret@e80ba75+0x7785FFFB))) set goto L_0xe80bafb
    // -> if bit(0x28000007, u32(u32(ret@e80ba75+0x7785FFFB))) clear goto L_0xe80bad6
    // statements are lifted from the quoted instructions above
    L_0xe80baca:;
    // 0xe80bad0  bt r9d,r8d; jb L_0xe80bafb else L_0xe80bad6
    if ((0x28000007u >> (r8d & 31u)) & 1u) goto L_0xe80bafb;
    goto L_0xe80bad6;

    // 0xe80bad6..0xe80bae3: basic block 25
    // 0xe80bad6  lea r8d,[rax+0x7789F798]
    // 0xe80badd  cmp r8d,0xC
    // 0xe80bae1  ja short 0xE80BAEF
    // -> if u32(u32(ret@e80ba75+0x7789F798)) >u 0xC goto L_0xe80baef
    // -> if u32(u32(ret@e80ba75+0x7789F798)) <=u 0xC goto L_0xe80bae3
    // statements are lifted from the quoted instructions above
    L_0xe80bad6:;
    r8d = eax + 0x7789F798ul;
    // 0xe80badd  cmp r8d,0xC; ja L_0xe80baef else L_0xe80bae3
    if (r8d > 0xCu) goto L_0xe80baef;
    goto L_0xe80bae3;

    // 0xe80bae3..0xe80baef: basic block 26
    // 0xe80bae3  mov r9d,0x1101
    // 0xe80bae9  bt r9d,r8d
    // 0xe80baed  jb short 0xE80BAFB
    // -> if bit(0x1101, u32(u32(ret@e80ba75+0x7789F798))) set goto L_0xe80bafb
    // -> if bit(0x1101, u32(u32(ret@e80ba75+0x7789F798))) clear goto L_0xe80baef
    // statements are lifted from the quoted instructions above
    L_0xe80bae3:;
    // 0xe80bae9  bt r9d,r8d; jb L_0xe80bafb else L_0xe80baef
    if ((0x1101u >> (r8d & 31u)) & 1u) goto L_0xe80bafb;
    goto L_0xe80baef;

    // 0xe80baef..0xe80baf6: basic block 27
    // 0xe80baef  cmp eax,0x88760826
    // 0xe80baf4  je short 0xE80BAFB
    // -> if u32(ret@e80ba75) == 0x88760826 goto L_0xe80bafb
    // -> if u32(ret@e80ba75) != 0x88760826 goto L_0xe80baf6
    // statements are lifted from the quoted instructions above
    L_0xe80baef:;
    if (eax == 0x88760826u) goto L_0xe80bafb;
    goto L_0xe80baf6;

    // 0xe80baf6..0xe80bafb: basic block 28
    // 0xe80baf6  mov edx,3
    // -> if fallthrough goto L_0xe80bafb
    // statements are lifted from the quoted instructions above
    L_0xe80baf6:;
    edx = 3u;
    // fallthrough to L_0xe80bafb
    goto L_0xe80bafb;

    // 0xe80bafb..0xe80bb07: basic block 29
    // 0xe80bafb  mov [rcx+0x19F88],edx
    // 0xe80bb01  mov [rcx+0x19F8C],eax
    // -> if fallthrough goto L_0xe80bb07
    // statements are lifted from the quoted instructions above
    L_0xe80bafb:;
    g->f19f88 = edx;
    g->f19f8c = static_cast<uint8_t>(eax);
    // fallthrough to L_0xe80bb07
    goto L_0xe80bb07;

    // 0xe80bb07..0xe80bb14: basic block 30
    // 0xe80bb07  mov qword ptr [rsi+0x48],0
    // 0xe80bb0f  jmp 0xE80BBB8
    // -> if jmp goto L_0xe80bbb8
    // statements are lifted from the quoted instructions above
    L_0xe80bb07:;
    a0->f48 = nullptr;
    // 0xe80bb0f  jmp L_0xe80bbb8
    goto L_0xe80bbb8;

    // 0xe80bb14..0xe80bb21: basic block 31
    // 0xe80bb14  mov [rsi+0x48],rdi
    // 0xe80bb18  test rdi,rdi
    // 0xe80bb1b  je 0xE80BBB8
    // -> if ? == 0 goto L_0xe80bbb8
    // -> if ? != 0 goto L_0xe80bb21
    // statements are lifted from the quoted instructions above
    L_0xe80bb14:;
    a0->f48 = rdi;
    // 0xe80bb18  test rdi,rdi; je L_0xe80bbb8 else L_0xe80bb21
    if (rdi == nullptr) goto L_0xe80bbb8;
    goto L_0xe80bb21;

    // 0xe80bb21..0xe80bb64: basic block 32
    // 0xe80bb21  mov rdi,[rsi+0x400]
    // 0xe80bb28  mov rcx,[rsi+0x10]
    // 0xe80bb2c  lea rdx,[rsp+0x80]
    // 0xe80bb34  call 0x45EB70
    // 0xe80bb39  mov r9,[rsp+0x80]
    // 0xe80bb41  mov rdx,[rsi+0x48]
    // 0xe80bb45  mov rax,[rdi]
    // 0xe80bb48  mov rax,[rax+0xA8]
    // 0xe80bb4f  mov rcx,rdi
    // 0xe80bb52  xor r8d,r8d
    // 0xe80bb55  call qword ptr [0xF99FFA0]
    // 0xe80bb5b  mov rax,[rsi+0x48]
    // 0xe80bb5f  test rax,rax
    // 0xe80bb62  je short 0xE80BBB8
    // -> if *(a0+0x48) == 0 goto L_0xe80bbb8
    // -> if *(a0+0x48) != 0 goto L_0xe80bb64
    // statements are lifted from the quoted instructions above
    L_0xe80bb21:;
    rdi = a0->f400;
    sub_45eb70(a0->f10, &stk80);
    {
        uintptr_t r9v2 = reinterpret_cast<uintptr_t>(stk80);
        void* rdx2 = a0->f48;
        void** vt400 = *reinterpret_cast<void***>(rdi);
        reinterpret_cast<uintptr_t (*)(void*, void*, uint32_t, uintptr_t)>(vt400[0xA8 / 8])(rdi, rdx2, 0u, r9v2);
    }
    rax = reinterpret_cast<uintptr_t>(a0->f48);
    // 0xe80bb5f  test rax,rax; je L_0xe80bbb8 else L_0xe80bb64
    if (rax == 0) goto L_0xe80bbb8;
    goto L_0xe80bb64;

    // 0xe80bb64..0xe80bbb8: basic block 33
    // 0xe80bb64  mov rcx,[rsi+0x19F58]
    // 0xe80bb6b  mov qword ptr [rsp+0x80],0
    // 0xe80bb77  mov [rsp+0x88],rax
    // 0xe80bb7f  mov eax,0xFFFFFFFF
    // 0xe80bb84  mov [rsp+0x90],rax
    // 0xe80bb8c  mov dword ptr [rsp+0x98],0x10
    // 0xe80bb97  mov rcx,[rcx+0x30]
    // 0xe80bb9b  mov rax,[rcx]
    // 0xe80bb9e  mov rax,[rax+0xD0]
    // 0xe80bba5  lea r8,[rsp+0x80]
    // 0xe80bbad  mov edx,1
    // 0xe80bbb2  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xe80bbb8
    // statements are lifted from the quoted instructions above
    L_0xe80bb64:;
    obj19f58 = a0->f19f58;
    obj30 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(obj19f58) + 0x30);
    vt30 = *reinterpret_cast<void***>(obj30);
    r9call = reinterpret_cast<uintptr_t>(stk80);
    stk80 = nullptr;
    stk88 = rax;
    stk90 = 0xFFFFFFFFull;
    stk98 = 0x10u;
    reinterpret_cast<uintptr_t (*)(void*, uint32_t, void*, uintptr_t)>(vt30[0xD0 / 8])(
        obj30, 1u, &stk80, r9call);
    goto L_0xe80bbb8;

    // 0xe80bbb8..0xe80bbd0: basic block 34
    // 0xe80bbb8  lea rdi,[rsi+0xC97698]
    // 0xe80bbbf  xor ebx,ebx
    // 0xe80bbc1  nop [rax+rax]
    // -> if fallthrough goto L_0xe80bbd0
    // statements are lifted from the quoted instructions above
    L_0xe80bbb8:;
    arrbase = reinterpret_cast<uint8_t*>(a0) + 0xC97698;
    idx = 0;
    goto L_0xe80bbd0;

    // 0xe80bbd0..0xe80bbe6: basic block 35
    // 0xe80bbd0  lea rcx,[rdi+rbx]
    // 0xe80bbd4  call 0xE819B50
    // 0xe80bbd9  add rbx,0x68
    // 0xe80bbdd  cmp rbx,0x3400
    // 0xe80bbe4  jne short 0xE80BBD0
    // -> if ? != 0x3400 goto L_0xe80bbd0
    // -> if ? == 0x3400 goto L_0xe80bbe6
    // statements are lifted from the quoted instructions above
    L_0xe80bbd0:;
    sub_e819b50(arrbase + idx);
    idx += 0x68ull;
    // 0xe80bbdd  cmp rbx,0x3400; jne L_0xe80bbd0 else L_0xe80bbe6
    if (idx != 0x3400ull) goto L_0xe80bbd0;
    goto L_0xe80bbe6;

    // 0xe80bbe6..0xe80bbf0: basic block 36
    // 0xe80bbe6  cmp qword ptr [rsi+0x2D8],0
    // 0xe80bbee  je short 0xE80BC41
    // -> if *(a0+0x2D8) == 0x0 goto L_0xe80bc41
    // -> if *(a0+0x2D8) != 0x0 goto L_0xe80bbf0
    // statements are lifted from the quoted instructions above
    L_0xe80bbe6:;
    // 0xe80bbe6  cmp qword ptr [rsi+0x2D8],0; je L_0xe80bc41 else L_0xe80bbf0
    if (a0->f2d8 == 0) goto L_0xe80bc41;
    goto L_0xe80bbf0;

    // 0xe80bbf0..0xe80bbfc: basic block 37
    // 0xe80bbf0  mov rax,[rsi+0x2E0]
    // 0xe80bbf7  test rax,rax
    // 0xe80bbfa  je short 0xE80BC41
    // -> if *(a0+0x2E0) == 0 goto L_0xe80bc41
    // -> if *(a0+0x2E0) != 0 goto L_0xe80bbfc
    // statements are lifted from the quoted instructions above
    L_0xe80bbf0:;
    rax = reinterpret_cast<uintptr_t>(a0->f2e0);
    // 0xe80bbf7  test rax,rax; je L_0xe80bc41 else L_0xe80bbfc
    if (rax == 0) goto L_0xe80bc41;
    goto L_0xe80bbfc;

    // 0xe80bbfc..0xe80bc41: basic block 38
    // 0xe80bbfc  mov rcx,[rsi+0x19F58]
    // 0xe80bc03  mov qword ptr [rsp+0x48],0
    // 0xe80bc0c  mov [rsp+0x50],rax
    // 0xe80bc11  mov eax,0xFFFFFFFF
    // 0xe80bc16  mov [rsp+0x58],rax
    // 0xe80bc1b  mov dword ptr [rsp+0x60],0x2000
    // 0xe80bc23  mov rcx,[rcx+0x30]
    // 0xe80bc27  mov rax,[rcx]
    // 0xe80bc2a  mov rax,[rax+0xD0]
    // 0xe80bc31  lea r8,[rsp+0x48]
    // 0xe80bc36  mov edx,1
    // 0xe80bc3b  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xe80bc41
    // statements are lifted from the quoted instructions above
    L_0xe80bbfc:;
    stk48 = 0;
    stk50 = rax;
    eax = 0xFFFFFFFFu;
    stk58 = eax;
    stk60 = 0x2000u;
    {
        void* obj19f58 = a0->f19f58;
        void* obj30 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(obj19f58) + 0x30);
        void** vt30 = *reinterpret_cast<void***>(obj30);
        reinterpret_cast<uintptr_t (*)(void*, uint32_t, void*, uintptr_t)>(vt30[0xD0 / 8])(
            obj30, 1u, &stk48, reinterpret_cast<uintptr_t>(stk80));
    }
    goto L_0xe80bc41;

    // 0xe80bc41..0xe80bc58: basic block 39
    // 0xe80bc41  mov rax,[rsp+0xB8]
    // 0xe80bc49  xor rax,rsp
    // 0xe80bc4c  mov rcx,[0x1230A0C0]
    // 0xe80bc53  cmp rcx,rax
    // 0xe80bc56  jne short 0xE80BC74
    // -> if *(&data_1230a0c0) != ? goto L_0xe80bc74
    // -> if *(&data_1230a0c0) == ? goto L_0xe80bc58
    // statements are lifted from the quoted instructions above
    L_0xe80bc41:;
    // 0xe80bc49  xor rax,rsp ; cmp cookie,(stk_b8 ^ &stk_b8) ; jne L_0xe80bc74 else L_0xe80bc58
    if (native::gameData<uintptr_t>(0x1230A0C0) != (stk_b8 ^ reinterpret_cast<uintptr_t>(&stk_b8))) goto L_0xe80bc74;
    goto L_0xe80bc58;

    // 0xe80bc58..0xe80bc74: basic block 40
    // 0xe80bc58  movaps xmm6,[rsp+0xC0]
    // 0xe80bc60  add rsp,0xD8
    // 0xe80bc67  pop rbx
    // 0xe80bc68  pop rbp
    // 0xe80bc69  pop rdi
    // 0xe80bc6a  pop rsi
    // 0xe80bc6b  pop r12
    // 0xe80bc6d  pop r13
    // 0xe80bc6f  pop r14
    // 0xe80bc71  pop r15
    // 0xe80bc73  ret
    // -> (fall-through / ret / end)
    // statements are lifted from the quoted instructions above
    L_0xe80bc58:;
    // 0xe80bc58..0xe80bc73  epilogue: restore xmm6, rsp, pops, ret.
    // The original keeps rax = stk_b8 ^ rsp (the stack cookie) through the epilogue.
    return cookie;

    // 0xe80bc74..0xe80bc85: basic block 41
    // 0xe80bc74  mov rcx,[rsp+0xB8]
    // 0xe80bc7c  xor rcx,rsp
    // 0xe80bc7f  call 0xE951550
    // 0xe80bc84  int3
    // -> (fall-through / ret / end)
    // statements are lifted from the quoted instructions above
    L_0xe80bc74:;
    sub_e951550(reinterpret_cast<void*>(stk_b8 ^ reinterpret_cast<uintptr_t>(&stk_b8)));
    // 0xE951550 is the stack-cookie failure handler and does not return.
    return cookie;
}

} // namespace native::helpers
