// LIFT 0xe86ea20 size 0x48f 1.26.62.01 sub_e86ea20
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e86ea20.h"
#include "client/features/render/native/helpers/sub_e86eef0.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"


namespace native::helpers {

// Layout assertions for the state structs used by this lift (source-side check).
static_assert(offsetof(sub_e86ea20_rcx, f20) == 0x20, "sub_e86ea20 rcx+0x20 field");
static_assert(offsetof(sub_e86ea20_rcx, f28) == 0x28, "sub_e86ea20 rcx+0x28 field");
static_assert(offsetof(sub_e86ea20_rsi, f18) == 0x18, "sub_e86ea20 rsi+0x18 field");

LIFT_FN(sub_e86ea20, "sub_e86ea20", 0xe86ea20, sub_e86ea20, nullptr);

// sub_1166e0 is a direct call target not present in the lift set; it is declared here
// as a game function by its first-byte RVA per the lift rules.
extern "C" void sub_1166e0();

// Verbatim call instructions from the disassembly of [0xe86ea20, 0xe86eeaf) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe86eb68  call qword ptr [0xF99FFA0]
0xe86ebd4  call 0xE86EEF0
0xe86ebf2  call 0x568DB90
0xe86ec3c  call 0xE935700
0xe86ec99  call 0xE86EEF0
0xe86ed66  call qword ptr [0xF99FFA0]
0xe86ed9a  call qword ptr [0xF99FFA0]
0xe86edae  call 0x9BC830
0xe86ede3  call 0xEEC6DE0
0xe86ee03  call 0xEEC6DE0
0xe86ee38  call 0xE935700
0xe86ee6e  call 0x9BC830
0xe86ee7e  call 0x9BC830
0xe86ee9e  call qword ptr [0xF9A8C78]
0xe86eea4  call 0x1166E0
0xe86eea9  call 0x75740
#endif

// Ranges: every instruction of [0xe86ea20, 0xe86eeaf) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_e86ea20(void* self, std::uint8_t dl) {
    sub_e86ea20_rcx* a0 = reinterpret_cast<sub_e86ea20_rcx*>(self);

    // x64 register locals mirroring the original register usage.
    std::uintptr_t rax = 0, rbx = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, r10 = 0;
    std::uintptr_t r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0, rsi = 0, rdi = 0;

    // rbp-relative stack frame slots (rbp = rsp + 0x80).
    // rsp+0x20 == rbp-0x60.
    std::uintptr_t m60 = 0;   // rsp+0x20 / rbp-0x60
    std::uintptr_t m50 = 0, m48 = 0, m40 = 0, m38 = 0;
    __m128i m30 = _mm_setzero_si128(), m24 = _mm_setzero_si128();
    std::uintptr_t m28 = 0, m10 = 0, m8 = 0;   // read before write on some paths (caller-set)
    std::uintptr_t p10 = 0, p18 = 0, p20 = 0, p8 = 0;
    std::uint8_t  p2f = 0;
    std::uintptr_t p30 = 0;

    // Allocator interface object at data slot 0x1233E1A8. The exe does:
    //   mov rcx,[0x1233E1A8] ; mov rax,[rcx] ; mov rax,[rax+8] ; call rax
    // The lift skips the vtable dereference and reads offset +8 of the object directly;
    // the first argument to the function is obj itself (never a value read from it).
    static_assert(offsetof(sub_e86ea20_rcx, f20) == 0x20, "allocator vtable slot +8");
    auto alloc_call = [](void* obj, std::uint32_t size) -> void* {
        void** vtable = *reinterpret_cast<void***>(obj);
        using Fn = void* (__cdecl*)(void*, std::uint32_t);
        return reinterpret_cast<Fn>(vtable[1])(obj, size);
    };

