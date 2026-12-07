#pragma once
// LIFT 0x6646980 size 0x9425 1.26.62.01 Item group visitor (_insert slot 0x378), dispatch reversed
// CHUNK 0x664b09e..0x664c895 (part 4/7, item-group visitor shared machinery)
//
// Live state at entry 0x664b09e (docs/data/native_chunks/6646980.tsv, chunk 3):
//   rbx, rbp, r12, r13, r14, r15, rdi, rsi (callee-saved, established by the dispatcher),
//   [rbp+0x8A0] frame context, [rbp+0x8A8] cookie, xmm6..xmm13.
// rsp == rbp - 0x80 throughout (prologue sub rsp,0x9B8 / lea rbp,[rsp+0x80]), so
// [rsp+X] == stk[X] and [rbp+O] == stk[O+0x80] with kFrameBias = 0x80.
//
// Callees reached by this chunk:
//   lift set (forward-declared, linked at the milestone gate):
//     0x5679db0, 0x66a0f60, 0xbcaba00, 0xbbd7f70, 0xe869ff0, 0x56d56a0,
//     0x66b2b30, 0xbbd46c0, 0xbcac390, 0x5ab9970
//   boundary table: 0x828c6b0 (alloc), 0x5ad3f20 (stl), 0x5ad0d10 (stl),
//     0x35a3700 (stl), 0x6199820 (stl), 0x6038d90 (stl), 0x5bb8d10 (stl),
//     0x67556f0 (stl), 0x5aae730 (stl), 0x5bfb030 (stl), 0x16bb30 (stl),
//     0x5ac15d0 (stl), 0x6013230 (stl), 0x5bfd9e0 (stl), 0x5bfc350 (stl),
//     0x358e270 (stl), 0x5fc4f0 (stl), 0x664d390 (stl), 0x66e5f70 (stl),
//     0x664ce60 (stl), 0x664cd10 (stl), 0x6a29d70 (stl), 0x619e110 (stl),
//     0x89916f0 (os), 0x8991a30 (os), 0x8d48780 (os), 0x8d49650 (os),
//     0x1e3960 (stl), 0x3c12c60 (stl), 0x6ea6f90 (stl), 0x6eb5020 (stl),
//     0x6eb6650 (stl)
//   UNRESOLVED (in neither table): 0xc50f00, 0x6020360, 0x602a0f0
//   call qword ptr [0x8D4A038] guard sites call the RAX pointer at the call site
//   (hard rule, never sub_8996d70).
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
inline constexpr uptr kData8D4A038   = 0x8D4A038; // CFG guard thunk
inline constexpr uptr kData97AF640   = 0x97AF640; // float constant
inline constexpr uptr kData97AF3F4   = 0x97AF3F4;
inline constexpr uptr kData97AF498   = 0x97AF498;
inline constexpr uptr kData97B031C   = 0x97B031C;
inline constexpr uptr kData97B0378   = 0x97B0378;
inline constexpr uptr kData97AF0E8   = 0x97AF0E8;
inline constexpr uptr kDataA023668   = 0xA023668;
inline constexpr uptr kDataA025E68   = 0xA025E68; // = sub_34ae8f4
inline constexpr uptr kDataA025918   = 0xA025918;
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
inline constexpr uptr kDataF2BF38C   = 0xF2BF38C; // 4-entry jump table
inline constexpr uptr kDataF2BF31C   = 0xF2BF31C;
inline constexpr uptr kDataF2BF32C   = 0xF2BF32C;
inline constexpr uptr kDataF07C974   = 0xF07C974;
inline constexpr uptr kData129FB158  = 0x129FB158;
inline constexpr uptr kData129FB168  = 0x129FB168;
inline constexpr uptr kData97AF038   = 0x97AF038;
inline constexpr uptr kData97AF358   = 0x97AF358;
inline constexpr uptr kData97AEC14   = 0x97AEC14;
inline constexpr uptr kData97AEC54   = 0x97AEC54;
inline constexpr uptr kData97B4ED0   = 0x97B4ED0;
inline constexpr uptr kData97B5340   = 0x97B5340;
inline constexpr uptr kData9698698   = 0x9698698;
inline constexpr uptr kData96986A0   = 0x96986A0;
inline constexpr uptr kData9698678   = 0x9698678;
inline constexpr uptr kData9698680   = 0x9698680;
inline constexpr uptr kData97AEB9C   = 0x97AEB9C;
inline constexpr uptr kData97AFC38   = 0x97AFC38;
inline constexpr uptr kData97AFD58   = 0x97AFD58;
inline constexpr uptr kDataA016AB0   = 0xA016AB0;
inline constexpr uptr kDataA01AF28   = 0xA01AF28;
inline constexpr uptr kDataA01AB10   = 0xA01AB10;
inline constexpr uptr kDataA025BC8   = 0xA025BC8;
inline constexpr uptr kDataA036878   = 0xA036878;
inline constexpr uptr kData9227678   = 0x9227678;
inline constexpr uptr kData90F2540   = 0x90F2540;
inline constexpr uptr kData916CC78   = 0x916CC78;
inline constexpr uptr kDataA0193F0   = 0xA0193F0;
inline constexpr uptr kDataA3BD384   = 0xA3BD384;
inline constexpr uptr kSlotGuardF99  = 0xF99FFA0; // [slot] -> guard thunk -> RAX

