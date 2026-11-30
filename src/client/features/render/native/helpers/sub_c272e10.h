#pragma once

namespace native::helpers {

// Typed state layout for sub_c272e10, reverse-engineered from the disassembly
// of [0xc272e10, 0xc272f8c), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [derived].
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.
#pragma pack(push, 1)
struct sub_c272e10_state {
    void* slot3_ptr;          // +0x00: void* R/W - slot 3 pointer (R: 0xc272f29, W: 0xc272f69)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    std::uint64_t slot3_count;   // +0x10: std::uint64_t W - slot 3 count (W: 0xc272f59)
    std::uint64_t slot3_size;    // +0x18: std::uint64_t R/W - slot 3 size (R: 0xc272f1f, W: 0xc272f61)
    void* slot2_ptr;          // +0x20: void* R/W - slot 2 pointer (R: 0xc272eda, W: 0xc272f1b)
    std::uint8_t pad0x28[0x8];   // +0x28..+0x2f padding (no observed access)
    std::uint64_t slot2_count;   // +0x30: std::uint64_t W - slot 2 count (W: 0xc272f0b)
    std::uint64_t slot2_size;    // +0x38: std::uint64_t R/W - slot 2 size (R: 0xc272ed0, W: 0xc272f13)
    std::uint8_t pad0x40[0x8];   // +0x40..+0x47 padding (no observed access)
    void* slot1_ptr;          // +0x48: void* R/W - slot 1 pointer (R: 0xc272e87, W: 0xc272ecc)
    std::uint8_t pad0x50[0x8];   // +0x50..+0x57 padding (no observed access)
    std::uint64_t slot1_count;   // +0x58: std::uint64_t W - slot 1 count (W: 0xc272ebc)
    std::uint64_t slot1_size;    // +0x60: std::uint64_t R/W - slot 1 size (R: 0xc272e7d, W: 0xc272ec4)
    std::uint8_t pad0x68[0x10];  // +0x68..+0x77 padding (no observed access)
    void* slot0_ptr;          // +0x78: void* R/W - slot 0 pointer (R: 0xc272e2e, W: 0xc272e79)
    std::uint8_t pad0x80[0x8];   // +0x80..+0x87 padding (no observed access)
    std::uint64_t slot0_count;   // +0x88: std::uint64_t W - slot 0 count (W: 0xc272e63)
    std::uint64_t slot0_size;    // +0x90: std::uint64_t R/W - slot 0 size (R: 0xc272e21, W: 0xc272e6e)
    std::uint8_t pad0x98[0x8];   // +0x98..+0x9f padding (no observed access)
    std::uint8_t slot0_enabled;  // +0xa0: std::uint8_t R - slot 0 enabled flag (R: 0xc272e18)
};
#pragma pack(pop)

// Stack shadow space struct for error path (rsp+0x20 written)
#pragma pack(push, 1)
struct sub_c272e10_rsp {
    std::uint8_t pad0x00[0x20];  // +0x00..+0x1f padding
    std::uint64_t f20;           // +0x20: std::uint64_t W (0xc272f72:W)
};
#pragma pack(pop)

static_assert(offsetof(sub_c272e10_state, slot3_ptr) == 0x00, "slot3_ptr offset");
static_assert(offsetof(sub_c272e10_state, slot3_count) == 0x10, "slot3_count offset");
static_assert(offsetof(sub_c272e10_state, slot3_size) == 0x18, "slot3_size offset");
static_assert(offsetof(sub_c272e10_state, slot2_ptr) == 0x20, "slot2_ptr offset");
static_assert(offsetof(sub_c272e10_state, slot2_count) == 0x30, "slot2_count offset");
static_assert(offsetof(sub_c272e10_state, slot2_size) == 0x38, "slot2_size offset");
static_assert(offsetof(sub_c272e10_state, slot1_ptr) == 0x48, "slot1_ptr offset");
static_assert(offsetof(sub_c272e10_state, slot1_count) == 0x58, "slot1_count offset");
static_assert(offsetof(sub_c272e10_state, slot1_size) == 0x60, "slot1_size offset");
static_assert(offsetof(sub_c272e10_state, slot0_ptr) == 0x78, "slot0_ptr offset");
static_assert(offsetof(sub_c272e10_state, slot0_count) == 0x88, "slot0_count offset");
static_assert(offsetof(sub_c272e10_state, slot0_size) == 0x90, "slot0_size offset");
static_assert(offsetof(sub_c272e10_state, slot0_enabled) == 0xA0, "slot0_enabled offset");
static_assert(sizeof(sub_c272e10_state) >= 0xA1, "state sizeof lower bound");

static_assert(offsetof(sub_c272e10_rsp, f20) == 0x20, "rsp f20 offset");
static_assert(sizeof(sub_c272e10_rsp) >= 0x28, "rsp sizeof lower bound");

// Forward declaration of callee in lift set
namespace native {
void* sub_e935700(void* a0);
}

// Signature: x64 Microsoft ABI, returns the last sub_e935700 result (RAX after slot 3 call)
uintptr_t sub_c272e10(void* self);

} // namespace native::helpers