#pragma once
// Layout constants for chunk 0xe843356..0xe844340 of 0xe8403d0 (RTX SuperSampling evaluate, part 3/8).
// Chunk role: float_check.  Function ABI: rcx=this(RendererContextD3D12*), rdx=arg1, r8=arg2, r9=arg3.
// Live-in per chunk plan: rdi=this, r15=arg1+0x20480 (chunk1 handoff base).  Live state across the
// boundary: callee-saved GPRs preserved, args and scratch kept at rbp-based stack slots.
// XMM registers are scratch within the chunk (not live across the boundary per the chunk plan).

#include <cstdint>
#include <cstddef>

namespace native {
namespace d3d12 {

// Live state passed into the chunk step function.
// Fields mirror the rbp-based stack frame slots and register values used by chunk 2.
struct ChunkState_e8403d0_c02 {
    // ---- ABI arguments / live-in registers ----
    void*  rdi_this = nullptr;   // RCX = this (RendererContextD3D12*)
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

    // ---- rbp stack slots read/written in this chunk ----
    // [rbp+0x970] xmm8 source at 0xe844081
    // [rbp+0x980] xmm11 source at 0xe843907
    // [rbp+0x988] xmm8 source at 0xe843627
    // [rbp+0x990] xmm11 source at 0xe843e46
    // [rbp+0x9B0] xmm12 source at 0xe843c6a
    // [rbp+0x9C0] xmm7 source at 0xe843630
    // [rbp+0x9C8] arg3 / rcx source at 0xe843c2e, 0xe84417c
    // [rbp+0x9E0] xmm10 source at 0xe843c61
    std::uintptr_t slot_0x970 = 0;
    std::uintptr_t slot_0x980 = 0;
    std::uintptr_t slot_0x988 = 0;
    std::uintptr_t slot_0x990 = 0;
    std::uintptr_t slot_0x9B0 = 0;
    std::uintptr_t slot_0x9C0 = 0;
    std::uintptr_t slot_0x9C8 = 0;
    std::uintptr_t slot_0x9E0 = 0;
};

// Step function for chunk c02 (0xe843356..0xe844340).
// Implements the float_check portion: per-pixel attenuation, fog, and tonemapping-ish math,
// then writes the final [rdi+0x415F...] outputs and falls through/exits to the next chunk.
// Reads/writes: all state fields above plus game memory through rdi/r15.
void chunk_e8403d0_c02(ChunkState_e8403d0_c02* state);

static_assert(offsetof(ChunkState_e8403d0_c02, rdi_this) == 0x00, "ChunkState_e8403d0_c02::rdi_this at +0x00");
static_assert(offsetof(ChunkState_e8403d0_c02, r15_base) == 0x08, "ChunkState_e8403d0_c02::r15_base at +0x08");
static_assert(offsetof(ChunkState_e8403d0_c02, rax) == 0x10, "ChunkState_e8403d0_c02::rax at +0x10");
static_assert(offsetof(ChunkState_e8403d0_c02, slot_0x9C8) == 0xB8, "ChunkState_e8403d0_c02::slot_0x9C8 at +0xB8");
static_assert(offsetof(ChunkState_e8403d0_c02, slot_0x9E0) == 0xC0, "ChunkState_e8403d0_c02::slot_0x9E0 at +0xC0");
static_assert(sizeof(ChunkState_e8403d0_c02) == 0xC8, "ChunkState_e8403d0_c02 size");

} // namespace d3d12
} // namespace native
