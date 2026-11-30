#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_6791dd0, reverse-engineered from the disassembly
// of [0x6791dd0, 0x6791f17), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// The structs are packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// rcx is the `self` argument; rsi is a copy of it until 0x6791ec8 reloads rsi from self->f8.
// Accessed: f8 (0x6791ec8:R), f18 (0x6791e94:R), fD8 (0x6791e1e:R, 0x6791e2a:R),
// fE0 (0x6791e31:R), f100 (0x6791de7:R), f108 (0x6791dde:R).
#pragma pack(push, 1)
struct sub_6791dd0_rcx {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    void* f8;                    // +0x08: void* R  child object C  (R/W cited: 0x6791ec8:R)
    std::uint8_t pad0x10[0x8];   // +0x10..+0x17 padding (no observed access)
    void* f18;                   // +0x18: void* R  child object B  (R/W cited: 0x6791e94:R)
    std::uint8_t pad0x20[0xb8];  // +0x20..+0xd7 padding (no observed access)
    void* fD8;                   // +0xd8: void* R  array begin     (R/W cited: 0x6791e1e:R, 0x6791e2a:R)
    void* fE0;                   // +0xe0: void* R  array end       (R/W cited: 0x6791e31:R)
    std::uint8_t pad0xe8[0x18];  // +0xe8..+0xff padding
    void* f100;                  // +0x100: void* R child object A  (R/W cited: 0x6791de7:R)
    std::uint8_t f108;           // +0x108: std::uint8_t R tag compared against 3 (R/W cited: 0x6791dde:R)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
// r14 = &self->fD8; block 15 zeroes the fD8..fE7 range (16 bytes) and fE8.
#pragma pack(push, 1)
struct sub_6791dd0_r14 {
    std::uint64_t f0[2];   // +0x00: std::uint64_t[2] W  (R/W cited: 0x6791e88:W)
    std::uint64_t f10;     // +0x10: std::uint64_t W     (R/W cited: 0x6791e8c:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// rax mirrors a vtable pointer; f0/f8 are vtable slots 0 and 1, invoked through the
// [0xF99FFA0] jmp-rax thunk with rcx = the object.
#pragma pack(push, 1)
struct sub_6791dd0_rax {
    void* f0;   // +0x00: void* R // vtable slot 0  (R/W cited: 0x6791dfc:R, 0x6791e61:R, 0x6791ea6:R, 0x6791eda:R)
    void* f8;   // +0x08: void* R // vtable slot 1  (R/W cited: 0x6791e11:R, 0x6791e76:R, 0x6791ebb:R, 0x6791eef:R)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// rbx is the element cursor over [self->fD8, self->fE0), stride 0x28.
#pragma pack(push, 1)
struct sub_6791dd0_rbx {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    void* f8;                    // +0x08: void* R child object pointer  (R/W cited: 0x6791e4f:R)
    std::uint8_t pad0x10[0x8];   // +0x10..+0x17 padding (no observed access)
    std::uint8_t f18;            // +0x18: std::uint8_t R tag compared against 2  (R/W cited: 0x6791e49:R)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// rdi is a refcounted child object: f0 vtable pointer, f8 refcount 1, f0c refcount 2.
// When a refcount hits zero the matching vtable slot is invoked on the object.
#pragma pack(push, 1)
struct sub_6791dd0_rdi {
    void* f0;                // +0x00: void* R // vtable pointer  (R/W cited: 0x6791df9:R, 0x6791e0e:R, 0x6791e5e:R, 0x6791e73:R, 0x6791ea3:R, 0x6791eb8:R)
    std::uint32_t f8;        // +0x08: std::uint32_t RW refcount 1  (R/W cited: 0x6791df3:RW, 0x6791e58:RW, 0x6791e9d:RW)
    std::uint32_t fc;        // +0x0c: std::uint32_t RW refcount 2  (R/W cited: 0x6791e08:RW, 0x6791e6d:RW, 0x6791eb2:RW)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_6791dd0_rcx, f8) == 0x8, "sub_0x6791dd0 rcx+0x8 field");
static_assert(offsetof(sub_6791dd0_rcx, f18) == 0x18, "sub_0x6791dd0 rcx+0x18 field");
static_assert(offsetof(sub_6791dd0_rcx, fD8) == 0xd8, "sub_0x6791dd0 rcx+0xd8 field");
static_assert(offsetof(sub_6791dd0_rcx, fE0) == 0xe0, "sub_0x6791dd0 rcx+0xe0 field");
static_assert(offsetof(sub_6791dd0_rcx, f100) == 0x100, "sub_0x6791dd0 rcx+0x100 field");
static_assert(offsetof(sub_6791dd0_rcx, f108) == 0x108, "sub_0x6791dd0 rcx+0x108 field");
static_assert(sizeof(sub_6791dd0_rcx) >= 0x109, "sub_0x6791dd0 rcx sizeof lower bound");

static_assert(offsetof(sub_6791dd0_r14, f0) == 0x0, "sub_0x6791dd0 r14+0x0 field");
static_assert(offsetof(sub_6791dd0_r14, f10) == 0x10, "sub_0x6791dd0 r14+0x10 field");
static_assert(sizeof(sub_6791dd0_r14) >= 0x18, "sub_0x6791dd0 r14 sizeof lower bound");

static_assert(offsetof(sub_6791dd0_rax, f0) == 0x0, "sub_0x6791dd0 rax+0x0 field");
static_assert(offsetof(sub_6791dd0_rax, f8) == 0x8, "sub_0x6791dd0 rax+0x8 field");
static_assert(sizeof(sub_6791dd0_rax) >= 0x10, "sub_0x6791dd0 rax sizeof lower bound");

static_assert(offsetof(sub_6791dd0_rbx, f8) == 0x8, "sub_0x6791dd0 rbx+0x8 field");
static_assert(offsetof(sub_6791dd0_rbx, f18) == 0x18, "sub_0x6791dd0 rbx+0x18 field");
static_assert(sizeof(sub_6791dd0_rbx) >= 0x19, "sub_0x6791dd0 rbx sizeof lower bound");

static_assert(offsetof(sub_6791dd0_rdi, f0) == 0x0, "sub_0x6791dd0 rdi+0x0 field");
static_assert(offsetof(sub_6791dd0_rdi, f8) == 0x8, "sub_0x6791dd0 rdi+0x8 field");
static_assert(offsetof(sub_6791dd0_rdi, fc) == 0xc, "sub_0x6791dd0 rdi+0xc field");
static_assert(sizeof(sub_6791dd0_rdi) >= 0x10, "sub_0x6791dd0 rdi sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x6791dd0  push r15; 0x6791dd2  push r14; 0x6791dd4  push rsi; 0x6791dd5  push rdi
uintptr_t sub_6791dd0(void* self);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers