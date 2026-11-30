#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_4e052d0, reverse-engineered from the disassembly
// of [0x4e052d0, 0x4e05423), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_4e052d0_rcx {
    std::uint8_t pad0x00[0x18];   // +0x00..+0x17 padding (no observed access)
    void* vtable_ptr;             // +0x18: void* R/W // vtable-call slot(s) slot 5,slot 6  (R/W cited: 0x4e053b9:R, 0x4e053fa:W)
    std::uint8_t pad0x20[0x8];    // +0x20..+0x27 padding (no observed access)
    std::uint64_t string_size;    // +0x28: std::uint64_t W  (R/W cited: 0x4e053ea:W)
    void* string_data;            // +0x30: void* R/W  (R/W cited: 0x4e053af:R, 0x4e053f2:W)
    std::uintptr_t string_capacity;// +0x38: std::uintptr_t R/W (capacity/SSO threshold, 0xF at 0x30)
    void* vec2_begin;             // +0x40: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x4e05336:R, 0x4e0533f:R)
    std::uintptr_t vec2_end;      // +0x48: std::uintptr_t R  (R/W cited: 0x4e05343:R)
    std::uintptr_t vec2_capacity; // +0x50: std::uintptr_t R  (R/W cited: 0x4e05371:R)
    void* vec1_begin;             // +0x58: void* R // vtable-call slot(s) slot 3,5,6,8,9,10,13  (R/W cited: 0x4e052ea:R, 0x4e0531f:R)
    std::uint8_t pad0x60[0x8];    // +0x60..+0x67 padding (no observed access)
    std::uintptr_t vec1_end;      // +0x68: std::uintptr_t R  (R/W cited: 0x4e052f3:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_4e052d0_rax {
    std::uint8_t pad0x00[0x1];    // +0x00..+0x00 padding (no observed access)
    std::uint8_t vtable_slot;     // +0x01: std::uint8_t R  (R/W cited: 0x4e053bd:R) -- actually this is [rcx+0x18] byte access
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// rbx points to &rcx+0x40 (vec2_begin address)
#pragma pack(push, 1)
struct sub_4e052d0_rbx {
    void* vec2_begin_ptr[2];      // +0x00: void*[2] R/W  (R/W cited: 0x4e0536e:R, 0x4e053a4:W) -- actually first is vec2_begin, second is padding/part of vec2_end
    std::uintptr_t vec2_end_val;  // +0x10: std::uintptr_t W  (R/W cited: 0x4e053a7:W)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// rdi iterates over vec2 elements (each 0x30 bytes)
#pragma pack(push, 1)
struct sub_4e052d0_rdi {
    void* element_vtable;         // +0x00: void* R // vtable-call slot(s) slot 3,5,6,10  (R/W cited: 0x4e05359:R)
    std::uintptr_t element_field8; // +0x08: std::uintptr_t R/W (R/W cited: 0x4e05362:R)
    std::uintptr_t element_field10;// +0x10: std::uintptr_t W  (R/W cited: 0x4e0532e:W)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_4e052d0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t error_slot;     // +0x20: std::uint64_t W  (R/W cited: 0x4e05409:W)
    std::uint8_t pad0x28[0x8];    // +0x28..+0x2f padding (no observed access)
    std::uint8_t frame_marker;    // +0x30: std::uint8_t R  (R/W cited: 0x4e052da:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_4e052d0_rcx, vtable_ptr) == 0x18, "sub_0x4e052d0 rcx+0x18 field");
static_assert(offsetof(sub_4e052d0_rcx, string_size) == 0x28, "sub_0x4e052d0 rcx+0x28 field");
static_assert(offsetof(sub_4e052d0_rcx, string_data) == 0x30, "sub_0x4e052d0 rcx+0x30 field");
static_assert(offsetof(sub_4e052d0_rcx, string_capacity) == 0x38, "sub_0x4e052d0 rcx+0x38 field");
static_assert(offsetof(sub_4e052d0_rcx, vec2_begin) == 0x40, "sub_0x4e052d0 rcx+0x40 field");
static_assert(offsetof(sub_4e052d0_rcx, vec2_end) == 0x48, "sub_0x4e052d0 rcx+0x48 field");
static_assert(offsetof(sub_4e052d0_rcx, vec2_capacity) == 0x50, "sub_0x4e052d0 rcx+0x50 field");
static_assert(offsetof(sub_4e052d0_rcx, vec1_begin) == 0x58, "sub_0x4e052d0 rcx+0x58 field");
static_assert(offsetof(sub_4e052d0_rcx, vec1_end) == 0x68, "sub_0x4e052d0 rcx+0x68 field");
static_assert(sizeof(sub_4e052d0_rcx) >= 0x70, "sub_0x4e052d0 rcx sizeof lower bound");

static_assert(offsetof(sub_4e052d0_rax, vtable_slot) == 0x1, "sub_0x4e052d0 rax+0x1 field");
static_assert(sizeof(sub_4e052d0_rax) >= 0x2, "sub_0x4e052d0 rax sizeof lower bound");

static_assert(offsetof(sub_4e052d0_rbx, vec2_begin_ptr) == 0x0, "sub_0x4e052d0 rbx+0x0 field");
static_assert(offsetof(sub_4e052d0_rbx, vec2_end_val) == 0x10, "sub_0x4e052d0 rbx+0x10 field");
static_assert(sizeof(sub_4e052d0_rbx) >= 0x18, "sub_0x4e052d0 rbx sizeof lower bound");

static_assert(offsetof(sub_4e052d0_rdi, element_vtable) == 0x0, "sub_0x4e052d0 rdi+0x0 field");
static_assert(offsetof(sub_4e052d0_rdi, element_field8) == 0x8, "sub_0x4e052d0 rdi+0x8 field");
static_assert(offsetof(sub_4e052d0_rdi, element_field10) == 0x10, "sub_0x4e052d0 rdi+0x10 field");
static_assert(sizeof(sub_4e052d0_rdi) >= 0x18, "sub_0x4e052d0 rdi sizeof lower bound");

static_assert(offsetof(sub_4e052d0_rsp, error_slot) == 0x20, "sub_0x4e052d0 rsp+0x20 field");
static_assert(offsetof(sub_4e052d0_rsp, frame_marker) == 0x30, "sub_0x4e052d0 rsp+0x30 field");
static_assert(sizeof(sub_4e052d0_rsp) >= 0x31, "sub_0x4e052d0 rsp sizeof lower bound");

// Forward declarations for callees (from lift set or boundary)
extern "C" void sub_e935700(void* ptr, std::uint64_t size, void* unk1, void* unk2); // deallocator
extern "C" void sub_eea6040(void* obj); // vtable thunk caller via [0xF99FFA0]
extern "C" void sub_a77be0(void* rcx, void* rdx); // from later blocks
extern "C" void sub_1771500(void* rcx, void* rdx, void* r8); // from later blocks
extern "C" void sub_9bc830(std::uint64_t size); // allocator
extern "C" void sub_4e05900(void* rcx, void* rdx); // from later blocks
extern "C" void sub_7e6d0(void* rcx); // from later blocks
extern "C" void sub_eec6e40(void* rcx); // from later blocks

// Function pointer type for the vtable thunk at [0xF99FFA0]
using vtable_thunk_t = void(*)(void*);

// Signature (x64 Microsoft ABI)
void sub_4e052d0(void* self); // destructor-like, returns void

} // namespace native::helpers