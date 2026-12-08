// LIFT 0xc298320 size 0x1881 1.26.62.01 BgfxFrameBuilder slot 44
// CHUNK 0xc298320..0xc298b8e
//
// Chunk c00 of 2 (part 1/2): prologue, two vector allocations, loop setup and
// the first transactions of the element loop; the chunk ends where chunk c01
// starts at 0xc298b8e.  Assembled signature:
//   void sub_c298320(void* self, void* arg1, void* arg2, void* arg3, void* arg5);
// self=rcx, arg1=rdx, arg2=r8, arg3=r9, arg5=[rsp+0x28]=[rbp+0x260].
// Live state: ChunkState_c298320_c00, documented in docs/functions/c298320.md
// section 'Chunk state (unit c00)'.  Every instruction of 0xc298320..0xc298b88
// lies in a cited range below; a jump into chunk c01 stores its target in
// s.pc and returns to the assembled driver, which resumes here at s.pc.

#include "client/features/render/native/Lift.h"
#include "client/features/render/native/dragon/sub_c298320_c00.h"

#include <cstdint>
#include <cstring>
#include <emmintrin.h>
#include <intrin.h>

namespace native::dragon {
namespace {
inline __m128i ld128(const std::uint8_t* p) {
    return _mm_loadu_si128(reinterpret_cast<const __m128i*>(p));
}
inline void st128(std::uint8_t* p, __m128i v) {
    _mm_storeu_si128(reinterpret_cast<__m128i*>(p), v);
}
} // namespace

// Verbatim call instructions of [0xc298320, 0xc298b8e) plus the first and last
// instruction of the chunk.  Plain lines, two spaces after the address.
#if 0
0xc298320  push rbp
0xc2983c6  call qword ptr [0xF99FFA0]
0xc2983fb  call qword ptr [0xF99FFA0]
0xc298416  call 0xEEC6ED0
0xc29848b  call qword ptr [0xF99FFA0]
0xc2984ca  call qword ptr [0xF99FFA0]
0xc2984e5  call 0xEEC6ED0
0xc298568  call 0xE935700
0xc298647  call qword ptr [0xF99FFA0]
0xc29879c  call qword ptr [0xF99FFA0]
0xc2987e8  call 0xEEC6E70
0xc2987fa  call 0xEEC7570
0xc298857  call qword ptr [0xF99FFA0]
0xc298898  call qword ptr [0xF99FFA0]
0xc2988f3  call qword ptr [0xF99FFA0]
0xc29894f  call qword ptr [0xF99FFA0]
0xc298965  call qword ptr [0xF99FFA0]
0xc29897e  call qword ptr [0xF99FFA0]
0xc298b19  call qword ptr [0xF99FFA0]
0xc298b6e  call 0xEEC6E70
0xc298b80  call 0xEEC7570
0xc298b88  js 0xC299B8E
#endif

static_assert(kRbp_c298320_c00_off == 0x80, "c298320 c00: rbp offset");
static_assert(kFrame_c298320_c00_size == 0x300, "c298320 c00: frame size");

void chunk_c298320_c00(ChunkState_c298320_c00& s) {
    auto slot = [&](std::ptrdiff_t off) -> std::uint8_t* { return s.slot(off); };
    auto q = [&](std::ptrdiff_t off) -> std::uint64_t& {
        return *reinterpret_cast<std::uint64_t*>(slot(off));
    };
    auto d = [&](std::ptrdiff_t off) -> std::uint32_t& {
        return *reinterpret_cast<std::uint32_t*>(slot(off));
    };
    auto w = [&](std::ptrdiff_t off) -> std::uint16_t& {
        return *reinterpret_cast<std::uint16_t*>(slot(off));
    };
    auto b = [&](std::ptrdiff_t off) -> std::uint8_t& { return *slot(off); };
    __m128i xmm0 = _mm_setzero_si128();
    __m128i xmm6v = ld128(s.xmm6);
    std::uint64_t prod = 0;
    std::uint64_t hi = 0;

    if (s.pc == 0xC298561u) goto loc_c298561;
    if (s.pc == 0xC298570u) goto loc_c298570;
    if (s.pc == 0xC2985D0u) goto loc_c2985d0;
    if (s.pc == 0xC298719u) goto loc_c298719;
    if (s.pc == 0xC298A8Cu) goto loc_c298a8c;

    // 0xc298320..0xc298342  prologue: save regs, frame, xmm6 and cookie
    s.rbp = reinterpret_cast<std::uintptr_t>(slot(0));
    st128(slot(kSlot_c298320_c00_xmm6save), xmm6v);       // 0xc29833b
    q(kSlot_c298320_c00_cookie) = 0xFFFFFFFFFFFFFFFEull;  // 0xc298342
    // 0xc29834d..0xc29836c  arg save, zero arg1[0..0x30), arg1[0x30]=arg2[0x18]
    s.r13 = s.r9;                                         // 0xc29834d
    s.r14 = s.r8;                                         // 0xc298350
    xmm0 = _mm_setzero_si128();                           // 0xc298353
    st128(reinterpret_cast<std::uint8_t*>(s.rdx) + 0x20, xmm0);  // 0xc298356
    st128(reinterpret_cast<std::uint8_t*>(s.rdx) + 0x10, xmm0);  // 0xc29835a
    st128(reinterpret_cast<std::uint8_t*>(s.rdx), xmm0);         // 0xc29835e
    s.rax = *reinterpret_cast<const std::uint32_t*>(
        reinterpret_cast<const std::uint8_t*>(s.r8) + 0x18);     // 0xc298361
    q(kSlot_c298320_c00_arg1) = s.rdx;                            // 0xc298365
    *reinterpret_cast<std::uint32_t*>(
        reinterpret_cast<std::uint8_t*>(s.rdx) + 0x30) =
        static_cast<std::uint32_t>(s.rax);                       // 0xc29836c
    // 0xc29836f..0xc29837d  first element vector: (self[8]-self[0])
    s.rax = *reinterpret_cast<const std::uint64_t*>(
        reinterpret_cast<const std::uint8_t*>(s.rcx) + 8);        // 0xc29836f
    q(kSlot_c298320_c00_this) = s.rcx;                            // 0xc298373
    s.rax -= *reinterpret_cast<const std::uint64_t*>(
        reinterpret_cast<const std::uint8_t*>(s.rcx));            // 0xc29837a
    if (s.rax == 0) goto loc_c298430;                             // 0xc29837d

    // 0xc298383..0xc2983a9  first vector size (sar 4, magic 0x4EC4EC4EC4EC4EC5)
    s.rax = static_cast<std::uint64_t>(static_cast<std::int64_t>(s.rax) >> 4); // 0xc298383
    prod = s.rax * 0x4EC4EC4EC4EC4EC5ull;                                     // 0xc298391
    if ((prod >> 0x3C) != 0) goto loc_c299b94;                                // 0xc298398
    s.rbx = prod << 4;                                                        // 0xc2983a5
    if (prod < 0x100) goto loc_c2983ea;                                       // 0xc2983af
    // 0xc2983b1..0xc2983e8  large allocation (0x27-byte header)
    s.r12 = s.rbx + 0x27;                                                     // 0xc2983b1
    s.rcx = native::gameData<std::uintptr_t>(0x1233E1A8);                     // 0xc2983b5
    s.rax = *reinterpret_cast<const std::uintptr_t*>(
        reinterpret_cast<const std::uint8_t*>(s.rcx));                        // 0xc2983bc
    s.rax = *reinterpret_cast<const std::uintptr_t*>(
        reinterpret_cast<const std::uint8_t*>(s.rax) + 8);                    // 0xc2983bf
    s.rdx = s.r12;                                                            // 0xc2983c3
    s.rax = reinterpret_cast<std::uintptr_t(*)(std::uintptr_t, std::uintptr_t)>(
        s.rax)(s.rcx, s.rdx);                                                // 0xc2983c6  call qword ptr [0xF99FFA0]
    s.r15 = s.rax;                                                            // 0xc2983cd
    if (s.rax == 0) goto loc_c299b30;                                         // 0xc2983d3
loc_c2983d9:
    // 0xc2983d9..0xc2983e8  align payload, store raw header at payload-8
    s.rax = s.r15;                                                            // 0xc2983d9
    s.r15 += 0x27;                                                            // 0xc2983dc
    s.r15 &= ~static_cast<std::uintptr_t>(0x1F);                              // 0xc2983e0
    *reinterpret_cast<std::uint64_t*>(
        reinterpret_cast<std::uint8_t*>(s.r15) - 8) = s.rax;                  // 0xc2983e4
    goto loc_c29840e;                                                         // 0xc2983e8
loc_c2983ea:
    // 0xc2983ea..0xc298408  small allocation (no header)
    s.rcx = native::gameData<std::uintptr_t>(0x1233E1A8);                     // 0xc2983ea
    s.rax = *reinterpret_cast<const std::uintptr_t*>(
        reinterpret_cast<const std::uint8_t*>(s.rcx));                        // 0xc2983f1
    s.rax = *reinterpret_cast<const std::uintptr_t*>(
        reinterpret_cast<const std::uint8_t*>(s.rax) + 8);                    // 0xc2983f4
    s.rdx = s.rbx;                                                            // 0xc2983f8
    s.rax = reinterpret_cast<std::uintptr_t(*)(std::uintptr_t, std::uintptr_t)>(
        s.rax)(s.rcx, s.rdx);                                                // 0xc2983fb  call qword ptr [0xF99FFA0]
    s.r15 = s.rax;                                                            // 0xc298402
    if (s.rax == 0) goto loc_c299b3e;                                         // 0xc298408
loc_c29840e:
    // 0xc29840e..0xc29842c  memset buffer, publish vector at arg1[0..0x10)
    s.rcx = s.r15;                                                            // 0xc29840e
    s.rdx = 0;                                                                // 0xc298411
    s.r8 = s.rbx;                                                             // 0xc298413
    sub_eec6ed0(reinterpret_cast<void*>(s.rcx), s.rdx, s.r8);                // 0xc298416  call 0xEEC6ED0
    s.rax = q(kSlot_c298320_c00_arg1);                                        // 0xc29841b
    *reinterpret_cast<std::uint64_t*>(
        reinterpret_cast<std::uint8_t*>(s.rax)) = s.r15;                      // 0xc298422
    s.r15 += s.rbx;                                                           // 0xc298425
    *reinterpret_cast<std::uint64_t*>(
        reinterpret_cast<std::uint8_t*>(s.rax) + 8) = s.r15;                  // 0xc298428
    *reinterpret_cast<std::uint64_t*>(
        reinterpret_cast<std::uint8_t*>(s.rax) + 0x10) = s.r15;               // 0xc29842c

loc_c298430:
    // 0xc298430..0xc29844c  second vector: (self[0x20]-self[0x18])
    s.rcx = q(kSlot_c298320_c00_this);                                        // 0xc298430
    s.rax = *reinterpret_cast<const std::uint64_t*>(
        reinterpret_cast<const std::uint8_t*>(s.rcx) + 0x20);                 // 0xc298437
    s.rcx = *reinterpret_cast<const std::uint64_t*>(
        reinterpret_cast<const std::uint8_t*>(s.rcx) + 0x18);                 // 0xc29843b
    s.r12 = 0xCCCCCCCCCCCCCCCDull;                                            // 0xc29843f
    s.rax -= s.rcx;                                                           // 0xc298449
    if (s.rax == 0) goto loc_c298500;                                         // 0xc29844c
    // 0xc298452..0xc29846e  element count / byte size (magic 0xCCCCCCCCCCCCCCCD)
    s.rax = static_cast<std::uint64_t>(static_cast<std::int64_t>(s.rax) >> 4); // 0xc298452
    prod = s.rax * 0xCCCCCCCCCCCCCCCDull;                                     // 0xc298456
    if ((prod >> 0x3C) != 0) goto loc_c299b9a;                                // 0xc29845d
    s.rbx = prod << 4;                                                        // 0xc29846a
    if (prod < 0x100) goto loc_c2984b9;                                       // 0xc298474
    // 0xc298476..0xc2984b7  large allocation
    s.r12 = s.rbx + 0x27;                                                     // 0xc298476
    s.rcx = native::gameData<std::uintptr_t>(0x1233E1A8);                     // 0xc29847a
    s.rax = *reinterpret_cast<const std::uintptr_t*>(
        reinterpret_cast<const std::uint8_t*>(s.rcx));                        // 0xc298481
    s.rax = *reinterpret_cast<const std::uintptr_t*>(
        reinterpret_cast<const std::uint8_t*>(s.rax) + 8);                    // 0xc298484
    s.rdx = s.r12;                                                            // 0xc298488
    s.rax = reinterpret_cast<std::uintptr_t(*)(std::uintptr_t, std::uintptr_t)>(
        s.rax)(s.rcx, s.rdx);                                                // 0xc29848b  call qword ptr [0xF99FFA0]
    s.r15 = s.rax;                                                            // 0xc298492
    if (s.rax == 0) goto loc_c299b4f;                                         // 0xc298498
loc_c29849e:
    s.rax = s.r15;                                                            // 0xc29849e
    s.r15 += 0x27;                                                            // 0xc2984a1
    s.r15 &= ~static_cast<std::uintptr_t>(0x1F);                              // 0xc2984a5
    *reinterpret_cast<std::uint64_t*>(
        reinterpret_cast<std::uint8_t*>(s.r15) - 8) = s.rax;                  // 0xc2984a9
    s.r12 = 0xCCCCCCCCCCCCCCCDull;                                            // 0xc2984ad
    goto loc_c2984dd;                                                         // 0xc2984b7
loc_c2984b9:
    s.rcx = native::gameData<std::uintptr_t>(0x1233E1A8);                     // 0xc2984b9
    s.rax = *reinterpret_cast<const std::uintptr_t*>(
        reinterpret_cast<const std::uint8_t*>(s.rcx));                        // 0xc2984c0
    s.rax = *reinterpret_cast<const std::uintptr_t*>(
        reinterpret_cast<const std::uint8_t*>(s.rax) + 8);                    // 0xc2984c3
    s.rdx = s.rbx;                                                            // 0xc2984c7
    s.rax = reinterpret_cast<std::uintptr_t(*)(std::uintptr_t, std::uintptr_t)>(
        s.rax)(s.rcx, s.rdx);                                                // 0xc2984ca  call qword ptr [0xF99FFA0]
    s.r15 = s.rax;                                                            // 0xc2984d1
    if (s.rax == 0) goto loc_c299b5d;                                         // 0xc2984d7
loc_c2984dd:
    s.rcx = s.r15;                                                            // 0xc2984dd
    s.rdx = 0;                                                                // 0xc2984e0
    s.r8 = s.rbx;                                                             // 0xc2984e2
    sub_eec6ed0(reinterpret_cast<void*>(s.rcx), s.rdx, s.r8);                // 0xc2984e5  call 0xEEC6ED0
    s.rax = q(kSlot_c298320_c00_arg1);                                        // 0xc2984ea
    *reinterpret_cast<std::uint64_t*>(
        reinterpret_cast<std::uint8_t*>(s.rax) + 0x18) = s.r15;               // 0xc2984f1
    s.r15 += s.rbx;                                                           // 0xc2984f5
    *reinterpret_cast<std::uint64_t*>(
        reinterpret_cast<std::uint8_t*>(s.rax) + 0x20) = s.r15;               // 0xc2984f8
    *reinterpret_cast<std::uint64_t*>(
        reinterpret_cast<std::uint8_t*>(s.rax) + 0x28) = s.r15;               // 0xc2984fc

loc_c298500:
    // 0xc298500..0xc29855f  loop setup: arg2 begin/end/count, limit3 = count/3
    s.rax = s.a5;                                                             // 0xc298500
    s.rcx = *reinterpret_cast<const std::uint32_t*>(
        reinterpret_cast<const std::uint8_t*>(s.r14) + 0x18);                 // 0xc298507
    s.rsi = *reinterpret_cast<const std::uint64_t*>(
        reinterpret_cast<const std::uint8_t*>(s.r14));                        // 0xc29850b
    s.rdx = *reinterpret_cast<const std::uint64_t*>(
        reinterpret_cast<const std::uint8_t*>(s.r14) + 8);                    // 0xc29850e
    q(kSlot_c298320_c00_in_end) = s.rdx;                                      // 0xc298512
    s.rax += 0x228;                                                           // 0xc298516
    q(kSlot_c298320_c00_a5p228) = s.rax;                                      // 0xc29851c
    s.rax = s.r13 + 0x228;                                                    // 0xc298520
    q(kSlot_c298320_c00_r13p228) = s.rax;                                     // 0xc298527
    s.rax = 0xAAAAAAABull * s.rcx;                                            // 0xc29852b..0xc298530
    s.rax >>= 0x21;                                                           // 0xc298534
    q(kSlot_c298320_c00_limit3) = s.rax;                                      // 0xc298538
    q(kSlot_c298320_c00_count) = s.rcx;                                       // 0xc29853c
    d(kSlot_c298320_c00_count4) = static_cast<std::uint32_t>(s.rcx) >> 2;     // 0xc298543..0xc298548
    xmm6v = _mm_setzero_si128();                                              // 0xc29854e
    s.r14 = reinterpret_cast<std::uintptr_t>(slot(0x1B0));                    // 0xc298551
    q(kSlot_c298320_c00_r13save) = s.r13;                                     // 0xc298558
    goto loc_c298574;                                                         // 0xc29855f

loc_c298561:
    // 0xc298561..0xc298568  free the temporary (resume target from chunk c01)
    s.rdx += 0x27;                                                            // 0xc298561
    s.rcx = s.rax;                                                            // 0xc298565
    sub_e935700(reinterpret_cast<void*>(s.rcx), s.rdx);                      // 0xc298568  call 0xE935700
loc_c298570:
    // 0xc298570..0xc298574  advance to the next element
    s.rsi += 0x20;                                                            // 0xc298570
loc_c298574:
    // 0xc298574..0xc298588  loop test and descriptor tag byte
    s.rax = q(kSlot_c298320_c00_in_end);                                      // 0xc298574
    if (s.rsi == s.rax) goto loc_c299b0e;                                     // 0xc298578
    s.rax = *reinterpret_cast<const std::uint8_t*>(
        reinterpret_cast<const std::uint8_t*>(s.rsi) + 0x1C);                 // 0xc29857e
    s.rdi = *reinterpret_cast<const std::uint16_t*>(
        reinterpret_cast<const std::uint8_t*>(s.rsi) + 0x1A);                 // 0xc298582
    if (static_cast<std::uint32_t>(s.rax) == 0) goto loc_c2985d0;             // 0xc298586
    // 0xc29858a..0xc2985a4  tag != 0: bounds test against self[0x18..0x20) count
    s.rdx = q(kSlot_c298320_c00_this);                                        // 0xc29858a
    s.rcx = *reinterpret_cast<const std::uint64_t*>(
        reinterpret_cast<const std::uint8_t*>(s.rdx) + 0x20);                 // 0xc298591
    s.rcx -= *reinterpret_cast<const std::uint64_t*>(
        reinterpret_cast<const std::uint8_t*>(s.rdx) + 0x18);                 // 0xc298595
    s.rcx = static_cast<std::uint64_t>(static_cast<std::int64_t>(s.rcx) >> 4); // 0xc298599
    s.rcx *= s.r12;                                                           // 0xc29859d
    if (s.rcx <= s.rdi) goto loc_c298570;                                     // 0xc2985a4
    if (static_cast<std::uint32_t>(s.rax) == 2) goto loc_c298713;             // 0xc2985a9
    s.rcx = 0;                                                                // 0xc2985af
    if (static_cast<std::uint32_t>(s.rax) != 1) goto loc_c298719;             // 0xc2985b4
    s.rax = q(kSlot_c298320_c00_limit3);                                      // 0xc2985ba
    s.rcx = static_cast<std::uint32_t>(s.rax);                                // 0xc2985be
    goto loc_c298719;                                                         // 0xc2985c0
    // 0xc2985c5  nop [rax+rax]

loc_c298713:
    s.rcx = d(kSlot_c298320_c00_count4);                                      // 0xc298713
loc_c298719:
    // 0xc298719..0xc298735  element span must equal descriptor stride * count
    s.rdx = *reinterpret_cast<const std::uint64_t*>(
        reinterpret_cast<const std::uint8_t*>(s.rsi));                        // 0xc298719
    s.rax = *reinterpret_cast<const std::uint64_t*>(
        reinterpret_cast<const std::uint8_t*>(s.rsi) + 8);                    // 0xc29871c
    s.r9 = s.rax;                                                             // 0xc298720
    s.r9 -= s.rdx;                                                            // 0xc298723
    s.r8 = *reinterpret_cast<const std::uint16_t*>(
        reinterpret_cast<const std::uint8_t*>(s.rsi) + 0x18);                 // 0xc298726
    s.r10 = static_cast<std::uint32_t>(s.rcx);                                // 0xc29872b
    s.r10 = static_cast<std::uint64_t>(
        static_cast<std::uint32_t>(s.r10) * static_cast<std::uint32_t>(s.r8)); // 0xc29872e
    if (s.r9 != s.r10) goto loc_c298570;                                      // 0xc298735
    // 0xc29873b..0xc29877b  move descriptor out of the element, test arg5 flag
    w(kSlot_c298320_c00_elemword) = static_cast<std::uint16_t>(s.r8);         // 0xc29873b
    d(kSlot_c298320_c00_ecx) = static_cast<std::uint32_t>(s.rcx);             // 0xc298743
    s.rcx = *reinterpret_cast<const std::uint64_t*>(
        reinterpret_cast<const std::uint8_t*>(s.rsi) + 0x10);                 // 0xc298749
    st128(reinterpret_cast<std::uint8_t*>(s.rsi), xmm6v);                     // 0xc29874d
    *reinterpret_cast<std::uint64_t*>(
        reinterpret_cast<std::uint8_t*>(s.rsi) + 0x10) = 0;                   // 0xc298750
    q(kSlot_c298320_c00_elem16) = s.rdx;                                      // 0xc298758
    q(kSlot_c298320_c00_elem16 + 8) = s.rax;                                  // 0xc29875f
    q(kSlot_c298320_c00_elemtail) = s.rcx;                                    // 0xc298766
    s.rax = s.a5;                                                             // 0xc29876d
    if (*reinterpret_cast<const std::uint8_t*>(
            reinterpret_cast<const std::uint8_t*>(s.rax) + 0x240) == 0)
        goto loc_c29887e;                                                     // 0xc29877b

    // 0xc298781..0xc298879  tag 1/2 transaction name buffer ("Unnamed Transaction")
    q(kSlot_c298320_c00_tmp28) = 0;                                           // 0xc298781
    s.rcx = native::gameData<std::uintptr_t>(0x1233E1A8);                     // 0xc298789
    s.rax = *reinterpret_cast<const std::uintptr_t*>(
        reinterpret_cast<const std::uint8_t*>(s.rcx));                        // 0xc298790
    s.rax = *reinterpret_cast<const std::uintptr_t*>(
        reinterpret_cast<const std::uint8_t*>(s.rax) + 8);                    // 0xc298793
    s.rdx = 0x20;                                                             // 0xc298797
    s.rax = reinterpret_cast<std::uintptr_t(*)(std::uintptr_t, std::uintptr_t)>(
        s.rax)(s.rcx, s.rdx);                                                // 0xc29879c  call qword ptr [0xF99FFA0]
    s.rbx = s.rax;                                                            // 0xc2987a3
    if (s.rax == 0) goto loc_c299a30;                                         // 0xc2987a9
loc_c2987af:
    q(kSlot_c298320_c00_tmp30) = s.rbx;                                       // 0xc2987af
    q(kSlot_c298320_c00_tmp20) = 0x13;                                        // 0xc2987b3
    q(kSlot_c298320_c00_tmp18) = 0x1F;                                        // 0xc2987bb
    s.rax = *reinterpret_cast<const std::uint32_t*>(
        reinterpret_cast<const std::uint8_t*>(native::imageBase()) + 0xF58B3C5); // 0xc2987c3
    *reinterpret_cast<std::uint32_t*>(
        reinterpret_cast<std::uint8_t*>(s.rbx) + 0xF) =
        static_cast<std::uint32_t>(s.rax);                                    // 0xc2987c9
    xmm0 = ld128(reinterpret_cast<const std::uint8_t*>(native::imageBase()) + 0xF58B3B6); // 0xc2987cc
    st128(reinterpret_cast<std::uint8_t*>(s.rbx), xmm0);                      // 0xc2987d3
    *reinterpret_cast<std::uint8_t*>(
        reinterpret_cast<std::uint8_t*>(s.rbx) + 0x13) = 0;                   // 0xc2987d6
    s.rcx = native::imageBase() + 0x12591968;                                 // 0xc2987da
    s.rdx = native::imageBase() + 0x1287EBE0;                                 // 0xc2987e1
    s.rax = sub_eec6e70(reinterpret_cast<void*>(s.rcx),
                        reinterpret_cast<void*>(s.rdx));                      // 0xc2987e8  call 0xEEC6E70
    s.r12 = s.rax;                                                            // 0xc2987ed
    st128(slot(kSlot_c298320_c00_str3), xmm6v);                               // 0xc2987f0
    s.rcx = s.rax;                                                            // 0xc2987f7
    s.rax = sub_eec7570(reinterpret_cast<void*>(s.rcx));                      // 0xc2987fa  call 0xEEC7570
    if (static_cast<std::int64_t>(s.rax) < 0) goto loc_c299b88;               // 0xc298802
    s.rbx = s.rax;                                                            // 0xc298808
    s.rdi = 0xF;                                                              // 0xc29880b
    s.r13 = reinterpret_cast<std::uintptr_t>(slot(kSlot_c298320_c00_str3));   // 0xc298810
    if (s.rax < 0x10) goto loc_c298e21;                                       // 0xc29881b
    s.rdx = s.rbx;                                                            // 0xc298821
    s.rdx |= 0xF;                                                             // 0xc298824
    s.rdi = 0x16;                                                             // 0xc29882c
    if (s.rdx >= 0x17) s.rdi = s.rdx;                                         // 0xc298828..0xc298831
    s.rcx = native::gameData<std::uintptr_t>(0x1233E1A8);                     // 0xc298835
    s.rax = *reinterpret_cast<const std::uintptr_t*>(
        reinterpret_cast<const std::uint8_t*>(s.rcx));                        // 0xc29883c
    s.rax = *reinterpret_cast<const std::uintptr_t*>(
        reinterpret_cast<const std::uint8_t*>(s.rax) + 8);                    // 0xc29883f
    if (s.rdx < 0xFFF) goto loc_c298e00;                                      // 0xc29884a
    s.r15 = s.rdi + 0x28;                                                     // 0xc298850
    s.rdx = s.r15;                                                            // 0xc298854
    s.rax = reinterpret_cast<std::uintptr_t(*)(std::uintptr_t, std::uintptr_t)>(
        s.rax)(s.rcx, s.rdx);                                                // 0xc298857  call qword ptr [0xF99FFA0]
    s.r13 = s.rax;                                                            // 0xc29885e
    if (s.rax == 0) goto loc_c299ad0;                                         // 0xc298864
loc_c29886a:
    s.rax = s.r13;                                                            // 0xc29886a
    s.r13 += 0x27;                                                            // 0xc29886d
    s.r13 &= ~static_cast<std::uintptr_t>(0x1F);                              // 0xc298871
    *reinterpret_cast<std::uint64_t*>(
        reinterpret_cast<std::uint8_t*>(s.r13) - 8) = s.rax;                  // 0xc298875
    goto loc_c298e1a;                                                         // 0xc298879

loc_c29887e:
    // 0xc29887e..0xc2988fd  tag 1/2: 0x30 control object, 0xC child, then box
    st128(slot(kSlot_c298320_c00_str2), xmm6v);                               // 0xc29887e
    s.rcx = native::gameData<std::uintptr_t>(0x1233E1A8);                     // 0xc298885
    s.rax = *reinterpret_cast<const std::uintptr_t*>(
        reinterpret_cast<const std::uint8_t*>(s.rcx));                        // 0xc29888c
    s.rax = *reinterpret_cast<const std::uintptr_t*>(
        reinterpret_cast<const std::uint8_t*>(s.rax) + 8);                    // 0xc29888f
    s.rdx = 0x30;                                                             // 0xc298893
    s.rax = reinterpret_cast<std::uintptr_t(*)(std::uintptr_t, std::uintptr_t)>(
        s.rax)(s.rcx, s.rdx);                                                // 0xc298898  call qword ptr [0xF99FFA0]
    s.rdi = s.rax;                                                            // 0xc29889f
    if (s.rax == 0) goto loc_c299a50;                                         // 0xc2988a5
loc_c2988ab:
    s.rax = 0x100000001ull;                                                   // 0xc2988ab
    *reinterpret_cast<std::uint64_t*>(
        reinterpret_cast<std::uint8_t*>(s.rdi) + 8) = s.rax;                  // 0xc2988b5
    s.rax = native::imageBase() + 0xF276AC0;                                  // 0xc2988b9
    *reinterpret_cast<std::uint64_t*>(
        reinterpret_cast<std::uint8_t*>(s.rdi)) = s.rax;                      // 0xc2988c0
    s.rax = s.rdi + 0x10;                                                     // 0xc2988c3
    q(kSlot_c298320_c00_objp) = s.rax;                                        // 0xc2988ca
    st128(reinterpret_cast<std::uint8_t*>(s.rdi) + 0x10, xmm6v);              // 0xc2988d1
    q(kSlot_c298320_c00_obj) = s.rdi;                                         // 0xc2988d5
    *reinterpret_cast<std::uint8_t*>(
        reinterpret_cast<std::uint8_t*>(s.rdi) + 0x20) = 0;                   // 0xc2988dc
    s.rcx = native::gameData<std::uintptr_t>(0x1233E1A8);                     // 0xc2988e0
    s.rax = *reinterpret_cast<const std::uintptr_t*>(
        reinterpret_cast<const std::uint8_t*>(s.rcx));                        // 0xc2988e7
    s.rax = *reinterpret_cast<const std::uintptr_t*>(
        reinterpret_cast<const std::uint8_t*>(s.rax) + 8);                    // 0xc2988ea
    s.rdx = 0xC;                                                              // 0xc2988ee
    s.rax = reinterpret_cast<std::uintptr_t(*)(std::uintptr_t, std::uintptr_t)>(
        s.rax)(s.rcx, s.rdx);                                                // 0xc2988f3  call qword ptr [0xF99FFA0]
    s.rbx = s.rax;                                                            // 0xc2988fa
    if (s.rax == 0) goto loc_c299a60;                                         // 0xc298900
loc_c298906:
    *reinterpret_cast<std::uint64_t*>(
        reinterpret_cast<std::uint8_t*>(s.rbx)) = 0xFFFF;                     // 0xc298906
    *reinterpret_cast<std::uint32_t*>(
        reinterpret_cast<std::uint8_t*>(s.rbx) + 8) = 0;                      // 0xc29890d
    s.rax = q(kSlot_c298320_c00_obj);                                         // 0xc298914
    *reinterpret_cast<std::uint64_t*>(
        reinterpret_cast<std::uint8_t*>(s.rax) + 0x28) = s.rbx;               // 0xc29891b
    s.rcx = q(kSlot_c298320_c00_objp);                                        // 0xc29891f
    q(kSlot_c298320_c00_str2) = s.rcx;                                        // 0xc298926
    s.rbx = q(kSlot_c298320_c00_str2 + 8);                                    // 0xc29892d
    q(kSlot_c298320_c00_str2 + 8) = s.rax;                                    // 0xc298934
    if (s.rbx == 0) goto loc_c29896b;                                         // 0xc29893b..0xc29893e
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(
            reinterpret_cast<std::uint8_t*>(s.rbx) + 8)) == 0) {              // 0xc298940..0xc298944
        s.rax = *reinterpret_cast<const std::uint64_t*>(
            reinterpret_cast<const std::uint8_t*>(s.rbx));                    // 0xc298946
        s.rax = *reinterpret_cast<const std::uint64_t*>(
            reinterpret_cast<const std::uint8_t*>(s.rax));                    // 0xc298949
        s.rcx = s.rbx;                                                        // 0xc29894c
        s.rax = reinterpret_cast<std::uintptr_t(*)(std::uintptr_t)>(
            s.rax)(s.rcx);                                                    // 0xc29894f  call qword ptr [0xF99FFA0]
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(
                reinterpret_cast<std::uint8_t*>(s.rbx) + 0xC)) == 0) {        // 0xc298955..0xc298959
            s.rax = *reinterpret_cast<const std::uint64_t*>(
                reinterpret_cast<const std::uint8_t*>(s.rbx));                // 0xc29895b
            s.rax = *reinterpret_cast<const std::uint64_t*>(
                reinterpret_cast<const std::uint8_t*>(s.rax) + 8);            // 0xc29895e
            s.rcx = s.rbx;                                                    // 0xc298962
            s.rax = reinterpret_cast<std::uintptr_t(*)(std::uintptr_t)>(
                s.rax)(s.rcx);                                                // 0xc298965  call qword ptr [0xF99FFA0]
        }
    }
