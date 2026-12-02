// LIFT 0xbcddcf0 size 0x2c6 1.26.62.01 sub_bcddcf0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bcddcf0.h"
#include "client/features/render/native/helpers/sub_568c420.h"
#include "client/features/render/native/helpers/sub_bc03e70.h"
#include "client/features/render/native/helpers/sub_bc04620.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

// STL / allocator routines reached directly by sub_bcddcf0. They live in the game
// image and are resolved by rva name, so the declarations below are extern "C".
extern "C" void sub_2679a0(void* vec, void* pos, const void* value);
extern "C" void sub_9d6d0(void* self, std::uint64_t size, void* arg3, const void* src);
extern "C" void sub_9bc830(std::uint64_t size);

namespace native::helpers {

LIFT_FN(sub_bcddcf0, "sub_bcddcf0", 0xbcddcf0, sub_bcddcf0, nullptr);

// Verbatim call instructions from the disassembly of [0xbcddcf0, 0xbcddfb6) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbcddd3f  call qword ptr [0xF99FFA0]
0xbcddd9b  call 0xBC03E70
0xbcdddc4  call 0x2679A0
0xbcddde2  call qword ptr [0xF99FFA0]
0xbcdde3e  call 0xBC04620
0xbcdde8f  call 0x568C420
0xbcddee4  call 0x9D6D0
0xbcddf03  call 0xEEC6DE0
0xbcddf4d  call 0x2679A0
0xbcddf73  call qword ptr [0xF99FFA0]
0xbcddf8d  call qword ptr [0xF99FFA0]
0xbcddf9d  call 0x9BC830
0xbcddfac  call 0x9BC830
#endif

// Ranges: every instruction of [0xbcddcf0, 0xbcddfb6) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_bcddcf0(void* a0_, void* a1_, std::uint32_t a2) {
    // 0xbcddcf0..0xbcddd2c: basic block 0
    // 0xbcddcf0  push rbp
    // 0xbcddcf1  push r15
    // 0xbcddcf3  push r14
    // 0xbcddcf5  push r13
    // 0xbcddcf7  push r12
    // 0xbcddcf9  push rsi
    // 0xbcddcfa  push rdi
    // 0xbcddcfb  push rbx
    // 0xbcddcfc  sub rsp,0x58
    // 0xbcddd00  lea rbp,[rsp+0x50]
    // 0xbcddd05  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0xbcddd0d  mov rsi,rdx
    // 0xbcddd10  mov r12,rcx
    // 0xbcddd13  lea rdi,[rcx+8]
    // 0xbcddd17  lea rbx,[rdx+0x20]
    // 0xbcddd1b  lea r14,[rdx+0x330]
    // 0xbcddd22  cmp r8d,1
    // 0xbcddd26  jne 0xBCDDDCF
    // -> if u32(a2) != 0x1 goto L_0xbcdddcf
    // -> if u32(a2) == 0x1 goto L_0xbcddd2c
    using u8 = std::uint8_t;
    using u64 = std::uint64_t;

    sub_bcddcf0_a0* const a0 = static_cast<sub_bcddcf0_a0*>(a0_);
    sub_bcddcf0_a1* const a1 = static_cast<sub_bcddcf0_a1*>(a1_);

    void* const p8   = reinterpret_cast<u8*>(a0_) + 0x08;    // rdi = rcx+8
    void* const p20  = reinterpret_cast<u8*>(a1_) + 0x20;    // rbx = rdx+0x20
    void* const p330 = reinterpret_cast<u8*>(a1_) + 0x330;   // r14 = rdx+0x330
    void* const p3a0 = reinterpret_cast<u8*>(a1_) + 0x3A0;

    void* r15 = nullptr;                     // allocated object, then payload pointer
    void* r13 = nullptr;                     // allocated object
    void* rax = nullptr;                     // return register
    void* rdx = nullptr;                     // third argument register
    void* ctrl = nullptr;                    // [rbp-0x08]
    void* base = nullptr;                    // rcx for the string view
    void* ins[2] = {nullptr, nullptr};       // [rbp-0x18], [rbp-0x10]
    u8    pair[0x10] = {};                   // [rbp-0x28], [rbp-0x20]
    void* str = nullptr;                     // *(a0+0x58)
    void* src = nullptr;                     // second string data
    u8*   dst = nullptr;                     // second string destination
    u64   len = 0;
    u64   cap = 0;
    void* target = nullptr;                  // value fetched from a vtable slot

