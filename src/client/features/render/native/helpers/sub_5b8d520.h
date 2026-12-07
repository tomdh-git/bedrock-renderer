#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for insert<Particle> thin clone (Effect tag 2), fully reversed, reverse-engineered from the disassembly
// of [0x5b8d520, 0x5b8d659), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5b8d520_rcx {
    void* vtable;                    // +0x00: void* R  vtable pointer (R/W cited: 0x5b8d598:R)
    // +0x04: overlapping access (R cited: 0x5b8d55a:R) - different base pointer (TLS), not part of this object
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5b8d520_rax {
    std::uint8_t pad0x00[0x360];     // +0x00..+0x35f padding (no observed access)
    std::uint64_t vtable_slot_108;   // +0x360: std::uint64_t R  vtable slot 108 (R/W cited: 0x5b8d59b:R)
};
#pragma pack(pop)

// Struct for base register rbp (stack frame) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5b8d520_rbp {
    void* string_ptr;                // +0x00: void* W  "FrameBuilder - Insert" string (R/W cited: 0x5b8d5fa:W)
    std::uint64_t field_8;           // +0x08: std::uint64_t W  value 0x15 (R/W cited: 0x5b8d5fe:W)
    std::uint8_t vcall_result;       // +0x10: std::uint8_t R/W  result from sub_39a7d40 (R/W cited: 0x5b8d590:W, 0x5b8d5a2:R)
    std::uint8_t pad0x11[0x7];       // +0x11..+0x17 padding (no observed access)
    std::uint8_t effect_tag;         // +0x18: std::uint8_t W  constant 2 (Effect tag) (R/W cited: 0x5b8d594:W)
    std::uint8_t pad0x19[0x7];       // +0x19..+0x1f padding (no observed access)
    std::uint64_t data_129d1750_ptr; // +0x20: std::uint64_t R/W  address of data_129d1750 (R/W cited: 0x5b8d569:W, 0x5b8d5b6:R)
    std::uint8_t flag_28;            // +0x28: std::uint8_t R/W  flag from sub_39a7d40 result (R/W cited: 0x5b8d56d:W, 0x5b8d58d:W, 0x5b8d5b0:R)
    std::uint8_t pad0x29[0x7];       // +0x29..+0x2f padding (no observed access)
    std::uint8_t field_30;           // +0x30: std::uint8_t R  (R/W cited: 0x5b8d571:R)
    std::uint8_t pad0x31[0x7];       // +0x31..+0x37 padding (no observed access)
    std::uint64_t field_38;          // +0x38: std::uint64_t W  zero (R/W cited: 0x5b8d575:W)
    std::uint64_t guard_cookie;      // +0x40: std::uint64_t W  stack guard cookie 0xFFFFFFFFFFFFFFFE (R/W cited: 0x5b8d533:W)
};
#pragma pack(pop)

// Struct for base register rsp (stack arguments) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5b8d520_rsp {
    std::uint8_t pad0x00[0x20];      // +0x00..+0x1f padding (no observed access)
    std::uint32_t arg_20;            // +0x20: std::uint32_t W  zero (R/W cited: 0x5b8d61d:W)
    std::uint8_t pad0x24[0x4];       // +0x24..+0x27 padding (no observed access)
    std::uint8_t arg_28_low;         // +0x28: std::uint8_t W  low byte of pointer (R/W cited: 0x5b8d618:W)
    std::uint8_t pad0x29[0x57];      // +0x29..+0x7f padding (no observed access)
    std::uint8_t rbp_low;            // +0x80: std::uint8_t R  (R/W cited: 0x5b8d52b:R) - lea rbp,[rsp+0x80] address computation
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_5b8d520_rcx, vtable) == 0x0, "sub_0x5b8d520 rcx+0x0 field");
static_assert(sizeof(sub_5b8d520_rcx) >= 0x8, "sub_0x5b8d520 rcx sizeof lower bound");

static_assert(offsetof(sub_5b8d520_rax, vtable_slot_108) == 0x360, "sub_0x5b8d520 rax+0x360 field");
static_assert(sizeof(sub_5b8d520_rax) >= 0x368, "sub_0x5b8d520 rax sizeof lower bound");

static_assert(offsetof(sub_5b8d520_rbp, string_ptr) == 0x0, "sub_0x5b8d520 rbp+0x0 field");
static_assert(offsetof(sub_5b8d520_rbp, field_8) == 0x8, "sub_0x5b8d520 rbp+0x8 field");
static_assert(offsetof(sub_5b8d520_rbp, vcall_result) == 0x10, "sub_0x5b8d520 rbp+0x10 field");
static_assert(offsetof(sub_5b8d520_rbp, effect_tag) == 0x18, "sub_0x5b8d520 rbp+0x18 field");
static_assert(offsetof(sub_5b8d520_rbp, data_129d1750_ptr) == 0x20, "sub_0x5b8d520 rbp+0x20 field");
static_assert(offsetof(sub_5b8d520_rbp, flag_28) == 0x28, "sub_0x5b8d520 rbp+0x28 field");
static_assert(offsetof(sub_5b8d520_rbp, field_30) == 0x30, "sub_0x5b8d520 rbp+0x30 field");
static_assert(offsetof(sub_5b8d520_rbp, field_38) == 0x38, "sub_0x5b8d520 rbp+0x38 field");
static_assert(offsetof(sub_5b8d520_rbp, guard_cookie) == 0x40, "sub_0x5b8d520 rbp+0x40 field");
static_assert(sizeof(sub_5b8d520_rbp) >= 0x48, "sub_0x5b8d520 rbp sizeof lower bound");

static_assert(offsetof(sub_5b8d520_rsp, arg_20) == 0x20, "sub_0x5b8d520 rsp+0x20 field");
static_assert(offsetof(sub_5b8d520_rsp, arg_28_low) == 0x28, "sub_0x5b8d520 rsp+0x28 field");
static_assert(offsetof(sub_5b8d520_rsp, rbp_low) == 0x80, "sub_0x5b8d520 rsp+0x80 field");
static_assert(sizeof(sub_5b8d520_rsp) >= 0x81, "sub_0x5b8d520 rsp sizeof lower bound");

// External declarations for boundary functions (OS boundary)
extern "C" void sub_e938cb0(std::uint32_t* counter);
extern "C" void sub_e935740(void* func_ptr);
extern "C" void sub_e938d70(std::uint32_t* counter);

// Callee declarations (already lifted)
void sub_39a7d40(void* dest, void* src, std::uint8_t* out_flag);
void sub_77a2500(void* data_ptr, void* buffer);
std::uint64_t sub_2fe330(void* data_ptr, void* buffer, void* rbp_frame, std::uint8_t flag);

// Signature (x64 Microsoft ABI) - first two args in rcx, rdx
std::uint64_t sub_5b8d520(void* self, void* arg2);

} // namespace native::helpers