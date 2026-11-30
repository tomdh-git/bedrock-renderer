#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_6619e90 (BgfxFrameBuilder::endFrame), reverse-engineered
// from the disassembly of [0x6619e90, 0x661a071), Minecraft Windows 1.26.62.01.
// Offsets/widths/signedness are taken straight from the instruction operands. Field names
// record the role each offset plays in the observed code. One struct per base register
// that is dereferenced. The structs are packed so every field sits at its observed offset.

// this (rcx): the frame-builder object.
//   +0x28  u64        sub-object handed to sub_c26c8c0 as its first argument.
//   +0x868 u64        control-block payload pointer (object + 0x10) for the slot at +0x870.
//   +0x870 u64        refcounted control-block pointer (zeroed at entry, then reassigned).
//   +0x878 u64        control-block payload pointer (object + 0x10) for the slot at +0x880.
//   +0x880 u64        refcounted control-block pointer (zeroed at entry, then reassigned).
#pragma pack(push, 1)
struct sub_6619e90_rcx {
    std::uint8_t pad0x00[0x28];   // +0x00..+0x27 padding (no observed access)
    std::uint64_t f28;            // +0x28: u64 R  (0x661a02c)
    std::uint8_t pad0x30[0x838];  // +0x30..+0x867 padding (no observed access)
    std::uint64_t f868[2];        // +0x868: {payload ptr @0x868, control-block ptr @0x870} W
    std::uint64_t f878[2];        // +0x878: {payload ptr @0x878, control-block ptr @0x880} W
};
#pragma pack(pop)

// Allocated control block (rax): 0x18 bytes.
//   +0x00 void* vtable  (imageBase() + 0xEFCC490).
//   +0x08 u64   count pair: strong=1 (low dword), weak=1 (high dword) -> 0x0000000100000001.
#pragma pack(push, 1)
struct sub_6619e90_rax {
    void* f0;            // +0x00: void* W  vtable pointer
    std::uint64_t f8;    // +0x08: u64   W  refcount pair
};
#pragma pack(pop)

// Released control block (rbx): refcounted object with two lock-dec counters.
//   +0x00 void* vtable  (vfptr[0]=destroy, vfptr[1]=operator delete).
//   +0x08 u32   strong refcount (lock dec).
//   +0x0C u32   weak refcount (lock dec).
#pragma pack(push, 1)
struct sub_6619e90_rbx {
    void* f0;            // +0x00: void* R  vtable
    std::uint32_t f8;    // +0x08: u32   RW  strong refcount
    std::uint32_t fc;    // +0x0c: u32   RW  weak refcount
};
#pragma pack(pop)

// Caller stack frame (rsp): only the nonvolatile xmm6 spill slot at +0x20 is touched;
// it is callee-saved register bookkeeping with no observable effect.
#pragma pack(push, 1)
struct sub_6619e90_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint8_t f20;             // +0x20: xmm6 spill byte (0x6619e9b write, 0x661a032 read)
};
#pragma pack(pop)

static_assert(offsetof(sub_6619e90_rcx, f28) == 0x28, "sub_0x6619e90 rcx+0x28 field");
static_assert(offsetof(sub_6619e90_rcx, f868) == 0x868, "sub_0x6619e90 rcx+0x868 field");
static_assert(offsetof(sub_6619e90_rcx, f878) == 0x878, "sub_0x6619e90 rcx+0x878 field");
static_assert(sizeof(sub_6619e90_rcx) >= 0x888, "sub_0x6619e90 rcx sizeof lower bound");

static_assert(offsetof(sub_6619e90_rax, f0) == 0x0, "sub_0x6619e90 rax+0x0 field");
static_assert(offsetof(sub_6619e90_rax, f8) == 0x8, "sub_0x6619e90 rax+0x8 field");
static_assert(sizeof(sub_6619e90_rax) >= 0x10, "sub_0x6619e90 rax sizeof lower bound");

static_assert(offsetof(sub_6619e90_rbx, f0) == 0x0, "sub_0x6619e90 rbx+0x0 field");
static_assert(offsetof(sub_6619e90_rbx, f8) == 0x8, "sub_0x6619e90 rbx+0x8 field");
static_assert(offsetof(sub_6619e90_rbx, fc) == 0xc, "sub_0x6619e90 rbx+0xc field");
static_assert(sizeof(sub_6619e90_rbx) >= 0x10, "sub_0x6619e90 rbx sizeof lower bound");

static_assert(offsetof(sub_6619e90_rsp, f20) == 0x20, "sub_0x6619e90 rsp+0x20 field");
static_assert(sizeof(sub_6619e90_rsp) >= 0x21, "sub_0x6619e90 rsp sizeof lower bound");

// Boundary: sub_9bc830 (0x9bc830, alloc / heap-failure handler; native_boundary.tsv).
// Reached only when the vtable allocator returns null; argument is the allocation size.
native::Boundary<void*, std::uint64_t> sub_9bc830("sub_9bc830");

// sub_c26c8c0 (0xc26c8c0): game function reached by the tail jmp at 0x661a042.
// Forward-declared (not part of the lift set); the function returns its result.
std::uintptr_t sub_c26c8c0(void* a0, std::uint32_t a1);

// BgfxFrameBuilder::endFrame(this, count) -> tail call result.
//   self (RCX): the frame-builder object.
//   a1   (RDX): count; only the low 32 bits are tested (test esi,esi).
std::uintptr_t sub_6619e90(void* self, std::uintptr_t a1);

} // namespace native::helpers