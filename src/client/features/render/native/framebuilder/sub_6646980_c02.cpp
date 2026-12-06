// LIFT 0x6646980 size 0x9425 1.26.62.01 Item group visitor (_insert slot 0x378), dispatch reversed
#include "client/features/render/native/framebuilder/sub_6646980_c02.h"

#include <cstdint>
#include <cstddef>
#include <cstring>

namespace native {
namespace framebuilder {

using u8  = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using uptr = std::uintptr_t;

static inline __m128 ld16(uptr p) { return _mm_loadu_ps(reinterpret_cast<const float*>(p)); }
static inline void   st16(uptr p, __m128 v) { _mm_storeu_ps(reinterpret_cast<float*>(p), v); }
static inline __m128 ld64x(uptr p) { __m128 v = _mm_setzero_ps(); std::memcpy(&v, reinterpret_cast<const void*>(p), 8); return v; }
static inline void   st64x(uptr p, __m128 v) { std::memcpy(reinterpret_cast<void*>(p), &v, 8); }
static inline __m128 ld32x(uptr p) { __m128 v = _mm_setzero_ps(); std::memcpy(&v, reinterpret_cast<const void*>(p), 4); return v; }
static inline void   st32x(uptr p, __m128 v) { std::memcpy(reinterpret_cast<void*>(p), &v, 4); }
static inline u32    xmm_u32(__m128 v) { return (u32)_mm_cvtsi128_si32(_mm_castps_si128(v)); }
static inline u64    xmm_u64(__m128 v) { return (u64)_mm_cvtsi128_si64(_mm_castps_si128(v)); }
static inline u64    ld64(uptr p) { return *reinterpret_cast<const u64*>(p); }
static inline u32    ld32(uptr p) { return *reinterpret_cast<const u32*>(p); }
static inline u16    ld16u(uptr p) { return *reinterpret_cast<const u16*>(p); }
static inline u8     ld8(uptr p)  { return *reinterpret_cast<const u8*>(p);  }
static inline void   st8(uptr p, u8 v) { *reinterpret_cast<u8*>(p) = v; }
static inline void   st32(uptr p, u32 v) { *reinterpret_cast<u32*>(p) = v; }
static inline void   st64(uptr p, u64 v) { *reinterpret_cast<u64*>(p) = v; }

// 16-byte frame-image store: [rbp+off] .. [rbp+off+15)
static inline void wr16(ChunkState_6646980_c02& s, u64 off, __m128 v) {
    std::memcpy(&s.stk[off + ChunkState_6646980_c02::kFrameBias], &v, 16);
}

// TLS guard: mov eax,[guard]; mov ecx,[kTlsIndex]; mov rdx,gs:[0x58];
// mov rcx,[rdx+rcx*8]; cmp eax,[rcx+4]; jg <cold>. Returns true iff jg taken.
static inline bool tls_guard_jg(uptr guard_rva) {
    u32 guard = gameData<u32>(static_cast<u32>(guard_rva));
    u32 index = gameData<u32>(kData128767C8);
    u64 tls = __readgsqword(0x58);
    u64 slot = *reinterpret_cast<const u64*>(tls + (u64)index * 8u);
    return static_cast<std::int32_t>(guard) > *reinterpret_cast<const std::int32_t*>(slot + 4);
}

#if 0
// Verbatim call quotes for chunk 0x66498e8..0x664b09e (0x17b6 bytes), in address order.
// Lift-set callees are called via native::sub_*; boundary callees via native::boundary::sub_*;
// `call qword ptr [0xF99FFA0]` is the compiler indirect-call guard: the target is the RAX
// pointer at the call site (hard rule, NOT sub_eea6040).
// 0xe93bf00 (called at 0x6649de3) is in neither table -> forward-declared only.
0x664990f  call 0x5679DB0
0x6649a0a  call 0xBCABA00
0x6649aba  call 0x5679DB0
0x6649b7d  call 0x5679DB0
0x6649b98  call 0xBBD7F70
0x6649bbd  call 0x66B2B30
0x6649d1a  call 0xE869FF0
0x6649de3  call 0xE93BF00
0x6649e3c  call 0xE935700
0x6649e53  call 0x66B2B30
0x6649f2b  call qword ptr [0xF99FFA0]
0x6649f53  call qword ptr [0xF99FFA0]
0x6649f83  call 0xEEC6EC0
0x664a032  call 0xEEC6EB0
0x664a0ee  call 0xBBD46C0
0x664a175  call qword ptr [0xF99FFA0]
0x664a200  call 0x5AB9970
0x664a25b  call 0xE935700
0x664a315  call 0x5679DB0
0x664a3ea  call qword ptr [0xF99FFA0]
0x664a401  call qword ptr [0xF99FFA0]
0x664a447  call 0xBCAC390
0x664a472  call qword ptr [0xF99FFA0]
0x664a48b  call qword ptr [0xF99FFA0]
0x664a53c  call 0x5679DB0
0x664a561  call 0xBBD7F70
0x664a5a1  call 0xEEC6ED0
0x664a67e  call qword ptr [0xF99FFA0]
0x664a695  call qword ptr [0xF99FFA0]
0x664a6cb  call 0x66A0F60
0x664a7f4  call 0xE869FF0
0x664aa4e  call 0xE869FF0
0x664ae55  call 0x56D56A0
0x664aedf  call 0x5679DB0
0x664af8a  call 0xBCABA00
0x664b049  call qword ptr [0xF99FFA0]
0x664b05f  call qword ptr [0xF99FFA0]
0x664b099  call 0x66A0F60
#endif

// CHUNK 0x66498e8..0x664b09e
// First instruction of the range:
//   0x66498e8  sub r8d,eax
// Last instruction of the range:
//   0x664b099  call 0x66A0F60
// Out-of-chunk transfers in this range (the step returns at each; the assembled function
// continues at the named block):
//   jg 0x664F493 (0x6649a2f), jg 0x664F505 (0x6649adf), je 0x664C2A1 (0x6649ba5),
//   je 0x664F714 (0x6649c6f), ja 0x664C025 (0x6649d91), jmp r8 (0x6649dac, table 0xF2BF38C),
//   jmp 0x664BF56 (0x6649dbd, 0x6649daf), jmp 0x664ABF5 (0x6649dc4), jae 0x664EF5A (0x6649e2c),
//   plus the tail transfers quoted in the second half of the chunk.
// Entry blocks reached from outside the chunk: 0x6649dc2 (je 0x6647b7e),
//   0x6649dc9 (jb 0x6648a3a), 0x6649dfc (jne 0x6646d2e / jmp 0x6646d5a), 0x6649e41 (jne 0x6646cce).

static inline uintptr_t sub_6646980_c02_step(ChunkState_6646980_c02& s, XmmState_6646980_c02& x) {
    // Register mirrors (loaded from state at chunk entry).
    u64 rax = s.rax, rbx = s.rbx, rcx = s.rcx, rdx = s.rdx, rsi = s.rsi, rdi = s.rdi;
    u64 rbp = s.rbp, r8 = s.r8, r9 = s.r9, r10 = s.r10, r11 = s.r11;
    u64 r12 = s.r12, r13 = s.r13, r14 = s.r14, r15 = s.r15;
    u32 eax = 0, ebx = 0, edx = 0, ecx32 = 0, r8d = 0, r9d = 0, r10d = 0, r11d = 0;
    u16 si16 = 0, rdi16 = 0;
    u8 al = 0, cl8 = 0, r12b = 0, bl = 0, r15b = 0, r13b = 0, r8b = 0, r9b = 0, dl8 = 0;

    // Entry dispatch for the blocks reached from earlier chunks.
    if (s.entry == ChunkState_6646980_c02::kEntryOverlay0) goto L_6649DC2;
    if (s.entry == ChunkState_6646980_c02::kEntryOverlay1) goto L_6649DC9;
    if (s.entry == ChunkState_6646980_c02::kEntryOverlay2) goto L_6649DFC;
    if (s.entry == ChunkState_6646980_c02::kEntryOverlay3) goto L_6649E41;
    if (s.entry == ChunkState_6646980_c02::kEntryAE22) goto L_664AE22;
    if (s.entry == ChunkState_6646980_c02::kEntryAE68) goto L_664AE68;

    // 0x66498e8..0x6649914: element index -> uniform block
    r8d = (u32)r8 - (u32)rax;
    r8d >>= 4;
    s.wr<u16>(0x7C0, (u16)r8d);
    s.wr<u8>(0x7C2, 1);
    rdx = s.raw(0x7C0);
    r8 = s.raw(0x5A0);
    rcx = r15;
    sub_5679db0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));

