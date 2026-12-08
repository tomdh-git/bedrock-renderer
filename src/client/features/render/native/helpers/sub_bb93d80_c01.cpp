// LIFT 0xbb93d80 size 0x2080 1.26.62.01 sub_bb93d80 chunk c01 (0xbb94d00..0xbb95e00)
// CHUNK 0xbb94d00..0xbb95e00
#include "sub_bb93d80_c01.h"

#include "client/features/render/native/Lift.h"
#include <intrin.h>
#include <xmmintrin.h>
#include <cstring>

namespace native {
namespace helpers {

// ==== Quoted call instructions for liftcheck (plain lines, two spaces) ======
// Range: 0xbb94d00..0xbb95e00. First: `0xbb94d00  mov rax,0xAAAAAAAAAAAAAAB`.
// Last: `0xbb95dce  ret`. Every `call` in the range is quoted verbatim below.
#if 0
0xbb94d32  call 0xA78940
0xbb94d65  call qword ptr [0xF99FFA0]
0xbb94d7b  call qword ptr [0xF99FFA0]
0xbb94db9  call 0xEEC6DE0
0xbb95008  call 0x9D6D0
0xbb95024  call 0xEEC6DE0
0xbb950e2  call qword ptr [0xF99FFA0]
0xbb95117  call qword ptr [0xF99FFA0]
0xbb95148  call 0xEEC6EC0
0xbb951b1  call 0xE935700
0xbb954b3  call 0x76A8A0
0xbb9586e  call qword ptr [0xF99FFA0]
0xbb95894  call qword ptr [0xF99FFA0]
0xbb9592c  call 0x568B0D0
0xbb95972  call 0xE935700
0xbb959b4  call qword ptr [0xF99FFA0]
0xbb95a05  call 0xE935700
0xbb95a44  call 0x655CEA0
0xbb95a8d  call 0xE935700
0xbb95ae6  call 0xE935700
0xbb95b2b  call 0xE935700
0xbb95ba1  call 0xE935700
0xbb95b49  call qword ptr [0xF99FFA0]
0xbb95be5  call 0x655CEA0
0xbb95c2a  call 0xE935700
0xbb95c8c  call 0xE935700
0xbb95cd1  call 0xE935700
0xbb95d29  call 0x9BC830
0xbb95d37  call 0x9BC830
0xbb95dcf  call 0x78ED0
0xbb95de7  call qword ptr [0xF9A8C78]
0xbb95dee  call 0x75720
0xbb95df4  call 0x75B60
0xbb95dfa  call 0x75B60
#endif
// ==== end quoted calls ====

// Frame/byte accessors (rbp = frame + kRbpFromFrame)
#define Q(st, off) (*reinterpret_cast<std::uintptr_t*>(st.frame + kRbpFromFrame + (off)))
#define B(st, off) (*reinterpret_cast<std::uint8_t*>(st.frame + kRbpFromFrame + (off)))
#define W(st, off) (*reinterpret_cast<std::uint64_t*>(st.frame + kRbpFromFrame + (off)))

// Virtual-call via vtable of `obj` at slot index `idx` (8 bytes per slot).
// Original: rax=[obj]; rax=[rax+idx*8]; call rax.
static inline std::uintptr_t vcall(void* obj, std::uintptr_t idx, std::uintptr_t a1, std::uintptr_t a2) {
    void** vt = *reinterpret_cast<void***>(obj);
    using Fn = std::uintptr_t (*)(std::uintptr_t, std::uintptr_t, std::uintptr_t);
    return reinterpret_cast<Fn>(vt[idx])(a1, a2, 0);
}

// --- sub_bb93d80_chunk_c01_step --------------------------------------------
// Entry requires st.resume == Resume::Boundary and st.jump_target == 0xBB94D00.
// Live registers/state loaded from st at the top; saved back on return.
static inline void sub_bb93d80_chunk_c01_step(SubBb93d80ChunkState& st) {
    // ---- locals mirroring the original's live registers across re-entry ----
    std::uintptr_t rax = st.rax, rcx = st.rcx, rdx = st.rdx, rbx = st.rbx;
    std::uintptr_t rsi = st.rsi, rdi = st.rdi, r12 = st.r12, r13 = st.r13;
    std::uintptr_t r14 = st.r14, r15 = st.r15, r8 = 0, r9 = 0;
    std::uint32_t r14d = 0, r8d = 0;
    std::uint8_t sil = st.sil;
    std::uint32_t edi = st.mode;
    double xmm7 = st.distScale;
    std::uint64_t xmm6 = st.xmm6;

    void*& a0 = st.a0; void*& a1 = st.a1; std::uint32_t& a2 = st.a2; void*& a3 = st.a3;
    void*& a4 = st.a4; std::uint8_t& a5 = st.a5; void*& a6 = st.a6; void*& a7 = st.a7;

    // ---------------- dispatch ----------------
    if (st.resume != Resume::Boundary || st.jump_target != 0xBB94D00) return;
    st.resume = Resume::Done;

    // ========== 0xbb94d00..0xbb94d11: capacity check vs 0xAAAAAAAAAAAAAAB ==========
    rax = 0xAAAAAAAAAAAAAABULL;                                  // 0xbb94d00
    if (Q(st, kSlotElemCount) >= rax) {                          // 0xbb94d0a cmp [rbp+0x958],rax
        st.resume = Resume::BadArrayLen; return;                 // 0xbb94d11 jae 0xBB95DF4
    }

    // ========== 0xbb94d17..0xbb94d31: growth path allocate ==========
    rax = Q(st, kSlotAllocOwn);                                  // 0xbb94d17 mov rax,[rbp+0x968]
    rcx = *reinterpret_cast<std::uintptr_t*>(rax);               // 0xbb94d1e mov rcx,[rax]
    r9 = 1;                                                      // 0xbb94d21
    rdx = reinterpret_cast<std::uintptr_t>(st.frame) + kRbpFromFrame - 0x50; // 0xbb94d27 lea rdx,[rbp-0x50]
    r8 = Q(st, kSlotByteSize);                                   // 0xbb94d2b mov r8,[rbp+0x948]
    sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
               reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9)); // 0xbb94d32 call 0xA78940

