// LIFT 0x6646a89 size 0x931c 1.26.62.01 sub_6646a89 (Item visitor tag 4 body)
// CHUNK 0x6648f34..0x6649dc2
// Unit U-EX4.6646a89.c02 -- chunk 3/8 (mesh fallback), 0xE8E bytes, ~700 instructions.
// Static inline step function; live state in ChunkState_6646a89_c02
// (sub_6646a89_c02.h).  The chunk initialises an 8-block float/double matrix at
// [rbp+0x220], copies the descriptor's uniform payloads into the frame, emits
// them through sub_5679db0 (UniformBlock::setUniform), sub_bcaba00 and
// sub_bbd7f70, then builds the mesh-fallback record and calls sub_66b2b30 /
// sub_e869ff0.  All callees are class "lift".  Two shared_ptr releases go
// through the indirect-call slot 0xF99FFA0 (the pointer in RAX is called).

#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6646a89_c02.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include <emmintrin.h>

namespace native {
namespace framebuilder {

using u8  = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using uptr = std::uintptr_t;

static inline __m128i ld16_6646a89(uptr p) {
    return _mm_loadu_si128(reinterpret_cast<const __m128i*>(p));
}
static inline void st16_6646a89(uptr p, __m128i v) {
    _mm_storeu_si128(reinterpret_cast<__m128i*>(p), v);
}
static inline void z16_6646a89(uptr p) {
    _mm_storeu_si128(reinterpret_cast<__m128i*>(p), _mm_setzero_si128());
}
static inline u64 ld64_6646a89(uptr p) {
    return *reinterpret_cast<const u64*>(p);
}
static inline void st64_6646a89(uptr p, u64 v) {
    *reinterpret_cast<u64*>(p) = v;
}
static inline void st32_6646a89(uptr p, u32 v) {
    *reinterpret_cast<u32*>(p) = v;
}
static inline void st16v_6646a89(uptr p, u16 v) {
    *reinterpret_cast<u16*>(p) = v;
}
static inline void st8_6646a89(uptr p, u8 v) {
    *reinterpret_cast<u8*>(p) = v;
}

// Walk the 16-byte uniform-entry array at [rbp+0x48]:
//   r8 = offset; entry = [base+off]; compare qword [entry+0x28] with type;
//   hit -> offset, miss -> count*0x10 (= one past the end, so the following
//   "off < count*0x10" test fails).  Matches 0x6649171 / 0x6649281 / ...
static inline u64 find_off16_6646a89(uptr base, uptr bytes, u64 type) {
    u64 off = 0;
    if (bytes == 0) {
        return 0;
    }
    do {
        const uptr entry = ld64_6646a89(base + off);
        if (ld64_6646a89(entry + 0x28) == type) {
            return off;
        }
        off += 0x10;
    } while (off != bytes);
    return off;
}

// Same walk over the 0x30-byte record array at [rbp+0x58] (0x664998C).
static inline u64 find_off30_6646a89(uptr base, uptr bytes, u64 type) {
    u64 off = 0;
    if (bytes == 0) {
        return 0;
    }
    do {
        const uptr entry = ld64_6646a89(base + off);
        if (ld64_6646a89(entry + 0x28) == type) {
            return off;
        }
        off += 0x30;
    } while (off != bytes);
    return off;
}

static inline void sub_6646a89_chunk_c02_step(ChunkState_6646a89_c02* s) {
    const uptr image = imageBase();
    uptr rbp = s->rbp;
    uptr rbx = s->rbx;
    uptr rsi = s->rsi;
    uptr rdi = s->rdi;
    uptr r12 = s->r12;
    uptr r13 = s->r13;
    uptr r14 = s->r14;
    uptr r15 = s->r15;
    uptr rax = s->rax;
    uptr rcx = s->rcx;
    uptr rdx = s->rdx;
    uptr r8  = s->r8;
    uptr r9  = s->r9;
    uptr r10 = s->r10;
    uptr r11 = s->r11;
    u32 edx = 0, eax32 = 0, ecx32 = 0, r8d = 0, r9d = 0, r10d = 0;
    u16 dx = 0;
    u8 al = 0;
    u64 off = 0;
    __m128i tail = _mm_setzero_si128();

    auto save_state = [&]() {
        s->rbp = rbp;
        s->rbx = rbx;
        s->rsi = rsi;
        s->rdi = rdi;
        s->r12 = r12;
        s->r13 = r13;
        s->r14 = r14;
        s->r15 = r15;
        s->rax = rax;
        s->rcx = rcx;
        s->rdx = rdx;
        s->r8  = r8;
        s->r9  = r9;
        s->r10 = r10;
        s->r11 = r11;
    };

    // ---- 0x6648f34..0x66490ec: build the 0x200-byte matrix/uv block ----
    // Eight 0x40-byte blocks (the last one is truncated after its third 1.0f).
    st32_6646a89(rbp + 0x220, 0x3F800000u);
    z16_6646a89(rbp + 0x224);
    st32_6646a89(rbp + 0x234, 0x3F800000u);
    z16_6646a89(rbp + 0x238);
    st32_6646a89(rbp + 0x248, 0x3F800000u);
    z16_6646a89(rbp + 0x24C);
    // 0x6648f6e  movsd xmm1,[0xEFD3400] (same double reused by every block)
    const double dconst = *reinterpret_cast<const double*>(image + kConstDouble_6646a89);
    *reinterpret_cast<double*>(rbp + 0x25C) = dconst;
    z16_6646a89(rbp + 0x264);
    st32_6646a89(rbp + 0x274, 0x3F800000u);
    z16_6646a89(rbp + 0x278);
    st32_6646a89(rbp + 0x288, 0x3F800000u);
    z16_6646a89(rbp + 0x28C);
    *reinterpret_cast<double*>(rbp + 0x29C) = dconst;
    z16_6646a89(rbp + 0x2A4);
    st32_6646a89(rbp + 0x2B4, 0x3F800000u);
    z16_6646a89(rbp + 0x2B8);
    st32_6646a89(rbp + 0x2C8, 0x3F800000u);
    z16_6646a89(rbp + 0x2CC);
    *reinterpret_cast<double*>(rbp + 0x2DC) = dconst;
    z16_6646a89(rbp + 0x2E4);
    st32_6646a89(rbp + 0x2F4, 0x3F800000u);
    z16_6646a89(rbp + 0x2F8);
    st32_6646a89(rbp + 0x308, 0x3F800000u);
    z16_6646a89(rbp + 0x30C);
    *reinterpret_cast<double*>(rbp + 0x31C) = dconst;
    z16_6646a89(rbp + 0x324);
    st32_6646a89(rbp + 0x334, 0x3F800000u);
    z16_6646a89(rbp + 0x338);
    st32_6646a89(rbp + 0x348, 0x3F800000u);
    z16_6646a89(rbp + 0x34C);
    *reinterpret_cast<double*>(rbp + 0x35C) = dconst;
    z16_6646a89(rbp + 0x364);
    st32_6646a89(rbp + 0x374, 0x3F800000u);
    z16_6646a89(rbp + 0x378);
    st32_6646a89(rbp + 0x388, 0x3F800000u);
    z16_6646a89(rbp + 0x38C);
    *reinterpret_cast<double*>(rbp + 0x39C) = dconst;
    z16_6646a89(rbp + 0x3A4);
    st32_6646a89(rbp + 0x3B4, 0x3F800000u);
    z16_6646a89(rbp + 0x3B8);
    st32_6646a89(rbp + 0x3C8, 0x3F800000u);
    z16_6646a89(rbp + 0x3CC);
    *reinterpret_cast<double*>(rbp + 0x3DC) = dconst;
    z16_6646a89(rbp + 0x3E4);
    st32_6646a89(rbp + 0x3F4, 0x3F800000u);
    z16_6646a89(rbp + 0x3F8);
    st32_6646a89(rbp + 0x408, 0x3F800000u);
    z16_6646a89(rbp + 0x40C);
    st32_6646a89(rbp + 0x41C, 0x3F800000u);   // last block: dword 1.0, no double/tail-zero

    // ---- 0x66490ec..0x6649191: copy the descriptor's 4x4 block, then look up
    // the first uniform type.  The 0xFFFFFFFF / (rcx!=0 || rax==0) tests are
    // the original's two early jumps to sub_664ed47 (no null guard added).
    rax = ld64_6646a89(rdi + 0xC0);
    al = (rcx != 0) ? 1 : 0;
    const u8 al2 = (rax == 0) ? 1 : 0;       // 0x664911b sete al
    if (rax == 0xFFFFFFFFFFFFFFFFull) {
        goto loc_664ed47;
    }
    rcx = ld64_6646a89(rdi + 0xC8);
    st64_6646a89(rbp + 0x850, rax);
    st64_6646a89(rbp + 0x858, rcx);
    al = (rcx != 0) ? 1 : 0;                 // 0x6649112 setne cl
    if ((al | al2) != 0) {
        goto loc_664ed47;
    }
    sub_6698060(reinterpret_cast<void*>(rbp + 0x850), reinterpret_cast<void*>(rbp + 0x220));
    st64_6646a89(rbp + 0x5A0, 8);
    st64_6646a89(rbp + 0x5A8, r15 = rbp + 0x220);
    rax = ld64_6646a89(rbp + 0x48);
    edx = *reinterpret_cast<const u16*>(rbp + 0x52);
    dx = static_cast<u16>(edx);
    rcx = static_cast<uptr>(edx) << 4;
    r8 = rax;
    if (edx == 0) {
        goto loc_664ae25;
    }
    r9 = ld64_6646a89(image + kTypeA_6646a89);
    r8 = 0;
    for (;;) {
        r10 = ld64_6646a89(rax + r8);
        if (ld64_6646a89(r10 + 0x28) == r9) {
            goto loc_664ae22;
        }
        r8 += 0x10;
        if (rcx != r8) {
            continue;
        }
        break;
    }
    dx = 1;
    goto loc_664ae68;

    // ---- 0x6649191..0x664921d: second shared_ptr hand-off + release ----
loc_6649191:
    rax = ld64_6646a89(rax);
    st64_6646a89(rbp + 0x220, rax);
    st64_6646a89(rbp + 0x228, 0);
    rbx = r14;
    rax = ld64_6646a89(rbp + 0x220);
    rax = ld64_6646a89(rax + 0x18);
    rax = ld64_6646a89(rax);
    st64_6646a89(rbp + 0x10, rax);
    r15 = rbp + 0x18;
    r8 = ld64_6646a89(rsi);
    rdx = ld64_6646a89(rax + 0x170);
    rcx = r15;
    sub_e86b370(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    r14 = rbp + 0x220;
    st64_6646a89(rbp + 0x90, rsi);
    r12 = ld64_6646a89(rbp + 0x228);
    if (r12 != 0) {
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r12 + 8)) == 0) {
            auto** vt = *reinterpret_cast<void***>(r12);
            reinterpret_cast<void (*)(void*)>(vt[0])(reinterpret_cast<void*>(r12));
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r12 + 0xC)) == 0) {
                reinterpret_cast<void (*)(void*)>(vt[1])(reinterpret_cast<void*>(r12));
            }
        }
    }

    // ---- 0x664921d..0x6649277: TLS guard, copy the second uniform value ----
