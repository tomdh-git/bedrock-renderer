// LIFT 0xc288990 size 0x1f82 1.26.62.01 per-frame loader tracked-list merge (from endFrame) - chunk 2/2
#pragma once

#include <cstdint>
#include <cstddef>
#include <emmintrin.h>

// Data slot RVAs (accessed via native::gameData)
static constexpr std::uintptr_t kDataSlot_1233E1A8 = 0x1233E1A8; // allocator object
static constexpr std::uintptr_t kDataSlot_F99FFA0  = 0xF99FFA0;  // sub_eea6040 thunk
static constexpr std::uintptr_t kDataSlot_F9A8C78  = 0xF9A8C78;  // invalid-parameter thunk

// Offsets from object base (r12/rcx)
constexpr std::ptrdiff_t OFF_688   = 0x688;
constexpr std::ptrdiff_t OFF_4C8   = 0x4C8;
constexpr std::ptrdiff_t OFF_4D0   = 0x4D0;
constexpr std::ptrdiff_t OFF_4D8   = 0x4D8;
constexpr std::ptrdiff_t OFF_10C0  = 0x10C0;
constexpr std::ptrdiff_t OFF_10C8  = 0x10C8;
constexpr std::ptrdiff_t OFF_10D0  = 0x10D0;
constexpr std::ptrdiff_t OFF_1308  = 0x1308;
constexpr std::ptrdiff_t OFF_1310  = 0x1310;
constexpr std::ptrdiff_t OFF_1318  = 0x1318;
constexpr std::ptrdiff_t OFF_14C8  = 0x14C8;

// Node structure
constexpr size_t NODE_SIZE = 0x10;
constexpr size_t NODE_REFCOUNT_OFFSET = 0xC;

// Sentinel value
constexpr uint64_t SENTINEL = 0xFFFFFFFFFFFFFFFULL;

// Forward declarations for boundary callees (in lift set or boundary)
namespace native {
    // Lifted callee
    void sub_e935700(void* ptr, size_t size); // 0xe935700
    void* sub_9bc830(size_t size);            // 0x9bc830 (alloc boundary)

    // STL boundary callees
    void sub_75740();                         // 0x75740
    void sub_75b60(int, int, int, int, char); // 0x75b60
}

// Chunk state passed between chunk 1 and chunk 2.
// All GPRs live at chunk entry (0xc28a010); mirrors chunk 1's register file.
// Object fields are uintptr_t values read/written via *reinterpret_cast<uintptr_t*>(r12 + OFF).
struct ChunkState {
    std::uintptr_t rbp;    // current node in chain: [rbp]=next, [rbp+0x18]=begin, [rbp+0x20]=end, [rbp+0x30]=tag
    std::uintptr_t r14;    // end limit / count / scratch
    std::uintptr_t r12;    // object base
    std::uintptr_t rbx;    // sentinel 0xFFFFFFFFFFFFFFF (-1)
    std::uintptr_t rsi;    // source list pointer
    std::uintptr_t rdi;    // destination list end / byte count
    std::uintptr_t r15;    // allocation cursor
    __m128i        xmm6;   // zero vector
    std::uintptr_t rsp_38; // [rsp+0x38] = this
    std::uintptr_t rsp_48; // [rsp+0x48] = end cursor
    std::uintptr_t rsp_30; // [rsp+0x30] temp (allocation size)
    std::uintptr_t rsp_40; // [rsp+0x40] temp (allocation size)
};

// Entry point for chunk 2 (0xc28a010). C++ linkage; called via LIFT_FN thunk.
namespace native {
    void per_frame_loader_tracked_list_merge_chunk2(ChunkState& state);
}
