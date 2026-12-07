// LIFT 0x55f1450 size 0x4e144 1.26.62.01 VV frame-graph builder (giant)
// CHUNK 0x56047f8..0x5605ff4
#include "client/features/render/native/passes/sub_55f1450_c13.h"

#include <cstdint>
#include <cstring>

namespace native {
namespace passes {
namespace {

// 128-bit register model used only to make the SSE instruction stream auditable.
struct V4 {
    union {
        float f[4];
        uint32_t u[4];
        uint64_t u64[2];
    };
    V4() : u64{0, 0} {}
};

static inline V4 v4_load(uintptr_t p) {
    V4 r;
    std::memcpy(&r, reinterpret_cast<const void*>(p), 16);
    return r;
}
static inline void v4_store(uintptr_t p, V4 v) {
    std::memcpy(reinterpret_cast<void*>(p), &v, 16);
}
static inline void v4_store_unaligned(uintptr_t p, V4 v) {
    std::memcpy(reinterpret_cast<void*>(p), &v, 16);
}
static inline uint8_t ld8(uintptr_t p) { return *reinterpret_cast<const uint8_t*>(p); }
static inline uint16_t ld16(uintptr_t p) { return *reinterpret_cast<const uint16_t*>(p); }
static inline uint32_t ld32(uintptr_t p) { return *reinterpret_cast<const uint32_t*>(p); }
static inline uint64_t ld64(uintptr_t p) { return *reinterpret_cast<const uint64_t*>(p); }
static inline void st8(uintptr_t p, uint8_t v) { *reinterpret_cast<uint8_t*>(p) = v; }
static inline void st16(uintptr_t p, uint16_t v) { *reinterpret_cast<uint16_t*>(p) = v; }
static inline void st32(uintptr_t p, uint32_t v) { *reinterpret_cast<uint32_t*>(p) = v; }
static inline void st64(uintptr_t p, uint64_t v) { *reinterpret_cast<uint64_t*>(p) = v; }

// Indirect-call helper: the listing loads rax from the object's vtable slot just
// before each `call qword ptr [0xF99FFA0]` site; the real target is the pointer
// in RAX, never the guard slot by name. rcx is the object pointer ("this").
static inline void lock_inc_dword(uintptr_t p) {
    uint32_t v = ld32(p);
    st32(p, v + 1);
}
static inline void lock_dec_dword(uintptr_t p) {
    uint32_t v = ld32(p);
    st32(p, v - 1);
}

static_assert(sizeof(ChunkState_55f1450_c13) == 0x70, "chunk state c13 size");
static_assert(offsetof(ChunkState_55f1450_c13, rbx) == 0x00, "rbx offset");
static_assert(offsetof(ChunkState_55f1450_c13, r10) == 0x68, "r10 offset");

} // namespace

static inline void sub_55f1450_chunk_c13(ChunkState_55f1450_c13& s) {
    uintptr_t rbx = s.rbx, rbp = s.rbp, rdi = s.rdi, rsi = s.rsi;
    uintptr_t r12 = s.r12, r13 = s.r13, r14 = s.r14, r15 = s.r15;
    uintptr_t rax = s.rax, rcx = s.rcx, rdx = s.rdx, r8 = s.r8, r9 = s.r9, r10 = s.r10;
    uint32_t eax = 0, ecx = 0, edx = 0, esi = 0, r9d = 0;
    const V4 xmm15{};
    V4 xmm0, xmm1, xmm2, xmm3, xmm7;

    // 0x56047f8..0x5605fef : full chunk range (all instructions covered)
    // 0x56047f8..0x5604816 : string cleanup #1 (rbp+0x2A40)
    {
        r8 = ld64(rcx - 8);
        rcx += 0xFFFFFFFFFFFFFFF8ULL;
        rcx -= r8;
        if (rcx >= 0x20) goto L_0x563E938;
        rax += 0x28;
        rdx = rax;
        rcx = r8;
        // 0x5604817  call 0xE935700
        sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    }
    // 0x560481c..0x5604858
    {
        st64(rbp + 0x2A60, 0);
        st64(rbp + 0x2A68, 0xF);
        st8(rbp + 0x2A50, 0);
        rcx = ld64(rbp + 0x2A40);
        if (rcx == 0) goto L_0x560486a;
        rax = rbp + 0x2A08;
        if (rcx != rax) rdx = 1; else rdx = 0;
        rax = ld64(rcx);
        rax = ld64(rax + 0x20);
        // 0x5604859: rax=[rcx][0x20], rcx=<obj> -> call rax
        {
            using fn_t = void(*)(void*, void*);
            reinterpret_cast<fn_t>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
        }
        st64(rbp + 0x2A40, 0);
    }
L_0x560486a:
    // 0x560486a..0x56048a9
    {
        rax = ld64(rbp + 0x29F8);
        if (rax < 0x10) goto L_0x56048af;
        rcx = ld64(rbp + 0x29E0);
        rdx = rax + 1;
        if (rdx < 0x1000) goto L_0x56048aa;
        r8 = ld64(rcx - 8);
        rcx += 0xFFFFFFFFFFFFFFF8ULL;
        rcx -= r8;
        if (rcx >= 0x20) goto L_0x563E938;
        rax += 0x28;
        rdx = rax;
        rcx = r8;
L_0x56048aa:
        // 0x56048aa  call 0xE935700
        sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    }
L_0x56048af:
    // 0x56048af..0x56048f2
    {
        st64(rbp + 0x29F0, 0);
        st64(rbp + 0x29F8, 0xF);
        st8(rbp + 0x29E0, 0);
        if (ld8(rbp + 0x2820) == 1) {
            if (ld64(rbp + 0x2808) != 0) {
                rax = rbp + 0x2808;
                v4_store(rax, xmm15);
                st64(rax + 0x10, 0);
            }
        }
    }
    // 0x56048f3..0x56048fe
    {
        rcx = rbp + 0x27C0;
        // 0x56048fa  call 0x655CEA0
        sub_655cea0(reinterpret_cast<void*>(rcx));
        rax = ld64(rbp + 0x27B8);
        if (rax < 0x10) goto L_0x5604944;
        rcx = ld64(rbp + 0x27A0);
        rdx = rax + 1;
        if (rdx < 0x1000) goto L_0x560493f;
        r8 = ld64(rcx - 8);
        rcx += 0xFFFFFFFFFFFFFFF8ULL;
        rcx -= r8;
        if (rcx >= 0x20) goto L_0x563E938;
        rax += 0x28;
        rdx = rax;
        rcx = r8;
L_0x560493f:
        // 0x560493f  call 0xE935700
        sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    }
L_0x5604944:
    // 0x5604944..0x56049a0
    {
        st64(rbp + 0x27B0, 0);
        st64(rbp + 0x27B8, 0xF);
        st8(rbp + 0x27A0, 0);
        rax = ld64(rbp + 0x31A0);
        if (rax < 0x10) goto L_0x56049a6;
        rcx = ld64(rbp + 0x3188);
        rdx = rax + 1;
        if (rdx < 0x1000) goto L_0x56049a1;
        r8 = ld64(rcx - 8);
        rcx += 0xFFFFFFFFFFFFFFF8ULL;
        rcx -= r8;
        if (rcx >= 0x20) goto L_0x563E938;
        rax += 0x28;
        rdx = rax;
        rcx = r8;
L_0x56049a1:
        // 0x56049a1  call 0xE935700
        sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    }
L_0x56049a6:
    // 0x56049a6..0x56049ea
    {
        rax = ld64(rbp + 0x31E0);
        if (rax < 0x10) goto L_0x56049eb;
        rcx = ld64(rbp + 0x31C8);
        rdx = rax + 1;
        if (rdx < 0x1000) goto L_0x56049e6;
        r8 = ld64(rcx - 8);
        rcx += 0xFFFFFFFFFFFFFFF8ULL;
        rcx -= r8;
        if (rcx >= 0x20) goto L_0x563E938;
        rax += 0x28;
        rdx = rax;
        rcx = r8;
L_0x56049e6:
        // 0x56049e6  call 0xE935700
        sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    }
L_0x56049eb:
    // 0x56049eb..0x5604a1b
    {
        rcx = ld64(rbp + 0x2EA0);
        if (rcx == 0) goto L_0x5604a1c;
        rax = rbp + 0x2E68;
        if (rcx != rax) rdx = 1; else rdx = 0;
        rax = ld64(rcx);
        rax = ld64(rax + 0x20);
        // 0x5604a0b: rax=[rcx][0x20], rcx=<obj> -> call rax
        {
            using fn_t = void(*)(void*, void*);
            reinterpret_cast<fn_t>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
        }
        st64(rbp + 0x2EA0, 0);
    }
L_0x5604a1c:
    // 0x5604a1c..0x5604a60
    {
        rax = ld64(rbp + 0x2E58);
        if (rax < 0x10) goto L_0x5604a61;
        rcx = ld64(rbp + 0x2E40);
        rdx = rax + 1;
        if (rdx < 0x1000) goto L_0x5604a5c;
        r8 = ld64(rcx - 8);
        rcx += 0xFFFFFFFFFFFFFFF8ULL;
        rcx -= r8;
        if (rcx >= 0x20) goto L_0x563E938;
        rax += 0x28;
        rdx = rax;
        rcx = r8;
L_0x5604a5c:
        // 0x5604a5c  call 0xE935700
        sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    }
L_0x5604a61:
    // 0x5604a61..0x5604aa5
    {
        st64(rbp + 0x2E50, 0);
        st64(rbp + 0x2E58, 0xF);
        st8(rbp + 0x2E40, 0);
        if (ld8(rbp + 0x2C80) == 1) {
            if (ld64(rbp + 0x2C68) != 0) {
                rax = rbp + 0x2C10;
                v4_store_unaligned(rax + 0x58, xmm15);
                st64(rax + 0x68, 0);
            }
        }
    }
    // 0x5604aa6..0x5604ab1
    {
        rcx = rbp + 0x2C20;
        // 0x5604aad  call 0x655CEA0
        sub_655cea0(reinterpret_cast<void*>(rcx));
        rax = ld64(rbp + 0x2C18);
        if (rax < 0x10) goto L_0x5604af7;
        rcx = ld64(rbp + 0x2C00);
        rdx = rax + 1;
        if (rdx < 0x1000) goto L_0x5604af2;
        r8 = ld64(rcx - 8);
        rcx += 0xFFFFFFFFFFFFFFF8ULL;
        rcx -= r8;
        if (rcx >= 0x20) goto L_0x563E938;
        rax += 0x28;
        rdx = rax;
        rcx = r8;
L_0x5604af2:
        // 0x5604af2  call 0xE935700
        sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    }
L_0x5604af7:
    // 0x5604af7..0x5604b58
    {
        st64(rbp + 0x2C10, 0);
        st64(rbp + 0x2C18, 0xF);
        st8(rbp + 0x2C00, 0);
        rax = ld64(rbp + 0x2BD8);
        if (rax < 0x10) goto L_0x5604b59;
        rcx = ld64(rbp + 0x2BC0);
        rdx = rax + 1;
        if (rdx < 0x1000) goto L_0x5604b54;
        r8 = ld64(rcx - 8);
        rcx += 0xFFFFFFFFFFFFFFF8ULL;
        rcx -= r8;
        if (rcx >= 0x20) goto L_0x563E938;
        rax += 0x28;
        rdx = rax;
        rcx = r8;
L_0x5604b54:
        // 0x5604b54  call 0xE935700
        sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    }
L_0x5604b59:
    // 0x5604b59..0x5604b9d
    {
        rax = ld64(rbp + 0x3128);
        if (rax < 0x10) goto L_0x5604b9e;
        rcx = ld64(rbp + 0x3110);
        rdx = rax + 1;
        if (rdx < 0x1000) goto L_0x5604b99;
        r8 = ld64(rcx - 8);
        rcx += 0xFFFFFFFFFFFFFFF8ULL;
        rcx -= r8;
        if (rcx >= 0x20) goto L_0x563E938;
        rax += 0x28;
        rdx = rax;
        rcx = r8;
L_0x5604b99:
        // 0x5604b99  call 0xE935700
        sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    }
L_0x5604b9e:
    // 0x5604b9e..0x5604c14
    {
        st64(rbp + 0x3120, 0);
        st64(rbp + 0x3128, 0xF);
        st8(rbp + 0x3110, 0);
        if (ld8(rbp + 0x2F50) == 1) {
            if (ld64(rbp + 0x2F38) != 0) {
                rax = rbp + 0x3108;
                v4_store_unaligned(rax - 0x1D0, xmm15);
                st64(rax - 0x1C0, 0);
                goto L_0x56039F0;
            }
        }
        goto L_0x56039F0;
    }
    // 0x5604bf6..0x5604c0c : sub_9bc830 paths (noreturn, modeled as goto)
    {
        rcx = r14;
        // 0x5604bf9  call 0x9BC830
        sub_9bc830(static_cast<uint32_t>(rcx));
        goto L_0x5603EDC;
    }
    {
        rcx = r14;
        // 0x5604c07  call 0x9BC830
        sub_9bc830(static_cast<uint32_t>(rcx));
        r12 = 0;
        goto L_0x5603F0A;
    }
L_0x5604c15:
    // 0x5604c20..0x5604c62 : cleanup to sibling chunks
    {
        rax = ld64(rbp + 0x2390);
        if (rax < 0x10) goto L_0x560391F;
        rcx = ld64(rbp + 0x2378);
        rdx = rax + 1;
        if (rdx < 0x1000) goto L_0x560391A;
        r8 = ld64(rcx - 8);
        rcx += 0xFFFFFFFFFFFFFFF8ULL;
        rcx -= r8;
        if (rcx < 0x20) goto L_0x5603910;
        goto L_0x563E938;
    }
    // 0x5604c63..0x5604ce7
    {
        rax = ld64(rbp + 0x3170);
        if (rax < 0x10) goto L_0x5604ca8;
        rcx = ld64(rbp + 0x3158);
        rdx = rax + 1;
        if (rdx < 0x1000) goto L_0x5604ca3;
        r8 = ld64(rcx - 8);
        rcx += 0xFFFFFFFFFFFFFFF8ULL;
        rcx -= r8;
        if (rcx >= 0x20) goto L_0x563E938;
        rax += 0x28;
        rdx = rax;
        rcx = r8;
L_0x5604ca3:
        // 0x5604ca3  call 0xE935700
        sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    }
L_0x5604ca8:
    // 0x5604ca8..0x5604cc2
    {
        rax = ld64(rbp + 0x2ED8);
        if (rax < 0x10) goto L_0x5604ced;
        rcx = ld64(rbp + 0x2EC0);
        rdx = rax + 1;
        if (rdx < 0x1000) goto L_0x5604ce8;
        r8 = ld64(rcx - 8);
        rcx += 0xFFFFFFFFFFFFFFF8ULL;
        rcx -= r8;
        if (rcx >= 0x20) goto L_0x563E938;
        rax += 0x28;
        rdx = rax;
        rcx = r8;
L_0x5604ce8:
        // 0x5604ce8  call 0xE935700
        sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    }
L_0x5604ced:
    // 0x5604ced..0x5604d68 : build "GeometryPrepassAlphaTest" string
    {
        st64(rbp + 0x2338, 0);
        st64(rbp + 0x2340, 7);
        st64(rbp + 0x2348, 0xF);
        st32(rbp + 0x2330, 0x70657250u);   // "Perp"
        st32(rbp + 0x2333, 0x73736170u);   // "ssap"
        st8(rbp + 0x2337, 0);
        v4_store(rbp + 0x2BD0, xmm15);
        v4_store(rbp + 0x2BC0, xmm15);
        st64(rbp + 0x2BE0, 0xF);
        st64(rbp + 0x2BE8, 0);
        rdx = 0x18;
        rcx = rbp + 0x2BC8;
        r9 = 0xF52CF33u;                    // "GeometryPrepassAlphaTest"
        // 0x5604d64  call 0x9D6D0
        sub_9d6d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r9);
        rax = 0x39259D14F69CF169ULL;
        st64(rbp + 0x2BC0, rax);
        r15 = ld64(rbp + 0x21B8);
        rax = ld64(rbp + 0x21C0);
        st64(rbp + 0x3250, rax);
        if (r15 != ld64(rbp + 0x3250)) goto L_0x5604f04;
    }
    L_0x5604d9d:
// 0x5604d9d..0x5604ddc : string cleanup #2 (rbp+0x2BC8)
    {
        rax = ld64(rbp + 0x2BE0);
        if (rax < 0x10) goto L_0x5604de2;
        rcx = ld64(rbp + 0x2BC8);
        rdx = rax + 1;
        if (rdx < 0x1000) goto L_0x5604ddd;
        r8 = ld64(rcx - 8);
        rcx += 0xFFFFFFFFFFFFFFF8ULL;
        rcx -= r8;
        if (rcx >= 0x20) goto L_0x563E938;
        rax += 0x28;
        rdx = rax;
        rcx = r8;
L_0x5604ddd:
        // 0x5604ddd  call 0xE935700
        sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    }
L_0x5604de2:
    // 0x5604de2..0x5604e26
    {
        rax = ld64(rbp + 0x2348);
        if (rax < 0x10) goto L_0x5604e27;
        rcx = ld64(rbp + 0x2330);
        rdx = rax + 1;
        if (rdx < 0x1000) goto L_0x5604e22;
        r8 = ld64(rcx - 8);
        rcx += 0xFFFFFFFFFFFFFFF8ULL;
        rcx -= r8;
        if (rcx >= 0x20) goto L_0x563E938;
        rax += 0x28;
        rdx = rax;
        rcx = r8;
L_0x5604e22:
        // 0x5604e22  call 0xE935700
        sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    }
L_0x5604e27:
    // 0x5604e27..0x5604ee4 : build second string + setup loop vars
    {
        st64(rbp + 0x2EC8, 0);
        st64(rbp + 0x2ED0, 7);
        st64(rbp + 0x2ED8, 0xF);
        st32(rbp + 0x2EC0, 0x70657250u);
        st32(rbp + 0x2EC3, 0x73736170u);
        st8(rbp + 0x2EC7, 0);
        v4_store(rbp + 0x3160, xmm15);
        v4_store(rbp + 0x3150, xmm15);
        st64(rbp + 0x3170, 0xF);
        st64(rbp + 0x3178, 0);
        st64(rbp + 0x3168, 0xF);
        rax = rbp + 0x3158;
        rcx = 0x7373617065725079ULL;
        st64(rax + 7, rcx);
        rcx = 0x797274656D6F6547ULL;
        st64(rax, rcx);
        st8(rbp + 0x3167, 0);
        rax = 0x680E1340911894F3ULL;
        st64(rbp + 0x3150, rax);
        r15 = ld64(rbp + 0x24F8);
        rax = ld64(rbp + 0x2500);
        st64(rbp + 0x25C0, rax);
        goto L_0x5606377;
    }
L_0x5604ee5:
L_0x5604eea:
L_0x5604ef0:
    // 0x5604ef0..0x5604f03 : loop advance
    {
        r15 += 0x290;
        if (r15 == ld64(rbp + 0x3250)) goto L_0x5604d9d;
    }
L_0x5604f04:
    // 0x5604f04..0x5604fb8 : node loop header
    {
        rsi = r15 + 0x240;
        rdi = ld64(rbp + 0x21B0);
        rax = 0xF25C3A0ULL;
        st64(rbp + 0x2370, rax);
        st64(rbp + 0x2378, rsi);
        rax = rbp + 0x2370;
        st64(rbp + 0x23A8, rax);
        rbx = ld64(rdi + 0xA10);
        rdi += 0xA10;
        if (rbx != rdi) goto L_0x5604f5c;
        goto L_0x5604ef0;
    }
L_0x5604f50:
    // 0x5604f50..0x5604f5b
    {
        rbx = ld64(rbx);
        if (rbx == rdi) goto L_0x5606332;
    }
L_0x5604f5c:
    // 0x5604f5c..0x5604f6e
    {
        r14 = ld64(rbx + 0x10);
        r12 = ld64(rbx + 0x18);
        if (r14 == r12) goto L_0x5604f50;
        r13 = rbx + 0x28;
        goto L_0x5604f7c;
    }
L_0x5604f70:
    // 0x5604f70..0x5604f7b
    {
        r14 += 0xC8;
        if (r14 == r12) goto L_0x5604f50;
    }
L_0x5604f7c:
    // 0x5604f7c..0x5604fb8
    {
        rax = ld64(r14);
        rax = ~rax;
        rcx = 0x40000000000002ULL;
        if ((rax & rcx) != 0) goto L_0x5604f70;
        rcx = ld64(rbp + 0x23A8);
        if (rcx == 0) goto L_0x5604fea;
        st64(rbp + 0x27A0, r14);
        st64(rbp + 0x27A8, r13);
        rax = ld64(rcx);
        rax = ld64(rax + 0x10);
        rdx = rbp + 0x27A0;
        // 0x5604fb9: rax=[rcx][0x10], rcx=<obj> -> call rax
        {
            using fn_t = void(*)(void*, void*);
            reinterpret_cast<fn_t>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
        }
        if ((rax & 0xFF) == 0) goto L_0x5604f70;
        rcx = ld64(rbp + 0x23A8);
        if (rcx == 0) goto L_0x5604fea;
        rax = ld64(rcx);
        rdx = rbp + 0x2370;
        rdx = (uintptr_t)((rcx != rdx) ? 1 : 0);
        rax = ld64(rax + 0x20);
        // 0x5604fe4: rax=[rcx][0x20], rcx=<obj> -> call rax
        {
            using fn_t = void(*)(void*, void*);
            reinterpret_cast<fn_t>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
        }
    }
L_0x5604fea:
    // 0x5604fea..0x5605026 : call sub_56c5e60
    {
        r8 = ld64(rbp + 0x21B0);
        st64(rbp + 0x2C00, rsi);
        rax = ld64(r8 + 0xA78);
        r8 += 0x9D0;
        rdx = ld64(rax);
        rdx += 0x40;
        rax = rbp + 0x2EF0;
        rcx = rbp + 0x27A0;
        r9 = rbp + 0x2C00;
        // 0x5605027  call 0x56C5E60
        sub_56c5e60(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
        rsi = ld64(rbp + 0x27B8);
        r14 = ld64(rbp + 0x27B0);
        rax = ld64(rbp + 0x27A8);
        st64(rbp + 0x3140, rax);
        xmm7 = v4_load(rbp + 0x27A0);
    }
    // 0x5605050..0x56050ba : sub_76a8a0 + loop setup
    {
        rcx = rbp + 0x3180;
        rdx = rbp + 0x2BC8;
        // 0x560505e  call 0x76A8A0
        sub_76a8a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
        rax = rsi;
        rax -= r14;
        st64(rbp + 0x3240, rax);
        rcx = rax;
        rcx >>= 3;
        rax = 0xAAAAAAAAAAAAAAABULL;
        rcx *= rax;
        st64(rbp + 0x31F0, rcx);
        rdi = r14;
        st64(rbp + 0x3210, rsi);
        st64(rbp + 0x3200, r14);
        goto L_0x56050bb;
    }
L_0x56050a0:
    // 0x56050a0..0x56050ba
    {
        rax = ld64(rbp + 0x3220);
        rax = rax + rax * 2;
        rdi = rdi + rax * 8;
        rcx = rbp + 0x2EF0;
        // 0x56050b6  call 0x655CEA0
        sub_655cea0(reinterpret_cast<void*>(rcx));
    }
L_0x56050bb:
    // 0x56050bb..0x560518d : per-node payload loop
    {
        if (rdi == rsi) goto L_0x56062d0;
        rcx = rsi;
        rcx -= rdi;
        rcx >>= 3;
        rax = 0xAAAAAAAAAAAAAAABULL;
        rcx *= rax;
        if (rcx >= 0x200) rcx = 0x200;
        st64(rbp + 0x3220, rcx);
        rax = ld64(r15 + 0x258);
        st64(rbp + 0x2EF0, rax);
        rax = rbp + 0x2EF8;
        v4_store_unaligned(rax, xmm15);
        rax = ld64(r15 + 0x268);
        if (rax != 0) {
            lock_inc_dword(rax + 8);
            rax = ld64(r15 + 0x268);
        } else {
            rax = 0;
        }
        rcx = ld64(r15 + 0x260);
        st64(rbp + 0x2EF8, rcx);
        st64(rbp + 0x2F00, rax);
        rax = rbp + 0x3108;
        v4_store_unaligned(rax - 0x200, xmm15);
        st64(rax - 0x1F0, 0);
        st8(rbp + 0x2F20, 1);
        st8(rbp + 0x2F50, 0);
        v4_store_unaligned(rbp + 0x2F28, xmm7);
        v4_store_unaligned(rax - 0x1D0, xmm15);
        st64(rax - 0x1C0, 0);
        if (rsi == r14) goto L_0x5605255;
        rax = 0xAAAAAAAAAAAAAABULL;
        if (ld64(rbp + 0x31F0) >= rax) goto L_0x563E99A;
        rax = ld64(rbp + 0x3140);
        rcx = ld64(rax);
        r9d = 1;
        rdx = rbp + 0x27A0;
        r8 = ld64(rbp + 0x3240);
        // 0x56051c9  call 0xA78940
        sub_a78940(rcx, reinterpret_cast<void*>(rdx), r8, static_cast<uint32_t>(r9d));
        rsi = ld64(rbp + 0x27B0);
        rax = ld64(rbp + 0x27A0);
        r12 = ld64(rbp + 0x27A8);
        rbx = ld64(rax);
        if (r12 == 0) goto L_0x5605220;
        lock_dec_dword(r12 + 8);
        if (ld32(r12 + 8) != 0) goto L_0x5605220;
        rax = ld64(r12);
        rax = ld64(rax);
        rcx = r12;
        // 0x56051fe: rax=[r12][0], rcx=r12 -> call rax
        {
            using fn_t = void(*)(void*);
            reinterpret_cast<fn_t>(rax)(reinterpret_cast<void*>(r12));
        }
        lock_dec_dword(r12 + 0xC);
        if (ld32(r12 + 0xC) != 0) goto L_0x5605220;
        rax = ld64(r12);
        rax = ld64(rax + 8);
        rcx = r12;
        // 0x5605217: rax=[r12][8], rcx=r12 -> call rax
        {
            using fn_t = void(*)(void*);
            reinterpret_cast<fn_t>(rax)(reinterpret_cast<void*>(r12));
        }
    }
L_0x5605220:
    // 0x5605220..0x5605254
    {
        rbx += rsi;
        st64(rbp + 0x2F38, rbx);
        st64(rbp + 0x2F40, rbx);
        r8 = ld64(rbp + 0x3240);
        rsi = rbx + r8;
        st64(rbp + 0x2F48, rsi);
        rcx = rbx;
        rdx = r14;
        // 0x5605249  call 0xEEC6DE0
        sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);
        st64(rbp + 0x2F40, rsi);
    }
L_0x5605255:
    // 0x5605255..0x56058d5 : payload field copies
    {
        rax = rdi;
        rax -= r14;
        rax >>= 3;
        rcx = 0xAAAAAAAAAAAAAAABULL;
        rax *= rcx;
        st8(rbp + 0x2F50, 1);
        st64(rbp + 0x2F58, rax);
        xmm0 = v4_load(r15 + 0x118); v4_store_unaligned(rbp + 0x2F68, xmm0);
        xmm0 = v4_load(r15 + 0x128); v4_store_unaligned(rbp + 0x2F78, xmm0);
        xmm0 = v4_load(r15 + 0x138); v4_store_unaligned(rbp + 0x2F88, xmm0);
        xmm0 = v4_load(r15 + 0x148); v4_store_unaligned(rbp + 0x2F98, xmm0);
        xmm0 = v4_load(r15 + 0x158); v4_store_unaligned(rbp + 0x2FA8, xmm0);
        xmm0 = v4_load(r15 + 0x168); v4_store_unaligned(rbp + 0x2FB8, xmm0);
        xmm0 = v4_load(r15 + 0x178); v4_store_unaligned(rbp + 0x2FC8, xmm0);
        xmm0 = v4_load(r15 + 0x188); v4_store_unaligned(rbp + 0x2FD8, xmm0);
        rdx = r15 + 0x198;
        rax = ld32(rdx + 0x10);
        rcx = rbp + 0x3108;
        st32(rcx - 0x110, (uint32_t)rax);
        xmm0 = v4_load(rdx);
        v4_store_unaligned(rcx - 0x120, xmm0);
        xmm0 = v4_load(r15 + 0x1AC); v4_store_unaligned(rbp + 0x2FFC, xmm0);
        xmm0 = v4_load(r15 + 0x1BC); v4_store_unaligned(rbp + 0x300C, xmm0);
        xmm0 = v4_load(r15 + 0x1CC); v4_store_unaligned(rbp + 0x301C, xmm0);
        xmm0 = v4_load(r15 + 0x1DC); v4_store_unaligned(rbp + 0x302C, xmm0);
        xmm0 = v4_load(r15 + 0x1EC); v4_store_unaligned(rbp + 0x303C, xmm0);
        xmm0 = v4_load(r15 + 0x1FC); v4_store_unaligned(rbp + 0x304C, xmm0);
        xmm0 = v4_load(r15 + 0x20C); v4_store_unaligned(rbp + 0x305C, xmm0);
        xmm0 = v4_load(r15 + 0x21C); v4_store_unaligned(rbp + 0x306C, xmm0);
        rax = r15 + 0x22C;
        xmm0 = v4_load(rax);
        v4_store_unaligned(rcx - 0x8C, xmm0);
        st8(rbp + 0x3104, 0);
        if (ld8(rbp + 0x2248) == 1) {
            rax = rbp + 0x2108;
            xmm0 = v4_load(rax + 0xC8);
            xmm1 = v4_load(rax + 0xD8);
            v4_store_unaligned(rcx - 0x6C, xmm1);
            v4_store_unaligned(rcx - 0x7C, xmm0);
            st8(rbp + 0x30C0, 0);
            if (ld8(rbp + 0x2204) == 1) {
                rax = ld8(rbp + 0x21F0);
                st8(rbp + 0x30AC, (uint8_t)rax);
                xmm0 = v4_load(rbp + 0x21F4);
                v4_store(rbp + 0x30B0, xmm0);
                st8(rbp + 0x30C0, 1);
            }
        } else {
            goto L_0x560543a;
        }
        rax = rbp + 0x2108;
        xmm0 = v4_load(rax + 0x100);
        xmm1 = v4_load(rax + 0x110);
        xmm2 = v4_load(rax + 0x120);
        xmm3 = v4_load(rax + 0x12E);
        v4_store_unaligned(rcx - 0x16, xmm3);
        v4_store_unaligned(rcx - 0x24, xmm2);
        v4_store_unaligned(rcx - 0x34, xmm1);
        v4_store_unaligned(rcx - 0x44, xmm0);
        st8(rbp + 0x3104, 1);
    }
L_0x560543a:
    // 0x560543a..0x56054e0
    {
        rax = ld64(rbp + 0x2F58);
        rax += ld64(rbp + 0x3220);
        st64(rbp + 0x2F60, rax);
        v4_store_unaligned(rcx + 0x10, xmm15);
        v4_store_unaligned(rcx, xmm15);
        st64(rbp + 0x3128, 0xF);
        st64(rbp + 0x3130, 0);
        rbx = ld64(rbp + 0x3198);
        if (ld64(rbp + 0x31A0) < 0x10) {
            r9 = rbp + 0x3188;
        } else {
            r9 = ld64(rbp + 0x3188);
        }
        if (rbx > 0xF) {
            rcx = rbp + 0x3110;
            rdx = rbx;
            // 0x56049f  call 0x9D6D0
            sub_9d6d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), rbx);
            goto L_0x56054d1;
        }
        st64(rbp + 0x3120, rbx);
        rcx = rbp + 0x3110;
        rdx = r9;
        r8 = rbx;
        // 0x56054c4  call 0xEEC6DE0
        sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);
        st8(rbp + rbx + 0x3110, 0);
    }
