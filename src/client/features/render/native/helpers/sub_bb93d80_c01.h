// LIFT 0xbb93d80 size 0x2080 1.26.62.01 sub_bb93d80 chunk c01 (0xbb94d00..0xbb95e00)
#pragma once

#include "sub_bb93d80.h"
#include <cstdint>
#include <cstddef>

namespace native {
namespace helpers {

// Chunk 2 entry: implements 0xbb94d00..0xbb95e00, entered only via
// Resume::Boundary with st.jump_target == 0xBB94D00.
void sub_bb93d80_chunk_c01_step(SubBb93d80ChunkState& st);

// --- Layout constants specific to chunk 2 -----------------------------------
// [rbp+0x5A8..0x5C0] partial-object tail; [rbp+0x5C8] count; [rbp+0x5D0] end.
static constexpr std::uintptr_t kSlotPartial5A8 = 0x5A8;
static constexpr std::uintptr_t kSlotPartial5B0 = 0x5B0;
static constexpr std::uintptr_t kSlotPartial5B8 = 0x5B8;
static constexpr std::uintptr_t kSlotPartial5C0 = 0x5C0;
static constexpr std::uintptr_t kSlotPartial5C8 = 0x5C8;
static constexpr std::uintptr_t kSlotPartial5D0 = 0x5D0;

// Local string object at [rbp+0x820..0x918]; container at [rbp+0x2B0..0x510].
static constexpr std::uintptr_t kSlotStrBuf   = 0x820;
static constexpr std::uintptr_t kSlotStrSize  = 0x830;
static constexpr std::uintptr_t kSlotStrCap   = 0x838;
static constexpr std::uintptr_t kSlotContBase = 0x2B0;
static constexpr std::uintptr_t kSlotTmp8B8   = 0x8B8;

// Boundary callees used only by chunk 2 (declared here with their exact ABI).
namespace boundary {
void sub_76a8a0(void* self, void* a1); // stl: ctor-ish, 0xbb954b3
void sub_9d6d0(void* self, std::uint64_t size); // stl: 0xbb95008
void sub_655cea0(void* self); // stl: dtor, 0xbb95a44/0xbb95be5
void sub_78ed0(); // crt: 0xbb95dcf
void sub_75720(); // stl: 0xbb95dee
void sub_75b60(); // stl: 0xbb95df4/0xbb95dfa
void sub_9bc830(void* self); // alloc: 0xbb95d29/0xbb95d37
void sub_eec6ec0(void* a, const void* b, std::uintptr_t c); // 0xbb95148
void sub_568b0d0(void* a, void* b, int c, int d); // 0xbb9592c
} // namespace boundary

} // namespace helpers
} // namespace native

static_assert(native::helpers::kSlotPartial5C8 == 0x5C8, "partial slot 0x5C8");
static_assert(native::helpers::kSlotStrBuf == 0x820, "string buffer slot 0x820");
static_assert(sizeof(native::helpers::SubBb93d80ChunkState) > 0, "chunk state defined");