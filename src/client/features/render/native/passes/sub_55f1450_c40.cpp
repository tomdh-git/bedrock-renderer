// LIFT 0x55f1450 size 0x4e144 1.26.62.01 VV frame-graph builder (giant)
// CHUNK 0x562bf76..0x562d775
#include "client/features/render/native/passes/sub_55f1450_c40.h"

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

static inline V4 v4_load(uintptr_t p) {
    V4 r;
    std::memcpy(r.f, reinterpret_cast<const void*>(p), 16);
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
static inline void v4_store_sd(uintptr_t p, V4 v) {
    std::memcpy(reinterpret_cast<void*>(p), v.f, 8);
}
static inline void z16(uintptr_t p) {
    const uint64_t zero[2] = {0, 0};
    std::memcpy(reinterpret_cast<void*>(p), zero, 16);
}

static inline uint8_t ld8(uintptr_t p) { return *reinterpret_cast<const uint8_t*>(p); }
static inline uint16_t ld16(uintptr_t p) { return *reinterpret_cast<const uint16_t*>(p); }
static inline uint32_t ld32(uintptr_t p) { return *reinterpret_cast<const uint32_t*>(p); }
static inline uint64_t ld64(uintptr_t p) { return *reinterpret_cast<const uint64_t*>(p); }
static inline void st8(uintptr_t p, uint8_t v) { *reinterpret_cast<uint8_t*>(p) = v; }
static inline void st16(uintptr_t p, uint16_t v) { *reinterpret_cast<uint16_t*>(p) = v; }
static inline void st32(uintptr_t p, uint32_t v) { *reinterpret_cast<uint32_t*>(p) = v; }
static inline void st64(uintptr_t p, uint64_t v) { *reinterpret_cast<uint64_t*>(p) = v; }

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
static inline void call_vt0_1arg(uintptr_t p) {
    uintptr_t vt = ld64(p);
    auto fn = reinterpret_cast<void (*)(void*)>(ld64(vt));
    fn(reinterpret_cast<void*>(p));
}
static inline void call_vt8_1arg(uintptr_t p) {
    uintptr_t vt = ld64(p);
    auto fn = reinterpret_cast<void (*)(void*)>(ld64(vt + 8));
    fn(reinterpret_cast<void*>(p));
}
static inline void call_vt20_1arg_byte(uintptr_t p, uint8_t b) {
    uintptr_t vt = ld64(p);
    auto fn = reinterpret_cast<void (*)(void*, uint8_t)>(ld64(vt + 0x20));
    fn(reinterpret_cast<void*>(p), b);
}

// Shared body of the eight std::string storage-release sequences in this chunk. Returns true only
// for the oversized-header path that leaves the chunk at 0x563E938; all other paths return false.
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

// Fills the 0x120-byte record used at 0x562bf76..0x562c06f and 0x562d187..0x562d279:
// vtable, eleven 1.0f scale words, thirteen 16-byte zero fields, the shared 0xEFD3400
// double at +0x44 and +0xD8, and 0x3F80000000000001 at +0x98.
static inline void build_record_120(uintptr_t p, uintptr_t vtable) {
    st64(p, vtable);
    st32(p + 8, 0x3F800000);
    z16(p + 0xC);
    st32(p + 0x1C, 0x3F800000);
    z16(p + 0x20);
    st32(p + 0x30, 0x3F800000);
    z16(p + 0x34);
    V4 xmm0 = v4_load_sd(imageBase() + 0xEFD3400);
    v4_store_sd(p + 0x44, xmm0);
    z16(p + 0x4C);
    st32(p + 0x5C, 0x3F800000);
    z16(p + 0x60);
    st32(p + 0x70, 0x3F800000);
    z16(p + 0x74);
    st32(p + 0x84, 0x3F800000);
    z16(p + 0x88);
    st64(p + 0x98, 0x3F80000000000001ULL);
    z16(p + 0xA0);
    st32(p + 0xB0, 0x3F800000);
    z16(p + 0xB4);
    st32(p + 0xC4, 0x3F800000);
    z16(p + 0xC8);
    v4_store_sd(p + 0xD8, xmm0);
    z16(p + 0xE0);
    st32(p + 0xF0, 0x3F800000);
    z16(p + 0xF4);
    st32(p + 0x104, 0x3F800000);
    z16(p + 0x108);
    st32(p + 0x118, 0x3F800000);
    z16(p + 0x11C);
}

} // namespace

