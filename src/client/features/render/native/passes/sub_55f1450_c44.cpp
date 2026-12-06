// LIFT 0x55f1450 size 0x4e144 1.26.62.01 VV frame-graph builder (giant)
// CHUNK 0x5631f00..0x56336e2
#include "client/features/render/native/passes/sub_55f1450_c44.h"

#include <cstdint>
#include <cstring>
#include <intrin.h>

#include "client/features/render/native/Lift.h"

namespace native {
namespace passes {
namespace {

// Little-endian memory/FP accessors over the rbp-relative frame. Every call site below
// names the instruction that performs the access.
inline uint8_t ld8(uintptr_t p) { return *reinterpret_cast<const uint8_t*>(p); }
inline uint16_t ld16(uintptr_t p) { return *reinterpret_cast<const uint16_t*>(p); }
inline uint32_t ld32(uintptr_t p) { return *reinterpret_cast<const uint32_t*>(p); }
inline uint64_t ld64(uintptr_t p) { return *reinterpret_cast<const uint64_t*>(p); }
inline void st8(uintptr_t p, uint8_t v) { *reinterpret_cast<uint8_t*>(p) = v; }
inline void st16(uintptr_t p, uint16_t v) { *reinterpret_cast<uint16_t*>(p) = v; }
inline void st32(uintptr_t p, uint32_t v) { *reinterpret_cast<uint32_t*>(p) = v; }
inline void st64(uintptr_t p, uint64_t v) { *reinterpret_cast<uint64_t*>(p) = v; }
inline float ldf(uintptr_t p) { return *reinterpret_cast<const float*>(p); }
inline void stf(uintptr_t p, float v) { *reinterpret_cast<float*>(p) = v; }
inline double ldd(uintptr_t p) { return *reinterpret_cast<const double*>(p); }
inline void stdd(uintptr_t p, double v) { *reinterpret_cast<double*>(p) = v; }
inline void cp16(uintptr_t dst, uintptr_t src) {
    st64(dst, ld64(src));
    st64(dst + 8, ld64(src + 8));
}
inline void stz16(uintptr_t dst) {
    st64(dst, 0);
    st64(dst + 8, 0);
}
// The listing's `setne dl` / `sete al` only rewrite the low byte of the register.
inline uintptr_t setlo8(uintptr_t reg, bool v) {
    return (reg & ~static_cast<uintptr_t>(0xFF)) | (v ? 1u : 0u);
}

} // namespace

// Chunk 44/54 of sub_55f1450 (VV frame-graph builder), range 0x5631f00..0x56336e2.
// Live-in: the register file in ChunkState_55f1450_c44 (rbp is the frame base,
// rbp = rsp + 0x80). The chunk is a set of disjoint blocks: a destructor/string-clear
// chain (0x5631f00..0x56322da), three returned-value fixup pads (0x56322df..0x563238a)
// and the big continuation 0x563238f..0x56336e2 that ends in the 17-case switch on
// [obj+0x258] (jump table 0xF25CC14) whose cold cases fall through into chunk 45.
// Every instruction range is cited as // 0xA..0xB and every call is quoted verbatim in
// the #if 0 block at the end of this file.
static inline void sub_55f1450_chunk_c44(ChunkState_55f1450_c44& s) {
    uintptr_t rbx = s.rbx, rbp = s.rbp, rdi = s.rdi, rsi = s.rsi;
    uintptr_t r12 = s.r12, r13 = s.r13, r14 = s.r14, r15 = s.r15;
    uintptr_t rax = s.rax, rcx = s.rcx, rdx = s.rdx, r8 = s.r8, r9 = s.r9, r10 = s.r10;
    uintptr_t rsp = rbp - 0x80; // rbp = rsp + 0x80 at entry; no push/pop in the chunk
    float xmm6 = s.xmm6;
    float xmm8 = s.xmm8;
    GuardCallFn guard_fn = nullptr;
    uint64_t v0 = 0, v1 = 0, v2 = 0;
    uint32_t eax = 0, ecx = 0;
    float f0 = 0.0f;
    uint8_t al = 0;
    (void)rbx; (void)rbp; (void)rdi; (void)rsi; (void)r12; (void)r13; (void)r14; (void)r15;
    (void)rax; (void)rcx; (void)rdx; (void)r8; (void)r9; (void)r10;
    (void)rsp;
    (void)v0; (void)v1; (void)v2; (void)eax; (void)ecx; (void)f0; (void)al;
    (void)xmm6; (void)xmm8;

    // 0x5631f00..0x5631f48: first string release (arguments live-in in rcx/rdx)
    sub_e935700(rcx, rdx);                          // 0x5631f00 call 0xE935700
    st64(rbp + 0x2A60, 0);                          // 0x5631f05 mov qword ptr [rbp+0x2A60],0
    st64(rbp + 0x2A68, 0xF);                        // 0x5631f10 mov qword ptr [rbp+0x2A68],0xF
    st8(rbp + 0x2A50, 0);                           // 0x5631f1b mov byte ptr [rbp+0x2A50],0
    rcx = ld64(rbp + 0x2A40);                       // 0x5631f22 mov rcx,[rbp+0x2A40]
    if (rcx != 0) {                                 // 0x5631f29 test rcx,rcx / 0x5631f2c je short 0x5631F53
        rax = rbp + 0x2A08;                         // 0x5631f2e lea rax,[rbp+0x2A08]
        rdx = setlo8(rdx, rcx != rax);              // 0x5631f35 cmp rcx,rax / 0x5631f38 setne dl
        rax = ld64(rcx);                            // 0x5631f3b mov rax,[rcx]
        rax = ld64(rax + 0x20);                     // 0x5631f3e mov rax,[rax+0x20]
        guard_fn = reinterpret_cast<GuardCallFn>(rax);
        rax = guard_fn(rcx, rdx);                   // 0x5631f42 call qword ptr [0xF99FFA0]
        st64(rbp + 0x2A40, 0);                      // 0x5631f48 mov qword ptr [rbp+0x2A40],0
    }

    // 0x5631f53..0x5631f93: free string storage at [rbp+0x29E0] (capacity [rbp+0x29F8])
    rax = ld64(rbp + 0x29F8);                       // 0x5631f53 mov rax,[rbp+0x29F8]
    if (rax >= 0x10) {                              // 0x5631f5a cmp rax,0x10 / 0x5631f5e jb
        rcx = ld64(rbp + 0x29E0);                   // 0x5631f60 mov rcx,[rbp+0x29E0]
        rdx = rax + 1;                              // 0x5631f67 lea rdx,[rax+1]
        if (rdx >= 0x1000) {                        // 0x5631f6b cmp rdx,0x1000 / 0x5631f72 jb
            r8 = ld64(rcx - 8);                     // 0x5631f74 mov r8,[rcx-8]
            rcx = rcx - 8;                          // 0x5631f78 add rcx,0xFFFFFFFFFFFFFFF8
            rcx = rcx - r8;                         // 0x5631f7c sub rcx,r8
            if (rcx >= 0x20) goto L_0x563E938;      // 0x5631f7f cmp rcx,0x20 / 0x5631f83 jae
            rax = rax + 0x28;                       // 0x5631f89 add rax,0x28
            rdx = rax;                              // 0x5631f8d mov rdx,rax
            rcx = r8;                               // 0x5631f90 mov rcx,r8
        }
        sub_e935700(rcx, rdx);                      // 0x5631f93 call 0xE935700
    }
    // 0x5631f98..0x5631fd4: reset the string and the optional side buffer
    st64(rbp + 0x29F0, 0);                          // 0x5631f98 mov qword ptr [rbp+0x29F0],0
    st64(rbp + 0x29F8, 0xF);                        // 0x5631fa3 mov qword ptr [rbp+0x29F8],0xF
    st8(rbp + 0x29E0, 0);                           // 0x5631fae mov byte ptr [rbp+0x29E0],0
    if (ld8(rbp + 0x2820) == 1) {                   // 0x5631fb5 cmp byte ptr [rbp+0x2820],1 / 0x5631fbc jne
        if (ld64(rbp + 0x2808) != 0) {              // 0x5631fbe cmp qword ptr [rbp+0x2808],0 / 0x5631fc6 je
            rax = rbp + 0x2808;                     // 0x5631fc8 lea rax,[rbp+0x2808]
            stz16(rax);                             // 0x5631fcf movdqu [rax],xmm15 (xmm15 is zero)
            st64(rax + 0x10, 0);                    // 0x5631fd4 mov qword ptr [rax+0x10],0
        }
    }

    // 0x5631fdc..0x5632043: clear the second string [rbp+0x27A0]
    rcx = rbp + 0x27C0;                             // 0x5631fdc lea rcx,[rbp+0x27C0]
    boundary::sub_655cea0(rcx);                     // 0x5631fe3 call 0x655CEA0
    rax = ld64(rbp + 0x27B8);                       // 0x5631fe8 mov rax,[rbp+0x27B8]
    if (rax >= 0x10) {                              // 0x5631fef cmp rax,0x10 / 0x5631ff3 jb
        rcx = ld64(rbp + 0x27A0);                   // 0x5631ff5 mov rcx,[rbp+0x27A0]
        rdx = rax + 1;                              // 0x5631ffc lea rdx,[rax+1]
        if (rdx >= 0x1000) {                        // 0x5632000 cmp rdx,0x1000 / 0x5632007 jb
            r8 = ld64(rcx - 8);                     // 0x5632009 mov r8,[rcx-8]
            rcx = rcx - 8;                          // 0x563200d add rcx,0xFFFFFFFFFFFFFFF8
            rcx = rcx - r8;                         // 0x5632011 sub rcx,r8
            if (rcx >= 0x20) goto L_0x563E938;      // 0x5632014 cmp rcx,0x20 / 0x5632018 jae
            rax = rax + 0x28;                       // 0x563201e add rax,0x28
            rdx = rax;                              // 0x5632022 mov rdx,rax
            rcx = r8;                               // 0x5632025 mov rcx,r8
        }
        sub_e935700(rcx, rdx);                      // 0x5632028 call 0xE935700
    }
    st64(rbp + 0x27B0, 0);                          // 0x563202d mov qword ptr [rbp+0x27B0],0
    st64(rbp + 0x27B8, 0xF);                        // 0x5632038 mov qword ptr [rbp+0x27B8],0xF
    st8(rbp + 0x27A0, 0);                           // 0x5632043 mov byte ptr [rbp+0x27A0],0

    // 0x563204a..0x563208a: free string [rbp+0x2378] (capacity [rbp+0x2390])
    rax = ld64(rbp + 0x2390);                       // 0x563204a mov rax,[rbp+0x2390]
    if (rax >= 0x10) {                              // 0x5632051 cmp rax,0x10 / 0x5632055 jb
        rcx = ld64(rbp + 0x2378);                   // 0x5632057 mov rcx,[rbp+0x2378]
        rdx = rax + 1;                              // 0x563205e lea rdx,[rax+1]
        if (rdx >= 0x1000) {                        // 0x5632062 cmp rdx,0x1000 / 0x5632069 jb
            r8 = ld64(rcx - 8);                     // 0x563206b mov r8,[rcx-8]
            rcx = rcx - 8;                          // 0x563206f add rcx,0xFFFFFFFFFFFFFFF8
            rcx = rcx - r8;                         // 0x5632073 sub rcx,r8
            if (rcx >= 0x20) goto L_0x563E938;      // 0x5632076 cmp rcx,0x20 / 0x563207a jae
            rax = rax + 0x28;                       // 0x5632080 add rax,0x28
            rdx = rax;                              // 0x5632084 mov rdx,rax
            rcx = r8;                               // 0x5632087 mov rcx,r8
        }
        sub_e935700(rcx, rdx);                      // 0x563208a call 0xE935700
    }

    // 0x563208f..0x56320cf: free string [rbp+0x3188] (capacity [rbp+0x31A0])
    rax = ld64(rbp + 0x31A0);                       // 0x563208f mov rax,[rbp+0x31A0]
    if (rax >= 0x10) {                              // 0x5632096 cmp rax,0x10 / 0x563209a jb
        rcx = ld64(rbp + 0x3188);                   // 0x563209c mov rcx,[rbp+0x3188]
        rdx = rax + 1;                              // 0x56320a3 lea rdx,[rax+1]
        if (rdx >= 0x1000) {                        // 0x56320a7 cmp rdx,0x1000 / 0x56320ae jb
            r8 = ld64(rcx - 8);                     // 0x56320b0 mov r8,[rcx-8]
            rcx = rcx - 8;                          // 0x56320b4 add rcx,0xFFFFFFFFFFFFFFF8
            rcx = rcx - r8;                         // 0x56320b8 sub rcx,r8
            if (rcx >= 0x20) goto L_0x563E938;      // 0x56320bb cmp rcx,0x20 / 0x56320bf jae
            rax = rax + 0x28;                       // 0x56320c5 add rax,0x28
            rdx = rax;                              // 0x56320c9 mov rdx,rax
            rcx = r8;                               // 0x56320cc mov rcx,r8
        }
        sub_e935700(rcx, rdx);                      // 0x56320cf call 0xE935700
    }

    // 0x56320d4..0x5632105: release object [rbp+0x2EA0] through its vtable
    rcx = ld64(rbp + 0x2EA0);                       // 0x56320d4 mov rcx,[rbp+0x2EA0]
    if (rcx != 0) {                                 // 0x56320db test rcx,rcx / 0x56320de je
        rax = rbp + 0x2E68;                         // 0x56320e0 lea rax,[rbp+0x2E68]
        rdx = setlo8(rdx, rcx != rax);              // 0x56320e7 cmp rcx,rax / 0x56320ea setne dl
        rax = ld64(rcx);                            // 0x56320ed mov rax,[rcx]
        rax = ld64(rax + 0x20);                     // 0x56320f0 mov rax,[rax+0x20]
        guard_fn = reinterpret_cast<GuardCallFn>(rax);
        rax = guard_fn(rcx, rdx);                   // 0x56320f4 call qword ptr [0xF99FFA0]
        st64(rbp + 0x2EA0, 0);                      // 0x56320fa mov qword ptr [rbp+0x2EA0],0
    }

    // 0x5632105..0x5632145: free string [rbp+0x2E40] (capacity [rbp+0x2E58])
    rax = ld64(rbp + 0x2E58);                       // 0x5632105 mov rax,[rbp+0x2E58]
    if (rax >= 0x10) {                              // 0x563210c cmp rax,0x10 / 0x5632110 jb
        rcx = ld64(rbp + 0x2E40);                   // 0x5632112 mov rcx,[rbp+0x2E40]
        rdx = rax + 1;                              // 0x5632119 lea rdx,[rax+1]
        if (rdx >= 0x1000) {                        // 0x563211d cmp rdx,0x1000 / 0x5632124 jb
            r8 = ld64(rcx - 8);                     // 0x5632126 mov r8,[rcx-8]
            rcx = rcx - 8;                          // 0x563212a add rcx,0xFFFFFFFFFFFFFFF8
            rcx = rcx - r8;                         // 0x563212e sub rcx,r8
            if (rcx >= 0x20) goto L_0x563E938;      // 0x5632131 cmp rcx,0x20 / 0x5632135 jae
            rax = rax + 0x28;                       // 0x563213b add rax,0x28
            rdx = rax;                              // 0x563213f mov rdx,rax
            rcx = r8;                               // 0x5632142 mov rcx,r8
        }
        sub_e935700(rcx, rdx);                      // 0x5632145 call 0xE935700
    }

    // 0x563214a..0x5632187: reset string [rbp+0x2E40] and clear the optional side buffer
    st64(rbp + 0x2E50, 0);                          // 0x563214a mov qword ptr [rbp+0x2E50],0
    st64(rbp + 0x2E58, 0xF);                        // 0x5632155 mov qword ptr [rbp+0x2E58],0xF
    st8(rbp + 0x2E40, 0);                           // 0x5632160 mov byte ptr [rbp+0x2E40],0
    if (ld8(rbp + 0x2C80) == 1) {                   // 0x5632167 cmp byte ptr [rbp+0x2C80],1 / 0x563216e jne
        if (ld64(rbp + 0x2C68) != 0) {              // 0x5632170 cmp qword ptr [rbp+0x2C68],0 / 0x5632178 je
            rax = rbp + 0x2C10;                     // 0x563217a lea rax,[rbp+0x2C10]
            stz16(rax + 0x58);                      // 0x5632181 movdqu [rax+0x58],xmm15
            st64(rax + 0x68, 0);                    // 0x5632187 mov qword ptr [rax+0x68],0
        }
    }

    // 0x563218f..0x56321f6: clear string [rbp+0x2C00] (capacity [rbp+0x2C18])
    rcx = rbp + 0x2C20;                             // 0x563218f lea rcx,[rbp+0x2C20]
    boundary::sub_655cea0(rcx);                     // 0x5632196 call 0x655CEA0
    rax = ld64(rbp + 0x2C18);                       // 0x563219b mov rax,[rbp+0x2C18]
    if (rax >= 0x10) {                              // 0x56321a2 cmp rax,0x10 / 0x56321a6 jb
        rcx = ld64(rbp + 0x2C00);                   // 0x56321a8 mov rcx,[rbp+0x2C00]
        rdx = rax + 1;                              // 0x56321af lea rdx,[rax+1]
        if (rdx >= 0x1000) {                        // 0x56321b3 cmp rdx,0x1000 / 0x56321ba jb
            r8 = ld64(rcx - 8);                     // 0x56321bc mov r8,[rcx-8]
            rcx = rcx - 8;                          // 0x56321c0 add rcx,0xFFFFFFFFFFFFFFF8
            rcx = rcx - r8;                         // 0x56321c4 sub rcx,r8
            if (rcx >= 0x20) goto L_0x563E938;      // 0x56321c7 cmp rcx,0x20 / 0x56321cb jae
            rax = rax + 0x28;                       // 0x56321d1 add rax,0x28
            rdx = rax;                              // 0x56321d5 mov rdx,rax
            rcx = r8;                               // 0x56321d8 mov rcx,r8
        }
        sub_e935700(rcx, rdx);                      // 0x56321db call 0xE935700
    }
    st64(rbp + 0x2C10, 0);                          // 0x56321e0 mov qword ptr [rbp+0x2C10],0
    st64(rbp + 0x2C18, 0xF);                        // 0x56321eb mov qword ptr [rbp+0x2C18],0xF
    st8(rbp + 0x2C00, 0);                           // 0x56321f6 mov byte ptr [rbp+0x2C00],0

    // 0x56321fd..0x563223d: free string [rbp+0x2EC0] (capacity [rbp+0x2ED8])
    rax = ld64(rbp + 0x2ED8);                       // 0x56321fd mov rax,[rbp+0x2ED8]
    if (rax >= 0x10) {                              // 0x5632204 cmp rax,0x10 / 0x5632208 jb
        rcx = ld64(rbp + 0x2EC0);                   // 0x563220a mov rcx,[rbp+0x2EC0]
        rdx = rax + 1;                              // 0x5632211 lea rdx,[rax+1]
        if (rdx >= 0x1000) {                        // 0x5632215 cmp rdx,0x1000 / 0x563221c jb
            r8 = ld64(rcx - 8);                     // 0x563221e mov r8,[rcx-8]
            rcx = rcx - 8;                          // 0x5632222 add rcx,0xFFFFFFFFFFFFFFF8
            rcx = rcx - r8;                         // 0x5632226 sub rcx,r8
            if (rcx >= 0x20) goto L_0x563E938;      // 0x5632229 cmp rcx,0x20 / 0x563222d jae
            rax = rax + 0x28;                       // 0x5632233 add rax,0x28
            rdx = rax;                              // 0x5632237 mov rdx,rax
            rcx = r8;                               // 0x563223a mov rcx,r8
        }
        sub_e935700(rcx, rdx);                      // 0x563223d call 0xE935700
    }

    // 0x5632242..0x5632282: free string [rbp+0x3110] (capacity [rbp+0x3128])
    rax = ld64(rbp + 0x3128);                       // 0x5632242 mov rax,[rbp+0x3128]
    if (rax >= 0x10) {                              // 0x5632249 cmp rax,0x10 / 0x563224d jb
        rcx = ld64(rbp + 0x3110);                   // 0x563224f mov rcx,[rbp+0x3110]
        rdx = rax + 1;                              // 0x5632256 lea rdx,[rax+1]
        if (rdx >= 0x1000) {                        // 0x563225a cmp rdx,0x1000 / 0x5632261 jb
            r8 = ld64(rcx - 8);                     // 0x5632263 mov r8,[rcx-8]
            rcx = rcx - 8;                          // 0x5632267 add rcx,0xFFFFFFFFFFFFFFF8
            rcx = rcx - r8;                         // 0x563226b sub rcx,r8
            if (rcx >= 0x20) goto L_0x563E938;      // 0x563226e cmp rcx,0x20 / 0x5632272 jae
            rax = rax + 0x28;                       // 0x5632278 add rax,0x28
            rdx = rax;                              // 0x563227c mov rdx,rax
            rcx = r8;                               // 0x563227f mov rcx,r8
        }
        sub_e935700(rcx, rdx);                      // 0x5632282 call 0xE935700
    }
    st64(rbp + 0x3120, 0);                          // 0x5632287 mov qword ptr [rbp+0x3120],0
    st64(rbp + 0x3128, 0xF);                        // 0x5632292 mov qword ptr [rbp+0x3128],0xF
    st8(rbp + 0x3110, 0);                           // 0x563229d mov byte ptr [rbp+0x3110],0

    // 0x56322a4..0x56322da: clear the last optional side buffer, then leave to 0x563114B
    if (ld8(rbp + 0x2F50) == 1) {                   // 0x56322a4 cmp byte ptr [rbp+0x2F50],1 / 0x56322ab jne
        if (ld64(rbp + 0x2F38) != 0) {              // 0x56322b1 cmp qword ptr [rbp+0x2F38],0 / 0x56322b9 je
            rax = rbp + 0x3108;                     // 0x56322bf lea rax,[rbp+0x3108]
            stz16(rax - 0x1D0);                     // 0x56322c6 movdqu [rax-0x1D0],xmm15
            st64(rax - 0x1C0, 0);                   // 0x56322cf mov qword ptr [rax-0x1C0],0
        }
    }
    goto L_0x563114B;                               // 0x56322da jmp 0x563114B

    // 0x56322df..0x56322e8: allocation-result pad, then continue at 0x563161F
    rcx = r15;                                      // 0x56322df mov rcx,r15
    boundary::sub_9bc830(rcx);                      // 0x56322e2 call 0x9BC830
    goto L_0x563161F;                               // 0x56322e8 jmp 0x563161F

    // 0x56322ed..0x56322f9: allocation-result pad, then continue at 0x563164B
    rcx = r15;                                      // 0x56322ed mov rcx,r15
    boundary::sub_9bc830(rcx);                      // 0x56322f0 call 0x9BC830
    r12 = 0;                                        // 0x56322f6 xor r12d,r12d
    goto L_0x563164B;                               // 0x56322f9 jmp 0x563164B
    // 0x56322fe..0x563235b: free the string at [rbp+0x23C8], then advance r13 to the next record
    rax = ld64(rbp + 0x23E0);                       // 0x56322fe mov rax,[rbp+0x23E0]
    if (rax >= 0x10) {                              // 0x5632305 cmp rax,0x10 / 0x5632309 jb 0x5630B64
        rcx = ld64(rbp + 0x23C8);                   // 0x563230f mov rcx,[rbp+0x23C8]
        rdx = rax + 1;                              // 0x5632316 lea rdx,[rax+1]
        if (rdx >= 0x1000) {                        // 0x563231a cmp rdx,0x1000 / 0x5632321 jb short
            r8 = ld64(rcx - 8);                     // 0x5632323 mov r8,[rcx-8]
            rcx = rcx - 8;                          // 0x5632327 add rcx,0xFFFFFFFFFFFFFFF8
            rcx = rcx - r8;                         // 0x563232b sub rcx,r8
            if (rcx >= 0x20) goto L_0x563E938;      // 0x563232e cmp rcx,0x20 / 0x5632332 jae 0x563E938
            rax = rax + 0x28;                       // 0x5632338 add rax,0x28
            rdx = rax;                              // 0x563233c mov rdx,rax
            rcx = r8;                               // 0x563233f mov rcx,r8
        }
        sub_e935700(rcx, rdx);                      // 0x5632342 call 0xE935700
    }
    r13 = r13 + 0x290;                              // 0x5632347 add r13,0x290
    if (r13 != ld64(rbp + 0x2640)) goto L_0x5630B78; // 0x563234e cmp r13,[rbp+0x2640] / 0x5632355 jne 0x5630B78
    goto L_0x562F140;                               // 0x563235b jmp 0x562F140

    // 0x5632360..0x563238a: release the object at [rbp+0x2688] through vtable slot +0x20
    rcx = ld64(rbp + 0x2688);                       // 0x5632360 mov rcx,[rbp+0x2688]
    if (rcx != 0) {                                 // 0x5632367 test rcx,rcx / 0x563236a je 0x5630B64
        rax = ld64(rcx);                            // 0x5632370 mov rax,[rcx]
        rdx = rbp + 0x2650;                         // 0x5632373 lea rdx,[rbp+0x2650]
        rdx = setlo8(rdx, rcx != rdx);              // 0x563237a cmp rcx,rdx / 0x563237d setne dl
        rax = ld64(rax + 0x20);                     // 0x5632380 mov rax,[rax+0x20]
        guard_fn = reinterpret_cast<GuardCallFn>(rax);
        rax = guard_fn(rcx, rdx);                   // 0x5632384 call qword ptr [0xF99FFA0]
    }
    goto L_0x5630B64;                               // 0x563238a jmp 0x5630B64

    // 0x563238f..0x56323e3: stash the resolved graph pointer, then drop the previous owner
    rax = ld64(rax);                                // 0x563238f mov rax,[rax]
    st64(rbp + 0x3180, rax);                        // 0x5632392 mov [rbp+0x3180],rax
    st64(rbp + 0x3188, 0);                          // 0x5632399 mov qword ptr [rbp+0x3188],0
    xmm6 = ldf(rbp + 0x1E94);                       // 0x56323a4 movss xmm6,[rbp+0x1E94]
    rsi = ld64(rbp + 0x2EF8);                       // 0x56323ac mov rsi,[rbp+0x2EF8]
    if (rsi != 0) {                                 // 0x56323b3 test rsi,rsi / 0x56323b6 je short 0x56323E3
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) == 0) { // 0x56323b8 lock dec dword ptr [rsi+8] / 0x56323bc jne short
            rax = ld64(rsi);                        // 0x56323be mov rax,[rsi]
            rax = ld64(rax);                        // 0x56323c1 mov rax,[rax]
            rcx = rsi;                              // 0x56323c4 mov rcx,rsi
            guard_fn = reinterpret_cast<GuardCallFn>(rax);
            rax = guard_fn(rcx, rdx);               // 0x56323c7 call qword ptr [0xF99FFA0]
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) == 0) { // 0x56323cd lock dec dword ptr [rsi+0xC] / 0x56323d1 jne short
                rax = ld64(rsi);                    // 0x56323d3 mov rax,[rsi]
                rax = ld64(rax + 8);                // 0x56323d6 mov rax,[rax+8]
                rcx = rsi;                          // 0x56323da mov rcx,rsi
                guard_fn = reinterpret_cast<GuardCallFn>(rax);
                rax = guard_fn(rcx, rdx);           // 0x56323dd call qword ptr [0xF99FFA0]
            }
        }
    }

    // 0x56323e3..0x563241c: bind the graph record into the per-view draw state
    rax = ld64(rbp + 0x3238);                       // 0x56323e3 mov rax,[rbp+0x3238]
    rsi = ld64(rax + 0x518);                        // 0x56323ea mov rsi,[rax+0x518]
    rax = ld64(rbp + 0x3180);                       // 0x56323f1 mov rax,[rbp+0x3180]
    rax = ld64(rax + 0x18);                         // 0x56323f8 mov rax,[rax+0x18]
    rax = ld64(rax);                                // 0x56323fc mov rax,[rax]
    st64(rbp + 0x2C00, rax);                        // 0x56323ff mov [rbp+0x2C00],rax
    r8 = ld64(rsi);                                 // 0x5632406 mov r8,[rsi]
    rdx = ld64(rax + 0x170);                        // 0x5632409 mov rdx,[rax+0x170]
    rcx = rbp + 0x2C08;                             // 0x5632410 lea rcx,[rbp+0x2C08]
    sub_e86b370(rcx, rdx, r8);                      // 0x5632417 call 0xE86B370

    // 0x563241d..0x563245f: collect the draw list into the frame's temporary array
    st64(rbp + 0x2C80, rsi);                        // 0x563241d mov [rbp+0x2C80],rsi
    rax = ld64(rbp + 0x3238);                       // 0x5632424 mov rax,[rbp+0x3238]
    rax = ld64(rax + 0xA78);                        // 0x563242b mov rax,[rax+0xA78]
    rdx = ld64(rax);                                // 0x5632432 mov rdx,[rax]
    rdx = rdx + 0x40;                               // 0x5632435 add rdx,0x40
    rax = rbp + 0x2EF0;                             // 0x5632439 lea rax,[rbp+0x2EF0]
    st64(rsp + 0x20, rax);                          // 0x5632440 mov [rsp+0x20],rax
    rcx = rbp + 0x27A0;                             // 0x5632445 lea rcx,[rbp+0x27A0]
    r8 = ld64(rbp + 0x1F78);                        // 0x563244c mov r8,[rbp+0x1F78]
    r9 = rbp + 0x2440;                              // 0x5632453 lea r9,[rbp+0x2440]
    sub_56c2b60(rcx, rdx, r8, r9, ld64(rsp + 0x20)); // 0x563245a call 0x56C2B60

    // 0x5632460..0x563249f: last draw-list entry selects the cascade weight (xmm6)
    r14 = ld64(rbp + 0x27B0);                       // 0x5632460 mov r14,[rbp+0x27B0]
    r15 = ld64(rbp + 0x27B8);                       // 0x5632467 mov r15,[rbp+0x27B8]
    if (r14 != r15) {                               // 0x563246e cmp r14,r15 / 0x5632471 je short 0x563249F
        rax = r14;                                  // 0x5632473 mov rax,r14
        do {
            rax = rax + 0x18;                       // 0x5632476 add rax,0x18
        } while (rax != r15);                       // 0x563247a cmp rax,r15 / 0x563247d jne short 0x5632476
        rcx = ld64(rax - 0x10);                     // 0x563247f mov rcx,[rax-0x10]
        rax = ld64(rax - 8);                        // 0x5632483 mov rax,[rax-8]
        rax = ld64(rax + 0x318);                    // 0x5632487 mov rax,[rax+0x318]
        rcx = ld16(rcx + 0x84);                     // 0x563248e movzx ecx,word ptr [rcx+0x84]
        rcx = rcx + rcx * 4;                        // 0x5632495 lea rcx,[rcx+rcx*4]
        xmm6 = ldf(rax + rcx * 4 + 0x10);           // 0x5632499 movss xmm6,[rax+rcx*4+0x10]
    }

    // 0x563249f..0x56324f2: snapshot the cascade key and size the shadow-array copy
    rcx = ld64(rbp + 0x1AA8);                       // 0x563249f mov rcx,[rbp+0x1AA8]
    st32(rbp + 0x2EF8, ld32(rcx + 8));              // 0x56324a6 mov eax,[rcx+8] / 0x56324a9 mov [rbp+0x2EF8],eax
    st64(rbp + 0x2EF0, ld64(rcx));                  // 0x56324af mov rax,[rcx] / 0x56324b2 mov [rbp+0x2EF0],rax
    rax = rbp + 0x3108;                             // 0x56324b9 lea rax,[rbp+0x3108]
    stz16(rax - 0x208);                             // 0x56324c0 movdqu [rax-0x208],xmm15
    st64(rax - 0x1F8, 0);                           // 0x56324c9 mov qword ptr [rax-0x1F8],0
    rax = ld64(rbp + 0x3258);                       // 0x56324d4 mov rax,[rbp+0x3258]
    rsi = ld64(rax + 0xA20);                        // 0x56324db mov rsi,[rax+0xA20]
    rcx = ld64(rax + 0xA18);                        // 0x56324e2 mov rcx,[rax+0xA18]
    rax = rsi;                                      // 0x56324e9 mov rax,rsi
    rax = rax - rcx;                                // 0x56324ec sub rax,rcx
    rsi = rsi - rcx;                                // 0x56324ef sub rsi,rcx
    if (rsi == 0) goto L_0x56325B3;                 // 0x56324f2 je 0x56325B3
    rax = static_cast<uintptr_t>(static_cast<int64_t>(rax) >> 3); // 0x56324f8 sar rax,3
    rcx = rax;                                      // 0x56324fc mov rcx,rax
    rcx = rcx >> 0x3D;                              // 0x56324ff shr rcx,0x3D
    if (rcx != 0) goto L_0x563F503;                 // 0x5632503 jne 0x563F503
    if (rax >= 0x200) {                             // 0x5632509 cmp rax,0x200 / 0x563250f jb short 0x563254A
        rbx = rsi + 0x27;                           // 0x5632511 lea rbx,[rsi+0x27]
        rcx = ld64(0x1233E1A8);                     // 0x5632515 mov rcx,[0x1233E1A8]
        rax = ld64(rcx);                            // 0x563251c mov rax,[rcx]
        rax = ld64(rax + 8);                        // 0x563251f mov rax,[rax+8]
        rdx = rbx;                                  // 0x5632523 mov rdx,rbx
        guard_fn = reinterpret_cast<GuardCallFn>(rax);
        rax = guard_fn(rcx, rdx);                   // 0x5632526 call qword ptr [0xF99FFA0]
        rdi = rax;                                  // 0x563252d mov rdi,rax
        if (rax == 0) goto L_0x5638275;             // 0x5632530 test rax,rax / 0x5632533 je 0x5638275
        rax = rdi;                                  // 0x5632539 mov rax,rdi
        rdi = rdi + 0x27;                           // 0x563253c add rdi,0x27
        rdi = rdi & ~static_cast<uintptr_t>(0x1F);  // 0x5632540 and rdi,0xFFFFFFFFFFFFFFE0
        st64(rdi - 8, rax);                         // 0x5632544 mov [rdi-8],rax
    } else {                                        // 0x5632548 jmp short 0x563256E
        rcx = ld64(0x1233E1A8);                     // 0x563254a mov rcx,[0x1233E1A8]
        rax = ld64(rcx);                            // 0x5632551 mov rax,[rcx]
        rax = ld64(rax + 8);                        // 0x5632554 mov rax,[rax+8]
        rdx = rsi;                                  // 0x5632558 mov rdx,rsi
        guard_fn = reinterpret_cast<GuardCallFn>(rax);
        rax = guard_fn(rcx, rdx);                   // 0x563255b call qword ptr [0xF99FFA0]
        rdi = rax;                                  // 0x5632562 mov rdi,rax
        if (rax == 0) goto L_0x5638283;             // 0x5632565 test rax,rax / 0x5632568 je 0x5638283
    }

    // 0x563256e..0x56325ac: publish the shadow array (pointer/begin/end) and copy the source range
    st64(rbp + 0x2F00, rdi);                        // 0x563256e mov [rbp+0x2F00],rdi
    st64(rbp + 0x2F08, rdi);                        // 0x5632575 mov [rbp+0x2F08],rdi
    rsi = rsi + rdi;                                // 0x563257c add rsi,rdi
    st64(rbp + 0x2F10, rsi);                        // 0x563257f mov [rbp+0x2F10],rsi
    rax = ld64(rbp + 0x3258);                       // 0x5632586 mov rax,[rbp+0x3258]
    rdx = ld64(rax + 0xA18);                        // 0x563258d mov rdx,[rax+0xA18]
    rsi = ld64(rax + 0xA20);                        // 0x5632594 mov rsi,[rax+0xA20]
    rsi = rsi - rdx;                                // 0x563259b sub rsi,rdx
    rcx = rdi;                                      // 0x563259e mov rcx,rdi
    r8 = rsi;                                       // 0x56325a1 mov r8,rsi
    sub_eec6de0(rcx, rdx, r8);                      // 0x56325a4 call 0xEEC6DE0
    rsi = rsi + rdi;                                // 0x56325a9 add rsi,rdi
    st64(rbp + 0x2F08, rsi);                        // 0x56325ac mov [rbp+0x2F08],rsi

L_0x56325B3:
    // 0x56325b3..0x5632606: copy the 0x30-byte cascade params; accumulate the shadow weight
    rax = ld64(rbp + 0x17F8);                       // 0x56325b3 mov rax,[rbp+0x17F8]
    cp16(rbp + 0x2F18, rax);                        // 0x56325ba movups xmm0,[rax] / 0x56325da movups [rax-0x1F0],xmm0
    cp16(rbp + 0x2F28, rax + 0x10);                 // 0x56325bd movups xmm1,[rax+0x10] / 0x56325d3 movups [rax-0x1E0],xmm1
    cp16(rbp + 0x2F38, rax + 0x20);                 // 0x56325c1 movups xmm2,[rax+0x20] / 0x56325c5 lea rax,[rbp+0x3108] / 0x56325cc movups [rax-0x1D0],xmm2
    if (r14 != r15) {                               // 0x56325e1 cmp r14,r15 / 0x56325e4 je short 0x5632606
        if (xmm6 > 0.0f) {                          // 0x56325e6 xorps xmm0,xmm0 / 0x56325e9 ucomiss xmm6,xmm0 / 0x56325ec jbe short
            f0 = xmm6 * xmm8;                       // 0x56325ee movaps xmm0,xmm6 / 0x56325f1 mulss xmm0,xmm8
            f0 = f0 + ldf(rbp + 0x2F18);            // 0x56325f6 addss xmm0,[rbp+0x2F18]
            stf(rbp + 0x2F18, f0);                  // 0x56325fe movss [rbp+0x2F18],xmm0
        }
    }

    // 0x5632606..0x5632638: single-cascade fast path rebuilds the list directly
    rcx = ld64(rbp + 0x3258);                       // 0x5632606 mov rcx,[rbp+0x3258]
    if (ld8(rcx + 0xE38) == 1) {                    // 0x563260d cmp byte ptr [rcx+0xE38],1 / 0x5632614 jne short 0x563263D
        rcx = rbp + 0x27A0;                         // 0x5632616 lea rcx,[rbp+0x27A0]
        rdx = ld64(rbp + 0x1C20);                   // 0x563261d mov rdx,[rbp+0x1C20]
        r8 = ld64(rbp + 0x1FD0);                    // 0x5632624 mov r8,[rbp+0x1FD0]
        r9 = ld64(rbp + 0x22C8);                    // 0x563262b mov r9,[rbp+0x22C8]
        sub_6751750(rcx, rdx, r8, r9);              // 0x5632632 call 0x6751750
        goto L_0x56327D0;                           // 0x5632638 jmp 0x56327D0
    }
    // 0x563263d..0x56327cc: multi-cascade path copies the full cascade record into the draw params
    rax = ld64(rbp + 0x1C20);                       // 0x563263d mov rax,[rbp+0x1C20]
    cp16(rbp + 0x27A0, rax);                        // 0x5632644 movups xmm0,[rax] / 0x5632652 movaps [rbp+0x27A0],xmm0
    cp16(rbp + 0x27B0, rax + 0x10);                 // 0x5632647 movups xmm1,[rax+0x10] / 0x563264b movaps [rbp+0x27B0],xmm1
    cp16(rbp + 0x27C0, rcx + 0xA80);                // 0x5632659 movups xmm0,[rcx+0xA80] / 0x5632660 movaps [rbp+0x27C0],xmm0
    cp16(rbp + 0x27D0, rcx + 0xA90);                // 0x5632667 movups xmm0,[rcx+0xA90] / 0x563266e movaps [rbp+0x27D0],xmm0
    stf(rbp + 0x27E0, ldf(rcx + 0xAA0));            // 0x5632675 movss xmm0,[rcx+0xAA0] / 0x563267d movss [rbp+0x27E0],xmm0
    r8 = ld64(rbp + 0x1810);                        // 0x5632685 mov r8,[rbp+0x1810]
    rdx = rbp + 0x2888;                             // 0x5632691 lea rdx,[rbp+0x2888]
    st8(rdx - 0xA2, ld8(r8 + 2));                   // 0x563268c movzx eax,byte ptr [r8+2] / 0x5632698 mov [rdx-0xA2],al
    st16(rdx - 0xA4, ld16(r8));                     // 0x563269e movzx eax,word ptr [r8] / 0x56326a2 mov [rdx-0xA4],ax
    cp16(rbp + 0x27E8, rcx + 0xAA8);                // 0x56326a9 movups xmm0,[rcx+0xAA8] / 0x56326b0 movups [rbp+0x27E8],xmm0
    cp16(rbp + 0x27F8, rcx + 0xAB8);                // 0x56326b7 movups xmm0,[rcx+0xAB8] / 0x56326be movups [rbp+0x27F8],xmm0
    stdd(rbp + 0x2808, ldd(rcx + 0xAC8));           // 0x56326c5 movsd xmm0,[rcx+0xAC8] / 0x56326cd movsd [rbp+0x2808],xmm0
    r8 = ld64(rbp + 0x1818);                        // 0x56326d5 mov r8,[rbp+0x1818]
    st8(rdx - 0x76, ld8(r8 + 2));                   // 0x56326dc movzx eax,byte ptr [r8+2] / 0x56326e1 mov [rdx-0x76],al
    st16(rdx - 0x78, ld16(r8));                     // 0x56326e4 movzx eax,word ptr [r8] / 0x56326e8 mov [rdx-0x78],ax
    cp16(rbp + 0x2814, rcx + 0xAD4);                // 0x56326ec movups xmm0,[rcx+0xAD4] / 0x56326f3 movups [rbp+0x2814],xmm0
    cp16(rbp + 0x2824, rcx + 0xAE4);                // 0x56326fa movups xmm0,[rcx+0xAE4] / 0x5632701 movups [rbp+0x2824],xmm0
    stf(rbp + 0x2834, ldf(rcx + 0xAF4));            // 0x5632708 movss xmm0,[rcx+0xAF4] / 0x5632710 movss [rbp+0x2834],xmm0
    r9 = ld64(rbp + 0x1820);                        // 0x5632718 mov r9,[rbp+0x1820]
    r8 = rbp + 0x2838;                              // 0x5632724 lea r8,[rbp+0x2838]
    st8(rbp + 0x283A, ld8(r9 + 2));                 // 0x563271f movzx eax,byte ptr [r9+2] / 0x563272b mov [r8+2],al
    st16(rbp + 0x2838, ld16(r9));                   // 0x563272f movzx eax,word ptr [r9] / 0x5632733 mov [r8],ax
    cp16(rbp + 0x283C, rcx + 0xAFC);                // 0x5632737 movups xmm0,[rcx+0xAFC] / 0x563273e movups [rbp+0x283C],xmm0
    cp16(rbp + 0x284C, rcx + 0xB0C);                // 0x5632745 movups xmm0,[rcx+0xB0C] / 0x563274c movups [rbp+0x284C],xmm0
    stf(rbp + 0x285C, ldf(rcx + 0xB1C));            // 0x5632753 movss xmm0,[rcx+0xB1C] / 0x563275b movss [rbp+0x285C],xmm0
    r8 = ld64(rbp + 0x1828);                        // 0x5632763 mov r8,[rbp+0x1828]
    st8(rdx - 0x26, ld8(r8 + 2));                   // 0x563276a movzx eax,byte ptr [r8+2] / 0x563276f mov [rdx-0x26],al
    st16(rdx - 0x28, ld16(r8));                     // 0x5632772 movzx eax,word ptr [r8] / 0x5632776 mov [rdx-0x28],ax
    cp16(rbp + 0x2864, rcx + 0xB24);                // 0x563277a movups xmm0,[rcx+0xB24] / 0x5632781 movups [rbp+0x2864],xmm0
    cp16(rbp + 0x2874, rcx + 0xB34);                // 0x5632788 movups xmm0,[rcx+0xB34] / 0x563278f movups [rbp+0x2874],xmm0
    stf(rbp + 0x2884, ldf(rcx + 0xB44));            // 0x5632796 movss xmm0,[rcx+0xB44] / 0x563279e movss [rbp+0x2884],xmm0
    rcx = ld64(rbp + 0x1830);                       // 0x56327a6 mov rcx,[rbp+0x1830]
    st8(rdx + 2, ld8(rcx + 2));                     // 0x56327ad movzx eax,byte ptr [rcx+2] / 0x56327b1 mov [rdx+2],al
    st16(rdx, ld16(rcx));                           // 0x56327b4 movzx eax,word ptr [rcx] / 0x56327b7 mov [rdx],ax
    rcx = ld64(rbp + 0x1838);                       // 0x56327ba mov rcx,[rbp+0x1838]
    rax = ld64(rcx);                                // 0x56327c1 mov rax,[rcx]
    rcx = ld64(rcx + 6);                            // 0x56327c4 mov rcx,[rcx+6]
    st64(rdx + 0xA, rcx);                           // 0x56327c8 mov [rdx+0xA],rcx
    st64(rdx + 4, rax);                             // 0x56327cc mov [rdx+4],rax
