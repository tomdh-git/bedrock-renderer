// LIFT 0x66d9af0 size 0x8bb7 1.26.62.01 batch-actor extractor
// CHUNK 0x66dcae0..0x66de27d
// Covered instruction range: 0x66dcae0..0x66de27b (entire chunk, last instr before boundary).
#include "sub_66d9af0_c02.h"
#include "client/features/render/native/Lift.h"

#include <cstring>
#include <intrin.h>

namespace native::framebuilder {

// ---- FNV-1a 64 over string bytes (inlined 4-byte unrolled + scalar tail) ----
static inline uint64_t fnv1a64_c02(const uint8_t* p, uint64_t n) {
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

// ---- XXH64-style byte-wise avalanche over a 64-bit input ----
// Models: movzx reg,byte; xor reg,r12; imul reg,r13; repeated for 8 bytes,
//         then [rbx+0x78] = (rcx<<6) + (rcx>>2) + rsi + result ^ rcx.
// rbx is the base pointer for [rbx+0x78]; rax is the input value.
// Returns the final mixed value (rax equivalent).
static inline uint64_t xxh64_avalanche_c02(uint64_t rax, uint64_t rbx,
                                           uint64_t r12, uint64_t r13,
                                           uint64_t rsi, uint64_t rcx) {
    uint64_t t = static_cast<uint64_t>(static_cast<uint8_t>(rax));   // byte 0: al
    t ^= r12;
    t *= r13;
    uint64_t u = static_cast<uint64_t>(static_cast<uint8_t>(rax >> 8)); // byte 1: ah
    u ^= t;
    u *= r13;
    uint64_t v = static_cast<uint64_t>(static_cast<uint8_t>(static_cast<uint32_t>(rax) >> 0x10)); // byte 2
    v ^= u;
    v *= r13;
    v ^= static_cast<uint64_t>(static_cast<uint32_t>(rax) >> 0x18);     // byte 3
    v *= r13;
    uint64_t w = static_cast<uint64_t>(static_cast<uint8_t>(rax >> 0x20)); // byte 4
    w ^= v;
    w *= r13;
    v = static_cast<uint64_t>(static_cast<uint8_t>(rax >> 0x28));       // byte 5
    v ^= w;
    v *= r13;
    w = static_cast<uint64_t>(static_cast<uint8_t>(rax >> 0x30));       // byte 6
    w ^= v;
    w *= r13;
    w ^= (rax >> 0x38);                                                 // byte 7
    w *= r13;
    uint64_t rdx = rcx;
    rdx <<= 6;
    uint64_t r8 = rcx >> 2;
    r8 += rdx;
    r8 += rsi;
    r8 += w;
    r8 ^= rcx;
    *reinterpret_cast<uint64_t*>(rbx + 0x78) = r8;
    return w;
}

// ---- hash table bucket-chain walk (rcx=bucket ptr, r8=key u16, r9=count) ----
// Returns true if found (jump to found_target), false if not found.
static inline bool hash_chain_walk_c02(uint64_t& rcx, uint64_t r8, uint64_t& r9) {
    for (;;) {
        uint64_t r10 = *reinterpret_cast<uint64_t*>(rcx);
        if (*reinterpret_cast<uint32_t*>(r10 + 0x28) == r8) { return true; }
        rcx += 0x10;
        r9 += 0xFFFFFFFFFFFFFFF0ull;
        if (r9 != 0) { continue; }
        return false;
    }
}

// sync all registers back into state
static inline void sync_all(ChunkState_66d9af0_c02& s,
                            uint64_t rax, uint64_t rbx, uint64_t rcx, uint64_t rdx,
                            uint64_t rsi, uint64_t rdi, uint64_t r8, uint64_t r9,
                            uint64_t r10, uint64_t r11, uint64_t r12, uint64_t r13,
                            uint64_t r14, uint64_t r15) {
    s.rax = rax; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx;
    s.rsi = rsi; s.rdi = rdi; s.r8 = r8; s.r9 = r9;
    s.r10 = r10; s.r11 = r11; s.r12 = r12; s.r13 = r13;
    s.r14 = r14; s.r15 = r15;
}

static inline uint64_t sub_66d9af0_c02_step(ChunkState_66d9af0_c02& s, uint64_t entry_rva) {
    uint64_t rax = s.rax, rbx = s.rbx, rcx = s.rcx, rdx = s.rdx;
    uint64_t rsi = s.rsi, rdi = s.rdi, r8 = s.r8, r9 = s.r9;
    uint64_t r10 = s.r10, r11 = s.r11, r12 = s.r12, r13 = s.r13;
    uint64_t r14 = s.r14, r15 = s.r15;
    float f0 = 0.0f, f1 = 0.0f, f2 = 0.0f, f8 = 0.0f, f9 = 0.0f, f13 = 0.0f;
    double d10 = 0.0;
    uint8_t al = 0, bl = 0, r14b = 0;
    uint32_t ecx = 0, edi = 0, ebx = 0, r14d = 0;
    Xmm66d9af0 xmm0{}, xmm1{}, xmm2{}, xmm3{}, xmm4{}, xmm5{}, xmm9{};
    auto sync = [&]() {
        sync_all(s, rax, rbx, rcx, rdx, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15);
    };
    switch (entry_rva) {
    case 0x66dcae0: goto loc_66dcae0;
    case 0x66dcb30: goto loc_66dcb30;
    case 0x66dcb4c: goto loc_66dcb4c;
    case 0x66dcbe1: goto loc_66dcbe1;
    case 0x66dcc78: goto loc_66dcc78;
    case 0x66dcd29: goto loc_66dcd29;
    case 0x66dce00: goto loc_66dce00;
    case 0x66dce20: goto loc_66dce20;
    case 0x66dce70: goto loc_66dce70;
    case 0x66dce8c: goto loc_66dce8c;
    case 0x66dcfd4: goto loc_66dcfd4;
    case 0x66dd010: goto loc_66dd010;
    case 0x66dd02c: goto loc_66dd02c;
    case 0x66dd16d: goto loc_66dd16d;
    case 0x66dd1b0: goto loc_66dd1b0;
    case 0x66dd1cc: goto loc_66dd1cc;
    case 0x66dd314: goto loc_66dd314;
    case 0x66dd350: goto loc_66dd350;
    case 0x66dd36c: goto loc_66dd36c;
    case 0x66dd4ad: goto loc_66dd4ad;
    case 0x66dd4f0: goto loc_66dd4f0;
    case 0x66dd50c: goto loc_66dd50c;
    case 0x66dd654: goto loc_66dd654;
    case 0x66dd690: goto loc_66dd690;
    case 0x66dd6ac: goto loc_66dd6ac;
    case 0x66dd779: goto loc_66dd779;
    case 0x66dd830: goto loc_66dd830;
    case 0x66dd84c: goto loc_66dd84c;
    case 0x66dd8e8: goto loc_66dd8e8;
    case 0x66dd97f: goto loc_66dd97f;
    case 0x66dda24: goto loc_66dda24;
    case 0x66dda77: goto loc_66dda77;
    case 0x66dda7a: goto loc_66dda7a;
    case 0x66ddaf0: goto loc_66ddaf0;
    case 0x66ddb05: goto loc_66ddb05;
    case 0x66ddb80: goto loc_66ddb80;
    case 0x66ddc50: goto loc_66ddc50;
    case 0x66ddc65: goto loc_66ddc65;
    case 0x66ddce0: goto loc_66ddce0;
    case 0x66ddd03: goto loc_66ddd03;
    case 0x66dddc0: goto loc_66dddc0;
    case 0x66dddd5: goto loc_66dddd5;
    case 0x66dde50: goto loc_66dde50;
    case 0x66dde6b: goto loc_66dde6b;
    case 0x66ddf00: goto loc_66ddf00;
    case 0x66de04d: goto loc_66de04d;
    case 0x66de100: goto loc_66de100;
    case 0x66de115: goto loc_66de115;
    case 0x66de193: goto loc_66de193;
    case 0x66de1a7: goto loc_66de1a7;
    case 0x66de260: goto loc_66de260;
    case 0x66de275: goto loc_66de275;
    default: break;
    }

    // ===== basic blocks =====

    // 0x66DCAE0..0x66DCAF3 (chain walk copy 1)
loc_66dcae0:
    {
        if (hash_chain_walk_c02(rcx, r8, r9)) { goto loc_66dcb4c; }
        goto loc_66dcd29;
    }

    // 0x66DCB30..0x66DCB47 (chain walk copy 2)
loc_66dcb30:
    {
        if (hash_chain_walk_c02(rcx, r8, r9)) { goto loc_66dcbe1; }
        goto loc_66dcd29;
    }

    // 0x66DCB4C..0x66DCBD7 (found block copy 1, stores xmm9)
loc_66dcb4c:
    {
        uint64_t rdx_save = rdx;
        uint64_t rcx_save = rcx;
        uint64_t rax_save = rax;
        uint64_t r8_save = r8;
        uint64_t r9_save = r9;
        uint64_t r10_save = r10;
        // rdx += rax; rcx -= rax pattern done inline
        rdx += rax;
        if (rcx >= rdx) { sync(); return ChunkC02Offsets::EXIT_66DCD29; }
        rcx -= rax;
        uint32_t edx = static_cast<uint32_t>(rcx);
        edx &= 0xFFFF0u;
        uint16_t r8d = *reinterpret_cast<uint16_t*>(rax + static_cast<uint64_t>(edx) + 8);
        if (*reinterpret_cast<uint32_t*>(rbx + 0x28) <= r8d) { sync(); return ChunkC02Offsets::EXIT_66E2217; }
        r9 = rcx;
        r9 >>= 4;
        r10 = *reinterpret_cast<uint64_t*>(rbx + 0x30);
        *reinterpret_cast<Xmm66d9af0*>(r10 + static_cast<uint64_t>(r8d)) = xmm9;
        *reinterpret_cast<uint8_t*>(rax + static_cast<uint64_t>(edx) + 0xC) = 1;
        rcx >>= 0xC;
        rax = static_cast<uint64_t>(static_cast<uint32_t>(static_cast<uint8_t>(rcx)));
        rcx = *reinterpret_cast<uint64_t*>(rbx + 0x78);
        uint64_t edx64 = static_cast<uint64_t>(static_cast<uint8_t>(r9));
        edx64 ^= r12;
        edx64 *= r13;
        edx64 ^= rax;
        edx64 *= r13;
        rax = rcx << 6;
        r8 = rcx >> 2;
        r8 += rax;
        r8 += rdi;
        r8 += edx64;
        r8 ^= rcx;
        *reinterpret_cast<uint64_t*>(rbx + 0x78) = r8;
        uint32_t edx2 = 0x10;
        uint64_t rcx2 = s.rbp + ChunkC02Offsets::F_4A0;
        rax = native::sub_19932c0(reinterpret_cast<void*>(rcx2),
                                  static_cast<uint64_t>(edx2), 0, r9);
        r9 = rax;
        rax = xxh64_avalanche_c02(rax, rbx, r12, r13, rsi, rcx);
        rbx = r14;
        uint32_t esi = 0x9E3779B9;
        (void)esi;
        rsi = s.at<uint64_t>(ChunkC02Offsets::F_7C8);
        rbx = r14;
        r14d = s.at<uint32_t>(ChunkC02Offsets::F_7D0);
        goto loc_66dcd29;
    }

    // 0x66DCBE1..0x66DCC73 (found block copy 2, stores xmm0)
loc_66dcbe1:
    {
        rdx += rax;
        if (rcx >= rdx) { sync(); return ChunkC02Offsets::EXIT_66DCD29; }
        rcx -= rax;
        uint32_t edx = static_cast<uint32_t>(rcx);
        edx &= 0xFFFF0u;
        uint16_t r8d = *reinterpret_cast<uint16_t*>(rax + static_cast<uint64_t>(edx) + 8);
        if (*reinterpret_cast<uint32_t*>(rbx + 0x28) <= r8d) { sync(); return ChunkC02Offsets::EXIT_66E2217; }
        r9 = rcx;
        r9 >>= 4;
        r10 = *reinterpret_cast<uint64_t*>(rbx + 0x30);
        *reinterpret_cast<Xmm66d9af0*>(r10 + static_cast<uint64_t>(r8d)) = xmm0;
        *reinterpret_cast<uint8_t*>(rax + static_cast<uint64_t>(edx) + 0xC) = 1;
        rcx >>= 0xC;
        rax = static_cast<uint64_t>(static_cast<uint32_t>(static_cast<uint8_t>(rcx)));
        rcx = *reinterpret_cast<uint64_t*>(rbx + 0x78);
        uint64_t edx64 = static_cast<uint64_t>(static_cast<uint8_t>(r9));
        edx64 ^= r12;
        edx64 *= r13;
        edx64 ^= rax;
        edx64 *= r13;
        rax = rcx << 6;
        r8 = rcx >> 2;
        r8 += rax;
        r8 += rdi;
        r8 += edx64;
        r8 ^= rcx;
        *reinterpret_cast<uint64_t*>(rbx + 0x78) = r8;
        uint32_t edx2 = 0x10;
        uint64_t rcx2 = s.rbp + ChunkC02Offsets::F_4A0;
        rax = native::sub_19932c0(reinterpret_cast<void*>(rcx2),
                                  static_cast<uint64_t>(edx2), 0, r9);
        r9 = rax;
        rax = xxh64_avalanche_c02(rax, rbx, r12, r13, rsi, rcx);
        rbx = r14;
        r14d = s.at<uint32_t>(ChunkC02Offsets::F_7D0);
        goto loc_66dcc78;
    }

    // 0x66DCC78..0x66DCD29 (XXH64 avalanche over rax, alternate entry)
loc_66dcc78:
    {
        uint64_t r14_ = rbx;
        uint64_t t = static_cast<uint64_t>(static_cast<uint8_t>(rax));
        t ^= r12;
        t *= r13;
        uint64_t u = static_cast<uint64_t>(static_cast<uint8_t>(rax >> 8));
        u ^= t;
        u *= r13;
        uint64_t v = static_cast<uint64_t>(static_cast<uint8_t>(static_cast<uint32_t>(rax) >> 0x10));
        v ^= u;
        v *= r13;
        v ^= static_cast<uint64_t>(static_cast<uint32_t>(rax) >> 0x18);
        v *= r13;
        uint64_t w = static_cast<uint64_t>(static_cast<uint8_t>(rax >> 0x20));
        w ^= v;
        w *= r13;
        v = static_cast<uint64_t>(static_cast<uint8_t>(rax >> 0x28));
        v ^= w;
        v *= r13;
        w = static_cast<uint64_t>(static_cast<uint8_t>(rax >> 0x30));
        w ^= v;
        w *= r13;
        w ^= (rax >> 0x38);
        w *= r13;
        uint64_t rdx_ = rcx;
        rdx_ <<= 6;
        uint64_t r8_ = rcx >> 2;
        r8_ += rdx_;
        r8_ += rsi;
        r8_ += w;
        r8_ ^= rcx;
        *reinterpret_cast<uint64_t*>(r14_ + 0x78) = r8_;
        uint32_t edi = 0x9E3779B9;
        rsi = s.at<uint64_t>(ChunkC02Offsets::F_7C8);
        rbx = r14_;
        r14d = s.at<uint32_t>(ChunkC02Offsets::F_7D0);
        (void)edi;
        goto loc_66dcd29;
    }

    // 0x66DCD29..0x66DCD98 (guard checks + data source selection)
loc_66dcd29:
    {
        uint32_t eax = *reinterpret_cast<uint32_t*>(imageBase() + ChunkC02Offsets::D_129F9150);
        uint32_t ecx = *reinterpret_cast<uint32_t*>(imageBase() + ChunkC02Offsets::D_128767C8);
        uint64_t rdx_gs = *reinterpret_cast<uint64_t*>(static_cast<uint64_t>(__readgsqword(0x58)) + static_cast<uint64_t>(ecx) * 8);
        if (eax > *reinterpret_cast<uint32_t*>(rdx_gs + 4)) { sync(); return ChunkC02Offsets::EXIT_66DF697; }
        eax = *reinterpret_cast<uint32_t*>(imageBase() + ChunkC02Offsets::D_129F9160);
        ecx = *reinterpret_cast<uint32_t*>(imageBase() + ChunkC02Offsets::D_128767C8);
        rdx_gs = *reinterpret_cast<uint64_t*>(static_cast<uint64_t>(__readgsqword(0x58)) + static_cast<uint64_t>(ecx) * 8);
        if (eax > *reinterpret_cast<uint32_t*>(rdx_gs + 4)) { sync(); return ChunkC02Offsets::EXIT_66DF71A; }
        eax = *reinterpret_cast<uint32_t*>(imageBase() + ChunkC02Offsets::D_129F9170);
        ecx = *reinterpret_cast<uint32_t*>(imageBase() + ChunkC02Offsets::D_128767C8);
        rdx_gs = *reinterpret_cast<uint64_t*>(static_cast<uint64_t>(__readgsqword(0x58)) + static_cast<uint64_t>(ecx) * 8);
        if (eax > *reinterpret_cast<uint32_t*>(rdx_gs + 4)) { sync(); return ChunkC02Offsets::EXIT_66DF79D; }
        eax = *reinterpret_cast<uint32_t*>(imageBase() + ChunkC02Offsets::D_129F9180);
        ecx = *reinterpret_cast<uint32_t*>(imageBase() + ChunkC02Offsets::D_128767C8);
        rdx_gs = *reinterpret_cast<uint64_t*>(static_cast<uint64_t>(__readgsqword(0x58)) + static_cast<uint64_t>(ecx) * 8);
        if (eax > *reinterpret_cast<uint32_t*>(rdx_gs + 4)) { sync(); return ChunkC02Offsets::EXIT_66DF820; }
        if (*reinterpret_cast<uint8_t*>(rsi + 0x10) != 1) { goto loc_66dce20; }
        f0 = *reinterpret_cast<float*>(rsi);
        // shufps broadcast low 32 bits; stored as lo only
        *reinterpret_cast<Xmm66d9af0*>(s.addr(ChunkC02Offsets::F_4A0)) = {static_cast<uint64_t>(*reinterpret_cast<uint32_t*>(&f0)), 0};
        rax = *reinterpret_cast<uint64_t*>(rbx + 0x38);
        uint16_t r8d = *reinterpret_cast<uint16_t*>(rbx + 0x42);
        uint32_t edx = r8d;
        edx <<= 4;
        rcx = rax;
        if (r8d == 0) { goto loc_66dce8c; }
        r8 = *reinterpret_cast<uint64_t*>(imageBase() + ChunkC02Offsets::D_129F9148);
        r9 = rdx;
        rcx = rax;
        goto loc_66dce00;
    }

    // 0x66DCE00..0x66DCE17 (chain walk copy 3)
loc_66dce00:
    {
        if (hash_chain_walk_c02(rcx, r8, r9)) { goto loc_66dce8c; }
        goto loc_66dcfd4;
    }

    // 0x66DCE20..0x66DCE4E (alternate data source from F_7A0+0x3E0)
loc_66dce20:
    {
        rax = s.at<uint64_t>(ChunkC02Offsets::F_7A0);
        *reinterpret_cast<Xmm66d9af0*>(s.addr(ChunkC02Offsets::F_4A0)) = *reinterpret_cast<Xmm66d9af0*>(rax + 0x3E0);
        f0 = *reinterpret_cast<float*>(s.addr(ChunkC02Offsets::F_4A0));
        // shufps broadcast low 32 bits; stored as lo only
        *reinterpret_cast<Xmm66d9af0*>(s.addr(ChunkC02Offsets::F_4A0)) = {static_cast<uint64_t>(*reinterpret_cast<uint32_t*>(&f0)), 0};
        rax = *reinterpret_cast<uint64_t*>(rbx + 0x38);
        uint16_t r8d = *reinterpret_cast<uint16_t*>(rbx + 0x42);
        uint32_t edx = r8d;
        edx <<= 4;
        rcx = rax;
        if (r8d == 0) { goto loc_66dd02c; }
        r8 = *reinterpret_cast<uint64_t*>(imageBase() + ChunkC02Offsets::D_129F9148);
        r9 = rdx;
        rcx = rax;
        goto loc_66dce70;
    }

    // 0x66DCE70..0x66DCE87 (chain walk copy 4)
loc_66dce70:
    {
        if (hash_chain_walk_c02(rcx, r8, r9)) { goto loc_66dd02c; }
        goto loc_66dd16d;
    }

    // 0x66DCE8C..0x66DCFDE (found block copy 3, stores [F_4A0])
loc_66dce8c:
    {
        rdx += rax;
        if (rcx >= rdx) { sync(); return ChunkC02Offsets::EXIT_66DCFD4; }
        rcx -= rax;
        uint32_t edx = static_cast<uint32_t>(rcx);
        edx &= 0xFFFF0u;
        uint16_t r8d = *reinterpret_cast<uint16_t*>(rax + static_cast<uint64_t>(edx) + 8);
        if (*reinterpret_cast<uint32_t*>(rbx + 0x28) <= r8d) { sync(); return ChunkC02Offsets::EXIT_66E2217; }
        r9 = static_cast<uint64_t>(static_cast<uint32_t>(rcx));
        r9 >>= 4;
        r10 = *reinterpret_cast<uint64_t*>(rbx + 0x30);
        *reinterpret_cast<Xmm66d9af0*>(r10 + static_cast<uint64_t>(r8d)) = *reinterpret_cast<Xmm66d9af0*>(s.addr(ChunkC02Offsets::F_4A0));
        *reinterpret_cast<uint8_t*>(rax + static_cast<uint64_t>(edx) + 0xC) = 1;
        rcx >>= 0xC;
        rax = static_cast<uint64_t>(static_cast<uint32_t>(static_cast<uint8_t>(rcx)));
        rcx = *reinterpret_cast<uint64_t*>(rbx + 0x78);
        uint64_t edx64 = static_cast<uint64_t>(static_cast<uint8_t>(r9));
        edx64 ^= r12;
        edx64 *= r13;
        edx64 ^= rax;
        edx64 *= r13;
        rax = rcx << 6;
        r8 = rcx >> 2;
        r8 += rax;
        r8 += rdi;
        r8 += edx64;
        r8 ^= rcx;
        *reinterpret_cast<uint64_t*>(rbx + 0x78) = r8;
        uint32_t edx2 = 0x10;
        uint64_t rcx2 = s.rbp + ChunkC02Offsets::F_4A0;
        rax = native::sub_19932c0(reinterpret_cast<void*>(rcx2),
                                  static_cast<uint64_t>(edx2), 0, r9);
        r9 = rax;
        rax = xxh64_avalanche_c02(rax, rbx, r12, r13, rsi, rcx);
        rbx = r14;
        rsi = s.at<uint64_t>(ChunkC02Offsets::F_7C8);
        rbx = r14;
        r14d = s.at<uint32_t>(ChunkC02Offsets::F_7D0);
        goto loc_66dcfd4;
    }

    // 0x66DCFD4..0x66DCFE4 (next data source +4)
loc_66dcfd4:
    {
        f0 = *reinterpret_cast<float*>(rsi + 4);
        // shufps broadcast low 32 bits; stored as lo only
        *reinterpret_cast<Xmm66d9af0*>(s.addr(ChunkC02Offsets::F_4A0)) = {static_cast<uint64_t>(*reinterpret_cast<uint32_t*>(&f0)), 0};
        rax = *reinterpret_cast<uint64_t*>(rbx + 0x38);
        uint16_t r8d = *reinterpret_cast<uint16_t*>(rbx + 0x42);
        uint32_t edx = r8d;
        edx <<= 4;
        rcx = rax;
        if (r8d == 0) { goto loc_66dd1cc; }
        r8 = *reinterpret_cast<uint64_t*>(imageBase() + ChunkC02Offsets::D_129F9158);
        r9 = rdx;
        rcx = rax;
        goto loc_66dd010;
    }

    // 0x66DD010..0x66DD027 (chain walk copy 5)
loc_66dd010:
    {
        if (hash_chain_walk_c02(rcx, r8, r9)) { goto loc_66dd1cc; }
        goto loc_66dd314;
    }

    // 0x66DD02C..0x66DD168 (found block copy 4, stores [F_4A0])
loc_66dd02c:
    {
        rdx += rax;
        if (rcx >= rdx) { sync(); return ChunkC02Offsets::EXIT_66DD16D; }
        rcx -= rax;
        uint32_t edx = static_cast<uint32_t>(rcx);
        edx &= 0xFFFF0u;
        uint16_t r8d = *reinterpret_cast<uint16_t*>(rax + static_cast<uint64_t>(edx) + 8);
        if (*reinterpret_cast<uint32_t*>(rbx + 0x28) <= r8d) { sync(); return ChunkC02Offsets::EXIT_66E2217; }
        r9 = static_cast<uint64_t>(static_cast<uint32_t>(rcx));
        r9 >>= 4;
        r10 = *reinterpret_cast<uint64_t*>(rbx + 0x30);
        *reinterpret_cast<Xmm66d9af0*>(r10 + static_cast<uint64_t>(r8d)) = *reinterpret_cast<Xmm66d9af0*>(s.addr(ChunkC02Offsets::F_4A0));
        *reinterpret_cast<uint8_t*>(rax + static_cast<uint64_t>(edx) + 0xC) = 1;
        rcx >>= 0xC;
        rax = static_cast<uint64_t>(static_cast<uint32_t>(static_cast<uint8_t>(rcx)));
        rcx = *reinterpret_cast<uint64_t*>(rbx + 0x78);
        uint64_t edx64 = static_cast<uint64_t>(static_cast<uint8_t>(r9));
        edx64 ^= r12;
        edx64 *= r13;
        edx64 ^= rax;
        edx64 *= r13;
        rax = rcx << 6;
        r8 = rcx >> 2;
        r8 += rax;
        r8 += rdi;
        r8 += edx64;
        r8 ^= rcx;
        *reinterpret_cast<uint64_t*>(rbx + 0x78) = r8;
        uint32_t edx2 = 0x10;
        uint64_t rcx2 = s.rbp + ChunkC02Offsets::F_4A0;
        rax = native::sub_19932c0(reinterpret_cast<void*>(rcx2),
                                  static_cast<uint64_t>(edx2), 0, r9);
        r9 = rax;
        rax = xxh64_avalanche_c02(rax, rbx, r12, r13, rsi, rcx);
        rbx = r14;
        r14d = s.at<uint32_t>(ChunkC02Offsets::F_7D0);
        goto loc_66dd16d;
    }

    // 0x66DD16D..0x66DD186 (next data source +0x3E4)
loc_66dd16d:
    {
        rax = s.at<uint64_t>(ChunkC02Offsets::F_7A0);
        *reinterpret_cast<Xmm66d9af0*>(s.addr(ChunkC02Offsets::F_4A0)) = *reinterpret_cast<Xmm66d9af0*>(rax + 0x3E4);
        f0 = *reinterpret_cast<float*>(s.addr(ChunkC02Offsets::F_4A0));
        // shufps broadcast low 32 bits; stored as lo only
        *reinterpret_cast<Xmm66d9af0*>(s.addr(ChunkC02Offsets::F_4A0)) = {static_cast<uint64_t>(*reinterpret_cast<uint32_t*>(&f0)), 0};
        rax = *reinterpret_cast<uint64_t*>(rbx + 0x38);
        uint16_t r8d = *reinterpret_cast<uint16_t*>(rbx + 0x42);
        uint32_t edx = r8d;
        edx <<= 4;
        rcx = rax;
        if (r8d == 0) { goto loc_66dd36c; }
        r8 = *reinterpret_cast<uint64_t*>(imageBase() + ChunkC02Offsets::D_129F9158);
        r9 = rdx;
        rcx = rax;
        goto loc_66dd1b0;
    }

    // 0x66DD1B0..0x66DD1C7 (chain walk copy 6)
loc_66dd1b0:
    {
        if (hash_chain_walk_c02(rcx, r8, r9)) { goto loc_66dd36c; }
        goto loc_66dd4ad;
    }

    // 0x66DD1CC..0x66DD1D2 (found block copy 5, stores [F_4A0])
loc_66dd1cc:
    {
        rdx += rax;
        if (rcx >= rdx) { sync(); return ChunkC02Offsets::EXIT_66DD314; }
        rcx -= rax;
        uint32_t edx = static_cast<uint32_t>(rcx);
        edx &= 0xFFFF0u;
        uint16_t r8d = *reinterpret_cast<uint16_t*>(rax + static_cast<uint64_t>(edx) + 8);
        if (*reinterpret_cast<uint32_t*>(rbx + 0x28) <= r8d) { sync(); return ChunkC02Offsets::EXIT_66E2217; }
        r9 = static_cast<uint64_t>(static_cast<uint32_t>(rcx));
        r9 >>= 4;
        r10 = *reinterpret_cast<uint64_t*>(rbx + 0x30);
        *reinterpret_cast<Xmm66d9af0*>(r10 + static_cast<uint64_t>(r8d)) = *reinterpret_cast<Xmm66d9af0*>(s.addr(ChunkC02Offsets::F_4A0));
        *reinterpret_cast<uint8_t*>(rax + static_cast<uint64_t>(edx) + 0xC) = 1;
        rcx >>= 0xC;
        rax = static_cast<uint64_t>(static_cast<uint32_t>(static_cast<uint8_t>(rcx)));
        rcx = *reinterpret_cast<uint64_t*>(rbx + 0x78);
        uint64_t edx64 = static_cast<uint64_t>(static_cast<uint8_t>(r9));
        edx64 ^= r12;
        edx64 *= r13;
        edx64 ^= rax;
        edx64 *= r13;
        rax = rcx << 6;
        r8 = rcx >> 2;
        r8 += rax;
        r8 += rdi;
        r8 += edx64;
        r8 ^= rcx;
        *reinterpret_cast<uint64_t*>(rbx + 0x78) = r8;
        uint32_t edx2 = 0x10;
        uint64_t rcx2 = s.rbp + ChunkC02Offsets::F_4A0;
        rax = native::sub_19932c0(reinterpret_cast<void*>(rcx2),
                                  static_cast<uint64_t>(edx2), 0, r9);
        r9 = rax;
        rax = xxh64_avalanche_c02(rax, rbx, r12, r13, rsi, rcx);
        rbx = r14;
        r14d = s.at<uint32_t>(ChunkC02Offsets::F_7D0);
        goto loc_66dd314;
    }

    // 0x66DD314..0x66DD336 (next data source +8)
loc_66dd314:
    {
        f0 = *reinterpret_cast<float*>(rsi + 8);
        // shufps broadcast low 32 bits; stored as lo only
        *reinterpret_cast<Xmm66d9af0*>(s.addr(ChunkC02Offsets::F_4A0)) = {static_cast<uint64_t>(*reinterpret_cast<uint32_t*>(&f0)), 0};
        rax = *reinterpret_cast<uint64_t*>(rbx + 0x38);
        uint16_t r8d = *reinterpret_cast<uint16_t*>(rbx + 0x42);
        uint32_t edx = r8d;
        edx <<= 4;
        rcx = rax;
        if (r8d == 0) { goto loc_66dd50c; }
        r8 = *reinterpret_cast<uint64_t*>(imageBase() + ChunkC02Offsets::D_129F9168);
        r9 = rdx;
        rcx = rax;
        goto loc_66dd350;
    }

    // 0x66DD350..0x66DD367 (chain walk copy 7)
loc_66dd350:
    {
        if (hash_chain_walk_c02(rcx, r8, r9)) { goto loc_66dd50c; }
        goto loc_66dd654;
    }

    // 0x66DD36C..0x66DD4A8 (found block copy 6, stores [F_4A0])
loc_66dd36c:
    {
        rdx += rax;
        if (rcx >= rdx) { sync(); return ChunkC02Offsets::EXIT_66DD4AD; }
        rcx -= rax;
        uint32_t edx = static_cast<uint32_t>(rcx);
        edx &= 0xFFFF0u;
        uint16_t r8d = *reinterpret_cast<uint16_t*>(rax + static_cast<uint64_t>(edx) + 8);
        if (*reinterpret_cast<uint32_t*>(rbx + 0x28) <= r8d) { sync(); return ChunkC02Offsets::EXIT_66E2217; }
        r9 = static_cast<uint64_t>(static_cast<uint32_t>(rcx));
        r9 >>= 4;
        r10 = *reinterpret_cast<uint64_t*>(rbx + 0x30);
        *reinterpret_cast<Xmm66d9af0*>(r10 + static_cast<uint64_t>(r8d)) = *reinterpret_cast<Xmm66d9af0*>(s.addr(ChunkC02Offsets::F_4A0));
        *reinterpret_cast<uint8_t*>(rax + static_cast<uint64_t>(edx) + 0xC) = 1;
        rcx >>= 0xC;
        rax = static_cast<uint64_t>(static_cast<uint32_t>(static_cast<uint8_t>(rcx)));
        rcx = *reinterpret_cast<uint64_t*>(rbx + 0x78);
        uint64_t edx64 = static_cast<uint64_t>(static_cast<uint8_t>(r9));
        edx64 ^= r12;
        edx64 *= r13;
        edx64 ^= rax;
        edx64 *= r13;
        rax = rcx << 6;
        r8 = rcx >> 2;
        r8 += rax;
        r8 += rdi;
        r8 += edx64;
        r8 ^= rcx;
        *reinterpret_cast<uint64_t*>(rbx + 0x78) = r8;
        uint32_t edx2 = 0x10;
        uint64_t rcx2 = s.rbp + ChunkC02Offsets::F_4A0;
        rax = native::sub_19932c0(reinterpret_cast<void*>(rcx2),
                                  static_cast<uint64_t>(edx2), 0, r9);
        r9 = rax;
        rax = xxh64_avalanche_c02(rax, rbx, r12, r13, rsi, rcx);
        rbx = r14;
        r14d = s.at<uint32_t>(ChunkC02Offsets::F_7D0);
        goto loc_66dd4ad;
    }

    // 0x66DD4AD..0x66DD4C6 (next data source +0x3E8)
loc_66dd4ad:
    {
        rax = s.at<uint64_t>(ChunkC02Offsets::F_7A0);
        *reinterpret_cast<Xmm66d9af0*>(s.addr(ChunkC02Offsets::F_4A0)) = *reinterpret_cast<Xmm66d9af0*>(rax + 0x3E8);
        f0 = *reinterpret_cast<float*>(s.addr(ChunkC02Offsets::F_4A0));
        // shufps broadcast low 32 bits; stored as lo only
        *reinterpret_cast<Xmm66d9af0*>(s.addr(ChunkC02Offsets::F_4A0)) = {static_cast<uint64_t>(*reinterpret_cast<uint32_t*>(&f0)), 0};
        rax = *reinterpret_cast<uint64_t*>(rbx + 0x38);
        uint16_t r8d = *reinterpret_cast<uint16_t*>(rbx + 0x42);
        uint32_t edx = r8d;
        edx <<= 4;
        rcx = rax;
        if (r8d == 0) { goto loc_66dd6ac; }
        r8 = *reinterpret_cast<uint64_t*>(imageBase() + ChunkC02Offsets::D_129F9168);
        r9 = rdx;
        rcx = rax;
        goto loc_66dd4f0;
    }

    // 0x66DD4F0..0x66DD507 (chain walk copy 8)
loc_66dd4f0:
    {
        if (hash_chain_walk_c02(rcx, r8, r9)) { goto loc_66dd6ac; }
        goto loc_66dd7ed;
    }

    // 0x66DD50C..0x66DD650 (found block copy 7, stores [F_4A0])
loc_66dd50c:
    {
        rdx += rax;
        if (rcx >= rdx) { sync(); return ChunkC02Offsets::EXIT_66DD654; }
        rcx -= rax;
        uint32_t edx = static_cast<uint32_t>(rcx);
        edx &= 0xFFFF0u;
        uint16_t r8d = *reinterpret_cast<uint16_t*>(rax + static_cast<uint64_t>(edx) + 8);
        if (*reinterpret_cast<uint32_t*>(rbx + 0x28) <= r8d) { sync(); return ChunkC02Offsets::EXIT_66E2217; }
        r9 = static_cast<uint64_t>(static_cast<uint32_t>(rcx));
        r9 >>= 4;
        r10 = *reinterpret_cast<uint64_t*>(rbx + 0x30);
        *reinterpret_cast<Xmm66d9af0*>(r10 + static_cast<uint64_t>(r8d)) = *reinterpret_cast<Xmm66d9af0*>(s.addr(ChunkC02Offsets::F_4A0));
        *reinterpret_cast<uint8_t*>(rax + static_cast<uint64_t>(edx) + 0xC) = 1;
        rcx >>= 0xC;
        rax = static_cast<uint64_t>(static_cast<uint32_t>(static_cast<uint8_t>(rcx)));
        rcx = *reinterpret_cast<uint64_t*>(rbx + 0x78);
        uint64_t edx64 = static_cast<uint64_t>(static_cast<uint8_t>(r9));
        edx64 ^= r12;
        edx64 *= r13;
        edx64 ^= rax;
        edx64 *= r13;
        rax = rcx << 6;
        r8 = rcx >> 2;
        r8 += rax;
        r8 += rdi;
        r8 += edx64;
        r8 ^= rcx;
        *reinterpret_cast<uint64_t*>(rbx + 0x78) = r8;
        uint32_t edx2 = 0x10;
        uint64_t rcx2 = s.rbp + ChunkC02Offsets::F_4A0;
        rax = native::sub_19932c0(reinterpret_cast<void*>(rcx2),
                                  static_cast<uint64_t>(edx2), 0, r9);
        r9 = rax;
        rax = xxh64_avalanche_c02(rax, rbx, r12, r13, rsi, rcx);
        rbx = r14;
        rsi = s.at<uint64_t>(ChunkC02Offsets::F_7C8);
        rbx = r14;
        r14d = s.at<uint32_t>(ChunkC02Offsets::F_7D0);
        goto loc_66dd654;
    }

    // 0x66DD654..0x66DD664 (next data source +0xC)
loc_66dd654:
    {
        f0 = *reinterpret_cast<float*>(rsi + 0xC);
        // shufps broadcast low 32 bits; stored as lo only
        *reinterpret_cast<Xmm66d9af0*>(s.addr(ChunkC02Offsets::F_4A0)) = {static_cast<uint64_t>(*reinterpret_cast<uint32_t*>(&f0)), 0};
        rax = *reinterpret_cast<uint64_t*>(rbx + 0x38);
        uint16_t r8d = *reinterpret_cast<uint16_t*>(rbx + 0x42);
        uint32_t edx = r8d;
        edx <<= 4;
        rcx = rax;
        if (r8d == 0) { goto loc_66dd84c; }
        r8 = *reinterpret_cast<uint64_t*>(imageBase() + ChunkC02Offsets::D_129F9178);
        r9 = rdx;
        rcx = rax;
        goto loc_66dd690;
    }

    // 0x66DD690..0x66DD6A7 (chain walk copy 9)
loc_66dd690:
    {
        if (hash_chain_walk_c02(rcx, r8, r9)) { goto loc_66dd84c; }
        goto loc_66dda24;
    }

    // 0x66DD6AC..0x66DD725 (found block copy 8, stores [F_4A0])
loc_66dd6ac:
    {
        rdx += rax;
        if (rcx >= rdx) { sync(); return ChunkC02Offsets::EXIT_66DD7ED; }
        rcx -= rax;
        uint32_t edx = static_cast<uint32_t>(rcx);
        edx &= 0xFFFF0u;
        uint16_t r8d = *reinterpret_cast<uint16_t*>(rax + static_cast<uint64_t>(edx) + 8);
        if (*reinterpret_cast<uint32_t*>(rbx + 0x28) <= r8d) { sync(); return ChunkC02Offsets::EXIT_66E2217; }
        r9 = static_cast<uint64_t>(static_cast<uint32_t>(rcx));
        r9 >>= 4;
        r10 = *reinterpret_cast<uint64_t*>(rbx + 0x30);
        *reinterpret_cast<Xmm66d9af0*>(r10 + static_cast<uint64_t>(r8d)) = *reinterpret_cast<Xmm66d9af0*>(s.addr(ChunkC02Offsets::F_4A0));
        *reinterpret_cast<uint8_t*>(rax + static_cast<uint64_t>(edx) + 0xC) = 1;
        rcx >>= 0xC;
        rax = static_cast<uint64_t>(static_cast<uint32_t>(static_cast<uint8_t>(rcx)));
        rcx = *reinterpret_cast<uint64_t*>(rbx + 0x78);
        uint64_t edx64 = static_cast<uint64_t>(static_cast<uint8_t>(r9));
        edx64 ^= r12;
        edx64 *= r13;
        edx64 ^= rax;
        edx64 *= r13;
        rax = rcx << 6;
        r8 = rcx >> 2;
        r8 += rax;
        r8 += rdi;
        r8 += edx64;
        r8 ^= rcx;
        *reinterpret_cast<uint64_t*>(rbx + 0x78) = r8;
        uint32_t edx2 = 0x10;
        uint64_t rcx2 = s.rbp + ChunkC02Offsets::F_4A0;
        rax = native::sub_19932c0(reinterpret_cast<void*>(rcx2),
                                  static_cast<uint64_t>(edx2), 0, r9);
        r9 = rax;
        rax = xxh64_avalanche_c02(rax, rbx, r12, r13, rsi, rcx);
        rbx = r14;
        r14d = s.at<uint32_t>(ChunkC02Offsets::F_7D0);
        goto loc_66dd7ed;
    }

    // 0x66DD779..0x66DD7DE (XXH64 avalanche alternate entry)
loc_66dd779:
    {
        uint64_t r14_ = rbx;
        uint64_t t = static_cast<uint64_t>(static_cast<uint8_t>(rax));
        t ^= r12;
        t *= r13;
        uint64_t u = static_cast<uint64_t>(static_cast<uint8_t>(rax >> 8));
        u ^= t;
        u *= r13;
        uint64_t v = static_cast<uint64_t>(static_cast<uint8_t>(static_cast<uint32_t>(rax) >> 0x10));
        v ^= u;
        v *= r13;
        v ^= static_cast<uint64_t>(static_cast<uint32_t>(rax) >> 0x18);
        v *= r13;
        uint64_t w = static_cast<uint64_t>(static_cast<uint8_t>(rax >> 0x20));
        w ^= v;
        w *= r13;
        v = static_cast<uint64_t>(static_cast<uint8_t>(rax >> 0x28));
        v ^= w;
        v *= r13;
        w = static_cast<uint64_t>(static_cast<uint8_t>(rax >> 0x30));
        w ^= v;
        w *= r13;
        w ^= (rax >> 0x38);
        w *= r13;
        uint64_t rdx_ = rcx;
        rdx_ <<= 6;
        uint64_t r8_ = rcx >> 2;
        r8_ += rdx_;
        r8_ += rsi;
        r8_ += w;
        r8_ ^= rcx;
        *reinterpret_cast<uint64_t*>(r14_ + 0x78) = r8_;
        uint32_t edi = 0x9E3779B9;
        rbx = r14_;
        r14d = s.at<uint32_t>(ChunkC02Offsets::F_7D0);
        (void)edi;
        goto loc_66dd7ed;
    }

    // 0x66DD7ED..0x66DD82E (next data source +0x3EC)
loc_66dd7ed:
    {
        rax = s.at<uint64_t>(ChunkC02Offsets::F_7A0);
        *reinterpret_cast<Xmm66d9af0*>(s.addr(ChunkC02Offsets::F_4A0)) = *reinterpret_cast<Xmm66d9af0*>(rax + 0x3EC);
        f0 = *reinterpret_cast<float*>(s.addr(ChunkC02Offsets::F_4A0));
        // shufps broadcast low 32 bits; stored as lo only
        *reinterpret_cast<Xmm66d9af0*>(s.addr(ChunkC02Offsets::F_4A0)) = {static_cast<uint64_t>(*reinterpret_cast<uint32_t*>(&f0)), 0};
        rax = *reinterpret_cast<uint64_t*>(rbx + 0x38);
        uint16_t r8d = *reinterpret_cast<uint16_t*>(rbx + 0x42);
        uint32_t edx = r8d;
        edx <<= 4;
        rcx = rax;
        if (r8d == 0) { goto loc_66dd8e8; }
        r8 = *reinterpret_cast<uint64_t*>(imageBase() + ChunkC02Offsets::D_129F9178);
        r9 = rdx;
        rcx = rax;
        goto loc_66dd830;
    }

    // 0x66DD830..0x66DD847 (chain walk copy 10)
loc_66dd830:
    {
        if (hash_chain_walk_c02(rcx, r8, r9)) { goto loc_66dd8e8; }
        goto loc_66dda24;
    }

    // 0x66DD84C..0x66DD8D8 (found block copy 9, stores [F_4A0])
loc_66dd84c:
    {
        rdx += rax;
        if (rcx >= rdx) { sync(); return ChunkC02Offsets::EXIT_66DDA24; }
        rcx -= rax;
        uint32_t edx = static_cast<uint32_t>(rcx);
        edx &= 0xFFFF0u;
        uint16_t r8d = *reinterpret_cast<uint16_t*>(rax + static_cast<uint64_t>(edx) + 8);
        if (*reinterpret_cast<uint32_t*>(rbx + 0x28) <= r8d) { sync(); return ChunkC02Offsets::EXIT_66E2217; }
        r9 = static_cast<uint64_t>(static_cast<uint32_t>(rcx));
        r9 >>= 4;
        r10 = *reinterpret_cast<uint64_t*>(rbx + 0x30);
        *reinterpret_cast<Xmm66d9af0*>(r10 + static_cast<uint64_t>(r8d)) = *reinterpret_cast<Xmm66d9af0*>(s.addr(ChunkC02Offsets::F_4A0));
        *reinterpret_cast<uint8_t*>(rax + static_cast<uint64_t>(edx) + 0xC) = 1;
        rcx >>= 0xC;
        rax = static_cast<uint64_t>(static_cast<uint32_t>(static_cast<uint8_t>(rcx)));
        rcx = *reinterpret_cast<uint64_t*>(rbx + 0x78);
        uint64_t edx64 = static_cast<uint64_t>(static_cast<uint8_t>(r9));
        edx64 ^= r12;
        edx64 *= r13;
        edx64 ^= rax;
        edx64 *= r13;
        rax = rcx << 6;
        r8 = rcx >> 2;
        r8 += rax;
        r8 += rdi;
        r8 += edx64;
        r8 ^= rcx;
        *reinterpret_cast<uint64_t*>(rbx + 0x78) = r8;
        uint32_t edx2 = 0x10;
        uint64_t rcx2 = s.rbp + ChunkC02Offsets::F_4A0;
        rax = native::sub_19932c0(reinterpret_cast<void*>(rcx2),
                                  static_cast<uint64_t>(edx2), 0, r9);
        r9 = rax;
        rax = xxh64_avalanche_c02(rax, rbx, r12, r13, rsi, rcx);
        rbx = r14;
        goto loc_66dd97f;
    }

    // 0x66DD8E8..0x66DD97A (found block copy 10, stores [F_4A0])
loc_66dd8e8:
    {
        rdx += rax;
        if (rcx >= rdx) { sync(); return ChunkC02Offsets::EXIT_66DDA24; }
        rcx -= rax;
        uint32_t edx = static_cast<uint32_t>(rcx);
        edx &= 0xFFFF0u;
        uint16_t r8d = *reinterpret_cast<uint16_t*>(rax + static_cast<uint64_t>(edx) + 8);
        if (*reinterpret_cast<uint32_t*>(rbx + 0x28) <= r8d) { sync(); return ChunkC02Offsets::EXIT_66E2217; }
        r9 = static_cast<uint64_t>(static_cast<uint32_t>(rcx));
        r9 >>= 4;
        r10 = *reinterpret_cast<uint64_t*>(rbx + 0x30);
        *reinterpret_cast<Xmm66d9af0*>(r10 + static_cast<uint64_t>(r8d)) = *reinterpret_cast<Xmm66d9af0*>(s.addr(ChunkC02Offsets::F_4A0));
        *reinterpret_cast<uint8_t*>(rax + static_cast<uint64_t>(edx) + 0xC) = 1;
        rcx >>= 0xC;
        rax = static_cast<uint64_t>(static_cast<uint32_t>(static_cast<uint8_t>(rcx)));
        rcx = *reinterpret_cast<uint64_t*>(rbx + 0x78);
        uint64_t edx64 = static_cast<uint64_t>(static_cast<uint8_t>(r9));
        edx64 ^= r12;
        edx64 *= r13;
        edx64 ^= rax;
        edx64 *= r13;
        rax = rcx << 6;
        r8 = rcx >> 2;
        r8 += rax;
        r8 += rdi;
        r8 += edx64;
        r8 ^= rcx;
        *reinterpret_cast<uint64_t*>(rbx + 0x78) = r8;
        uint32_t edx2 = 0x10;
        uint64_t rcx2 = s.rbp + ChunkC02Offsets::F_4A0;
        rax = native::sub_19932c0(reinterpret_cast<void*>(rcx2),
                                  static_cast<uint64_t>(edx2), 0, r9);
        r9 = rax;
        rax = xxh64_avalanche_c02(rax, rbx, r12, r13, rsi, rcx);
        rbx = r14;
        goto loc_66dd97f;
    }

    // 0x66DD97F..0x66DDA1A (XXH64 avalanche copy)
loc_66dd97f:
    {
        uint64_t r14_ = rbx;
        uint64_t t = static_cast<uint64_t>(static_cast<uint8_t>(rax));
        t ^= r12;
        t *= r13;
        uint64_t u = static_cast<uint64_t>(static_cast<uint8_t>(rax >> 8));
        u ^= t;
        u *= r13;
        uint64_t v = static_cast<uint64_t>(static_cast<uint8_t>(static_cast<uint32_t>(rax) >> 0x10));
        v ^= u;
        v *= r13;
        v ^= static_cast<uint64_t>(static_cast<uint32_t>(rax) >> 0x18);
        v *= r13;
        uint64_t w = static_cast<uint64_t>(static_cast<uint8_t>(rax >> 0x20));
        w ^= v;
        w *= r13;
        v = static_cast<uint64_t>(static_cast<uint8_t>(rax >> 0x28));
        v ^= w;
        v *= r13;
        w = static_cast<uint64_t>(static_cast<uint8_t>(rax >> 0x30));
        w ^= v;
        w *= r13;
        w ^= (rax >> 0x38);
        w *= r13;
        uint64_t rdx_ = rcx;
        rdx_ <<= 6;
        uint64_t r8_ = rcx >> 2;
        r8_ += rdx_;
        r8_ += rsi;
        r8_ += w;
        r8_ ^= rcx;
        *reinterpret_cast<uint64_t*>(r14_ + 0x78) = r8_;
        rbx = r14_;
        r14d = s.at<uint32_t>(ChunkC02Offsets::F_7D0);
        goto loc_66dda24;
    }

    // 0x66DDA24..0x66DDA7A (pass variant selection)
loc_66dda24:
    {
        rax = s.at<uint64_t>(ChunkC02Offsets::F_748);
        rax = *reinterpret_cast<uint64_t*>(rax + 8);
        rax = *reinterpret_cast<uint64_t*>(rax + 0x40);
        uint32_t ecx = 0;
        if (*reinterpret_cast<uint8_t*>(rax + 0x1AD) == 0) { ecx = 1; }
        uint32_t edx = ecx + 4;
        edx = static_cast<uint8_t>(edx);
        if (*reinterpret_cast<uint8_t*>(rax + 0x1AE) != 0) { ecx = edx; }
        ecx = edx + 0x10;
        uint32_t r13d = ecx;
        if (*reinterpret_cast<uint8_t*>(rax + 0x1AF) != 0) { r13d = edx; }
        uint8_t al = *reinterpret_cast<uint8_t*>(rax + 0x1AC);
        al &= 0xFB;
        if (al != 0) { goto loc_66dda77; }
        r13 |= 0x40;
        r12 = 0x500;
        goto loc_66dda7a;
    }

loc_66dda77:
    {
        r12 = 0;
    }

loc_66dda7a:
    {
        rax = s.at<uint64_t>(ChunkC02Offsets::F_778);
        rdi = *reinterpret_cast<uint64_t*>(rax);
        if (rdi == 0) { goto loc_66ddb80; }
        uint32_t eax = *reinterpret_cast<uint32_t*>(imageBase() + ChunkC02Offsets::D_129C13C0);
        uint32_t ecx = *reinterpret_cast<uint32_t*>(imageBase() + ChunkC02Offsets::D_128767C8);
        uint64_t rdx_gs = *reinterpret_cast<uint64_t*>(static_cast<uint64_t>(__readgsqword(0x58)) + static_cast<uint64_t>(ecx) * 8);
        if (eax > *reinterpret_cast<uint32_t*>(rdx_gs + 4)) { sync(); return ChunkC02Offsets::EXIT_66DFAA6; }
        {
            uint16_t* pw = reinterpret_cast<uint16_t*>(rdi + 0x10);
            uint16_t old = *pw;
            *pw = static_cast<uint16_t>(old + 1);
            (void)old;
        }
        uint8_t al2 = *reinterpret_cast<uint8_t*>(rdi + 0x12);
        if ((al2 & 1) == 0) { goto loc_66ddb80; }
        rax = *reinterpret_cast<uint64_t*>(rbx + 0x48);
        uint16_t r8d = *reinterpret_cast<uint16_t*>(rbx + 0x52);
        ecx = r8d;
        ecx <<= 4;
        uint64_t rdx = static_cast<uint64_t>(ecx) * 3;
        rcx = rax;
        if (r8d == 0) { goto loc_66ddb05; }
        r8 = *reinterpret_cast<uint64_t*>(imageBase() + ChunkC02Offsets::D_129F8318);
        r9 = rdx;
        rcx = rax;
        goto loc_66ddaf0;
    }

    // 0x66DDAF0..0x66DDB03 (chain walk copy 11, stride 0x30)
loc_66ddaf0:
    {
        uint64_t r10 = *reinterpret_cast<uint64_t*>(rcx);
        if (*reinterpret_cast<uint32_t*>(r10 + 0x28) == r8) { goto loc_66ddb05; }
        rcx += 0x30;
        r9 += 0xFFFFFFFFFFFFFFD0ull;
        if (r9 != 0) { goto loc_66ddaf0; }
        goto loc_66ddb80;
    }

    // 0x66DDB05..0x66DDB7C (found block copy 11, BCABA00 call)
loc_66ddb05:
    {
        rdx += rax;
        if (rcx >= rdx) { goto loc_66ddb80; }
        uint32_t ecx2 = static_cast<uint32_t>(rcx) - static_cast<uint32_t>(rax);
        ecx2 >>= 4;
        uint32_t eax2 = ecx2 * 0xFFFFAAABu;
        *reinterpret_cast<uint16_t*>(s.addr(ChunkC02Offsets::F_110)) = static_cast<uint16_t>(eax2);
        *reinterpret_cast<uint8_t*>(s.addr(ChunkC02Offsets::F_112)) = 1;
        rax = static_cast<uint32_t>(static_cast<uint8_t>(r13));
        rcx = static_cast<uint32_t>(static_cast<uint16_t>(r12));
        rcx |= rax;
        *reinterpret_cast<uint16_t*>(s.addr(ChunkC02Offsets::F_4A0)) = static_cast<uint16_t>(rcx);
        *reinterpret_cast<uint32_t*>(s.addr(ChunkC02Offsets::F_4A4)) = 0;
        *reinterpret_cast<uint8_t*>(s.addr(ChunkC02Offsets::F_4A8)) = 0;
        *reinterpret_cast<uint8_t*>(s.addr(ChunkC02Offsets::F_4AC)) = 1;
        *reinterpret_cast<uint32_t*>(s.rbp + 0x20) = 0;
        rcx = rbx;
        rdx = reinterpret_cast<uint64_t>(s.addr(ChunkC02Offsets::F_110));
        r8 = s.at<uint64_t>(ChunkC02Offsets::F_778);
        r9 = reinterpret_cast<uint64_t>(s.addr(ChunkC02Offsets::F_4A0));
        rax = reinterpret_cast<uint64_t>(native::sub_bcaba00(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                                   reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9)));
        r14d = s.at<uint32_t>(ChunkC02Offsets::F_7D0);
        goto loc_66ddb80;
    }

    // 0x66DDB80..0x66DDC1C (guard check + BCABA00 for +0x6A8 object)
loc_66ddb80:
    {
        uint16_t ax = *reinterpret_cast<uint16_t*>(imageBase() + ChunkC02Offsets::D_128C1A5E);
        *reinterpret_cast<uint16_t*>(s.addr(ChunkC02Offsets::F_498)) = ax;
        rax = s.at<uint64_t>(ChunkC02Offsets::F_6A8);
        rbx = *reinterpret_cast<uint64_t*>(rax);
        edi = 0;
        uint32_t eax = *reinterpret_cast<uint32_t*>(imageBase() + ChunkC02Offsets::D_128767C8);
        uint64_t rcx_gs = *reinterpret_cast<uint64_t*>(static_cast<uint64_t>(__readgsqword(0x58)) + static_cast<uint64_t>(eax) * 8);
        eax = *reinterpret_cast<uint32_t*>(rcx_gs + 4);
        if (rbx == 0) { goto loc_66ddd03; }
        if (*reinterpret_cast<uint32_t*>(imageBase() + ChunkC02Offsets::D_129C13C0) > eax) { sync(); return ChunkC02Offsets::EXIT_66DFADC; }
        {
            uint16_t* pw = reinterpret_cast<uint16_t*>(rbx + 0x10);
            uint16_t old = *pw;
            *pw = static_cast<uint16_t>(old + 1);
            (void)old;
        }
        uint8_t cl = *reinterpret_cast<uint8_t*>(rbx + 0x12);
        eax = *reinterpret_cast<uint32_t*>(imageBase() + ChunkC02Offsets::D_128767C8);
        rcx_gs = *reinterpret_cast<uint64_t*>(static_cast<uint64_t>(__readgsqword(0x58)) + static_cast<uint64_t>(eax) * 8);
        eax = *reinterpret_cast<uint32_t*>(rcx_gs + 4);
        if (*reinterpret_cast<uint32_t*>(s.addr(ChunkC02Offsets::F_730)) != 1) { goto loc_66ddd03; }
        if ((cl & 1) == 0) { goto loc_66ddd03; }
        edi = 0;
        rcx = s.at<uint64_t>(ChunkC02Offsets::F_778);
        if (*reinterpret_cast<uint8_t*>(rcx + 0x20) == 1) { bl = 1; } else { bl = 0; }
        if (*reinterpret_cast<uint32_t*>(imageBase() + ChunkC02Offsets::D_129F9190) > eax) { sync(); return ChunkC02Offsets::EXIT_66DFE03; }
        rcx = s.at<uint64_t>(ChunkC02Offsets::F_7C0);
        rax = *reinterpret_cast<uint64_t*>(rcx + 0x48);
        uint16_t r8d = *reinterpret_cast<uint16_t*>(rcx + 0x52);
        uint32_t ecx2 = r8d;
        ecx2 <<= 4;
        uint64_t rdx = static_cast<uint64_t>(ecx2) * 3;
        rcx = rax;
        if (r8d == 0) { goto loc_66ddc65; }
        r8 = *reinterpret_cast<uint64_t*>(imageBase() + ChunkC02Offsets::D_129F9188);
        r9 = rdx;
        rcx = rax;
        goto loc_66ddc50;
    }

    // 0x66DDC50..0x66DDC63 (chain walk copy 12, stride 0x30)
loc_66ddc50:
    {
        uint64_t r10 = *reinterpret_cast<uint64_t*>(rcx);
        if (*reinterpret_cast<uint32_t*>(r10 + 0x28) == r8) { goto loc_66ddc65; }
        rcx += 0x30;
        r9 += 0xFFFFFFFFFFFFFFD0ull;
        if (r9 != 0) { goto loc_66ddc50; }
        goto loc_66ddce0;
    }

    // 0x66DDC65..0x66DDCD9 (found block copy 12, BCABA00 call)
loc_66ddc65:
    {
        rdx += rax;
        if (rcx >= rdx) { goto loc_66ddce0; }
        uint32_t ecx2 = static_cast<uint32_t>(rcx) - static_cast<uint32_t>(rax);
        ecx2 >>= 4;
        uint32_t eax2 = ecx2 * 0xFFFFAAABu;
        *reinterpret_cast<uint16_t*>(s.addr(ChunkC02Offsets::F_110)) = static_cast<uint16_t>(eax2);
        *reinterpret_cast<uint8_t*>(s.addr(ChunkC02Offsets::F_112)) = 1;
        rax = static_cast<uint32_t>(static_cast<uint8_t>(r13));
        rcx = static_cast<uint32_t>(static_cast<uint16_t>(r12));
        rcx |= rax;
        *reinterpret_cast<uint16_t*>(s.addr(ChunkC02Offsets::F_4A0)) = static_cast<uint16_t>(rcx);
        *reinterpret_cast<uint32_t*>(s.addr(ChunkC02Offsets::F_4A4)) = 0;
        *reinterpret_cast<uint8_t*>(s.addr(ChunkC02Offsets::F_4A8)) = 0;
        *reinterpret_cast<uint8_t*>(s.addr(ChunkC02Offsets::F_4AC)) = 1;
        *reinterpret_cast<uint32_t*>(s.rbp + 0x20) = 0;
        rcx = s.at<uint64_t>(ChunkC02Offsets::F_7C0);
        rdx = reinterpret_cast<uint64_t>(s.addr(ChunkC02Offsets::F_110));
        r8 = s.at<uint64_t>(ChunkC02Offsets::F_6A8);
        r9 = reinterpret_cast<uint64_t>(s.addr(ChunkC02Offsets::F_4A0));
        rax = reinterpret_cast<uint64_t>(native::sub_bcaba00(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                                   reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9)));
        r14d = s.at<uint32_t>(ChunkC02Offsets::F_7D0);
        goto loc_66ddce0;
    }