// Chunk 41/54 of sub_55f1450 (VV frame-graph builder), range 0x562bf76..0x562d775.
// Live-in: the full register file in ChunkState_55f1450_c40; memory is addressed through the
// rbp frame base (rbp = rsp + 0x80, frame size 0x3398; prologue 0x55f1450..0x55f14cd).
// Every instruction of the range is cited with // 0xA..0xB and translated below.
static inline void sub_55f1450_chunk_c40(ChunkState_55f1450_c40& s) {
    uintptr_t rbx = s.rbx, rbp = s.rbp, rdi = s.rdi, rsi = s.rsi;
    uintptr_t r12 = s.r12, r13 = s.r13, r14 = s.r14, r15 = s.r15;
    uintptr_t rax = s.rax, rcx = s.rcx, rdx = s.rdx, r8 = s.r8, r9 = s.r9, r10 = s.r10;
    uint8_t dl = 0;
    V4 xmm0, xmm1, xmm8, xmm9, xmm10, xmm12, xmm13;
    const V4 xmm15;

    // 0x562bf76..0x562c08b (master coverage range; per-block ranges follow)
    // 0x562bf76..0x562c071
L_0x562BF76:
    build_record_120(rsi, 0xF25C0A0);
    // 0x562c071..0x562c08b
    st64(rbp + 0x2C60, rsi);
    rcx = rbp + 0x2650;
    rdx = rbp + 0x2BC0;
    boundary::sub_76a8a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0x562c08c..0x562c232
    rax = ld64(rbp + 0x2650);
    rcx = ld64(rbp + 0x2658);
    rdx = ld64(rbp + 0x2660);
    st8(rbp + 0x2658, 0);
    st64(rbp + 0x26F8, 0);
    st64(rbp + 0x26D8, rcx);
    st64(rbp + 0x26E0, rdx);
    st64(rbp + 0x26D0, rax);
    st64(rbp + 0x2F20, r12);
    st16(rbp + 0x2F28, 0);
    st32(rbp + 0x2F2C, 0);
    st8(rbp + 0x2F30, 0);
    st64(rbp + 0x2F38, r15);
    st8(rbp + 0x2F42, 0);
    st64(rbp + 0x26E8, 0);
    st64(rbp + 0x26F0, 0xF);
    st8(rbp + 0x26D8, 0);
    st64(rbp + 0x2F18, 0);
    st8(rbp + 0x2EF8, static_cast<uint8_t>(rcx));
    rdx = rbp + 0x26D8;
    rcx = ld64(rdx + 1);
    rdx = ld64(rdx + 8);
    r8 = rbp + 0x3108;
    st64(r8 - 0x208, rdx);
    st64(r8 - 0x20F, rcx);
    xmm0 = v4_load(rbp + 0x2668);
    st64(rbp + 0x2668, 0);
    st64(rbp + 0x2670, 0xF);
    v4_store(rbp + 0x2F08, xmm0);
    st64(rbp + 0x2EF0, rax);
    xmm0 = v4_load(rbp + 0x2C00);
    xmm1 = v4_load(rbp + 0x2C10);
    v4_store(rbp + 0x27A0, xmm0);
    v4_store(rbp + 0x27B0, xmm1);
    st64(rbp + 0x2C10, 0);
    st64(rbp + 0x2C18, 0xF);
    st8(rbp + 0x2C00, 0);
    st64(rbp + 0x2800, rsi);
    st64(rbp + 0x2C60, 0);
    st64(rbp + 0x2830, 0);
    rcx = rbp + 0x2EF8;
    xmm0 = v4_load(rcx);
    xmm1 = v4_load(rcx + 0x10);
    rcx = rbp + 0x2810;
    v4_store(rcx + 0x10, xmm1);
    v4_store(rcx, xmm0);
    st64(rbp + 0x2F08, 0);
    st64(rbp + 0x2F10, 0xF);
    st8(rbp + 0x2EF8, 0);
    st64(rbp + 0x2808, rax);
    rax = ld64(r8 - 0x1C8);
    rcx = rbp + 0x2838;
    st64(rcx + 0x20, rax);
    xmm0 = v4_load(r8 - 0x1E8);
    xmm1 = v4_load(r8 - 0x1D8);
    v4_store(rcx + 0x10, xmm1);
    v4_store(rcx, xmm0);

    // 0x562c233..0x562c43a
    r14 = alloc_via_object(0x1233E1A8, 0xB0);
    if (r14 == 0) goto L_0x562CA53;
L_0x562C259:
    st64(r14 + 8, 0x100000001ULL);
    st64(r14, 0xF083590);
    r13 = ld64(rbp + 0x27B8);
    rdi = ld64(rbp + 0x27A0);
    rsi = ld64(rbp + 0x27B0);
    z16(r14 + 0x28);
    z16(r14 + 0x18);
    st64(r14 + 0x38, 0xF);
    st64(r14 + 0x40, 0);
    st64(r14 + 0x10, 0xF25C080);
    rax = r14 + 0x48;
    st64(rbp + 0x3200, rax);
    st64(r14 + 0x80, 0);
    rcx = ld64(rbp + 0x2800);
    if (rcx == 0) goto L_0x562C32D;
    if (rcx != rbp + 0x27C8) {
        st64(r14 + 0x80, rcx);
        goto L_0x562C322;
    }
L_0x562C2E4:
    st64(r14 + 0x80, call_vt8(rcx, r14 + 0x48));
    rcx = ld64(rbp + 0x2800);
    if (rcx == 0) goto L_0x562C32D;
    dl = (rcx != rbp + 0x27C8) ? 1 : 0;
    call_vt20_1arg_byte(rcx, dl);
L_0x562C322:
    st64(rbp + 0x2800, 0);
L_0x562C32D:
    st32(rbp + 0x3210, static_cast<uint32_t>(rbx));
    st64(rbp + 0x1FD8, r15);
    rax = r14 + 0x10;
    st64(rbp + 0x3240, rax);
    z16(r14 + 0xA0);
    z16(r14 + 0x90);
    // 0x562c357..0x562c361
    st64(rbp + 0x3220, r14);
    if (static_cast<intptr_t>(rsi) < 0) goto L_0x563F226;
    rbx = r14 + 0x90;
    r15 = 0xF;
    if (rsi < 0x10) goto L_0x562C404;
    st64(rbp + 0x1FF8, r12);
    rdx = rsi | 0xF;
    r15 = (rdx >= 0x17) ? rdx : 0x16;
    if (rdx >= 0xFFF) goto L_0x562C3B1;
    r14 = r15 + 1;
    rdx = r14;
    r12 = alloc_via_object(0x1233E1A8, r14);
    if (r12 == 0) goto L_0x562CA71;
    goto L_0x562C3F7;
L_0x562C3B1:
    r14 = r15 + 0x28;
    rdx = r14;
    r12 = alloc_via_object(0x1233E1A8, r14);
    if (r12 == 0) goto L_0x562CA63;
L_0x562C3CB:
    rax = r12;
    r12 = (r12 + 0x27) & ~static_cast<uintptr_t>(0x1F);
    st64(r12 - 8, rax);
L_0x562C3F7:
    st64(rbx, r12);
    rbx = r12;
    r12 = ld64(rbp + 0x1FF8);
L_0x562C404:
    if (r13 < 0x10) rdi = rbp + 0x27A0;
    r13 = ld64(rbp + 0x3220);
    st64(r13 + 0xA0, rsi);
    st64(r13 + 0xA8, r15);
    rcx = rbx;
    rdx = rdi;
    r8 = rsi;
    sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);
    st8(rbx + rsi, 0);

    // 0x562c43a..0x562c72f
    rcx = ld64(rbp + 0x3260);
    r14 = ld64(rcx + 0x10);
    if (r14 == ld64(rcx + 0x18)) goto L_0x562C471;
    rax = ld64(rbp + 0x3240);
    st64(r14, rax);
    st64(r14 + 8, r13);
    rax = ld64(rcx + 0x10);
    rax = rax + 0x10;
    st64(rcx + 0x10, rax);
    r15 = ld64(rbp + 0x1FD8);
    goto L_0x562C687;

