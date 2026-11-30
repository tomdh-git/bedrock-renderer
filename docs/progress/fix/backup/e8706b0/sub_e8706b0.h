#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Stream result structure returned by the function at data slot 0xF9A7480
// +0x08: std::int64_t value (negative = error, non-negative = count)
struct StreamResult {
    std::uint8_t pad[8];
    std::int64_t value;
};

using StreamFn = StreamResult* (*)(void* self, void* buffer, std::uint32_t count);

// Typed state layout(s) for sub_e8706b0, reverse-engineered from the disassembly
// of [0xe8706b0, 0xe8707e1), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e8706b0_rcx {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    std::uint8_t compare_value;  // +0x08: std::uint8_t R  (R/W cited: 0xe870784:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
// Layout matches a std::string-like object with SSO (small string optimization):
// +0x00: pointer to heap data (or inline buffer if capacity < 0x10)
// +0x10: current length/size
// +0x18: capacity
#pragma pack(push, 1)
struct sub_e8706b0_rdx {
    std::uint64_t data_ptr;      // +0x00: std::uint64_t R  (R/W cited: 0xe870738:R, 0xe87074e:R, 0xe870771:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    std::uint64_t length;        // +0x10: std::uint64_t R/W  (R/W cited: 0xe8706fa:R, 0xe87072a:W, 0xe870741:W)
    std::uint64_t capacity;      // +0x18: std::uint64_t R  (R/W cited: 0xe870706:R, 0xe87072e:R, 0xe87076a:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
// This is the return object from the read function at [0xF9A7480]: +0x8 points to the data read.
#pragma pack(push, 1)
struct sub_e8706b0_read_result {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    std::uint64_t data_ptr;      // +0x08: std::uint64_t R  (R/W cited: 0xe8706df:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e8706b0_stack_frame {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint8_t temp_zero;       // +0x20: std::uint8_t W  (R/W cited: 0xe870715:W)
    std::uint8_t pad0x21[0x13];   // +0x21..+0x33 padding (no observed access)
    std::uint32_t read_count;     // +0x34: std::uint32_t R  (R/W cited: 0xe8706ce:R, 0xe8706f6:R, 0xe870760:R, 0xe870780:R)
    std::uint8_t pad0x38[0x8];    // +0x38..+0x3f: exception object pointer (written 0xe8707bd, read 0xe8707c9)
    std::uint64_t exception_record[2]; // +0x40: std::uint64_t[2] W  (R/W cited: 0xe8707b1:W)
    std::uint64_t stack_cookie;   // +0x50: std::uint64_t R/W  (R/W cited: 0xe8706c9:W, 0xe870790:R, 0xe8707d3:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_e8706b0_rcx, compare_value) == 0x8, "sub_0xe8706b0 rcx+0x8 field");
static_assert(sizeof(sub_e8706b0_rcx) >= 0x9, "sub_0xe8706b0 rcx sizeof lower bound");

static_assert(offsetof(sub_e8706b0_rdx, data_ptr) == 0x0, "sub_0xe8706b0 rdx+0x0 field");
static_assert(offsetof(sub_e8706b0_rdx, length) == 0x10, "sub_0xe8706b0 rdx+0x10 field");
static_assert(offsetof(sub_e8706b0_rdx, capacity) == 0x18, "sub_0xe8706b0 rdx+0x18 field");
static_assert(sizeof(sub_e8706b0_rdx) >= 0x20, "sub_0xe8706b0 rdx sizeof lower bound");

static_assert(offsetof(sub_e8706b0_read_result, data_ptr) == 0x8, "sub_0xe8706b0 rax+0x8 field");
static_assert(sizeof(sub_e8706b0_read_result) >= 0x10, "sub_0xe8706b0 rax sizeof lower bound");

static_assert(offsetof(sub_e8706b0_stack_frame, temp_zero) == 0x20, "sub_0xe8706b0 rsp+0x20 field");
static_assert(offsetof(sub_e8706b0_stack_frame, read_count) == 0x34, "sub_0xe8706b0 rsp+0x34 field");
static_assert(offsetof(sub_e8706b0_stack_frame, exception_record) == 0x40, "sub_0xe8706b0 rsp+0x40 field");
static_assert(offsetof(sub_e8706b0_stack_frame, stack_cookie) == 0x50, "sub_0xe8706b0 rsp+0x50 field");
static_assert(sizeof(sub_e8706b0_stack_frame) >= 0x58, "sub_0xe8706b0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): bool sub_e8706b0(void* self, sub_e8706b0_rdx* str, uint32_t* out_count)
// rcx = self, rdx = str (string object), the function reads a uint32 from a stream into stack slot,
// then appends/resizes the string to that length.
// Returns true (1) on success, false (0) on failure.
bool sub_e8706b0(void* self, void* str);

} // namespace native::helpers