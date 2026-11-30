#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_56b7030, reverse-engineered from the disassembly
// of [0x56b7030, 0x56b717d), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Frame builder destination struct (rcx/destination) [proven base]
// Receives allocated buffer pointers and size info.
#pragma pack(push, 1)
struct FrameBuilderDest {
    void* bufferStart;      // +0x00: void* R/W - allocated buffer start (written at 0x56b70e2, 0x56b7142)
    void* bufferCurrent;    // +0x08: void* W     - current write position (written at 0x56b70e5)
    void* bufferEnd;        // +0x10: void* W     - buffer end (written at 0x56b70ec)
};
#pragma pack(pop)

// Source range start pointer (r8/a2) [proven base]
#pragma pack(push, 1)
struct SourceRangeStart {
    std::uint64_t ptr;      // +0x00: std::uint64_t R - source start pointer (read at 0x56b70f7)
};
#pragma pack(pop)

// Source range end pointer (r9/a3) [proven base]
#pragma pack(push, 1)
struct SourceRangeEnd {
    std::uint64_t ptr;      // +0x00: std::uint64_t R - source end pointer (read at 0x56b70f4)
};
#pragma pack(pop)

// Allocator vtable struct (rax from [data_1233e1a8]) [proven base]
#pragma pack(push, 1)
struct AllocatorVTable {
    void* slot0;            // +0x00: void* R - vtable slot 0 (read at 0x56b7099)
    void* allocate;         // +0x08: void* R - vtable slot 1: allocate function (read at 0x56b709c, 0x56b70d0)
};
#pragma pack(pop)

// Allocator instance struct (rcx = [data_1233e1a8]) [proven base]
#pragma pack(push, 1)
struct AllocatorInstance {
    AllocatorVTable* vtable; // +0x00: AllocatorVTable* R - vtable pointer (read at 0x56b7099, 0x56b70cd)
};
#pragma pack(pop)

// Stack frame cookie (rbp) [proven base]
#pragma pack(push, 1)
struct StackFrameCookie {
    std::uint64_t cookie;   // +0x00: std::uint64_t W - stack cookie (written at 0x56b7041)
};
#pragma pack(pop)

// Stack frame base (rsp) [proven base]
#pragma pack(push, 1)
struct StackFrameBase {
    std::uint8_t pad0x00[0x40]; // +0x00..+0x3f padding
    std::uint8_t saved_rbp;     // +0x40: std::uint8_t R - saved rbp access (read at 0x56b703c)
};
#pragma pack(pop)

static_assert(offsetof(FrameBuilderDest, bufferStart) == 0x0, "FrameBuilderDest+0x0 field");
static_assert(offsetof(FrameBuilderDest, bufferCurrent) == 0x8, "FrameBuilderDest+0x8 field");
static_assert(offsetof(FrameBuilderDest, bufferEnd) == 0x10, "FrameBuilderDest+0x10 field");
static_assert(sizeof(FrameBuilderDest) >= 0x18, "FrameBuilderDest sizeof lower bound");

static_assert(offsetof(SourceRangeStart, ptr) == 0x0, "SourceRangeStart+0x0 field");
static_assert(sizeof(SourceRangeStart) >= 0x8, "SourceRangeStart sizeof lower bound");

static_assert(offsetof(SourceRangeEnd, ptr) == 0x0, "SourceRangeEnd+0x0 field");
static_assert(sizeof(SourceRangeEnd) >= 0x8, "SourceRangeEnd sizeof lower bound");

static_assert(offsetof(AllocatorVTable, slot0) == 0x0, "AllocatorVTable+0x0 field");
static_assert(offsetof(AllocatorVTable, allocate) == 0x8, "AllocatorVTable+0x8 field");
static_assert(sizeof(AllocatorVTable) >= 0x10, "AllocatorVTable sizeof lower bound");

static_assert(offsetof(AllocatorInstance, vtable) == 0x0, "AllocatorInstance+0x0 field");
static_assert(sizeof(AllocatorInstance) >= 0x8, "AllocatorInstance sizeof lower bound");

static_assert(offsetof(StackFrameCookie, cookie) == 0x0, "StackFrameCookie+0x0 field");
static_assert(sizeof(StackFrameCookie) >= 0x8, "StackFrameCookie sizeof lower bound");

static_assert(offsetof(StackFrameBase, saved_rbp) == 0x40, "StackFrameBase+0x40 field");
static_assert(sizeof(StackFrameBase) >= 0x41, "StackFrameBase sizeof lower bound");

// Signature: void sub_56b7030(FrameBuilderDest* dest, std::uint64_t count, SourceRangeStart* srcBegin, SourceRangeEnd* srcEnd)
// x64 Microsoft ABI: rcx=dest, rdx=count, r8=srcBegin, r9=srcEnd
void sub_56b7030(FrameBuilderDest* dest, std::uint64_t count, SourceRangeStart* srcBegin, SourceRangeEnd* srcEnd);

} // namespace native::helpers