L_0x562C471:
    st64(rbp + 0x1FF8, r12);
    r8 = r13 + 0xC;
    r12 = r14;
    rax = ld64(rbp + 0x20C8);
    r12 = r12 - ld64(rax);
    rax = r12;
    rax = static_cast<uintptr_t>(static_cast<intptr_t>(rax) >> 4);
    rsi = rax + 1;
    rdi = rax;
    rdi = rdi >> 1;
    rdx = 0x0FFFFFFFFFFFFFFFULL;
    rcx = rdx;
    rcx = rcx - rdi;
    rdi = rdi + rax;
    if (rdi <= rsi) rdi = rsi;
    if (rax > rcx) rdi = rdx;
    rcx = r13 + 8;
    rax = rdi;
    rax = rax >> 0x3C;
    r15 = ld64(rbp + 0x1FD8);
    if (rax != 0) goto L_0x563F270;
    if (rdi == 0) goto L_0x562C572;
    st64(rbp + 0x3140, r8);
    rbx = rdi << 4;
    st64(rbp + 0x3200, rcx);
    if (rdi < 0x100) goto L_0x562C549;
    rax = 0x0FFFFFFFFFFFFFFEULL;
    if (rdi >= rax) goto L_0x563F413;
    rbx = rbx + 0x27;
    r13 = alloc_via_object(0x1233E1A8, rbx);
    if (r13 == 0) goto L_0x562CAA1;
L_0x562C538:
    rax = r13;
    r13 = (r13 + 0x27) & ~static_cast<uintptr_t>(0x1F);
    st64(r13 - 8, rax);
    goto L_0x562C575;
L_0x562C549:
    r13 = alloc_via_object(0x1233E1A8, rbx);
    if (r13 != 0) goto L_0x562C575;
    rcx = rbx;
    boundary::sub_9bc830(reinterpret_cast<void*>(rcx));
L_0x562C572:
    r13 = 0;
L_0x562C575:
    rax = ld64(rbp + 0x3240);
    st64(r13 + r12, rax);
    rax = ld64(rbp + 0x3220);
    st64(r13 + r12 + 8, rax);
    rcx = ld64(rbp + 0x3260);
    rax = ld64(rcx + 8);
    rcx = ld64(rcx + 0x10);
    if (r14 == rcx) goto L_0x562C628;
    if (rax == r14) goto L_0x562C5E8;
    rcx = 0;
L_0x562C5AC:
    z16(r13 + rcx);
    rdx = ld64(rax + rcx);
    st64(r13 + rcx, rdx);
    rdx = ld64(rax + rcx + 8);
    st64(r13 + rcx + 8, rdx);
    z16(rax + rcx);
    rdx = rax + rcx + 0x10;
    rcx = rcx + 0x10;
    if (rdx != r14) goto L_0x562C5AC;
    rax = ld64(rbp + 0x3260);
    rcx = ld64(rax + 0x10);
L_0x562C5E8:
    if (r14 == rcx) goto L_0x562C660;
    rax = r13 + r12 + 0x10;
    rdx = 0;
L_0x562C5F7:
    z16(rax + rdx);
    r8 = ld64(r14 + rdx);
    st64(rax + rdx, r8);
    r8 = ld64(r14 + rdx + 8);
    st64(rax + rdx + 8, r8);
    z16(r14 + rdx);
    r8 = r14 + rdx + 0x10;
    rdx = rdx + 0x10;
    if (r8 != rcx) goto L_0x562C5F7;
    goto L_0x562C660;
L_0x562C628:
    if (rax == r14) goto L_0x562C660;
    rcx = 0;
L_0x562C62F:
    z16(r13 + rcx);
    rdx = ld64(rax + rcx);
    st64(r13 + rcx, rdx);
    rdx = ld64(rax + rcx + 8);
    st64(r13 + rcx + 8, rdx);
    z16(rax + rcx);
    rdx = rax + rcx + 0x10;
    rcx = rcx + 0x10;
    if (rdx != r14) goto L_0x562C62F;
L_0x562C660:
    rcx = ld64(rbp + 0x20C8);
    rdx = r13;
    r8 = rsi;
    r9 = rdi;
    sub_130ee0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
               reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    rcx = ld64(rbp + 0x3260);
    rax = ld64(rcx + 0x10);
    r12 = ld64(rbp + 0x1FF8);
