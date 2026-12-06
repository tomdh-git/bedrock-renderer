#pragma once
// LIFT 0x6646980 size 0x9425 1.26.62.01 Item group visitor (_insert slot 0x378), dispatch reversed
// CHUNK 0x6648107..0x66498e8 (part 2/7, item-group visitor tag blocks 5-6 + shared machinery)
//
// Live state at entry 0x6648107 (docs/data/native_chunks/6646980.tsv, chunk 1):
//   rbx, rbp, r12, r13, r14, r15, rdi, rsi (callee-saved, established by the dispatcher),
//   [rbp+0x8A0] frame context, [rbp+0x8A8] cookie, xmm6..xmm13.
// rsp == rbp - 0x80 throughout (prologue sub rsp,0x9B8 / lea rbp,[rsp+0x80]), so
// [rsp+X] == stk[X] and [rbp+O] == stk[O+0x80] with kFrameBias = 0x80.
//
// Callees reached by this chunk:
//   lift set (forward-declared, linked at the milestone gate):
//     0x9b020, 0x5679db0, 0x567cf50, 0x567d9f0, 0x567d280, 0x567dbb0, 0x567e2b0,
//     0xbcbf730, 0x4dedd00, 0xbbd7c70, 0xbbd7f70, 0xbcaba00, 0x6693320, 0x6698060,
//     0xe86b370, 0xe869ff0, 0x66e75f0, 0xeec5a10
//   boundary table: 0x82be0 (stl), 0x58f330 (stl), 0x539dd40 (stl, sub_539dd40)
//   call qword ptr [0xF99FFA0] guard sites call the RAX pointer at the call site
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
inline constexpr uptr kFrameSize_6646980      = 0x9B8;
inline constexpr uptr kFrameBias_6646980      = 0x80;   // stk[i] = [rbp-0x80+i], [rsp+X] = stk[X]
inline constexpr uptr kStkVisitorThis_6646980 = 0x8A0;
inline constexpr uptr kStkCookie_6646980      = 0x8A8;
inline constexpr uptr kStkParam_6646980       = 0x5A0;  // 0x70-byte parameter block built at 0x6648108
inline constexpr uptr kStkRecord_6646980      = 0x220;  // 32-byte record buffer (16x2 slots)
inline constexpr uptr kStkObj_6646980         = 0x740;
inline constexpr uptr kStkIndex_6646980       = 0x7C0;
inline constexpr uptr kStkTemp_6646980        = 0x850;

// ---- image-relative data addresses read by this chunk ----
inline constexpr uptr kData129CA5E0  = 0x129CA5E0; // TLS guard counter
inline constexpr uptr kData128767C8  = 0x128767C8; // TLS index
inline constexpr uptr kData1233E1A8  = 0x1233E1A8; // allocator/global
inline constexpr uptr kData1233E1B0  = 0x1233E1B0; // allocator/global
inline constexpr uptr kDataF09AA70   = 0xF09AA70;  // vtable of the 0x20-byte node allocated at 0x66483B5
inline constexpr uptr kDataF2BF34C   = 0xF2BF34C;  // 4-entry switch table (byte [rbp+0x778])
inline constexpr uptr kDataF2BF37C   = 0xF2BF37C;  // 4-entry switch table (byte [rbp+0x778])
inline constexpr uptr kDataEFD3400   = 0xEFD3400;  // constant record source used by the 0x6648F34 fill
inline constexpr uptr kData129F8310  = 0x129F8310; // element search key
inline constexpr uptr kData129F9338  = 0x129F9338; // element search key
inline constexpr uptr kData129F9218  = 0x129F9218; // element search key
inline constexpr uptr kData129F8320  = 0x129F8320; // element search key
inline constexpr uptr kData129F8328  = 0x129F8328; // element search key
inline constexpr uptr kData129F8330  = 0x129F8330; // element search key
inline constexpr uptr kData129F8348  = 0x129F8348; // element search key
inline constexpr uptr kData129F8350  = 0x129F8350; // element search key
inline constexpr uptr kData129F9220  = 0x129F9220; // TLS guard counter (0x6649321)
inline constexpr uptr kData129F9340  = 0x129F9340; // TLS guard counter (0x664921D)
inline constexpr uptr kSlotGuard     = 0xF99FFA0;  // [slot] -> guard thunk -> RAX

// Guard call: `call qword ptr [0xF99FFA0]` is the compiler indirect-call guard, not a callee
// (hard rule). The target is the pointer in RAX at the call site.
using GuardFn1 = uint64_t (*)(void* a0);
using GuardFn2 = uint64_t (*)(void* a0, void* a1);

