#pragma once
// Layout constants for chunk 0xe845b0c..0xe84728d of 0xe8403d0 (RTX SuperSampling evaluate, part 5/8).
// Chunk role: loop_2.  Function ABI: rcx=this(RendererContextD3D12*), rdx=arg1, r8=arg2, r9=arg3.
// Live-in per chunk plan (docs/data/native_chunks/e8403d0.tsv): rbp,rbx,rsi,rdi,r12,r13,r14,r15,r8,r9,r10,r11;
//   stack:[rbp-0xB28..rbp+0xA40].  rdi=this, r13=arg1, r15=arg1+0x20480 (chunk1 handoff base).
// XMM registers are scratch within the chunk (not live across the boundary per the chunk plan).
// Live state across the boundary: callee-saved GPRs preserved, args and scratch kept at rbp-based stack slots.

#include <cstdint>
#include <cstddef>

namespace native {
namespace d3d12 {

// Live state passed into the chunk step function.
// Fields mirror the rbp-based stack frame slots and register values used by chunk 4 (loop_2).
struct ChunkState_e8403d0_c04 {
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
    // [rbp+0x50..0x68]: descriptor built at 0xe846e44 (barrier/resource transition)
    // [rbp+0x850],[rbp+0x8D0]: root-descriptor args at 0xe8471fa/0xe8471f4
    // [rbp+0x920..0x92C]: root-constant args at 0xe8471a0
    // [rbp+0x898]: dword base for per-index subtraction (0xe845b3e)
    // [rbp+0x8A0]: saved rcx (arg-set object) at 0xe845b1c
    // [rbp+0x8B0]: base for upload-ring records (0xe846fc4)
    // [rbp+0x8C0]: descriptor array base (0xe845bcd)
    // [rbp+0x8C8]: scratch (rsi spill / size)
    // [rbp+0x968]: upload ring base (0xe845bf2)
    // [rbp+0x970]: loop index (word) spill
    // [rbp+0x980]: pointer to per-index 0x78-stride array (0xe845bb4)
    // [rbp+0x988]: hash-table base (0xe845e5e)
    // [rbp+0x990]: r10d spill (loop counter)
    // [rbp+0x9A8]: rbx spill
    // [rbp+0x9B0]: loop end pointer (0xe845b27)
    // [rbp+0x9C0]: rsi spill
    // [rbp+0x9C8]: arg3, [rbp+0x9D0]: arg1, [rbp+0x9D8]: arg2
    // [rbp+0x9E0]: r14 spill, [rbp+0x9E8]: D3D12 command-list object, [rbp+0x9F0]: this
    std::uintptr_t slot_0x50  = 0;
    std::uintptr_t slot_0x54  = 0;
    std::uintptr_t slot_0x58  = 0;
    std::uintptr_t slot_0x60  = 0;
    std::uintptr_t slot_0x64  = 0;
    std::uintptr_t slot_0x68  = 0;
    std::uintptr_t slot_0x850 = 0;
    std::uintptr_t slot_0x8D0 = 0;
    std::uintptr_t slot_0x920 = 0;
    std::uintptr_t slot_0x924 = 0;
    std::uintptr_t slot_0x928 = 0;
    std::uintptr_t slot_0x92C = 0;
    std::uintptr_t slot_0x898 = 0;
    std::uintptr_t slot_0x8A0 = 0;
    std::uintptr_t slot_0x8B0 = 0;
    std::uintptr_t slot_0x8C0 = 0;
    std::uintptr_t slot_0x8C8 = 0;
    std::uintptr_t slot_0x968 = 0;
    std::uintptr_t slot_0x970 = 0;
    std::uintptr_t slot_0x980 = 0;
    std::uintptr_t slot_0x988 = 0;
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
    std::uintptr_t slot_0x890 = 0;   // [rbp+0x890] hash bucket-array base spill
    std::uintptr_t slot_0x918 = 0;   // [rbp+0x918] hash end-pointer spill
};

// Step function for chunk c04 (0xe845b0c..0xe84728d).
// Implements loop_2: iterate the per-frame record array (stride 0x60), build/deduplicate
// command records in a hash map, upload them through the ring allocator, and record
// resource-state transitions on the D3D12 command list.  Falls through to chunk 5 at 0xe84728d.
// Reads/writes: all state fields above plus game memory through rdi/r13/r15.
void chunk_e8403d0_c04(ChunkState_e8403d0_c04* state);

static_assert(offsetof(ChunkState_e8403d0_c04, rdi_this) == 0x00, "ChunkState_e8403d0_c04::rdi_this at +0x00");
static_assert(offsetof(ChunkState_e8403d0_c04, r13_arg1) == 0x08, "ChunkState_e8403d0_c04::r13_arg1 at +0x08");
static_assert(offsetof(ChunkState_e8403d0_c04, r15_base) == 0x10, "ChunkState_e8403d0_c04::r15_base at +0x10");
static_assert(offsetof(ChunkState_e8403d0_c04, rax) == 0x18, "ChunkState_e8403d0_c04::rax at +0x18");
static_assert(offsetof(ChunkState_e8403d0_c04, slot_0x50) == 0x90, "ChunkState_e8403d0_c04::slot_0x50 at +0x90");
static_assert(offsetof(ChunkState_e8403d0_c04, slot_0x9E8) == 0x178, "ChunkState_e8403d0_c04::slot_0x9E8 at +0x178");
static_assert(offsetof(ChunkState_e8403d0_c04, slot_0x9F0) == 0x180, "ChunkState_e8403d0_c04::slot_0x9F0 at +0x180");
static_assert(offsetof(ChunkState_e8403d0_c04, slot_0x890) == 0x188, "ChunkState_e8403d0_c04::slot_0x890 at +0x188");
static_assert(offsetof(ChunkState_e8403d0_c04, slot_0x918) == 0x190, "ChunkState_e8403d0_c04::slot_0x918 at +0x190");
static_assert(sizeof(ChunkState_e8403d0_c04) == 0x198, "ChunkState_e8403d0_c04 size");

} // namespace d3d12
} // namespace native