#pragma once
// LIFT 0xbc82ad0 chunk c00
// Chunk state for sub_bc82ad0 range 0xbc82ad0..0xbc842c9
// At chunk boundary 0xbc842c9, the live state includes:
// - rbp (frame base)
// - r14 (4th argument, r9 at entry)
// - rbx, rsi, rdi, r12, r13, r15 (callee-saved)
// - xmm6-xmm15 (saved at rbp+0x810..0x8A0)
// All frame locals are accessed via rbp, so we pass rbp as the frame pointer.
struct ChunkState_bc82ad0_c00 {
    uint8_t* rbp;           // Frame base pointer (rbp value)
    uint64_t r14;           // 4th argument (r9 at entry, saved in r14)
    uint64_t rbx;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t r12;
    uint64_t r13;
    uint64_t r15;
    // xmm6-xmm15 are accessed via rbp offsets, no need to store separately
};

// Layout assertions
static_assert(sizeof(ChunkState_bc82ad0_c00) == 8 * 8, "ChunkState_bc82ad0_c00 size");