loc_664921d:
    if (tls_guard_jg_6646a89(image, kTlsGuardA_6646a89)) {
        goto loc_664f421;
    }
    st16_6646a89(rbp + 0x220, ld16_6646a89(rdi + 0x64));
    st64_6646a89(rbp + 0x5A0, 1);
    st64_6646a89(rbp + 0x5A8, r14);
    rax = ld64_6646a89(rbp + 0x48);
    edx = *reinterpret_cast<const u16*>(rbp + 0x52);
    dx = static_cast<u16>(edx);
    rcx = static_cast<uptr>(edx) << 4;
    r8 = rax;
    if (edx == 0) {
        goto loc_66495fe;
    }

    // ---- 0x6649277..0x664929d: find type kTypeB_6646a89 ----
    r9 = ld64_6646a89(image + kTypeB_6646a89);
    r8 = 0;
    for (;;) {
        r10 = ld64_6646a89(rax + r8);
        if (ld64_6646a89(r10 + 0x28) == r9) {
            r8 += rax;
            goto loc_66495fe;
        }
        r8 += 0x10;
        if (rcx != r8) {
            continue;
        }
        break;
    }
    goto loc_6649641;

    // ---- 0x664929d..0x6649321: vertex-buffer shared_ptr hand-off + release ----
loc_664929d:
    rax = ld64_6646a89(rax);
    st64_6646a89(rbp + 0x220, rax);
    st64_6646a89(rbp + 0x228, 0);
    rax = ld64_6646a89(rbp + 0x220);
    rax = ld64_6646a89(rax + 0x18);
    rax = ld64_6646a89(rax);
    st64_6646a89(rbp + 0x7C0, rax);
    r14 = rbp + 0x7C8;
    r8 = ld64_6646a89(rbx);
    rdx = ld64_6646a89(rax + 0x170);
    rcx = r14;
    sub_e86b370(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    st64_6646a89(rbp + 0x840, rbx);
    r15 = ld64_6646a89(rbp + 0x228);
    if (r15 != 0) {
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r15 + 8)) == 0) {
            auto** vt = *reinterpret_cast<void***>(r15);
            reinterpret_cast<void (*)(void*)>(vt[0])(reinterpret_cast<void*>(r15));
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r15 + 0xC)) == 0) {
                reinterpret_cast<void (*)(void*)>(vt[1])(reinterpret_cast<void*>(r15));
            }
        }
    }

    // ---- 0x6649321..0x6649387: TLS guard, third uniform value (vertex layout) ----