L_0x562C687:
    st8(rcx + 0x60, 1);
    rax = ld64(rax - 0x10);
    st64(rcx + 0x58, rax);
    rdx = rbp + 0x2838;
    sub_5693a80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0x562c6a0..0x562c72f
    rax = ld64(rbp + 0x3260);
    rbx = ld64(rax + 0x58);
    rax = rbx + 8;
    rcx = rbp + 0x2808;
    if (rax == rcx) goto L_0x562C715;
    r9 = (ld64(rbp + 0x2828) < 0x10) ? (rbp + 0x2810) : ld64(rbp + 0x2810);
    rdi = rbx + 0x10;
    rsi = ld64(rbp + 0x2820);
    rax = ld64(rbx + 0x28);
    if (rsi > rax) {
        rcx = rdi;
        rdx = rsi;
        boundary::sub_9d6d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
        goto L_0x562C715;
    }
    if (rax >= 0x10) rdi = ld64(rbx + 0x10);
    st64(rbx + 0x20, rsi);
    rcx = rdi;
    rdx = r9;
    r8 = rsi;
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);
    st8(rdi + rsi, 0);
L_0x562C715:
    rax = ld64(rbp + 0x2808);
    st64(rbx + 8, rax);
    st64(rbx + 0x30, 0);
    rax = ld64(rbp + 0x3260);
    st64(rax + 0x58, 0);

    // 0x562c737..0x562ca42
    rbx = static_cast<uint32_t>(ld32(rbp + 0x3210));
    if (release_block(rbp + 0x2828, rbp + 0x2810)) goto L_0x563E938;
    st64(rbp + 0x2820, 0);
    st64(rbp + 0x2828, 0xF);
    st8(rbp + 0x2810, 0);
    rcx = ld64(rbp + 0x2800);
    if (rcx != 0) {
        dl = (rcx != rbp + 0x27C8) ? 1 : 0;
        call_vt20_1arg_byte(rcx, dl);
        st64(rbp + 0x2800, 0);
    }
    if (release_block(rbp + 0x27B8, rbp + 0x27A0)) goto L_0x563E938;
    st64(rbp + 0x27B0, 0);
    st64(rbp + 0x27B8, 0xF);
    st8(rbp + 0x27A0, 0);
    if (release_block(rbp + 0x2F10, rbp + 0x2EF8)) goto L_0x563E938;
    if (release_block(rbp + 0x26F0, rbp + 0x26D8)) goto L_0x563E938;
    if (release_block(rbp + 0x2670, rbp + 0x2658)) goto L_0x563E938;
    rcx = ld64(rbp + 0x2C60);
    if (rcx != 0) {
        dl = (rcx != rbp + 0x2C28) ? 1 : 0;
        call_vt20_1arg_byte(rcx, dl);
    }
    if (release_block(rbp + 0x2C18, rbp + 0x2C00)) goto L_0x563E938;
    if (release_block(rbp + 0x3168, rbp + 0x3150)) goto L_0x563E938;
    if (release_block(rbp + 0x31A0, rbp + 0x3188)) goto L_0x563E938;
    rax = ld64(rbp + 0x2BD8);
    if (rax < 0x10) goto L_0x562BA8C;
    rcx = ld64(rbp + 0x2BC0);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x562BA87;
    r8 = ld64(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x563E938;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
    goto L_0x562BA87;

    // 0x562ca43..0x562caa9 (allocation-failure trampolines)
L_0x562CA43:
    rcx = 0x130;
    boundary::sub_9bc830(reinterpret_cast<void*>(rcx));
    goto L_0x562BF76;
L_0x562CA53:
    rcx = 0xB0;
    boundary::sub_9bc830(reinterpret_cast<void*>(rcx));
    goto L_0x562C259;
L_0x562CA63:
    rcx = r14;
    boundary::sub_9bc830(reinterpret_cast<void*>(rcx));
    goto L_0x562C3CB;
L_0x562CA71:
    rcx = r14;
    boundary::sub_9bc830(reinterpret_cast<void*>(rcx));
    r12 = 0;
    goto L_0x562C3F7;
L_0x562CA82:
    rcx = r13;
    boundary::sub_9bc830(reinterpret_cast<void*>(rcx));
    goto L_0x562BC91;
L_0x562CA90:
    rcx = rbx;
    boundary::sub_9bc830(reinterpret_cast<void*>(rcx));
    r12 = 0;
    goto L_0x562BD4F;
L_0x562CAA1:
    rcx = rbx;
    boundary::sub_9bc830(reinterpret_cast<void*>(rcx));
    goto L_0x562C538;

    // 0x562caaf..0x562cb22 (continuation entered from chunk 0x562a895..0x562bf76)
L_0x562CAAF:
    rcx = rbp + 0x31C0;
    sub_56aeff0(reinterpret_cast<void*>(rcx));
    rcx = ld64(rbp + 0x31C0);
    st64(rbp + 0x31C0, 0);
    rdx = 0x10;
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rcx = ld64(rbp + 0x1B90);
    if (rcx != 0) {
        rdx = ld64(rbp + 0x1BA0);
        rdx = rdx - rcx;
        if (rdx >= 0x1000) {
            rax = ld64(rcx - 8);
            rcx = rcx - 8;
            rcx = rcx - rax;
            if (rcx >= 0x20) goto L_0x563E938;
            rdx = rdx + 0x27;
            rcx = rax;
        }
        sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    }
L_0x562CB17:
    rcx = rbp + 0x2100;
    boundary::sub_655cea0(reinterpret_cast<void*>(rcx));

    // 0x562cb23..0x562cbe1
    st64(rbp + 0x1FF8, r12);
    st64(rbp + 0x1FD8, r15);
    v4_store(rbp + 0x1B30, xmm13);
    v4_store(rbp + 0x1B20, xmm12);
    v4_store(rbp + 0x1B60, xmm10);
    v4_store(rbp + 0x1B50, xmm9);
    v4_store(rbp + 0x1B40, xmm8);
    rcx = rbp + 0x23C0;
    boundary::sub_655cea0(reinterpret_cast<void*>(rcx));
    if (ld64(rbp + 0x2268) != 0) {
        rsi = ld64(rbp + 0x2338);
        if (rsi != 0) {
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) == 0) {
                call_vt0_1arg(rsi);
                if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) == 0)
                    call_vt8_1arg(rsi);
            }
        }
    }