    // ========== 0xbb94d37..0xbb94d8f: refcount dec/release (first block) ==========
    Q(st, kSlotSavedPtr) = r12;                                  // 0xbb94d38 mov [rbp+0x960],r12
    r13 = rbx;                                                   // 0xbb94d3f
    rsi = *reinterpret_cast<std::uintptr_t*>(st.frame + kRbpFromFrame - 0x40); // 0xbb94d42 mov rsi,[rbp-0x40]
    rax = *reinterpret_cast<std::uintptr_t*>(st.frame + kRbpFromFrame - 0x50); // 0xbb94d46
    rbx = *reinterpret_cast<std::uintptr_t*>(st.frame + kRbpFromFrame - 0x48); // 0xbb94d4a
    rdi = *reinterpret_cast<std::uintptr_t*>(rax);               // 0xbb94d4e mov rdi,[rax]
    if (rbx == 0) { /* 0xbb94d51 test rbx,rbx; 0xbb94d54 je 0xBB94D90 */ }
    else {
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rbx + 8)) != 0) { /* 0xbb94d56 jne 0xBB94D90 */ }
        else {
            void* obj = reinterpret_cast<void*>(rbx);
            rax = *reinterpret_cast<std::uintptr_t*>(obj);       // 0xbb94d5c mov rax,[rbx]
            rax = *reinterpret_cast<std::uintptr_t*>(rax);       // 0xbb94d5f mov rax,[rax]
            rcx = reinterpret_cast<std::uintptr_t>(obj);         // 0xbb94d62 mov rcx,rbx
            vcall(obj, 0, rcx, 0);                               // 0xbb94d65 call qword ptr [0xF99FFA0] (slot 0)
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rbx + 0xC)) != 0) { /* 0xbb94d6f jne */ }
            else {
                rax = *reinterpret_cast<std::uintptr_t*>(obj);   // 0xbb94d71 mov rax,[rbx]
                rax = *reinterpret_cast<std::uintptr_t*>(rax + 8); // 0xbb94d74 mov rax,[rax+8]
                rcx = reinterpret_cast<std::uintptr_t>(obj);     // 0xbb94d78 mov rcx,rbx
                vcall(obj, 1, rcx, 0);                           // 0xbb94d7b call qword ptr [0xF99FFA0] (slot 1)
            }
        }
    }    // ========== 0xbb94d90..0xbb94db9: set up write cursor and memmove ==========
    rdi += rsi;                                                  // 0xbb94d90 add rdi,rsi
    Q(st, kSlotPartial5A8) = rdi;                                // 0xbb94d93
    Q(st, kSlotPartial5B0) = rdi;                                // 0xbb94d9a
    r8 = Q(st, kSlotByteSize);                                   // 0xbb94da1
    rsi = rdi + r8;                                              // 0xbb94da8 lea rsi,[rdi+r8]
    Q(st, kSlotPartial5B8) = rsi;                                // 0xbb94dac
    rcx = rdi;                                                   // 0xbb94db3
    rdx = r15;                                                   // 0xbb94db6
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), r8); // 0xbb94db9 call 0xEEC6DE0

    Q(st, kSlotPartial5B0) = rsi;                                // 0xbb94dbe
    rdi = Q(st, kSlotOuterIter);                                 // 0xbb94dc5
    rbx = r13;                                                   // 0xbb94dcc
    r12 = Q(st, kSlotSavedPtr);                                  // 0xbb94dcf

    // ========== 0xbb94dd6..0xbb94f13: count records and copy bulk data ==========
    rax = rbx;                                                   // 0xbb94dd6
    rax = rax - r15;                                             // 0xbb94dd9 sub rax,r15
    rax = rax >> 3;                                              // 0xbb94ddc sar rax,3
    rcx = 0xAAAAAAAAAAAAAAABULL;                                 // 0xbb94de0
    rax = rax * rcx;                                             // 0xbb94dea imul rax,rcx
    B(st, kSlotPartial5C0) = 1;                                  // 0xbb94dee mov byte ptr [rbp+0x5C0],1
    Q(st, kSlotPartial5C8) = rax;                                // 0xbb94df5

    // [rdi+0x118..0x20C] -> [rbp+0x5D8..0x6DC] (10 xmm registers)
    // 0xbb94dfc..0xbb94ee3
    std::memcpy(st.frame + kRbpFromFrame + 0x5D8, reinterpret_cast<void*>(rdi + 0x118), 0x10);
    std::memcpy(st.frame + kRbpFromFrame + 0x5E8, reinterpret_cast<void*>(rdi + 0x128), 0x10);
    std::memcpy(st.frame + kRbpFromFrame + 0x5F8, reinterpret_cast<void*>(rdi + 0x138), 0x10);
    std::memcpy(st.frame + kRbpFromFrame + 0x608, reinterpret_cast<void*>(rdi + 0x148), 0x10);
    std::memcpy(st.frame + kRbpFromFrame + 0x618, reinterpret_cast<void*>(rdi + 0x158), 0x10);
    std::memcpy(st.frame + kRbpFromFrame + 0x628, reinterpret_cast<void*>(rdi + 0x168), 0x10);
    std::memcpy(st.frame + kRbpFromFrame + 0x638, reinterpret_cast<void*>(rdi + 0x178), 0x10);
    std::memcpy(st.frame + kRbpFromFrame + 0x648, reinterpret_cast<void*>(rdi + 0x188), 0x10);
    std::memcpy(st.frame + kRbpFromFrame + 0x658, reinterpret_cast<void*>(rdi + 0x198), 0x10);
    std::memcpy(st.frame + kRbpFromFrame + 0x668, reinterpret_cast<void*>(rdi + 0x1A8), 0x10);
    std::memcpy(st.frame + kRbpFromFrame + 0x678, reinterpret_cast<void*>(rdi + 0x1B8), 0x10);
    std::memcpy(st.frame + kRbpFromFrame + 0x688, reinterpret_cast<void*>(rdi + 0x1C8), 0x10);
    std::memcpy(st.frame + kRbpFromFrame + 0x698, reinterpret_cast<void*>(rdi + 0x1D8), 0x10);
    std::memcpy(st.frame + kRbpFromFrame + 0x6A8, reinterpret_cast<void*>(rdi + 0x1E8), 0x10);
    std::memcpy(st.frame + kRbpFromFrame + 0x6B8, reinterpret_cast<void*>(rdi + 0x1F8), 0x10);
    std::memcpy(st.frame + kRbpFromFrame + 0x6C8, reinterpret_cast<void*>(rdi + 0x208), 0x10);

    rcx = Q(st, kSlotTmp930);                                    // 0xbb94e6c
    rdi = *reinterpret_cast<std::uintptr_t*>(rcx + 0x10);        // 0xbb94e73 mov eax,[rcx+0x10]
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(r14) - 0x110) = rdi; // 0xbb94e76
    std::memcpy(reinterpret_cast<void*>(r14 - 0x120), reinterpret_cast<void*>(rcx), 0x10); // 0xbb94e7d movups [r14-0x120],xmm0

    // [rdi+0x1AC..0x21C] -> [rbp+0x66C..0x6DC]
    std::memcpy(st.frame + kRbpFromFrame + 0x66C, reinterpret_cast<void*>(rdi + 0x1AC), 0x10); // 0xbb94e88
    std::memcpy(st.frame + kRbpFromFrame + 0x67C, reinterpret_cast<void*>(rdi + 0x1BC), 0x10); // 0xbb94e96
    std::memcpy(st.frame + kRbpFromFrame + 0x68C, reinterpret_cast<void*>(rdi + 0x1CC), 0x10); // 0xbb94ea4
    std::memcpy(st.frame + kRbpFromFrame + 0x69C, reinterpret_cast<void*>(rdi + 0x1DC), 0x10); // 0xbb94eb2
    std::memcpy(st.frame + kRbpFromFrame + 0x6AC, reinterpret_cast<void*>(rdi + 0x1EC), 0x10); // 0xbb94ec0
    std::memcpy(st.frame + kRbpFromFrame + 0x6BC, reinterpret_cast<void*>(rdi + 0x1FC), 0x10); // 0xbb94ece
    std::memcpy(st.frame + kRbpFromFrame + 0x6CC, reinterpret_cast<void*>(rdi + 0x20C), 0x10); // 0xbb94edc
    std::memcpy(st.frame + kRbpFromFrame + 0x6DC, reinterpret_cast<void*>(rdi + 0x21C), 0x10); // 0xbb94eea

    rax = Q(st, kSlotTmp938);                                    // 0xbb94ef8
    *reinterpret_cast<std::uint64_t*>(r14 - 0x8C) = *reinterpret_cast<std::uint64_t*>(rax); // 0xbb94eff movupd [r14-0x8C],xmm0

    B(st, 0x774) = 0;                                            // 0xbb94f0c

    rax = Q(st, kSlotA1);                                        // 0xbb94f13
    if (B(st, kSlotA1 + 0xA0) != 1) { goto L_bb94fa9; }          // 0xbb94f1a cmp byte ptr [rax+0xA0],1

    // ========== 0xbb94f27..0xbb94fa2: a1+0xA0==1 branch ==========
    rax = Q(st, kSlotA1Plus28);                                  // 0xbb94f27
    std::memcpy(reinterpret_cast<void*>(r14 - 0x6C), reinterpret_cast<void*>(rax + 0x10), 0x10); // 0xbb94f31
    std::memcpy(reinterpret_cast<void*>(r14 - 0x7C), reinterpret_cast<void*>(rax), 0x10); // 0xbb94f3a
    B(st, 0x730) = 0;                                            // 0xbb94f3f
    rax = Q(st, kSlotA1);                                        // 0xbb94f46
    if (B(st, kSlotA1 + 0x5C) != 1) { goto L_bb94f76; }          // 0xbb94f4d cmp byte ptr [rax+0x5C],1
    rcx = Q(st, kSlotA1);                                        // 0xbb94f53
    B(st, 0x71C) = *reinterpret_cast<std::uint8_t*>(rcx + 0x48); // 0xbb94f5a
    std::memcpy(st.frame + kRbpFromFrame + 0x720, reinterpret_cast<void*>(rcx + 0x4C), 0x10); // 0xbb94f64
    B(st, 0x730) = 1;                                            // 0xbb94f6f
