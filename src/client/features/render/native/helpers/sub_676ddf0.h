#pragma once

namespace native {

// sub_e935700 (0xe935700): lift-set callee, tail jump to sub_392960.
// Called by sub_676ddf0 with rcx = first u64 argument, rdx = second u64 argument.
// sub_392960 only reads RCX (it is null-checked and calls vtable slot 0 via [0xF99FFA0]);
// RDX is ignored by the callee. The return value is unused by sub_676ddf0, so the lift
// declares the callee as returning void.
void sub_e935700(std::uintptr_t a1, std::uintptr_t a2);

} // namespace native

namespace native::helpers {

// Typed state layout(s) for sub_676ddf0, reverse-engineered from the disassembly
// of [0x676ddf0, 0x676df30), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
// f138/f148/f188/f190/f1b0 are pointer fields accessed as 8-byte values; f138 is declared
// void* (the code reads/writes it as an 8-byte pointer at 0x676dec4/0x676deff), correcting
// the placeholder u8 width.
#pragma pack(push, 1)
struct sub_676ddf0_rcx {
    std::uint8_t pad0x00[0x138];   // +0x00..+0x137 padding (no observed access)
    void* f138;   // // +0x138: void* R/W // object/buffer pointer field (R/W cited: 0x676dec4:R, 0x676deff:W)
    std::uint8_t pad0x140[0x8];   // +0x140..+0x147 padding (no observed access)
    void* f148;   // // +0x148: void* R/W // end pointer (R/W cited: 0x676decc:R, 0x676df02:W)
    std::uint8_t pad0x150[0x28];   // +0x150..+0x177 padding (no observed access)
    std::uint8_t f178;   // // +0x178: std::uint8_t R  (R/W cited: 0x676deb4:R)
    std::uint8_t pad0x179[0xf];   // +0x179..+0x187 padding (no observed access)
    void* f188;   // // +0x188: void* R/W // array begin pointer (R/W cited: 0x676de3e:R, 0x676dea8:W)
    void* f190;   // // +0x190: void* R/W // array end pointer (R/W cited: 0x676de51:R, 0x676deac:W)
    std::uint8_t pad0x198[0x18];   // +0x198..+0x1af padding (no observed access)
    void* f1b0;   // // +0x1b0: void* R // refcounted object (R/W cited: 0x676de07:R)
    std::uint8_t f1b8;   // // +0x1b8: std::uint8_t R  (R/W cited: 0x676ddfe:R)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_676ddf0_r14 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] W  (R/W cited: 0x676dea8:W)
    std::uint64_t f10;   // // +0x10: std::uint64_t W  (R/W cited: 0x676deac:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_676ddf0_rax {
    void* f0;   // // +0x00: void* R // vtable pointer (R/W cited: 0x676de19:R, 0x676de81:R)
    void* f8;   // // +0x08: void* R // vtable slot reads (R/W cited: 0x676de31:R, 0x676de96:R)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_676ddf0_rbx {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    void* f8;   // // +0x08: void* R // element's refcounted object pointer (R/W cited: 0x676de6f:R)
    std::uint8_t pad0x10[0x8];   // +0x10..+0x17 padding (no observed access)
    std::uint8_t f18;   // // +0x18: std::uint8_t R  (R/W cited: 0x676de69:R)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
// rdi is overloaded: it holds either a refcounted object pointer (blocks 1-4, 11-14) or
// &self->f138 (blocks 17, 21); the refcounted-object view is declared here and the
// &self->f138 view is used through sub_676ddf0_rcx in the lifted body.
#pragma pack(push, 1)
struct sub_676ddf0_rdi {
    void* f0[2];   // // +0x00: void*[2] R/W // vtable pointer + first slot (R/W cited: 0x676de19:R, 0x676de2e:R, 0x676de7e:R, 0x676de93:R, 0x676dec4:R, 0x676deff:W)
    // // +0x08: std::uint32_t RW  (R/W cited: 0x676de13:RW, 0x676de78:RW)   [refcounted strong, declared in sub_676ddf0_refcounted]
    // // +0x0c: std::uint32_t RW  (R/W cited: 0x676de28:RW, 0x676de8d:RW)   [refcounted weak, declared in sub_676ddf0_refcounted]
    std::uint64_t f10;   // // +0x10: std::uint64_t W  (R/W cited: 0x676df02:W)
};
#pragma pack(pop)

// Layout of the refcounted object pointed at by sub_676ddf0_rcx::f1b0 and by each
// array element's +0x08 field (sub_676ddf0_rbx::f8). Touched fields: vptr +0x00,
// strong +0x08 (lock dec on release), weak +0x0C (lock dec after destroy). Virtual
// slot 0 = destroy (run when strong reaches 0), slot 1 = dealloc (run when weak
// reaches 0); both are invoked through the CFG-thunk data slot [0xF99FFA0] (`jmp rax`:
// rax holds the vtable entry at call time), so there is no static callee target.
#pragma pack(push, 1)
struct sub_676ddf0_refcounted {
    void* vptr;                    // +0x00
    std::uint32_t strong;          // +0x08  lock dec on release
    std::uint32_t weak;            // +0x0C  lock dec after destroy
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_676ddf0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x676df16:W)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_676ddf0_rcx, f138) == 0x138, "sub_676ddf0 rcx+0x138 field");
static_assert(offsetof(sub_676ddf0_rcx, f148) == 0x148, "sub_676ddf0 rcx+0x148 field");
static_assert(offsetof(sub_676ddf0_rcx, f178) == 0x178, "sub_676ddf0 rcx+0x178 field");
static_assert(offsetof(sub_676ddf0_rcx, f188) == 0x188, "sub_676ddf0 rcx+0x188 field");
static_assert(offsetof(sub_676ddf0_rcx, f190) == 0x190, "sub_676ddf0 rcx+0x190 field");
static_assert(offsetof(sub_676ddf0_rcx, f1b0) == 0x1b0, "sub_676ddf0 rcx+0x1b0 field");
static_assert(offsetof(sub_676ddf0_rcx, f1b8) == 0x1b8, "sub_676ddf0 rcx+0x1b8 field");
static_assert(sizeof(sub_676ddf0_rcx) >= 0x1b9, "sub_676ddf0 rcx sizeof lower bound");

