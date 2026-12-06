// LIFT 0x670b6e0 size 0x8584 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x670c75a..0x670de58
// Unit U-EX4.670b6e0.c01 -- chunk 2/6 (alpha_branch_1, 0x16FE bytes, 1095
// instructions, 61 calls). Static inline step function; live state in
// ChunkState_670b6e0_c01 (sub_670b6e0_c01.h).
// Dispatch on [rbx+0x50] selects one of four record builders (clear/opaque,
// alpha-2, alpha-1, direct); every builder fills a 0x58-byte descriptor on the
// stack, reads the FrameData via sub_5ABA5C0(arg2+0x10+0x9D0), and appends a
// 16-bit word to the FrameData word vector at +0x8A0/+0x8A8/+0x8B0. Shared
// repeat blocks append one 0x58-byte draw record to +0x750/+0x758/+0x760 and
// maintain the counters at +0x860/+0x868. All re-entry points inside the range
// are dispatched through s.nextRva; exits set s.nextRva to the original target.
// Calls in range:
//  0x670c79d  call 0x67E2190
//  0x670c7bb  call 0x678F640
//  0x670c8b0  call 0x67E2540
//  0x670c8d6  call 0x67E2190
//  0x670c903  call 0x678E1D0
//  0x670c979  call 0x67E23F0
//  0x670c99c  call 0x678E420
//  0x670ca1e  call 0x5ABA5C0
//  0x670ca96  call qword ptr [0xF99FFA0]
//  0x670caf6  call 0x67E2190
//  0x670cb14  call 0x678F640
//  0x670cc08  call 0x6769EE0
//  0x670cc4e  call qword ptr [0xF99FFA0]
//  0x670cccd  call 0x676A670
//  0x670cd0c  call 0x6764990
//  0x670cd2f  call 0x6792980
//  0x670cdbf  call 0x5ABA5C0
//  0x670ce37  call qword ptr [0xF99FFA0]
//  0x670d16c  call 0x67E2190
//  0x670d199  call 0x678E1D0
//  0x670d20f  call 0x67E23F0
//  0x670d256  call 0x6791420
//  0x670d2e2  call 0x5ABA5C0
//  0x670d35a  call qword ptr [0xF99FFA0]
//  0x670d3f0  call 0x67E2190
//  0x670d42e  call 0x6791AF0
//  0x670d4ba  call 0x5ABA5C0
//  0x670d532  call qword ptr [0xF99FFA0]
//  0x670d57b  call 0x1EF6F90
//  0x670d596  call qword ptr [0xF99FFA0]
//  0x670d5c6  call qword ptr [0xF99FFA0]
//  0x670d67b  call 0x1EF6F90
//  0x670d696  call qword ptr [0xF99FFA0]
//  0x670d6c6  call qword ptr [0xF99FFA0]
//  0x670d771  call 0x1EF6F90
//  0x670d78c  call qword ptr [0xF99FFA0]
//  0x670d7bc  call qword ptr [0xF99FFA0]
//  0x670d867  call 0x1EF6F90
//  0x670d882  call qword ptr [0xF99FFA0]
//  0x670d8b2  call qword ptr [0xF99FFA0]
//  0x670d95e  call 0x1EF6F90
//  0x670d979  call qword ptr [0xF99FFA0]
//  0x670d9ab  call qword ptr [0xF99FFA0]
//  0x670da64  call 0x1EF6F90
//  0x670da7f  call qword ptr [0xF99FFA0]
//  0x670dab1  call qword ptr [0xF99FFA0]
//  0x670db69  call 0x6760A80
//  0x670db84  call qword ptr [0xF99FFA0]
//  0x670dbc6  call qword ptr [0xF99FFA0]
//  0x670dc04  call 0x6760A80
//  0x670dc1f  call qword ptr [0xF99FFA0]
//  0x670dc61  call qword ptr [0xF99FFA0]
//  0x670dc9f  call 0x6760A80
//  0x670dcba  call qword ptr [0xF99FFA0]
//  0x670dcfc  call qword ptr [0xF99FFA0]
//  0x670dd3a  call 0x6760A80
//  0x670dd55  call qword ptr [0xF99FFA0]
//  0x670dd97  call qword ptr [0xF99FFA0]
//  0x670ddd6  call 0x6760A80
//  0x670ddf1  call qword ptr [0xF99FFA0]
//  0x670de35  call qword ptr [0xF99FFA0]
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_670b6e0_c01.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native {
namespace framebuilder {

// Callees that belong to the lift set (own units provide the definitions).
extern "C" {
void sub_67e2190(void* a0, void* a1);
void sub_678f640(void* a0, void* a1, void* a2, void* a3);
void sub_67e2540(void* a0, void* a1, void* a2, void* a3, void* stack4);
void sub_678e1d0(void* a0, void* a1, void* a2, void* a3, void* stack4);
void sub_67e23f0(void* a0);
void sub_678e420(void* a0, void* a1, void* a2, void* a3, void* stack4);
void* sub_5aba5c0(void* a0);
std::uintptr_t sub_6769ee0(void* a0, std::uint64_t a1, void* a2, void* a3,
                          std::uint32_t stack4);
void sub_676a670(void* a0, void* a1, void* a2);
std::uintptr_t sub_6764990(void* a0, void* a1);
void sub_6792980(void* a0, void* a1, void* a2, void* a3, void* stack4);
void sub_6791420(void* a0, void* a1, void* a2, void* a3, void* s4, void* s5,
                 void* s6, void* s7);
void sub_6791af0(void* a0, void* a1, void* a2, void* a3, void* s4, void* s5,
                 void* s6);
void* sub_6760a80(void* a0, void* a1, void* a2);
void sub_1ef6f90(void* a0, void* a1, void* a2);
}

// Frame accessors. base is a 64-bit address; off is signed.
static inline std::uint64_t& rd64(std::uint64_t base, std::ptrdiff_t off) {
    return *reinterpret_cast<std::uint64_t*>(
        static_cast<std::uintptr_t>(base + static_cast<std::uint64_t>(off)));
}
static inline std::uint32_t& rd32(std::uint64_t base, std::ptrdiff_t off) {
    return *reinterpret_cast<std::uint32_t*>(
        static_cast<std::uintptr_t>(base + static_cast<std::uint64_t>(off)));
}
static inline std::uint16_t& rd16(std::uint64_t base, std::ptrdiff_t off) {
    return *reinterpret_cast<std::uint16_t*>(
        static_cast<std::uintptr_t>(base + static_cast<std::uint64_t>(off)));
}
static inline std::uint8_t& rd8(std::uint64_t base, std::ptrdiff_t off) {
    return *reinterpret_cast<std::uint8_t*>(
        static_cast<std::uintptr_t>(base + static_cast<std::uint64_t>(off)));
}
static inline float& rdf(std::uint64_t base, std::ptrdiff_t off) {
    return *reinterpret_cast<float*>(
        static_cast<std::uintptr_t>(base + static_cast<std::uint64_t>(off)));
}
static inline __m128 ld16(std::uint64_t a) {
    return _mm_loadu_ps(reinterpret_cast<const float*>(
        static_cast<std::uintptr_t>(a)));
}
static inline void st16(std::uint64_t a, __m128 v) {
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<std::uintptr_t>(a)), v);
}
static inline void st8(std::uint64_t a, __m128 v) {
    _mm_storel_epi64(reinterpret_cast<__m128i*>(
                         static_cast<std::uintptr_t>(a)),
                     _mm_castps_si128(v));
}
static inline void st4(std::uint64_t a, __m128 v) {
    _mm_store_ss(reinterpret_cast<float*>(static_cast<std::uintptr_t>(a)), v);
}

// Allocator virtual call: slot 2 (vtable + 0x10), rcx = object, dl = value.
static inline std::uint8_t cfgAlloc(std::uint64_t obj, std::uint8_t value) {
    void** vt = *reinterpret_cast<void***>(static_cast<std::uintptr_t>(obj));
    auto fn = reinterpret_cast<std::uint8_t (*)(void*, std::uint8_t)>(vt[2]);
    return fn(reinterpret_cast<void*>(static_cast<std::uintptr_t>(obj)), value);
}
// Virtual call: slot 9 (vtable + 0x48), rcx = object, rdx = argument.
static inline void cfgSlot9(std::uint64_t obj, std::uint64_t arg) {
    void** vt = *reinterpret_cast<void***>(static_cast<std::uintptr_t>(obj));
    auto fn = reinterpret_cast<void (*)(void*, void*)>(vt[9]);
    fn(reinterpret_cast<void*>(static_cast<std::uintptr_t>(obj)),
       reinterpret_cast<void*>(static_cast<std::uintptr_t>(arg)));
}
// Shared-owner count increment: lock inc dword ptr [addr].
static inline void lockInc32(std::uint64_t addr) {
    _InterlockedIncrement(reinterpret_cast<volatile long*>(
        static_cast<std::uintptr_t>(addr)));
}

