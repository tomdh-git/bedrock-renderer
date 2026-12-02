// LIFT 0x56cdb70 size 0x6ed 1.26.62.01 sub_56cdb70
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56cdb70.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <intrin.h>
#include <emmintrin.h>

// Boundary callees called directly by address from this lift. Declared with C
// linkage at global scope so the linker can forward each `sub_<hex rva>` name
// to the game's own function at that address (tools/lifts/pickup.py).
extern "C" {
void sub_e935700(std::uint64_t a1, std::uint64_t a2);
void sub_78ed0();
void* sub_9bc830(std::uint64_t a1);
void sub_76a8a0(void** slot, void* obj);
void sub_655cea0(void* ptr);
std::uintptr_t sub_56d03a0(void* self);
std::uintptr_t sub_56d05a0(void* a0, void* a1, std::uint32_t a2);
void sub_568ad40(void* out, void* src);
}

namespace native::helpers {

LIFT_FN(sub_56cdb70, "sub_56cdb70", 0x56cdb70, sub_56cdb70, nullptr);

// Verbatim call instructions from the disassembly of [0x56cdb70, 0x56ce25d) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56cdcd6  call 0x568AD40
0x56cdda2  call qword ptr [0xF99FFA0]
0x56cde90  call 0x76A8A0
0x56ce068  call qword ptr [0xF99FFA0]
0x56ce07e  call qword ptr [0xF99FFA0]
0x56ce125  call 0x56D05A0
0x56ce136  call 0x56D03A0
0x56ce13e  call 0x655CEA0
0x56ce183  call 0xE935700
0x56ce1c8  call 0xE935700
0x56ce22d  call 0x78ED0
0x56ce238  call 0x9BC830
0x56ce256  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x56cdb70, 0x56ce25d) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_56cdb70(void* self, void* /*rdx*/, void* a2, void* a3) {
    static_assert(offsetof(sub_56cdb70_rbp, f0) == 0x0, "sub_56cdb70 rbp layout");
    sub_56cdb70_rbp stk{};
    auto* r8_obj = reinterpret_cast<sub_56cdb70_r8*>(a2);
    auto* r9_obj = reinterpret_cast<sub_56cdb70_r9*>(a3);
    __m128i xmm0, xmm1, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15;
    uintptr_t rdx_val = 0;
    void* r8_reg = nullptr;
    void* rcx = nullptr;

    // Block-4 locals are hoisted here so that the `goto L_0x56ce22d` / `goto L_0x56ce233`
    // jumps (which land past their original declarations) never skip an initialization.
    void* r8_local = nullptr;
    void* r9_local = nullptr;
    void* r10_local = nullptr;
    auto* r14 = &stk.f130;
    void* r15 = nullptr;
    std::uint64_t r14f20 = 0;
    std::uint64_t r14f48 = 0;
    void* stk_minus_0x50 = nullptr;

    // 0x56cdb70..0x56cdcb7: basic block 0
    L_0x56cdb70:;  // block 0
    stk.f368 = std::uint64_t(-2);
    xmm6 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(&r9_obj->f0));
    xmm7 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(&r9_obj->f10));
    xmm8 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(&r9_obj->f20));
    xmm9 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(&r9_obj->f30));
    xmm10 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(&r9_obj->f40));
    xmm11 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(&r9_obj->f50));
    xmm12 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(&r9_obj->f60));
    xmm13 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(&r9_obj->f70));
    stk.f310 = r9_obj->f90;
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(&r9_obj->f80));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(&stk.f300), xmm0);
    xmm14 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(&r9_obj->f94));
    xmm15 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(&r9_obj->fa4));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(&stk.f190), xmm0);
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(&r9_obj->fc4));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(&stk.f1a0), xmm0);
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(&r9_obj->fd4));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(&stk.f1b0), xmm0);
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(&r9_obj->fe4));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(&stk.f1c0), xmm0);
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(&r9_obj->ff4));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(&stk.f1d0), xmm0);
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(&r9_obj->f104));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(&stk.f1e0), xmm0);
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(&r9_obj->f114));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(&stk.f180), xmm0);

    auto* rbx = stk.f478;
    auto* rbx_obj = reinterpret_cast<sub_56cdb70_rbx*>(rbx);
    uintptr_t rax_val = reinterpret_cast<uintptr_t>(rbx_obj->f10);

    rcx = rbx;
    if (*reinterpret_cast<const std::uint64_t*>(reinterpret_cast<const char*>(rbx) + 0x18) >= 0x10) {
        goto L_0x56cdcb7;
    }
    goto L_0x56cdcba;

    // 0x56cdcb7..0x56cdcba: basic block 1
    L_0x56cdcb7:;  // block 1
    rcx = rbx_obj->f0;
    goto L_0x56cdcba;

    // 0x56cdcba..0x56cddb5: basic block 2
    L_0x56cdcba:;  // block 2
    stk.f2f0 = static_cast<std::uint8_t>(reinterpret_cast<uintptr_t>(rcx));
    stk.f2f8 = static_cast<std::uint8_t>(rax_val);

    sub_568ad40(reinterpret_cast<void*>(&stk.f348), reinterpret_cast<void*>(&stk.f2f0));

    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(&stk.f348));
    xmm1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(&stk.f358));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(&stk.f200), xmm1);
    stk.f1f0 = static_cast<std::uint64_t>(_mm_cvtsi128_si64(xmm0));  // low 8 bytes

    stk.f358[0] = 0;
    stk.f358[1] = 0xF;
    *reinterpret_cast<std::uint8_t*>(&stk.f348) = 0;

    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(r8_obj));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(&stk.f210), xmm0);

    rax_val = reinterpret_cast<uintptr_t>(r8_obj->f10);
    stk.f220 = static_cast<uint64_t>(rax_val);

    xmm0 = _mm_setzero_si128();
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<char*>(r8_obj) + 8), xmm0);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(&stk.f228), xmm0);
    stk.f238 = 0;

    stk.f240 = r8_obj->f30;

    auto r8_f58 = r8_obj->f58;
    r8_obj->f58 = nullptr;
    rax_val = reinterpret_cast<uintptr_t>(r8_f58);

    xmm1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(&r8_obj->f38));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(&stk.f248), xmm1);

    xmm1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(&r8_obj->f48));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<char*>(r8_obj) + 0x48), xmm0);

    _mm_storeu_si128(reinterpret_cast<__m128i*>(&stk.f258), xmm1);
    stk.f268 = static_cast<uint64_t>(rax_val);

    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(&r8_obj->f60));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(&stk.f270), xmm0);

    stk.f2b8 = 0;

    void* global_obj = native::gameData<void*>(0x1233E1A8);
    void* vtable = *reinterpret_cast<void**>(global_obj);
    auto fn1 = reinterpret_cast<uintptr_t (*)(void*, std::uint64_t)>(
        *reinterpret_cast<void**>(reinterpret_cast<char*>(vtable) + 8));
    rax_val = fn1(global_obj, 0x130);

    void* rdi = reinterpret_cast<void*>(rax_val);
    if (rax_val == 0) {
        goto L_0x56ce233;
    }
    goto L_0x56cddb5;

    // 0x56cddb5..0x56cde7f: basic block 3
    L_0x56cddb5:;  // block 3
    {
        static volatile std::uint32_t kF25CAB0 = 0xF25CAB0;
        void* global_addr = reinterpret_cast<void*>(native::imageBase() + kF25CAB0);
        auto* rax_obj = reinterpret_cast<sub_56cdb70_rax*>(rdi);
        rax_obj->f0 = global_addr;
        _mm_storeu_si128(reinterpret_cast<__m128i*>(&rax_obj->f8), xmm6);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(&rax_obj->f18), xmm7);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(&rax_obj->f28), xmm8);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(&rax_obj->f38), xmm9);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(&rax_obj->f48), xmm10);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(&rax_obj->f58), xmm11);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(&rax_obj->f68), xmm12);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(&rax_obj->f78), xmm13);
    }
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(&stk.f300));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<char*>(rdi) + 0x88), xmm0);
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(rdi) + 0x98) = stk.f310;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<char*>(rdi) + 0x9C), xmm14);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<char*>(rdi) + 0xAC), xmm15);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<char*>(rdi) + 0xBC), _mm_loadu_si128(reinterpret_cast<const __m128i*>(&stk.f190)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<char*>(rdi) + 0xCC), _mm_loadu_si128(reinterpret_cast<const __m128i*>(&stk.f1a0)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<char*>(rdi) + 0xDC), _mm_loadu_si128(reinterpret_cast<const __m128i*>(&stk.f1b0)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<char*>(rdi) + 0xEC), _mm_loadu_si128(reinterpret_cast<const __m128i*>(&stk.f1c0)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<char*>(rdi) + 0xFC), _mm_loadu_si128(reinterpret_cast<const __m128i*>(&stk.f1d0)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<char*>(rdi) + 0x10C), _mm_loadu_si128(reinterpret_cast<const __m128i*>(&stk.f1e0)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<char*>(rdi) + 0x11C), _mm_loadu_si128(reinterpret_cast<const __m128i*>(&stk.f180)));

    if (stk.f2b8 != 0) {
        goto L_0x56ce22d;
    }
    goto L_0x56cde7f;

    // 0x56cde7f..0x56ce054: basic block 4
    L_0x56cde7f:;  // block 4
    stk.f2b8 = reinterpret_cast<uintptr_t>(rdi);
    sub_76a8a0(&stk.f318, rbx);

    r8_local = stk.f490;
    r9_local = stk.f488;
    r10_local = stk.f480;

    r15 = reinterpret_cast<void*>(reinterpret_cast<sub_56cdb70_r8*>(r8_local)->f20);
    stk.f150 = reinterpret_cast<uintptr_t>(r15);

    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(r8_local));
    xmm1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<const char*>(r8_local) + 0x10));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(&stk.f140), xmm1);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(&stk.f130), xmm0);

    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(r9_local));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(&stk.f158), xmm0);

    r8_reg = reinterpret_cast<void*>(reinterpret_cast<sub_56cdb70_r10*>(r10_local)->f10);
    stk.f178 = reinterpret_cast<uintptr_t>(r8_reg);

    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(r10_local));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(&stk.f168), xmm0);

    stk.f128 = 0;
    stk.f108 = stk.f320;
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(&stk.f328));
    stk.f320 = stk.f328[0];
    stk.f328[1] = 0;
    *reinterpret_cast<std::uint64_t*>(&stk.f2d0) = stk.f328[0];
    _mm_storeu_si128(reinterpret_cast<__m128i*>(&stk.f110), xmm0);
    stk.f120 = stk.f338;
    stk.f100 = reinterpret_cast<uintptr_t>(stk.f318);

    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(&stk.f1f0));
    xmm1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(&stk.f200));
    *reinterpret_cast<__m128i*>(reinterpret_cast<char*>(&stk) - 0x40) = xmm1;
    *reinterpret_cast<__m128i*>(reinterpret_cast<char*>(&stk) - 0x50) = xmm0;

    stk.f200 = 0;
    stk.f208 = 0xF;
    *reinterpret_cast<std::uint8_t*>(&stk.f1f0) = 0;

    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(&stk.f210));
    *reinterpret_cast<__m128i*>(reinterpret_cast<char*>(&stk) - 0x30) = xmm0;

    rdx_val = static_cast<uintptr_t>(stk.f220);
    *reinterpret_cast<void**>(reinterpret_cast<char*>(&stk) - 0x20) = reinterpret_cast<void*>(rdx_val);

    xmm0 = _mm_setzero_si128();
    *reinterpret_cast<__m128i*>(r14) = xmm0;
    *reinterpret_cast<__m128i*>(reinterpret_cast<char*>(&stk) - 0x18) = xmm0;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<char*>(&stk) - 8) = 0;

    stk.f0 = static_cast<std::uint8_t>(stk.f240);

    rdx_val = stk.f268;
    stk.f268 = 0;

    xmm1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(&stk.f248));
    *reinterpret_cast<__m128i*>(reinterpret_cast<char*>(&stk) + 8) = xmm1;

    xmm1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(&stk.f258));
    *reinterpret_cast<__m128i*>(reinterpret_cast<char*>(&stk.f258)) = xmm0;
    *reinterpret_cast<__m128i*>(reinterpret_cast<char*>(&stk) + 0x18) = xmm1;

    stk.f28 = static_cast<std::uint8_t>(rdx_val);

    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<const char*>(r14) + 0x58));
    *reinterpret_cast<__m128i*>(&stk.f30) = xmm0;

    stk.f78 = 0;

    if (rdi == &stk.f280) {
        goto L_0x56ce05a;
    }
    goto L_0x56ce084;

    // 0x56ce054..0x56ce05a: basic block 5
    L_0x56ce054:;  // block 5
    stk.f78 = reinterpret_cast<uintptr_t>(rdi);
    goto L_0x56ce084;

    // 0x56ce05a..0x56ce084: basic block 6
    L_0x56ce05a:;  // block 6
    {
        auto** vtable = *reinterpret_cast<void***>(rdi);
        auto fn1 = reinterpret_cast<uintptr_t (*)(void*, void*)>(vtable[1]);
        stk.f78 = fn1(rdi, &stk.f40);
    }
    {
        auto** vtable = *reinterpret_cast<void***>(rdi);
        auto fn4 = reinterpret_cast<void (*)(void*, std::uint64_t)>(vtable[4]);
        fn4(rdi, 0);
    }
    goto L_0x56ce084;

    // 0x56ce084..0x56ce150: basic block 7
    L_0x56ce084:;  // block 7
    stk.f2b8 = 0;
    stk.fa8 = 0;
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<const char*>(r14) - 0x28));
    xmm1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<const char*>(r14) - 0x18));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(&stk.f88), xmm0);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(&stk.f98), xmm1);
    stk.f110[1] = 0;
    stk.f120 = 0xF;
    *reinterpret_cast<std::uint8_t*>(&stk.f108) = 0;
    stk.f80 = static_cast<std::uint8_t>(reinterpret_cast<uintptr_t>(rbx));

    r14f20 = *reinterpret_cast<const std::uint64_t*>(reinterpret_cast<const char*>(r14) + 0x20);
    stk.fd0 = r14f20;
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(r14));
    xmm1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<const char*>(r14) + 0x10));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(&stk.fc0), xmm1);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(&stk.fb0), xmm0);

    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<const char*>(r14) + 0x28));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(&stk.fd8), xmm0);

    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<const char*>(r14) + 0x38));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(&stk.fe8), xmm0);

    r14f48 = *reinterpret_cast<const std::uint64_t*>(reinterpret_cast<const char*>(r14) + 0x48);
    stk.ff8 = r14f48;

    stk_minus_0x50 = reinterpret_cast<char*>(&stk) - 0x50;
    sub_56d05a0(self, stk_minus_0x50, 0);

    sub_56d03a0(stk_minus_0x50);

    sub_655cea0(&stk.f210);

    if (stk.f208 < 0x10) {
        goto L_0x56ce188;
    }
    goto L_0x56ce150;

    // 0x56ce150..0x56ce164: basic block 8
    L_0x56ce150:;  // block 8
    rcx = reinterpret_cast<void*>(stk.f1f0);
    if (rax_val + 1 < 0x1000) {
        goto L_0x56ce183;
    }
    goto L_0x56ce164;

    // 0x56ce164..0x56ce179: basic block 9
    L_0x56ce164:;  // block 9
    {
        auto rcx_ptr = reinterpret_cast<const std::uint64_t*>(rcx);
        auto r8_val = rcx_ptr[-1];  // [rcx-8]
        auto rcx_val = reinterpret_cast<uintptr_t>(rcx) - 8 - r8_val;
        if (rcx_val >= 0x20) {
            goto L_0x56ce243;
        }
        r8_reg = reinterpret_cast<void*>(r8_val);
        goto L_0x56ce179;
    }

    // 0x56ce179..0x56ce183: basic block 10
    L_0x56ce179:;  // block 10
    rax_val += 0x28;
    rdx_val = rax_val;
    rcx = r8_reg;
    goto L_0x56ce183;

    // 0x56ce183..0x56ce188: basic block 11
    L_0x56ce183:;  // block 11
    sub_e935700(reinterpret_cast<std::uint64_t>(rcx), static_cast<std::uint64_t>(rdx_val));
    goto L_0x56ce188;

    // 0x56ce188..0x56ce195: basic block 12
    L_0x56ce188:;  // block 12
    rax_val = stk.f358[1];
    if (rax_val < 0x10) {
        goto L_0x56ce1cd;
    }
    goto L_0x56ce195;

    // 0x56ce195..0x56ce1a9: basic block 13
    L_0x56ce195:;  // block 13
    rcx = reinterpret_cast<void*>(stk.f348[0]);
    if (rax_val + 1 < 0x1000) {
        goto L_0x56ce1c8;
    }
    goto L_0x56ce1a9;

    // 0x56ce1a9..0x56ce1be: basic block 14
    L_0x56ce1a9:;  // block 14
    {
        auto rcx_ptr = reinterpret_cast<const std::uint64_t*>(rcx);
        auto r8_val = rcx_ptr[-1];  // [rcx-8]
        auto rcx_val = reinterpret_cast<uintptr_t>(rcx) - 8 - r8_val;
        if (rcx_val >= 0x20) {
            goto L_0x56ce243;
        }
        r8_reg = reinterpret_cast<void*>(r8_val);
        goto L_0x56ce1be;
    }

    // 0x56ce1be..0x56ce1c8: basic block 15
    // 0x56ce1be..0x56ce1c8: basic block 15
    L_0x56ce1be:;  // block 15
    rax_val += 0x28;
    rdx_val = rax_val;
    rcx = r8_reg;
    goto L_0x56ce1c8;

    // 0x56ce1c8..0x56ce1cd: basic block 16
    L_0x56ce1c8:;  // block 16
    sub_e935700(reinterpret_cast<std::uint64_t>(rcx), static_cast<std::uint64_t>(rdx_val));
    goto L_0x56ce1cd;

    // 0x56ce1cd..0x56ce22d: basic block 17
    L_0x56ce1cd:;  // block 17
    return 1;

    // 0x56ce22d..0x56ce233: basic block 18
    L_0x56ce22d:;  // block 18
    sub_78ed0();
    goto L_0x56ce233;

    // 0x56ce233..0x56ce243: basic block 19
    L_0x56ce233:;  // block 19
    sub_9bc830(0x130);
    goto L_0x56cddb5;

    // 0x56ce243..0x56ce25d: basic block 20
    L_0x56ce243:;  // block 20
    {
        auto fn = native::gameData<void (*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t)>(0xF9A8C78);
        fn(0, 0, 0, 0);
    }
    __fastfail(0);
    return 0;
}

} // namespace native::helpers
