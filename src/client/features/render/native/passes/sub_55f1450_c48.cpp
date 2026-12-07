// LIFT 0x55f1450 size 0x4e144 1.26.62.01 VV frame-graph builder (giant)
// CHUNK 0x5637eba..0x56396b7
//
// Chunk 49/54 of the VV frame-graph builder. The chunk contains the tail of
// the debug-name/one-time-initialiser region and 32 inlined FNV-1a 64-bit
// hash tails that publish a 64-bit digest and then return to a continuation
// in a sibling chunk. The register file is shared with the other chunks; this
// chunk never touches the stack frame except through rbp-relative slots that
// the assembled function allocated in its prologue.
//
// Translation rules used below:
//   * one C++ statement group per cited instruction range, ranges are
//     inclusive and appear as `// 0xA..0xB` in front of the group;
//   * every `call` in the range is also quoted verbatim in the plain call
//     log at the bottom of this file;
//   * exits to sibling chunks go through R_0x<addr>, which records the
//     resume RVA and the register file before returning to the dispatcher.

#include "sub_55f1450_c48.h"

#include <cstdint>
#include <cstring>

namespace native::passes {

static inline uint64_t ld64(uintptr_t a) {
    return *reinterpret_cast<const uint64_t*>(a);
}

static inline uint32_t ld32(uintptr_t a) {
    return *reinterpret_cast<const uint32_t*>(a);
}

static inline uint8_t ld8u(uintptr_t a) {
    return *reinterpret_cast<const uint8_t*>(a);
}

static inline void st64(uintptr_t a, uint64_t v) {
    *reinterpret_cast<uint64_t*>(a) = v;
}

static inline void st16(uintptr_t a, const unsigned char (&v)[16]) {
    std::memcpy(reinterpret_cast<void*>(a), v, 16);
}

// The prologue saved xmm6..xmm15 at [rbp+0x3270..0x3300]; the chunk only
// reads back xmm15 (the 16 bytes at rbp+0x3300) when it has to spill it.
static inline void save_xmm15(uintptr_t rbp, unsigned char (&xmm15)[16]) {
    std::memcpy(xmm15, reinterpret_cast<const void*>(rbp + 0x3300), 16);
}

static inline void sub_55f1450_chunk_c48(ChunkState_55f1450_c48& s) {
    uintptr_t rbx = s.rbx;
    uintptr_t rbp = s.rbp;
    uintptr_t rdi = s.rdi;
    uintptr_t rsi = s.rsi;
    uintptr_t r12 = s.r12;
    uintptr_t r13 = s.r13;
    uintptr_t r14 = s.r14;
    uintptr_t r15 = s.r15;
    uintptr_t rax = s.rax;
    uintptr_t rcx = s.rcx;
    uintptr_t rdx = s.rdx;
    uintptr_t r8 = s.r8;
    uintptr_t r9 = s.r9;
    uintptr_t r10 = s.r10;
    uintptr_t r11 = 0;

    alignas(16) unsigned char xmm13[16] = {};
    alignas(16) unsigned char xmm14[16] = {};
    alignas(16) unsigned char xmm15[16] = {};
    save_xmm15(rbp, xmm15);

    (void)rbx; (void)rdi; (void)rsi; (void)r12; (void)r13; (void)r14;
    (void)r15; (void)r11; (void)xmm13; (void)xmm14;

    // Entry points: the 18 heads of this chunk plus the three labels each of
    // the 31 complete hash tails exports (loop head, byte-tail entry, store).
    switch (s.resume) {
    case 0:
    case 0x5637EBA: goto L_0x5637EBA;
    case 0x5637F21: goto L_0x5637F21;
    case 0x5637F88: goto L_0x5637F88;
    case 0x5637FFF: goto L_0x5637FFF;
    case 0x5638076: goto L_0x5638076;
    case 0x56380ED: goto L_0x56380ED;
    case 0x5638123: goto L_0x5638123;
    case 0x5638159: goto L_0x5638159;
    case 0x5638169: goto L_0x5638169;
    case 0x5638179: goto L_0x5638179;
    case 0x5638189: goto L_0x5638189;
    case 0x5638197: goto L_0x5638197;
    case 0x56381A8: goto L_0x56381A8;
    case 0x563821F: goto L_0x563821F;
    case 0x563822F: goto L_0x563822F;
    case 0x5638265: goto L_0x5638265;
    case 0x5638275: goto L_0x5638275;
    case 0x5638283: goto L_0x5638283;
    case 0x5638293: goto L_0x5638293;
    case 0x56382E5: goto L_0x56382E5;
    case 0x563830F: goto L_0x563830F;
    case 0x5638333: goto L_0x5638333;
    case 0x5638385: goto L_0x5638385;
    case 0x56383AF: goto L_0x56383AF;
    case 0x56383D3: goto L_0x56383D3;
    case 0x5638425: goto L_0x5638425;
    case 0x563844F: goto L_0x563844F;
    case 0x5638473: goto L_0x5638473;
    case 0x56384C5: goto L_0x56384C5;
    case 0x56384EF: goto L_0x56384EF;
    case 0x5638513: goto L_0x5638513;
    case 0x5638565: goto L_0x5638565;
    case 0x563858F: goto L_0x563858F;
    case 0x56385B3: goto L_0x56385B3;
    case 0x5638605: goto L_0x5638605;
    case 0x563862F: goto L_0x563862F;
    case 0x5638653: goto L_0x5638653;
    case 0x56386A5: goto L_0x56386A5;
    case 0x56386CF: goto L_0x56386CF;
    case 0x56386F3: goto L_0x56386F3;
    case 0x5638745: goto L_0x5638745;
    case 0x563876F: goto L_0x563876F;
    case 0x5638793: goto L_0x5638793;
    case 0x56387E5: goto L_0x56387E5;
    case 0x563880F: goto L_0x563880F;
    case 0x5638833: goto L_0x5638833;
    case 0x5638885: goto L_0x5638885;
    case 0x56388AF: goto L_0x56388AF;
    case 0x56388D3: goto L_0x56388D3;
    case 0x5638925: goto L_0x5638925;
    case 0x563894F: goto L_0x563894F;
    case 0x5638973: goto L_0x5638973;
    case 0x56389C5: goto L_0x56389C5;
    case 0x56389EF: goto L_0x56389EF;
    case 0x5638A13: goto L_0x5638A13;
    case 0x5638A65: goto L_0x5638A65;
    case 0x5638A8F: goto L_0x5638A8F;
    case 0x5638AB3: goto L_0x5638AB3;
    case 0x5638B05: goto L_0x5638B05;
    case 0x5638B2F: goto L_0x5638B2F;
    case 0x5638B53: goto L_0x5638B53;
    case 0x5638BA5: goto L_0x5638BA5;
    case 0x5638BCF: goto L_0x5638BCF;
    case 0x5638BF3: goto L_0x5638BF3;
    case 0x5638C45: goto L_0x5638C45;
    case 0x5638C6F: goto L_0x5638C6F;
    case 0x5638C93: goto L_0x5638C93;
    case 0x5638CE5: goto L_0x5638CE5;
    case 0x5638D0F: goto L_0x5638D0F;
    case 0x5638D33: goto L_0x5638D33;
    case 0x5638D85: goto L_0x5638D85;
    case 0x5638DAF: goto L_0x5638DAF;
    case 0x5638DD3: goto L_0x5638DD3;
    case 0x5638E25: goto L_0x5638E25;
    case 0x5638E4F: goto L_0x5638E4F;
    case 0x5638E73: goto L_0x5638E73;
    case 0x5638EC5: goto L_0x5638EC5;
    case 0x5638EEF: goto L_0x5638EEF;
    case 0x5638F13: goto L_0x5638F13;
    case 0x5638F65: goto L_0x5638F65;
    case 0x5638F8F: goto L_0x5638F8F;
    case 0x5638FB3: goto L_0x5638FB3;
    case 0x5639005: goto L_0x5639005;
    case 0x563902F: goto L_0x563902F;
    case 0x5639053: goto L_0x5639053;
    case 0x56390A5: goto L_0x56390A5;
    case 0x56390CF: goto L_0x56390CF;
    case 0x56390FB: goto L_0x56390FB;
    case 0x563914D: goto L_0x563914D;
    case 0x5639177: goto L_0x5639177;
    case 0x56391A3: goto L_0x56391A3;
    case 0x56391F5: goto L_0x56391F5;
    case 0x563921F: goto L_0x563921F;
    case 0x563924B: goto L_0x563924B;
    case 0x563929D: goto L_0x563929D;
    case 0x56392C7: goto L_0x56392C7;
    case 0x56392F3: goto L_0x56392F3;
    case 0x5639345: goto L_0x5639345;
    case 0x563936F: goto L_0x563936F;
    case 0x563939B: goto L_0x563939B;
    case 0x56393ED: goto L_0x56393ED;
    case 0x5639417: goto L_0x5639417;
    case 0x5639443: goto L_0x5639443;
    case 0x5639495: goto L_0x5639495;
    case 0x56394BF: goto L_0x56394BF;
    case 0x56394EB: goto L_0x56394EB;
    case 0x563953D: goto L_0x563953D;
    case 0x5639567: goto L_0x5639567;
    case 0x5639593: goto L_0x5639593;
    case 0x56395E5: goto L_0x56395E5;
    case 0x563960F: goto L_0x563960F;
    case 0x563963B: goto L_0x563963B;
    case 0x563968D: goto L_0x563968D;
    default: goto L_0x5637EBA;
    }

    // 0x5637EBA..0x5637F1C  one-time init of the 0x129C9F58 guarded record
    // with the {0xF5427D1, 0x12} literal and the spilled xmm15.
L_0x5637EBA:
    rcx = imageBase() + 0x129C9F58;
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
    if (ld32(imageBase() + 0x129C9F58) != 0xFFFFFFFFu) goto R_0x55FC1A0;
    st16(rbp + 0x3150, xmm15);
    rax = imageBase() + 0xF5427D1;
    st64(rbp + 0x2BC0, rax);
    st64(rbp + 0x2BC8, 0x12);
    rcx = imageBase() + 0x129C9F48;
    rdx = rbp + 0x2BC0;
    r8 = rbp + 0x3150;
    helpers::sub_5668ac0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                         reinterpret_cast<void*>(r8));
    rcx = imageBase() + 0x129C9F58;
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    goto R_0x55FC1A0;