static_assert(offsetof(sub_676ddf0_r14, f0) == 0x0, "sub_676ddf0 r14+0x0 field");
static_assert(offsetof(sub_676ddf0_r14, f10) == 0x10, "sub_676ddf0 r14+0x10 field");
static_assert(sizeof(sub_676ddf0_r14) >= 0x18, "sub_676ddf0 r14 sizeof lower bound");

static_assert(offsetof(sub_676ddf0_rax, f0) == 0x0, "sub_676ddf0 rax+0x0 field");
static_assert(offsetof(sub_676ddf0_rax, f8) == 0x8, "sub_676ddf0 rax+0x8 field");
static_assert(sizeof(sub_676ddf0_rax) >= 0x10, "sub_676ddf0 rax sizeof lower bound");

static_assert(offsetof(sub_676ddf0_rbx, f8) == 0x8, "sub_676ddf0 rbx+0x8 field");
static_assert(offsetof(sub_676ddf0_rbx, f18) == 0x18, "sub_676ddf0 rbx+0x18 field");
static_assert(sizeof(sub_676ddf0_rbx) >= 0x19, "sub_676ddf0 rbx sizeof lower bound");

static_assert(offsetof(sub_676ddf0_rdi, f0) == 0x0, "sub_676ddf0 rdi+0x0 field");
static_assert(offsetof(sub_676ddf0_rdi, f10) == 0x10, "sub_676ddf0 rdi+0x10 field");
static_assert(sizeof(sub_676ddf0_rdi) >= 0x18, "sub_676ddf0 rdi sizeof lower bound");

static_assert(offsetof(sub_676ddf0_refcounted, vptr) == 0x00, "sub_676ddf0 refcounted vptr at +0x00");
static_assert(offsetof(sub_676ddf0_refcounted, strong) == 0x08, "sub_676ddf0 refcounted strong at +0x08");
static_assert(offsetof(sub_676ddf0_refcounted, weak) == 0x0c, "sub_676ddf0 refcounted weak at +0x0c");
static_assert(sizeof(sub_676ddf0_refcounted) == 0x10, "sub_676ddf0 refcounted object size");

static_assert(offsetof(sub_676ddf0_rsp, f20) == 0x20, "sub_676ddf0 rsp+0x20 field");
static_assert(sizeof(sub_676ddf0_rsp) >= 0x28, "sub_676ddf0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI). 0x676ddf0  push r15; 0x676ddf2  push r14; 0x676ddf4  push rsi
// 0x676ddf5  push rdi; 0x676ddf6  push rbx; 0x676ddf7  sub rsp,0x30; 0x676ddfb  mov rsi,rcx.
// rcx = self. No instruction of [0x676ddf0, 0x676df30) writes rax with a defined value on
// every exit path, so the return register is dead at ret: the function returns void.
void sub_676ddf0(void* self);

} // namespace native::helpers