    // 0xbcddd22  cmp r8d,1 / 0xbcddd26  jne
    if (a2 != 1u) goto L_0xbcdddcf;

    // 0xbcddd2c..0xbcddd54: basic block 1
    // 0xbcddd2c  mov rcx,[0x1233E1A8]
    // 0xbcddd33  mov rax,[rcx]
    // 0xbcddd36  mov rax,[rax+8]
    // 0xbcddd3a  mov edx,0x3D0
    // 0xbcddd3f  call qword ptr [0xF99FFA0]
    // 0xbcddd45  mov r15,rax
    // 0xbcddd48  mov r13,rax
    // 0xbcddd4b  test rax,rax
    // 0xbcddd4e  je 0xBCDDF98
    // -> if ret@bcddd3f == 0 goto L_0xbcddf98
    // -> if ret@bcddd3f != 0 goto L_0xbcddd54
    {
        void* alloc = native::gameData<void*>(0x1233E1A8);
        void** vto = *reinterpret_cast<void***>(alloc);
        target = vto[1];
        rax = reinterpret_cast<void* (*)(void*, u64)>(target)(alloc, 0x3D0);
    }
    r15 = rax;
    r13 = rax;
    if (rax == nullptr) goto L_0xbcddf98;

    // 0xbcddd54..0xbcddd83: basic block 2
    // 0xbcddd54  mov rax,0x100000001
    // 0xbcddd5e  mov [r13+8],rax
    // 0xbcddd62  lea rax,[0xF0E2260]
    // 0xbcddd69  mov [rbp-8],r13
    // 0xbcddd6d  mov [r13],rax
    // 0xbcddd71  add r15,0x10
    // 0xbcddd75  mov rax,[rsi+0x10]
    // 0xbcddd79  cmp qword ptr [rsi+0x18],0x10
    // 0xbcddd7e  mov rcx,rsi
    // 0xbcddd81  jb short 0xBCDDD86
    // -> if *(a1+0x18) <u 0x10 goto L_0xbcddd86
    // -> if *(a1+0x18) >=u 0x10 goto L_0xbcddd83
L_0xbcddd54:;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r13) + 0x08) = 0x100000001ull;
    rax = reinterpret_cast<void*>(native::imageBase() + 0xF0E2260u);
    ctrl = r13;
    *reinterpret_cast<void**>(r13) = rax;
    r15 = reinterpret_cast<u8*>(r15) + 0x10;
    rax = reinterpret_cast<void*>(a1->f10);
    base = a1_;
    if (a1->f18 >= 0x10) goto L_0xbcddd83;

    // 0xbcddd83..0xbcddd86: basic block 3
    // 0xbcddd83  mov rcx,[rsi]
    // -> if fallthrough goto L_0xbcddd86
