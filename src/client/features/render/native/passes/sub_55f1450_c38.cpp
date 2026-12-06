// LIFT 0x55f1450 size 0x4e144 1.26.62.01 VV frame-graph builder (giant)
// CHUNK 0x56290d3..0x562a895
#include "client/features/render/native/passes/sub_55f1450_c38.h"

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
static inline void v4_store(uintptr_t p, V4 v) {
    std::memcpy(reinterpret_cast<void*>(p), v.f, 16);
}

static inline uint8_t ld8(uintptr_t p) { return *reinterpret_cast<const uint8_t*>(p); }
static inline uint32_t ld32(uintptr_t p) { return *reinterpret_cast<const uint32_t*>(p); }
static inline uint64_t ld64(uintptr_t p) { return *reinterpret_cast<const uint64_t*>(p); }
static inline void st8(uintptr_t p, uint8_t v) { *reinterpret_cast<uint8_t*>(p) = v; }
static inline void st32(uintptr_t p, uint32_t v) { *reinterpret_cast<uint32_t*>(p) = v; }
static inline void st64(uintptr_t p, uint64_t v) { *reinterpret_cast<uint64_t*>(p) = v; }

// The allocator object at 0x1233E1A8: vtable slot +8, called with (this, size).
static inline uintptr_t alloc_via_object(uintptr_t object_rva, uint64_t size) {
    uintptr_t obj = ld64(imageBase() + object_rva);
    uintptr_t vt = ld64(obj);
    auto fn = reinterpret_cast<uintptr_t (*)(void*, uint64_t)>(ld64(vt + 8));
    return fn(reinterpret_cast<void*>(obj), size);
}
// Same vtable slot +8 read at the call site, but the second argument is a pointer.
static inline uintptr_t call_vt8_ptr(uintptr_t p, void* arg) {
    uintptr_t vt = ld64(p);
    auto fn = reinterpret_cast<uintptr_t (*)(void*, void*)>(ld64(vt + 8));
    return fn(reinterpret_cast<void*>(p), arg);
}
// vtable slot +0x10, returns a byte predicate.
static inline uint8_t call_vt10_bool(uintptr_t p, void* arg) {
    uintptr_t vt = ld64(p);
    auto fn = reinterpret_cast<uint8_t (*)(void*, void*)>(ld64(vt + 0x10));
    return fn(reinterpret_cast<void*>(p), arg);
}
// vtable slot +0x20, second argument is the setne byte.
static inline void call_vt20_bool(uintptr_t p, uint8_t b) {
    uintptr_t vt = ld64(p);
    auto fn = reinterpret_cast<void (*)(void*, uint8_t)>(ld64(vt + 0x20));
    fn(reinterpret_cast<void*>(p), b);
}
// vtable slot 0 / +8 with a single pointer argument (the two refcount releases).
static inline void call_vt0_ptr(uintptr_t p) {
    uintptr_t vt = ld64(p);
    auto fn = reinterpret_cast<void (*)(void*)>(ld64(vt));
    fn(reinterpret_cast<void*>(p));
}
static inline void call_vt8_void(uintptr_t p) {
    uintptr_t vt = ld64(p);
    auto fn = reinterpret_cast<void (*)(void*)>(ld64(vt + 8));
    fn(reinterpret_cast<void*>(p));
}

} // namespace

using boundary::sub_76a8a0;
using boundary::sub_655cea0;
using boundary::sub_9bc830;
using boundary::sub_9d6d0;

// Chunk 38/54 of sub_55f1450 (VV frame-graph builder), range 0x56290d3..0x562a895.
// Live-in: the full register file in ChunkState_55f1450_c38; memory is addressed through the
// rbp frame base (rbp = rsp + 0x80, frame size 0x3398; prologue 0x55f1450..0x55f14cd).
// Every instruction of the range is cited with // 0xA..0xB and translated below.
// 0x56290d3..0x562a895 (master coverage range)
static inline void sub_55f1450_chunk_c38(ChunkState_55f1450_c38& s) {
    uintptr_t rbx = s.rbx, rbp = s.rbp, rdi = s.rdi, rsi = s.rsi;
    uintptr_t r12 = s.r12, r13 = s.r13, r14 = s.r14, r15 = s.r15;
    uintptr_t rax = s.rax, rcx = s.rcx, rdx = s.rdx, r8 = s.r8, r9 = s.r9, r10 = s.r10;
    uint8_t dl = 0;
    uint8_t al = 0;
    V4 xmm0, xmm1, xmm2, xmm3, xmm7;
    const V4 xmm15;

    // 0x56290d3..0x56290fb
    st64(rbp + 0x3120, rbx);
    rcx = rbp + 0x3110;
    rdx = r9;
    r8 = rbx;
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), r8);
    st8(rbp + rbx + 0x3110, 0);
    rax = ld64(rbp + 0x3180);
    st64(rbp + 0x3108, rax);

    // 0x5629102..0x5629143
    r13 = ld64(rbp + 0x25E0);
    rbx = rbp + 0x25D0;
    if (ld64(rbp + 0x25E8) >= 0x10) rbx = ld64(rbp + 0x25D0);
    v4_store(rbp + 0x31C0, xmm15);
    st64(rbp + 0x31D0, 0);
    st64(rbp + 0x31D8, 0xF);
    if (r13 == 0) goto L_0x563E718;

    // 0x5629149..0x5629168
    v4_store(rbp + 0x2440, xmm15);
    if (static_cast<intptr_t>(r13) < 0) goto L_0x563EDEB;
    rsi = 0xF;
    r12 = rbp + 0x2440;
    if (r13 < 0x10) goto L_0x56291E2;

    // 0x562916a..0x56291db
    rdx = r13 | 0xF;
    rsi = 0x16;
    if (rdx >= 0x17) rsi = rdx;
    if (rdx >= 0xFFF) {
        // 0x5629195..0x56291a9
        r14 = rsi + 0x28;
        rdx = r14;
        r12 = alloc_via_object(0x1233E1A8, r14);
        if (r12 == 0) goto L_0x562A014;
        goto L_0x56291AF;
    }
    // 0x56291c1..0x56291d5
    r14 = rsi + 1;
    rdx = r14;
    r12 = alloc_via_object(0x1233E1A8, r14);
    if (r12 == 0) goto L_0x562A022;
    goto L_0x56291DB;

    // 0x56291af..0x56291bf