L_0x56327D0:
    // 0x56327d0..0x5632865: pick the cascade payload - rebuilt blob when the key is set, else the cached one
    if (ld8(rbp + 0x278E) != 0) {                   // 0x56327d0 cmp byte ptr [rbp+0x278E],0 / 0x56327d7 je short 0x5632842
        st64(rbp + 0x25F0, ld64(rbp + 0x22C0));     // 0x56327d9 mov rax,[rbp+0x22C0] / 0x56327e0 mov [rbp+0x25F0],rax
        cp16(rbp + 0x2440, rbp + 0x1EF4);           // 0x56327e7 movups xmm0,[rbp+0x1EF4] / 0x56327f5 movaps [rbp+0x2440],xmm0
        cp16(rbp + 0x244C, rbp + 0x1F00);           // 0x56327ee movups xmm1,[rbp+0x1F00] / 0x56327fc movups [rbp+0x244C],xmm1
        st32(rbp + 0x2444, 0x1C);                   // 0x5632803 mov dword ptr [rbp+0x2444],0x1C
        rcx = ld64(rbp + 0x3260);                   // 0x563280d mov rcx,[rbp+0x3260]
        rdx = rcx;                                  // 0x5632814 mov rdx,rcx
        r8 = rbp + 0x2440;                          // 0x5632817 lea r8,[rbp+0x2440]
        rax = sub_5698290(rcx, rdx, r8);            // 0x563281e call 0x5698290
        st64(rbp + 0x23C0, ld64(0x129C9628));       // 0x5632824 mov rcx,[0x129C9628] / 0x563282b mov [rbp+0x23C0],rcx
        st64(rbp + 0x23C8, rax);                    // 0x5632832 mov [rbp+0x23C8],rax
        st8(rbp + 0x23D2, 0);                       // 0x5632839 mov byte ptr [rbp+0x23D2],0
        goto L_0x563286C;                           // 0x5632840 jmp short 0x563286C
    }
    st64(rbp + 0x25F0, ld64(rbp + 0x1F88));         // 0x5632842 mov rax,[rbp+0x1F88] / 0x5632849 mov [rbp+0x25F0],rax
    cp16(rbp + 0x23C0, rbp + 0x1EC8);               // 0x5632850 movups xmm0,[rbp+0x1EC8] / 0x5632857 movaps [rbp+0x23C0],xmm0
    st64(rbp + 0x23D0, ld64(rbp + 0x1ED8));         // 0x563285e mov rax,[rbp+0x1ED8] / 0x5632865 mov [rbp+0x23D0],rax

