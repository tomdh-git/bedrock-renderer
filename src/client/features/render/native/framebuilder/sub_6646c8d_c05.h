#pragma once
#include <cstdint>
#include <cstddef>
#include <cstring>
#include "client/features/render/native/Lift.h"

// sub_6646c8d (0x6646c8d, size 0x9118, 1.26.62.01) — item-visitor dispatch, framebuilder area.
// This header holds the chunk-state layout for chunk c05: [0x664d2cc, 0x664e73f) (body).
// See docs/data/native_chunks/6646c8d.tsv and docs/functions/6646c8d.md (section 'Chunk state').

namespace native {

// Game data read directly at call time (no extern declarations: gameData resolves the RVA
// against the loaded image base, exactly as `mov rax,[0xF7C86B5]` does). [V: Lift.h]
using gameData_t = uintptr_t;

// Guard call: `call qword ptr [0xF99FFA0]` is the compiler indirect-call guard, not a callee
// (hard rule, docs/OPENCODE_BRIEF.md). The target is the pointer in RAX at the call site; the
// call is made through that pointer with the live (rcx, rdx, r8, r9) arguments.
using GuardFn = uint64_t (*)(void* a0, void* a1, void* a2, void* a3);

// ---- Lift-set callees reached by this chunk (forward-declared; linked at the milestone gate) ----
uint64_t sub_eec6ec0(void* rcx, void* rdx, uint64_t r8);                 // 0xEEC6EC0 (lift set)
uint64_t sub_e935700(void* rcx);                                         // 0xE935700 (lift set)
uint64_t sub_5aba5c0(void* rcx);                                         // 0x5ABA5C0 (boundary: stl)
uint64_t sub_675f3b0(void* rcx);                                         // 0x675F3B0 (lift set)
uint64_t sub_1ef6f90(void* r8, void* rcx);                               // 0x1EF6F90 (lift set)
uint64_t sub_675fb30(void* rdx, void* rcx);                              // 0x675FB30 (lift set)
uint64_t sub_e869ff0(void* rcx, void* rdx);                              // 0xE869FF0 (lift set)
uint64_t sub_6760710(void* rcx, void* rdx, void* r8);                    // 0x6760710 (lift set)
uint64_t sub_6760a80(void* rcx, void* r8);                               // 0x6760A80 (lift set)
uint64_t sub_6760e60(void* rcx);                                         // 0x6760E60 (lift set)
uint64_t sub_6764990(void* rcx, void* rdx);                              // 0x6764990 (lift set)
uint64_t sub_6765870(void* rcx, void* r8, void* rdx);                    // 0x6765870 (lift set)
uint64_t sub_67e5d10(void* rcx);                                         // 0x67E5D10 (lift set)
uint64_t sub_66a9ad0(void* rcx);                                         // 0x66A9AD0 (lift set)
uint64_t sub_66e56a0(void* rcx);                                         // 0x66E56A0 (lift set)
uint64_t sub_67e6a70(void* rcx, void* rdx, void* r8, void* r9, void* a4, void* a5); // 0x67E6A70 (lift set)
uint64_t sub_67e7400(void* rcx, void* rdx, void* r8, void* r9, void* a4, void* a5); // 0x67E7400 (lift set)
uint64_t sub_673cb40(void* rcx);                                         // 0x673CB40 (lift set)
uint64_t sub_67e6730(void* rcx, void* rdx, void* r8, void* r9);          // 0x67E6730 (lift set)
uint64_t sub_67b5160(void* rcx);                                         // 0x67B5160 (lift set)

// ---- Boundary callees (docs/data/native_boundary.tsv) ----
namespace boundary {
    uint64_t sub_5aba6d0(void* rcx, void* rdx, void* r8);                // 0x5ABA6D0 stl
    uint64_t sub_5aba5c0(void* rcx);                                     // 0x5ABA5C0 stl
} // namespace boundary

// sub_6646c8d itself: x64 Microsoft ABI, rcx = visitor this, rdx = frame context,
// r8 = description pointer, r9 unused in this body; return void (tail jumps only).
void sub_6646c8d(void* visitor, void* frameCtx, void* desc);

// ------------------------------------------------------------------
// Chunk state for c05: register file + stack-frame image at chunk entry (0x664d2cc).
//
// Live-in per docs/data/native_chunks/6646c8d.tsv:
//   rbx, rdi, rsi, r12, r13, r14, r15, rbp  (callee-saved, hold the dispatch-established values)
//   [rbp+0x898] visitor this, [rbp+0x8A0] frame context, [rbp+0x870] flag byte,
//   [rbp+0x220..0x238) 24-byte record buffer.
// rcx/rdx/r8/r9 are the x64 ABI arguments (visitor this, frame context, description, -).
// The frame image spans [rbp-0x80, rbp+0x9B8): rsp-relative slots [rsp+0x20..0x30] used by
// this chunk map to [rbp-0x60..-0x50] because rsp == rbp - 0x80 throughout the chunk.
// stk[i] holds the byte at [rbp - 0x80 + i]; [rbp+o] <=> stk[o + 0x80].
struct alignas(8) ChunkState_6646c8d_c05 {
    uint64_t r12;   // +0x00
    uint64_t r13;   // +0x08
    uint64_t r14;   // +0x10
    uint64_t r15;   // +0x18
    uint64_t rax;   // +0x20
    uint64_t rbp;   // +0x28
    uint64_t rbx;   // +0x30
    uint64_t rdi;   // +0x38
    uint64_t rsi;   // +0x40
    uint64_t rcx;   // +0x48 (a0: visitor this)
    uint64_t rdx;   // +0x50 (a1: frame context)
    uint64_t r8;    // +0x58 (a2: description pointer)
    uint64_t r9;    // +0x60 (a3)
    uint64_t r10;   // +0x68
    uint64_t r11;   // +0x70
    uint8_t  stk[0xA38]; // +0x78, frame image [rbp-0x80 .. rbp+0x9B8) -> size 0x9B8+0x80 = 0xA38