L_0x56291AF:
    rax = r12;
    r12 = (r12 + 0x27) & 0xFFFFFFFFFFFFFFE0ULL;
    st64(r12 - 8, rax);
L_0x56291DB:
    st64(rbp + 0x2440, r12);

    // 0x56291e2..0x5629203
L_0x56291E2:
    st64(rbp + 0x2450, r13);
    st64(rbp + 0x2458, rsi);
    rcx = r12;
    rdx = rbx;
    r8 = r13;
    sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), r8);
    st8(r12 + r13, 0);
    rax = ld64(rbp + 0x31D8);

    // 0x562920a..0x5629251
    rsi = ld64(rbp + 0x3210);
    r14 = ld64(rbp + 0x3200);
    if (rax >= 0x10) {
        rcx = ld64(rbp + 0x31C0);
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = ld64(rcx - 8);
            rcx = rcx - 8;
            rcx = rcx - r8;
            if (rcx >= 0x20) goto L_0x563E938;
            rax = rax + 0x28;
            rdx = rax;
            rcx = r8;
        }
        // 0x5629251
        sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    }

    // 0x5629256..0x56292f8
    xmm0 = v4_load(rbp + 0x2440);
    xmm1 = v4_load(rbp + 0x2450);
    v4_store(rbp + 0x2600, xmm1);
    v4_store(rbp + 0x25F0, xmm0);
    v4_store(rbp + 0x2C00, xmm0);
    v4_store(rbp + 0x2C10, xmm1);
    st64(rbp + 0x2600, 0);
    st64(rbp + 0x2608, 0xF);
    st8(rbp + 0x25F0, 0);
    xmm0 = v4_load(rbp + 0x2EF0);
    v4_store(rbp + 0x2C20, xmm0);
    rax = ld64(rbp + 0x2F00);
    st64(rbp + 0x2C30, rax);
    rax = rbp + 0x2EF8;
    v4_store(rax, xmm15);
    rax = rbp + 0x2C10;
    v4_store(rax + 0x28, xmm15);
    st64(rax + 0x38, 0);
    rax = ld8(rbp + 0x2F20);
    rcx = ld8(rbp + 0x2F50);
    st8(rbp + 0x2C50, static_cast<uint8_t>(rax));
    st8(rbp + 0x2C80, 0);
    if (static_cast<uint8_t>(rcx) != 1) goto L_0x562933F;

    // 0x56292fa..0x5629338
    rax = ld64(rbp + 0x2F48);
    st64(rbp + 0x2F48, 0);
    xmm0 = v4_load(rbp + 0x2F28);
    xmm1 = v4_load(rbp + 0x2F38);
    v4_store(rbp + 0x2C58, xmm0);
    v4_store(rbp + 0x2F38, xmm15);
    v4_store(rbp + 0x2C68, xmm1);
    st64(rbp + 0x2C78, rax);
    st8(rbp + 0x2C80, 1);

    // 0x562933f..0x56293d4
L_0x562933F:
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
    rax = ld32(rcx - 0x110);
    st32(rdx + 0x118, static_cast<uint32_t>(rax));
    xmm0 = v4_load(rcx - 0x120);
    v4_store(rdx + 0x108, xmm0);

    // 0x56293e2..0x5629467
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
    if (ld8(rbp + 0x3104) != 1) goto L_0x56294FD;

    // 0x5629474..0x56294f6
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

    // 0x56294fd..0x56295bf