L_0x562CBA6:
    rax = ld64(rbp + 0x3238);
    rax = ld64(rax + 0xA78);
    rdx = ld64(rax);
    rdx = rdx + 0x40;
    sub_56cb540(reinterpret_cast<void*>(rbp + 0x2C00), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(ld64(rbp + 0x1F78)), reinterpret_cast<void*>(rbp + 0x2EF0),
                reinterpret_cast<void*>(rbp + 0x27A0));

    // 0x562cbe2..0x562cdd4
    rax = ld64(rbp + 0x2C18);
    rax = rax - ld64(rbp + 0x2C10);
    if (static_cast<intptr_t>(rax) <= 0) goto L_0x562CDD5;
    rcx = ld64(rbp + 0x3260);
    rdx = rcx;
    r8 = rbp + 0x1EF4;
    rax = sub_5698290(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                      reinterpret_cast<void*>(r8));
    st64(rbp + 0x2440, ld64(imageBase() + 0x129C9628));
    st64(rbp + 0x2448, rax);
    st8(rbp + 0x2452, 0);
    rcx = rbp + 0x2048;
    rax = ld64(rcx + 0x10);
    st64(rbp + 0x2F00, rax);
    v4_store(rbp + 0x2EF0, v4_load(rcx));
    st8(rbp + 0x2F08, 1);
    rax = ld64(rbp + 0x2020);
    st64(rbp + 0x27C0, rax);
    v4_store(rbp + 0x27B0, v4_load(rbp + 0x2010));
    v4_store(rbp + 0x27A0, v4_load(rbp + 0x2000));
    st8(rbp + 0x27C8, 1);
    rax = ld64(rbp + 0x13A0);
    if (rax == 0) goto L_0x563E718;
    r9 = static_cast<uintptr_t>(static_cast<uint8_t>(ld8(rbp + 0x2767) & ld8(rbp + 0x278F)));
    rdx = ld64(rbp + 0x2368);
    rcx = ld64(rax + rdx + 8);
    rax = rax + rdx;
    st64(rbp + 0x26D0, rcx);
    r8 = ld64(rbp + 0x3238);
    rdx = ld64(r8 + 0x518);
    st64(rbp + 0x2100, 1);
    st64(rbp + 0x2108, rax);
    sub_bb84ee0(reinterpret_cast<void*>(ld64(rbp + 0x3260)), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(rbp + 0x22F8),
                reinterpret_cast<void*>(ld64(rbp + 0x2768)), reinterpret_cast<void*>(rbp + 0x26D0),
                reinterpret_cast<void*>(ld64(rbp + 0x3258)), reinterpret_cast<void*>(rbp + 0x2100),
                reinterpret_cast<void*>(rbp + 0x2620), reinterpret_cast<void*>(rbp + 0x2770),
                reinterpret_cast<void*>(rbp + 0x2440), 1u,
                static_cast<uint8_t>(r9), reinterpret_cast<void*>(rbp + 0x1F10),
                reinterpret_cast<void*>(rbp + 0x1F28), reinterpret_cast<void*>(rbp + 0x2080),
                reinterpret_cast<void*>(rbp + 0x20D0), reinterpret_cast<void*>(rbp + 0x2290),
                reinterpret_cast<void*>(rbp + 0x27A0), reinterpret_cast<void*>(rbp + 0x1E20),
                reinterpret_cast<void*>(rbp + 0x2EF0));
    v4_store(rbp + 0x2620, v4_load(rbp + 0x2440));
    st64(rbp + 0x2630, ld64(rbp + 0x2450));

    // 0x562cdd5..0x562ce4b
L_0x562CDD5:
    if (ld32(rbp + 0x25C0) < 0x100) goto L_0x562CE4C;
    st64(rbp + 0xD50, ld64(rbp + 0x2020));
    v4_store(rbp + 0xD40, v4_load(rbp + 0x2010));
    v4_store(rbp + 0xD30, v4_load(rbp + 0x2000));
    sub_bb487c0(reinterpret_cast<void*>(ld64(rbp + 0x3238)), 0u,
                reinterpret_cast<void*>(rbp + 0x1EC8), reinterpret_cast<void*>(ld64(rbp + 0x3258)),
                reinterpret_cast<void*>(ld64(rbp + 0x3260)), reinterpret_cast<void*>(rbp + 0x2620),
                reinterpret_cast<void*>(rbp + 0xD30));
