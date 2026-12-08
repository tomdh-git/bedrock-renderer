#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_56d5a20, reverse-engineered from the disassembly
// of [0x56d5a20, 0x56d5b67), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56d5a20_rcx {
    void* buffer1_ptr;        // +0x00: void* R/W // SSO buffer pointer or inline storage
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    std::uint64_t buffer1_size;  // +0x10: std::uint64_t W
    void* buffer1_capacity;      // +0x18: void* R/W // actually uint64_t capacity
    std::uint8_t pad0x20[0x18];  // +0x20..+0x37 padding (no observed access)
    void* refcounted_obj;     // +0x38: void* R // refcounted object with vtable
    std::uint8_t flag_40;     // +0x40: std::uint8_t R
    std::uint8_t pad0x41[0xef];  // +0x41..+0x12f padding (no observed access)
    std::uint8_t flag_130;    // +0x130: std::uint8_t R
    std::uint8_t pad0x131[0x37]; // +0x131..+0x167 padding (no observed access)
    void* obj_168;            // +0x168: void* R/W // vtable'd object
    std::uint8_t pad0x170[0x8];  // +0x170..+0x177 padding (no observed access)
    void* buffer2_ptr;        // +0x178: void* R/W // SSO buffer pointer or inline storage
    std::uint8_t pad0x180[0x8];  // +0x180..+0x187 padding (no observed access)
    std::uint64_t buffer2_size;  // +0x188: std::uint64_t W
    void* buffer2_capacity;      // +0x190: void* R/W // actually uint64_t capacity
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_56d5a20_r8 {
    void* vtable_ptr;         // +0x00: void* R // vtable pointer
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_56d5a20_rax {
    void* vtable_ptr;         // +0x00: void* R // vtable pointer
    std::uint64_t field_8;    // +0x08: std::uint64_t R
    std::uint8_t pad0x10[0x10]; // +0x10..+0x1f padding
    void* vtable_slot_4;      // +0x20: void* R // vtable slot 4 (0x20/8)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_56d5a20_rdi {
    void* vtable_ptr;         // +0x00: void* R // vtable pointer
    std::uint32_t refcount1;  // +0x08: std::uint32_t RW // atomic refcount
    std::uint32_t refcount2;  // +0x0c: std::uint32_t RW // atomic refcount
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_56d5a20_rsp {
    std::uint8_t pad0x00[0x20]; // +0x00..+0x1f padding
    std::uint64_t stack_slot_20; // +0x20: std::uint64_t W
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_56d5a20_rcx, buffer1_ptr) == 0x0, "sub_0x56d5a20 rcx+0x0 field");
static_assert(offsetof(sub_56d5a20_rcx, buffer1_size) == 0x10, "sub_0x56d5a20 rcx+0x10 field");
static_assert(offsetof(sub_56d5a20_rcx, buffer1_capacity) == 0x18, "sub_0x56d5a20 rcx+0x18 field");
static_assert(offsetof(sub_56d5a20_rcx, refcounted_obj) == 0x38, "sub_0x56d5a20 rcx+0x38 field");
static_assert(offsetof(sub_56d5a20_rcx, flag_40) == 0x40, "sub_0x56d5a20 rcx+0x40 field");
static_assert(offsetof(sub_56d5a20_rcx, flag_130) == 0x130, "sub_0x56d5a20 rcx+0x130 field");
static_assert(offsetof(sub_56d5a20_rcx, obj_168) == 0x168, "sub_0x56d5a20 rcx+0x168 field");
static_assert(offsetof(sub_56d5a20_rcx, buffer2_ptr) == 0x178, "sub_0x56d5a20 rcx+0x178 field");
static_assert(offsetof(sub_56d5a20_rcx, buffer2_size) == 0x188, "sub_0x56d5a20 rcx+0x188 field");
static_assert(offsetof(sub_56d5a20_rcx, buffer2_capacity) == 0x190, "sub_0x56d5a20 rcx+0x190 field");
static_assert(sizeof(sub_56d5a20_rcx) >= 0x198, "sub_0x56d5a20 rcx sizeof lower bound");

static_assert(offsetof(sub_56d5a20_r8, vtable_ptr) == 0x0, "sub_0x56d5a20 r8+0x0 field");
static_assert(sizeof(sub_56d5a20_r8) >= 0x8, "sub_0x56d5a20 r8 sizeof lower bound");

static_assert(offsetof(sub_56d5a20_rax, vtable_ptr) == 0x0, "sub_0x56d5a20 rax+0x0 field");
static_assert(offsetof(sub_56d5a20_rax, field_8) == 0x8, "sub_0x56d5a20 rax+0x8 field");
static_assert(offsetof(sub_56d5a20_rax, vtable_slot_4) == 0x20, "sub_0x56d5a20 rax+0x20 field");
static_assert(sizeof(sub_56d5a20_rax) >= 0x28, "sub_0x56d5a20 rax sizeof lower bound");

static_assert(offsetof(sub_56d5a20_rdi, vtable_ptr) == 0x0, "sub_0x56d5a20 rdi+0x0 field");
static_assert(offsetof(sub_56d5a20_rdi, refcount1) == 0x8, "sub_0x56d5a20 rdi+0x8 field");
static_assert(offsetof(sub_56d5a20_rdi, refcount2) == 0xc, "sub_0x56d5a20 rdi+0xc field");
static_assert(sizeof(sub_56d5a20_rdi) >= 0x10, "sub_0x56d5a20 rdi sizeof lower bound");

static_assert(offsetof(sub_56d5a20_rsp, stack_slot_20) == 0x20, "sub_0x56d5a20 rsp+0x20 field");
static_assert(sizeof(sub_56d5a20_rsp) >= 0x28, "sub_0x56d5a20 rsp sizeof lower bound");

// Forward declarations for callees
extern "C" void sub_e935700(void* alloc_ptr, std::uint64_t new_size, void* data_ptr, void* capacity_ptr);
extern "C" void sub_655cea0(void* rcx);
// Invalid parameter handler at [0xF9A8C78]; read via native::gameData<invalid_param_handler_t>(0xF9A8C78)
using invalid_param_handler_t = void(*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);

// Signature (x64 Microsoft ABI)
uintptr_t sub_56d5a20(void* self);

} // namespace native::helpers