L_0x563286C:
    // 0x563286c..0x5632910: emit the view record through the frame-graph builder
    rcx = ld64(rbp + 0x3258);                       // 0x563286c mov rcx,[rbp+0x3258]
    al = ld8(rcx + 0x9D0);                          // 0x5632873 movzx eax,byte ptr [rcx+0x9D0]
    rdx = ld64(rcx + 0xE98);                        // 0x563287a mov rdx,[rcx+0xE98]
    rcx = rbp + 0x23C0;                             // 0x5632881 lea rcx,[rbp+0x23C0]
    st64(rsp + 0x68, rcx);                          // 0x5632888 mov [rsp+0x68],rcx
    rcx = rbp + 0x2270;                             // 0x563288d lea rcx,[rbp+0x2270]
    st64(rsp + 0x60, rcx);                          // 0x5632894 mov [rsp+0x60],rcx
    rcx = rbp + 0x2BC0;                             // 0x5632899 lea rcx,[rbp+0x2BC0]
    st64(rsp + 0x58, rcx);                          // 0x56328a0 mov [rsp+0x58],rcx
    rcx = rbp + 0x2000;                             // 0x56328a5 lea rcx,[rbp+0x2000]
    st64(rsp + 0x50, rcx);                          // 0x56328ac mov [rsp+0x50],rcx
    rcx = rbp + 0x1CC0;                             // 0x56328b1 lea rcx,[rbp+0x1CC0]
    st64(rsp + 0x48, rcx);                          // 0x56328b8 mov [rsp+0x48],rcx
    st8(rsp + 0x40, al);                           // 0x56328bd mov [rsp+0x40],al
    rax = rbp + 0x27A0;                             // 0x56328c1 lea rax,[rbp+0x27A0]
    st64(rsp + 0x38, rax);                          // 0x56328c8 mov [rsp+0x38],rax
    rax = rbp + 0x2EF0;                             // 0x56328cd lea rax,[rbp+0x2EF0]
    st64(rsp + 0x30, rax);                          // 0x56328d4 mov [rsp+0x30],rax
    rax = rbp + 0x2C00;                             // 0x56328d9 lea rax,[rbp+0x2C00]
    st64(rsp + 0x28, rax);                          // 0x56328e0 mov [rsp+0x28],rax
    rax = rbp + 0x1F70;                             // 0x56328e5 lea rax,[rbp+0x1F70]
    st64(rsp + 0x20, rax);                          // 0x56328ec mov [rsp+0x20],rax
    st8(rsp + 0x70, 1);                             // 0x56328f1 mov byte ptr [rsp+0x70],1
    rcx = ld64(rbp + 0x3260);                       // 0x56328f6 mov rcx,[rbp+0x3260]
    r8 = ld64(rbp + 0x2768);                        // 0x56328fd mov r8,[rbp+0x2768]
    r9 = rbp + 0x25F0;                              // 0x5632904 lea r9,[rbp+0x25F0]
    sub_bcacd90(rcx, rdx, r8, r9, ld64(rsp + 0x20), ld64(rsp + 0x28), ld64(rsp + 0x30),
                ld64(rsp + 0x38), ld64(rsp + 0x40), ld64(rsp + 0x48), ld64(rsp + 0x50),
                ld64(rsp + 0x58), ld64(rsp + 0x60), ld64(rsp + 0x68), ld64(rsp + 0x70)); // 0x563290b call 0xBCACD90

    // 0x5632911..0x5632926: commit the cascade weight; single-cascade path skips the shadow work
    stf(rbp + 0x1E94, xmm6);                        // 0x5632918 movss [rbp+0x1E94],xmm6
    if (ld8(rbp + 0x278E) == 0) goto L_0x5632F91;   // 0x5632911 cmp byte ptr [rbp+0x278E],0 / 0x5632920 je 0x5632F91
    // 0x5632926..0x56329ad: bind the resource name 0xF25B300 and clone it into [rbp+0x26D0]
    eax = ld32(0x129C9DE0);                                                                // 0x5632926 mov eax,[0x129C9DE0]
    ecx = ld32(0x128767C8);                                                                // 0x563292c mov ecx,[0x128767C8]
    rdx = __readgsqword(0x58);                                                             // 0x5632932 mov rdx,gs:[0x58]
    rcx = ld64(rdx + rcx * 8);                                                             // 0x563293b mov rcx,[rdx+rcx*8]
    if (static_cast<int32_t>(eax) > static_cast<int32_t>(ld32(rcx + 4))) goto L_0x563D514; // 0x563293f cmp eax,[rcx+4] 0x5632945 jg 0x563D514
    rax = ld64(rbp + 0x3258);                                                              // 0x563294b mov rax,[rbp+0x3258]
    r9 = ld64(rax + 0xF0);                                                                 // 0x5632952 mov r9,[rax+0xF0]
    rcx = ld64(rax + 0xF8);                                                                // 0x5632959 mov rcx,[rax+0xF8]
    stz16(rbp + 0x2440);                                                                   // 0x5632960 movdqa [rbp+0x2440],xmm15
    rax = 0xF25B300;                                                                       // 0x5632969 lea rax,[0xF25B300]
    st64(rbp + 0x2100, rax);                                                               // 0x5632970 mov [rbp+0x2100],rax
    st64(rbp + 0x2108, 4);                                                                 // 0x5632977 mov qword ptr [rbp+0x2108],4
    rax = rbp + 0x2440;                                                                    // 0x5632982 lea rax,[rbp+0x2440]
    st64(rsp + 0x28, rax);                                                                 // 0x5632989 mov [rsp+0x28],rax
    rax = rbp + 0x2100;                                                                    // 0x563298e lea rax,[rbp+0x2100]
    st64(rsp + 0x20, rax);                                                                 // 0x5632995 mov [rsp+0x20],rax
    rdx = rbp + 0x26D0;                                                                    // 0x563299a lea rdx,[rbp+0x26D0]
    r8 = 0x129C9DD0;                                                                       // 0x56329a1 lea r8,[0x129C9DD0]
    sub_567c8b0(rcx, rdx, r8, ld64(rsp + 0x20), ld64(rsp + 0x28));                         // 0x56329a8 call 0x567C8B0
    // 0x56329ae..0x5632a23: clone the graph record (data + refcounted control block) into [rbp+0x31C0]
    rax = ld64(rbp + 0x26D0);                       // 0x56329ae mov rax,[rbp+0x26D0]
    stz16(rbp + 0x31C0);                            // 0x56329b5 movdqa [rbp+0x31C0],xmm15
    rcx = ld64(rax + 8);                            // 0x56329be mov rcx,[rax+8]
    if (rcx != 0) {                                 // 0x56329c2 test rcx,rcx / 0x56329c5 je short 0x5632A0E
        _InterlockedIncrement(reinterpret_cast<volatile long*>(rcx + 8)); // 0x56329c7 lock inc dword ptr [rcx+8]
        rsi = ld64(rbp + 0x31C8);                   // 0x56329cb mov rsi,[rbp+0x31C8]
        cp16(rbp + 0x31C0, rax);                    // 0x56329d2 movups xmm0,[rax] / 0x56329d5 movaps [rbp+0x31C0],xmm0
        if (rsi != 0) {                             // 0x56329dc test rsi,rsi / 0x56329df je short 0x5632A23
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) == 0) { // 0x56329e1 lock dec dword ptr [rsi+8] / 0x56329e5 jne short
                rax = ld64(rsi);                    // 0x56329e7 mov rax,[rsi]
                rax = ld64(rax);                    // 0x56329ea mov rax,[rax]
                rcx = rsi;                          // 0x56329ed mov rcx,rsi
                guard_fn = reinterpret_cast<GuardCallFn>(rax);
                rax = guard_fn(rcx, rdx);           // 0x56329f0 call qword ptr [0xF99FFA0]
                if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) == 0) { // 0x56329f6 lock dec dword ptr [rsi+0xC] / 0x56329fa jne short
                    rax = ld64(rsi);                // 0x56329fc mov rax,[rsi]
                    rax = ld64(rax + 8);            // 0x56329ff mov rax,[rax+8]
                    rcx = rsi;                      // 0x5632a03 mov rcx,rsi
                    guard_fn = reinterpret_cast<GuardCallFn>(rax);
                    rax = guard_fn(rcx, rdx);       // 0x5632a06 call qword ptr [0xF99FFA0]
                }
            }
        }
        goto L_0x5632A23;                           // 0x5632a0c jmp short 0x5632A23
    }
    rax = ld64(rax);                                // 0x5632a0e mov rax,[rax]
    st64(rbp + 0x31C0, rax);                        // 0x5632a11 mov [rbp+0x31C0],rax
    st64(rbp + 0x31C8, 0);                          // 0x5632a18 mov qword ptr [rbp+0x31C8],0
L_0x5632A23:
    // 0x5632a23..0x5632a5a: release the previous per-draw record
    rsi = ld64(rbp + 0x26D8);                       // 0x5632a23 mov rsi,[rbp+0x26D8]
    if (rsi != 0) {                                 // 0x5632a2a test rsi,rsi / 0x5632a2d je short 0x5632A5A
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) == 0) { // 0x5632a2f lock dec dword ptr [rsi+8] / 0x5632a33 jne short
            rax = ld64(rsi);                        // 0x5632a35 mov rax,[rsi]
            rax = ld64(rax);                        // 0x5632a38 mov rax,[rax]
            rcx = rsi;                              // 0x5632a3b mov rcx,rsi
            guard_fn = reinterpret_cast<GuardCallFn>(rax);
            rax = guard_fn(rcx, rdx);               // 0x5632a3e call qword ptr [0xF99FFA0]
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) == 0) { // 0x5632a44 lock dec dword ptr [rsi+0xC] / 0x5632a48 jne short
                rax = ld64(rsi);                    // 0x5632a4a mov rax,[rsi]
                rax = ld64(rax + 8);                // 0x5632a4d mov rax,[rax+8]
                rcx = rsi;                          // 0x5632a51 mov rcx,rsi
                guard_fn = reinterpret_cast<GuardCallFn>(rax);
                rax = guard_fn(rcx, rdx);           // 0x5632a54 call qword ptr [0xF99FFA0]
            }
        }
    }

    // 0x5632a5a..0x5632abb: fill the shadow-key record [rbp+0x26D0..0x26EB]
    rax = ld64(rbp + 0x3258);                       // 0x5632a5a mov rax,[rbp+0x3258]
    rax = ld64(rax + 0xD38);                        // 0x5632a61 mov rax,[rax+0xD38]
    rbx = ld8(rax + 0x29);                          // 0x5632a68 movzx ebx,byte ptr [rax+0x29]
    rcx = rbp + 0x31C0;                             // 0x5632a6c lea rcx,[rbp+0x31C0]
    st64(rbp + 0x26D0, rcx);                        // 0x5632a73 mov [rbp+0x26D0],rcx
    st64(rbp + 0x26D8, ld64(rbp + 0x2768));         // 0x5632a7a mov rcx,[rbp+0x2768] / 0x5632a81 mov [rbp+0x26D8],rcx
    st32(rbp + 0x26E0, ld32(rax + 0x24));           // 0x5632a88 mov ecx,[rax+0x24] / 0x5632a8b mov [rbp+0x26E0],ecx
    st8(rbp + 0x26E4, ld8(rbp + 0x2367));           // 0x5632a91 movzx ecx,byte ptr [rbp+0x2367] / 0x5632a98 mov [rbp+0x26E4],cl
    st8(rbp + 0x26E5, static_cast<uint8_t>(rbx));   // 0x5632a9e mov [rbp+0x26E5],bl
    st8(rbp + 0x26E6, ld8(rax + 0x28));             // 0x5632aa4 movzx ecx,byte ptr [rax+0x28] / 0x5632aa8 mov [rbp+0x26E6],cl
    stf(rbp + 0x26E8, ldf(rax + 0x20));             // 0x5632aae movss xmm0,[rax+0x20] / 0x5632ab3 movss [rbp+0x26E8],xmm0
    // 0x5632abb..0x5632b4e: if the shadow-key flag is set, rebuild the per-cascade blob
    if (static_cast<uint8_t>(rbx) == 1) {            // 0x5632abb cmp bl,1 / 0x5632abe jne short 0x5632B32
        cp16(rbp + 0x2440, rbp + 0x1EF4);            // 0x5632ac0 movups xmm0,[rbp+0x1EF4] / 0x5632ac7 movaps [rbp+0x2440],xmm0
        st64(rbp + 0x2450, ld64(rbp + 0x1F04));      // 0x5632ace mov rax,[rbp+0x1F04] / 0x5632ad5 mov [rbp+0x2450],rax
        st32(rbp + 0x2440, ld32(rbp + 0x1D30));      // 0x5632adc mov rax,[rbp+0x1D30] / 0x5632ae3 mov [rbp+0x2440],eax
        st32(rbp + 0x2444, 0x1C);                    // 0x5632ae9 mov dword ptr [rbp+0x2444],0x1C
        st32(rbp + 0x2458, 1);                       // 0x5632af3 mov dword ptr [rbp+0x2458],1
        rcx = ld64(rbp + 0x3260);                    // 0x5632afd mov rcx,[rbp+0x3260]
        rdx = rcx;                                   // 0x5632b04 mov rdx,rcx
        r8 = rbp + 0x2440;                           // 0x5632b07 lea r8,[rbp+0x2440]
        rax = sub_5698290(rcx, rdx, r8);             // 0x5632b0e call 0x5698290
        st64(rbp + 0x2370, ld64(0x129C9628));        // 0x5632b14 mov rcx,[0x129C9628] / 0x5632b1b mov [rbp+0x2370],rcx
        st64(rbp + 0x2378, rax);                     // 0x5632b22 mov [rbp+0x2378],rax
        st8(rbp + 0x2382, 0);                        // 0x5632b29 mov byte ptr [rbp+0x2382],0
        goto L_0x5632B4E;                            // 0x5632b30 jmp short 0x5632B4E
    }
    st64(rbp + 0x2380, ld64(rbp + 0x1ED8));          // 0x5632b32 mov rax,[rbp+0x1ED8] / 0x5632b39 mov [rbp+0x2380],rax
    cp16(rbp + 0x2370, rbp + 0x1EC8);                // 0x5632b40 movups xmm0,[rbp+0x1EC8] / 0x5632b47 movaps [rbp+0x2370],xmm0
