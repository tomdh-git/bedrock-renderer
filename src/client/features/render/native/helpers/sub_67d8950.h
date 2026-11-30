#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_67d8950, reverse-engineered from the disassembly
// of [0x67d8950, 0x67d8b18), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (the single argument / 'this') [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67d8950_rcx {
    // +0x00: pointer-sized object field (read at 0x67d8a7e, 0x67d8ac8)
    void* f0;
    // +0x08: count field (read at 0x67d8a81)
    std::uint32_t f8;
    std::uint8_t pad0x0c[0x12c];   // +0x0c..+0x137 padding (no observed access)
    // +0x138: char/byte field (read at 0x67d8a2d)
    std::uint8_t f138;
    std::uint8_t pad0x139[0xf];   // +0x139..+0x147 padding (no observed access)
    // +0x148: pointer-sized field (read at 0x67d8a3c)
    void* f148;
    std::uint8_t pad0x150[0x28];   // +0x150..+0x177 padding (no observed access)
    // +0x178: char/byte field (read at 0x67d8a24)
    std::uint8_t f178;
    std::uint8_t pad0x179[0xf];   // +0x179..+0x187 padding (no observed access)
    // +0x188: pointer-sized field / list head (read at 0x67d89ac, 0x67d89b8)
    void* f188;
    // +0x190: pointer-sized field / list end (read at 0x67d89bf)
    void* f190;
    std::uint8_t pad0x198[0x18];   // +0x198..+0x1af padding (no observed access)
    // +0x1b0: pointer-sized refcounted object (read at 0x67d8975)
    void* f1b0;
    // +0x1b8: uint8 field (read at 0x67d896c)
    std::uint8_t f1b8;
};
#pragma pack(pop)

// Struct for base register r14 (a pointer into a small block being cleared) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_67d8950_r14 {
    // +0x00: two pointer-sized fields cleared at once (movups at 0x67d8a18)
    void* f0[2];
    // +0x10: pointer-sized field cleared (mov qword at 0x67d8a1c)
    void* f10;
};
#pragma pack(pop)

// Struct for base register rax (a vtable pointer dereference target) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_67d8950_rax {
    // +0x00: vtable pointer (read at 0x67d898a, 0x67d89f1, 0x67d8ab9, 0x67d8ae0)
    void* f0;
    // +0x08: vtable slot 1 / dtor (read at 0x67d899f, 0x67d8a06, 0x67d8abc)
    void* f8;
    // +0x0c: std::uint32_t RW (R/W cited: 0x67d8ab3:RW)   [subsumed by earlier field; overlapping access, no separate field]
    // +0x10: pointer-sized field (read at 0x67d8ae3)
    void* f10;
};
#pragma pack(pop)

// Struct for base register rbp (SEH frame / cookie slot) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_67d8950_rbp {
    // +0x00: uint64_t written at 0x67d8961
    std::uint64_t f0;
};
#pragma pack(pop)

// Struct for base register rbx (an entry inside the 0x188/0x190 list) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_67d8950_rbx {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    // +0x08: pointer-sized refcounted object (read at 0x67d89df)
    void* f8;
    std::uint8_t pad0x10[0x8];   // +0x10..+0x17 padding (no observed access)
    // +0x18: uint8 type field (read at 0x67d89d9)
    std::uint8_t f18;
};
#pragma pack(pop)

// Struct for base register rdi (a refcounted object being released) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_67d8950_rdi {
    // +0x00: two pointer-sized fields (vtable at f0, slot-1 function at f1) (read at 0x67d8987, 0x67d899c, 0x67d89ee, 0x67d8a03, 0x67d8a34; written at 0x67d8a73)
    void* f0[2];
    // +0x08: std::uint32_t RW (R/W cited: 0x67d8981:RW, 0x67d89e8:RW)   [subsumed by earlier field; overlapping access, no separate field]
    // +0x0c: std::uint32_t RW (R/W cited: 0x67d8996:RW, 0x67d89fd:RW)   [subsumed by earlier field; overlapping access, no separate field]
    // +0x10: pointer-sized field written (mov qword at 0x67d8a76)
    void* f10;
};
#pragma pack(pop)

// Struct for base register rsp (stack frame) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_67d8950_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    // +0x20: uint64_t written at 0x67d8afe
    std::uint64_t f20;
    std::uint8_t pad0x28[0x8];   // +0x28..+0x2f padding (no observed access)
    // +0x30: uint8_t read at 0x67d895c (frame cookie / SEH marker)
    std::uint8_t f30;
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_67d8950_rcx, f0) == 0x0, "sub_0x67d8950 rcx+0x0 field");
static_assert(offsetof(sub_67d8950_rcx, f8) == 0x8, "sub_0x67d8950 rcx+0x8 field");
static_assert(offsetof(sub_67d8950_rcx, f138) == 0x138, "sub_0x67d8950 rcx+0x138 field");
static_assert(offsetof(sub_67d8950_rcx, f148) == 0x148, "sub_0x67d8950 rcx+0x148 field");
static_assert(offsetof(sub_67d8950_rcx, f178) == 0x178, "sub_0x67d8950 rcx+0x178 field");
static_assert(offsetof(sub_67d8950_rcx, f188) == 0x188, "sub_0x67d8950 rcx+0x188 field");
static_assert(offsetof(sub_67d8950_rcx, f190) == 0x190, "sub_0x67d8950 rcx+0x190 field");
static_assert(offsetof(sub_67d8950_rcx, f1b0) == 0x1b0, "sub_0x67d8950 rcx+0x1b0 field");
static_assert(offsetof(sub_67d8950_rcx, f1b8) == 0x1b8, "sub_0x67d8950 rcx+0x1b8 field");
static_assert(sizeof(sub_67d8950_rcx) >= 0x1b9, "sub_0x67d8950 rcx sizeof lower bound");

static_assert(offsetof(sub_67d8950_r14, f0) == 0x0, "sub_0x67d8950 r14+0x0 field");
static_assert(offsetof(sub_67d8950_r14, f10) == 0x10, "sub_0x67d8950 r14+0x10 field");
static_assert(sizeof(sub_67d8950_r14) >= 0x18, "sub_0x67d8950 r14 sizeof lower bound");

static_assert(offsetof(sub_67d8950_rax, f0) == 0x0, "sub_0x67d8950 rax+0x0 field");
static_assert(offsetof(sub_67d8950_rax, f8) == 0x8, "sub_0x67d8950 rax+0x8 field");
static_assert(offsetof(sub_67d8950_rax, f10) == 0x10, "sub_0x67d8950 rax+0x10 field");
static_assert(sizeof(sub_67d8950_rax) >= 0x18, "sub_0x67d8950 rax sizeof lower bound");

static_assert(offsetof(sub_67d8950_rbp, f0) == 0x0, "sub_0x67d8950 rbp+0x0 field");
static_assert(sizeof(sub_67d8950_rbp) >= 0x8, "sub_0x67d8950 rbp sizeof lower bound");

static_assert(offsetof(sub_67d8950_rbx, f8) == 0x8, "sub_0x67d8950 rbx+0x8 field");
static_assert(offsetof(sub_67d8950_rbx, f18) == 0x18, "sub_0x67d8950 rbx+0x18 field");
static_assert(sizeof(sub_67d8950_rbx) >= 0x19, "sub_0x67d8950 rbx sizeof lower bound");

static_assert(offsetof(sub_67d8950_rdi, f0) == 0x0, "sub_0x67d8950 rdi+0x0 field");
static_assert(offsetof(sub_67d8950_rdi, f10) == 0x10, "sub_0x67d8950 rdi+0x10 field");
static_assert(sizeof(sub_67d8950_rdi) >= 0x18, "sub_0x67d8950 rdi sizeof lower bound");

static_assert(offsetof(sub_67d8950_rsp, f20) == 0x20, "sub_0x67d8950 rsp+0x20 field");
static_assert(offsetof(sub_67d8950_rsp, f30) == 0x30, "sub_0x67d8950 rsp+0x30 field");
static_assert(sizeof(sub_67d8950_rsp) >= 0x31, "sub_0x67d8950 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI). The function takes a single pointer argument in RCX
// (moved to RSI at 0x67d8969) and returns void. The caller-discarded return path
// at 0x67d8afe ends in int3, so no return value is observable; lifted as void.
void sub_67d8950(sub_67d8950_rcx* self);

} // namespace native::helpers