loc_6649321:
    if (tls_guard_jg_6646a89(image, kTlsGuardB_6646a89)) {
        goto loc_664f577;
    }
    st16_6646a89(rbp + 0x220, ld16_6646a89(rdi + 0x68));
    st64_6646a89(rbp + 0x5A0, 1);
    st64_6646a89(rbp + 0x5A8, rbp + 0x220);
    rax = ld64_6646a89(rbp + 0x7F8);
    r8d = *reinterpret_cast<const u16*>(rbp + 0x802);
    edx = r8d << 4;
    rcx = rax;
    if (r8d == 0) {
        goto loc_66493a9;
    }

    // ---- 0x6649387..0x66493a9: find type kTypeC_6646a89 in [rbp+0x7F8]/[rbp+0x802] ----
    r8 = ld64_6646a89(image + kTypeC_6646a89);
    r9 = rdx;
    rcx = rax;
    for (;;) {
        r10 = ld64_6646a89(rcx);
        if (ld64_6646a89(r10 + 0x28) == r8) {
            goto loc_66493a9;
        }
        rcx += 0x10;
        r9 -= 0x10;
        if (r9 != 0) {
            continue;
        }
        break;
    }
    goto loc_66493db;

    // ---- 0x66493a9..0x66493db: setUniform(index) on the vertex-layout block ----
loc_66493a9:
    rdx = rax + rdx;
    if (rcx >= rdx) {
        goto loc_66493db;
    }
    ecx32 = static_cast<u32>(rcx - rax);
    ecx32 >>= 4;
    *reinterpret_cast<u16*>(rbp + 0x740) = static_cast<u16>(ecx32);
    st8_6646a89(rbp + 0x742, 1);
    sub_5679db0(reinterpret_cast<void*>(r14), reinterpret_cast<void*>(rbp + 0x740),
                reinterpret_cast<void*>(rbp + 0x5A0));

    // ---- 0x66493db..0x664940d: uniform block + draw-parameter call ----
