#pragma once
// Layout constants for sub_55f1450 "VV frame-graph builder (giant)" (frame-graph),
// range [0x55f1450, 0x563f594), size 0x4e144.
// Chunk 10/54: range [0x55fe881, 0x5600080).
// Frame: prologue push rbx,rsi,rdi,r12-r15,rbp + sub rsp,0x3398 + lea rbp,[rsp+0x80];
// 0x3398-byte frame below entry rsp. rbp = rsp + 0x80; every stack slot in this
// chunk is addressed through rbp.
#include <cstddef>
#include <cstdint>
#include "client/features/render/native/Lift.h"

namespace native {
namespace passes {

constexpr uint32_t kFrame_55f1450_size = 0x3398;
constexpr uint32_t kFrame_55f1450_rbp_rsp_off = 0x80;

struct alignas(8) ChunkState_55f1450_c09 {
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

static_assert(sizeof(ChunkState_55f1450_c09) == 0x70, "ChunkState_55f1450_c09 size mismatch");
static_assert(offsetof(ChunkState_55f1450_c09, rbx) == 0x00, "ChunkState_55f1450_c09 rbx offset");
static_assert(offsetof(ChunkState_55f1450_c09, rbp) == 0x08, "ChunkState_55f1450_c09 rbp offset");
static_assert(offsetof(ChunkState_55f1450_c09, r12) == 0x20, "ChunkState_55f1450_c09 r12 offset");
static_assert(offsetof(ChunkState_55f1450_c09, rax) == 0x40, "ChunkState_55f1450_c09 rax offset");
static_assert(offsetof(ChunkState_55f1450_c09, r10) == 0x68, "ChunkState_55f1450_c09 r10 offset");

// Boundary callees (docs/data/native_boundary.tsv): 0x9D6D0 stl, 0x655CEA0 stl, 0x76A8A0 stl.
namespace boundary {
void sub_9d6d0(void* rcx, void* rdx, uint32_t r8, void* r9);
void sub_655cea0(void* rcx);
void sub_76a8a0(void* rcx, void* rdx);
} // namespace boundary

// Lift-set callees.
void sub_130ee0(void* rcx, void* rdx, void* r8, void* r9);
void sub_56939c0(void* self, const void* arg);
void sub_5693a80(void* self, const void* arg);
void sub_56d5a20(void* self);
void sub_e935700(void* rcx, void* rdx);
void* sub_eec6de0(void* dst, const void* src, uint64_t size);
void* sub_eec6ec0(void* dst, const void* src, uint64_t size);
float sub_eec73f0(float x);
void* sub_5698290(void* rcx, void* rdx, const void* r8);
void* sub_56ba620(void* rcx, void* rdx, void* r8);
void sub_5667fe0(void* rcx, void* rdx, uint32_t r8, uint32_t r9);
void sub_56a8bb0(void* rcx, void* rdx, void* r8, void* r9, void* s20, void* s28, void* s30);
void sub_bb66e20(void* rcx, void* rdx, void* r8, void* r9, void* s20, void* s28, void* s30);
void sub_56c47d0(void* rcx, void* rdx, void* r8, void* r9, void* s20);
void sub_a78940(void* rcx, void* rdx, void* r8, uint32_t r9d);
void sub_bc7c580(void* rcx, void* rdx, void* r8, void* r9, void* s20, void* s28);

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md):
// LIFT_FN(sub_55f1450_chunk_c09, "0x55fe881..0x5600080", 0x55F1450, native::passes::sub_55f1450_chunk_c09, nullptr);

static inline void sub_55f1450_chunk_c09(ChunkState_55f1450_c09& s);

} // namespace passes
} // namespace native