L_0x56294FD:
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
    rax = 0xF25BD00;
    st64(rbp + 0x2E68, rax);
    rax = rbp + 0x2E68;
    st64(rbp + 0x2EA0, rax);
    rcx = rbp + 0x3150;
    rdx = rbp + 0x25D0;
    sub_76a8a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x562957e..0x56295bf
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
    // 0x56295dc..0x5629679
    r8 = ld64(rbp + 0x2EE0);
    r10 = rbp + 0x24E8;
    st64(r10 - 0x58, r8);
    xmm0 = v4_load(rbp + 0x2EC0);
    xmm1 = v4_load(rbp + 0x2ED0);
    v4_store(r10 - 0x68, xmm1);
    v4_store(r10 - 0x78, xmm0);
    st8(rbp + 0x2498, 1);
    xmm0 = v4_load(rbp + 0x2290);
    xmm1 = v4_load(rbp + 0x22A0);
    xmm2 = v4_load(rbp + 0x22B0);
    v4_store(r10 - 0x28, xmm2);
    v4_store(r10 - 0x38, xmm1);
    v4_store(r10 - 0x48, xmm0);
    xmm0 = v4_load(rbp + 0x20D0);
    xmm1 = v4_load(rbp + 0x20E0);
    xmm2 = v4_load(rbp + 0x20F0);
    v4_store(r10 + 8, xmm2);
    v4_store(r10 - 8, xmm1);
    v4_store(r10 - 0x18, xmm0);
    xmm0 = v4_load(rbp + 0x2080);
    xmm1 = v4_load(rbp + 0x2090);
    xmm2 = v4_load(rbp + 0x20A0);
    v4_store(r10 + 0x38, xmm2);
    v4_store(r10 + 0x28, xmm1);
    v4_store(r10 + 0x18, xmm0);

    // 0x5629679..0x56296ef
    r9 = rbp + 0x1F28;
    r8 = ld64(r9 + 0x10);
    st64(r10 + 0x58, r8);
    xmm0 = v4_load(r9);
    v4_store(r10 + 0x48, xmm0);
    r8 = ld64(rbp + 0x1F20);
    st64(r10 + 0x70, r8);
    xmm0 = v4_load(rbp + 0x1F10);
    v4_store(r10 + 0x60, xmm0);
    xmm0 = v4_load(rbp + 0x1F90);
    v4_store(r10 + 0x78, xmm0);
    r9 = rbp + 0x2048;
    r8 = ld64(r9 + 0x10);
    st64(r10 + 0x98, r8);
    xmm0 = v4_load(r9);
    v4_store(r10 + 0x88, xmm0);
    r8 = ld64(rbp + 0x2630);
    st64(r10 + 0xB0, r8);
    xmm0 = v4_load(rbp + 0x2620);
    v4_store(r10 + 0xA0, xmm0);

    // 0x56296ef..0x5629736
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
    if (static_cast<uint8_t>(rcx) != 1) goto L_0x5629817;

    // 0x56297d2..0x5629810
    rax = ld64(rbp + 0x2C78);
    st64(rbp + 0x2C78, 0);
    xmm0 = v4_load(rbp + 0x2C58);
    xmm1 = v4_load(rbp + 0x2C68);
    v4_store(rbp + 0x27F8, xmm0);
    v4_store(rbp + 0x2C68, xmm15);
    v4_store(rbp + 0x2808, xmm1);
    st64(rbp + 0x2818, rax);
    st8(rbp + 0x2820, 1);

    // 0x5629817..0x5629928
L_0x5629817:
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
    rax = ld32(rdx + 0x118);
    st32(rcx + 0x40, static_cast<uint32_t>(rax));
    xmm0 = v4_load(rdx + 0x108);
    v4_store(rcx + 0x30, xmm0);

    // 0x56298b1..0x5629936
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
    if (ld8(rbp + 0x2E34) != 1) goto L_0x56299D0;

    // 0x5629943..0x56299c9
    xmm0 = v4_load(rdx + 0x1AC);
    xmm1 = v4_load(rdx + 0x1BC);
    v4_store(rcx + 0xE4, xmm1);
    v4_store(rcx + 0xD4, xmm0);
    st8(rbp + 0x2990, 0);
    if (ld8(rbp + 0x2DF0) == 1) {
        st8(rbp + 0x297C, ld8(rbp + 0x2DDC));
        xmm0 = v4_load(rbp + 0x2DE0);
        v4_store(rbp + 0x2980, xmm0);
        st8(rbp + 0x2990, 1);
    }
    xmm0 = v4_load(rdx + 0x1E4);
    xmm1 = v4_load(rdx + 0x1F4);
    xmm2 = v4_load(rdx + 0x204);
    xmm3 = v4_load(rdx + 0x212);
    v4_store(rcx + 0x13A, xmm3);
    v4_store(rcx + 0x12C, xmm2);
    v4_store(rcx + 0x11C, xmm1);
    v4_store(rcx + 0x10C, xmm0);
    st8(rbp + 0x29D4, 1);

    // 0x56299d0..0x5629a37
L_0x56299D0:
    st64(rbp + 0x2A00, 0);
    xmm0 = v4_load(rdx + 0x230);
    xmm1 = v4_load(rdx + 0x240);
    v4_store(rcx + 0x168, xmm1);
    v4_store(rcx + 0x158, xmm0);
    st64(rbp + 0x2E50, 0);
    st64(rbp + 0x2E58, 0xF);
    st8(rbp + 0x2E40, 0);
    rax = ld64(rbp + 0x2E38);
    rcx = ld64(rbp + 0x2EA0);
    st64(rbp + 0x29D8, rax);
    st64(rbp + 0x2A40, 0);
    if (rcx == 0) goto L_0x5629A9A;

    // 0x5629a39..0x5629a4c
    rax = rbp + 0x2E68;
    if (rcx == rax) goto L_0x5629A4E;
    st64(rbp + 0x2A40, rcx);
    goto L_0x5629A8F;

    // 0x5629a4e..0x5629a89
L_0x5629A4E:
    rax = ld64(rcx);
    rax = ld64(rax + 8);
    rax = call_vt8_ptr(rcx, reinterpret_cast<void*>(rbp + 0x2A08));
    st64(rbp + 0x2A40, rax);
    rcx = ld64(rbp + 0x2EA0);
    if (rcx == 0) goto L_0x5629A9A;
    rax = rbp + 0x2E68;
    dl = (rcx != rax) ? 1 : 0;
    call_vt20_bool(rcx, dl);
    // 0x5629a8f..0x5629a9a
L_0x5629A8F:
    st64(rbp + 0x2EA0, 0);
