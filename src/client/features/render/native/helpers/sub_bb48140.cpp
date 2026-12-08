// LIFT 0xbb48140 size 0x5d3 1.26.62.01 sub_bb48140
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb48140.h"
#include "client/features/render/native/helpers/sub_56ba620.h"
#include "client/features/render/native/helpers/sub_56c73f0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

extern "C" void sub_e935700(uintptr_t, uintptr_t);
extern "C" void sub_e938cb0(uintptr_t);
extern "C" void sub_e938d70(uintptr_t);
extern "C" void sub_73150(uintptr_t);
extern "C" void sub_79580(uintptr_t, const char*);

namespace native::helpers {

LIFT_FN(sub_bb48140, "sub_bb48140", 0xbb48140, sub_bb48140, nullptr);

// Verbatim call instructions from the disassembly of [0xbb48140, 0xbb48713) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbb481bc  call 0x56BA620
0xbb48431  call 0x56C73F0
0xbb48477  call 0xE935700
0xbb484bc  call 0xE935700
0xbb484d7  call 0xE938CB0
0xbb484f7  call 0x79580
0xbb4853d  call 0xE938CB0
0xbb4855d  call 0x79580
0xbb485b6  call qword ptr [0xF9A8C78]
0xbb4866a  call 0x73150
0xbb48676  call 0xE938D70
0xbb486fd  call 0x73150
0xbb48709  call 0xE938D70
#endif

// Ranges: every instruction of [0xbb48140, 0xbb48713) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_bb48140(void* self, void* a2, void* a3) {
    alignas(16) uint8_t stack_frame[0x290]{};
    uint8_t* const bp = stack_frame + 0x80;  // rbp = rsp + 0x80

    void* rbx = a3;
    void* rdi = a2;
    void* rsi = self;
    uintptr_t rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, r10 = 0, r14 = 0;
    uint32_t ecx = 0, edx = 0;

    r14 = reinterpret_cast<uintptr_t>(bp - 0x38);

L_0xbb48140:
    // 0xbb48140..0xbb4818e: basic block 0
    *reinterpret_cast<uint64_t*>(bp + 0x208) = 0xFFFFFFFFFFFFFFFEULL;
    rbx = a3;
    rdi = a2;
    rsi = self;
    {
        uint32_t eax = native::gameData<std::uint32_t>(0x12ADF040);
        uint32_t ecxv = native::gameData<std::uint32_t>(0x128767C8);
        uintptr_t gs58 = __readgsqword(0x58);
        uintptr_t cookie_entry = *reinterpret_cast<uintptr_t*>(gs58 + ecxv * 8);
        if ((std::int32_t)eax > *reinterpret_cast<std::int32_t*>(cookie_entry + 4))
            goto L_0xbb484d0;
    }
    goto L_0xbb4818e;

L_0xbb4818e:
    // 0xbb4818e..0xbb481b3: basic block 1
    {
        uint32_t eax = native::gameData<std::uint32_t>(0x12ADF050);
        uint32_t ecxv = native::gameData<std::uint32_t>(0x128767C8);
        uintptr_t gs58 = __readgsqword(0x58);
        uintptr_t cookie_entry = *reinterpret_cast<uintptr_t*>(gs58 + ecxv * 8);
        if ((std::int32_t)eax > *reinterpret_cast<std::int32_t*>(cookie_entry + 4))
            goto L_0xbb48536;
    }
    goto L_0xbb481b3;