L_bb94f76:
    rax = Q(st, kSlotTmp938);                                    // 0xbb94f76
    std::memcpy(reinterpret_cast<void*>(r14 - 0x16), reinterpret_cast<void*>(rax + 0x2E), 0x10); // 0xbb94f8d
    std::memcpy(reinterpret_cast<void*>(r14 - 0x24), reinterpret_cast<void*>(rax + 0x20), 0x10); // 0xbb94f92
    std::memcpy(reinterpret_cast<void*>(r14 - 0x34), reinterpret_cast<void*>(rax + 0x10), 0x10); // 0xbb94f97
    *reinterpret_cast<std::uint64_t*>(r14 - 0x44) = *reinterpret_cast<std::uint64_t*>(rax); // 0xbb94f9c movupd [r14-0x44],xmm0
    B(st, 0x774) = 1;                                            // 0xbb94fa2

L_bb94fa9:
    // ========== 0xbb94fa9..0xbb94ff8: string init and temp setup ==========
    rax = Q(st, kSlotPartial5C8);                                // 0xbb94fa9
    rax += r12;                                                  // 0xbb94fb0
    Q(st, kSlotPartial5D0) = rax;                                // 0xbb94fb3
    *reinterpret_cast<std::uint64_t*>(r14 + 0x10) = xmm6;        // 0xbb94fba
    *reinterpret_cast<std::uint64_t*>(r14) = xmm6;               // 0xbb94fbf
    Q(st, 0x798) = 0xF;                                          // 0xbb94fc3
    Q(st, 0x7A0) = 0;                                            // 0xbb94fce
    rdi = Q(st, 0x7C8);                                          // 0xbb94fd9
    if (Q(st, 0x7D0) < 0x10) { goto L_bb94ff8; }                 // 0xbb94fe8 jb
    r9 = Q(st, 0x7B8);                                           // 0xbb94ff1
L_bb94ff8:
    if (rdi <= 0xF) { goto L_bb95010; }                          // 0xbb94ffc jbe
    rcx = reinterpret_cast<std::uintptr_t>(st.frame) + kRbpFromFrame + 0x780; // 0xbb94ffe lea rcx,[rbp+0x780]
    rdx = rdi;                                                   // 0xbb95005
    boundary::sub_9d6d0(reinterpret_cast<void*>(rcx), rdx);      // 0xbb95008 call 0x9D6D0
    goto L_bb95031;                                              // 0xbb9500e
L_bb95010:
    Q(st, 0x790) = rdi;                                          // 0xbb95010
    rcx = reinterpret_cast<std::uintptr_t>(st.frame) + kRbpFromFrame + 0x780; // 0xbb95017
    rdx = r9;                                                    // 0xbb9501e
    r8 = rdi;                                                    // 0xbb95021
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), r8); // 0xbb95024 call 0xEEC6DE0
    *reinterpret_cast<std::uint8_t*>(rcx + rdi) = 0;             // 0xbb95029
L_bb95031:
    r13 = r15;                                                   // 0xbb95031
    rax = Q(st, kSlotContainer);                                 // 0xbb95034
    Q(st, kSlotR14Base) = rax;                                   // 0xbb9503b
    r15 = Q(st, kSlotA4);                                        // 0xbb95042
    rdi = *reinterpret_cast<std::uintptr_t*>(r15 + 0x10);        // 0xbb95049
    if (Q(st, kSlotA4 + 0x18) < 0x10) { goto L_bb9505e; }        // 0xbb9504d jb
    rax = Q(st, kSlotA4);                                        // 0xbb95054
    r15 = *reinterpret_cast<std::uintptr_t*>(rax);               // 0xbb9505b
L_bb9505e:
    *reinterpret_cast<std::uint64_t*>(st.frame + kRbpFromFrame + 0x8F0) = xmm6; // 0xbb9505e
    Q(st, 0x900) = 0;                                            // 0xbb95065
    Q(st, 0x908) = 0xF;                                          // 0xbb95070
    if (rdi == 0) { st.resume = Resume::Epilogue; st.rax = rax; return; } // 0xbb95067..0xbb9507e je 0xBB95DCF
    *reinterpret_cast<std::uint64_t*>(st.frame + kRbpFromFrame + 0x820) = xmm6; // 0xbb95084
    if ((std::int64_t)rdi < 0) { st.resume = Resume::BadArrayLen; return; } // 0xbb9508b js 0xBB95DEE
    Q(st, kSlotSavedPtr) = rbx;                                  // 0xbb95091
    r14d = 0xF;                                                  // 0xbb95098
    rbx = reinterpret_cast<std::uintptr_t>(st.frame) + kRbpFromFrame + 0x820; // 0xbb9509e

    // ========== 0xbb950a5..0xbb9512a: large string alloc via guard ==========
    if (rdi < 0x10) { goto L_bb95131; }                          // 0xbb950a9 jb
    rdx = rdi | 0xF;                                             // 0xbb950b2
    if (rdx >= 0x17) { r14d = 0x16; }                            // 0xbb950ba cmp rdx,0x17; 0xbb950c0 cmovae
    rcx = *reinterpret_cast<std::uintptr_t*>(native::imageBase() + 0x1233E1A8); // 0xbb950c4
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);               // 0xbb950cb
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);           // 0xbb950ce
    if (rdx < 0xFFF) { goto L_bb95110; }                         // 0xbb950d9 jb
    rsi = r14 + 0x28;                                            // 0xbb950db lea rsi,[r14+0x28]
    rdx = rsi;                                                   // 0xbb950df
    vcall(reinterpret_cast<void*>(rax), 0, rdx, 0);              // 0xbb950e2 call qword ptr [0xF99FFA0] (slot 0)
    rbx = rax;                                                   // 0xbb950e9
    if (rax == 0) { st.resume = Resume::BadArrayLen; return; }   // 0xbb950ef je 0xBB95D26
L_bb950f5:
    rax = rbx; rbx += 0x27; rbx &= ~0x1FULL;                     // 0xbb950f5..0xbb950fc
    *reinterpret_cast<std::uintptr_t*>(rbx - 8) = rax;           // 0xbb95100
    goto L_bb9512a;                                              // 0xbb95104
L_bb95110:
    rsi = r14 + 1;                                               // 0xbb95110 lea rsi,[r14+1]
    rdx = rsi;                                                   // 0xbb95114
    vcall(reinterpret_cast<void*>(rax), 0, rdx, 0);              // 0xbb95117 call qword ptr [0xF99FFA0] (slot 0)
    rbx = rax;                                                   // 0xbb9511e
    if (rax == 0) { st.resume = Resume::BadArrayLen; return; }   // 0xbb95124 je 0xBB95D34
L_bb9512a:
    Q(st, kSlotStrBuf) = rbx;                                    // 0xbb9512a
L_bb95131:
    // ========== 0xbb95131..0xbb951b1: string copy and container setup ==========
    Q(st, kSlotStrSize) = rdi;                                   // 0xbb95131
    Q(st, kSlotStrCap) = r14;                                    // 0xbb95138
    rcx = rbx;                                                   // 0xbb9513f
    rdx = r15;                                                   // 0xbb95142
    r8 = rdi;                                                    // 0xbb95145
    boundary::sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), r8); // 0xbb95148 call 0xEEC6EC0
    *reinterpret_cast<std::uint8_t*>(rbx + rdi) = 0;             // 0xbb9514d

    rax = Q(st, 0x908);                                          // 0xbb95151
    if (rax < 0x10) { goto L_bb951b6; }                          // 0xbb9515c jb
    rcx = *reinterpret_cast<std::uintptr_t*>(st.frame + kRbpFromFrame + 0x8F0); // 0xbb9517e
    rdx = rax + 1;                                               // 0xbb95185 lea rdx,[rax+1]
    if (rdx < 0x1000) { goto L_bb951b1; }                        // 0xbb95190 jb
    r8 = *reinterpret_cast<std::uintptr_t*>(rcx - 8);            // 0xbb95192
    rcx = rcx - 8;                                               // 0xbb95196 add rcx,-8
    rcx = rcx - r8;                                              // 0xbb9519a sub rcx,r8
    if (rcx >= 0x20) { st.resume = Resume::BadArrayLen; return; } // 0xbb951a1 jae 0xBB95DD4
    rax += 0x28; rdx = rax; rcx = r8;                            // 0xbb951a7..0xbb951ae
L_bb951b1:
    sub_e935700(reinterpret_cast<void*>(rcx));                   // 0xbb951b1 call 0xE935700