L_0x5629A9A:
    st64(rbp + 0x2A70, 0);
    // 0x5629aa5..0x5629af3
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

    // 0x5629afa..0x5629b81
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

    // 0x5629b72..0x5629bd7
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
    rax = ld64(rdx + 0xB0);
    st64(rcx + 0x318, rax);
    xmm0 = v4_load(rdx + 0xA0);
    v4_store(rcx + 0x308, xmm0);

    // 0x5629be1..0x5629bf5
    rcx = ld64(rbp + 0x3260);
    rdx = rbp + 0x27A0;
    sub_569a9b0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0x5629bf5..0x5629c3a
    rax = ld64(rbp + 0x2A68);
    if (rax >= 0x10) {
        rcx = ld64(rbp + 0x2A50);
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = ld64(rcx - 8);
            rcx = rcx - 8;
            rcx = rcx - r8;
            if (rcx >= 0x20) goto L_0x563E938;
            rax = rax + 0x28;
            rdx = rax;
            rcx = r8;
        }
        sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    }
    // 0x5629c3a..0x5629c50
    st64(rbp + 0x2A60, 0);
    st64(rbp + 0x2A68, 0xF);
    st8(rbp + 0x2A50, 0);

    // 0x5629c57..0x5629c88
    rcx = ld64(rbp + 0x2A40);
    if (rcx != 0) {
        rax = rbp + 0x2A08;
        dl = (rcx != rax) ? 1 : 0;
        call_vt20_bool(rcx, dl);
        st64(rbp + 0x2A40, 0);
    }

    // 0x5629c88..0x5629ccd
    rax = ld64(rbp + 0x29F8);
    if (rax >= 0x10) {
        rcx = ld64(rbp + 0x29E0);
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = ld64(rcx - 8);
            rcx = rcx - 8;
            rcx = rcx - r8;
            if (rcx >= 0x20) goto L_0x563E938;
            rax = rax + 0x28;
            rdx = rax;
            rcx = r8;
        }
        sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    }
    // 0x5629ccd..0x5629d11
    st64(rbp + 0x29F0, 0);
    st64(rbp + 0x29F8, 0xF);
    st8(rbp + 0x29E0, 0);
    if (ld8(rbp + 0x2820) == 1 && ld64(rbp + 0x2808) != 0) {
        rax = rbp + 0x2808;
        v4_store(rax, xmm15);
        st64(rax + 0x10, 0);
    }
    // 0x5629d11..0x5629d1d
    rcx = rbp + 0x27C0;
    sub_655cea0(reinterpret_cast<void*>(rcx));

    // 0x5629d1d..0x5629d62
    rax = ld64(rbp + 0x27B8);
    if (rax >= 0x10) {
        rcx = ld64(rbp + 0x27A0);
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = ld64(rcx - 8);
            rcx = rcx - 8;
            rcx = rcx - r8;
            if (rcx >= 0x20) goto L_0x563E938;
            rax = rax + 0x28;
            rdx = rax;
            rcx = r8;
        }
        sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    }
    // 0x5629d62..0x5629dc4
    st64(rbp + 0x27B0, 0);
    st64(rbp + 0x27B8, 0xF);
    st8(rbp + 0x27A0, 0);
    rax = ld64(rbp + 0x31E0);
    if (rax >= 0x10) {
        rcx = ld64(rbp + 0x31C8);
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = ld64(rcx - 8);
            rcx = rcx - 8;
            rcx = rcx - r8;
            if (rcx >= 0x20) goto L_0x563E938;
            rax = rax + 0x28;
            rdx = rax;
            rcx = r8;
        }
        sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    }
    // 0x5629dc4..0x5629e09
    rax = ld64(rbp + 0x3170);
    if (rax >= 0x10) {
        rcx = ld64(rbp + 0x3158);
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = ld64(rcx - 8);
            rcx = rcx - 8;
            rcx = rcx - r8;
            if (rcx >= 0x20) goto L_0x563E938;
            rax = rax + 0x28;
            rdx = rax;
            rcx = r8;
        }
        sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    }
    // 0x5629e09..0x5629e3a
    rcx = ld64(rbp + 0x2EA0);
    if (rcx != 0) {
        rax = rbp + 0x2E68;
        dl = (rcx != rax) ? 1 : 0;
        call_vt20_bool(rcx, dl);
        st64(rbp + 0x2EA0, 0);
    }
    // 0x5629e3a..0x5629e7f
    rax = ld64(rbp + 0x2E58);
    if (rax >= 0x10) {
        rcx = ld64(rbp + 0x2E40);
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = ld64(rcx - 8);
            rcx = rcx - 8;
            rcx = rcx - r8;
            if (rcx >= 0x20) goto L_0x563E938;
            rax = rax + 0x28;
            rdx = rax;
            rcx = r8;
        }
        sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    }
    // 0x5629e7f..0x5629ec4
    st64(rbp + 0x2E50, 0);
    st64(rbp + 0x2E58, 0xF);
    st8(rbp + 0x2E40, 0);
    if (ld8(rbp + 0x2C80) == 1 && ld64(rbp + 0x2C68) != 0) {
        rax = rbp + 0x2C10;
        v4_store(rax + 0x58, xmm15);
        st64(rax + 0x68, 0);
    }
    // 0x5629ec4..0x5629ed0
    rcx = rbp + 0x2C20;
    sub_655cea0(reinterpret_cast<void*>(rcx));

    // 0x5629ed0..0x5629f15
    rax = ld64(rbp + 0x2C18);
    if (rax >= 0x10) {
        rcx = ld64(rbp + 0x2C00);
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = ld64(rcx - 8);
            rcx = rcx - 8;
            rcx = rcx - r8;
            if (rcx >= 0x20) goto L_0x563E938;
            rax = rax + 0x28;
            rdx = rax;
            rcx = r8;
        }
        sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    }
    // 0x5629f15..0x5629f77
    st64(rbp + 0x2C10, 0);
    st64(rbp + 0x2C18, 0xF);
    st8(rbp + 0x2C00, 0);
    rax = ld64(rbp + 0x2608);
    if (rax >= 0x10) {
        rcx = ld64(rbp + 0x25F0);
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = ld64(rcx - 8);
            rcx = rcx - 8;
            rcx = rcx - r8;
            if (rcx >= 0x20) goto L_0x563E938;
            rax = rax + 0x28;
            rdx = rax;
            rcx = r8;
        }
        sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    }
    // 0x5629f77..0x5629fbc
    rax = ld64(rbp + 0x3128);
    if (rax >= 0x10) {
        rcx = ld64(rbp + 0x3110);
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = ld64(rcx - 8);
            rcx = rcx - 8;
            rcx = rcx - r8;
            if (rcx >= 0x20) goto L_0x563E938;
            rax = rax + 0x28;
            rdx = rax;
            rcx = r8;
        }
        sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    }
    // 0x5629fbc..0x562a00f
    st64(rbp + 0x3120, 0);
    st64(rbp + 0x3128, 0xF);
    st8(rbp + 0x3110, 0);
    if (ld8(rbp + 0x2F50) != 1) goto L_0x5628CD9;
    if (ld64(rbp + 0x2F38) == 0) goto L_0x5628CD9;
    rax = rbp + 0x3108;
    v4_store(rax - 0x1D0, xmm15);
    st64(rax - 0x1C0, 0);
    goto L_0x5628CD9;
    // 0x562a014..0x562a01d