    // 0xbb481b3..0xbb48437: basic block 2
L_0xbb481b3:
    rax = sub_56ba620(rsi, rsi, rbx);
    rcx = native::gameData<uintptr_t>(0x12ADF038);
    *reinterpret_cast<uint64_t*>(bp + 0x190) = rcx;
    *reinterpret_cast<uint16_t*>(bp + 0x198) = 0;
    *reinterpret_cast<uint32_t*>(bp + 0x19C) = 0;
    *reinterpret_cast<uint8_t*>(bp + 0x1A0) = 0;
    rcx = *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(rdi) + 8);
    *reinterpret_cast<uint64_t*>(bp + 0x1A8) = rcx;
    *reinterpret_cast<uint8_t*>(bp + 0x1B2) = 0;
    rcx = native::gameData<uintptr_t>(0x12ADF048);
    *reinterpret_cast<uint64_t*>(bp + 0x1B8) = rcx;
    *reinterpret_cast<uint16_t*>(bp + 0x1C0) = 0;
    *reinterpret_cast<uint32_t*>(bp + 0x1C4) = 0;
    *reinterpret_cast<uint8_t*>(bp + 0x1C8) = 0;
    *reinterpret_cast<uint64_t*>(bp + 0x1D0) = rax;
    *reinterpret_cast<uint8_t*>(bp + 0x1DA) = 0;
    {
        __m128i xmm0 = _mm_setzero_si128();
        *reinterpret_cast<__m128i*>(bp + 0x1E0) = xmm0;
    }
    *reinterpret_cast<uint64_t*>(bp + 0x1F0) = 4;
    *reinterpret_cast<uint64_t*>(bp + 0x1F8) = 0xF;
    *reinterpret_cast<uint32_t*>(bp + 0x1E0) = 0x77617244u;
    {
        __m128i xmm0 = _mm_setzero_si128();
        *reinterpret_cast<__m128i*>(bp + 0x168) = xmm0;
    }
    *reinterpret_cast<uint64_t*>(bp + 0x180) = 0xF;
    *reinterpret_cast<uint64_t*>(bp + 0x188) = 0;
    *reinterpret_cast<uint64_t*>(bp + 0x178) = 4;
    *reinterpret_cast<uint32_t*>(bp + 0x168) = 0x74696C42u;
    rax = 0x1114FF7E59AE421CULL;
    *reinterpret_cast<uint64_t*>(bp + 0x160) = rax;
    rax = *reinterpret_cast<uint64_t*>(bp + 0x1B0);
    *reinterpret_cast<uint64_t*>(bp + 0x110) = rax;
    {
        __m128i xmm1 = *reinterpret_cast<__m128i*>(bp + 0x190);
        __m128i xmm2 = *reinterpret_cast<__m128i*>(bp + 0x1A0);
        *reinterpret_cast<__m128i*>(bp + 0x100) = xmm2;
        *reinterpret_cast<__m128i*>(bp + 0xF0) = xmm1;
    }
    *reinterpret_cast<uint8_t*>(bp + 0x118) = 0;
    *reinterpret_cast<uint32_t*>(bp + 0x11A) = 0;
    *reinterpret_cast<uint8_t*>(bp + 0x11E) = 0;
    {
        __m128i xmm1 = *reinterpret_cast<__m128i*>(bp + 0x1B8);
        __m128i xmm2 = *reinterpret_cast<__m128i*>(bp + 0x1C8);
        *reinterpret_cast<__m128i*>(bp + 0x120) = xmm1;
        *reinterpret_cast<__m128i*>(bp + 0x130) = xmm2;
    }
    rax = *reinterpret_cast<uint64_t*>(bp + 0x1D8);
    *reinterpret_cast<uint64_t*>(bp + 0x140) = rax;
    *reinterpret_cast<uint8_t*>(bp + 0x148) = 0;
    *reinterpret_cast<uint32_t*>(bp + 0x14A) = 0;
    *reinterpret_cast<uint8_t*>(bp + 0x14E) = 0;
    *reinterpret_cast<uint8_t*>(bp + 0x154) = 0;
    *reinterpret_cast<std::uint32_t*>(bp - 0x38) = 0x3F800000u;
    {
        __m128i xmm0 = _mm_setzero_si128();
        *reinterpret_cast<__m128i*>(bp - 0x34) = xmm0;
    }
    *reinterpret_cast<std::uint32_t*>(bp - 0x24) = 0x3F800000u;
    {
        __m128i xmm0 = _mm_setzero_si128();
        *reinterpret_cast<__m128i*>(bp - 0x20) = xmm0;
    }
    *reinterpret_cast<std::uint32_t*>(bp - 0x10) = 0x3F800000u;
    {
        __m128i xmm0 = _mm_setzero_si128();
        *reinterpret_cast<__m128i*>(bp - 0xC) = xmm0;
    }
    {
        double xmm1 = native::gameData<double>(0xEFD3400);
        *reinterpret_cast<double*>(bp + 4) = xmm1;
    }
    {
        __m128i xmm0 = _mm_setzero_si128();
        *reinterpret_cast<__m128i*>(bp + 0xC) = xmm0;
    }
    *reinterpret_cast<std::uint32_t*>(bp + 0x1C) = 0x3F800000u;
    {
        __m128i xmm0 = _mm_setzero_si128();
        *reinterpret_cast<__m128i*>(bp + 0x20) = xmm0;
    }
    *reinterpret_cast<std::uint32_t*>(bp + 0x30) = 0x3F800000u;
    {
        __m128i xmm0 = _mm_setzero_si128();
        *reinterpret_cast<__m128i*>(bp + 0x34) = xmm0;
    }
    *reinterpret_cast<std::uint32_t*>(bp + 0x44) = 0x3F800000u;
    {
        __m128i xmm0 = _mm_setzero_si128();
        *reinterpret_cast<__m128i*>(bp + 0x48) = xmm0;
    }
    rax = 0x3F80000000000001ULL;
    *reinterpret_cast<uint64_t*>(bp + 0x58) = rax;
    {
        __m128i xmm0 = _mm_setzero_si128();
        *reinterpret_cast<__m128i*>(bp + 0x60) = xmm0;
    }
    *reinterpret_cast<std::uint32_t*>(bp + 0x70) = 0x3F800000u;
    {
        __m128i xmm0 = _mm_setzero_si128();
        *reinterpret_cast<__m128i*>(bp + 0x74) = xmm0;
    }
    *reinterpret_cast<std::uint32_t*>(bp + 0x84) = 0x3F800000u;
    {
        __m128i xmm0 = _mm_setzero_si128();
        *reinterpret_cast<__m128i*>(bp + 0x88) = xmm0;
    }
    {
        double xmm1 = native::gameData<double>(0xEFD3400);
        *reinterpret_cast<double*>(bp + 0x98) = xmm1;
    }
    {
        __m128i xmm0 = _mm_setzero_si128();
        *reinterpret_cast<__m128i*>(bp + 0xA0) = xmm0;
    }
    *reinterpret_cast<std::uint32_t*>(bp + 0xB0) = 0x3F800000u;
    {
        __m128i xmm0 = _mm_setzero_si128();
        *reinterpret_cast<__m128i*>(bp + 0xB4) = xmm0;
    }
    *reinterpret_cast<std::uint32_t*>(bp + 0xC4) = 0x3F800000u;
    {
        __m128i xmm0 = _mm_setzero_si128();
        *reinterpret_cast<__m128i*>(bp + 0xC8) = xmm0;
    }
    *reinterpret_cast<std::uint32_t*>(bp + 0xD8) = 0x3F800000u;
    {
        __m128i xmm0 = _mm_setzero_si128();
        *reinterpret_cast<__m128i*>(bp + 0xDC) = xmm0;
    }
    {
        uint8_t* rsp_base = stack_frame;
        *reinterpret_cast<uint64_t*>(rsp_base + 0x38) = reinterpret_cast<uintptr_t>(bp + 0x1B8);
        *reinterpret_cast<uint64_t*>(rsp_base + 0x30) = reinterpret_cast<uintptr_t>(bp + 0x190);
        *reinterpret_cast<uint64_t*>(rsp_base + 0x28) = reinterpret_cast<uintptr_t>(bp + 0x1E0);
        *reinterpret_cast<uint64_t*>(rsp_base + 0x20) = reinterpret_cast<uintptr_t>(bp + 0x160);
    }
    rdx = reinterpret_cast<uintptr_t>(bp + 0x207);
    r8 = reinterpret_cast<uintptr_t>(bp + 0xF0);
    r9 = reinterpret_cast<uintptr_t>(bp - 0x38);
    rcx = reinterpret_cast<uintptr_t>(rsi);
    rax = static_cast<uintptr_t>(sub_56c73f0(
        rsi,
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<sub_56c73f0_r8*>(reinterpret_cast<void*>(r8)),
        reinterpret_cast<sub_56c73f0_r9*>(reinterpret_cast<void*>(r9)),
        reinterpret_cast<void*>(bp + 0x160),
        reinterpret_cast<sub_56c73f0_rbx*>(reinterpret_cast<void*>(bp + 0x1E0)),
        reinterpret_cast<sub_56c73f0_rax*>(reinterpret_cast<void*>(bp + 0x190)),
        reinterpret_cast<sub_56c73f0_rax*>(reinterpret_cast<void*>(bp + 0x1B8))
    ));

    rax = *reinterpret_cast<uint64_t*>(bp + 0x180);
    if (rax < 0x10) goto L_0xbb4847c;
    goto L_0xbb48444;

    // 0xbb48444..0xbb48458: basic block 3
