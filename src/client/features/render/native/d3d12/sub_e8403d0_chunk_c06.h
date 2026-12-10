#pragma once
// Layout constants for chunk 0xe848a49..0xe84a240 of 0xe8403d0 (RTX SuperSampling evaluate, part 7/8).
// Chunk role: loop_4.  Function ABI: rcx=this(RendererContextD3D12*), rdx=arg1, r8=arg2, r9=arg3.
// Live-in per chunk plan (docs/data/native_chunks/e8403d0.tsv): rbp,rbx,rsi,rdi,r12,r13,r14,r15,r8,r9,r10,r11;
//   stack:[rbp-0xB28..rbp+0xA40].  rdi=this, r13=arg1, r15=arg1+0x20480 (chunk 1 handoff base).
// XMM registers are scratch within the chunk (not live across the boundary per the chunk plan).
// Live state across the boundary: callee-saved GPRs preserved, args and scratch kept at rbp-based stack slots.


namespace native {
namespace d3d12 {

// Live state passed into the chunk step function.
// Fields mirror the rbp-based stack frame slots and register values used by chunk 6 (loop_4).
struct ChunkState_e8403d0_c06 {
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

    // ---- rbp stack slots read/written in this chunk (31 slots, indices 0..30 at offsets 0x90..0x180) ----
    // Index 0: 0x90
    std::uintptr_t slot_0x50  = 0;
    // Indices 1..19: 0x98..0x128
    std::uintptr_t slot_0x54  = 0;
    std::uintptr_t slot_0x58  = 0;
    std::uintptr_t slot_0x5C  = 0;
    std::uintptr_t slot_0x60  = 0;
    std::uintptr_t slot_0x64  = 0;
    std::uintptr_t slot_0x68  = 0;
    std::uintptr_t slot_0x6C  = 0;
    std::uintptr_t slot_0x70  = 0;
    std::uintptr_t slot_0x8C0 = 0;
    std::uintptr_t slot_0x920 = 0;
    std::uintptr_t slot_0x924 = 0;
    std::uintptr_t slot_0x928 = 0;
    std::uintptr_t slot_0x92C = 0;
    std::uintptr_t slot_0x968 = 0;
    std::uintptr_t slot_0x970 = 0;
    std::uintptr_t slot_0x980 = 0;
    std::uintptr_t slot_0x988 = 0;
    std::uintptr_t slot_0x990 = 0;
    std::uintptr_t slot_0x9A8 = 0;
    // Index 20: 0x130
    std::uintptr_t slot_0x8D0 = 0;
    // Indices 21..28: 0x138..0x170
    std::uintptr_t slot_0x9B0 = 0;
    std::uintptr_t slot_0x9C0 = 0;
    std::uintptr_t slot_0x9C8 = 0;
    std::uintptr_t slot_0x9D0 = 0;
    std::uintptr_t slot_0x9D8 = 0;
    std::uintptr_t slot_0x9E0 = 0;
    std::uintptr_t _pad0      = 0;
    std::uintptr_t _pad1      = 0;
    // Index 29: 0x178
    std::uintptr_t slot_0x9E8 = 0;
    // Index 30: 0x180
    std::uintptr_t slot_0x9F0 = 0;
};

static_assert(offsetof(ChunkState_e8403d0_c06, rdi_this) == 0x00, "ChunkState_e8403d0_c06::rdi_this at +0x00");
static_assert(offsetof(ChunkState_e8403d0_c06, r13_arg1) == 0x08, "ChunkState_e8403d0_c06::r13_arg1 at +0x08");
static_assert(offsetof(ChunkState_e8403d0_c06, r15_base) == 0x10, "ChunkState_e8403d0_c06::r15_base at +0x10");
static_assert(offsetof(ChunkState_e8403d0_c06, rax) == 0x18, "ChunkState_e8403d0_c06::rax at +0x18");
static_assert(offsetof(ChunkState_e8403d0_c06, slot_0x50) == 0x90, "ChunkState_e8403d0_c06::slot_0x50 at +0x90");
static_assert(offsetof(ChunkState_e8403d0_c06, slot_0x8D0) == 0x130, "ChunkState_e8403d0_c06::slot_0x8D0 at +0x130");
static_assert(offsetof(ChunkState_e8403d0_c06, slot_0x9E8) == 0x178, "ChunkState_e8403d0_c06::slot_0x9E8 at +0x178");
static_assert(offsetof(ChunkState_e8403d0_c06, slot_0x9F0) == 0x180, "ChunkState_e8403d0_c06::slot_0x9F0 at +0x180");
static_assert(sizeof(ChunkState_e8403d0_c06) == 0x188, "ChunkState_e8403d0_c06 size");

// Step function for chunk c06 (0xe848a49..0xe84a240).
// Implements loop_4: RTX SuperSampling evaluate - dispatch tiles, resource barriers, compute root constants.
// Reads/writes: all state fields above plus game memory through rdi/r13/r15.
// Falls through to chunk 7 at 0xe84a240 (epilogue).
void chunk_e8403d0_c06(ChunkState_e8403d0_c06* state);

} // namespace d3d12
} // namespace native
