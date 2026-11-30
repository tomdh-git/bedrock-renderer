#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_56d09d0, reverse-engineered from the disassembly
// of [0x56d09d0, 0x56d0c40), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (this) - FrameGraphBuilder object [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_56d09d0_rcx {
    void* vtable;                    // +0x00: void* R/W // vtable-call slot(s) slot 1,slot 4,slot 35
    std::uint64_t padding1[2];       // +0x08: std::uint64_t[2] W
    std::uint64_t padding2[2];       // +0x18: std::uint64_t[2] W
    std::uint64_t constant_0xF;      // +0x28: std::uint64_t W
    std::uint64_t zero_field;        // +0x30: std::uint64_t W
    std::uint64_t callback_ptr;      // +0x38: std::uint64_t R  (lea r15, [rcx+0x38]) - FIXED: was uint8_t
    std::uint8_t pad0x40[0x30];      // +0x40..+0x6f padding (no observed access)
    std::uint64_t allocated_ptr;     // +0x70: std::uint64_t W
    std::uint64_t source_ptr;        // +0x78: std::uint64_t R/W - FIXED: was uint8_t
    std::uint64_t source_data1[2];   // +0x80: std::uint64_t[2] W
    std::uint64_t zeroed_buffer1[2]; // +0x90: std::uint64_t[2] W
    std::uint64_t zero_field2;       // +0xa0: std::uint64_t W
    std::uint8_t flags_byte;         // +0xa8: std::uint8_t W
    std::uint8_t pad0xa9[0x7];       // +0xa9..+0xaf padding
    std::uint64_t source_ptr2;       // +0xb0: std::uint64_t W - FIXED: was uint8_t
    std::uint64_t source_data2[2];   // +0xb8: std::uint64_t[2] W
    std::uint64_t source_data3[2];   // +0xc8: std::uint64_t[2] W
    std::uint64_t source_data4[2];   // +0xd8: std::uint64_t[2] W
    std::uint64_t alloc_buffer[2];   // +0xe8: std::uint64_t[2] R/W
    std::uint64_t size_and_capacity[2]; // +0xf8: std::uint64_t[2] W
};
#pragma pack(pop)

// Struct for base register rdx (arg2) - InputObject [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_56d09d0_rdx {
    std::uint64_t output_ptr;        // +0x00: std::uint64_t W - FIXED: was uint8_t
    std::uint8_t pad0x08[0x30];      // +0x08..+0x37 padding
    void* vtable_ptr;                // +0x38: void* R/W // vtable-call slot(s) slot 0,slot 20
};
#pragma pack(pop)

// Struct for base register r8 (arg3) - SourceData [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_56d09d0_r8 {
    std::uint64_t data_ptr;          // +0x00: std::uint64_t R
    std::uint64_t size;              // +0x08: std::uint64_t R
};
#pragma pack(pop)