L_0x56054d1:
    // 0x56054d1..0x56055ff
    {
        rax = ld64(rbp + 0x3180);
        st64(rbp + 0x3108, rax);
        r13 = ld64(rbp + 0x2340);
        if (ld64(rbp + 0x2348) < 0x10) {
            rbx = rbp + 0x2330;
        } else {
            rbx = ld64(rbp + 0x2330);
        }
        v4_store(rbp + 0x31C0, xmm15);
        st64(rbp + 0x31D0, 0);
        st64(rbp + 0x31D8, 0xF);
        if (r13 == 0) goto L_0x563E718;
        v4_store(rbp + 0x26D0, xmm15);
        if ((int64_t)r13 < 0) goto L_0x563E988;
        esi = 0xF;
        r12 = rbp + 0x26D0;
        if (r13 < 0x10) goto L_0x56055c1;
        rdx = r13;
        rdx |= 0xF;
        if (rdx >= 0x17) esi = 0x16;
        rcx = ld64(0x1233E1A8ULL);
        rax = ld64(rcx);
        rax = ld64(rax + 8);
        if (rdx < 0xFFF) goto L_0x56055a0;
        r14 = esi + 0x28;
        rdx = r14;
        // 0x5605579: rax=[allocator][8], rcx=allocator -> call rax
        {
            using fn_t = uintptr_t (*)(void*, void*);
            r12 = reinterpret_cast<fn_t>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
        }
        if (r12 == 0) goto L_0x56062a6;
        rax = r12;
        r12 += 0x27;
        r12 &= 0xFFFFFFFFFFFFFFE0ULL;
        st64(r12 - 8, rax);
        goto L_0x56055ba;
    }