    // 0x5637F21..0x5637F87  same shape for the 0x129CA020 record and the
    // {0xF5CF307, 0xE} literal.
L_0x5637F21:
    rcx = imageBase() + 0x129CA020;
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
    if (ld32(imageBase() + 0x129CA020) != 0xFFFFFFFFu) goto R_0x55FDB32;
    st16(rbp + 0x3180, xmm15);
    rax = imageBase() + 0xF5CF307;
    st64(rbp + 0x31C0, rax);
    st64(rbp + 0x31C8, 0xE);
    rcx = imageBase() + 0x129CA010;
    rdx = rbp + 0x31C0;
    r8 = rbp + 0x3180;
    helpers::sub_5668ac0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                         reinterpret_cast<void*>(r8));
    rcx = imageBase() + 0x129CA020;
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    goto R_0x55FDB32;

    // 0x5637F88..0x5637FFE  guarded string construct 0xF5256ED, then the
    // FNV-1a head: select SSO/heap bytes, size in r8, empty short-circuit.
L_0x5637F88:
    rcx = imageBase() + 0x129CA030;
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
    if (ld32(imageBase() + 0x129CA030) != 0xFFFFFFFFu) goto R_0x55FDC63;
    rcx = rbp + 0x27A0;
    rdx = imageBase() + 0xF5256ED;
    boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rax = (ld64(rbp + 0x27B8) < 0x10) ? (rbp + 0x27A0) : ld64(rbp + 0x27A0);
    r8 = ld64(rbp + 0x27B0);
    rdx = kFnv_55f1450_c48_offset;
    if (r8 == 0) goto R_0x563C310;
    rcx = static_cast<uint32_t>(r8);
    rcx &= 3;
    if (r8 >= 4) goto R_0x563C294;
    r9 = 0;
    goto R_0x563C2E6;

    // 0x5637FFF..0x5638075  guarded string construct 0xF5A62BD + hash head.
L_0x5637FFF:
    rcx = imageBase() + 0x129CA040;
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
    if (ld32(imageBase() + 0x129CA040) != 0xFFFFFFFFu) goto R_0x55FDE4D;
    rcx = rbp + 0x27A0;
    rdx = imageBase() + 0xF5A62BD;
    boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rax = (ld64(rbp + 0x27B8) < 0x10) ? (rbp + 0x27A0) : ld64(rbp + 0x27A0);
    r8 = ld64(rbp + 0x27B0);
    rdx = kFnv_55f1450_c48_offset;
    if (r8 == 0) goto R_0x563C3B0;
    rcx = static_cast<uint32_t>(r8);
    rcx &= 3;
    if (r8 >= 4) goto R_0x563C334;
    r9 = 0;
    goto R_0x563C386;

    // 0x5638076..0x56380EC  guarded string construct 0xF5A62E5 + hash head.
L_0x5638076:
    rcx = imageBase() + 0x129CA050;
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
    if (ld32(imageBase() + 0x129CA050) != 0xFFFFFFFFu) goto R_0x55FDE79;
    rcx = rbp + 0x27A0;
    rdx = imageBase() + 0xF5A62E5;
    boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rax = (ld64(rbp + 0x27B8) < 0x10) ? (rbp + 0x27A0) : ld64(rbp + 0x27A0);
    r8 = ld64(rbp + 0x27B0);
    rdx = kFnv_55f1450_c48_offset;
    if (r8 == 0) goto R_0x563C450;
    rcx = static_cast<uint32_t>(r8);
    rcx &= 3;
    if (r8 >= 4) goto R_0x563C3D4;
    r9 = 0;
    goto R_0x563C426;

    // 0x56380ED..0x5638122  guarded acquire of 0x4E05030, then release.
L_0x56380ED:
    rcx = imageBase() + 0x129C13C0;
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
    if (ld32(imageBase() + 0x129C13C0) != 0xFFFFFFFFu) goto R_0x55F9905;
    rcx = imageBase() + 0x4E05030;
    boundary::sub_e935740(reinterpret_cast<void*>(rcx));
    rcx = imageBase() + 0x129C13C0;
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    goto R_0x55F9905;

    // 0x5638123..0x5638158  second guarded acquire of 0x4E05030.
L_0x5638123:
    rcx = imageBase() + 0x129C13C0;
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
    if (ld32(imageBase() + 0x129C13C0) != 0xFFFFFFFFu) goto R_0x55FF397;
    rcx = imageBase() + 0x4E05030;
    boundary::sub_e935740(reinterpret_cast<void*>(rcx));
    rcx = imageBase() + 0x129C13C0;
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    goto R_0x55FF397;

    // 0x5638159..0x5638168  cold allocation of 0x20 bytes.
L_0x5638159:
    rcx = 0x20;
    boundary::sub_9bc830(rcx);
    goto R_0x562D04B;

    // 0x5638169..0x5638178  cold allocation of 0x130 bytes.
L_0x5638169:
    rcx = 0x130;
    boundary::sub_9bc830(rcx);
    goto R_0x562D187;

    // 0x5638179..0x5638188  cold allocation of 0xB0 bytes.
L_0x5638179:
    rcx = 0xB0;
    boundary::sub_9bc830(rcx);
    goto R_0x562D451;

    // 0x5638189..0x5638196  cold allocation sized by rdi.
L_0x5638189:
    rcx = rdi;
    boundary::sub_9bc830(rcx);
    goto R_0x562536B;

    // 0x5638197..0x56381A7  cold allocation sized by rsi; clears r14.
L_0x5638197:
    rcx = rsi;
    boundary::sub_9bc830(rcx);
    r14 = 0;
    goto R_0x56253AA;

    // 0x56381A8..0x563821E  guarded string construct 0xF558841 + hash head.
L_0x56381A8:
    rcx = imageBase() + 0x129C9860;
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
    if (ld32(imageBase() + 0x129C9860) != 0xFFFFFFFFu) goto R_0x55F870D;
    rcx = rbp + 0x27A0;
    rdx = imageBase() + 0xF558841;
    boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rax = (ld64(rbp + 0x27B8) < 0x10) ? (rbp + 0x27A0) : ld64(rbp + 0x27A0);
    r8 = ld64(rbp + 0x27B0);
    rdx = kFnv_55f1450_c48_offset;
    if (r8 == 0) goto R_0x563C653;
    rcx = static_cast<uint32_t>(r8);
    rcx &= 3;
    if (r8 >= 4) goto R_0x563C5D7;
    r9 = 0;
    goto R_0x563C629;

    // 0x563821F..0x563822E  cold allocation of 0x20 bytes.
L_0x563821F:
    rcx = 0x20;
    boundary::sub_9bc830(rcx);
    goto R_0x563435C;

    // 0x563822F..0x5638264  guarded acquire of 0x4E05030, then release.
L_0x563822F:
    rcx = imageBase() + 0x129C13C0;
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
    if (ld32(imageBase() + 0x129C13C0) != 0xFFFFFFFFu) goto R_0x55FB2CD;
    rcx = imageBase() + 0x4E05030;
    boundary::sub_e935740(reinterpret_cast<void*>(rcx));
    rcx = imageBase() + 0x129C13C0;
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    goto R_0x55FB2CD;

    // 0x5638265..0x5638274  cold allocation of 0x20 bytes.
L_0x5638265:
    rcx = 0x20;
    boundary::sub_9bc830(rcx);
    goto R_0x562F099;

    // 0x5638275..0x5638282  cold allocation sized by rbx.