L_0x5632B4E:
    // 0x5632b4e..0x5632bb9: hand the shadow record to the frame-graph builder
    st64(rbp + 0x2440, ld64(rbp + 0x1F88));          // 0x5632b4e mov rax,[rbp+0x1F88] / 0x5632b55 mov [rbp+0x2440],rax
    st64(rbp + 0x2100, ld64(rbp + 0x25F0));          // 0x5632b5c mov rax,[rbp+0x25F0] / 0x5632b63 mov [rbp+0x2100],rax
    rax = ld64(rbp + 0x3238);                        // 0x5632b6a mov rax,[rbp+0x3238]
    r8 = ld64(rax + 0x518);                          // 0x5632b71 mov r8,[rax+0x518]
    rax = rbp + 0x2370;                              // 0x5632b78 lea rax,[rbp+0x2370]
    st64(rsp + 0x30, rax);                           // 0x5632b7f mov [rsp+0x30],rax
    rax = rbp + 0x23C0;                              // 0x5632b84 lea rax,[rbp+0x23C0]
    st64(rsp + 0x28, rax);                           // 0x5632b8b mov [rsp+0x28],rax
    rax = rbp + 0x2440;                              // 0x5632b90 lea rax,[rbp+0x2440]
    st64(rsp + 0x20, rax);                           // 0x5632b97 mov [rsp+0x20],rax
    rcx = rbp + 0x26D0;                              // 0x5632b9c lea rcx,[rbp+0x26D0]
    rdx = ld64(rbp + 0x3260);                        // 0x5632ba3 mov rdx,[rbp+0x3260]
    r9 = rbp + 0x2100;                               // 0x5632baa lea r9,[rbp+0x2100]
    sub_bcb64f0(rcx, rdx, r8, r9, ld64(rsp + 0x20), ld64(rsp + 0x28), ld64(rsp + 0x30)); // 0x5632bb1 call 0xBCB64F0
    if (static_cast<uint8_t>(rbx) == 0) goto L_0x5632F5A; // 0x5632bb7 test bl,bl / 0x5632bb9 je 0x5632F5A
    // 0x5632bbf..0x5632c46: TLS guard, then register the shadow debug name
    eax = ld32(0x129C9DF8);                          // 0x5632bbf mov eax,[0x129C9DF8]
    ecx = ld32(0x128767C8);                          // 0x5632bc5 mov ecx,[0x128767C8]
    rdx = __readgsqword(0x58);                       // 0x5632bcb mov rdx,gs:[0x58]
    rcx = ld64(rdx + rcx * 8);                       // 0x5632bd4 mov rcx,[rdx+rcx*8]
    if (static_cast<int32_t>(eax) > static_cast<int32_t>(ld32(rcx + 4))) goto L_0x563D730; // 0x5632bd8 cmp eax,[rcx+4] / 0x5632bde jg 0x563D730
    rax = ld64(rbp + 0x3258);                        // 0x5632be4 mov rax,[rbp+0x3258]
    r9 = ld64(rax + 0xF0);                           // 0x5632beb mov r9,[rax+0xF0]
    rcx = ld64(rax + 0xF8);                          // 0x5632bf2 mov rcx,[rax+0xF8]
    stz16(rbp + 0x2440);                             // 0x5632bf9 movdqa [rbp+0x2440],xmm15
    rax = 0xF539A84;                                 // 0x5632c02 lea rax,[0xF539A84]
    st64(rbp + 0x2100, rax);                         // 0x5632c09 mov [rbp+0x2100],rax
    st64(rbp + 0x2108, 0x10);                        // 0x5632c10 mov qword ptr [rbp+0x2108],0x10
    rax = rbp + 0x2440;                              // 0x5632c1b lea rax,[rbp+0x2440]
    st64(rsp + 0x28, rax);                           // 0x5632c22 mov [rsp+0x28],rax
    rax = rbp + 0x2100;                              // 0x5632c27 lea rax,[rbp+0x2100]
    st64(rsp + 0x20, rax);                           // 0x5632c2e mov [rsp+0x20],rax
    rdx = rbp + 0x2EC0;                              // 0x5632c33 lea rdx,[rbp+0x2EC0]
    r8 = 0x129C9DE8;                                 // 0x5632c3a lea r8,[0x129C9DE8]
    sub_567c8b0(rcx, rdx, r8, ld64(rsp + 0x20), ld64(rsp + 0x28)); // 0x5632c41 call 0x567C8B0

    // 0x5632c47..0x5632ca2: second TLS guard, then build the shadow-name descriptor
    eax = ld32(0x129C9E08);                          // 0x5632c47 mov eax,[0x129C9E08]
    ecx = ld32(0x128767C8);                          // 0x5632c4d mov ecx,[0x128767C8]
    rdx = __readgsqword(0x58);                       // 0x5632c53 mov rdx,gs:[0x58]
    rcx = ld64(rdx + rcx * 8);                       // 0x5632c5c mov rcx,[rdx+rcx*8]
    if (static_cast<int32_t>(eax) > static_cast<int32_t>(ld32(rcx + 4))) goto L_0x563D797; // 0x5632c60 cmp eax,[rcx+4] / 0x5632c66 jg 0x563D797
    st64(rbp + 0x2100, ld64(0x129C9E00));            // 0x5632c6c mov rax,[0x129C9E00] / 0x5632c73 mov [rbp+0x2100],rax
    st16(rbp + 0x2108, 0);                           // 0x5632c7a mov word ptr [rbp+0x2108],0
    st32(rbp + 0x210C, 0);                           // 0x5632c83 mov dword ptr [rbp+0x210C],0
    st8(rbp + 0x2110, 0);                            // 0x5632c8d mov byte ptr [rbp+0x2110],0
    st64(rbp + 0x2118, ld64(rbp + 0x2378));          // 0x5632c94 mov rax,[rbp+0x2378] / 0x5632c9b mov [rbp+0x2118],rax
    st8(rbp + 0x2122, 0);                            // 0x5632ca2 mov byte ptr [rbp+0x2122],0

    // 0x5632ca9..0x5632d21: allocate and initialise the 0x13-byte cascade tag string
    rax = ld64(rbp + 0x3238);                        // 0x5632ca9 mov rax,[rbp+0x3238]
    rdi = ld64(rax + 0x518);                         // 0x5632cb0 mov rdi,[rax+0x518]
    stz16(rbp + 0x2660);                             // 0x5632cb7 movdqa [rbp+0x2660],xmm15
    stz16(rbp + 0x2650);                             // 0x5632cc0 movdqa [rbp+0x2650],xmm15
    rcx = ld64(0x1233E1A8);                          // 0x5632cc9 mov rcx,[0x1233E1A8]
    rax = ld64(rcx);                                 // 0x5632cd0 mov rax,[rcx]
    rax = ld64(rax + 8);                             // 0x5632cd3 mov rax,[rax+8]
    rdx = 0x20;                                      // 0x5632cd7 mov edx,0x20
    guard_fn = reinterpret_cast<GuardCallFn>(rax);
    rax = guard_fn(rcx, rdx);                        // 0x5632cdc call qword ptr [0xF99FFA0]
    rsi = rax;                                       // 0x5632ce3 mov rsi,rax
    if (rax == 0) goto L_0x563B524;                  // 0x5632ce6 test rax,rax / 0x5632ce9 je 0x563B524
    st64(rbp + 0x2650, rsi);                         // 0x5632cef mov [rbp+0x2650],rsi
    st64(rbp + 0x2660, 0x13);                        // 0x5632cf6 mov qword ptr [rbp+0x2660],0x13
    st64(rbp + 0x2668, 0x1F);                         // 0x5632d01 mov qword ptr [rbp+0x2668],0x1F
    cp16(rsi, 0xF56ECA1);                            // 0x5632d0c movups xmm0,[0xF56ECA1] / 0x5632d13 movups [rsi],xmm0
    st32(rsi + 0xF, 0x72656666);                     // 0x5632d16 mov dword ptr [rsi+0xF],0x72656666
    st8(rsi + 0x13, 0);                              // 0x5632d1d mov byte ptr [rsi+0x13],0
    rax = rbp + 0x24E8;                              // 0x5632d21 lea rax,[rbp+0x24E8]
    stz16(rax - 0xA0);                               // 0x5632d28 movdqu [rax-0xA0],xmm15
    st64(rbp + 0x2460, 0xF);                         // 0x5632d31 mov qword ptr [rbp+0x2460],0xF
    st64(rbp + 0x2468, 0);                           // 0x5632d3c mov qword ptr [rbp+0x2468],0
    st64(rbp + 0x2458, 4);                           // 0x5632d47 mov qword ptr [rbp+0x2458],4
    st32(rbp + 0x2448, 0x74696C42);                  // 0x5632d52 mov dword ptr [rbp+0x2448],0x74696C42
    rax = 0x1114FF7E59AE421C;                        // 0x5632d5c mov rax,0x1114FF7E59AE421C
    st64(rbp + 0x2440, rax);                         // 0x5632d66 mov [rbp+0x2440],rax
    rax = ld64(rbp + 0x2EC0);                        // 0x5632d6d mov rax,[rbp+0x2EC0]
    stz16(rbp + 0x2330);                             // 0x5632d74 movdqa [rbp+0x2330],xmm15
    // 0x5632d7d..0x5632dcb: share-count clone of the source object at [rbp+0x2EC0]
    rcx = ld64(rax + 8);                                                                   // 0x5632d7d mov rcx,[rax+8]
    if (rcx == 0) goto L_0x5632DCD;                                                        // 0x5632d81 test rcx,rcx 0x5632d84 je short 0x5632DCD
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rcx + 8));                      // 0x5632d86 lock inc dword ptr [rcx+8]
    rsi = ld64(rbp + 0x2338);                                                              // 0x5632d8a mov rsi,[rbp+0x2338]
    cp16(rbp + 0x2330, rax);                                                               // 0x5632d91 movups xmm0,[rax] 0x5632d94 movaps [rbp+0x2330],xmm0
    if (rsi == 0) goto L_0x5632DE2;                                                        // 0x5632d9b test rsi,rsi 0x5632d9e je short 0x5632DE2
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) == 0) {           // 0x5632da0 lock dec dword ptr [rsi+8] 0x5632da4 jne short 0x5632DE2
        rax = ld64(rsi);                                                                   // 0x5632da6 mov rax,[rsi]
        rax = ld64(rax);                                                                   // 0x5632da9 mov rax,[rax]
        rcx = rsi;                                                                         // 0x5632dac mov rcx,rsi
        guard_fn = reinterpret_cast<GuardCallFn>(rax);                                     // 0x5632daf call qword ptr [0xF99FFA0]
        rax = guard_fn(rcx, rdx);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) == 0) {     // 0x5632db5 lock dec dword ptr [rsi+0xC] 0x5632db9 jne short 0x5632DE2
            rax = ld64(rsi);                                                               // 0x5632dbb mov rax,[rsi]
            rax = ld64(rax + 8);                                                           // 0x5632dbe mov rax,[rax+8]
            rcx = rsi;                                                                     // 0x5632dc2 mov rcx,rsi
            guard_fn = reinterpret_cast<GuardCallFn>(rax);                                 // 0x5632dc5 call qword ptr [0xF99FFA0]
            rax = guard_fn(rcx, rdx);
        }
    }
    goto L_0x5632DE2;                                                                      // 0x5632dcb jmp short 0x5632DE2

L_0x5632DCD:
    rax = ld64(rax);                                                                       // 0x5632dcd mov rax,[rax]
    st64(rbp + 0x2330, rax);                                                               // 0x5632dd0 mov [rbp+0x2330],rax
    st64(rbp + 0x2338, 0);                                                                 // 0x5632dd7 mov qword ptr [rbp+0x2338],0

L_0x5632DE2:
    // 0x5632de2..0x5632e61: hand the cloned view, string and fragment list to 0x5668D90
    rax = ld64(rbp + 0x1F88);                                                              // 0x5632de2 mov rax,[rbp+0x1F88]
    st64(rbp + 0x25D0, rax);                                                               // 0x5632de9 mov [rbp+0x25D0],rax
    st64(rbp + 0x1E10, rax);                                                               // 0x5632df0 mov [rbp+0x1E10],rax
    rax = rbp + 0x2100;                                                                    // 0x5632df7 lea rax,[rbp+0x2100]
    st64(rsp + 0x50, rax);                                                                 // 0x5632dfe mov [rsp+0x50],rax
    rax = rbp + 0x1EC8;                                                                    // 0x5632e03 lea rax,[rbp+0x1EC8]
    st64(rsp + 0x48, rax);                                                                 // 0x5632e0a mov [rsp+0x48],rax
    st64(rsp + 0x40, rdi);                                                                 // 0x5632e0f mov [rsp+0x40],rdi
    rax = rbp + 0x2650;                                                                    // 0x5632e14 lea rax,[rbp+0x2650]
    st64(rsp + 0x38, rax);                                                                 // 0x5632e1b mov [rsp+0x38],rax
    rax = rbp + 0x2440;                                                                    // 0x5632e20 lea rax,[rbp+0x2440]
    st64(rsp + 0x30, rax);                                                                 // 0x5632e27 mov [rsp+0x30],rax
    rax = rbp + 0x2330;                                                                    // 0x5632e2c lea rax,[rbp+0x2330]
    st64(rsp + 0x28, rax);                                                                 // 0x5632e33 mov [rsp+0x28],rax
    rax = ld64(rbp + 0x2768);                                                              // 0x5632e38 mov rax,[rbp+0x2768]
    st64(rsp + 0x20, rax);                                                                 // 0x5632e3f mov [rsp+0x20],rax
    rcx = ld64(rbp + 0x3260);                                                              // 0x5632e44 mov rcx,[rbp+0x3260]
    rdx = rbp + 0x1E10;                                                                    // 0x5632e4b lea rdx,[rbp+0x1E10]
    r8 = rbp + 0x25D0;                                                                     // 0x5632e52 lea r8,[rbp+0x25D0]
    r9 = 0;                                                                                // 0x5632e59 xor r9d,r9d
    sub_5668d90(rcx, rdx, r8, r9,
                ld64(rsp + 0x20), ld64(rsp + 0x28), ld64(rsp + 0x30), ld64(rsp + 0x38),
                ld64(rsp + 0x40), ld64(rsp + 0x48), ld64(rsp + 0x50));                     // 0x5632e5c call 0x5668D90

    // 0x5632e62..0x5632e99: drop the temporary share reference taken above
    rsi = ld64(rbp + 0x2338);                                                              // 0x5632e62 mov rsi,[rbp+0x2338]
    if (rsi != 0) {                                                                        // 0x5632e69 test rsi,rsi 0x5632e6c je short 0x5632E99
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) == 0) {       // 0x5632e6e lock dec dword ptr [rsi+8] 0x5632e72 jne short 0x5632E99
            rax = ld64(rsi);                                                               // 0x5632e74 mov rax,[rsi]
            rax = ld64(rax);                                                               // 0x5632e77 mov rax,[rax]
            rcx = rsi;                                                                     // 0x5632e7a mov rcx,rsi
            guard_fn = reinterpret_cast<GuardCallFn>(rax);                                 // 0x5632e7d call qword ptr [0xF99FFA0]
            rax = guard_fn(rcx, rdx);
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) == 0) { // 0x5632e83 lock dec dword ptr [rsi+0xC] 0x5632e87 jne short 0x5632E99
                rax = ld64(rsi);                                                           // 0x5632e89 mov rax,[rsi]
                rax = ld64(rax + 8);                                                       // 0x5632e8c mov rax,[rax+8]
                rcx = rsi;                                                                 // 0x5632e90 mov rcx,rsi
                guard_fn = reinterpret_cast<GuardCallFn>(rax);                             // 0x5632e93 call qword ptr [0xF99FFA0]
                rax = guard_fn(rcx, rdx);
            }
        }
    }

