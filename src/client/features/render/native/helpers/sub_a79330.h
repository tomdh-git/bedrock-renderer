#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_a79330, reverse-engineered from the disassembly
// of [0xa79330, 0xa79581), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_a79330_rcx {
    void* vtable;                 // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 4  (R/W cited: 0xa79367:R, 0xa793e9:R)
    std::uint8_t pad0x08[0x18];   // +0x08..+0x1f padding (no observed access)
    std::uint8_t flags20;         // +0x20: std::uint8_t RW  (R/W cited: 0xa79523:RW)
    std::uint8_t pad0x21[0x7];    // +0x21..+0x27 padding (no observed access)
    void* refcounted_obj_28;      // +0x28: void* R  (R/W cited: 0xa79448:R, 0xa7948b:R) -- object whose refcount is incremented
    void* field_30;               // +0x30: void* R  (R/W cited: 0xa7947b:R)
    std::uint8_t pad0x38[0x8];    // +0x38..+0x3f padding (no observed access)
    void* field_40;               // +0x40: void* R  (R/W cited: 0xa7948f:R)
    void* field_48;               // +0x48: void* R  (R/W cited: 0xa7947f:R)
    std::uint8_t pad0x50[0x10];   // +0x50..+0x5f padding (no observed access)
    void* field_60;               // +0x60: void* R  (R/W cited: 0xa7952b:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_a79330_rdx {
    void* out_ptr0;               // +0x00: void* R/W // vtable-call slot(s) slot 1  (R/W cited: 0xa7943d:W, 0xa79464:R)
    void* out_ptr1;               // +0x08: void* R/W  (R/W cited: 0xa79444:W, 0xa7946f:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_a79330_r8 {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f padding (no observed access)
    std::uint16_t field_80;       // +0x80: std::uint16_t R  (R/W cited: 0xa7952f:R)
    std::uint8_t pad0x82[0x6];    // +0x82..+0x87 padding (no observed access)
    std::uint8_t field_88;        // +0x88: std::uint8_t W  (R/W cited: 0xa7953f:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_a79330_rax {
    void* vtable;                 // +0x00: void* R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xa7939d:W, 0xa79413:W, 0xa794c9:R, 0xa79501:R, 0xa79528:R)
    std::uint32_t refcount;       // +0x08: std::uint32_t R/RW/W // vtable-call slot(s) slot 0,slot 1,slot 4  (R/W cited: 0xa7936a:R, 0xa79392:W, 0xa793ec:R, 0xa79408:W, 0xa79454:RW, 0xa794de:R, 0xa79516:R)
    std::uint32_t refcount2;      // +0x0c: std::uint32_t RW  (R/W cited: 0xa794d5:RW, 0xa7950d:RW) -- second refcount at +0xc
    std::uint64_t zeroed_10[2];   // +0x10: std::uint64_t[2] W  (R/W cited: 0xa793ab:W)
    std::uint64_t zeroed_20;      // +0x20: std::uint64_t W  (R/W cited: 0xa793b4:W)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_a79330_rbp {
    std::uint8_t byte_0;          // +0x00: std::uint8_t R/W  (R/W cited: 0xa79422:W, 0xa79460:R, 0xa79467:W)
    std::uint8_t pad0x01[0x7];    // +0x01..+0x07 padding (no observed access)
    void* ptr_8;                  // +0x08: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0xa79467:W, 0xa794b7:R)
    void* ptr_10;                 // +0x10: void* R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xa793d6:W, 0xa79429:W, 0xa7944c:W, 0xa79458:R)
    std::uint64_t xmm_save_18[2]; // +0x18: std::uint64_t[2] W  (R/W cited: 0xa793de:W, 0xa79450:W, 0xa79477:W)
    void* ptr_28;                 // +0x28: std::uint64_t R/W  (R/W cited: 0xa7946b:W, 0xa794f2:R, 0xa79546:R)
    void* alloc1_ptr_30;          // +0x30: void* R/W // vtable-call slot(s) slot 0,slot 5,slot 6,slot 8,slot 9,slot 12  (R/W cited: 0xa793a4:W, 0xa793c5:R, 0xa793d2:R)
    std::uint64_t xmm6_save_38;   // +0x38: std::uint64_t W  (R/W cited: 0xa7934f:W)
    std::uint8_t byte_40;         // +0x40: std::uint8_t R/W  (R/W cited: 0xa7934b:W, 0xa7954a:R)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_a79330_rbx {
    void* vtable;                 // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xa794c6:R, 0xa794db:R, 0xa794fe:R, 0xa79513:R)
    std::uint32_t refcount;       // +0x08: std::uint32_t RW  (R/W cited: 0xa794c0:RW, 0xa794f8:RW)
    std::uint32_t refcount2;      // +0x0c: std::uint32_t RW  (R/W cited: 0xa794d5:RW, 0xa7950d:RW)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_a79330_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint8_t slot_20;         // +0x20: std::uint8_t W  (R/W cited: 0xa794a0:W)
    std::uint8_t pad0x21[0x7];    // +0x21..+0x27 padding (no observed access)
    std::uint8_t slot_28;         // +0x28: std::uint8_t W  (R/W cited: 0xa7949b:W)
    std::uint8_t pad0x29[0x57];   // +0x29..+0x7f padding (no observed access)
    std::uint8_t rbp_save_80;     // +0x80: std::uint8_t R  (R/W cited: 0xa79343:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_a79330_rcx, vtable) == 0x0, "sub_0xa79330 rcx+0x0 field");
