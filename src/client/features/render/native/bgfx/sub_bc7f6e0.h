#pragma once

#include "client/features/render/native/bgfx/sub_bc7f6e0_chunk_c00.h"
#include "client/features/render/native/bgfx/sub_bc7f6e0_chunk_c01.h"

namespace native::bgfx {

// Full state for sub_bc7f6e0 ("VV frame-graph builder", 1.26.62.01):
// The original keeps a 0x3E8-byte stack frame (sub rsp,0x3E8; lea rbp,[rsp+0x80])
// and all callee-saved registers plus rax/rcx/rdx/r8/r9/r10/r11 across the chunk
// boundary (docs/data/native_chunks/bc7f6e0.tsv).
// This struct is that snapshot: the 15 GP registers followed by the 0x3E8-byte frame.
struct ChunkState_bc7f6e0 {
    uint64_t rax;   // 0x00
    uint64_t rcx;   // 0x08
    uint64_t rdx;   // 0x10
    uint64_t r8;    // 0x18
    uint64_t r9;    // 0x20
    uint64_t r10;   // 0x28
    uint64_t r11;   // 0x30
    void* rbx;      // 0x38
    void* rsi;      // 0x40
    void* rdi;      // 0x48
    void* r12;      // 0x50
    void* r13;      // 0x58
    void* r14;      // 0x60
    void* r15;      // 0x68
    void* rbp;      // 0x70
    uint8_t stack[0x3E8];  // 0x78..0x460
};

static_assert(sizeof(ChunkState_bc7f6e0) == 0x460, "ChunkState_bc7f6e0 size mismatch");
static_assert(offsetof(ChunkState_bc7f6e0, rax) == 0x00, "rax offset");
static_assert(offsetof(ChunkState_bc7f6e0, rbp) == 0x70, "rbp offset");
static_assert(offsetof(ChunkState_bc7f6e0, stack) == 0x78, "stack offset");

// Entry function for the lifted sub_bc7f6e0 (x64 ABI: rcx, rdx, r8, r9)
extern "C" uintptr_t sub_bc7f6e0_entry(uintptr_t a0, uintptr_t a1, uintptr_t a2, uintptr_t a3);

} // namespace native::bgfx
