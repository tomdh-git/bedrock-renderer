#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_6c2d4d0, reverse-engineered from the disassembly
// of [0x6c2d4d0, 0x6c2db31), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are reverse-engineered.
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.

// Struct for base register rcx (dereferenced in this function) - the hash table object
#pragma pack(push, 1)
struct sub_6c2d4d0_rcx {
    std::uint8_t pad0x00[0xb48];   // +0x00..+0xb47 padding (no observed access)
    std::uint64_t bucket_sentinel;   // +0xb48: std::uint64_t R  (R/W cited: 0x6c2d697:R)
    std::uint8_t pad0xb50[0x8];   // +0xb50..+0xb57 padding (no observed access)
    std::uint64_t buckets;           // +0xb58: std::uint64_t R  (R/W cited: 0x6c2d69e:R)
    std::uint8_t pad0xb60[0x10];   // +0xb60..+0xb6f padding (no observed access)
    std::uint64_t hash_mask;         // +0xb70: std::uint64_t R  (R/W cited: 0x6c2d688:R)
    std::uint8_t pad0xb78[0x188];   // +0xb78..+0xcff padding (no observed access)
    std::uint64_t sbo_data;          // +0xd00: std::uint64_t R  (R/W cited: 0x6c2d4f3:R, 0x6c2d4fc:R)
    std::uint8_t pad0xd08[0x8];   // +0xd08..+0xd0f padding (no observed access)
    std::uint64_t key2_length;       // +0xd10: std::uint64_t R  (R/W cited: 0x6c2d506:R)
    std::uint64_t sbo_flag;          // +0xd18: std::uint64_t R  (R/W cited: 0x6c2d4e4:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) - the key data object
#pragma pack(push, 1)
struct sub_6c2d4d0_r8 {
    std::uint64_t data;       // +0x00: std::uint64_t R  (R/W cited: 0x6c2d503:R)
    std::uint64_t length;     // +0x08: std::uint64_t R  (R/W cited: 0x6c2d4e0:R)
};
#pragma pack(pop)

// Struct for base register r13 / rsi (dereferenced in this function) - hash table node
#pragma pack(push, 1)
struct sub_6c2d4d0_node {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    std::uint64_t next;     // +0x08: std::uint64_t R  (R/W cited: 0x6c2d755:R, 0x6c2d8a9:R)
    std::uint64_t str1_data;   // +0x10: std::uint64_t R  (R/W cited: 0x6c2d6d7:R, 0x6c2d6f0:R, 0x6c2da87:R, 0x6c2daa0:R)
    std::uint8_t pad0x18[0x8];   // +0x18..+0x1f padding (no observed access)
    std::uint8_t str1_length; // +0x20: std::uint8_t R  (R/W cited: 0x6c2d6db:R, 0x6c2d6f4:R, 0x6c2da8b:R, 0x6c2daa4:R)
    std::uint8_t pad0x21[0x7];   // +0x21..+0x27 padding (no observed access)
    std::uint64_t str1_sbo_flag; // +0x28: std::uint64_t R  (R/W cited: 0x6c2d6d0:R, 0x6c2da80:R)
    std::uint8_t active_flag; // +0x30: std::uint8_t R  (R/W cited: 0x6c2d6c4:R, 0x6c2d759:R, 0x6c2d841:R, 0x6c2d8ad:R, 0x6c2da72:R, 0x6c2daf9:R)
    std::uint8_t pad0x31[0x7];   // +0x31..+0x37 padding (no observed access)
    std::uint64_t str2_data;   // +0x38: std::uint64_t R  (R/W cited: 0x6c2d715:R, 0x6c2d721:R, 0x6c2d857:R, 0x6c2d870:R, 0x6c2dac5:R, 0x6c2dad1:R)
    std::uint8_t pad0x40[0x8];   // +0x40..+0x47 padding (no observed access)
    std::uint8_t str2_length; // +0x48: std::uint8_t R  (R/W cited: 0x6c2d719:R, 0x6c2d725:R, 0x6c2d85b:R, 0x6c2d874:R, 0x6c2dac9:R, 0x6c2dad5:R)
    std::uint8_t pad0x49[0x7];   // +0x49..+0x4f padding (no observed access)
    std::uint64_t str2_sbo_flag; // +0x50: std::uint64_t R  (R/W cited: 0x6c2d70e:R, 0x6c2d850:R, 0x6c2dabe:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) - output struct at a1
#pragma pack(push, 1)
struct sub_6c2d4d0_rax {
    void* result_ptr;   // +0x00: void* W  (R/W cited: 0x6c2db0f:W)
    std::uint8_t found; // +0x08: std::uint8_t W  (R/W cited: 0x6c2db1d:W)
};
#pragma pack(pop)

// Stack slots (base register rsp)
#pragma pack(push, 1)
struct sub_6c2d4d0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    void* a1_saved;   // +0x20: void* R/W  (R/W cited: 0x6c2d4ec:W, 0x6c2db0a:R, 0x6c2db18:R)
    void* fb70_saved; // +0x28: void* R/W  (R/W cited: 0x6c2d68f:W, 0x6c2d78b:R, 0x6c2d79c:R, 0x6c2d7b9:R, 0x6c2d8ca:R, 0x6c2d902:R, 0x6c2d91c:R)
    std::uint64_t fb48_saved; // +0x30: std::uint64_t R/W  (R/W cited: 0x6c2d6b1:W, 0x6c2d769:R, 0x6c2d8bf:R, 0x6c2d8da:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_6c2d4d0_rcx, bucket_sentinel) == 0xb48, "sub_0x6c2d4d0 rcx+0xb48 field");
static_assert(offsetof(sub_6c2d4d0_rcx, buckets) == 0xb58, "sub_0x6c2d4d0 rcx+0xb58 field");
static_assert(offsetof(sub_6c2d4d0_rcx, hash_mask) == 0xb70, "sub_0x6c2d4d0 rcx+0xb70 field");
static_assert(offsetof(sub_6c2d4d0_rcx, sbo_data) == 0xd00, "sub_0x6c2d4d0 rcx+0xd00 field");
static_assert(offsetof(sub_6c2d4d0_rcx, key2_length) == 0xd10, "sub_0x6c2d4d0 rcx+0xd10 field");
static_assert(offsetof(sub_6c2d4d0_rcx, sbo_flag) == 0xd18, "sub_0x6c2d4d0 rcx+0xd18 field");
static_assert(sizeof(sub_6c2d4d0_rcx) >= 0xd20, "sub_0x6c2d4d0 rcx sizeof lower bound");

static_assert(offsetof(sub_6c2d4d0_r8, data) == 0x0, "sub_0x6c2d4d0 r8+0x0 field");
static_assert(offsetof(sub_6c2d4d0_r8, length) == 0x8, "sub_0x6c2d4d0 r8+0x8 field");
static_assert(sizeof(sub_6c2d4d0_r8) >= 0x10, "sub_0x6c2d4d0 r8 sizeof lower bound");

static_assert(offsetof(sub_6c2d4d0_node, next) == 0x8, "sub_0x6c2d4d0 node+0x8 field");
static_assert(offsetof(sub_6c2d4d0_node, str1_data) == 0x10, "sub_0x6c2d4d0 node+0x10 field");
static_assert(offsetof(sub_6c2d4d0_node, str1_length) == 0x20, "sub_0x6c2d4d0 node+0x20 field");
static_assert(offsetof(sub_6c2d4d0_node, str1_sbo_flag) == 0x28, "sub_0x6c2d4d0 node+0x28 field");
static_assert(offsetof(sub_6c2d4d0_node, active_flag) == 0x30, "sub_0x6c2d4d0 node+0x30 field");
static_assert(offsetof(sub_6c2d4d0_node, str2_data) == 0x38, "sub_0x6c2d4d0 node+0x38 field");
static_assert(offsetof(sub_6c2d4d0_node, str2_length) == 0x48, "sub_0x6c2d4d0 node+0x48 field");
static_assert(offsetof(sub_6c2d4d0_node, str2_sbo_flag) == 0x50, "sub_0x6c2d4d0 node+0x50 field");
static_assert(sizeof(sub_6c2d4d0_node) >= 0x58, "sub_0x6c2d4d0 node sizeof lower bound");

static_assert(offsetof(sub_6c2d4d0_rax, result_ptr) == 0x0, "sub_0x6c2d4d0 rax+0x0 field");
static_assert(offsetof(sub_6c2d4d0_rax, found) == 0x8, "sub_0x6c2d4d0 rax+0x8 field");
static_assert(sizeof(sub_6c2d4d0_rax) >= 0x9, "sub_0x6c2d4d0 rax sizeof lower bound");

static_assert(offsetof(sub_6c2d4d0_rsp, a1_saved) == 0x20, "sub_0x6c2d4d0 rsp+0x20 field");
static_assert(offsetof(sub_6c2d4d0_rsp, fb70_saved) == 0x28, "sub_0x6c2d4d0 rsp+0x28 field");
static_assert(offsetof(sub_6c2d4d0_rsp, fb48_saved) == 0x30, "sub_0x6c2d4d0 rsp+0x30 field");
static_assert(sizeof(sub_6c2d4d0_rsp) >= 0x38, "sub_0x6c2d4d0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI):
// rcx = a0 (hash table object), rdx = a1 (output struct), r8 = a2 (key data object)
// return: uint8_t (0 = not found, 1 = found); *a1 set accordingly
uint8_t sub_6c2d4d0(sub_6c2d4d0_rcx* a0, sub_6c2d4d0_rax* a1, sub_6c2d4d0_r8* a2);

} // namespace native::helpers
