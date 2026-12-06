#pragma once
// LIFT 0x6646c8d size 0x9118 1.26.62.01 sub_6646c8d (item visitor tag 2 body)
// CHUNK 0x6649573..0x664a9e6 (part 3/7, body)
// Live state at entry 0x6649573 (docs/data/native_chunks/6646c8d.tsv line 3):
//   rbx, rdi, rsi, r12, r13, r14, r15, rbp  (callee-saved, dispatch-established)
//   [rbp+0x898] visitor this, [rbp+0x8A0] frame context, [rbp+0x870] flag byte,
//   [rbp+0x220..0x238) 24-byte record buffer.
// rsp == rbp - 0x80 throughout the chunk (prologue sub rsp,0x9B8 / lea rbp,[rsp+0x80]),
// so [rsp+X] == stk[X] and [rbp+O] == stk[O+0x80] with kFrameBias = 0x80.
// Callees reached by this chunk:
//   lift set (forward-declared, linked at the milestone gate):
//     0x5679db0, 0xbcaba00, 0xbbd7f70, 0x66b2b30, 0xe869ff0, 0xe935700,
//     0xeec6ec0, 0xeec6eb0, 0xbbd46c0, 0x5ab9970, 0xbcac390, 0x66a0f60
//   boundary table: 0xeec6ed0 (class crt, IAT import thunk) via native::boundary::sub_eec6ed0
//   UNRESOLVED (in neither table): 0xe93bf00 at 0x6649de3  call 0xE93BF00
//   call qword ptr [0xF99FFA0] guard sites call the RAX pointer at the call site
//   (hard rule, never sub_eea6040).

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

// ---- frame slots of sub_6646c8d, relative to rbp ----
inline constexpr uptr kFrameSize_6646c8d   = 0x9B8;
inline constexpr uptr kFrameBias_6646c8d   = 0x80;   // stk[i] = [rbp-0x80+i], [rsp+X]=stk[X]
inline constexpr uptr kStkVisitorThis_6646c8d = 0x898;
inline constexpr uptr kStkFrameCtx_6646c8d    = 0x8A0;
inline constexpr uptr kStkFlag_6646c8d        = 0x870;
inline constexpr uptr kStkRecord_6646c8d      = 0x220; // [rbp+0x220..0x238)
inline constexpr uptr kStkParam_6646c8d       = 0x5A0; // {u16 index; u8 present; ...}
inline constexpr uptr kStkIndex_6646c8d       = 0x7C0; // {u16 index; u8 present; ...}
inline constexpr uptr kStkUboArray_6646c8d    = 0x48;
inline constexpr uptr kStkUboCount_6646c8d    = 0x52;

// ---- image-relative data addresses read by this chunk ----
inline constexpr uptr kDataF2BF37C   = 0xF2BF37C; // 4-entry jump table (byte at [rbp+0x778])
inline constexpr uptr kDataF2BF38C   = 0xF2BF38C; // 4-entry jump table (byte at [rbp+0x7F8])
inline constexpr uptr kDataF2BF32C   = 0xF2BF32C; // 4-entry jump table (byte at [rbp+0x48])
inline constexpr uptr kDataF2BF36C   = 0xF2BF36C; // 4-entry jump table (byte at [rbp+0x7F8], 2nd)
inline constexpr uptr kDataF51E3D7   = 0xF51E3D7; // "fullscreen_cube_overlay"
inline constexpr uptr kData129F8320  = 0x129F8320;
inline constexpr uptr kData129F8328  = 0x129F8328;
inline constexpr uptr kData129F8330  = 0x129F8330;
inline constexpr uptr kData129F8348  = 0x129F8348;
inline constexpr uptr kData129F8350  = 0x129F8350;
inline constexpr uptr kData129F8318  = 0x129F8318;
inline constexpr uptr kData129F9350  = 0x129F9350;
inline constexpr uptr kData128767C8  = 0x128767C8;   // TLS index
inline constexpr uptr kData1233E1A8  = 0x1233E1A8;   // allocator/global
inline constexpr uptr kData129F9CB8  = 0x129F9CB8;
inline constexpr uptr kData129F9CA0  = 0x129F9CA0;
inline constexpr uptr kData129CA5E0  = 0x129CA5E0;
inline constexpr uptr kData129F9C90  = 0x129F9C90;
inline constexpr uptr kDataF515E74   = 0xF515E74;
inline constexpr uptr kDataF5C6AE8   = 0xF5C6AE8;   // "eCapture texture"
inline constexpr uptr kDataF5C6AD8   = 0xF5C6AD8;   // "UIStructureVolumeCapture texture"
inline constexpr uptr kDataF275E70   = 0xF275E70;
inline constexpr uptr kDataF07C974   = 0xF07C974;
inline constexpr uptr kData129FB168  = 0x129FB168;
inline constexpr uptr kData129FB158  = 0x129FB158;
inline constexpr uptr kData129F9348  = 0x129F9348;
inline constexpr uptr kData129F9358  = 0x129F9358;
inline constexpr uptr kData129F9360  = 0x129F9360;
inline constexpr uptr kData129F9340  = 0x129F9340;
inline constexpr uptr kData129F9368  = 0x129F9368;
inline constexpr uptr kData129F9370  = 0x129F9370;
inline constexpr uptr kData129F9378  = 0x129F9378;
inline constexpr uptr kData129F9380  = 0x129F9380; // TLS guard data
inline constexpr uptr kData129F8388  = 0x129F8388;
inline constexpr uptr kData128D6FA8  = 0x128D6FA8;
inline constexpr uptr kData129F9CC8  = 0x129F9CC8;
inline constexpr uptr kSlotGuard     = 0xF99FFA0;    // [slot] -> guard thunk -> RAX
inline constexpr uptr kStrUVSel      = 0xF51FE2B;    // "shaders/uv_selection_overlay.vertex"

