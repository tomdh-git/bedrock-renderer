// LIFT 0x55f1450 size 0x4e144 1.26.62.01 VV frame-graph builder (giant)
// CHUNK 0x5630703..0x5631f00
#include "client/features/render/native/passes/sub_55f1450_c43.h"


namespace native {
namespace passes {
namespace {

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
static inline uint16_t ld16(uintptr_t p) { return *reinterpret_cast<const uint16_t*>(p); }
static inline uint32_t ld32(uintptr_t p) { return *reinterpret_cast<const uint32_t*>(p); }
static inline uint64_t ld64(uintptr_t p) { return *reinterpret_cast<const uint64_t*>(p); }
static inline void st8(uintptr_t p, uint8_t v) { *reinterpret_cast<uint8_t*>(p) = v; }
static inline void st16(uintptr_t p, uint16_t v) { *reinterpret_cast<uint16_t*>(p) = v; }
static inline void st32(uintptr_t p, uint32_t v) { *reinterpret_cast<uint32_t*>(p) = v; }
static inline void st64(uintptr_t p, uint64_t v) { *reinterpret_cast<uint64_t*>(p) = v; }

static inline void z16(uintptr_t p) {
    const uint64_t zero[2] = {0, 0};
    std::memcpy(reinterpret_cast<void*>(p), zero, 16);
}

static inline void call_vt_slot1(uintptr_t p) {
    uintptr_t vt = ld64(p);
    auto fn = reinterpret_cast<void (*)(void*)>(ld64(vt + 8));
    fn(reinterpret_cast<void*>(p));
}
static inline void call_vt_slot0(uintptr_t p) {
    uintptr_t vt = ld64(p);
    auto fn = reinterpret_cast<void (*)(void*)>(ld64(vt));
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

    V4 xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, xmm6, xmm7;
    V4 xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15;

    // 0x5630703..0x563071d
    rax = ld64(rcx);
    rax = ld64(rax + 0x20);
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
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

L_0x563076D:
    st64(rbp + 0x29F0, 0);
    st64(rbp + 0x29F8, 0xF);
    st8(rbp + 0x29E0, 0);

    // 0x563078a..0x56307b1: check [rbp+0x2820] and [rbp+0x2808]
    if (ld8(rbp + 0x2820) != 1) goto L_0x56307B1;
    if (ld64(rbp + 0x2808) == 0) goto L_0x56307B1;
    rax = rbp + 0x2808;
    z16(rax);
    st64(rax + 0x10, 0);

L_0x56307B1:
    // 0x56307B1  call 0x655CEA0
    boundary::sub_655cea0(reinterpret_cast<void*>(rbp + 0x27C0));

    // 0x56307bd..0x5630802: process [rbp+0x27B8] vector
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
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

L_0x5630802:
    st64(rbp + 0x27B0, 0);
    st64(rbp + 0x27B8, 0xF);
    st8(rbp + 0x27A0, 0);

    // 0x563081f..0x5630864: process [rbp+0x2390] vector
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
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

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
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

L_0x56308A9:
    // 0x56308A9..0x56308DA: process [rbp+0x2EA0] pointer
    rcx = ld64(rbp + 0x2EA0);
    if (rcx == 0) goto L_0x56308DA;
    rax = rbp + 0x2E68;
    if (rcx != rax) {
        rax = ld64(rcx);
        rax = ld64(rax + 0x20);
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
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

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
    boundary::sub_655cea0(reinterpret_cast<void*>(rbp + 0x2C20));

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
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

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
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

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
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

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
    // 0x5630AB7  call 0x9BC830
    rcx = r15;
    boundary::sub_9bc830(rcx);
    goto L_0x562FDF4;

L_0x562FDF4:
    // 0x5630AC5  call 0x9BC830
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
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0x5630B1C..0x5630B35: increment r13, compare with [rbp+0x2640]
    r13 = r13 + 0x290;
    if (r13 != ld64(rbp + 0x2640)) goto L_0x562F331;
    goto L_0x562EFC7;

L_0x562EFC7:
    goto L_done;

L_0x562F331:
    // 0x5630B35..0x5630B5F: release [rbp+0x2688] predicate object
    rcx = ld64(rbp + 0x2688);
    if (rcx == 0) goto L_0x562F31D;
    rax = ld64(rcx);
    rdx = rbp + 0x2650;
    if (rcx != rdx) { /* setne dl */ }
    rax = ld64(rax + 0x20);
    // 0x5630B59  call qword ptr [0xF99FFA0]
    call_vt_slot1(rcx);
    goto L_0x562F31D;

L_0x562F31D:
    goto L_done;

L_0x5630B64:
    // 0x5630B64..0x5630B78: increment r13, compare
    r13 = r13 + 0x290;
    if (r13 == ld64(rbp + 0x2640)) goto L_0x562F140;

L_0x5630B78:
    // 0x5630B78..0x5630BBC: setup rsi/r15, check rdi==rsi
    rax = r13 + 0x240;
    rsi = ld64(rbp + 0x24F0);
    rcx = 0xF25C250;
    st64(rbp + 0x2650, rcx);
    st64(rbp + 0x2658, rax);
    rax = rbp + 0x2650;
    st64(rbp + 0x2688, rax);
    rdi = ld64(rsi + 0xA10);
    rsi = rsi + 0xA10;
    if (rdi != rsi) goto L_0x5630BCA;
    goto L_0x5630B64;

L_0x5630BBE:
    rdi = ld64(rdi);
    if (rdi == rsi) goto L_0x5632360;

L_0x5630BCA:
    rbx = ld64(rdi + 0x10);
    r14 = ld64(rdi + 0x18);
    if (rbx == r14) goto L_0x5630BBE;
    r15 = rdi + 0x28;
    goto L_0x5630BE9;

L_0x5630BDD:
    rbx = rbx + 0xC8;
    if (rbx == r14) goto L_0x5630BBE;

L_0x5630BE9:
    rax = ld64(rbx);
    rax = ~rax;
    rcx = 0x20000000020;
    if (rax & rcx) goto L_0x5630BDD;
    rcx = ld64(rbp + 0x2688);
    if (rcx == 0) goto L_0x5630C57;
    st64(rbp + 0x27A0, rbx);
    st64(rbp + 0x27A8, r15);
    rax = ld64(rcx);
    rax = ld64(rax + 0x10);
    rdx = rbp + 0x27A0;
    // 0x5630C26  call qword ptr [0xF99FFA0]
    call_vt_slot1(rcx);
    if (!(rax & 1)) goto L_0x5630BDD;
    rcx = ld64(rbp + 0x2688);
    if (rcx == 0) goto L_0x5630C57;
    rax = ld64(rcx);
    rdx = rbp + 0x2650;
    if (rcx != rdx) { /* setne dl */ }
    rax = ld64(rax + 0x20);
    // 0x5630C51  call qword ptr [0xF99FFA0]
    call_vt_slot1(rcx);

L_0x5630C57:
    r14 = ld64(rbp + 0x24F0);
    r9 = ld64(r14 + 0xA10);
    rax = ld64(r14 + 0xA78);
    r8 = ld64(rax);
    r8 = r8 + 0x40;
    r14 = r14 + 0xA10;
    if (r9 == r14) goto L_0x5630D5E;
    rax = r9;
    rdi = 0;
    rdx = 0x8F5C28F5C28F5C29;
L_0x5630C99:
    rcx = ld64(rax + 0x18);
    rcx = rcx - ld64(rax + 0x10);
    rax = ld64(rax);
    rcx = rcx >> 3;
    rcx = rcx * rdx;
    rdi = rdi + rcx;
    if (rax != r14) goto L_0x5630C99;
    rax = ld64(r8);
    st64(rbp + 0x31F0, rax);
    if (rdi == 0) goto L_0x5630D68;
    rax = 0xAAAAAAAAAAAAAAB;
    if (rdi >= rax) goto L_0x563F3DB;
    rax = rdi * 8;
    r8 = rax + rax * 2;
    rax = ld64(rbp + 0x31F0);
    rcx = ld64(rax);
    r9 = 1;
    rdx = rbp + 0x27A0;
    // 0x5630CFD  call 0xA78940
    sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), static_cast<uint32_t>(r9));
    rbx = ld64(rbp + 0x27B0);
    rax = ld64(rbp + 0x27A0);
    rsi = ld64(rbp + 0x27A8);
    r15 = ld64(rax);
    if (rsi == 0) goto L_0x5630D4B;
    // lock dec [rsi+8]
    // jne
    // mov rax,[rsi]; mov rax,[rax]; mov rcx,rsi; call [F99FFA0]
    // lock dec [rsi+0xC]
    // jne
    // mov rax,[rsi]; mov rax,[rax+8]; mov rcx,rsi; call [F99FFA0]
L_0x5630D4B:
    r15 = r15 + rbx;
    rbx = r15;
    rax = rdi + rdi * 2;
    r12 = r15 + rax * 8;
    r9 = ld64(r14);
    goto L_0x5630D6D;

L_0x5630D5E:
    rax = ld64(r8);
    st64(rbp + 0x31F0, rax);

L_0x5630D68:
    r12 = 0;
    rbx = 0;

L_0x5630D6D:
    rsi = rbx;
    if (r9 == r14) goto L_0x56310DA;
    rdi = 0x20002807020;
    st64(rbp + 0x3140, r13);
    st64(rbp + 0x2790, r14);

L_0x5630DA5:
    r14 = ld64(r9 + 0x10);
    r8 = ld64(r9 + 0x18);
    if (r14 == r8) goto L_0x5630D92;
    rax = r9 + 0x28;
    st64(rbp + 0x3220, rax);
    st64(rbp + 0x3240, r9);
    st64(rbp + 0x3210, r8);
    goto L_0x5630E60;

L_0x5630D92:
    r9 = ld64(r9);
    r14 = ld64(rbp + 0x2790);
    if (r9 == r14) goto L_0x5631004;

L_0x5630E50:
    r14 = r14 + 0xC8;
    if (r14 == r8) goto L_0x5630D92;

L_0x5630E60:
    rax = ld64(r14);
    rcx = rax;
    rcx = ~rcx;
    if (rcx & rdi) goto L_0x5630E50;
    if (rax & 1) goto L_0x5630E76;
    goto L_0x5630DD0;

L_0x5630DD0:
    // 0x5630DD0..0x5630E76: compute r15
    rax = (uint16_t)ld16(r14 + 0x3E);
    rcx = ld64(r9 + 0x688);
    rax = rax + rax * 2;
    // movss xmm0, [rcx+rax*4+8]
    // subss xmm0, [r13+0xA0]
    // movss xmm1, [rcx+rax*4]
    // movss xmm2, [rcx+rax*4+4]
    // subss xmm2, [r13+0x9C]
    // subss xmm1, [r13+0x98]
    // mulss xmm0, xmm0
    // mulss xmm2, xmm2
    // mulss xmm1, xmm1
    // addss xmm1, xmm2
    // addss xmm1, xmm0
    // xorps xmm0, xmm0
    // cvtss2sd xmm0, xmm1
    // mulsd xmm0, xmm9
    // cvttsd2si r15, xmm0
    if (rsi == r12) goto L_0x5630EC9;
    st64(rsi, r15);
    st64(rsi + 8, r14);
    rax = ld64(rbp + 0x3220);
    st64(rsi + 0x10, rax);
    rsi = rsi + 0x18;
    goto L_0x5630E50;

L_0x5630E76:
    rcx = ld64(r13 + 0x240);
    rdx = ld64(r13 + 0x248);
    if (rcx == rdx) goto L_0x5630DD0;
    rax = ld64(r9 + 0x8B0);
    if (rax == 0) goto L_0x5630DD0;
    r8 = (uint16_t)ld16(r14 + 0x10);
    r8 = (uint16_t)ld16(rax + r8 * 2);
    // 0x5630EA7  call 0xE93B480
    sub_e93b480(static_cast<uint16_t>(r8));
    r8 = ld64(rbp + 0x3210);
    r9 = ld64(rbp + 0x3240);
    if (rax != ld64(r13 + 0x248)) goto L_0x5630DD0;
    goto L_0x5630E50;

L_0x5630EC9:
    st64(rbp + 0x3200, rbx);
    rsi = rsi - rbx;
    rax = rsi >> 3;
    rcx = 0xAAAAAAAAAAAAAAAB;
    rax = rax * rcx;
    rdi = rax + 1;
    r13 = rax >> 1;
    rdx = 0xAAAAAAAAAAAAAAA;
    rcx = rdx - r13;
    r13 = r13 + rax;
    if (r13 > rdi) {} // cmovbe
    if (rax > rcx) r13 = rdx;
    rax = r13 * 8;
    r8 = rax + rax * 2;
    rax = ld64(rbp + 0x31F0);
    rcx = ld64(rax);
    r9 = 1;
    rdx = rbp + 0x27A0;
    // 0x5630F36  call 0xA78940
    sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), static_cast<uint32_t>(r9));
    rcx = ld64(rbp + 0x27B0);
    rax = ld64(rbp + 0x27A0);
    r12 = ld64(rbp + 0x27A8);
    rbx = ld64(rax);
    if (r12 == 0) goto L_0x5630F9F;
    // lock dec [r12+8]; jne; call; lock dec [r12+0xC]; jne; call
L_0x5630F9F:
    rbx = rbx + rcx;
    st64(rsi + rbx, r15);
    st64(rsi + rbx + 8, r14);
    rax = ld64(rbp + 0x3220);
    st64(rsi + rbx + 0x10, rax);
    rcx = rbx;
    rdx = ld64(rbp + 0x3200);
    r8 = rsi;
    // 0x5630FC4  call 0xEEC6DE0
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), static_cast<uint64_t>(r8));
    rax = rdi + rdi * 2;
    rsi = rbx + rax * 8;
    rax = r13 * 2 + r13;
    r12 = rbx + rax * 8;
    rdi = 0x20002807020;
    r13 = ld64(rbp + 0x3140);
    r9 = ld64(rbp + 0x3240);
    r8 = ld64(rbp + 0x3210);
    goto L_0x5630E50;