L_0x562A014:
    rcx = r14;
    boundary::sub_9bc830(reinterpret_cast<void*>(rcx));
    goto L_0x56291AF;

    // 0x562a022..0x562a02e
L_0x562A022:
    rcx = r14;
    boundary::sub_9bc830(reinterpret_cast<void*>(rcx));
    r12 = 0;
    goto L_0x56291DB;

    // 0x562a033..0x562a090
    rax = ld64(rbp + 0x31A0);
    if (rax < 0x10) goto L_0x5628B30;
    rcx = ld64(rbp + 0x3188);
    rdx = rax + 1;
    if (rdx >= 0x1000) {
        r8 = ld64(rcx - 8);
        rcx = rcx - 8;
        rcx = rcx - r8;
        if (rcx >= 0x20) goto L_0x563E938;
        rax = rax + 0x28;
        rdx = rax;
        rcx = r8;
    }
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    r15 = r15 + 0x290;
    if (r15 != ld64(rbp + 0x3250)) goto L_0x5628B44;
    goto L_0x5626FB0;

    // 0x562a095..0x562a0bf
L_0x562A095:
    rcx = ld64(rbp + 0x2688);
    if (rcx == 0) goto L_0x5628B30;
    rax = ld64(rcx);
    rdx = rbp + 0x2650;
    dl = (rcx != rdx) ? 1 : 0;
    rax = ld64(rax + 0x20);
    call_vt20_bool(rcx, dl);
    goto L_0x5628B30;

    // 0x562a0c4..0x562a11c
L_0x562A0C4:
    r15 = r15 + 0x290;
    if (r15 == ld64(rbp + 0x3250)) goto L_0x56270E9;
    rsi = r15 + 0x240;
    rdi = ld64(rbp + 0x21B0);
    rax = 0xF25BD30;
    st64(rbp + 0x2650, rax);
    st64(rbp + 0x2658, rsi);
    rax = rbp + 0x2650;
    st64(rbp + 0x2688, rax);
    rbx = ld64(rdi + 0xA10);
    rdi = rdi + 0xA10;
    if (rbx != rdi) goto L_0x562A12A;
    goto L_0x562A0C4;

    // 0x562a11e..0x562a13b
L_0x562A11E:
    rbx = ld64(rbx);
    if (rbx == rdi) goto L_0x562B5F6;
L_0x562A12A:
    r14 = ld64(rbx + 0x10);
    r12 = ld64(rbx + 0x18);
    if (r14 == r12) goto L_0x562A11E;
    r13 = rbx + 0x28;
    goto L_0x562A149;

    // 0x562a13d..0x562a147
L_0x562A13D:
    r14 = r14 + 0xC8;
    if (r14 == r12) goto L_0x562A11E;

    // 0x562a149..0x562a1b7
L_0x562A149:
    rax = ld64(r14);
    rax = ~rax;
    rcx = 0x2000000000020ULL;
    if ((rax & rcx) != 0) goto L_0x562A13D;
    rcx = ld64(rbp + 0x2688);
    if (rcx == 0) goto L_0x562A1B7;
    st64(rbp + 0x27A0, r14);
    st64(rbp + 0x27A8, r13);
    rax = ld64(rcx);
    rax = ld64(rax + 0x10);
    rdx = rbp + 0x27A0;
    al = call_vt10_bool(rcx, reinterpret_cast<void*>(rdx));
    if (al == 0) goto L_0x562A13D;
    rcx = ld64(rbp + 0x2688);
    if (rcx == 0) goto L_0x562A1B7;
    rax = ld64(rcx);
    rdx = rbp + 0x2650;
    dl = (rcx != rdx) ? 1 : 0;
    rax = ld64(rax + 0x20);
    call_vt20_bool(rcx, dl);

    // 0x562a1b7..0x562a200