loc_66493db:
    *reinterpret_cast<u8*>(rbp + 0x144) &= 0xF7;
    r9 = ld64_6646a89(rdi);
    rcx = rbp + 0x740;
    r8 = rbp + 0x7C0;
    rdx = ld64_6646a89(rbp + 0x8A0);
    sub_bbd7f70(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    if (*reinterpret_cast<const u8*>(rbp + 0x798) == 0) {
        goto loc_664d484;
    }

    // ---- 0x664940d..0x664942b: optional bounding box ----
    if (*reinterpret_cast<const u8*>(rdi + 0x94) == 1) {
        st8_6646a89(rbp + 0x154, 1);
        st16_6646a89(rbp + 0x158, ld16_6646a89(rdi + 0x84));
    }

    // ---- 0x664942b..0x6649522: build the draw/parameter record ----
loc_664942b: {
    const __m128i v1 = ld16_6646a89(rdi + 8);
    const __m128i v2 = ld16_6646a89(rdi + 0x18);
    const __m128i v3 = ld16_6646a89(rdi + 0x28);
    const __m128i v4 = ld16_6646a89(rdi + 0x38);
    st16_6646a89(rbp + 0x1A0, v1);
    st16_6646a89(rbp + 0x1B0, v2);
    st16_6646a89(rbp + 0x1C0, v3);
    st16_6646a89(rbp + 0x1D0, v4);
    st8_6646a89(rbp + 0x1E0, 0);
    rsi = (*reinterpret_cast<const u16*>(rdi + 0x80) & 0xFFFFFFFFFFFF0000ull) |
          (*reinterpret_cast<const u16*>(rdi + 0x80));   // mov si,[rdi+0x80]
    const double d48 = *reinterpret_cast<const double*>(rdi + 0x48);
    *reinterpret_cast<double*>(rbp + 0x220) = d48;
    *reinterpret_cast<float*>(rbp + 0x228) = *reinterpret_cast<const float*>(rdi + 0x50);
    st16_6646a89(rbp + 0x238, v1);
    st16_6646a89(rbp + 0x248, v2);
    st16_6646a89(rbp + 0x258, v3);
    st16_6646a89(rbp + 0x268, v4);
    st8_6646a89(rbp + 0x278, 0);
    st16_6646a89(rbp + 0x280, ld16_6646a89(rbp + 0x140));
    st32_6646a89(rbp + 0x290, *reinterpret_cast<const u32*>(rbp + 0x150));
    st8_6646a89(rbp + 0x294, *reinterpret_cast<const u8*>(rbp + 0x154));
    st16_6646a89(rbp + 0x298, ld16_6646a89(rbp + 0x158));
    st16_6646a89(rbp + 0x2A8, ld16_6646a89(rbp + 0x168));
    st16_6646a89(rbp + 0x2B8, ld16_6646a89(rbp + 0x178));
    st16_6646a89(rbp + 0x2C7, ld16_6646a89(rbp + 0x187));
    st64_6646a89(rbp + 0x2D8, ld64_6646a89(rbp + 0x7C0));
    rdi = rbp + 0x2E0;
    rcx = rdi;
    rdx = r14;
    sub_e869ff0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
}

    // ---- 0x6649522..0x66495b1: second record + 4-way switch on [rbp+0x778] ----
    {
        st64_6646a89(rbp + 0x358, ld64_6646a89(rbp + 0x840));
        st64_6646a89(rbp + 0x840, 0);
        st16v_6646a89(rbp + 0x360, static_cast<u16>(rsi));        st16_6646a89(rbp + 0x368, ld16_6646a89(rbp + 0x740));
        st64_6646a89(rbp + 0x748, 0);
        const __m128i t1a = ld16_6646a89(rbp + 0x750);
        z16_6646a89(rbp + 0x750);
        st16_6646a89(rbp + 0x378, t1a);
        st64_6646a89(rbp + 0x388, ld64_6646a89(rbp + 0x760));
        st8_6646a89(rbp + 0x3A0, 0xFF);
        eax32 = *reinterpret_cast<const u8*>(rbp + 0x778);
        if (eax32 > 3) {
            goto loc_664cdf1;
        }
        switch (eax32) {
        case 0:
            goto loc_664cdeb;                     // table tag 0
        case 1:
            goto loc_66495b1;                     // table tag 1
        case 2:
            goto loc_664c2f5;                     // table tag 2
        default:
            goto loc_664c307;                     // table tag 3
        }
    }

    // ---- 0x66495b1..0x66495fb: tag 1 -> hand the value to sub_664cdeb; the
    // 0x66495c4/0x66495d7 blocks are entries from table 0xF2BF34C ----
loc_66495b1:
    st64_6646a89(rbp + 0x390, ld64_6646a89(rbp + 0x768));
    goto loc_664cdeb;

    // ---- 0x66495c4..0x66495d7: outer table tags 2/3 (0xF2BF34C) ----
loc_66495c4:
    st16_6646a89(r14, ld16_6646a89(rbp + 0x768));
    goto loc_664b8bd;

loc_66495d7:
    st16_6646a89(r14, ld16_6646a89(rbp + 0x768));
    rcx = ld64_6646a89(rbp + 0x770);
    if (rcx == 0) {
        goto loc_664b8a6;
    }
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rcx + 8));
    rcx = ld64_6646a89(rbp + 0x770);
    goto loc_664b8a8;

    // ---- 0x66495fb..0x66495fe: hit path folded into the two lookups above ----
loc_66495fb:
    r8 += rax;

    // ---- 0x66495fe..0x6649641: setUniform for the kTypeB value ----
loc_66495fe:
    r9 = rax + rcx;
    if (r8 >= r9) {
        goto loc_6649641;
    }
    r8d = static_cast<u32>(r8 - rax);
    r8d >>= 4;
    *reinterpret_cast<u16*>(rbp + 0x7C0) = static_cast<u16>(r8d);
    st8_6646a89(rbp + 0x7C2, 1);
    sub_5679db0(reinterpret_cast<void*>(r15), reinterpret_cast<void*>(rbp + 0x7C0),
                reinterpret_cast<void*>(rbp + 0x5A0));
    rax = ld64_6646a89(rbp + 0x48);
    edx = *reinterpret_cast<const u16*>(rbp + 0x52);
    rcx = static_cast<uptr>(edx) << 4;

    // ---- 0x6649641..0x66496ce: setUniform for the kTypeD value ----