L_0x562CE4C:
    // 0x562ce4c..0x562cef9
    rsi = ld16(imageBase() + 0x128C1A58);
    rax = ld32(imageBase() + 0x129C9D88);
    rcx = ld32(imageBase() + 0x128767C8);
    rdx = __readgsqword(0x58);
    rcx = ld64(rdx + rcx * 8);
    if (static_cast<int32_t>(rax) > static_cast<int32_t>(ld32(rcx + 4))) goto L_0x563D085;
    rax = ld64(imageBase() + 0x129C9D80);
    st64(rbp + 0x2BC0, rax);
    st16(rbp + 0x2BC8, static_cast<uint16_t>(rsi));
    st32(rbp + 0x2BCC, 8);
    st8(rbp + 0x2BD0, 0);
    rcx = ld64(rbp + 0x3260);
    rdx = rcx;
    r8 = rbp + 0x1AE0;
    rax = sub_56ba620(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                      reinterpret_cast<void*>(r8));
    st64(rbp + 0x2BD8, rax);
    st8(rbp + 0x2BE2, 0);
    rax = ld64(rbp + 0x2630);
    st64(rbp + 0x2280, rax);
    xmm0 = v4_load(rbp + 0x2620);
    v4_store(rbp + 0x2270, xmm0);
    st64(rbp + 0x1EB0, rax);
    v4_store(rbp + 0x1EA0, xmm0);
    if (ld8(rbp + 0x2EBF) == 0) goto L_0x562DC4A;

    // 0x562cefa..0x562d012
    rsi = ld64(rbp + 0x1FE0);
    r8 = rsi + 0xA0;
    rcx = ld64(rbp + 0x3260);
    rdx = rcx;
    rax = sub_56ba620(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                      reinterpret_cast<void*>(r8));
    st64(rbp + 0x2370, ld64(imageBase() + 0x129C9638));
    st64(rbp + 0x2378, rax);
    st8(rbp + 0x2382, 0);
    r8 = rsi + 0xB8;
    rcx = ld64(rbp + 0x3260);
    rdx = rcx;
    rax = sub_56ba620(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                      reinterpret_cast<void*>(r8));
    st64(rbp + 0x3180, ld64(imageBase() + 0x129C9628));
    st64(rbp + 0x3188, rax);
    st8(rbp + 0x3192, 0);
    rdx = ld64(rbp + 0x3258);
    rax = ld64(rdx + 0xD38);
    rcx = ld64(rdx + 0x68);
    r8 = ld64(rbp + 0x2258);
    rcx = ld32(rcx + r8 + 0x14);
    st32(rbp + 0x27A0, 0);
    st32(rbp + 0x27A4, static_cast<uint32_t>(rcx));
    r9 = ld64(rdx + 0xF0);
    r8 = ld64(rdx + 0xF8);
    rcx = ld64(rbp + 0x3238);
    rcx = ld64(rcx + 0x518);
    rdx = ld64(rcx);
    sub_bc8a380(reinterpret_cast<void*>(ld64(rbp + 0x3260)), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                reinterpret_cast<void*>(rbp + 0x27A0), reinterpret_cast<void*>(rax),
                reinterpret_cast<void*>(rsi), reinterpret_cast<void*>(ld64(rbp + 0x2768)),
                reinterpret_cast<void*>(rbp + 0x2620), reinterpret_cast<void*>(rbp + 0x2370),
                reinterpret_cast<void*>(rbp + 0x2048), reinterpret_cast<void*>(rbp + 0x3180));

    // 0x562d013..0x562d0db
    z16(rbp + 0x23D0);
    z16(rbp + 0x23C0);
    rsi = alloc_via_object(0x1233E1A8, 0x20);
    if (rsi == 0) goto L_0x5638159;
    st64(rbp + 0x23C0, rsi);
    st64(rbp + 0x23D0, 0x15);
    st64(rbp + 0x23D8, 0x1F);
    v4_store(rsi, v4_load(imageBase() + 0xF524D34));
    st64(rsi + 0xD, 0x74757074754F676EULL);
    st8(rsi + 0x15, 0);
    st64(rbp + 0x26E0, 0);
    st64(rbp + 0x26F0, 0xF);
    st64(rbp + 0x26F8, 0);
    st64(rbp + 0x26E8, 0xB);
    rax = rbp + 0x26D8;
    st64(rax, 0x54676E6968746F4EULL);
    st32(rax + 7, 0x6B736154);
    st64(rbp + 0x26D0, 0x9204C57F39A196B7ULL);

    // 0x562d0dc..0x562d160
    rax = (ld64(rbp + 0x23D8) < 0x10) ? (rbp + 0x23C0) : ld64(rbp + 0x23C0);
    rcx = ld64(rbp + 0x23D0);
    st64(rbp + 0x31C0, rax);
    st64(rbp + 0x31C8, rcx);
    sub_568ad40(reinterpret_cast<void*>(rbp + 0x2650), reinterpret_cast<void*>(rbp + 0x31C0));
    v4_store(rbp + 0x2C10, v4_load(rbp + 0x2660));
    v4_store(rbp + 0x2C00, v4_load(rbp + 0x2650));
    st64(rbp + 0x2660, 0);
    st64(rbp + 0x2668, 0xF);
    st8(rbp + 0x2650, 0);
    st64(rbp + 0x2C60, 0);

    // 0x562d161..0x562d288
    rsi = alloc_via_object(0x1233E1A8, 0x130);
    if (rsi == 0) goto L_0x5638169;
    build_record_120(rsi, 0xF25C610);
    st64(rbp + 0x2C60, rsi);

    // 0x562d289..0x562d42a
    boundary::sub_76a8a0(reinterpret_cast<void*>(rbp + 0x2100), reinterpret_cast<void*>(rbp + 0x23C0));
    rax = ld64(rbp + 0x2100);
    rcx = ld64(rbp + 0x2108);
    rdx = ld64(rbp + 0x2110);
    st8(rbp + 0x2108, 0);
    st64(rbp + 0x2468, 0);
    st64(rbp + 0x2448, rcx);
    st64(rbp + 0x2450, rdx);
    st64(rbp + 0x2440, rax);
    rdx = ld64(rbp + 0x2380);
    r8 = rbp + 0x3108;
    st64(r8 - 0x1D8, rdx);
    v4_store(r8 - 0x1E8, v4_load(rbp + 0x2370));
    st64(rbp + 0x2458, 0);
    st64(rbp + 0x2460, 0xF);
    st8(rbp + 0x2448, 0);
    st64(rbp + 0x2F18, 0);
    st8(rbp + 0x2EF8, static_cast<uint8_t>(rcx));
    rcx = ld64(rbp + 0x2449);
    rdx = ld64(rbp + 0x2450);
    st64(r8 - 0x208, rdx);
    st64(r8 - 0x20F, rcx);
    xmm0 = v4_load(rbp + 0x2118);
    st64(rbp + 0x2118, 0);
    st64(rbp + 0x2120, 0xF);
    v4_store(rbp + 0x2F08, xmm0);
    st64(rbp + 0x2EF0, rax);
    v4_store(rbp + 0x27A0, v4_load(rbp + 0x2C00));
    v4_store(rbp + 0x27B0, v4_load(rbp + 0x2C10));
    st64(rbp + 0x2C10, 0);
    st64(rbp + 0x2C18, 0xF);
    st8(rbp + 0x2C00, 0);
    st64(rbp + 0x2800, rsi);
    st64(rbp + 0x2C60, 0);
    st64(rbp + 0x2830, 0);
    rcx = rbp + 0x2EF8;
    xmm0 = v4_load(rcx);
    xmm1 = v4_load(rcx + 0x10);
    rcx = rbp + 0x2810;
    v4_store(rcx + 0x10, xmm1);
    v4_store(rcx, xmm0);
    st64(rbp + 0x2F08, 0);
    st64(rbp + 0x2F10, 0xF);
    st8(rbp + 0x2EF8, 0);
    st64(rbp + 0x2808, rax);
    rax = ld64(rbp + 0x2380);
    rcx = rbp + 0x2838;
    st64(rcx + 0x10, rax);
    v4_store(rcx, v4_load(rbp + 0x2370));

    // 0x562d42b..0x562d656
    r12 = alloc_via_object(0x1233E1A8, 0xB0);
    if (r12 == 0) goto L_0x5638179;
    st64(r12 + 8, 0x100000001ULL);
    st64(r12, 0xF083590);
    r15 = ld64(rbp + 0x27B8);
    rdi = ld64(rbp + 0x27A0);
    rsi = ld64(rbp + 0x27B0);
    z16(r12 + 0x28);
    z16(r12 + 0x18);
    st64(r12 + 0x38, 0xF);
    st64(r12 + 0x40, 0);
    st64(r12 + 0x10, 0xF25C080);
    r14 = r12 + 0x48;
    st64(r12 + 0x80, 0);
    rcx = ld64(rbp + 0x2800);
    if (rcx == 0) goto L_0x562D528;
    if (rcx != rbp + 0x27C8) {
        st64(r12 + 0x80, rcx);
        goto L_0x562D51D;
    }
