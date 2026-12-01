#pragma once

#include <cstddef>
#include <cstdint>

namespace native::d3d12 {

// Forward declarations for lifted callees
namespace d3d12 {
void* sub_e836640(void* rcx, void* rdx, std::uint64_t r8, std::uint64_t r9);
}
namespace helpers {
void* sub_e836770(void* a0, void* a1, std::size_t a2, void* a3);
void* sub_e836970(void* self, void* a1, std::uint32_t a2);
void sub_e943170(void* lock);
void sub_e943194(void* srwlock);
} // namespace helpers

// Layout constants for RingAllocator (rcx)
static constexpr std::size_t kRing_CurrentBlock = 0x0;   // +0x00: void* current block/page
static constexpr std::size_t kRing_ActiveRefs   = 0x8;   // +0x08: int64_t active reference count
static constexpr std::size_t kRing_Offset18     = 0x18;  // +0x18: atomic counter
static constexpr std::size_t kRing_Offset60     = 0x60;  // +0x60: SRWLOCK* or similar

static_assert(kRing_CurrentBlock == 0x0, "RingAllocator+0x0");
static_assert(kRing_ActiveRefs   == 0x8, "RingAllocator+0x8");
static_assert(kRing_Offset18     == 0x18, "RingAllocator+0x18");
static_assert(kRing_Offset60     == 0x60, "RingAllocator+0x60");

// Layout constants for output descriptor (rdx) - 0x30 bytes
static constexpr std::size_t kDesc_Ptr    = 0x0;  // +0x00: void* allocation pointer
static constexpr std::size_t kDesc_Owner  = 0x8;  // +0x08: void* owner/block with refcount at +8
static constexpr std::size_t kDesc_Meta0  = 0x10; // +0x10: 16-byte vector (xmm)
static constexpr std::size_t kDesc_Meta1  = 0x20; // +0x20: 16-byte vector (xmm)

static_assert(kDesc_Ptr   == 0x0, "AllocDesc+0x0");
static_assert(kDesc_Owner == 0x8, "AllocDesc+0x8");
static_assert(kDesc_Meta0 == 0x10, "AllocDesc+0x10");
static_assert(kDesc_Meta1 == 0x20, "AllocDesc+0x20");

// Layout constants for block/object with refcount at +8 and +0xC
static constexpr std::size_t kBlock_RefCount     = 0x8;  // +0x08: int32_t refcount
static constexpr std::size_t kBlock_RefCount2    = 0xC;  // +0x0C: int32_t secondary refcount

static_assert(kBlock_RefCount  == 0x8, "Block+0x8 refcount");
static_assert(kBlock_RefCount2 == 0xC, "Block+0xC secondary refcount");

// Boundary: CRT function sub_1a2800 (noreturn)
inline native::Boundary<void> g_boundary_1a2800{"sub_1a2800"};

// Lifted function signature: x64 Microsoft ABI
// rcx = RingAllocator*, rdx = AllocDesc* out, r8 = size_t size, r9 = uint32_t alignOrFlags
// Returns AllocDesc* (same as rdx)
extern "C" void* sub_e8360f0(void* ring, void* out, std::size_t size, std::uint32_t alignOrFlags);

} // namespace native::d3d12