    // 0x66DDCE0..0x66DDD03 (dil computation + fall-through)
loc_66ddce0:
    {
        uint8_t dil = static_cast<uint8_t>(bl);
        edi = dil * 2 + 1;
        uint32_t eax = *reinterpret_cast<uint32_t*>(imageBase() + ChunkC02Offsets::D_128767C8);
        uint64_t rcx_gs = *reinterpret_cast<uint64_t*>(static_cast<uint64_t>(__readgsqword(0x58)) + static_cast<uint64_t>(eax) * 8);
        eax = *reinterpret_cast<uint32_t*>(rcx_gs + 4);
        goto loc_66ddd03;
    }

    // 0x66DDD03..0x66DDDCD (guard check + BCABA00 for +0x6B0 object)
loc_66ddd03:
    {
        rcx = s.at<uint64_t>(ChunkC02Offsets::F_6B0);
        rbx = *reinterpret_cast<uint64_t*>(rcx);
        if (rbx == 0) { goto loc_66dde6b; }
        uint32_t eax = *reinterpret_cast<uint32_t*>(imageBase() + ChunkC02Offsets::D_128767C8);
        uint64_t rdx_gs = *reinterpret_cast<uint64_t*>(static_cast<uint64_t>(__readgsqword(0x58)) + static_cast<uint64_t>(eax) * 8);
        eax = *reinterpret_cast<uint32_t*>(rdx_gs + 4);
        if (*reinterpret_cast<uint32_t*>(imageBase() + ChunkC02Offsets::D_129C13C0) > eax) { sync(); return ChunkC02Offsets::EXIT_66DFB12; }
        {
            uint16_t* pw = reinterpret_cast<uint16_t*>(rbx + 0x10);
            uint16_t old = *pw;
            *pw = static_cast<uint16_t>(old + 1);
            (void)old;
        }
        uint8_t cl = *reinterpret_cast<uint8_t*>(rbx + 0x12);
        uint32_t eax2 = *reinterpret_cast<uint32_t*>(imageBase() + ChunkC02Offsets::D_128767C8);
        rdx_gs = *reinterpret_cast<uint64_t*>(static_cast<uint64_t>(__readgsqword(0x58)) + static_cast<uint64_t>(eax2) * 8);
        rax = *reinterpret_cast<uint64_t*>(rdx_gs + static_cast<uint64_t>(eax2) * 8);
        eax2 = *reinterpret_cast<uint32_t*>(rax + 4);
        if (*reinterpret_cast<uint32_t*>(s.addr(ChunkC02Offsets::F_730)) != 1) { goto loc_66dde6b; }
        if ((cl & 1) == 0) { goto loc_66dde6b; }
        rcx = s.at<uint64_t>(ChunkC02Offsets::F_778);
        uint8_t cl2 = *reinterpret_cast<uint8_t*>(rcx + 0x38);
        uint32_t edx = 0;
        if (cl2 == 2) { edx = 1; }
        ebx = edx * 8 + 8;
        if (cl2 != 0) { ebx = 4; }
        if (*reinterpret_cast<uint32_t*>(imageBase() + ChunkC02Offsets::D_129F91A0) > eax2) { sync(); return ChunkC02Offsets::EXIT_66DFE84; }
        rcx = s.at<uint64_t>(ChunkC02Offsets::F_7C0);
        rax = *reinterpret_cast<uint64_t*>(rcx + 0x48);
        uint16_t r8d = *reinterpret_cast<uint16_t*>(rcx + 0x52);
        uint32_t ecx2 = r8d;
        ecx2 <<= 4;
        uint64_t rdx = static_cast<uint64_t>(ecx2) * 3;
        rcx = rax;
        if (r8d == 0) { goto loc_66dddd5; }
        r8 = *reinterpret_cast<uint64_t*>(imageBase() + ChunkC02Offsets::D_129F9198);
        r9 = rdx;
        rcx = rax;
        goto loc_66dddc0;
    }