// ---- lift-set callees (forward-declared; linked at the milestone gate) ----
uint64_t sub_9b020(void* rcx, void* rdx, void* r8);              // 0x9B020
uint64_t sub_567cf50(void* rcx, void* rdx);                      // 0x567CF50
uint64_t sub_567d9f0(void* rcx, void* rdx);                      // 0x567D9F0
uint64_t sub_567d280(void* rcx, void* rdx, void* r8);            // 0x567D280
uint64_t sub_567dbb0(void* rcx, void* rdx, void* r8, void* r9);  // 0x567DBB0
uint64_t sub_567e2b0(void* rcx, void* rdx);                      // 0x567E2B0
uint64_t sub_bcbf730(void* rcx, void* rdx, void* r8);            // 0xBCBF730
uint64_t sub_eec5a10(void* rcx);                                 // 0xEEC5A10
uint64_t sub_e869ff0(void* rcx, void* rdx);                      // 0xE869FF0
uint64_t sub_5679db0(void* rcx, void* rdx, void* r8);            // 0x5679DB0
uint64_t sub_e86b370(void* rcx, void* rdx, void* r8);            // 0xE86B370
uint64_t sub_bbd7f70(void* rcx, void* rdx, void* r8, void* r9);  // 0xBBD7F70
uint64_t sub_bbd7c70(void* rcx, void* rdx, void* r8);            // 0xBBD7C70
uint64_t sub_4dedd00(void* rcx, void* rdx);                      // 0x4DEDD00
uint64_t sub_bcaba00(void* rcx, void* rdx, void* r8, void* r9, void* s5); // 0xBCABA00
uint64_t sub_6693320(void* rcx, void* rdx, void* r8, void* r9);  // 0x6693320
uint64_t sub_66e75f0(void* rcx, void* rdx, void* r8);            // 0x66E75F0
uint64_t sub_6698060(void* rcx, void* rdx, void* r8, void* r9);  // 0x6698060

// ---- boundary callees (docs/data/native_boundary.tsv) ----
namespace boundary {
    uint64_t sub_82be0(void* rcx);                               // 0x82BE0 stl
    uint64_t sub_58f330(void* rcx, void* rdx, void* r8);         // 0x58F330 stl
    uint64_t sub_539dd40(void* rcx, void* rdx);                  // 0x539DD40 stl
} // namespace boundary

namespace framebuilder {

// ---- chunk state handed between chunk steps ----
struct alignas(8) ChunkState_6646980_c01 {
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
    u64 entry; // +0xAB0, entry address for the blocks reached from outside the chunk (0 = 0x6648107)

    static constexpr u64 kEntryStart     = 0x6648107;
    static constexpr u64 kEntry824B      = 0x664824b;
    static constexpr u64 kEntry8255      = 0x6648255;
    static constexpr u64 kEntry82E1      = 0x66482e1;
    static constexpr u64 kEntry82F2      = 0x66482f2;
    static constexpr u64 kEntry8312      = 0x6648312;
    static constexpr u64 kEntry836A      = 0x664836a;
    static constexpr u64 kEntry83DB      = 0x66483db;
    static constexpr u64 kEntry875C      = 0x664875c;
    static constexpr u64 kEntry8849      = 0x6648849;
    static constexpr u64 kEntry884B      = 0x664884b;
    static constexpr u64 kEntry8A35      = 0x6648a35;
    static constexpr u64 kEntry8A49      = 0x6648a49;
    static constexpr u64 kEntry8A5E      = 0x6648a5e;
    static constexpr u64 kEntry8B3A      = 0x6648b3a;
    static constexpr u64 kEntry8DA1      = 0x6648da1;
    static constexpr u64 kEntry8DA9      = 0x6648da9;
    static constexpr u64 kEntry8DB2      = 0x6648db2;
    static constexpr u64 kEntry8DB9      = 0x6648db9;
    static constexpr u64 kEntry8DE1      = 0x6648de1;
    static constexpr u64 kEntry8DF6      = 0x6648df6;
    static constexpr u64 kEntry8F0F      = 0x6648f0f;
    static constexpr u64 kEntry8F34      = 0x6648f34;
    static constexpr u64 kEntry9242      = 0x6649242;
    static constexpr u64 kEntry9346      = 0x6649346;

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

static_assert(sizeof(ChunkState_6646980_c01) == 0xAB8, "6646980 c01: chunk state size mismatch");
static_assert(offsetof(ChunkState_6646980_c01, stk) == 0x78, "6646980 c01: stk image offset mismatch");
static_assert(0x9B8 + 0x80 == 0xA38, "6646980 c01: frame image covers [rbp-0x80, rbp+0x9B8)");
static_assert(offsetof(ChunkState_6646980_c01, entry) == 0xAB0, "6646980 c01: entry offset mismatch");

// xmm register mirrors (16 bytes each), loaded/stored as needed.
struct XmmState_6646980_c01 {
    __m128 xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, xmm6, xmm7;
    __m128 xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15;
};

// Assembled-function signature (rcx = visitor this, rdx = frame context, r8 = variant descriptor).
void sub_6646980(void* a, void* b, void* c);

// Step function for chunk 0x6648107..0x66498e8.
// Returns when control leaves the chunk (jump to another chunk / cold target);
// falls through at 0x66498e8 into the next chunk.
static inline uintptr_t sub_6646980_c01_step(ChunkState_6646980_c01& s, XmmState_6646980_c01& x);

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..6; this unit provides chunk 1 (0x6648107..0x66498e8).
LIFT_FN(sub_6646980, "sub_6646980", 0x6646980, native::framebuilder::sub_6646980, nullptr);

} // namespace framebuilder
} // namespace native