// Guard call: `call qword ptr [0xF99FFA0]` / `call qword ptr [0x8D4A038]` are compiler
// indirect-call guards, not callees (hard rule). The target is the pointer in RAX at the call site.
using GuardFn = uint64_t (*)(void* a0, void* a1, void* a2, void* a3);

// ---- lift-set callees (forward-declared; linked at the milestone gate) ----
uint64_t sub_5679db0(void* rcx, void* rdx, void* r8);            // 0x5679DB0
uint64_t sub_66a0f60(void* rcx, void* rdx, void* r8, void* r9);  // 0x66A0F60
uint64_t sub_bcaba00(void* rcx, void* rdx, void* r8, void* r9, u64 stack5); // 0xBCABA00
uint64_t sub_bbd7f70(void* rcx, void* rdx, void* r8, void* r9);  // 0xBBD7F70
uint64_t sub_e869ff0(void* rcx, void* rdx);                      // 0xE869FF0
uint64_t sub_56d56a0(void* rcx, void* rdx, void* r8);            // 0x56D56A0
uint64_t sub_66b2b30(void* rcx, void* rdx, u8 r8b);              // 0x66B2B30
uint64_t sub_bbd46c0(void* rcx, void* rdx, void* r8, void* r9);  // 0xBBD46C0
uint64_t sub_bcac390(void* rcx, void* rdx, void* r8, void* r9);  // 0xBCAC390
uint64_t sub_5ab9970(void* rcx, void* rdx, void* r8);            // 0x5AB9970

// ---- boundary callees (docs/data/native_boundary.tsv) ----
namespace boundary {
    // alloc
    void* sub_828c6b0(u64 rcx);                                  // 0x828C6B0

    // stl
    uint64_t sub_5ad3f20(void* rcx, void* rdx);                  // 0x5AD3F20
    uint64_t sub_5ad0d10(void* rcx, void* rdx);                  // 0x5AD0D10
    uint64_t sub_35a3700(void* rcx, void* rdx);                  // 0x35A3700
    uint64_t sub_6199820(void* rcx, void* rdx);                  // 0x6199820
    uint64_t sub_6038d90(void* rcx);                             // 0x6038D90
    uint64_t sub_5bb8d10(void* rcx);                             // 0x5BB8D10
    uint64_t sub_67556f0(void* rcx, void* rdx, void* r8);        // 0x67556F0
    uint64_t sub_5aae730(void* rcx, void* rdx, void* r8);        // 0x5AAE730
    uint64_t sub_5bfb030(void* rcx, void* rdx, u32 r8d);         // 0x5BFB030
    uint64_t sub_16bb30(void* rcx);                              // 0x16BB30
    uint64_t sub_5ac15d0(void* rcx, void* rdx);                  // 0x5AC15D0
    uint64_t sub_6013230(void* rcx, void* rdx, void* r8);        // 0x6013230
    uint64_t sub_5bfd9e0(void* rcx, void* rdx, void* r8, void* r9); // 0x5BFD9E0
    uint64_t sub_5bfc350(void* rcx, void* rdx, void* r8);        // 0x5BFC350
    uint64_t sub_358e270(void* rcx);                             // 0x358E270
    uint64_t sub_5fc4f0(void* rcx);                              // 0x5FC4F0
    uint64_t sub_664d390(void* rcx, void* rdx, void* r8);        // 0x664D390
    uint64_t sub_66e5f70(void* rcx, void* rdx, void* r8);        // 0x66E5F70
    uint64_t sub_664ce60(void* rcx, void* rdx, void* r8, void* r9); // 0x664CE60
    uint64_t sub_664cd10(void* rcx, void* rdx);                  // 0x664CD10
    uint64_t sub_6a29d70(void* rcx, void* rdx);                  // 0x6A29D70
    uint64_t sub_619e110(void* rcx, void* rdx, void* r8, void* r9); // 0x619E110

