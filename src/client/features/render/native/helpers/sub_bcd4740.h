#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_bcd4740, reverse-engineered from the disassembly
// of [0xbcd4740, 0xbcd4890), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bcd4740_rcx {
    std::uint8_t pad0x00[0x10];   // +0x00..+0x0f padding (no observed access)
    void* list1_container;        // +0x10: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xbcd4829:R, 0xbcd4861:R)
    std::uint8_t pad0x18[0x8];    // +0x18..+0x1f padding (no observed access)
    void* buffer2_start;          // +0x20: void* R // vtable-call slot(s) slot 2,slot 6  (R/W cited: 0xbcd47e1:R, 0xbcd4812:R)
    std::uint8_t pad0x28[0x8];    // +0x28..+0x2f padding (no observed access)
    std::uint64_t buffer2_end;    // +0x30: std::uint64_t R  (R/W cited: 0xbcd47ea:R)
    std::uint8_t pad0x38[0x18];   // +0x38..+0x4f padding (no observed access)
    void* list2_container;        // +0x50: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 6  (R/W cited: 0xbcd4796:R, 0xbcd47ad:R, 0xbcd47d3:R)
    std::uint8_t pad0x58[0x8];    // +0x58..+0x5f padding (no observed access)
    void* buffer1_start;          // +0x60: void* R // vtable-call slot(s) slot 2,slot 4,slot 6,slot 10,slot 14  (R/W cited: 0xbcd474a:R, 0xbcd477f:R)
    std::uint8_t pad0x68[0x8];    // +0x68..+0x6f padding (no observed access)
    void* buffer1_end;            // +0x70: void* R // vtable-call slot(s) slot 0  (R/W cited: 0xbcd4753:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bcd4740_rdx {
    std::uint64_t next_node;      // +0x00: std::uint64_t R  (R/W cited: 0xbcd47c0:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bcd4740_rax {
    void* head;                   // +0x00: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0xbcd479e:W, 0xbcd47a5:R, 0xbcd4831:W, 0xbcd4838:R)
    void* zero_ptr;               // +0x08: void* R // vtable-call slot(s) slot 2,slot 4,slot 6,slot 10  (R/W cited: 0xbcd479a:R, 0xbcd482d:R)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bcd4740_rdi {
    std::uint64_t buffer_data[2]; // +0x00: std::uint64_t[2] R/W  (R/W cited: 0xbcd478b:W, 0xbcd481e:W, 0xbcd4840:R)
    std::uint64_t buffer_size;    // +0x10: std::uint64_t R/W  (R/W cited: 0xbcd478e:W, 0xbcd4821:W, 0xbcd4843:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bcd4740_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t error_slot;     // +0x20: std::uint64_t W  (R/W cited: 0xbcd4876:W)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_bcd4740_rcx, list1_container) == 0x10, "sub_0xbcd4740 rcx+0x10 field");
static_assert(offsetof(sub_bcd4740_rcx, buffer2_start) == 0x20, "sub_0xbcd4740 rcx+0x20 field");
static_assert(offsetof(sub_bcd4740_rcx, buffer2_end) == 0x30, "sub_0xbcd4740 rcx+0x30 field");
static_assert(offsetof(sub_bcd4740_rcx, list2_container) == 0x50, "sub_0xbcd4740 rcx+0x50 field");
static_assert(offsetof(sub_bcd4740_rcx, buffer1_start) == 0x60, "sub_0xbcd4740 rcx+0x60 field");
static_assert(offsetof(sub_bcd4740_rcx, buffer1_end) == 0x70, "sub_0xbcd4740 rcx+0x70 field");
static_assert(sizeof(sub_bcd4740_rcx) >= 0x78, "sub_0xbcd4740 rcx sizeof lower bound");

static_assert(offsetof(sub_bcd4740_rdx, next_node) == 0x0, "sub_0xbcd4740 rdx+0x0 field");
static_assert(sizeof(sub_bcd4740_rdx) >= 0x8, "sub_0xbcd4740 rdx sizeof lower bound");

static_assert(offsetof(sub_bcd4740_rax, head) == 0x0, "sub_0xbcd4740 rax+0x0 field");
static_assert(offsetof(sub_bcd4740_rax, zero_ptr) == 0x8, "sub_0xbcd4740 rax+0x8 field");
static_assert(sizeof(sub_bcd4740_rax) >= 0x10, "sub_0xbcd4740 rax sizeof lower bound");

static_assert(offsetof(sub_bcd4740_rdi, buffer_data) == 0x0, "sub_0xbcd4740 rdi+0x0 field");
static_assert(offsetof(sub_bcd4740_rdi, buffer_size) == 0x10, "sub_0xbcd4740 rdi+0x10 field");
static_assert(sizeof(sub_bcd4740_rdi) >= 0x18, "sub_0xbcd4740 rdi sizeof lower bound");

static_assert(offsetof(sub_bcd4740_rsp, error_slot) == 0x20, "sub_0xbcd4740 rsp+0x20 field");
static_assert(sizeof(sub_bcd4740_rsp) >= 0x28, "sub_0xbcd4740 rsp sizeof lower bound");

// Forward declarations for callees
// sub_e935700 is called with (ptr, size) in RCX,RDX and tail-called at end, so it returns uintptr_t
extern "C" std::uintptr_t sub_e935700(void* ptr, std::uint64_t size);
extern "C" void sub_bcd4890(void* context, void* node);
extern "C" void sub_9b250(void* ptr);
// Error handler at [0xF9A8C78] accessed via native::gameData<void(*)()>(0xF9A8C78)

// Signature (x64 Microsoft ABI) - matches the prologue: push rsi; push rdi; push rbx; sub rsp,0x30
std::uintptr_t sub_bcd4740(void* self);

} // namespace native::helpers