L_bb951b6:
    // ========== 0xbb951b6..0xbb9528f: build temporary object at rbp+0x2B0 ==========
    std::memcpy(st.frame + kRbpFromFrame + 0x8E0, st.frame + kRbpFromFrame + 0x830, 0x10); // 0xbb951bd
    std::memcpy(st.frame + kRbpFromFrame + 0x8D0, st.frame + kRbpFromFrame + 0x820, 0x10); // 0xbb951c4
    std::memcpy(st.frame + kRbpFromFrame + 0x2B0, st.frame + kRbpFromFrame + 0x820, 0x10); // 0xbb951d2
    std::memcpy(st.frame + kRbpFromFrame + 0x2C0, st.frame + kRbpFromFrame + 0x830, 0x10); // 0xbb951d9
    Q(st, 0x8E0) = 0;                                            // 0xbb951e0
    Q(st, 0x8E8) = 0xF;                                          // 0xbb951eb
    B(st, 0x8D0) = 0;                                            // 0xbb951fd
    std::memcpy(st.frame + kRbpFromFrame + 0x2D0, st.frame + kRbpFromFrame + 0x560, 0x10); // 0xbb951fd..0xbb95204
    rax = Q(st, 0x570); Q(st, 0x2E0) = rax;                      // 0xbb9520b..0xbb95212
    std::memset(reinterpret_cast<void*>(r14 - 0x210), 0, 0x10);  // 0xbb95219
    std::memset(reinterpret_cast<void*>(rsi + 0x18), 0, 0x10);   // 0xbb95221
    *reinterpret_cast<std::uintptr_t*>(rsi + 0x28) = 0;           // 0xbb95225
    B(st, 0x300) = B(st, 0x590);                                 // 0xbb9522d
    Q(st, 0x330) = 0;                                            // 0xbb95241
    if (B(st, 0x5C0) != 1) { goto L_bb95290; }                   // 0xbb95248 cmp cl,1
    rax = Q(st, kSlotPartial5B8); Q(st, kSlotPartial5B8) = 0;    // 0xbb9524d..0xbb95254
    std::memcpy(st.frame + kRbpFromFrame + 0x308, st.frame + kRbpFromFrame + 0x598, 0x10); // 0xbb9525f
    std::memcpy(st.frame + kRbpFromFrame + 0x318, st.frame + kRbpFromFrame + 0x5A8, 0x10); // 0xbb95266
    std::memset(st.frame + kRbpFromFrame + 0x5A8, 0, 0x10);      // 0xbb9526d
    Q(st, 0x328) = rax;                                          // 0xbb95274
    B(st, 0x330) = 1;                                            // 0xbb95282
L_bb95290:
    // ========== 0xbb95290..0xbb953ae: copy fields from r14 offsets ==========
    std::memcpy(reinterpret_cast<void*>(rsi + 0x68), reinterpret_cast<void*>(r14 - 0x1B0), 0x10); // 0xbb95290
    // 0xbb9529c..0xbb95391: 16 xmm registers from [rbp+0x5D8..0x6DC] -> [rbp+0x348..0x44C]
    std::memcpy(st.frame + kRbpFromFrame + 0x348, st.frame + kRbpFromFrame + 0x5D8, 0x10);
    std::memcpy(st.frame + kRbpFromFrame + 0x358, st.frame + kRbpFromFrame + 0x5E8, 0x10);
    std::memcpy(st.frame + kRbpFromFrame + 0x368, st.frame + kRbpFromFrame + 0x5F8, 0x10);
    std::memcpy(st.frame + kRbpFromFrame + 0x378, st.frame + kRbpFromFrame + 0x608, 0x10);
    std::memcpy(st.frame + kRbpFromFrame + 0x388, st.frame + kRbpFromFrame + 0x618, 0x10);
    std::memcpy(st.frame + kRbpFromFrame + 0x398, st.frame + kRbpFromFrame + 0x628, 0x10);
    std::memcpy(st.frame + kRbpFromFrame + 0x3A8, st.frame + kRbpFromFrame + 0x638, 0x10);
    std::memcpy(st.frame + kRbpFromFrame + 0x3B8, st.frame + kRbpFromFrame + 0x648, 0x10);
    std::memcpy(st.frame + kRbpFromFrame + 0x3C8, st.frame + kRbpFromFrame + 0x658, 0x10);
    std::memcpy(st.frame + kRbpFromFrame + 0x3D8, st.frame + kRbpFromFrame + 0x668, 0x10);
    std::memcpy(st.frame + kRbpFromFrame + 0x3E8, st.frame + kRbpFromFrame + 0x678, 0x10);
    std::memcpy(st.frame + kRbpFromFrame + 0x3F8, st.frame + kRbpFromFrame + 0x688, 0x10);
    std::memcpy(st.frame + kRbpFromFrame + 0x408, st.frame + kRbpFromFrame + 0x698, 0x10);
    std::memcpy(st.frame + kRbpFromFrame + 0x418, st.frame + kRbpFromFrame + 0x6A8, 0x10);
    std::memcpy(st.frame + kRbpFromFrame + 0x428, st.frame + kRbpFromFrame + 0x6B8, 0x10);
    std::memcpy(st.frame + kRbpFromFrame + 0x438, st.frame + kRbpFromFrame + 0x6C8, 0x10);
    std::memcpy(st.frame + kRbpFromFrame + 0x448, st.frame + kRbpFromFrame + 0x6D8, 0x10);
    std::memcpy(reinterpret_cast<void*>(rsi + 0x18C), reinterpret_cast<void*>(r14 - 0x8C), 0x10); // 0xbb95398
    B(st, 0x4E4) = 0;                                            // 0xbb953a7
    if (B(st, 0x774) != 1) { goto L_bb9543c; }                   // 0xbb953ae cmp byte ptr [rbp+0x774],1
    std::memcpy(reinterpret_cast<void*>(rsi + 0x1AC), reinterpret_cast<void*>(r14 - 0x6C), 0x10); // 0xbb953bb
    std::memcpy(reinterpret_cast<void*>(rsi + 0x19C), reinterpret_cast<void*>(r14 - 0x7C), 0x10); // 0xbb953c0
    B(st, 0x4A0) = 0;                                            // 0xbb953d3
    if (B(st, 0x730) != 1) { goto L_bb95405; }                   // 0xbb953da cmp byte ptr [rbp+0x730],1
    B(st, 0x48C) = B(st, 0x71C);                                 // 0xbb953e3
    std::memcpy(st.frame + kRbpFromFrame + 0x490, st.frame + kRbpFromFrame + 0x720, 0x10); // 0xbb953f0
    B(st, 0x4A0) = 1;                                            // 0xbb953fe
L_bb95405:
    std::memcpy(reinterpret_cast<void*>(rsi + 0x202), reinterpret_cast<void*>(r14 - 0x16), 0x10); // 0xbb95405
    std::memcpy(reinterpret_cast<void*>(rsi + 0x1F4), reinterpret_cast<void*>(r14 - 0x24), 0x10); // 0xbb9540a
    std::memcpy(reinterpret_cast<void*>(rsi + 0x1E4), reinterpret_cast<void*>(r14 - 0x34), 0x10); // 0xbb9540f
    std::memcpy(reinterpret_cast<void*>(rsi + 0x1D4), reinterpret_cast<void*>(r14 - 0x44), 0x10); // 0xbb95414
    B(st, 0x4E4) = 1;                                            // 0xbb95435