// Struct for base register r9 (arg4) - SourceString [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_56d09d0_r9 {
    void* vtable;                    // +0x00: void* R // vtable-call slot(s) slot 1,slot 35
    std::uint64_t string_data[2];    // +0x08: void*[2] R/W // vtable-call slot(s) slot 1,slot 35
    std::uint8_t pad0x18[0x18];      // +0x18..+0x2f padding
    std::uint8_t flags;              // +0x30: std::uint8_t R
    std::uint8_t pad0x31[0x7];       // +0x31..+0x37 padding
    void* extra_ptr;                 // +0x38: void* R // vtable-call slot(s) slot 1,slot 35
    std::uint64_t buffer1[2];        // +0x40: std::uint64_t[2] R
    std::uint64_t buffer2[2];        // +0x50: std::uint64_t[2] R/W
    std::uint64_t buffer3[2];        // +0x60: std::uint64_t[2] R
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.
static_assert(offsetof(sub_56d09d0_rcx, vtable) == 0x0, "sub_0x56d09d0 rcx+0x0 field");
static_assert(offsetof(sub_56d09d0_rcx, padding1) == 0x8, "sub_0x56d09d0 rcx+0x8 field");
static_assert(offsetof(sub_56d09d0_rcx, padding2) == 0x18, "sub_0x56d09d0 rcx+0x18 field");
static_assert(offsetof(sub_56d09d0_rcx, constant_0xF) == 0x28, "sub_0x56d09d0 rcx+0x28 field");
static_assert(offsetof(sub_56d09d0_rcx, zero_field) == 0x30, "sub_0x56d09d0 rcx+0x30 field");
static_assert(offsetof(sub_56d09d0_rcx, callback_ptr) == 0x38, "sub_0x56d09d0 rcx+0x38 field");
static_assert(offsetof(sub_56d09d0_rcx, allocated_ptr) == 0x70, "sub_0x56d09d0 rcx+0x70 field");
static_assert(offsetof(sub_56d09d0_rcx, source_ptr) == 0x78, "sub_0x56d09d0 rcx+0x78 field");
static_assert(offsetof(sub_56d09d0_rcx, source_data1) == 0x80, "sub_0x56d09d0 rcx+0x80 field");
static_assert(offsetof(sub_56d09d0_rcx, zeroed_buffer1) == 0x90, "sub_0x56d09d0 rcx+0x90 field");
static_assert(offsetof(sub_56d09d0_rcx, zero_field2) == 0xa0, "sub_0x56d09d0 rcx+0xa0 field");
static_assert(offsetof(sub_56d09d0_rcx, flags_byte) == 0xa8, "sub_0x56d09d0 rcx+0xa8 field");
static_assert(offsetof(sub_56d09d0_rcx, source_ptr2) == 0xb0, "sub_0x56d09d0 rcx+0xb0 field");
static_assert(offsetof(sub_56d09d0_rcx, source_data2) == 0xb8, "sub_0x56d09d0 rcx+0xb8 field");
static_assert(offsetof(sub_56d09d0_rcx, source_data3) == 0xc8, "sub_0x56d09d0 rcx+0xc8 field");
static_assert(offsetof(sub_56d09d0_rcx, source_data4) == 0xd8, "sub_0x56d09d0 rcx+0xd8 field");
static_assert(offsetof(sub_56d09d0_rcx, alloc_buffer) == 0xe8, "sub_0x56d09d0 rcx+0xe8 field");
static_assert(offsetof(sub_56d09d0_rcx, size_and_capacity) == 0xf8, "sub_0x56d09d0 rcx+0xf8 field");
static_assert(sizeof(sub_56d09d0_rcx) >= 0x108, "sub_0x56d09d0 rcx sizeof lower bound");

static_assert(offsetof(sub_56d09d0_rdx, output_ptr) == 0x0, "sub_0x56d09d0 rdx+0x0 field");
static_assert(offsetof(sub_56d09d0_rdx, vtable_ptr) == 0x38, "sub_0x56d09d0 rdx+0x38 field");
static_assert(sizeof(sub_56d09d0_rdx) >= 0x40, "sub_0x56d09d0 rdx sizeof lower bound");

static_assert(offsetof(sub_56d09d0_r8, data_ptr) == 0x0, "sub_0x56d09d0 r8+0x0 field");
static_assert(offsetof(sub_56d09d0_r8, size) == 0x8, "sub_0x56d09d0 r8+0x8 field");
static_assert(sizeof(sub_56d09d0_r8) >= 0x10, "sub_0x56d09d0 r8 sizeof lower bound");

static_assert(offsetof(sub_56d09d0_r9, vtable) == 0x0, "sub_0x56d09d0 r9+0x0 field");
static_assert(offsetof(sub_56d09d0_r9, string_data) == 0x8, "sub_0x56d09d0 r9+0x8 field");
static_assert(offsetof(sub_56d09d0_r9, flags) == 0x30, "sub_0x56d09d0 r9+0x30 field");
static_assert(offsetof(sub_56d09d0_r9, extra_ptr) == 0x38, "sub_0x56d09d0 r9+0x38 field");
static_assert(offsetof(sub_56d09d0_r9, buffer1) == 0x40, "sub_0x56d09d0 r9+0x40 field");
static_assert(offsetof(sub_56d09d0_r9, buffer2) == 0x50, "sub_0x56d09d0 r9+0x50 field");
static_assert(offsetof(sub_56d09d0_r9, buffer3) == 0x60, "sub_0x56d09d0 r9+0x60 field");
static_assert(sizeof(sub_56d09d0_r9) >= 0x70, "sub_0x56d09d0 r9 sizeof lower bound");

// Signature (x64 Microsoft ABI) - 4 arguments: this, arg2, arg3, arg4
uintptr_t sub_56d09d0(sub_56d09d0_rcx* self, sub_56d09d0_rdx* arg2, sub_56d09d0_r8* arg3, sub_56d09d0_r9* arg4);

} // namespace native::helpers