static inline void sub_670b6e0_chunk_c01_step(ChunkState_670b6e0_c01& s) {
    // Declare every local at function scope: labels are jumped to from the
    // re-entry switch below and must not bypass an initialization.
    std::uint64_t rax = s.rax;
    std::uint64_t rbx = s.rbx;
    std::uint64_t rcx = s.rcx;
    std::uint64_t rdx = s.rdx;
    std::uint64_t rsi = s.rsi;
    std::uint64_t rdi = s.rdi;
    std::uint64_t rbp = s.rbp;
    std::uint64_t r8 = s.r8;
    std::uint64_t r9 = s.r9;
    std::uint64_t r10 = s.r10;
    std::uint64_t r11 = s.r11;
    std::uint64_t r12 = s.r12;
    std::uint64_t r13 = s.r13;
    std::uint64_t r14 = s.r14;
    std::uint64_t r15 = s.r15;
    std::uint64_t nextRva = 0;
    __m128 xmm0 = _mm_setzero_ps();
    __m128 xmm1 = _mm_setzero_ps();
    __m128 xmm2 = _mm_setzero_ps();
    __m128 xmm6 = s.xmm6;
    __m128 xmm12 = s.xmm12;
    __m128 xmm13 = s.xmm13;
    __m128 xmm14 = s.xmm14;
    __m128 xmm15 = s.xmm15;
    std::uint32_t& eax = *reinterpret_cast<std::uint32_t*>(&rax);
    std::uint32_t& ecx = *reinterpret_cast<std::uint32_t*>(&rcx);
    std::uint32_t& edx = *reinterpret_cast<std::uint32_t*>(&rdx);
    std::uint16_t& ax = *reinterpret_cast<std::uint16_t*>(&rax);
    std::uint8_t& al = *reinterpret_cast<std::uint8_t*>(&rax);
    std::uint8_t& cl = *reinterpret_cast<std::uint8_t*>(&rcx);
    std::uint8_t& dl = *reinterpret_cast<std::uint8_t*>(&rdx);
    std::uint8_t& r9b = *reinterpret_cast<std::uint8_t*>(&r9);

    // Re-entry dispatch: 0 means the chunk entry 0x670c75a.
    if (s.nextRva == 0) goto loc_670c75a;
    switch (s.nextRva) {
    case 0x670C75Aull: goto loc_670c75a;
    case 0x670C771ull: goto loc_670c771;
    case 0x670C781ull: goto loc_670c781;
    case 0x670C78Full: goto loc_670c78f;
    case 0x670C859ull: goto loc_670c859;
    case 0x670C86Full: goto loc_670c86f;
    case 0x670C8BBull: goto loc_670c8bb;
    case 0x670CAB7ull: goto loc_670cab7;
    case 0x670CACEull: goto loc_670cace;
    case 0x670CAD6ull: goto loc_670cad6;
    case 0x670CADEull: goto loc_670cade;
    case 0x670CAECull: goto loc_670caec;
    case 0x670CBB0ull: goto loc_670cbb0;
    case 0x670CBC6ull: goto loc_670cbc6;
    case 0x670CBCFull: goto loc_670cbcf;
    case 0x670CBE0ull: goto loc_670cbe0;
    case 0x670CC36ull: goto loc_670cc36;
    case 0x670CC73ull: goto loc_670cc73;
    case 0x670CC87ull: goto loc_670cc87;
    case 0x670CC9Bull: goto loc_670cc9b;
    case 0x670CCC0ull: goto loc_670ccc0;
    case 0x670CCDCull: goto loc_670ccdc;
    case 0x670CE58ull: goto loc_670ce58;
    case 0x670CE6Full: goto loc_670ce6f;
    case 0x670CEDCull: goto loc_670cedc;
    case 0x670CEF0ull: goto loc_670cef0;
    case 0x670CF6Dull: goto loc_670cf6d;
    case 0x670CF6Full: goto loc_670cf6f;
    case 0x670CFA8ull: goto loc_670cfa8;
    case 0x670CFAAull: goto loc_670cfaa;
    case 0x670CFE3ull: goto loc_670cfe3;
    case 0x670CFE5ull: goto loc_670cfe5;
    case 0x670D039ull: goto loc_670d039;
    case 0x670D03Bull: goto loc_670d03b;
    case 0x670D08Full: goto loc_670d08f;
    case 0x670D091ull: goto loc_670d091;
    case 0x670D0C3ull: goto loc_670d0c3;
    case 0x670D0C5ull: goto loc_670d0c5;
    case 0x670D0FEull: goto loc_670d0fe;
    case 0x670D101ull: goto loc_670d101;
    case 0x670D37Dull: goto loc_670d37d;
    case 0x670D395ull: goto loc_670d395;
    case 0x670D398ull: goto loc_670d398;
    case 0x670D555ull: goto loc_670d555;
    case 0x670D56Dull: goto loc_670d56d;
    case 0x670D5E7ull: goto loc_670d5e7;
    case 0x670D66Dull: goto loc_670d66d;
    case 0x670D6E7ull: goto loc_670d6e7;
    case 0x670D763ull: goto loc_670d763;
    case 0x670D7DDull: goto loc_670d7dd;
    case 0x670D859ull: goto loc_670d859;
    case 0x670D8D3ull: goto loc_670d8d3;
    case 0x670D94Full: goto loc_670d94f;
    case 0x670D964ull: goto loc_670d964;
    case 0x670D9CEull: goto loc_670d9ce;
    case 0x670DA55ull: goto loc_670da55;
    case 0x670DA6Aull: goto loc_670da6a;
    case 0x670DAD4ull: goto loc_670dad4;
    case 0x670DB5Bull: goto loc_670db5b;
    case 0x670DB6Full: goto loc_670db6f;
    case 0x670DBE7ull: goto loc_670dbe7;
    case 0x670DBF6ull: goto loc_670dbf6;
    case 0x670DC0Aull: goto loc_670dc0a;
    case 0x670DC82ull: goto loc_670dc82;
    case 0x670DC91ull: goto loc_670dc91;
    case 0x670DCA5ull: goto loc_670dca5;
    case 0x670DD1Dull: goto loc_670dd1d;
    case 0x670DD2Cull: goto loc_670dd2c;
    case 0x670DD40ull: goto loc_670dd40;
    case 0x670DDB8ull: goto loc_670ddb8;
    case 0x670DDC7ull: goto loc_670ddc7;
    case 0x670DDDCull: goto loc_670dddc;
    case 0x670DE58ull: nextRva = 0x670DE58ull; goto done;
    default: nextRva = 0x670DE58ull; goto done;
    }

    // 0x670c75a..0x670c76c: write the pending word, advance the word vector.
loc_670c75a:
    ax = rd16(rbp, 0x720);
    rd16(rdx, 0) = ax;
    rd64(r15, 0x8A8) += 2;
    nextRva = 0x671011Aull;
    goto done;

    // 0x670c771..0x670c77b: dispatch on [rbx+0x50].
loc_670c771:
    eax = rd32(rbx, 0x50);
    ecx = eax;
    ecx = ~ecx;
    if ((cl & 3) != 0) goto loc_670cace;

    // 0x670c781..0x670c789: opaque path requires [rbp+0x118] == 1.
loc_670c781:
    if (rd64(rbp, 0x118) != 1) {
        nextRva = 0x670FC3Eull;
        goto done;
    }

    // 0x670c78f..0x670c7c0: material lookup and opaque builder.
loc_670c78f:
    rcx = rbp + 0x2D0;
    rdx = rbp + 0x120;
    // 0x670c79d  call 0x67E2190
    sub_67e2190(reinterpret_cast<void*>(static_cast<std::uintptr_t>(rcx)),
                reinterpret_cast<void*>(static_cast<std::uintptr_t>(rdx)));
    rcx = r13;
    rdx = rbp + 0x200;
    r8 = rbp + 0x1A8;
    r9 = rbp + 0x120;
    // 0x670c7bb  call 0x678F640
    sub_678f640(reinterpret_cast<void*>(static_cast<std::uintptr_t>(rcx)),
                reinterpret_cast<void*>(static_cast<std::uintptr_t>(rdx)),
                reinterpret_cast<void*>(static_cast<std::uintptr_t>(r8)),
                reinterpret_cast<void*>(static_cast<std::uintptr_t>(r9)));

    // 0x670c7c1..0x670c82d: copy the opaque descriptor to the stack record.
    eax = rd32(r14, 0x68);
    rcx = rbp + 0x6C0;
    rd32(rcx, 0x10) = eax;
    xmm0 = ld16(r14 + 0x58);
    st16(rcx, xmm0);
    al = rd8(rbp, 0x26C);
    rd8(rbp, 0x6D4) = al;
    xmm0 = ld16(rbp + 0x270);
    st16(rbp + 0x6D8, xmm0);
    xmm0 = ld16(r14 + 0x80);
    xmm1 = ld16(r14 + 0x90);
    xmm2 = ld16(r14 + 0x9F);
    rax = rbp + 0x584;
    st16(rax + 0x183, xmm2);
    st16(rax + 0x174, xmm1);
    st16(rax + 0x164, xmm0);
    ax = rd16(rbp, 0x2B0);
    rd16(rbp, 0x718) = ax;

    // 0x670c834..0x670c869: range checks on [this+0x480]/[this+0x488].
    rcx = rd64(rbp, 0x778);
    rax = rd64(rcx, 0x480);
    rdx = rd64(rcx, 0x488);
    rcx = rdx;
    rcx -= rax;
    if (rcx == 0xFFFFFFFFFFFFFFD0ull) {
        nextRva = 0x6713B0Full;
        goto done;
    }
loc_670c859:
    {
        std::uint8_t r8b = (rax != 0) ? 1 : 0;
        dl = (rdx == 0) ? 1 : 0;
        dl |= r8b;
        if (dl == 0) {
            nextRva = 0x6713B0Full;
            goto done;
        }
    }

    // 0x670c86f..0x670c8b0: count, spill, and call the opaque consumer.
loc_670c86f:
    rcx >>= 4;
    rdx = 0xAAAAAAAAAAAAAAABull;
    rcx *= rdx;
    rd64(rbp, 0xE0) = rcx;
    rd64(rbp, 0xE8) = rax;
    rd64(rbp, -0x60) = r13;
    rcx = rd64(rbp, 0x838);
    rdx = rbp + 0xE0;
    r8 = rd64(rbp, 0x788);
    r9 = rbp + 0x2F0;
    // 0x670c8b0  call 0x67E2540
    sub_67e2540(reinterpret_cast<void*>(static_cast<std::uintptr_t>(rcx)),
                reinterpret_cast<void*>(static_cast<std::uintptr_t>(rdx)),
                reinterpret_cast<void*>(static_cast<std::uintptr_t>(r8)),
                reinterpret_cast<void*>(static_cast<std::uintptr_t>(r9)),
                reinterpret_cast<void*>(static_cast<std::uintptr_t>(r13)));
    nextRva = 0x67100F2ull;
    goto done;

    // 0x670c8bb..0x670cac9: alpha path variant 2 (builder 0x678E1D0/0x678E420).
loc_670c8bb:
    st8(rbp + 0x310, xmm15);
    st4(rbp + 0x318, xmm12);
    rcx = rbp + 0x2D0;
    rdx = r12;
    // 0x670c8d6  call 0x67E2190
    sub_67e2190(reinterpret_cast<void*>(static_cast<std::uintptr_t>(rcx)),
                reinterpret_cast<void*>(static_cast<std::uintptr_t>(rdx)));
    rax = rbp + 0x310;
    rd64(rbp, -0x60) = rax;
    rsi = rbp + 0x120;
    rcx = rsi;
    rdx = rbp + 0x4C0;
    r8 = rbp + 0x468;
    r9 = r12;
    // 0x670c903  call 0x678E1D0
    sub_678e1d0(reinterpret_cast<void*>(static_cast<std::uintptr_t>(rcx)),
                reinterpret_cast<void*>(static_cast<std::uintptr_t>(rdx)),
                reinterpret_cast<void*>(static_cast<std::uintptr_t>(r8)),
                reinterpret_cast<void*>(static_cast<std::uintptr_t>(r9)),
                reinterpret_cast<void*>(static_cast<std::uintptr_t>(rbp + 0x310)));
    rcx = rbp + 0x4C0;
    eax = rd32(rcx, 0x68);
    rd32(r14, 0x78) = eax;
    xmm0 = ld16(rcx + 0x58);
    st16(r14 + 0x68, xmm0);
    al = rd8(rbp, 0x52C);
    rd8(rbp, 0x27C) = al;
    xmm0 = ld16(rbp + 0x530);
    st16(rbp + 0x280, xmm0);
    xmm0 = ld16(rcx + 0x80);
    xmm1 = ld16(rcx + 0x90);
    xmm2 = ld16(rcx + 0x9F);
    st16(r14 + 0xAF, xmm2);
    st16(r14 + 0xA0, xmm1);
    st16(r14 + 0x90, xmm0);
    ax = rd16(rbp, 0x570);
    rd16(rbp, 0x2C0) = ax;
    rcx = r12;
    // 0x670c979  call 0x67E23F0
    sub_67e23f0(reinterpret_cast<void*>(static_cast<std::uintptr_t>(rcx)));
    rd64(rbp, -0x60) = rsi;
    rcx = r13;
    rdx = rbp + 0x210;
    r8 = rbp + 0x1B8;
    r9 = rbp + 0x130;
    // 0x670c99c  call 0x678E420
    sub_678e420(reinterpret_cast<void*>(static_cast<std::uintptr_t>(rcx)),
                reinterpret_cast<void*>(static_cast<std::uintptr_t>(rdx)),
                reinterpret_cast<void*>(static_cast<std::uintptr_t>(r8)),
                reinterpret_cast<void*>(static_cast<std::uintptr_t>(r9)),
                reinterpret_cast<void*>(static_cast<std::uintptr_t>(rsi)));
    eax = rd32(r14, 0x78);
    rcx = rbp + 0x6C8;
    rd32(rcx, 0x10) = eax;
    xmm0 = ld16(r14 + 0x68);
    st16(rcx, xmm0);
    al = rd8(rbp, 0x27C);
    rd8(rbp, 0x6DC) = al;
    xmm0 = ld16(rbp + 0x280);
    st16(rbp + 0x6E0, xmm0);
    xmm0 = ld16(r14 + 0x90);
    xmm1 = ld16(r14 + 0xA0);
    xmm2 = ld16(r14 + 0xAF);
    rax = rbp + 0x6F0;
    st16(rax + 0x1F, xmm2);
    st16(rax + 0x10, xmm1);
    st16(rax, xmm0);
    ax = rd16(rbp, 0x2C0);
    rd16(rbp, 0x720) = ax;

    // 0x670ca0b..0x670ca23: FrameData lookup for the word vector.
    rax = rd64(rbp, 0x838);
    rcx = rd64(rax, 0x10);
    eax = 0x9D0;
    rcx += rax;
    // 0x670ca1e  call 0x5ABA5C0
    r15 = reinterpret_cast<std::uint64_t>(reinterpret_cast<void*>(
        sub_5aba5c0(reinterpret_cast<void*>(
            static_cast<std::uintptr_t>(rcx)))));

    // 0x670ca27..0x670ca7b: clear the 0x3E0..0x4A8 scratch area.
    st16(rbp + 0x490, xmm6);
    st16(rbp + 0x480, xmm6);
    st16(rbp + 0x470, xmm6);
    st16(rbp + 0x460, xmm6);
    st16(rbp + 0x450, xmm6);
    st16(rbp + 0x440, xmm6);
    st16(rbp + 0x430, xmm6);
    st16(rbp + 0x420, xmm6);
    st16(rbp + 0x410, xmm6);
    st16(rbp + 0x400, xmm6);
    st16(rbp + 0x3F0, xmm6);
    st16(rbp + 0x3E0, xmm6);
    rd64(rbp, 0x4A0) = 0;

    // 0x670ca86..0x670ca9d: allocator call 0x4A, store the byte.
    rcx = rd64(0x1233E1B0ull, 0);
    rd8(rbp, 0x848) = cfgAlloc(rcx, 0x4A);
    rdx = rd64(r15, 0x8A8);
    if (rdx == rd64(r15, 0x8B0)) {
        nextRva = 0x67101FCull;
        goto done;
    }

    // 0x670cab7..0x670cac9: append the pending word.
loc_670cab7:
    ax = rd16(rbp, 0x720);
    rd16(rdx, 0) = ax;
    rd64(r15, 0x8A8) += 2;
    nextRva = 0x6710210ull;
    goto done;

    // 0x670cace..0x670cae2
loc_670cace:
    if ((al & 2) != 0) { nextRva = 0x670FFCF; goto done; }
    // 0x670cad6..0x670cadc
loc_670cad6:
    if ((al & 1) == 0) { nextRva = 0x6710C2C; goto done; }
    // 0x670cade..0x670cae4
loc_670cade:
    if (rd64(rbp, 0x118) != 1) { nextRva = 0x6710C3E; goto done; }
    // 0x670caec..0x670cb8a
loc_670caec:
    rcx = rbp + 0x2D0;
    rdx = r12;
    sub_67e2190(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rcx = rbp + 0x120;
    rdx = rbp + 0x4C0;
    r8 = rbp + 0x468;
    r9 = r12;
    sub_678f640(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    rcx = rbp + 0x4C0;
    eax = rd32(rcx, 0x68);
    rdx = rbp + 0x260;
    rd32(rdx, 0x10) = eax;
    xmm0 = ld16(rcx + 0x58);
    st16(rdx, xmm0);
    al = rd8(rbp, 0x52C);
    rd8(rbp, 0x274) = al;
    xmm0 = ld16(rbp + 0x530);
    st16(rbp + 0x278, xmm0);
    xmm0 = ld16(rcx + 0x80);
    xmm1 = ld16(rcx + 0x90);
    xmm2 = ld16(rcx + 0x9F);
    st16(r14 + 0xA7, xmm2);
    st16(r14 + 0x98, xmm1);
    st16(r14 + 0x88, xmm0);
    ax = rd16(rbp, 0x570);
    rd16(rbp, 0x2B8) = ax;
    // 0x670cb6f..0x670cbae
    rax = rd64(rbp, 0x778);
    r8 = rd64(rax, 0x480);
    rax = rd64(rax, 0x488);
    rdx = rax;
    rdx -= r8;
    if (rdx == 0xFFFFFFFFFFFFFFD0ULL) { nextRva = 0x6713B0F; goto done; }
    // 0x670cbb0..0x670cbc4
loc_670cbb0:
    cl = (r8 != 0) ? 1 : 0;
    r9b = (rax == 0) ? 1 : 0;
    r9b = static_cast<std::uint8_t>(r9b | cl);
    if (r9b == 0) { nextRva = 0x6713B0F; goto done; }
    // 0x670cbc6..0x670cbcd
loc_670cbc6:
    if (rax == r8) { nextRva = 0x6712B69; goto done; }
    // 0x670cbcf..0x670cbdd
loc_670cbcf:
    rax = rd64(rbp, 0x788);
    if (rd64(rax, 0) == 0) { nextRva = 0x6712B69; goto done; }
    // 0x670cbe0..0x670cc35
loc_670cbe0:
    rdx = static_cast<std::uint64_t>(static_cast<std::int64_t>(rdx) >> 4);
    rdx *= 0xAAAAAAAAAAAAAAABULL;
    rd32(rbp, -0x60) = 0x41800000U;
    rcx = rbp + 0x810;
    r9 = rbp + 0x2F0;
    sub_6769ee0(reinterpret_cast<void*>(rcx), rdx,
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                0x41800000U);
    rax = rd64(rbp, 0x810);
    rcx = rd64(rbp, 0x818);
    r15 = rax;
    rd64(rbp, 0x848) = rax;
    rd64(rbp, 0x578) = rcx;
    if (rax == rcx) { nextRva = 0x6712AD6; goto done; }
    // 0x670cc36..0x670cc54
loc_670cc36:
    rax = rd64(rbp, 0x788);
    rcx = rd64(rax, 0);
    rax = rd64(rcx, 0);
    rax = rd64(rax, 0x48);
    rdx = rbp + 0x310;
    cfgSlot9(rcx, rdx);
    // 0x670cc55..0x670cc71
loc_670cc55:
    r15 = rd64(rbp, 0x810);
    rsi = rd64(rbp, 0x818);
    rax = rsi - r15;
    if (rax == 0xFFFFFFFFFFFFFFE0ULL) { nextRva = 0x6713B0F; goto done; }
    // 0x670cc73..0x670cc85
loc_670cc73:
    cl = (r15 != 0) ? 1 : 0;
    al = (rsi == 0) ? 1 : 0;
    if (static_cast<std::uint8_t>(cl | al) == 0) {
        nextRva = 0x6713B0F; goto done;
    }
    // 0x670cc87..0x670cc99
loc_670cc87:
    cl = (r15 != 0) ? 1 : 0;
    al = (rsi == r15) ? 1 : 0;
    if (static_cast<std::uint8_t>(cl | al) == 0) {
        nextRva = 0x6713B0F; goto done;
    }
    // 0x670cc9b..0x670ccdb
loc_670cc9b:
    rd64(rbp, 0x7D0) = rbp + 0x7E0;
    rd64(rbp, 0x7D8) = 0x100000000ULL;
    if (rsi == r15) goto loc_670ccdc;
loc_670ccc0:
    do {
        sub_676a670(reinterpret_cast<void*>(rbp + 0x7D0),
                    reinterpret_cast<void*>(r13),
                    reinterpret_cast<void*>(r15));
        r15 += 0x20;
    } while (r15 != rsi);
    // 0x670ccdc..0x670ce57
loc_670ccdc:
    rd64(rbp, 0x790) = rbp + 0x7A0;
    rd64(rbp, 0x798) = 0x100000000ULL;
    rsi = rbp + 0x790;
    sub_6764990(reinterpret_cast<void*>(rsi),
                reinterpret_cast<void*>(rbp + 0x7D0));
    sub_6792980(reinterpret_cast<void*>(r13),
                reinterpret_cast<void*>(rbp + 0x208),
                reinterpret_cast<void*>(rbp + 0x1B0),
                reinterpret_cast<void*>(rbp + 0x128),
                reinterpret_cast<void*>(rsi));
    rcx = rbp + 0x260;
    eax = rd32(rcx, 0x10);
    rdx = rbp + 0x6F0;
    rd32(rdx, 0x10) = eax;
    xmm0 = ld16(rcx);
    st16(rdx, xmm0);
    al = rd8(rbp, 0x274);
    rd8(rbp, 0x704) = al;
    xmm0 = ld16(rbp + 0x278);
    st16(rbp + 0x708, xmm0);
    xmm0 = ld16(r14 + 0x88);
    xmm1 = ld16(r14 + 0x98);
    xmm2 = ld16(r14 + 0xA7);
    rax = rbp + 0x584;
    st16(rax + 0x1B3, xmm2);
    st16(rax + 0x1A4, xmm1);
    st16(rax + 0x194, xmm0);
    ax = rd16(rbp, 0x2B8);
    rd16(rbp, 0x748) = ax;
    rax = rd64(rbp, 0x838);
    rcx = rd64(rax, 0x10);
    rcx += 0x9D0;
    r15 = static_cast<std::uint64_t>(
        reinterpret_cast<std::uintptr_t>(sub_5aba5c0(
            reinterpret_cast<void*>(rcx))));
    for (int i = 0; i < 12; ++i) {
        st16(rbp + 0x3C0 - static_cast<std::ptrdiff_t>(i) * 0x10, xmm6);
    }
    rd64(rbp, 0x3D0) = 0;
    rd8(rbp, 0x857) = cfgAlloc(rd64(0x1233E1B0, 0), 0x4A);
    rdx = rd64(r15, 0x8A8);
    if (rdx == rd64(r15, 0x8B0)) { nextRva = 0x6711E9D; goto done; }
    // 0x670ce58..0x670ce6d
loc_670ce58:
    ax = rd16(rbp, 0x748);
    rd16(rdx, 0) = ax;
    rd64(r15, 0x8A8) += 2;
    nextRva = 0x6711EB1;
    goto done;

    // 0x670ce6f..0x670ceed
loc_670ce6f:
    edx = 0;
    rcx = rd64(rbp, 0x300);
    rd64(rbp, 0x790) = rcx;
    rd64(rbp, 0x798) = rdx;
    ecx = rd32(rbp, 0x830);
    rd32(rbp, 0x7A0) = ecx;
    ecx = rd32(rbp, 0x82C);
    rd32(rbp, 0x7A4) = ecx;
    ecx = rd32(rbp, 0x784);
    rd32(rbp, 0x7A8) = ecx;
    rcx = 0x100000000ULL;
    rd64(rbp, 0x7AC) = rcx;
    rd32(rbp, 0x7B4) = 1;
    st16(rbp + 0x7D0, xmm6);
    rcx = rd64(rdi, 0xD0);
    if (rcx == 0) goto loc_670cf6d;
    // 0x670cedc..0x670ceee
loc_670cedc:
    lockInc32(rcx + 8);
    rcx = rd64(rdi, 0xD0);
    rdx = rd64(rbp, 0x798);
    goto loc_670cf6f;

    // 0x670cef0..0x670cf6c
loc_670cef0:
    edx = 0;
    rcx = rd64(rbp, 0x300);
    rd64(rbp, 0x790) = rcx;
    rd64(rbp, 0x798) = rdx;
    ecx = rd32(rbp, 0x830);
    rd32(rbp, 0x7A0) = ecx;
    ecx = rd32(rbp, 0x82C);
    rd32(rbp, 0x7A4) = ecx;
    ecx = rd32(rbp, 0x784);
    rd32(rbp, 0x7A8) = ecx;
    rcx = 0x100000000ULL;
    rd64(rbp, 0x7AC) = rcx;
    rd32(rbp, 0x7B4) = 1;
    st16(rbp + 0x7D0, xmm6);
    rcx = rd64(rdi, 0xD0);
    if (rcx == 0) goto loc_670cfa8;
    lockInc32(rcx + 8);
    rcx = rd64(rdi, 0xD0);
    rdx = rd64(rbp, 0x798);
    goto loc_670cfaa;

    // 0x670cf6d..0x670cfa7
loc_670cf6d:
    ecx = 0;
loc_670cf6f:
    r8 = rd64(rdi, 0xC8);
    rd64(rbp, 0x7D0) = r8;
    rd64(rbp, 0x7D8) = rcx;
    r8 = rbp + 0x7E0;
    st16(r8, xmm6);
    if (rdx == 0) goto loc_670cfe3;
    lockInc32(rdx + 8);
    rdx = rd64(rbp, 0x798);
    rcx = rd64(rbp, 0x7D8);
    goto loc_670cfe5;

    // 0x670cfa8..0x670cfe2
loc_670cfa8:
    ecx = 0;
loc_670cfaa:
    r8 = rd64(rdi, 0xC8);
    rd64(rbp, 0x7D0) = r8;
    rd64(rbp, 0x7D8) = rcx;
    r8 = rbp + 0x7E0;
    st16(r8, xmm6);
    if (rdx == 0) goto loc_670d039;
    lockInc32(rdx + 8);
    rdx = rd64(rbp, 0x798);
    rcx = rd64(rbp, 0x7D8);
    goto loc_670d03b;

    // 0x670cfe3..0x670d038
loc_670cfe3:
    edx = 0;
loc_670cfe5:
    r8 = rd64(rbp, 0x790);
    rd64(rbp, 0x7E0) = r8;
    rd64(rbp, 0x7E8) = rdx;
    r10 = rbp + 0x7A0;
    r8 = rd64(r10, 0x10);
    r9 = rbp + 0x7E0;
    rd64(r9, 0x20) = r8;
    xmm0 = ld16(r10);
    st16(r9 + 0x10, xmm0);
    st16(rbp + 0x310, xmm6);
    if (rcx == 0) goto loc_670d08f;
    lockInc32(rcx + 8);
    rcx = rd64(rbp, 0x7D8);
    rdx = rd64(rbp, 0x7E8);
    goto loc_670d091;

    // 0x670d039..0x670d08e
loc_670d039:
    edx = 0;
loc_670d03b:
    r8 = rd64(rbp, 0x790);
    rd64(rbp, 0x7E0) = r8;
    rd64(rbp, 0x7E8) = rdx;
    r10 = rbp + 0x7A0;
    r8 = rd64(r10, 0x10);
    r9 = rbp + 0x7E0;
    rd64(r9, 0x20) = r8;
    xmm0 = ld16(r10);
    st16(r9 + 0x10, xmm0);
    st16(rbp + 0x310, xmm6);
    if (rcx == 0) goto loc_670d0c3;
    lockInc32(rcx + 8);
    rcx = rd64(rbp, 0x7D8);
    rdx = rd64(rbp, 0x7E8);
    goto loc_670d0c5;

    // 0x670d08f..0x670d0c2
loc_670d08f:
    ecx = 0;
loc_670d091:
    r8 = rd64(rbp, 0x7D0);
    rd64(rbp, 0x310) = r8;
    rd64(rbp, 0x318) = rcx;
    rcx = rbp + 0x314;
    st16(rcx + 0xC, xmm6);
    if (rdx == 0) goto loc_670d0fe;
    lockInc32(rdx + 8);
    r15 = rd64(rbp, 0x7E8);
    goto loc_670d101;

    // 0x670d0c3..0x670d0fd
loc_670d0c3:
    ecx = 0;
loc_670d0c5:
    r8 = rd64(rbp, 0x7D0);
    rd64(rbp, 0x310) = r8;
    rd64(rbp, 0x318) = rcx;
    rcx = rbp + 0x314;
    st16(rcx + 0xC, xmm6);
    if (rdx == 0) goto loc_670d395;
    lockInc32(rdx + 8);
    r15 = rd64(rbp, 0x7E8);
    goto loc_670d398;

    // 0x670d0fe..0x670d390
loc_670d0fe:
    r15 = 0;
loc_670d101:
    rcx = rd64(rbp, 0x7E0);
    rd64(rbp, 0x320) = rcx;
    rd64(rbp, 0x328) = r15;
    rdx = rbp + 0x7E0;
    rcx = rd64(rdx, 0x20);
    r8 = rbp + 0x314;
    rd64(r8, 0x2C) = rcx;
    xmm0 = ld16(rdx + 0x10);
    st16(r8 + 0x1C, xmm0);
    ecx = rd32(rbp, 0x7CC);
    rd32(rbp, 0x348) = ecx;
    rd16(rbp, 0x350) = ax;
    xmm12 = _mm_add_ss(xmm12, xmm13);
    xmm15 = _mm_add_ps(xmm15, xmm14);
    st8(rbp + 0x810, xmm15);
    st4(rbp + 0x818, xmm12);
    rcx = rbp + 0x2D0;
    rdx = r12;
    sub_67e2190(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rsi = rbp + 0x120;
    rcx = rsi;
    rdx = rbp + 0x4C0;
    r8 = rbp + 0x468;
    r9 = r12;
    sub_678e1d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                reinterpret_cast<void*>(rbp + 0x810));
    rcx = rbp + 0x4C0;
    eax = rd32(rcx, 0x68);
    rd32(r14, 0x78) = eax;
    xmm0 = ld16(rcx + 0x58);
    st16(r14 + 0x68, xmm0);
    al = rd8(rbp, 0x52C);
    rd8(rbp, 0x27C) = al;
    xmm0 = ld16(rbp + 0x530);
    st16(rbp + 0x280, xmm0);
    xmm0 = ld16(rcx + 0x80);
    xmm1 = ld16(rcx + 0x90);
    xmm2 = ld16(rcx + 0x9F);
    st16(r14 + 0xAF, xmm2);
    st16(r14 + 0xA0, xmm1);
    st16(r14 + 0x90, xmm0);
    ax = rd16(rbp, 0x570);
    rd16(rbp, 0x2C0) = ax;
    rcx = r12;
    sub_67e23f0(reinterpret_cast<void*>(rcx));
    rcx = r13;
    rdx = rbp + 0x210;
    r8 = rbp + 0x1B8;
    r9 = rbp + 0x130;
    sub_6791420(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                reinterpret_cast<void*>(rsi),
                reinterpret_cast<void*>(rbp + 0x350),
                reinterpret_cast<void*>(rbp + 0x348),
                reinterpret_cast<void*>(rbp + 0x310));
    eax = rd32(r14, 0x78);
    rcx = rbp + 0x710;
    rd32(rcx, 0x10) = eax;
    xmm0 = ld16(r14 + 0x68);
    st16(rcx, xmm0);
    al = rd8(rbp, 0x27C);
    rd8(rbp, 0x724) = al;
    xmm0 = ld16(rbp + 0x280);
    st16(rbp + 0x728, xmm0);
    xmm0 = ld16(r14 + 0x90);
    xmm1 = ld16(r14 + 0xA0);
    xmm2 = ld16(r14 + 0xAF);
    rax = rbp + 0x584;
    st16(rax + 0x1D3, xmm2);
    st16(rax + 0x1C4, xmm1);
    st16(rax + 0x1B4, xmm0);
    ax = rd16(rbp, 0x2C0);
    rd16(rbp, 0x768) = ax;
    rax = rd64(rbp, 0x838);
    rcx = rd64(rax, 0x10);
    rcx += 0x9D0;
    r12 = static_cast<std::uint64_t>(
        reinterpret_cast<std::uintptr_t>(sub_5aba5c0(
            reinterpret_cast<void*>(rcx))));
    for (int i = 0; i < 12; ++i) {
        st16(rbp + 0x490 - static_cast<std::ptrdiff_t>(i) * 0x10, xmm6);
    }
    rd64(rbp, 0x4A0) = 0;
    rd8(rbp, 0x848) = cfgAlloc(rd64(0x1233E1B0, 0), 0x4A);
    rdx = rd64(r12, 0x8A8);
    if (rdx == rd64(r12, 0x8B0)) { nextRva = 0x670DA55; goto done; }
    // 0x670d37d..0x670d393
loc_670d37d:
    ax = rd16(rbp, 0x768);
    rd16(rdx, 0) = ax;
    rd64(r12, 0x8A8) += 2;
    goto loc_670da6a;

    // 0x670d395..0x670d568
loc_670d395:
    r15 = 0;
loc_670d398:
    rcx = rd64(rbp, 0x7E0);
    rd64(rbp, 0x320) = rcx;
    rd64(rbp, 0x328) = r15;
    rdx = rbp + 0x7E0;
    rcx = rd64(rdx, 0x20);
    r8 = rbp + 0x314;
    rd64(r8, 0x2C) = rcx;
    xmm0 = ld16(rdx + 0x10);
    st16(r8 + 0x1C, xmm0);
    ecx = rd32(rbp, 0x7CC);
    rd32(rbp, 0x348) = ecx;
    rd16(rbp, 0x350) = ax;
    rcx = rbp + 0x2D0;
    rsi = rbp + 0x120;
    rdx = rsi;
    sub_67e2190(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rcx = r13;
    rdx = rbp + 0x200;
    r8 = rbp + 0x1A8;
    r9 = rsi;
    sub_6791af0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                reinterpret_cast<void*>(rbp + 0x350),
                reinterpret_cast<void*>(rbp + 0x348),
                reinterpret_cast<void*>(rbp + 0x310));
    eax = rd32(r14, 0x68);
    rcx = rbp + 0x700;
    rd32(rcx, 0x10) = eax;
    xmm0 = ld16(r14 + 0x58);
    st16(rcx, xmm0);
    al = rd8(rbp, 0x26C);
    rd8(rbp, 0x714) = al;
    xmm0 = ld16(rbp + 0x270);
    st16(rbp + 0x718, xmm0);
    xmm0 = ld16(r14 + 0x80);
    xmm1 = ld16(r14 + 0x90);
    xmm2 = ld16(r14 + 0x9F);
    rax = rbp + 0x584;
    st16(rax + 0x1C3, xmm2);
    st16(rax + 0x1B4, xmm1);
    st16(rax + 0x1A4, xmm0);
    ax = rd16(rbp, 0x2B0);
    rd16(rbp, 0x758) = ax;
    rax = rd64(rbp, 0x838);
    rcx = rd64(rax, 0x10);
    rcx += 0x9D0;
    r12 = static_cast<std::uint64_t>(
        reinterpret_cast<std::uintptr_t>(sub_5aba5c0(
            reinterpret_cast<void*>(rcx))));
    for (int i = 0; i < 12; ++i) {
        st16(rbp + 0x490 - static_cast<std::ptrdiff_t>(i) * 0x10, xmm6);
    }
    rd64(rbp, 0x4A0) = 0;
    rd8(rbp, 0x848) = cfgAlloc(rd64(0x1233E1B0, 0), 0x4A);
    rdx = rd64(r12, 0x8A8);
    if (rdx == rd64(r12, 0x8B0)) { nextRva = 0x670D94F; goto done; }
    // 0x670d555..0x670d568
loc_670d555:
    ax = rd16(rbp, 0x758);
    rd16(rdx, 0) = ax;
    rd64(r12, 0x8A8) += 2;
    goto loc_670d964;

    // 0x670d56d..0x670d5e6
loc_670d56d:
    rcx = r15 + 0x8A0;
    r8 = rbp + 0x718;
    sub_1ef6f90(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8));
    rcx = rd64(0x1233E1B0, 0);
    (void)cfgAlloc(rcx, rd8(rbp, 0x848));
    eax = rd32(r15, 0x8A8) - rd32(r15, 0x8A0);
    eax >>= 1;
    eax--;
    rd16(rbp, 0x3F0) = ax;
    rcx = rd64(0x1233E1B0, 0);
    rd8(rbp, 0x848) = cfgAlloc(rcx, 0x4A);
    rdx = rd64(r15, 0x758);
    if (rdx == rd64(r15, 0x760)) goto loc_670db5b;
    // 0x670d5e7..0x670d66c
loc_670d5e7:
    rcx = rbp + 0x6C0;
    eax = rd32(rcx, 0x10);
    rd32(rdx, 0x10) = eax;
    xmm0 = ld16(rcx);
    st16(rdx, xmm0);
    al = rd8(rbp, 0x6D4);
    rd8(rdx, 0x14) = al;
    rd32(rdx, 0x18) = rd32(rbp, 0x6D8);
    rd32(rdx, 0x1C) = rd32(rbp, 0x6DC);
    rd32(rdx, 0x20) = rd32(rbp, 0x6E0);
    rd32(rdx, 0x24) = rd32(rbp, 0x6E4);
    rax = rbp + 0x584;
    xmm0 = ld16(rax + 0x164);
    xmm1 = ld16(rax + 0x174);
    xmm2 = ld16(rax + 0x183);
    st16(rdx + 0x28, xmm0);
    st16(rdx + 0x38, xmm1);
    st16(rdx + 0x47, xmm2);
    rd64(r15, 0x758) += 0x58;
    goto loc_670db6f;

    // 0x670d66d..0x670d6e6
loc_670d66d:
    rcx = r15 + 0x8A0;
    r8 = rbp + 0x720;
    sub_1ef6f90(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8));
    rcx = rd64(0x1233E1B0, 0);
    (void)cfgAlloc(rcx, rd8(rbp, 0x848));
    eax = rd32(r15, 0x8A8) - rd32(r15, 0x8A0);
    eax >>= 1;
    eax--;
    rd16(rbp, 0x3F0) = ax;
    rcx = rd64(0x1233E1B0, 0);
    rd8(rbp, 0x848) = cfgAlloc(rcx, 0x4A);
    rdx = rd64(r15, 0x758);
    if (rdx == rd64(r15, 0x760)) goto loc_670dbf6;
    // 0x670d6e7..0x670d762
loc_670d6e7:
    rcx = rbp + 0x6C8;
    eax = rd32(rcx, 0x10);
    rd32(rdx, 0x10) = eax;
    xmm0 = ld16(rcx);
    st16(rdx, xmm0);
    al = rd8(rbp, 0x6DC);
    rd8(rdx, 0x14) = al;
    rd32(rdx, 0x18) = rd32(rbp, 0x6E0);
    rd32(rdx, 0x1C) = rd32(rbp, 0x6E4);
    rd32(rdx, 0x20) = rd32(rbp, 0x6E8);
    rd32(rdx, 0x24) = rd32(rbp, 0x6EC);
    rax = rbp + 0x6F0;
    xmm0 = ld16(rax);
    xmm1 = ld16(rax + 0x10);
    xmm2 = ld16(rax + 0x1F);
    st16(rdx + 0x28, xmm0);
    st16(rdx + 0x38, xmm1);
    st16(rdx + 0x47, xmm2);
    rd64(r15, 0x758) += 0x58;
    goto loc_670dc0a;

    // 0x670d763..0x670d7dc
loc_670d763:
    rcx = r15 + 0x8A0;
    r8 = rbp + 0x720;
    sub_1ef6f90(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8));
    rcx = rd64(0x1233E1B0, 0);
    (void)cfgAlloc(rcx, rd8(rbp, 0x848));
    eax = rd32(r15, 0x8A8) - rd32(r15, 0x8A0);
    eax >>= 1;
    eax--;
    rd16(rbp, 0x3F0) = ax;
    rcx = rd64(0x1233E1B0, 0);
    rd8(rbp, 0x848) = cfgAlloc(rcx, 0x4A);
    rdx = rd64(r15, 0x758);
    if (rdx == rd64(r15, 0x760)) goto loc_670dc91;
    // 0x670d7dd..0x670d858
