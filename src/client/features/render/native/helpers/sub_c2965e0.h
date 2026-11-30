#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Forward declarations
struct RefCounted;
struct RefCountedFull;
struct Resource1VTable;

// Typed state layout(s) for sub_c2965e0, reverse-engineered from the disassembly
// of [0xc2965e0, 0xc296815), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct RefCounted {
    std::uint8_t pad0x00[0x8];  // +0x00..+0x07 padding
    std::uint32_t strongRefs;   // +0x08: R/RW  (R: 0xc2966a8, RW: 0xc2966bc)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct RefCountedFull {
    void* vtable;               // +0x00: R  (R: 0xc296729, 0xc29673e, 0xc296760, 0xc296775, 0xc296794)
    std::uint32_t strongRefs;   // +0x08: RW  (RW: 0xc296723, 0xc29675a)
    std::uint32_t weakRefs;     // +0x0C: RW  (RW: 0xc296738, 0xc29676f, 0xc29678e)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct Resource1VTable {
    void* vtable[2];            // +0x00: R  (R: 0xc29666e, 0xc2966da, 0xc29672c, 0xc296763)
    std::uint8_t pad0x10[0x144]; // +0x10..+0x153 padding
    std::uint8_t flag;          // +0x154: R  (R: 0xc2966d1)
    std::uint8_t pad0x155[0xeb]; // +0x155..+0x23f padding
    void* callback2;            // +0x240: R  (R: 0xc2966e5)
};
#pragma pack(pop)

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct BgfxFrameBuilder {
    std::uint16_t state;        // +0x00: R/W  (R: 0xc29661b, W: 0xc296681)
    std::uint8_t pad0x02[0x1e]; // +0x02..+0x1f padding
    char* buffer;               // +0x20: R/W  (R: 0xc2967ab, W: 0xc2967ec)
    std::uint8_t pad0x28[0x8];  // +0x28..+0x2f padding
    std::uint64_t length;       // +0x30: W  (W: 0xc2967dc)
    std::uint64_t capacity;     // +0x38: R/W  (R: 0xc2967a1, W: 0xc2967e4)
    std::uint8_t pad0x40[0x30]; // +0x40..+0x6f padding
    Resource1VTable* resource1; // +0x70: R  (R: 0xc2966c4)
    RefCounted* resource2;      // +0x78: R  (R: 0xc296694, 0xc2966c8, 0xc296785)
    std::uint64_t dataPtr;      // +0x80: R  (R: 0xc296686, 0xc2966a1)
    std::uint8_t pad0x88[0x8];  // +0x88..+0x8f padding
    void* callback;             // +0x90: R  (R: 0xc29663b)
    RefCountedFull* resource3;  // +0x98: R  (R: 0xc29674e)
    std::int32_t refCount;      // +0xA0: R/W  (R: 0xc2965fd, W: 0xc296611)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct LocalStruct {
    std::uint8_t pad0x00[0x20]; // +0x00..+0x1f padding
    void* vtableSlot4;          // +0x20: R  (R: 0xc296677)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct StackFrame {
    std::uint8_t pad0x00[0x28]; // +0x00..+0x27 padding
    std::int8_t counter;        // +0x28: R/W  (W: 0xc2966e1, R: 0xc296709)
    std::uint8_t pad0x29[0xe];  // +0x29..+0x36 padding
    std::uint8_t flag2;         // +0x37: R  (R: 0xc296711)
    std::uint64_t cookie;       // +0x38: W  (W: 0xc2965f2)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(RefCounted, strongRefs) == 0x8, "sub_0xc2965e0 rdx+0x8 field");
static_assert(sizeof(RefCounted) >= 0xC, "sub_0xc2965e0 rdx sizeof lower bound");

static_assert(offsetof(RefCountedFull, vtable) == 0x0, "sub_0xc2965e0 rdi+0x0 field");
static_assert(offsetof(RefCountedFull, strongRefs) == 0x8, "sub_0xc2965e0 rdi+0x8 field");
static_assert(offsetof(RefCountedFull, weakRefs) == 0xC, "sub_0xc2965e0 rdi+0xC field");
static_assert(sizeof(RefCountedFull) >= 0x10, "sub_0xc2965e0 rdi sizeof lower bound");

static_assert(offsetof(Resource1VTable, vtable) == 0x0, "sub_0xc2965e0 rax+0x0 field");
static_assert(offsetof(Resource1VTable, flag) == 0x154, "sub_0xc2965e0 rax+0x154 field");
static_assert(offsetof(Resource1VTable, callback2) == 0x240, "sub_0xc2965e0 rax+0x240 field");
static_assert(sizeof(Resource1VTable) >= 0x248, "sub_0xc2965e0 rax sizeof lower bound");

static_assert(offsetof(BgfxFrameBuilder, state) == 0x0, "sub_0xc2965e0 rcx+0x0 field");
static_assert(offsetof(BgfxFrameBuilder, buffer) == 0x20, "sub_0xc2965e0 rcx+0x20 field");
static_assert(offsetof(BgfxFrameBuilder, length) == 0x30, "sub_0xc2965e0 rcx+0x30 field");
static_assert(offsetof(BgfxFrameBuilder, capacity) == 0x38, "sub_0xc2965e0 rcx+0x38 field");
static_assert(offsetof(BgfxFrameBuilder, resource1) == 0x70, "sub_0xc2965e0 rcx+0x70 field");
static_assert(offsetof(BgfxFrameBuilder, resource2) == 0x78, "sub_0xc2965e0 rcx+0x78 field");
static_assert(offsetof(BgfxFrameBuilder, dataPtr) == 0x80, "sub_0xc2965e0 rcx+0x80 field");
static_assert(offsetof(BgfxFrameBuilder, callback) == 0x90, "sub_0xc2965e0 rcx+0x90 field");
static_assert(offsetof(BgfxFrameBuilder, resource3) == 0x98, "sub_0xc2965e0 rcx+0x98 field");
static_assert(offsetof(BgfxFrameBuilder, refCount) == 0xA0, "sub_0xc2965e0 rcx+0xA0 field");
static_assert(sizeof(BgfxFrameBuilder) >= 0xA4, "sub_0xc2965e0 rcx sizeof lower bound");

static_assert(offsetof(LocalStruct, vtableSlot4) == 0x20, "sub_0xc2965e0 r8+0x20 field");
static_assert(sizeof(LocalStruct) >= 0x28, "sub_0xc2965e0 r8 sizeof lower bound");

static_assert(offsetof(StackFrame, counter) == 0x28, "sub_0xc2965e0 rbp+0x28 field");
static_assert(offsetof(StackFrame, flag2) == 0x37, "sub_0xc2965e0 rbp+0x37 field");
static_assert(offsetof(StackFrame, cookie) == 0x38, "sub_0xc2965e0 rbp+0x38 field");
static_assert(sizeof(StackFrame) >= 0x40, "sub_0xc2965e0 rbp sizeof lower bound");

// Forward declarations for callees in the lift set
uintptr_t sub_abd50(void* rcx);
uintptr_t sub_ac130(void* rcx, void* rdx);
uintptr_t sub_bc3c6b0(std::int64_t rcx, void* rdx, void* r8);
uintptr_t sub_bc453a0(void* rcx);
uintptr_t sub_bc45780(void* rcx, void* rdx);
void sub_e935700(void* rcx, void* rdx); // [UNRESOLVED: thunk to sub_392960, not in boundary table]

// Signature (x64 Microsoft ABI)
void sub_c2965e0(BgfxFrameBuilder* self);

} // namespace native::helpers