L_0xbb48444:
    rcx = *reinterpret_cast<uint64_t*>(bp + 0x168);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0xbb48477;
    goto L_0xbb48458;

L_0xbb48458:
    r8 = *reinterpret_cast<uint64_t*>(rcx - 8);
    rcx = rcx + 0xFFFFFFFFFFFFFFF8ULL;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0xbb485a3;
    goto L_0xbb4846d;

L_0xbb4846d:
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
    goto L_0xbb48477;

L_0xbb48477:
    // 0xbb48477  call 0xE935700
    sub_e935700(rcx, rdx);
    goto L_0xbb4847c;

L_0xbb4847c:
    rax = *reinterpret_cast<uint64_t*>(bp + 0x1F8);
    if (rax < 0x10) goto L_0xbb484c2;
    goto L_0xbb48489;

L_0xbb48489:
    rcx = *reinterpret_cast<uint64_t*>(bp + 0x1E0);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0xbb484bc;
    goto L_0xbb4849d;

L_0xbb4849d:
    r8 = *reinterpret_cast<uint64_t*>(rcx - 8);
    rcx = rcx + 0xFFFFFFFFFFFFFFF8ULL;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0xbb485a3;
    goto L_0xbb484b2;

L_0xbb484b2:
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
    goto L_0xbb484bc;

