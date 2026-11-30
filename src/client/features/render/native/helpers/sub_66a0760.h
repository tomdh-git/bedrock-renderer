#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_66a0760, reverse-engineered from the disassembly
// of [0x66a0760, 0x66a07e7), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66a0760_rcx {
    void* f0;   // +0x00: void* R  (R/W cited: 0x66a0773:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66a0760_rbp {
    std::uint64_t f0;   // +0x00: std::uint64_t W  (R/W cited: 0x66a076b:W)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66a0760_rsi {
    std::uint8_t pad0x00[0x10];   // +0x00..+0x0f padding (no observed access)
    std::uint8_t f10;   // +0x10: std::uint8_t R  (R/W cited: 0x66a079c:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66a0760_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint8_t f20;   // +0x20: std::uint8_t R  (R/W cited: 0x66a0766:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_66a0760_rcx, f0) == 0x0, "sub_0x66a0760 rcx+0x0 field");
static_assert(sizeof(sub_66a0760_rcx) >= 0x8, "sub_0x66a0760 rcx sizeof lower bound");

static_assert(offsetof(sub_66a0760_rbp, f0) == 0x0, "sub_0x66a0760 rbp+0x0 field");
static_assert(sizeof(sub_66a0760_rbp) >= 0x8, "sub_0x66a0760 rbp sizeof lower bound");

static_assert(offsetof(sub_66a0760_rsi, f10) == 0x10, "sub_0x66a0760 rsi+0x10 field");
static_assert(sizeof(sub_66a0760_rsi) >= 0x11, "sub_0x66a0760 rsi sizeof lower bound");

static_assert(offsetof(sub_66a0760_rsp, f20) == 0x20, "sub_0x66a0760 rsp+0x20 field");
static_assert(sizeof(sub_66a0760_rsp) >= 0x21, "sub_0x66a0760 rsp sizeof lower bound");

// Game data addresses accessed in this function
constexpr std::uintptr_t g_data_129ca5e0 = 0x129CA5E0;  // DWORD, thread-local init state
constexpr std::uintptr_t g_data_128767c8 = 0x128767C8;  // DWORD, TLS index
constexpr std::uintptr_t g_data_129ca568 = 0x129CA568;  // pointer passed to sub_567db00
constexpr std::uintptr_t g_func_567dba0 = 0x567DBA0;    // function pointer passed to sub_e935740

// Boundary function declarations (OS/runtime helpers)
using boundary_init_check_fn = void(*)(std::uint32_t*);        // sub_e938cb0: checks/initializes thread-local state
using boundary_register_fn = void(*)(void*);                   // sub_e935740: registers a function pointer
using boundary_finalize_fn = void(*)(std::uint32_t*);          // sub_e938d70: finalizes thread-local init

// Signature (x64 Microsoft ABI) - first argument in rcx (this/self), returns uintptr_t (in rax)
std::uintptr_t sub_66a0760(void* self);

} // namespace native::helpers