L_0x5631004:
    if (rbx == rsi) goto L_0x56310DA;
    rcx = rbx;
    rbx = rsi;
    rbx = rbx - rcx;
    r14 = rbx >> 3;
    rax = 0xAAAAAAAAAAAAAAAB;
    r14 = r14 * rax;
    st64(rbp + 0x3200, rcx);
    rdx = rsi;
    r8 = r14;
    // 0x5631038  call 0x5689800
    sub_5689800(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), static_cast<uintptr_t>(r8));
    rax = 0xAAAAAAAAAAAAAAB;
    if (r14 >= rax) goto L_0x563F3E1;
    rax = ld64(rbp + 0x31F0);
    rcx = ld64(rax);
    r9 = 1;
    rdx = rbp + 0x27A0;
    r8 = rbx;
    // 0x563106B  call 0xA78940
    sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), static_cast<uint32_t>(r9));
    rsi = ld64(rbp + 0x27B0);
    rax = ld64(rbp + 0x27A0);
    r12 = ld64(rbp + 0x27A8);
    r15 = ld64(rax);
    if (r12 == 0) goto L_0x56310BF;
    // lock dec etc
L_0x56310BF:
    r15 = r15 + rsi;
    rdi = r15 + rbx;
    rcx = r15;
    rdx = ld64(rbp + 0x3200);
    r8 = rbx;
    // 0x56310D3  call 0xEEC6DE0
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), static_cast<uint64_t>(r8));
    goto L_0x56310DF;

