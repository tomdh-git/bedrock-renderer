#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_6767df0, reverse-engineered from the disassembly
// of [0x6767df0, 0x67681c4), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Array range descriptor: begin/end pointers (offsets 0x0, 0x8)
#pragma pack(push, 1)
struct ArrayRange {
    void* begin;   // +0x00
    void* end;     // +0x08
};
#pragma pack(pop)

// Item descriptor (32 bytes per element, accessed at offsets 0x10, 0x18, 0x1c)
#pragma pack(push, 1)
struct ItemKey {
    std::uint8_t pad0x00[0x10];  // +0x00..+0x0f
    std::uint64_t key_primary;   // +0x10: primary sort key
    std::uint32_t key_secondary; // +0x18: secondary sort key
    std::uint32_t key_tertiary;  // +0x1c: tertiary sort key
};
#pragma pack(pop)

// Stack frame layout (EXACT MATCH to scaffold header - DO NOT CHANGE OFFSETS)
// This matches the original sub_6767df0_rsp struct with all static_asserts
#pragma pack(push, 1)
struct StackFrame {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint8_t f20;             // +0x20: std::uint8_t W
    std::uint8_t pad0x21[0x7];    // +0x21..+0x27 padding
    std::uint8_t f28;             // +0x28: std::uint8_t W
    std::uint8_t pad0x29[0x7];    // +0x29..+0x2f padding
    std::uint8_t f30;             // +0x30: std::uint8_t W
    std::uint8_t pad0x31[0x7];    // +0x31..+0x37 padding
    std::uint8_t f38;             // +0x38: std::uint8_t W
    std::uint8_t pad0x39[0xf];    // +0x39..+0x47 padding
    std::uint64_t f48;            // +0x48: std::uint64_t R/W
    std::uint8_t f50;             // +0x50: std::uint8_t R/W
    std::uint8_t pad0x51[0x7];    // +0x51..+0x57 padding
    std::uint8_t f58;             // +0x58: std::uint8_t W
    std::uint8_t pad0x59[0x7];    // +0x59..+0x5f padding
    std::uint8_t f60;             // +0x60: std::uint8_t R/W
    std::uint8_t pad0x61[0x7];    // +0x61..+0x67 padding
    std::uint8_t f68;             // +0x68: std::uint8_t W
    std::uint8_t pad0x69[0x7];    // +0x69..+0x6f padding
    std::uint8_t f70;             // +0x70: std::uint8_t R/W
    std::uint8_t pad0x71[0x7];    // +0x71..+0x77 padding
    std::uint8_t f78;             // +0x78: std::uint8_t W
    std::uint8_t pad0x79[0x7];    // +0x79..+0x7f padding
    std::uint8_t f80;             // +0x80: std::uint8_t R/W
    std::uint8_t pad0x81[0x7];    // +0x81..+0x87 padding
    std::uint8_t f88;             // +0x88: std::uint8_t W
    std::uint8_t pad0x89[0x7];    // +0x89..+0x8f padding
    std::uint8_t f90;             // +0x90: std::uint8_t R/W (xmm slot 0 low byte)
    std::uint8_t pad0x91[0xf];    // +0x91..+0x9f padding (xmm slot 0 rest)
    std::uint8_t fa0;             // +0xa0: std::uint8_t R/W (xmm slot 1 low byte)
    std::uint8_t pad0xa1[0xf];    // +0xa1..+0xaf padding (xmm slot 1 rest)
    std::uint8_t fb0;             // +0xb0: std::uint8_t R/W (xmm slot 2 low byte)
    std::uint8_t pad0xb1[0xf];    // +0xb1..+0xbf padding (xmm slot 2 rest)
    std::uint8_t fc0;             // +0xc0: std::uint8_t R/W (xmm slot 3 low byte)
    std::uint8_t pad0xc1[0xf];    // +0xc1..+0xcf padding (xmm slot 3 rest)
    std::uint64_t fd0;            // +0xd0: std::uint64_t R/W (xmm slot 4 low 8 bytes)
    std::uint64_t fd8[2];         // +0xd8: std::uint64_t[2] R (xmm slot 4 high + slot 5 low)
    std::uint64_t fe8[2];         // +0xe8: std::uint64_t[2] R (xmm slot 5 high + slot 6)
    std::uint8_t pad0xf8[0x68];   // +0xf8..+0x15f padding
    void* f160;                   // +0x160: void* R // vtable-call slot(s) slot 2
    std::uint64_t f168;           // +0x168: std::uint64_t R
    std::uint64_t f170;           // +0x170: std::uint64_t R
};
#pragma pack(pop)