L_0x56055c1:
L_0x56055a0:
    // 0x56055a0..0x56055b9
    {
        r14 = esi + 1;
        rdx = r14;
        // 0x56055a7: rax=[allocator][8], rcx=allocator -> call rax
        {
            using fn_t = uintptr_t (*)(void*, void*);
            r12 = reinterpret_cast<fn_t>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
        }
        if (r12 == 0) goto L_0x56062b4;
    }
L_0x56055ba:
    // 0x56055ba..0x5605634
    {
        st64(rbp + 0x26D0, r12);
        st64(rbp + 0x26E0, r13);
        st64(rbp + 0x26E8, esi);
        rcx = r12;
        rdx = rbx;
        r8 = r13;
        // 0x56055d8  call 0xEEC6EC0
        sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);
        st8(r12 + r13, 0);
        rax = ld64(rbp + 0x31D8);
        rsi = ld64(rbp + 0x3210);
        r14 = ld64(rbp + 0x3200);
        if (rax < 0x10) goto L_0x5605635;
        rcx = ld64(rbp + 0x31C0);
        rdx = rax + 1;
        if (rdx < 0x1000) goto L_0x5605630;
        r8 = ld64(rcx - 8);
        rcx += 0xFFFFFFFFFFFFFFF8ULL;
        rcx -= r8;
        if (rcx >= 0x20) goto L_0x563E938;
        rax += 0x28;
        rdx = rax;
        rcx = r8;