L_0x5638275:
    rcx = rbx;
    boundary::sub_9bc830(rcx);
    goto R_0x5632539;

    // 0x5638283..0x5638292  cold allocation sized by rsi; clears rdi.
L_0x5638283:
    rcx = rsi;
    boundary::sub_9bc830(rcx);
    rdi = 0;
    goto R_0x563256E;

    // ---- 32 inlined FNV-1a 64-bit hash tails ----
    // Each tail hashes the byte buffer at rax with length rcx (r8 is the
    // 4-byte-rounded length), publishes the digest to its global, releases
    // the scratch string and the guard word, then resumes a sibling chunk.

    // 0x5638293..0x5638333  tail #1, digest -> 0x129C9658
L_0x5638293:
    r8 &= ~3ull;
    r9 = 0;
    do {
        r10 = ld8u(rax + r9);
        r10 ^= rdx;
        r11 = kFnv_55f1450_c48_prime;
        r10 *= r11;
        rdx = ld8u(rax + r9 + 1);
        rdx ^= r10;
        rdx *= r11;
        r10 = ld8u(rax + r9 + 2);
        r10 ^= rdx;
        r10 *= r11;
        rdx = ld8u(rax + r9 + 3);
        rdx ^= r10;
        rdx *= r11;
        r9 += 4;
    } while (r8 != r9);
    if (rcx == 0) goto L_0x563830F;
L_0x56382E5:
    rax += r9;
    r9 = rdx;
    r8 = 0;
    do {
        rdx = ld8u(rax + r8);
        rdx ^= r9;
        r9 = kFnv_55f1450_c48_prime;
        rdx *= r9;
        ++r8;
        r9 = rdx;
    } while (rcx != r8);
L_0x563830F:
    st64(imageBase() + 0x129C9658, rdx);
    rcx = rbp + 0x27A0;
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    rcx = imageBase() + 0x129C9660;
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    goto R_0x55F3BD9;

    // 0x5638333..0x56383D3  tail #2, digest -> 0x129C9668
L_0x5638333:
    r8 &= ~3ull;
    r9 = 0;
    do {
        r10 = ld8u(rax + r9);
        r10 ^= rdx;
        r11 = kFnv_55f1450_c48_prime;
        r10 *= r11;
        rdx = ld8u(rax + r9 + 1);
        rdx ^= r10;
        rdx *= r11;
        r10 = ld8u(rax + r9 + 2);
        r10 ^= rdx;
        r10 *= r11;
        rdx = ld8u(rax + r9 + 3);
        rdx ^= r10;
        rdx *= r11;
        r9 += 4;
    } while (r8 != r9);
    if (rcx == 0) goto L_0x56383AF;
L_0x5638385:
    rax += r9;
    r9 = rdx;
    r8 = 0;
    do {
        rdx = ld8u(rax + r8);
        rdx ^= r9;
        r9 = kFnv_55f1450_c48_prime;
        rdx *= r9;
        ++r8;
        r9 = rdx;
    } while (rcx != r8);
L_0x56383AF:
    st64(imageBase() + 0x129C9668, rdx);
    rcx = rbp + 0x27A0;
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    rcx = imageBase() + 0x129C9670;
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    goto R_0x55F3C56;

    // 0x56383D3..0x5638473  tail #3, digest -> 0x129C9678
L_0x56383D3:
    r8 &= ~3ull;
    r9 = 0;
    do {
        r10 = ld8u(rax + r9);
        r10 ^= rdx;
        r11 = kFnv_55f1450_c48_prime;
        r10 *= r11;
        rdx = ld8u(rax + r9 + 1);
        rdx ^= r10;
        rdx *= r11;
        r10 = ld8u(rax + r9 + 2);
        r10 ^= rdx;
        r10 *= r11;
        rdx = ld8u(rax + r9 + 3);
        rdx ^= r10;
        rdx *= r11;
        r9 += 4;
    } while (r8 != r9);
    if (rcx == 0) goto L_0x563844F;
L_0x5638425:
    rax += r9;
    r9 = rdx;
    r8 = 0;
    do {
        rdx = ld8u(rax + r8);
        rdx ^= r9;
        r9 = kFnv_55f1450_c48_prime;
        rdx *= r9;
        ++r8;
        r9 = rdx;
    } while (rcx != r8);
L_0x563844F:
    st64(imageBase() + 0x129C9678, rdx);
    rcx = rbp + 0x27A0;
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    rcx = imageBase() + 0x129C9680;
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    goto R_0x55F3CE0;

    // 0x5638473..0x5638513  tail #4, digest -> 0x129C9688
L_0x5638473:
    r8 &= ~3ull;
    r9 = 0;
    do {
        r10 = ld8u(rax + r9);
        r10 ^= rdx;
        r11 = kFnv_55f1450_c48_prime;
        r10 *= r11;
        rdx = ld8u(rax + r9 + 1);
        rdx ^= r10;
        rdx *= r11;
        r10 = ld8u(rax + r9 + 2);
        r10 ^= rdx;
        r10 *= r11;
        rdx = ld8u(rax + r9 + 3);
        rdx ^= r10;
        rdx *= r11;
        r9 += 4;
    } while (r8 != r9);
    if (rcx == 0) goto L_0x56384EF;
L_0x56384C5:
    rax += r9;
    r9 = rdx;
    r8 = 0;
    do {
        rdx = ld8u(rax + r8);
        rdx ^= r9;
        r9 = kFnv_55f1450_c48_prime;
        rdx *= r9;
        ++r8;
        r9 = rdx;
    } while (rcx != r8);
L_0x56384EF:
    st64(imageBase() + 0x129C9688, rdx);
    rcx = rbp + 0x27A0;
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    rcx = imageBase() + 0x129C9690;
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    goto R_0x55F3E20;

    // 0x5638513..0x56385B3  tail #5, digest -> 0x129C9698
L_0x5638513:
    r8 &= ~3ull;
    r9 = 0;
    do {
        r10 = ld8u(rax + r9);
        r10 ^= rdx;
        r11 = kFnv_55f1450_c48_prime;
        r10 *= r11;
        rdx = ld8u(rax + r9 + 1);
        rdx ^= r10;
        rdx *= r11;
        r10 = ld8u(rax + r9 + 2);
        r10 ^= rdx;
        r10 *= r11;
        rdx = ld8u(rax + r9 + 3);
        rdx ^= r10;
        rdx *= r11;
        r9 += 4;
    } while (r8 != r9);
    if (rcx == 0) goto L_0x563858F;
L_0x5638565:
    rax += r9;
    r9 = rdx;
    r8 = 0;
    do {
        rdx = ld8u(rax + r8);
        rdx ^= r9;
        r9 = kFnv_55f1450_c48_prime;
        rdx *= r9;
        ++r8;
        r9 = rdx;
    } while (rcx != r8);
L_0x563858F:
    st64(imageBase() + 0x129C9698, rdx);
    rcx = rbp + 0x27A0;
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    rcx = imageBase() + 0x129C96A0;
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    goto R_0x55F4AF1;

    // 0x56385B3..0x5638653  tail #6, digest -> 0x129C96A8
L_0x56385B3:
    r8 &= ~3ull;
    r9 = 0;
    do {
        r10 = ld8u(rax + r9);
        r10 ^= rdx;
        r11 = kFnv_55f1450_c48_prime;
        r10 *= r11;
        rdx = ld8u(rax + r9 + 1);
        rdx ^= r10;
        rdx *= r11;
        r10 = ld8u(rax + r9 + 2);
        r10 ^= rdx;
        r10 *= r11;
        rdx = ld8u(rax + r9 + 3);
        rdx ^= r10;
        rdx *= r11;
        r9 += 4;
    } while (r8 != r9);
    if (rcx == 0) goto L_0x563862F;
L_0x5638605:
    rax += r9;
    r9 = rdx;
    r8 = 0;
    do {
        rdx = ld8u(rax + r8);
        rdx ^= r9;
        r9 = kFnv_55f1450_c48_prime;
        rdx *= r9;
        ++r8;
        r9 = rdx;
    } while (rcx != r8);
L_0x563862F:
    st64(imageBase() + 0x129C96A8, rdx);
    rcx = rbp + 0x27A0;
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    rcx = imageBase() + 0x129C96B0;
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    goto R_0x55F4B68;

    // 0x5638653..0x56386F3  tail #7, digest -> 0x129C96B8
L_0x5638653:
    r8 &= ~3ull;
    r9 = 0;
    do {
        r10 = ld8u(rax + r9);
        r10 ^= rdx;
        r11 = kFnv_55f1450_c48_prime;
        r10 *= r11;
        rdx = ld8u(rax + r9 + 1);
        rdx ^= r10;
        rdx *= r11;
        r10 = ld8u(rax + r9 + 2);
        r10 ^= rdx;
        r10 *= r11;
        rdx = ld8u(rax + r9 + 3);
        rdx ^= r10;
        rdx *= r11;
        r9 += 4;
    } while (r8 != r9);
    if (rcx == 0) goto L_0x56386CF;