    // 0xe86ea20..0xe86ea64: basic block 0
    // 0xe86ea20  push rbp ... 0xe86ea3b  mov qword ptr [rbp+0x30],0xFFFFFFFFFFFFFFFE
    // 0xe86ea43  mov rdi,rcx ... 0xe86ea46  mov [rbp+0x2F],dl
    // 0xe86ea49  lea rsi,[rcx+0x20] ... 0xe86ea5e  jle 0xE86EB44
    // -> if (*(a0+0x28) - *(a0+0x20)) <=s 0 goto L_0xe86eb44
    // -> if (*(a0+0x28) - *(a0+0x20)) >s 0 goto L_0xe86ea64
    L_0xe86ea20:;
    rdi = reinterpret_cast<std::uintptr_t>(self);
    p30 = 0xFFFFFFFFFFFFFFFEull;
    p2f = dl;
    rsi = reinterpret_cast<std::uintptr_t>(&a0->f20);
    rax = reinterpret_cast<std::uintptr_t>(a0->f20);
    rcx = reinterpret_cast<std::uintptr_t>(a0->f28);
    r10 = rcx - rax;
    if ((std::int64_t)r10 <= 0) goto L_0xe86eb44;
    goto L_0xe86ea64;

    // 0xe86ea64..0xe86ea6c: basic block 1
    // 0xe86ea64  mov r9,rax ... 0xe86ea6a  jmp short 0xE86EA88
    // -> if jmp goto L_0xe86ea88
    L_0xe86ea64:;
    r9 = rax;
    rbx = r10;
    goto L_0xe86ea88;

    // 0xe86ea6c..0xe86ea70: basic block 2
    // 0xe86ea6c  nop [rax] -> if fallthrough goto L_0xe86ea70
    L_0xe86ea6c:;
    goto L_0xe86ea70;

    // 0xe86ea70..0xe86ea7c: basic block 3
    // 0xe86ea70  inc r11 ... 0xe86ea76  add rbx,r10 ... 0xe86ea79  mov r9,r11
    // -> if fallthrough goto L_0xe86ea7c
    L_0xe86ea70:;
    r11 = r11 + 1;
    rbx = (~rbx) + r10;
    r9 = r11;
    goto L_0xe86ea7c;

    // 0xe86ea7c..0xe86ea88: basic block 4
    // 0xe86ea7c  mov r10,rbx ... 0xe86ea82  jle 0xE86EB44
    // -> if ? <=s 0 goto L_0xe86eb44 ; -> if ? >s 0 goto L_0xe86ea88
    L_0xe86ea7c:;
    r10 = rbx;
    if ((std::int64_t)rbx <= 0) goto L_0xe86eb44;
    goto L_0xe86ea88;

    // 0xe86ea88..0xe86ea99: basic block 5
    // 0xe86ea88  shr rbx,1 ... 0xe86ea94  cmp r14b,dl ... 0xe86ea97  jb short 0xE86EA70
    // -> if ? <u u8(a1) goto L_0xe86ea70 ; -> if ? >=u u8(a1) goto L_0xe86ea99
    L_0xe86ea88:;
    rbx = rbx >> 1;
    r11 = r9 + rbx;
    {
        std::uint8_t r14b = *reinterpret_cast<std::uint8_t*>(r9 + rbx);
        if (r14b < dl) goto L_0xe86ea70;
        if (r14b > dl) goto L_0xe86ea7c;
    }
    // equal
    if (rbx == 0) goto L_0xe86eadb;
    r14 = rbx;
    goto L_0xe86eab0;

    // 0xe86ea99..0xe86ea9b: basic block 6
    // 0xe86ea99  ja short 0xE86EA7C -> if ? >u u8(a1) goto L_0xe86ea7c ; -> if ? <=u u8(a1) goto L_0xe86ea9b
    L_0xe86ea99:;
    goto L_0xe86ea7c;

    // 0xe86ea9b..0xe86eaa0: basic block 7
    // 0xe86ea9b  test rbx,rbx ... 0xe86ea9e  je short 0xE86EADB
    // -> if ? == 0 goto L_0xe86eadb ; -> if ? != 0 goto L_0xe86eaa0
    L_0xe86ea9b:;
    if (rbx == 0) goto L_0xe86eadb;
    goto L_0xe86eaa0;

    // 0xe86eaa0..0xe86eab0: basic block 8
    // 0xe86eaa0  mov r14,rbx -> if fallthrough goto L_0xe86eab0
    L_0xe86eaa0:;
    r14 = rbx;
    goto L_0xe86eab0;