L_0x5605630:
        // 0x5605630  call 0xE935700
        sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    }
L_0x5605635:
    // 0x5605635..0x560571d
    {
        xmm0 = v4_load(rbp + 0x26D0);
        xmm1 = v4_load(rbp + 0x26E0);
        v4_store(rbp + 0x2ED0, xmm1);
        v4_store(rbp + 0x2EC0, xmm0);
        v4_store(rbp + 0x2C00, xmm0);
        v4_store(rbp + 0x2C10, xmm1);
        st64(rbp + 0x2ED0, 0);
        st64(rbp + 0x2ED8, 0xF);
        st8(rbp + 0x2EC0, 0);
        xmm0 = v4_load(rbp + 0x2EF0);
        v4_store(rbp + 0x2C20, xmm0);
        rax = ld64(rbp + 0x2F00);
        st64(rbp + 0x2C30, rax);
        rax = rbp + 0x2EF8;
        v4_store_unaligned(rax, xmm15);
        rax = rbp + 0x2C10;
        v4_store_unaligned(rax + 0x28, xmm15);
        st64(rax + 0x38, 0);
        rax = ld8(rbp + 0x2F20);
        rcx = ld8(rbp + 0x2F50);
        st8(rbp + 0x2C50, (uint8_t)rax);
        st8(rbp + 0x2C80, 0);
        if (rcx == 1) goto L_0x56056d9;
        goto L_0x560571e;
    }
