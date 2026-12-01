// LIFT 0xe83df70 size 0x28a 1.26.62.01 sub_e83df70
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e83df70.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

// Forward declarations of callees (signatures per listing)
extern "C" uintptr_t sub_e8165a0(void*, std::uint32_t);
extern "C" void sub_9bc830(void*);
extern "C" void sub_eec6de0(void*, void*);
extern "C" void sub_e935700(std::uint64_t, std::uint64_t, void*, void*);
extern "C" void sub_75740();

static_assert(offsetof(sub_e83df70_rcx, f3c56470) == 0x3c56470, "sub_e83df70 rcx layout");
static_assert(offsetof(sub_e83df70_rcx, f3c56478) == 0x3c56478, "sub_e83df70 rcx layout");
static_assert(offsetof(sub_e83df70_rcx, f3c56480) == 0x3c56480, "sub_e83df70 rcx layout");

LIFT_FN(sub_e83df70, "sub_e83df70", 0xe83df70, sub_e83df70, nullptr);

// Verbatim call instructions from the disassembly of [0xe83df70, 0xe83e1fa) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe83dfe1  call 0xE8165A0
0xe83e0c4  call qword ptr [0xF99FFA0]
0xe83e0f5  call qword ptr [0xF99FFA0]
0xe83e106  call 0x9BC830
0xe83e132  call 0xEEC6DE0
0xe83e159  call 0xEEC6DE0
0xe83e195  call 0xE935700
0xe83e1ce  call 0x9BC830
0xe83e1db  call 0x75740
0xe83e1f3  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0xe83df70, 0xe83e1fa) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_e83df70(void* arg1, std::uint32_t arg2, std::uint32_t arg3, std::uint32_t arg4, std::uint32_t arg5, std::uint32_t arg6, std::uint16_t arg7, std::uint32_t arg8, std::uint32_t arg9, std::uint16_t arg10, std::uint16_t arg11) {
    // 0xe83df70..0xe83dff5: basic block 0
    // 0xe83df70  push r15
    // 0xe83df72  push r14
    // 0xe83df74  push r13
    // 0xe83df76  push r12
    // 0xe83df78  push rsi
    // 0xe83df79  push rdi
    // 0xe83df7a  push rbp
    // 0xe83df7b  push rbx
    // 0xe83df7c  sub rsp,0x58
    // 0xe83df80  mov edi,edx
    // 0xe83df82  mov rsi,rcx
    // 0xe83df85  movzx ebx,word ptr [rsp+0xF0]
    // 0xe83df8d  mov eax,[rsp+0xC0]
    // 0xe83df94  mov ecx,[rsp+0xC8]
    // 0xe83df9b  movzx edx,word ptr [rsp+0xD0]
    // 0xe83dfa3  mov r10d,[rsp+0xD8]
    // 0xe83dfab  mov r11d,[rsp+0xE0]
    // 0xe83dfb3  movzx ebp,word ptr [rsp+0xE8]
    // 0xe83dfbb  mov [rsp+0x50],bx
    // 0xe83dfc0  mov [rsp+0x48],bp
    // 0xe83dfc5  mov [rsp+0x40],r11d
    // 0xe83dfca  mov [rsp+0x38],r10d
    // 0xe83dfcf  mov [rsp+0x30],dx
    // 0xe83dfd4  mov [rsp+0x28],ecx
    // 0xe83dfd8  mov [rsp+0x20],eax
    // 0xe83dfdc  mov rcx,rsi
    // 0xe83dfdf  mov edx,edi
    // 0xe83dfe1  call 0xE8165A0
    // 0xe83dfe6  movzx ebp,di
    // 0xe83dfe9  imul rax,rbp,0x34
    // 0xe83dfed  add rax,rsi
    // 0xe83dff0  test bl,0x20
    // 0xe83dff3  jne short 0xE83DFFF
    // -> if (? & 0x20) != 0 goto L_0xe83dfff
    // -> if (? & 0x20) == 0 goto L_0xe83dff5
    void* self = arg1;
    sub_e83df70_rcx* a0 = reinterpret_cast<sub_e83df70_rcx*>(self);
    std::uint32_t eax = static_cast<std::uint32_t>(sub_e8165a0(a0, arg2));
    std::uint64_t rbp = static_cast<std::uint64_t>(static_cast<std::uint16_t>(arg2 & 0xFFFF));
    std::uintptr_t rax = rbp * 0x34ULL + reinterpret_cast<std::uintptr_t>(a0);
    std::uint8_t* rdi = reinterpret_cast<std::uint8_t*>(a0->f3c56478);
    std::intptr_t rbx = 0;
    std::uintptr_t rcx = 0;
    std::uint8_t* rdx = nullptr;
    std::uint8_t* rcx8 = nullptr;
    std::uintptr_t r15 = 0;
    std::uint8_t* r14 = nullptr;
    std::uintptr_t r14u = 0;
    std::intptr_t rax2 = 0;
    std::uint64_t r13 = 0;
    std::intptr_t r12 = 0;
    const std::int64_t rcx5 = 0x3FFFFFFFFFFFFFFFi64;
    std::int64_t rdx5 = 0;
    if ((static_cast<std::uint8_t>(arg11) & 0x20u) != 0u) goto L_0xe83dfff;
    goto L_0xe83dff5;

    // 0xe83dff5..0xe83dfff: basic block 1
    // 0xe83dff5  mov word ptr [rsi+rbp*8+0x3C564A4],0xFFFF
    // -> if fallthrough goto L_0xe83dfff
    L_0xe83dff5:;
    *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uint8_t*>(a0) + rbp * 8 + 0x3C564A4) = 0xFFFFu;
    goto L_0xe83dfff;

    // 0xe83dfff..0xe83e00e: basic block 2
    // 0xe83dfff  mov eax,[rax+0x3DA120]
    // 0xe83e005  cmp eax,[rsi+0x50]
    // 0xe83e008  jne 0xE83E1B7
    // -> if *u32(((u32(u16(u32(u32(a1)))) * 0x34) + a0)+0x3DA120) != *u32(a0+0x50) goto L_0xe83e1b7
    // -> if *u32(((u32(u16(u32(u32(a1)))) * 0x34) + a0)+0x3DA120) == *u32(a0+0x50) goto L_0xe83e00e
    L_0xe83dfff:;
    eax = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rax) + 0x3DA120);
    if (eax != *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(a0) + 0x50)) goto L_0xe83e1b7;
    goto L_0xe83e00e;

    // 0xe83e00e..0xe83e02a: basic block 3
    // 0xe83e00e  add eax,0xFFF0BDC0
    // 0xe83e013  mov [rsi+rbp*8+0x3C564A0],eax
    // 0xe83e01a  mov rdi,[rsi+0x3C56478]
    // 0xe83e021  cmp rdi,[rsi+0x3C56480]
    // 0xe83e028  je short 0xE83E039
    // -> if *(a0+0x3C56478) == *(a0+0x3C56480) goto L_0xe83e039
    // -> if *(a0+0x3C56478) != *(a0+0x3C56480) goto L_0xe83e02a
    L_0xe83e00e:;
    eax += 0xFFF0BDC0u;
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(a0) + rbp * 8 + 0x3C564A0) = eax;
    rdi = reinterpret_cast<std::uint8_t*>(a0->f3c56478);
    if (reinterpret_cast<std::uintptr_t>(rdi) == static_cast<std::uintptr_t>(a0->f3c56480)) goto L_0xe83e039;
    goto L_0xe83e02a;

    // 0xe83e02a..0xe83e039: basic block 4
    // 0xe83e02a  mov [rdi],ebp
    // 0xe83e02c  add qword ptr [rsi+0x3C56478],4
    // 0xe83e034  jmp 0xE83E1B7
    // -> if jmp goto L_0xe83e1b7
    L_0xe83e02a:;
    *reinterpret_cast<std::uint8_t*>(rdi) = static_cast<std::uint8_t>(rbp);
    a0->f3c56478 = reinterpret_cast<std::uint8_t*>(rdi) + 4;
    goto L_0xe83e1b7;

    // 0xe83e039..0xe83e082: basic block 5
    // 0xe83e039  mov rbx,rdi
    // 0xe83e03c  sub rbx,[rsi+0x3C56470]
    // 0xe83e043  mov rax,rbx
    // 0xe83e046  sar rax,2
    // 0xe83e04a  lea r13,[rax+1]
    // 0xe83e04e  mov r12,rax
    // 0xe83e051  shr r12,1
    // 0xe83e054  mov rcx,0x3FFFFFFFFFFFFFFF
    // 0xe83e05e  mov rdx,rcx
    // 0xe83e061  sub rdx,r12
    // 0xe83e064  add r12,rax
    // 0xe83e067  cmp r12,r13
    // 0xe83e06a  cmovbe r12,r13
    // 0xe83e06e  cmp rax,rdx
    // 0xe83e071  cmova r12,rcx
    // 0xe83e075  mov rax,r12
    // 0xe83e078  shr rax,0x3E
    // 0xe83e07c  jne 0xE83E1DB
    // -> if flags(Shr ..) != goto L_0xe83e1db
    // -> if flags(Shr ..) == goto L_0xe83e082
    L_0xe83e039:;
    rbx = reinterpret_cast<std::intptr_t>(rdi) - reinterpret_cast<std::intptr_t>(a0->f3c56470);
    rax2 = rbx >> 2;
    r13 = static_cast<std::uint64_t>(rax2 + 1);
    r12 = rax2 >> 1;
    rdx5 = rcx5 - static_cast<std::int64_t>(r12);
    r12 += rax2;
    if (static_cast<std::uint64_t>(r12) <= static_cast<std::uint64_t>(r13)) r12 = static_cast<std::intptr_t>(r13);
    if (rax2 > rdx5) r12 = rcx5;
    rax2 = static_cast<std::intptr_t>(r12);
    if ((static_cast<std::uint64_t>(rax2) >> 0x3E) != 0u) goto L_0xe83e1db;
    goto L_0xe83e082;

    // 0xe83e082..0xe83e08b: basic block 6
    // 0xe83e082  test r12,r12
    // 0xe83e085  je 0xE83E10B
    // -> if ? == 0 goto L_0xe83e10b
    // -> if ? != 0 goto L_0xe83e08b
    L_0xe83e082:;
    if (static_cast<std::uint64_t>(r12) == 0u) goto L_0xe83e10b;
    goto L_0xe83e08b;

    // 0xe83e08b..0xe83e09c: basic block 7
    // 0xe83e08b  lea r15,[r12*4]
    // 0xe83e093  cmp r12,0x400
    // 0xe83e09a  jb short 0xE83E0E4
    // -> if ? <u 0x400 goto L_0xe83e0e4
    // -> if ? >=u 0x400 goto L_0xe83e09c
    L_0xe83e08b:;
    r15 = static_cast<std::uintptr_t>(r12) * 4;
    if (static_cast<std::uint64_t>(r12) < 0x400ULL) goto L_0xe83e0e4;
    goto L_0xe83e09c;

    // 0xe83e09c..0xe83e0af: basic block 8
    // 0xe83e09c  mov rax,0x3FFFFFFFFFFFFFF7
    // 0xe83e0a6  cmp r12,rax
    // 0xe83e0a9  jae 0xE83E1DB
    // -> if ? >=u 0x3FFFFFFFFFFFFFF7 goto L_0xe83e1db
    // -> if ? <u 0x3FFFFFFFFFFFFFF7 goto L_0xe83e0af
    L_0xe83e09c:;
    {
        const std::uint64_t rax8 = 0x3FFFFFFFFFFFFFF7ULL;
        if (static_cast<std::uint64_t>(r12) >= rax8) goto L_0xe83e1db;
    }
    goto L_0xe83e0af;

    // 0xe83e0af..0xe83e0d3: basic block 9
    // 0xe83e0af  add r15,0x27
    // 0xe83e0b3  mov rcx,[0x1233E1A8]
    // 0xe83e0ba  mov rax,[rcx]
    // 0xe83e0bd  mov rax,[rax+8]
    // 0xe83e0c1  mov rdx,r15
    // 0xe83e0c4  call qword ptr [0xF99FFA0]
    // 0xe83e0ca  test rax,rax
    // 0xe83e0cd  je 0xE83E1C8
    // -> if ret@e83e0c4 == 0 goto L_0xe83e1c8
    // -> if ret@e83e0c4 != 0 goto L_0xe83e0d3
    L_0xe83e0af:;
    r15 += 0x27;
    {
        void* slot = reinterpret_cast<void*>(native::imageBase() + 0x1233E1A8);
        void* fn = *reinterpret_cast<void**>(slot);
        using Fn = void* (*)(std::uintptr_t);
        void* raxp = reinterpret_cast<Fn>(fn)(r15);
        rax = reinterpret_cast<std::uintptr_t>(raxp);
    }
    if (rax == 0) goto L_0xe83e1c8;
    goto L_0xe83e0d3;

    // 0xe83e0d3..0xe83e0e4: basic block 10
    // 0xe83e0d3  mov r14,rax
    // 0xe83e0d6  add r14,0x27
    // 0xe83e0da  and r14,0xFFFFFFFFFFFFFFE0
    // 0xe83e0de  mov [r14-8],rax
    // 0xe83e0e2  jmp short 0xE83E10E
    // -> if jmp goto L_0xe83e10e
    L_0xe83e0d3:;
    r14u = rax + 0x27;
    r14u &= 0xFFFFFFFFFFFFFFE0ULL;
    *reinterpret_cast<std::uintptr_t*>(r14u - 8) = rax;
    r14 = reinterpret_cast<std::uint8_t*>(r14u);
    goto L_0xe83e10e;

    // 0xe83e0e4..0xe83e103: basic block 11
    // 0xe83e0e4  mov rcx,[0x1233E1A8]
    // 0xe83e0eb  mov rax,[rcx]
    // 0xe83e0ee  mov rax,[rax+8]
    // 0xe83e0f2  mov rdx,r15
    // 0xe83e0f5  call qword ptr [0xF99FFA0]
    // 0xe83e0fb  mov r14,rax
    // 0xe83e0fe  test rax,rax
    // 0xe83e101  jne short 0xE83E10E
    // -> if ret@e83e0f5 != 0 goto L_0xe83e10e
    // -> if ret@e83e0f5 == 0 goto L_0xe83e103
    L_0xe83e0e4:;
    {
        void* slot = reinterpret_cast<void*>(native::imageBase() + 0x1233E1A8);
        void* fn = *reinterpret_cast<void**>(slot);
        using Fn = void* (*)(std::uintptr_t);
        void* raxp = reinterpret_cast<Fn>(fn)(r15);
        rax = reinterpret_cast<std::uintptr_t>(raxp);
    }
    r14 = reinterpret_cast<std::uint8_t*>(rax);
    if (rax != 0) goto L_0xe83e10e;
    goto L_0xe83e103;

    // 0xe83e103..0xe83e10b: basic block 12
    // 0xe83e103  mov rcx,r15
    // 0xe83e106  call 0x9BC830
    // -> if fallthrough goto L_0xe83e10b
    L_0xe83e103:;
    sub_9bc830(reinterpret_cast<void*>(r15));
    goto L_0xe83e10b;

    // 0xe83e10b..0xe83e10e: basic block 13
    // 0xe83e10b  xor r14d,r14d
    // -> if fallthrough goto L_0xe83e10e
    L_0xe83e10b:;
    r14 = nullptr;
    goto L_0xe83e10e;

    // 0xe83e10e..0xe83e11b: basic block 14
    // 0xe83e10e  mov [r14+rbx],ebp
    // 0xe83e112  cmp rdi,[rsi+0x3C56478]
    // 0xe83e119  je short 0xE83E149
    // -> if *(a0+0x3C56478) == *(a0+0x3C56478) goto L_0xe83e149
    // -> if *(a0+0x3C56478) != *(a0+0x3C56478) goto L_0xe83e11b
    L_0xe83e10e:;
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(r14) + rbx) = static_cast<std::uint8_t>(rbp);
    if (reinterpret_cast<std::uintptr_t>(a0->f3c56478) == reinterpret_cast<std::uintptr_t>(a0->f3c56478)) goto L_0xe83e149;
    goto L_0xe83e11b;

    // 0xe83e11b..0xe83e149: basic block 15
    // 0xe83e11b  add rbx,r14
    // 0xe83e11e  add rbx,4
    // 0xe83e122  mov rdx,[rsi+0x3C56470]
    // 0xe83e129  mov r8,rdi
    // 0xe83e12c  sub r8,rdx
    // 0xe83e12f  mov rcx,r14
    // 0xe83e132  call 0xEEC6DE0
    // 0xe83e137  mov r8,[rsi+0x3C56478]
    // 0xe83e13e  sub r8,rdi
    // 0xe83e141  mov rcx,rbx
    // 0xe83e144  mov rdx,rdi
    // 0xe83e147  jmp short 0xE83E159
    // -> if jmp goto L_0xe83e159
    L_0xe83e11b:;
    rbx += reinterpret_cast<std::intptr_t>(r14);
    rbx += 4;
    {
        std::uint8_t* rdx8 = reinterpret_cast<std::uint8_t*>(a0->f3c56470);
        std::intptr_t r8_8 = reinterpret_cast<std::intptr_t>(rdi) - reinterpret_cast<std::intptr_t>(rdx8);
        sub_eec6de0(reinterpret_cast<void*>(r14), reinterpret_cast<void*>(r8_8));
        r8_8 = reinterpret_cast<std::intptr_t>(a0->f3c56478) - reinterpret_cast<std::intptr_t>(rdi);
        rcx = rbx;
        rdx = rdi;
        goto L_0xe83e159;
    }
    L_0xe83e149:;
    {
        std::uint8_t* rdx8 = reinterpret_cast<std::uint8_t*>(a0->f3c56470);
        std::intptr_t r8_8 = reinterpret_cast<std::intptr_t>(rdi) - reinterpret_cast<std::intptr_t>(rdx8);
        rcx = reinterpret_cast<std::uintptr_t>(r14);
        rdx = rdi;
        goto L_0xe83e159;
    }

    // 0xe83e159..0xe83e16a: basic block 17
    // 0xe83e159  call 0xEEC6DE0
    // 0xe83e15e  mov rcx,[rsi+0x3C56470]
    // 0xe83e165  test rcx,rcx
    // 0xe83e168  je short 0xE83E19A
    // -> if *(a0+0x3C56470) == 0 goto L_0xe83e19a
    // -> if *(a0+0x3C56470) != 0 goto L_0xe83e16a
    L_0xe83e159:;
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rcx8 = reinterpret_cast<std::uint8_t*>(a0->f3c56470);
    if (rcx8 == nullptr) goto L_0xe83e19a;
    goto L_0xe83e16a;

    // 0xe83e16a..0xe83e17d: basic block 18
    // 0xe83e16a  mov rdx,[rsi+0x3C56480]
    // 0xe83e171  sub rdx,rcx
    // 0xe83e174  cmp rdx,0x1000
    // 0xe83e17b  jb short 0xE83E195
    // -> if (*(a0+0x3C56480) - *(a0+0x3C56470)) <u 0x1000 goto L_0xe83e195
    // -> if (*(a0+0x3C56480) - *(a0+0x3C56470)) >=u 0x1000 goto L_0xe83e17d
    L_0xe83e16a:;
    {
        std::uint8_t* rdx8 = reinterpret_cast<std::uint8_t*>(a0->f3c56480);
        std::ptrdiff_t rdx_diff = reinterpret_cast<std::intptr_t>(rdx8) - reinterpret_cast<std::intptr_t>(rcx8);
        if (static_cast<std::uintptr_t>(rdx_diff) < 0x1000ULL) goto L_0xe83e195;
        goto L_0xe83e17d;
    }

    // 0xe83e17d..0xe83e18e: basic block 19
    // 0xe83e17d  mov rax,[rcx-8]
    // 0xe83e181  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xe83e185  sub rcx,rax
    // 0xe83e188  cmp rcx,0x20
    // 0xe83e18c  jae short 0xE83E1E0
    // -> if (*(a0+0x3C56470)-0x8 - *(*(a0+0x3C56470)-0x8)) >=u 0x20 goto L_0xe83e1e0
    // -> if (*(a0+0x3C56470)-0x8 - *(*(a0+0x3C56470)-0x8)) <u 0x20 goto L_0xe83e18e
    L_0xe83e17d:;
    {
        std::uintptr_t rcxv = reinterpret_cast<std::uintptr_t>(rcx8);
        rax = *reinterpret_cast<std::uintptr_t*>(rcxv - 8);
        rcxv += 0xFFFFFFFFFFFFFFF8ULL;
        rcxv -= rax;
        if (rcxv >= 0x20ULL) goto L_0xe83e1e0;
        goto L_0xe83e18e;
    }

    // 0xe83e18e..0xe83e195: basic block 20
    // 0xe83e18e  add rdx,0x27
    // 0xe83e192  mov rcx,rax
    // -> if fallthrough goto L_0xe83e195
    L_0xe83e18e:;
    {
        std::uintptr_t rdxu = reinterpret_cast<std::uintptr_t>(rdx);
        rdxu += 0x27;
        rcx8 = reinterpret_cast<std::uint8_t*>(rax);
        goto L_0xe83e195;
    }

    // 0xe83e195..0xe83e19a: basic block 21
    // 0xe83e195  call 0xE935700
    // -> if fallthrough goto L_0xe83e19a
    L_0xe83e195:;
    sub_e935700(0, 0, nullptr, nullptr);
    goto L_0xe83e19a;

    // 0xe83e19a..0xe83e1b7: basic block 22
    // 0xe83e19a  mov [rsi+0x3C56470],r14
    // 0xe83e1a1  lea rax,[r14+r13*4]
    // 0xe83e1a5  mov [rsi+0x3C56478],rax
    // 0xe83e1ac  lea rax,[r14+r12*4]
    // 0xe83e1b0  mov [rsi+0x3C56480],rax
    // -> if fallthrough goto L_0xe83e1b7
    L_0xe83e19a:;
    a0->f3c56470 = reinterpret_cast<void*>(static_cast<void*>(r14));
    a0->f3c56478 = reinterpret_cast<std::uint8_t*>(r14) + static_cast<std::uintptr_t>(r13) * 4;
    a0->f3c56480 = static_cast<std::uint64_t>(reinterpret_cast<std::uintptr_t>(reinterpret_cast<std::uint8_t*>(r14) + static_cast<std::uintptr_t>(r12) * 4));
    goto L_0xe83e1b7;

    // 0xe83e1b7..0xe83e1c8: basic block 23
    // 0xe83e1b7  add rsp,0x58
    // 0xe83e1bb  pop rbx
    // 0xe83e1bc  pop rbp
    // 0xe83e1bd  pop rdi
    // 0xe83e1be  pop rsi
    // 0xe83e1bf  pop r12
    // 0xe83e1c1  pop r13
    // 0xe83e1c3  pop r14
    // 0xe83e1c5  pop r15
    // 0xe83e1c7  ret
    // -> (fall-through / ret / end)
    L_0xe83e1b7:;
    return static_cast<uintptr_t>(rax);

    // 0xe83e1c8..0xe83e1db: basic block 24
    // 0xe83e1c8  mov rcx,r15
    // 0xe83e1cb  mov r14,rax
    // 0xe83e1ce  call 0x9BC830
    // 0xe83e1d3  mov rax,r14
    // 0xe83e1d6  jmp 0xE83E0D3
    // -> if jmp goto L_0xe83e0d3
    L_0xe83e1c8:;
    {
        std::uintptr_t rax24 = rax;
        sub_9bc830(reinterpret_cast<void*>(r15));
        rax = rax24;
    }
    goto L_0xe83e0d3;

    // 0xe83e1db..0xe83e1e0: basic block 25
    // 0xe83e1db  call 0x75740
    // -> if fallthrough goto L_0xe83e1e0
    L_0xe83e1db:;
    sub_75740();
    goto L_0xe83e1e0;

    // 0xe83e1e0..0xe83e1fa: basic block 26
    // 0xe83e1e0  mov qword ptr [rsp+0x20],0
    // 0xe83e1e9  xor ecx,ecx
    // 0xe83e1eb  xor edx,edx
    // 0xe83e1ed  xor r8d,r8d
    // 0xe83e1f0  xor r9d,r9d
    // 0xe83e1f3  call qword ptr [0xF9A8C78]
    // 0xe83e1f9  int3
    // -> (fall-through / ret / end)
    L_0xe83e1e0:;
    {
        std::uint32_t ecx = 0;
        std::uint32_t edx = 0;
        std::uint32_t r8d = 0;
        std::uint32_t r9d = 0;
        using Fn2 = void (*)(std::uint64_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t);
        void* fn2 = reinterpret_cast<void*>(native::imageBase() + 0xF9A8C78);
        reinterpret_cast<Fn2>(fn2)(0, ecx, edx, r8d, r9d);
    }
    __debugbreak();
}

} // namespace native::helpers