loc_c29896b:
    // 0xc29896b..0xc29898b  allocate the 0xA8-byte transaction box
    s.rcx = native::gameData<std::uintptr_t>(0x1233E1A8);                     // 0xc29896b
    s.rax = *reinterpret_cast<const std::uintptr_t*>(
        reinterpret_cast<const std::uint8_t*>(s.rcx));                        // 0xc298972
    s.rax = *reinterpret_cast<const std::uintptr_t*>(
        reinterpret_cast<const std::uint8_t*>(s.rax) + 8);                    // 0xc298975
    s.rdx = 0xA8;                                                             // 0xc298979
    s.rax = reinterpret_cast<std::uintptr_t(*)(std::uintptr_t, std::uintptr_t)>(
        s.rax)(s.rcx, s.rdx);                                                // 0xc29897e  call qword ptr [0xF99FFA0]
    s.rbx = s.rax;                                                            // 0xc298985
    if (s.rax == 0) goto loc_c299a80;                                         // 0xc29898b
loc_c298991:
    // 0xc298991..0xc2989d9  fill box header and move the descriptor in
    s.rax = native::imageBase() + 0xF479CD8;                                  // 0xc298991
    q(kSlot_c298320_c00_tmp30) = s.rax;                                       // 0xc298998
    s.rax = q(kSlot_c298320_c00_elemword);                                    // 0xc29899c
    q(kSlot_c298320_c00_tmp28) = s.rax;                                       // 0xc2989a3
    s.rax = q(kSlot_c298320_c00_elemtail);                                    // 0xc2989a7
    q(kSlot_c298320_c00_elemtail) = 0;                                        // 0xc2989ae
    xmm0 = ld128(slot(kSlot_c298320_c00_elem16));                             // 0xc2989b9
    st128(slot(kSlot_c298320_c00_elem16), xmm6v);                             // 0xc2989c0
    st128(slot(kSlot_c298320_c00_tmp20), xmm0);                               // 0xc2989c7
    q(kSlot_c298320_c00_tmp10) = s.rax;                                       // 0xc2989cb
    s.r12 = q(kSlot_c298320_c00_str2 + 8);                                    // 0xc2989cf
    if (s.r12 == 0) goto loc_c299110;                                         // 0xc2989d9
    s.rax = q(kSlot_c298320_c00_str2);                                        // 0xc2989df
    _InterlockedIncrement(reinterpret_cast<volatile long*>(
        reinterpret_cast<std::uint8_t*>(s.r12) + 0xC));                       // 0xc2989e6
    s.rcx = native::imageBase() + 0xF276AE0;                                  // 0xc2989ec
    *reinterpret_cast<std::uint64_t*>(
        reinterpret_cast<std::uint8_t*>(s.rbx)) = s.rcx;                      // 0xc2989f3
    *reinterpret_cast<std::uint64_t*>(
        reinterpret_cast<std::uint8_t*>(s.rbx) + 8) = s.rax;                  // 0xc2989f6
    *reinterpret_cast<std::uint64_t*>(
        reinterpret_cast<std::uint8_t*>(s.rbx) + 0x10) = s.r12;               // 0xc2989fa
    _InterlockedIncrement(reinterpret_cast<volatile long*>(
        reinterpret_cast<std::uint8_t*>(s.r12) + 0xC));                       // 0xc2989fe
    goto loc_c29911e;                                                         // 0xc298a04