L_0x56386A5:
    rax += r9;
    r9 = rdx;
    r8 = 0;
    do {
        rdx = ld8u(rax + r8);
        rdx ^= r9;
        r9 = kFnv_55f1450_c48_prime;
        rdx *= r9;
        ++r8;
        r9 = rdx;
    } while (rcx != r8);
L_0x56386CF:
    st64(imageBase() + 0x129C96B8, rdx);
    rcx = rbp + 0x27A0;
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    rcx = imageBase() + 0x129C96C0;
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    goto R_0x55F4B8D;

    // 0x56386F3..0x5638793  tail #8, digest -> 0x129C96C8
L_0x56386F3:
    r8 &= ~3ull;
    r9 = 0;
    do {
        r10 = ld8u(rax + r9);
        r10 ^= rdx;
        r11 = kFnv_55f1450_c48_prime;
        r10 *= r11;
        rdx = ld8u(rax + r9 + 1);
        rdx ^= r10;
        rdx *= r11;
        r10 = ld8u(rax + r9 + 2);
        r10 ^= rdx;
        r10 *= r11;
        rdx = ld8u(rax + r9 + 3);
        rdx ^= r10;
        rdx *= r11;
        r9 += 4;
    } while (r8 != r9);
    if (rcx == 0) goto L_0x563876F;
L_0x5638745:
    rax += r9;
    r9 = rdx;
    r8 = 0;
    do {
        rdx = ld8u(rax + r8);
        rdx ^= r9;
        r9 = kFnv_55f1450_c48_prime;
        rdx *= r9;
        ++r8;
        r9 = rdx;
    } while (rcx != r8);
L_0x563876F:
    st64(imageBase() + 0x129C96C8, rdx);
    rcx = rbp + 0x27A0;
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    rcx = imageBase() + 0x129C96D0;
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    goto R_0x55F4BB2;

    // 0x5638793..0x5638833  tail #9, digest -> 0x129C96D8
L_0x5638793:
    r8 &= ~3ull;
    r9 = 0;
    do {
        r10 = ld8u(rax + r9);
        r10 ^= rdx;
        r11 = kFnv_55f1450_c48_prime;
        r10 *= r11;
        rdx = ld8u(rax + r9 + 1);
        rdx ^= r10;
        rdx *= r11;
        r10 = ld8u(rax + r9 + 2);
        r10 ^= rdx;
        r10 *= r11;
        rdx = ld8u(rax + r9 + 3);
        rdx ^= r10;
        rdx *= r11;
        r9 += 4;
    } while (r8 != r9);
    if (rcx == 0) goto L_0x563880F;
L_0x56387E5:
    rax += r9;
    r9 = rdx;
    r8 = 0;
    do {
        rdx = ld8u(rax + r8);
        rdx ^= r9;
        r9 = kFnv_55f1450_c48_prime;
        rdx *= r9;
        ++r8;
        r9 = rdx;
    } while (rcx != r8);
L_0x563880F:
    st64(imageBase() + 0x129C96D8, rdx);
    rcx = rbp + 0x27A0;
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    rcx = imageBase() + 0x129C96E0;
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    goto R_0x55F4BD7;

    // 0x5638833..0x56388D3  tail #10, digest -> 0x129C96E8
L_0x5638833:
    r8 &= ~3ull;
    r9 = 0;
    do {
        r10 = ld8u(rax + r9);
        r10 ^= rdx;
        r11 = kFnv_55f1450_c48_prime;
        r10 *= r11;
        rdx = ld8u(rax + r9 + 1);
        rdx ^= r10;
        rdx *= r11;
        r10 = ld8u(rax + r9 + 2);
        r10 ^= rdx;
        r10 *= r11;
        rdx = ld8u(rax + r9 + 3);
        rdx ^= r10;
        rdx *= r11;
        r9 += 4;
    } while (r8 != r9);
    if (rcx == 0) goto L_0x56388AF;
L_0x5638885:
    rax += r9;
    r9 = rdx;
    r8 = 0;
    do {
        rdx = ld8u(rax + r8);
        rdx ^= r9;
        r9 = kFnv_55f1450_c48_prime;
        rdx *= r9;
        ++r8;
        r9 = rdx;
    } while (rcx != r8);
L_0x56388AF:
    st64(imageBase() + 0x129C96E8, rdx);
    rcx = rbp + 0x27A0;
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    rcx = imageBase() + 0x129C96F0;
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    goto R_0x55F4BFC;

    // 0x56388D3..0x5638973  tail #11, digest -> 0x129C96F8
L_0x56388D3:
    r8 &= ~3ull;
    r9 = 0;
    do {
        r10 = ld8u(rax + r9);
        r10 ^= rdx;
        r11 = kFnv_55f1450_c48_prime;
        r10 *= r11;
        rdx = ld8u(rax + r9 + 1);
        rdx ^= r10;
        rdx *= r11;
        r10 = ld8u(rax + r9 + 2);
        r10 ^= rdx;
        r10 *= r11;
        rdx = ld8u(rax + r9 + 3);
        rdx ^= r10;
        rdx *= r11;
        r9 += 4;
    } while (r8 != r9);
    if (rcx == 0) goto L_0x563894F;
L_0x5638925:
    rax += r9;
    r9 = rdx;
    r8 = 0;
    do {
        rdx = ld8u(rax + r8);
        rdx ^= r9;
        r9 = kFnv_55f1450_c48_prime;
        rdx *= r9;
        ++r8;
        r9 = rdx;
    } while (rcx != r8);
L_0x563894F:
    st64(imageBase() + 0x129C96F8, rdx);
    rcx = rbp + 0x27A0;
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    rcx = imageBase() + 0x129C9700;
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    goto R_0x55F4C21;

    // 0x5638973..0x5638A13  tail #12, digest -> 0x129C9708
L_0x5638973:
    r8 &= ~3ull;
    r9 = 0;
    do {
        r10 = ld8u(rax + r9);
        r10 ^= rdx;
        r11 = kFnv_55f1450_c48_prime;
        r10 *= r11;
        rdx = ld8u(rax + r9 + 1);
        rdx ^= r10;
        rdx *= r11;
        r10 = ld8u(rax + r9 + 2);
        r10 ^= rdx;
        r10 *= r11;
        rdx = ld8u(rax + r9 + 3);
        rdx ^= r10;
        rdx *= r11;
        r9 += 4;
    } while (r8 != r9);
    if (rcx == 0) goto L_0x56389EF;
L_0x56389C5:
    rax += r9;
    r9 = rdx;
    r8 = 0;
    do {
        rdx = ld8u(rax + r8);
        rdx ^= r9;
        r9 = kFnv_55f1450_c48_prime;
        rdx *= r9;
        ++r8;
        r9 = rdx;
    } while (rcx != r8);
L_0x56389EF:
    st64(imageBase() + 0x129C9708, rdx);
    rcx = rbp + 0x27A0;
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    rcx = imageBase() + 0x129C9710;
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    goto R_0x55F4C46;

    // 0x5638A13..0x5638AB3  tail #13, digest -> 0x129C9718
L_0x5638A13:
    r8 &= ~3ull;
    r9 = 0;
    do {
        r10 = ld8u(rax + r9);
        r10 ^= rdx;
        r11 = kFnv_55f1450_c48_prime;
        r10 *= r11;
        rdx = ld8u(rax + r9 + 1);
        rdx ^= r10;
        rdx *= r11;
        r10 = ld8u(rax + r9 + 2);
        r10 ^= rdx;
        r10 *= r11;
        rdx = ld8u(rax + r9 + 3);
        rdx ^= r10;
        rdx *= r11;
        r9 += 4;
    } while (r8 != r9);
    if (rcx == 0) goto L_0x5638A8F;
L_0x5638A65:
    rax += r9;
    r9 = rdx;
    r8 = 0;
    do {
        rdx = ld8u(rax + r8);
        rdx ^= r9;
        r9 = kFnv_55f1450_c48_prime;
        rdx *= r9;
        ++r8;
        r9 = rdx;
    } while (rcx != r8);
L_0x5638A8F:
    st64(imageBase() + 0x129C9718, rdx);
    rcx = rbp + 0x27A0;
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    rcx = imageBase() + 0x129C9720;
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    goto R_0x55F4C6B;

    // 0x5638AB3..0x5638B53  tail #14, digest -> 0x129C9728
L_0x5638AB3:
    r8 &= ~3ull;
    r9 = 0;
    do {
        r10 = ld8u(rax + r9);
        r10 ^= rdx;
        r11 = kFnv_55f1450_c48_prime;
        r10 *= r11;
        rdx = ld8u(rax + r9 + 1);
        rdx ^= r10;
        rdx *= r11;
        r10 = ld8u(rax + r9 + 2);
        r10 ^= rdx;
        r10 *= r11;
        rdx = ld8u(rax + r9 + 3);
        rdx ^= r10;
        rdx *= r11;
        r9 += 4;
    } while (r8 != r9);
    if (rcx == 0) goto L_0x5638B2F;