L_0xbcddd83:;
    base = a1->f0;

    // 0xbcddd86..0xbcdddbd: basic block 4
    // 0xbcddd86  mov [rbp-0x28],rcx
    // 0xbcddd8a  mov [rbp-0x20],rax
    // 0xbcddd8e  lea r8,[rbp-0x28]
    // 0xbcddd92  mov rcx,r15
    // 0xbcddd95  mov rdx,r14
    // 0xbcddd98  mov r9,rbx
    // 0xbcddd9b  call 0xBC03E70
    // 0xbcddda0  nop
    // 0xbcddda1  mov [rbp-0x18],r15
    // 0xbcddda5  mov rax,[rbp-8]
    // 0xbcddda9  mov [rbp-0x10],rax
    // 0xbcdddad  mov rdx,[r12+0x10]
    // 0xbcdddb2  cmp rdx,[r12+0x18]
    // 0xbcdddb7  jne 0xBCDDE60
    // -> if *(a0+0x10) != *(a0+0x18) goto L_0xbcdde60
    // -> if *(a0+0x10) == *(a0+0x18) goto L_0xbcdddbd
    *reinterpret_cast<void**>(pair) = base;
    *reinterpret_cast<void**>(pair + 0x08) = rax;
    sub_bc03e70(r15, p330, pair, p20);
    ins[0] = r15;
    ins[1] = ctrl;
    rdx = a0->f10;
    if (rdx != a0->f18) goto L_0xbcdde60;

    // 0xbcdddbd..0xbcdddcf: basic block 5
    // 0xbcdddbd  lea r8,[rbp-0x18]
    // 0xbcdddc1  mov rcx,rdi
    // 0xbcdddc4  call 0x2679A0
    // 0xbcdddc9  nop
    // 0xbcdddca  jmp 0xBCDDF53
    // -> if jmp goto L_0xbcddf53
    sub_2679a0(p8, rdx, ins);
    goto L_0xbcddf53;

    // 0xbcdddcf..0xbcdddf7: basic block 6
    // 0xbcdddcf  mov rcx,[0x1233E1A8]
    // 0xbcdddd6  mov rax,[rcx]
    // 0xbcdddd9  mov rax,[rax+8]
    // 0xbcddddd  mov edx,0x3B8
    // 0xbcddde2  call qword ptr [0xF99FFA0]
    // 0xbcddde8  mov r15,rax
    // 0xbcdddeb  mov r13,rax
    // 0xbcdddee  test rax,rax
    // 0xbcdddf1  je 0xBCDDFA7
    // -> if ret@bcddde2 == 0 goto L_0xbcddfa7
    // -> if ret@bcddde2 != 0 goto L_0xbcdddf7
L_0xbcdddcf:;
    {
        void* alloc = native::gameData<void*>(0x1233E1A8);
        void** vto = *reinterpret_cast<void***>(alloc);
        target = vto[1];
        rax = reinterpret_cast<void* (*)(void*, u64)>(target)(alloc, 0x3B8);
    }
    r15 = rax;
    r13 = rax;
    if (rax == nullptr) goto L_0xbcddfa7;

    // 0xbcdddf7..0xbcdde26: basic block 7
    // 0xbcdddf7  mov rax,0x100000001
    // 0xbcdde01  mov [r13+8],rax
    // 0xbcdde05  lea rax,[0xF221610]
    // 0xbcdde0c  mov [rbp-8],r13
    // 0xbcdde10  mov [r13],rax
    // 0xbcdde14  add r15,0x10
    // 0xbcdde18  mov rax,[rsi+0x10]
    // 0xbcdde1c  cmp qword ptr [rsi+0x18],0x10
    // 0xbcdde21  mov rcx,rsi
    // 0xbcdde24  jb short 0xBCDDE29
    // -> if *(a1+0x18) <u 0x10 goto L_0xbcdde29
    // -> if *(a1+0x18) >=u 0x10 goto L_0xbcdde26
L_0xbcdddf7:;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r13) + 0x08) = 0x100000001ull;
    rax = reinterpret_cast<void*>(native::imageBase() + 0xF221610u);
    ctrl = r13;
    *reinterpret_cast<void**>(r13) = rax;
    r15 = reinterpret_cast<u8*>(r15) + 0x10;
    rax = reinterpret_cast<void*>(a1->f10);
    base = a1_;
    if (a1->f18 >= 0x10) goto L_0xbcdde26;

    // 0xbcdde26..0xbcdde29: basic block 8
    // 0xbcdde26  mov rcx,[rsi]
    // -> if fallthrough goto L_0xbcdde29