loc_c2985d0:
    // 0xc2985d0..0xc298611  tag 0: bounds and descriptor-length test
    s.rax = q(kSlot_c298320_c00_this);                                        // 0xc2985d0
    s.r15 = *reinterpret_cast<const std::uint64_t*>(
        reinterpret_cast<const std::uint8_t*>(s.rax));                        // 0xc2985d7
    s.rax = *reinterpret_cast<const std::uint64_t*>(
        reinterpret_cast<const std::uint8_t*>(s.rax) + 8);                    // 0xc2985da
    s.rax -= s.r15;                                                           // 0xc2985de
    s.rax = static_cast<std::uint64_t>(static_cast<std::int64_t>(s.rax) >> 4); // 0xc2985e1
    s.rcx = 0x4EC4EC4EC4EC4EC5ull;                                            // 0xc2985e5
    s.rax *= s.rcx;                                                           // 0xc2985ef
    if (s.rax <= s.rdi) goto loc_c298570;                                     // 0xc2985f6
    s.rax = *reinterpret_cast<const std::uint64_t*>(
        reinterpret_cast<const std::uint8_t*>(s.rsi) + 8);                    // 0xc2985fc
    s.rax -= *reinterpret_cast<const std::uint64_t*>(
        reinterpret_cast<const std::uint8_t*>(s.rsi));                        // 0xc298600
    s.rcx = *reinterpret_cast<const std::uint16_t*>(
        reinterpret_cast<const std::uint8_t*>(s.rsi) + 0x18);                 // 0xc298603
    s.rcx = static_cast<std::uint64_t>(
        static_cast<std::uint32_t>(s.rcx) *
        static_cast<std::uint32_t>(q(kSlot_c298320_c00_count)));              // 0xc298607
    if (s.rax != s.rcx) goto loc_c298570;                                     // 0xc298611
    // 0xc298617..0xc298657  begin "StreamPacking VB" string and allocation
    st128(slot(kSlot_c298320_c00_str1), xmm6v);                               // 0xc298617
    q(kSlot_c298320_c00_str1 + 0x10) = 0;                                     // 0xc29861e
    q(kSlot_c298320_c00_str1 + 0x18) = 0xF;                                   // 0xc298629
    s.rcx = native::gameData<std::uintptr_t>(0x1233E1A8);                     // 0xc298634
    s.rax = *reinterpret_cast<const std::uintptr_t*>(
        reinterpret_cast<const std::uint8_t*>(s.rcx));                        // 0xc29863b
    s.rax = *reinterpret_cast<const std::uintptr_t*>(
        reinterpret_cast<const std::uint8_t*>(s.rax) + 8);                    // 0xc29863e
    s.rdx = 0x20;                                                             // 0xc298642
    s.rax = reinterpret_cast<std::uintptr_t(*)(std::uintptr_t, std::uintptr_t)>(
        s.rax)(s.rcx, s.rdx);                                                // 0xc298647  call qword ptr [0xF99FFA0]
    s.rbx = s.rax;                                                            // 0xc29864e
    if (s.rax == 0) goto loc_c299a40;                                         // 0xc298654