    // 0x6649915..0x6649963: material flags from the texture object at [rdi+0x78]
    r12 = rdi + 0x78;
    rax = ld64(r12);
    rcx = ld64(rax + 0x40);
    eax = (ld8(rcx + 0x1AD) == 0) ? 1u : 0u;
    edx = (u32)(u8)(eax + 4);
    if (ld8(rcx + 0x1AE) != 0) edx = eax;
    eax = (u32)(u8)(edx + 0x10);
    if (ld8(rcx + 0x1AF) != 0) eax = edx;
    ecx32 = ld8(rcx + 0x1AC);
    if ((ecx32 & 0xFB) == 0) {
        eax |= 0x40;
        ecx32 = 0x500;
    } else {
        ecx32 = 0;
    }

    // 0x6649963..0x66499a7: find the UBO entry by type hash 0x129F8318
    rdx = s.rd<u64>(0x58);
    r10d = s.rd<u16>(0x62);
    r8 = (u64)(r10d << 4);
    r8 = r8 + r8 * 2;
    r9 = rdx;
    if (r10d != 0) {
        r10 = gameData<u64>(kData129F8318);
        r11 = r8;
        r9 = rdx;
        for (;;) {
            rsi = ld64(r9);
            if (ld64(rsi + 0x28) == r10) break;
            r9 += 0x30;
            r11 -= 0x30;
            if (r11 == 0) goto L_6649A10;
        }
    }

L_66499A1:
    // 0x66499a1..0x6649a0f
    r8 += rdx;
    if (r9 < r8) {
        r8 = rdi + 8;
        r9d = (u32)r9 - (u32)rdx;
        r9d >>= 4;
        edx = (u32)(r9d * 0xFFFFAAABu);
        s.wr<u16>(0x5A0, (u16)edx);
        s.wr<u8>(0x5A2, 1);
        eax = (u32)(u8)eax;
        ecx32 = (u32)(u16)ecx32;
        ecx32 |= eax;
        s.wr<u16>(0x220, (u16)ecx32);
        s.wr<u32>(0x224, 0);
        s.wr<u8>(0x228, 0);
        s.wr<u8>(0x22C, 1);
        s.wr<u32>((u64)-0x60, 0); // [rsp+0x20]
        rcx = s.raw(0x10);
        rdx = s.raw(0x5A0);
        r9 = s.raw(0x220);
        sub_bcaba00(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                    reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9), 0);
    }

L_6649A10:
    // 0x6649a10..0x6649a35: TLS guard
    if (tls_guard_jg(kData129F9350)) return 0; // 0x6649a2f  jg 0x664F493 (out of chunk)

    // 0x6649a35..0x6649a8e: copy [rbx+0x3E0] into the record and find UBO entry 0x129F9348
    x.xmm0 = ld16(rbx + 0x3E0);
    st16(s.raw(0x220), x.xmm0);
    s.wr<u64>(0x5A0, 1);
    s.wr<u64>(0x5A8, r14);
    rax = s.rd<u64>(0x48);
    r8d = s.rd<u16>(0x52);
    edx = r8d << 4;
    rcx = rax;
    if (r8d != 0) {
        r8 = gameData<u64>(kData129F9348);
        r9 = edx;
        rcx = rax;
        for (;;) {
            r10 = ld64(rcx);
            if (ld64(r10 + 0x28) == r8) break;
            rcx += 0x10;
            r9 -= 0x10;
            if (r9 == 0) goto L_6649AC0;
        }
    }

    // 0x6649a8e..0x6649abf
    rdx = (u64)edx + rax;
    if (rcx < rdx) {
        ecx32 = (u32)rcx - (u32)rax;
        ecx32 >>= 4;
        s.wr<u16>(0x7C0, (u16)ecx32);
        s.wr<u8>(0x7C2, 1);
        rdx = s.raw(0x7C0);
        r8 = s.raw(0x5A0);
        rcx = r15;
        sub_5679db0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    }

L_6649AC0:
    // 0x6649ac0..0x6649ae5: TLS guard
    if (tls_guard_jg(kData129F9360)) return 0; // 0x6649adf  jg 0x664F505 (out of chunk)

    // 0x6649ae5..0x6649b18
    if (ld8(rdi + 0x88) == 0) {
        x.xmm0 = _mm_setzero_ps();
    } else {
        x.xmm0 = ld32x(reinterpret_cast<uptr>(&gameData<u32>(kDataEEC8060)));
    }
    x.xmm0 = _mm_shuffle_ps(x.xmm0, x.xmm0, _MM_SHUFFLE(0, 0, 0, 0));
    st16(s.raw(0x220), x.xmm0);
    s.wr<u64>(0x5A0, 1);
    s.wr<u64>(0x5A8, r14);
    rax = s.rd<u64>(0x48);
    r8d = s.rd<u16>(0x52);
    edx = r8d << 4;
    rcx = rax;
    if (r8d != 0) {
        r8 = gameData<u64>(kData129F9358);
        r9 = edx;
        rcx = rax;
        for (;;) {
            r10 = ld64(rcx);
            if (ld64(r10 + 0x28) == r8) break;
            rcx += 0x10;
            r9 -= 0x10;
            if (r9 == 0) goto L_6649B83;
        }
    }

    // 0x6649b51..0x6649b82
    rdx = (u64)edx + rax;
    if (rcx < rdx) {
        ecx32 = (u32)rcx - (u32)rax;
        ecx32 >>= 4;
        s.wr<u16>(0x7C0, (u16)ecx32);
        s.wr<u8>(0x7C2, 1);
        rdx = s.raw(0x7C0);
        r8 = s.raw(0x5A0);
        rcx = r15;
        sub_5679db0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    }