    static constexpr uintptr_t kFrameBias = 0x80; // stk index for [rbp+0] is 0x80

    template <typename T>
    T rd(uint64_t off) const {                       // read [rbp+off]
        T v;
        std::memcpy(&v, &stk[off + kFrameBias], sizeof(T));
        return v;
    }
    template <typename T>
    void wr(uint64_t off, T v) {                     // write [rbp+off]
        std::memcpy(&stk[off + kFrameBias], &v, sizeof(T));
    }
    uint64_t raw(uint64_t off) {                     // &[rbp+off] as uintptr
        return reinterpret_cast<uint64_t>(&stk[off + kFrameBias]);
    }
};

static_assert(sizeof(ChunkState_6646c8d_c05) == 0xAB0, "6646c8d: chunk state size mismatch");
static_assert(offsetof(ChunkState_6646c8d_c05, stk) == 0x78, "6646c8d: stk image offset mismatch");
static_assert(0x9B8 + 0x80 == 0xA38, "6646c8d: frame image covers [rbp-0x80, rbp+0x9B8)");

// Named stack slots used by the chunk ([rbp+off], see docs/functions/6646c8d.md 'Chunk state'):
static constexpr uint64_t kStkVisitorThis = 0x898; // [rbp+0x898] visitor this (rbx save)
static constexpr uint64_t kStkFrameCtx    = 0x8A0; // [rbp+0x8A0] frame context (rdx save)
static constexpr uint64_t kStkFlag        = 0x870; // [rbp+0x870] flag byte
static constexpr uint64_t kStkRecord      = 0x220; // [rbp+0x220..0x238) record (ptr,len,cap)
static constexpr uint64_t kStkXmmSave     = 0x8B0; // [rbp+0x8B0..0x930) xmm6..xmm13 save area

// Step function for chunk c05: 0x664d2cc..0x664e73f (body).
static inline void sub_6646c8d_chunk_c05(ChunkState_6646c8d_c05& s);

} // namespace native