loc_c29865a:
    // 0xc29865a..0xc2986e6  select element, install string, move descriptor out
    s.rax = s.rdi * 0xD0;                                                     // 0xc29865a
    s.r15 += s.rax;                                                           // 0xc298661
    xmm0 = ld128(reinterpret_cast<const std::uint8_t*>(native::imageBase()) + 0xF7CE399); // 0xc298664
    st128(reinterpret_cast<std::uint8_t*>(s.rbx), xmm0);                      // 0xc29866b
    *reinterpret_cast<std::uint8_t*>(
        reinterpret_cast<std::uint8_t*>(s.rbx) + 0x10) = 0;                   // 0xc29866e
    s.rax = *reinterpret_cast<const std::uint64_t*>(
        reinterpret_cast<const std::uint8_t*>(s.rsi) + 0x10);                 // 0xc298672
    s.rcx = *reinterpret_cast<const std::uint16_t*>(
        reinterpret_cast<const std::uint8_t*>(s.rsi) + 0x18);                 // 0xc298676
    w(kSlot_c298320_c00_tmp30) = static_cast<std::uint16_t>(s.rcx);           // 0xc29867a
    xmm0 = ld128(reinterpret_cast<const std::uint8_t*>(s.rsi));               // 0xc29867e
    q(kSlot_c298320_c00_str1) = s.rbx;                                        // 0xc298681
    q(kSlot_c298320_c00_str1 + 8) = 0;                                        // 0xc298688
    q(kSlot_c298320_c00_str1 + 0x10) = 0x10;                                  // 0xc298693
    q(kSlot_c298320_c00_str1 + 0x18) = 0x1F;                                  // 0xc29869e
    st128(reinterpret_cast<std::uint8_t*>(s.rsi), xmm6v);                     // 0xc2986a9
    *reinterpret_cast<std::uint64_t*>(
        reinterpret_cast<std::uint8_t*>(s.rsi) + 0x10) = 0;                   // 0xc2986ac
    st128(slot(kSlot_c298320_c00_tmp28), xmm0);                               // 0xc2986b4
    q(kSlot_c298320_c00_tmp18) = s.rax;                                       // 0xc2986b8
    s.rax = q(kSlot_c298320_c00_count);                                       // 0xc2986bc
    d(kSlot_c298320_c00_tmp10) = static_cast<std::uint32_t>(s.rax);           // 0xc2986c3
    q(kSlot_c298320_c00_vcount) = 0;                                          // 0xc2986c6
    s.rax = *reinterpret_cast<const std::uint64_t*>(
        reinterpret_cast<const std::uint8_t*>(s.r15) + 0xC0);                 // 0xc2986ce
    s.r10 = reinterpret_cast<std::uintptr_t>(slot(kSlot_c298320_c00_tmp8));   // 0xc2986d8
    if (s.rax == 0) goto loc_c298a8c;                                         // 0xc2986dc
    s.r8 = s.r15 + 0x48;                                                      // 0xc2986e2
    s.rax = s.rax + s.rax * 2;                                                // 0xc2986e6
    s.rcx = s.rax * 2 - 6;                                                    // 0xc2986ea
    s.rax = s.rcx;                                                            // 0xc2986f2
    s.rdx = 0xAAAAAAAAAAAAAAABull;                                            // 0xc2986f5
    s.rax = _umul128(s.rax, s.rdx, &hi);                                      // 0xc2986ff  mul rdx
    s.rdx = hi;                                                               // 0xc2986ff  (high half)
    if (s.rcx >= 6) goto loc_c298a09;                                         // 0xc298702..0xc298706
    s.rcx = 0;                                                                // 0xc29870c
    goto loc_c298a72;                                                         // 0xc29870e

