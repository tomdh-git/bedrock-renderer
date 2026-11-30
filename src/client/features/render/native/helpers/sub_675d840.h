#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_675d840, reverse-engineered from the disassembly
// of [0x675d840, 0x675d9c1), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rsi (self / FrameBuilder) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct FrameBuilder {
    uint32_t f0;           // +0x00: uint32_t R/W  (0x675d85e:W from param, 0x675d8c3:W 0x3F800000)
    uint8_t pad04[4];      // +0x04: padding
    uint64_t f8[2];        // +0x08: uint64_t[2] R/W  (0x675d863:W 16B zero, 0x675d89b:W f8[0]=sentinel)
    void* f18[2];          // +0x18: void*[2] R/W  (0x675d8a7:W 16B zero, 0x675d8ef:R f18[0], 0x675d926:W f18[0]=array, 0x675d931:W f18[1]=array-0x80)
    uint64_t f28;          // +0x28: uint64_t R/W  (0x675d8ab:W 0, 0x675d8f3:R, 0x675d935:W array-0x80)
    uint64_t f30;          // +0x30: uint64_t W  (0x675d8b3:W 7)
    uint64_t f38;          // +0x38: uint64_t W  (0x675d8bb:W 8)
};
#pragma pack(pop)

// Struct for base register rdx (input parameter pointer) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct InputParam {
    uint32_t f0;           // +0x00: uint32_t R  (0x675d85c:R)
};
#pragma pack(pop)

// Struct for the sentinel node (first allocation, 0x30 bytes) [proven layout from writes]
#pragma pack(push, 1)
struct SentinelNode {
    void* next;            // +0x00: void* W  (0x675d894:W self)
    void* prev;            // +0x08: void* W  (0x675d897:W self)
    uint8_t pad10[0x20];   // +0x10..+0x2F: unused (total size 0x30)
};
#pragma pack(pop)

// Struct for the array node (second allocation, 0x80 bytes) [proven layout from writes]
#pragma pack(push, 1)
struct ArrayNode {
    void* ptrs[16];        // +0x00..+0x78: void*[16] W  (0x675d939-0x675d974:W all = sentinel)
};
#pragma pack(pop)

// sizeof lower bounds
static_assert(offsetof(FrameBuilder, f0) == 0x0, "FrameBuilder f0 offset");
static_assert(offsetof(FrameBuilder, f8) == 0x8, "FrameBuilder f8 offset");
static_assert(offsetof(FrameBuilder, f18) == 0x18, "FrameBuilder f18 offset");
static_assert(offsetof(FrameBuilder, f28) == 0x28, "FrameBuilder f28 offset");
static_assert(offsetof(FrameBuilder, f30) == 0x30, "FrameBuilder f30 offset");
static_assert(offsetof(FrameBuilder, f38) == 0x38, "FrameBuilder f38 offset");
static_assert(sizeof(FrameBuilder) >= 0x40, "FrameBuilder sizeof lower bound");

static_assert(offsetof(InputParam, f0) == 0x0, "InputParam f0 offset");
static_assert(sizeof(InputParam) >= 0x4, "InputParam sizeof lower bound");

static_assert(offsetof(SentinelNode, next) == 0x0, "SentinelNode next offset");
static_assert(offsetof(SentinelNode, prev) == 0x8, "SentinelNode prev offset");
static_assert(sizeof(SentinelNode) >= 0x30, "SentinelNode sizeof lower bound");

static_assert(offsetof(ArrayNode, ptrs) == 0x0, "ArrayNode ptrs offset");
static_assert(sizeof(ArrayNode) >= 0x80, "ArrayNode sizeof lower bound");

// Forward declarations for callees
// sub_9bc830: boundary allocator, called with size in ecx
extern "C" void sub_9bc830(uint32_t size);
// sub_e935700: lifted callee, signature from dead-ends analysis
extern "C" void sub_e935700(uint64_t a1, uint64_t a2, void* a3, void* a4);

// Signature (x64 Microsoft ABI): self in rcx, param pointer in rdx, returns self in rax
FrameBuilder* sub_675d840(FrameBuilder* self, const InputParam* param);

} // namespace native::helpers