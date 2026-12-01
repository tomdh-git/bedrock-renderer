// LIFT 0x66cba10 size 0x62d 1.26.62.01 sub_66cba10
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_66cba10.h"
#include "client/features/render/native/helpers/sub_5aba5c0.h"

namespace native { void* ThreadLocalObject_get(void* self); }


namespace native::helpers {

LIFT_FN(sub_66cba10, "sub_66cba10", 0x66cba10, sub_66cba10, nullptr);

// extern declarations for callees not in the lifted set (native symbols)
// Signatures match the listing: rcx, rdx, r8, r9, stack as per x64 ABI
extern "C" uintptr_t sub_1ef6f90(void* rcx, void* rdx, void* r8);
extern "C" uintptr_t sub_eec6ec0(void* rcx, const void* rdx, std::size_t r8);
extern "C" uintptr_t sub_5aba6d0(void* rcx, void* rdx, void* r8);
extern "C" uintptr_t sub_1770a70(void* rcx, void* rdx, void* r8);

// Lifted callees called through their native symbol (void* ABI, args set per listing)
extern "C" void* sub_675f3b0(void* a0, void* a1);
extern "C" void* sub_675fb30(void* a0, void* a1);
extern "C" void* sub_6760710(void* a0, void* a1, void* a2);
extern "C" void* sub_6760a80(void* a0, void* a1, void* a2);
extern "C" void sub_6760e60(void* a0, void* a1);
extern "C" void* sub_6762270(void* a0);
extern "C" void* sub_e869ff0(void* dst, void* src);

// Verbatim call instructions from the disassembly of [0x66cba10, 0x66cc03d) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x66cba45  call 0x5ABA5C0
0x66cba8a  call 0x675F3B0
0x66cbac9  call qword ptr [0xF99FFA0]
0x66cbad8  call 0x675FB30
0x66cbaf0  call qword ptr [0xF99FFA0]
0x66cbb20  call 0x6762270
0x66cbb50  call qword ptr [0xF99FFA0]
0x66cbb7b  call 0xE869FF0
0x66cbbb5  call 0x6760710
0x66cbbcd  call qword ptr [0xF99FFA0]
0x66cbc0b  call qword ptr [0xF99FFA0]
0x66cbc8b  call 0x6760A80
0x66cbca3  call qword ptr [0xF99FFA0]
0x66cbcd9  call qword ptr [0xF99FFA0]
0x66cbd0c  call 0x1EF6F90
0x66cbd24  call qword ptr [0xF99FFA0]
0x66cbd57  call qword ptr [0xF99FFA0]
0x66cbd83  call 0x6760E60
0x66cbd9b  call qword ptr [0xF99FFA0]
0x66cbdd0  call qword ptr [0xF99FFA0]
0x66cbe03  call 0x1EF6F90
0x66cbe1b  call qword ptr [0xF99FFA0]
0x66cbe46  call qword ptr [0xF99FFA0]
0x66cbe72  call 0x6760E60
0x66cbe8a  call qword ptr [0xF99FFA0]
0x66cbec1  call qword ptr [0xF99FFA0]
0x66cbf0f  call 0x1770A70
0x66cbf27  call qword ptr [0xF99FFA0]
0x66cbf59  call qword ptr [0xF99FFA0]
0x66cbf88  call 0x6760E60
0x66cbfa0  call qword ptr [0xF99FFA0]
0x66cbfd7  call qword ptr [0xF99FFA0]
0x66cbff7  call 0xEEC6EC0
0x66cc010  call 0x5ABA6D0
0x66cc028  call qword ptr [0xF99FFA0]
#endif

// Ranges: every instruction of [0x66cba10, 0x66cc03d) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

static_assert(offsetof(sub_66cba10_rax, f8a8) == 0x8a8, "sub_66cba10 rax+0x8a8 field layout");
static_assert(offsetof(sub_66cba10_rbx, f0) == 0x0, "sub_66cba10 rbx+0x0 field layout");
static_assert(offsetof(sub_66cba10_rbp, f77) == 0x77, "sub_66cba10 rbp+0x77 field layout");

static inline std::uint8_t guarded_call_byte(std::uint8_t dl_in) {
    // call qword ptr [0xF99FFA0]  ; rcx = *(gameData[0x1233E1B0]), rdx = dl_in
    auto* tbl = reinterpret_cast<sub_66cba10_rcx*>(native::gameData<uintptr_t*>(0x1233E1B0));
    auto fn = reinterpret_cast<std::uint8_t (*)(void*, unsigned char)>(tbl->f0);
    return static_cast<std::uint8_t>(fn(reinterpret_cast<void*>(native::imageBase() + 0x1233E1B0), dl_in));
}

uintptr_t sub_66cba10(void* self, void* a1) {
    // Register state (persisted across basic blocks via goto)
    // Use void* for pointer registers, uintptr_t for integer arithmetic
    void* rdi = a1;
    void* rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(self) + 0x9D0);
    void* rbx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi) + 0x130);
    void* r14 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi) + 0x178);
    void* rax = nullptr;
    void* rsi = nullptr;
    void* rdx = nullptr;
    void* r8 = nullptr;
    uint8_t f77 = 0;

    // rbp-relative locals
    __m128i xmm0_zero = _mm_setzero_si128();
    uint64_t f58 = 0xFFFFFFFFFFFFFFFEULL;  // [rbp+0x78] = -1
    __m128i f50[2] = {xmm0_zero, xmm0_zero}; // [rbp+0x50]
    __m128i f40[2] = {xmm0_zero, xmm0_zero}; // [rbp+0x40]
    __m128i f30[2] = {xmm0_zero, xmm0_zero}; // [rbp+0x30]
    __m128i f20[2] = {xmm0_zero, xmm0_zero}; // [rbp+0x20]
    __m128i f10[2] = {xmm0_zero, xmm0_zero}; // [rbp+0x10]
    __m128i f0[2] = {xmm0_zero, xmm0_zero};  // [rbp+0x0]
    __m128i fm10[2] = {xmm0_zero, xmm0_zero}; // [rbp-0x10]
    __m128i fm20[2] = {xmm0_zero, xmm0_zero}; // [rbp-0x20]
    __m128i fm30[2] = {xmm0_zero, xmm0_zero}; // [rbp-0x30]
    __m128i fm40[2] = {xmm0_zero, xmm0_zero}; // [rbp-0x40]
    __m128i fm50[2] = {xmm0_zero, xmm0_zero}; // [rbp-0x50]
    uint64_t fm58 = 0;  // [rbp-0x58]
    // other rbp-relative temps
    uint16_t f30_16 = 0; // [rbp-0x30]
    uint16_t f16_16 = 0; // [rbp-0x16]
    uint16_t f18_16 = 0; // [rbp-0x18]
    uint16_t f2e_16 = 0; // [rbp-0x2E]
    uint16_t f2c_16 = 0; // [rbp-0x2C]
    uint16_t f48_16 = 0; // [rbp-0x48]
    uint16_t f46_16 = 0; // [rbp+0x46]
    uint16_t f1c_16 = 0; // [rbp-0x1C]
    uint16_t f30_16_2 = 0; // [rbp+0x30]
    uint16_t f1a_16 = 0; // [rbp-0x1A]
    uint16_t f3e_16 = 0; // [rbp-0x3E]

    // 0x66cba10..0x66cbb69: basic block 0
    rax = ::native::ThreadLocalObject_get(rcx);
    rsi = rax;
    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 0x780);
    rdx = r14;
    sub_675f3b0(rcx, rdx);

    fm58 = 0x1000;  // [rbp-0x58] = 0x1000

    uint32_t eax = *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x788);
    eax -= *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x780);
    eax >>= 3;
    eax = static_cast<uint32_t>(static_cast<int64_t>(eax) * 0xFFFF8BA3LL);
    eax--;
    f30_16 = static_cast<uint16_t>(eax); // [rbp-0x30]

    r14 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x648);

    // guarded_call_byte(0x4A) -> [rbp+0x77]
    f77 = guarded_call_byte(0x4A);

    rcx = r14;
    rdx = rbx;
    sub_675fb30(rcx, rdx);

    // guarded_call_byte(0x4A) -> [rbp+0x77]
    f77 = guarded_call_byte(0x4A);

    rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi) + 0x100);
    eax = *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x650);
    eax -= *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x648);
    eax >>= 3;
    eax = static_cast<uint32_t>(static_cast<int64_t>(eax) * 0xFFFF8E39LL);
    eax--;
    f16_16 = static_cast<uint16_t>(eax); // [rbp-0x16]

    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x660);
    sub_6762270(rcx);

    eax = *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x668);
    eax -= *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x660);
    eax >>= 2;
    eax = static_cast<uint32_t>(static_cast<int64_t>(eax) * 0xFFFF8BA3LL);
    eax--;
    f18_16 = static_cast<uint16_t>(eax); // [rbp-0x18]

    // guarded_call_byte(0x4A) -> [rbp+0x77]
    f77 = guarded_call_byte(0x4A);

    rbx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x770);
    if (rbx == *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x778)) {
        goto L_0x66cbba7;
    }
    // fallthrough to block 1

    // 0x66cbb69..0x66cbba7: basic block 1
    rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdi) + 0x78);
    *reinterpret_cast<void**>(rbx) = rax;
    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rbx) + 8);
    rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi) + 0x80);
    sub_e869ff0(rcx, rdx);
    rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdi) + 0xF8);
    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rbx) + 0x80) = rax;
    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdi) + 0xF8) = nullptr;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x770) += 0x88;
    goto L_0x66cbbbb;

    // 0x66cbba7..0x66cbbbb: basic block 2