loc_6649641:
    st16_6646a89(rbp + 0x220, ld16_6646a89(rdi + 0x8C));
    st64_6646a89(rbp + 0x5A0, 1);
    st64_6646a89(rbp + 0x5A8, r14);
    r8 = rax;
    if (dx != 0) {
        off = find_off16_6646a89(rax, rcx, ld64_6646a89(image + kTypeD_6646a89));
        r8 = rax + off;
    }
    if (r8 < rax + rcx) {
        r8d = static_cast<u32>(r8 - rax);
        r8d >>= 4;
        st16v_6646a89(rbp + 0x7C0, static_cast<u16>(r8d));
        st8_6646a89(rbp + 0x7C2, 1);
        sub_5679db0(reinterpret_cast<void*>(r15), reinterpret_cast<void*>(rbp + 0x7C0),
                    reinterpret_cast<void*>(rbp + 0x5A0));
        rax = ld64_6646a89(rbp + 0x48);
        edx = *reinterpret_cast<const u16*>(rbp + 0x52);
        rcx = static_cast<uptr>(edx) << 4;
    }

    // ---- 0x66496ce..0x664975c: setUniform for the kTypeE = double value ----
loc_66496ce:
    st16_6646a89(rbp + 0x220,
                 _mm_loadl_epi64(reinterpret_cast<const __m128i*>(rdi + 0x9C)));
    st64_6646a89(rbp + 0x5A0, 1);
    st64_6646a89(rbp + 0x5A8, r14);
    r8 = rax;
    if (dx != 0) {
        off = find_off16_6646a89(rax, rcx, ld64_6646a89(image + kTypeE_6646a89));
        r8 = rax + off;
    }
    if (r8 < rax + rcx) {
        r8d = static_cast<u32>(r8 - rax);
        r8d >>= 4;
        st16v_6646a89(rbp + 0x7C0, static_cast<u16>(r8d));
        st8_6646a89(rbp + 0x7C2, 1);
        sub_5679db0(reinterpret_cast<void*>(r15), reinterpret_cast<void*>(rbp + 0x7C0),
                    reinterpret_cast<void*>(rbp + 0x5A0));
        rax = ld64_6646a89(rbp + 0x48);
        edx = *reinterpret_cast<const u16*>(rbp + 0x52);
        rcx = static_cast<uptr>(edx) << 4;
    }

    // ---- 0x664975c..0x66497e9: setUniform for the kTypeF value ----
loc_664975c:
    st16_6646a89(rbp + 0x220, ld16_6646a89(rdi + 0xA4));
    st64_6646a89(rbp + 0x5A0, 1);
    st64_6646a89(rbp + 0x5A8, r14);
    r8 = rax;
    if (dx != 0) {
        off = find_off16_6646a89(rax, rcx, ld64_6646a89(image + kTypeF_6646a89));
        r8 = rax + off;
    }
    if (r8 < rax + rcx) {
        r8d = static_cast<u32>(r8 - rax);
        r8d >>= 4;
        st16v_6646a89(rbp + 0x7C0, static_cast<u16>(r8d));
        st8_6646a89(rbp + 0x7C2, 1);
        sub_5679db0(reinterpret_cast<void*>(r15), reinterpret_cast<void*>(rbp + 0x7C0),
                    reinterpret_cast<void*>(rbp + 0x5A0));
        rax = ld64_6646a89(rbp + 0x48);
        edx = *reinterpret_cast<const u16*>(rbp + 0x52);
        rcx = static_cast<uptr>(edx) << 4;
    }

    // ---- 0x66497e9..0x664987a: setUniform for kTypeG; a loop-miss forces
    // the following search to run (mov dx,1) ----
loc_66497e9:
    st16_6646a89(rbp + 0x220, ld16_6646a89(rdi + 0xB4));
    st64_6646a89(rbp + 0x5A0, 1);
    st64_6646a89(rbp + 0x5A8, r14);
    r8 = rax;
    if (dx != 0) {
        off = find_off16_6646a89(rax, rcx, ld64_6646a89(image + kTypeG_6646a89));
        r8 = rax + off;
        if (r8 < rax + rcx) {
            r8d = static_cast<u32>(r8 - rax);
            r8d >>= 4;
            st16v_6646a89(rbp + 0x7C0, static_cast<u16>(r8d));
            st8_6646a89(rbp + 0x7C2, 1);
            sub_5679db0(reinterpret_cast<void*>(r15), reinterpret_cast<void*>(rbp + 0x7C0),
                        reinterpret_cast<void*>(rbp + 0x5A0));
            rax = ld64_6646a89(rbp + 0x48);
            edx = *reinterpret_cast<const u16*>(rbp + 0x52);
            rcx = static_cast<uptr>(edx) << 4;
        } else {
            dx = 1;
        }
    }

    // ---- 0x664987a..0x6649915: setUniform for the kTypeH record (double+float) ----