L_0xbcdde26:;
    base = a1->f0;

    // 0xbcdde29..0xbcdde60: basic block 9
    // 0xbcdde29  mov [rbp-0x28],rcx
    // 0xbcdde2d  mov [rbp-0x20],rax
    // 0xbcdde31  lea r8,[rbp-0x28]
    // 0xbcdde35  mov rcx,r15
    // 0xbcdde38  mov rdx,r14
    // 0xbcdde3b  mov r9,rbx
    // 0xbcdde3e  call 0xBC04620
    // 0xbcdde43  nop
    // 0xbcdde44  mov [rbp-0x18],r15
    // 0xbcdde48  mov rax,[rbp-8]
    // 0xbcdde4c  mov [rbp-0x10],rax
    // 0xbcdde50  mov rdx,[r12+0x10]
    // 0xbcdde55  cmp rdx,[r12+0x18]
    // 0xbcdde5a  je 0xBCDDF46
    // -> if *(a0+0x10) == *(a0+0x18) goto L_0xbcddf46
    // -> if *(a0+0x10) != *(a0+0x18) goto L_0xbcdde60
    *reinterpret_cast<void**>(pair) = base;
    *reinterpret_cast<void**>(pair + 0x08) = rax;
    sub_bc04620(r15, p330, pair, p20);
    ins[0] = r15;
    ins[1] = ctrl;
    rdx = a0->f10;
    if (rdx == a0->f18) goto L_0xbcddf46;

    // 0xbcdde60..0xbcdde6d: basic block 10
    // 0xbcdde60  mov [rdx],r15
    // 0xbcdde63  mov [rdx+8],rax
    // 0xbcdde67  add qword ptr [r12+0x10],0x10
    // -> if fallthrough goto L_0xbcdde6d
L_0xbcdde60:;
    {
        sub_bcddcf0_slot* slot = reinterpret_cast<sub_bcddcf0_slot*>(rdx);
        slot->f0 = r15;
        slot->f8 = ctrl;
    }
    a0->f10 = reinterpret_cast<u8*>(a0->f10) + 0x10;

    // 0xbcdde6d..0xbcddead: basic block 11
    // 0xbcdde6d  mov byte ptr [r12+0x60],1
    // 0xbcdde73  mov rax,[r12+0x10]
    // 0xbcdde78  mov rax,[rax-0x10]
    // 0xbcdde7c  mov [r12+0x58],rax
    // 0xbcdde81  lea rdx,[rsi+0x3A0]
    // 0xbcdde88  mov rcx,r12
    // 0xbcdde8b  mov [rbp-8],r12
    // 0xbcdde8f  call 0x568C420
    // 0xbcdde94  nop
    // 0xbcdde95  lea r15,[rsi+0x370]
    // 0xbcdde9c  mov rax,[rbp-8]
    // 0xbcddea0  mov r14,[rax+0x58]
    // 0xbcddea4  lea rax,[r14+8]
    // 0xbcddea8  cmp rax,r15
    // 0xbcddeab  je short 0xBCDDF0C
    // -> if ? == a1+0x370 goto L_0xbcddf0c
    // -> if ? != a1+0x370 goto L_0xbcddead
L_0xbcdde6d:;
    a0->f60 = 1;
    {
        u8* end = reinterpret_cast<u8*>(a0->f10);
        a0->f58 = *reinterpret_cast<void**>(end - 0x10);
    }
    ctrl = a0_;
    sub_568c420(a0_, p3a0);
    r15 = reinterpret_cast<u8*>(a1_) + 0x370;
    rax = ctrl;
    str = a0->f58;
    if (reinterpret_cast<u8*>(str) + 0x08 == r15) goto L_0xbcddf0c;

    // 0xbcddead..0xbcddebe: basic block 12
    // 0xbcddead  mov rdi,[rsi+0x388]
    // 0xbcddeb4  cmp qword ptr [rsi+0x390],0x10
    // 0xbcddebc  jb short 0xBCDDEC7
    // -> if *(a1+0x390) <u 0x10 goto L_0xbcddec7
    // -> if *(a1+0x390) >=u 0x10 goto L_0xbcddebe
    len = a1->f388;
    if (a1->f390 < 0x10) goto L_0xbcddec7;

    // 0xbcddebe..0xbcddec7: basic block 13
    // 0xbcddebe  mov rsi,[rsi+0x378]
    // 0xbcddec5  jmp short 0xBCDDECE
    // -> if jmp goto L_0xbcddece
    src = reinterpret_cast<void*>(a1->f378);
    goto L_0xbcddece;

    // 0xbcddec7..0xbcddece: basic block 14
    // 0xbcddec7  add rsi,0x378
    // -> if fallthrough goto L_0xbcddece