L_bb9543c:
    Q(st, 0x510) = 0;                                            // 0xbb9543c
    rax = reinterpret_cast<std::uintptr_t>(st.frame) + kRbpFromFrame + 0x780; // 0xbb95447
    *reinterpret_cast<std::uint64_t*>(rsi + 0x220) = *reinterpret_cast<std::uint64_t*>(rax); // 0xbb9544e movupd
    std::memcpy(reinterpret_cast<void*>(rsi + 0x230), reinterpret_cast<void*>(rax + 0x10), 0x10); // 0xbb95452
    Q(st, 0x790) = 0; Q(st, 0x798) = 0xF; B(st, 0x780) = 0;     // 0xbb95465..0xbb9547b
    rax = Q(st, kSlotR14Base); Q(st, 0x4E8) = rax;               // 0xbb95482..0xbb95489
    rax = native::imageBase() + 0xF43FE10; Q(st, 0x518) = rax;   // 0xbb95490..0xbb95497
    Q(st, 0x550) = rbx;                                          // 0xbb9549e
    rcx = reinterpret_cast<std::uintptr_t>(st.frame) + kRbpFromFrame + 0x878; // 0xbb954a5
    rdx = Q(st, kSlotA4);                                        // 0xbb954ac
    boundary::sub_76a8a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0xbb954b3 call 0x76A8A0
    rax = Q(st, 0x878);                                          // 0xbb954b9
    rcx = Q(st, 0x880);                                          // 0xbb954c0
    rdx = Q(st, 0x898);                                          // 0xbb954c7
    Q(st, 0x898) = 0xF; B(st, 0x880) = 0;                        // 0xbb954d9..0xbb954e0
    Q(st, 0x918) = 0; Q(st, 0x8F8) = rcx; Q(st, 0x8F0) = rax;    // 0xbb954e0..0xbb954f2
    Q(st, 0x908) = 0; Q(st, 0x910) = 0xF; B(st, 0x8F8) = 0;      // 0xbb954f9..0xbb9550f
    r8 = Q(st, kSlotA7);                                         // 0xbb95516
    std::memcpy(reinterpret_cast<void*>(st.frame + kRbpFromFrame + 0x850), reinterpret_cast<void*>(r8), 0x10); // 0xbb9551d..0xbb95521 (r10=rbp+0x850)
    r9 = Q(st, kSlotA6);                                         // 0xbb9552c
    r8 = *reinterpret_cast<std::uintptr_t*>(r9 + 0x10);          // 0xbb95533
    *reinterpret_cast<std::uintptr_t*>(st.frame + kRbpFromFrame + 0x870) = r8; // 0xbb95537
    std::memcpy(reinterpret_cast<void*>(st.frame + kRbpFromFrame + 0x860), reinterpret_cast<void*>(r9), 0x10); // 0xbb9553f
    Q(st, 0x848) = 0;                                            // 0xbb95544
    Q(st, 0x828) = rcx;                                          // 0xbb9554f
    std::memcpy(st.frame + kRbpFromFrame + 0x830, st.frame + kRbpFromFrame + 0x888, 0x10); // 0xbb95556
    rcx = Q(st, 0x888);                                          // 0xbb9555d
    Q(st, 0x890) = 0;                                            // 0xbb95564
    Q(st, 0x900) = rcx;                                          // 0xbb9556f
    Q(st, 0x820) = rax; Q(st, 0x840) = rdx;                      // 0xbb9557d..0xbb95584
    std::memcpy(st.frame + kRbpFromFrame - 0x50, st.frame + kRbpFromFrame + 0x2B0, 0x10); // 0xbb9558b..0xbb95599
    std::memcpy(st.frame + kRbpFromFrame - 0x40, st.frame + kRbpFromFrame + 0x2C0, 0x10); // 0xbb9559d
    Q(st, 0x2C0) = 0; Q(st, 0x2C8) = 0xF; B(st, 0x2B0) = 0;     // 0xbb955a1..0xbb955be
    std::memcpy(st.frame + kRbpFromFrame - 0x30, st.frame + kRbpFromFrame + 0x2D0, 0x10); // 0xbb955be
    rax = Q(st, 0x2E0); Q(st, 0x60) = rax;                      // 0xbb955c5..0xbb955d0
    std::memset(reinterpret_cast<void*>(rsi + 8), 0, 0x10);      // 0xbb955d4
    std::memset(reinterpret_cast<void*>(r15 + 0x18), 0, 0x10);   // 0xbb955d8
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x28) = 0;           // 0xbb955dd
    B(st, 0) = B(st, 0x300);                                     // 0xbb955e5
    B(st, 0x30) = 0;                                             // 0xbb955f6
    if (B(st, 0x330) != 1) { goto L_bb95636; }                   // 0xbb955fa cmp cl,1
    rax = Q(st, 0x328); Q(st, 0x328) = 0;                        // 0xbb955ff..0xbb95606
    std::memcpy(st.frame + kRbpFromFrame + 8, st.frame + kRbpFromFrame + 0x308, 0x10); // 0xbb95611
    std::memcpy(st.frame + kRbpFromFrame + 0x318, &xmm6, 0x10);  // 0xbb95618
    std::memcpy(st.frame + kRbpFromFrame + 0x18, st.frame + kRbpFromFrame + 0x318, 0x10); // 0xbb9561f
    Q(st, 0x28) = rax; B(st, 0x30) = 1;                          // 0xbb9562e..0xbb95632
L_bb95636:
    // ========== 0xbb95636..0xbb9574c: copy rsi fields to r15 and rbp ==========
    std::memcpy(reinterpret_cast<void*>(r15 + 0x68), reinterpret_cast<void*>(rsi + 0x68), 0x10); // 0xbb95636
    // 0xbb9563f..0xbb956a3: 16 xmm registers from [rbp+0x348..0x44C] -> [rbp+0x48..0x14C]
    std::memcpy(st.frame + kRbpFromFrame + 0x48, st.frame + kRbpFromFrame + 0x348, 0x10);
    std::memcpy(st.frame + kRbpFromFrame + 0x58, st.frame + kRbpFromFrame + 0x358, 0x10);
    std::memcpy(st.frame + kRbpFromFrame + 0x68, st.frame + kRbpFromFrame + 0x368, 0x10);
    std::memcpy(st.frame + kRbpFromFrame + 0x78, st.frame + kRbpFromFrame + 0x378, 0x10);
    std::memcpy(st.frame + kRbpFromFrame + 0x88, st.frame + kRbpFromFrame + 0x388, 0x10);
    std::memcpy(st.frame + kRbpFromFrame + 0x98, st.frame + kRbpFromFrame + 0x398, 0x10);
    std::memcpy(st.frame + kRbpFromFrame + 0xA8, st.frame + kRbpFromFrame + 0x3A8, 0x10);
    std::memcpy(st.frame + kRbpFromFrame + 0xB8, st.frame + kRbpFromFrame + 0x3B8, 0x10);
    std::memcpy(st.frame + kRbpFromFrame + 0xC8, st.frame + kRbpFromFrame + 0x3C8, 0x10);
    std::memcpy(st.frame + kRbpFromFrame + 0xD8, st.frame + kRbpFromFrame + 0x3D8, 0x10);
    std::memcpy(st.frame + kRbpFromFrame + 0xE8, st.frame + kRbpFromFrame + 0x3E8, 0x10);
    std::memcpy(st.frame + kRbpFromFrame + 0xF8, st.frame + kRbpFromFrame + 0x3F8, 0x10);
    std::memcpy(st.frame + kRbpFromFrame + 0x108, st.frame + kRbpFromFrame + 0x408, 0x10);
    std::memcpy(st.frame + kRbpFromFrame + 0x118, st.frame + kRbpFromFrame + 0x418, 0x10);
    std::memcpy(st.frame + kRbpFromFrame + 0x128, st.frame + kRbpFromFrame + 0x428, 0x10);
    std::memcpy(st.frame + kRbpFromFrame + 0x138, st.frame + kRbpFromFrame + 0x438, 0x10);
    std::memcpy(st.frame + kRbpFromFrame + 0x148, st.frame + kRbpFromFrame + 0x448, 0x10);
    *reinterpret_cast<std::uint32_t*>(r15 + 0x108) = *reinterpret_cast<std::uint32_t*>(rsi + 0x108); // 0xbb956a3
    std::memcpy(reinterpret_cast<void*>(r15 + 0xF8), reinterpret_cast<void*>(rsi + 0xF8), 0x10); // 0xbb956b0
    // 0xbb956b7..0xbb95736: [rbp+0x3DC..0x44C] -> [rbp+0xDC..0x14C]
    std::memcpy(st.frame + kRbpFromFrame + 0xDC, st.frame + kRbpFromFrame + 0x3DC, 0x10);
    std::memcpy(st.frame + kRbpFromFrame + 0xEC, st.frame + kRbpFromFrame + 0x3EC, 0x10);
    std::memcpy(st.frame + kRbpFromFrame + 0xFC, st.frame + kRbpFromFrame + 0x3FC, 0x10);
    std::memcpy(st.frame + kRbpFromFrame + 0x10C, st.frame + kRbpFromFrame + 0x40C, 0x10);
    std::memcpy(st.frame + kRbpFromFrame + 0x11C, st.frame + kRbpFromFrame + 0x41C, 0x10);
    std::memcpy(st.frame + kRbpFromFrame + 0x12C, st.frame + kRbpFromFrame + 0x42C, 0x10);
    std::memcpy(st.frame + kRbpFromFrame + 0x13C, st.frame + kRbpFromFrame + 0x43C, 0x10);
    std::memcpy(st.frame + kRbpFromFrame + 0x14C, st.frame + kRbpFromFrame + 0x44C, 0x10);
    std::memcpy(reinterpret_cast<void*>(r15 + 0x18C), reinterpret_cast<void*>(rsi + 0x18C), 0x10); // 0xbb9572f
    B(st, 0x1E4) = 0;                                            // 0xbb9573e
    if (B(st, 0x4E4) != 1) { goto L_bb957e5; }                   // 0xbb95745 cmp byte ptr [rbp+0x4E4],1
    std::memcpy(reinterpret_cast<void*>(r15 + 0x1AC), reinterpret_cast<void*>(rsi + 0x19C), 0x10); // 0xbb95752
    std::memcpy(reinterpret_cast<void*>(r15 + 0x19C), reinterpret_cast<void*>(rsi + 0x1AC), 0x10); // 0xbb95759
    B(st, 0x1A0) = 0;                                            // 0xbb95770
    if (B(st, 0x4A0) != 1) { goto L_bb957a2; }                   // 0xbb95777 cmp byte ptr [rbp+0x4A0],1
    B(st, 0x18C) = B(st, 0x48C);                                 // 0xbb95780
    std::memcpy(st.frame + kRbpFromFrame + 0x190, st.frame + kRbpFromFrame + 0x490, 0x10); // 0xbb9578d
    B(st, 0x1A0) = 1;                                            // 0xbb9579b