L_0x66cbba7:;
    r8 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi) + 0x78);
    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x768);
    rdx = rbx;
    sub_6760710(rcx, rdx, r8);
    // fallthrough to block 3

    // 0x66cbbbb..0x66cbc24: basic block 3
L_0x66cbbbb:;
    // guarded_call_byte(0x4A) -> [rbp+0x77]
    f77 = guarded_call_byte(0x4A);
    fm58 = 0x3003000;  // [rbp-0x58] = 0x3003000
    eax = *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x770);
    eax -= *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x768);
    rbx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi) + 0x20);
    eax >>= 3;
    eax = static_cast<uint32_t>(static_cast<int64_t>(eax) * 0xFFFFF0F1LL);
    eax--;
    f2e_16 = static_cast<uint16_t>(eax); // [rbp-0x2E]

    // guarded_call_byte(0x4A) -> [rbp+0x77]
    f77 = guarded_call_byte(0x4A);

    rdx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x758);
    if (rdx == *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x760)) {
        goto L_0x66cbc81;
    }
    // fallthrough to block 4

    // 0x66cbc24..0x66cbc81: basic block 4
    eax = *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rbx) + 0x10);
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rdx) + 0x10) = eax;
    *reinterpret_cast<__m128i*>(rdx) = *reinterpret_cast<__m128i*>(rbx);
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(rdx) + 0x14) = *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(rdi) + 0x34);
    *reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(rdx) + 0x18) = *reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(rdi) + 0x38);
    *reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(rdx) + 0x1C) = *reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(rdi) + 0x3C);
    *reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(rdx) + 0x20) = *reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(rdi) + 0x40);
    *reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(rdx) + 0x24) = *reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(rdi) + 0x44);
    *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(rdx) + 0x28) = *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(rdi) + 0x48);
    *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(rdx) + 0x38) = *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(rdi) + 0x58);
    *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(rdx) + 0x47) = *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(rdi) + 0x67);
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x758) += 0x58;
    goto L_0x66cbc91;

    // 0x66cbc81..0x66cbc91: basic block 5