L_0x5632E99:
    // 0x5632e99..0x5633012: release the string buffers built above (SSO threshold 0x10)
    rax = ld64(rbp + 0x2460);                                                              // 0x5632e99 mov rax,[rbp+0x2460]
    if (rax >= 0x10) {                                                                     // 0x5632ea0 cmp rax,0x10 0x5632ea4 jb short 0x5632EDE
        rcx = ld64(rbp + 0x2448);                                                          // 0x5632ea6 mov rcx,[rbp+0x2448]
        rdx = rax + 1;                                                                     // 0x5632ead lea rdx,[rax+1]
        if (rdx >= 0x1000) {                                                               // 0x5632eb1 cmp rdx,0x1000 0x5632eb8 jb short 0x5632ED9
            r8 = ld64(rcx - 8);                                                            // 0x5632eba mov r8,[rcx-8]
            rcx = rcx - 8;                                                                 // 0x5632ebe add rcx,0xFFFFFFFFFFFFFFF8
            rcx = rcx - r8;                                                                // 0x5632ec2 sub rcx,r8
            if (rcx >= 0x20) goto L_0x563E938;                                             // 0x5632ec5 cmp rcx,0x20 0x5632ec9 jae 0x563E938
            rax = rax + 0x28;                                                              // 0x5632ecf add rax,0x28
            rdx = rax;                                                                     // 0x5632ed3 mov rdx,rax
            rcx = r8;                                                                      // 0x5632ed6 mov rcx,r8
        }
        sub_e935700(rcx, rdx);                                                   // 0x5632ed9 call 0xE935700
    }

    rax = ld64(rbp + 0x2668);                                                              // 0x5632ede mov rax,[rbp+0x2668]
    if (rax >= 0x10) {                                                                     // 0x5632ee5 cmp rax,0x10 0x5632ee9 jb short 0x5632F23
        rcx = ld64(rbp + 0x2650);                                                          // 0x5632eeb mov rcx,[rbp+0x2650]
        rdx = rax + 1;                                                                     // 0x5632ef2 lea rdx,[rax+1]
        if (rdx >= 0x1000) {                                                               // 0x5632ef6 cmp rdx,0x1000 0x5632efd jb short 0x5632F1E
            r8 = ld64(rcx - 8);                                                            // 0x5632eff mov r8,[rcx-8]
            rcx = rcx - 8;                                                                 // 0x5632f03 add rcx,0xFFFFFFFFFFFFFFF8
            rcx = rcx - r8;                                                                // 0x5632f07 sub rcx,r8
            if (rcx >= 0x20) goto L_0x563E938;                                             // 0x5632f0a cmp rcx,0x20 0x5632f0e jae 0x563E938
            rax = rax + 0x28;                                                              // 0x5632f14 add rax,0x28
            rdx = rax;                                                                     // 0x5632f18 mov rdx,rax
            rcx = r8;                                                                      // 0x5632f1b mov rcx,r8
        }
        sub_e935700(rcx, rdx);                                                   // 0x5632f1e call 0xE935700
    }

    // 0x5632f23..0x5633008: drop the two temporary references held in the scratch records
    rsi = ld64(rbp + 0x2EC8);                                                              // 0x5632f23 mov rsi,[rbp+0x2EC8]
    if (rsi != 0) {                                                                        // 0x5632f2a test rsi,rsi 0x5632f2d je short 0x5632F5A
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) == 0) {       // 0x5632f2f lock dec dword ptr [rsi+8] 0x5632f33 jne short 0x5632F5A
            rax = ld64(rsi);                                                               // 0x5632f35 mov rax,[rsi]
            rax = ld64(rax);                                                               // 0x5632f38 mov rax,[rax]
            rcx = rsi;                                                                     // 0x5632f3b mov rcx,rsi
            guard_fn = reinterpret_cast<GuardCallFn>(rax);                                 // 0x5632f3e call qword ptr [0xF99FFA0]
            rax = guard_fn(rcx, rdx);
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) == 0) { // 0x5632f44 lock dec dword ptr [rsi+0xC] 0x5632f48 jne short 0x5632F5A
                rax = ld64(rsi);                                                           // 0x5632f4a mov rax,[rsi]
                rax = ld64(rax + 8);                                                       // 0x5632f4d mov rax,[rax+8]
                rcx = rsi;                                                                 // 0x5632f51 mov rcx,rsi
                guard_fn = reinterpret_cast<GuardCallFn>(rax);                             // 0x5632f54 call qword ptr [0xF99FFA0]
                rax = guard_fn(rcx, rdx);
            }
        }
    }

L_0x5632F5A:
    rsi = ld64(rbp + 0x31C8);                                                              // 0x5632f5a mov rsi,[rbp+0x31C8]
    if (rsi != 0) {                                                                        // 0x5632f61 test rsi,rsi 0x5632f64 je short 0x5632F91
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) == 0) {       // 0x5632f66 lock dec dword ptr [rsi+8] 0x5632f6a jne short 0x5632F91
            rax = ld64(rsi);                                                               // 0x5632f6c mov rax,[rsi]
            rax = ld64(rax);                                                               // 0x5632f6f mov rax,[rax]
            rcx = rsi;                                                                     // 0x5632f72 mov rcx,rsi
            guard_fn = reinterpret_cast<GuardCallFn>(rax);                                 // 0x5632f75 call qword ptr [0xF99FFA0]
            rax = guard_fn(rcx, rdx);
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) == 0) { // 0x5632f7b lock dec dword ptr [rsi+0xC] 0x5632f7f jne short 0x5632F91
                rax = ld64(rsi);                                                           // 0x5632f81 mov rax,[rsi]
                rax = ld64(rax + 8);                                                       // 0x5632f84 mov rax,[rax+8]
                rcx = rsi;                                                                 // 0x5632f88 mov rcx,rsi
                guard_fn = reinterpret_cast<GuardCallFn>(rax);                             // 0x5632f8b call qword ptr [0xF99FFA0]
                rax = guard_fn(rcx, rdx);
            }
        }
    }

L_0x5632F91:
    // 0x5632f91..0x5633048: free the vector payload and the last string, then clear the flag
    rcx = ld64(rbp + 0x2F00);                                                              // 0x5632f91 mov rcx,[rbp+0x2F00]
    if (rcx != 0) {                                                                        // 0x5632f98 test rcx,rcx 0x5632f9b je short 0x5632FD1
        rdx = ld64(rbp + 0x2F10);                                                          // 0x5632f9d mov rdx,[rbp+0x2F10]
        rdx = rdx - rcx;                                                                   // 0x5632fa4 sub rdx,rcx
        if (rdx >= 0x1000) {                                                               // 0x5632fa7 cmp rdx,0x1000 0x5632fae jb short 0x5632FCC
            rax = ld64(rcx - 8);                                                           // 0x5632fb0 mov rax,[rcx-8]
            rcx = rcx - 8;                                                                 // 0x5632fb4 add rcx,0xFFFFFFFFFFFFFFF8
            rcx = rcx - rax;                                                               // 0x5632fb8 sub rcx,rax
            if (rcx >= 0x20) goto L_0x563E938;                                             // 0x5632fbb cmp rcx,0x20 0x5632fbf jae 0x563E938
            rdx = rdx + 0x27;                                                              // 0x5632fc5 add rdx,0x27
            rcx = rax;                                                                     // 0x5632fc9 mov rcx,rax
        }
        sub_e935700(rcx, rdx);                                                   // 0x5632fcc call 0xE935700
    }

L_0x5632FD1:
    rsi = ld64(rbp + 0x3188);                                                              // 0x5632fd1 mov rsi,[rbp+0x3188]
    if (rsi != 0) {                                                                        // 0x5632fd8 test rsi,rsi 0x5632fdb je short 0x5633008
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) == 0) {       // 0x5632fdd lock dec dword ptr [rsi+8] 0x5632fe1 jne short 0x5633008
            rax = ld64(rsi);                                                               // 0x5632fe3 mov rax,[rsi]
            rax = ld64(rax);                                                               // 0x5632fe6 mov rax,[rax]
            rcx = rsi;                                                                     // 0x5632fe9 mov rcx,rsi
            guard_fn = reinterpret_cast<GuardCallFn>(rax);                                 // 0x5632fec call qword ptr [0xF99FFA0]
            rax = guard_fn(rcx, rdx);
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) == 0) { // 0x5632ff2 lock dec dword ptr [rsi+0xC] 0x5632ff6 jne short 0x5633008
                rax = ld64(rsi);                                                           // 0x5632ff8 mov rax,[rsi]
                rax = ld64(rax + 8);                                                       // 0x5632ffb mov rax,[rax+8]
                rcx = rsi;                                                                 // 0x5632fff mov rcx,rsi
                guard_fn = reinterpret_cast<GuardCallFn>(rax);                             // 0x5633002 call qword ptr [0xF99FFA0]
                rax = guard_fn(rcx, rdx);
            }
        }
    }

L_0x5633008:
    rcx = ld64(rbp + 0x1F58);                                                              // 0x5633008 mov rcx,[rbp+0x1F58]
    if (rcx != 0) {                                                                        // 0x563300f test rcx,rcx 0x5633012 je short 0x5633048
        rdx = ld64(rbp + 0x1F68);                                                          // 0x5633014 mov rdx,[rbp+0x1F68]
        rdx = rdx - rcx;                                                                   // 0x563301b sub rdx,rcx
        if (rdx >= 0x1000) {                                                               // 0x563301e cmp rdx,0x1000 0x5633025 jb short 0x5633043
            rax = ld64(rcx - 8);                                                           // 0x5633027 mov rax,[rcx-8]
            rcx = rcx - 8;                                                                 // 0x563302b add rcx,0xFFFFFFFFFFFFFFF8
            rcx = rcx - rax;                                                               // 0x563302f sub rcx,rax
            if (rcx >= 0x20) goto L_0x563E938;                                             // 0x5633032 cmp rcx,0x20 0x5633036 jae 0x563E938
            rdx = rdx + 0x27;                                                              // 0x563303c add rdx,0x27
            rcx = rax;                                                                     // 0x5633040 mov rcx,rax
        }
        sub_e935700(rcx, rdx);                                                   // 0x5633043 call 0xE935700
    }

L_0x5633048:
    st8(rbp + 0x2668, 0);                                                                  // 0x5633048 mov byte ptr [rbp+0x2668],0

    // 0x563304f..0x5633092: walk the intrusive list for the next live entry
    rcx = ld64(rbp + 0x2EB0);                                                              // 0x563304f mov rcx,[rbp+0x2EB0]
    rax = ld64(rcx);                                                                       // 0x5633056 mov rax,[rcx]
    if (rax == rcx) goto L_0x56335DD;                                                      // 0x5633059 cmp rax,rcx 0x563305c jne short 0x5633073 0x563305e jmp 0x56335DD

L_0x5633073:
    rcx = ld64(rax + 0x10);                                                                // 0x5633073 mov rcx,[rax+0x10]
    rdx = ld64(rax + 0x18);                                                                // 0x5633077 mov rdx,[rax+0x18]
    if (rcx == rdx) goto L_0x5633063;                                                      // 0x563307b cmp rcx,rdx 0x563307e je short 0x5633063

L_0x5633080:
    if ((ld8(rcx + 7) & 2) != 0) goto L_0x5633094;                                        // 0x5633080 test byte ptr [rcx+7],2 0x5633084 jne short 0x5633094
    rcx = rcx + 0xC8;                                                                      // 0x5633086 add rcx,0xC8
    if (rcx != rdx) goto L_0x5633080;                                                      // 0x563308d cmp rcx,rdx 0x5633090 jne short 0x5633080
    goto L_0x5633063;                                                                      // 0x5633092 jmp short 0x5633063

L_0x5633063:
    rax = ld64(rax);                                                                       // 0x5633063 mov rax,[rax]
    if (rax == ld64(rbp + 0x2EB0)) goto L_0x56335DD;                                       // 0x5633066 cmp rax,[rbp+0x2EB0] 0x563306d je 0x56335DD
    goto L_0x5633073;                                                                      // (fallthrough into the body at 0x5633073)

L_0x5633094:
    r9 = ld16(rbp + 0x1D30);                                                               // 0x5633094 movzx r9d,word ptr [rbp+0x1D30]
    rax = ld64(rbp + 0x1B10);                                                              // 0x563309c mov rax,[rbp+0x1B10]
    st32(rsp + 0x20, static_cast<uint32_t>(rax));                                          // 0x56330a3 mov [rsp+0x20],eax
    rcx = rbp + 0x2100;                                                                    // 0x56330a7 lea rcx,[rbp+0x2100]
    rdx = ld64(rbp + 0x3260);                                                              // 0x56330ae mov rdx,[rbp+0x3260]
    r8 = 0x1C;                                                                             // 0x56330b5 mov r8d,0x1C
    sub_bb93890(rcx, rdx, r8, r9, ld64(rsp + 0x20));                                       // 0x56330bb call 0xBB93890

    // 0x56330c1..0x5633107: seed the per-layer record and enter the 0x170-stride loop
    st64(rbp + 0x2EF0, ld64(0x129C9628));                                                  // 0x56330c1 mov rax,[0x129C9628] 0x56330c8 mov [rbp+0x2EF0],rax
    rax = ld64(rbp + 0x2100);                                                              // 0x56330cf mov rax,[rbp+0x2100]
    rcx = ld64(rbp + 0x2108);                                                              // 0x56330d6 mov rcx,[rbp+0x2108]
    st64(rbp + 0x2EF8, rax);                                                               // 0x56330dd mov [rbp+0x2EF8],rax
    st8(rbp + 0x2F02, 0);                                                                  // 0x56330e4 mov byte ptr [rbp+0x2F02],0
    st64(rbp + 0x26D0, rcx);                                                               // 0x56330eb mov [rbp+0x26D0],rcx
    st8(rbp + 0x26DA, 0);                                                                  // 0x56330f2 mov byte ptr [rbp+0x26DA],0
    rbx = ld64(rbp + 0x1430);                                                              // 0x56330f9 mov rbx,[rbp+0x1430]
    r14 = ld64(rbp + 0x1438);                                                              // 0x5633100 mov r14,[rbp+0x1438]
    goto L_0x563311F;                                                                      // 0x5633107 jmp short 0x563311F
L_0x563311F:
    // 0x563311f..0x563316c: per-layer scratch record setup
    if (rbx == r14) goto L_0x5633255;                                                      // 0x563311f cmp rbx,r14 0x5633122 je 0x5633255
    rax = rbp + 0x26D0;                                                                    // 0x5633128 lea rax,[rbp+0x26D0]
    st64(rbp + 0x2C00, rax);                                                               // 0x563312f mov [rbp+0x2C00],rax
    st32(rbp + 0x2C08, 0x3F800000);                                                        // 0x5633136 mov dword ptr [rbp+0x2C08],0x3F800000
    st8(rbp + 0x2C0C, 0);                                                                  // 0x5633140 mov byte ptr [rbp+0x2C0C],0
    rax = rbp + 0x2EF0;                                                                    // 0x5633147 lea rax,[rbp+0x2EF0]
    st64(rbp + 0x2440, rax);                                                               // 0x563314e mov [rbp+0x2440],rax
    st32(rbp + 0x2448, 0);                                                                 // 0x5633155 mov dword ptr [rbp+0x2448],0
    rsi = ld64(rbx + 8);                                                                   // 0x563315f mov rsi,[rbx+8]
    stz16(rbp + 0x27B0);                                                                   // 0x5633163 movdqa [rbp+0x27B0],xmm15
    stz16(rbp + 0x27A0);                                                                   // 0x563316c movdqa [rbp+0x27A0],xmm15
    rcx = ld64(0x1233E1A8);                                                                // 0x5633175 mov rcx,[0x1233E1A8]
    rax = ld64(rcx);                                                                       // 0x563317c mov rax,[rcx]
    rax = ld64(rax + 8);                                                                   // 0x563317f mov rax,[rax+8]
    rdx = 0x30;                                                                            // 0x5633183 mov edx,0x30
    guard_fn = reinterpret_cast<GuardCallFn>(rax);                                         // 0x5633188 call qword ptr [0xF99FFA0]
    rax = guard_fn(rcx, rdx);
    rdi = rax;                                                                             // 0x563318f mov rdi,rax
    if (rax == 0) goto L_0x5633245;                                                        // 0x5633192 test rax,rax 0x5633195 je 0x5633245