L_0x562A1B7:
    r8 = ld64(rbp + 0x21B0);
    st64(rbp + 0x2EF0, rsi);
    st64(rbp + 0x2C00, r15);
    rax = ld64(r8 + 0xA78);
    r8 = r8 + 0x9D0;
    rdx = ld64(rax);
    rdx = rdx + 0x40;
    rax = rbp + 0x2C00;
    rcx = rbp + 0x27A0;
    r9 = rbp + 0x2EF0;
    sub_569cbf0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9), reinterpret_cast<void*>(rax));

    // 0x562a201..0x562a237
    rsi = ld64(rbp + 0x27B8);
    r14 = ld64(rbp + 0x27B0);
    rax = ld64(rbp + 0x27A8);
    st64(rbp + 0x3140, rax);
    xmm7 = v4_load(rbp + 0x27A0);
    rcx = rbp + 0x3180;
    rdx = rbp + 0x2BC8;
    boundary::sub_76a8a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0x562a238..0x562a272
    rax = rsi - r14;
    st64(rbp + 0x3240, rax);
    rcx = static_cast<uintptr_t>(static_cast<intptr_t>(rax) >> 3);
    rax = 0xAAAAAAAAAAAAAAABULL;
    rcx = static_cast<uint64_t>(static_cast<int64_t>(rcx) * static_cast<int64_t>(rax));
    st64(rbp + 0x31F0, rcx);
    rdi = r14;
    st64(rbp + 0x3210, rsi);
    st64(rbp + 0x3200, r14);
    goto L_0x562A28F;

    // 0x562a274..0x562a28a
L_0x562A274:
    rax = ld64(rbp + 0x3220);
    rax = rax + rax * 2;
    rdi = rdi + rax * 8;
    rcx = rbp + 0x2EF0;
    sub_655cea0(reinterpret_cast<void*>(rcx));

    // 0x562a28f..0x562a2c7
L_0x562A28F:
    if (rdi == rsi) goto L_0x562B594;
    rcx = rsi - rdi;
    rcx = static_cast<uintptr_t>(static_cast<intptr_t>(rcx) >> 3);
    rax = 0xAAAAAAAAAAAAAAABULL;
    rcx = static_cast<uint64_t>(static_cast<int64_t>(rcx) * static_cast<int64_t>(rax));
    rax = 0x200;
    if (rcx >= 0x200) rcx = rax;
    st64(rbp + 0x3220, rcx);

    // 0x562a2c7..0x562a341
    rax = ld64(r15 + 0x258);
    st64(rbp + 0x2EF0, rax);
    rax = rbp + 0x2EF8;
    v4_store(rax, xmm15);
    rax = ld64(r15 + 0x268);
    if (rax != 0) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8));
        rax = ld64(r15 + 0x268);
        goto L_0x562A2FC;
    }
L_0x562A2FA:
    rax = 0;
L_0x562A2FC:
    rcx = ld64(r15 + 0x260);
    st64(rbp + 0x2EF8, rcx);
    st64(rbp + 0x2F00, rax);
    rax = rbp + 0x3108;
    v4_store(rax - 0x200, xmm15);
    st64(rax - 0x1F0, 0);
    st8(rbp + 0x2F20, 1);
    st8(rbp + 0x2F50, 0);
    v4_store(rbp + 0x2F28, xmm7);
    v4_store(rax - 0x1D0, xmm15);
    st64(rax - 0x1C0, 0);

    // 0x562a355..0x562a398
    if (rsi == r14) goto L_0x562A41C;
    rax = 0xAAAAAAAAAAAAAABULL;
    if (ld64(rbp + 0x31F0) >= rax) goto L_0x563EE2D;
    rax = ld64(rbp + 0x3140);
    rcx = ld64(rax);
    r9 = 1;
    rdx = rbp + 0x27A0;
    r8 = ld64(rbp + 0x3240);
    sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), r9);

    // 0x562a399..0x562a3e7
    rsi = ld64(rbp + 0x27B0);
    rax = ld64(rbp + 0x27A0);
    r12 = ld64(rbp + 0x27A8);
    rbx = ld64(rax);
    if (r12 != 0) {
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r12 + 8)) == 0) {
            rax = ld64(r12);
            rax = ld64(rax);
            call_vt0_ptr(r12);
        }
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r12 + 0xC)) == 0) {
            rax = ld64(r12);
            rax = ld64(rax + 8);
            call_vt8_void(r12);
        }
    }

    // 0x562a3e7..0x562a41c
L_0x562A3E7:
    rbx = rbx + rsi;
    st64(rbp + 0x2F38, rbx);
    st64(rbp + 0x2F40, rbx);
    r8 = ld64(rbp + 0x3240);
    rsi = rbx + r8;
    st64(rbp + 0x2F48, rsi);
    rcx = rbx;
    rdx = r14;
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), r8);
    st64(rbp + 0x2F40, rsi);
    // 0x562a41c..0x562a4ba