loc_c298a09:
    // 0xc298a09..0xc298a17  entry count for the 6-byte vertex table
    s.rdx >>= 2;                                                              // 0xc298a09
    s.rdx += 1;                                                               // 0xc298a0d
    s.rax = s.rdx & ~static_cast<std::uint64_t>(1);                           // 0xc298a10..0xc298a13
    s.rcx = 0;                                                                // 0xc298a17
loc_c298a20:
    // 0xc298a20..0xc298a6b  copy two 6-byte entries per iteration
    s.rcx = s.rcx + s.rcx * 2;                                                // 0xc298a20
    s.r9 = *reinterpret_cast<const std::uint16_t*>(
        reinterpret_cast<const std::uint8_t*>(s.r8) + 4);                     // 0xc298a24
    *reinterpret_cast<std::uint16_t*>(
        reinterpret_cast<std::uint8_t*>(s.r10) + s.rcx * 2 + 4) =
        static_cast<std::uint16_t>(s.r9);                                     // 0xc298a29
    s.r9 = *reinterpret_cast<const std::uint32_t*>(
        reinterpret_cast<const std::uint8_t*>(s.r8));                         // 0xc298a2f
    *reinterpret_cast<std::uint32_t*>(
        reinterpret_cast<std::uint8_t*>(s.r10) + s.rcx * 2) =
        static_cast<std::uint32_t>(s.r9);                                     // 0xc298a32
    s.rcx = q(kSlot_c298320_c00_vcount);                                      // 0xc298a36
    s.rcx += 1;                                                               // 0xc298a3a
    q(kSlot_c298320_c00_vcount) = s.rcx;                                      // 0xc298a3d
    s.rcx = s.rcx + s.rcx * 2;                                                // 0xc298a41
    s.r9 = *reinterpret_cast<const std::uint16_t*>(
        reinterpret_cast<const std::uint8_t*>(s.r8) + 0xA);                   // 0xc298a45
    *reinterpret_cast<std::uint16_t*>(
        reinterpret_cast<std::uint8_t*>(s.r10) + s.rcx * 2 + 4) =
        static_cast<std::uint16_t>(s.r9);                                     // 0xc298a4a
    s.r9 = *reinterpret_cast<const std::uint32_t*>(
        reinterpret_cast<const std::uint8_t*>(s.r8) + 6);                     // 0xc298a50
    *reinterpret_cast<std::uint32_t*>(
        reinterpret_cast<std::uint8_t*>(s.r10) + s.rcx * 2) =
        static_cast<std::uint32_t>(s.r9);                                     // 0xc298a54
    s.rcx = q(kSlot_c298320_c00_vcount);                                      // 0xc298a58
    s.rcx += 1;                                                               // 0xc298a5c
    q(kSlot_c298320_c00_vcount) = s.rcx;                                      // 0xc298a5f
    s.r8 += 0xC;                                                              // 0xc298a63
    s.rax -= 2;                                                               // 0xc298a67
    if (s.rax != 0) goto loc_c298a20;                                         // 0xc298a6b
    if ((s.rdx & 1) == 0) goto loc_c298a8c;                                   // 0xc298a6d..0xc298a70