static_assert(offsetof(sub_a79330_rcx, flags20) == 0x20, "sub_0xa79330 rcx+0x20 field");
static_assert(offsetof(sub_a79330_rcx, refcounted_obj_28) == 0x28, "sub_0xa79330 rcx+0x28 field");
static_assert(offsetof(sub_a79330_rcx, field_30) == 0x30, "sub_0xa79330 rcx+0x30 field");
static_assert(offsetof(sub_a79330_rcx, field_40) == 0x40, "sub_0xa79330 rcx+0x40 field");
static_assert(offsetof(sub_a79330_rcx, field_48) == 0x48, "sub_0xa79330 rcx+0x48 field");
static_assert(offsetof(sub_a79330_rcx, field_60) == 0x60, "sub_0xa79330 rcx+0x60 field");
static_assert(sizeof(sub_a79330_rcx) >= 0x68, "sub_0xa79330 rcx sizeof lower bound");

static_assert(offsetof(sub_a79330_rdx, out_ptr0) == 0x0, "sub_0xa79330 rdx+0x0 field");
static_assert(offsetof(sub_a79330_rdx, out_ptr1) == 0x8, "sub_0xa79330 rdx+0x8 field");
static_assert(sizeof(sub_a79330_rdx) >= 0x10, "sub_0xa79330 rdx sizeof lower bound");

static_assert(offsetof(sub_a79330_r8, field_80) == 0x80, "sub_0xa79330 r8+0x80 field");
static_assert(offsetof(sub_a79330_r8, field_88) == 0x88, "sub_0xa79330 r8+0x88 field");
static_assert(sizeof(sub_a79330_r8) >= 0x89, "sub_0xa79330 r8 sizeof lower bound");

static_assert(offsetof(sub_a79330_rax, vtable) == 0x0, "sub_0xa79330 rax+0x0 field");
static_assert(offsetof(sub_a79330_rax, refcount) == 0x8, "sub_0xa79330 rax+0x8 field");
static_assert(offsetof(sub_a79330_rax, refcount2) == 0xc, "sub_0xa79330 rax+0xc field");
static_assert(offsetof(sub_a79330_rax, zeroed_10) == 0x10, "sub_0xa79330 rax+0x10 field");
static_assert(offsetof(sub_a79330_rax, zeroed_20) == 0x20, "sub_0xa79330 rax+0x20 field");
static_assert(sizeof(sub_a79330_rax) >= 0x28, "sub_0xa79330 rax sizeof lower bound");