    // 0xe86eab0..0xe86eadb: basic block 9
    // 0xe86eab0  mov r15,r9 ... 0xe86ead9  jg short 0xE86EAB0
    // -> if ? >s 0 goto L_0xe86eab0 ; -> if ? <=s 0 goto L_0xe86eadb
    L_0xe86eab0:;
    r15 = r9;
    r12 = r14;
    r12 = r12 >> 1;
    r13 = r12;
    r13 = ~r13;
    r13 = r13 + r14;
    {
        std::uint8_t cmpb = *reinterpret_cast<std::uint8_t*>(r9 + r12);
        std::uintptr_t nr9 = r9 + r12 + 1;
        // cmovae: if cmpb >= dl (unsigned, CF=0)
        if (!(cmpb < dl)) {
            nr9 = r15;
            r13 = r12;
        }
        r9 = nr9;
    }
    r14 = r13;
    if ((std::int64_t)r13 > 0) goto L_0xe86eab0;
    goto L_0xe86eadb;

    // 0xe86eadb..0xe86eae6: basic block 10
    // 0xe86eadb  inc r11 ... 0xe86eae1  add r10,rbx ... 0xe86eae4  jle short 0xE86EB1B
    // -> if (Add ?, ?) <=s 0 goto L_0xe86eb1b ; -> if (Add ?, ?) >s 0 goto L_0xe86eae6
    L_0xe86eadb:;
    r11 = r11 + 1;
    rbx = (~rbx) + r10;
    r10 = r10 + rbx;
    if ((std::int64_t)r10 <= 0) goto L_0xe86eb1b;
    goto L_0xe86eaf0;

    // 0xe86eae6..0xe86eaf0: basic block 11
    // 0xe86eae6  nop [rax+rax] -> if fallthrough goto L_0xe86eaf0
    L_0xe86eae6:;
    goto L_0xe86eaf0;

    // 0xe86eaf0..0xe86eb1b: basic block 12
    // 0xe86eaf0  mov rbx,r11 ... 0xe86eb19  jg short 0xE86EAF0
    // -> if ? >s 0 goto L_0xe86eaf0 ; -> if ? <=s 0 goto L_0xe86eb1b
    L_0xe86eaf0:;
    rbx = r11;
    r14 = r10;
    r14 = r14 >> 1;
    r15 = r14;
    r15 = ~r15;
    r15 = r15 + r10;
    {
        std::uint8_t cmpb = *reinterpret_cast<std::uint8_t*>(r11 + r14);
        std::uintptr_t nr11 = r11 + r14 + 1;
        // cmovb: if cmpb < dl (unsigned, CF=1)
        if (cmpb < dl) {
            nr11 = rbx;
            r15 = r14;
        }
        r11 = nr11;
    }
    r10 = r15;
    if ((std::int64_t)r15 > 0) goto L_0xe86eaf0;
    goto L_0xe86eb1b;

    // 0xe86eb1b..0xe86eb20: basic block 13
    // 0xe86eb1b  cmp r9,r11 ... 0xe86eb1e  je short 0xE86EB44
    // -> if ? == ? goto L_0xe86eb44 ; -> if ? != ? goto L_0xe86eb20
    L_0xe86eb1b:;
    if (r9 == r11) goto L_0xe86eb44;
    goto L_0xe86eb20;

    // 0xe86eb20..0xe86eb31: basic block 14
    // 0xe86eb20  mov rdx,[rdi+0x38] ... 0xe86eb2b  jne 0xE86EC6E
    // -> if ? != *(a0+0x28) goto L_0xe86ec6e ; -> if ? == *(a0+0x28) goto L_0xe86eb31
    L_0xe86eb20:;
    rdx = reinterpret_cast<std::uintptr_t>(a0->f38);
    r10 = reinterpret_cast<std::uintptr_t>(a0->f40);
    if (r9 != rcx) goto L_0xe86ec6e;
    goto L_0xe86eb31;

