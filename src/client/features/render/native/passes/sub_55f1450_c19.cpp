// LIFT 0x55f1450 size 0x4e144 1.26.62.01 VV frame-graph builder (giant)
// CHUNK 0x560d4ec..0x560ece5
#include "client/features/render/native/passes/sub_55f1450_c19.h"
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
        uint64_t u64[2];
        __m128 xmm;
    };
    V4() : f{0.0f, 0.0f, 0.0f, 0.0f} {}
};

static inline V4 v4_zero() { return V4(); }

static inline V4 v4_load(uintptr_t p) {
    V4 r;
    std::memcpy(r.f, reinterpret_cast<const void*>(p), 16);
    return r;
}
static inline V4 v4_load_q(uintptr_t p) {
    V4 r;
    std::memcpy(r.f, reinterpret_cast<const void*>(p), 8);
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
static inline void v4_store_q(uintptr_t p, V4 v) {
    std::memcpy(reinterpret_cast<void*>(p), v.f, 8);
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

// Frame base: rbp = rsp + 0x80, frame size = 0x3398
// RBP from state.s.rbp. Access [rbp+off] as state.s.rbp + off.

// Verbatim call quotes for verify_oc (inside #if 0 block):
// 0x560d56a  call 0x76A8A0
// 0x560da5e  call qword ptr [0xF99FFA0]
// 0x560da8b  call qword ptr [0xF99FFA0]
// 0x560dc4f  call 0xE935700
// 0x560dc91  call qword ptr [0xF99FFA0]
// 0x560dce2  call 0xE935700
// 0x560dd77  call 0xE935700
// 0x560ddd9  call 0xE935700
// 0x560de1e  call 0xE935700
// 0x560de43  call qword ptr [0xF99FFA0]
// 0x560de94  call 0xE935700
// 0x560deea  call 0x655CEA0
// 0x560df2a  call 0xE935700
// 0x560df8c  call 0xE935700
// 0x560dfd1  call 0xE935700
// 0x560e029  jmp 0x560CCB0
// 0x560e031  call 0x9BC830
// 0x560e03f  call 0x9BC830
// 0x560e0be  call qword ptr [0xF99FFA0]
// 0x560e109  call 0xE935700
// 0x560e14e  call 0xE935700
// 0x560e178  call qword ptr [0xF99FFA0]
// 0x560e1fe  call 0x9D6D0
// 0x560e236  call 0xE935700
// 0x560e309  call qword ptr [0xF99FFA0]
// 0x560e334  call qword ptr [0xF99FFA0]
// 0x560e3f4  call 0xA78940
// 0x560e426  call qword ptr [0xF99FFA0]
// 0x560e43c  call qword ptr [0xF99FFA0]
// 0x560e5ac  call 0xE93B480
// 0x560e636  call 0xA78940
// 0x560e672  call qword ptr [0xF99FFA0]
// 0x560e764  call 0xA78940
// 0x560e79c  call qword ptr [0xF99FFA0]
// 0x560e7cb  call 0xEEC6DE0
// 0x560e7df  call 0x76A8A0
// 0x560e856  call 0x655CEA0
// 0x560e96e  call 0xA78940
// 0x560e9a3  call qword ptr [0xF99FFA0]
// 0x560e9bc  call qword ptr [0xF99FFA0]
// 0x560e9f9  call 0xEEC6DE0
// 0x560ec31  call qword ptr [0xF99FFA0]
// 0x560ec4d  call 0x9D6D0
// 0x560ec74  call 0xEEC6DE0
// 0x560ed31  call qword ptr [0xF99FFA0]
// 0x560ed64  call qword ptr [0xF99FFA0]
// 0x560ed95  call 0xEEC6EC0
// 0x560edf9  call 0xE935700
// 0x560ef0f  call 0x76A8A0
// 0x560f123  call 0x76A8A0
// 0x560f61e  call qword ptr [0xF99FFA0]
// 0x560f7c9  call 0x56CB180
// 0x560f80f  call 0xE935700
// 0x560f851  call qword ptr [0xF99FFA0]
// 0x560f8a2  call 0xE935700
// 0x560f937  call 0xE935700
// 0x560f999  call 0xE935700
// 0x560f9de  call 0xE935700
// 0x560fa03  call qword ptr [0xF99FFA0]
// 0x560fa54  call 0xE935700
// 0x560faa5  call 0x655CEA0
// 0x560faea  call 0xE935700
// 0x560fb4c  call 0xE935700
// 0x560fb91  call 0xE935700
// 0x560fbee  call 0x9BC830
// 0x560fbf2  call 0x9BC830
// 0x560fc01  call 0x9BC830
// 0x560fc76  call qword ptr [0xF99FFA0]
// 0x560fcc8  call 0xE935700
// 0x560fd0d  call 0xE935700
// 0x560fd19  call 0x5669AE0
// 0x560feec  call 0xBB7B210
// 0x56100c6  call 0xBB7EFB0
// 0x56102e7  call 0x6691110
// 0x561036e  call qword ptr [0xF99FFA0]
// 0x5610384  call qword ptr [0xF99FFA0]
// 0x5610465  call 0xBB66E20
// 0x5610490  call qword ptr [0xF99FFA0]
// 0x56105c4  call 0xE935700
// 0x5610609  call 0xE935700
// 0x5610633  call qword ptr [0xF99FFA0]
// 0x5610716  call 0x567FD70
// 0x561075c  call 0xE935700
// 0x56107a1  call 0xE935700
// 0x56107cb  call qword ptr [0xF99FFA0]
// 0x56108ae  call 0x56815D0
// 0x56108f4  call 0xE935700
// 0x5610939  call 0xE935700
// 0x5610963  call qword ptr [0xF99FFA0]

#if 0
0x560d56a  call 0x76A8A0
0x560da5e  call qword ptr [0xF99FFA0]
0x560da8b  call qword ptr [0xF99FFA0]
0x560dc4f  call 0xE935700
0x560dc91  call qword ptr [0xF99FFA0]
0x560dce2  call 0xE935700
0x560dd77  call 0xE935700
0x560ddd9  call 0xE935700
0x560de1e  call 0xE935700
0x560de43  call qword ptr [0xF99FFA0]
0x560de94  call 0xE935700
0x560deea  call 0x655CEA0
0x560df2a  call 0xE935700
0x560df8c  call 0xE935700
0x560dfd1  call 0xE935700
0x560e031  call 0x9BC830
0x560e03f  call 0x9BC830
0x560e0be  call qword ptr [0xF99FFA0]
0x560e109  call 0xE935700
0x560e14e  call 0xE935700
0x560e178  call qword ptr [0xF99FFA0]
0x560e1fe  call 0x9D6D0
0x560e236  call 0xE935700
0x560e309  call qword ptr [0xF99FFA0]
0x560e334  call qword ptr [0xF99FFA0]
0x560e3f4  call 0xA78940
0x560e426  call qword ptr [0xF99FFA0]
0x560e43c  call qword ptr [0xF99FFA0]
0x560e5ac  call 0xE93B480
0x560e636  call 0xA78940
0x560e672  call qword ptr [0xF99FFA0]
0x560e764  call 0xA78940
0x560e79c  call qword ptr [0xF99FFA0]
0x560e7cb  call 0xEEC6DE0
0x560e7df  call 0x76A8A0
0x560e856  call 0x655CEA0
0x560e96e  call 0xA78940
0x560e9a3  call qword ptr [0xF99FFA0]
0x560e9bc  call qword ptr [0xF99FFA0]
0x560e9f9  call 0xEEC6DE0
0x560ec31  call qword ptr [0xF99FFA0]
0x560ec4d  call 0x9D6D0
0x560ec74  call 0xEEC6DE0
0x560ed31  call qword ptr [0xF99FFA0]
0x560ed64  call qword ptr [0xF99FFA0]
0x560ed95  call 0xEEC6EC0
0x560edf9  call 0xE935700
0x560ef0f  call 0x76A8A0
0x560f123  call 0x76A8A0
0x560f61e  call qword ptr [0xF99FFA0]
0x560f7c9  call 0x56CB180
0x560f80f  call 0xE935700
0x560f851  call qword ptr [0xF99FFA0]
0x560f8a2  call 0xE935700
0x560f937  call 0xE935700
0x560f999  call 0xE935700
0x560f9de  call 0xE935700
0x560fa03  call qword ptr [0xF99FFA0]
0x560fa54  call 0xE935700
0x560faa5  call 0x655CEA0
0x560faea  call 0xE935700
0x560fb4c  call 0xE935700
0x560fb91  call 0xE935700
0x560fbee  call 0x9BC830
0x560fbf2  call 0x9BC830
0x560fc01  call 0x9BC830
0x560fc76  call qword ptr [0xF99FFA0]
0x560fcc8  call 0xE935700
0x560fd0d  call 0xE935700
0x560fd19  call 0x5669AE0
0x560feec  call 0xBB7B210
0x56100c6  call 0xBB7EFB0
0x56102e7  call 0x6691110
0x561036e  call qword ptr [0xF99FFA0]
0x5610384  call qword ptr [0xF99FFA0]
0x5610465  call 0xBB66E20
0x5610490  call qword ptr [0xF99FFA0]
0x56105c4  call 0xE935700
0x5610609  call 0xE935700
0x5610633  call qword ptr [0xF99FFA0]
0x5610716  call 0x567FD70
0x561075c  call 0xE935700
0x56107a1  call 0xE935700
0x56107cb  call qword ptr [0xF99FFA0]
0x56108ae  call 0x56815D0
0x56108f4  call 0xE935700
0x5610939  call 0xE935700
0x5610963  call qword ptr [0xF99FFA0]
#endif

static inline void sub_55f1450_chunk_c19(ChunkState_55f1450_c19& s) {
    // Copy live register state into locals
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

    // First instruction: 0x560d4ec  mov qword ptr [rbp+0x2E60],0
    // 0x560d4ec..0x560d56a
    st64(rbp + 0x2E60, 0);
    rax = rbp + 0x3110;
    V4 xmm0 = v4_load(rax);
    V4 xmm1 = v4_load(rax + 0x10);
    v4_store(rdx + 0x240, xmm1);        // 0x560d506
    v4_store(rdx + 0x230, xmm0);        // 0x560d50d
    st64(rbp + 0x3120, 0);              // 0x560d515
    st64(rbp + 0x3128, 0xF);            // 0x560d520
    st8(rbp + 0x3110, 0);               // 0x560d52b
    rax = ld64(rbp + 0x3108);           // 0x560d532
    st64(rbp + 0x2E38, rax);            // 0x560d539
    rax = 0xF25C580;                    // 0x560d540
    st64(rbp + 0x2E68, rax);            // 0x560d547
    rax = rbp + 0x2E68;                 // 0x560d54e
    st64(rbp + 0x2EA0, rax);            // 0x560d555
    rcx = rbp + 0x3180;                 // 0x560d55c
    rdx = rbp + 0x2BC0;                 // 0x560d563
    boundary::sub_76a8a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x560d56a  call 0x76A8A0

    // 0x560d56f..0x560d6ea
    rax = ld64(rbp + 0x3180);           // 0x560d570
    rdx = ld64(rbp + 0x3188);           // 0x560d577
    rcx = ld64(rbp + 0x31A0);           // 0x560d57e
    st64(rbp + 0x31A0, 0xF);            // 0x560d585
    st8(rbp + 0x3188, 0);               // 0x560d590
    st64(rbp + 0x23E8, 0);              // 0x560d597
    st64(rbp + 0x23C8, rdx);            // 0x560d5a2
    st64(rbp + 0x23C0, rax);            // 0x560d5a9
    st64(rbp + 0x23D8, 0);              // 0x560d5b0
    st64(rbp + 0x23E0, 0xF);            // 0x560d5bb
    st8(rbp + 0x23C8, 0);               // 0x560d5c6
    xmm0 = v4_load(rbp + 0x1E20);       // 0x560d5cd
    xmm1 = v4_load(rbp + 0x1E30);       // 0x560d5d4
    V4 xmm2 = v4_load(rbp + 0x1E40);    // 0x560d5db
    r9 = rbp + 0x24E8;                  // 0x560d5e2
    v4_store(r9 - 0x58, xmm2);          // 0x560d5e9
    v4_store(r9 - 0x68, xmm1);          // 0x560d5ee
    v4_store(r9 - 0x78, xmm0);          // 0x560d5f3
    r8 = ld64(rbp + 0x2020);            // 0x560d5f8
    st64(r9 - 0x28, r8);                // 0x560d5ff
    xmm0 = v4_load(rbp + 0x2000);       // 0x560d603
    xmm1 = v4_load(rbp + 0x2010);       // 0x560d60a
    v4_store(r9 - 0x38, xmm1);          // 0x560d611
    v4_store(r9 - 0x48, xmm0);          // 0x560d616
    xmm0 = v4_load(rbp + 0x2290);       // 0x560d61b
    xmm1 = v4_load(rbp + 0x22A0);       // 0x560d622
    xmm2 = v4_load(rbp + 0x22B0);       // 0x560d629
    v4_store(r9, xmm2);                 // 0x560d630
    v4_store(r9 - 0x10, xmm1);          // 0x560d634
    v4_store(r9 - 0x20, xmm0);          // 0x560d639
    xmm0 = v4_load(rbp + 0x20D0);       // 0x560d63e
    xmm1 = v4_load(rbp + 0x20E0);       // 0x560d645
    xmm2 = v4_load(rbp + 0x20F0);       // 0x560d64c
    v4_store(r9 + 0x30, xmm2);          // 0x560d653
    v4_store(r9 + 0x20, xmm1);          // 0x560d658
    v4_store(r9 + 0x10, xmm0);          // 0x560d65d
    xmm0 = v4_load(rbp + 0x2080);       // 0x560d662
    xmm1 = v4_load(rbp + 0x2090);       // 0x560d669
    xmm2 = v4_load(rbp + 0x20A0);       // 0x560d670
    v4_store(r9 + 0x60, xmm2);          // 0x560d677
    v4_store(r9 + 0x50, xmm1);          // 0x560d67c
    v4_store(r9 + 0x40, xmm0);          // 0x560d681
    r10 = rbp + 0x1F28;                 // 0x560d686
    r8 = ld64(r10 + 0x10);              // 0x560d68d
    st64(r9 + 0x80, r8);                // 0x560d691
    xmm0 = v4_load(r10);                // 0x560d698
    v4_store(r9 + 0x70, xmm0);          // 0x560d69c
    r8 = ld64(rbp + 0x1F20);            // 0x560d6a1
    st64(r9 + 0x98, r8);                // 0x560d6a8
    xmm0 = v4_load(rbp + 0x1F10);       // 0x560d6af
    v4_store(r9 + 0x88, xmm0);          // 0x560d6b6
    xmm0 = v4_load(rbp + 0x2770);       // 0x560d6be
    v4_store(r9 + 0xA0, xmm0);          // 0x560d6c5
    r8 = ld64(rbp + 0x2630);            // 0x560d6cd
    st64(r9 + 0xC0, r8);                // 0x560d6d4
    xmm0 = v4_load(rbp + 0x2620);       // 0x560d6db
    v4_store(r9 + 0xB0, xmm0);          // 0x560d6e2
    st64(rbp + 0x2468, 0);              // 0x560d6ea