    // 0x66DDDC0..0x66DDDD3 (chain walk copy 13, stride 0x30)
loc_66dddc0:
    {
        uint64_t r10 = *reinterpret_cast<uint64_t*>(rcx);
        if (*reinterpret_cast<uint32_t*>(r10 + 0x28) == r8) { goto loc_66dddd5; }
        rcx += 0x30;
        r9 += 0xFFFFFFFFFFFFFFD0ull;
        if (r9 != 0) { goto loc_66dddc0; }
        goto loc_66dde50;
    }

    // 0x66DDDD5..0x66DDE49 (found block copy 13, BCABA00 call)
loc_66dddd5:
    {
        uint32_t eax = *reinterpret_cast<uint32_t*>(imageBase() + ChunkC02Offsets::D_128767C8);
        rdx += rax;
        if (rcx >= rdx) { goto loc_66dde50; }
        uint32_t ecx2 = static_cast<uint32_t>(rcx) - static_cast<uint32_t>(eax);
        ecx2 >>= 4;
        uint32_t eax2 = ecx2 * 0xFFFFAAABu;
        *reinterpret_cast<uint16_t*>(s.addr(ChunkC02Offsets::F_110)) = static_cast<uint16_t>(eax2);
        *reinterpret_cast<uint8_t*>(s.addr(ChunkC02Offsets::F_112)) = 1;
        rax = static_cast<uint32_t>(static_cast<uint8_t>(r13));
        rcx = static_cast<uint32_t>(static_cast<uint16_t>(r12));
        rcx |= rax;
        *reinterpret_cast<uint16_t*>(s.addr(ChunkC02Offsets::F_4A0)) = static_cast<uint16_t>(rcx);
        *reinterpret_cast<uint32_t*>(s.addr(ChunkC02Offsets::F_4A4)) = 0;
        *reinterpret_cast<uint8_t*>(s.addr(ChunkC02Offsets::F_4A8)) = 0;
        *reinterpret_cast<uint8_t*>(s.addr(ChunkC02Offsets::F_4AC)) = 1;
        *reinterpret_cast<uint32_t*>(s.rbp + 0x20) = 0;
        rcx = s.at<uint64_t>(ChunkC02Offsets::F_7C0);
        rdx = reinterpret_cast<uint64_t>(s.addr(ChunkC02Offsets::F_110));
        r8 = s.at<uint64_t>(ChunkC02Offsets::F_6B0);
        r9 = reinterpret_cast<uint64_t>(s.addr(ChunkC02Offsets::F_4A0));
        rax = reinterpret_cast<uint64_t>(native::sub_bcaba00(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                                   reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9)));
        r14d = s.at<uint32_t>(ChunkC02Offsets::F_7D0);
        goto loc_66dde50;
    }

    // 0x66DDE50..0x66DDE6B (edi |= ebx + fall-through)