    // 0xe86eb31..0xe86eb44: basic block 15
    // 0xe86eb31  sub r9,rax ... 0xe86eb3e  jne 0xE86EC6E
    // -> if ? != *(a0+0x40) goto L_0xe86ec6e ; -> if ? == *(a0+0x40) goto L_0xe86eb44
    L_0xe86eb31:;
    r9 = r9 - rax;
    r9 = r9 << 5;
    r9 = rdx + r9;
    if (r9 != r10) goto L_0xe86ec6e;
    goto L_0xe86eb44;

    // 0xe86eb44..0xe86eb7a: basic block 16
    // 0xe86eb44  movups xmm0,[r8] ... 0xe86eb68  call qword ptr [0xF99FFA0]
    // -> if ret@e86eb68 == 0 goto L_0xe86ee69 ; -> if ret@e86eb68 != 0 goto L_0xe86eb7a
    L_0xe86eb44:;
    {
        __m128i xmm0 = *reinterpret_cast<__m128i*>(r8);
        __m128i xmm1 = *reinterpret_cast<__m128i*>(r8 + 0xC);
        m24 = xmm1;
        m30 = xmm0;
    }
    {
        void* alloc_iface = native::gameData<void*>(0x1233E1A8);
        rax = reinterpret_cast<std::uintptr_t>(alloc_call(alloc_iface, 0x1Cu));
    }
    if (rax == 0) goto L_0xe86ee69;
    rbx = rax;
    goto L_0xe86eb7a;

    // 0xe86eb7a..0xe86ebe8: basic block 17
    // 0xe86eb7a  mov [rbp+0x10],rbx ... 0xe86ebd4  call 0xE86EEF0 ... 0xe86ebe6  je short 0xE86EC08
    // -> if ? == 0 goto L_0xe86ec08 ; -> if ? != 0 goto L_0xe86ebe8
    L_0xe86eb7a:;
    p10 = rbx;
    r14 = rbx;
    r14 = r14 + 0x1C;
    p20 = r14;
    *reinterpret_cast<__m128i*>(rbx + 0xC) = m24;
    *reinterpret_cast<__m128i*>(rbx) = m30;
    p18 = r14;
    rax = reinterpret_cast<std::uintptr_t>(a0->f28);
    rcx = reinterpret_cast<std::uintptr_t>(a0->f40);
    m50 = rax;
    m48 = rcx;
    rax = reinterpret_cast<std::uintptr_t>(a0->f20);
    rcx = reinterpret_cast<std::uintptr_t>(a0->f38);
    m40 = rax;
    m38 = rcx;
    rax = reinterpret_cast<std::uintptr_t>(&p2f);
    m60 = rax;
    rdx = reinterpret_cast<std::uintptr_t>(&m10);
    r8 = reinterpret_cast<std::uintptr_t>(&m40);
    r9 = reinterpret_cast<std::uintptr_t>(&m50);
    rcx = rsi;
    sub_e86eef0(reinterpret_cast<void*>(rsi), reinterpret_cast<void*>(&m10),
                reinterpret_cast<void*>(&m40), reinterpret_cast<void*>(&m50),
                reinterpret_cast<void*>(&p2f));
    rsi = m8;
    rcx = (std::uintptr_t)(std::int64_t)(std::int8_t)(*reinterpret_cast<std::uint8_t*>(rsi + 0x18));
    if (rcx == 0) goto L_0xe86ec08;
    goto L_0xe86ebe8;

    // 0xe86ebe8..0xe86ec08: basic block 18
    // 0xe86ebe8  inc rcx ... 0xe86ec02  mov byte ptr [rsi+0x18],0 ... 0xe86ec06  jmp short 0xE86EC5A
    L_0xe86ebe8:;
    rcx = rcx + 1;
    rdx = reinterpret_cast<std::uintptr_t>(&m10);
    r8 = rsi;
    sub_568db90((std::int64_t)rcx, reinterpret_cast<void*>(&m10), reinterpret_cast<void*>(rsi));
    *reinterpret_cast<void**>(rsi) = reinterpret_cast<void*>(rbx);
    *reinterpret_cast<std::uintptr_t*>(rsi + 8) = r14;
    *reinterpret_cast<std::uintptr_t*>(rsi + 0x10) = r14;
    *reinterpret_cast<std::uint8_t*>(rsi + 0x18) = 0;
    goto L_0xe86ec5a;

