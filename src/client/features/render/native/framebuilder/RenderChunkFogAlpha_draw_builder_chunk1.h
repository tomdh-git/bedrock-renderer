#pragma once

// LIFT 0x6792d90 size 0x7794 1.26.62.01 RenderChunkFogAlpha_draw_builder_chunk1

#include <cstdint>
#include <cstddef>

namespace native {

// Chunk state for 0x6792d90..0x6794526 (entry chunk)
// Live at entry: rbp, rsi, rbx, [rbp+0x748], [rbp+0x7F8], [rbp+0x818]
// Live at exit: rbp, rsi, rbx, r14, and stack slots per native_chunks/6792d90.tsv line 2
struct RenderChunkFogAlpha_draw_builder_chunk1_state {
    // Saved non-volatile registers
    uint64_t rbp = 0;
    uint64_t rsi = 0;
    uint64_t rbx = 0;
    
    // Saved arguments
    void* arg1 = nullptr;           // [rbp+0x748] - rcx at entry
    void* arg2 = nullptr;           // [rbp+0x7F8] - rdx at entry
    
    // [rbp+0x818] - initialized to 0xFFFFFFFFFFFFFFFE
    int64_t field_818 = -2;
    
    // Stack frame base (rbp) for accessing other slots
    uint8_t* stack_base = nullptr;  // = rbp
    
    // Additional live state carried through this chunk (observed in disassembly)
    uint64_t r14 = 0;         // becomes live during chunk
    uint64_t r15 = 0;         // becomes live during chunk
    uint64_t r12 = 0;         // becomes live during chunk
    uint64_t r13 = 0;         // becomes live during chunk
    uint64_t rdi = 0;         // becomes live during chunk
    
    // Layout assertions (offsets from rbp)
    static constexpr std::ptrdiff_t OFF_ARG1 = 0x748;
    static constexpr std::ptrdiff_t OFF_ARG2 = 0x7F8;
    static constexpr std::ptrdiff_t OFF_FIELD_818 = 0x818;
    static constexpr std::ptrdiff_t OFF_7EC = 0x7EC;
    static constexpr std::ptrdiff_t OFF_7EE = 0x7EE;
    static constexpr std::ptrdiff_t OFF_805 = 0x805;
    static constexpr std::ptrdiff_t OFF_806 = 0x806;
    static constexpr std::ptrdiff_t OFF_807 = 0x807;
    static constexpr std::ptrdiff_t OFF_808 = 0x808;
    static constexpr std::ptrdiff_t OFF_817 = 0x817;
    
    // Verify struct layout matches expected offsets
};

// Verify struct layout matches expected offsets
static_assert(sizeof(RenderChunkFogAlpha_draw_builder_chunk1_state) == 0x60, "State struct size");

// Function signature for the full RenderChunkFogAlpha draw-builder
// void sub_6792d90(void* arg1, void* arg2, uint32_t arg3, void* arg4);
using RenderChunkFogAlpha_draw_builder_fn = void(*)(void*, void*, uint32_t, void*);

// Entry chunk: 0x6792d90..0x6794526
// Returns true to continue to next chunk, false to exit (jmp 0x6792e59 retry or cleanup)
bool RenderChunkFogAlpha_draw_builder_chunk1(RenderChunkFogAlpha_draw_builder_chunk1_state& state);

} // namespace native