L_0x563319B:
    // 0x563319b..0x56331fc: materialise the 0x23-byte tag string and emit the layer entry
    st64(rbp + 0x27A0, rdi);                                                               // 0x563319b mov [rbp+0x27A0],rdi
    st64(rbp + 0x27B0, 0x23);                                                              // 0x56331a2 mov qword ptr [rbp+0x27B0],0x23
    st64(rbp + 0x27B8, 0x2F);                                                              // 0x56331ad mov qword ptr [rbp+0x27B8],0x2F
    cp16(rdi + 0x10, 0xF6950E6);                                                           // 0x56331b8 movups xmm0,[0xF6950E6] 0x56331bf movups [rdi+0x10],xmm0
    cp16(rdi, 0xF6950D6);                                                                  // 0x56331c3 movups xmm0,[0xF6950D6] 0x56331ca movups [rdi],xmm0
    st32(rdi + 0x1F, 0x5D495564);                                                          // 0x56331cd mov dword ptr [rdi+0x1F],0x5D495564
    st8(rdi + 0x23, 0);                                                                    // 0x56331d4 mov byte ptr [rdi+0x23],0
    rax = rbp + 0x2C00;                                                                    // 0x56331d8 lea rax,[rbp+0x2C00]
    st64(rsp + 0x20, rax);                                                                 // 0x56331df mov [rsp+0x20],rax
    rcx = ld64(rbp + 0x3260);                                                              // 0x56331e4 mov rcx,[rbp+0x3260]
    rdx = rbp + 0x27A0;                                                                    // 0x56331eb lea rdx,[rbp+0x27A0]
    r8 = rsi;                                                                              // 0x56331f2 mov r8,rsi
    r9 = rbp + 0x2440;                                                                     // 0x56331f5 lea r9,[rbp+0x2440]
    sub_5669cf0(rcx, rdx, r8, r9, ld64(rsp + 0x20));                                       // 0x56331fc call 0x5669CF0
    rax = ld64(rbp + 0x27B8);                                                              // 0x5633202 mov rax,[rbp+0x27B8]
    if (rax >= 0x10) {                                                                     // 0x5633209 cmp rax,0x10 0x563320d jb 0x5633118
        rcx = ld64(rbp + 0x27A0);                                                          // 0x5633213 mov rcx,[rbp+0x27A0]
        rdx = rax + 1;                                                                     // 0x563321a lea rdx,[rax+1]
        if (rdx < 0x1000) goto L_0x5633113;                                                // 0x563321e cmp rdx,0x1000 0x5633225 jb 0x5633113
        r8 = ld64(rcx - 8);                                                                // 0x563322b mov r8,[rcx-8]
        rcx = rcx - 8;                                                                     // 0x563322f add rcx,0xFFFFFFFFFFFFFFF8
        rcx = rcx - r8;                                                                    // 0x5633233 sub rcx,r8
        if (rcx < 0x20) goto L_0x5633109;                                                  // 0x5633236 cmp rcx,0x20 0x563323a jb 0x5633109
        goto L_0x563E938;                                                                  // 0x5633240 jmp 0x563E938
    }
    goto L_0x5633118;                                                                      // (fallthrough into 0x5633118)

L_0x5633245:
    rcx = 0x30;                                                                            // 0x5633245 mov ecx,0x30
    boundary::sub_9bc830(rcx);                                                             // 0x563324a call 0x9BC830
    goto L_0x563319B;                                                                      // 0x5633250 jmp 0x563319B

L_0x5633109:
    rax = rax + 0x28;                                                                      // 0x5633109 add rax,0x28
    rdx = rax;                                                                             // 0x563310d mov rdx,rax
    rcx = r8;                                                                              // 0x5633110 mov rcx,r8

L_0x5633113:
    sub_e935700(rcx, rdx);                                                                 // 0x5633113 call 0xE935700

L_0x5633118:
    rbx = rbx + 0x170;                                                                     // 0x5633118 add rbx,0x170
    goto L_0x563311F;                                                                      // (loop back to 0x563311f)

L_0x5633255:
    // 0x5633255..0x5633305: count the layer array and submit the pass record
    st8(rbp + 0x308, 0);                                                                   // 0x5633255 mov byte ptr [rbp+0x308],0
    rcx = ld64(rbp + 0x1430);                                                              // 0x563325c mov rcx,[rbp+0x1430]
    rax = ld64(rbp + 0x1438);                                                              // 0x5633263 mov rax,[rbp+0x1438]
    rdx = rax;                                                                             // 0x563326a mov rdx,rax
    rdx = rdx - rcx;                                                                       // 0x563326d sub rdx,rcx
    r8 = rdx;                                                                              // 0x5633270 mov r8,rdx
    r8 = r8 >> 4;                                                                          // 0x5633273 sar r8,4
    r9 = 0xD37A6F4DE9BD37A7;                                                               // 0x5633277 mov r9,0xD37A6F4DE9BD37A7
    r8 = r8 * r9;                                                                          // 0x5633281 imul r8,r9
    st64(rbp + 0x12A0, r8);                                                                // 0x5633285 mov [rbp+0x12A0],r8
    if (rdx == 0xFFFFFFFFFFFFFE90) goto L_0x563E718;                                       // 0x563328c cmp rdx,0xFFFFFFFFFFFFFE90 0x5633293 je 0x563E718
    st64(rbp + 0x12A8, rcx);                                                               // 0x5633299 mov [rbp+0x12A8],rcx
    setlo8(rcx, rcx != 0);                                                                 // 0x56332a0 test rcx,rcx 0x56332a3 setne cl
    setlo8(rax, rax == 0);                                                                 // 0x56332a6 test rax,rax 0x56332a9 sete al
    setlo8(rax, static_cast<uint8_t>(rax) | static_cast<uint8_t>(rcx));                    // 0x56332ac or al,cl
    if (static_cast<uint8_t>(rax) == 0) goto L_0x563E718;                                  // 0x56332ae je 0x563E718
    rax = rbp + 0x290;                                                                     // 0x56332b4 lea rax,[rbp+0x290]
    st64(rsp + 0x38, rax);                                                                 // 0x56332bb mov [rsp+0x38],rax
    rax = rbp + 0x26D0;                                                                    // 0x56332c0 lea rax,[rbp+0x26D0]
    st64(rsp + 0x30, rax);                                                                 // 0x56332c7 mov [rsp+0x30],rax
    rax = rbp + 0x2EF0;                                                                    // 0x56332cc lea rax,[rbp+0x2EF0]
    st64(rsp + 0x28, rax);                                                                 // 0x56332d3 mov [rsp+0x28],rax
    rax = rbp + 0x12A0;                                                                    // 0x56332d8 lea rax,[rbp+0x12A0]
    st64(rsp + 0x20, rax);                                                                 // 0x56332df mov [rsp+0x20],rax
    rcx = ld64(rbp + 0x3260);                                                              // 0x56332e4 mov rcx,[rbp+0x3260]
    rdx = ld64(rbp + 0x3258);                                                              // 0x56332eb mov rdx,[rbp+0x3258]
    r8 = rbp + 0x1DD8;                                                                     // 0x56332f2 lea r8,[rbp+0x1DD8]
    r9 = ld64(rbp + 0x3238);                                                               // 0x56332f9 mov r9,[rbp+0x3238]
    sub_bbbd7f0(rcx, rdx, r8, r9, ld64(rsp + 0x20), ld64(rsp + 0x28),
                ld64(rsp + 0x30), ld64(rsp + 0x38));                                       // 0x5633300 call 0xBBBD7F0

    // 0x5633306..0x56333aa: re-key the graph node and arm the dirty flag
    st32(rbp + 0x2C0C, 0);                                                                 // 0x5633306 mov dword ptr [rbp+0x2C0C],0
    st8(rbp + 0x2C10, 0);                                                                  // 0x5633310 mov byte ptr [rbp+0x2C10],0
    st16(rbp + 0x2C08, 0);                                                                 // 0x5633317 mov word ptr [rbp+0x2C08],0
    rax = 0x300000001;                                                                     // 0x5633320 mov rax,0x300000001
    st64(rbp + 0x2C14, rax);                                                               // 0x563332a mov [rbp+0x2C14],rax
    rax = ld64(rbp + 0x1D30);                                                              // 0x5633331 mov rax,[rbp+0x1D30]
    st32(rbp + 0x2C00, static_cast<uint32_t>(rax));                                        // 0x5633338 mov [rbp+0x2C00],eax
    st32(rbp + 0x2C04, 0x1C);                                                              // 0x563333e mov dword ptr [rbp+0x2C04],0x1C
    rcx = ld64(rbp + 0x3260);                                                              // 0x5633348 mov rcx,[rbp+0x3260]
    rdx = rcx;                                                                             // 0x563334f mov rdx,rcx
    r8 = rbp + 0x2C00;                                                                     // 0x5633352 lea r8,[rbp+0x2C00]
    rax = sub_5698290(rcx, rdx, r8);                                                       // 0x5633359 call 0x5698290
    rcx = ld64(0x129C9628);                                                                // 0x563335f mov rcx,[0x129C9628]
    st64(rbp + 0x2650, rcx);                                                               // 0x5633366 mov [rbp+0x2650],rcx
    st64(rbp + 0x2658, rax);                                                               // 0x563336d mov [rbp+0x2658],rax
    st8(rbp + 0x2662, 0);                                                                  // 0x5633374 mov byte ptr [rbp+0x2662],0
    if (ld8(rbp + 0x2668) == 0) st8(rbp + 0x2668, 1);                                      // 0x563337b cmp byte ptr [rbp+0x2668],0 0x5633382 jne short 0x563338B 0x5633384 mov byte ptr [rbp+0x2668],1

    eax = ld32(0x129C9E30);                                                                // 0x563338b mov eax,[0x129C9E30]
    ecx = ld32(0x128767C8);                                                                // 0x5633391 mov ecx,[0x128767C8]
    rdx = __readgsqword(0x58);                                                             // 0x5633397 mov rdx,gs:[0x58]
    rcx = ld64(rdx + rcx * 8);                                                             // 0x56333a0 mov rcx,[rdx+rcx*8]
    if (static_cast<int32_t>(eax) > static_cast<int32_t>(ld32(rcx + 4))) goto L_0x563D44F; // 0x56333a4 cmp eax,[rcx+4] 0x56333aa jg 0x563D44F
    eax = ld32(0x129C9E48);                                                                // 0x56333b0 mov eax,[0x129C9E48]
    ecx = ld32(0x128767C8);                                                                // 0x56333b6 mov ecx,[0x128767C8]
    rdx = __readgsqword(0x58);                                                             // 0x56333bc mov rdx,gs:[0x58]
    rcx = ld64(rdx + rcx * 8);                                                             // 0x56333c5 mov rcx,[rdx+rcx*8]
    if (static_cast<int32_t>(eax) > static_cast<int32_t>(ld32(rcx + 4))) goto L_0x563D499; // 0x56333c9 cmp eax,[rcx+4] 0x56333cf jg 0x563D499

    // 0x56333d5..0x563344b: resolve the view's property block and clone it
    rax = ld64(rbp + 0x3258);                                                              // 0x56333d5 mov rax,[rbp+0x3258]
    r9 = ld64(rax + 0xF0);                                                                 // 0x56333dc mov r9,[rax+0xF0]
    rcx = ld64(rax + 0xF8);                                                                // 0x56333e3 mov rcx,[rax+0xF8]
    rax = 0x129C9E10;                                                                      // 0x56333f2 lea rax,[0x129C9E10]
    if (ld64(0x129C9E28) < 0x10) goto L_0x5633402;                                         // 0x56333ea cmp qword ptr [0x129C9E28],0x10 0x56333f9 jb short 0x5633402
    rax = ld64(0x129C9E10);                                                                // 0x56333fb mov rax,[0x129C9E10]

L_0x5633402:
    rdx = ld64(0x129C9E20);                                                                // 0x5633402 mov rdx,[0x129C9E20]
    stz16(rbp + 0x27A0);                                                                   // 0x5633409 movdqa [rbp+0x27A0],xmm15
    st64(rbp + 0x2440, rax);                                                               // 0x5633412 mov [rbp+0x2440],rax
    st64(rbp + 0x2448, rdx);                                                               // 0x5633419 mov [rbp+0x2448],rdx
    rax = rbp + 0x27A0;                                                                    // 0x5633420 lea rax,[rbp+0x27A0]
    st64(rsp + 0x28, rax);                                                                 // 0x5633427 mov [rsp+0x28],rax
    rax = rbp + 0x2440;                                                                    // 0x563342c lea rax,[rbp+0x2440]
    st64(rsp + 0x20, rax);                                                                 // 0x5633433 mov [rsp+0x20],rax
    rdx = rbp + 0x23C0;                                                                    // 0x5633438 lea rdx,[rbp+0x23C0]
    r8 = 0x129C9E38;                                                                       // 0x563343f lea r8,[0x129C9E38]
    sub_567c8b0(rcx, rdx, r8, ld64(rsp + 0x20), ld64(rsp + 0x28));                         // 0x5633446 call 0x567C8B0

    // 0x563344c..0x56334c1: share-count clone of [rbp+0x23C0] into [rbp+0x2440]
    rax = ld64(rbp + 0x23C0);                                                              // 0x563344c mov rax,[rbp+0x23C0]
    stz16(rbp + 0x2440);                                                                   // 0x5633453 movdqa [rbp+0x2440],xmm15
    rcx = ld64(rax + 8);                                                                   // 0x563345c mov rcx,[rax+8]
    if (rcx == 0) goto L_0x56334AC;                                                        // 0x5633460 test rcx,rcx 0x5633463 je short 0x56334AC
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rcx + 8));                      // 0x5633465 lock inc dword ptr [rcx+8]
    rsi = ld64(rbp + 0x2448);                                                              // 0x5633469 mov rsi,[rbp+0x2448]
    cp16(rbp + 0x2440, rax);                                                               // 0x5633470 movups xmm0,[rax] 0x5633473 movaps [rbp+0x2440],xmm0
    if (rsi == 0) goto L_0x56334C1;                                                        // 0x563347a test rsi,rsi 0x563347d je short 0x56334C1
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) == 0) {           // 0x563347f lock dec dword ptr [rsi+8] 0x5633483 jne short 0x56334C1
        rax = ld64(rsi);                                                                   // 0x5633485 mov rax,[rsi]
        rax = ld64(rax);                                                                   // 0x5633488 mov rax,[rax]
        rcx = rsi;                                                                         // 0x563348b mov rcx,rsi
        guard_fn = reinterpret_cast<GuardCallFn>(rax);                                     // 0x563348e call qword ptr [0xF99FFA0]
        rax = guard_fn(rcx, rdx);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) == 0) {     // 0x5633494 lock dec dword ptr [rsi+0xC] 0x5633498 jne short 0x56334C1
            rax = ld64(rsi);                                                               // 0x563349a mov rax,[rsi]
            rax = ld64(rax + 8);                                                           // 0x563349d mov rax,[rax+8]
            rcx = rsi;                                                                     // 0x56334a1 mov rcx,rsi
            guard_fn = reinterpret_cast<GuardCallFn>(rax);                                 // 0x56334a4 call qword ptr [0xF99FFA0]
            rax = guard_fn(rcx, rdx);
        }
    }
    goto L_0x56334C1;                                                                      // 0x56334aa jmp short 0x56334C1

L_0x56334AC:
    rax = ld64(rax);                                                                       // 0x56334ac mov rax,[rax]
    st64(rbp + 0x2440, rax);                                                               // 0x56334af mov [rbp+0x2440],rax
    st64(rbp + 0x2448, 0);                                                                 // 0x56334b6 mov qword ptr [rbp+0x2448],0