loc_664987a:
    *reinterpret_cast<double*>(rbp + 0x220) = *reinterpret_cast<const double*>(rdi + 0xC4);
    *reinterpret_cast<float*>(rbp + 0x228) = *reinterpret_cast<const float*>(rdi + 0xCC);
    st32_6646a89(rbp + 0x22C, 0);
    st64_6646a89(rbp + 0x5A0, 1);
    st64_6646a89(rbp + 0x5A8, r14);
    r8 = rax;
    if (dx != 0) {
        off = find_off16_6646a89(rax, rcx, ld64_6646a89(image + kTypeH_6646a89));
        r8 = rax + off;
    }
    if (r8 < rax + rcx) {
        r8d = static_cast<u32>(r8 - rax);
        r8d >>= 4;
        st16v_6646a89(rbp + 0x7C0, static_cast<u16>(r8d));
        st8_6646a89(rbp + 0x7C2, 1);
        sub_5679db0(reinterpret_cast<void*>(r15), reinterpret_cast<void*>(rbp + 0x7C0),
                    reinterpret_cast<void*>(rbp + 0x5A0));
    }

    // ---- 0x6649915..0x66499a1: pack the vertex-layout flags and find the
    // kTypeI 0x30-byte record ----
loc_6649915:
    r12 = rdi + 0x78;
    rax = ld64_6646a89(r12);
    rcx = ld64_6646a89(rax + 0x40);
    eax32 = (*reinterpret_cast<const u8*>(rcx + 0x1AD) == 0) ? 1u : 0u; // sete al
    edx = (eax32 + 4) & 0xFF;                                          // lea edx,[rax+4] ; movzx dl
    if (*reinterpret_cast<const u8*>(rcx + 0x1AE) != 0) {              // cmovne edx,eax
        edx = eax32;
    }
    eax32 = (edx + 0x10) & 0xFF;                                       // lea eax,[rdx+0x10] ; movzx al
    if (*reinterpret_cast<const u8*>(rcx + 0x1AF) != 0) {              // cmovne eax,edx
        eax32 = edx;
    }
    al = static_cast<u8>(*reinterpret_cast<const u8*>(rcx + 0x1AC));
    if ((al & 0xFB) != 0) {                                            // test cl,0xFB ; jne
        ecx32 = 0;
    } else {
        eax32 |= 0x40;                                                 // or al,0x40
        ecx32 = 0x500;                                                 // mov cx,0x500
    }
    rdx = ld64_6646a89(rbp + 0x58);
    r10d = *reinterpret_cast<const u16*>(rbp + 0x62);
    r8d = r10d << 4;
    r8 = (r8 << 1) + r8;                                               // lea r8,[r8+r8*2] = *3 (0x30 stride)
    r9 = rdx;
    if (r10d != 0) {
        r10 = ld64_6646a89(image + kTypeI_6646a89);
        r11 = r8;
        r9 = rdx;
        for (;;) {
            rsi = ld64_6646a89(r9);
            if (ld64_6646a89(rsi + 0x28) == r10) {
                break;
            }
            r9 += 0x30;
            r11 -= 0x30;
            if (r11 != 0) {
                continue;
            }
            r9 = rdx + r8;                                             // miss: fall to loc_6649a10
            break;
        }
    }

    // ---- 0x66499a1..0x6649a10: index of that record, then sub_bcaba00 ----
loc_66499a1:
    r8 += rdx;
    if (r9 >= r8) {
        goto loc_6649a10;
    }
    r8 = rdi + 8;
    r9d = static_cast<u32>(r9 - rdx);
    r9d >>= 4;
    edx = r9d * 0xFFFFAAABu;                                           // imul edx,r9d,0xFFFFAAAB
    st16v_6646a89(rbp + 0x5A0, static_cast<u16>(edx));
    st8_6646a89(rbp + 0x5A2, 1);
    eax32 = static_cast<u8>(eax32);
    ecx32 = static_cast<u16>(ecx32);
    ecx32 |= eax32;
    st16v_6646a89(rbp + 0x220, static_cast<u16>(ecx32));
    st32_6646a89(rbp + 0x224, 0);
    st8_6646a89(rbp + 0x228, 0);
    st8_6646a89(rbp + 0x22C, 1);
    // 0x66499f0  mov dword ptr [rsp+0x20],0 is the 5th argument slot.
    sub_bcaba00(reinterpret_cast<void*>(rbp + 0x10), reinterpret_cast<void*>(rbp + 0x5A0),
                reinterpret_cast<void*>(rdi + 8), reinterpret_cast<void*>(rbp + 0x220),
                nullptr);

    // ---- 0x6649a10..0x6649ac0: setUniform for the kTypeJ value ----
loc_6649a10:
    if (tls_guard_jg_6646a89(image, kTlsGuardC_6646a89)) {
        goto loc_664f493;
    }
    st16_6646a89(rbp + 0x220, ld16_6646a89(rbx + 0x3E0));
    st64_6646a89(rbp + 0x5A0, 1);
    st64_6646a89(rbp + 0x5A8, r14);
    rax = ld64_6646a89(rbp + 0x48);
    r8d = *reinterpret_cast<const u16*>(rbp + 0x52);
    edx = r8d << 4;
    rcx = rax;
    if (r8d == 0) {
        goto loc_6649a8e;
    }
    r8 = ld64_6646a89(image + kTypeJ_6646a89);
    r9 = rdx;
    rcx = rax;
    for (;;) {
        r10 = ld64_6646a89(rcx);
        if (ld64_6646a89(r10 + 0x28) == r8) {
            goto loc_6649a8e;
        }
        rcx += 0x10;
        r9 -= 0x10;
        if (r9 != 0) {
            continue;
        }
        break;
    }
    goto loc_6649ac0;

