#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_56c8900, reverse-engineered from the disassembly
// of [0x56c8900, 0x56c8b69), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Output frame-graph node structure (rcx / r14) [proven base]
// Layout matches original scaffold exactly to satisfy offsetof static_asserts
#pragma pack(push, 1)
struct FrameGraphNode {
    void* vtable;                    // +0x00: f0 - vtable pointer (set to 0xF25C960)
    std::uint64_t pad0x08[2];        // +0x08: f8 - zeroed (16 bytes)
    std::uint64_t pad0x18[2];        // +0x18: f18 - zeroed (16 bytes)
    std::uint64_t smallBufferCapacity; // +0x28: f28 - set to 0xF (15) - SSO capacity
    std::uint64_t smallBufferSize;   // +0x30: f30 - set to 0 - SSO size
    std::uint8_t allocOutput;        // +0x38: f38 - output parameter for allocation helper
    std::uint8_t pad0x39[0x37];      // +0x39..+0x6F padding
    void* stringDataPtr;             // +0x70: f70 - pointer to string data (SSO or heap)
    std::uint64_t copy0x78[2];       // +0x78: f78 - 16 bytes copied from input+0x00
    std::uint64_t copy0x88[2];       // +0x88: f88 - 16 bytes copied from input+0x10
    std::uint8_t pad0x98[0xA];       // +0x98..+0xA1 padding (0x91 overlaps copy0x88)
    std::uint8_t copy0xA2_lo;        // +0xA2: fa2 - low byte of uint16 from input+0x2A
    std::uint8_t copy0xA2_hi;        // +0xA3: padding (high byte written by mov ax)
    std::uint8_t copy0xA4_lo;        // +0xA4: fa4 - low byte of uint16 from input+0x2C
    std::uint8_t copy0xA4_hi;        // +0xA5: padding (high byte written by mov ax)
    std::uint8_t copy0xA6;           // +0xA6: fa6 - uint8 from input+0x2E
    std::uint8_t pad0xA7;            // +0xA7: padding
    std::uint64_t copy0xA8[2];       // +0xA8: fa8 - 16 bytes from input+0x30
    std::uint64_t copy0xB8[2];       // +0xB8: fb8 - 16 bytes from input+0x40
    std::uint8_t pad0xC8[0xA];       // +0xC8..+0xD1 padding (0xC1 overlaps copy0xB8)
    std::uint8_t copy0xD2_lo;        // +0xD2: fd2 - low byte of uint16 from input+0x5A
    std::uint8_t copy0xD2_hi;        // +0xD3: padding (high byte written by mov ax)
    std::uint8_t copy0xD4_lo;        // +0xD4: fd4 - low byte of uint16 from input+0x5C
    std::uint8_t copy0xD4_hi;        // +0xD5: padding (high byte written by mov ax)
    std::uint8_t copy0xD6;           // +0xD6: fd6 - uint8 from input+0x5E
    std::uint8_t pad0xD7;            // +0xD7: padding
    std::uint8_t copy0xD8_lo;        // +0xD8: fd8 - low byte of uint16 from input+0x60
    std::uint8_t copy0xD8_hi;        // +0xD9: padding (high byte written by mov ax)
    std::uint8_t copy0xDA_lo;        // +0xDA: fda - low byte of uint16 from input+0x62
    std::uint8_t copy0xDA_hi;        // +0xDB: padding (high byte written by mov ax)
    std::uint8_t hasExtendedData;    // +0xDC: fdc - flag (0 or 1) - set if input+0x64 == 1
    std::uint8_t pad0xDD[3];         // +0xDD..+0xDF padding
    std::uint64_t stringBuffer[2];   // +0xE0: fe0 - 16-byte string buffer (SSO storage)
    std::uint64_t stringBufferEnd[2]; // +0xF0: ff0 - 16-byte end marker / capacity
};
#pragma pack(pop)

// Input object a1 (rdx) - has a pointer at +0x38 that may need cleanup
#pragma pack(push, 1)
struct InputObjectA1 {
    std::uint8_t cleanupFlag;        // +0x00: f0 - set to 0 at end
    std::uint8_t pad0x01[0x37];      // +0x01..+0x37 padding
    void* managedPointer;            // +0x38: f38 - pointer that may be released
};
#pragma pack(pop)