loc_66dde50:
    {
        edi |= ebx;
        uint32_t eax = *reinterpret_cast<uint32_t*>(imageBase() + ChunkC02Offsets::D_128767C8);
        uint64_t rcx_gs = *reinterpret_cast<uint64_t*>(static_cast<uint64_t>(__readgsqword(0x58)) + static_cast<uint64_t>(eax) * 8);
        eax = *reinterpret_cast<uint32_t*>(rcx_gs + 4);
        goto loc_66dde6b;
    }

    // 0x66DDE6B..0x66DDE95 (guard check + FNV setup)
loc_66dde6b:
    {
        uint32_t eax = *reinterpret_cast<uint32_t*>(imageBase() + ChunkC02Offsets::D_128767C8);
        if (*reinterpret_cast<uint32_t*>(imageBase() + ChunkC02Offsets::D_129F91B0) > eax) { sync(); return ChunkC02Offsets::EXIT_66DF8A3; }
        rbx = 0xCBF29CE484222325ull;
        r13 = 0x100000001B3ull;
        rsi = 0x3F8000003F800000ull;
        goto loc_66dde95;
    }

    // 0x66DDE95..0x66DDEF3 (FNV init + chain walk copy 14)
loc_66dde95:
    {
        xmm0 = {};
        f0 = static_cast<float>(static_cast<uint32_t>(edi));
        // shufps broadcast low 32 bits; stored as lo only
        *reinterpret_cast<Xmm66d9af0*>(s.addr(ChunkC02Offsets::F_4A0)) = {static_cast<uint64_t>(*reinterpret_cast<uint32_t*>(&f0)), 0};
        rcx = s.at<uint64_t>(ChunkC02Offsets::F_7C0);
        rax = *reinterpret_cast<uint64_t*>(rcx + 0x38);
        uint16_t r8d = *reinterpret_cast<uint16_t*>(rcx + 0x42);
        uint32_t edx = r8d;
        edx <<= 4;
        rcx = rax;
        if (r8d == 0) { goto loc_66ddf00; }
        r8 = *reinterpret_cast<uint64_t*>(imageBase() + ChunkC02Offsets::D_129F91A8);
        r9 = rdx;
        rcx = rax;
        goto loc_66ddee0;
    }

    // 0x66DDEE0..0x66DDEF3 (chain walk copy 14)
