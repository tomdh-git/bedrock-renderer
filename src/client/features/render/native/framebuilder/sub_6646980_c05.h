#pragma once
// LIFT 0x6646980 size 0x9425 1.26.62.01 Item group visitor (_insert slot 0x378), dispatch reversed
// CHUNK 0x664e08c..0x664f88b (part 6/7, shared machinery + epilogue)
//
// Live state at entry 0x664e08c (docs/data/native_chunks/6646980.tsv, chunk 5):
//   rbx, rbp, r12..r15, rdi, rsi, [rbp+0x8A0] (visitor this), [rbp+0x8A8] (cookie),
//   xmm6..xmm13, and the whole frame image [rbp-0x80, rbp+0x9B8).
// rsp == rbp - 0x80 throughout, so [rsp+X] == stk[X] and [rbp+O] == stk[O+0x80].
// Out-of-chunk branch targets are returned as RVAs; the assembled function resumes
// there. Every external entry into this chunk sets s.entry to that target RVA.
//
// Callees reached by this chunk:
//   lift set (forward-declared, linked at the milestone gate):
//     0x6760E60, 0x66A9AD0, 0x67E6A70, 0x67E7400, 0x673CB40, 0x67E6730, 0x67B5160,
//     0x66E7170, 0x7E6D0, 0x66E6380, 0x6775450, 0x66A17C0, 0x66A1820, 0x66E6EC0,
//     0x5668AC0, 0x9B020, 0x567DB00, 0x7D7890, 0x66E5EB0, 0xE935700, 0xEEC5A00,
//     0xEEC6EC0
//   boundary table: 0x5ABA6D0 stl, 0x73150 stl, 0x75720 stl, 0x75740 stl, 0x78ED0 crt,
//     0x79580 stl, 0x9B250 stl, 0x1166E0 crt, 0x1A2800 crt, 0x9BC830 alloc,
//     0xF2EA00 stl, 0xE935740 os, 0xE938CB0 os, 0xE938D70 os
//   call qword ptr [0xF99FFA0] guard sites call the RAX pointer at the call site
//   (hard rule, never sub_eea6040). call qword ptr [0xF9A8C78] at 0x664ef6d is a
//   data-slot indirect call with five zero arguments.
//
// The assembled sub_6646980 emits the LIFT_FN registry entry; this chunk header only
// declares the assembled signature and the chunk step.

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <intrin.h>
#include <emmintrin.h>
#include "client/features/render/native/Lift.h"