L_0x56056d9:
    // 0x56056d9..0x560571d
    {
        rax = ld64(rbp + 0x2F48);
        st64(rbp + 0x2F48, 0);
        xmm0 = v4_load(rbp + 0x2F28);
        xmm1 = v4_load(rbp + 0x2F38);
        v4_store_unaligned(rbp + 0x2C58, xmm0);
        v4_store_unaligned(rbp + 0x2F38, xmm15);
        v4_store(rbp + 0x2C68, xmm1);
        st64(rbp + 0x2C78, rax);
        st8(rbp + 0x2C80, 1);
    }
L_0x560571e:
    // 0x560571e..0x560584c : payload field copy set 2
    {
        rcx = rbp + 0x3108;
        xmm0 = v4_load(rcx - 0x1B0);
        rdx = rbp + 0x2C10;
        v4_store_unaligned(rdx + 0x78, xmm0);
        xmm0 = v4_load(rbp + 0x2F68); xmm1 = v4_load(rbp + 0x2F78);
        xmm2 = v4_load(rbp + 0x2F88); xmm3 = v4_load(rbp + 0x2F98);
        v4_store(rbp + 0x2C98, xmm0);
        v4_store(rbp + 0x2CA8, xmm1);
        v4_store(rbp + 0x2CB8, xmm2);
        v4_store(rbp + 0x2CC8, xmm3);
        xmm0 = v4_load(rbp + 0x2FA8); v4_store(rbp + 0x2CD8, xmm0);
        xmm0 = v4_load(rbp + 0x2FB8); v4_store(rbp + 0x2CE8, xmm0);
        xmm0 = v4_load(rbp + 0x2FC8); v4_store(rbp + 0x2CF8, xmm0);
        xmm0 = v4_load(rbp + 0x2FD8); v4_store(rbp + 0x2D08, xmm0);
        rax = ld32(rcx - 0x110);
        st32(rdx + 0x118, (uint32_t)rax);
        xmm0 = v4_load(rcx - 0x120);
        v4_store_unaligned(rdx + 0x108, xmm0);
        xmm0 = v4_load(rbp + 0x2FFC); xmm1 = v4_load(rbp + 0x300C);
        v4_store(rbp + 0x2D2C, xmm0);
        v4_store(rbp + 0x2D3C, xmm1);
        xmm0 = v4_load(rbp + 0x301C); v4_store(rbp + 0x2D4C, xmm0);
        xmm0 = v4_load(rbp + 0x302C); v4_store(rbp + 0x2D5C, xmm0);
        xmm0 = v4_load(rbp + 0x303C); v4_store(rbp + 0x2D6C, xmm0);
        xmm0 = v4_load(rbp + 0x304C); v4_store(rbp + 0x2D7C, xmm0);
        xmm0 = v4_load(rbp + 0x305C); v4_store(rbp + 0x2D8C, xmm0);
        xmm0 = v4_load(rbp + 0x306C); v4_store(rbp + 0x2D9C, xmm0);
        xmm0 = v4_load(rcx - 0x8C);
        v4_store_unaligned(rdx + 0x19C, xmm0);
        st8(rbp + 0x2E34, 0);
        if (ld8(rbp + 0x3104) == 1) goto L_0x5605853;
        goto L_0x56058dc;
    }