loc_66ddee0:
    {
        if (hash_chain_walk_c02(rcx, r8, r9)) { goto loc_66ddf00; }
        goto loc_66de04d;
    }

    // 0x66DDF00..0x66DE046 (found block copy 14 + XXH64 avalanche)
loc_66ddf00:
    {
        rdx += rax;
        if (rcx >= rdx) { goto loc_66de04d; }
        rcx -= rax;
        uint32_t edx = static_cast<uint32_t>(rcx);
        edx &= 0xFFFF0u;
        uint16_t r8d = *reinterpret_cast<uint16_t*>(rax + static_cast<uint64_t>(edx) + 8);
        uint64_t r14_ = *reinterpret_cast<uint64_t*>(rbx + 0x7C0);
        if (*reinterpret_cast<uint32_t*>(r14_ + 0x28) <= r8d) { sync(); return ChunkC02Offsets::EXIT_66E2217; }
        r9 = static_cast<uint64_t>(static_cast<uint32_t>(rcx));
        r9 >>= 4;
        r10 = *reinterpret_cast<uint64_t*>(r14_ + 0x30);
        *reinterpret_cast<Xmm66d9af0*>(r10 + static_cast<uint64_t>(r8d)) = *reinterpret_cast<Xmm66d9af0*>(s.addr(ChunkC02Offsets::F_4A0));
        *reinterpret_cast<uint8_t*>(rax + static_cast<uint64_t>(edx) + 0xC) = 1;
        rcx >>= 0xC;
        rax = static_cast<uint64_t>(static_cast<uint32_t>(static_cast<uint8_t>(rcx)));
        rcx = *reinterpret_cast<uint64_t*>(r14_ + 0x78);
        uint64_t edx64 = static_cast<uint64_t>(static_cast<uint8_t>(r9));
        edx64 ^= rbx; // rbx = FNV basis
        edx64 *= r13;
        edx64 ^= rax;
        edx64 *= r13;
        rax = rcx << 6;
        r8 = rcx >> 2;
        r8 += rax;
        r8 += rsi;
        r8 += edx64;
        r8 ^= rcx;
        *reinterpret_cast<uint64_t*>(r14_ + 0x78) = r8;
        uint32_t edx2 = 0x10;
        uint64_t rcx2 = s.rbp + ChunkC02Offsets::F_4A0;
        rax = native::sub_19932c0(reinterpret_cast<void*>(rcx2),
                                  static_cast<uint64_t>(edx2), 0, r9);
        r9 = rax;
        r12 = rbx; // rbx = FNV basis
        rax = xxh64_avalanche_c02(rax, r14_, r12, r13, rsi, rcx);
        rbx = r12;
        rsi = 0x3F8000003F800000ull;
        r14d = s.at<uint32_t>(ChunkC02Offsets::F_7D0);
        goto loc_66de04d;
    }

    // 0x66DE04D..0x66DE067 (test r14d,0x30480 + guard for +0x320 object)