// Guard call: `call qword ptr [0xF99FFA0]` is the compiler indirect-call guard, not a callee
// (hard rule). The target is the pointer in RAX at the call site.
using GuardFn = uint64_t (*)(void* a0, void* a1, void* a2, void* a3);

// ---- lift-set callees (forward-declared; linked at the milestone gate) ----
uint64_t sub_5679db0(void* rcx, void* rdx, void* r8);          // 0x5679DB0 UniformBlock::setUniform
uint64_t sub_bcaba00(void* rcx, void* rdx, void* r8, void* r9);// 0xBCABA00 bgfx
uint64_t sub_bbd7f70(void* rcx, void* rdx, void* r8, void* r9);// 0xBBD7F70
uint64_t sub_66b2b30(void* rcx, void* rdx, uint8_t r8b, void* r9);// 0x66B2B30
uint64_t sub_e869ff0(void* rcx, void* rdx);                    // 0xE869FF0 d3d12
uint64_t sub_e935700(void* rcx);                               // 0xE935700
uint64_t sub_eec6ec0(void* rcx, void* rdx, void* r8);          // 0xEEC6EC0
uint64_t sub_eec6eb0(void* rcx, void* rdx, void* r8, void* r9);// 0xEEC6EB0
uint64_t sub_bbd46c0(void* rcx, void* rdx, void* r8, void* r9);// 0xBBD46C0
uint64_t sub_5ab9970(void* rcx, void* rdx, void* r8);          // 0x5AB9970
uint64_t sub_bcac390(void* rcx, void* rdx, void* r8, void* r9);// 0xBCAC390 bgfx
uint64_t sub_66a0f60(void* rcx, void* rdx, void* r8, void* r9);// 0x66A0F60 framebuilder
// UNRESOLVED (in neither native_functions.tsv nor native_boundary.tsv):
uint64_t sub_e93bf00(void* rcx, void* rdx);                    // 0xE93BF00 -- UNRESOLVED CALL

// ---- boundary callees (docs/data/native_boundary.tsv) ----
namespace boundary {
    uint64_t sub_eec6ed0(void* rcx, uint64_t rdx, void* r8, void* r9); // 0xEEC6ED0 crt import thunk
} // namespace boundary

// ---- chunk state handed between chunk steps ----
struct alignas(8) ChunkState_6646c8d_c02 {
    u64 r12;   // +0x00
    u64 r13;   // +0x08
    u64 r14;   // +0x10
    u64 r15;   // +0x18
    u64 rax;   // +0x20
    u64 rbp;   // +0x28
    u64 rbx;   // +0x30
    u64 rdi;   // +0x38
    u64 rsi;   // +0x40
    u64 rcx;   // +0x48
    u64 rdx;   // +0x50
    u64 r8;    // +0x58
    u64 r9;    // +0x60
    u64 r10;   // +0x68
    u64 r11;   // +0x70
    u8  stk[0xA38]; // +0x78, frame image [rbp-0x80 .. rbp+0x9B8) -> size 0x9B8+0x80 = 0xA38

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

static_assert(sizeof(ChunkState_6646c8d_c02) == 0xAB0, "6646c8d c02: chunk state size mismatch");
static_assert(offsetof(ChunkState_6646c8d_c02, stk) == 0x78, "6646c8d c02: stk image offset mismatch");
static_assert(0x9B8 + 0x80 == 0xA38, "6646c8d c02: frame image covers [rbp-0x80, rbp+0x9B8)");

// xmm register mirrors (16 bytes each), loaded/stored as needed.
struct XmmState_6646c8d_c02 {
    __m128 xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, xmm6, xmm7;
    __m128 xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15;
};

// Step function for chunk 0x6649573..0x664a9e6.
// Returns when control leaves the chunk (tail jump / out-of-chunk switch case / error target);
// falls through at 0x664a9e6 into the next chunk.
static inline void sub_6646c8d_chunk_c02(ChunkState_6646c8d_c02& s, XmmState_6646c8d_c02& x);

} // namespace native