    // os
    uint64_t sub_89916f0(void* rcx, u64 rdx);                    // 0x89916F0
    uint64_t sub_8991a30(u32 rcx, void* rdx);                    // 0x8991A30
    uint64_t sub_8d48780(void* rcx);                             // 0x8D48780
    uint64_t sub_8d49650(void* rcx, void* rdx, void* r8, void* r9); // 0x8D49650
    uint64_t sub_1e3960(void* rcx);                              // 0x1E3960
    uint64_t sub_3c12c60(void* rcx, void* rdx);                  // 0x3C12C60
    uint64_t sub_6ea6f90(void* rcx, void* rdx);                  // 0x6EA6F90
    uint64_t sub_6eb5020(void* rcx, void* rdx, void* r8);        // 0x6EB5020
    uint64_t sub_6eb6650(void* rcx);                             // 0x6EB6650
} // namespace boundary

// UNRESOLVED (in neither native_functions.tsv nor native_boundary.tsv):
uint64_t sub_c50f00(void* rcx, void* rdx, void* r8);             // 0xC50F00 -- UNRESOLVED CALL
uint64_t sub_6020360(void* rcx, void* rdx);                      // 0x6020360 -- UNRESOLVED CALL
uint64_t sub_602a0f0(void* rcx);                                 // 0x602A0F0 -- UNRESOLVED CALL

namespace framebuilder {

// ---- chunk state handed between chunk steps ----
struct alignas(8) ChunkState_6646980_c03 {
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
    u64 entry; // +0xAB0, entry address for the blocks reached from outside the chunk (0 = 0x664b09e)

    static constexpr u64 kEntryStart     = 0x664b09e;
    static constexpr u64 kEntryOverlay0  = 0x6649dc2; // from chunk 2 (already handled)
    // Additional entry points from walk analysis
    static constexpr u64 kEntryB0CB      = 0x664b0cb; // jne from 0x664b0c5
    static constexpr u64 kEntryB11F      = 0x664b11f; // je from 0x664b103
    static constexpr u64 kEntryB132      = 0x664b132; // jne from 0x664b128
    static constexpr u64 kEntryB167      = 0x664b167; // je from 0x664b135
    static constexpr u64 kEntryB19F      = 0x664b19f; // je from 0x664b0f8/0x664b10c/0x664b119
    static constexpr u64 kEntryB45F      = 0x664b45f; // jbe from 0x664b17c/0x664b19a
    static constexpr u64 kEntryB49B      = 0x664b49b; // jbe from 0x664afcb/0x664b495
    static constexpr u64 kEntryAEF0      = 0x664aef0; // jl from 0x664b4b2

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

static_assert(sizeof(ChunkState_6646980_c03) == 0xAB8, "6646980 c03: chunk state size mismatch");
static_assert(offsetof(ChunkState_6646980_c03, stk) == 0x78, "6646980 c03: stk image offset mismatch");
static_assert(0x9B8 + 0x80 == 0xA38, "6646980 c03: frame image covers [rbp-0x80, rbp+0x9B8)");

// xmm register mirrors (16 bytes each), loaded/stored as needed.
struct XmmState_6646980_c03 {
    __m128 xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, xmm6, xmm7;
    __m128 xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15;
};

// Assembled-function signature (rcx = visitor this, rdx = frame context, r8 = variant descriptor).
void sub_6646980(void* a, void* b, void* c);

// Step function for chunk 0x664b09e..0x664c895.
// Returns when control leaves the chunk (jump to another chunk / error target);
// falls through at 0x664c895 into the next chunk.
static inline uintptr_t sub_6646980_c03_step(ChunkState_6646980_c03& s, XmmState_6646980_c03& x);

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..6; this unit provides chunk 3 (0x664b09e..0x664c895).
LIFT_FN(sub_6646980, "sub_6646980", 0x6646980, native::framebuilder::sub_6646980, nullptr);

} // namespace framebuilder
} // namespace native