loc_66de04d:
    {
        if ((r14d & 0x30480u) == 0) { goto loc_66de300; }
        rax = s.at<uint64_t>(ChunkC02Offsets::F_320);
        rdi = *reinterpret_cast<uint64_t*>(rax);
        if (rdi == 0) { goto loc_66de1a7; }
        uint32_t eax = *reinterpret_cast<uint32_t*>(imageBase() + ChunkC02Offsets::D_129C13C0);
        uint32_t ecx = *reinterpret_cast<uint32_t*>(imageBase() + ChunkC02Offsets::D_128767C8);
        uint64_t rdx_gs = *reinterpret_cast<uint64_t*>(static_cast<uint64_t>(__readgsqword(0x58)) + static_cast<uint64_t>(ecx) * 8);
        if (eax > *reinterpret_cast<uint32_t*>(rdx_gs + 4)) { sync(); return ChunkC02Offsets::EXIT_66DFDCD; }
        {
            uint16_t* pw = reinterpret_cast<uint16_t*>(rdi + 0x10);
            uint16_t old = *pw;
            *pw = static_cast<uint16_t>(old + 1);
            (void)old;
        }
        uint8_t al = *reinterpret_cast<uint8_t*>(rdi + 0x12);
        if ((al & 1) == 0) { goto loc_66de1a7; }
        uint32_t eax2 = *reinterpret_cast<uint32_t*>(imageBase() + ChunkC02Offsets::D_129F91C0);
        uint32_t ecx2 = *reinterpret_cast<uint32_t*>(imageBase() + ChunkC02Offsets::D_128767C8);
        uint64_t rdx_gs2 = *reinterpret_cast<uint64_t*>(static_cast<uint64_t>(__readgsqword(0x58)) + static_cast<uint64_t>(ecx2) * 8);
        if (eax2 > *reinterpret_cast<uint32_t*>(rdx_gs2 + 4)) { sync(); return ChunkC02Offsets::EXIT_66DFF05; }
        rcx = s.at<uint64_t>(ChunkC02Offsets::F_7C0);
        rax = *reinterpret_cast<uint64_t*>(rcx + 0x48);
        uint16_t r8d = *reinterpret_cast<uint16_t*>(rcx + 0x52);
        uint32_t edx = r8d;
        edx <<= 4;
        rdx = edx * 3;
        r11 = rax;
        if (r8d == 0) { goto loc_66de115; }
        r8 = *reinterpret_cast<uint64_t*>(imageBase() + ChunkC02Offsets::D_129F91B8);
        r9 = rdx;
        r11 = rax;
        goto loc_66de100;
    }

    // 0x66DE100..0x66DE113 (chain walk copy 15, stride 0x30)
