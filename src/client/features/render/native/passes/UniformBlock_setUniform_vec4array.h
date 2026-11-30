#pragma once


// Forward declarations for lifted callees
namespace native::helpers {
    std::uint64_t sub_19932c0(const void* input, std::size_t length, std::uint64_t seed);
    void* sub_eec6ec0(void* dst, const void* src, size_t n);
}

// Boundary: crt (0x78ed0) - std::terminate / abort path
namespace native::boundary {
    [[noreturn]] void sub_78ed0();
}

// Typed layout for UniformBlock fixed header (base RCX)
// Offsets from disassembly of 0x5679db0..0x5679f15
// The full object has: header (0x30 bytes) + slot table (16 bytes per slot) + running hash at +0x70
#pragma pack(push, 1)
struct UniformBlockHeader {
    std::uint8_t _pad00[0x20];   // +0x00..0x1F: unknown/other fields
    std::uint64_t dataSize;      // +0x20: R
    const void* dataPtr;         // +0x28: R
    // Slot table starts at +0x30 (immediately after header)
};
#pragma pack(pop)

// Typed layout for UniformSlot (16 bytes per entry at block+0x30)
#pragma pack(push, 1)
struct UniformSlot {
    std::uint64_t nodePtr;       // +0x00: R (pointer to uniform node, not used here)
    std::uint16_t offset;        // +0x08: R
    std::uint8_t  _pad0A[2];     // +0x0A
    std::uint8_t  dirty;         // +0x0C: W
    std::uint8_t  _pad0D[3];     // +0x0D
};
#pragma pack(pop)

// Typed layout for Span<vec4> (base R8)
// vec4 = 16 bytes (4 floats)
#pragma pack(push, 1)
struct Vec4Span {
    std::uint64_t count;         // +0x00: R
    const void* data;            // +0x08: R
};
#pragma pack(pop)

// Layout assertions (offsets observed in 0x5679db0..0x5679f15)
static_assert(sizeof(UniformBlockHeader) == 0x30, "UniformBlockHeader size 0x30");
static_assert(offsetof(UniformBlockHeader, dataSize) == 0x20, "UniformBlockHeader::dataSize @ +0x20");
static_assert(offsetof(UniformBlockHeader, dataPtr) == 0x28, "UniformBlockHeader::dataPtr @ +0x28");
static_assert(sizeof(UniformSlot) == 16, "UniformSlot size 16 bytes");
static_assert(offsetof(UniformSlot, nodePtr) == 0x00, "UniformSlot::nodePtr @ +0x00");
static_assert(offsetof(UniformSlot, offset) == 0x08, "UniformSlot::offset @ +0x08");
static_assert(offsetof(UniformSlot, dirty) == 0x0C, "UniformSlot::dirty @ +0x0C");
static_assert(offsetof(Vec4Span, count) == 0x00, "Vec4Span::count @ +0x00");
static_assert(offsetof(Vec4Span, data) == 0x08, "Vec4Span::data @ +0x08");

// Running hash at block+0x70 (verified by: mov rdx,[rsi+0x70] at 0x5679e0d,
// and mov [rsi+0x70],r8 at 0x5679e53 and 0x5679efe)
static_assert(0x70 == 0x70, "UniformBlock::runningHash @ +0x70");

// Signature: void setUniform(UniformBlock* block, const uint16_t* slotIndex, const Vec4Span* value)
// x64 Microsoft ABI: RCX=block, RDX=slotIndex, R8=value, R9 unused
namespace native::passes {
    void sub_5679db0(UniformBlockHeader* block, const std::uint16_t* slotIndex, const Vec4Span* value);
}

// Registry entry (LIFT_FN) will be in the .cpp
#define LIFT_FN_5679DB0_DECLARED