L_0x562A41C:
    rax = rdi - r14;
    rax = static_cast<uintptr_t>(static_cast<intptr_t>(rax) >> 3);
    rcx = 0xAAAAAAAAAAAAAAABULL;
    rax = static_cast<uint64_t>(static_cast<int64_t>(rax) * static_cast<int64_t>(rcx));
    st8(rbp + 0x2F50, 1);
    st64(rbp + 0x2F58, rax);
    xmm0 = v4_load(r15 + 0x118);
    v4_store(rbp + 0x2F68, xmm0);
    xmm0 = v4_load(r15 + 0x128);
    v4_store(rbp + 0x2F78, xmm0);
    xmm0 = v4_load(r15 + 0x138);
    v4_store(rbp + 0x2F88, xmm0);
    xmm0 = v4_load(r15 + 0x148);
    v4_store(rbp + 0x2F98, xmm0);
    xmm0 = v4_load(r15 + 0x158);
    v4_store(rbp + 0x2FA8, xmm0);
    xmm0 = v4_load(r15 + 0x168);
    v4_store(rbp + 0x2FB8, xmm0);
    xmm0 = v4_load(r15 + 0x178);
    v4_store(rbp + 0x2FC8, xmm0);
    xmm0 = v4_load(r15 + 0x188);
    v4_store(rbp + 0x2FD8, xmm0);
    rdx = r15 + 0x198;
    rax = ld32(rdx + 0x10);
    rcx = rbp + 0x3108;
    st32(rcx - 0x110, static_cast<uint32_t>(rax));
    xmm0 = v4_load(rdx);
    v4_store(rcx - 0x120, xmm0);

    // 0x562a4db..0x562a56b
    xmm0 = v4_load(r15 + 0x1AC);
    v4_store(rbp + 0x2FFC, xmm0);
    xmm0 = v4_load(r15 + 0x1BC);
    v4_store(rbp + 0x300C, xmm0);
    xmm0 = v4_load(r15 + 0x1CC);
    v4_store(rbp + 0x301C, xmm0);
    xmm0 = v4_load(r15 + 0x1DC);
    v4_store(rbp + 0x302C, xmm0);
    xmm0 = v4_load(r15 + 0x1EC);
    v4_store(rbp + 0x303C, xmm0);
    xmm0 = v4_load(r15 + 0x1FC);
    v4_store(rbp + 0x304C, xmm0);
    xmm0 = v4_load(r15 + 0x20C);
    v4_store(rbp + 0x305C, xmm0);
    xmm0 = v4_load(r15 + 0x21C);
    v4_store(rbp + 0x306C, xmm0);
    rax = r15 + 0x22C;
    xmm0 = v4_load(rax);
    v4_store(rcx - 0x8C, xmm0);
    st8(rbp + 0x3104, 0);
    if (ld8(rbp + 0x2248) != 1) goto L_0x562A601;

    // 0x562a578..0x562a5c0
    rax = rbp + 0x2108;
    xmm0 = v4_load(rax + 0xC8);
    xmm1 = v4_load(rax + 0xD8);
    v4_store(rcx - 0x6C, xmm1);
    v4_store(rcx - 0x7C, xmm0);
    st8(rbp + 0x30C0, 0);
    if (ld8(rbp + 0x2204) == 1) {
        st8(rbp + 0x30AC, ld8(rbp + 0x21F0));
        xmm0 = v4_load(rbp + 0x21F4);
        v4_store(rbp + 0x30B0, xmm0);
        st8(rbp + 0x30C0, 1);
    }
    // 0x562a5c7..0x562a5fa
    rax = rbp + 0x2108;
    xmm0 = v4_load(rax + 0x100);
    xmm1 = v4_load(rax + 0x110);
    xmm2 = v4_load(rax + 0x120);
    xmm3 = v4_load(rax + 0x12E);
    v4_store(rcx - 0x16, xmm3);
    v4_store(rcx - 0x24, xmm2);
    v4_store(rcx - 0x34, xmm1);
    v4_store(rcx - 0x44, xmm0);
    st8(rbp + 0x3104, 1);

    // 0x562a601..0x562a666
L_0x562A601:
    rax = ld64(rbp + 0x2F58);
    rax = rax + ld64(rbp + 0x3220);
    st64(rbp + 0x2F60, rax);
    v4_store(rcx + 0x10, xmm15);
    v4_store(rcx, xmm15);
    st64(rbp + 0x3128, 0xF);
    st64(rbp + 0x3130, 0);
    rbx = ld64(rbp + 0x3198);
    r9 = rbp + 0x3188;
    if (ld64(rbp + 0x31A0) >= 0x10) r9 = ld64(rbp + 0x3188);
    if (rbx > 0xF) {
        rcx = rbp + 0x3110;
        rdx = rbx;
        boundary::sub_9d6d0(reinterpret_cast<void*>(rcx), rdx, reinterpret_cast<void*>(r8), reinterpret_cast<const void*>(r9));
        goto L_0x562A68F;
    }
    // 0x562a66e..0x562a687
L_0x562A66E:
    st64(rbp + 0x3120, rbx);
    rcx = rbp + 0x3110;
    rdx = r9;
    r8 = rbx;
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), r8);
    st8(rbp + rbx + 0x3110, 0);

    // 0x562a68f..0x562a737
L_0x562A68F:
    rax = ld64(rbp + 0x3180);
    st64(rbp + 0x3108, rax);
    r13 = ld64(rbp + 0x25E0);
    rbx = rbp + 0x25D0;
    if (ld64(rbp + 0x25E8) >= 0x10) rbx = ld64(rbp + 0x25D0);
L_0x562A6BC:
    v4_store(rbp + 0x31C0, xmm15);
    st64(rbp + 0x31D0, 0);
    st64(rbp + 0x31D8, 0xF);
    if (r13 == 0) goto L_0x563E718;
    v4_store(rbp + 0x2440, xmm15);
    if (static_cast<intptr_t>(r13) < 0) goto L_0x563EE09;
    rsi = 0xF;
    r12 = rbp + 0x2440;
    if (r13 < 0x10) goto L_0x562A77D;
    rdx = r13 | 0xF;
    rsi = 0x16;
    if (rdx >= 0x17) rsi = rdx;
    if (rdx >= 0xFFF) {
        r14 = rsi + 0x28;
        rdx = r14;
        r12 = alloc_via_object(0x1233E1A8, r14);
        if (r12 == 0) goto L_0x562B575;
        rax = r12;
        r12 = (r12 + 0x27) & 0xFFFFFFFFFFFFFFE0ULL;
        st64(r12 - 8, rax);
        goto L_0x562A776;
    }
    // 0x562a75c..0x562a776