loc_66de100:
    {
        uint64_t r10 = *reinterpret_cast<uint64_t*>(r11);
        if (*reinterpret_cast<uint32_t*>(r10 + 0x28) == r8) { goto loc_66de115; }
        r11 += 0x30;
        r9 += 0xFFFFFFFFFFFFFFD0ull;
        if (r9 != 0) { goto loc_66de100; }
        goto loc_66de193;
    }

    // 0x66DE115..0x66DE193 (found block copy 15, BCABA00 call)
loc_66de115:
    {
        uint32_t eax = *reinterpret_cast<uint32_t*>(imageBase() + ChunkC02Offsets::D_128767C8);
        rdx += rax;
        if (r11 >= rdx) { goto loc_66de193; }
        uint32_t r11d2 = static_cast<uint32_t>(r11) - eax;
        r11d2 >>= 4;
        uint32_t eax2 = r11d2 * 0xFFFFAAABu;
        *reinterpret_cast<uint16_t*>(s.addr(ChunkC02Offsets::F_110)) = static_cast<uint16_t>(eax2);
        *reinterpret_cast<uint8_t*>(s.addr(ChunkC02Offsets::F_112)) = 1;
        rax = *reinterpret_cast<uint16_t*>(s.addr(ChunkC02Offsets::F_498));
        *reinterpret_cast<uint16_t*>(s.addr(ChunkC02Offsets::F_4A0)) = rax;
        *reinterpret_cast<uint32_t*>(s.addr(ChunkC02Offsets::F_4A4)) = 0;
        *reinterpret_cast<uint8_t*>(s.addr(ChunkC02Offsets::F_4A8)) = 1;
        *reinterpret_cast<uint8_t*>(s.addr(ChunkC02Offsets::F_4AC)) = 1;
        *reinterpret_cast<uint32_t*>(s.rbp + 0x20) = 0;
        rdx = reinterpret_cast<uint64_t>(s.addr(ChunkC02Offsets::F_110));
        r8 = s.at<uint64_t>(ChunkC02Offsets::F_320);
        r9 = reinterpret_cast<uint64_t>(s.addr(ChunkC02Offsets::F_4A0));
        rax = reinterpret_cast<uint64_t>(native::sub_bcaba00(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                                   reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9)));
        rsi = 0x3F8000003F800000ull;
        r14d = s.at<uint32_t>(ChunkC02Offsets::F_7D0);
        goto loc_66de193;
    }

    // 0x66DE193..0x66DE1A7 (FNV basis setup)
