#pragma once

#include <cstdint>

namespace native {

// Live register state carried between the assembled executor chunks.
// rbx is the job-local state frame (opaque, all fields accessed as rbx+offset).
// All general-purpose registers are kept as their full 64-bit values; byte
// registers (dil/sil/al/cl/dl) are tracked separately because the original
// reads/writes them in isolation.
struct ChunkState_e821120_c08 {
    uint64_t rax = 0;
    uint64_t rcx = 0;
    uint64_t rdx = 0;
    uint64_t rbx = 0;
    uint64_t rbp = 0;
    uint64_t rsi = 0;
    uint64_t rdi = 0;
    uint64_t r8 = 0;
    uint64_t r9 = 0;
    uint64_t r10 = 0;
    uint64_t r11 = 0;
    uint64_t r12 = 0;
    uint64_t r13 = 0;
    uint64_t r14 = 0;
    uint64_t r15 = 0;
    uint8_t dil = 0;
    uint8_t sil = 0;
    uint8_t al = 0;
    uint8_t cl = 0;
    uint8_t dl = 0;
};

// Entry register state for chunk 0xe82719f..0xe827f3a (per
// docs/data/native_chunks/e821120.tsv line 8):
//   r9 = ctx (RendererContext* / args base)
//   rdx = bind_entry
//   rsi = tex_state (Binding* / state record)
//   rdi = bitmap
static_assert(sizeof(ChunkState_e821120_c08) >= 8, "chunk state size");

} // namespace native
