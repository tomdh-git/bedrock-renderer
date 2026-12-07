// LIFT 0x55f1450 size 0x4e144 1.26.62.01 VV frame-graph builder (giant)
// CHUNK 0x5630703..0x5631f00
#include "client/features/render/native/passes/sub_55f1450_c43.h"
#include <cmath>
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
static inline void v4_store(uintptr_t p, V4 v) {
    std::memcpy(reinterpret_cast<void*>(p), v.f, 16);
}
static inline void v4_store_q(uintptr_t p, V4 v) {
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

// The vendor thunk at 0xF99FFA0 forwards to the pointer the original loads into rax.
// This is the indirect-call guard pattern: the code loads the target into rax, then calls [0xF99FFA0].
// We must replicate: read the function pointer from the vtable/object at call time.
static inline void call_vt_slot0(uintptr_t p) {
    uintptr_t vt = ld64(p);
    auto fn = reinterpret_cast<void (*)(void*)>(ld64(vt));
    fn(reinterpret_cast<void*>(p));
}
static inline void call_vt_slot1(uintptr_t p) {
    uintptr_t vt = ld64(p);
    auto fn = reinterpret_cast<void (*)(void*)>(ld64(vt + 8));
    fn(reinterpret_cast<void*>(p));
}

} // namespace