// 16-byte SIMD context slot (for xmm register save/restore) - overlay on StackFrame
#pragma pack(push, 1)
struct XmmSlot {
    __m128i data;  // +0x00: 16 bytes
};
#pragma pack(pop)

static_assert(sizeof(ArrayRange) == 0x10, "ArrayRange size");
static_assert(offsetof(ArrayRange, begin) == 0x0, "ArrayRange.begin");
static_assert(offsetof(ArrayRange, end) == 0x8, "ArrayRange.end");

static_assert(sizeof(ItemKey) == 0x20, "ItemKey size");
static_assert(offsetof(ItemKey, key_primary) == 0x10, "ItemKey.key_primary");
static_assert(offsetof(ItemKey, key_secondary) == 0x18, "ItemKey.key_secondary");
static_assert(offsetof(ItemKey, key_tertiary) == 0x1c, "ItemKey.key_tertiary");

static_assert(sizeof(XmmSlot) == 0x10, "XmmSlot size");
static_assert(offsetof(XmmSlot, data) == 0x0, "XmmSlot.data");

// EXACT static assertions from scaffold header - MUST PASS
static_assert(offsetof(StackFrame, f20) == 0x20, "sub_0x6767df0 rsp+0x20 field");
static_assert(offsetof(StackFrame, f28) == 0x28, "sub_0x6767df0 rsp+0x28 field");
static_assert(offsetof(StackFrame, f30) == 0x30, "sub_0x6767df0 rsp+0x30 field");
static_assert(offsetof(StackFrame, f38) == 0x38, "sub_0x6767df0 rsp+0x38 field");
static_assert(offsetof(StackFrame, f48) == 0x48, "sub_0x6767df0 rsp+0x48 field");
static_assert(offsetof(StackFrame, f50) == 0x50, "sub_0x6767df0 rsp+0x50 field");
static_assert(offsetof(StackFrame, f58) == 0x58, "sub_0x6767df0 rsp+0x58 field");
static_assert(offsetof(StackFrame, f60) == 0x60, "sub_0x6767df0 rsp+0x60 field");
static_assert(offsetof(StackFrame, f68) == 0x68, "sub_0x6767df0 rsp+0x68 field");
static_assert(offsetof(StackFrame, f70) == 0x70, "sub_0x6767df0 rsp+0x70 field");
static_assert(offsetof(StackFrame, f78) == 0x78, "sub_0x6767df0 rsp+0x78 field");
static_assert(offsetof(StackFrame, f80) == 0x80, "sub_0x6767df0 rsp+0x80 field");
static_assert(offsetof(StackFrame, f88) == 0x88, "sub_0x6767df0 rsp+0x88 field");
static_assert(offsetof(StackFrame, f90) == 0x90, "sub_0x6767df0 rsp+0x90 field");
static_assert(offsetof(StackFrame, fa0) == 0xa0, "sub_0x6767df0 rsp+0xa0 field");
static_assert(offsetof(StackFrame, fb0) == 0xb0, "sub_0x6767df0 rsp+0xb0 field");
static_assert(offsetof(StackFrame, fc0) == 0xc0, "sub_0x6767df0 rsp+0xc0 field");
static_assert(offsetof(StackFrame, fd0) == 0xd0, "sub_0x6767df0 rsp+0xd0 field");
static_assert(offsetof(StackFrame, fd8) == 0xd8, "sub_0x6767df0 rsp+0xd8 field");
static_assert(offsetof(StackFrame, fe8) == 0xe8, "sub_0x6767df0 rsp+0xe8 field");
static_assert(offsetof(StackFrame, f160) == 0x160, "sub_0x6767df0 rsp+0x160 field");
static_assert(offsetof(StackFrame, f168) == 0x168, "sub_0x6767df0 rsp+0x168 field");
static_assert(offsetof(StackFrame, f170) == 0x170, "sub_0x6767df0 rsp+0x170 field");
static_assert(sizeof(StackFrame) >= 0x178, "sub_0x6767df0 rsp sizeof lower bound");

// External callees (already lifted)
extern "C" void sub_67681d0(XmmSlot* out_ctx, const XmmSlot* a1, const XmmSlot* a2, const XmmSlot* a3, std::uint64_t a4);
extern "C" void sub_6768720(XmmSlot* out_ctx, const XmmSlot* a1, const XmmSlot* a2, std::uint64_t a3);

// Signature: rcx=a0_range, rdx=a1_range, r8=a2_range, r9=a3_key, [rsp+0x20]=a4, [rsp+0x28]=a5, [rsp+0x30]=a6
// Returns uintptr_t (rax)
uintptr_t sub_6767df0(const ArrayRange* a0, const ArrayRange* a1, const ArrayRange* a2, const ItemKey* a3, std::uint64_t a4, void* a5, std::uint64_t a6);

} // namespace native::helpers