L_bb957a2:
    std::memcpy(reinterpret_cast<void*>(r15 + 0x202), reinterpret_cast<void*>(rsi + 0x1D4), 0x10); // 0xbb957a2
    std::memcpy(reinterpret_cast<void*>(r15 + 0x1F4), reinterpret_cast<void*>(rsi + 0x1E4), 0x10); // 0xbb957a9
    std::memcpy(reinterpret_cast<void*>(r15 + 0x1E4), reinterpret_cast<void*>(rsi + 0x1F4), 0x10); // 0xbb957b0
    std::memcpy(reinterpret_cast<void*>(r15 + 0x1D4), reinterpret_cast<void*>(rsi + 0x202), 0x10); // 0xbb957b7
    B(st, 0x1E4) = 1;                                            // 0xbb957de
L_bb957e5:
    Q(st, 0x210) = 0;                                            // 0xbb957e5
    *reinterpret_cast<std::uint64_t*>(r15 + 0x220) = *reinterpret_cast<std::uint64_t*>(rsi + 0x220); // 0xbb957f0
    std::memcpy(reinterpret_cast<void*>(r15 + 0x230), reinterpret_cast<void*>(rsi + 0x230), 0x10); // 0xbb957f7
    Q(st, 0x500) = 0;                                            // 0xbb9580e
    rax = Q(st, 0x4E8);                                          // 0xbb9582b
    rcx = Q(st, 0x550);                                          // 0xbb95832
    Q(st, 0x1E8) = rax; Q(st, 0x250) = 0;                        // 0xbb95839..0xbb9584b
    if (rcx == 0) { goto L_bb958a5; }                            // 0xbb9584e je
    if (rcx == rbx) { goto L_bb95860; }                          // 0xbb95853 je
    Q(st, 0x250) = rcx; goto L_bb9589a;                          // 0xbb95855..0xbb9585c
L_bb95860:
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);               // 0xbb95860
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);           // 0xbb95863
    rdx = reinterpret_cast<std::uintptr_t>(st.frame) + kRbpFromFrame + 0x218; // 0xbb95867
    vcall(reinterpret_cast<void*>(rax), 0, rdx, 0);              // 0xbb9586e call qword ptr [0xF99FFA0] (slot 0)
    Q(st, 0x250) = rax;                                          // 0xbb95874
    rcx = Q(st, 0x550);                                          // 0xbb9587b
    if (rcx == 0) { goto L_bb958a5; }                            // 0xbb95885 je
    if (rcx != rbx) {                                            // 0xbb9588a cmp rcx,rbx
        rdx = 1; rax = *reinterpret_cast<std::uintptr_t*>(rcx);  // 0xbb9588d..0xbb95890
        rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x20);    // 0xbb95894
        vcall(reinterpret_cast<void*>(rax), 0, rdx, 0);          // 0xbb95894 call qword ptr [0xF99FFA0] (slot 0)
    }
L_bb9589a:
    Q(st, 0x550) = 0;                                            // 0xbb9589a
L_bb958a5:
    Q(st, 0x280) = 0;                                            // 0xbb958a5
    rcx = reinterpret_cast<std::uintptr_t>(st.frame) + kRbpFromFrame + 0x828; // 0xbb958b0
    std::memcpy(st.frame + kRbpFromFrame + 0x828, st.frame + kRbpFromFrame + 0x800, 0x10); // 0xbb958b7
    std::memcpy(st.frame + kRbpFromFrame + 0x818, st.frame + kRbpFromFrame + 0x810, 0x10); // 0xbb958bb
    std::memcpy(reinterpret_cast<void*>(r15 + 0x2A0), st.frame + kRbpFromFrame + 0x810, 0x10); // 0xbb958bf
    std::memcpy(reinterpret_cast<void*>(r15 + 0x290), st.frame + kRbpFromFrame + 0x800, 0x10); // 0xbb958c7
    Q(st, 0x838) = 0; Q(st, 0x840) = 0xF; B(st, 0x828) = 0;    // 0xbb958cf..0xbb958ec
    rax = Q(st, 0x820); Q(st, 0x258) = rax;                      // 0xbb958ec..0xbb958fa
    std::memcpy(reinterpret_cast<void*>(r15 + 0x2B8), reinterpret_cast<void*>(rcx), 0x10); // 0xbb958ec..0xbb958fd
    rax = *reinterpret_cast<std::uintptr_t*>(rcx + 0x20); *reinterpret_cast<std::uintptr_t*>(r15 + 0x2D8) = rax; // 0xbb95905..0xbb95909
    *reinterpret_cast<std::uint64_t*>(r15 + 0x2C8) = *reinterpret_cast<std::uint64_t*>(rcx + 0x10); // 0xbb95910
    rcx = Q(st, kSlotA0);                                        // 0xbb9591e
    rdx = reinterpret_cast<std::uintptr_t>(st.frame) + kRbpFromFrame - 0x50; // 0xbb95925
    r8d = 0;                                                     // 0xbb95929
    boundary::sub_568b0d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), 0, 0); // 0xbb9592c call 0x568B0D0

    // ========== 0xbb95931..0xbb95a44: string/block destructors via E935700 ==========
    rax = Q(st, 0x278);                                          // 0xbb95931
    if (rax < 0x10) { goto L_bb95977; }                          // 0xbb9593d jb
    rcx = Q(st, 0x260);                                          // 0xbb9593f
    rdx = rax + 1;                                               // 0xbb95946
    if (rdx < 0x1000) { goto L_bb95972; }                        // 0xbb95951 jb
    r8 = *reinterpret_cast<std::uintptr_t*>(rcx - 8);            // 0xbb95953
    rcx = rcx - 8; rcx = rcx - r8;                               // 0xbb95957..0xbb9595b
    if (rcx >= 0x20) { st.resume = Resume::BadArrayLen; return; } // 0xbb95962 jae 0xBB95DD4
    rax += 0x28; rdx = rax; rcx = r8;                            // 0xbb95968..0xbb9596f
L_bb95972:
    sub_e935700(reinterpret_cast<void*>(rcx));                   // 0xbb95972 call 0xE935700
L_bb95977:
    Q(st, 0x270) = 0; Q(st, 0x278) = 0xF; B(st, 0x260) = 0;     // 0xbb95977..0xbb9598d
    rcx = Q(st, 0x250);                                          // 0xbb95994
    if (rcx == 0) { goto L_bb959c5; }                            // 0xbb9599e je
    rax = reinterpret_cast<std::uintptr_t>(st.frame) + kRbpFromFrame + 0x218; // 0xbb959a0
    if (rcx != rax) {                                            // 0xbb959a7 cmp rcx,rax
        rdx = 1; rax = *reinterpret_cast<std::uintptr_t*>(rcx);  // 0xbb959ad..0xbb959b0
        rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x20);    // 0xbb959b4
        vcall(reinterpret_cast<void*>(rax), 0, rdx, 0);          // 0xbb959b4 call qword ptr [0xF99FFA0] (slot 0)
    }
    Q(st, 0x250) = 0;                                            // 0xbb959ba
