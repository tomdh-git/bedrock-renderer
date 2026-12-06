#pragma once
// Layout constants for chunk 0xe84728d..0xe848a49 of 0xe8403d0 (RTX SuperSampling evaluate, part 6/8).
// Chunk role: loop_3.  Function ABI: rcx=this(RendererContextD3D12*), rdx=arg1, r8=arg2, r9=arg3.
// Live-in per chunk plan (docs/data/native_chunks/e8403d0.tsv): rbp,rbx,rsi,rdi,r12,r13,r14,r15,r8,r9,r10,r11;
//   stack:[rbp-0xB28..rbp+0xA40].  rdi=this, r13=arg1, r15=arg1+0x20480 (chunk 1 handoff base).
// XMM registers are scratch within the chunk (not live across the boundary per the chunk plan).
// Live state across the boundary: callee-saved GPRs preserved, args and scratch kept at rbp-based stack slots.

#include <cstdint>
#include <cstddef>

namespace native {
namespace d3d12 {

// Live state passed into the chunk step function.
// Fields mirror the rbp-based stack frame slots and register values used by chunk 5 (loop_3).
struct ChunkState_e8403d0_c05 {
    // ---- ABI arguments / live-in registers ----
    void*  rdi_this  = nullptr;   // RCX = this (RendererContextD3D12*), also [rbp+0x9F0]
    std::uintptr_t r13_arg1 = 0;  // R13 = arg1, also [rbp+0x9D0]
    std::uintptr_t r15_base  = 0; // R15 = arg1 + 0x20480 (chunk 1 handoff base)

    // ---- General-purpose registers (live across boundary) ----
    std::uintptr_t rax = 0;
    std::uintptr_t rbx = 0;
    std::uintptr_t rcx = 0;
    std::uintptr_t rdx = 0;
    std::uintptr_t rsi = 0;
    std::uintptr_t rdi = 0;
    std::uintptr_t r8  = 0;
    std::uintptr_t r9  = 0;
    std::uintptr_t r10 = 0;
    std::uintptr_t r11 = 0;
    std::uintptr_t r12 = 0;
    std::uintptr_t r13 = 0;
    std::uintptr_t r14 = 0;
    std::uintptr_t r15 = 0;
    std::uintptr_t rbp = 0;

    // ---- rbp stack slots read/written in this chunk ----
    // [rbp+0x50..0x68]: descriptor built at 0xe8472ed..0xe8472fb / 0xe847398..0xe8473ae
    // [rbp+0x850],[rbp+0x8D0]: root-descriptor args at 0xe8471fa/0xe8471f4 (from previous chunk)
    // [rbp+0x920..0x92C]: root-constant args at 0xe8471a0 / 0xe84787e..0xe84788e / 0xe8479b9..0xe8479ef
    // [rbp+0x968]: upload ring base (from previous chunk)
    // [rbp+0x970]: loop index (word) spill
    // [rbp+0x980]: per-index 0x34-stride array pointer (0xe847973)
    // [rbp+0x990]: r10d spill (loop counter) / temp
    // [rbp+0x9A8]: rbx spill (0xe845de7) -- also used here
    // [rbp+0x9B0]: loop end pointer / temp allocation size (0xe84767e)
    // [rbp+0x9C0]: rsi spill (0xe845db8) -- also used here
    // [rbp+0x9C8]: arg3, [rbp+0x9D0]: arg1, [rbp+0x9D8]: arg2
    // [rbp+0x9E0]: r14 spill / temp (0xe847634 / 0xe8494e1)
    // [rbp+0x9E8]: D3D12 command-list object
    // [rbp+0x9F0]: this
    std::uintptr_t slot_0x50  = 0;
    std::uintptr_t slot_0x54  = 0;
    std::uintptr_t slot_0x58  = 0;
    std::uintptr_t slot_0x5C  = 0;
    std::uintptr_t slot_0x60  = 0;
    std::uintptr_t slot_0x64  = 0;
    std::uintptr_t slot_0x68  = 0;
    std::uintptr_t slot_0x850 = 0;
    std::uintptr_t slot_0x8D0 = 0;
    std::uintptr_t slot_0x920 = 0;
    std::uintptr_t slot_0x924 = 0;
    std::uintptr_t slot_0x928 = 0;
    std::uintptr_t slot_0x92C = 0;
    std::uintptr_t slot_0x968 = 0;
    std::uintptr_t slot_0x970 = 0;
    std::uintptr_t slot_0x980 = 0;
    std::uintptr_t slot_0x990 = 0;
    std::uintptr_t slot_0x9A8 = 0;
    std::uintptr_t slot_0x9B0 = 0;
    std::uintptr_t slot_0x9C0 = 0;
    std::uintptr_t slot_0x9C8 = 0;
    std::uintptr_t slot_0x9D0 = 0;
    std::uintptr_t slot_0x9D8 = 0;
    std::uintptr_t slot_0x9E0 = 0;
    std::uintptr_t slot_0x9E8 = 0;
    std::uintptr_t slot_0x9F0 = 0;
};

static_assert(offsetof(ChunkState_e8403d0_c05, rdi_this) == 0x00, "ChunkState_e8403d0_c05::rdi_this at +0x00");
static_assert(offsetof(ChunkState_e8403d0_c05, r13_arg1) == 0x08, "ChunkState_e8403d0_c05::r13_arg1 at +0x08");
static_assert(offsetof(ChunkState_e8403d0_c05, r15_base) == 0x10, "ChunkState_e8403d0_c05::r15_base at +0x10");
static_assert(offsetof(ChunkState_e8403d0_c05, rax) == 0x18, "ChunkState_e8403d0_c05::rax at +0x18");
static_assert(offsetof(ChunkState_e8403d0_c05, slot_0x50) == 0x90, "ChunkState_e8403d0_c05::slot_0x50 at +0x90");
static_assert(offsetof(ChunkState_e8403d0_c05, slot_0x9E8) == 0x150, "ChunkState_e8403d0_c05::slot_0x9E8 at +0x150");
static_assert(offsetof(ChunkState_e8403d0_c05, slot_0x9F0) == 0x158, "ChunkState_e8403d0_c05::slot_0x9F0 at +0x158");
static_assert(sizeof(ChunkState_e8403d0_c05) == 0x160, "ChunkState_e8403d0_c05 size");

// Step function for chunk c05 (0xe84728d..0xe848a49).
// Implements loop_3: iterate the super-sampling resource records (stride 0x78),
// test bitmasks, build/update descriptors, issue Dispatch/Copy/Barrier on the command list.
// Reads/writes: all state fields above plus game memory through rdi/r13/r15.
// Falls through to chunk 6 at 0xe848a49.
void chunk_e8403d0_c05(ChunkState_e8403d0_c05* state);

} // namespace d3d12
} // namespace native
