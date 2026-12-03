// LIFT 0x661f200 size 0x2bf9 1.26.62.01 sub_661f200 (chunk 3 header)
#pragma once

#include <cstdint>
#include <cstddef>

// Forward declarations for callees in lift set
namespace native {
    void sub_eec5a00(uintptr_t a1);   // 0xEEC5A00 - throw/abort helper (lift)
    void sub_eec59e0(uintptr_t a1);   // 0xEEC59E0 - throw/abort helper alt (lift)
}

// Forward declarations for boundary callees
namespace native::boundary {
    void* sub_9bc830(size_t size);    // 0x9BC830 - alloc (boundary alloc)
    void sub_e938cb0(uintptr_t* guard); // 0xE938CB0 - magic static guard acquire (boundary os)
    void sub_e935740(uintptr_t* init_fn); // 0xE935740 - magic static initializer (boundary os)
    void sub_e938d70(uintptr_t* guard); // 0xE938D70 - magic static guard release (boundary os)
}

// Chunk 3 state struct - live state at boundary 2 (0x6621c01)
// Offsets match the original frame layout (rbp-relative, rbp = frame + 0x80)
struct Chunk3State {
    // Callee-saved registers live across boundary
    uintptr_t rbp;        // frame base
    uintptr_t rsp;        // stack pointer
    uintptr_t r12;        // this (BgfxFrameBuilder*)
    uintptr_t rsi;        // 0x278-byte object (null on null-alloc edge)
    uintptr_t r13;        // r13 (live across boundary per docs)
    uint64_t xmm6_low;    // xmm6 low 64 bits (xmm6=0 per docs)
    uint8_t guard_byte;   // [rbp+0x297]

    // Stack frame (rbp-relative access)
    // rbp = frame + 0x80, so [rbp+off] = frame[off + 0x80]
    alignas(16) uint8_t frame[0x388]; // Full frame size 0x388

    // Helper to get rbp-relative pointer
    uint8_t* at_rbp(int32_t offset) { return frame + (offset + 0x80); }
    const uint8_t* at_rbp(int32_t offset) const { return frame + (offset + 0x80); }

    // Offsets used in this chunk (from rsi and r13)
    static constexpr uint32_t kOffset_RSI_264 = 0x264;
    static constexpr uint32_t kOffset_RSI_494 = 0x494;
    static constexpr uint32_t kOffset_R13_8C  = 0x8C;
    static constexpr uint32_t kOffset_R13_23C = 0x23C;
    static constexpr uint32_t kOffset_R13_2D4 = 0x2D4;

    // Sentinel value
    static constexpr uint32_t kSentinel = 0x7FFFFFFE;

    // Data addresses referenced in this chunk
    static constexpr uintptr_t kDataF130810 = 0x129C13C0;  // magic static guard data
    static constexpr uintptr_t kSub4E05030  = 0x4E05030;   // function pointer for magic static

    // Static asserts for layout (moved outside struct)
};

// Static asserts for layout
static_assert(sizeof(Chunk3State) >= 0x388 + 6*8, "Chunk3State must hold frame + registers");

// Static inline step function for chunk 3 (0x6621c01..0x6621df9)
// entry_rva: the RVA at which this chunk is entered (one of the block starts)
// Returns the target RVA for jumps to chunk 1; 0 means fall-through/int3 (no return to chunk 1)
static inline uint64_t sub_661f200_chunk3(Chunk3State& state, uint64_t entry_rva);