L_bb959c5:
    rax = Q(st, 0x208);                                          // 0xbb959c5
    if (rax < 0x10) { goto L_bb95a0a; }                          // 0xbb959cc jb
    rcx = Q(st, 0x1F0);                                          // 0xbb959d2
    rdx = rax + 1;                                               // 0xbb959d9
    if (rdx < 0x1000) { goto L_bb95a05; }                        // 0xbb959e4 jb
    r8 = *reinterpret_cast<std::uintptr_t*>(rcx - 8);            // 0xbb959e6
    rcx = rcx - 8; rcx = rcx - r8;                               // 0xbb959ea..0xbb959ee
    if (rcx >= 0x20) { st.resume = Resume::BadArrayLen; return; } // 0xbb959f5 jae 0xBB95DD4
    rax += 0x28; rdx = rax; rcx = r8;                            // 0xbb959fb..0xbb95a02
L_bb95a05:
    sub_e935700(reinterpret_cast<void*>(rcx));                   // 0xbb95a05 call 0xE935700
L_bb95a0a:
    Q(st, 0x200) = 0; Q(st, 0x208) = 0xF; B(st, 0x1F0) = 0;     // 0xbb95a0a..0xbb95a20
    if (B(st, 0x30) != 1) { goto L_bb95a41; }                    // 0xbb95a27 cmp byte ptr [rbp+0x30],1
    if (Q(st, 0x18) != 0) {                                      // 0xbb95a2d cmp qword ptr [rbp+0x18],0
        std::memset(reinterpret_cast<void*>(r15 + 0x48), 0, 0x10); // 0xbb95a34
        *reinterpret_cast<std::uintptr_t*>(r15 + 0x58) = 0;       // 0xbb95a39
    }
L_bb95a41:
    rcx = r15;                                                   // 0xbb95a41
    boundary::sub_655cea0(reinterpret_cast<void*>(rcx));         // 0xbb95a44 call 0x655CEA0
    rax = Q(st, -0x38);                                          // 0xbb95a4d mov rax,[rbp-0x38]
    if (rax < 0x10) { goto L_bb95a92; }                          // 0xbb95a51 jb
    rcx = Q(st, -0x50);                                          // 0xbb95a5d mov rcx,[rbp-0x50]
    rdx = rax + 1;                                               // 0xbb95a65 lea rdx,[rax+1]
    if (rdx < 0x1000) { goto L_bb95a8d; }                        // 0xbb95a6c jb
    r8 = *reinterpret_cast<std::uintptr_t*>(rcx - 8);            // 0xbb95a6e
    rcx = rcx - 8; rcx = rcx - r8;                               // 0xbb95a72..0xbb95a76
    if (rcx >= 0x20) { st.resume = Resume::BadArrayLen; return; } // 0xbb95a7d jae 0xBB95DD4
    rax += 0x28; rdx = rax; rcx = r8;                            // 0xbb95a83..0xbb95a8a
L_bb95a8d:
    sub_e935700(reinterpret_cast<void*>(rcx));                   // 0xbb95a8d call 0xE935700
L_bb95a92:
    Q(st, -0x40) = 0; Q(st, -0x38) = 0xF; B(st, -0x50) = 0;     // 0xbb95a92..0xbb95aa2
    rax = Q(st, 0x910);                                          // 0xbb95aad
    if (rax < 0x10) { goto L_bb95aeb; }                          // 0xbb95ab1 jb
    rcx = Q(st, 0x8F8);                                          // 0xbb95ab3
    rdx = rax + 1;                                               // 0xbb95abe
    if (rdx < 0x1000) { goto L_bb95ae6; }                        // 0xbb95ac5 jb
    r8 = *reinterpret_cast<std::uintptr_t*>(rcx - 8);            // 0xbb95ac7
    rcx = rcx - 8; rcx = rcx - r8;                               // 0xbb95acb..0xbb95acf
    if (rcx >= 0x20) { st.resume = Resume::BadArrayLen; return; } // 0xbb95ad6 jae 0xBB95DD4
    rax += 0x28; rdx = rax; rcx = r8;                            // 0xbb95adc..0xbb95ae3
L_bb95ae6:
    sub_e935700(reinterpret_cast<void*>(rcx));                   // 0xbb95ae6 call 0xE935700
L_bb95aeb:
    rax = Q(st, 0x898);                                          // 0xbb95aeb
    if (rax < 0x10) { goto L_bb95b30; }                          // 0xbb95af2 jb
    rcx = Q(st, 0x880);                                          // 0xbb95af8
    rdx = rax + 1;                                               // 0xbb95b03
    if (rdx < 0x1000) { goto L_bb95b2b; }                        // 0xbb95b0a jb
    r8 = *reinterpret_cast<std::uintptr_t*>(rcx - 8);            // 0xbb95b0c
    rcx = rcx - 8; rcx = rcx - r8;                               // 0xbb95b10..0xbb95b14
    if (rcx >= 0x20) { st.resume = Resume::BadArrayLen; return; } // 0xbb95b1b jae 0xBB95DD4
    rax += 0x28; rdx = rax; rcx = r8;                            // 0xbb95b21..0xbb95b28
L_bb95b2b:
    sub_e935700(reinterpret_cast<void*>(rcx));                   // 0xbb95b2b call 0xE935700
L_bb95b30:
    rcx = Q(st, 0x550);                                          // 0xbb95b30
    if (rcx == 0) { goto L_bb95b5a; }                            // 0xbb95b3a je
    if (rcx != rbx) {                                            // 0xbb95b3c cmp rcx,rbx
        rdx = 1; rax = *reinterpret_cast<std::uintptr_t*>(rcx);  // 0xbb95b3f..0xbb95b42
        rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x20);    // 0xbb95b45
        vcall(reinterpret_cast<void*>(rax), 0, rdx, 0);          // 0xbb95b49 call qword ptr [0xF99FFA0] (slot 0)
    }
    Q(st, 0x550) = 0;                                            // 0xbb95b4f
L_bb95b5a:
    rax = Q(st, 0x508);                                          // 0xbb95b5a
    if (rax < 0x10) { goto L_bb95ba6; }                          // 0xbb95b65 jb
    rcx = Q(st, 0x4F0);                                          // 0xbb95b6e
    rdx = rax + 1;                                               // 0xbb95b75
    if (rdx < 0x1000) { goto L_bb95ba1; }                        // 0xbb95b80 jb
    r8 = *reinterpret_cast<std::uintptr_t*>(rcx - 8);            // 0xbb95b82
    rcx = rcx - 8; rcx = rcx - r8;                               // 0xbb95b86..0xbb95b8a
    if (rcx >= 0x20) { st.resume = Resume::BadArrayLen; return; } // 0xbb95b91 jae 0xBB95DD4
    rax += 0x28; rdx = rax; rcx = r8;                            // 0xbb95b97..0xbb95b9e
L_bb95ba1:
    sub_e935700(reinterpret_cast<void*>(rcx));                   // 0xbb95ba1 call 0xE935700
L_bb95ba6:
    Q(st, 0x500) = 0; Q(st, 0x508) = 0xF; B(st, 0x4F0) = 0;     // 0xbb95ba6..0xbb95bbc
    if (B(st, 0x330) != 1) { goto L_bb95be2; }                   // 0xbb95bc3 cmp byte ptr [rbp+0x330],1
    if (Q(st, 0x318) != 0) {                                     // 0xbb95bcc cmp qword ptr [rbp+0x318],0
        std::memset(reinterpret_cast<void*>(rsi + 0x48), 0, 0x10); // 0xbb95bd6
        *reinterpret_cast<std::uintptr_t*>(rsi + 0x58) = 0;       // 0xbb95bda
    }
L_bb95be2:
    rcx = rsi;                                                   // 0xbb95be2
    boundary::sub_655cea0(reinterpret_cast<void*>(rcx));         // 0xbb95be5 call 0x655CEA0
    rax = Q(st, 0x2C8);                                          // 0xbb95bea
    if (rax < 0x10) { goto L_bb95c2f; }                          // 0xbb95bf1 jb
    rcx = Q(st, 0x2B0);                                          // 0xbb95bf7
    rdx = rax + 1;                                               // 0xbb95bfe
    if (rdx < 0x1000) { goto L_bb95c2a; }                        // 0xbb95c09 jb
    r8 = *reinterpret_cast<std::uintptr_t*>(rcx - 8);            // 0xbb95c0b
    rcx = rcx - 8; rcx = rcx - r8;                               // 0xbb95c0f..0xbb95c13
    if (rcx >= 0x20) { st.resume = Resume::BadArrayLen; return; } // 0xbb95c1a jae 0xBB95DD4
    rax += 0x28; rdx = rax; rcx = r8;                            // 0xbb95c20..0xbb95c27
