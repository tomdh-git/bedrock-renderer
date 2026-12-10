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
//     0xE869FF0, 0x66D0A00, 0xE935700, 0x6769EE0, 0x676A670, 0x6764990,
//     0x673CC80, 0x66A0F60, 0x67750C0, 0x67DC7E0, 0x66E6240, 0x67DCFE0,
//     0x67DD8B0, 0x67D0750, 0xE86A0D0, 0x67D0B00, 0x66E6C20, 0x66E6380
//   boundary table: none directly in this chunk
//   UNRESOLVED (in neither table): 0xEEC59F0, 0xEEC6EC0, 0xEEC5A10, 0xEEC6EB0, 0xEEC6ED0,
//     0xE86B370, 0x4DEDD00, 0x66A02D0, 0x67CFD80, 0xBBD7C70, 0xAA710
//   call qword ptr [0xF99FFA0] guard sites call the RAX pointer at the call site
//   (hard rule, never sub_eea6040).
//
// The assembled sub_6646980 emits the LIFT_FN registry entry; this chunk header only
// declares the assembled signature and the chunk step.

#include "client/features/render/native/Lift.h"

namespace native {

using u8  = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using uptr = std::uintptr_t;

// ---- frame slots of sub_6646980, relative to rbp ----
inline constexpr uptr kFrameSize_6646980       = 0x9B8;
inline constexpr uptr kFrameBias_6646980       = 0x80;   // stk[i] = [rbp-0x80+i], [rsp+X] = stk[X]
inline constexpr uptr kStkVisitorThis_6646980  = 0x8A0;
inline constexpr uptr kStkCookie_6646980       = 0x8A8;
inline constexpr uptr kStkParam_6646980        = 0x5A0;  // 0x70-byte parameter block
inline constexpr uptr kStkRecord_6646980       = 0x220;  // 0x28-byte record buffer
inline constexpr uptr kStkObj_6646980          = 0x740;
inline constexpr uptr kStkIndex_6646980        = 0x7C0;
inline constexpr uptr kStkFlag_6646980         = 0x818;
inline constexpr uptr kStkAlt_6646980          = 0x10;

// ---- image-relative data addresses read by this chunk ----
inline constexpr uptr kDataF2BF2FC   = 0xF2BF2FC; // 4-entry jump table (byte at [rbp+0x7F8])
inline constexpr uptr kDataF2BF35C   = 0xF2BF35C; // 4-entry jump table (word at [rbp+0x710])
inline constexpr uptr kDataF2BF33C   = 0xF2BF33C; // 4-entry jump table (byte at [rbp+0x778])
inline constexpr uptr kDataF2BDE10   = 0xF2BDE10; // float constant (mulps)
inline constexpr uptr kSlotGuard     = 0xF99FFA0; // [slot] -> guard thunk -> RAX

// Guard call: `call qword ptr [0xF99FFA0]` is the compiler indirect-call guard, not a callee
// (hard rule). The target is the pointer in RAX at the call site.
using GuardFn1 = uint64_t (*)(void* a0);
using GuardFn2 = uint64_t (*)(void* a0, void* a1);
using GuardFn3 = uint64_t (*)(void* a0, void* a1, void* a2);
using GuardFn4 = uint64_t (*)(void* a0, void* a1, void* a2, void* a3);

// ---- lift-set callees (forward-declared; linked at the milestone gate) ----
uint64_t sub_e869ff0(void* rcx, void* rdx);                      // 0xE869FF0
uint64_t sub_66d0a00(void* rcx, void* rdx, void* r8, void* r9);  // 0x66D0A00
uint64_t sub_e935700(void* rcx, void* rdx);                      // 0xE935700
uint64_t sub_6769ee0(void* rcx, void* rdx, void* r8, void* r9);  // 0x6769EE0
uint64_t sub_676a670(void* rcx, void* rdx, void* r8);            // 0x676A670
uint64_t sub_6764990(void* rcx, void* rdx);                      // 0x6764990
uint64_t sub_673cc80(void* rcx, void* rdx, void* r8, void* r9);  // 0x673CC80
uint64_t sub_66a0f60(void* rcx, void* rdx, void* r8, void* r9);  // 0x66A0F60
uint64_t sub_67750c0(void* rcx, void* rdx, void* r8, void* r9);  // 0x67750C0
uint64_t sub_67dc7e0(void* rcx, void* rdx, void* r8, void* r9);  // 0x67DC7E0
uint64_t sub_66e6240(void* rcx);                                 // 0x66E6240
uint64_t sub_67dcfe0(void* rcx, void* rdx, void* r8, void* r9);  // 0x67DCFE0
uint64_t sub_67dd8b0(void* rcx, void* rdx, void* r8, void* r9);  // 0x67DD8B0
uint64_t sub_67d0750(void* rcx, void* rdx);                      // 0x67D0750
uint64_t sub_e86a0d0(void* rcx, void* rdx);                      // 0xE86A0D0
uint64_t sub_67d0b00(void* rcx, void* rdx);                      // 0x67D0B00
uint64_t sub_66e6c20(void* rcx, void* rdx);                      // 0x66E6C20
uint64_t sub_66e6380(void* rcx, void* rdx);                      // 0x66E6380

// UNRESOLVED CALL (in neither native_functions.tsv nor native_boundary.tsv):
uint64_t sub_eec59f0(void* rcx, void* rdx, void* r8);            // 0xEEC59F0 -- UNRESOLVED CALL
uint64_t sub_eec6ec0(void* rcx, void* rdx, void* r8);            // 0xEEC6EC0 -- UNRESOLVED CALL
uint64_t sub_eec5a10(void* rcx);                                 // 0xEEC5A10 -- UNRESOLVED CALL
uint64_t sub_eec6eb0(void* rcx, void* rdx, u64 r8);              // 0xEEC6EB0 -- UNRESOLVED CALL
uint64_t sub_eec6ed0(void* rcx, u64 rdx, void* r8);              // 0xEEC6ED0 -- UNRESOLVED CALL
uint64_t sub_e86b370(void* rcx, void* rdx, void* r8);            // 0xE86B370 -- UNRESOLVED CALL
uint64_t sub_4dedd00(void* rcx, void* rdx);                      // 0x4DEDD00 -- UNRESOLVED CALL
uint64_t sub_66a02d0(void* rcx, void* rdx, void* r8, void* r9);  // 0x66A02D0 -- UNRESOLVED CALL
uint64_t sub_67cfd80(void* rcx, void* rdx, void* r8, void* r9);  // 0x67CFD80 -- UNRESOLVED CALL
uint64_t sub_bbd7c70(void* rcx, void* rdx, void* r8);            // 0xBBD7C70 -- UNRESOLVED CALL
uint64_t sub_aa710(void* rcx);                                   // 0xAA710 -- UNRESOLVED CALL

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