loc_670d7dd:
    rcx = rbp + 0x6C8;
    eax = rd32(rcx, 0x10);
    rd32(rdx, 0x10) = eax;
    xmm0 = ld16(rcx);
    st16(rdx, xmm0);
    al = rd8(rbp, 0x6DC);
    rd8(rdx, 0x14) = al;
    rd32(rdx, 0x18) = rd32(rbp, 0x6E0);
    rd32(rdx, 0x1C) = rd32(rbp, 0x6E4);
    rd32(rdx, 0x20) = rd32(rbp, 0x6E8);
    rd32(rdx, 0x24) = rd32(rbp, 0x6EC);
    rax = rbp + 0x6F0;
    xmm0 = ld16(rax);
    xmm1 = ld16(rax + 0x10);
    xmm2 = ld16(rax + 0x1F);
    st16(rdx + 0x28, xmm0);
    st16(rdx + 0x38, xmm1);
    st16(rdx + 0x47, xmm2);
    rd64(r15, 0x758) += 0x58;
    goto loc_670dca5;

    // 0x670d859..0x670d8d2
loc_670d859:
    rcx = r15 + 0x8A0;
    r8 = rbp + 0x730;
    sub_1ef6f90(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8));
    rcx = rd64(0x1233E1B0, 0);
    (void)cfgAlloc(rcx, rd8(rbp, 0x848));
    eax = rd32(r15, 0x8A8) - rd32(r15, 0x8A0);
    eax >>= 1;
    eax--;
    rd16(rbp, 0x3F0) = ax;
    rcx = rd64(0x1233E1B0, 0);
    rd8(rbp, 0x848) = cfgAlloc(rcx, 0x4A);
    rdx = rd64(r15, 0x758);
    if (rdx == rd64(r15, 0x760)) goto loc_670dd2c;
    // 0x670d8d3..0x670d94e