L_6649B83:
    // 0x6649b83..0x6649b9d
    r9 = ld64(rdi);
    rcx = s.raw(0x7C0);
    r8 = s.raw(0x10);
    rdx = s.rd<u64>(0x8A0);
    sub_bbd7f70(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0x6649b9e..0x6649bc2
    if (s.rd<u8>(0x818) == 0) return 0; // 0x6649ba5  je 0x664C2A1 (out of chunk)
    rax = ld64(rdi);
    r8d = ld8(rax + 0x39);
    rcx = s.raw(0x740);
    rdx = r12;
    sub_66b2b30(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), (u8)r8d);

    // 0x6649bc3..0x6649bfa
    s.wr<u8>(0x744, 0xF);
    if (ld8(rdi + 0xE0) != 0) {
        s.wr<u8>(0x754, 1);
        x.xmm0 = ld16(rdi + 0xD0);
        st16(s.raw(0x758), x.xmm0);
        al = 1;
    } else {
        al = s.rd<u8>(0x754);
        x.xmm0 = ld16(s.raw(0x758));
    }

    // 0x6649bfa..0x6649c74
    s.wr<u32>(0x768, 0xFFFFFFE0u);
    s.wr<u64>(0x76C, 0);
    x.xmm2 = ld32x(rdi + 0x58);
    x.xmm1 = ld64x(rdi + 0x5C);
    x.xmm3 = ld64x(rdi + 0x18);
    x.xmm4 = ld32x(rdi + 0x1C);
    st32x(s.raw(0x5A0), x.xmm3);
    st32x(s.raw(0x5A4), x.xmm4);
    x.xmm4 = ld16(rdi + 0x20);
    st16(s.raw(0x5A8), x.xmm4);
    x.xmm5 = ld16(rdi + 0x30);
    st16(s.raw(0x5B8), x.xmm5);
    x.xmm6 = ld16(rdi + 0x40);
    st16(s.raw(0x5C8), x.xmm6);
    x.xmm7 = ld64x(rdi + 0x50);
    st64x(s.raw(0x5D8), x.xmm7);
    s.wr<u8>(0x5E0, 0);
    if (s.rd<u8>(0x818) == 0) return 0; // 0x6649c6f  je 0x664F714 (out of chunk)

    // 0x6649c75..0x6649d1f
    rcx = s.raw(0x768);
    si16 = ld16u(rdi + 0xE4);
    rsi = (rsi & ~0xFFFFull) | si16;
    edx = s.rd<u32>(0x750);
    s.wr<u32>(0x234, edx);
    x.xmm8 = ld16(s.raw(0x740));
    st16(s.raw(0x224), x.xmm8);
    s.wr<u8>(0x238, al);
    st16(s.raw(0x23C), x.xmm0);
    x.xmm0 = ld16(rcx);
    x.xmm8 = ld16(rcx + 0x10);
    x.xmm9 = ld16(rcx + 0x1F);
    st16(s.raw(0x24C), x.xmm0);
    st16(s.raw(0x25C), x.xmm8);
    st16(s.raw(0x26B), x.xmm9);
    st32x(s.raw(0x27C), x.xmm2);
    x.xmm1 = _mm_movelh_ps(x.xmm1, x.xmm3);
    st16(s.raw(0x280), x.xmm1);
    st16(s.raw(0x290), x.xmm4);
    st16(s.raw(0x2A0), x.xmm5);
    st16(s.raw(0x2B0), x.xmm6);
    st64x(s.raw(0x2C0), x.xmm7);
    s.wr<u8>(0x2C8, 0);
    rax = s.rd<u64>(0x10);
    s.wr<u64>(0x2D0, rax);
    rcx = s.raw(0x2D8);
    rdx = r15;
    sub_e869ff0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0x6649d20..0x6649d91
    rax = s.rd<u64>(0x90);
    s.wr<u64>(0x350, rax);
    s.wr<u64>(0x90, 0);
    s.wr<u16>(0x358, si16);
    x.xmm0 = ld16(s.raw(0x7C0));
    x.xmm1 = ld16(s.raw(0x7D0));
    s.wr<u64>(0x7C8, 0);
    st16(s.raw(0x360), x.xmm0);
    x.xmm0 = _mm_setzero_ps();
    st16(s.raw(0x7D0), x.xmm0);
    st16(s.raw(0x370), x.xmm1);
    rax = s.rd<u64>(0x7E0);
    s.wr<u64>(0x380, rax);
    s.wr<u8>(0x398, 0xFF);
    eax = s.rd<u8>(0x7F8);
    if (eax > 3) return 0; // 0x6649d91  ja 0x664C025 (out of chunk)

    // 0x6649d97..0x6649dc8: switch over the byte at [rbp+0x7F8], table 0xF2BF38C
    // index 0 -> 0x664BF56, 1 -> 0x6649DAF, 2 -> 0x664BF49, 3 -> 0x664BF7D.
    switch (eax) {
    case 0:
        return 0x664BF56; // 0x664BF56 (out of chunk)
    case 1:
        // 0x6649daf..0x6649dbd
        rcx = s.rd<u64>(0x7E8);
        s.wr<u64>(0x388, rcx);
        return 0x664BF56; // 0x664BF56 (out of chunk)
    case 2:
        return 0x664BF49; // 0x664BF49 (out of chunk)
    default:
        return 0x664BF7D; // 0x664BF7D (out of chunk)
    }

L_6649DC2:
    // 0x6649dc2..0x6649dc9, entry from 0x6647b7e
    rcx = 0;
    goto L_664ABF5; // 0x6649dc4  jmp 0x664ABF5 (inside this chunk)

L_6649DC9:
    // 0x6649dc9..0x6649e41, entry from 0x6648a3a
    r15 += 8;
    r12 += r15;
    r8 = reinterpret_cast<uptr>(&gameData<u8>(kDataF51E3D7));
    r9 = 0x17;
    rcx = r15;
    rdx = r12;
    rax = sub_e93bf00(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                      reinterpret_cast<void*>(r8), r9);
    cl8 = (rax != r12) ? 1 : 0;
    rax -= r15;
    r12b = (rax != 0xFFFFFFFFFFFFFFFFull) ? 1 : 0;
    r12b &= cl8;
    r12 = (r12 & ~0xFFull) | r12b;

L_6649DFC:
    // 0x6649dfc..0x6649e41
    rax = s.rd<u64>(0x238);
    if (rax >= 0x10) {
        rcx = s.rd<u64>(0x220);
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = ld64(rcx - 8);
            rcx -= 8;
            rcx -= r8;
            if (rcx >= 0x20) return 0; // 0x6649e2c  jae 0x664EF5A (out of chunk)
            rax += 0x28;
            rdx = rax;
            rcx = r8;
        }
        sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    }

L_6649E41:
    // 0x6649e41..0x6649e8f
    rax = ld64(rdi);
    r8d = ld8(rax + 0x39);
    rcx = s.raw(0x740);
    rdx = r14;
    sub_66b2b30(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), (u8)r8d);
    rax = 0xC58E8376A835167Eull;
    if (rsi != rax) {
        rax = 0xD8B3C5186B8CA065ull;
        if (rsi != rax) {
            rax = 0x03372F51E15C9A9Aull;
            if (rsi != rax) s.wr<u32>(0x870, 0);
        }
    }