    // Entry points from other chunks (dispatch targets)
    static constexpr u64 kEntryStart     = 0x664b09e;
    static constexpr u64 kEntryB1C8      = 0x664b1c8; // jg from 0x664b186
    static constexpr u64 kEntryB1DD      = 0x664b1dd; // jne from 0x664b18a
    static constexpr u64 kEntryB210      = 0x664b210; // jmp from 0x664b1c6/0x664b1db
    static constexpr u64 kEntryB216      = 0x664b216; // jne from 0x664b1cb
    static constexpr u64 kEntryB3A1      = 0x664b3a1; // je from 0x664b309/0x664b38c
    static constexpr u64 kEntryB38E      = 0x664b38e; // jmp from 0x664b32f
    static constexpr u64 kEntryB4C1      = 0x664b4c1; // jmp from 0x664b3bd
    static constexpr u64 kEntryB493      = 0x664b493; // je from 0x664b3fb/0x664b47e
    static constexpr u64 kEntryB480      = 0x664b480; // jmp from 0x664b421
    static constexpr u64 kEntryB831      = 0x664b831; // je from 0x664b7e6
    static constexpr u64 kEntryB817      = 0x664b817; // jb from 0x664b7f9
    static constexpr u64 kEntryB860      = 0x664b860; // je from 0x664b849
    static constexpr u64 kEntryB84B      = 0x664b84b; // loop head
    static constexpr u64 kEntryB871      = 0x664b871; // jmp from 0x664b8a6/0x664b8a8
    static constexpr u64 kEntryB8A6      = 0x664b8a6; // target from chunk 1 (kEntryOverlay0)
    static constexpr u64 kEntryB8A8      = 0x664b8a8; // target from chunk 1 (kEntryOverlay1)
    static constexpr u64 kEntryED47      = 0x664ed47; // je from 0x664b90b/0x664b921/0x664b9bb/0x664b9cf/0x664b9e3
    static constexpr u64 kEntryDC94      = 0x664dc94; // je from 0x664b931/0x664b93f
    static constexpr u64 kEntryDC05      = 0x664dc05; // je from 0x664b984
    static constexpr u64 kEntryCA5F      = 0x664ca5f; // ja from 0x664b298
    static constexpr u64 kEntryCA59      = 0x664ca59; // jmp from 0x664b2c3/0x664b87e/0x664bf5c
    static constexpr u64 kEntryCA42      = 0x664ca42; // je from 0x664b890
    static constexpr u64 kEntryCA44      = 0x664ca44; // jmp from 0x664b8a1
    static constexpr u64 kEntryD525      = 0x664d525; // ja from 0x664bc35
    static constexpr u64 kEntryD51F      = 0x664d51f; // jmp from 0x664bc61/0x664c331/0x664bf53
    static constexpr u64 kEntryD508      = 0x664d508; // je from 0x664c346
    static constexpr u64 kEntryD50A      = 0x664d50a; // jmp from 0x664c357
    static constexpr u64 kEntryE4E9      = 0x664e4e9; // ja from 0x664bf18
    static constexpr u64 kEntryE4E3      = 0x664e4e3; // jmp from 0x664bf44
    static constexpr u64 kEntryCDAF      = 0x664cdaf; // je from 0x664bf8a
    static constexpr u64 kEntryC041      = 0x664c041; // jmp from 0x664c0eb/0x664c175/0x664c1e1/0x664bfce/0x664c023/0x664c033
    static constexpr u64 kEntryC0F0      = 0x664c0f0; // jne from 0x664c072
    static constexpr u64 kEntryC177      = 0x664c177; // jne from 0x664c0fc
    static constexpr u64 kEntryC1EE      = 0x664c1ee; // jmp from 0x664c0de/0x664c168/0x664c175/0x664c1e1
    static constexpr u64 kEntryC2A1      = 0x664c2a1; // jne from 0x664c201
    static constexpr u64 kEntryC247      = 0x664c247; // je from 0x664c20e/0x664c21a/0x664c220
    static constexpr u64 kEntryC2D8      = 0x664c2d8; // je from 0x664c2ab
    static constexpr u64 kEntryD4D3      = 0x664d4d3; // jmp from 0x664c2f0
    static constexpr u64 kEntryCDEB      = 0x664cdeb; // jmp from 0x664c302
    static constexpr u64 kEntryCDD4      = 0x664cdd4; // je from 0x664c314
    static constexpr u64 kEntryCDD6      = 0x664cdd6; // jmp from 0x664c325
    static constexpr u64 kEntryEAA8      = 0x664eaa8; // jmp from 0x664c733
    static constexpr u64 kEntryC6C9      = 0x664c6c9; // jne from 0x664c62a
    static constexpr u64 kEntryC70C      = 0x664c70c; // jmp from 0x664c66c
    static constexpr u64 kEntryC738      = 0x664c738; // jne from 0x664c678
    static constexpr u64 kEntryC811      = 0x664c811; // je from 0x664c688
    static constexpr u64 kEntryC878      = 0x664c878; // jne from 0x664c691
    static constexpr u64 kEntryC8D0      = 0x664c8d0; // jne from 0x664c7d0
    static constexpr u64 kEntryC9E3      = 0x664c9e3; // jne from 0x664c87f
    static constexpr u64 kEntryC9B4      = 0x664c9b4; // je from 0x664c7ed
    static constexpr u64 kEntryCC04      = 0x664cc04; // jmp from 0x664c6c3
    static constexpr u64 kEntryCC08      = 0x664cc08; // jmp from 0x664c7c4/0x664c80c
    static constexpr u64 kEntryCBA6      = 0x664cba6; // je from 0x664c862
    static constexpr u64 kEntryCBA8      = 0x664cba8; // jmp from 0x664c873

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
static_assert(offsetof(ChunkState_6646980_c03, entry) == 0xAB0, "6646980 c03: entry offset mismatch");

// xmm register mirrors (16 bytes each), loaded/stored as needed.
struct XmmState_6646980_c03 {
    __m128 xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, xmm6, xmm7;
    __m128 xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15;
};

// Assembled-function signature (rcx = visitor this, rdx = frame context, r8 = variant descriptor).
void sub_6646980(void* a, void* b, void* c);

// Step function for chunk 0x664b09e..0x664c895.
// Returns when control leaves the chunk (jump to another chunk / cold target);
// falls through at 0x664c895 into the next chunk.
static inline uintptr_t sub_6646980_c03_step(ChunkState_6646980_c03& s, XmmState_6646980_c03& x);

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..6; this unit provides chunk 3 (0x664b09e..0x664c895).
LIFT_FN(sub_6646980, "sub_6646980", 0x6646980, native::framebuilder::sub_6646980, nullptr);

} // namespace framebuilder
} // namespace native