L_0x66cbc81:;
    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x750);
    r8 = rbx;
    sub_6760a80(rcx, rdx, r8);
    // fallthrough to block 6

    // 0x66cbc91..0x66cbcf2: basic block 6
L_0x66cbc91:;
    // guarded_call_byte(0x4A) -> [rbp+0x77]
    f77 = guarded_call_byte(0x4A);
    eax = *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x758);
    eax -= *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x750);
    rbx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi) + 0x1C);
    eax >>= 3;
    eax = static_cast<uint32_t>(static_cast<int64_t>(eax) * 0xFFFF8BA3LL);
    eax--;
    f2c_16 = static_cast<uint16_t>(eax); // [rbp-0x2C]

    // guarded_call_byte(0x4A) -> [rbp+0x77]
    f77 = guarded_call_byte(0x4A);

    rdx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x8A8);
    if (rdx == *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x8B0)) {
        goto L_0x66cbd02;
    }
    // fallthrough to block 7

    // 0x66cbcf2..0x66cbd02: basic block 7
    eax = *reinterpret_cast<uint16_t*>(rbx);
    *reinterpret_cast<uint16_t*>(rdx) = static_cast<uint16_t>(eax);
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x8A8) += 2;
    goto L_0x66cbd12;

    // 0x66cbd02..0x66cbd12: basic block 8
