#pragma once
// Layout constants for chunk 0xe841bb9..0xe843356 of 0xe8403d0 (RTX SuperSampling evaluate, part 2/8).
// Chunk role: branch_main_1.  Function ABI: rcx=this(RendererContextD3D12*), rdx=arg1, r8=arg2, r9=arg3.
// Live-in per chunk plan: rdi=this, r13=arg1, r15=arg1+0x20480 (chunk1 handoff base).  Live state across the
// boundary: callee-saved GPRs preserved, args and scratch kept at rbp-based stack slots.
// XMM registers are scratch within the chunk (not live across the boundary per the chunk plan).

#include <cstdint>
#include <cstddef>

namespace native {
namespace d3d12 {

struct ChunkState_e8403d0_c01 {
    // ---- ABI arguments / live-in registers ----
    void*  rdi_this = nullptr;   // RCX = this (RendererContextD3D12*)
    std::uintptr_t r13_arg1 = 0; // R13 = arg1
    std::uintptr_t r15_base = 0; // R15 = arg1 + 0x20480 (chunk 1 handoff)

    // ---- General-purpose registers (live across boundary) ----
    std::uintptr_t rax = 0;
    std::uintptr_t rbx = 0;
    std::uintptr_t rcx = 0;
    std::uintptr_t rdx = 0;
    std::uintptr_t rsi = 0;
    std::uintptr_t rdi = 0;
    std::uintptr_t r8 = 0;
    std::uintptr_t r9 = 0;
    std::uintptr_t r10 = 0;
    std::uintptr_t r11 = 0;
    std::uintptr_t r12 = 0;
    std::uintptr_t r13 = 0;
    std::uintptr_t r14 = 0;
    std::uintptr_t r15 = 0;
    std::uintptr_t rbp = 0;
};

void chunk_e8403d0_c01(ChunkState_e8403d0_c01* state);

static_assert(offsetof(ChunkState_e8403d0_c01, rdi_this) == 0x00, "ChunkState_e8403d0_c01::rdi_this at +0x00");
static_assert(offsetof(ChunkState_e8403d0_c01, r13_arg1) == 0x08, "ChunkState_e8403d0_c01::r13_arg1 at +0x08");
static_assert(offsetof(ChunkState_e8403d0_c01, r15_base) == 0x10, "ChunkState_e8403d0_c01::r15_base at +0x10");
static_assert(offsetof(ChunkState_e8403d0_c01, rax) == 0x18, "ChunkState_e8403d0_c01::rax at +0x18");
static_assert(sizeof(ChunkState_e8403d0_c01) == 0x90, "ChunkState_e8403d0_c01 size");

} // namespace d3d12
} // namespace native
