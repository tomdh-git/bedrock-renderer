#pragma once
#include <cstdint>
#include <cstddef>

namespace native {

// Layout constants for the sub_bc8eb90 frame (rbp-relative; prologue: push 8 regs,
// sub rsp,0x4B8; lea rbp,[rsp+0x80]).
static constexpr std::uintptr_t kFrameSize_bc8eb90 = 0x4B8;   // sub rsp,0x4B8
static constexpr std::uintptr_t kRbpFromRsp_bc8eb90 = 0x80;  // lea rbp,[rsp+0x80]
static constexpr std::uintptr_t kSlotArg0_bc8eb90 = 0x400;    // [rbp+0x400] holds r12 (arg0)

// Live state passed between chunks of sub_bc8eb90 (chunk 1 -> chunk 2).
// Chunk 1 (function entry) establishes the frame and leaves this register file
// for chunk 2 (ChunkState_bc8eb90_c01 in sub_bc8eb90_chunk2.h).
struct ChunkState_bc8eb90_c00 {
    void* frame_base;   // rbp of the original frame
    void* arg0;         // r12 (rcx in)
    void* arg1;         // rsi (rdx in)
    void* arg2;         // rbx (r8 in)
    void* arg3;         // rdi (r9 in)
};

static_assert(kFrameSize_bc8eb90 == 0x4B8, "frame size");
static_assert(kRbpFromRsp_bc8eb90 == 0x80, "rbp offset");
static_assert(kSlotArg0_bc8eb90 == 0x400, "arg0 slot");

} // namespace native