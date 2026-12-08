#pragma once

#include <cstdint>

namespace native { namespace d3d12 {

// Layout recovered from the disassembly of 0xe838560 (size 0x8fb, 1.26.62.01).
// This function is a method on RendererContextD3D12 (this pointer in RCX).
// Only fields actually accessed by the function are listed; unknown gaps are padding.

// Global data slot used for the indirect allocator call [V]:
//   mov rcx,[0x1233E1A8] ; mov rax,[rcx] ; mov rax,[rax+8] ; call qword ptr [0xF99FFA0]
static constexpr std::uintptr_t kGblAllocatorObj = 0x1233E1A8u; // object whose vtable[1] is called

// Ctx fields accessed [V]:
static constexpr std::size_t kCtx_f00  = 0x00; // R: mov r15,[rsi]
static constexpr std::size_t kCtx_f08  = 0x08; // R/W: lock inc dword ptr [rcx+8] (shared_ptr control block)
static constexpr std::size_t kCtx_f18  = 0x18; // R: lea rcx,[rsi+0x18] (passed to sub_6b35400)
static constexpr std::size_t kCtx_f20  = 0x20; // R: Entry** array base
static constexpr std::size_t kCtx_f28  = 0x28; // R: capacity (u64)
static constexpr std::size_t kCtx_f30  = 0x30; // R/W: mask (u64)
static constexpr std::size_t kCtx_f38  = 0x38; // R/W: counter (u64)
static constexpr std::size_t kCtx_f40  = 0x40; // R/W: tested null, xchg'd at exit
static constexpr std::size_t kCtx_f48  = 0x48; // R/W
static constexpr std::size_t kCtx_f50  = 0x50; // R/W
static constexpr std::size_t kCtx_f58  = 0x58; // R/W: xchg'd
static constexpr std::size_t kCtx_f60  = 0x60; // R/W
static constexpr std::size_t kCtx_f68  = 0x68; // R/W: set to 0
static constexpr std::size_t kCtx_f70  = 0x70; // R/W: xchg'd
static constexpr std::size_t kCtx_f78  = 0x78; // R/W: lock add (atomic u64)
static constexpr std::size_t kCtx_f88  = 0x88; // R

static_assert(kCtx_f08 - kCtx_f00 == 0x08, "e838560: f08 follows f00");
static_assert(kCtx_f18 - kCtx_f08 == 0x10, "e838560: f18 follows f08");
static_assert(kCtx_f20 - kCtx_f18 == 0x08, "e838560: f20 follows f18");
static_assert(kCtx_f28 - kCtx_f20 == 0x08, "e838560: f28 follows f20");
static_assert(kCtx_f30 - kCtx_f28 == 0x08, "e838560: f30 follows f28");
static_assert(kCtx_f38 - kCtx_f30 == 0x08, "e838560: f38 follows f30");
static_assert(kCtx_f40 - kCtx_f38 == 0x08, "e838560: f40 follows f38");
static_assert(kCtx_f48 - kCtx_f40 == 0x08, "e838560: f48 follows f40");
static_assert(kCtx_f50 - kCtx_f48 == 0x08, "e838560: f50 follows f48");
static_assert(kCtx_f58 - kCtx_f50 == 0x08, "e838560: f58 follows f50");
static_assert(kCtx_f60 - kCtx_f58 == 0x08, "e838560: f60 follows f58");
static_assert(kCtx_f68 - kCtx_f60 == 0x08, "e838560: f68 follows f60");
static_assert(kCtx_f70 - kCtx_f68 == 0x08, "e838560: f70 follows f68");
static_assert(kCtx_f78 - kCtx_f70 == 0x08, "e838560: f78 follows f70");
static_assert(kCtx_f88 - kCtx_f78 == 0x10, "e838560: f88 follows f78");

// Forward-declare Entry before Ctx so Ctx can reference Entry*.
struct Entry;

// Ctx layout (minimum, fields we touch at asserted offsets)
struct Ctx {
    void*               f00;   // +0x00
    void*               f08;   // +0x08 shared_ptr control block
    std::uint8_t        pad10[8];    // +0x10
    void*               f18;   // +0x18 STL container object
    Entry**             f20;   // +0x20 array of Entry*
    std::uint64_t       f28;   // +0x28 capacity
    std::uint64_t       f30;   // +0x30 mask
    std::uint64_t       f38;   // +0x38 counter
    void*               f40;   // +0x40
    void*               f48;   // +0x48
    void*               f50;   // +0x50
    void*               f58;   // +0x58
    void*               f60;   // +0x60
    void*               f68;   // +0x68
    void*               f70;   // +0x70
    std::uint64_t       f78;   // +0x78 atomic add (lock add qword)
    std::uint8_t        pad80[8]; // +0x80
    void*               f88;   // +0x88
};
// sizeof(Ctx) is exactly 0x90 for the fields up to 0x88 (the game's struct may be larger).
static_assert(sizeof(Ctx) == 0x90, "e838560: Ctx size");

// Entry layout (0x30 bytes, matches mov edx,0x30 allocation size) [V]:
struct alignas(16) Entry {
    void* f00;   // +0x00
    void* f08;   // +0x08
    void* f10;   // +0x10
    void* f18;   // +0x18
    void* f20;   // +0x20
    void* f28;   // +0x28
};
static_assert(sizeof(Entry) == 0x30, "e838560: Entry size");
static_assert(offsetof(Entry, f00) == 0x00, "e838560: Entry f00");
static_assert(offsetof(Entry, f08) == 0x08, "e838560: Entry f08");
static_assert(offsetof(Entry, f10) == 0x10, "e838560: Entry f10");
static_assert(offsetof(Entry, f18) == 0x18, "e838560: Entry f18");
static_assert(offsetof(Entry, f20) == 0x20, "e838560: Entry f20");
static_assert(offsetof(Entry, f28) == 0x28, "e838560: Entry f28");

// 0x6b35400: STL boundary (native_boundary.tsv row 0x6b35400, class=stl).
// Called with rcx = &Ctx::f18, rdx = a leftover value and r8 = a leftover value
// (the STL callee reads all three). Return value unused.
extern "C" void sub_6b35400(void* container, std::uintptr_t rdxLeftover, std::uintptr_t r8Leftover);

// 0x9bc830: alloc boundary (native_boundary.tsv row 0x9bc830, class=alloc).
// Called with ecx = size (0x30). Returns pointer in rax.
extern "C" void* sub_9bc830(std::uint32_t size);

// Indirect call through data slot 0xF99FFA0 (compiler indirect-call guard,
// vendor thunk sub_eea6040). Per the indirect-call hard rule we call the
// function pointer loaded from the vtable at call time, not the thunk.
// Vtable slot 1 of the object at kGblAllocatorObj, called as (this, size).
using AllocFn = void* (*)(void* allocThis, std::uint32_t size);

// Forward declaration of the lifted function. The second parameter holds the
// entry value of RDX, which survives as a leftover into some sub_6b35400 calls.
extern "C" void sub_e838560(void* thisPtr, std::uintptr_t rdxEntry, std::uintptr_t r8Entry);

} } // namespace native::d3d12