L_6649E8F:
    // 0x6649e8f..0x6649ea9
    eax = s.rd<u32>(0x740);
    s.wr<u32>(0x1E8, eax);
    s.wr<u8>(0x580, 0);
    rax = ld64(rdi + 0x108);
    r15 = ld64(rax + 0x40);

    // 0x6649ead..0x6649ed8
    r14 = ld64(r15 + 0xE0);
    if (ld64(r15 + 0xE8) >= 0x10) r15 = ld64(r15 + 0xD0);
    else r15 += 0xD0;
    st16(s.raw(0x140), _mm_setzero_ps());
    if (static_cast<std::int64_t>(r14) < 0) return 0; // 0x6649edb  js 0x664F047 (out of chunk)

    // 0x6649ee1..0x6649f6b: string capacity / allocation
    s.wr<u32>((u64)-0x20, (u32)r12); // [rbp-0x20]
    if (r14 < 0x10) {
        r12 = s.raw(0x140);
        rbx = 0xF;
        goto L_6649F6C;
    }
    rdx = r14 | 0xF;
    rbx = 0x16;
    if (rdx >= 0x17) rbx = rdx;
    rcx = gameData<u64>(kData1233E1A8);
    rax = ld64(rcx);
    rax = ld64(rax + 8);
    if (rdx < 0xFFF) goto L_6649F4C;
    r12 = rbx + 0x28;
    rdx = r12;
    rax = reinterpret_cast<u64(*)(void*, u64)>(rax)(reinterpret_cast<void*>(rcx), rdx);
    if (rax == 0) return 0; // 0x6649f34  je 0x664EDA9 (out of chunk)
    r12 = rax + 0x27;
    r12 &= ~0x1Full;
    st64(r12 - 8, rax);
    goto L_6649F65;

L_6649F4C:
    // 0x6649f4c..0x6649f65
    r13 = rbx + 1;
    rdx = r13;
    rax = reinterpret_cast<u64(*)(void*, u64)>(rax)(reinterpret_cast<void*>(rcx), rdx);
    r12 = rax;
    if (rax == 0) return 0; // 0x6649f5f  je 0x664EDBC (out of chunk)

L_6649F65:
    s.wr<u64>(0x140, r12);

L_6649F6C:
    // 0x6649f6c..0x6649fa2
    s.wr<u64>(0x150, r14);
    s.wr<u64>(0x158, rbx);
    rcx = r12;
    rdx = r15;
    r8 = r14;
    rax = sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    st8(r12 + r14, 0);
    eax = (u32)((rax & ~0xFFull) | 1ull); // mov al,1
    s.wr<u32>(0x598, eax);
    rax = 0x1E171F0477EAD280ull;
    if (static_cast<std::int64_t>(rsi) > static_cast<std::int64_t>(rax)) {
        // 0x6649fa4..0x6649fc2
        rax = 0x1E171F0477EAD281ull;
        if (rsi == rax) goto L_6649FF6;
        rax = 0x2404F172C5EAB109ull;
        if (rsi == rax) goto L_6649FF6;
        rax = 0x66A1990A3561111Bull;
        goto L_6649FE7;
    }
    // 0x6649fce..0x6649fe7
    rax = 0xDB99DF931C70EBABull;
    if (rsi == rax) goto L_6649FF6;
    rax = 0xEB01AFA8A054432Full;

L_6649FE7:
    // 0x6649fe7..0x6649ff6
    if (rsi == rax) goto L_6649FF6;
    s.wr<u32>(0x598, 0);

L_6649FF6:
    // 0x6649ff6..0x664a040
    rax = s.rd<u64>(0x150);
    r14 = s.rd<u64>(0x158);
    if (r14 >= 0x10) rcx = s.rd<u64>(0x140);
    else rcx = s.raw(0x140);
    r8 = 0x23;
    if (rax < 0x23) r8 = rax;
    rdx = imageBase() + kDataF51FE2B;
    bl = (rax == 0x23) ? 1 : 0;
    eax = (u32)sub_eec6eb0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);
    r15b = (eax == 0) ? 1 : 0;
    r15b &= bl;
    eax = ld8(rdi + 0xDC);
    r9b = 0;
    r8 = 0x8E31F9DB7CE887B7ull;
    r10 = 0x72BE7BFDEE2D2411ull;
    if (rsi == r8) goto L_664A09F;
    if (ld8(rdi + 0xDD) != 0) goto L_664A09F;

    // 0x664a06c..0x664a09d
    cl8 = (rsi == r10) ? 1 : 0;
    edx = s.rd<u32>(0x598);
    dl8 = (u8)edx;
    dl8 |= (u8)eax;
    dl8 |= cl8;
    dl8 |= r15b;
    if (dl8 != 0) {
        r9b = 0;
        goto L_664A09F;
    }
    rax = s.rd<u64>(0x8A0);
    eax = ld32(rax + 0x70);
    eax ^= 1;
    eax |= s.rd<u32>(0x1E8);
    r9b = (eax == 0) ? 1 : 0;
    eax = 0;

L_664A09F:
    // 0x664a09f..0x664a0f3
    cl8 = (rsi != r8) ? 1 : 0;
    rdx = s.rd<u64>(0x8A0);
    r8b = (ld32(rdx + 0x70) == 1) ? 1 : 0;
    al = (u8)eax;
    al |= r9b;
    al ^= 1;
    al &= r8b;
    r13b = (rsi != r10) ? 1 : 0;
    r13b &= al;
    r13b &= cl8;
    eax = (u32)r13b * 2;
    eax = (u32)(u8)eax;
    ebx = r9d;
    bl = (u8)r9d;
    if (r9b == 0) r9d = eax;
    rcx = s.raw(0x5A0);
    r8 = rdi;
    sub_bbd46c0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(static_cast<uptr>(r9d)));

    // 0x664a0f4..0x664a11b
    if (s.rd<u8>(0x628) != 1) return 0; // 0x664a0fb  jne 0x664EB99 (out of chunk)
    st16(s.raw(0x1A0), _mm_setzero_ps());
    r14 = 0;
    if (ld8(rdi + 0xDC) != 1) goto L_664A268;

    // 0x664a11b..0x664a13c
    s.wr<u32>(0x7B8, 0);
    s.wr<u32>(0x7BC, 0);
    if (ld8(rdi + 0x1A0) != 3) goto L_664A27C;

    // 0x664a13c..0x664a1f2
    r12 = (r12 & ~0xFFull) | r15b;
    eax = ld32(rdi + 0x188);
    s.wr<u32>(0x7BC, eax);
    eax = ld32(rdi + 0x18C);
    s.wr<u32>(0x7B8, eax);
    rax = s.rd<u64>(0x8A0);
    r14 = ld64(rax + 0x48);
    rcx = gameData<u64>(kData1233E1A8);
    rax = ld64(rcx);
    rax = ld64(rax + 8);
    edx = 0x30;
    rax = reinterpret_cast<u64(*)(void*, u64)>(rax)(reinterpret_cast<void*>(rcx), 0x30);
    r15 = rax;
    if (rax == 0) return 0; // 0x664a182  je 0x664EDCC (out of chunk)
    x.xmm0 = ld16(imageBase() + kDataF5C6AE8);
    st16(r15 + 0x10, x.xmm0);
    x.xmm0 = ld16(imageBase() + kDataF5C6AD8);
    st16(r15, x.xmm0);
    st8(r15 + 0x20, 0);
    eax = s.rd<u32>(0x7BC);
    s.wr<u32>(0x220, eax);
    eax = s.rd<u32>(0x7B8);
    s.wr<u32>(0x224, eax);
    x.xmm0 = ld16(imageBase() + kDataF275E70);
    st16(s.raw(0x228), x.xmm0);
    s.wr<u64>(0x238, r15);
    s.wr<u64>(0x240, 0);
    s.wr<u64>(0x248, 0x20);
    s.wr<u64>(0x250, 0x2F);
    rdx = s.raw(0x10);
    r8 = s.raw(0x220);
    rcx = r14;
    sub_5ab9970(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));

    // 0x664a206..0x664a260
    x.xmm0 = ld16(s.raw(0x10));
    x.xmm1 = _mm_setzero_ps();
    st16(s.raw(0x10), x.xmm1);
    st16(s.raw(0x1A0), x.xmm0);
    rax = s.rd<u64>(0x250);
    r15 = (u64)(u32)r12;
    if (rax >= 0x10) {
        rcx = s.rd<u64>(0x238);
        rdx = rax + 1;
        if (rdx < 0x1000) goto L_664A25B;
        r8 = ld64(rcx - 8);
        rcx -= 8;
        rcx -= r8;
        if (rcx >= 0x20) return 0; // 0x664a24b  jae 0x664EF5A (out of chunk)
        rax += 0x28;
        rdx = rax;
        rcx = r8;
L_664A25B:
        sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    }
    r14 = 0x1C;
    goto L_664A27C;