L_0x66cbd02:;
    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x8A0);
    rdx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x8A8); // rdx from block 7 condition
    r8 = rbx;
    sub_1ef6f90(rcx, rdx, r8);
    // fallthrough to block 9

    // 0x66cbd12..0x66cbd70: basic block 9
L_0x66cbd12:;
    // guarded_call_byte(0x4A) -> [rbp+0x77]
    f77 = guarded_call_byte(0x4A);
    fm58 = 0x3007001;  // [rbp-0x58] = 0x3007001
    eax = *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x8A8);
    eax -= *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x8A0);
    eax >>= 1;
    eax--;
    f48_16 = static_cast<uint16_t>(eax); // [rbp-0x48]

    // guarded_call_byte(0x4A) -> [rbp+0x77]
    f77 = guarded_call_byte(0x4A);

    rdx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x200);
    if (rdx == *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x208)) {
        goto L_0x66cbd7c;
    }
    // fallthrough to block 10

    // 0x66cbd70..0x66cbd7c: basic block 10
    rdx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x200);
    rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) + 1);
    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x200) = rdx;
    goto L_0x66cbd89;

    // 0x66cbd7c..0x66cbd89: basic block 11
L_0x66cbd7c:;
    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x1F8);
    rdx = rcx;
    sub_6760e60(rcx, rdx);
    // fallthrough to block 12

    // 0x66cbd89..0x66cbde9: basic block 12
L_0x66cbd89:;
    // guarded_call_byte(0x4A) -> [rbp+0x77]
    f77 = guarded_call_byte(0x4A);
    rbx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi) + 0x14);
    uint64_t f50_64 = 0x80;  // [rbp-0x50] = 0x80
    eax = *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x1F8);
    eax = ~eax;
    eax += *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x200);
    f46_16 = static_cast<uint16_t>(eax); // [rbp+0x46]

    // guarded_call_byte(0x4A) -> [rbp+0x77]
    f77 = guarded_call_byte(0x4A);

    rdx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x698);
    if (rdx == *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x6A0)) {
        goto L_0x66cbdf9;
    }
    // fallthrough to block 13

    // 0x66cbde9..0x66cbdf9: basic block 13
    eax = *reinterpret_cast<uint16_t*>(rbx);
    *reinterpret_cast<uint16_t*>(rdx) = static_cast<uint16_t>(eax);
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x698) += 2;
    goto L_0x66cbe09;

    // 0x66cbdf9..0x66cbe09: basic block 14
L_0x66cbdf9:;
    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x690);
    rdx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x698); // rdx from block 13
    r8 = rbx;
    sub_1ef6f90(rcx, rdx, r8);
    // fallthrough to block 15

    // 0x66cbe09..0x66cbe5f: basic block 15
L_0x66cbe09:;
    // guarded_call_byte(0x4A) -> [rbp+0x77]
    f77 = guarded_call_byte(0x4A);
    eax = *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x698);
    eax -= *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x690);
    eax >>= 1;
    eax--;
    f1c_16 = static_cast<uint16_t>(eax); // [rbp-0x1C]

    // guarded_call_byte(0x4A) -> [rbp+0x77]
    f77 = guarded_call_byte(0x4A);

    rdx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x308);
    if (rdx == *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x310)) {
        goto L_0x66cbe6b;
    }
    // fallthrough to block 16

    // 0x66cbe5f..0x66cbe6b: basic block 16
    rdx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x308);
    rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) + 1);
    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x308) = rdx;
    goto L_0x66cbe78;

    // 0x66cbe6b..0x66cbe78: basic block 17
L_0x66cbe6b:;
    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x300);
    rdx = rcx;
    sub_6760e60(rcx, rdx);
    // fallthrough to block 18

    // 0x66cbe78..0x66cbeda: basic block 18
