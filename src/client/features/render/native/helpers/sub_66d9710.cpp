// LIFT 0x66d9710 size 0x343 1.26.62.01 sub_66d9710
#include <emmintrin.h>
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_66d9710.h"


namespace native::d3d12 {
struct MoveStruct;
MoveStruct* sub_e869ff0(MoveStruct* dst, const MoveStruct* src);
}

namespace native::helpers {

namespace {

inline __m128i load128(const std::uint8_t* p) {
    return _mm_loadu_si128(reinterpret_cast<const __m128i*>(p));
}
inline void store128(std::uint8_t* p, __m128i v) {
    _mm_storeu_si128(reinterpret_cast<__m128i*>(p), v);
}

} // namespace

// Layout assertions (mirrored from the header for liftcheck).
static_assert(offsetof(sub_66d9710_rcx, f0) == 0x0, "sub_0x66d9710 rcx+0x0 field");
static_assert(offsetof(sub_66d9710_rcx, f10) == 0x10, "sub_0x66d9710 rcx+0x10 field");
static_assert(offsetof(sub_66d9710_rcx, f18) == 0x18, "sub_0x66d9710 rcx+0x18 field");
static_assert(offsetof(sub_66d9710_rcx, f20) == 0x20, "sub_0x66d9710 rcx+0x20 field");
static_assert(offsetof(sub_66d9710_rcx, f28) == 0x28, "sub_0x66d9710 rcx+0x28 field");
static_assert(offsetof(sub_66d9710_rcx, f30) == 0x30, "sub_0x66d9710 rcx+0x30 field");
static_assert(sizeof(sub_66d9710_rcx) >= 0x38, "sub_0x66d9710 rcx sizeof lower bound");

static_assert(offsetof(sub_66d9710_rdx, f18) == 0x18, "sub_0x66d9710 rdx+0x18 field");
static_assert(offsetof(sub_66d9710_rdx, f1c) == 0x1c, "sub_0x66d9710 rdx+0x1c field");
static_assert(offsetof(sub_66d9710_rdx, f20) == 0x20, "sub_0x66d9710 rdx+0x20 field");
static_assert(offsetof(sub_66d9710_rdx, f24) == 0x24, "sub_0x66d9710 rdx+0x24 field");
static_assert(offsetof(sub_66d9710_rdx, f28) == 0x28, "sub_0x66d9710 rdx+0x28 field");
static_assert(offsetof(sub_66d9710_rdx, f2c) == 0x2c, "sub_0x66d9710 rdx+0x2c field");
static_assert(offsetof(sub_66d9710_rdx, f30) == 0x30, "sub_0x66d9710 rdx+0x30 field");
static_assert(offsetof(sub_66d9710_rdx, f40) == 0x40, "sub_0x66d9710 rdx+0x40 field");
static_assert(offsetof(sub_66d9710_rdx, f60) == 0x60, "sub_0x66d9710 rdx+0x60 field");
static_assert(offsetof(sub_66d9710_rdx, fe0) == 0xe0, "sub_0x66d9710 rdx+0xe0 field");
static_assert(offsetof(sub_66d9710_rdx, fe8) == 0xe8, "sub_0x66d9710 rdx+0xe8 field");
static_assert(offsetof(sub_66d9710_rdx, ff8) == 0xf8, "sub_0x66d9710 rdx+0xf8 field");
static_assert(offsetof(sub_66d9710_rdx, f100) == 0x100, "sub_0x66d9710 rdx+0x100 field");
static_assert(offsetof(sub_66d9710_rdx, f104) == 0x104, "sub_0x66d9710 rdx+0x104 field");
static_assert(offsetof(sub_66d9710_rdx, f118) == 0x118, "sub_0x66d9710 rdx+0x118 field");
static_assert(offsetof(sub_66d9710_rdx, f128) == 0x128, "sub_0x66d9710 rdx+0x128 field");
static_assert(offsetof(sub_66d9710_rdx, f138) == 0x138, "sub_0x66d9710 rdx+0x138 field");
static_assert(offsetof(sub_66d9710_rdx, f148) == 0x148, "sub_0x66d9710 rdx+0x148 field");
static_assert(offsetof(sub_66d9710_rdx, f158) == 0x158, "sub_0x66d9710 rdx+0x158 field");
static_assert(offsetof(sub_66d9710_rdx, f160) == 0x160, "sub_0x66d9710 rdx+0x160 field");
static_assert(offsetof(sub_66d9710_rdx, f170) == 0x170, "sub_0x66d9710 rdx+0x170 field");
static_assert(offsetof(sub_66d9710_rdx, f180) == 0x180, "sub_0x66d9710 rdx+0x180 field");
static_assert(offsetof(sub_66d9710_rdx, f188) == 0x188, "sub_0x66d9710 rdx+0x188 field");
static_assert(offsetof(sub_66d9710_rdx, f198) == 0x198, "sub_0x66d9710 rdx+0x198 field");
static_assert(offsetof(sub_66d9710_rdx, f1a0) == 0x1a0, "sub_0x66d9710 rdx+0x1a0 field");
static_assert(offsetof(sub_66d9710_rdx, f1b0) == 0x1b0, "sub_0x66d9710 rdx+0x1b0 field");
static_assert(sizeof(sub_66d9710_rdx) >= 0x1b1, "sub_0x66d9710 rdx sizeof lower bound");

static_assert(offsetof(sub_66d9710_r14, f0) == 0x0, "sub_0x66d9710 r14+0x0 field");
static_assert(offsetof(sub_66d9710_r14, f80) == 0x80, "sub_0x66d9710 r14+0x80 field");
static_assert(sizeof(sub_66d9710_r14) >= 0x88, "sub_0x66d9710 r14 sizeof lower bound");

static_assert(offsetof(sub_66d9710_rdi, f0) == 0x0, "sub_0x66d9710 rdi+0x0 field");
static_assert(offsetof(sub_66d9710_rdi, f10) == 0x10, "sub_0x66d9710 rdi+0x10 field");
static_assert(offsetof(sub_66d9710_rdi, f20) == 0x20, "sub_0x66d9710 rdi+0x20 field");
static_assert(offsetof(sub_66d9710_rdi, f28) == 0x28, "sub_0x66d9710 rdi+0x28 field");
static_assert(offsetof(sub_66d9710_rdi, f38) == 0x38, "sub_0x66d9710 rdi+0x38 field");
static_assert(offsetof(sub_66d9710_rdi, f40) == 0x40, "sub_0x66d9710 rdi+0x40 field");
static_assert(offsetof(sub_66d9710_rdi, f50) == 0x50, "sub_0x66d9710 rdi+0x50 field");
static_assert(sizeof(sub_66d9710_rdi) >= 0x58, "sub_0x66d9710 rdi sizeof lower bound");

// sub_66d9910 (0x66d9710, size 0x343, 1.26.62.01, "BatchActor extractor").
//
//   RCX = self (this object; +0x0 vtable/object ptr, +0x8..+0x30 pointer fields)
//   RDX = out   (output buffer; all writes below)
//   Return in RAX = *(std::uint64_t*)(*(void**)(self) + 0x50)
//
// One direct callee: native::d3d12::sub_e869ff0 (lift set), copies a 0x78-byte MoveStruct.
// One indirect call via data slot 0xF9A8C78 exists only in unreachable dead code
// (stack flag [rbp-0x10] is hardcoded 0 so the branch to it is never taken).
//
// Verbatim call instructions of [0x66d9710, 0x66d9a53) (rdis `dis` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x66d9827  call 0xE869FF0
0x66d9a4c  call qword ptr [0xF9A8C78]
#endif

uintptr_t sub_66d9710(void* self, void* out) {
    // 0x66d9710..0x66d9777: basic block 0 (prologue + argument setup)
    std::uint8_t* const o = reinterpret_cast<std::uint8_t*>(out);          // rsi = out (rdx)
    const sub_66d9710_rcx* const s = static_cast<const sub_66d9710_rcx*>(self);  // rcx = self
    const std::uint8_t* const d = reinterpret_cast<const std::uint8_t*>(s->f10); // self+0x10 -> object D
    const std::uint8_t bl = d[0x34];                                        // *(u8*)(self+0x10+0x34)

    __m128i xmm6 = _mm_setzero_si128();
    __m128i xmm7 = _mm_setzero_si128();

    // 0x66d9777..0x66d9784: basic block 1
    if (bl != 0xFF) {
        xmm6 = load128(d + 0x1C);                      // *(u128*)(self+0x10+0x1C)
        xmm7 = _mm_castpd_si128(_mm_load_sd(reinterpret_cast<const double*>(d + 0x2C)));  // low64 of *(double*)(self+0x10+0x2C)
    }

L_0x66d9784:
    // 0x66d9784..0x66d9852: basic block 2
    const __m128i xmm8 = load128(d + 0x38);                                        // *(u128*)(self+0x10+0x38)
    const std::uint8_t* const r9b = reinterpret_cast<const std::uint8_t*>(s->f0[1]);  // *(void**)(self+8)
    const __m128i xmm9 = load128(r9b + 0x00);                                      // *(u128*)(*(self+8)+0)
    const __m128i xmm10 = load128(r9b + 0x10);                                     // *(u128*)(*(self+8)+0x10)
    const __m128i xmm11 = load128(r9b + 0x20);                                     // *(u128*)(*(self+8)+0x20)
    const __m128i xmm12 = load128(r9b + 0x30);                                     // *(u128*)(*(self+8)+0x30)

    const std::uint8_t* const c = reinterpret_cast<const std::uint8_t*>(s->f20);  // self+0x20 -> object C
    const __m128i c0   = load128(c + 0x00);   // *(u128*)(self+0x20+0)
    const std::uint32_t c10 = *reinterpret_cast<const std::uint32_t*>(c + 0x10);  // *(u32*)(self+0x20+0x10)
    const std::uint8_t c14 = c[0x14];                                          // *(u8*)(self+0x20+0x14)
    const float c18 = *reinterpret_cast<const float*>(c + 0x18);               // *(f32*)(self+0x20+0x18)
    const float c1c = *reinterpret_cast<const float*>(c + 0x1C);               // *(f32*)(self+0x20+0x1C)
    const float c20 = *reinterpret_cast<const float*>(c + 0x20);               // *(f32*)(self+0x20+0x20)
    const float c24 = *reinterpret_cast<const float*>(c + 0x24);               // *(f32*)(self+0x20+0x24)
    const __m128i c28 = load128(c + 0x28);                                     // *(u128*)(self+0x20+0x28)
    const __m128i c38 = load128(c + 0x38);                                     // *(u128*)(self+0x20+0x38)
    const __m128i c47 = load128(c + 0x47);                                     // *(u128*)(self+0x20+0x47)

    const std::uint8_t* const rdi = reinterpret_cast<const std::uint8_t*>(s->f0[0]);  // *self -> rdi_obj

    *reinterpret_cast<std::uint16_t*>(o + 0x2) = *reinterpret_cast<const std::uint16_t*>(reinterpret_cast<const std::uint8_t*>(s->f30) + 0x0);   // out+2 = *(u16*)(self+0x30+0)
    *reinterpret_cast<std::uint16_t*>(o + 0x6) = *reinterpret_cast<const std::uint16_t*>(reinterpret_cast<const std::uint8_t*>(s->f28) + 0x1C);  // out+6 = *(u16*)(self+0x28+0x1C)

    store128(o + 0x08, c0);                                                       // out+8 = *(u128*)(self+0x20+0)
    *reinterpret_cast<std::uint32_t*>(o + 0x18) = c10;                            // out+0x18 = *(u32*)(self+0x20+0x10)
    o[0x1C] = c14;                                                               // out+0x1C = *(u8*)(self+0x20+0x14)
    *reinterpret_cast<float*>(o + 0x20) = c18;   // out+0x20
    *reinterpret_cast<float*>(o + 0x24) = c1c;   // out+0x24
    *reinterpret_cast<float*>(o + 0x28) = c20;   // out+0x28
    *reinterpret_cast<float*>(o + 0x2C) = c24;   // out+0x2C
    store128(o + 0x30, c28);                                       // out+0x30
    store128(o + 0x40, c38);                                       // out+0x40
    store128(o + 0x4F, c47);                                       // out+0x4F

    const std::uint8_t* const e = reinterpret_cast<const std::uint8_t*>(s->f18); // self+0x18 -> object E
    *reinterpret_cast<std::uint64_t*>(o + 0x60) = *reinterpret_cast<const std::uint64_t*>(e + 0x00);  // out+0x60 = *(u64*)(self+0x18+0)

    // 0x66d981f  lea rcx,[rsi+0x68]
    // 0x66d9823  lea rdx,[r14+8]
    // 0x66d9827  call 0xE869FF0   sub_e869ff0(&out+0x68, &r14+8)  (MoveStruct copy, 0x78 bytes)
    native::d3d12::sub_e869ff0(
        reinterpret_cast<native::d3d12::MoveStruct*>(o + 0x68),
        reinterpret_cast<const native::d3d12::MoveStruct*>(e + 0x08));

    *reinterpret_cast<std::uint64_t*>(o + 0xE0) = *reinterpret_cast<const std::uint64_t*>(e + 0x80);  // out+0xE0 = *(u64*)(self+0x18+0x80)
    *reinterpret_cast<std::uint64_t*>(const_cast<std::uint8_t*>(e) + 0x80) = 0;                     // *(u64*)(self+0x18+0x80) = 0
    o[0x100] = 0xFF;                                                                                // out+0x100 = 0xFF

    // 0x66d9852..0x66d9867: basic block 3
    if (bl != 0xFF) {
        store128(o + 0xE8, xmm6);                                                               // out+0xE8 = xmm6
        _mm_storel_epi64(reinterpret_cast<__m128i*>(o + 0xF8), xmm7);                          // movlps out+0xF8 = low64(xmm7)
        o[0x100] = 0;                                                                           // out+0x100 = 0
    }

L_0x66d9867:
    // 0x66d9867..0x66d98da: basic block 4
    store128(o + 0x104, xmm8);   // out+0x104
    store128(o + 0x118, xmm9);   // out+0x118
    store128(o + 0x128, xmm10);  // out+0x128
    store128(o + 0x138, xmm11);  // out+0x138
    store128(o + 0x148, xmm12);  // out+0x148
    o[0x158] = 0;                // out+0x158 = 0

    // Pre-load all rdi source values before any rdi self-memory write (listing order:
    // loads at rdi+0/0x10/0x20 happen before stores to rdi+8 and rdi+0x10).
    const __m128i rdi0  = load128(rdi + 0x00);  // *(u128*)(rdi+0)
    const __m128i rdi10 = load128(rdi + 0x10);  // *(u128*)(rdi+0x10)
    const std::uint64_t rdi20 = *reinterpret_cast<const std::uint64_t*>(rdi + 0x20);  // *(u64*)(rdi+0x20)
    const std::uint8_t rdi38 = rdi[0x38];        // *(u8*)(rdi+0x38)

    // Listing order: rdi+8=0 happens BEFORE out+0x160 is stored (out+0x160 = OLD rdi+0..0xF),
    // and rdi+0x10=0 happens BEFORE out+0x170 is stored (out+0x170 = OLD rdi+0x10..0x1F).
    *reinterpret_cast<std::uint64_t*>(const_cast<std::uint8_t*>(rdi) + 0x08) = 0;   // *(u64*)(rdi+8) = 0
    store128(o + 0x160, rdi0);                 // out+0x160 = *(u128*)(rdi+0) [old value]
    store128(const_cast<std::uint8_t*>(rdi) + 0x10, _mm_setzero_si128());  // *(u128*)(rdi+0x10) = 0
    store128(o + 0x170, rdi10);                // out+0x170 = *(u128*)(rdi+0x10) [old value]
    *reinterpret_cast<std::uint64_t*>(o + 0x180) = rdi20;  // out+0x180 = *(u64*)(rdi+0x20)
    o[0x198] = 0xFF;                      // out+0x198 = 0xFF

    const std::uint8_t idx = rdi38;   // *(u8*)(rdi+0x38)
    if (idx > 3) {
        goto L_0x66d99d2;                 // switch default -> 0x66d99d2
    }

    // 0x66d98da..0x66d98f6: basic block 5 (switch dispatch)
    switch (idx) {
        case 1: {  // 0x66d98f6
            *reinterpret_cast<std::uint64_t*>(o + 0x188) = *reinterpret_cast<const std::uint64_t*>(rdi + 0x28);  // u64 copy
            o[0x198] = idx;
            goto L_0x66d990a;
        }
        case 2: {  // 0x66d98fe
            store128(o + 0x188, load128(rdi + 0x28));  // u128 copy
            o[0x198] = idx;
            goto L_0x66d990a;
        }
        case 0: {  // 0x66d9904
            o[0x198] = idx;
            goto L_0x66d990a;
        }
        case 3: {  // 0x66d9925
            store128(o + 0x188, _mm_setzero_si128());  // zero out+0x188
            const std::uint64_t rax = *reinterpret_cast<const std::uint64_t*>(rdi + 0x30);  // *(u64*)(rdi+0x30)
            if (rax == 0) {
                goto L_0x66d9a17;
            }
            _InterlockedIncrement(reinterpret_cast<volatile long*>(
                const_cast<std::uint8_t*>(reinterpret_cast<const std::uint8_t*>(rax) + 8)));
            // Stores between the lock inc and the jne to epilogue (all execute; stack_10==0 so jne taken):
            store128(o + 0x188, load128(rdi + 0x28));  // out+0x188 = *(u128*)(rdi+0x28)
            o[0x198] = 3;                              // out+0x198 = 3
            store128(o + 0x1A0, load128(rdi + 0x40));  // out+0x1A0 = *(u128*)(rdi+0x40)
            *reinterpret_cast<std::uint64_t*>(o + 0x1B0) = *reinterpret_cast<const std::uint64_t*>(rdi + 0x50);  // out+0x1B0
            goto L_0x66d99e8;
        }
    }
    __assume(0);

L_0x66d990a:
    // 0x66d990a..0x66d9925: basic block 9
    store128(o + 0x1A0, load128(rdi + 0x40));                                      // out+0x1A0
    *reinterpret_cast<std::uint64_t*>(o + 0x1B0) = *reinterpret_cast<const std::uint64_t*>(rdi + 0x50);  // out+0x1B0
    goto L_0x66d99e8;

L_0x66d99d2:
    // 0x66d99d2..0x66d99e8: basic block 17
    *reinterpret_cast<std::uint64_t*>(o + 0x1B0) = *reinterpret_cast<const std::uint64_t*>(rdi + 0x50);
    store128(o + 0x1A0, load128(rdi + 0x40));
    goto L_0x66d99e8;

L_0x66d9a17:
    // 0x66d9a17..0x66d9a39: basic block 19 (switch case 3 with rax==0)
    *reinterpret_cast<std::uint64_t*>(o + 0x188) = *reinterpret_cast<const std::uint64_t*>(rdi + 0x28);
    *reinterpret_cast<std::uint64_t*>(o + 0x190) = 0;
    o[0x198] = 3;
    goto L_0x66d990a;

L_0x66d99e8:
    // 0x66d99e8..0x66d9a17: basic block 18 (epilogue + ret)
    return *reinterpret_cast<const std::uint64_t*>(rdi + 0x50);
}

LIFT_FN(sub_66d9710, "sub_66d9710", 0x66d9710, sub_66d9710, nullptr);

} // namespace native::helpers