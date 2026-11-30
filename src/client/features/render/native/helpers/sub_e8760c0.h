#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_e8760c0, reverse-engineered from the disassembly
// of [0xe8760c0, 0xe876264), Minecraft Windows 1.26.62.01. Offsets and widths
// come straight from the instruction operands; field names and semantics are
// inferred from use. One struct per dereferenced base register. Structs are
// packed so every declared field sits exactly at its observed offset, and
// offsetof() static asserts pin every observed offset.

// Base register rcx: the 'self' object passed in RCX.
// +0x00: byte flag, written 0 (0xe8760d8)
// +0x48: dword written 0 then 0x3F800000 (1.0f) -> float
// +0x50: pointer slot, R/W (holds the first allocation result)
// +0x60/+0x68/+0x70: pointer slots, R/W (buffer cursors)
// +0x78/+0x80: constants 7 and 8
#pragma pack(push, 1)
struct sub_e8760c0_rcx {
    std::uint8_t f0;                        // +0x00: byte flag, W (0xe8760d8)
    std::uint8_t pad0x01[0x47];             // +0x01..+0x47
    float f48;                              // +0x48: W 0, then W 0x3F800000 (1.0f)
    std::uint8_t pad0x4c[0x4];              // +0x4c..+0x4f
    void* f50;                              // +0x50: pointer slot, R/W
    std::uint8_t pad0x58[0x8];              // +0x58..+0x5f
    void* f60;                              // +0x60: pointer slot, R/W
    void* f68;                              // +0x68: pointer cursor, W
    void* f70;                              // +0x70: pointer cursor, R/W
    std::uint64_t f78;                      // +0x78: constant 7, W
    std::uint64_t f80;                      // +0x80: constant 8, W
};
#pragma pack(pop)

// Allocation buffer (base registers rdi/rbx): qword pointer stores at every
// 8-byte offset from 0x00 through 0x78, all storing the same pointer value.
#pragma pack(push, 1)
struct sub_e8760c0_rax {
    void* f0;                               // +0x00
    void* f8;                               // +0x08
    void* f10;                              // +0x10
    void* f18;                              // +0x18
    void* f20;                              // +0x20
    void* f28;                              // +0x28
    void* f30;                              // +0x30
    void* f38;                              // +0x38
    void* f40;                              // +0x40
    void* f48;                              // +0x48
    void* f50;                              // +0x50
    void* f58;                              // +0x58
    void* f60;                              // +0x60
    void* f68;                              // +0x68
    void* f70;                              // +0x70
    void* f78;                              // +0x78
};
#pragma pack(pop)

// Base register rbp: frame slot.
#pragma pack(push, 1)
struct sub_e8760c0_rbp {
    std::uint64_t f0;                       // +0x00: W 0xFFFFFFFFFFFFFFFE (0xe8760cd)
};
#pragma pack(pop)

// Base register rsp: frame slots.
#pragma pack(push, 1)
struct sub_e8760c0_rsp {
    std::uint8_t pad0x00[0x20];             // +0x00..+0x1f
    std::uint64_t f20;                      // +0x20: W (0xe87624a)
    std::uint8_t pad0x28[0x28];             // +0x28..+0x4f
    std::uint8_t f50;                       // +0x50: R (0xe8760c8 lea rbp,[rsp+0x50])
};
#pragma pack(pop)

static_assert(offsetof(sub_e8760c0_rcx, f0) == 0x0, "sub_0xe8760c0 rcx+0x0 field");
static_assert(offsetof(sub_e8760c0_rcx, f48) == 0x48, "sub_0xe8760c0 rcx+0x48 field");
static_assert(offsetof(sub_e8760c0_rcx, f50) == 0x50, "sub_0xe8760c0 rcx+0x50 field");
static_assert(offsetof(sub_e8760c0_rcx, f60) == 0x60, "sub_0xe8760c0 rcx+0x60 field");
static_assert(offsetof(sub_e8760c0_rcx, f68) == 0x68, "sub_0xe8760c0 rcx+0x68 field");
static_assert(offsetof(sub_e8760c0_rcx, f70) == 0x70, "sub_0xe8760c0 rcx+0x70 field");
static_assert(offsetof(sub_e8760c0_rcx, f78) == 0x78, "sub_0xe8760c0 rcx+0x78 field");
static_assert(offsetof(sub_e8760c0_rcx, f80) == 0x80, "sub_0xe8760c0 rcx+0x80 field");
static_assert(sizeof(sub_e8760c0_rcx) >= 0x88, "sub_0xe8760c0 rcx sizeof lower bound");

static_assert(offsetof(sub_e8760c0_rax, f0) == 0x0, "sub_0xe8760c0 rax+0x0 field");
static_assert(offsetof(sub_e8760c0_rax, f8) == 0x8, "sub_0xe8760c0 rax+0x8 field");
static_assert(offsetof(sub_e8760c0_rax, f10) == 0x10, "sub_0xe8760c0 rax+0x10 field");
static_assert(offsetof(sub_e8760c0_rax, f18) == 0x18, "sub_0xe8760c0 rax+0x18 field");
static_assert(offsetof(sub_e8760c0_rax, f20) == 0x20, "sub_0xe8760c0 rax+0x20 field");
static_assert(offsetof(sub_e8760c0_rax, f28) == 0x28, "sub_0xe8760c0 rax+0x28 field");
static_assert(offsetof(sub_e8760c0_rax, f30) == 0x30, "sub_0xe8760c0 rax+0x30 field");
static_assert(offsetof(sub_e8760c0_rax, f38) == 0x38, "sub_0xe8760c0 rax+0x38 field");
static_assert(offsetof(sub_e8760c0_rax, f40) == 0x40, "sub_0xe8760c0 rax+0x40 field");
static_assert(offsetof(sub_e8760c0_rax, f48) == 0x48, "sub_0xe8760c0 rax+0x48 field");
static_assert(offsetof(sub_e8760c0_rax, f50) == 0x50, "sub_0xe8760c0 rax+0x50 field");
static_assert(offsetof(sub_e8760c0_rax, f58) == 0x58, "sub_0xe8760c0 rax+0x58 field");
static_assert(offsetof(sub_e8760c0_rax, f60) == 0x60, "sub_0xe8760c0 rax+0x60 field");
static_assert(offsetof(sub_e8760c0_rax, f68) == 0x68, "sub_0xe8760c0 rax+0x68 field");
static_assert(offsetof(sub_e8760c0_rax, f70) == 0x70, "sub_0xe8760c0 rax+0x70 field");
static_assert(offsetof(sub_e8760c0_rax, f78) == 0x78, "sub_0xe8760c0 rax+0x78 field");
static_assert(sizeof(sub_e8760c0_rax) >= 0x80, "sub_0xe8760c0 rax sizeof lower bound");

static_assert(offsetof(sub_e8760c0_rbp, f0) == 0x0, "sub_0xe8760c0 rbp+0x0 field");
static_assert(sizeof(sub_e8760c0_rbp) >= 0x8, "sub_0xe8760c0 rbp sizeof lower bound");

static_assert(offsetof(sub_e8760c0_rsp, f20) == 0x20, "sub_0xe8760c0 rsp+0x20 field");
static_assert(offsetof(sub_e8760c0_rsp, f50) == 0x50, "sub_0xe8760c0 rsp+0x50 field");
static_assert(sizeof(sub_e8760c0_rsp) >= 0x51, "sub_0xe8760c0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): RCX = self pointer, return value = self in RAX.
uintptr_t sub_e8760c0(void* self);

} // namespace native::helpers