static_assert(offsetof(sub_a79330_rbp, byte_0) == 0x0, "sub_0xa79330 rbp+0x0 field");
static_assert(offsetof(sub_a79330_rbp, ptr_8) == 0x8, "sub_0xa79330 rbp+0x8 field");
static_assert(offsetof(sub_a79330_rbp, ptr_10) == 0x10, "sub_0xa79330 rbp+0x10 field");
static_assert(offsetof(sub_a79330_rbp, xmm_save_18) == 0x18, "sub_0xa79330 rbp+0x18 field");
static_assert(offsetof(sub_a79330_rbp, ptr_28) == 0x28, "sub_0xa79330 rbp+0x28 field");
static_assert(offsetof(sub_a79330_rbp, alloc1_ptr_30) == 0x30, "sub_0xa79330 rbp+0x30 field");
static_assert(offsetof(sub_a79330_rbp, xmm6_save_38) == 0x38, "sub_0xa79330 rbp+0x38 field");
static_assert(offsetof(sub_a79330_rbp, byte_40) == 0x40, "sub_0xa79330 rbp+0x40 field");
static_assert(sizeof(sub_a79330_rbp) >= 0x41, "sub_0xa79330 rbp sizeof lower bound");

static_assert(offsetof(sub_a79330_rbx, vtable) == 0x0, "sub_0xa79330 rbx+0x0 field");
static_assert(offsetof(sub_a79330_rbx, refcount) == 0x8, "sub_0xa79330 rbx+0x8 field");
static_assert(offsetof(sub_a79330_rbx, refcount2) == 0xc, "sub_0xa79330 rbx+0xc field");
static_assert(sizeof(sub_a79330_rbx) >= 0x10, "sub_0xa79330 rbx sizeof lower bound");

static_assert(offsetof(sub_a79330_rsp, slot_20) == 0x20, "sub_0xa79330 rsp+0x20 field");
static_assert(offsetof(sub_a79330_rsp, slot_28) == 0x28, "sub_0xa79330 rsp+0x28 field");
static_assert(offsetof(sub_a79330_rsp, rbp_save_80) == 0x80, "sub_0xa79330 rsp+0x80 field");
static_assert(sizeof(sub_a79330_rsp) >= 0x81, "sub_0xa79330 rsp sizeof lower bound");

// External callees (boundary or not in lift set)
extern "C" void* sub_47e8f0(void* rcx, void* rdx, void* r8);           // 0x47E8F0 [boundary=stl]
extern "C" void* sub_9bc830(std::uint32_t size);                          // 0x9BC830 [boundary=alloc]
extern "C" void sub_a79900(void* rcx, void* rdx);                         // 0xA79900 [unresolved]
extern "C" void sub_a79ba0(void* rdx, void* r8, void* r9, void* rsp20, void* rsp28); // 0xA79BA0 [unresolved] -- stack args at [rsp+0x20], [rsp+0x28]
extern "C" void sub_a79e10(void* rcx, std::uint16_t field_80);            // 0xA79E10 [lifted]

// Global allocator vtable pointer at 0x1233E1A8
inline void** get_global_allocator_vtable() {
    return reinterpret_cast<void**>(native::imageBase() + 0x1233E1A8);
}

// Vtable constants (rip-relative addresses)
inline void* vtable_alloc1() { return reinterpret_cast<void*>(native::imageBase() + 0xF088990); }  // 0xF088990
inline void* vtable_alloc2() { return reinterpret_cast<void*>(native::imageBase() + 0xF0A3D90); }  // 0xF0A3D90

// Signature (x64 Microsoft ABI)
uintptr_t sub_a79330(void* self, void* a1, void* a2);

} // namespace native::helpers