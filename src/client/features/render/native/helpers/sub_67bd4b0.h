#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_67bd4b0, reverse-engineered from the disassembly
// of [0x67bd4b0, 0x67bd8b5), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (context object) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_67bd4b0_Context {
    std::uint8_t pad0x00[0x50];
    std::uint8_t field_50;   // +0x50: std::uint8_t R
    std::uint8_t pad0x51[0x7];
    std::uint8_t field_58;   // +0x58: std::uint8_t R
    std::uint8_t pad0x59[0x7];
    std::uint8_t field_60;   // +0x60: std::uint8_t R
    std::uint8_t pad0x61[0x57];
    std::uint8_t field_b8;   // +0xb8: std::uint8_t R
    std::uint8_t pad0xb9[0x57];
    std::uint8_t field_110;  // +0x110: std::uint8_t R
};
#pragma pack(pop)

// Struct for base register rdx (destination object) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_67bd4b0_Destination {
    std::uint64_t data_0[2];   // +0x00: std::uint64_t[2] R
    void* vtable;              // +0x10: void* R
    std::uint8_t pad0x18[0x180];
    std::uint64_t data_198[2]; // +0x198: std::uint64_t[2] W
    std::uint64_t data_1a8[2]; // +0x1a8: std::uint64_t[2] W
    std::uint64_t data_1b8[2]; // +0x1b8: std::uint64_t[2] W
    std::uint8_t field_1c8;    // +0x1c8: std::uint8_t W
};
#pragma pack(pop)

// Struct for base register r8 (source object) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_67bd4b0_Source {
    void* vtable;              // +0x00: void* R
    void* refcounted_ptr1;     // +0x08: void* R
    std::uint64_t field_10;    // +0x10: std::uint64_t R
    void* refcounted_ptr2;     // +0x18: void* R
    std::uint64_t data_20[2];  // +0x20: std::uint64_t[2] R
    std::uint64_t field_30;    // +0x30: std::uint64_t R
};
#pragma pack(pop)

// Struct for base register rax/rdi (refcounted object) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_67bd4b0_RefCounted {
    void* vtable;                 // +0x00: void* R
    std::uint32_t strong_refcount; // +0x08: std::uint32_t RW
    std::uint32_t weak_refcount;   // +0x0c: std::uint32_t RW
    void* vtable_slot2;           // +0x10: void* R
};
#pragma pack(pop)

// Struct for base register rbp (stack frame) - matches scaffold layout exactly [proven base]
#pragma pack(push, 1)
struct sub_67bd4b0_StackFrame {
    std::uint8_t pad0x00[0x158];
    void* slot_158[2];         // +0x158: void*[2] R/W
    std::uint64_t slot_168[2]; // +0x168: std::uint64_t[2] R/W
    std::uint64_t slot_178[2]; // +0x178: std::uint64_t[2] R/W
    std::uint8_t slot_188;     // +0x188: std::uint8_t W
    std::uint8_t pad0x189[0x7];
    void* slot_190;            // +0x190: void* R/W
    void* slot_198;            // +0x198: void* R/W
    void* slot_1a0;            // +0x1a0: void* R/W
    void* slot_1a8;            // +0x1a8: void* R/W
    std::uint8_t slot_1b0;     // +0x1b0: std::uint8_t R/W (16-byte movaps access)
    std::uint8_t pad0x1b1[0xf];
    std::uint8_t slot_1c0;     // +0x1c0: std::uint8_t W (8-byte mov access)
    std::uint8_t pad0x1c1[0xf];
    std::uint64_t slot_1d0;    // +0x1d0: std::uint64_t R/W
    void* slot_1d8;            // +0x1d8: void* R/W
    void* slot_1e0;            // +0x1e0: void* R/W
    void* slot_1e8;            // +0x1e8: void* R/W
    std::uint8_t slot_1f0;     // +0x1f0: std::uint8_t R/W (16-byte movaps access)
    std::uint8_t pad0x1f1[0xf];
    std::uint8_t slot_200;     // +0x200: std::uint8_t W
    std::uint8_t pad0x201[0x7];
    std::uint64_t slot_208;    // +0x208: std::uint64_t W
};
#pragma pack(pop)

// sizeof lower bounds
static_assert(offsetof(sub_67bd4b0_Context, field_50) == 0x50, "Context+0x50");
static_assert(offsetof(sub_67bd4b0_Context, field_58) == 0x58, "Context+0x58");
static_assert(offsetof(sub_67bd4b0_Context, field_60) == 0x60, "Context+0x60");
static_assert(offsetof(sub_67bd4b0_Context, field_b8) == 0xb8, "Context+0xb8");
static_assert(offsetof(sub_67bd4b0_Context, field_110) == 0x110, "Context+0x110");
static_assert(sizeof(sub_67bd4b0_Context) >= 0x111, "Context sizeof");