// Input object a2 (r8) - string-like with SSO
#pragma pack(push, 1)
struct InputStringA2 {
    void* dataPtr;                   // +0x00: f0 - pointer to string data (SSO or heap)
    std::int64_t size;               // +0x08: f8 - signed size (negative = not initialized?)
};
#pragma pack(pop)

// Input data structure a3 (r9) - frame graph builder input
#pragma pack(push, 1)
struct FrameGraphBuilderInput {
    std::uint64_t data0x00[2];       // +0x00: f0 - 16 bytes
    std::uint64_t data0x10[2];       // +0x10: f10 - 16 bytes
    std::uint8_t pad0x20[0xA];       // +0x20..+0x29 padding
    std::uint16_t field0x2A;         // +0x2A: f2a - uint16
    std::uint16_t field0x2C;         // +0x2C: f2c - uint16
    std::uint8_t field0x2E;          // +0x2E: f2e - uint8
    std::uint8_t pad0x2F;            // +0x2F: padding
    std::uint64_t data0x30[2];       // +0x30: f30 - 16 bytes
    std::uint64_t data0x40[2];       // +0x40: f40 - 16 bytes
    std::uint8_t pad0x50[0xA];       // +0x50..+0x59 padding
    std::uint16_t field0x5A;         // +0x5A: f5a - uint16
    std::uint16_t field0x5C;         // +0x5C: f5c - uint16
    std::uint8_t field0x5E;          // +0x5E: f5e - uint8
    std::uint8_t pad0x5F;            // +0x5F: padding
    std::uint16_t field0x60;         // +0x60: f60 - uint16 (extended)
    std::uint16_t field0x62;         // +0x62: f62 - uint16 (extended)
    std::uint8_t hasExtended;        // +0x64: f64 - flag (1 = has extended data)
};
#pragma pack(pop)

// Allocator vtable interface
#pragma pack(push, 1)
struct AllocatorVTable {
    std::uint8_t pad0x00[0x8];       // +0x00..+0x07
    void* (*allocate)(void*, std::uint8_t*, std::size_t); // +0x08: slot 1
    std::uint8_t pad0x10[0x10];      // +0x10..+0x1F
    void* (*deallocate)(void*, void*, std::size_t); // +0x20: slot 4
};
#pragma pack(pop)

// sizeof lower bounds - must match original scaffold exactly
static_assert(offsetof(FrameGraphNode, vtable) == 0x0, "FrameGraphNode vtable offset");
static_assert(offsetof(FrameGraphNode, pad0x08) == 0x8, "FrameGraphNode pad0x08 offset");
static_assert(offsetof(FrameGraphNode, pad0x18) == 0x18, "FrameGraphNode pad0x18 offset");
static_assert(offsetof(FrameGraphNode, smallBufferCapacity) == 0x28, "FrameGraphNode smallBufferCapacity offset");
static_assert(offsetof(FrameGraphNode, smallBufferSize) == 0x30, "FrameGraphNode smallBufferSize offset");
static_assert(offsetof(FrameGraphNode, allocOutput) == 0x38, "FrameGraphNode allocOutput offset");
static_assert(offsetof(FrameGraphNode, stringDataPtr) == 0x70, "FrameGraphNode stringDataPtr offset");
static_assert(offsetof(FrameGraphNode, copy0x78) == 0x78, "FrameGraphNode copy0x78 offset");
static_assert(offsetof(FrameGraphNode, copy0x88) == 0x88, "FrameGraphNode copy0x88 offset");
static_assert(offsetof(FrameGraphNode, copy0xA2_lo) == 0xA2, "FrameGraphNode copy0xA2_lo offset");
static_assert(offsetof(FrameGraphNode, copy0xA4_lo) == 0xA4, "FrameGraphNode copy0xA4_lo offset");
static_assert(offsetof(FrameGraphNode, copy0xA6) == 0xA6, "FrameGraphNode copy0xA6 offset");
static_assert(offsetof(FrameGraphNode, copy0xA8) == 0xA8, "FrameGraphNode copy0xA8 offset");
static_assert(offsetof(FrameGraphNode, copy0xB8) == 0xB8, "FrameGraphNode copy0xB8 offset");
static_assert(offsetof(FrameGraphNode, copy0xD2_lo) == 0xD2, "FrameGraphNode copy0xD2_lo offset");
static_assert(offsetof(FrameGraphNode, copy0xD4_lo) == 0xD4, "FrameGraphNode copy0xD4_lo offset");
static_assert(offsetof(FrameGraphNode, copy0xD6) == 0xD6, "FrameGraphNode copy0xD6 offset");
static_assert(offsetof(FrameGraphNode, copy0xD8_lo) == 0xD8, "FrameGraphNode copy0xD8_lo offset");
static_assert(offsetof(FrameGraphNode, copy0xDA_lo) == 0xDA, "FrameGraphNode copy0xDA_lo offset");
static_assert(offsetof(FrameGraphNode, hasExtendedData) == 0xDC, "FrameGraphNode hasExtendedData offset");
static_assert(offsetof(FrameGraphNode, stringBuffer) == 0xE0, "FrameGraphNode stringBuffer offset");
static_assert(offsetof(FrameGraphNode, stringBufferEnd) == 0xF0, "FrameGraphNode stringBufferEnd offset");
static_assert(sizeof(FrameGraphNode) >= 0x100, "FrameGraphNode sizeof lower bound");

