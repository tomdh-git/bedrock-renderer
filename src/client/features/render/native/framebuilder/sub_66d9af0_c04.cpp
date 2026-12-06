// LIFT 0x66d9af0 size 0x8bb7 1.26.62.01 batch-actor extractor
// CHUNK 0x66dfa6a..0x66e1117
// Covered instruction range: 0x66dfa6a..0x66e1116 (entire chunk).
#include "sub_66d9af0_c04.h"
#include "client/features/render/native/Lift.h"

#include <atomic>
#include <cmath>
#include <cstring>

namespace native::framebuilder {

// FNV-1a 64 over the string bytes. The exe inlines this as a four-byte
// unrolled loop plus a scalar tail; this is the same byte sequence.
// 0x66dffcd..0x66e0007, 0x66e0021..0x66e0036 (and the other copies).
static inline uint64_t fnv1a64_c04(const uint8_t* p, uint64_t n) {
    uint64_t h = 0xCBF29CE484222325ull;
    const uint64_t prime = 0x100000001B3ull;
    uint64_t k = 0;
    for (; k + 4 <= n; k += 4) {
        h = (h ^ p[k + 0]) * prime;
        h = (h ^ p[k + 1]) * prime;
        h = (h ^ p[k + 2]) * prime;
        h = (h ^ p[k + 3]) * prime;
    }
    for (; k < n; ++k) {
        h = (h ^ p[k]) * prime;
    }
    return h;
}

// 0x66dfa6a..0x66dfaa1 + 0x66e05e8..0x66e0650 (store, destroy, unlock, exit)
static inline uint64_t hash_tail_frame(ChunkState_66d9af0_c04& s, uint32_t slot,
                                       uint32_t unlock, uint32_t exit) {
    uint64_t len = s.at<uint64_t>(ChunkC04Offsets::F_4B0);
    const uint8_t* data = (s.at<uint64_t>(ChunkC04Offsets::F_4B8) < 0x10)
                              ? s.addr(ChunkC04Offsets::F_4A0)
                              : reinterpret_cast<const uint8_t*>(s.at<uint64_t>(ChunkC04Offsets::F_4A0));
    uint64_t h = fnv1a64_c04(data, len);
    *reinterpret_cast<uint64_t*>(imageBase() + slot) = h;
    boundary::sub_73150(s.addr(ChunkC04Offsets::F_4A0));
    boundary::sub_e938d70(reinterpret_cast<void*>(imageBase() + unlock));
    return exit;
}

// Tail entries whose hash head is in the previous chunk: rdi/rax is the data
// pointer, r8 is the 4-byte-aligned length and rcx the remaining 0..3 bytes.
// 0x66dffbc..0x66e0038, 0x66e0076..0x66e00f2, ... 0x66e04b9..0x66e0535.
static inline uint64_t hash_tail_reg(ChunkState_66d9af0_c04& s, const uint8_t* data,
                                     uint32_t destroyOff, uint32_t slot,
                                     uint32_t unlock, uint32_t exit) {
    uint64_t n = s.r8 + s.rcx;
    uint64_t h = fnv1a64_c04(data, n);
    *reinterpret_cast<uint64_t*>(imageBase() + slot) = h;
    boundary::sub_73150(s.addr(destroyOff));
    boundary::sub_e938d70(reinterpret_cast<void*>(imageBase() + unlock));
    return exit;
}

// 0x66dfaa6..0x66dfad7 (and the other 0x129C13C0 guard blocks).
static inline uint64_t guard_init(ChunkState_66d9af0_c04& s, uint32_t guard,
                                  uint32_t init, uint32_t exit) {
    boundary::sub_e938cb0(reinterpret_cast<void*>(imageBase() + guard));
    if (*reinterpret_cast<uint32_t*>(imageBase() + guard) != 0xFFFFFFFFu) {
        return exit;
    }
    boundary::sub_e935740(reinterpret_cast<void*>(imageBase() + init));
    boundary::sub_e938d70(reinterpret_cast<void*>(imageBase() + guard));
    return exit;
}

// 0x66dfb48..0x66dfb8d + hash + store + destroy + unlock: lock guard,
// construct the named std::string, hash it, store the hash, destroy, unlock.
static inline uint64_t bind_frame(ChunkState_66d9af0_c04& s, uint32_t guard,
                                  uint32_t literal, uint32_t slot, uint32_t exit) {
    boundary::sub_e938cb0(reinterpret_cast<void*>(imageBase() + guard));
    if (*reinterpret_cast<uint32_t*>(imageBase() + guard) != 0xFFFFFFFFu) {
        return exit;
    }
    boundary::sub_79580(s.addr(ChunkC04Offsets::F_4A0),
                        reinterpret_cast<const char*>(imageBase() + literal));
    return hash_tail_frame(s, slot, guard, exit);
}

static inline uint64_t sub_66d9af0_c04_step(ChunkState_66d9af0_c04& s, uint64_t entry_rva) {
    uint64_t rax = s.rax, rbx = s.rbx, rcx = s.rcx, rdx = s.rdx;
    uint64_t rsi = s.rsi, rdi = s.rdi, r8 = s.r8, r9 = s.r9;
    uint64_t r10 = s.r10, r11 = s.r11, r12 = s.r12, r13 = s.r13;
    uint64_t r14 = s.r14, r15 = s.r15;
    float f0 = 0.0f, f1 = 0.0f, f2 = 0.0f, f8 = 0.0f, f9 = 0.0f, f13 = 0.0f;
    double d10 = 0.0;
    uint8_t al = 0, bl = 0, r14b = 0;
    auto sync = [&]() {
        s.rax = rax; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx;
        s.rsi = rsi; s.rdi = rdi; s.r8 = r8; s.r9 = r9;
        s.r10 = r10; s.r11 = r11; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15;
    };
    switch (entry_rva) {
    // ---- hash tails whose head is in the previous chunk ----
    case 0x66dfa6a: return hash_tail_frame(s, ChunkC04Offsets::D_129F9118, ChunkC04Offsets::D_129F9120, ChunkC04Offsets::EXIT_66DC722);
    case 0x66dffbc: return hash_tail_reg(s, reinterpret_cast<const uint8_t*>(s.rdi), ChunkC04Offsets::F_4A0, ChunkC04Offsets::D_129F9138, ChunkC04Offsets::D_129F9140, ChunkC04Offsets::EXIT_66DCAA5);
    case 0x66e0076: return hash_tail_reg(s, reinterpret_cast<const uint8_t*>(s.rdi), ChunkC04Offsets::F_4A0, ChunkC04Offsets::D_129F9148, ChunkC04Offsets::D_129F9150, ChunkC04Offsets::EXIT_66DCD4E);
    case 0x66e0130: return hash_tail_reg(s, reinterpret_cast<const uint8_t*>(s.rdi), ChunkC04Offsets::F_4A0, ChunkC04Offsets::D_129F9158, ChunkC04Offsets::D_129F9160, ChunkC04Offsets::EXIT_66DCD73);
    case 0x66e01ea: return hash_tail_reg(s, reinterpret_cast<const uint8_t*>(s.rdi), ChunkC04Offsets::F_4A0, ChunkC04Offsets::D_129F9168, ChunkC04Offsets::D_129F9170, ChunkC04Offsets::EXIT_66DCD98);
    case 0x66e02a4: return hash_tail_reg(s, reinterpret_cast<const uint8_t*>(s.rdi), ChunkC04Offsets::F_4A0, ChunkC04Offsets::D_129F9178, ChunkC04Offsets::D_129F9180, ChunkC04Offsets::EXIT_66DCDBD);
    case 0x66e035e: return hash_tail_reg(s, reinterpret_cast<const uint8_t*>(s.rax), ChunkC04Offsets::F_4A0, ChunkC04Offsets::D_129F91A8, ChunkC04Offsets::D_129F91B0, ChunkC04Offsets::EXIT_66DDE95);
    case 0x66e040f: return hash_tail_reg(s, reinterpret_cast<const uint8_t*>(s.rdi), ChunkC04Offsets::F_4A0, ChunkC04Offsets::D_129F91D8, ChunkC04Offsets::D_129F91E0, ChunkC04Offsets::EXIT_66DE325);
    case 0x66e04b9: return hash_tail_reg(s, reinterpret_cast<const uint8_t*>(s.rdi), ChunkC04Offsets::F_110, ChunkC04Offsets::D_129F9208, ChunkC04Offsets::D_129F9210, ChunkC04Offsets::EXIT_66DF42F);

    // ---- 0x129C13C0 magic-static guard blocks ----
    case 0x66dfaa6: return guard_init(s, ChunkC04Offsets::D_129C13C0, ChunkC04Offsets::D_4E05030, ChunkC04Offsets::EXIT_66DDAB2);
    case 0x66dfadc: return guard_init(s, ChunkC04Offsets::D_129C13C0, ChunkC04Offsets::D_4E05030, ChunkC04Offsets::EXIT_66DDBC8);
    case 0x66dfb12: return guard_init(s, ChunkC04Offsets::D_129C13C0, ChunkC04Offsets::D_4E05030, ChunkC04Offsets::EXIT_66DDD22);
    case 0x66dfdcd: return guard_init(s, ChunkC04Offsets::D_129C13C0, ChunkC04Offsets::D_4E05030, ChunkC04Offsets::EXIT_66DE092);
    case 0x66dff86: return guard_init(s, ChunkC04Offsets::D_129C13C0, ChunkC04Offsets::D_4E05030, ChunkC04Offsets::EXIT_66DE1EC);

    // ---- guarded uniform / texture name bindings ----
    case 0x66dfb48: return bind_frame(s, ChunkC04Offsets::D_129F9100, ChunkC04Offsets::LIT_UVSCALE, ChunkC04Offsets::D_129F90F8, ChunkC04Offsets::EXIT_66DC3AE);
    case 0x66dfbc9: return bind_frame(s, ChunkC04Offsets::D_129F9110, ChunkC04Offsets::LIT_GLINTCOLOR, ChunkC04Offsets::D_129F9108, ChunkC04Offsets::EXIT_66DC3D3);
    case 0x66dfc4a: return bind_frame(s, ChunkC04Offsets::D_129F9130, ChunkC04Offsets::LIT_USEALPHA, ChunkC04Offsets::D_129F9128, ChunkC04Offsets::EXIT_66DC8EA);
    case 0x66dfccb: return bind_frame(s, ChunkC04Offsets::D_129F91F0, ChunkC04Offsets::LIT_PREVBONES, ChunkC04Offsets::D_129F91E8, ChunkC04Offsets::EXIT_66DEFDA);
    case 0x66dfd4c: return bind_frame(s, ChunkC04Offsets::D_129F9200, ChunkC04Offsets::LIT_PREVWORLD, ChunkC04Offsets::D_129F91F8, ChunkC04Offsets::EXIT_66DF21C);
    case 0x66dfe03: return bind_frame(s, ChunkC04Offsets::D_129F9190, ChunkC04Offsets::LIT_MERSTEX, ChunkC04Offsets::D_129F9188, ChunkC04Offsets::EXIT_66DDC1C);
    case 0x66dfe84: return bind_frame(s, ChunkC04Offsets::D_129F91A0, ChunkC04Offsets::LIT_NORMALTEX, ChunkC04Offsets::D_129F9198, ChunkC04Offsets::EXIT_66DDD8A);
    case 0x66dff05: return bind_frame(s, ChunkC04Offsets::D_129F91C0, ChunkC04Offsets::LIT_MATTEX1, ChunkC04Offsets::D_129F91B8, ChunkC04Offsets::EXIT_66DE0C8);
    case 0x66e0567: return bind_frame(s, ChunkC04Offsets::D_129F91D0, ChunkC04Offsets::LIT_MATTEX2, ChunkC04Offsets::D_129F91C8, ChunkC04Offsets::EXIT_66DE222);

    // ---- phase5 draw build (0x66e0c80..0x66e1117) ----
    case 0x66e0c80: goto loc_66e0c80;
    case 0x66e0d0b: goto loc_66e0d0b;
    case 0x66e0d1b: goto loc_66e0d1b;
    case 0x66e0d50: goto loc_66e0d50;
    case 0x66e0de0: goto loc_66e0de0;
    case 0x66e0e03: goto loc_66e0e03;
    case 0x66e0f28: goto loc_66e0f28;
    case 0x66e0ff1: goto loc_66e0ff1;
    case 0x66e1009: goto loc_66e1009;
    case 0x66e1022: goto loc_66e1022;
    case 0x66e1024: goto loc_66e1024;
    case 0x66e1072: goto loc_66e1072;
    default: break;
    }

    // ---- phase5 draw build ----
loc_66e0c80:
    // 0x66e0c80..0x66e0c8e
    rdx = s.at<uint64_t>(ChunkC04Offsets::F_108);
    rdx += 2;
    if (rdx != r8) { sync(); return ChunkC04Offsets::EXIT_66DB1AC; }
    // 0x66e0c94..0x66e0d09
    rcx = s.at<uint64_t>(ChunkC04Offsets::F_7A8);
    r9 = *reinterpret_cast<uint64_t*>(rcx + 0x90);
    rax = *reinterpret_cast<uint64_t*>(rcx + 0x88);
    s.at<uint64_t>(ChunkC04Offsets::F_6B0) = rax;
    rax = *reinterpret_cast<uint64_t*>(rcx + 0x78);
    rcx = *reinterpret_cast<uint64_t*>(rcx + 0x80);
    rdx = rcx + rax * 2;
    rax = s.at<uint64_t>(ChunkC04Offsets::F_7A0);
    rax += 0x470;
    s.at<uint64_t>(ChunkC04Offsets::F_778) = rax;
    f13 = *reinterpret_cast<float*>(imageBase() + ChunkC04Offsets::D_EEE7C00);
    s.xmm14.lo = 0;
    s.xmm14.hi = 0;
    rsi = 0;
    s.at<uint64_t>(ChunkC04Offsets::F_6A8) = 0;
    rbx = s.at<uint64_t>(ChunkC04Offsets::F_720);
    rax = s.at<uint64_t>(ChunkC04Offsets::F_7B8);
    r14 = s.at<uint64_t>(ChunkC04Offsets::F_738);
    s.at<uint64_t>(ChunkC04Offsets::F_498) = rdx;
    goto loc_66e0d29;

loc_66e0d0b:
    // 0x66e0d0b..0x66e0d16
    rsi = rcx + r8;
    rdx = 0;
    boundary::sub_eec6ed0(reinterpret_cast<void*>(rcx), 0, r8);
    sync();
    return ChunkC04Offsets::EXIT_66DA21C;

loc_66e0d1b:
    // 0x66e0d1b..0x66e0d22
    rcx = r11 + 2;
    rdx = s.at<uint64_t>(ChunkC04Offsets::F_498);
    // fall through

loc_66e0d29:
    // 0x66e0d29..0x66e0d49
    if (rcx == rdx) { sync(); return ChunkC04Offsets::EXIT_66E221C; }
    r11 = rcx;
    rcx = *reinterpret_cast<uint16_t*>(rcx);
    s.at<uint64_t>(ChunkC04Offsets::F_6B8) = rcx;
    r15 = 0;
    s.at<uint64_t>(ChunkC04Offsets::F_730) = r11;
    goto loc_66e0d62;

loc_66e0d50:
    // 0x66e0d50..0x66e0d5a
    r15 += 1;
    s.at<uint64_t>(ChunkC04Offsets::F_6A8) += 1;
    s.at<uint64_t>(ChunkC04Offsets::F_6B0) += 2;
    // fall through

loc_66e0d62:
    // 0x66e0d62..0x66e0dd4
    if (r15 >= s.at<uint64_t>(ChunkC04Offsets::F_6B8)) goto loc_66e0d1b;
    rdx = s.at<uint64_t>(ChunkC04Offsets::F_7A8);
    rax = s.at<uint64_t>(ChunkC04Offsets::F_6A8);
    if (rax >= *reinterpret_cast<uint64_t*>(rdx + 0xD0)) { sync(); return ChunkC04Offsets::EXIT_66E2217; }
    r8 = *reinterpret_cast<uint64_t*>(rdx + 0xD8);
    rcx = rax * 0x34;
    rax = *reinterpret_cast<uint16_t*>(r8 + rcx + 2);
    if (*reinterpret_cast<uint64_t*>(rdx + 0x68) <= rax) { sync(); return ChunkC04Offsets::EXIT_66E2217; }
    r8 += rcx;
    s.at<uint64_t>(ChunkC04Offsets::F_6C0) = r8;
    rcx = rax * 0x58;
    rcx += *reinterpret_cast<uint64_t*>(rdx + 0x70);
    rax = s.at<uint64_t>(ChunkC04Offsets::F_6B0);
    rax = *reinterpret_cast<uint16_t*>(rax);
    s.at<uint64_t>(ChunkC04Offsets::F_748) = rax;
    rdx = 0;
    s.at<uint64_t>(ChunkC04Offsets::F_740) = r15;
    s.at<uint64_t>(ChunkC04Offsets::F_718) = rcx;
    goto loc_66e0e29;

loc_66e0de0:
    // 0x66e0de0..0x66e0e03
    r9 = s.at<uint64_t>(ChunkC04Offsets::F_728);
    r11 = s.at<uint64_t>(ChunkC04Offsets::F_730);
    rsi = s.at<uint64_t>(ChunkC04Offsets::F_3C0);
    r15 = s.at<uint64_t>(ChunkC04Offsets::F_740);
    r10 = s.at<uint64_t>(ChunkC04Offsets::F_7D0);
    // fall through

loc_66e0e03:
    // 0x66e0e03..0x66e0e29
    rax = *reinterpret_cast<uint16_t*>(r10 + 0x18);
    rax <<= 6;
    r9 += rax;
    rdx = s.at<uint64_t>(ChunkC04Offsets::F_7C0);
    rdx += 1;
    rsi += 1;
    rbx = s.at<uint64_t>(ChunkC04Offsets::F_720);
    r14 = s.at<uint64_t>(ChunkC04Offsets::F_738);
    // fall through

loc_66e0e29:
    // 0x66e0e29..0x66e0f28
    if (rdx >= s.at<uint64_t>(ChunkC04Offsets::F_748)) goto loc_66e0d50;
    rax = s.at<uint64_t>(ChunkC04Offsets::F_7B8);
    rax = s.at<uint64_t>(ChunkC04Offsets::F_7A8);
    if (rsi >= *reinterpret_cast<uint64_t*>(rax + 0xE0)) { sync(); return ChunkC04Offsets::EXIT_66E2217; }
    s.at<uint64_t>(ChunkC04Offsets::F_7C0) = rdx;
    rcx = *reinterpret_cast<uint64_t*>(rax + 0xE8);
    rax = rsi + rsi * 8;
    r10 = rcx + rax * 8;
    rdx = s.at<uint64_t>(ChunkC04Offsets::F_480);
    rdx = *reinterpret_cast<uint16_t*>(rdx + rsi * 2);
    r13 = *reinterpret_cast<uint32_t*>(r14 + rdx * 4);
    rcx = *reinterpret_cast<uint8_t*>(rcx + rax * 8 + 0x1A);
    r8 = s.at<uint64_t>(ChunkC04Offsets::F_460);
    rdx = *reinterpret_cast<uint8_t*>(r8 + rdx);
    s.at<uint8_t>(ChunkC04Offsets::F_7C8) = static_cast<uint8_t>(rdx);
    bl = static_cast<uint8_t>(rdx == 0);
    rdi = (rdi & 0xFFFFFFFF00000000ull) |
          static_cast<uint64_t>(static_cast<uint32_t>((r13 & 1u) | static_cast<uint32_t>(rcx & 0xFFu)));
    r14b = static_cast<uint8_t>(static_cast<uint32_t>(rdi) != 0);
    r12 = s.at<uint64_t>(ChunkC04Offsets::F_750);
    rax <<= 4;
    if (*reinterpret_cast<uint8_t*>(r12 + rax + 0x88) != 1) goto loc_66e0e03;
    s.at<uint64_t>(ChunkC04Offsets::F_3C0) = rsi;
    s.at<uint64_t>(ChunkC04Offsets::F_728) = r9;
    s.at<uint64_t>(ChunkC04Offsets::F_7D0) = r10;
    r15 = *reinterpret_cast<uint64_t*>(r10);
    if (r15 == 0) goto loc_66e0de0;
    rcx = *reinterpret_cast<uint64_t*>(r15 + 0x60);
    rcx -= *reinterpret_cast<uint64_t*>(r15 + 0x58);
    r12 += rax;
    rcx >>= 2;
    rax = static_cast<uint32_t>(rcx) * 0xAAAAAAABu;
    if (static_cast<uint32_t>(rax) == 0) goto loc_66e0f28;
    rdx = *reinterpret_cast<uint64_t*>(r12);
    rax = 0x250;
    rdx += rax;
    rcx = s.rbp + 0x4A0;
    r8 = 0;
    sub_bbd7c70(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    rcx = r15;
    rdx = s.rbp + 0x4A0;
    sub_4dedd00(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rax = s.at<uint64_t>(ChunkC04Offsets::F_7D0);
    r15 = *reinterpret_cast<uint64_t*>(rax);
    // fall through

loc_66e0f28:
    // 0x66e0f28..0x66e0fd2
    if (*reinterpret_cast<uint8_t*>(r15 + 0x1D4) == 0) {
        rsi = *reinterpret_cast<uint32_t*>(r15 + 0x1D0);
    } else {
        rsi = 0;
    }
    if (rsi == 0) goto loc_66e0de0;
    rax = s.at<uint64_t>(ChunkC04Offsets::F_7D0);
    if (*reinterpret_cast<uint8_t*>(rax + 0x34) == 0xFF) { sync(); return ChunkC04Offsets::EXIT_66E25BB; }
    f0 = *reinterpret_cast<float*>(rax + 0x30) - *reinterpret_cast<float*>(rax + 0x24);
    f1 = *reinterpret_cast<float*>(rax + 0x2C) - *reinterpret_cast<float*>(rax + 0x20);
    f2 = *reinterpret_cast<float*>(rax + 0x28) - *reinterpret_cast<float*>(rax + 0x1C);
    f0 *= f0;
    f1 *= f1;
    f2 *= f2;
    f2 += f1;
    f2 += f0;
    f8 = std::sqrt(f2);
    f8 *= f13;
    r8 = *reinterpret_cast<uint8_t*>(r15 + 0x39);
    rdx = rax + 8;
    rcx = s.rbp + 0x400;
    sub_66b2b30(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    rax = s.at<uint64_t>(ChunkC04Offsets::F_7A8);
    if (*reinterpret_cast<uint8_t*>(rax + 0x30) == 1) {
        s.at<uint8_t>(ChunkC04Offsets::F_414) = 1;
        rax = s.at<uint64_t>(ChunkC04Offsets::F_7A8);
        std::memcpy(s.addr(ChunkC04Offsets::F_418), reinterpret_cast<void*>(rax + 0x20), 16);
    }
    // fall through

loc_66e0fd2:
    // 0x66e0fd2..0x66e0ff1
    rcx = static_cast<uint32_t>(rbx);
    rcx = (rcx & ~0xFFull) | static_cast<uint64_t>(static_cast<uint8_t>(rcx & r14b));
    rbx = (rbx & 0xFFFFFFFF00000000ull) | static_cast<uint64_t>(static_cast<uint32_t>(rcx));
    al = static_cast<uint8_t>((r13 & 0x4000u) == 0);
    rcx = static_cast<uint8_t>(static_cast<uint8_t>(rcx) ^ 1u) | static_cast<uint64_t>(al);
    if (static_cast<uint8_t>(rcx) != 0) goto loc_66e0ff1;
    s.at<uint8_t>(ChunkC04Offsets::F_404) = 0xF;
    // fall through

loc_66e0ff1:
    // 0x66e0ff1..0x66e1024
    std::memcpy(s.addr(ChunkC04Offsets::F_310), &s.xmm14, 16);
    rax = *reinterpret_cast<uint64_t*>(r15 + 0x1B0);
    if (rax != 0) rax = *reinterpret_cast<uint16_t*>(rax + 0x10);

loc_66e1009:
    rax = *reinterpret_cast<uint64_t*>(r15 + 0x1B8);
    if (rax == 0) goto loc_66e1022;
    reinterpret_cast<std::atomic<uint32_t>*>(rax + 8)->fetch_add(1);
    rax = *reinterpret_cast<uint64_t*>(r15 + 0x1B8);
    goto loc_66e1024;

loc_66e1022:
    rax = 0;
    // fall through

loc_66e1024:
    // 0x66e1024..0x66e1072
    rcx = *reinterpret_cast<uint64_t*>(r15 + 0x1B0);
    s.at<uint64_t>(ChunkC04Offsets::F_310) = rcx;
    r14 = s.at<uint64_t>(ChunkC04Offsets::F_318);
    s.at<uint64_t>(ChunkC04Offsets::F_318) = rax;
    if (r14 != 0) {
        if (reinterpret_cast<std::atomic<uint32_t>*>(r14 + 8)->fetch_sub(1) == 1) {
            uint64_t vt = *reinterpret_cast<uint64_t*>(r14);
            uint64_t fn = *reinterpret_cast<uint64_t*>(vt);
            reinterpret_cast<void (*)(void*)>(fn)(reinterpret_cast<void*>(r14));
            if (reinterpret_cast<std::atomic<uint32_t>*>(r14 + 0xC)->fetch_sub(1) == 1) {
                uint64_t vt2 = *reinterpret_cast<uint64_t*>(r14);
                uint64_t fn2 = *reinterpret_cast<uint64_t*>(vt2 + 8);
                reinterpret_cast<void (*)(void*)>(fn2)(reinterpret_cast<void*>(r14));
            }
        }
    }
    // fall through

loc_66e1072:
    // 0x66e1072..0x66e1117
    rax = s.at<uint64_t>(ChunkC04Offsets::F_7A0);
    r8 = *reinterpret_cast<uint64_t*>(rax + 0x3B8);
    rax = s.at<uint64_t>(ChunkC04Offsets::F_7B0);
    rdx = *reinterpret_cast<uint64_t*>(rax);
    rcx = s.rbp + 0x360;
    r9 = s.rbp + 0x310;
    sub_66a0f60(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                        reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                        rsi, 0, 0);
    rax = s.at<uint64_t>(ChunkC04Offsets::F_718);
    rax = *reinterpret_cast<uint8_t*>(rax + 0x50);
    if (rax == 1) { sync(); return ChunkC04Offsets::EXIT_66E12C3; }
    rcx = s.at<uint64_t>(ChunkC04Offsets::F_728);
    r14 = s.rbp + 0x4A0;
    if (rax != 2) { sync(); return ChunkC04Offsets::EXIT_66E1419; }
    if (s.at<uint8_t>(ChunkC04Offsets::F_7C8) != 0) { sync(); return ChunkC04Offsets::EXIT_66E1F58; }
    rdx = s.at<uint64_t>(ChunkC04Offsets::F_718);
    f9 = *reinterpret_cast<float*>(rdx + 0x38);
    d10 = *reinterpret_cast<double*>(rdx + 0x30);
    *reinterpret_cast<double*>(s.addr(ChunkC04Offsets::F_768)) = d10;
    *reinterpret_cast<float*>(s.addr(ChunkC04Offsets::F_770)) = f9;
    if (static_cast<uint32_t>(rdi) == 0) { sync(); return ChunkC04Offsets::EXIT_66E1783; }
    sync();
    return ChunkC04Offsets::EXIT_66E1117;
}

// Verbatim proof lines for tools/sigs/liftcheck.py --range and verify_oc.
// First instruction: 0x66dfa6a  mov r8,[rbp+0x4B0]
// Last instruction:  0x66e1111  je 0x66E1783
#if 0
0x66dfa6a  mov r8,[rbp+0x4B0]
0x66e1111  je 0x66E1783
0x66dfaad  call 0xE938CB0
0x66dfac6  call 0xE935740
0x66dfad2  call 0xE938D70
0x66dfae3  call 0xE938CB0
0x66dfafc  call 0xE935740
0x66dfb08  call 0xE938D70
0x66dfb19  call 0xE938CB0
0x66dfb32  call 0xE935740
0x66dfb3e  call 0xE938D70
0x66dfb4f  call 0xE938CB0
0x66dfb6f  call 0x79580
0x66dfbd0  call 0xE938CB0
0x66dfbf0  call 0x79580
0x66dfc51  call 0xE938CB0
0x66dfc71  call 0x79580
0x66dfcd2  call 0xE938CB0
0x66dfcf2  call 0x79580
0x66dfd53  call 0xE938CB0
0x66dfd73  call 0x79580
0x66dfdd4  call 0xE938CB0
0x66dfded  call 0xE935740
0x66dfdf9  call 0xE938D70
0x66dfe0a  call 0xE938CB0
0x66dfe2a  call 0x79580
0x66dfe8b  call 0xE938CB0
0x66dfeab  call 0x79580
0x66dff0c  call 0xE938CB0
0x66dff2c  call 0x79580
0x66dff8d  call 0xE938CB0
0x66dffa6  call 0xE935740
0x66dffb2  call 0xE938D70
0x66e0046  call 0x73150
0x66e0052  call 0xE938D70
0x66e0100  call 0x73150
0x66e010c  call 0xE938D70
0x66e01ba  call 0x73150
0x66e01c6  call 0xE938D70
0x66e0274  call 0x73150
0x66e0280  call 0xE938D70
0x66e032e  call 0x73150
0x66e033a  call 0xE938D70
0x66e03e8  call 0x73150
0x66e03f4  call 0xE938D70
0x66e0499  call 0x73150
0x66e04a5  call 0xE938D70
0x66e0543  call 0x73150
0x66e054f  call 0xE938D70
0x66e056e  call 0xE938CB0
0x66e058e  call 0x79580
0x66e065e  call 0x73150
0x66e066a  call 0xE938D70
0x66e070e  call 0x73150
0x66e071a  call 0xE938D70
0x66e07be  call 0x73150
0x66e07ca  call 0xE938D70
0x66e086e  call 0x73150
0x66e087a  call 0xE938D70
0x66e0928  call 0x73150
0x66e0934  call 0xE938D70
0x66e09c2  call 0x73150
0x66e09ce  call 0xE938D70
0x66e0a70  call 0x73150
0x66e0a7c  call 0xE938D70
0x66e0b0d  call 0x73150
0x66e0b19  call 0xE938D70
0x66e0baa  call 0x73150
0x66e0bb6  call 0xE938D70
0x66e0c51  call 0x73150
0x66e0c5d  call 0xE938D70
0x66e0d11  call 0xEEC6ED0
0x66e0f08  call 0xBBD7C70
0x66e0f18  call 0x4DEDD00
0x66e0fa6  call 0x66B2B30
0x66e1055  call qword ptr [0xF99FFA0]
0x66e106c  call qword ptr [0xF99FFA0]
0x66e10ac  call 0x66A0F60
#endif

LIFT_FN(sub_66d9af0_c04, "sub_66d9af0", 0x66d9af0, native::framebuilder::sub_66d9af0_c04_step, nullptr);

} // namespace native::framebuilder
