#pragma once

// LIFT 0x67c1790 size 0x20fe 1.26.62.01 BgfxFrameBuilder slot 17 (chunk 0x67c1790..0x67c2c9c)

#include <cstdint>
#include <immintrin.h>
#include <intrin.h>

namespace native::framebuilder {

// Forward declaration for the BgfxFrameBuilder type (opaque, only used as pointer)
struct BgfxFrameBuilder;

// Layout constants for BgfxFrameBuilder vector heads (24 bytes each: begin, end, capacity)
// 78 consecutive heads from offset 0x738 down to 0x000, covering prefix [0x0, 0x750)
namespace bgfx_fb_67c1790 {
constexpr uint32_t kFieldStride = 0x18;        // sizeof(vector_head) = 24
constexpr uint32_t kFieldFirst  = 0x738;       // first destroyed head offset
constexpr uint32_t kFieldLast   = 0x000;       // last destroyed head offset (in chunk 1: 0x240)
constexpr uint32_t kFieldCount  = 78;          // (0x738 - 0x0) / 0x18 + 1
constexpr uint32_t kPrefixEnd   = 0x750;       // 78 * 0x18 = end of destroyed prefix
constexpr uint32_t kLargeAlloc  = 0x1000;      // threshold for allocator header validation
constexpr uint32_t kHomeSlot20  = 0x20;        // [rsp+0x20] 5th-argument home slot
constexpr uint32_t kMagicSentinel = 0xFFFFFFFFFFFFFFFE; // written to [rbp-0x18], never read
} // namespace bgfx_fb_67c1790

static_assert(bgfx_fb_67c1790::kFieldCount * bgfx_fb_67c1790::kFieldStride ==
              bgfx_fb_67c1790::kPrefixEnd, "field table must end at 0x750");
static_assert(bgfx_fb_67c1790::kFieldFirst - bgfx_fb_67c1790::kFieldStride * (bgfx_fb_67c1790::kFieldCount - 1) ==
              bgfx_fb_67c1790::kFieldLast, "field table must start at 0x000");

// Chunk state passed from chunk 0 to chunk 1
struct ChunkState_67c1790_c00 {
    void* self;  // rsi = BgfxFrameBuilder* this
};

// Forward declarations for callees in the lift set
namespace native {
void sub_e935700(void* ptr);           // 0xE935700 -> real free at 0x392960 (size 0x5: jmp)
void sub_6694560(void* ptr);           // 0x6694560 element dtor for field 0x720 (stride 0x248)
void sub_673cef0(void* ptr);           // 0x673CEF0 element dtor for field 0x5B8 (stride 0x60)
void sub_67b8030(void* ptr);           // 0x67B8030 element dtor for field 0x240 (stride 0xB00)
void sub_66ad730(void* ptr);           // 0x66AD730 element dtor for field 0x120 (stride 0x40) - in chunk 1
void sub_6638a50(void* ptr);           // 0x6638A50 element dtor for field 0x018 (stride 0xF18) - in chunk 1
void sub_566d350(void* ptr);           // 0x566D350 element dtor for fields 0x030, 0x000 (stride 0x2B0, 0x250) - in chunk 1
} // namespace native

// Boundary callees (from native_boundary.tsv)
// Cold terminate: calls [0xF9A8C78] with five zero args (void(void*, void*, void*, void*, void*))
// CFG dispatch at [0xF99FFA0] is compiler's CFG guard - lifted as direct vtable call
// STL boundary sub_a10cc0 at 0xA10CC0
// Game heap at [0x1233E1A8] for heap buffer free
// Boundary wrappers
[[noreturn]] inline void terminate_67c1790_cold() {
    using Fn = void(void*, void*, void*, void*, void*);
    ::native::gameData<Fn>(0xF9A8C78)(nullptr, nullptr, nullptr, nullptr, nullptr);
}

// Game heap accessor
inline uintptr_t game_heap_ptr() {
    return ::native::gameData<uintptr_t>(0x1233E1A8);
}

// Chunk 0 entry: prologue + teardown of fields 0x738..0x240
// Input: rcx = this (BgfxFrameBuilder*)
// Output: ChunkState_67c1790_c00 with self = this (in rsi), frame established
ChunkState_67c1790_c00 sub_67c1790_chunk0(void* this_ptr);

} // namespace native::framebuilder