static_assert(offsetof(InputObjectA1, cleanupFlag) == 0x0, "InputObjectA1 cleanupFlag offset");
static_assert(offsetof(InputObjectA1, managedPointer) == 0x38, "InputObjectA1 managedPointer offset");
static_assert(sizeof(InputObjectA1) >= 0x40, "InputObjectA1 sizeof lower bound");

static_assert(offsetof(InputStringA2, dataPtr) == 0x0, "InputStringA2 dataPtr offset");
static_assert(offsetof(InputStringA2, size) == 0x8, "InputStringA2 size offset");
static_assert(sizeof(InputStringA2) >= 0x10, "InputStringA2 sizeof lower bound");

static_assert(offsetof(FrameGraphBuilderInput, data0x00) == 0x0, "FrameGraphBuilderInput data0x00 offset");
static_assert(offsetof(FrameGraphBuilderInput, data0x10) == 0x10, "FrameGraphBuilderInput data0x10 offset");
static_assert(offsetof(FrameGraphBuilderInput, field0x2A) == 0x2A, "FrameGraphBuilderInput field0x2A offset");
static_assert(offsetof(FrameGraphBuilderInput, field0x2C) == 0x2C, "FrameGraphBuilderInput field0x2C offset");
static_assert(offsetof(FrameGraphBuilderInput, field0x2E) == 0x2E, "FrameGraphBuilderInput field0x2E offset");
static_assert(offsetof(FrameGraphBuilderInput, data0x30) == 0x30, "FrameGraphBuilderInput data0x30 offset");
static_assert(offsetof(FrameGraphBuilderInput, data0x40) == 0x40, "FrameGraphBuilderInput data0x40 offset");
static_assert(offsetof(FrameGraphBuilderInput, field0x5A) == 0x5A, "FrameGraphBuilderInput field0x5A offset");
static_assert(offsetof(FrameGraphBuilderInput, field0x5C) == 0x5C, "FrameGraphInput field0x5C offset");
static_assert(offsetof(FrameGraphBuilderInput, field0x5E) == 0x5E, "FrameGraphBuilderInput field0x5E offset");
static_assert(offsetof(FrameGraphBuilderInput, field0x60) == 0x60, "FrameGraphBuilderInput field0x60 offset");
static_assert(offsetof(FrameGraphBuilderInput, field0x62) == 0x62, "FrameGraphBuilderInput field0x62 offset");
static_assert(offsetof(FrameGraphBuilderInput, hasExtended) == 0x64, "FrameGraphBuilderInput hasExtended offset");
static_assert(sizeof(FrameGraphBuilderInput) >= 0x65, "FrameGraphBuilderInput sizeof lower bound");

static_assert(offsetof(AllocatorVTable, allocate) == 0x8, "AllocatorVTable allocate offset");
static_assert(offsetof(AllocatorVTable, deallocate) == 0x20, "AllocatorVTable deallocate offset");
static_assert(sizeof(AllocatorVTable) >= 0x28, "AllocatorVTable sizeof lower bound");

// Function signature: Microsoft x64 ABI
// rcx = FrameGraphNode* output node
// rdx = InputObjectA1* a1
// r8  = InputStringA2* a2
// r9  = FrameGraphBuilderInput* a3
// returns FrameGraphNode* (same as rcx)
FrameGraphNode* sub_56c8900(FrameGraphNode* outputNode, InputObjectA1* a1, InputStringA2* a2, FrameGraphBuilderInput* a3);

} // namespace native::helpers