L_664A268:
    // 0x664a268..0x664a27c
    s.wr<u32>(0x7B8, 0);
    s.wr<u32>(0x7BC, 0);

L_664A27C:
    // 0x664a27c..0x664a31b
    s.wr<u8>(0x87F, (u8)(r15 & 0xFF));
    x.xmm0 = ld32x(rdi + 0x134);
    x.xmm0 = _mm_shuffle_ps(x.xmm0, x.xmm0, _MM_SHUFFLE(0, 0, 0, 0));
    st16(s.raw(0x220), x.xmm0);
    s.wr<u64>(0x10, 1);
    rax = s.raw(0x220);
    s.wr<u64>(0x18, rax);
    rax = s.rd<u64>(0x5D8);
    r8d = s.rd<u16>(0x5E2);
    edx = r8d << 4;
    rcx = rax;
    if (r8d != 0) {
        r8 = gameData<u64>(kData129F8388);
        r9 = edx;
        rcx = rax;
        for (;;) {
            r10 = ld64(rcx);
            if (ld64(r10 + 0x28) == r8) break;
            rcx += 0x10;
            r9 -= 0x10;
            if (r9 == 0) goto L_664A31B;
        }
    }
    rdx = (u64)edx + rax;
    if (rcx < rdx) {
        ecx32 = (u32)rcx - (u32)rax;
        ecx32 >>= 4;
        s.wr<u16>(0x7C0, (u16)ecx32);
        s.wr<u8>(0x7C2, 1);
        rdx = s.raw(0x7C0);
        r8 = s.raw(0x10);
        rcx = s.raw(0x5A8);
        sub_5679db0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    }

L_664A31B:
    // 0x664a31b..0x664a375
    bl |= r13b;
    s.wr<u32>((u64)-0x1C, (u32)((ebx & ~0xFFu) | bl));
    if (bl != 1) goto L_664A375;
    if (tls_guard_jg(kData129F9370)) return 0; // 0x664a345  jg 0x664F33D (out of chunk)
    rcx = s.rd<u64>(0x898);
    rax = ld64(rcx + 0x430);
    if (rax == 0) goto L_664A381;
    if (ld8(rax) != 1) goto L_664A381;
    rax = ld64(rcx + 0x440);
    ebx = 0xC0;
    rbx = (u64)ebx + ld64(rax + 0x18);
    goto L_664A3AD;

L_664A375:
    // 0x664a375..0x664a37c
    s.wr<u8>(0x744, (u8)(s.rd<u8>(0x744) & 0xF7));
    goto L_664A549;

L_664A381:
    // 0x664a381..0x664a3ad
    if (tls_guard_jg(kData129FB168)) return 0; // 0x664a3a7  jg 0x664F5EF (out of chunk)
    rbx = imageBase() + kData129FB158;

L_664A3AD:
    // 0x664a3ad..0x664a41e
    st16(s.raw(0x220), _mm_setzero_ps());
    rax = ld64(rbx + 8);
    if (rax == 0) goto L_664A409;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8));
    r15 = s.rd<u64>(0x228);
    x.xmm0 = ld16(rbx);
    st16(s.raw(0x220), x.xmm0);
    if (r15 == 0) goto L_664A41E;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r15 + 8)) != 0) goto L_664A41E;
    rax = ld64(r15);
    rax = ld64(rax);
    rcx = r15;
    reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx));
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r15 + 0xC)) != 0) goto L_664A41E;
    rax = ld64(r15);
    rax = ld64(rax + 8);
    rcx = r15;
    reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx));
    goto L_664A41E;

L_664A409:
    // 0x664a409..0x664a41e
    rax = ld64(rbx);
    s.wr<u64>(0x220, rax);
    s.wr<u64>(0x228, 0);

L_664A41E:
    // 0x664a41e..0x664a439
    s.wr<u32>((u64)-0x58, 0); // [rsp+0x28]
    s.wr<u8>((u64)-0x60, 1);  // [rsp+0x20]
    r8 = imageBase() + kData129F9368;
    rcx = s.raw(0x5A0);
    rdx = s.raw(0x10);
    r15 = s.raw(0x220);
    r9 = r15;
    sub_bcac390(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0x664a44d..0x664a491
    rbx = s.rd<u64>(0x898);
    r12 = s.rd<u64>(0x228);
    if (r12 != 0 && _InterlockedDecrement(reinterpret_cast<volatile long*>(r12 + 8)) == 0) {
        rax = ld64(r12);
        rax = ld64(rax);
        rcx = r12;
        reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx));
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r12 + 0xC)) == 0) {
            rax = ld64(r12);
            rax = ld64(rax + 8);
            rcx = r12;
            reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx));
        }
    }

    // 0x664a491..0x664a4b6
    if (tls_guard_jg(kData129F9380)) return 0; // 0x664a4b0  jg 0x664F3AF (out of chunk)
    x.xmm0 = ld16(rbx + 0x3E0);
    st16(s.raw(0x220), x.xmm0);
    s.wr<u64>(0x10, 1);
    s.wr<u64>(0x18, r15);
    rax = s.rd<u64>(0x5D8);
    r8d = s.rd<u16>(0x5E2);
    edx = r8d << 4;
    rcx = rax;
    if (r8d != 0) {
        r8 = gameData<u64>(kData129F9378);
        r9 = edx;
        rcx = rax;
        for (;;) {
            r10 = ld64(rcx);
            if (ld64(r10 + 0x28) == r8) break;
            rcx += 0x10;
            r9 -= 0x10;
            if (r9 == 0) goto L_664A542;
        }
    }
    rdx = (u64)edx + rax;
    if (rcx < rdx) {
        ecx32 = (u32)rcx - (u32)rax;
        ecx32 >>= 4;
        s.wr<u16>(0x7C0, (u16)ecx32);
        s.wr<u8>(0x7C2, 1);
        rdx = s.raw(0x7C0);
        r8 = s.raw(0x10);
        rcx = s.raw(0x5A8);
        sub_5679db0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    }

L_664A542:
    // 0x664a542..0x664a566
    s.wr<u8>(0x744, 0xF);