loc_66de193:
    {
        rbx = 0xCBF29CE484222325ull;
        r13 = 0x100000001B3ull;
        goto loc_66de1a7;
    }

    // 0x66DE1A7..0x66DE1EC (test r14d,0x10000 + guard for +0x328 object)
loc_66de1a7:
    {
        if ((r14d & 0x10000u) == 0) { goto loc_66de300; }
        rax = s.at<uint64_t>(ChunkC02Offsets::F_328);
        rdi = *reinterpret_cast<uint64_t*>(rax);
        if (rdi == 0) { goto loc_66de300; }
        uint32_t eax = *reinterpret_cast<uint32_t*>(imageBase() + ChunkC02Offsets::D_129C13C0);
        uint32_t ecx = *reinterpret_cast<uint32_t*>(imageBase() + ChunkC02Offsets::D_128767C8);
        uint64_t rdx_gs = *reinterpret_cast<uint64_t*>(static_cast<uint64_t>(__readgsqword(0x58)) + static_cast<uint64_t>(ecx) * 8);
        if (eax > *reinterpret_cast<uint32_t*>(rdx_gs + 4)) { sync(); return ChunkC02Offsets::EXIT_66DFF86; }
        {
            uint16_t* pw = reinterpret_cast<uint16_t*>(rdi + 0x10);
            uint16_t old = *pw;
            *pw = static_cast<uint16_t>(old + 1);
            (void)old;
        }
        uint8_t al = *reinterpret_cast<uint8_t*>(rdi + 0x12);
        if ((al & 1) == 0) { goto loc_66de300; }
        uint32_t eax2 = *reinterpret_cast<uint32_t*>(imageBase() + ChunkC02Offsets::D_129F91D0);
        uint32_t ecx2 = *reinterpret_cast<uint32_t*>(imageBase() + ChunkC02Offsets::D_128767C8);
        uint64_t rdx_gs2 = *reinterpret_cast<uint64_t*>(static_cast<uint64_t>(__readgsqword(0x58)) + static_cast<uint64_t>(ecx2) * 8);
        if (eax2 > *reinterpret_cast<uint32_t*>(rdx_gs2 + 4)) { sync(); return ChunkC02Offsets::EXIT_66E0567; }
        rcx = s.at<uint64_t>(ChunkC02Offsets::F_7C0);
        rax = *reinterpret_cast<uint64_t*>(rcx + 0x48);
        uint16_t r8d = *reinterpret_cast<uint16_t*>(rcx + 0x52);
        uint32_t edx = r8d;
        edx <<= 4;
        rdx = edx * 3;
        r11 = rax;
        if (r8d == 0) { goto loc_66de275; }
        r8 = *reinterpret_cast<uint64_t*>(imageBase() + ChunkC02Offsets::D_129F91C8);
        r9 = rdx;
        r11 = rax;
        goto loc_66de260;
    }

    // 0x66DE260..0x66DE273 (chain walk copy 16, stride 0x30)
loc_66de260:
    {
        uint64_t r10 = *reinterpret_cast<uint64_t*>(r11);
        if (*reinterpret_cast<uint32_t*>(r10 + 0x28) == r8) { goto loc_66de275; }
        r11 += 0x30;
        r9 += 0xFFFFFFFFFFFFFFD0ull;
        if (r9 != 0) { goto loc_66de260; }
        goto loc_66de2ec;
    }

    // 0x66DE275..0x66DE27B (found block copy 16 - last instr before boundary)
loc_66de275:
    {
        rdx += rax;
        if (r11 >= rdx) { goto loc_66de2ec; }
        // 0x66DE27D is the chunk boundary - not included. Last instr is 0x66DE27B jae.
    }

    // Unreachable exit targets (referenced as branch targets from this chunk)
loc_66de300:
    {
        sync();
        return ChunkC02Offsets::EXIT_66DE300;
    }
loc_66de2ec:
    {
        sync();
        return ChunkC02Offsets::EXIT_66DE2EC;
    }
loc_66dd7ed_target:
    {
        sync();
        return ChunkC02Offsets::EXIT_66DD7ED;
    }
loc_66ddce0_target:
    {
        sync();
        return ChunkC02Offsets::EXIT_66DDCE0;
    }
loc_66dde6b_target:
    {
        sync();
        return ChunkC02Offsets::EXIT_66DDE6B;
    }
loc_66de04d_target:
    {
        sync();
        return ChunkC02Offsets::EXIT_66DE04D;
    }

    // Verbatim proof lines for tools/sigs/liftcheck.py --range and verify_oc.
    // First instruction: 0x66dcae0  mov r10,[rcx]
    // Last instruction:  0x66de27b  jae short 0x66DE2EC
#if 0
0x66dcae0  mov r10,[rcx]
0x66dcbd1  call 0x19932C0
0x66dcc6d  call 0x19932C0
0x66dcf18  call 0x19932C0
0x66dd0b8  call 0x19932C0
0x66dd258  call 0x19932C0
0x66dd3f8  call 0x19932C0
0x66dd598  call 0x19932C0
0x66dd738  call 0x19932C0
0x66dd8d8  call 0x19932C0
0x66dd974  call 0x19932C0
0x66ddb6f  call 0xBCABA00
0x66ddcd3  call 0xBCABA00
0x66dde43  call 0xBCABA00
0x66ddf98  call 0x19932C0
0x66de17c  call 0xBCABA00
0x66de2dc  call 0xBCABA00
0x66de27b  jae short 0x66DE2EC
#endif

LIFT_FN(sub_66d9af0_c02, "sub_66d9af0", 0x66d9af0, sub_66d9af0_c02_step, nullptr);
}

} // namespace native::framebuilder