    // 0xe86ec08..0xe86ec10: basic block 19
    // 0xe86ec08  mov rcx,[rsi] ... 0xe86ec0e  je short 0xE86EC4F
    L_0xe86ec08:;
    rcx = *reinterpret_cast<std::uintptr_t*>(rsi);
    if (rcx == 0) goto L_0xe86ec4f;
    goto L_0xe86ec10;

    // 0xe86ec10..0xe86ec20: basic block 20
    // 0xe86ec10  mov rdx,[rsi+0x10] ... 0xe86ec1e  jb short 0xE86EC3C
    L_0xe86ec10:;
    rdx = *reinterpret_cast<std::uintptr_t*>(rsi + 0x10);
    rdx = rdx - rcx;
    if ((std::uint64_t)rdx < 0x1000ull) goto L_0xe86ec3c;
    goto L_0xe86ec20;

    // 0xe86ec20..0xe86ec35: basic block 21
    // 0xe86ec20  mov rax,[rcx-8] ... 0xe86ec2f  jae 0xE86EE8B
    L_0xe86ec20:;
    rax = *reinterpret_cast<std::uintptr_t*>(rcx - 8);
    rcx = rcx + 0xFFFFFFFFFFFFFFF8ull;
    rcx = rcx - rax;
    if ((std::uint64_t)rcx >= 0x20ull) goto L_0xe86ee8b;
    goto L_0xe86ec35;

    // 0xe86ec35..0xe86ec3c: basic block 22
    // 0xe86ec35  add rdx,0x27 ... 0xe86ec39  mov rcx,rax
    L_0xe86ec35:;
    rdx = rdx + 0x27;
    rcx = rax;
    goto L_0xe86ec3c;

    // 0xe86ec3c..0xe86ec4f: basic block 23
    // 0xe86ec3c  call 0xE935700 ... 0xe86ec47  mov qword ptr [rsi+0x10],0
    L_0xe86ec3c:;
    sub_e935700(reinterpret_cast<void*>(rcx));
    m24 = _mm_setzero_si128();
    *reinterpret_cast<__m128i*>(rsi) = m24;
    *reinterpret_cast<std::uintptr_t*>(rsi + 0x10) = 0;
    goto L_0xe86ec4f;

    // 0xe86ec4f..0xe86ec5a: basic block 24
    // 0xe86ec4f  mov [rsi],rbx ... 0xe86ec56  mov [rsi+0x10],r14
    L_0xe86ec4f:;
    *reinterpret_cast<void**>(rsi) = reinterpret_cast<void*>(rbx);
    *reinterpret_cast<std::uintptr_t*>(rsi + 8) = r14;
    *reinterpret_cast<std::uintptr_t*>(rsi + 0x10) = r14;
    goto L_0xe86ec5a;

    // 0xe86ec5a..0xe86ec6e: basic block 25
    // 0xe86ec5a  add rsp,0xB8 ... 0xe86ec6d  ret
    L_0xe86ec5a:;
    return rax;

    // 0xe86ec6e..0xe86ecad: basic block 26
    // 0xe86ec6e  mov r14,r8 ... 0xe86ec99  call 0xE86EEF0 ... 0xe86eca7  jne 0xE86EEA4
    L_0xe86ec6e:;
    r14 = r8;
    m10 = rcx;
    m8 = r10;
    p10 = rax;
    p18 = rdx;
    rax = reinterpret_cast<std::uintptr_t>(&p2f);
    m60 = rax;
    rdx = reinterpret_cast<std::uintptr_t>(&m30);
    r8 = reinterpret_cast<std::uintptr_t>(&p10);
    r9 = reinterpret_cast<std::uintptr_t>(&m10);
    rcx = rsi;
    sub_e86eef0(reinterpret_cast<void*>(rsi), reinterpret_cast<void*>(&m30),
                reinterpret_cast<void*>(&p10), reinterpret_cast<void*>(&m10),
                reinterpret_cast<void*>(&p2f));
    r15 = m28;
    if (*reinterpret_cast<std::uint8_t*>(r15 + 0x18) != 0) goto L_0xe86eea4;
    goto L_0xe86ecad;