L_0xbcddec7:;
    src = reinterpret_cast<u8*>(a1_) + 0x378;

    // 0xbcddece..0xbcddedb: basic block 15
    // 0xbcddece  lea rbx,[r14+0x10]
    // 0xbcdded2  mov rax,[r14+0x28]
    // 0xbcdded6  cmp rdi,rax
    // 0xbcdded9  jbe short 0xBCDDEEC
    // -> if *(a1+0x388) <=u ? goto L_0xbcddeec
    // -> if *(a1+0x388) >u ? goto L_0xbcddedb
L_0xbcddece:;
    dst = reinterpret_cast<u8*>(str) + 0x10;
    cap = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(str) + 0x28);
    if (len > cap) goto L_0xbcddedb;

    // 0xbcddedb..0xbcddeec: basic block 16
    // 0xbcddedb  mov rcx,rbx
    // 0xbcddede  mov rdx,rdi
    // 0xbcddee1  mov r9,rsi
    // 0xbcddee4  call 0x9D6D0
    // 0xbcddee9  nop
    // 0xbcddeea  jmp short 0xBCDDF0C
    // -> if jmp goto L_0xbcddf0c
L_0xbcddedb:;
    // r8 is not established by the listing for this STL helper; the destination base
    // already in rcx is forwarded unchanged.
    sub_9d6d0(dst, len, dst, src);
    goto L_0xbcddf0c;

    // 0xbcddeec..0xbcddef2: basic block 17
    // 0xbcddeec  cmp rax,0x10
    // 0xbcddef0  jb short 0xBCDDEF6
    // -> if ? <u 0x10 goto L_0xbcddef6
    // -> if ? >=u 0x10 goto L_0xbcddef2
    if (cap >= 0x10) goto L_0xbcddef2;

    // 0xbcddef2..0xbcddef6: basic block 18
    // 0xbcddef2  mov rbx,[r14+0x10]
    // -> if fallthrough goto L_0xbcddef6
L_0xbcddef2:;
    dst = *reinterpret_cast<u8**>(reinterpret_cast<u8*>(str) + 0x10);

    // 0xbcddef6..0xbcddf0c: basic block 19
    // 0xbcddef6  mov [r14+0x20],rdi
    // 0xbcddefa  mov rcx,rbx
    // 0xbcddefd  mov rdx,rsi
    // 0xbcddf00  mov r8,rdi
    // 0xbcddf03  call 0xEEC6DE0
    // 0xbcddf08  mov byte ptr [rbx+rdi],0
    // -> if fallthrough goto L_0xbcddf0c
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(str) + 0x20) = len;
    sub_eec6de0(dst, src, len);
    dst[len] = 0;

    // 0xbcddf0c..0xbcddf25: basic block 20
    // 0xbcddf0c  mov rax,[r15]
    // 0xbcddf0f  mov [r14+8],rax
    // 0xbcddf13  mov qword ptr [r14+0x30],0
    // 0xbcddf1b  mov rcx,[rbp-8]
    // 0xbcddf1f  cmp byte ptr [rcx+0x60],0
    // 0xbcddf23  je short 0xBCDDF2B
    // -> if ? == 0x0 goto L_0xbcddf2b
    // -> if ? != 0x0 goto L_0xbcddf25
L_0xbcddf0c:;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(str) + 0x08) = *reinterpret_cast<u64*>(r15);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(str) + 0x30) = 0;
    ctrl = a0_;
    if (a0->f60 == 0) goto L_0xbcddf2b;

    // 0xbcddf25..0xbcddf2b: basic block 21
    // 0xbcddf25  mov rax,[rcx+0x58]
    // 0xbcddf29  jmp short 0xBCDDF2D
    // -> if jmp goto L_0xbcddf2d
    rax = a0->f58;

    // 0xbcddf2b..0xbcddf2d: basic block 22
    // 0xbcddf2b  xor eax,eax
    // -> if fallthrough goto L_0xbcddf2d
