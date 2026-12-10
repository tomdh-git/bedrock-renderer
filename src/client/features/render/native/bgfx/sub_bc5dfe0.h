#pragma once


namespace native::bgfx {

// sub_bc5dfe0 - VV frame-graph builder. Lifted from [0xbc5dfe0, 0xbc5e0f0), size 0x110,
// Minecraft Windows 1.26.62.01.
// Every offset below is read or written by the function [V]; per-instruction address cites
// live in sub_bc5dfe0.cpp.

// The 0x30-byte block the function allocates (the r14 block).
//   +0x00 void*   vtable       = imageBase()+0xF25CB70 (the address itself, stored via lea; not a load from that address)
//   +0x08 uint64  f08          = 0x100000001
//   +0x10 void*   base         = *(void**)(a0+8)  (old base)
//   +0x18 uint64  end          = set by sub_bc5eef0 -> [r14+0x18]
//   +0x20 uint64  end2         = set by sub_bc5eef0 -> [r14+0x20]
//   +0x28 uint64  endCap       = set by sub_bc5eef0 -> [r14+0x28]
struct SubBc5dfe0Block {
    void* vtable;      // +0x00 [R/W]
    std::uint64_t f08; // +0x08 [W]
    void* base;        // +0x10 [R/W]
    std::uint64_t end; // +0x18 [W]
    std::uint64_t end2;// +0x20 [W]
    std::uint64_t endCap; // +0x28 [W]
};
static_assert(offsetof(SubBc5dfe0Block, vtable) == 0x00, "sub_bc5dfe0: block vtable +0x00");
static_assert(offsetof(SubBc5dfe0Block, f08) == 0x08, "sub_bc5dfe0: block f08 +0x08");
static_assert(offsetof(SubBc5dfe0Block, base) == 0x10, "sub_bc5dfe0: block base +0x10");
static_assert(offsetof(SubBc5dfe0Block, end) == 0x18, "sub_bc5dfe0: block end +0x18");
static_assert(offsetof(SubBc5dfe0Block, end2) == 0x20, "sub_bc5dfe0: block end2 +0x20");
static_assert(offsetof(SubBc5dfe0Block, endCap) == 0x28, "sub_bc5dfe0: block endCap +0x28");
static_assert(sizeof(SubBc5dfe0Block) == 0x30, "sub_bc5dfe0: block sizeof 0x30");

// The refcounted object reachable at a0+0x10 (the rdi object that is released).
//   +0x00 void*   vtable     -> slot 0 = destructor, slot 1 = deallocator
//   +0x08 uint32  strong     lock-decremented; on zero calls vtable[0]
//   +0x0C uint32  weak       lock-decremented; on zero calls vtable[1]
struct SubBc5dfe0RefObj {
    void* vtable;      // +0x00 [R]
    std::uint32_t strong; // +0x08 [R/W] lock dec
    std::uint32_t weak;   // +0x0C [R/W] lock dec
};
static_assert(offsetof(SubBc5dfe0RefObj, vtable) == 0x00, "sub_bc5dfe0: refobj vtable +0x00");
static_assert(offsetof(SubBc5dfe0RefObj, strong) == 0x08, "sub_bc5dfe0: refobj strong +0x08");
static_assert(offsetof(SubBc5dfe0RefObj, weak) == 0x0C, "sub_bc5dfe0: refobj weak +0x0C");
static_assert(sizeof(SubBc5dfe0RefObj) == 0x10, "sub_bc5dfe0: refobj sizeof 0x10");

// Image data referenced by the function (VA = imageBase() + RVA):
static constexpr std::uintptr_t kAllocatorGlobalRva = 0x1233E1A8; // mov rcx,[0x1233E1A8]
static constexpr std::uintptr_t kBlockVtableRva   = 0x00F25CB70;  // lea rax,[0xF25CB70]

// Callee declarations (lift-set callees are called through their native symbol).
// sub_bc5ee70: lifted header src/client/features/render/native/bgfx/sub_bc5ee70.h
void sub_bc5ee70(void* a0, std::uint64_t count, void* a2, void* a3);

// sub_9bc830: boundary alloc (docs/data/native_boundary.tsv, class alloc). Called on the
// allocation-failure path; the original never resumes after it (r14 is not refreshed, so the
// fall-through to loc_bc5e030 would dereference a null block), so it is modelled noreturn.
[[noreturn]] void sub_9bc830(std::uint32_t size);

// sub_bc5dfe0 (0xbc5dfe0, size 0x110).
// x64 Microsoft ABI: RCX=a0 (container object). Returns void.
// a0+0x08: ptr (old base); a0+0x10: refcounted object ptr; a0+0x30: u8 flag.
// No null guards, no SEH: none exist in the original.
void sub_bc5dfe0(void* a0);

} // namespace native::bgfx