loc_670d8d3:
    rcx = rbp + 0x6D8;
    eax = rd32(rcx, 0x10);
    rd32(rdx, 0x10) = eax;
    xmm0 = ld16(rcx);
    st16(rdx, xmm0);
    al = rd8(rbp, 0x6EC);
    rd8(rdx, 0x14) = al;
    rd32(rdx, 0x18) = rd32(rbp, 0x6F0);
    rd32(rdx, 0x1C) = rd32(rbp, 0x6F4);
    rd32(rdx, 0x20) = rd32(rbp, 0x6F8);
    rd32(rdx, 0x24) = rd32(rbp, 0x6FC);
    rax = rbp + 0x700;
    xmm0 = ld16(rax);
    xmm1 = ld16(rax + 0x10);
    xmm2 = ld16(rax + 0x1F);
    st16(rdx + 0x28, xmm0);
    st16(rdx + 0x38, xmm1);
    st16(rdx + 0x47, xmm2);
    rd64(r15, 0x758) += 0x58;
    goto loc_670dd40;

    // 0x670d94f..0x670d9cd
loc_670d94f:
    rcx = r12 + 0x8A0;
    r8 = rbp + 0x758;
    sub_1ef6f90(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8));
loc_670d964:
    rcx = rd64(0x1233E1B0, 0);
    (void)cfgAlloc(rcx, rd8(rbp, 0x848));
    eax = rd32(r12, 0x8A8) - rd32(r12, 0x8A0);
    eax >>= 1;
    eax--;
    rd16(rbp, 0x3F0) = ax;
    rcx = rd64(0x1233E1B0, 0);
    rd8(rbp, 0x848) = cfgAlloc(rcx, 0x4A);
    rdx = rd64(r12, 0x758);
    if (rdx == rd64(r12, 0x760)) goto loc_670ddc7;
    // 0x670d9ce..0x670da54
