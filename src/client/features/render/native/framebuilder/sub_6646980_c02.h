#pragma once
// LIFT 0x6646980 size 0x9425 1.26.62.01 Item group visitor (_insert slot 0x378), dispatch reversed
// CHUNK 0x66498e8..0x664b09e (part 3/7, item-group visitor shared machinery)
//
// Live state at entry 0x66498e8 (docs/data/native_chunks/6646980.tsv, chunk 2):
//   rbx, rbp, r12, r13, r14, r15, rdi, rsi (callee-saved, established by the dispatcher),
//   rax = [rbp+0x48] (base of the 16-byte element array), r8 = current element pointer,
//   rcx = base + 16*count (end pointer, from [rbp+0x52]),
//   [rbp+0x8A0] frame context, [rbp+0x8A8] cookie, xmm6..xmm13.
// rsp == rbp - 0x80 throughout (prologue sub rsp,0x9B8 / lea rbp,[rsp+0x80]), so
// [rsp+X] == stk[X] and [rbp+O] == stk[O+0x80] with kFrameBias = 0x80.
//
// Callees reached by this chunk:
//   lift set (forward-declared, linked at the milestone gate):
//     0x5679db0, 0xbcaba00, 0xbbd7f70, 0x66b2b30, 0xe869ff0, 0xe935700,
//     0xeec6ec0, 0xeec6eb0, 0xbbd46c0, 0x5ab9970, 0xbcac390, 0x66a0f60,
//     0x56d56a0
//   boundary table: 0xeec6ed0 (class crt, IAT import thunk) via native::boundary::sub_eec6ed0
//   UNRESOLVED (in neither table): 0xe93bf00 at 0x6649de3  call 0xE93BF00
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
inline constexpr uptr kDataF2BF38C   = 0xF2BF38C; // 4-entry jump table (byte at [rbp+0x7F8])
inline constexpr uptr kDataF51E3D7   = 0xF51E3D7; // "fullscreen_cube_overlay"
inline constexpr uptr kDataF51FE2B   = 0xF51FE2B; // "shaders/uv_selection_overlay.vertex"
inline constexpr uptr kDataF5C6AE8   = 0xF5C6AE8; // "eCapture texture"
inline constexpr uptr kDataF5C6AD8   = 0xF5C6AD8; // "UIStructureVolumeCapture texture"
inline constexpr uptr kDataF275E70   = 0xF275E70;
inline constexpr uptr kDataEEC8060   = 0xEEC8060; // float constant
inline constexpr uptr kData128767C8  = 0x128767C8; // TLS index
inline constexpr uptr kData1233E1A8  = 0x1233E1A8; // allocator/global
inline constexpr uptr kData129F8318  = 0x129F8318;
inline constexpr uptr kData129F8388  = 0x129F8388;
inline constexpr uptr kData129F9348  = 0x129F9348;
inline constexpr uptr kData129F9350  = 0x129F9350;
inline constexpr uptr kData129F9358  = 0x129F9358;
inline constexpr uptr kData129F9360  = 0x129F9360;
inline constexpr uptr kData129F9368  = 0x129F9368;
inline constexpr uptr kData129F9370  = 0x129F9370;
inline constexpr uptr kData129F9378  = 0x129F9378;
inline constexpr uptr kData129F9380  = 0x129F9380;
inline constexpr uptr kData129F9CD0  = 0x129F9CD0;
inline constexpr uptr kData129F9CE0  = 0x129F9CE0;
inline constexpr uptr kData128C1A5E  = 0x128C1A5E;
inline constexpr uptr kDataF2BF31C   = 0xF2BF31C;
inline constexpr uptr kDataF2BF32C   = 0xF2BF32C;
inline constexpr uptr kDataF07C974   = 0xF07C974;
inline constexpr uptr kData129FB158  = 0x129FB158;
inline constexpr uptr kData129FB168  = 0x129FB168;
inline constexpr uptr kSlotGuard     = 0xF99FFA0; // [slot] -> guard thunk -> RAX

// Guard call: `call qword ptr [0xF99FFA0]` is the compiler indirect-call guard, not a callee
// (hard rule). The target is the pointer in RAX at the call site.
using GuardFn = uint64_t (*)(void* a0, void* a1, void* a2, void* a3);