static_assert(offsetof(sub_67bd4b0_Destination, data_0) == 0x0, "Destination+0x0");
static_assert(offsetof(sub_67bd4b0_Destination, vtable) == 0x10, "Destination+0x10");
static_assert(offsetof(sub_67bd4b0_Destination, data_198) == 0x198, "Destination+0x198");
static_assert(offsetof(sub_67bd4b0_Destination, data_1a8) == 0x1a8, "Destination+0x1a8");
static_assert(offsetof(sub_67bd4b0_Destination, data_1b8) == 0x1b8, "Destination+0x1b8");
static_assert(offsetof(sub_67bd4b0_Destination, field_1c8) == 0x1c8, "Destination+0x1c8");
static_assert(sizeof(sub_67bd4b0_Destination) >= 0x1c9, "Destination sizeof");

static_assert(offsetof(sub_67bd4b0_Source, vtable) == 0x0, "Source+0x0");
static_assert(offsetof(sub_67bd4b0_Source, refcounted_ptr1) == 0x8, "Source+0x8");
static_assert(offsetof(sub_67bd4b0_Source, field_10) == 0x10, "Source+0x10");
static_assert(offsetof(sub_67bd4b0_Source, refcounted_ptr2) == 0x18, "Source+0x18");
static_assert(offsetof(sub_67bd4b0_Source, data_20) == 0x20, "Source+0x20");
static_assert(offsetof(sub_67bd4b0_Source, field_30) == 0x30, "Source+0x30");
static_assert(sizeof(sub_67bd4b0_Source) >= 0x38, "Source sizeof");

static_assert(offsetof(sub_67bd4b0_RefCounted, vtable) == 0x0, "RefCounted+0x0");
static_assert(offsetof(sub_67bd4b0_RefCounted, strong_refcount) == 0x8, "RefCounted+0x8");
static_assert(offsetof(sub_67bd4b0_RefCounted, weak_refcount) == 0xc, "RefCounted+0xc");
static_assert(offsetof(sub_67bd4b0_RefCounted, vtable_slot2) == 0x10, "RefCounted+0x10");
static_assert(sizeof(sub_67bd4b0_RefCounted) >= 0x18, "RefCounted sizeof");

static_assert(offsetof(sub_67bd4b0_StackFrame, slot_158) == 0x158, "StackFrame+0x158");
static_assert(offsetof(sub_67bd4b0_StackFrame, slot_168) == 0x168, "StackFrame+0x168");
static_assert(offsetof(sub_67bd4b0_StackFrame, slot_178) == 0x178, "StackFrame+0x178");
static_assert(offsetof(sub_67bd4b0_StackFrame, slot_188) == 0x188, "StackFrame+0x188");
static_assert(offsetof(sub_67bd4b0_StackFrame, slot_190) == 0x190, "StackFrame+0x190");
static_assert(offsetof(sub_67bd4b0_StackFrame, slot_198) == 0x198, "StackFrame+0x198");
static_assert(offsetof(sub_67bd4b0_StackFrame, slot_1a0) == 0x1a0, "StackFrame+0x1a0");
static_assert(offsetof(sub_67bd4b0_StackFrame, slot_1a8) == 0x1a8, "StackFrame+0x1a8");
static_assert(offsetof(sub_67bd4b0_StackFrame, slot_1b0) == 0x1b0, "StackFrame+0x1b0");
static_assert(offsetof(sub_67bd4b0_StackFrame, slot_1c0) == 0x1c0, "StackFrame+0x1c0");
static_assert(offsetof(sub_67bd4b0_StackFrame, slot_1d0) == 0x1d0, "StackFrame+0x1d0");
static_assert(offsetof(sub_67bd4b0_StackFrame, slot_1d8) == 0x1d8, "StackFrame+0x1d8");
static_assert(offsetof(sub_67bd4b0_StackFrame, slot_1e0) == 0x1e0, "StackFrame+0x1e0");
static_assert(offsetof(sub_67bd4b0_StackFrame, slot_1e8) == 0x1e8, "StackFrame+0x1e8");
static_assert(offsetof(sub_67bd4b0_StackFrame, slot_1f0) == 0x1f0, "StackFrame+0x1f0");
static_assert(offsetof(sub_67bd4b0_StackFrame, slot_200) == 0x200, "StackFrame+0x200");
static_assert(offsetof(sub_67bd4b0_StackFrame, slot_208) == 0x208, "StackFrame+0x208");
static_assert(sizeof(sub_67bd4b0_StackFrame) >= 0x210, "StackFrame sizeof");

// x64 Microsoft ABI signature
void* sub_67bd4b0(void* ctx, void* dst, void* src);

} // namespace native::helpers