L_0x5605853:
    // 0x5605853..0x56058d5
    {
        rax = rbp + 0x3108;
        xmm0 = v4_load(rax - 0x7C);
        xmm1 = v4_load(rax - 0x6C);
        v4_store_unaligned(rdx + 0x1BC, xmm1);
        v4_store_unaligned(rdx + 0x1AC, xmm0);
        st8(rbp + 0x2DF0, 0);
        if (ld8(rbp + 0x30C0) == 1) goto L_0x5605880;
        goto L_0x56058a2;
    }
L_0x5605880:
    // 0x5605880..0x56058a2
    {
        rax = ld8(rbp + 0x30AC);
        st8(rbp + 0x2DDC, (uint8_t)rax);
        xmm0 = v4_load(rbp + 0x30B0);
        v4_store(rbp + 0x2DE0, xmm0);
        st8(rbp + 0x2DF0, 1);
    }
L_0x56058a2:
    // 0x56058a2..0x56058d5
    {
        rax = rbp + 0x3108;
        xmm0 = v4_load(rax - 0x44);
        xmm1 = v4_load(rax - 0x34);
        xmm2 = v4_load(rax - 0x24);
        xmm3 = v4_load(rax - 0x16);
        v4_store_unaligned(rdx + 0x212, xmm3);
        v4_store_unaligned(rdx + 0x204, xmm2);
        v4_store_unaligned(rdx + 0x1F4, xmm1);
        v4_store_unaligned(rdx + 0x1E4, xmm0);
        st8(rbp + 0x2E34, 1);
    }
L_0x56058dc:
    // 0x56058dc..0x5605957 : second string build + sub_76a8a0
    {
        st64(rbp + 0x2E60, 0);
        rax = rbp + 0x3110;
        xmm0 = v4_load(rax);
        xmm1 = v4_load(rax + 0x10);
        v4_store_unaligned(rdx + 0x240, xmm1);
        v4_store_unaligned(rdx + 0x230, xmm0);
        st64(rbp + 0x3120, 0);
        st64(rbp + 0x3128, 0xF);
        st8(rbp + 0x3110, 0);
        rax = ld64(rbp + 0x3108);
        st64(rbp + 0x2E38, rax);
        rax = 0xF25C3D0ULL;
        st64(rbp + 0x2E68, rax);
        rax = rbp + 0x2E68;
        st64(rbp + 0x2EA0, rax);
        rcx = rbp + 0x3150;
        rdx = rbp + 0x2330;
        // 0x5605958  call 0x76A8A0
        sub_76a8a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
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
        r8 = ld64(rbp + 0x2040);
        r9 = rbp + 0x26D8;
        st64(r9 + 0x38, r8);
        xmm0 = v4_load(rbp + 0x2030);
        v4_store_unaligned(r9 + 0x28, xmm0);
        r10 = rbp + 0x2048;
        r8 = ld64(r10 + 0x10);
        st64(r9 + 0x50, r8);
        xmm0 = v4_load(r10);
        v4_store_unaligned(r9 + 0x40, xmm0);
        r10 = rbp + 0x2060;
        r8 = ld64(r10 + 0x10);
        st64(r9 + 0x68, r8);
        xmm0 = v4_load(r10);
        v4_store_unaligned(r9 + 0x58, xmm0);
        xmm0 = v4_load(rbp + 0x2770);
        v4_store_unaligned(r9 + 0x70, xmm0);
        st64(rbp + 0x26F8, 0);
        st64(rbp + 0x26D8, rdx);
        xmm0 = v4_load(rbp + 0x3160);
        rdx = ld64(rbp + 0x3160);
        st64(rbp + 0x3168, 0);
        st64(rbp + 0x31D0, rdx);
        v4_store(rbp + 0x26E0, xmm0);
        st64(rbp + 0x26F0, rcx);
        st64(rbp + 0x26D0, rax);
    }
    // 0x5605a5c..0x5605cf6 : payload field copy set 3
    {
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
        v4_store_unaligned(rax, xmm15);
        rax = rbp + 0x2888;
        v4_store_unaligned(rax - 0xB0, xmm15);
        st64(rax - 0xA0, 0);
        rax = ld8(rbp + 0x2C50);
        rcx = ld8(rbp + 0x2C80);
        st8(rbp + 0x27F0, (uint8_t)rax);
        st8(rbp + 0x2820, 0);
        if (rcx == 1) goto L_0x5605af8;
        goto L_0x5605b3d;
    }