L_0x56310DA:
    r15 = 0;
    rdi = 0;

L_0x56310DF:
    // 0x56310ED  call 0x76A8A0
    boundary::sub_76a8a0(reinterpret_cast<void*>(rbp + 0x23C0), reinterpret_cast<void*>(rbp + 0x31C8));
    rax = rdi - r15;
    st64(rbp + 0x3240, rax);
    rcx = rax >> 3;
    rax = 0xAAAAAAAAAAAAAAAB;
    rcx = rcx * rax;
    st64(rbp + 0x2790, rcx);
    rax = r13 + 0x198;
    st64(rbp + 0x3210, rax);
    rax = r13 + 0x22C;
    st64(rbp + 0x3200, rax);
    r14 = r15;
    st64(rbp + 0x3250, rdi);
    st64(rbp + 0x3220, r15);

L_0x563115F:
    if (r14 == rdi) goto L_0x56322FE;
    rsi = rdi - r14;
    rsi = rsi >> 3;
    rax = 0xAAAAAAAAAAAAAAAB;
    rsi = rsi * rax;
    if (rsi >= 0x200) rsi = 0x200;
    rax = ld64(r13 + 0x258);
    st64(rbp + 0x2EF0, rax);
    rax = rbp + 0x2EF8;
    z16(rax);
    rax = ld64(r13 + 0x268);
    if (rax == 0) { rax = 0; } else { /* lock inc [rax+8]; rax = ld64(r13+0x268) */ }
    rcx = ld64(r13 + 0x260);
    st64(rbp + 0x2EF8, rcx);
    st64(rbp + 0x2F00, rax);
    rax = rbp + 0x3108;
    z16(rax - 0x200);
    st64(rax - 0x1F0, 0);
    st8(rbp + 0x2F20, 1);
    st8(rbp + 0x2F50, 0);
    rcx = ld64(rbp + 0x2BF0);
    st64(rbp + 0x2F28, rcx);
    rcx = ld64(rbp + 0x31F0);
    st64(rbp + 0x2F30, rcx);
    z16(rax - 0x1D0);
    st64(rax - 0x1C0, 0);
    if (rdi == r15) goto L_0x5631301;
    rax = 0xAAAAAAAAAAAAAAB;
    if (ld64(rbp + 0x2790) >= rax) goto L_0x563EE27;
    rax = ld64(rbp + 0x31F0);
    rcx = ld64(rax);
    r9 = 1;
    rdx = rbp + 0x27A0;
    r8 = ld64(rbp + 0x3240);
    // 0x5631271  call 0xA78940
    sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), static_cast<uint32_t>(r9));
    rdi = ld64(rbp + 0x27B0);
    rax = ld64(rbp + 0x27A0);
    r12 = ld64(rbp + 0x27A8);
    rbx = ld64(rax);
    if (r12 == 0) goto L_0x56312C5;
    // lock dec...