namespace native {

using u8  = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using uptr = std::uintptr_t;

// ---- frame slots of sub_6646980, relative to rbp ----
inline constexpr uptr kFrameSize_6646980   = 0x9B8;
inline constexpr uptr kFrameBias_6646980   = 0x80;   // stk[i] = [rbp-0x80+i], [rsp+X] = stk[X]
inline constexpr uptr kStkVisitorThis_6646980 = 0x8A0;
inline constexpr uptr kStkCookie_6646980      = 0x8A8;
inline constexpr uptr kStkRecord_6646980      = 0x220; // 24-byte record buffer
inline constexpr uptr kStkParam_6646980       = 0x5A0;
inline constexpr uptr kStkIndex_6646980       = 0x7C0;
inline constexpr uptr kStkObj_6646980         = 0x740;
inline constexpr uptr kStkFlag_6646980        = 0x818;
inline constexpr uptr kStkFlag870_6646980     = 0x870;
inline constexpr uptr kStkAlt_6646980         = 0x10;

// ---- image-relative data addresses read by this chunk ----
inline constexpr uptr kData128767C8  = 0x128767C8; // TLS index
inline constexpr uptr kData1233E1B0  = 0x1233E1B0; // guard object
inline constexpr uptr kDataF2BE528   = 0xF2BE528;
inline constexpr uptr kDataF552ED0   = 0xF552ED0;
inline constexpr uptr kDataF515E74   = 0xF515E74;
inline constexpr uptr kDataF5B7E07   = 0xF5B7E07;
inline constexpr uptr kDataF598D3A   = 0xF598D3A;
inline constexpr uptr kDataF5C6C6C   = 0xF5C6C6C;
inline constexpr uptr kDataF60CFF6   = 0xF60CFF6;
inline constexpr uptr kDataF54FCD0   = 0xF54FCD0;
inline constexpr uptr kDataF56398C   = 0xF56398C;
inline constexpr uptr kDataF5DAB0B   = 0xF5DAB0B;
inline constexpr uptr kDataF5DE988   = 0xF5DE988;
inline constexpr uptr kData129F92B0  = 0x129F92B0;
inline constexpr uptr kData129F92F0  = 0x129F92F0;
inline constexpr uptr kData129F9330  = 0x129F9330;
inline constexpr uptr kData129F9340  = 0x129F9340;
inline constexpr uptr kData129F9350  = 0x129F9350;
inline constexpr uptr kData129F9358  = 0x129F9358;
inline constexpr uptr kData129F9360  = 0x129F9360;
inline constexpr uptr kData129F9368  = 0x129F9368;
inline constexpr uptr kData129F9370  = 0x129F9370;
inline constexpr uptr kData129F9380  = 0x129F9380;
inline constexpr uptr kData129F9AD0  = 0x129F9AD0;
inline constexpr uptr kData129F9AE0  = 0x129F9AE0;
inline constexpr uptr kData129F9CB0  = 0x129F9CB0;
inline constexpr uptr kData129F9CA8  = 0x129F9CA8;
inline constexpr uptr kData129F9CB8  = 0x129F9CB8;
inline constexpr uptr kData129F9CA0  = 0x129F9CA0;
inline constexpr uptr kData129F9CC8  = 0x129F9CC8;
inline constexpr uptr kData129F9CD8  = 0x129F9CD8;
inline constexpr uptr kData129F9CE0  = 0x129F9CE0;
inline constexpr uptr kData129F9CE8  = 0x129F9CE8;
inline constexpr uptr kData129F9220  = 0x129F9220;
inline constexpr uptr kData129FB168  = 0x129FB168;
inline constexpr uptr kData129FB170  = 0x129FB170;
inline constexpr uptr kData129FB1B0  = 0x129FB1B0;
inline constexpr uptr kData129CA568  = 0x129CA568;
inline constexpr uptr kData129CA5E0  = 0x129CA5E0;
inline constexpr uptr kData66E5F80  = 0x66E5F80;
inline constexpr uptr kData675DEA0  = 0x675DEA0;
inline constexpr uptr kData6761090  = 0x6761090;
inline constexpr uptr kData567DBA0  = 0x567DBA0;
inline constexpr uptr kSlotGuard     = 0xF99FFA0; // [slot] -> guard thunk -> RAX
inline constexpr uptr kSlotF9A8C78   = 0xF9A8C78; // data-slot indirect call target

// Guard call: `call qword ptr [0xF99FFA0]` is the compiler indirect-call guard, not a callee
// (hard rule). The target is the pointer in RAX at the call site.
using GuardFn = uint64_t (*)(void* a0, void* a1, void* a2, void* a3);

// ---- lift-set callees (forward-declared; linked at the milestone gate) ----
uint64_t sub_6760e60(void* rcx);                                              // 0x6760E60
uint64_t sub_66a9ad0(void* rcx);                                              // 0x66A9AD0
uint64_t sub_67e6a70(void* rcx, void* rdx, void* r8, u64 r9, u64 stack5, u64 stack6); // 0x67E6A70
uint64_t sub_67e7400(void* rcx, void* rdx, void* r8, u64 r9, u64 stack5, u64 stack6, u64 stack7); // 0x67E7400
uint64_t sub_673cb40(void* rcx);                                              // 0x673CB40
uint64_t sub_67e6730(void* rcx, void* rdx, u64 stack5);                       // 0x67E6730
uint64_t sub_67b5160(void* rcx);                                              // 0x67B5160
uint64_t sub_66e7170(void* rcx, void* rdx, void* r8, void* r9, u64 stack5, u64 stack6); // 0x66E7170
uint64_t sub_7e6d0(void* rcx);                                                // 0x7E6D0
uint64_t sub_66e6380(void* rcx, void* rdx);                                   // 0x66E6380
uint64_t sub_6775450(void* rcx);                                              // 0x6775450
uint64_t sub_66a17c0(void* rcx, void* rdx);                                   // 0x66A17C0
uint64_t sub_66a1820(void* rcx, void* rdx);                                   // 0x66A1820
uint64_t sub_66e6ec0(void* rcx, void* rdx, void* r8, void* r9);               // 0x66E6EC0
uint64_t sub_5668ac0(void* rcx, void* rdx, void* r8);                         // 0x5668AC0
uint64_t sub_9b020(void* rcx, void* rdx, void* r8);                           // 0x9B020
uint64_t sub_567db00(void* rcx);                                              // 0x567DB00
uint64_t sub_7d7890(void* rcx, void* rdx);                                    // 0x7D7890
uint64_t sub_66e5eb0(void* rcx);                                              // 0x66E5EB0
uint64_t sub_e935700(void* rcx, u64 rdx);                                     // 0xE935700
uint64_t sub_eec5a00(int ecx);                                                // 0xEEC5A00
uint64_t sub_eec6ec0(void* rcx, void* rdx, void* r8);                         // 0xEEC6EC0

// ---- boundary callees (docs/data/native_boundary.tsv) ----
namespace boundary {
    uint64_t sub_5aba6d0(void* rcx, u64 rdx, void* r8);                       // 0x5ABA6D0 stl
    uint64_t sub_73150(void* rcx);                                            // 0x73150 stl
    uint64_t sub_75720(void);                                                 // 0x75720 stl
    uint64_t sub_75740(void);                                                 // 0x75740 stl
    uint64_t sub_78ed0(void);                                                 // 0x78ED0 crt
    uint64_t sub_79580(void* rcx, const char* rdx);                           // 0x79580 stl
    uint64_t sub_9b250(void* rcx);                                            // 0x9B250 stl
    uint64_t sub_1166e0(void);                                                // 0x1166E0 crt
    uint64_t sub_1a2800(void);                                                // 0x1A2800 crt
    uint64_t sub_9bc830(void* rcx);                                           // 0x9BC830 alloc
    uint64_t sub_f2ea00(void* rcx, void* rdx, void* r8);                      // 0xF2EA00 stl
    uint64_t sub_e935740(void* rcx);                                          // 0xE935740 os
    uint64_t sub_e938cb0(void* rcx);                                          // 0xE938CB0 os
    uint64_t sub_e938d70(void* rcx);                                          // 0xE938D70 os
} // namespace boundary

namespace framebuilder {

// ---- chunk state handed between chunk steps ----
struct alignas(8) ChunkState_6646980_c05 {
    u64 rax;   // +0x00
    u64 rbx;   // +0x08
    u64 rcx;   // +0x10
    u64 rdx;   // +0x18
    u64 rsi;   // +0x20
    u64 rdi;   // +0x28
    u64 rbp;   // +0x30
    u64 r8;    // +0x38
    u64 r9;    // +0x40
    u64 r10;   // +0x48
    u64 r11;   // +0x50
    u64 r12;   // +0x58
    u64 r13;   // +0x60
    u64 r14;   // +0x68
    u64 r15;   // +0x70
    u8  stk[0xA38]; // +0x78, frame image [rbp-0x80 .. rbp+0x9B8)
    u64 entry; // +0xAB0, entry RVA for blocks reached from outside the chunk (0 = 0x664e08c)