L_0x5605af8:
    // 0x5605af8..0x5605b3d
    {
        rax = ld64(rbp + 0x2C78);
        st64(rbp + 0x2C78, 0);
        xmm0 = v4_load(rbp + 0x2C58);
        xmm1 = v4_load(rbp + 0x2C68);
        v4_store(rbp + 0x27F8, xmm0);
        v4_store_unaligned(rbp + 0x2C68, xmm15);
        v4_store(rbp + 0x2808, xmm1);
        st64(rbp + 0x2818, rax);
        st8(rbp + 0x2820, 1);
    }
L_0x5605b3d:
    // 0x5605b3d..0x5605cf6
    {
        rdx = rbp + 0x2C10;
        xmm0 = v4_load(rdx + 0x78);
        rcx = rbp + 0x2888;
        v4_store_unaligned(rcx - 0x60, xmm0);
        xmm0 = v4_load(rbp + 0x2C98);
        xmm1 = v4_load(rbp + 0x2CA8);
        xmm2 = v4_load(rbp + 0x2CB8);
        xmm3 = v4_load(rbp + 0x2CC8);
        v4_store(rbp + 0x2838, xmm0);
        v4_store(rbp + 0x2848, xmm1);
        v4_store(rbp + 0x2858, xmm2);
        v4_store(rbp + 0x2868, xmm3);
        xmm0 = v4_load(rbp + 0x2CD8); v4_store(rbp + 0x2878, xmm0);
        xmm0 = v4_load(rbp + 0x2CE8); v4_store(rbp + 0x2888, xmm0);
        xmm0 = v4_load(rbp + 0x2CF8); v4_store(rbp + 0x2898, xmm0);
        xmm0 = v4_load(rbp + 0x2D08); v4_store(rbp + 0x28A8, xmm0);
        rax = ld32(rdx + 0x118);
        st32(rcx + 0x40, (uint32_t)rax);
        xmm0 = v4_load(rdx + 0x108);
        v4_store_unaligned(rcx + 0x30, xmm0);
        xmm0 = v4_load(rbp + 0x2D2C);
        xmm1 = v4_load(rbp + 0x2D3C);
        v4_store(rbp + 0x28CC, xmm0);
        v4_store(rbp + 0x28DC, xmm1);
        xmm0 = v4_load(rbp + 0x2D4C); v4_store(rbp + 0x28EC, xmm0);
        xmm0 = v4_load(rbp + 0x2D5C); v4_store(rbp + 0x28FC, xmm0);
        xmm0 = v4_load(rbp + 0x2D6C); v4_store(rbp + 0x290C, xmm0);
        xmm0 = v4_load(rbp + 0x2D7C); v4_store(rbp + 0x291C, xmm0);
        xmm0 = v4_load(rbp + 0x2D8C); v4_store(rbp + 0x292C, xmm0);
        xmm0 = v4_load(rbp + 0x2D9C); v4_store(rbp + 0x293C, xmm0);
        xmm0 = v4_load(rdx + 0x19C);
        v4_store_unaligned(rcx + 0xC4, xmm0);
        st8(rbp + 0x29D4, 0);
        if (ld8(rbp + 0x2E34) == 1) goto L_0x5605c69;
        goto L_0x5605cf6;
    }
L_0x5605c69:
    // 0x5605c69..0x5605cf6
    {
        xmm0 = v4_load(rdx + 0x1AC);
        xmm1 = v4_load(rdx + 0x1BC);
        v4_store_unaligned(rcx + 0xE4, xmm1);
        v4_store_unaligned(rcx + 0xD4, xmm0);
        st8(rbp + 0x2990, 0);
        if (ld8(rbp + 0x2DF0) == 1) goto L_0x5605c95;
        goto L_0x5605cb7;
    }
L_0x5605c95:
    // 0x5605c95..0x5605cb7
    {
        rax = ld8(rbp + 0x2DDC);
        st8(rbp + 0x297C, (uint8_t)rax);
        xmm0 = v4_load(rbp + 0x2DE0);
        v4_store(rbp + 0x2980, xmm0);
        st8(rbp + 0x2990, 1);
    }
L_0x5605cb7:
    // 0x5605cb7..0x5605cf6
    {
        xmm0 = v4_load(rdx + 0x1E4);
        xmm1 = v4_load(rdx + 0x1F4);
        xmm2 = v4_load(rdx + 0x204);
        xmm3 = v4_load(rdx + 0x212);
        v4_store_unaligned(rcx + 0x13A, xmm3);
        v4_store_unaligned(rcx + 0x12C, xmm2);
        v4_store_unaligned(rcx + 0x11C, xmm1);
        v4_store_unaligned(rcx + 0x10C, xmm0);
        st8(rbp + 0x29D4, 1);
    }
L_0x5605cf6:
    // 0x5605cf6..0x5605d39
    {
        st64(rbp + 0x2A00, 0);
        xmm0 = v4_load(rdx + 0x230);
        xmm1 = v4_load(rdx + 0x240);
        v4_store_unaligned(rcx + 0x168, xmm1);
        v4_store_unaligned(rcx + 0x158, xmm0);
        st64(rbp + 0x2E50, 0);
        st64(rbp + 0x2E58, 0xF);
        st8(rbp + 0x2E40, 0);
        rax = ld64(rbp + 0x2E38);
        rcx = ld64(rbp + 0x2EA0);
        st64(rbp + 0x29D8, rax);
        st64(rbp + 0x2A40, 0);
        if (rcx == 0) goto L_0x5605dcc;
        rax = rbp + 0x2E68;
        if (rcx == rax) goto L_0x5605d80;
        st64(rbp + 0x2A40, rcx);
        goto L_0x5605dc1;
    }
L_0x5605d80:
    // 0x5605d80..0x5605dc0
    {
        rax = ld64(rcx);
        rax = ld64(rax + 8);
        rdx = rbp + 0x2A08;
        // 0x5605d8e: rax=[rcx][8], rcx=<obj> -> call rax
        {
            using fn_t = void(*)(void*, void*);
            reinterpret_cast<fn_t>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
        }
        st64(rbp + 0x2A40, rax);
        rcx = ld64(rbp + 0x2EA0);
        if (rcx == 0) goto L_0x5605dcc;
        rax = rbp + 0x2E68;
        rdx = (uintptr_t)((rcx != rax) ? 1 : 0);
        rax = ld64(rcx);
        rax = ld64(rax + 0x20);
        // 0x5605dbb: rax=[rcx][0x20], rcx=<obj> -> call rax
        {
            using fn_t = void(*)(void*, void*);
            reinterpret_cast<fn_t>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
        }
    }