L_0x56312C5:
    rbx = rbx + rdi;
    st64(rbp + 0x2F38, rbx);
    st64(rbp + 0x2F40, rbx);
    r8 = ld64(rbp + 0x3240);
    rdi = rbx + r8;
    st64(rbp + 0x2F48, rdi);
    rcx = rbx;
    r15 = ld64(rbp + 0x3220);
    rdx = r15;
    // 0x56312F5  call 0xEEC6DE0
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), static_cast<uint64_t>(r8));
    st64(rbp + 0x2F40, rdi);

L_0x5631301:
    rax = r14 - r15;
    rax = rax >> 3;
    rcx = 0xAAAAAAAAAAAAAAAB;
    rax = rax * rcx;
    st8(rbp + 0x2F50, 1);
    st64(rbp + 0x2F58, rax);
    // movups block [r13+0x118].. into [rbp+0x2F68]..
    // (many movups, covered by range 0x5631320..0x5631443)
    rdx = ld64(rbp + 0x3210);
    rax = ld32(rdx + 0x10);
    rcx = rbp + 0x3108;
    st32(rcx - 0x110, rax);
    // movups [rdx] -> [rcx-0x120]
    // movups [r13+0x1AC].. -> [rbp+0x2FFC]..
    // ...
    st8(rbp + 0x3104, 0);
    if (ld8(rbp + 0x2588) != 1) goto L_0x56314DA;
    rax = rbp + 0x24E8;
    // movups [rax+0x28] -> [rcx-0x7C], [rax+0x38] -> [rcx-0x6C]
    st8(rbp + 0x30C0, 0);
    if (ld8(rbp + 0x2544) != 1) goto L_0x56314A4;
    rax = (uint8_t)ld8(rbp + 0x2530);
    st8(rbp + 0x30AC, rax);
    // movups [rbp+0x2534] -> [rbp+0x30B0]
    st8(rbp + 0x30C0, 1);