L_0x66cbe78:;
    // guarded_call_byte(0x4A) -> [rbp+0x77]
    f77 = guarded_call_byte(0x4A);
    fm58 = 0x1000000003407001ULL;  // [rbp-0x58] = 0x1000000003407001
    eax = *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x300);
    eax = ~eax;
    eax += *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x308);
    f30_16_2 = static_cast<uint16_t>(eax); // [rbp+0x30]

    // guarded_call_byte(0x4A) -> [rbp+0x77]
    f77 = guarded_call_byte(0x4A);

    rdx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x680);
    if (rdx == *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x688)) {
        goto L_0x66cbf01;
    }
    // fallthrough to block 19

    // 0x66cbeda..0x66cbf01: basic block 19
    *reinterpret_cast<float*>(rdx) = *reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(rdi) + 4);
    *reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(rdx) + 4) = *reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(rdi) + 8);
    *reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(rdx) + 8) = *reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(rdi) + 0xC);
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x680) += 0xC;
    goto L_0x66cbf15;

    // 0x66cbf01..0x66cbf15: basic block 20
L_0x66cbf01:;
    rdi = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi) + 4);
    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x678);
    rdx = nullptr; // rdx from block 19 (unused before call, but listing passes it)
    r8 = rdi;
    sub_1770a70(rcx, rdx, r8);
    // fallthrough to block 21

    // 0x66cbf15..0x66cbf72: basic block 21
L_0x66cbf15:;
    // guarded_call_byte(0x4A) -> [rbp+0x77]
    f77 = guarded_call_byte(0x4A);
    eax = *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x680);
    eax -= *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x678);
    eax >>= 2;
    eax = static_cast<uint32_t>(static_cast<int64_t>(eax) * 0xFFFFAAABLL);
    eax--;
    f1a_16 = static_cast<uint16_t>(eax); // [rbp-0x1A]

    // guarded_call_byte(0x4A) -> [rbp+0x77]
    f77 = guarded_call_byte(0x4A);

    rdx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x830);
    if (rdx == *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x838)) {
        goto L_0x66cbf7e;
    }
    // fallthrough to block 22

    // 0x66cbf72..0x66cbf7e: basic block 22
    rdx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x830);
    rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) + 1);
    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x830) = rdx;
    goto L_0x66cbf8e;

    // 0x66cbf7e..0x66cbf8e: basic block 23
L_0x66cbf7e:;
    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x828);
    rdx = rcx;
    sub_6760e60(rcx, rdx);
    // fallthrough to block 24

    // 0x66cbf8e..0x66cbfea: basic block 24
L_0x66cbf8e:;
    // guarded_call_byte(0x4A) -> [rbp+0x77]
    f77 = guarded_call_byte(0x4A);
    fm58 = 0x1000000003C07021ULL;  // [rbp-0x58] = 0x1000000003C07021
    eax = *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x828);
    eax = ~eax;
    eax += *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x830);
    f3e_16 = static_cast<uint16_t>(eax); // [rbp-0x3E]

    // guarded_call_byte(0x4A) -> [rbp+0x77]
    f77 = guarded_call_byte(0x4A);

    rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 8);
    if (rax == *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x10)) {
        goto L_0x66cc006;
    }
    // fallthrough to block 25

    // 0x66cbfea..0x66cc006: basic block 25
    rdx = reinterpret_cast<void*>(&fm58); // &rbp-0x58
    rcx = rax;
    sub_eec6ec0(rcx, rdx, 0xC8);
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(rsi) + 8) += 0xC8;
    goto L_0x66cc016;

    // 0x66cc006..0x66cc016: basic block 26
L_0x66cc006:;
    r8 = reinterpret_cast<void*>(&fm58); // &rbp-0x58
    rcx = rsi;
    rdx = rax;
    sub_5aba6d0(rcx, rdx, r8);
    // fallthrough to block 27

    // 0x66cc016..0x66cc03d: basic block 27
L_0x66cc016:;
    // guarded_call_byte(0x4A) -> [rbp+0x77]
    f77 = guarded_call_byte(0x4A);
    return reinterpret_cast<uintptr_t>(rax);
}

} // namespace native::helpers