    static constexpr u64 kEntryStart = 0x664e08c;

    static constexpr uptr kFrameBias = 0x80; // stk index for [rbp+0] is 0x80

    template <typename T>
    T rd(u64 off) const {                       // read [rbp+off]
        T v;
        std::memcpy(&v, &stk[off + kFrameBias], sizeof(T));
        return v;
    }
    template <typename T>
    void wr(u64 off, T v) {                     // write [rbp+off]
        std::memcpy(&stk[off + kFrameBias], &v, sizeof(T));
    }
    u64 raw(u64 off) {                          // &[rbp+off] as uptr
        return reinterpret_cast<u64>(&stk[off + kFrameBias]);
    }
};

static_assert(sizeof(ChunkState_6646980_c05) == 0xAB8, "6646980 c05: chunk state size mismatch");
static_assert(offsetof(ChunkState_6646980_c05, stk) == 0x78, "6646980 c05: stk image offset mismatch");
static_assert(offsetof(ChunkState_6646980_c05, entry) == 0xAB0, "6646980 c05: entry offset mismatch");
static_assert(0x9B8 + 0x80 == 0xA38, "6646980 c05: frame image covers [rbp-0x80, rbp+0x9B8)");

// xmm register mirrors (16 bytes each), loaded/stored as needed.
struct XmmState_6646980_c05 {
    __m128 xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, xmm6, xmm7;
    __m128 xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15;
};

// Assembled-function signature (rcx = visitor this, rdx = frame context, r8 = variant descriptor).
void sub_6646980(void* a, void* b, void* c);

// Step function for chunk 0x664e08c..0x664f88b.
// Returns when control leaves the chunk (jump to another chunk / error target);
// falls through at 0x664f88b into the next chunk.
static inline uintptr_t sub_6646980_c05_step(ChunkState_6646980_c05& s, XmmState_6646980_c05& x);

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..6; this unit provides chunk 5 (0x664e08c..0x664f88b).
LIFT_FN(sub_6646980, "sub_6646980", 0x6646980, native::framebuilder::sub_6646980, nullptr);

} // namespace framebuilder
} // namespace native