L_0x562D4DF:
    st64(r12 + 0x80, call_vt8(rcx, r14));
    rcx = ld64(rbp + 0x2800);
    if (rcx == 0) goto L_0x562D528;
    dl = (rcx != rbp + 0x27C8) ? 1 : 0;
    call_vt20_1arg_byte(rcx, dl);
L_0x562D51D:
    st64(rbp + 0x2800, 0);
L_0x562D528:
    st64(rbp + 0x3220, r12 + 0x10);
    z16(r12 + 0xA0);
    z16(r12 + 0x90);
    if (static_cast<intptr_t>(rsi) < 0) goto L_0x563F44B;
    rbx = r12 + 0x90;
    r13 = 0xF;
    if (rsi < 0x10) goto L_0x562D5F6;
    st64(rbp + 0x3210, r14);
    st64(rbp + 0x3240, r12);
    rdx = rsi | 0xF;
    r13 = (rdx >= 0x17) ? rdx : 0x16;
    if (rdx >= 0xFFF) goto L_0x562D5A3;
L_0x562D5CF:
    r14 = r13 + 1;
    rdx = r14;
    r12 = alloc_via_object(0x1233E1A8, r14);
    if (r12 == 0) goto L_0x563B8B6;
    goto L_0x562D5E9;
L_0x562D5A3:
    r14 = r13 + 0x28;
    rdx = r14;
    r12 = alloc_via_object(0x1233E1A8, r14);
    if (r12 == 0) goto L_0x563B8A8;
L_0x562D5BD:
    rax = r12;
    r12 = (r12 + 0x27) & ~static_cast<uintptr_t>(0x1F);
    st64(r12 - 8, rax);
L_0x562D5E9:
    st64(rbx, r12);
    rbx = r12;
    r12 = ld64(rbp + 0x3240);
L_0x562D5F6:
    if (r15 < 0x10) rdi = rbp + 0x27A0;
    st64(r12 + 0xA0, rsi);
    st64(r12 + 0xA8, r13);
    rcx = rbx;
    rdx = rdi;
    r8 = rsi;
    sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);
    st8(rbx + rsi, 0);
    rcx = ld64(rbp + 0x3260);
    r14 = ld64(rcx + 0x10);
    if (r14 == ld64(rcx + 0x18)) goto L_0x562D657;
    rax = ld64(rbp + 0x3220);
    st64(r14, rax);
    st64(r14 + 8, r12);
    rax = ld64(rcx + 0x10);
    rax = rax + 0x10;
    st64(rcx + 0x10, rax);
    goto L_0x562D880;

    // 0x562d657..0x562d772