L_0x562A75C:
    r14 = rsi + 1;
    rdx = r14;
    r12 = alloc_via_object(0x1233E1A8, r14);
    if (r12 == 0) goto L_0x562B583;
L_0x562A776:
    st64(rbp + 0x2440, r12);

    // 0x562a77d..0x562a7f1
L_0x562A77D:
    st64(rbp + 0x2450, r13);
    st64(rbp + 0x2458, rsi);
    rcx = r12;
    rdx = rbx;
    r8 = r13;
    sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), r8);
    st8(r12 + r13, 0);
    rax = ld64(rbp + 0x31D8);
    rsi = ld64(rbp + 0x3210);
    r14 = ld64(rbp + 0x3200);
    if (rax >= 0x10) {
        rcx = ld64(rbp + 0x31C0);
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = ld64(rcx - 8);
            rcx = rcx - 8;
            rcx = rcx - r8;
            if (rcx >= 0x20) goto L_0x563E938;
            rax = rax + 0x28;
            rdx = rax;
            rcx = r8;
        }
        sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    }

    // 0x562a7f1..0x562a890
L_0x562A7F1:
    xmm0 = v4_load(rbp + 0x2440);
    xmm1 = v4_load(rbp + 0x2450);
    v4_store(rbp + 0x2600, xmm1);
    v4_store(rbp + 0x25F0, xmm0);
    v4_store(rbp + 0x2C00, xmm0);
    v4_store(rbp + 0x2C10, xmm1);
    st64(rbp + 0x2600, 0);
    st64(rbp + 0x2608, 0xF);
    st8(rbp + 0x25F0, 0);
    xmm0 = v4_load(rbp + 0x2EF0);
    v4_store(rbp + 0x2C20, xmm0);
    rax = ld64(rbp + 0x2F00);
    st64(rbp + 0x2C30, rax);
    rax = rbp + 0x2EF8;
    v4_store(rax, xmm15);
    rax = rbp + 0x2C10;
    v4_store(rax + 0x28, xmm15);
    st64(rax + 0x38, 0);
    rax = ld8(rbp + 0x2F20);
    rcx = ld8(rbp + 0x2F50);
    st8(rbp + 0x2C50, static_cast<uint8_t>(rax));
    st8(rbp + 0x2C80, 0);
    if (static_cast<uint8_t>(rcx) != 1) goto L_0x562A8DA;
    goto L_0x562A895;

    // Out-of-chunk edges: write back the full register file and leave.
    // 0x562a895 (chunk 39 entry, when cl==1)
L_0x562A895:
L_0x563E718:
L_0x563EDEB:
L_0x563E938:
L_0x563EE2D:
L_0x563EE09:
L_0x5628CD9:
L_0x5628B30:
L_0x5628B44:
L_0x5626FB0:
L_0x56270E9:
L_0x562B5F6:
L_0x562B594:
L_0x562B575:
L_0x562B583:
L_0x562A8DA:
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
}
} // namespace passes
} // namespace native

#if 0
// Range first instruction and every call site in [0x56290d3, 0x562a895), quoted verbatim.
0x56290d3  mov [rbp+0x3120],rbx
0x56290e7  call 0xEEC6DE0
0x562919c  call qword ptr [0xF99FFA0]
0x56291c8  call qword ptr [0xF99FFA0]
0x56291f9  call 0xEEC6EC0
0x5629251  call 0xE935700
0x5629579  call 0x76A8A0
0x5629a5c  call qword ptr [0xF99FFA0]
0x5629a89  call qword ptr [0xF99FFA0]
0x5629bef  call 0x569A9B0
0x5629c35  call 0xE935700
0x5629c77  call qword ptr [0xF99FFA0]
0x5629cc8  call 0xE935700
0x5629d18  call 0x655CEA0
0x5629d5d  call 0xE935700
0x5629dbf  call 0xE935700
0x5629e04  call 0xE935700
0x5629e29  call qword ptr [0xF99FFA0]
0x5629e7a  call 0xE935700
0x5629ecb  call 0x655CEA0
0x5629f10  call 0xE935700
0x5629f72  call 0xE935700
0x5629fb7  call 0xE935700
0x562a017  call 0x9BC830
0x562a025  call 0x9BC830
0x562a077  call 0xE935700
0x562a0b9  call qword ptr [0xF99FFA0]
0x562a186  call qword ptr [0xF99FFA0]
0x562a1b1  call qword ptr [0xF99FFA0]
0x562a1fb  call 0x569CBF0
0x562a232  call 0x76A8A0
0x562a28a  call 0x655CEA0
0x562a393  call 0xA78940
0x562a3c8  call qword ptr [0xF99FFA0]
0x562a3e1  call qword ptr [0xF99FFA0]
0x562a410  call 0xEEC6DE0
0x562a666  call 0x9D6D0
0x562a682  call 0xEEC6DE0
0x562a737  call qword ptr [0xF99FFA0]
0x562a763  call qword ptr [0xF99FFA0]
0x562a794  call 0xEEC6EC0
0x562a7ec  call 0xE935700
// Range last instruction.
0x562a893  jne short 0x562A8DA
#endif
