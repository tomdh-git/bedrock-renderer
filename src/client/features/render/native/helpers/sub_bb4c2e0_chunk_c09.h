// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0_chunk_c09
// CHUNK 0xbb4de20..0xbb4f60e

#pragma once


namespace native {

// Forward declarations for callees in the lift set
void sub_bb66e20(void*, void*, void*, void*, void*, void*, void*);
void sub_e935700(void*, std::size_t);
void sub_e93b480(void*, void*, void*, void*);
void sub_56894c0(void*, void*, void*);
void sub_eec6de0(void*, void*, void*);
void sub_5689800(void*, void*, void*);
void sub_a78940(void*, void*, void*, void*, void*);
void sub_76a8a0(void*, void*);
void sub_655cea0(void*, void*, void*);
void sub_eec6ec0(void*, void*, void*, void*);
void sub_56a01f0(void*, void*, void*, void*, void*);
void sub_9d6d0(void*, void*, void*);

// Boundary callees (for indirect calls via [0xF99FFA0], load pointer from slot and call it)
// Note: sub_eea6040 is NOT called directly - it's the CFG guard. The actual function pointer
// is loaded from [0xF99FFA0] and called with real arguments.
namespace boundary {
void sub_bb5da6d();
void sub_bb5db43();
void sub_bb5db49();
void sub_bb5dad7();
void sub_bb5d9b2();
void sub_bb5dab3();
void sub_bb5439f();
void sub_bb5438c();
void sub_bb511cd();
} // namespace boundary

// Helper functions for frame access
template <typename T>
T& frame_slot(std::byte* frame, std::size_t offset) {
    return *reinterpret_cast<T*>(frame + offset);
}

template <typename T>
T& frame_slot(std::byte* frame, std::ptrdiff_t offset) {
    return *reinterpret_cast<T*>(frame + offset);
}

inline std::uintptr_t& frame_slot_u(std::byte* frame, std::size_t offset) {
    return frame_slot<std::uintptr_t>(frame, offset);
}

inline std::uint32_t& frame_slot32(std::byte* frame, std::size_t offset) {
    return frame_slot<std::uint32_t>(frame, offset);
}

inline std::uint16_t& frame_word(std::byte* frame, std::size_t offset) {
    return frame_slot<std::uint16_t>(frame, offset);
}

inline std::uint8_t& frame_byte(std::byte* frame, std::size_t offset) {
    return frame_slot<std::uint8_t>(frame, offset);
}

inline void*& frame_ptr(std::byte* frame, std::size_t offset) {
    return frame_slot<void*>(frame, offset);
}

inline void*& frame_ptr_ref(std::byte* frame, std::size_t offset) {
    return frame_slot<void*>(frame, offset);
}

struct ChunkState_bb4c2e0_c09 {
    // Register state at entry
    std::uint8_t al;           // +0x00: flags byte (bit 1 tested at entry)
    std::uintptr_t rdx_in;     // +0x08: value from [rbp+0xDC0] (passed from c08)
    void* rbx;                 // +0x10: this pointer (arg1)
    void* rsi;                 // +0x18
    void* rdi;                 // +0x20
    void* r8;                  // +0x28
    void* r9;                  // +0x30
    void* r12;                 // +0x38
    void* r13;                 // +0x40
    void* r14;                 // +0x48
    void* r15;                 // +0x50
    void* rbp;                 // +0x58: frame base
    
    // Stack frame (rbp-relative offsets used in this chunk)
    alignas(16) std::byte frame[0x1000];  // Large enough to cover all [rbp+offset] used
    
    // Exit state
    enum class ExitKind {
        Fallthrough_C10,   // 0xbb4f60e -> chunk c10
        Exit_bb5439f,      // 0xbb5439f
        Exit_bb5438c,      // 0xbb5438c
        Exit_bb511cd,      // 0xbb511cd
        Exit_bb5da6d,      // 0xbb5da6d (allocation error)
        Exit_bb5db43,      // 0xbb5db43 (overflow)
        Exit_bb5db49,      // 0xbb5db49 (overflow)
        Exit_bb5dad7,      // 0xbb5dad7 (overflow)
        Exit_bb5d9b2,      // 0xbb5d9b2
        Exit_bb5dab3,      // 0xbb5dab3
    } exit_taken;
    
    // Output registers for fallthrough to c10
    std::uintptr_t rax_out;  // For c10 entry
    std::uintptr_t rcx_out;  // For c10 entry
};

static_assert(offsetof(ChunkState_bb4c2e0_c09, al) == 0x00, "c09 al offset");
static_assert(offsetof(ChunkState_bb4c2e0_c09, rdx_in) == 0x08, "c09 rdx_in offset");
static_assert(offsetof(ChunkState_bb4c2e0_c09, rbx) == 0x10, "c09 rbx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c09, rsi) == 0x18, "c09 rsi offset");
static_assert(offsetof(ChunkState_bb4c2e0_c09, rdi) == 0x20, "c09 rdi offset");
static_assert(offsetof(ChunkState_bb4c2e0_c09, r8) == 0x28, "c09 r8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c09, r9) == 0x30, "c09 r9 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c09, r12) == 0x38, "c09 r12 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c09, r13) == 0x40, "c09 r13 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c09, r14) == 0x48, "c09 r14 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c09, r15) == 0x50, "c09 r15 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c09, rbp) == 0x58, "c09 rbp offset");
static_assert(offsetof(ChunkState_bb4c2e0_c09, frame) == 0x60, "c09 frame offset");
static_assert(sizeof(ChunkState_bb4c2e0_c09) >= 0x1060, "c09 sizeof minimum");

// Step function declaration
static inline void sub_bb4c2e0_chunk_c09_step(ChunkState_bb4c2e0_c09& state);

} // namespace native