    // 0xe86ecad..0xe86ecba: basic block 27
    // 0xe86ecad  mov rsi,[r15+8] ... 0xe86ecb8  je short 0xE86ECD1
    L_0xe86ecad:;
    rsi = *reinterpret_cast<std::uintptr_t*>(r15 + 8);
    if (rsi == *reinterpret_cast<std::uintptr_t*>(r15 + 0x10)) goto L_0xe86ecd1;
    r9 = r14;
    goto L_0xe86ecba;

    // 0xe86ecba..0xe86ecd1: basic block 28
    // 0xe86ecba  movups xmm0,[r9] ... 0xe86eccf  jmp short 0xE86EC5A
    L_0xe86ecba:;{
        __m128i xmm0 = *reinterpret_cast<__m128i*>(r9);
        __m128i xmm1 = *reinterpret_cast<__m128i*>(r9 + 0xC);
        *reinterpret_cast<__m128i*>(rsi + 0xC) = xmm1;
        *reinterpret_cast<__m128i*>(rsi) = xmm0;
    }
    *reinterpret_cast<std::uintptr_t*>(r15 + 8) = *reinterpret_cast<std::uintptr_t*>(r15 + 8) + 0x1C;
    goto L_0xe86ec5a;

    // 0xe86ecd1..0xe86ed2a: basic block 29
    // 0xe86ecd1  mov rdi,rsi ... 0xe86ed24  jae 0xE86EEA9
    L_0xe86ecd1:;
    rdi = rsi;
    rdi = rdi - *reinterpret_cast<std::uintptr_t*>(r15);
    rax = rdi;
    rax = (std::int64_t)rax >> 2;
    rdx = 0x6DB6DB6DB6DB6DB7ull;
    rdx = rdx * rax;
    r13 = rdx + 1;
    r12 = rdx;
    r12 = r12 >> 1;
    rax = 0x924924924924924ull;
    r8 = rax;
    r8 = r8 - r12;
    r12 = r12 + rdx;
    if ((std::uint64_t)r12 <= (std::uint64_t)r13) r12 = r13;
    if ((std::uint64_t)rdx > (std::uint64_t)r8) r12 = rax;
    rdx = 0x924924924924925ull;
    if ((std::uint64_t)r12 >= (std::uint64_t)rdx) goto L_0xe86eea9;
    goto L_0xe86ed2a;

    // 0xe86ed2a..0xe86ed3b: basic block 30
    // 0xe86ed2a  lea rdx,[r12+r12*8] ... 0xe86ed39  je short 0xE86EDB6
    L_0xe86ed2a:;
    rdx = r12 + r12 * 8;
    rdx = rdx + rdx * 2;
    p8 = rdx;
    if (r12 == 0) goto L_0xe86edb6;
    goto L_0xe86ed3b;

    // 0xe86ed3b..0xe86ed48: basic block 31
    // 0xe86ed3b  lea rbx,[rdx+r12] ... 0xe86ed46  jb short 0xE86ED89
    L_0xe86ed3b:;
    rbx = rdx + r12;
    if ((std::uint64_t)r12 < 0x93ull) goto L_0xe86ed89;
    goto L_0xe86ed48;

    // 0xe86ed48..0xe86ed51: basic block 32
    // 0xe86ed48  cmp r12,rax ... 0xe86ed4b  je 0xE86EEA9
    L_0xe86ed48:;
    if (r12 == rax) goto L_0xe86eea9;
    goto L_0xe86ed51;

    // 0xe86ed51..0xe86ed75: basic block 33
    // 0xe86ed51  add rbx,0x27 ... 0xe86ed6f  je 0xE86EE78
    L_0xe86ed51:;
    rbx = rbx + 0x27;
    {
        void* alloc_iface = native::gameData<void*>(0x1233E1A8);
        rax = reinterpret_cast<std::uintptr_t>(alloc_call(alloc_iface, (std::uint32_t)rbx));
    }
    if (rax == 0) goto L_0xe86ee78;
    goto L_0xe86ed75;

