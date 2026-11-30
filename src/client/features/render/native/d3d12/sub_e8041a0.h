#pragma once

namespace native {

// Callee: allocator vtable[1] (realloc/free) at 0x12ADF800.
// Signature: void* fn(void* allocator, void* ptr, uint64_t size, uint64_t align, const char* file, int line)
// size=0 means free; size>0 means allocate.
// Called through CFG thunk at data slot 0xF99FFA0 (sub_eea6040) which jumps to RAX.
// In lifted code we call the vtable function pointer directly.

using AllocatorVtable1Fn = void* (*)(void* allocator, void* ptr, std::uint64_t size,
                                     std::uint64_t align, const char* file, int line);

namespace d3d12 {

// LIFT 0xe8041a0 size 0x21c 1.26.62.01 sub_e8041a0
//
// Vector-like container operation: destroys all elements, ensures capacity for 9 more elements (0x48 bytes),
// reallocates if needed, zero-initializes the new space.
// Argument: rcx = container* (a0)
// Container layout (proven by disassembly):
//   +0x00: void*         (zeroed at end)
//   +0x08: void* begin   (buffer start)
//   +0x10: void* end     (current end / size)
//   +0x18: void* capacity_end (buffer end / capacity)
// Element size: 8 bytes (pointer-sized).
// Each element is destroyed via allocator->vtable[1](alloc, element, 0,0,nullptr,0).
// Allocator global at RVA 0x12ADF800.

constexpr std::uintptr_t kAllocatorGlobalRva = 0x12ADF800;
constexpr std::size_t    kElementSize        = 8;
constexpr std::size_t    kRequiredBytes      = 0x48; // 9 elements * 8 bytes

static_assert(kRequiredBytes == 9 * kElementSize, "required bytes = 9 elements");
static_assert(sizeof(void*) == 8, "x64");

extern "C" void sub_e8041a0(void* a0);

} // namespace native::d3d12

} // namespace native