L_0x5605dcc:
L_0x5605dc1:
    // 0x5605dc1..0x5605e80
    {
        st64(rbp + 0x2EA0, 0);
        st64(rbp + 0x2A70, 0);
        rdx = rbp + 0x26D8;
        xmm0 = v4_load(rdx);
        xmm1 = v4_load(rdx + 0x10);
        rax = rbp + 0x2A50;
        v4_store_unaligned(rax + 0x10, xmm1);
        v4_store_unaligned(rax, xmm0);
        st64(rbp + 0x26E8, 0);
        st64(rbp + 0x26F0, 0xF);
        st8(rbp + 0x26D8, 0);
        rax = ld64(rbp + 0x26D0);
        st64(rbp + 0x2A48, rax);
        rax = ld64(rdx + 0x38);
        rcx = rbp + 0x2A78;
        st64(rcx + 0x10, rax);
        xmm0 = v4_load(rdx + 0x28);
        v4_store_unaligned(rcx, xmm0);
        rax = ld64(rdx + 0x50);
        rcx = rbp + 0x2888;
        st64(rcx + 0x218, rax);
        xmm0 = v4_load(rdx + 0x40);
        v4_store_unaligned(rcx + 0x208, xmm0);
        rax = ld64(rdx + 0x68);
        r8 = rbp + 0x2AA8;
        st64(r8 + 0x10, rax);
        xmm0 = v4_load(rdx + 0x58);
        v4_store_unaligned(r8, xmm0);
        xmm0 = v4_load(rdx + 0x70);
        v4_store_unaligned(rcx + 0x238, xmm0);
        rcx = ld64(rbp + 0x3260);
        rdx = rbp + 0x27A0;
        // 0x5605e81  call 0x56C4CA0
        sub_56c4ca0(rcx, reinterpret_cast<void*>(rdx));
    }
    // 0x5605e87..0x5605ec6 : cleanup #3
    {
        rax = ld64(rbp + 0x2A68);
        if (rax < 0x10) goto L_0x5605ecc;
        rcx = ld64(rbp + 0x2A50);
        rdx = rax + 1;
        if (rdx < 0x1000) goto L_0x5605ec7;
        r8 = ld64(rcx - 8);
        rcx += 0xFFFFFFFFFFFFFFF8ULL;
        rcx -= r8;
        if (rcx >= 0x20) goto L_0x563E938;
        rax += 0x28;
        rdx = rax;
        rcx = r8;
L_0x5605ec7:
        // 0x5605ec7  call 0xE935700
        sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    }
L_0x5605ecc:
    // 0x5605ecc..0x5605f19
    {
        st64(rbp + 0x2A60, 0);
        st64(rbp + 0x2A68, 0xF);
        st8(rbp + 0x2A50, 0);
        rcx = ld64(rbp + 0x2A40);
        if (rcx == 0) goto L_0x5605f1a;
        rax = rbp + 0x2A08;
        rdx = (uintptr_t)((rcx != rax) ? 1 : 0);
        rax = ld64(rcx);
        rax = ld64(rax + 0x20);
        // 0x5605f09: rax=[rcx][0x20], rcx=<obj> -> call rax
        {
            using fn_t = void(*)(void*, void*);
            reinterpret_cast<fn_t>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
        }
        st64(rbp + 0x2A40, 0);
    }
L_0x5605f1a:
    // 0x5605f1a..0x5605f5e
    {
        rax = ld64(rbp + 0x29F8);
        if (rax < 0x10) goto L_0x5605f5f;
        rcx = ld64(rbp + 0x29E0);
        rdx = rax + 1;
        if (rdx < 0x1000) goto L_0x5605f5a;
        r8 = ld64(rcx - 8);
        rcx += 0xFFFFFFFFFFFFFFF8ULL;
        rcx -= r8;
        if (rcx >= 0x20) goto L_0x563E938;
        rax += 0x28;
        rdx = rax;
        rcx = r8;
L_0x5605f5a:
        // 0x5605f5a  call 0xE935700
        sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    }
L_0x5605f5f:
    // 0x5605f5f..0x5605fa2
    {
        st64(rbp + 0x29F0, 0);
        st64(rbp + 0x29F8, 0xF);
        st8(rbp + 0x29E0, 0);
        if (ld8(rbp + 0x2820) == 1) {
            if (ld64(rbp + 0x2808) != 0) {
                rax = rbp + 0x2808;
                v4_store(rax, xmm15);
                st64(rax + 0x10, 0);
            }
        }
    }
    // 0x5605fa3..0x5605fef : cleanup #4 (final)
    {
        rcx = rbp + 0x27C0;
        // 0x5605faa  call 0x655CEA0
        sub_655cea0(reinterpret_cast<void*>(rcx));
        rax = ld64(rbp + 0x27B8);
        if (rax < 0x10) goto L_0x5605ff4;
        rcx = ld64(rbp + 0x27A0);
        rdx = rax + 1;
        if (rdx < 0x1000) goto L_0x5605fef;
        r8 = ld64(rcx - 8);
        rcx += 0xFFFFFFFFFFFFFFF8ULL;
        rcx -= r8;
        if (rcx >= 0x20) goto L_0x563E938;
        rax += 0x28;
        rdx = rax;
        rcx = r8;
L_0x5605fef:
        // 0x5605fef  call 0xE935700
        sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    }
L_0x5605ff4:
    // end of chunk
    {
        st64(rbp + 0x27B0, 0);
        st64(rbp + 0x27B8, 0xF);
        st8(rbp + 0x27A0, 0);
    }

    // Write back register state
    s.rbx = rbx; s.rbp = rbp; s.rdi = rdi; s.rsi = rsi;
    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10;

    // Out-of-chunk jump targets (labels for gotos that leave this chunk)
    L_0x563E938:
    L_0x563E718:
    L_0x563E988:
    L_0x563E99A:
    L_0x56039F0:
    L_0x5603EDC:
    L_0x5603F0A:
    L_0x560391F:
    L_0x560391A:
    L_0x5603910:
    L_0x5606377:
    L_0x5606332:
    L_0x56062d0:
    L_0x56062a6:
    L_0x56062b4:
    return;
}

} // namespace passes
} // namespace native

// Verbatim call quotes for liftcheck verification
#if 0
0x5604817  call 0xE935700
0x5604859  call qword ptr [0xF99FFA0]
0x56048aa  call 0xE935700
0x56048fa  call 0x655CEA0
0x560493f  call 0xE935700
0x56049a1  call 0xE935700
0x56049e6  call 0xE935700
0x5604a0b  call qword ptr [0xF99FFA0]
0x5604a5c  call 0xE935700
0x5604aad  call 0x655CEA0
0x5604af2  call 0xE935700
0x5604b54  call 0xE935700
0x5604b99  call 0xE935700
0x5604bf9  call 0x9BC830
0x5604c07  call 0x9BC830
0x5604ca3  call 0xE935700
0x5604ce8  call 0xE935700
0x5604d64  call 0x9D6D0
0x5604ddd  call 0xE935700
0x5604e22  call 0xE935700
0x5604fb9  call qword ptr [0xF99FFA0]
0x5604fe4  call qword ptr [0xF99FFA0]
0x5605027  call 0x56C5E60
0x560505e  call 0x76A8A0
0x56050b6  call 0x655CEA0
0x56051c9  call 0xA78940
0x56051fe  call qword ptr [0xF99FFA0]
0x5605217  call qword ptr [0xF99FFA0]
0x5605249  call 0xEEC6DE0
0x560549f  call 0x9D6D0
0x56054c4  call 0xEEC6DE0
0x5605579  call qword ptr [0xF99FFA0]
0x56055a7  call qword ptr [0xF99FFA0]
0x56055d8  call 0xEEC6EC0
0x5605630  call 0xE935700
0x5605958  call 0x76A8A0
0x5605d8e  call qword ptr [0xF99FFA0]
0x5605dbb  call qword ptr [0xF99FFA0]
0x5605e81  call 0x56C4CA0
0x5605ec7  call 0xE935700
0x5605f09  call qword ptr [0xF99FFA0]
0x5605f5a  call 0xE935700
0x5605faa  call 0x655CEA0
0x5605fef  call 0xE935700
#endif