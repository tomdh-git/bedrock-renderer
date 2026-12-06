// LIFT 0x55f1450 size 0x4e144 1.26.62.01 VV frame-graph builder (giant)
// CHUNK 0x562a895..0x562bf76
#include "client/features/render/native/passes/sub_55f1450_c39.h"

#include <cstring>
#include <intrin.h>

namespace native {
namespace passes {
namespace {

// 128-bit register model used only to make the SSE instruction stream auditable.
struct V4 {
    union {
        float f[4];
        uint32_t u[4];
    };
    V4() : f{0.0f, 0.0f, 0.0f, 0.0f} {}
};

static inline V4 v4_zero() { return V4(); }

static inline V4 v4_load(uintptr_t p) {
    V4 r;
    std::memcpy(r.f, reinterpret_cast<const void*>(p), 16);
    return r;
}
static inline V4 v4_load_ss(uintptr_t p) {
    V4 r;
    std::memcpy(r.f, reinterpret_cast<const void*>(p), 4);
    return r;
}
static inline V4 v4_load_sd(uintptr_t p) {
    V4 r;
    std::memcpy(r.f, reinterpret_cast<const void*>(p), 8);
    return r;
}
static inline void v4_store(uintptr_t p, V4 v) {
    std::memcpy(reinterpret_cast<void*>(p), v.f, 16);
}
static inline void v4_store_ss(uintptr_t p, V4 v) {
    std::memcpy(reinterpret_cast<void*>(p), v.f, 4);
}
static inline void v4_store_sd(uintptr_t p, V4 v) {
    std::memcpy(reinterpret_cast<void*>(p), v.f, 8);
}

static inline uint8_t ld8(uintptr_t p) { return *reinterpret_cast<const uint8_t*>(p); }
static inline uint16_t ld16(uintptr_t p) { return *reinterpret_cast<const uint16_t*>(p); }
static inline uint32_t ld32(uintptr_t p) { return *reinterpret_cast<const uint32_t*>(p); }
static inline uint64_t ld64(uintptr_t p) { return *reinterpret_cast<const uint64_t*>(p); }
static inline void st8(uintptr_t p, uint8_t v) { *reinterpret_cast<uint8_t*>(p) = v; }
static inline void st16(uintptr_t p, uint16_t v) { *reinterpret_cast<uint16_t*>(p) = v; }
static inline void st32(uintptr_t p, uint32_t v) { *reinterpret_cast<uint32_t*>(p) = v; }
static inline void st64(uintptr_t p, uint64_t v) { *reinterpret_cast<uint64_t*>(p) = v; }
static inline float ldf32(uintptr_t p) { return *reinterpret_cast<const float*>(p); }
static inline void stf32(uintptr_t p, float v) { *reinterpret_cast<float*>(p) = v; }

static inline V4 v4_subps(V4 a, V4 b) {
    for (int k = 0; k < 4; ++k) a.f[k] -= b.f[k];
    return a;
}
static inline V4 v4_subss(V4 a, V4 b) {
    a.f[0] -= b.f[0];
    return a;
}

// The vendor thunk at 0xF99FFA0 forwards to the pointer the original loads into rax.
static inline uintptr_t alloc_via_object(uintptr_t object_rva, uint64_t size) {
    uintptr_t obj = ld64(imageBase() + object_rva);
    uintptr_t vt = ld64(obj);
    auto fn = reinterpret_cast<void* (*)(void*, uint64_t)>(ld64(vt + 8));
    return reinterpret_cast<uintptr_t>(fn(reinterpret_cast<void*>(obj), size));
}
static inline uintptr_t call_vt8(uintptr_t p, uintptr_t a1) {
    uintptr_t vt = ld64(p);
    auto fn = reinterpret_cast<uintptr_t (*)(void*, void*)>(ld64(vt + 8));
    return fn(reinterpret_cast<void*>(p), reinterpret_cast<void*>(a1));
}
static inline void call_vt20_bool(uintptr_t p, uint8_t b) {
    uintptr_t vt = ld64(p);
    auto fn = reinterpret_cast<void (*)(void*, uint8_t)>(ld64(vt + 0x20));
    fn(reinterpret_cast<void*>(p), b);
}
static inline int32_t tls_stamp() {
    uintptr_t teb = __readgsqword(0x58);
    uintptr_t slot = ld64(teb + static_cast<uintptr_t>(ld32(imageBase() + 0x128767C8)) * 8);
    return static_cast<int32_t>(ld32(slot + 4));
}

// Shared body of the ten std::string storage-release sequences. Returns true only for the
// oversized-header path that leaves the chunk at 0x563E938; all other paths return false.
static inline bool release_block(uintptr_t cap_addr, uintptr_t buf_addr) {
    uintptr_t cap = ld64(cap_addr);
    if (cap < 0x10) return false;
    uintptr_t buf = ld64(buf_addr);
    uintptr_t n = cap + 1;
    if (n < 0x1000) {
        sub_e935700(reinterpret_cast<void*>(buf), reinterpret_cast<void*>(n));
        return false;
    }
    uintptr_t hdr = ld64(buf - 8);
    uintptr_t base = buf - 8 - hdr;
    if (base >= 0x20) return true;
    n = cap + 0x28;
    sub_e935700(reinterpret_cast<void*>(hdr), reinterpret_cast<void*>(n));
    return false;
}

} // namespace

// Chunk 39/54 of sub_55f1450 (VV frame-graph builder), range 0x562a895..0x562bf76.
// Live-in: the full register file in ChunkState_55f1450_c39; memory is addressed through the
// rbp frame base (rbp = rsp + 0x80, frame size 0x3398; prologue 0x55f1450..0x55f14cd).
// Every instruction of the range is cited with // 0xA..0xB and translated below.
static inline void sub_55f1450_chunk_c39(ChunkState_55f1450_c39& s) {
    uintptr_t rbx = s.rbx, rbp = s.rbp, rdi = s.rdi, rsi = s.rsi;
    uintptr_t r12 = s.r12, r13 = s.r13, r14 = s.r14, r15 = s.r15;
    uintptr_t rax = s.rax, rcx = s.rcx, rdx = s.rdx, r8 = s.r8, r9 = s.r9, r10 = s.r10;
    uintptr_t r11 = 0;
    uintptr_t cnt = 0;
    uint8_t dl = 0;
    uint8_t bl = 0;
    V4 xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm12, xmm13;
    const V4 xmm15;

    // 0x562a895..0x562bf70 (master coverage range; per-block ranges follow)
    // 0x562a895..0x562aa09
    rax = ld64(rbp + 0x2F48);
    st64(rbp + 0x2F48, 0);
    xmm0 = v4_load(rbp + 0x2F28);
    xmm1 = v4_load(rbp + 0x2F38);
    v4_store(rbp + 0x2C58, xmm0);
    v4_store(rbp + 0x2F38, xmm15);
    v4_store(rbp + 0x2C68, xmm1);
    st64(rbp + 0x2C78, rax);
    st8(rbp + 0x2C80, 1);
    rcx = rbp + 0x3108;
    xmm0 = v4_load(rcx - 0x1B0);
    rdx = rbp + 0x2C10;
    v4_store(rdx + 0x78, xmm0);
    xmm0 = v4_load(rbp + 0x2F68);
    xmm1 = v4_load(rbp + 0x2F78);
    xmm2 = v4_load(rbp + 0x2F88);
    xmm3 = v4_load(rbp + 0x2F98);
    v4_store(rbp + 0x2C98, xmm0);
    v4_store(rbp + 0x2CA8, xmm1);
    v4_store(rbp + 0x2CB8, xmm2);
    v4_store(rbp + 0x2CC8, xmm3);
    xmm0 = v4_load(rbp + 0x2FA8);
    v4_store(rbp + 0x2CD8, xmm0);
    xmm0 = v4_load(rbp + 0x2FB8);
    v4_store(rbp + 0x2CE8, xmm0);
    xmm0 = v4_load(rbp + 0x2FC8);
    v4_store(rbp + 0x2CF8, xmm0);
    xmm0 = v4_load(rbp + 0x2FD8);
    v4_store(rbp + 0x2D08, xmm0);
    st32(rdx + 0x118, ld32(rcx - 0x110));
    xmm0 = v4_load(rcx - 0x120);
    v4_store(rdx + 0x108, xmm0);
    xmm0 = v4_load(rbp + 0x2FFC);
    xmm1 = v4_load(rbp + 0x300C);
    v4_store(rbp + 0x2D2C, xmm0);
    v4_store(rbp + 0x2D3C, xmm1);
    xmm0 = v4_load(rbp + 0x301C);
    v4_store(rbp + 0x2D4C, xmm0);
    xmm0 = v4_load(rbp + 0x302C);
    v4_store(rbp + 0x2D5C, xmm0);
    xmm0 = v4_load(rbp + 0x303C);
    v4_store(rbp + 0x2D6C, xmm0);
    xmm0 = v4_load(rbp + 0x304C);
    v4_store(rbp + 0x2D7C, xmm0);
    xmm0 = v4_load(rbp + 0x305C);
    v4_store(rbp + 0x2D8C, xmm0);
    xmm0 = v4_load(rbp + 0x306C);
    v4_store(rbp + 0x2D9C, xmm0);
    xmm0 = v4_load(rcx - 0x8C);
    v4_store(rdx + 0x19C, xmm0);
    st8(rbp + 0x2E34, 0);
    if (ld8(rbp + 0x3104) != 1) goto L_0x562AA98;

    // 0x562aa0f..0x562aa91
    rax = rbp + 0x3108;
    xmm0 = v4_load(rax - 0x7C);
    xmm1 = v4_load(rax - 0x6C);
    v4_store(rdx + 0x1BC, xmm1);
    v4_store(rdx + 0x1AC, xmm0);
    st8(rbp + 0x2DF0, 0);
    if (ld8(rbp + 0x30C0) == 1) {
        st8(rbp + 0x2DDC, ld8(rbp + 0x30AC));
        xmm0 = v4_load(rbp + 0x30B0);
        v4_store(rbp + 0x2DE0, xmm0);
        st8(rbp + 0x2DF0, 1);
    }
L_0x562AA5E:
    rax = rbp + 0x3108;
    xmm0 = v4_load(rax - 0x44);
    xmm1 = v4_load(rax - 0x34);
    xmm2 = v4_load(rax - 0x24);
    xmm3 = v4_load(rax - 0x16);
    v4_store(rdx + 0x212, xmm3);
    v4_store(rdx + 0x204, xmm2);
    v4_store(rdx + 0x1F4, xmm1);
    v4_store(rdx + 0x1E4, xmm0);
    st8(rbp + 0x2E34, 1);

    // 0x562aa98..0x562ab14
L_0x562AA98:
    st64(rbp + 0x2E60, 0);
    rax = rbp + 0x3110;
    xmm0 = v4_load(rax);
    xmm1 = v4_load(rax + 0x10);
    v4_store(rdx + 0x240, xmm1);
    v4_store(rdx + 0x230, xmm0);
    st64(rbp + 0x3120, 0);
    st64(rbp + 0x3128, 0xF);
    st8(rbp + 0x3110, 0);
    rax = ld64(rbp + 0x3108);
    st64(rbp + 0x2E38, rax);
    rax = imageBase() + 0xF25BD60;
    st64(rbp + 0x2E68, rax);
    rax = rbp + 0x2E68;
    st64(rbp + 0x2EA0, rax);
    rcx = rbp + 0x3150;
    rdx = rbp + 0x25D0;
    boundary::sub_76a8a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0x562ab1a..0x562ad4d
    rax = ld64(rbp + 0x3150);
    rdx = ld64(rbp + 0x3158);
    rcx = ld64(rbp + 0x3170);
    st64(rbp + 0x3170, 0xF);
    st8(rbp + 0x3158, 0);
    st64(rbp + 0x31E8, 0);
    st64(rbp + 0x31C8, rdx);
    st64(rbp + 0x31C0, rax);
    st64(rbp + 0x31D8, 0);
    st64(rbp + 0x31E0, 0xF);
    st8(rbp + 0x31C8, 0);
    r8 = ld64(rbp + 0x2EE0);
    r9 = rbp + 0x24E8;
    st64(r9 - 0x58, r8);
    xmm0 = v4_load(rbp + 0x2EC0);
    xmm1 = v4_load(rbp + 0x2ED0);
    v4_store(r9 - 0x68, xmm1);
    v4_store(r9 - 0x78, xmm0);
    st8(rbp + 0x2498, 1);
    xmm0 = v4_load(rbp + 0x2290);
    xmm1 = v4_load(rbp + 0x22A0);
    xmm2 = v4_load(rbp + 0x22B0);
    v4_store(r9 - 0x28, xmm2);
    v4_store(r9 - 0x38, xmm1);
    v4_store(r9 - 0x48, xmm0);
    xmm0 = v4_load(rbp + 0x20D0);
    xmm1 = v4_load(rbp + 0x20E0);
    xmm2 = v4_load(rbp + 0x20F0);
    v4_store(r9 + 8, xmm2);
    v4_store(r9 - 8, xmm1);
    v4_store(r9 - 0x18, xmm0);
    xmm0 = v4_load(rbp + 0x2080);
    xmm1 = v4_load(rbp + 0x2090);
    xmm2 = v4_load(rbp + 0x20A0);
    v4_store(r9 + 0x38, xmm2);
    v4_store(r9 + 0x28, xmm1);
    v4_store(r9 + 0x18, xmm0);
    r10 = rbp + 0x1F28;
    r8 = ld64(r10 + 0x10);
    st64(r9 + 0x58, r8);
    xmm0 = v4_load(r10);
    v4_store(r9 + 0x48, xmm0);
    r8 = ld64(rbp + 0x1F20);
    st64(r9 + 0x70, r8);
    xmm0 = v4_load(rbp + 0x1F10);
    v4_store(r9 + 0x60, xmm0);
    xmm0 = v4_load(rbp + 0x1F90);
    v4_store(r9 + 0x78, xmm0);
    r8 = ld64(rbp + 0x2630);
    st64(r9 + 0x98, r8);
    xmm0 = v4_load(rbp + 0x2620);
    v4_store(r9 + 0x88, xmm0);
    st64(rbp + 0x2468, 0);
    st64(rbp + 0x2448, rdx);
    xmm0 = v4_load(rbp + 0x3160);
    rdx = ld64(rbp + 0x3160);
    st64(rbp + 0x3168, 0);
    st64(rbp + 0x31D0, rdx);
    v4_store(rbp + 0x2450, xmm0);
    st64(rbp + 0x2460, rcx);
    st64(rbp + 0x2440, rax);
    xmm0 = v4_load(rbp + 0x2C00);
    xmm1 = v4_load(rbp + 0x2C10);
    v4_store(rbp + 0x27A0, xmm0);
    v4_store(rbp + 0x27B0, xmm1);
    st64(rbp + 0x2C10, 0);
    st64(rbp + 0x2C18, 0xF);
    st8(rbp + 0x2C00, 0);
    xmm0 = v4_load(rbp + 0x2C20);
    v4_store(rbp + 0x27C0, xmm0);
    rax = ld64(rbp + 0x2C30);
    st64(rbp + 0x27D0, rax);
    rax = rbp + 0x2C28;
    v4_store(rax, xmm15);
    rax = rbp + 0x2888;
    v4_store(rax - 0xB0, xmm15);
    st64(rax - 0xA0, 0);
    rax = ld8(rbp + 0x2C50);
    rcx = ld8(rbp + 0x2C80);
    st8(rbp + 0x27F0, static_cast<uint8_t>(rax));
    st8(rbp + 0x2820, 0);
    if (rcx != 1) goto L_0x562AD94;
    rax = ld64(rbp + 0x2C78);
    st64(rbp + 0x2C78, 0);
    xmm0 = v4_load(rbp + 0x2C58);
    xmm1 = v4_load(rbp + 0x2C68);
    v4_store(rbp + 0x27F8, xmm0);
    v4_store(rbp + 0x2C68, xmm15);
    v4_store(rbp + 0x2808, xmm1);
    st64(rbp + 0x2818, rax);
    st8(rbp + 0x2820, 1);

    // 0x562ad94..0x562aeba
L_0x562AD94:
    rdx = rbp + 0x2C10;
    xmm0 = v4_load(rdx + 0x78);
    rcx = rbp + 0x2888;
    v4_store(rcx - 0x60, xmm0);
    xmm0 = v4_load(rbp + 0x2C98);
    xmm1 = v4_load(rbp + 0x2CA8);
    xmm2 = v4_load(rbp + 0x2CB8);
    xmm3 = v4_load(rbp + 0x2CC8);
    v4_store(rbp + 0x2838, xmm0);
    v4_store(rbp + 0x2848, xmm1);
    v4_store(rbp + 0x2858, xmm2);
    v4_store(rbp + 0x2868, xmm3);
    xmm0 = v4_load(rbp + 0x2CD8);
    v4_store(rbp + 0x2878, xmm0);
    xmm0 = v4_load(rbp + 0x2CE8);
    v4_store(rbp + 0x2888, xmm0);
    xmm0 = v4_load(rbp + 0x2CF8);
    v4_store(rbp + 0x2898, xmm0);
    xmm0 = v4_load(rbp + 0x2D08);
    v4_store(rbp + 0x28A8, xmm0);
    st32(rcx + 0x40, ld32(rdx + 0x118));
    xmm0 = v4_load(rdx + 0x108);
    v4_store(rcx + 0x30, xmm0);
    xmm0 = v4_load(rbp + 0x2D2C);
    xmm1 = v4_load(rbp + 0x2D3C);
    v4_store(rbp + 0x28CC, xmm0);
    v4_store(rbp + 0x28DC, xmm1);
    xmm0 = v4_load(rbp + 0x2D4C);
    v4_store(rbp + 0x28EC, xmm0);
    xmm0 = v4_load(rbp + 0x2D5C);
    v4_store(rbp + 0x28FC, xmm0);
    xmm0 = v4_load(rbp + 0x2D6C);
    v4_store(rbp + 0x290C, xmm0);
    xmm0 = v4_load(rbp + 0x2D7C);
    v4_store(rbp + 0x291C, xmm0);
    xmm0 = v4_load(rbp + 0x2D8C);
    v4_store(rbp + 0x292C, xmm0);
    xmm0 = v4_load(rbp + 0x2D9C);
    v4_store(rbp + 0x293C, xmm0);
    xmm0 = v4_load(rdx + 0x19C);
    v4_store(rcx + 0xC4, xmm0);
    st8(rbp + 0x29D4, 0);
    if (ld8(rbp + 0x2E34) != 1) goto L_0x562AF4D;
    xmm0 = v4_load(rdx + 0x1AC);
    xmm1 = v4_load(rdx + 0x1BC);
    v4_store(rcx + 0xE4, xmm1);
    v4_store(rcx + 0xD4, xmm0);
    st8(rbp + 0x2990, 0);
    if (ld8(rbp + 0x2DF0) != 1) goto L_0x562AF0E;
    st8(rbp + 0x297C, ld8(rbp + 0x2DDC));
    xmm0 = v4_load(rbp + 0x2DE0);
    v4_store(rbp + 0x2980, xmm0);
    st8(rbp + 0x2990, 1);
L_0x562AF0E:
    xmm0 = v4_load(rdx + 0x1E4);
    xmm1 = v4_load(rdx + 0x1F4);
    xmm2 = v4_load(rdx + 0x204);
    xmm3 = v4_load(rdx + 0x212);
    v4_store(rcx + 0x13A, xmm3);
    v4_store(rcx + 0x12C, xmm2);
    v4_store(rcx + 0x11C, xmm1);
    v4_store(rcx + 0x10C, xmm0);
    st8(rbp + 0x29D4, 1);
L_0x562AF4D:
    st64(rbp + 0x2A00, 0);
    xmm0 = v4_load(rdx + 0x230);
    xmm1 = v4_load(rdx + 0x240);
    v4_store(rcx + 0x168, xmm1);
    v4_store(rcx + 0x158, xmm0);
    st64(rbp + 0x2E50, 0);
    st64(rbp + 0x2E58, 0xF);
    st8(rbp + 0x2E40, 0);

    // 0x562af91..0x562b017
    rax = ld64(rbp + 0x2E38);
    rcx = ld64(rbp + 0x2EA0);
    st64(rbp + 0x29D8, rax);
    st64(rbp + 0x2A40, 0);
    if (rcx == 0) goto L_0x562B017;
    rax = rbp + 0x2E68;
    if (rcx == rax) goto L_0x562AFCB;
    st64(rbp + 0x2A40, rcx);
    goto L_0x562B00C;
L_0x562AFCB:
    rax = call_vt8(rcx, rbp + 0x2A08);
    st64(rbp + 0x2A40, rax);
    rcx = ld64(rbp + 0x2EA0);
    if (rcx == 0) goto L_0x562B017;
    rax = rbp + 0x2E68;
    dl = (rcx != rax) ? 1 : 0;
    call_vt20_bool(rcx, dl);
L_0x562B00C:
    st64(rbp + 0x2EA0, 0);
L_0x562B017:
    st64(rbp + 0x2A70, 0);

    // 0x562b022..0x562b155
    rdx = rbp + 0x24E8;
    xmm0 = v4_load(rdx - 0xA0);
    xmm1 = v4_load(rdx - 0x90);
    rcx = rbp + 0x2888;
    v4_store(rcx + 0x1D8, xmm1);
    v4_store(rcx + 0x1C8, xmm0);
    st64(rbp + 0x2458, 0);
    st64(rbp + 0x2460, 0xF);
    st8(rbp + 0x2448, 0);
    rax = ld64(rbp + 0x2440);
    st64(rbp + 0x2A48, rax);
    xmm0 = v4_load(rdx - 0x78);
    xmm1 = v4_load(rdx - 0x68);
    xmm2 = v4_load(rdx - 0x58);
    rax = rbp + 0x2A78;
    v4_store(rax + 0x20, xmm2);
    v4_store(rax + 0x10, xmm1);
    v4_store(rax, xmm0);
    xmm0 = v4_load(rdx - 0x48);
    xmm1 = v4_load(rdx - 0x38);
    xmm2 = v4_load(rdx - 0x28);
    rax = rbp + 0x2AA8;
    v4_store(rax + 0x20, xmm2);
    v4_store(rax + 0x10, xmm1);
    v4_store(rax, xmm0);
    xmm0 = v4_load(rdx - 0x18);
    xmm1 = v4_load(rdx - 8);
    xmm2 = v4_load(rdx + 8);
    rax = rbp + 0x2AD8;
    v4_store(rax + 0x20, xmm2);
    v4_store(rax + 0x10, xmm1);
    v4_store(rax, xmm0);
    xmm0 = v4_load(rdx + 0x18);
    xmm1 = v4_load(rdx + 0x28);
    xmm2 = v4_load(rdx + 0x38);
    rax = rbp + 0x2B08;
    v4_store(rax + 0x20, xmm2);
    v4_store(rax + 0x10, xmm1);
    v4_store(rax, xmm0);
    rax = ld64(rdx + 0x58);
    st64(rcx + 0x2C0, rax);
    xmm0 = v4_load(rdx + 0x48);
    v4_store(rcx + 0x2B0, xmm0);
    rax = ld64(rdx + 0x70);
    st64(rcx + 0x2D8, rax);
    xmm0 = v4_load(rdx + 0x60);
    v4_store(rcx + 0x2C8, xmm0);
    xmm0 = v4_load(rdx + 0x78);
    v4_store(rcx + 0x2E0, xmm0);
    rax = ld64(rdx + 0x98);
    st64(rcx + 0x300, rax);
    xmm0 = v4_load(rdx + 0x88);
    v4_store(rcx + 0x2F0, xmm0);
    rcx = ld64(rbp + 0x3260);
    rdx = rbp + 0x27A0;
    sub_5693680(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0x562b156..0x562b272
    if (release_block(rbp + 0x2A68, rbp + 0x2A50)) goto L_0x563E938;
    st64(rbp + 0x2A60, 0);
    st64(rbp + 0x2A68, 0xF);
    st8(rbp + 0x2A50, 0);
    rcx = ld64(rbp + 0x2A40);
    if (rcx != 0) {
        rax = rbp + 0x2A08;
        dl = (rcx != rax) ? 1 : 0;
        call_vt20_bool(rcx, dl);
        st64(rbp + 0x2A40, 0);
    }
    if (release_block(rbp + 0x29F8, rbp + 0x29E0)) goto L_0x563E938;
    st64(rbp + 0x29F0, 0);
    st64(rbp + 0x29F8, 0xF);
    st8(rbp + 0x29E0, 0);
    if (ld8(rbp + 0x2820) == 1 && ld64(rbp + 0x2808) != 0) {
        v4_store(rbp + 0x2808, xmm15);
        st64(rbp + 0x2818, 0);
    }
    boundary::sub_655cea0(reinterpret_cast<void*>(rbp + 0x27C0));
    if (release_block(rbp + 0x27B8, rbp + 0x27A0)) goto L_0x563E938;
    st64(rbp + 0x27B0, 0);
    st64(rbp + 0x27B8, 0xF);
    st8(rbp + 0x27A0, 0);
    if (release_block(rbp + 0x31E0, rbp + 0x31C8)) goto L_0x563E938;
    st64(rbp + 0x31D8, 0);
    st64(rbp + 0x31E0, 0xF);
    st8(rbp + 0x31C8, 0);
    if (release_block(rbp + 0x3170, rbp + 0x3158)) goto L_0x563E938;
    rcx = ld64(rbp + 0x2EA0);
    if (rcx != 0) {
        rax = rbp + 0x2E68;
        dl = (rcx != rax) ? 1 : 0;
        call_vt20_bool(rcx, dl);
        st64(rbp + 0x2EA0, 0);
    }
    if (release_block(rbp + 0x2E58, rbp + 0x2E40)) goto L_0x563E938;
    st64(rbp + 0x2E50, 0);
    st64(rbp + 0x2E58, 0xF);
    st8(rbp + 0x2E40, 0);
    if (ld8(rbp + 0x2C80) == 1 && ld64(rbp + 0x2C68) != 0) {
        v4_store(rbp + 0x2C68, xmm15);
        st64(rbp + 0x2C78, 0);
    }
    boundary::sub_655cea0(reinterpret_cast<void*>(rbp + 0x2C20));
    if (release_block(rbp + 0x2C18, rbp + 0x2C00)) goto L_0x563E938;
    st64(rbp + 0x2C10, 0);
    st64(rbp + 0x2C18, 0xF);
    st8(rbp + 0x2C00, 0);
    if (release_block(rbp + 0x2608, rbp + 0x25F0)) goto L_0x563E938;
    if (release_block(rbp + 0x3128, rbp + 0x3110)) goto L_0x563E938;
    st64(rbp + 0x3120, 0);
    st64(rbp + 0x3128, 0xF);
    st8(rbp + 0x3110, 0);
    if (ld8(rbp + 0x2F50) == 1 && ld64(rbp + 0x2F38) != 0) {
        rax = rbp + 0x3108;
        v4_store(rax - 0x1D0, xmm15);
        st64(rax - 0x1C0, 0);
    }
    goto L_0x562A274;

    // 0x562b575..0x562b590
L_0x562B575:
    rcx = r14;
    boundary::sub_9bc830(reinterpret_cast<void*>(rcx));
    goto L_0x562A74A;
L_0x562B583:
    rcx = r14;
    boundary::sub_9bc830(reinterpret_cast<void*>(rcx));
    r12 = 0;
    goto L_0x562A776;

    // 0x562b594..0x562b633
    rax = ld64(rbp + 0x31A0);
    if (rax < 0x10) goto L_0x562A0C4;
    if (release_block(rbp + 0x31A0, rbp + 0x3188)) goto L_0x563E938;
    r15 = r15 + 0x290;
    if (r15 != ld64(rbp + 0x3250)) goto L_0x562A0D8;
    goto L_0x56270E9;
    rcx = ld64(rbp + 0x2688);
    if (rcx == 0) goto L_0x562A0C4;
    rax = rbp + 0x2650;
    dl = (rcx != rax) ? 1 : 0;
    call_vt20_bool(rcx, dl);
    goto L_0x562A0C4;
    r15 = ld64(rbp + 0x1FD8);
    r12 = ld64(rbp + 0x1FF8);
    goto L_0x562CB23;

    // 0x562b638..0x562ba85
    rax = 0;
    rcx = ld64(rbp + 0x2300);
    st64(rbp + 0x2108, rcx);
    st64(rbp + 0x2110, rax);
    rax = rbp + 0x2108;
    v4_store(rax + 0x10, xmm15);
    st64(rax + 0x20, 0);
    st8(rbp + 0x2130, 1);

    rax = ld64(imageBase() + 0x129C9888);
    st64(rbp + 0x2EF0, rax);
    st8(rbp + 0x2EF8, 0);
    v4_store(rbp + 0x27A0, xmm15);
    st64(rbp + 0x2C00, 1);
    rax = rbp + 0x27A0;
    st64(rbp + 0x2C08, rax);
    rcx = rbp + 0x2100;
    rdx = rbp + 0x2EF0;
    r8 = rbp + 0x2C00;
    sub_567b570(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                 reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0x562b6bd..0x562b74e
    xmm0 = v4_zero();
    rax = ld64(rbp + 0x3258);
    if (ld8(rax + 0x382) == 1) {
        xmm1 = v4_load_ss(rax + 0x378);
        if (xmm1.f[0] > xmm0.f[0]) xmm0 = v4_load_ss(imageBase() + 0xEEC8060);
    }
    xmm1 = v4_zero();
    xmm1.f[0] = static_cast<float>(static_cast<int32_t>(ld32(rax + 0x2D4)));
    rax = ld64(imageBase() + 0x129C9878);
    st64(rbp + 0x2EF0, rax);
    st8(rbp + 0x2EF8, 0);
    stf32(rbp + 0x27A0, xmm1.f[0]);
    stf32(rbp + 0x27A4, xmm0.f[0]);
    st64(rbp + 0x27A8, 0);
    st64(rbp + 0x2C00, 1);
    rax = rbp + 0x27A0;
    st64(rbp + 0x2C08, rax);
    rcx = rbp + 0x2100;
    rdx = rbp + 0x2EF0;
    r8 = rbp + 0x2C00;
    sub_567b570(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                 reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0x562b754..0x562b7c5
    rax = ld32(imageBase() + 0x129C9D78);
    rcx = ld32(imageBase() + 0x128767C8);
    rdx = __readgsqword(0x58);
    rcx = ld64(rdx + rcx * 8);
    if (static_cast<int32_t>(rax) > static_cast<int32_t>(ld32(rcx + 4)))
        goto L_0x563D361;
    rax = ld64(imageBase() + 0x129C9D70);
    st64(rbp + 0x2EF0, rax);
    st8(rbp + 0x2EF8, 0);
    v4_store(rbp + 0x27A0, xmm15);
    st64(rbp + 0x2C00, 1);
    rax = rbp + 0x27A0;
    st64(rbp + 0x2C08, rax);
    rcx = rbp + 0x2100;
    rdx = rbp + 0x2EF0;
    r8 = rbp + 0x2C00;
    sub_567b570(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                 reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0x562b7cb..0x562b817
    rax = ld64(imageBase() + 0x129C9898);
    st64(rbp + 0x2EF0, rax);
    st8(rbp + 0x2EF8, 0);
    v4_store(rbp + 0x27A0, xmm15);
    st64(rbp + 0x2C00, 1);
    rax = rbp + 0x27A0;
    st64(rbp + 0x2C08, rax);
    rcx = rbp + 0x2100;
    rdx = rbp + 0x2EF0;
    r8 = rbp + 0x2C00;
    sub_567b570(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                 reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0x562b81d..0x562b88c
    r14 = ld8(rbp + 0x1DD4);
    if (r14 != 1) goto L_0x562B88C;
    xmm0 = v4_load(rbp + 0x1D7A);
    v4_store(rbp + 0x246A, xmm0);
    xmm0 = v4_load(rbp + 0x1D50);
    xmm1 = v4_load(rbp + 0x1D60);
    xmm2 = v4_load(rbp + 0x1D70);
    v4_store(rbp + 0x2460, xmm2);
    v4_store(rbp + 0x2450, xmm1);
    v4_store(rbp + 0x2440, xmm0);
    xmm8 = v4_load(rbp + 0x1D8C);
    xmm9 = v4_load(rbp + 0x1D9C);
    xmm10 = v4_load(rbp + 0x1DAC);
    xmm12 = v4_load(rbp + 0x1DBC);
    xmm13 = v4_load_sd(rbp + 0x1DCC);

L_0x562B88C:
    rax = ld64(rbp + 0x20B8);
    r12 = ld64(rax);
    v4_store(rbp + 0x1B90, xmm15);
    st64(rbp + 0x1BA0, 0);
    rax = ld64(rbp + 0x2258);
    rsi = ld64(r12 + rax + 0x360);
    rcx = ld64(r12 + rax + 0x358);
    rax = rsi;
    rax = rax - rcx;
    r15 = ld8(rbp + 0x15C8);
    rdx = ld64(rbp + 0x1CB0);
    st64(rbp + 0x31F0, rdx);
    rsi = rsi - rcx;
    if (rsi == 0) goto L_0x562B994;
    rax = static_cast<uintptr_t>(static_cast<intptr_t>(rax) >> 1);
    if (static_cast<intptr_t>(rax) < 0) goto L_0x563F4FD;
    if (rax < 0x800) goto L_0x562B930;
    rbx = rsi + 0x27;
    rax = alloc_via_object(0x1233E1A8, rbx);
    rdi = rax;
    if (rax == 0) goto L_0x563B56A;
    rax = rdi;
    rdi = rdi + 0x27;
    rdi = rdi & ~static_cast<uintptr_t>(0x1F);
    st64(rdi - 8, rax);
    goto L_0x562B954;

L_0x562B930:
    rax = alloc_via_object(0x1233E1A8, rsi);
    rdi = rax;
    if (rax == 0) goto L_0x563B578;

L_0x562B954:
    r12 = r12 + ld64(rbp + 0x2258);
    st64(rbp + 0x1B90, rdi);
    rsi = rsi + rdi;
    st64(rbp + 0x1BA0, rsi);
    rdx = ld64(r12 + 0x358);
    rsi = ld64(r12 + 0x360);
    rsi = rsi - rdx;
    rcx = rdi;
    r8 = rsi;
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);
    rsi = rsi + rdi;
    st64(rbp + 0x1B98, rsi);

L_0x562B994:
    st8(rbp + 0xDE4, 0);
    if ((r15 & r14) == 0) goto L_0x562BA07;
    xmm0 = v4_load(rbp + 0x246A);
    v4_store(rbp + 0xD8A, xmm0);
    xmm0 = v4_load(rbp + 0x2440);
    xmm1 = v4_load(rbp + 0x2450);
    xmm2 = v4_load(rbp + 0x2460);
    v4_store(rbp + 0xD80, xmm2);
    v4_store(rbp + 0xD70, xmm1);
    v4_store(rbp + 0xD60, xmm0);
    v4_store(rbp + 0xD9C, xmm8);
    v4_store(rbp + 0xDAC, xmm9);
    v4_store(rbp + 0xDBC, xmm10);
    v4_store(rbp + 0xDCC, xmm12);
    v4_store_sd(rbp + 0xDDC, xmm13);
    st8(rbp + 0xDE4, 1);

L_0x562BA07:
    rax = ld64(rbp + 0x3258);
    r8 = ld64(rax + 0xE98);
    rax = ld64(rbp + 0x1AA0);
    rcx = ld64(rbp + 0x31F0);
    rdx = ld64(rbp + 0x1800);
    r9 = rbp + 0xD60;
    sub_668f080(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                 reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                 reinterpret_cast<void*>(rax));
    r15 = ld64(rbp + 0x1FD8);
    r12 = ld64(rbp + 0x1FF8);
    rax = ld32(imageBase() + 0x129CA3D8);
    rcx = ld32(imageBase() + 0x128767C8);
    rdx = __readgsqword(0x58);
    rcx = ld64(rdx + rcx * 8);
    if (static_cast<int32_t>(rax) > static_cast<int32_t>(ld32(rcx + 4)))
        goto L_0x563D3D8;
    rcx = ld64(rbp + 0x31F0);
    rdx = rbp + 0x31C0;
    sub_6691610(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rbx = 0;
    goto L_0x562BA8C;

    // 0x562ba87..0x562be45
L_0x562BA87:
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
L_0x562BA8C:
    if (ld64(rbp + 0x31E0) == 0) goto L_0x562CAAF;
    rax = ld64(rbp + 0x31D0);
    rax = rax - 1;
    rax = rax & ld64(rbp + 0x31D8);
    rcx = ld64(rbp + 0x31C8);
    rsi = ld64(rcx + rax * 8);
    rax = ld8(rsi + 0x58);
    if (rax > 4) goto L_0x563F26A;
    switch (rax) {
    case 0: goto L_0x562BAD4;
    case 1: goto L_0x562BB85;
    case 2: goto L_0x562BB1C;
    case 3: goto L_0x562BB6E;
    case 4: goto L_0x562BB03;
    default: goto L_0x563F26A;
    }

    // 0x562bad4..0x562bc0d
L_0x562BAD4:
    if (ld8(rbp + 0xDE4) != 1) goto L_0x562BC06;
    xmm6 = v4_subss(v4_load_ss(rsi + 0x20), v4_load_ss(rbp + 0xDA4));
    xmm7 = v4_subps(v4_load_sd(rsi + 0x18), v4_load_sd(rbp + 0xD9C));
    goto L_0x562BC0D;
L_0x562BC06:
    xmm7 = v4_zero();
    xmm6 = v4_zero();
L_0x562BC0D:
    rcx = ld64(rbp + 0x3260);
    rdx = rcx;
    r8 = rsi;
    r15 = sub_56ba620(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                      reinterpret_cast<void*>(r8));
    rdi = ld64(rbp + 0x1B90);
    rbx = ld64(rbp + 0x1B98);
    rax = rbx;
    rax = rax - rdi;
    v4_store(rbp + 0x27A0, xmm15);
    st64(rbp + 0x27B0, 0);
    rbx = rbx - rdi;
    if (rbx == 0) goto L_0x562BD78;
    rax = static_cast<uintptr_t>(static_cast<intptr_t>(rax) >> 1);
    if (static_cast<intptr_t>(rax) < 0) goto L_0x563F3D5;
    if (rax < 0x800) goto L_0x562BD2B;
    r13 = rbx + 0x27;
    rax = alloc_via_object(0x1233E1A8, r13);
    r12 = rax;
    if (rax == 0) goto L_0x562CA82;
    rax = r12;
    r12 = r12 + 0x27;
    r12 = r12 & ~static_cast<uintptr_t>(0x1F);
    st64(r12 - 8, rax);
    goto L_0x562BD4F;
L_0x562BD2B:
    rax = alloc_via_object(0x1233E1A8, rbx);
    r12 = rax;
    if (rax == 0) goto L_0x562CA90;
L_0x562BD4F:
    st64(rbp + 0x27A0, r12);
    r14 = rbx + r12;
    st64(rbp + 0x27B0, r14);
    rcx = r12;
    rdx = rdi;
    r8 = rbx;
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);
    st64(rbp + 0x27A8, r14);
L_0x562BD78:
    v4_store_sd(rbp + 0x2C00, xmm7);
    v4_store_ss(rbp + 0x2C08, xmm6);
    r9 = ld16(rsi + 0x14);
    rcx = ld64(rbp + 0x3238);
    rdx = ld64(rbp + 0x3260);
    r8 = r15;
    sub_56a06a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                 reinterpret_cast<void*>(r8), static_cast<uint32_t>(r9),
                 static_cast<uint16_t>(ld16(rsi + 0x16)),
                 reinterpret_cast<void*>(rbp + 0x2C00),
                 reinterpret_cast<void*>(ld64(rbp + 0x3258)),
                 reinterpret_cast<void*>(rbp + 0x2100),
                 reinterpret_cast<void*>(ld64(rbp + 0x2260)),
                 reinterpret_cast<void*>(rbp + 0x27A0));
    r12 = ld64(imageBase() + 0x129CA3D0);
    bl = 1;
    goto L_0x562BDF1;

    // 0x562bb03..0x562bb17
L_0x562BB03:
    rcx = ld64(rbp + 0x31F0);
    rdx = ld64(rbp + 0x1AA0);
    sub_66912e0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    goto L_0x562BDF1;

    // 0x562bb6e..0x562bb80
L_0x562BB6E:
    rax = ld64(rbp + 0x31F0);
    st8(rax + 0x58, 1);
    st8(rax + 0x361, 1);
    goto L_0x562BDF1;

    // 0x562bb85..0x562bc01
L_0x562BB85:
    rcx = ld64(rbp + 0x3260);
    rdx = rcx;
    r8 = rsi;
    r15 = sub_56ba620(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                      reinterpret_cast<void*>(r8));
    rax = ld32(rsi + 0x52);
    rcx = ld16(rsi + 0x50);
    rsi = rsi + 0x10;
    rdx = ld64(rbp + 0x3258);
    r9 = ld64(rdx + 0xF0);
    r8 = ld64(rdx + 0xF8);
    rdx = ld64(rbp + 0x3238);
    rdx = ld64(rdx + 0x518);
    rdx = ld64(rdx);
    sub_bcd77b0(reinterpret_cast<void*>(ld64(rbp + 0x3260)),
                 reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8),
                 reinterpret_cast<void*>(r9),
                 reinterpret_cast<void*>(ld64(rbp + 0x2768)),
                 reinterpret_cast<void*>(r15), reinterpret_cast<void*>(rsi),
                 static_cast<uint16_t>(rcx), static_cast<uint32_t>(rax));
    bl = 1;
    r12 = ld64(imageBase() + 0x129CA3D0);
    goto L_0x562BDF1;

    // 0x562bb1c..0x562bd26
L_0x562BB1C:
    r8 = rsi + 0x10;
    rcx = ld64(rbp + 0x3260);
    rdx = rcx;
    r15 = sub_56ba620(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                      reinterpret_cast<void*>(r8));
    rax = ld32(rsi + 0x30);
    rcx = ld16(rsi + 0x2C);
    r10 = ld16(rsi + 0x2A);
    r11 = ld16(rsi + 0x28);
    rdi = ld32(rsi + 0x24);
    rbx = ld8(rsi + 0x20);
    v4_store(rbp + 0x27A0, xmm15);
    rdx = ld64(rsi + 8);
    if (rdx == 0) goto L_0x562BCA6;
    *reinterpret_cast<uint32_t*>(rdx + 8) += 1;
    rdx = ld64(rsi + 8);
    goto L_0x562BCA8;
L_0x562BCA6:
    rdx = 0;
L_0x562BCA8:
    r8 = ld64(rsi);
    st64(rbp + 0x27A0, r8);
    st64(rbp + 0x27A8, rdx);
    rdx = ld64(rbp + 0x3258);
    r9 = ld64(rdx + 0xF0);
    r8 = ld64(rdx + 0xF8);
    rdx = ld64(rbp + 0x3238);
    rdx = ld64(rdx + 0x518);
    rdx = ld64(rdx);
    sub_bcdba70(reinterpret_cast<void*>(ld64(rbp + 0x3260)),
                 reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8),
                 reinterpret_cast<void*>(r9),
                 reinterpret_cast<void*>(ld64(rbp + 0x2768)),
                 reinterpret_cast<void*>(rbp + 0x27A0),
                 reinterpret_cast<void*>(r15), static_cast<uint8_t>(rbx),
                 static_cast<uint32_t>(rdi), static_cast<uint16_t>(r11),
                 static_cast<uint16_t>(r10), static_cast<uint16_t>(rcx),
                 static_cast<uint32_t>(rax));
    goto L_0x562BDE8;

    // 0x562bdf1..0x562be45
L_0x562BDE8:
    r12 = ld64(imageBase() + 0x129CA3D0);
    bl = 1;
L_0x562BDF1:
    rax = ld64(rbp + 0x31D0);
    rax = rax - 1;
    rax = rax & ld64(rbp + 0x31D8);
    rcx = ld64(rbp + 0x31C8);
    r8 = ld64(rcx + rax * 8);
    rcx = static_cast<uintptr_t>(
        static_cast<intptr_t>(static_cast<int8_t>(ld8(r8 + 0x58))));
    rcx = rcx + 1;
    rdx = rbp + 0x27A0;
    sub_56aea80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rax = ld64(rbp + 0x31D8);
    rax = rax + 1;
    cnt = ld64(rbp + 0x31E0);
    cnt = cnt - 1;
    st64(rbp + 0x31E0, cnt);
    rcx = (cnt != 0) ? rax : 0;
    st64(rbp + 0x31D8, rcx);
    if ((bl & 1) == 0) goto L_0x562BA8C;

    // 0x562be4b..0x562bf70
    st64(rbp + 0x2BC8, 0);
    st64(rbp + 0x2BD0, 0xC);
    st64(rbp + 0x2BD8, 0xF);
    rax = 0x50636E79534C4249ULL;
    st64(rbp + 0x2BC0, rax);
    st32(rbp + 0x2BC8, 0x746E696F);
    st64(rbp + 0x3190, 0);
    st64(rbp + 0x31A0, 0xF);
    st64(rbp + 0x31A8, 0);
    st64(rbp + 0x3198, 0xB);
    rax = rbp + 0x3188;
    rcx = 0x54676E6968746F4EULL;
    st64(rax, rcx);
    st32(rax + 7, 0x6B736154);
    rax = 0x9204C57F39A196B7ULL;
    st64(rbp + 0x3180, rax);
    rax = rbp + 0x2BC0;
    st64(rbp + 0x2EC0, rax);
    st64(rbp + 0x2EC8, 0xC);
    rcx = rbp + 0x3150;
    rdx = rbp + 0x2EC0;
    sub_568ad40(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    xmm0 = v4_load(rbp + 0x3150);
    xmm1 = v4_load(rbp + 0x3160);
    v4_store(rbp + 0x2C10, xmm1);
    v4_store(rbp + 0x2C00, xmm0);
    st64(rbp + 0x3160, 0);
    st64(rbp + 0x3168, 0xF);
    st8(rbp + 0x3150, 0);
    st64(rbp + 0x2C60, 0);
    rax = alloc_via_object(0x1233E1A8, 0x130);
    rsi = rax;
    if (rax == 0) goto L_0x562CA43;

    // Out-of-chunk continuations: registers are written back before leaving.
L_0x56270E9:
L_0x562A0C4:
L_0x562A0D8:
L_0x562A274:
L_0x562A74A:
L_0x562A776:
L_0x562CA43:
L_0x562CA82:
L_0x562CA90:
L_0x562CAAF:
L_0x562CB23:
L_0x563B56A:
L_0x563B578:
L_0x563D361:
L_0x563D3D8:
L_0x563E938:
L_0x563F26A:
L_0x563F3D5:
L_0x563F4FD:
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
    (void)r11;
    (void)dl;
}

} // namespace passes
} // namespace native

#if 0
// Verbatim call sites in chunk 39 (address, instruction text).
0x562ab14  call 0x76A8A0
0x562afd9  call qword ptr [0xF99FFA0]
0x562b006  call qword ptr [0xF99FFA0]
0x562b150  call 0x5693680
0x562b196  call 0xE935700
0x562b1d8  call qword ptr [0xF99FFA0]
0x562b229  call 0xE935700
0x562b279  call 0x655CEA0
0x562b2be  call 0xE935700
0x562b320  call 0xE935700
0x562b365  call 0xE935700
0x562b38a  call qword ptr [0xF99FFA0]
0x562b3db  call 0xE935700
0x562b42c  call 0x655CEA0
0x562b471  call 0xE935700
0x562b4d3  call 0xE935700
0x562b518  call 0xE935700
0x562b578  call 0x9BC830
0x562b586  call 0x9BC830
0x562b5d8  call 0xE935700
0x562b61a  call qword ptr [0xF99FFA0]
0x562b6b7  call 0x567B570
0x562b74e  call 0x567B570
0x562b7c5  call 0x567B570
0x562b817  call 0x567B570
0x562b90c  call qword ptr [0xF99FFA0]
0x562b941  call qword ptr [0xF99FFA0]
0x562b985  call 0xEEC6DE0
0x562ba36  call 0x668F080
0x562ba7d  call 0x6691610
0x562ba87  call 0xE935700
0x562bb11  call 0x66912E0
0x562bb2a  call 0x56BA620
0x562bb92  call 0x56BA620
0x562bbf2  call 0xBCD77B0
0x562bc1a  call 0x56BA620
0x562bc7e  call qword ptr [0xF99FFA0]
0x562bd20  call 0xBCDBA70
0x562bd3c  call qword ptr [0xF99FFA0]
0x562bd6c  call 0xEEC6DE0
0x562bde2  call 0x56A06A0
0x562be1c  call 0x56AEA80
0x562bf06  call 0x568AD40
0x562bf63  call qword ptr [0xF99FFA0]
#endif
