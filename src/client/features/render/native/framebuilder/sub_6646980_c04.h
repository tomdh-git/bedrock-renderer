#pragma once
// LIFT 0x6646980 size 0x9425 1.26.62.01 Item group visitor (_insert slot 0x378), dispatch reversed
// CHUNK 0x664c895..0x664e08c (part 5/7, item-group visitor shared machinery)
//
// Live state at entry 0x664c895 (docs/data/native_chunks/6646980.tsv, chunk 4):
//   rbx, rbp, r12, r13, r14, r15, rdi, rsi (callee-saved, established by the dispatcher),
//   [rbp+0x8A0] frame context, [rbp+0x8A8] cookie, xmm6..xmm13.
// rsp == rbp - 0x80 throughout (prologue sub rsp,0x9B8 / lea rbp,[rsp+0x80]), so
// [rsp+X] == stk[X] and [rbp+O] == stk[O+0x80] with kFrameBias = 0x80.
//
// Callees reached by this chunk:
//   lift set (forward-declared, linked at the milestone gate):
//     0x67e7400, 0x673cb40, 0x66e6da0, 0x7e6d0, 0x6693850, 0x675f3b0,
//     0x5aba5c0, 0x1ef6f90, 0xe869ff0, 0x6760710, 0x6760a80, 0x675fb30,
//     0x6760e60, 0x6764990, 0x6765870, 0x67e5d10, 0xeec6ec0, 0x5aba6d0,
//     0x66e56a0, 0x66a9ad0
//   boundary table: none directly in this chunk
//   UNRESOLVED (in neither table): none observed in this chunk
//   guard sites call the RAX pointer at the call site
//   (hard rule, never sub_eea6040).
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
inline constexpr uptr kStkUboArray_6646980    = 0x48;
inline constexpr uptr kStkUboCount_6646980    = 0x52;
inline constexpr uptr kStkRecord_6646980      = 0x220; // 24-byte record buffer
inline constexpr uptr kStkParam_6646980       = 0x5A0;
inline constexpr uptr kStkIndex_6646980       = 0x7C0;
inline constexpr uptr kStkObj_6646980         = 0x740;
inline constexpr uptr kStkFlag_6646980        = 0x818;
inline constexpr uptr kStkFlag870_6646980     = 0x870;
inline constexpr uptr kStkAlt_6646980         = 0x10;

// ---- image-relative data addresses read by this chunk ----
inline constexpr uptr kData1233E1B0  = 0x1233E1B0; // allocator/global
inline constexpr uptr kData1233E1A8  = 0x1233E1A8; // allocator/global
inline constexpr uptr kData128767C8  = 0x128767C8; // TLS index

// Guard call: `call qword ptr [0xF99FFA0]` is the compiler indirect-call guard, not a callee
// (hard rule). The target is the pointer in RAX at the call site.
using GuardFn1 = uint64_t (*)(void* a0);
using GuardFn = uint64_t (*)(void* a0, void* a1, void* a2, void* a3);

// ---- lift-set callees (forward-declared; linked at the milestone gate) ----
uint64_t sub_67e7400(void* rcx, void* rdx, void* r8, void* r9);  // 0x67E7400
uint64_t sub_673cb40(void* rcx);                                   // 0x673CB40
uint64_t sub_66e6da0(void* rcx, void* rdx, void* r8, void* r9);   // 0x66E6DA0
uint64_t sub_7e6d0(void* rcx);                                     // 0x7E6D0
uint64_t sub_6693850(void* rcx, void* rdx, void* r8);             // 0x6693850
uint64_t sub_675f3b0(void* rcx);                                   // 0x675F3B0
uint64_t sub_5aba5c0(void* rcx);                                   // 0x5ABA5C0
uint64_t sub_1ef6f90(void* rcx, void* rdx);                        // 0x1EF6F90
uint64_t sub_e869ff0(void* rcx, void* rdx);                        // 0xE869FF0
uint64_t sub_6760710(void* rcx, void* rdx, void* r8);             // 0x6760710
uint64_t sub_6760a80(void* rcx, void* rdx, void* r8);             // 0x6760A80
uint64_t sub_675fb30(void* rcx, void* rdx);                        // 0x675FB30
uint64_t sub_6760e60(void* rcx);                                   // 0x6760E60
uint64_t sub_6764990(void* rcx, void* rdx);                        // 0x6764990
uint64_t sub_6765870(void* rcx, void* rdx, void* r8, void* r9);   // 0x6765870
uint64_t sub_67e5d10(void* rcx);                                   // 0x67E5D10
uint64_t sub_eec6ec0(void* rcx, void* rdx, void* r8);             // 0xEEC6EC0
uint64_t sub_5aba6d0(void* rcx, void* rdx, void* r8);             // 0x5ABA6D0
uint64_t sub_66e56a0(void* rcx);                                   // 0x66E56A0
uint64_t sub_66a9ad0(void* rcx);                                   // 0x66A9AD0
uint64_t sub_e935700(void* rcx, void* rdx);                        // 0xE935700

namespace framebuilder {

// ---- chunk state handed between chunk steps ----
struct alignas(8) ChunkState_6646980_c04 {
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
    u64 entry; // +0xAB0, entry address for the blocks reached from outside the chunk (0 = 0x664c895)

    // Entry points from outside the chunk (to be filled as discovered)
    static constexpr u64 kEntryStart     = 0x664c895;

    static constexpr uptr kFrameBias = 0x80; // stk index for [rbp+0] is 0x80

    template <typename T>
    T rd(u64 off) const {                       // read [rbp+off]
        T v;
        std::memcpy(&v, &stk[off + kFrameBias], sizeof(T));
        return v;
    }
    template <typename T>
    void wr(u64 off, T v) {                     // write [rbp+off]
        std::memcpy(&stk[off + kFrameBias], &v, sizeof(v));
    }
    u64 raw(u64 off) {                          // &[rbp+off] as uptr
        return reinterpret_cast<u64>(&stk[off + kFrameBias]);
    }
};

static_assert(sizeof(ChunkState_6646980_c04) == 0xAB8, "6646980 c04: chunk state size mismatch");
static_assert(offsetof(ChunkState_6646980_c04, stk) == 0x78, "6646980 c04: stk image offset mismatch");
static_assert(0x9B8 + 0x80 == 0xA38, "6646980 c04: frame image covers [rbp-0x80, rbp+0x9B8)");
static_assert(offsetof(ChunkState_6646980_c04, entry) == 0xAB0, "6646980 c04: entry offset mismatch");

// xmm register mirrors (16 bytes each), loaded/stored as needed.
struct XmmState_6646980_c04 {
    __m128 xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, xmm6, xmm7;
    __m128 xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15;
};

// Assembled-function signature (rcx = visitor this, rdx = frame context, r8 = variant descriptor).
void sub_6646980(void* a, void* b, void* c);

// Step function for chunk 0x664c895..0x664e08c.
// Returns when control leaves the chunk (jump to another chunk / error target);
// falls through at 0x664e08c into the next chunk.
static inline uintptr_t sub_6646980_c04_step(ChunkState_6646980_c04& s, XmmState_6646980_c04& x);

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..6; this unit provides chunk 4 (0x664c895..0x664e08c).
LIFT_FN(sub_6646980, "sub_6646980", 0x6646980, native::framebuilder::sub_6646980, nullptr);

} // namespace framebuilder
} // namespace native