loc_670d9ce:
    rcx = rbp + 0x700;
    eax = rd32(rcx, 0x10);
    rd32(rdx, 0x10) = eax;
    xmm0 = ld16(rcx);
    st16(rdx, xmm0);
    al = rd8(rbp, 0x714);
    rd8(rdx, 0x14) = al;
    rd32(rdx, 0x18) = rd32(rbp, 0x718);
    rd32(rdx, 0x1C) = rd32(rbp, 0x71C);
    rd32(rdx, 0x20) = rd32(rbp, 0x720);
    rd32(rdx, 0x24) = rd32(rbp, 0x724);
    rax = rbp + 0x584;
    xmm0 = ld16(rax + 0x1A4);
    xmm1 = ld16(rax + 0x1B4);
    xmm2 = ld16(rax + 0x1C3);
    st16(rdx + 0x28, xmm0);
    st16(rdx + 0x38, xmm1);
    st16(rdx + 0x47, xmm2);
    rd64(r12, 0x758) += 0x58;
    goto loc_670dddc;

    // 0x670da55..0x670dad3
loc_670da55:
    rcx = r12 + 0x8A0;
    r8 = rbp + 0x768;
    sub_1ef6f90(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8));
loc_670da6a:
    rcx = rd64(0x1233E1B0, 0);
    (void)cfgAlloc(rcx, rd8(rbp, 0x848));
    eax = rd32(r12, 0x8A8) - rd32(r12, 0x8A0);
    eax >>= 1;
    eax--;
    rd16(rbp, 0x3F0) = ax;
    rcx = rd64(0x1233E1B0, 0);
    rd8(rbp, 0x848) = cfgAlloc(rcx, 0x4A);
    rdx = rd64(r12, 0x758);
    if (rdx == rd64(r12, 0x760)) { nextRva = 0x670DE68; goto done; }
    // 0x670dad4..0x670db5a