L_0x56334C1:
    // 0x56334c1..0x56334f8: drop the temporary reference on [rbp+0x23C8]
    rsi = ld64(rbp + 0x23C8);                                                              // 0x56334c1 mov rsi,[rbp+0x23C8]
    if (rsi != 0) {                                                                        // 0x56334c8 test rsi,rsi 0x56334cb je short 0x56334F8
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) == 0) {       // 0x56334cd lock dec dword ptr [rsi+8] 0x56334d1 jne short 0x56334F8
            rax = ld64(rsi);                                                               // 0x56334d3 mov rax,[rsi]
            rax = ld64(rax);                                                               // 0x56334d6 mov rax,[rax]
            rcx = rsi;                                                                     // 0x56334d9 mov rcx,rsi
            guard_fn = reinterpret_cast<GuardCallFn>(rax);                                 // 0x56334dc call qword ptr [0xF99FFA0]
            rax = guard_fn(rcx, rdx);
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) == 0) { // 0x56334e2 lock dec dword ptr [rsi+0xC] 0x56334e6 jne short 0x56334F8
                rax = ld64(rsi);                                                           // 0x56334e8 mov rax,[rsi]
                rax = ld64(rax + 8);                                                       // 0x56334eb mov rax,[rax+8]
                rcx = rsi;                                                                 // 0x56334ef mov rcx,rsi
                guard_fn = reinterpret_cast<GuardCallFn>(rax);                             // 0x56334f2 call qword ptr [0xF99FFA0]
                rax = guard_fn(rcx, rdx);
            }
        }
    }

    // 0x56334f8..0x5633531: bind the render-item description to the cloned view
    rax = ld64(rbp + 0x3238);                                                              // 0x56334f8 mov rax,[rbp+0x3238]
    rsi = ld64(rax + 0x518);                                                               // 0x56334ff mov rsi,[rax+0x518]
    rax = ld64(rbp + 0x2440);                                                              // 0x5633506 mov rax,[rbp+0x2440]
    rax = ld64(rax + 0x18);                                                                // 0x563350d mov rax,[rax+0x18]
    rax = ld64(rax);                                                                       // 0x5633511 mov rax,[rax]
    st64(rbp + 0x27A0, rax);                                                               // 0x5633514 mov [rbp+0x27A0],rax
    r8 = ld64(rsi);                                                                        // 0x563351b mov r8,[rsi]
    rdx = ld64(rax + 0x170);                                                               // 0x563351e mov rdx,[rax+0x170]
    rcx = rbp + 0x27A8;                                                                    // 0x5633525 lea rcx,[rbp+0x27A8]
    sub_e86b370(rcx, rdx, r8);                                                             // 0x563352c call 0xE86B370
    st64(rbp + 0x2820, rsi);                                                               // 0x5633532 mov [rbp+0x2820],rsi
    if (ld8(rbp + 0x2668) == 0) goto L_0x563F493;                                          // 0x5633539 cmp byte ptr [rbp+0x2668],0 0x5633540 je 0x563F493

    // 0x5633546..0x56335a5: submit the finished view record
    rax = ld64(rbp + 0x1F88);                                                              // 0x5633546 mov rax,[rbp+0x1F88]
    st64(rbp + 0x23C0, rax);                                                               // 0x563354d mov [rbp+0x23C0],rax
    rax = rbp + 0x2650;                                                                    // 0x5633554 lea rax,[rbp+0x2650]
    st64(rsp + 0x38, rax);                                                                 // 0x563355b mov [rsp+0x38],rax
    rax = rbp + 0x2EF0;                                                                    // 0x5633560 lea rax,[rbp+0x2EF0]
    st64(rsp + 0x30, rax);                                                                 // 0x5633567 mov [rsp+0x30],rax
    rax = ld64(rbp + 0x1C20);                                                              // 0x563356c mov rax,[rbp+0x1C20]
    st64(rsp + 0x28, rax);                                                                 // 0x5633573 mov [rsp+0x28],rax
    rax = ld64(rbp + 0x1AA8);                                                              // 0x5633578 mov rax,[rbp+0x1AA8]
    st64(rsp + 0x20, rax);                                                                 // 0x563357f mov [rsp+0x20],rax
    rcx = ld64(rbp + 0x3260);                                                              // 0x5633584 mov rcx,[rbp+0x3260]
    rdx = ld64(rbp + 0x2768);                                                              // 0x563358b mov rdx,[rbp+0x2768]
    r8 = rbp + 0x23C0;                                                                     // 0x5633592 lea r8,[rbp+0x23C0]
    r9 = rbp + 0x27A0;                                                                     // 0x5633599 lea r9,[rbp+0x27A0]
    sub_bbbcb20(rcx, rdx, r8, r9, ld64(rsp + 0x20), ld64(rsp + 0x28),
                ld64(rsp + 0x30), ld64(rsp + 0x38));                                       // 0x56335a0 call 0xBBBCB20

    // 0x56335a6..0x56335cb: drop the cloned view reference
    rsi = ld64(rbp + 0x2448);                                                              // 0x56335a6 mov rsi,[rbp+0x2448]
    if (rsi != 0) {                                                                        // 0x56335ad test rsi,rsi 0x56335b0 je short 0x56335DD
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) == 0) {       // 0x56335b2 lock dec dword ptr [rsi+8] 0x56335b6 jne short 0x56335DD
            rax = ld64(rsi);                                                               // 0x56335b8 mov rax,[rsi]
            rax = ld64(rax);                                                               // 0x56335bb mov rax,[rax]
            rcx = rsi;                                                                     // 0x56335be mov rcx,rsi
            guard_fn = reinterpret_cast<GuardCallFn>(rax);                                 // 0x56335c1 call qword ptr [0xF99FFA0]
            rax = guard_fn(rcx, rdx);
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) == 0) { // 0x56335c7 lock dec dword ptr [rsi+0xC] 0x56335cb jne short 0x56335DD
                rax = ld64(rsi);                                                           // 0x56335cd mov rax,[rsi]
                rax = ld64(rax + 8);                                                       // 0x56335d0 mov rax,[rax+8]
            rcx = rsi;                                                                 // 0x56335d4 mov rcx,rsi
            guard_fn = reinterpret_cast<GuardCallFn>(rax);                             // 0x56335d7 call qword ptr [0xF99FFA0]
            rax = guard_fn(rcx, rdx);
        }
        }
    }

L_0x56335DD:
    // 0x56335dd..0x563361a: dispatch on the graph-node state tag via table 0xF25CC14
    rax = ld64(rbp + 0x3258);                                                              // 0x56335dd mov rax,[rbp+0x3258]
    eax = ld32(rax + 0x258);                                                               // 0x56335e4 mov eax,[rax+0x258]
    if (eax == 0) goto L_0x5633FB5;                                                        // 0x56335ea test eax,eax 0x56335ec je 0x5633FB5
    rdi = ld16(0x128C1A58);                                                                // 0x56335f2 movzx edi,word ptr [0x128C1A58]
    st8(rbp + 0x2C28, 0);                                                                  // 0x56335f9 mov byte ptr [rbp+0x2C28],0
    eax = eax + 0xFFFFFFFE;                                                                // 0x5633600 add eax,0xFFFFFFFE
    if (eax > 0x10) goto L_0x5633848;                                                      // 0x5633603 cmp eax,0x10 0x5633606 ja 0x5633848
    // 0x563360c lea rcx,[0xF25CC14] 0x5633613 movsxd rax,[rcx+rax*4] 0x5633617 add rax,rcx 0x563361a jmp rax
    switch (eax) {
    case 0: case 1: case 4: case 8:                                                        // -> 0x563361c
        setlo8(rax, 1);                                                                    // 0x563361c mov al,1
        rcx = ld64(rbp + 0x2038);                                                          // 0x563361e mov rcx,[rbp+0x2038]
        goto L_0x5633851;                                                                  // 0x5633625 jmp 0x5633851
    case 2: case 16:                                                                       // -> 0x563362a
        rax = ld64(0x129C95B0);                                                            // 0x563362a mov rax,[0x129C95B0]
        rcx = ld64(rbp + 0x16E0);                                                          // 0x5633631 mov rcx,[rbp+0x16E0]
        goto L_0x5633817;                                                                  // 0x5633638 jmp 0x5633817
    case 3:                                                                                // -> 0x56336d5
        if (ld8(rbp + 0x1FB0) == 0) goto L_0x5633FB5;                                      // 0x56336d5 cmp byte ptr [rbp+0x1FB0],0 0x56336dc je 0x5633FB5
        break;                                                                             // fallthrough into chunk 45 at 0x56336e2
    case 5: case 6:                                                                        // -> 0x5633848
        goto L_0x5633848;
    case 7: case 9:                                                                        // -> 0x563363d
        rcx = ld64(rbp + 0x2050);                                                          // 0x563363d mov rcx,[rbp+0x2050]
        goto L_0x563384F;                                                                  // 0x5633644 jmp 0x563384F
    case 10: goto L_0x56337C2;
    case 11: goto L_0x56337CE;
    case 12: goto L_0x563374B;
    case 13: goto L_0x563375E;
    case 14: goto L_0x5633800;
    case 15: goto L_0x56337E7;
    }

    // 0x5633649..0x56336dc: cold allocator-failure pads (entry points from later chunks)
L_0x5633649:
    rcx = 0x20;                                                                            // 0x5633649 mov ecx,0x20
    boundary::sub_9bc830(rcx);                                                             // 0x563364e call 0x9BC830
    goto L_0x55FC46B;                                                                      // 0x5633654 jmp 0x55FC46B

L_0x5633659:
    rcx = 0x138;                                                                           // 0x5633659 mov ecx,0x138
    boundary::sub_9bc830(rcx);                                                             // 0x563365e call 0x9BC830
    goto L_0x55FC6DA;                                                                      // 0x5633664 jmp 0x55FC6DA

L_0x5633669:
    rcx = 0x138;                                                                           // 0x5633669 mov ecx,0x138
    boundary::sub_9bc830(rcx);                                                             // 0x563366e call 0x9BC830
    goto L_0x55FE0EC;                                                                      // 0x5633674 jmp 0x55FE0EC

L_0x5633679:
    rcx = 0x1B8;                                                                           // 0x5633679 mov ecx,0x1B8
    boundary::sub_9bc830(rcx);                                                             // 0x563367e call 0x9BC830
    goto L_0x55FE7A3;                                                                      // 0x5633684 jmp 0x55FE7A3

L_0x5633689:
    rcx = 0x190;                                                                           // 0x5633689 mov ecx,0x190
    boundary::sub_9bc830(rcx);                                                             // 0x563368e call 0x9BC830
    goto L_0x55FCBEF;                                                                      // 0x5633694 jmp 0x55FCBEF

L_0x5633699:
    rcx = rbx;                                                                             // 0x5633699 mov rcx,rbx
    boundary::sub_9bc830(rcx);                                                             // 0x563369c call 0x9BC830
    goto L_0x55F4506;                                                                      // 0x56336a2 jmp 0x55F4506

L_0x56336A7:
    rcx = rsi;                                                                             // 0x56336a7 mov rcx,rsi
    boundary::sub_9bc830(rcx);                                                             // 0x56336aa call 0x9BC830
    rdi = 0;                                                                               // 0x56336b0 xor edi,edi
    goto L_0x55F453B;                                                                      // 0x56336b2 jmp 0x55F453B

L_0x56336B7:
    rcx = rbx;                                                                             // 0x56336b7 mov rcx,rbx
    boundary::sub_9bc830(rcx);                                                             // 0x56336ba call 0x9BC830
    goto L_0x55FB69B;                                                                      // 0x56336c0 jmp 0x55FB69B

L_0x56336C5:
    rcx = rsi;                                                                             // 0x56336c5 mov rcx,rsi
    boundary::sub_9bc830(rcx);                                                             // 0x56336c8 call 0x9BC830
    rdi = 0;                                                                               // 0x56336ce xor edi,edi
    goto L_0x55FB6D6;                                                                      // 0x56336d0 jmp 0x55FB6D6
L_0x5633FB5:
L_0x55F4506:
L_0x55F453B:
L_0x55FB69B:
L_0x55FB6D6:
L_0x55FC46B:
L_0x55FC6DA:
L_0x55FCBEF:
L_0x55FE0EC:
L_0x55FE7A3:
L_0x562F140:
L_0x5630B64:
L_0x5630B78:
L_0x563114B:
L_0x563161F:
L_0x563164B:
L_0x563374B:
L_0x563375E:
L_0x56337C2:
L_0x56337CE:
L_0x56337E7:
L_0x5633800:
L_0x5633817:
L_0x5633848:
L_0x563384F:
L_0x5633851:
L_0x5638275:
L_0x5638283:
L_0x563B524:
L_0x563D44F:
L_0x563D499:
L_0x563D514:
L_0x563D730:
L_0x563D797:
L_0x563E718:
L_0x563E938:
L_0x563F493:
L_0x563F499:
L_0x563F503:

    s.rbx = rbx; s.rbp = rbp; s.rdi = rdi; s.rsi = rsi;
    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10;
    s.xmm6 = xmm6; s.xmm8 = xmm8;
}

} // namespace passes
} // namespace native

#if 0
0x5631f00  call 0xE935700
0x5631f42  call qword ptr [0xF99FFA0]
0x5631f93  call 0xE935700
0x5631fe3  call 0x655CEA0
0x5632028  call 0xE935700
0x563208a  call 0xE935700
0x56320cf  call 0xE935700
0x56320f4  call qword ptr [0xF99FFA0]
0x5632145  call 0xE935700
0x5632196  call 0x655CEA0
0x56321db  call 0xE935700
0x563223d  call 0xE935700
0x5632282  call 0xE935700
0x56322e2  call 0x9BC830
0x56322f0  call 0x9BC830
0x5632342  call 0xE935700
0x5632384  call qword ptr [0xF99FFA0]
0x56323c7  call qword ptr [0xF99FFA0]
0x56323dd  call qword ptr [0xF99FFA0]
0x5632417  call 0xE86B370
0x563245a  call 0x56C2B60
0x5632526  call qword ptr [0xF99FFA0]
0x563255b  call qword ptr [0xF99FFA0]
0x56325a4  call 0xEEC6DE0
0x5632632  call 0x6751750
0x563281e  call 0x5698290
0x563290b  call 0xBCACD90
0x56329a8  call 0x567C8B0
0x56329f0  call qword ptr [0xF99FFA0]
0x5632a06  call qword ptr [0xF99FFA0]
0x5632a3e  call qword ptr [0xF99FFA0]
0x5632a54  call qword ptr [0xF99FFA0]
0x5632b0e  call 0x5698290
0x5632bb1  call 0xBCB64F0
0x5632c41  call 0x567C8B0
0x5632cdc  call qword ptr [0xF99FFA0]
0x5632daf  call qword ptr [0xF99FFA0]
0x5632dc5  call qword ptr [0xF99FFA0]
0x5632e5c  call 0x5668D90
0x5632e7d  call qword ptr [0xF99FFA0]
0x5632e93  call qword ptr [0xF99FFA0]
0x5632ed9  call 0xE935700
0x5632f1e  call 0xE935700
0x5632f3e  call qword ptr [0xF99FFA0]
0x5632f54  call qword ptr [0xF99FFA0]
0x5632f75  call qword ptr [0xF99FFA0]
0x5632f8b  call qword ptr [0xF99FFA0]
0x5632fcc  call 0xE935700
0x5632fec  call qword ptr [0xF99FFA0]
0x5633002  call qword ptr [0xF99FFA0]
0x5633043  call 0xE935700
0x56330bb  call 0xBB93890
0x5633113  call 0xE935700
0x5633188  call qword ptr [0xF99FFA0]
0x56331fc  call 0x5669CF0
0x563324a  call 0x9BC830
0x5633300  call 0xBBBD7F0
0x5633359  call 0x5698290
0x5633446  call 0x567C8B0
0x563348e  call qword ptr [0xF99FFA0]
0x56334a4  call qword ptr [0xF99FFA0]
0x56334dc  call qword ptr [0xF99FFA0]
0x56334f2  call qword ptr [0xF99FFA0]
0x563352c  call 0xE86B370
0x56335a0  call 0xBBBCB20
0x56335c1  call qword ptr [0xF99FFA0]
0x56335d7  call qword ptr [0xF99FFA0]
0x563364e  call 0x9BC830
0x563365e  call 0x9BC830
0x563366e  call 0x9BC830
0x563367e  call 0x9BC830
0x563368e  call 0x9BC830
0x563369c  call 0x9BC830
0x56336aa  call 0x9BC830
0x56336ba  call 0x9BC830
0x56336c8  call 0x9BC830
#endif
