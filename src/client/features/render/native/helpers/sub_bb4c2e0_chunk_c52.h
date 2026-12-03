#pragma once

// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0_chunk_c52
// CHUNK 0xbb5d9b7..0xbb5da3d

#include <cstddef>
#include <cstdint>
#include <immintrin.h>

namespace native {

// Forward declarations for callees (lift set)
void sub_e935700(void* ptr, std::size_t size);

// Stack slot offsets relative to RBP (from frame layout in docs/functions/bb4c2e0.md)
constexpr std::ptrdiff_t kSlot_String1_Len    = 0xBD0;  // [rbp+0xBD0] first string length
constexpr std::ptrdiff_t kSlot_String1_Ptr    = 0xBB8;  // [rbp+0xBB8] first string data pointer
constexpr std::ptrdiff_t kSlot_String2_Len    = 0xCE8;  // [rbp+0xCE8] second string length
constexpr std::ptrdiff_t kSlot_String2_Ptr    = 0xCD0;  // [rbp+0xCD0] second string data pointer

// Chunk state: live registers and stack slots read/written by this chunk
// Layout matches x64 ABI register save order with 16-byte alignment for XMM registers
struct ChunkState_bb4c2e0_c52 {
    // XMM registers live at entry (16-byte aligned, placed first for alignment)
    __m128i xmm0;  // +0x00
    __m128i xmm1;  // +0x10
    __m128i xmm2;  // +0x20
    __m128i xmm3;  // +0x30
    __m128i xmm6;  // +0x40

    // General-purpose registers live at entry (per TSV row 58)
    std::uintptr_t rcx;   // +0x50
    std::uintptr_t rdx;   // +0x58
    std::uintptr_t rbx;   // +0x60
    std::uintptr_t rsi;   // +0x68
    std::uintptr_t r8;    // +0x70
    std::uintptr_t r9;    // +0x78
    std::uintptr_t r13;   // +0x80
    std::uintptr_t r14;   // +0x88
    uint32_t       rflags; // +0x90 (only low 32 bits used for flags)
    uint32_t       _pad0;  // +0x94 padding for 8-byte alignment

    // Stack slots read by this chunk (RBP-relative addresses)
    // We pass the RBP base so the step function can access [rbp+offset]
    std::uintptr_t rbp_base;  // +0x98: value of RBP at chunk entry

    // Control flow outputs: which branches were taken
    bool string1_freed;  // +0xA0: true if first string took the free path (call sub_e935700)
    bool string2_freed;  // +0xA1: true if second string took the free path (call sub_e935700)
    bool goto_error;     // +0xA2: true if either string took the error path (jae 0xBB5DA6D)
    bool error_path_taken; // +0xA3: true if error path taken (jae 0xBB5DA6D)
    uint32_t       _pad1;  // +0xA4 padding
};

static_assert(offsetof(ChunkState_bb4c2e0_c52, xmm0)           == 0x00, "xmm0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c52, xmm1)           == 0x10, "xmm1 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c52, xmm2)           == 0x20, "xmm2 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c52, xmm3)           == 0x30, "xmm3 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c52, xmm6)           == 0x40, "xmm6 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c52, rcx)            == 0x50, "rcx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c52, rdx)            == 0x58, "rdx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c52, rbx)            == 0x60, "rbx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c52, rsi)            == 0x68, "rsi offset");
static_assert(offsetof(ChunkState_bb4c2e0_c52, r8)             == 0x70, "r8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c52, r9)             == 0x78, "r9 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c52, r13)            == 0x80, "r13 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c52, r14)            == 0x88, "r14 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c52, rflags)         == 0x90, "rflags offset");
static_assert(offsetof(ChunkState_bb4c2e0_c52, rbp_base)       == 0x98, "rbp_base offset");
static_assert(offsetof(ChunkState_bb4c2e0_c52, string1_freed)  == 0xA0, "string1_freed offset");
static_assert(offsetof(ChunkState_bb4c2e0_c52, string2_freed)  == 0xA1, "string2_freed offset");
static_assert(offsetof(ChunkState_bb4c2e0_c52, goto_error)     == 0xA2, "goto_error offset");
static_assert(offsetof(ChunkState_bb4c2e0_c52, error_path_taken) == 0xA3, "error_path_taken offset");
static_assert(sizeof(ChunkState_bb4c2e0_c52) == 0xB0, "ChunkState_bb4c2e0_c52 size");

// Step function for chunk 53/101: range [0xbb5d9b7, 0xbb5da3d)
static inline void sub_bb4c2e0_chunk_c52_step(ChunkState_bb4c2e0_c52& state);

} // namespace native