loc_670dad4:
    rcx = rbp + 0x710;
    eax = rd32(rcx, 0x10);
    rd32(rdx, 0x10) = eax;
    xmm0 = ld16(rcx);
    st16(rdx, xmm0);
    al = rd8(rbp, 0x724);
    rd8(rdx, 0x14) = al;
    rd32(rdx, 0x18) = rd32(rbp, 0x728);
    rd32(rdx, 0x1C) = rd32(rbp, 0x72C);
    rd32(rdx, 0x20) = rd32(rbp, 0x730);
    rd32(rdx, 0x24) = rd32(rbp, 0x734);
    rax = rbp + 0x584;
    xmm0 = ld16(rax + 0x1B4);
    xmm1 = ld16(rax + 0x1C4);
    xmm2 = ld16(rax + 0x1D3);
    st16(rdx + 0x28, xmm0);
    st16(rdx + 0x38, xmm1);
    st16(rdx + 0x47, xmm2);
    rd64(r12, 0x758) += 0x58;
    nextRva = 0x670DE7D;
    goto done;

// 0x670db5b..0x670db6e
loc_670db5b:
    rcx = r15 + 0x750;
    r8 = rbp + 0x6C0;
    (void)sub_6760a80(
        reinterpret_cast<void*>(static_cast<std::uintptr_t>(rcx)),
        reinterpret_cast<void*>(static_cast<std::uintptr_t>(rdx)),
        reinterpret_cast<void*>(static_cast<std::uintptr_t>(r8)));

