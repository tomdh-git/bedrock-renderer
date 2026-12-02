#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Layout constants for the ring-like object (rcx/this) touched by sub_e83b3d0.
// Observed offsets: +0x0 vtable ptr, +0x8 active refs, +0x10 current block,
// +0x18 atomic counter, +0x28 pool/block pointer, +0x60 SRWLOCK-like lock.
static constexpr std::size_t kObj_VTable    = 0x0;   // +0x00: void* vtable pointer
static constexpr std::size_t kObj_ActiveRefs= 0x8;   // +0x08: int64_t active reference count
static constexpr std::size_t kObj_Current   = 0x10;  // +0x10: void* current block/page
static constexpr std::size_t kObj_Counter18 = 0x18;  // +0x18: atomic counter
static constexpr std::size_t kObj_Pool28    = 0x28;  // +0x28: void* pool/block pointer
static constexpr std::size_t kObj_Lock60    = 0x60;  // +0x60: lock object address

static_assert(kObj_VTable    == 0x0, "obj+0x0");
static_assert(kObj_ActiveRefs== 0x8, "obj+0x8");
static_assert(kObj_Current   == 0x10, "obj+0x10");
static_assert(kObj_Counter18 == 0x18, "obj+0x18");
static_assert(kObj_Pool28    == 0x28, "obj+0x28");
static_assert(kObj_Lock60    == 0x60, "obj+0x60");

// Layout constants for the output descriptor (rsi/a1) - 0x30 bytes.
static constexpr std::size_t kDesc_Ptr    = 0x0;  // +0x00: void* allocation pointer
static constexpr std::size_t kDesc_Owner  = 0x8;  // +0x08: void* owner/block
static constexpr std::size_t kDesc_Meta0  = 0x10; // +0x10: 16-byte vector (xmm)
static constexpr std::size_t kDesc_Meta1  = 0x20; // +0x20: 16-byte vector (xmm)

static_assert(kDesc_Ptr   == 0x0, "desc+0x0");
static_assert(kDesc_Owner == 0x8, "desc+0x8");
static_assert(kDesc_Meta0 == 0x10, "desc+0x10");
static_assert(kDesc_Meta1 == 0x20, "desc+0x20");

// Layout constants for block/object with refcount at +8 and +0xC.
static constexpr std::size_t kBlock_RefCount     = 0x8;  // +0x08: int32_t refcount
static constexpr std::size_t kBlock_RefCount2    = 0xC;  // +0x0C: int32_t secondary refcount

static_assert(kBlock_RefCount  == 0x8, "block+0x8");
static_assert(kBlock_RefCount2 == 0xC, "block+0x0c");

// Forward declarations for lifted callees.
namespace helpers {
void* sub_e837ca0(void* self, void* localOut, void* a2);
void* sub_e83b8c0(void* self, void* localOut, void* a2);
void* sub_e83b9f0(void* self, void* localOut, void* a2);
void sub_e943170(void* lock);
void sub_e943178(void* lock);
void sub_e943194(void* srwlock);
void sub_e94319c(void* srwlock);
} // namespace helpers

// Boundary: CRT function sub_1a2800 (noreturn).
inline native::Boundary<void> g_boundary_1a2800{"sub_1a2800"};

// Lifted function signature: x64 Microsoft ABI.
// rcx = self/ring object*, rdx = out descriptor*, r8 = size, r9 = align/flags byte.
// Returns out descriptor pointer (same as rdx).
extern "C" void* sub_e83b3d0(void* self, void* out, std::size_t size, std::uint8_t alignOrFlags);

} // namespace native::helpers