L_664A549:
    r9 = ld64(rdi);
    rcx = s.raw(0x7C0);
    r8 = s.raw(0x5A0);
    rdx = s.rd<u64>(0x8A0);
    sub_bbd7f70(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0x664a567..0x664a5a6
    if (s.rd<u8>(0x818) != 1) return 0; // 0x664a56e  jne 0x664EB5B (out of chunk)
    if (ld8(rdi + 0x164) == 1) {
        st8(s.raw(0x754), 1);
        x.xmm0 = ld16(rdi + 0x154);
        st16(s.raw(0x758), x.xmm0);
    }
    rcx = s.raw(0x220);
    edx = 0;
    r8d = 0x358;
    boundary::sub_eec6ed0(reinterpret_cast<void*>(rcx), (u64)edx,
                          reinterpret_cast<void*>(static_cast<uptr>(r8d)));

    // 0x664a5a6..0x664a5e7
    x.xmm0 = ld16(s.raw(0x7C0));
    x.xmm1 = ld16(s.raw(0x7D0));
    s.wr<u64>(0x7C8, 0);
    st16(s.raw(0x10), x.xmm0);
    x.xmm0 = _mm_setzero_ps();
    st16(s.raw(0x7D0), x.xmm0);
    st16(s.raw(0x20), x.xmm1);
    s.wr<u64>(0x30, s.rd<u64>(0x7E0));
    s.wr<u8>(0x48, 0xFF);
    eax = s.rd<u8>(0x7F8);
    if (eax > 3) return 0x664C370; // 0x664a5eb  ja 0x664C370
    rcx = s.raw(0x38);
    switch (eax) {
    case 0:
        return 0x664C36D; // 0x664a5f1 table entry 0
    case 1:
        s.wr<u64>(0x38, s.rd<u64>(0x7E8));
        return 0x664C36D; // 0x664a606..0x664a611
    case 2:
        st16(rcx, ld16(s.raw(0x7E8)));
        return 0x664C36D; // 0x664a616..0x664a623
    default:
        st16(rcx, x.xmm0); // 0x664a628
        rcx = s.rd<u64>(0x7F0);
        if (rcx == 0) return 0x664C35C; // 0x664a635  je 0x664C35C
        _InterlockedIncrement(reinterpret_cast<volatile long*>(rcx + 8));
        rcx = s.rd<u64>(0x7F0);
        return 0x664C35E; // 0x664a63f..0x664a646
    }

    // 0x664a64b..0x664a69b (block not referenced by the switch above)
L_664A64B:
    ecx32 = 0;
    rax = ld64(rax + 0x1B0);
    s.wr<u64>(0x740, rax);
    r15 = s.rd<u64>(0x748);
    s.wr<u64>(0x748, (u64)ecx32);
    if (r15 != 0 && _InterlockedDecrement(reinterpret_cast<volatile long*>(r15 + 8)) == 0) {
        rax = ld64(r15);
        rax = ld64(rax);
        rcx = r15;
        reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx));
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r15 + 0xC)) == 0) {
            rax = ld64(r15);
            rax = ld64(rax + 8);
            rcx = r15;
            reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx));
        }
    }

    // 0x664a69b..0x664a6cb
    r8 = ld64(r13 + 0x3B8);
    rax = s.rd<u64>(0x8A0);
    rdx = ld64(rax);
    s.wr<u32>((u64)-0x60, ebx); // [rsp+0x20]
    s.wr<u32>((u64)-0x50, 0);   // [rsp+0x30]
    s.wr<u32>((u64)-0x58, 0);   // [rsp+0x28]
    rcx = s.raw(0x10);
    r9 = s.raw(0x740);
    sub_66a0f60(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0x664a6d1..0x664a6de
    rsi ^= 1;
    if (ld8(rdi + 0x20) != 1) goto L_664A8ED;

    // 0x664a6de..0x664a6fb
    st64(s.raw(0x7C0), ld64(r12));
    st32(s.raw(0x7C8), ld32(r12 + 8));
    x.xmm6 = ld16(r12 + 0xC);
    st16(s.raw(0x7CC), x.xmm6);
    x.xmm7 = ld16(r12 + 0x1C);
    st16(s.raw(0x7DC), x.xmm7);
    x.xmm8 = ld16(r12 + 0x2C);
    st16(s.raw(0x7EC), x.xmm8);
    x.xmm9 = ld32x(r12 + 0x3C);
    st32(s.raw(0x7FC), (u32)xmm_u32(x.xmm9));
    st8(s.raw(0x800), 0);
    rdi16 = ld16u(rdi + 0x22);
    s.wr<u32>(0x224, 8);
    st8(s.raw(0x228), 7);
    s.wr<u32>(0x22C, (u32)rsi);
    s.wr<u16>(0x230, 0x101);
    st8(s.raw(0x232), 4);
    s.wr<u32>(0x234, 0);
    st8(s.raw(0x238), 0);
    x.xmm10 = _mm_setzero_ps();
    st16(s.raw(0x23C), x.xmm10);
    s.wr<u32>(0x24C, 0xFFFFFFE0u);
    st64(s.raw(0x250), (u64)ld32(imageBase() + kDataF07C974));
    st8(s.raw(0x258), 8);
    s.wr<u64>(0x25C, 0);
    s.wr<u32>(0x264, 0);
    st8(s.raw(0x268), 8);
    s.wr<u64>(0x26C, 0);
    s.wr<u64>(0x272, 0);
    st8(s.raw(0x27A), 0xFF);
    s.wr<u64>(0x280, s.rd<u64>(0x5A0));
    rcx = s.raw(0x288);
    rdx = r14;
    sub_e869ff0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0x664a7fa..0x664a8db
    rax = s.raw(0x224);
    r10 = s.raw(0x280);
    s.wr<u64>(0x300, s.rd<u64>(0x620));
    s.wr<u64>(0x620, 0);
    r9 = s.raw(0x308);
    st64(s.raw(0x308), ld64(s.raw(0x7C0)));
    st32(s.raw(0x310), ld32(s.raw(0x7C8)));
    st16(s.raw(0x314), x.xmm6);
    st16(s.raw(0x324), x.xmm7);
    st16(s.raw(0x334), x.xmm8);
    st32(s.raw(0x344), (u32)xmm_u32(x.xmm9));
    st8(s.raw(0x348), 0);
    r8 = s.raw(0x350);
    s.wr<u16>(0x350, rdi16);
    rdx = s.raw(0x358);
    x.xmm0 = ld16(s.raw(0x10));
    x.xmm1 = ld16(s.raw(0x20));
    s.wr<u64>(0x18, 0);
    st16(s.raw(0x358), x.xmm0);
    st16(s.raw(0x20), x.xmm10);
    st16(s.raw(0x368), x.xmm1);
    s.wr<u64>(0x378, s.rd<u64>(0x30));
    st8(s.raw(0x390), 0xFF);
    ecx32 = s.rd<u8>(0x48);
    if (ecx32 > 3) return 0x664E344; // 0x664a8c0  ja 0x664E344
    r11 = s.raw(0x380);
    rsi = imageBase() + kDataF2BF32C;
    rdi = (u64)(std::int64_t)ld32(rsi + (u64)ecx32 * 4);
    rdi += rsi;
    if (ecx32 == 1) {
        // 0x664a8dd..0x664a8e8
        r11 = s.rd<u64>(0x38);
        s.wr<u64>(0x380, r11);
        return 0x664E33E;
    }
    return rdi; // remaining table entries leave the chunk

L_664A8ED:
    // 0x664a8ed..0x664a974
    x.xmm6 = ld32x(r12 + 0x38);
    x.xmm8 = ld32x(r12 + 0x30);
    x.xmm7 = ld32x(r12 + 0x34);
    st64(s.raw(0x7C0), ld64(r12));
    st32(s.raw(0x7C8), ld32(r12 + 8));
    x.xmm9 = ld16(r12 + 0xC);
    st16(s.raw(0x7CC), x.xmm9);
    x.xmm10 = ld16(r12 + 0x1C);
    st16(s.raw(0x7DC), x.xmm10);
    x.xmm11 = ld32x(r12 + 0x2C);
    st32(s.raw(0x7EC), (u32)xmm_u32(x.xmm11));
    st32(s.raw(0x7F0), (u32)xmm_u32(x.xmm8));
    st32(s.raw(0x7F4), (u32)xmm_u32(x.xmm7));
    st32(s.raw(0x7F8), (u32)xmm_u32(x.xmm6));
    x.xmm12 = ld32x(r12 + 0x3C);
    st32(s.raw(0x7FC), (u32)xmm_u32(x.xmm12));
    st8(s.raw(0x800), 0);

    // 0x664a97b..0x664a9f9
    rdi16 = ld16u(rdi + 0x22);
    s.wr<u32>(0x224, 8);
    st8(s.raw(0x228), 7);
    s.wr<u32>(0x22C, (u32)rsi);
    s.wr<u16>(0x230, 0x101);
    st8(s.raw(0x232), 4);
    s.wr<u32>(0x234, 0);
    st8(s.raw(0x238), 0);
    x.xmm13 = _mm_setzero_ps();
    st16(s.raw(0x23C), x.xmm13);
    s.wr<u32>(0x24C, 0xFFFFFFE0u);
    st64(s.raw(0x250), (u64)ld32(imageBase() + kDataF07C974));
    st8(s.raw(0x258), 8);
    s.wr<u64>(0x25C, 0);
    s.wr<u32>(0x264, 0);
    st8(s.raw(0x268), 8);
    s.wr<u64>(0x26C, 0);
    s.wr<u64>(0x272, 0);
    st8(s.raw(0x27A), 0xFF);
    st32(s.raw(0x27C), (u32)xmm_u32(x.xmm8));
    st32(s.raw(0x280), (u32)xmm_u32(x.xmm7));
    st32(s.raw(0x284), (u32)xmm_u32(x.xmm6));
    s.wr<u64>(0x288, s.rd<u64>(0x5A0));
    rcx = s.raw(0x290);
    rdx = r14;
    sub_e869ff0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0x664aa54..0x664ab39
    rax = s.raw(0x224);
    r10 = s.raw(0x27C);
    r11 = s.raw(0x288);
    s.wr<u64>(0x308, s.rd<u64>(0x620));
    s.wr<u64>(0x620, 0);
    r9 = s.raw(0x310);
    st64(s.raw(0x310), ld64(s.raw(0x7C0)));
    st32(s.raw(0x318), ld32(s.raw(0x7C8)));
    st16(s.raw(0x31C), x.xmm9);
    st16(s.raw(0x32C), x.xmm10);
    st32(s.raw(0x33C), (u32)xmm_u32(x.xmm11));
    st32(s.raw(0x340), (u32)xmm_u32(x.xmm8));
    st32(s.raw(0x344), (u32)xmm_u32(x.xmm7));
    st32(s.raw(0x348), (u32)xmm_u32(x.xmm6));
    st32(s.raw(0x34C), (u32)xmm_u32(x.xmm12));
    st8(s.raw(0x350), 0);
    r8 = s.raw(0x358);
    s.wr<u16>(0x358, rdi16);
    rdx = s.raw(0x360);
    x.xmm0 = ld16(s.raw(0x10));
    s.wr<u64>(0x18, 0);
    st16(s.raw(0x360), x.xmm0);
    x.xmm0 = ld16(s.raw(0x20));
    st16(s.raw(0x20), x.xmm13);
    st16(s.raw(0x370), x.xmm0);
    s.wr<u64>(0x380, s.rd<u64>(0x30));
    st8(s.raw(0x398), 0xFF);
    ecx32 = s.rd<u8>(0x48);
    if (ecx32 > 3) return 0x664E3A4; // 0x664ab3d  ja 0x664E3A4
    rsi = s.raw(0x388);
    rdi = imageBase() + kDataF2BF31C;
    rbx = (u64)(std::int64_t)ld32(rdi + (u64)ecx32 * 4);
    rbx += rdi;
    if (ecx32 == 1) {
        // 0x664ab5a..0x664ab65
        rsi = s.rd<u64>(0x38);
        s.wr<u64>(0x388, rsi);
        return 0x664E39E;
    }
    return rbx; // table entries 0/2/3 leave the chunk

    // 0x664ab6a..0x664abf4 (block not referenced by the switch above)
L_664AB6A:
    r9d = edx;
    r9d &= 0xFFFFFFFEu;
    r10 = rax + 0x10;
    ecx32 = 0;
    r8d = 0;
    do {
        st16(s.raw(0x5A0) + ((u64)ecx32 << 4), ld16(r10 - 0x10));
        rcx = s.rd<u64>(0x620) + 1;
        s.wr<u64>(0x620, rcx);
        st16(s.raw(0x5A0) + (rcx << 4), ld16(r10));
        rcx = s.rd<u64>(0x620) + 1;
        s.wr<u64>(0x620, rcx);
        r8d += 2;
        r10 += 0x20;
    } while (r9d != r8d);
    if ((edx & 1) == 0) goto L_664ABF5;
    r8 = (u64)r8d << 4;
    rcx <<= 4;
    st16(s.raw(0x5A0) + rcx, ld16(rax + r8));
    rcx = s.rd<u64>(0x620) + 1;
    s.wr<u64>(0x620, rcx);

L_664ABF5:
    // 0x664abf5..0x664aca1
    rax = s.raw(0x628);
    rdx = ld64(rsi + 0x2C0);
    r9d = ld32(rdx + 0x28);
    if (r9d != 0) {
        r8 = s.rd<u64>(0x6A8);
        rdx = ld64(rdx + 0x40);
        if (r9d == 1) {
            r10d = 0;
        } else {
            r15 = rbx;
            r11d = r9d & 0xFFFFFFFEu;
            rbx = rdx + 0x10;
            r10d = 0;
            for (;;) {
                u64 cnt = s.rd<u64>(0x6A8);
                st16(rax + (cnt << 4), ld16(rbx - 0x10));
                cnt = s.rd<u64>(0x6A8) + 1;
                s.wr<u64>(0x6A8, cnt);
                st16(rax + (cnt << 4), ld16(rbx));
                cnt = s.rd<u64>(0x6A8) + 1;
                s.wr<u64>(0x6A8, cnt);
                r10 += 2;
                rbx += 0x20;
                if (r11d == (u32)r10) break;
            }
            rbx = r15;
            if ((r9d & 1) == 0) goto L_664ACA1;
        }
        st16(rax + (s.rd<u64>(0x6A8) << 4), ld16(rdx + (r10 << 4)));
        s.wr<u64>(0x6A8, s.rd<u64>(0x6A8) + 1);
    }

L_664ACA1:
    // 0x664aca1..0x664ad64
    rdx = ld64(rsi + 0x2C8);
    rdx = ld64(rdx + 0x40);
    x.xmm0 = ld32x(rdx);
    st32(s.raw(0x6B0), (u32)xmm_u32(x.xmm0));
    s.wr<u64>(0x90, 0);
    rdx = 0x0FFFFFFFFFFFFFFFull;
    if (rcx == 0) goto L_664AD64;
    r8 = rcx & rdx;
    if (r8 == 1) {
        r8 = 0;
        goto L_664AD4F;
    }
    rcx = ((rcx - 1) & rdx) + 1;
    r9 = rcx & ~1ull;
    r14 = s.raw(0x5A0);
    r8 = 0;
    for (;;) {
        st16(s.raw(0x10) + (r8 << 4), ld16(r14));
        r8 = s.rd<u64>(0x90) + 1;
        s.wr<u64>(0x90, r8);
        st16(s.raw(0x10) + (r8 << 4), ld16(r14 + 0x10));
        r8 = s.rd<u64>(0x90) + 1;
        s.wr<u64>(0x90, r8);
        r14 += 0x20;
        r9 -= 2;
        if (r9 == 0) break;
    }
    if ((rcx & 1) == 0) goto L_664AD64;

L_664AD4F:
    st16(s.raw(0x10) + (r8 << 4), ld16(r14));
    s.wr<u64>(0x90, s.rd<u64>(0x90) + 1);

L_664AD64:
    // 0x664ad64..0x664ae0e
    s.wr<u64>(0x620, 0);
    s.wr<u64>(0x118, 0);
    r8 = s.rd<u64>(0x6A8);
    if (r8 != 0) {
        rcx = s.raw(0x98);
        r9 = r8 & rdx;
        if (r9 == 1) {
            edx = 0;
            goto L_664ADFC;
        }
        r8 = ((r8 - 1) & rdx) + 1;
        r9 = r8 & ~1ull;
        edx = 0;
        for (;;) {
            st16(rcx + ((u64)edx << 4), ld16(rax));
            edx = (u32)(s.rd<u64>(0x118) + 1);
            s.wr<u64>(0x118, edx);
            st16(rcx + ((u64)edx << 4), ld16(rax + 0x10));
            edx = (u32)(s.rd<u64>(0x118) + 1);
            s.wr<u64>(0x118, edx);
            rax += 0x20;
            r9 -= 2;
            if (r9 == 0) break;
        }
        if ((r8 & 1) == 0) goto L_664AE0E;

L_664ADFC:
        st16(rcx + ((u64)edx << 4), ld16(rax));
        s.wr<u64>(0x118, s.rd<u64>(0x118) + 1);
    }

L_664AE0E:
    // 0x664ae0e..0x664ae1d
    st32(s.raw(0x120), (u32)xmm_u32(x.xmm0));
    st8(s.raw(0x128), 1);
    return 0x664B4C1;

L_664AE22:
    // 0x664ae22..0x664ae5b
    r8 += rax;
    r9 = rax + rcx;
    if (r8 < r9) {
        r8d = (u32)r8 - (u32)rax;
        r8d >>= 4;
        s.wr<u16>(0x7C0, (u16)r8d);
        st8(s.raw(0x7C2), 1);
        rdx = s.raw(0x7C0);
        r8 = s.raw(0x5A0);
        rcx = r14;
        sub_56d56a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
        rax = s.rd<u64>(0x48);
        edx = s.rd<u16>(0x52);
        ecx32 = edx << 4;
    }

L_664AE68:
    // 0x664ae68..0x664aee5
    st16(s.raw(0x5A0), _mm_castsi128_ps(_mm_cvtsi64_si128((long long)xmm_u64(x.xmm6))));
    s.wr<u64>(0x7C0, 1);
    s.wr<u64>(0x7C8, rsi);
    r8 = rax;
    if (edx != 0) {
        rdx = gameData<u64>(kData129F9CD0);
        r9 = ecx32;
        r8 = rax;
        for (;;) {
            r10 = ld64(r8);
            if (ld64(r10 + 0x28) == rdx) break;
            r8 += 0x10;
            r9 -= 0x10;
            if (r9 == 0) goto L_664AEE5;
        }
    }
    rcx = (u64)ecx32 + rax;
    if (r8 < rcx) {
        r8d = (u32)r8 - (u32)rax;
        r8d >>= 4;
        s.wr<u16>(0x740, (u16)r8d);
        st8(s.raw(0x742), 1);
        rdx = s.raw(0x740);
        r8 = s.raw(0x7C0);
        rcx = r14;
        sub_5679db0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    }

L_664AEE5:
    // 0x664aee5..0x664af90
    eax = ld16u(imageBase() + kData128C1A5E);
    rcx = s.rd<u64>(0x58);
    r9d = s.rd<u16>(0x62);
    edx = r9d << 4;
    r8 = (u64)edx + (u64)edx * 2;
    rdx = rcx;
    if (r9d != 0) {
        r9 = gameData<u64>(kData129F9CE0);
        r10 = r8;
        rdx = rcx;
        for (;;) {
            r11 = ld64(rdx);
            if (ld64(r11 + 0x28) == r9) break;
            rdx += 0x30;
            r10 -= 0x30;
            if (r10 == 0) goto L_664AF90;
        }
    }
    r8 += rcx;
    if (rdx < r8) {
        r8 = rdi + 0xE0;
        edx = (u32)rdx - (u32)rcx;
        edx >>= 4;
        ecx32 = edx * 0xFFFFAAABu;
        s.wr<u16>(0x7C0, (u16)ecx32);
        st8(s.raw(0x7C2), 1);
        s.wr<u16>(0x5A0, (u16)eax);
        s.wr<u32>(0x5A4, 0);
        st8(s.raw(0x5A8), 0);
        st8(s.raw(0x5AC), 1);
        s.wr<u32>((u64)-0x60, 0);
        rcx = s.raw(0x10);
        rdx = s.raw(0x7C0);
        r9 = s.raw(0x5A0);
        sub_bcaba00(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                     reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9), 0);
    }

