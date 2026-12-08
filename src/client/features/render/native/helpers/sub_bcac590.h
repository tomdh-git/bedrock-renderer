#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_bcac590, reverse-engineered from the disassembly
// of [0xbcac590, 0xbcac7f9), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct ItemGroup {
    void* pVtable;           // +0x00: void* R  (R/W cited: 0xbcac7d2:R, 0xbcac7e7:R)
    std::uint32_t refCount;  // +0x08: std::uint32_t RW  (R/W cited: 0xbcac7cc:RW)
    std::uint32_t weakRefCount; // +0x0c: std::uint32_t RW  (R/W cited: 0xbcac7e1:RW)
    std::uint8_t pad0x10[0x40];   // +0x10..+0x4f padding (no observed access)
    void* pItemArray;        // +0x50: void* R  (R/W cited: 0xbcac5c8:R)
    std::uint8_t pad0x58[0x2];   // +0x58..+0x59 padding (no observed access)
    std::uint16_t maxItems;  // +0x5a: std::uint16_t R  (R/W cited: 0xbcac5b0:R)
    std::uint8_t pad0x5c[0x14];  // +0x5c..+0x6f padding (no observed access)
    std::uint64_t hash;      // +0x70: std::uint64_t R/W  (R/W cited: 0xbcac60f:R, 0xbcac655:W, 0xbcac6c7:R, 0xbcac78f:W)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct ItemGroupDesc {
    std::uint16_t itemCount; // +0x00: std::uint16_t R  (R/W cited: 0xbcac5ad:R, 0xbcac606:R)
    std::uint8_t pad0x02[0x6];  // +0x02..+0x07 padding
    void* pData;             // +0x08: void* R  (R/W cited: 0xbcac7d5:R, 0xbcac7ea:R)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct ItemGroupHandle {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    void* pRefCountedObj;  // +0x08: void* R  (R/W cited: 0xbcac7c3:R)
    std::int8_t typeTag;   // +0x10: std::int8_t R  (R/W cited: 0xbcac5e5:R, 0xbcac797:R)
};
#pragma pack(pop)

// Struct for base register rbp (stack frame) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct StackFrame {
    std::uint64_t stackGuard; // +0x00: std::uint64_t W  (R/W cited: 0xbcac5a5:W)
    std::uint8_t pad0x08[0x68]; // +0x08..+0x6f padding (no observed access)
    std::uint8_t flags;       // +0x70: std::uint8_t R  (R/W cited: 0xbcac5c4:R, 0xbcac71f:R)
    std::uint8_t pad0x71[0x7];  // +0x71..+0x77 padding
    std::uint32_t itemIndex;  // +0x78: std::uint32_t R  (R/W cited: 0xbcac5c0:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(ItemGroup, pVtable) == 0x0, "sub_0xbcac590 rcx+0x0 field");
static_assert(offsetof(ItemGroup, refCount) == 0x8, "sub_0xbcac590 rcx+0x8 field");
static_assert(offsetof(ItemGroup, weakRefCount) == 0xc, "sub_0xbcac590 rcx+0xc field");
static_assert(offsetof(ItemGroup, pItemArray) == 0x50, "sub_0xbcac590 rcx+0x50 field");
static_assert(offsetof(ItemGroup, maxItems) == 0x5a, "sub_0xbcac590 rcx+0x5a field");
static_assert(offsetof(ItemGroup, hash) == 0x70, "sub_0xbcac590 rcx+0x70 field");
static_assert(sizeof(ItemGroup) >= 0x78, "sub_0xbcac590 rcx sizeof lower bound");

static_assert(offsetof(ItemGroupDesc, itemCount) == 0x0, "sub_0xbcac590 rdx+0x0 field");
static_assert(offsetof(ItemGroupDesc, pData) == 0x8, "sub_0xbcac590 rdx+0x8 field");
static_assert(sizeof(ItemGroupDesc) >= 0x10, "sub_0xbcac590 rdx sizeof lower bound");

static_assert(offsetof(ItemGroupHandle, pRefCountedObj) == 0x8, "sub_0xbcac590 r9+0x8 field");
static_assert(offsetof(ItemGroupHandle, typeTag) == 0x10, "sub_0xbcac590 r9+0x10 field");
static_assert(sizeof(ItemGroupHandle) >= 0x11, "sub_0xbcac590 r9 sizeof lower bound");

static_assert(offsetof(StackFrame, stackGuard) == 0x0, "sub_0xbcac590 rbp+0x0 field");
static_assert(offsetof(StackFrame, flags) == 0x70, "sub_0xbcac590 rbp+0x70 field");
static_assert(offsetof(StackFrame, itemIndex) == 0x78, "sub_0xbcac590 rbp+0x78 field");
static_assert(sizeof(StackFrame) >= 0x7c, "sub_0xbcac590 rbp sizeof lower bound");

// Signature (x64 Microsoft ABI) - exact argument and return types from disassembly.
// Arguments: rcx=ItemGroup*, rdx=ItemGroupDesc*, r8=byte (flags), r9=ItemGroupHandle*, stack+0x28=itemIndex (uint32), stack+0x20=frameFlags (uint8)
void sub_bcac590(ItemGroup* group, ItemGroupDesc* desc, std::uint8_t flags, ItemGroupHandle* handle, std::uint8_t frameFlags, std::uint32_t itemIndex);

} // namespace native::helpers