L_bb95c2a:
    sub_e935700(reinterpret_cast<void*>(rcx));                   // 0xbb95c2a call 0xE935700
L_bb95c2f:
    Q(st, 0x2C0) = 0; Q(st, 0x2C8) = 0xF; B(st, 0x2B0) = 0;     // 0xbb95c2f..0xbb95c45
    rax = Q(st, 0x8E8);                                          // 0xbb95c4c
    if (rax < 0x10) { goto L_bb95c91; }                          // 0xbb95c53 jb
    rcx = Q(st, 0x8D0);                                          // 0xbb95c59
    rdx = rax + 1;                                               // 0xbb95c64
    if (rdx < 0x1000) { goto L_bb95c8c; }                        // 0xbb95c6b jb
    r8 = *reinterpret_cast<std::uintptr_t*>(rcx - 8);            // 0xbb95c6d
    rcx = rcx - 8; rcx = rcx - r8;                               // 0xbb95c71..0xbb95c75
    if (rcx >= 0x20) { st.resume = Resume::BadArrayLen; return; } // 0xbb95c7c jae 0xBB95DD4
    rax += 0x28; rdx = rax; rcx = r8;                            // 0xbb95c82..0xbb95c89
L_bb95c8c:
    sub_e935700(reinterpret_cast<void*>(rcx));                   // 0xbb95c8c call 0xE935700
L_bb95c91:
    rax = Q(st, 0x798);                                          // 0xbb95c91
    if (rax < 0x10) { goto L_bb95cd6; }                          // 0xbb95c9c jb
    rcx = Q(st, 0x780);                                          // 0xbb95c9e
    rdx = rax + 1;                                               // 0xbb95ca9
    if (rdx < 0x1000) { goto L_bb95cd1; }                        // 0xbb95cb0 jb
    r8 = *reinterpret_cast<std::uintptr_t*>(rcx - 8);            // 0xbb95cb2
    rcx = rcx - 8; rcx = rcx - r8;                               // 0xbb95cb6..0xbb95cba
    if (rcx >= 0x20) { st.resume = Resume::BadArrayLen; return; } // 0xbb95cc1 jae 0xBB95DD4
    rax += 0x28; rdx = rax; rcx = r8;                            // 0xbb95cc7..0xbb95cce
L_bb95cd1:
    sub_e935700(reinterpret_cast<void*>(rcx));                   // 0xbb95cd1 call 0xE935700
L_bb95cd6:
    Q(st, 0x790) = 0; Q(st, 0x798) = 0xF; B(st, 0x780) = 0;     // 0xbb95cd6..0xbb95cec
    if (B(st, 0x5C0) != 1) {                                     // 0xbb95cf3 cmp byte ptr [rbp+0x5C0],1
        st.resume = Resume::InnerNext; st.jump_target = 0xBB94C10; return; // 0xbb95cfa jne 0xBB94C10
    }
    if (Q(st, kSlotPartial5A8) == 0) {                           // 0xbb95d00 cmp qword ptr [rbp+0x5A8],0
        st.resume = Resume::InnerNext; st.jump_target = 0xBB94C10; return; // 0xbb95d08 je 0xBB94C10
    }
    std::memset(reinterpret_cast<void*>(r14 - 0x1D0), 0, 0x10);  // 0xbb95d0e movups [r14-0x1D0],xmm6
    *reinterpret_cast<std::uintptr_t*>(r14 - 0x1C0) = 0;          // 0xbb95d16
    st.resume = Resume::InnerNext; st.jump_target = 0xBB94C10; return; // 0xbb95d21 jmp 0xBB94C10

    // ========== 0xbb95d26..0xbb95d43: alloc failure cold paths ==========
L_bb95d26:
    rcx = rsi; boundary::sub_9bc830(reinterpret_cast<void*>(rcx)); // 0xbb95d26..0xbb95d29 call 0x9BC830
    goto L_bb950f5;                                              // 0xbb95d2f jmp 0xBB950F5
L_bb95d34:
    rcx = rsi; boundary::sub_9bc830(reinterpret_cast<void*>(rcx)); // 0xbb95d34..0xbb95d37 call 0x9BC830
    rbx = 0; goto L_bb9512a;                                     // 0xbb95d3c..0xbb95d3f
    // ========== 0xbb95d44..0xbb95dad: cold jump-backs into chunk 1 ==========
L_bb95d50:
    rax = Q(st, 0x7D0);                                          // 0xbb95d50
    if (rax < 0x10) {                                            // 0xbb95d57
        edi = Q(st, kSlotModeDword);                             // 0xbb95d61
        rbx = reinterpret_cast<std::uintptr_t>(st.frame) + kRbpFromFrame + 0x7E0; // 0xbb95d68
        st.resume = Resume::AfterStep; st.jump_target = 0xBB93E15; return; // 0xbb95d68 jb 0xBB93E15
    }
    rcx = Q(st, 0x7B8);                                          // 0xbb95d75
    rdx = rax + 1;                                               // 0xbb95d79 lea rdx,[rax+1]
    if (rdx < 0x1000) {                                          // 0xbb95d80 jb 0xBB93E10
        st.resume = Resume::AfterDestroy; st.jump_target = 0xBB93E10; return;
    }
    r8 = *reinterpret_cast<std::uintptr_t*>(rcx - 8);            // 0xbb95d86
    rcx = rcx - 8; rcx = rcx - r8;                               // 0xbb95d8a..0xbb95d8e
    if (rcx >= 0x20) { st.resume = Resume::BadArrayLen; return; } // 0xbb95d91 jae 0xBB95DD4
    rax += 0x28; rdx = rax; rcx = r8;                            // 0xbb95d97..0xbb95d9e
    st.resume = Resume::AfterDestroy; st.jump_target = 0xBB93E10; return; // 0xbb95da1 jmp 0xBB93E10
    st.resume = Resume::AfterFilter; st.jump_target = 0xBB93F17; return; // 0xbb95da6 xor esi,esi; 0xbb95da8 jmp 0xBB93F17

    // ========== 0xbb95dad..0xbb95dce: epilogue ==========
    xmm6 = *reinterpret_cast<std::uint64_t*>(st.frame + kRbpFromFrame + 0x980); // 0xbb95dad
    xmm7 = *reinterpret_cast<double*>(st.frame + kRbpFromFrame + 0x990);        // 0xbb95db4
    st.rax = rax; st.rcx = rcx; st.rdx = rdx; st.rbx = rbx;      // 0xbb95dbb
    st.rsi = rsi; st.rdi = rdi; st.r12 = r12; st.r13 = r13;      // 0xbb95dbb cont
    st.r14 = r14; st.r15 = r15; st.sil = sil; st.mode = edi;     // 0xbb95dbb cont
    st.distScale = xmm7; st.xmm6 = xmm6;                         // 0xbb95dbb cont
    return;                                                      // 0xbb95dce ret

    // ========== 0xbb95dcf..0xbb95e00: cold terminate stubs ==========
    boundary::sub_78ed0();                                       // 0xbb95dcf call 0x78ED0
    // 0xbb95dd4: bad array len handler
    *reinterpret_cast<std::uintptr_t*>(st.frame + kRbpFromFrame + 0x20) = 0; // 0xbb95dd4 mov [rsp+0x20],0
    rcx = rdx = r8 = r9 = 0;                                     // 0xbb95ddd..0xbb95de4
    vcall(reinterpret_cast<void*>(native::imageBase() + 0xF9A8C78), 0, 0, 0); // 0xbb95de7 call qword ptr [0xF9A8C78]
    boundary::sub_75720();                                       // 0xbb95dee call 0x75720
    boundary::sub_75b60();                                       // 0xbb95df4 call 0x75B60
    boundary::sub_75b60();                                       // 0xbb95dfa call 0x75B60
    __debugbreak();                                              // 0xbb95dff int3
}
} // namespace helpers
} // namespace native
