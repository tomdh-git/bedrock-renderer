#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_c2968c0, reverse-engineered from the disassembly
// of [0xc2968c0, 0xc296afc), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct BgfxFrameBuilder {
    std::uint16_t flags;           // +0x00: R/W  (0xFFFF = empty/moved-from)
    std::uint8_t pad0x02[0x6];     // +0x02..+0x07 padding
    std::uint64_t ssoBuffer[2];    // +0x08: R/W  (16-byte small string optimization buffer, low part)
    std::uint64_t heapPtr;         // +0x18: R/W  (pointer to heap buffer when capacity >= 0x10)
    std::uint64_t bufferHi[2];     // +0x20: R/W  (16-byte SSO buffer high part / heap buffer ptr)
    std::uint64_t bufferHi2[2];    // +0x30: R/W  (16-byte: length at +0x30, capacity at +0x38)
    std::uint32_t field40;         // +0x40: W
    std::uint16_t field44;         // +0x44: W (2 bytes; byte at +0x45 overlaps in src)
    std::uint8_t pad0x46[0x2];     // +0x46..+0x47 padding
    std::uint64_t field48[2];      // +0x48: W (16 bytes)
    std::uint64_t field58[2];      // +0x58: W (16 bytes)
    std::uint32_t field68;         // +0x68: W
    std::uint8_t pad0x6c[0x24];    // +0x6c..+0x8f padding
    void* vtablePtr;               // +0x90: R  (vtable pointer for virtual calls)
    std::uint8_t pad0x98[0x8];     // +0x98..+0x9f padding
    std::uint32_t refCount;        // +0xa0: R/W (reference count, -1 = no refcounting)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct BgfxFrameBuilderSrc {
    std::uint16_t flags;           // +0x00: R/W
    std::uint8_t pad0x02[0x6];     // +0x02..+0x07 padding
    std::uint64_t ssoBuffer[2];    // +0x08: R  (16-byte SSO buffer low)
    std::uint64_t heapPtr;         // +0x18: R/W
    std::uint64_t bufferHi[2];     // +0x20: R  (16-byte SSO buffer high / heap buffer ptr)
    std::uint64_t bufferHi2[2];    // +0x30: R/W (16-byte: length at +0x30, capacity at +0x38)
    std::uint32_t field40;         // +0x40: R/W
    std::uint16_t field44;         // +0x44: R (2 bytes; byte at +0x45 written separately)
    std::uint8_t pad0x46[0x2];     // +0x46..+0x47 padding (byte at +0x45 overlaps field44)
    std::uint64_t field48[2];      // +0x48: R (16 bytes)
    std::uint64_t field58[2];      // +0x58: R (16 bytes)
    std::uint32_t field68;         // +0x68: R/W
    std::uint8_t pad0x6c[0x34];    // +0x6c..+0x9f padding
    std::uint32_t refCount;        // +0xa0: R/W
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct VTableSlot4 {
    std::uint8_t pad0x00[0x20];
    void* funcPtr;                 // +0x20: R  (vtable slot 4)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct VTableSlots67 {
    void* funcPtrs[2];             // +0x00: R/W (vtable slots 6,7)
    std::uint64_t data[2];         // +0x10: W
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct VTableSlot4Alt {
    void* funcPtrs[2];             // +0x00: R/W (vtable slot 4)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct VTableSlotsHeap {
    void* funcPtrs[2];             // +0x00: R/W
    std::uint64_t data[2];         // +0x10: R/W
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct StackFrame {
    std::uint8_t pad0x00[0x20];
    std::uint64_t slot20;          // +0x20: W
    std::uint8_t pad0x28[0x58];
    std::uint8_t savedRbp;         // +0x80: R
};
#pragma pack(pop)

static_assert(offsetof(BgfxFrameBuilder, flags) == 0x0, "BgfxFrameBuilder+0x0");
static_assert(offsetof(BgfxFrameBuilder, ssoBuffer) == 0x8, "BgfxFrameBuilder+0x8");
static_assert(offsetof(BgfxFrameBuilder, heapPtr) == 0x18, "BgfxFrameBuilder+0x18");
static_assert(offsetof(BgfxFrameBuilder, bufferHi) == 0x20, "BgfxFrameBuilder+0x20");
static_assert(offsetof(BgfxFrameBuilder, bufferHi2) == 0x30, "BgfxFrameBuilder+0x30");
static_assert(offsetof(BgfxFrameBuilder, field40) == 0x40, "BgfxFrameBuilder+0x40");
static_assert(offsetof(BgfxFrameBuilder, field44) == 0x44, "BgfxFrameBuilder+0x44");
static_assert(offsetof(BgfxFrameBuilder, field48) == 0x48, "BgfxFrameBuilder+0x48");
static_assert(offsetof(BgfxFrameBuilder, field58) == 0x58, "BgfxFrameBuilder+0x58");
static_assert(offsetof(BgfxFrameBuilder, field68) == 0x68, "BgfxFrameBuilder+0x68");
static_assert(offsetof(BgfxFrameBuilder, vtablePtr) == 0x90, "BgfxFrameBuilder+0x90");
static_assert(offsetof(BgfxFrameBuilder, refCount) == 0xa0, "BgfxFrameBuilder+0xa0");
static_assert(sizeof(BgfxFrameBuilder) >= 0xa4, "BgfxFrameBuilder sizeof");

static_assert(offsetof(BgfxFrameBuilderSrc, flags) == 0x0, "BgfxFrameBuilderSrc+0x0");
static_assert(offsetof(BgfxFrameBuilderSrc, ssoBuffer) == 0x8, "BgfxFrameBuilderSrc+0x8");
static_assert(offsetof(BgfxFrameBuilderSrc, heapPtr) == 0x18, "BgfxFrameBuilderSrc+0x18");
static_assert(offsetof(BgfxFrameBuilderSrc, bufferHi) == 0x20, "BgfxFrameBuilderSrc+0x20");
static_assert(offsetof(BgfxFrameBuilderSrc, bufferHi2) == 0x30, "BgfxFrameBuilderSrc+0x30");
static_assert(offsetof(BgfxFrameBuilderSrc, field40) == 0x40, "BgfxFrameBuilderSrc+0x40");
static_assert(offsetof(BgfxFrameBuilderSrc, field44) == 0x44, "BgfxFrameBuilderSrc+0x44");
static_assert(offsetof(BgfxFrameBuilderSrc, field48) == 0x48, "BgfxFrameBuilderSrc+0x48");
static_assert(offsetof(BgfxFrameBuilderSrc, field58) == 0x58, "BgfxFrameBuilderSrc+0x58");
static_assert(offsetof(BgfxFrameBuilderSrc, field68) == 0x68, "BgfxFrameBuilderSrc+0x68");
static_assert(offsetof(BgfxFrameBuilderSrc, refCount) == 0xa0, "BgfxFrameBuilderSrc+0xa0");
static_assert(sizeof(BgfxFrameBuilderSrc) >= 0xa4, "BgfxFrameBuilderSrc sizeof");

static_assert(offsetof(VTableSlot4, funcPtr) == 0x20, "VTableSlot4+0x20");
static_assert(sizeof(VTableSlot4) >= 0x28, "VTableSlot4 sizeof");

static_assert(offsetof(VTableSlots67, funcPtrs) == 0x0, "VTableSlots67+0x0");
static_assert(offsetof(VTableSlots67, data) == 0x10, "VTableSlots67+0x10");
static_assert(sizeof(VTableSlots67) >= 0x20, "VTableSlots67 sizeof");

static_assert(offsetof(VTableSlot4Alt, funcPtrs) == 0x0, "VTableSlot4Alt+0x0");
static_assert(sizeof(VTableSlot4Alt) >= 0x10, "VTableSlot4Alt sizeof");

static_assert(offsetof(VTableSlotsHeap, funcPtrs) == 0x0, "VTableSlotsHeap+0x0");
static_assert(offsetof(VTableSlotsHeap, data) == 0x10, "VTableSlotsHeap+0x10");
static_assert(sizeof(VTableSlotsHeap) >= 0x20, "VTableSlotsHeap sizeof");

static_assert(offsetof(StackFrame, slot20) == 0x20, "StackFrame+0x20");
static_assert(offsetof(StackFrame, savedRbp) == 0x80, "StackFrame+0x80");
static_assert(sizeof(StackFrame) >= 0x81, "StackFrame sizeof");

// Forward declarations for callees in the lift set
uintptr_t sub_abd50(void* rcx);
uintptr_t sub_ac130(void* rcx, void* rdx);
void sub_e935700(uint64_t rcx, uint64_t rdx, void* r8, void* r9);

// Signature: move assignment operator for BgfxFrameBuilder
// RCX = this (destination), RDX = source
BgfxFrameBuilder* sub_c2968c0(BgfxFrameBuilder* dest, BgfxFrameBuilderSrc* src);

} // namespace native::helpers