loc_6649a8e:
    rdx = rax + rdx;
    if (rcx >= rdx) {
        goto loc_6649ac0;
    }
    ecx32 = static_cast<u32>(rcx - rax);
    ecx32 >>= 4;
    st16v_6646a89(rbp + 0x7C0, static_cast<u16>(ecx32));
    st8_6646a89(rbp + 0x7C2, 1);
    sub_5679db0(reinterpret_cast<void*>(r15), reinterpret_cast<void*>(rbp + 0x7C0),
                reinterpret_cast<void*>(rbp + 0x5A0));

    // ---- 0x6649ac0..0x6649b83: broadcast float, setUniform for kTypeK value ----
loc_6649ac0:
    if (tls_guard_jg_6646a89(image, kTlsGuardD_6646a89)) {
        goto loc_664f505;
    }
    if (*reinterpret_cast<const u8*>(rdi + 0x88) != 0) {
        const float f = *reinterpret_cast<const float*>(image + kFloatEec8060_6646a89);
        st16_6646a89(rbp + 0x220, _mm_castps_si128(_mm_set1_ps(f)));
    } else {
        st16_6646a89(rbp + 0x220, _mm_setzero_si128());
    }
    st64_6646a89(rbp + 0x5A0, 1);
    st64_6646a89(rbp + 0x5A8, r14);
    rax = ld64_6646a89(rbp + 0x48);
    r8d = *reinterpret_cast<const u16*>(rbp + 0x52);
    edx = r8d << 4;
    rcx = rax;
    if (r8d == 0) {
        goto loc_6649b51;
    }
    r8 = ld64_6646a89(image + kTypeK_6646a89);
    r9 = rdx;
    rcx = rax;
    for (;;) {
        r10 = ld64_6646a89(rcx);
        if (ld64_6646a89(r10 + 0x28) == r8) {
            goto loc_6649b51;
        }
        rcx += 0x10;
        r9 -= 0x10;
        if (r9 != 0) {
            continue;
        }
        break;
    }
    goto loc_6649b83;

loc_6649b51:
    rdx = rax + rdx;
    if (rcx >= rdx) {
        goto loc_6649b83;
    }
    ecx32 = static_cast<u32>(rcx - rax);
    ecx32 >>= 4;
    st16v_6646a89(rbp + 0x7C0, static_cast<u16>(ecx32));
    st8_6646a89(rbp + 0x7C2, 1);
    sub_5679db0(reinterpret_cast<void*>(r15), reinterpret_cast<void*>(rbp + 0x7C0),
                reinterpret_cast<void*>(rbp + 0x5A0));

    // ---- 0x6649b83..0x6649bfa: draw-parameter call, mesh-fallback builder ----