loc_c298a72:
    // 0xc298a72..0xc298a88  odd trailing 6-byte entry
    s.rax = s.rcx + s.rcx * 2;                                                // 0xc298a72
    s.rcx = *reinterpret_cast<const std::uint16_t*>(
        reinterpret_cast<const std::uint8_t*>(s.r8) + 4);                     // 0xc298a76
    *reinterpret_cast<std::uint16_t*>(
        reinterpret_cast<std::uint8_t*>(s.r10) + s.rax * 2 + 4) =
        static_cast<std::uint16_t>(s.rcx);                                    // 0xc298a7b
    s.rcx = *reinterpret_cast<const std::uint32_t*>(
        reinterpret_cast<const std::uint8_t*>(s.r8));                         // 0xc298a81
    *reinterpret_cast<std::uint32_t*>(
        reinterpret_cast<std::uint8_t*>(s.r10) + s.rax * 2) =
        static_cast<std::uint32_t>(s.rcx);                                    // 0xc298a84
    q(kSlot_c298320_c00_vcount) += 1;                                         // 0xc298a88
loc_c298a8c:
    // 0xc298a8c..0xc298af5  finish box string fields, test arg3 flag
    s.rax = *reinterpret_cast<const std::uint16_t*>(
        reinterpret_cast<const std::uint8_t*>(s.r15) + 0xC8);                 // 0xc298a8c
    w(kSlot_c298320_c00_elemflag) = static_cast<std::uint16_t>(s.rax);        // 0xc298a94
    s.rax = q(kSlot_c298320_c00_str1);                                        // 0xc298a98
    s.rcx = q(kSlot_c298320_c00_str1 + 8);                                    // 0xc298a9f
    s.rdx = q(kSlot_c298320_c00_str1 + 0x10);                                 // 0xc298aa6
    *reinterpret_cast<std::uint64_t*>(
        reinterpret_cast<std::uint8_t*>(s.r10) + 0x98) = s.rdx;               // 0xc298aad
    s.rdx = q(kSlot_c298320_c00_str1 + 0x18);                                 // 0xc298ab4
    *reinterpret_cast<std::uint64_t*>(
        reinterpret_cast<std::uint8_t*>(s.r10) + 0xA0) = s.rdx;               // 0xc298abb
    *reinterpret_cast<std::uint64_t*>(
        reinterpret_cast<std::uint8_t*>(s.r10) + 0x88) = s.rax;               // 0xc298ac2
    *reinterpret_cast<std::uint64_t*>(
        reinterpret_cast<std::uint8_t*>(s.r10) + 0x90) = s.rcx;               // 0xc298ac9
    q(kSlot_c298320_c00_str1 + 0x10) = 0;                                     // 0xc298ad0
    q(kSlot_c298320_c00_str1 + 0x18) = 0xF;                                   // 0xc298adb
    b(kSlot_c298320_c00_str1) = 0;                                            // 0xc298ae6
    if (*reinterpret_cast<const std::uint8_t*>(
            reinterpret_cast<const std::uint8_t*>(s.r13) + 0x240) == 0)
        goto loc_c298c06;                                                     // 0xc298af5
    // 0xc298afb..0xc298b26  second "Unnamed Transaction" string and allocation
    q(kSlot_c298320_c00_str2 + 8) = 0;                                        // 0xc298afb
    s.rcx = native::gameData<std::uintptr_t>(0x1233E1A8);                     // 0xc298b06
    s.rax = *reinterpret_cast<const std::uintptr_t*>(
        reinterpret_cast<const std::uint8_t*>(s.rcx));                        // 0xc298b0d
    s.rax = *reinterpret_cast<const std::uintptr_t*>(
        reinterpret_cast<const std::uint8_t*>(s.rax) + 8);                    // 0xc298b10
    s.rdx = 0x20;                                                             // 0xc298b14
    s.rax = reinterpret_cast<std::uintptr_t(*)(std::uintptr_t, std::uintptr_t)>(
        s.rax)(s.rcx, s.rdx);                                                // 0xc298b19  call qword ptr [0xF99FFA0]
    s.rbx = s.rax;                                                            // 0xc298b20
    if (s.rax == 0) goto loc_c299a70;                                         // 0xc298b26