L_0xbcddf2b:;
    rax = nullptr;

    // 0xbcddf2d..0xbcddf46: basic block 23
    // 0xbcddf2d  mov qword ptr [rcx+0x58],0
    // 0xbcddf35  add rsp,0x58
    // 0xbcddf39  pop rbx
    // 0xbcddf3a  pop rdi
    // 0xbcddf3b  pop rsi
    // 0xbcddf3c  pop r12
    // 0xbcddf3e  pop r13
    // 0xbcddf40  pop r14
    // 0xbcddf42  pop r15
    // 0xbcddf44  pop rbp
    // 0xbcddf45  ret
    // -> (fall-through / ret / end)
    a0->f58 = nullptr;
    return rax;

    // 0xbcddf46..0xbcddf53: basic block 24
    // 0xbcddf46  lea r8,[rbp-0x18]
    // 0xbcddf4a  mov rcx,rdi
    // 0xbcddf4d  call 0x2679A0
    // 0xbcddf52  nop
    // -> if fallthrough goto L_0xbcddf53
L_0xbcddf46:;
    sub_2679a0(p8, rdx, ins);

    // 0xbcddf53..0xbcddf60: basic block 25
    // 0xbcddf53  mov rdi,[rbp-0x10]
    // 0xbcddf57  test rdi,rdi
    // 0xbcddf5a  je 0xBCDDE6D
    // -> if ? == 0 goto L_0xbcdde6d
    // -> if ? != 0 goto L_0xbcddf60
L_0xbcddf53:;
    if (ins[1] == nullptr) goto L_0xbcdde6d;

    // 0xbcddf60..0xbcddf6a: basic block 26
    // 0xbcddf60  lock dec dword ptr [rdi+8]
    // 0xbcddf64  jne 0xBCDDE6D
    // -> if (Dec ?) != 0 goto L_0xbcdde6d
    // -> if (Dec ?) == 0 goto L_0xbcddf6a
    if (--reinterpret_cast<sub_bcddcf0_ctrl*>(ins[1])->f8 != 0) goto L_0xbcdde6d;

    // 0xbcddf6a..0xbcddf83: basic block 27
    // 0xbcddf6a  mov rax,[rdi]
    // 0xbcddf6d  mov rax,[rax]
    // 0xbcddf70  mov rcx,rdi
    // 0xbcddf73  call qword ptr [0xF99FFA0]
    // 0xbcddf79  lock dec dword ptr [rdi+0xC]
    // 0xbcddf7d  jne 0xBCDDE6D
    // -> if (Dec ?) != 0 goto L_0xbcdde6d
    // -> if (Dec ?) == 0 goto L_0xbcddf83
    {
        sub_bcddcf0_ctrl* c = reinterpret_cast<sub_bcddcf0_ctrl*>(ins[1]);
        void** vto = *reinterpret_cast<void***>(c->f0);
        target = vto[0];
        reinterpret_cast<void (*)(void*)>(target)(c);
    }
    if (--reinterpret_cast<sub_bcddcf0_ctrl*>(ins[1])->fc != 0) goto L_0xbcdde6d;

    // 0xbcddf83..0xbcddf98: basic block 28
    // 0xbcddf83  mov rax,[rdi]
    // 0xbcddf86  mov rax,[rax+8]
    // 0xbcddf8a  mov rcx,rdi
    // 0xbcddf8d  call qword ptr [0xF99FFA0]
    // 0xbcddf93  jmp 0xBCDDE6D
    // -> if jmp goto L_0xbcdde6d
    {
        sub_bcddcf0_ctrl* c = reinterpret_cast<sub_bcddcf0_ctrl*>(ins[1]);
        void** vto = *reinterpret_cast<void***>(c->f0);
        target = vto[1];
        reinterpret_cast<void (*)(void*)>(target)(c);
    }
    goto L_0xbcdde6d;

    // 0xbcddf98..0xbcddfa7: basic block 29
    // 0xbcddf98  mov ecx,0x3D0
    // 0xbcddf9d  call 0x9BC830
    // 0xbcddfa2  jmp 0xBCDDD54
    // -> if jmp goto L_0xbcddd54
L_0xbcddf98:;
    sub_9bc830(0x3D0);
    goto L_0xbcddd54;

    // 0xbcddfa7..0xbcddfb6: basic block 30
    // 0xbcddfa7  mov ecx,0x3B8
    // 0xbcddfac  call 0x9BC830
    // 0xbcddfb1  jmp 0xBCDDDF7
    // -> if jmp goto L_0xbcdddf7
L_0xbcddfa7:;
    sub_9bc830(0x3B8);
    goto L_0xbcdddf7;
}

} // namespace native::helpers