L_0x5638B05:
    rax += r9;
    r9 = rdx;
    r8 = 0;
    do {
        rdx = ld8u(rax + r8);
        rdx ^= r9;
        r9 = kFnv_55f1450_c48_prime;
        rdx *= r9;
        ++r8;
        r9 = rdx;
    } while (rcx != r8);
L_0x5638B2F:
    st64(imageBase() + 0x129C9728, rdx);
    rcx = rbp + 0x27A0;
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    rcx = imageBase() + 0x129C9730;
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    goto R_0x55F4C90;

    // 0x5638B53..0x5638BF3  tail #15, digest -> 0x129C9738
L_0x5638B53:
    r8 &= ~3ull;
    r9 = 0;
    do {
        r10 = ld8u(rax + r9);
        r10 ^= rdx;
        r11 = kFnv_55f1450_c48_prime;
        r10 *= r11;
        rdx = ld8u(rax + r9 + 1);
        rdx ^= r10;
        rdx *= r11;
        r10 = ld8u(rax + r9 + 2);
        r10 ^= rdx;
        r10 *= r11;
        rdx = ld8u(rax + r9 + 3);
        rdx ^= r10;
        rdx *= r11;
        r9 += 4;
    } while (r8 != r9);
    if (rcx == 0) goto L_0x5638BCF;
L_0x5638BA5:
    rax += r9;
    r9 = rdx;
    r8 = 0;
    do {
        rdx = ld8u(rax + r8);
        rdx ^= r9;
        r9 = kFnv_55f1450_c48_prime;
        rdx *= r9;
        ++r8;
        r9 = rdx;
    } while (rcx != r8);
L_0x5638BCF:
    st64(imageBase() + 0x129C9738, rdx);
    rcx = rbp + 0x27A0;
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    rcx = imageBase() + 0x129C9740;
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    goto R_0x55F4CB5;

    // 0x5638BF3..0x5638C93  tail #16, digest -> 0x129C9748
L_0x5638BF3:
    r8 &= ~3ull;
    r9 = 0;
    do {
        r10 = ld8u(rax + r9);
        r10 ^= rdx;
        r11 = kFnv_55f1450_c48_prime;
        r10 *= r11;
        rdx = ld8u(rax + r9 + 1);
        rdx ^= r10;
        rdx *= r11;
        r10 = ld8u(rax + r9 + 2);
        r10 ^= rdx;
        r10 *= r11;
        rdx = ld8u(rax + r9 + 3);
        rdx ^= r10;
        rdx *= r11;
        r9 += 4;
    } while (r8 != r9);
    if (rcx == 0) goto L_0x5638C6F;
L_0x5638C45:
    rax += r9;
    r9 = rdx;
    r8 = 0;
    do {
        rdx = ld8u(rax + r8);
        rdx ^= r9;
        r9 = kFnv_55f1450_c48_prime;
        rdx *= r9;
        ++r8;
        r9 = rdx;
    } while (rcx != r8);
L_0x5638C6F:
    st64(imageBase() + 0x129C9748, rdx);
    rcx = rbp + 0x27A0;
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    rcx = imageBase() + 0x129C9750;
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    goto R_0x55F4CDA;

    // 0x5638C93..0x5638D33  tail #17, digest -> 0x129C9758
L_0x5638C93:
    r8 &= ~3ull;
    r9 = 0;
    do {
        r10 = ld8u(rax + r9);
        r10 ^= rdx;
        r11 = kFnv_55f1450_c48_prime;
        r10 *= r11;
        rdx = ld8u(rax + r9 + 1);
        rdx ^= r10;
        rdx *= r11;
        r10 = ld8u(rax + r9 + 2);
        r10 ^= rdx;
        r10 *= r11;
        rdx = ld8u(rax + r9 + 3);
        rdx ^= r10;
        rdx *= r11;
        r9 += 4;
    } while (r8 != r9);
    if (rcx == 0) goto L_0x5638D0F;
L_0x5638CE5:
    rax += r9;
    r9 = rdx;
    r8 = 0;
    do {
        rdx = ld8u(rax + r8);
        rdx ^= r9;
        r9 = kFnv_55f1450_c48_prime;
        rdx *= r9;
        ++r8;
        r9 = rdx;
    } while (rcx != r8);
L_0x5638D0F:
    st64(imageBase() + 0x129C9758, rdx);
    rcx = rbp + 0x27A0;
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    rcx = imageBase() + 0x129C9760;
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    goto R_0x55F4CFF;

    // 0x5638D33..0x5638DD3  tail #18, digest -> 0x129C9768
L_0x5638D33:
    r8 &= ~3ull;
    r9 = 0;
    do {
        r10 = ld8u(rax + r9);
        r10 ^= rdx;
        r11 = kFnv_55f1450_c48_prime;
        r10 *= r11;
        rdx = ld8u(rax + r9 + 1);
        rdx ^= r10;
        rdx *= r11;
        r10 = ld8u(rax + r9 + 2);
        r10 ^= rdx;
        r10 *= r11;
        rdx = ld8u(rax + r9 + 3);
        rdx ^= r10;
        rdx *= r11;
        r9 += 4;
    } while (r8 != r9);
    if (rcx == 0) goto L_0x5638DAF;
L_0x5638D85:
    rax += r9;
    r9 = rdx;
    r8 = 0;
    do {
        rdx = ld8u(rax + r8);
        rdx ^= r9;
        r9 = kFnv_55f1450_c48_prime;
        rdx *= r9;
        ++r8;
        r9 = rdx;
    } while (rcx != r8);
L_0x5638DAF:
    st64(imageBase() + 0x129C9768, rdx);
    rcx = rbp + 0x27A0;
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    rcx = imageBase() + 0x129C9770;
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    goto R_0x55F4D24;

    // 0x5638DD3..0x5638E73  tail #19, digest -> 0x129C9778
L_0x5638DD3:
    r8 &= ~3ull;
    r9 = 0;
    do {
        r10 = ld8u(rax + r9);
        r10 ^= rdx;
        r11 = kFnv_55f1450_c48_prime;
        r10 *= r11;
        rdx = ld8u(rax + r9 + 1);
        rdx ^= r10;
        rdx *= r11;
        r10 = ld8u(rax + r9 + 2);
        r10 ^= rdx;
        r10 *= r11;
        rdx = ld8u(rax + r9 + 3);
        rdx ^= r10;
        rdx *= r11;
        r9 += 4;
    } while (r8 != r9);
    if (rcx == 0) goto L_0x5638E4F;
L_0x5638E25:
    rax += r9;
    r9 = rdx;
    r8 = 0;
    do {
        rdx = ld8u(rax + r8);
        rdx ^= r9;
        r9 = kFnv_55f1450_c48_prime;
        rdx *= r9;
        ++r8;
        r9 = rdx;
    } while (rcx != r8);
L_0x5638E4F:
    st64(imageBase() + 0x129C9778, rdx);
    rcx = rbp + 0x27A0;
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    rcx = imageBase() + 0x129C9780;
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    goto R_0x55F4D49;

    // 0x5638E73..0x5638F13  tail #20, digest -> 0x129C9788
L_0x5638E73:
    r8 &= ~3ull;
    r9 = 0;
    do {
        r10 = ld8u(rax + r9);
        r10 ^= rdx;
        r11 = kFnv_55f1450_c48_prime;
        r10 *= r11;
        rdx = ld8u(rax + r9 + 1);
        rdx ^= r10;
        rdx *= r11;
        r10 = ld8u(rax + r9 + 2);
        r10 ^= rdx;
        r10 *= r11;
        rdx = ld8u(rax + r9 + 3);
        rdx ^= r10;
        rdx *= r11;
        r9 += 4;
    } while (r8 != r9);
    if (rcx == 0) goto L_0x5638EEF;
L_0x5638EC5:
    rax += r9;
    r9 = rdx;
    r8 = 0;
    do {
        rdx = ld8u(rax + r8);
        rdx ^= r9;
        r9 = kFnv_55f1450_c48_prime;
        rdx *= r9;
        ++r8;
        r9 = rdx;
    } while (rcx != r8);
L_0x5638EEF:
    st64(imageBase() + 0x129C9788, rdx);
    rcx = rbp + 0x27A0;
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    rcx = imageBase() + 0x129C9790;
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    goto R_0x55F4D6E;

    // 0x5638F13..0x5638FB3  tail #21, digest -> 0x129C9798