loc_c298b2c:
    // 0xc298b2c..0xc298b88  second string, descriptor lookup, chunk c01 continuation
    q(kSlot_c298320_c00_str2) = s.rbx;                                        // 0xc298b2c
    q(kSlot_c298320_c00_str2 + 0x10) = 0x13;                                  // 0xc298b33
    q(kSlot_c298320_c00_str2 + 0x18) = 0x1F;                                  // 0xc298b3e
    s.rax = *reinterpret_cast<const std::uint32_t*>(
        reinterpret_cast<const std::uint8_t*>(native::imageBase()) + 0xF58B3C5); // 0xc298b49
    *reinterpret_cast<std::uint32_t*>(
        reinterpret_cast<std::uint8_t*>(s.rbx) + 0xF) =
        static_cast<std::uint32_t>(s.rax);                                    // 0xc298b4f
    xmm0 = ld128(reinterpret_cast<const std::uint8_t*>(native::imageBase()) + 0xF58B3B6); // 0xc298b52
    st128(reinterpret_cast<std::uint8_t*>(s.rbx), xmm0);                      // 0xc298b59
    *reinterpret_cast<std::uint8_t*>(
        reinterpret_cast<std::uint8_t*>(s.rbx) + 0x13) = 0;                   // 0xc298b5c
    s.rcx = native::imageBase() + 0x123BB1D8;                                 // 0xc298b60
    s.rdx = native::imageBase() + 0x1287EBE0;                                 // 0xc298b67
    s.rax = sub_eec6e70(reinterpret_cast<void*>(s.rcx),
                        reinterpret_cast<void*>(s.rdx));                      // 0xc298b6e  call 0xEEC6E70
    s.r12 = s.rax;                                                            // 0xc298b73
    st128(slot(kSlot_c298320_c00_tx), xmm6v);                                 // 0xc298b76
    s.rcx = s.rax;                                                            // 0xc298b7d
    s.rax = sub_eec7570(reinterpret_cast<void*>(s.rcx));                      // 0xc298b80  call 0xEEC7570
    if (static_cast<std::int64_t>(s.rax) < 0) goto loc_c299b8e;               // 0xc298b88
    s.pc = 0xC298B8Eull;                                                      // fall through into chunk c01
    return;

    // Out-of-chunk exits: the assembled driver continues at s.pc.