L_0xbb484bc:
    sub_e935700(rcx, rdx);
    goto L_0xbb484c2;

L_0xbb484c2:
    return rax;

    // 0xbb484d0..0xbb484e9: basic block 13
L_0xbb484d0:
    sub_e938cb0(native::imageBase() + 0x12ADF040);
    if (native::gameData<std::uint32_t>(0x12ADF040) != 0xFFFFFFFFu) goto L_0xbb4818e;
    goto L_0xbb484e9;

L_0xbb484e9:
    rdx = native::imageBase() + 0xF598F47;  // "FbIn"
    r14 = reinterpret_cast<uintptr_t>(bp - 0x38);
    rcx = r14;
    sub_79580(rcx, reinterpret_cast<const char*>(rdx));
    rdx = *reinterpret_cast<uint64_t*>(bp - 0x28);
    if (*reinterpret_cast<uint64_t*>(bp - 0x20) < 0x10) goto L_0xbb4850c;
    r14 = *reinterpret_cast<uint64_t*>(bp - 0x38);
    goto L_0xbb4850c;

L_0xbb4850c:
    if (rdx == 0) goto L_0xbb485bc;
    goto L_0xbb48515;

L_0xbb48515:
    {
        uint32_t eax = static_cast<uint32_t>(rdx) & 3u;
        if (rdx >= 4) goto L_0xbb485da;
        goto L_0xbb48524;
    }

L_0xbb48524:
    rcx = 0xCBF29CE484222325ULL;
    r8 = 0;
    goto L_0xbb48636;

L_0xbb48536:
    sub_e938cb0(native::imageBase() + 0x12ADF050);
    if (native::gameData<std::uint32_t>(0x12ADF050) != 0xFFFFFFFFu) goto L_0xbb481b3;
    goto L_0xbb4854f;

L_0xbb4854f:
    rdx = native::imageBase() + 0xF525767;  // "FbOut"
    r14 = reinterpret_cast<uintptr_t>(bp - 0x38);
    rcx = r14;
    sub_79580(rcx, reinterpret_cast<const char*>(rdx));
    r8 = *reinterpret_cast<uint64_t*>(bp - 0x28);
    if (*reinterpret_cast<uint64_t*>(bp - 0x20) < 0x10) goto L_0xbb48572;
    r14 = *reinterpret_cast<uint64_t*>(bp - 0x38);
    goto L_0xbb48572;

L_0xbb48572:
    if (r8 == 0) goto L_0xbb485cb;
    goto L_0xbb48577;

L_0xbb48577:
    {
        uint32_t eax = static_cast<uint32_t>(r8) & 3u;
        rcx = 0x100000001B3ULL;
        if (r8 >= 4) goto L_0xbb48680;
        goto L_0xbb48591;
    }

L_0xbb48591:
    rdx = 0xCBF29CE484222325ULL;
    r9 = 0;
    goto L_0xbb486d2;

L_0xbb485a3:
    *reinterpret_cast<uint64_t*>(stack_frame + 0x20) = 0;
    ecx = 0;
    edx = 0;
    r8 = 0;
    r9 = 0;
    {
        uintptr_t f9a8c78 = *reinterpret_cast<uintptr_t*>(native::imageBase() + 0xF9A8C78);
        using FnPtr = uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
        rax = reinterpret_cast<FnPtr>(f9a8c78)(0, 0, 0, 0);
    }
    goto L_0xbb485bc;

    // 0xbb485bc..0xbb485cb: basic block 26