L_0x5638F13:
    r8 &= ~3ull;
    r9 = 0;
    do {
        r10 = ld8u(rax + r9);
        r10 ^= rdx;
        r11 = kFnv_55f1450_c48_prime;
        r10 *= r11;
        rdx = ld8u(rax + r9 + 1);
        rdx ^= r10;
        rdx *= r11;
        r10 = ld8u(rax + r9 + 2);
        r10 ^= rdx;
        r10 *= r11;
        rdx = ld8u(rax + r9 + 3);
        rdx ^= r10;
        rdx *= r11;
        r9 += 4;
    } while (r8 != r9);
    if (rcx == 0) goto L_0x5638F8F;
L_0x5638F65:
    rax += r9;
    r9 = rdx;
    r8 = 0;
    do {
        rdx = ld8u(rax + r8);
        rdx ^= r9;
        r9 = kFnv_55f1450_c48_prime;
        rdx *= r9;
        ++r8;
        r9 = rdx;
    } while (rcx != r8);
L_0x5638F8F:
    st64(imageBase() + 0x129C9798, rdx);
    rcx = rbp + 0x27A0;
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    rcx = imageBase() + 0x129C97A0;
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    goto R_0x55F4D93;

    // 0x5638FB3..0x5639053  tail #22, digest -> 0x129C97A8
L_0x5638FB3:
    r8 &= ~3ull;
    r9 = 0;
    do {
        r10 = ld8u(rax + r9);
        r10 ^= rdx;
        r11 = kFnv_55f1450_c48_prime;
        r10 *= r11;
        rdx = ld8u(rax + r9 + 1);
        rdx ^= r10;
        rdx *= r11;
        r10 = ld8u(rax + r9 + 2);
        r10 ^= rdx;
        r10 *= r11;
        rdx = ld8u(rax + r9 + 3);
        rdx ^= r10;
        rdx *= r11;
        r9 += 4;
    } while (r8 != r9);
    if (rcx == 0) goto L_0x563902F;
L_0x5639005:
    rax += r9;
    r9 = rdx;
    r8 = 0;
    do {
        rdx = ld8u(rax + r8);
        rdx ^= r9;
        r9 = kFnv_55f1450_c48_prime;
        rdx *= r9;
        ++r8;
        r9 = rdx;
    } while (rcx != r8);
L_0x563902F:
    st64(imageBase() + 0x129C97A8, rdx);
    rcx = rbp + 0x27A0;
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    rcx = imageBase() + 0x129C97B0;
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    goto R_0x55F5EA8;

    // 0x5639053..0x56390FB  tail #23, digest -> 0x129C97B8
L_0x5639053:
    r8 &= ~3ull;
    r9 = 0;
    do {
        r10 = ld8u(rax + r9);
        r10 ^= rdx;
        r11 = kFnv_55f1450_c48_prime;
        r10 *= r11;
        rdx = ld8u(rax + r9 + 1);
        rdx ^= r10;
        rdx *= r11;
        r10 = ld8u(rax + r9 + 2);
        r10 ^= rdx;
        r10 *= r11;
        rdx = ld8u(rax + r9 + 3);
        rdx ^= r10;
        rdx *= r11;
        r9 += 4;
    } while (r8 != r9);
    if (rcx == 0) goto L_0x56390CF;
L_0x56390A5:
    rax += r9;
    r9 = rdx;
    r8 = 0;
    do {
        rdx = ld8u(rax + r8);
        rdx ^= r9;
        r9 = kFnv_55f1450_c48_prime;
        rdx *= r9;
        ++r8;
        r9 = rdx;
    } while (rcx != r8);
L_0x56390CF:
    st64(imageBase() + 0x129C97B8, rdx);
    rcx = rbp + 0x27A0;
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    rcx = imageBase() + 0x129C97C0;
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    std::memcpy(xmm13, reinterpret_cast<const void*>(rbp + 0x2BF0), 16);
    goto R_0x55F6B42;

    // 0x56390FB..0x56391A3  tail #24, digest -> 0x129C97C8
L_0x56390FB:
    r8 &= ~3ull;
    r9 = 0;
    do {
        r10 = ld8u(rax + r9);
        r10 ^= rdx;
        r11 = kFnv_55f1450_c48_prime;
        r10 *= r11;
        rdx = ld8u(rax + r9 + 1);
        rdx ^= r10;
        rdx *= r11;
        r10 = ld8u(rax + r9 + 2);
        r10 ^= rdx;
        r10 *= r11;
        rdx = ld8u(rax + r9 + 3);
        rdx ^= r10;
        rdx *= r11;
        r9 += 4;
    } while (r8 != r9);
    if (rcx == 0) goto L_0x5639177;
L_0x563914D:
    rax += r9;
    r9 = rdx;
    r8 = 0;
    do {
        rdx = ld8u(rax + r8);
        rdx ^= r9;
        r9 = kFnv_55f1450_c48_prime;
        rdx *= r9;
        ++r8;
        r9 = rdx;
    } while (rcx != r8);
L_0x5639177:
    st64(imageBase() + 0x129C97C8, rdx);
    rcx = rbp + 0x27A0;
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    rcx = imageBase() + 0x129C97D0;
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    std::memcpy(xmm13, reinterpret_cast<const void*>(rbp + 0x2BF0), 16);
    goto R_0x55F6CF4;

    // 0x56391A3..0x563924B  tail #25, digest -> 0x129C97D8
L_0x56391A3:
    r8 &= ~3ull;
    r9 = 0;
    do {
        r10 = ld8u(rax + r9);
        r10 ^= rdx;
        r11 = kFnv_55f1450_c48_prime;
        r10 *= r11;
        rdx = ld8u(rax + r9 + 1);
        rdx ^= r10;
        rdx *= r11;
        r10 = ld8u(rax + r9 + 2);
        r10 ^= rdx;
        r10 *= r11;
        rdx = ld8u(rax + r9 + 3);
        rdx ^= r10;
        rdx *= r11;
        r9 += 4;
    } while (r8 != r9);
    if (rcx == 0) goto L_0x563921F;
L_0x56391F5:
    rax += r9;
    r9 = rdx;
    r8 = 0;
    do {
        rdx = ld8u(rax + r8);
        rdx ^= r9;
        r9 = kFnv_55f1450_c48_prime;
        rdx *= r9;
        ++r8;
        r9 = rdx;
    } while (rcx != r8);
L_0x563921F:
    st64(imageBase() + 0x129C97D8, rdx);
    rcx = rbp + 0x27A0;
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    rcx = imageBase() + 0x129C97E0;
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    std::memcpy(xmm13, reinterpret_cast<const void*>(rbp + 0x2BF0), 16);
    goto R_0x55F6D19;

    // 0x563924B..0x56392F3  tail #26, digest -> 0x129C97E8
L_0x563924B:
    r8 &= ~3ull;
    r9 = 0;
    do {
        r10 = ld8u(rax + r9);
        r10 ^= rdx;
        r11 = kFnv_55f1450_c48_prime;
        r10 *= r11;
        rdx = ld8u(rax + r9 + 1);
        rdx ^= r10;
        rdx *= r11;
        r10 = ld8u(rax + r9 + 2);
        r10 ^= rdx;
        r10 *= r11;
        rdx = ld8u(rax + r9 + 3);
        rdx ^= r10;
        rdx *= r11;
        r9 += 4;
    } while (r8 != r9);
    if (rcx == 0) goto L_0x56392C7;
L_0x563929D:
    rax += r9;
    r9 = rdx;
    r8 = 0;
    do {
        rdx = ld8u(rax + r8);
        rdx ^= r9;
        r9 = kFnv_55f1450_c48_prime;
        rdx *= r9;
        ++r8;
        r9 = rdx;
    } while (rcx != r8);
L_0x56392C7:
    st64(imageBase() + 0x129C97E8, rdx);
    rcx = rbp + 0x27A0;
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    rcx = imageBase() + 0x129C97F0;
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    std::memcpy(xmm13, reinterpret_cast<const void*>(rbp + 0x2BF0), 16);
    goto R_0x55F6D3E;

    // 0x56392F3..0x563939B  tail #27, digest -> 0x129C97F8
L_0x56392F3:
    r8 &= ~3ull;
    r9 = 0;
    do {
        r10 = ld8u(rax + r9);
        r10 ^= rdx;
        r11 = kFnv_55f1450_c48_prime;
        r10 *= r11;
        rdx = ld8u(rax + r9 + 1);
        rdx ^= r10;
        rdx *= r11;
        r10 = ld8u(rax + r9 + 2);
        r10 ^= rdx;
        r10 *= r11;
        rdx = ld8u(rax + r9 + 3);
        rdx ^= r10;
        rdx *= r11;
        r9 += 4;
    } while (r8 != r9);
    if (rcx == 0) goto L_0x563936F;
L_0x5639345:
    rax += r9;
    r9 = rdx;
    r8 = 0;
    do {
        rdx = ld8u(rax + r8);
        rdx ^= r9;
        r9 = kFnv_55f1450_c48_prime;
        rdx *= r9;
        ++r8;
        r9 = rdx;
    } while (rcx != r8);