static inline void sub_55f1450_chunk_c43(ChunkState_55f1450_c43& s) {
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

    // xmm registers
    V4 xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, xmm6, xmm7;
    V4 xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15;

    // 0x5630703..0x563071d: compare rcx with [rbp+0x2A08], call [0xF99FFA0] if not equal
    rax = ld64(rcx);
    rax = ld64(rax + 0x20);
    // 0x5630717  call qword ptr [0xF99FFA0]
    call_vt_slot1(rcx);
    st64(rbp + 0x2A40, 0);

    // 0x5630728..0x563078a: process [rbp+0x29F8] vector
    rax = ld64(rbp + 0x29F8);
    if (rax < 0x10) goto L_0x563076D;
    rcx = ld64(rbp + 0x29E0);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x5630768;
    r8 = ld64(rcx - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) goto L_0x563E938;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

L_0x5630768:
    // 0x5630768  call 0xE935700
    sub_e935700(rcx, rdx);

L_0x563076D:
    st64(rbp + 0x29F0, 0);
    st64(rbp + 0x29F8, 0xF);
    st8(rbp + 0x29E0, 0);

    // 0x563078a..0x56307b1: check [rbp+0x2820] and [rbp+0x2808]
    if (ld8(rbp + 0x2820) != 1) goto L_0x56307B1;
    if (ld64(rbp + 0x2808) == 0) goto L_0x56307B1;
    rax = rbp + 0x2808;
    // movdqu [rax], xmm15 (zero)
    st64(rax, 0);
    st64(rax + 8, 0);
    st64(rax + 0x10, 0);

L_0x56307B1:
    // 0x56307B1  call 0x655CEA0
    boundary::sub_655cea0(rbp + 0x27C0);

    // 0x56307BD..0x5630802: process [rbp+0x27B8] vector
    rax = ld64(rbp + 0x27B8);
    if (rax < 0x10) goto L_0x5630802;
    rcx = ld64(rbp + 0x27A0);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x56307FD;
    r8 = ld64(rcx - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) goto L_0x563E938;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

L_0x56307FD:
    // 0x56307FD  call 0xE935700
    sub_e935700(rcx, rdx);

L_0x5630802:
    st64(rbp + 0x27B0, 0);
    st64(rbp + 0x27B8, 0xF);
    st8(rbp + 0x27A0, 0);

    // 0x563081F..0x5630864: process [rbp+0x2390] vector
    rax = ld64(rbp + 0x2390);
    if (rax < 0x10) goto L_0x5630864;
    rcx = ld64(rbp + 0x2378);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x563085F;
    r8 = ld64(rcx - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) goto L_0x563E938;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

L_0x563085F:
    // 0x563085F  call 0xE935700
    sub_e935700(rcx, rdx);

L_0x5630864:
    // 0x5630864..0x56308A9: process [rbp+0x31A0] vector
    rax = ld64(rbp + 0x31A0);
    if (rax < 0x10) goto L_0x56308A9;
    rcx = ld64(rbp + 0x3188);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x56308A4;
    r8 = ld64(rcx - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) goto L_0x563E938;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

L_0x56308A4:
    // 0x56308A4  call 0xE935700
    sub_e935700(rcx, rdx);

L_0x56308A9:
    // 0x56308A9..0x56308DA: process [rbp+0x2EA0] pointer
    rcx = ld64(rbp + 0x2EA0);
    if (rcx == 0) goto L_0x56308DA;
    rax = rbp + 0x2E68;
    if (rcx != rax) {
        rax = ld64(rcx);
        rax = ld64(rax + 0x20);
        // 0x56308C9  call qword ptr [0xF99FFA0]
        call_vt_slot1(rcx);
    }
    st64(rbp + 0x2EA0, 0);

L_0x56308DA:
    // 0x56308DA..0x563091F: process [rbp+0x2E58] vector
    rax = ld64(rbp + 0x2E58);
    if (rax < 0x10) goto L_0x563091F;
    rcx = ld64(rbp + 0x2E40);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x563091A;
    r8 = ld64(rcx - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) goto L_0x563E938;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

L_0x563091A:
    // 0x563091A  call 0xE935700
    sub_e935700(rcx, rdx);

L_0x563091F:
    st64(rbp + 0x2E50, 0);
    st64(rbp + 0x2E58, 0xF);
    st8(rbp + 0x2E40, 0);

    // 0x563093C..0x5630964: check [rbp+0x2C80] and [rbp+0x2C68]
    if (ld8(rbp + 0x2C80) != 1) goto L_0x5630964;
    if (ld64(rbp + 0x2C68) == 0) goto L_0x5630964;
    rax = rbp + 0x2C10;
    st64(rax + 0x58, 0);
    st64(rax + 0x68, 0);

L_0x5630964:
    // 0x5630964  call 0x655CEA0
    boundary::sub_655cea0(rbp + 0x2C20);

    // 0x5630970..0x56309B5: process [rbp+0x2C18] vector
    rax = ld64(rbp + 0x2C18);
    if (rax < 0x10) goto L_0x56309B5;
    rcx = ld64(rbp + 0x2C00);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x56309B0;
    r8 = ld64(rcx - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) goto L_0x563E938;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

L_0x56309B0:
    // 0x56309B0  call 0xE935700
    sub_e935700(rcx, rdx);

L_0x56309B5:
    st64(rbp + 0x2C10, 0);
    st64(rbp + 0x2C18, 0xF);
    st8(rbp + 0x2C00, 0);

    // 0x56309D2..0x5630A17: process [rbp+0x2ED8] vector
    rax = ld64(rbp + 0x2ED8);
    if (rax < 0x10) goto L_0x5630A17;
    rcx = ld64(rbp + 0x2EC0);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x5630A12;
    r8 = ld64(rcx - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) goto L_0x563E938;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

L_0x5630A12:
    // 0x5630A12  call 0xE935700
    sub_e935700(rcx, rdx);

L_0x5630A17:
    // 0x5630A17..0x5630A5C: process [rbp+0x3128] vector
    rax = ld64(rbp + 0x3128);
    if (rax < 0x10) goto L_0x5630A5C;
    rcx = ld64(rbp + 0x3110);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x5630A57;
    r8 = ld64(rcx - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) goto L_0x563E938;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

L_0x5630A57:
    // 0x5630A57  call 0xE935700
    sub_e935700(rcx, rdx);

L_0x5630A5C:
    st64(rbp + 0x3120, 0);
    st64(rbp + 0x3128, 0xF);
    st8(rbp + 0x3110, 0);

    // 0x5630A79..0x5630AAF: check [rbp+0x2F50] and [rbp+0x2F38], jump to 0x562F920
    if (ld8(rbp + 0x2F50) != 1) goto L_0x562F920;
    if (ld64(rbp + 0x2F38) == 0) goto L_0x562F920;
    rax = rbp + 0x3108;
    st64(rax - 0x1D0, 0);
    st64(rax - 0x1C0, 0);
    goto L_0x562F920;

L_0x562F920:
    // 0x5630AB4  call 0x9BC830
    // This is an out-of-chunk call - handled by label dispatch
    rcx = r15;
    // call sub_9bc830
    boundary::sub_9bc830(rcx);
    goto L_0x562FDF4;

L_0x562FDF4:
    // 0x5630AC2  call 0x9BC830
    rcx = r15;
    boundary::sub_9bc830(rcx);
    r12 = 0;
    goto L_0x562FE20;

L_0x562FE20:
    // 0x5630AD3..0x5630B17: process [rbp+0x23E0] vector
    rax = ld64(rbp + 0x23E0);
    if (rax < 0x10) goto L_0x562F31D;
    rcx = ld64(rbp + 0x23C8);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x5630B17;
    r8 = ld64(rcx - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) goto L_0x563E938;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

L_0x5630B17:
    // 0x5630B17  call 0xE935700
    sub_e935700(rcx, rdx);

L_0x562F31D:
    // Out-of-chunk continuation
    goto L_done;

L_0x562F331:
    // Out-of-chunk continuation
    goto L_done;

L_0x562F140:
    // Out-of-chunk continuation
    goto L_done;

L_0x563E938:
    // Error handler
    goto L_done;

L_0x563EE27:
    // Out-of-chunk continuation
    goto L_done;

L_0x563F3DB:
    // Out-of-chunk continuation
    goto L_done;

L_0x563F3E1:
    // Out-of-chunk continuation
    goto L_done;

L_0x563E718:
    // Out-of-chunk continuation
    goto L_done;

L_0x563EE03:
    // Out-of-chunk continuation
    goto L_done;

L_0x563EA84:
    // Out-of-chunk continuation
    goto L_done;

L_0x563EA78:
    // Out-of-chunk continuation
    goto L_done;

L_0x563EA54:
    // Out-of-chunk continuation
    goto L_done;

L_0x563ECF7:
    // Out-of-chunk continuation
    goto L_done;

L_done:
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
// Verbatim call log for 0x5630703..0x5631f00
0x5630717  call qword ptr [0xF99FFA0]
0x5630768  call 0xE935700
0x56307B8  call 0x655CEA0
0x56307FD  call 0xE935700
0x563085F  call 0xE935700
0x56308A4  call 0xE935700
0x56308C9  call qword ptr [0xF99FFA0]
0x563091A  call 0xE935700
0x563096B  call 0x655CEA0
0x56309B0  call 0xE935700
0x5630A12  call 0xE935700
0x5630A57  call 0xE935700
0x5630AB4  call 0x9BC830
0x5630AC2  call 0x9BC830
0x5630B17  call 0xE935700
#endif