// 0x670db6f..0x670dbe6
loc_670db6f:
    rcx = rd64(0x1233E1B0ull, 0);
    (void)cfgAlloc(rcx, rd8(rbp, 0x848));
    rd64(rbp, 0x3E0) = 0x4001;
    eax = rd32(r15, 0x758) - rd32(r15, 0x750);
    eax >>= 3;
    eax *= 0xFFFF8BA3u;
    eax--;
    rd16(rbp, 0x40C) = ax;
    rcx = rd64(0x1233E1B0ull, 0);
    rd8(rbp, 0x848) = cfgAlloc(rcx, 0x4A);
    rdx = rd64(r15, 0x860);
    if (rdx == rd64(r15, 0x868)) {
        nextRva = 0x670DF09;
        goto done;
    }

// 0x670dbe7..0x670dbf5
loc_670dbe7:
    rdx++;
    rd64(r15, 0x860) = rdx;
    nextRva = 0x670DF16;
    goto done;

// 0x670dbf6..0x670dc09
loc_670dbf6:
    rcx = r15 + 0x750;
    r8 = rbp + 0x6C8;
    (void)sub_6760a80(
        reinterpret_cast<void*>(static_cast<std::uintptr_t>(rcx)),
        reinterpret_cast<void*>(static_cast<std::uintptr_t>(rdx)),
        reinterpret_cast<void*>(static_cast<std::uintptr_t>(r8)));

// 0x670dc0a..0x670dc81
loc_670dc0a:
    rcx = rd64(0x1233E1B0ull, 0);
    (void)cfgAlloc(rcx, rd8(rbp, 0x848));
    rd64(rbp, 0x3E0) = 0x4001;
    eax = rd32(r15, 0x758) - rd32(r15, 0x750);
    eax >>= 3;
    eax *= 0xFFFF8BA3u;
    eax--;
    rd16(rbp, 0x40C) = ax;
    rcx = rd64(0x1233E1B0ull, 0);
    rd8(rbp, 0x848) = cfgAlloc(rcx, 0x4A);
    rdx = rd64(r15, 0x860);
    if (rdx == rd64(r15, 0x868)) {
        nextRva = 0x670DF89;
        goto done;
    }