L_0x563936F:
    st64(imageBase() + 0x129C97F8, rdx);
    rcx = rbp + 0x27A0;
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    rcx = imageBase() + 0x129C9800;
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    std::memcpy(xmm13, reinterpret_cast<const void*>(rbp + 0x2BF0), 16);
    goto R_0x55F7D61;

    // 0x563939B..0x5639443  tail #28, digest -> 0x129C9808
L_0x563939B:
    r8 &= ~3ull;
    r9 = 0;
    do {
        r10 = ld8u(rax + r9);
        r10 ^= rdx;
        r11 = kFnv_55f1450_c48_prime;
        r10 *= r11;
        rdx = ld8u(rax + r9 + 1);
        rdx ^= r10;
        rdx *= r11;
        r10 = ld8u(rax + r9 + 2);
        r10 ^= rdx;
        r10 *= r11;
        rdx = ld8u(rax + r9 + 3);
        rdx ^= r10;
        rdx *= r11;
        r9 += 4;
    } while (r8 != r9);
    if (rcx == 0) goto L_0x5639417;
L_0x56393ED:
    rax += r9;
    r9 = rdx;
    r8 = 0;
    do {
        rdx = ld8u(rax + r8);
        rdx ^= r9;
        r9 = kFnv_55f1450_c48_prime;
        rdx *= r9;
        ++r8;
        r9 = rdx;
    } while (rcx != r8);
L_0x5639417:
    st64(imageBase() + 0x129C9808, rdx);
    rcx = rbp + 0x27A0;
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    rcx = imageBase() + 0x129C9810;
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    std::memcpy(xmm13, reinterpret_cast<const void*>(rbp + 0x2BF0), 16);
    goto R_0x55F7E18;

    // 0x5639443..0x56394EB  tail #29, digest -> 0x129C9818
L_0x5639443:
    r8 &= ~3ull;
    r9 = 0;
    do {
        r10 = ld8u(rax + r9);
        r10 ^= rdx;
        r11 = kFnv_55f1450_c48_prime;
        r10 *= r11;
        rdx = ld8u(rax + r9 + 1);
        rdx ^= r10;
        rdx *= r11;
        r10 = ld8u(rax + r9 + 2);
        r10 ^= rdx;
        r10 *= r11;
        rdx = ld8u(rax + r9 + 3);
        rdx ^= r10;
        rdx *= r11;
        r9 += 4;
    } while (r8 != r9);
    if (rcx == 0) goto L_0x56394BF;
L_0x5639495:
    rax += r9;
    r9 = rdx;
    r8 = 0;
    do {
        rdx = ld8u(rax + r8);
        rdx ^= r9;
        r9 = kFnv_55f1450_c48_prime;
        rdx *= r9;
        ++r8;
        r9 = rdx;
    } while (rcx != r8);
L_0x56394BF:
    st64(imageBase() + 0x129C9818, rdx);
    rcx = rbp + 0x27A0;
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    rcx = imageBase() + 0x129C9820;
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    std::memcpy(xmm13, reinterpret_cast<const void*>(rbp + 0x2BF0), 16);
    goto R_0x55F7E3D;

    // 0x56394EB..0x5639593  tail #30, digest -> 0x129C9828
L_0x56394EB:
    r8 &= ~3ull;
    r9 = 0;
    do {
        r10 = ld8u(rax + r9);
        r10 ^= rdx;
        r11 = kFnv_55f1450_c48_prime;
        r10 *= r11;
        rdx = ld8u(rax + r9 + 1);
        rdx ^= r10;
        rdx *= r11;
        r10 = ld8u(rax + r9 + 2);
        r10 ^= rdx;
        r10 *= r11;
        rdx = ld8u(rax + r9 + 3);
        rdx ^= r10;
        rdx *= r11;
        r9 += 4;
    } while (r8 != r9);
    if (rcx == 0) goto L_0x5639567;
L_0x563953D:
    rax += r9;
    r9 = rdx;
    r8 = 0;
    do {
        rdx = ld8u(rax + r8);
        rdx ^= r9;
        r9 = kFnv_55f1450_c48_prime;
        rdx *= r9;
        ++r8;
        r9 = rdx;
    } while (rcx != r8);
L_0x5639567:
    st64(imageBase() + 0x129C9828, rdx);
    rcx = rbp + 0x27A0;
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    rcx = imageBase() + 0x129C9830;
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    std::memcpy(xmm13, reinterpret_cast<const void*>(rbp + 0x2BF0), 16);
    goto R_0x55F7E62;

    // 0x5639593..0x563963B  tail #31, digest -> 0x129C9838
L_0x5639593:
    r8 &= ~3ull;
    r9 = 0;
    do {
        r10 = ld8u(rax + r9);
        r10 ^= rdx;
        r11 = kFnv_55f1450_c48_prime;
        r10 *= r11;
        rdx = ld8u(rax + r9 + 1);
        rdx ^= r10;
        rdx *= r11;
        r10 = ld8u(rax + r9 + 2);
        r10 ^= rdx;
        r10 *= r11;
        rdx = ld8u(rax + r9 + 3);
        rdx ^= r10;
        rdx *= r11;
        r9 += 4;
    } while (r8 != r9);
    if (rcx == 0) goto L_0x563960F;
L_0x56395E5:
    rax += r9;
    r9 = rdx;
    r8 = 0;
    do {
        rdx = ld8u(rax + r8);
        rdx ^= r9;
        r9 = kFnv_55f1450_c48_prime;
        rdx *= r9;
        ++r8;
        r9 = rdx;
    } while (rcx != r8);
L_0x563960F:
    st64(imageBase() + 0x129C9838, rdx);
    rcx = rbp + 0x27A0;
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    rcx = imageBase() + 0x129C9840;
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    std::memcpy(xmm13, reinterpret_cast<const void*>(rbp + 0x2BF0), 16);
    goto R_0x55F7E87;

    // 0x563963B..0x56396B7  tail #32: the digest store and the guard release
    // that follow the byte loop are the first instructions of chunk 50, so
    // both the empty-tail edge and the loop exit resume there.
L_0x563963B:
    r8 &= ~3ull;
    r9 = 0;
    do {
        r10 = ld8u(rax + r9);
        r10 ^= rdx;
        r11 = kFnv_55f1450_c48_prime;
        r10 *= r11;
        rdx = ld8u(rax + r9 + 1);
        rdx ^= r10;
        rdx *= r11;
        r10 = ld8u(rax + r9 + 2);
        r10 ^= rdx;
        r10 *= r11;
        rdx = ld8u(rax + r9 + 3);
        rdx ^= r10;
        rdx *= r11;
        r9 += 4;
    } while (r8 != r9);
    if (rcx == 0) goto R_0x56396B7;
L_0x563968D:
    rax += r9;
    r9 = rdx;
    r8 = 0;
    do {
        rdx = ld8u(rax + r8);
        rdx ^= r9;
        r9 = kFnv_55f1450_c48_prime;
        rdx *= r9;
        ++r8;
        r9 = rdx;
    } while (rcx != r8);
    goto R_0x56396B7;

    // ---- resume points in sibling chunks (finished == 2) ----
