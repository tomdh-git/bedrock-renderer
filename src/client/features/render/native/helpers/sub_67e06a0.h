#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_67e06a0, reverse-engineered from the disassembly
// of [0x67e06a0, 0x67e079e), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct ItemGroup {
    void** vftable;                    // +0x00: void** R  vtable pointer (R/W cited: 0x67e0759:R, 0x67e077d:R)
    std::uint8_t pad0x08[0x4];         // +0x08..+0x0b padding
    std::uint32_t refCount;            // +0x0c: std::uint32_t RW  reference count (R/W cited: 0x67e0753:RW)
    std::uint8_t pad0x10[0x310];       // +0x10..+0x31f padding
    void* vectorCurrent;               // +0x320: void* R/W  small vector current/end pointer (R/W cited: 0x67e06db:R, 0x67e06fd:W)
    std::uint64_t vectorCapacity;      // +0x328: std::uint64_t W  small vector capacity (R/W cited: 0x67e0704:W)
    void* vectorInlineStorage;         // +0x330: void* R  small vector inline storage address (R/W cited: 0x67e06f6:R)
    std::uint8_t pad0x338[0x18];       // +0x338..+0x34f padding
    std::uint8_t initialized;          // +0x350: std::uint8_t R/W  initialization flag (R/W cited: 0x67e06e2:R, 0x67e0714:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct VTable {
    std::uint8_t pad0x00[0x8];         // +0x00..+0x07 padding
    void* slot1;                       // +0x08: void* R  vtable slot 1 (index 1) (R/W cited: 0x67e075c:R)
    void* slot2;                       // +0x10: void* R  vtable slot 2 (index 2) (R/W cited: 0x67e0780:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct StackFrameSentinel {
    std::uint64_t sentinel;            // +0x00: std::uint64_t W  sentinel value -1 (R/W cited: 0x67e06b1:W)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(ItemGroup, vftable) == 0x0, "sub_0x67e06a0 rcx+0x0 field");
static_assert(offsetof(ItemGroup, refCount) == 0xc, "sub_0x67e06a0 rcx+0xc field");
static_assert(offsetof(ItemGroup, vectorCurrent) == 0x320, "sub_0x67e06a0 rcx+0x320 field");
static_assert(offsetof(ItemGroup, vectorCapacity) == 0x328, "sub_0x67e06a0 rcx+0x328 field");
static_assert(offsetof(ItemGroup, vectorInlineStorage) == 0x330, "sub_0x67e06a0 rcx+0x330 field");
static_assert(offsetof(ItemGroup, initialized) == 0x350, "sub_0x67e06a0 rcx+0x350 field");
static_assert(sizeof(ItemGroup) >= 0x351, "sub_0x67e06a0 rcx sizeof lower bound");

static_assert(offsetof(VTable, slot1) == 0x8, "sub_0x67e06a0 rax+0x8 field");
static_assert(offsetof(VTable, slot2) == 0x10, "sub_0x67e06a0 rax+0x10 field");
static_assert(sizeof(VTable) >= 0x18, "sub_0x67e06a0 rax sizeof lower bound");

static_assert(offsetof(StackFrameSentinel, sentinel) == 0x0, "sub_0x67e06a0 rbp+0x0 field");
static_assert(sizeof(StackFrameSentinel) >= 0x8, "sub_0x67e06a0 rbp sizeof lower bound");

// Signature (x64 Microsoft ABI) - exact argument and return types from disassembly:
// rcx = this (ItemGroup*), rdx = initArg (context/config), returns this in rax.
ItemGroup* sub_67e06a0(ItemGroup* self, uint64_t initArg);

} // namespace native::helpers