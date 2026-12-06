#pragma once
#include <cstdint>
#include <cstddef>
#include <cstring>
#include "client/features/render/native/Lift.h"

// sub_6646c8d (0x6646c8d, size 0x9118, 1.26.62.01) — item-visitor dispatch, framebuilder area.
// This header holds the chunk-state layout for chunk c06: [0x664e73f, 0x664fda5) (exit).
// See docs/data/native_chunks/6646c8d.tsv and docs/functions/6646c8d.md (section 'Chunk state').
//
// The step function translates one chunk straight-line; control transfers that leave the
// range (tail jumps to shared epilogues, out-of-chunk switch cases) are annotated as comments
// and are handled by the chunk orchestrator, exactly as in the other cNN chunks.

namespace native {

// Game data read directly at call time (no extern declarations: gameData resolves the RVA
// against the loaded image base, exactly as `mov rax,[0xF7C86B5]` does). [V: Lift.h]
using gameData_t = uintptr_t;

// Guard call: `call qword ptr [0xF99FFA0]` is the compiler indirect-call guard, not a callee
// (hard rule, docs/OPENCODE_BRIEF.md). The target is the pointer in RAX at the call site; the
// call is made through that pointer with the live (rcx, rdx, r8, r9) arguments.
using GuardFn = uint64_t (*)(void* a0, void* a1, void* a2, void* a3);

// ---- Lift-set callees reached by this chunk (forward-declared; linked at the milestone gate) ----
uint64_t sub_e935700(void* rcx);                                         // 0xE935700 (lift set)
uint64_t sub_9bc830(uint64_t size);                                      // 0x9BC830 (lift set; alloc)
uint64_t sub_7e6d0(void* rcx);                                           // 0x7E6D0 (lift set)
uint64_t sub_78ed0(void* rcx);                                           // 0x78ED0 (lift set)
uint64_t sub_73150(void* rcx);                                           // 0x73150 (lift set)
uint64_t sub_66e7170(void* rcx, void* rdx, void* r8, void* r9, void* a4, void* a5); // 0x66E7170 (lift set); a4=[rsp+0x20], a5=[rsp+0x28]
uint64_t sub_66e6380(void* rcx, void* rdx);                              // 0x66E6380 (lift set)
uint64_t sub_6775450(void* rcx);                                         // 0x6775450 (lift set)
uint64_t sub_66a17c0(void* rcx, void* rdx);                              // 0x66A17C0 (lift set)
uint64_t sub_66a1820(void* rcx, void* rdx);                              // 0x66A1820 (lift set)
uint64_t sub_66e6ec0(void* rcx, void* rdx, void* r8, void* r9);          // 0x66E6EC0 (lift set)
uint64_t sub_5668ac0(void* rcx, void* rdx, void* r8);                    // 0x5668AC0 (lift set)
uint64_t sub_567db00(void* rcx);                                         // 0x567DB00 (lift set)
uint64_t sub_eec5a00(void* rcx, uint64_t rdx);                           // 0xEEC5A00 (lift set)
uint64_t sub_7d7890(void* rcx, void* rdx);                               // 0x7D7890 (lift set)
uint64_t sub_9b020(void* rcx, void* rdx, void* r8);                      // 0x9B020 (lift set)
uint64_t sub_9b250(void* rcx);                                           // 0x9B250 (lift set)
uint64_t sub_1166e0(void* rcx);                                          // 0x1166E0 (lift set)
uint64_t sub_66e5eb0(void* rcx);                                         // 0x66E5EB0 (lift set)

// ---- Boundary callees (docs/data/native_boundary.tsv) ----
namespace boundary {
    uint64_t sub_1a2800(void* rcx);                                      // 0x1A2800 crt
    uint64_t sub_75720(void* rcx);                                       // 0x75720 stl
    uint64_t sub_75740(void* rcx);                                       // 0x75740 stl
    uint64_t sub_79580(void* rcx);                                       // 0x79580 stl
    uint64_t sub_e938cb0(void* rcx);                                     // 0xE938CB0 os
    uint64_t sub_e938d70(void* rcx);                                     // 0xE938D70 os
    uint64_t sub_f2ea00(void* rcx, void* rdx, void* r8);                 // 0xF2EA00 stl
    uint64_t sub_e935740(void* rcx);                                     // 0xE935740 os
} // namespace boundary

// sub_6646c8d itself: x64 Microsoft ABI, rcx = visitor this, rdx = frame context,
// r8 = description pointer, r9 unused in this body; return void (tail jumps only).
void sub_6646c8d(void* visitor, void* frameCtx, void* desc);

// ------------------------------------------------------------------
// Chunk state for c06: register file + stack-frame image at chunk entry (0x664e73f).
//
// Live-in per docs/data/native_chunks/6646c8d.tsv:
//   rbx, rdi, rsi, r12, r13, r14, r15, rbp  (callee-saved, hold the dispatch-established values)
//   [rbp+0x898] visitor this, [rbp+0x8A0] frame context, [rbp+0x870] flag byte,
//   [rbp+0x220..0x238) 24-byte record buffer.
// rcx/rdx/r8/r9 are the x64 ABI arguments (visitor this, frame context, description, -).
// The frame image spans [rbp-0x80, rbp+0x9B8): rsp-relative slots [rsp+0x20..0x30] used by
// this chunk map to [rbp-0x60..-0x50] because rsp == rbp - 0x80 throughout the chunk.
// stk[i] holds the byte at [rbp - 0x80 + i]; [rbp+o] <=> stk[o + 0x80].
struct alignas(8) ChunkState_6646c8d_c06 {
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

static_assert(sizeof(ChunkState_6646c8d_c06) == 0xAB0, "6646c8d: chunk state size mismatch");
static_assert(offsetof(ChunkState_6646c8d_c06, stk) == 0x78, "6646c8d: stk image offset mismatch");
static_assert(0x9B8 + 0x80 == 0xA38, "6646c8d: frame image covers [rbp-0x80, rbp+0x9B8)");

// Named stack slots used by the chunk ([rbp+off], see docs/functions/6646c8d.md 'Chunk state'):
static constexpr uint64_t kStkVisitorThis = 0x898; // [rbp+0x898] visitor this (rbx save)
static constexpr uint64_t kStkFrameCtx    = 0x8A0; // [rbp+0x8A0] frame context (rdx save)
static constexpr uint64_t kStkFlag        = 0x870; // [rbp+0x870] flag byte
static constexpr uint64_t kStkRecord      = 0x220; // [rbp+0x220..0x238) record (ptr,len,cap)
static constexpr uint64_t kStkXmmSave     = 0x8B0; // [rbp+0x8B0..0x930) xmm6..xmm13 save area

// Step function for chunk c06: 0x664e73f..0x664fda5 (exit).
static inline void sub_6646c8d_chunk_c06(ChunkState_6646c8d_c06& s);

} // namespace native