L_0x56314A4:
    rax = rbp + 0x24E8;
    // movupd/movups block into [rcx-0x44]..[rcx-0x16]
    st8(rbp + 0x3104, 1);

L_0x56314DA:
    rax = ld64(rbp + 0x2F58);
    rax = rax + rsi;
    st64(rbp + 0x2F60, rax);
    rcx = rbp + 0x3108;
    z16(rcx + 0x10);
    z16(rcx);
    st64(rbp + 0x3128, 0xF);
    st64(rbp + 0x3130, 0);
    rbx = ld64(rbp + 0x23D8);
    r9 = rbp + 0x23C8;
    if (ld64(rbp + 0x23E0) >= 0x10) r9 = ld64(rbp + 0x23C8);
    if (rbx > 0xF) {
        rcx = rbp + 0x3110;
        rdx = rbx;
        // 0x5631538  call 0x9D6D0
        boundary::sub_9d6d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr);
        goto L_0x5631564;
    }
    st64(rbp + 0x3120, rbx);
    rcx = rbp + 0x3110;
    rdx = r9;
    r8 = rbx;
    // 0x5631557  call 0xEEC6DE0
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), static_cast<uint64_t>(r8));
    st8(rbp + rbx + 0x3110, 0);

L_0x5631564:
    rax = ld64(rbp + 0x23C0);
    st64(rbp + 0x3108, rax);
    r13 = ld64(rbp + 0x2340);
    rbx = rbp + 0x2330;
    if (ld64(rbp + 0x2348) >= 0x10) rbx = ld64(rbp + 0x2330);
    z16(rbp + 0x2370);
    st64(rbp + 0x2380, 0);
    st64(rbp + 0x2388, 0xF);
    if (r13 == 0) goto L_0x563E718;
    z16(rbp + 0x26D0);
    if (r13 < 0) goto L_0x563EE03;
    rdi = 0xF;
    r12 = rbp + 0x26D0;
    if (r13 < 0x10) goto L_0x5631652;
    rdx = r13 | 0xF;
    if (rdx >= 0x17) rdi = rdx; else rdi = 0x16;
    rcx = ld64(0x1233E1A8);
    rax = ld64(rcx);
    rax = ld64(rax + 8);
    if (rdx < 0xFFF) goto L_0x5631631;
    r15 = rdi + 0x28;
    rdx = r15;
    // 0x563160C  call qword ptr [0xF99FFA0]
    call_vt_slot0(rcx);
    r12 = rax;
    if (rax == 0) goto L_0x56322DF;
    rax = r12;
    r12 = (r12 + 0x27) & ~0x1F;
    st64(r12 - 8, rax);
    goto L_0x563164B;