loc_c299b0e: s.pc = 0xC299B0Eull; return;
loc_c299b30: s.pc = 0xC299B30ull; return;
loc_c299b3e: s.pc = 0xC299B3Eull; return;
loc_c299b4f: s.pc = 0xC299B4Full; return;
loc_c299b5d: s.pc = 0xC299B5Dull; return;
loc_c299b88: s.pc = 0xC299B88ull; return;
loc_c299b8e: s.pc = 0xC299B8Eull; return;
loc_c299b94: s.pc = 0xC299B94ull; return;
loc_c299b9a: s.pc = 0xC299B9Aull; return;
loc_c299a30: s.pc = 0xC299A30ull; return;
loc_c299a40: s.pc = 0xC299A40ull; return;
loc_c299a50: s.pc = 0xC299A50ull; return;
loc_c299a60: s.pc = 0xC299A60ull; return;
loc_c299a70: s.pc = 0xC299A70ull; return;
loc_c299a80: s.pc = 0xC299A80ull; return;
loc_c299ad0: s.pc = 0xC299AD0ull; return;
loc_c299110: s.pc = 0xC299110ull; return;
loc_c29911e: s.pc = 0xC29911Eull; return;
loc_c298c06: s.pc = 0xC298C06ull; return;
loc_c298e00: s.pc = 0xC298E00ull; return;
loc_c298e1a: s.pc = 0xC298E1Aull; return;
loc_c298e21: s.pc = 0xC298E21ull; return;
}
} // namespace native::dragon