R_0x55FC1A0: s.resume = 0x55FC1A0; s.finished = 2; goto c48_writeback;
R_0x55FDB32: s.resume = 0x55FDB32; s.finished = 2; goto c48_writeback;
R_0x55FDC63: s.resume = 0x55FDC63; s.finished = 2; goto c48_writeback;
R_0x563C310: s.resume = 0x563C310; s.finished = 2; goto c48_writeback;
R_0x563C294: s.resume = 0x563C294; s.finished = 2; goto c48_writeback;
R_0x563C2E6: s.resume = 0x563C2E6; s.finished = 2; goto c48_writeback;
R_0x55FDE4D: s.resume = 0x55FDE4D; s.finished = 2; goto c48_writeback;
R_0x563C3B0: s.resume = 0x563C3B0; s.finished = 2; goto c48_writeback;
R_0x563C334: s.resume = 0x563C334; s.finished = 2; goto c48_writeback;
R_0x563C386: s.resume = 0x563C386; s.finished = 2; goto c48_writeback;
R_0x55FDE79: s.resume = 0x55FDE79; s.finished = 2; goto c48_writeback;
R_0x563C450: s.resume = 0x563C450; s.finished = 2; goto c48_writeback;
R_0x563C3D4: s.resume = 0x563C3D4; s.finished = 2; goto c48_writeback;
R_0x563C426: s.resume = 0x563C426; s.finished = 2; goto c48_writeback;
R_0x55F9905: s.resume = 0x55F9905; s.finished = 2; goto c48_writeback;
R_0x55FF397: s.resume = 0x55FF397; s.finished = 2; goto c48_writeback;
R_0x562D04B: s.resume = 0x562D04B; s.finished = 2; goto c48_writeback;
R_0x562D187: s.resume = 0x562D187; s.finished = 2; goto c48_writeback;
R_0x562D451: s.resume = 0x562D451; s.finished = 2; goto c48_writeback;
R_0x562536B: s.resume = 0x562536B; s.finished = 2; goto c48_writeback;
R_0x56253AA: s.resume = 0x56253AA; s.finished = 2; goto c48_writeback;
R_0x55F870D: s.resume = 0x55F870D; s.finished = 2; goto c48_writeback;
R_0x563C653: s.resume = 0x563C653; s.finished = 2; goto c48_writeback;
R_0x563C5D7: s.resume = 0x563C5D7; s.finished = 2; goto c48_writeback;
R_0x563C629: s.resume = 0x563C629; s.finished = 2; goto c48_writeback;
R_0x563435C: s.resume = 0x563435C; s.finished = 2; goto c48_writeback;
R_0x55FB2CD: s.resume = 0x55FB2CD; s.finished = 2; goto c48_writeback;
R_0x562F099: s.resume = 0x562F099; s.finished = 2; goto c48_writeback;
R_0x5632539: s.resume = 0x5632539; s.finished = 2; goto c48_writeback;
R_0x563256E: s.resume = 0x563256E; s.finished = 2; goto c48_writeback;
R_0x55F3BD9: s.resume = 0x55F3BD9; s.finished = 2; goto c48_writeback;
R_0x55F3C56: s.resume = 0x55F3C56; s.finished = 2; goto c48_writeback;
R_0x55F3CE0: s.resume = 0x55F3CE0; s.finished = 2; goto c48_writeback;
R_0x55F3E20: s.resume = 0x55F3E20; s.finished = 2; goto c48_writeback;
R_0x55F4AF1: s.resume = 0x55F4AF1; s.finished = 2; goto c48_writeback;
R_0x55F4B68: s.resume = 0x55F4B68; s.finished = 2; goto c48_writeback;
R_0x55F4B8D: s.resume = 0x55F4B8D; s.finished = 2; goto c48_writeback;
R_0x55F4BB2: s.resume = 0x55F4BB2; s.finished = 2; goto c48_writeback;
R_0x55F4BD7: s.resume = 0x55F4BD7; s.finished = 2; goto c48_writeback;
R_0x55F4BFC: s.resume = 0x55F4BFC; s.finished = 2; goto c48_writeback;
R_0x55F4C21: s.resume = 0x55F4C21; s.finished = 2; goto c48_writeback;
R_0x55F4C46: s.resume = 0x55F4C46; s.finished = 2; goto c48_writeback;
R_0x55F4C6B: s.resume = 0x55F4C6B; s.finished = 2; goto c48_writeback;
R_0x55F4C90: s.resume = 0x55F4C90; s.finished = 2; goto c48_writeback;
R_0x55F4CB5: s.resume = 0x55F4CB5; s.finished = 2; goto c48_writeback;
R_0x55F4CDA: s.resume = 0x55F4CDA; s.finished = 2; goto c48_writeback;
R_0x55F4CFF: s.resume = 0x55F4CFF; s.finished = 2; goto c48_writeback;
R_0x55F4D24: s.resume = 0x55F4D24; s.finished = 2; goto c48_writeback;
R_0x55F4D49: s.resume = 0x55F4D49; s.finished = 2; goto c48_writeback;
R_0x55F4D6E: s.resume = 0x55F4D6E; s.finished = 2; goto c48_writeback;
R_0x55F4D93: s.resume = 0x55F4D93; s.finished = 2; goto c48_writeback;
R_0x55F5EA8: s.resume = 0x55F5EA8; s.finished = 2; goto c48_writeback;
R_0x55F6B42: s.resume = 0x55F6B42; s.finished = 2; goto c48_writeback;
R_0x55F6CF4: s.resume = 0x55F6CF4; s.finished = 2; goto c48_writeback;
R_0x55F6D19: s.resume = 0x55F6D19; s.finished = 2; goto c48_writeback;
R_0x55F6D3E: s.resume = 0x55F6D3E; s.finished = 2; goto c48_writeback;
R_0x55F7D61: s.resume = 0x55F7D61; s.finished = 2; goto c48_writeback;
R_0x55F7E18: s.resume = 0x55F7E18; s.finished = 2; goto c48_writeback;
R_0x55F7E3D: s.resume = 0x55F7E3D; s.finished = 2; goto c48_writeback;
R_0x55F7E62: s.resume = 0x55F7E62; s.finished = 2; goto c48_writeback;
R_0x55F7E87: s.resume = 0x55F7E87; s.finished = 2; goto c48_writeback;
R_0x56396B7: s.resume = 0x56396B7; s.finished = 2; goto c48_writeback;

c48_writeback:
    // Shared tail: publish all 14 integer register-file fields.
    s.rbx = rbx;
    s.rbp = rbp;
    s.rdi = rdi;
    s.rsi = rsi;
    s.r12 = r12;
    s.r13 = r13;
    s.r14 = r14;
    s.r15 = r15;
    s.rax = rax;
    s.rcx = rcx;
    s.rdx = rdx;
    s.r8 = r8;
    s.r9 = r9;
    s.r10 = r10;
    return;
}
} // namespace native::passes

#if 0
// Verbatim call log for [0x5637eba, 0x56396b7): every `call` instruction
// in the range, plain address + mnemonic.
0x5637EC1  call 0xE938CB0
0x5637F0A  call 0x5668AC0
0x5637F17  call 0xE938D70
0x5637F28  call 0xE938CB0
0x5637F71  call 0x5668AC0
0x5637F7E  call 0xE938D70
0x5637F8F  call 0xE938CB0
0x5637FAF  call 0x79580
0x5638006  call 0xE938CB0
0x5638026  call 0x79580
0x563807D  call 0xE938CB0
0x563809D  call 0x79580
0x56380F4  call 0xE938CB0
0x563810D  call 0xE935740
0x5638119  call 0xE938D70
0x563812A  call 0xE938CB0
0x5638143  call 0xE935740
0x563814F  call 0xE938D70
0x563815E  call 0x9BC830
0x563816E  call 0x9BC830
0x563817E  call 0x9BC830
0x563818C  call 0x9BC830
0x563819A  call 0x9BC830
0x56381AF  call 0xE938CB0
0x56381CF  call 0x79580
0x5638224  call 0x9BC830
0x5638236  call 0xE938CB0
0x563824F  call 0xE935740
0x563825B  call 0xE938D70
0x563826A  call 0x9BC830
0x5638278  call 0x9BC830
0x5638286  call 0x9BC830
0x563831D  call 0x73150
0x5638329  call 0xE938D70
0x56383BD  call 0x73150
0x56383C9  call 0xE938D70
0x563845D  call 0x73150
0x5638469  call 0xE938D70
0x56384FD  call 0x73150
0x5638509  call 0xE938D70
0x563859D  call 0x73150
0x56385A9  call 0xE938D70
0x563863D  call 0x73150
0x5638649  call 0xE938D70
0x56386DD  call 0x73150
0x56386E9  call 0xE938D70
0x563877D  call 0x73150
0x5638789  call 0xE938D70
0x563881D  call 0x73150
0x5638829  call 0xE938D70
0x56388BD  call 0x73150
0x56388C9  call 0xE938D70
0x563895D  call 0x73150
0x5638969  call 0xE938D70
0x56389FD  call 0x73150
0x5638A09  call 0xE938D70
0x5638A9D  call 0x73150
0x5638AA9  call 0xE938D70
0x5638B3D  call 0x73150
0x5638B49  call 0xE938D70
0x5638BDD  call 0x73150
0x5638BE9  call 0xE938D70
0x5638C7D  call 0x73150
0x5638C89  call 0xE938D70
0x5638D1D  call 0x73150
0x5638D29  call 0xE938D70
0x5638DBD  call 0x73150
0x5638DC9  call 0xE938D70
0x5638E5D  call 0x73150
0x5638E69  call 0xE938D70
0x5638EFD  call 0x73150
0x5638F09  call 0xE938D70
0x5638F9D  call 0x73150
0x5638FA9  call 0xE938D70
0x563903D  call 0x73150
0x5639049  call 0xE938D70
0x56390DD  call 0x73150
0x56390E9  call 0xE938D70
0x5639185  call 0x73150
0x5639191  call 0xE938D70
0x563922D  call 0x73150
0x5639239  call 0xE938D70
0x56392D5  call 0x73150
0x56392E1  call 0xE938D70
0x563937D  call 0x73150
0x5639389  call 0xE938D70
0x5639425  call 0x73150
0x5639431  call 0xE938D70
0x56394CD  call 0x73150
0x56394D9  call 0xE938D70
0x5639575  call 0x73150
0x5639581  call 0xE938D70
0x563961D  call 0x73150
0x5639629  call 0xE938D70
#endif

LIFT_FN(sub_55f1450_c48, "sub_55f1450", 0x55F1450, native::sub_55f1450, nullptr);
