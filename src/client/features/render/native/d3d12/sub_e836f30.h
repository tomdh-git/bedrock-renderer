#pragma once

#include <cstdint>
#include <cstddef>

namespace native {

// Callee of sub_e836f30 (boundary, class stl, docs/data/native_boundary.tsv: 0xa7aaf0 stl sub_a7aaf0).
// Called as sub_a7aaf0(&[a0+0x18], 1, r8, r9) (rcx=&[a0+0x18], edx=1, r8/r9=entry/mirrored values); return value unused.
// sub_a7aaf0 reads arguments 3 and 4 (r8, r9), so the declaration must carry them even when they only hold leftover values.
extern "C" void sub_a7aaf0(void* a1, std::uintptr_t a2, std::uintptr_t a3, std::uintptr_t a4);

// Callee of sub_e836f30 (boundary, class alloc, docs/data/native_boundary.tsv: 0x9bc830 alloc).
// Called as sub_9bc830(0x30) (rcx=0x30); returns allocated pointer (operator new).
extern "C" void* sub_9bc830(std::size_t bytes);

} // namespace native

namespace native::d3d12 {

// LIFT 0xe836f30 size 0x91e 1.26.62.01 RenderContextD3D12 base slot 58
// rcx/this = object pointer (a0). rdx (a2), r8 (a3) and r9 (a4) are entry values read before being written on some paths.
// Returns void* (old [a0+0x40], or 0 when [a0+0x40]==0 at entry).

// Object field offsets accessed by sub_e836f30 [V] (from the disassembly, one per access):
constexpr std::size_t kObj0x00  = 0x00;  // [a0]      pointer, stored into node+0x00 and node+0x20
constexpr std::size_t kObj0x08  = 0x08;  // [a0+0x8]  shared_ptr control block (lock inc dword [rcx+8])
constexpr std::size_t kObj0x18  = 0x18;  // [a0+0x18] rehash argument (& passed to sub_a7aaf0)
constexpr std::size_t kObj0x20  = 0x20;  // [a0+0x20] bucket array (Node**)
constexpr std::size_t kObj0x28  = 0x28;  // [a0+0x28] bucket count
constexpr std::size_t kObj0x30  = 0x30;  // [a0+0x30] mask
constexpr std::size_t kObj0x38  = 0x38;  // [a0+0x38] element count (inc qword [rsi+0x38])
constexpr std::size_t kObj0x40  = 0x40;  // [a0+0x40] extracted/returned pointer (xchg out at epilogue)
constexpr std::size_t kObj0x48  = 0x48;  // [a0+0x48] cursor
constexpr std::size_t kObj0x50  = 0x50;  // [a0+0x50] cursor
constexpr std::size_t kObj0x58  = 0x58;  // [a0+0x58] cursor
constexpr std::size_t kObj0x60  = 0x60;  // [a0+0x60] cursor
constexpr std::size_t kObj0x68  = 0x68;  // [a0+0x68] cursor
constexpr std::size_t kObj0x70  = 0x70;  // [a0+0x70] cursor
constexpr std::size_t kObj0x78  = 0x78;  // [a0+0x78] lock add delta
constexpr std::size_t kObj0x88  = 0x88;  // [a0+0x88] stored into node+0x28

// Game global: allocator object pointer (read at run time via native::gameData, never hard-coded from
// the file). The exe does mov rcx,[0x1233E1A8]; mov rax,[rcx]; mov rax,[rax+8]; call guard -> vtable[1].
constexpr std::uint32_t kAllocatorObjRva = 0x1233E1A8;

// Node written by this function is 0x30 bytes (allocator is called with edx=0x30):
//   +0x00 next (Node*), +0x08 prev (Node*), +0x10 {qword,qword}, +0x20 {qword,qword}
constexpr std::size_t kNodeSize = 0x30;

static_assert(kObj0x58 - kObj0x50 == 0x08, "e836f30: 0x58 follows 0x50");
static_assert(kObj0x60 - kObj0x58 == 0x08, "e836f30: 0x60 follows 0x58");
static_assert(kObj0x70 - kObj0x68 == 0x08, "e836f30: 0x70 follows 0x68");
static_assert(kNodeSize == 0x30, "e836f30: node is 0x30 bytes");

extern "C" void* sub_e836f30(void* a0, std::uintptr_t a2, std::uintptr_t a3, std::uintptr_t a4);

} // namespace native::d3d12