L_664AF90:
    // 0x664af90..0x664b019
    x.xmm6 = ld32x(s.raw(0x258));
    x.xmm7 = ld64x(s.raw(0x250));
    st16(s.raw(0x740), ld16(rdi));
    st16(s.raw(0x750), ld16(rdi + 0x10));
    st16(s.raw(0x760), ld16(rdi + 0x20));
    st16(s.raw(0x770), ld16(rdi + 0x30));
    st8(s.raw(0x780), 0);
    si16 = ld16u(rdi + 0x1CC);
    rax = ld64(rdi + 0xB0);
    st16(s.raw(0x880), _mm_setzero_ps());
    rcx = ld64(rax + 0x1B0);
    if (rcx != 0) ecx32 = ld16u(rcx + 0x10);
    rcx = ld64(rax + 0x1B8);
    if (rcx == 0) {
        ecx32 = 0;
    } else {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(rcx + 8));
        rcx = ld64(rax + 0x1B8);
    }

L_664B019:
    // 0x664b019..0x664b065
    rax = ld64(rax + 0x1B0);
    s.wr<u64>(0x880, rax);
    rdi = s.rd<u64>(0x888);
    s.wr<u64>(0x888, rcx);
    if (rdi != 0 && _InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 8)) == 0) {
        rax = ld64(rdi);
        rax = ld64(rax);
        rcx = rdi;
        reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx));
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 0xC)) == 0) {
            rax = ld64(rdi);
            rax = ld64(rax + 8);
            rcx = rdi;
            reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx));
        }
    }

    // 0x664b065..0x664b09e
    r8 = ld64(rbx + 0x3B8);
    rax = s.rd<u64>(0x8A0);
    rdx = ld64(rax);
    s.wr<u32>((u64)-0x60, (u32)r12);
    s.wr<u32>((u64)-0x50, 0);
    s.wr<u32>((u64)-0x58, 0);
    rcx = s.raw(0x7C0);
    r9 = s.raw(0x880);
    sub_66a0f60(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    return 0x664B09E;
}

} // namespace framebuilder
} // namespace native