loc_6649b83:
    r9 = ld64_6646a89(rdi);
    rcx = rbp + 0x7C0;
    r8 = rbp + 0x10;
    rdx = ld64_6646a89(rbp + 0x8A0);
    sub_bbd7f70(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    if (*reinterpret_cast<const u8*>(rbp + 0x818) == 0) {
        goto loc_664c2a1;
    }
    rax = ld64_6646a89(rdi);
    r8d = *reinterpret_cast<const u8*>(rax + 0x39);
    rcx = rbp + 0x740;
    rdx = r12;
    sub_66b2b30(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                static_cast<u8>(r8d));
    st8_6646a89(rbp + 0x744, 0x0F);
    if (*reinterpret_cast<const u8*>(rdi + 0xE0) != 0) {
        st8_6646a89(rbp + 0x754, 1);
        tail = ld16_6646a89(rdi + 0xD0);
        st16_6646a89(rbp + 0x758, tail);
        al = 1;
    } else {
        al = *reinterpret_cast<const u8*>(rbp + 0x754);
        tail = ld16_6646a89(rbp + 0x758);
    }

    // ---- 0x6649bfa..0x6649d1f: build the fallback record and copy it ----
loc_6649bfa: {
        st32_6646a89(rbp + 0x768, 0xFFFFFFE0u);
        st64_6646a89(rbp + 0x76C, 0);
        const float f58 = *reinterpret_cast<const float*>(rdi + 0x58);
        const double d5C = *reinterpret_cast<const double*>(rdi + 0x5C);
        const double d18 = *reinterpret_cast<const double*>(rdi + 0x18);
        const float f1C = *reinterpret_cast<const float*>(rdi + 0x1C);
        *reinterpret_cast<float*>(rbp + 0x5A0) = *reinterpret_cast<const float*>(rdi + 0x18);
        *reinterpret_cast<float*>(rbp + 0x5A4) = f1C;
        st16_6646a89(rbp + 0x5A8, ld16_6646a89(rdi + 0x20));
        st16_6646a89(rbp + 0x5B8, ld16_6646a89(rdi + 0x30));
        st16_6646a89(rbp + 0x5C8, ld16_6646a89(rdi + 0x40));
        *reinterpret_cast<double*>(rbp + 0x5D8) = *reinterpret_cast<const double*>(rdi + 0x50);
        st8_6646a89(rbp + 0x5E0, 0);
        if (*reinterpret_cast<const u8*>(rbp + 0x818) == 0) {
            goto loc_664f714;
        }
        rcx = rbp + 0x768;
        rsi = (rsi & ~0xFFFFull) | *reinterpret_cast<const u16*>(rdi + 0xE4);   // mov si,[rdi+0xE4]
        edx = *reinterpret_cast<const u32*>(rbp + 0x750);
        st32_6646a89(rbp + 0x234, edx);
        st16_6646a89(rbp + 0x224, ld16_6646a89(rbp + 0x740));
        st8_6646a89(rbp + 0x238, al);
        st16_6646a89(rbp + 0x23C, tail);
        const __m128i x0 = ld16_6646a89(rcx);
        const __m128i x8 = ld16_6646a89(rcx + 0x10);
        const __m128i x9 = ld16_6646a89(rcx + 0x1F);
        st16_6646a89(rbp + 0x24C, x0);
        st16_6646a89(rbp + 0x25C, x8);
        st16_6646a89(rbp + 0x26B, x9);
        *reinterpret_cast<float*>(rbp + 0x27C) = f58;
        // movlhps xmm1,xmm3 : low 8 = d5C, high 8 = d18
        *reinterpret_cast<double*>(rbp + 0x280) = d5C;
        *reinterpret_cast<double*>(rbp + 0x288) = d18;
        st16_6646a89(rbp + 0x290, ld16_6646a89(rdi + 0x20));
        st16_6646a89(rbp + 0x2A0, ld16_6646a89(rdi + 0x30));
        st16_6646a89(rbp + 0x2B0, ld16_6646a89(rdi + 0x40));
        *reinterpret_cast<double*>(rbp + 0x2C0) = *reinterpret_cast<const double*>(rdi + 0x50);
        st8_6646a89(rbp + 0x2C8, 0);
        st64_6646a89(rbp + 0x2D0, ld64_6646a89(rbp + 0x10));
        rcx = rbp + 0x2D8;
        rdx = r15;
        sub_e869ff0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    }

    // ---- 0x6649d1f..0x6649daf: second record + 4-way switch on [rbp+0x7F8] ----
    {
        st64_6646a89(rbp + 0x350, ld64_6646a89(rbp + 0x90));
        st64_6646a89(rbp + 0x90, 0);
        st16v_6646a89(rbp + 0x358, static_cast<u16>(rsi));
        const __m128i t0b = ld16_6646a89(rbp + 0x7C0);
        const __m128i t1b = ld16_6646a89(rbp + 0x7D0);
        st64_6646a89(rbp + 0x7C8, 0);
        st16_6646a89(rbp + 0x360, t0b);
        z16_6646a89(rbp + 0x7D0);
        st16_6646a89(rbp + 0x370, t1b);
        st64_6646a89(rbp + 0x388, ld64_6646a89(rbp + 0x7E0));
        st8_6646a89(rbp + 0x398, 0xFF);
        eax32 = *reinterpret_cast<const u8*>(rbp + 0x7F8);
        if (eax32 > 3) {
            goto loc_664c025;
        }
        switch (eax32) {
        case 0:
            goto loc_664bf56;                     // table tag 0
        case 1:
            goto loc_6649daf;                     // table tag 1
        case 2:
            goto loc_664bf49;                     // table tag 2
        default:
            goto loc_664bf7d;                     // table tag 3
        }
    }

    // ---- 0x6649daf..0x6649dc2: tag 1 -> store qword and leave the chunk ----
loc_6649daf:
    st64_6646a89(rbp + 0x388, ld64_6646a89(rbp + 0x7E8));
    goto loc_664bf56;

    // ---- External jump targets (labels only; other chunks own the code) ----
loc_664ed47:
loc_664ae25:
loc_664ae22:
loc_664ae68:
loc_664f421:
loc_664f577:
loc_664d484:
loc_664cdf1:
loc_664cdeb:
loc_664b8bd:
loc_664b8a6:
loc_664b8a8:
loc_664c2f5:
loc_664c307:
loc_664c2a1:
loc_664f493:
loc_664f505:
loc_664c025:
loc_664f714:
loc_664bf56:
loc_664bf49:
loc_664bf7d:
    save_state();
    return;
}

} // namespace framebuilder
} // namespace native

// Registry entry for chunk c02 of 0x6646a89.
LIFT_FN(sub_6646a89_chunk_c02, "sub_6646a89 chunk c02 (0x6648f34..0x6649dc2)",
        0x6648f34, native::framebuilder::sub_6646a89_chunk_c02_step, nullptr);

#if 0
// Verbatim instruction quotes for chunk 0x6648f34..0x6649dc2 (0xE8E bytes).
// First instruction of the range:
0x6648f34  mov dword ptr [rbp+0x220],0x3F800000
// Last instruction of the range:
0x6649dbd  jmp 0x664BF56
// Calls in the range (all targets are lift functions except the two indirect
// shared_ptr releases through slot 0xF99FFA0, which call the pointer in RAX):
0x6649137  call 0x6698060
0x66491cc  call 0xE86B370
0x66491fe  call qword ptr [0xF99FFA0]
0x6649217  call qword ptr [0xF99FFA0]
0x66492db  call 0xE86B370
0x6649304  call qword ptr [0xF99FFA0]
0x664931b  call qword ptr [0xF99FFA0]
0x66493d5  call 0x5679DB0
0x66493fa  call 0xBBD7F70
0x664951c  call 0xE869FF0
0x664962e  call 0x5679DB0
0x66496bb  call 0x5679DB0
0x6649749  call 0x5679DB0
0x66497d6  call 0x5679DB0
0x6649867  call 0x5679DB0
0x664990f  call 0x5679DB0
0x6649a0a  call 0xBCABA00
0x6649aba  call 0x5679DB0
0x6649b7d  call 0x5679DB0
0x6649b98  call 0xBBD7F70
0x6649bbd  call 0x66B2B30
0x6649d1a  call 0xE869FF0
#endif

