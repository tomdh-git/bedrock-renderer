#pragma once
#include <cstddef>
#include <cstdint>
#include "client/features/render/native/Lift.h"

namespace native {
namespace passes {

constexpr uint32_t kFrame_55f1450_size = 0x3398;
constexpr uint32_t kFrame_55f1450_rbp_rsp_off = 0x80;

// Chunk 33/54 of sub_55f1450 (VV frame-graph builder), range [0x5621afa, 0x56232fa).
struct alignas(8) ChunkState_55f1450_c33 {
    uintptr_t rbx;   // +0x00
    uintptr_t rbp;   // +0x08
    uintptr_t rdi;   // +0x10
    uintptr_t rsi;   // +0x18
    uintptr_t r12;   // +0x20
    uintptr_t r13;   // +0x28
    uintptr_t r14;   // +0x30
    uintptr_t r15;   // +0x38
    uintptr_t rax;   // +0x40
    uintptr_t rcx;   // +0x48
    uintptr_t rdx;   // +0x50
    uintptr_t r8;    // +0x58
    uintptr_t r9;    // +0x60
    uintptr_t r10;   // +0x68
};

static_assert(sizeof(ChunkState_55f1450_c33) == 0x70, "ChunkState_55f1450_c33 size mismatch");
static_assert(offsetof(ChunkState_55f1450_c33, rbx) == 0x00, "ChunkState_55f1450_c33 rbx offset");
static_assert(offsetof(ChunkState_55f1450_c33, r10) == 0x68, "ChunkState_55f1450_c33 r10 offset");
static_assert(kFrame_55f1450_size == 0x3398, "sub_55f1450 stack frame size");
static_assert(kFrame_55f1450_rbp_rsp_off == 0x80, "sub_55f1450 rbp/rsp offset");

namespace boundary {
void sub_76a8a0(void* rcx, void* rdx);
void sub_655cea0(void* rcx);
void sub_9bc830(void* rcx);
void sub_9d6d0(void* rcx, void* rdx, uint32_t r8, void* r9);
void sub_e935700(void* rcx, void* rdx);
}

// Lift-set forward declarations (callees_in_set from function row)
void sub_5697650(void* rcx, void* rdx, void* r8, void* r9);
void sub_a78940(void* rcx, void* rdx, void* r8, uintptr_t r9);
void sub_eec6de0(void* rcx, void* rdx);
void sub_eec6ec0(void* rcx, const void* rdx, uintptr_t r8);
void sub_bb66e20(void* rcx, void* rdx, void* r8, void* r9, void* s20, void* s28, void* s30);
void sub_5693680(void* rcx, void* rdx);

static inline void sub_55f1450_chunk_c33(ChunkState_55f1450_c33& s);

} // namespace passes

// Assembled function signature (x64 Microsoft ABI: rcx=this, rdx=arg1, r8=arg2, r9=arg3; no return).
void sub_55f1450(void* rcx, void* rdx, void* r8, uintptr_t r9);

} // namespace native

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..53; this unit provides chunk 33 (0x5621afa..0x56232fa).
// Footprint = nullptr until the assembled function's writes are enumerated.
LIFT_FN(sub_55f1450, "sub_55f1450", 0x55f1450, native::sub_55f1450, nullptr);