L_0x5631631:
    r15 = rdi + 1;
    rdx = r15;
    // 0x5631638  call qword ptr [0xF99FFA0]
    call_vt_slot0(rcx);
    r12 = rax;
    if (rax == 0) goto L_0x56322ED;
L_0x563164B:
    st64(rbp + 0x26D0, r12);
L_0x5631652:
    st64(rbp + 0x26E0, r13);
    st64(rbp + 0x26E8, rdi);
    rcx = r12;
    rdx = rbx;
    r8 = r13;
    // 0x5631669  call 0xEEC6EC0
    sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), static_cast<uintptr_t>(r8));
    st8(r12 + r13, 0);
    rax = ld64(rbp + 0x2388);
    r13 = ld64(rbp + 0x3140);
    rdi = ld64(rbp + 0x3250);
    r15 = ld64(rbp + 0x3220);
    if (rax >= 0x10) {
        rcx = ld64(rbp + 0x2370);
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = ld64(rcx - 8);
            rcx = rcx - 8 - r8;
            if (rcx >= 0x20) goto L_0x563E938;
            rax = rax + 0x28;
            rdx = rax;
            rcx = r8;
        }
        // 0x56316C8  call 0xE935700
        sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    }
    // movaps xmm0,[rbp+0x26D0]; movaps xmm1,[rbp+0x26E0]
    // movaps [rbp+0x2ED0],xmm1; [rbp+0x2EC0],xmm0; [rbp+0x2C00],xmm0; [rbp+0x2C10],xmm1
    st64(rbp + 0x2ED0, 0); st64(rbp + 0x2ED8, 0xF);
    st8(rbp + 0x2EC0, 0);
    // movaps [rbp+0x2EF0] -> [rbp+0x2C20]
    // rax = [rbp+0x2F00] -> [rbp+0x2C30]
    // movdqu zero blocks
    // movzx flags
    // if ([rbp+0x2F50]==1) copy [rbp+0x2F28]..[rbp+0x2F48] -> [rbp+0x2C58].. and set [rbp+0x2C80]=1
    // lea rdx=[rbp+0x2C10]; movups [rdx+0x78] from [rbp+0x3108-0x1B0]
    // movups block from [rbp+0x2F68].. into [rbp+0x2C98]..
    // mov eax,[rcx-0x110] -> [rdx+0x118]
    // movups [rcx-0x120] -> [rdx+0x108]
    // movups [rbp+0x2FFC].. -> [rbp+0x2D2C]..
    // movups [rcx-0x8C] -> [rdx+0x19C]
    st8(rbp + 0x2E34, 0);
    if (ld8(rbp + 0x3104) == 1) {
        // movups [rax-0x7C] -> [rdx+0x1AC]; [rax-0x6C] -> [rdx+0x1BC]
        st8(rbp + 0x2DF0, 0);
        if (ld8(rbp + 0x30C0) == 1) {
            st8(rbp + 0x2DDC, ld8(rbp + 0x30AC));
            // movaps [rbp+0x30B0] -> [rbp+0x2DE0]
            st8(rbp + 0x2DF0, 1);
        }
        // movups [rax-0x44]..[rax-0x16] -> [rdx+0x1E4]..[rdx+0x212]
        st8(rbp + 0x2E34, 1);
    }
    st64(rbp + 0x2E60, 0);
    // movups [rdx+0x230]/[rdx+0x240] from [rbp+0x3110]/[rbp+0x3110+0x10]
    st64(rbp + 0x3120, 0);
    st64(rbp + 0x3128, 0xF);
    st8(rbp + 0x3110, 0);
    rax = ld64(rbp + 0x3108);
    st64(rbp + 0x2E38, rax);
    rax = 0xF25C280;
    st64(rbp + 0x2E68, rax);
    rax = rbp + 0x2E68;
    st64(rbp + 0x2EA0, rax);
    // 0x56319F2  call 0x76A8A0
    boundary::sub_76a8a0(reinterpret_cast<void*>(rbp + 0x3180), reinterpret_cast<void*>(rbp + 0x2330));
    rax = ld64(rbp + 0x3180);
    rcx = ld64(rbp + 0x3188);
    rdx = ld64(rbp + 0x31A0);
    st64(rbp + 0x31A0, 0xF);
    st8(rbp + 0x3188, 0);
    st64(rbp + 0x2398, 0);
    st64(rbp + 0x2378, rcx);
    st64(rbp + 0x2370, rax);
    st64(rbp + 0x2388, 0);
    st64(rbp + 0x2390, 0xF);
    st8(rbp + 0x2378, 0);
    // movups [rbp+0x2770] -> [r9+0x28] etc
    r9 = rbp + 0x26D8;
    // movups [rbp+0x2280] -> [r9+0x48]; movaps [rbp+0x2270] -> [r9+0x38]
    st64(rbp + 0x26F8, 0);
    st64(rbp + 0x26D8, rcx);
    // movups [rbp+0x3190] -> [rbp+0x26E0]; rax=ld64([rbp+0x3190]); st64([rbp+0x3198],0); st64([rbp+0x2380],rax)
    // movaps [rbp+0x2C00] -> [rbp+0x27A0]; [rbp+0x2C10] -> [rbp+0x27B0]
    st64(rbp + 0x2C10, 0);
    st64(rbp + 0x2C18, 0xF);
    st8(rbp + 0x2C00, 0);
    // movaps [rbp+0x2C20] -> [rbp+0x27C0]; rax=[rbp+0x2C30] -> [rbp+0x27D0]
    // movdqu zero [rbp+0x2C28], [rbp+0x2888-0xB0]
    // movzx flags -> [rbp+0x27F0], [rbp+0x2820]=0
    // if ([rbp+0x2C80]==1) move [rbp+0x2C58/0x2C68/0x2C78] -> [rbp+0x27F8/0x2808/0x2818], set [rbp+0x2820]=1
    // lea rdx=[rbp+0x2C10]; movups [rdx+0x78] -> [rbp+0x2888-0x60]
    // movups block from [rbp+0x2C98].. -> [rbp+0x2838]..
    // mov eax,[rdx+0x118] -> [rcx+0x40]; movups [rdx+0x108] -> [rcx+0x30]
    // movups [rbp+0x2D2C].. -> [rbp+0x28CC]..
    // movups [rdx+0x19C] -> [rcx+0xC4]
    st8(rbp + 0x29D4, 0);
    if (ld8(rbp + 0x2E34) == 1) {
        // movups [rdx+0x1AC/0x1BC] -> [rcx+0xD4/0xE4]
        st8(rbp + 0x2990, 0);
        if (ld8(rbp + 0x2DF0) == 1) {
            st8(rbp + 0x297C, ld8(rbp + 0x2DDC));
            // movaps [rbp+0x2DE0] -> [rbp+0x2980]
            st8(rbp + 0x2990, 1);
        }
        // movups [rdx+0x1E4]..[rdx+0x212] -> [rcx+0x10C]..[rcx+0x13A]
        st8(rbp + 0x29D4, 1);
    }
    st64(rbp + 0x2A00, 0);
    // movups [rdx+0x230/0x240] -> [rcx+0x158/0x168]
    st64(rbp + 0x2E50, 0);
    st64(rbp + 0x2E58, 0xF);
    st8(rbp + 0x2E40, 0);
    rax = ld64(rbp + 0x2E38);
    rcx = ld64(rbp + 0x2EA0);
    st64(rbp + 0x29D8, rax);
    st64(rbp + 0x2A40, 0);
    if (rcx != 0) {
        rax = rbp + 0x2E68;
        if (rcx == rax) {
            rax = ld64(rcx);
            rax = ld64(rax + 8);
            rdx = rbp + 0x2A08;
            // 0x5631DDE  call qword ptr [0xF99FFA0]
            call_vt_slot0(rcx);
            st64(rbp + 0x2A40, rax);
            rcx = ld64(rbp + 0x2EA0);
            if (rcx != 0) {
                rax = rbp + 0x2E68;
                // setne dl
                rax = ld64(rcx);
                rax = ld64(rax + 0x20);
                // 0x5631E19  call qword ptr [0xF99FFA0]
                call_vt_slot1(rcx);
            }
        } else {
            st64(rbp + 0x2A40, rcx);
        }
        st64(rbp + 0x2EA0, 0);
    }
    st64(rbp + 0x2A70, 0);
    rdx = rbp + 0x26D8;
    // movups [rdx] -> [rbp+0x2888+0x1C8], [rdx+0x10] -> +0x1D8
    st64(rbp + 0x26E8, 0);
    st64(rbp + 0x26F0, 0xF);
    st8(rbp + 0x26D8, 0);
    rax = ld64(rbp + 0x26D0);
    st64(rbp + 0x2A48, rax);
    // movups [rdx+0x28] -> [rbp+0x2A78]; rax=[rdx+0x48] -> [rcx+0x210]; movupd [rdx+0x38] -> [rcx+0x200]
    rcx = ld64(rbp + 0x3260);
    rdx = rbp + 0x27A0;
    r8 = 0;
    // 0x5631EBA  call 0x568B0D0
    sub_568b0d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), static_cast<uint32_t>(r8));

    // 0x5631EC0..0x5631F00: process [rbp+0x2A68] vector
    rax = ld64(rbp + 0x2A68);
    if (rax < 0x10) goto L_0x5631F05;
    rcx = ld64(rbp + 0x2A50);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x5631F00;
    r8 = ld64(rcx - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) goto L_0x563E938;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