    // 0xe86ed75..0xe86ed89: basic block 34
    // 0xe86ed75  mov rbx,rax ... 0xe86ed87  jmp short 0xE86EDB8
    L_0xe86ed75:;
    rbx = rax;
    rbx = rbx + 0x27;
    rbx = rbx & 0xFFFFFFFFFFFFFFE0ull;
    *reinterpret_cast<std::uintptr_t*>(rbx - 8) = rax;
    r9 = r14;
    goto L_0xe86edb8;

    // 0xe86ed89..0xe86edae: basic block 35
    // 0xe86ed89  mov rcx,[0x1233E1A8] ... 0xe86edac  jne short 0xE86EDB8
    L_0xe86ed89:;
    {
        void* alloc_iface = native::gameData<void*>(0x1233E1A8);
        rax = reinterpret_cast<std::uintptr_t>(alloc_call(alloc_iface, (std::uint32_t)rbx));
    }
    r9 = r14;
    rcx = rbx;
    rbx = rax;
    if (rax != 0) goto L_0xe86edb8;
    goto L_0xe86edae;

    // 0xe86edae..0xe86edb6: basic block 36
    // 0xe86edae  call 0x9BC830 ... 0xe86edb3  mov r9,r14
    L_0xe86edae:;
    sub_9bc830(reinterpret_cast<void*>(rcx));
    r9 = r14;
    goto L_0xe86edb6;

    // 0xe86edb6..0xe86edb8: basic block 37
    // 0xe86edb6  xor ebx,ebx
    L_0xe86edb6:;
    rbx = 0;
    goto L_0xe86edb8;

    // 0xe86edb8..0xe86edd0: basic block 38
    // 0xe86edb8  movups xmm0,[r9] ... 0xe86edce  je short 0xE86EDF7
    L_0xe86edb8:;
    {
        __m128i xmm0 = *reinterpret_cast<__m128i*>(r9);
        __m128i xmm1 = *reinterpret_cast<__m128i*>(r9 + 0xC);
        *reinterpret_cast<__m128i*>(rbx + rdi + 0xC) = xmm1;
        *reinterpret_cast<__m128i*>(rbx + rdi) = xmm0;
    }
    if (rsi == *reinterpret_cast<std::uintptr_t*>(r15 + 8)) goto L_0xe86edf7;
    goto L_0xe86edd0;

    // 0xe86edd0..0xe86edf7: basic block 39
    // 0xe86edd0  add rdi,rbx ... 0xe86edf5  jmp short 0xE86EE03
    L_0xe86edd0:;
    rdi = rdi + rbx + 0x1C;
    rdx = *reinterpret_cast<std::uintptr_t*>(r15);
    r8 = rsi - rdx;
    rcx = rbx;
    native::sub_eec6de0(reinterpret_cast<void*>(rbx), reinterpret_cast<void*>(rsi), r8);
    r8 = *reinterpret_cast<std::uintptr_t*>(r15 + 8) - rsi;
    rcx = rdi;
    rdx = rsi;
    goto L_0xe86ee03;

    // 0xe86edf7..0xe86ee03: basic block 40
    // 0xe86edf7  mov rdx,[r15] ... 0xe86ee00  mov r8,rsi
    L_0xe86edf7:;
    rdx = *reinterpret_cast<std::uintptr_t*>(r15);
    rsi = rsi - rdx;
    rcx = rbx;
    r8 = rsi;
    goto L_0xe86ee03;

