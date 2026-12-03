#pragma once

namespace native {

// Chunk state for sub_e81e860 chunk 1 (0xe81ef04..0xe81f357).
// Hash finalisation, cache bucket index + node find, 0x290-byte desc memset,
// root signature / VS / PS / blend state.
struct ChunkState_e81e860_c01 {
    uint64_t rax = 0;
    uint64_t rbx = 0;
    uint64_t rcx = 0;
    uint64_t rdx = 0;
    uint64_t rsi = 0;
    uint64_t rdi = 0;
    uint64_t rbp = 0;
    uint64_t r8 = 0;
    uint64_t r9 = 0;
    uint64_t r10 = 0;
    uint64_t r11 = 0;
    uint64_t r12 = 0;
    uint64_t r13 = 0;
    uint64_t r14 = 0;
    uint64_t r15 = 0;
    uint32_t eax = 0;
    uint32_t esi = 0;
    uint32_t hash = 0;
    // desc lives at rsp+0x3C8 (0x290 bytes) in the frame; chunk writes into it.
    // Represented as a byte array placeholder.
    unsigned char desc[0x290] = {};
};

// Layout anchor for chunk 0xe81ef04..0xe81f357 (desc at rsp+0x3C8 is 0x290 bytes).
static_assert(sizeof(ChunkState_e81e860_c01) > 0, "layout");

} // namespace native