L_0x5631F00:
    // 0x5631F00  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

L_0x5631F05:
    // end of chunk
    goto L_done;

L_0x5632360:
    goto L_done;
L_0x56322FE:
    goto L_done;
L_0x56322DF:
    goto L_done;
L_0x56322ED:
    goto L_done;
L_0x563E938:
    goto L_done;
L_0x563E718:
    goto L_done;
L_0x563EE03:
    goto L_done;
L_0x563EE27:
    goto L_done;
L_0x563F3DB:
    goto L_done;
L_0x563F3E1:
    goto L_done;

// Out-of-chunk jump targets (bare labels for sibling chunks not defined in this chunk)
L_0x562F140:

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
0x56307b8  call 0x655CEA0
0x56307fd  call 0xE935700
0x563085f  call 0xE935700
0x56308a4  call 0xE935700
0x56308c9  call qword ptr [0xF99FFA0]
0x563091a  call 0xE935700
0x563096b  call 0x655CEA0
0x56309b0  call 0xE935700
0x5630a12  call 0xE935700
0x5630a57  call 0xE935700
0x5630ab7  call 0x9BC830
0x5630ac5  call 0x9BC830
0x5630b17  call 0xE935700
0x5630b59  call qword ptr [0xF99FFA0]
0x5630c26  call qword ptr [0xF99FFA0]
0x5630c51  call qword ptr [0xF99FFA0]
0x5630cfd  call 0xA78940
0x5630d2f  call qword ptr [0xF99FFA0]
0x5630d45  call qword ptr [0xF99FFA0]
0x5630ea7  call 0xE93B480
0x5630f36  call 0xA78940
0x5630f72  call qword ptr [0xF99FFA0]
0x5630f92  call qword ptr [0xF99FFA0]
0x5630fc4  call 0xEEC6DE0
0x5631038  call 0x5689800
0x563106b  call 0xA78940
0x56310a0  call qword ptr [0xF99FFA0]
0x56310b9  call qword ptr [0xF99FFA0]
0x56310d3  call 0xEEC6DE0
0x56310ed  call 0x76A8A0
0x563115a  call 0x655CEA0
0x5631271  call 0xA78940
0x56312a6  call qword ptr [0xF99FFA0]
0x56312bf  call qword ptr [0xF99FFA0]
0x56312f5  call 0xEEC6DE0
0x563153b  call 0x9D6D0
0x5631557  call 0xEEC6DE0
0x563160c  call qword ptr [0xF99FFA0]
0x5631638  call qword ptr [0xF99FFA0]
0x5631669  call 0xEEC6EC0
0x56316c8  call 0xE935700
0x56319f2  call 0x76A8A0
0x5631dec  call qword ptr [0xF99FFA0]
0x5631e19  call qword ptr [0xF99FFA0]
0x5631eba  call 0x568B0D0
0x5631f00  call 0xE935700
#endif