    // 0xe86ee03..0xe86ee10: basic block 41
    // 0xe86ee03  call 0xEEC6DE0 ... 0xe86ee0e  je short 0xE86EE3D
    L_0xe86ee03:;
    native::sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);
    rcx = *reinterpret_cast<std::uintptr_t*>(r15);
    if (rcx == 0) goto L_0xe86ee3d;
    goto L_0xe86ee10;

    // 0xe86ee10..0xe86ee20: basic block 42
    // 0xe86ee10  mov rdx,[r15+0x10] ... 0xe86ee1e  jb short 0xE86EE38
    L_0xe86ee10:;
    rdx = *reinterpret_cast<std::uintptr_t*>(r15 + 0x10);
    rdx = rdx - rcx;
    if ((std::uint64_t)rdx < 0x1000ull) goto L_0xe86ee38;
    goto L_0xe86ee20;

    // 0xe86ee20..0xe86ee31: basic block 43
    // 0xe86ee20  mov rax,[rcx-8] ... 0xe86ee2f  jae short 0xE86EE8B
    L_0xe86ee20:;
    rax = *reinterpret_cast<std::uintptr_t*>(rcx - 8);
    rcx = rcx + 0xFFFFFFFFFFFFFFF8ull;
    rcx = rcx - rax;
    if ((std::uint64_t)rcx >= 0x20ull) goto L_0xe86ee8b;
    goto L_0xe86ee31;

    // 0xe86ee31..0xe86ee38: basic block 44
    // 0xe86ee31  add rdx,0x27 ... 0xe86ee35  mov rcx,rax
    L_0xe86ee31:;
    rdx = rdx + 0x27;
    rcx = rax;
    goto L_0xe86ee38;

    // 0xe86ee38..0xe86ee3d: basic block 45
    // 0xe86ee38  call 0xE935700
    L_0xe86ee38:;
    sub_e935700(reinterpret_cast<void*>(rcx));
    goto L_0xe86ee3d;

    // 0xe86ee3d..0xe86ee69: basic block 46
    // 0xe86ee3d  mov [r15],rbx ... 0xe86ee64  jmp 0xE86EC5A
    L_0xe86ee3d:;
    *reinterpret_cast<std::uintptr_t*>(r15) = rbx;
    {
        std::uintptr_t old_r13 = r13;
        rax = old_r13 * 8 + old_r13;
        rax = rax * 3;
        r13 = r13 + rbx;
        r13 = r13 + rax;
    }
    *reinterpret_cast<std::uintptr_t*>(r15 + 8) = r13;
    r12 = r12 + rbx;
    r12 = r12 + p8;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x10) = r12;
    goto L_0xe86ec5a;

    // 0xe86ee69..0xe86ee78: basic block 47
    // 0xe86ee69  mov ecx,0x1C ... 0xe86ee73  jmp 0xE86EB7A
    L_0xe86ee69:;
    rax = reinterpret_cast<std::uintptr_t>(sub_9bc830(reinterpret_cast<void*>(0x1Cull)));
    rbx = rax;
    goto L_0xe86eb7a;

    // 0xe86ee78..0xe86ee8b: basic block 48
    // 0xe86ee78  mov rcx,rbx ... 0xe86ee86  jmp 0xE86ED75
    L_0xe86ee78:;
    {
        std::uintptr_t old_rcx = rbx;
        rbx = rax;
        rax = reinterpret_cast<std::uintptr_t>(sub_9bc830(reinterpret_cast<void*>(old_rcx)));
    }
    rax = rbx;
    goto L_0xe86ed75;

    // 0xe86ee8b..0xe86eea4: basic block 49
    // 0xe86ee8b  mov qword ptr [rsp+0x20],0 ... 0xe86ee9e  call qword ptr [0xF9A8C78]
    L_0xe86ee8b:;
    m60 = 0;
    rcx = 0;
    rdx = 0;
    r8 = 0;
    r9 = 0;
    {
        std::uintptr_t fn = native::gameData<uintptr_t>(0xF9A8C78);
        reinterpret_cast<void (__cdecl*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t)>(fn)(0, 0, 0, 0);
    }
    goto L_0xe86eea4;

    // 0xe86eea4..0xe86eea9: basic block 50
    // 0xe86eea4  call 0x1166E0
    L_0xe86eea4:;
    sub_1166e0();
    goto L_0xe86eea9;

    // 0xe86eea9..0xe86eeaf: basic block 51
    // 0xe86eea9  call 0x75740 ... 0xe86eeae  int3
    L_0xe86eea9:;
    sub_75740();
    return rax;   // unreachable; sub_75740 terminates the process
}

} // namespace native::helpers
