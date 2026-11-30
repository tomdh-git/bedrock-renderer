#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_56d9660, reverse-engineered from the disassembly
// of [0x56d9660, 0x56d9908), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Vector/buffer structure (rcx/this): begin, end, capacity pointers
#pragma pack(push, 1)
struct VectorBuffer {
    void* begin;        // +0x00: void* R/W  (R/W cited: 0x56d9673:R, 0x56d9701:R, 0x56d9732:R, 0x56d9784:R, 0x56d9877:R, 0x56d98af:W)
    void* end;          // +0x08: void* R/W  (R/W cited: 0x56d9676:R, 0x56d9787:R, 0x56d97d7:R, 0x56d98b6:W)
    void* capacity;     // +0x10: void* R/W  (R/W cited: 0x56d9684:R, 0x56d987f:R, 0x56d98be:W)
};
#pragma pack(pop)

// Source data structure (r8/a2): four uint16_t values
#pragma pack(push, 1)
struct SourceData {
    std::uint16_t v0;   // +0x00: std::uint16_t R  (R/W cited: 0x56d975a:R)
    std::uint16_t v1;   // +0x02: std::uint16_t R  (R/W cited: 0x56d9763:R)
    std::uint16_t v2;   // +0x04: std::uint16_t R  (R/W cited: 0x56d976e:R)
    std::uint16_t v3;   // +0x06: std::uint16_t R  (R/W cited: 0x56d9779:R)
};
#pragma pack(pop)

// Allocator vtable structure (rax from [data_1233e1a8]): allocate function at +0x8
#pragma pack(push, 1)
struct AllocatorVTable {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    void* allocate;              // +0x08: void* R // vtable slot 1  (R/W cited: 0x56d9704:R, 0x56d9735:R)
};
#pragma pack(pop)

// Stack frame structure (rsp): error handler slot at +0x20
#pragma pack(push, 1)
struct StackFrame {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t errorHandler;   // +0x20: std::uint64_t W  (R/W cited: 0x56d98ee:W)
};
#pragma pack(pop)

static_assert(offsetof(VectorBuffer, begin) == 0x0, "sub_56d9660 VectorBuffer+0x0 field");
static_assert(offsetof(VectorBuffer, end) == 0x8, "sub_56d9660 VectorBuffer+0x8 field");
static_assert(offsetof(VectorBuffer, capacity) == 0x10, "sub_56d9660 VectorBuffer+0x10 field");
static_assert(sizeof(VectorBuffer) >= 0x18, "sub_56d9660 VectorBuffer sizeof lower bound");

static_assert(offsetof(SourceData, v0) == 0x0, "sub_56d9660 SourceData+0x0 field");
static_assert(offsetof(SourceData, v1) == 0x2, "sub_56d9660 SourceData+0x2 field");
static_assert(offsetof(SourceData, v2) == 0x4, "sub_56d9660 SourceData+0x4 field");
static_assert(offsetof(SourceData, v3) == 0x6, "sub_56d9660 SourceData+0x6 field");
static_assert(sizeof(SourceData) >= 0x8, "sub_56d9660 SourceData sizeof lower bound");

static_assert(offsetof(AllocatorVTable, allocate) == 0x8, "sub_56d9660 AllocatorVTable+0x8 field");
static_assert(sizeof(AllocatorVTable) >= 0x10, "sub_56d9660 AllocatorVTable sizeof lower bound");

static_assert(offsetof(StackFrame, errorHandler) == 0x20, "sub_56d9660 StackFrame+0x20 field");
static_assert(sizeof(StackFrame) >= 0x28, "sub_56d9660 StackFrame sizeof lower bound");

// Function signature: x64 Microsoft ABI
// rcx = VectorBuffer* (this), rdx = void* dest, r8 = SourceData* src
// Returns: uintptr_t (pointer to inserted elements in new buffer)
uintptr_t sub_56d9660(VectorBuffer* self, void* dest, SourceData* src);

} // namespace native::helpers