// 0x670dc82..0x670dc90
loc_670dc82:
    rdx++;
    rd64(r15, 0x860) = rdx;
    nextRva = 0x670DF96;
    goto done;

// 0x670dc91..0x670dca4
loc_670dc91:
    rcx = r15 + 0x750;
    r8 = rbp + 0x6C8;
    (void)sub_6760a80(
        reinterpret_cast<void*>(static_cast<std::uintptr_t>(rcx)),
        reinterpret_cast<void*>(static_cast<std::uintptr_t>(rdx)),
        reinterpret_cast<void*>(static_cast<std::uintptr_t>(r8)));

// 0x670dca5..0x670dd1c
loc_670dca5:
    rcx = rd64(0x1233E1B0ull, 0);
    (void)cfgAlloc(rcx, rd8(rbp, 0x848));
    rd64(rbp, 0x3E0) = 0x4001;
    eax = rd32(r15, 0x758) - rd32(r15, 0x750);
    eax >>= 3;
    eax *= 0xFFFF8BA3u;
    eax--;
    rd16(rbp, 0x40C) = ax;
    rcx = rd64(0x1233E1B0ull, 0);
    rd8(rbp, 0x848) = cfgAlloc(rcx, 0x4A);
    rdx = rd64(r15, 0x860);
    if (rdx == rd64(r15, 0x868)) {
        nextRva = 0x670E009;
        goto done;
    }

// 0x670dd1d..0x670dd2b
loc_670dd1d:
    rdx++;
    rd64(r15, 0x860) = rdx;
    nextRva = 0x670E016;
    goto done;

// 0x670dd2c..0x670dd3f
loc_670dd2c:
    rcx = r15 + 0x750;
    r8 = rbp + 0x6D8;
    (void)sub_6760a80(
        reinterpret_cast<void*>(static_cast<std::uintptr_t>(rcx)),
        reinterpret_cast<void*>(static_cast<std::uintptr_t>(rdx)),
        reinterpret_cast<void*>(static_cast<std::uintptr_t>(r8)));

// 0x670dd40..0x670ddb7
loc_670dd40:
    rcx = rd64(0x1233E1B0ull, 0);
    (void)cfgAlloc(rcx, rd8(rbp, 0x848));
    rd64(rbp, 0x3E0) = 0x4001;
    eax = rd32(r15, 0x758) - rd32(r15, 0x750);
    eax >>= 3;
    eax *= 0xFFFF8BA3u;
    eax--;
    rd16(rbp, 0x40C) = ax;
    rcx = rd64(0x1233E1B0ull, 0);
    rd8(rbp, 0x848) = cfgAlloc(rcx, 0x4A);
    rdx = rd64(r15, 0x860);
    if (rdx == rd64(r15, 0x868)) {
        nextRva = 0x670E089;
        goto done;
    }

// 0x670ddb8..0x670ddc6
loc_670ddb8:
    rdx++;
    rd64(r15, 0x860) = rdx;
    nextRva = 0x670E096;
    goto done;

// 0x670ddc7..0x670dddb
loc_670ddc7:
    rcx = r12 + 0x750;
    r8 = rbp + 0x700;
    (void)sub_6760a80(
        reinterpret_cast<void*>(static_cast<std::uintptr_t>(rcx)),
        reinterpret_cast<void*>(static_cast<std::uintptr_t>(rdx)),
        reinterpret_cast<void*>(static_cast<std::uintptr_t>(r8)));

// 0x670dddc..0x670de57
loc_670dddc:
    rcx = rd64(0x1233E1B0ull, 0);
    (void)cfgAlloc(rcx, rd8(rbp, 0x848));
    rd64(rbp, 0x3E0) = 0x4001;
    eax = rd32(r12, 0x758) - rd32(r12, 0x750);
    eax >>= 3;
    eax *= 0xFFFF8BA3u;
    eax--;
    rd16(rbp, 0x40C) = ax;
    rcx = rd64(0x1233E1B0ull, 0);
    rd8(rbp, 0x848) = cfgAlloc(rcx, 0x4A);
    rdx = rd64(r12, 0x860);
    if (rdx == rd64(r12, 0x868)) {
        nextRva = 0x670E109;
        goto done;
    }
    nextRva = 0x670DE58;
    goto done;

done:
    s.rax = rax;
    s.rbx = rbx;
    s.rcx = rcx;
    s.rdx = rdx;
    s.rsi = rsi;
    s.rdi = rdi;
    s.rbp = rbp;
    s.r8 = r8;
    s.r9 = r9;
    s.r10 = r10;
    s.r11 = r11;
    s.r12 = r12;
    s.r13 = r13;
    s.r14 = r14;
    s.r15 = r15;
    s.nextRva = nextRva;
    s.xmm6 = xmm6;
    s.xmm12 = xmm12;
    s.xmm13 = xmm13;
    s.xmm14 = xmm14;
    s.xmm15 = xmm15;
    return;
}

} // namespace framebuilder
} // namespace native

LIFT_FN(sub_670b6e0_chunk_c01, "sub_670b6e0 chunk c01 (0x670c75a..0x670de58)", 0x670c75a, native::framebuilder::sub_670b6e0_chunk_c01_step, nullptr);

#if 0
0x670c75a  movzx eax,word ptr [rbp+0x720]
0x670c79d  call 0x67E2190
0x670c7bb  call 0x678F640
0x670c8b0  call 0x67E2540
0x670c8d6  call 0x67E2190
0x670c903  call 0x678E1D0
0x670c979  call 0x67E23F0
0x670c99c  call 0x678E420
0x670ca1e  call 0x5ABA5C0
0x670ca96  call qword ptr [0xF99FFA0]
0x670caf6  call 0x67E2190
0x670cb14  call 0x678F640
0x670cc08  call 0x6769EE0
0x670cc4e  call qword ptr [0xF99FFA0]
0x670cccd  call 0x676A670
0x670cd0c  call 0x6764990
0x670cd2f  call 0x6792980
0x670cdbf  call 0x5ABA5C0
0x670ce37  call qword ptr [0xF99FFA0]
0x670d16c  call 0x67E2190
0x670d199  call 0x678E1D0
0x670d20f  call 0x67E23F0
0x670d256  call 0x6791420
0x670d2e2  call 0x5ABA5C0
0x670d35a  call qword ptr [0xF99FFA0]
0x670d3f0  call 0x67E2190
0x670d42e  call 0x6791AF0
0x670d4ba  call 0x5ABA5C0
0x670d532  call qword ptr [0xF99FFA0]
0x670d57b  call 0x1EF6F90
0x670d596  call qword ptr [0xF99FFA0]
0x670d5c6  call qword ptr [0xF99FFA0]
0x670d67b  call 0x1EF6F90
0x670d696  call qword ptr [0xF99FFA0]
0x670d6c6  call qword ptr [0xF99FFA0]
0x670d771  call 0x1EF6F90
0x670d78c  call qword ptr [0xF99FFA0]
0x670d7bc  call qword ptr [0xF99FFA0]
0x670d867  call 0x1EF6F90
0x670d882  call qword ptr [0xF99FFA0]
0x670d8b2  call qword ptr [0xF99FFA0]
0x670d95e  call 0x1EF6F90
0x670d979  call qword ptr [0xF99FFA0]
0x670d9ab  call qword ptr [0xF99FFA0]
0x670da64  call 0x1EF6F90
0x670da7f  call qword ptr [0xF99FFA0]
0x670dab1  call qword ptr [0xF99FFA0]
0x670db69  call 0x6760A80
0x670db84  call qword ptr [0xF99FFA0]
0x670dbc6  call qword ptr [0xF99FFA0]
0x670dc04  call 0x6760A80
0x670dc1f  call qword ptr [0xF99FFA0]
0x670dc61  call qword ptr [0xF99FFA0]
0x670dc9f  call 0x6760A80
0x670dcba  call qword ptr [0xF99FFA0]
0x670dcfc  call qword ptr [0xF99FFA0]
0x670dd3a  call 0x6760A80
0x670dd55  call qword ptr [0xF99FFA0]
0x670dd97  call qword ptr [0xF99FFA0]
0x670ddd6  call 0x6760A80
0x670ddf1  call qword ptr [0xF99FFA0]
0x670de35  call qword ptr [0xF99FFA0]
0x670de52  je 0x670E109
#endif