L_0x562D657:
    rax = r12 + 0xC;
    st64(rbp + 0x3200, rax);
    r15 = r14;
    rax = ld64(rbp + 0x20C8);
    r15 = r15 - ld64(rax);
    rax = static_cast<uintptr_t>(static_cast<intptr_t>(r15) >> 4);
    rsi = rax + 1;
    rdi = rax;
    rdi = rdi >> 1;
    rdx = 0x0FFFFFFFFFFFFFFFULL;
    rcx = rdx;
    rcx = rcx - rdi;
    rdi = rdi + rax;
    if (rdi <= rsi) rdi = rsi;
    if (rax > rcx) rdi = rdx;
    st64(rbp + 0x3240, r12);
    rax = r12 + 8;
    st64(rbp + 0x3210, rax);
    rax = rdi;
    rax = rax >> 0x3C;
    if (rax != 0) goto L_0x563F535;
    if (rdi == 0) goto L_0x562D772;
    rbx = rdi << 4;
    if (rdi < 0x100) goto L_0x562D749;
    rax = 0x0FFFFFFFFFFFFFFEULL;
    if (rdi >= rax) goto L_0x563F48D;
    rbx = rbx + 0x27;
    r13 = alloc_via_object(0x1233E1A8, rbx);
    if (r13 == 0) goto L_0x563C5C9;
    rax = r13;
    r13 = (r13 + 0x27) & ~static_cast<uintptr_t>(0x1F);
    st64(r13 - 8, rax);
    goto L_0x562D775;
L_0x562D729:
    rcx = 0x30;
    boundary::sub_9bc830(reinterpret_cast<void*>(rcx));
    goto L_0x55F3B15;
L_0x562D739:
    rcx = 0x20;
    boundary::sub_9bc830(reinterpret_cast<void*>(rcx));
    goto L_0x55FF633;
L_0x562D749:
    r13 = alloc_via_object(0x1233E1A8, rbx);
    if (r13 != 0) goto L_0x562D775;
    rcx = rbx;
    boundary::sub_9bc830(reinterpret_cast<void*>(rcx));

L_0x55F3B15:
L_0x55FF633:
L_0x562BA87:
L_0x562BA8C:
L_0x562BC91:
L_0x562BD4F:
L_0x562D772:
    r13 = 0;
L_0x562D775:
L_0x562D880:
L_0x562DC4A:
L_0x563B8A8:
L_0x563B8B6:
L_0x563C5C9:
L_0x563D085:
L_0x563E718:
L_0x563E938:
L_0x563F226:
L_0x563F270:
L_0x563F413:
L_0x563F44B:
L_0x563F48D:
L_0x563F535:
L_0x5638159:
L_0x5638169:
L_0x5638179:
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
    (void)dl;
}

} // namespace passes
} // namespace native

#if 0
0x562c086  call 0x76A8A0
0x562c246  call qword ptr [0xF99FFA0]
0x562c2ef  call qword ptr [0xF99FFA0]
0x562c31c  call qword ptr [0xF99FFA0]
0x562c3b8  call qword ptr [0xF99FFA0]
0x562c3e4  call qword ptr [0xF99FFA0]
0x562c431  call 0xEEC6EC0
0x562c525  call qword ptr [0xF99FFA0]
0x562c55a  call qword ptr [0xF99FFA0]
0x562c56c  call 0x9BC830
0x562c670  call 0x130EE0
0x562c69a  call 0x5693A80
0x562c6ed  call 0x9D6D0
0x562c70c  call 0xEEC6DE0
0x562c77d  call 0xE935700
0x562c7bf  call qword ptr [0xF99FFA0]
0x562c810  call 0xE935700
0x562c872  call 0xE935700
0x562c8b7  call 0xE935700
0x562c8fc  call 0xE935700
0x562c921  call qword ptr [0xF99FFA0]
0x562c967  call 0xE935700
0x562c9ac  call 0xE935700
0x562c9f1  call 0xE935700
0x562ca48  call 0x9BC830
0x562ca58  call 0x9BC830
0x562ca66  call 0x9BC830
0x562ca74  call 0x9BC830
0x562ca85  call 0x9BC830
0x562ca93  call 0x9BC830
0x562caa4  call 0x9BC830
0x562cab6  call 0x56AEFF0
0x562cad2  call 0xE935700
0x562cb12  call 0xE935700
0x562cb1e  call 0x655CEA0
0x562cb60  call 0x655CEA0
0x562cb8a  call qword ptr [0xF99FFA0]
0x562cba0  call qword ptr [0xF99FFA0]
0x562cbdc  call 0x56CB540
0x562cc0a  call 0x5698290
0x562cdb3  call 0xBB84EE0
0x562ce46  call 0xBB487C0
0x562ceaf  call 0x56BA620
0x562cf12  call 0x56BA620
0x562cf45  call 0x56BA620
0x562d00d  call 0xBC8A380
0x562d038  call qword ptr [0xF99FFA0]
0x562d117  call 0x568AD40
0x562d174  call qword ptr [0xF99FFA0]
0x562d297  call 0x76A8A0
0x562d43e  call qword ptr [0xF99FFA0]
0x562d4e9  call qword ptr [0xF99FFA0]
0x562d517  call qword ptr [0xF99FFA0]
0x562d5aa  call qword ptr [0xF99FFA0]
0x562d5d6  call qword ptr [0xF99FFA0]
0x562d61e  call 0xEEC6EC0
0x562d705  call qword ptr [0xF99FFA0]
0x562d72e  call 0x9BC830
0x562d73e  call 0x9BC830
0x562d75a  call qword ptr [0xF99FFA0]
0x562d76c  call 0x9BC830
#endif