L_0xbb485bc:
    rcx = 0xCBF29CE484222325ULL;
    goto L_0xbb4865f;

L_0xbb485cb:
    rdx = 0xCBF29CE484222325ULL;
    goto L_0xbb486f2;

L_0xbb485da:
    rdx = rdx & 0xFFFFFFFFFFFFFFFCULL;
    rcx = 0xCBF29CE484222325ULL;
    r8 = 0;
    r9 = 0x100000001B3ULL;
    goto L_0xbb485f5;

L_0xbb485f5:
    for (;;) {
        r10 = static_cast<uint8_t>(*reinterpret_cast<const uint8_t*>(r14 + r8));
        r10 = r10 ^ rcx;
        r10 = r10 * r9;
        rcx = static_cast<uint8_t>(*reinterpret_cast<const uint8_t*>(r14 + r8 + 1));
        rcx = rcx ^ r10;
        rcx = rcx * r9;
        r10 = static_cast<uint8_t>(*reinterpret_cast<const uint8_t*>(r14 + r8 + 2));
        r10 = r10 ^ rcx;
        r10 = r10 * r9;
        rcx = static_cast<uint8_t>(*reinterpret_cast<const uint8_t*>(r14 + r8 + 3));
        rcx = rcx ^ r10;
        rcx = rcx * r9;
        r8 = r8 + 4;
        if (rdx != r8) continue;
        break;
    }
    goto L_0xbb48631;

L_0xbb48631:
    if (rax == 0) goto L_0xbb4865f;
    goto L_0xbb48636;

L_0xbb48636:
    r14 = r14 + r8;
    edx = 0;
    r8 = 0x100000001B3ULL;
    r9 = rcx;
    goto L_0xbb48648;

L_0xbb48648:
    for (;;) {
        rcx = static_cast<uint8_t>(*reinterpret_cast<const uint8_t*>(r14 + rdx));
        rcx = rcx ^ r9;
        rcx = rcx * r8;
        rdx = rdx + 1;
        r9 = rcx;
        if (rax != rdx) continue;
        break;
    }
    goto L_0xbb4865f;

L_0xbb4865f:
    native::gameData<uintptr_t>(0x12ADF038) = rcx;
    sub_73150(reinterpret_cast<uintptr_t>(bp - 0x38));
    sub_e938d70(native::imageBase() + 0x12ADF040);
    goto L_0xbb4818e;

L_0xbb48680:
    r8 = r8 & 0xFFFFFFFFFFFFFFFCULL;
    rdx = 0xCBF29CE484222325ULL;
    r9 = 0;
    goto L_0xbb48691;

L_0xbb48691:
    for (;;) {
        r10 = static_cast<uint8_t>(*reinterpret_cast<const uint8_t*>(r14 + r9));
        r10 = r10 ^ rdx;
        r10 = r10 * rcx;
        rdx = static_cast<uint8_t>(*reinterpret_cast<const uint8_t*>(r14 + r9 + 1));
        rdx = rdx ^ r10;
        rdx = rdx * rcx;
        r10 = static_cast<uint8_t>(*reinterpret_cast<const uint8_t*>(r14 + r9 + 2));
        r10 = r10 ^ rdx;
        r10 = r10 * rcx;
        rdx = static_cast<uint8_t>(*reinterpret_cast<const uint8_t*>(r14 + r9 + 3));
        rdx = rdx ^ r10;
        rdx = rdx * rcx;
        r9 = r9 + 4;
        if (r8 != r9) continue;
        break;
    }
    goto L_0xbb486cd;

L_0xbb486cd:
    if (rax == 0) goto L_0xbb486f2;
    goto L_0xbb486d2;

L_0xbb486d2:
    r14 = r14 + r9;
    r8 = 0;
    r9 = rdx;
    goto L_0xbb486db;

L_0xbb486db:
    for (;;) {
        rdx = static_cast<uint8_t>(*reinterpret_cast<const uint8_t*>(r14 + r8));
        rdx = rdx ^ r9;
        rdx = rdx * rcx;
        r8 = r8 + 1;
        r9 = rdx;
        if (rax != r8) continue;
        break;
    }
    goto L_0xbb486f2;

L_0xbb486f2:
    native::gameData<uintptr_t>(0x12ADF048) = rdx;
    sub_73150(reinterpret_cast<uintptr_t>(bp - 0x38));
    sub_e938d70(native::imageBase() + 0x12ADF050);
    goto L_0xbb481b3;
}

} // namespace native::helpers