// ---- lift-set callees (forward-declared; linked at the milestone gate) ----
uint64_t sub_5679db0(void* rcx, void* rdx, void* r8);            // 0x5679DB0
uint64_t sub_bcaba00(void* rcx, void* rdx, void* r8, void* r9, u64 stack5); // 0xBCABA00
uint64_t sub_bbd7f70(void* rcx, void* rdx, void* r8, void* r9);  // 0xBBD7F70
uint64_t sub_66b2b30(void* rcx, void* rdx, u8 r8b);              // 0x66B2B30
uint64_t sub_e869ff0(void* rcx, void* rdx);                      // 0xE869FF0
uint64_t sub_e935700(void* rcx, void* rdx);                      // 0xE935700
uint64_t sub_eec6ec0(void* rcx, void* rdx, void* r8);            // 0xEEC6EC0
uint64_t sub_eec6eb0(void* rcx, void* rdx, u64 r8);              // 0xEEC6EB0
uint64_t sub_bbd46c0(void* rcx, void* rdx, void* r8, void* r9);  // 0xBBD46C0
uint64_t sub_5ab9970(void* rcx, void* rdx, void* r8);            // 0x5AB9970
uint64_t sub_bcac390(void* rcx, void* rdx, void* r8, void* r9);  // 0xBCAC390
uint64_t sub_66a0f60(void* rcx, void* rdx, void* r8, void* r9);  // 0x66A0F60
uint64_t sub_56d56a0(void* rcx, void* rdx, void* r8);            // 0x56D56A0
// UNRESOLVED (in neither native_functions.tsv nor native_boundary.tsv):
uint64_t sub_e93bf00(void* rcx, void* rdx, void* r8, u64 r9);    // 0xE93BF00 -- UNRESOLVED CALL

// ---- boundary callees (docs/data/native_boundary.tsv) ----
namespace boundary {
    uint64_t sub_eec6ed0(void* rcx, u64 rdx, void* r8);           // 0xEEC6ED0 crt import thunk
} // namespace boundary

namespace framebuilder {

// ---- chunk state handed between chunk steps ----
struct alignas(8) ChunkState_6646980_c02 {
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
    u64 entry; // +0xAB0, entry address for the blocks reached from outside the chunk (0 = 0x66498e8)

    static constexpr u64 kEntryStart     = 0x66498e8;
    static constexpr u64 kEntryOverlay0  = 0x6649dc2; // je from 0x6647b7e (chunk 0)
    static constexpr u64 kEntryOverlay1  = 0x6649dc9; // jb from 0x6648a3a (chunk 1)
    static constexpr u64 kEntryOverlay2  = 0x6649dfc; // jne/jmp from 0x6646d2e / 0x6646d5a (chunk 0)
    static constexpr u64 kEntryOverlay3  = 0x6649e41; // jne from 0x6646cce (chunk 0)
    static constexpr u64 kEntryAE22      = 0x664ae22; // je from 0x6649179 (chunk 1)
    static constexpr u64 kEntryAE68      = 0x664ae68; // jmp from 0x664918c (chunk 1)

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

static_assert(sizeof(ChunkState_6646980_c02) == 0xAB8, "6646980 c02: chunk state size mismatch");
static_assert(offsetof(ChunkState_6646980_c02, stk) == 0x78, "6646980 c02: stk image offset mismatch");
static_assert(0x9B8 + 0x80 == 0xA38, "6646980 c02: frame image covers [rbp-0x80, rbp+0x9B8)");

// xmm register mirrors (16 bytes each), loaded/stored as needed.
struct XmmState_6646980_c02 {
    __m128 xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, xmm6, xmm7;
    __m128 xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15;
};

// Assembled-function signature (rcx = visitor this, rdx = frame context, r8 = variant descriptor).
void sub_6646980(void* a, void* b, void* c);

// Step function for chunk 0x66498e8..0x664b09e.
// Returns when control leaves the chunk (jump to another chunk / error target);
// falls through at 0x664b09e into the next chunk.
static inline uintptr_t sub_6646980_c02_step(ChunkState_6646980_c02& s, XmmState_6646980_c02& x);

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..6; this unit provides chunk 2 (0x66498e8..0x664b09e).
LIFT_FN(sub_6646980, "sub_6646980", 0x6646980, native::framebuilder::sub_6646980, nullptr);

} // namespace framebuilder
} // namespace native
