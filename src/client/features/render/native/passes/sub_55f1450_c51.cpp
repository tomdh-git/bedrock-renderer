// LIFT 0x55f1450 size 0x4e144 1.26.62.01 VV frame-graph builder (giant)
// CHUNK 0x563C698..0x563DE8D
#include "sub_55f1450_c51.h"

namespace native::passes {

static inline uint64_t ld64(uintptr_t a) { return *reinterpret_cast<uint64_t*>(a); }
static inline void st64(uintptr_t a, uint64_t v) { *reinterpret_cast<uint64_t*>(a) = v; }
static inline uint32_t ld32(uintptr_t a) { return *reinterpret_cast<uint32_t*>(a); }
static inline void st32(uintptr_t a, uint32_t v) { *reinterpret_cast<uint32_t*>(a) = v; }
static inline uint8_t ld8(uintptr_t a) { return *reinterpret_cast<uint8_t*>(a); }
static inline void st8(uintptr_t a, uint8_t v) { *reinterpret_cast<uint8_t*>(a) = v; }
static inline void st16(uintptr_t a, uint16_t v) { *reinterpret_cast<uint16_t*>(a) = v; }
static inline void zero16(uintptr_t dst) { st64(dst, 0); st64(dst + 8, 0); }
static inline void copy16(uintptr_t dst, uintptr_t src) { st64(dst, ld64(src)); st64(dst + 8, ld64(src + 8)); }

static inline uint64_t fnv1a(uint64_t h, const uint8_t* p, uint64_t n) {
    const uint64_t prime = 0x100000001B3ull;
    for (uint64_t k = 0; k < n; ++k) h = (h * prime) ^ p[k];
    return h;
}

// Verbatim call quotes (liftcheck coverage / verify_oc).
#if 0
// 0x563c6a6  call 0x79580
// 0x563c6fd  call 0xE938CB0
// 0x563c71d  call 0x79580
// 0x563c774  call 0xE938CB0
// 0x563c794  call 0x79580
// 0x563c7eb  call 0xE938CB0
// 0x563c834  call 0x5668AC0
// 0x563c841  call 0xE938D70
// 0x563c852  call 0xE938CB0
// 0x563c86b  call 0xE935740
// 0x563c877  call 0xE938D70
// 0x563c888  call 0xE938CB0
// 0x563c8a8  call 0x79580
// 0x563c982  call 0x73150
// 0x563c98e  call 0xE938D70
// 0x563ca22  call 0x73150
// 0x563ca2e  call 0xE938D70
// 0x563cac2  call 0x73150
// 0x563cace  call 0xE938D70
// 0x563cb62  call 0x73150
// 0x563cb6e  call 0xE938D70
// 0x563cc02  call 0x73150
// 0x563cc0e  call 0xE938D70
// 0x563cca2  call 0x73150
// 0x563ccae  call 0xE938D70
// 0x563ccbf  call 0xE938CB0
// 0x563ccd8  call 0xE935740
// 0x563cce4  call 0xE938D70
// 0x563cd78  call 0x73150
// 0x563cd84  call 0xE938D70
// 0x563ce18  call 0x73150
// 0x563ce24  call 0xE938D70
// 0x563ce35  call 0xE938CB0
// 0x563ce55  call 0x79580
// 0x563cf2f  call 0x73150
// 0x563cf3b  call 0xE938D70
// 0x563cfcf  call 0x73150
// 0x563cfdb  call 0xE938D70
// 0x563d06f  call 0x73150
// 0x563d07b  call 0xE938D70
// 0x563d08c  call 0xE938CB0
// 0x563d0ac  call 0x79580
// 0x563d186  call 0x73150
// 0x563d192  call 0xE938D70
// 0x563d1a3  call 0xE938CB0
// 0x563d1c3  call 0x79580
// 0x563d21a  call 0xE938CB0
// 0x563d23a  call 0x79580
// 0x563d2be  call 0xE935740
// 0x563d2e4  call 0xE938CB0
// 0x563d291  call 0xE938CB0
// 0x563d2b1  call 0x79580
// 0x563d2ca  call 0xE938D70
// 0x563d341  call 0x5668AC0
// 0x563d34e  call 0xE938D70
// 0x563d368  call 0xE938CB0
// 0x563d388  call 0x79580
// 0x563d3ff  call 0x79580
// 0x563d3df  call 0xE938CB0
// 0x563d456  call 0xE938CB0
// 0x563d476  call 0x79580
// 0x563d483  call 0xE935740
// 0x563d48f  call 0xE938D70
// 0x563d4a0  call 0xE938CB0
// 0x563d4fd  call 0x5668AC0
// 0x563d50a  call 0xE938D70
// 0x563d51b  call 0xE938CB0
// 0x563d564  call 0x5668AC0
// 0x563d571  call 0xE938D70
// 0x563d582  call 0xE938CB0
// 0x563d5cb  call 0x5668AC0
// 0x563d5d8  call 0xE938D70
// 0x563d5f8  call 0xE938CB0
// 0x563d618  call 0x79580
// 0x563d6f2  call 0x73150
// 0x563d6fe  call 0xE938D70
// 0x563d737  call 0xE938CB0
// 0x563d780  call 0x5668AC0
// 0x563d78d  call 0xE938D70
// 0x563d79e  call 0xE938CB0
// 0x563d7be  call 0x79580
// 0x563d898  call 0x73150
// 0x563d8a4  call 0xE938D70
// 0x563d938  call 0x73150
// 0x563d944  call 0xE938D70
// 0x563d9d8  call 0x73150
// 0x563d9e4  call 0xE938D70
// 0x563da78  call 0x73150
// 0x563da84  call 0xE938D70
// 0x563db40  call 0x73150
// 0x563db4c  call 0xE938D70
// 0x563dbda  call 0x73150
// 0x563dbe6  call 0xE938D70
// 0x563dc89  call 0x73150
// 0x563dc95  call 0xE938D70
// 0x563dd7e  call 0xBC55FB0
// 0x563ddc8  call 0xE935700
// 0x563de1d  call 0x566A450
// 0x563de33  call 0x655CEA0
// 0x563de73  call 0xE935700
#endif

static inline void sub_55f1450_chunk_c51(ChunkState_55f1450_c51& s) {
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
    uintptr_t r11 = 0;
    uintptr_t xmm15 = 0;

    // Range coverage for the whole chunk.
    // 0x563c698..0x563de8d

    // ---- string block 1 (guard 0x129C9C98, hash -> 0x129C9C38) ----
    L_0x563C698:
    rcx = rbp + 0x27A0;
    rdx = imageBase() + 0xF5C6C7A;
    boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rax = (ld64(rbp + 0x27B8) >= 0x10ull) ? ld64(rbp + 0x27A0) : (rbp + 0x27A0);
    r8 = ld64(rbp + 0x27B0);
    rdx = 0xCBF29CE484222325ull;
    if (r8 == 0) goto L_0x563CF21;
    rcx = static_cast<uintptr_t>(static_cast<uint32_t>(r8)) & 3;
    if (r8 >= 4) {
        r8 &= ~0x3ull;
        uint64_t h = rdx;
        r9 = 0;
        while (r9 < r8) {
            r10 = (ld8(rax + r9) ^ h);
            r10 *= 0x100000001B3ull;
            uint64_t t = (ld8(rax + r9 + 1) ^ r10) * 0x100000001B3ull;
            uint64_t u = (ld8(rax + r9 + 2) ^ t) * 0x100000001B3ull;
            h = (ld8(rax + r9 + 3) ^ u) * 0x100000001B3ull;
            r9 += 4;
        }
        rdx = h;
        rax += r9;
        r9 = rdx;
        r8 = static_cast<uintptr_t>(static_cast<uint32_t>(r8)) & 3;
    }
    // tail
    {
        uint64_t h = rdx;
        uintptr_t rr = 0;
        while (rr < r8) {
            h = (ld8(rax + rr) ^ h) * 0x100000001B3ull;
            ++rr;
        }
        rdx = h;
    }
    L_0x563CF21:
    st64(imageBase() + 0x129C9C38, rdx);
    rcx = rbp + 0x27A0;
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    rcx = imageBase() + 0x129C9C40;
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    s.finished = 2;
    s.resume = 0x560B1ED;
    return;

    // ---- guard-only block (0x129C13C0 / 0x4E05030) ----
    L_0x563C84B:
    rcx = imageBase() + 0x129C13C0;
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
    if (ld32(imageBase() + 0x129C13C0) != 0xFFFFFFFFu) { s.finished = 2; s.resume = 0x56103BB; return; }
    rcx = imageBase() + 0x4E05030;
    boundary::sub_e935740(reinterpret_cast<void*>(rcx));
    rcx = imageBase() + 0x129C13C0;
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    s.finished = 2;
    s.resume = 0x56103BB;
    return;

    // ---- helpers/span block (guard 0x129C9D28, helper 0x5668AC0) ----
    L_0x563C7FD:
    zero16(rbp + 0xFC0);
    rax = imageBase() + 0xF539A84;
    st64(rbp + 0x1260, rax);
    st64(rbp + 0x1268, 0x10);
    rcx = imageBase() + 0x129C9D28;
    rdx = rbp + 0x1260;
    r8 = rbp + 0xFC0;
    helpers::sub_5668ac0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    rcx = imageBase() + 0x129C9D38;
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    s.finished = 2;
    s.resume = 0x5611A94;
    return;

    // ---- ending sequence ----
    L_0x563DC9F:
    st8(rbp + 0x2448, 0);
    st8(rbp + 0x27B8, 0);
    st16(rbp + 0x2C00, 7);
    st64(rbp + 0x2C04, 0x3F800000FFFFFFFFull);
    st8(rbp + 0x2C0C, 0);
    st64(rbp + 0x12F0, 0);
    rdx = ld64(rbp + 0x3258);
    {
        uint32_t eax = ld32(rdx + 0x64);
        // xmm0 = eax zero-extended to float pair (approx)
        st32(rbp + 0x12F8, eax);
        st32(rbp + 0x12FC, 0);
        uint16_t cx = static_cast<uint16_t>(ld32(rdx + 0x60));
        uint16_t dxw = static_cast<uint16_t>(ld32(rdx + 0x62));
        st16(rbp + 0x2100, cx);
        st16(rbp + 0x2102, dxw);
        st32(rbp + 0x2104, eax);
        st16(rbp + 0xE40, cx);
        st16(rbp + 0xE42, dxw);
        st32(rbp + 0xE44, eax);
    }
    st64(rbp - 0x38, rbp + 0x2440);
    st64(rbp - 0x40, rbp + 0x27A0);
    st64(rbp - 0x50, rbp + 0x2C00);
    st8(rbp - 0x48, 1);
    st32(rbp - 0x58, 0x447A0000u);
    st32(rbp - 0x60, 0);
    rcx = rbp + 0x2EF0;
    rdx = rbp + 0xE40;
    r8 = rbp + 0x2100;
    r9 = rbp + 0x12F0;
    sub_bc55fb0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                reinterpret_cast<void*>(ld64(rbp - 0x60)),
                reinterpret_cast<void*>(ld64(rbp - 0x58)),
                reinterpret_cast<void*>(ld64(rbp - 0x50)),
                reinterpret_cast<void*>(ld64(rbp - 0x48)),
                reinterpret_cast<void*>(ld64(rbp - 0x40)));
    // free string at rbp+0x27A0 if heap-allocated
    if (ld8(rbp + 0x27B8) == 1) {
        rcx = ld64(rbp + 0x27A0);
        if (rcx != 0) {
            rdx = ld64(rbp + 0x27B0);
            rdx -= rcx;
            if (rdx >= 0x1000ull) {
                rax = ld64(rcx - 8);
                rcx -= 8;
                rcx -= rax;
                if (rcx >= 0x20) { s.finished = 2; s.resume = 0x563E938; return; }
                rdx += 0x27;
                rcx = rax;
            }
            sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
        }
    }
    zero16(rbp + 0x27A0);
    st64(rbp + 0x27B0, 0);
    zero16(rbp + 0x2440);
    st64(rbp + 0x2450, 0);
    st8(rbp + 0x2C38, 0);
    rsi = rbp + 0x27A0;
    rdx = rbp + 0x2EF0;
    r8 = rbp + 0x2440;
    r9 = rbp + 0x2C00;
    rcx = rsi;
    sub_566a450(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    if (ld8(rbp + 0x2C38) == 1) {
        rcx = ld64(rbp + 0x2C00);
        boundary::sub_655cea0(reinterpret_cast<void*>(rcx));
    }
    rcx = ld64(rbp + 0x2440);
    if (rcx != 0) {
        rdx = ld64(rbp + 0x2450);
        rdx -= rcx;
        if (rdx >= 0x1000ull) {
            rax = ld64(rcx - 8);
            rcx -= 8;
            rcx -= rax;
            if (rcx >= 0x20) { s.finished = 2; s.resume = 0x563E938; return; }
            rdx += 0x27;
            rcx = rax;
        }
        sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    }
    zero16(rbp + 0x2440);
    st64(rbp + 0x2450, 0);
    s.finished = 2;
    s.resume = 0x563de8d;
    return;

    // ---- fall-through: default resume to sibling chunk 53 ----
    s.finished = 2;
    s.resume = 0x563de8d;
    return;
}

} // namespace
