#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_e80c180, reverse-engineered from the disassembly
// of [0xe80c180, 0xe80c5fa), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e80c180_rcx {
    void* begin;   // +0x00: void* R/W // begin pointer (R/W cited: 0xe80c1b4:R, 0xe80c23c:R, 0xe80c270:R, 0xe80c2a9:R, 0xe80c40a:R, 0xe80c448:R, 0xe80c47f:W)
    void* end;     // +0x08: void* R/RW/W // end pointer (size) (R/W cited: 0xe80c193:R, 0xe80c1aa:RW, 0xe80c2ac:R, 0xe80c31a:R, 0xe80c412:R, 0xe80c48b:W)
    std::uint64_t capacity;   // +0x10: std::uint64_t R/W // capacity pointer (R/W cited: 0xe80c197:R, 0xe80c44b:R, 0xe80c493:W)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e80c180_rdx {
    std::uint64_t value;   // +0x00: std::uint64_t R/W // single value pointer (R/W cited: 0xe80c19d:R, 0xe80c1a0:W, 0xe80c29b:R, 0xe80c29e:W)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e80c180_r14 {
    std::uint64_t f0;   // +0x00: std::uint64_t R/W // element storage (R/W cited: 0xe80c1a7:W, 0xe80c30a:W, 0xe80c380:R, 0xe80c383:W, 0xe80c38a:W, 0xe80c3fa:W)
    // +0x01: std::uint8_t R (R/W cited: 0xe80c1c4:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f8;   // +0x08: std::uint64_t R // allocator vtable pointer (R/W cited: 0xe80c23f:R, 0xe80c273:R)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e80c180_rbx {
    std::uint64_t f0;   // +0x00: std::uint64_t R/RW/W // element pointer (R/W cited: 0xe80c300:R, 0xe80c303:W, 0xe80c3f0:R, 0xe80c3f3:W, 0xe80c41d:RW, 0xe80c429:R, 0xe80c52c:RW)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e80c180_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // +0x20: std::uint64_t W // exception handler related (R/W cited: 0xe80c5e0:W)
    std::uint8_t pad0x28[0x8];   // +0x28..+0x2f padding (no observed access)
    std::uint64_t f30;   // +0x30: std::uint64_t R/W // saved r9 (new capacity count) (R/W cited: 0xe80c1ff:W, 0xe80c482:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_e80c180_rcx, begin) == 0x0, "sub_0xe80c180 rcx+0x0 field");
static_assert(offsetof(sub_e80c180_rcx, end) == 0x8, "sub_0xe80c180 rcx+0x8 field");
static_assert(offsetof(sub_e80c180_rcx, capacity) == 0x10, "sub_0xe80c180 rcx+0x10 field");
static_assert(sizeof(sub_e80c180_rcx) >= 0x18, "sub_0xe80c180 rcx sizeof lower bound");

static_assert(offsetof(sub_e80c180_rdx, value) == 0x0, "sub_0xe80c180 rdx+0x0 field");
static_assert(sizeof(sub_e80c180_rdx) >= 0x8, "sub_0xe80c180 rdx sizeof lower bound");

static_assert(offsetof(sub_e80c180_r14, f0) == 0x0, "sub_0xe80c180 r14+0x0 field");
static_assert(offsetof(sub_e80c180_r14, f8) == 0x8, "sub_0xe80c180 r14+0x8 field");
static_assert(sizeof(sub_e80c180_r14) >= 0x10, "sub_0xe80c180 r14 sizeof lower bound");

static_assert(offsetof(sub_e80c180_rbx, f0) == 0x0, "sub_0xe80c180 rbx+0x0 field");
static_assert(sizeof(sub_e80c180_rbx) >= 0x8, "sub_0xe80c180 rbx sizeof lower bound");

static_assert(offsetof(sub_e80c180_rsp, f20) == 0x20, "sub_0xe80c180 rsp+0x20 field");
static_assert(offsetof(sub_e80c180_rsp, f30) == 0x30, "sub_0xe80c180 rsp+0x30 field");
static_assert(sizeof(sub_e80c180_rsp) >= 0x38, "sub_0xe80c180 rsp sizeof lower bound");

// Forward declarations for callees
extern "C" void sub_e81da20(void* rcx);
extern "C" void sub_e935700(void* rcx, std::uint64_t rdx);
extern "C" void sub_9bc830(void* rcx);
extern "C" void sub_75740();

// Signature (x64 Microsoft ABI) - first argument rcx = self, second argument rdx = value_ptr
// Returns uintptr_t (rax) - the new allocation pointer or 0
uintptr_t sub_e80c180(void* self, std::uint64_t* value_ptr);

} // namespace native::helpers