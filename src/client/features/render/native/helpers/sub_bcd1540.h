#pragma once

#include <cstdint>
#include <cstddef>

namespace native::helpers {

// Typed state layout(s) for sub_bcd1540, reverse-engineered from the disassembly
// of [0xbcd1540, 0xbcd19e6), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// Layout is matched to the disassembly exactly; offsets are never moved.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_bcd1540_rcx {
    std::uint64_t f0[2];   // +0x00: std::uint64_t[2] R/W  (R/W cited: 0xbcd1852:R, 0xbcd199b:R, 0xbcd19d1:W)
    std::uint64_t f10;   // +0x10: std::uint64_t R/W  (R/W cited: 0xbcd199e:R, 0xbcd19d4:W)
    std::uint64_t f18;   // +0x18: std::uint64_t R  (R/W cited: 0xbcd16cf:R, 0xbcd16dc:R)
    std::uint64_t f20;   // +0x20: std::uint64_t R  (R/W cited: 0xbcd16e0:R)
    std::uint64_t f28;   // +0x28: std::uint64_t R  (R/W cited: 0xbcd1810:R)
    void* f30;   // +0x30: void* R  (R/W cited: 0xbcd154c:R, 0xbcd1559:R)
    std::uint64_t f38;   // +0x38: std::uint64_t R  (R/W cited: 0xbcd155d:R)
    std::uint64_t f40;   // +0x40: std::uint64_t R  (R/W cited: 0xbcd168d:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_bcd1540_rax {
    std::uint8_t pad0x00[0x1];   // +0x00..+0x00 padding (no observed access)
    std::uint8_t f1;   // +0x01: std::uint8_t R  (R/W cited: 0xbcd15b5:R, 0xbcd1608:R, 0xbcd165f:R, 0xbcd1738:R, 0xbcd178b:R, 0xbcd17e2:R, 0xbcd18b6:R, 0xbcd1909:R, 0xbcd195c:R)
    std::uint8_t pad0x02[0x6];   // +0x02..+0x07 padding (no observed access)
    void* f8;   // +0x08: void* R/W  (R/W cited: 0xbcd170d:W, 0xbcd17de:R, 0xbcd188b:W, 0xbcd1958:R)
    std::uint8_t pad0x10[0x8];   // +0x10..+0x17 padding (no observed access)
    std::uint64_t f18;   // +0x18: std::uint64_t W  (R/W cited: 0xbcd16fd:W, 0xbcd187b:W)
    void* f20;   // +0x20: void* R/W  (R/W cited: 0xbcd1705:W, 0xbcd17d0:R, 0xbcd1883:W, 0xbcd194a:R)
    std::uint8_t pad0x28[0x8];   // +0x28..+0x2f padding (no observed access)
    void* f30;   // +0x30: void* R/W  (R/W cited: 0xbcd1787:R, 0xbcd17cc:W, 0xbcd1905:R, 0xbcd1946:W)
    std::uint8_t pad0x38[0x8];   // +0x38..+0x3f padding (no observed access)
    std::uint64_t f40;   // +0x40: std::uint64_t W  (R/W cited: 0xbcd17bc:W, 0xbcd1936:W)
    void* f48;   // +0x48: void* R/W  (R/W cited: 0xbcd177d:R, 0xbcd17c4:W, 0xbcd18fb:R, 0xbcd193e:W)
    void* f50;   // +0x50: void* R/W  (R/W cited: 0xbcd1734:R, 0xbcd1779:W, 0xbcd18b2:R, 0xbcd18f7:W)
    std::uint8_t pad0x58[0x8];   // +0x58..+0x5f padding (no observed access)
    std::uint64_t f60;   // +0x60: std::uint64_t W  (R/W cited: 0xbcd1769:W, 0xbcd18e7:W)
    void* f68;   // +0x68: void* R/W  (R/W cited: 0xbcd172a:R, 0xbcd1771:W, 0xbcd18a8:R, 0xbcd18ef:W)
    std::uint8_t pad0x70[0x10];   // +0x70..+0x7f padding (no observed access)
    std::uint8_t f80;   // +0x80: std::uint8_t R  (R/W cited: 0xbcd1721:R, 0xbcd189f:R)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_bcd1540_rbx {
    std::uint64_t f0[2];   // +0x00: std::uint64_t[2] R/W  (R/W cited: 0xbcd168a:R, 0xbcd16c4:W, 0xbcd180d:R, 0xbcd1847:W)
    std::uint64_t f10;   // +0x10: std::uint64_t W  (R/W cited: 0xbcd16c7:W, 0xbcd184a:W)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_bcd1540_rdi {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    void* f8;   // +0x08: void* R/W  (R/W cited: 0xbcd158a:W, 0xbcd165b:R)
    std::uint8_t pad0x10[0x8];   // +0x10..+0x17 padding (no observed access)
    std::uint64_t f18;   // +0x18: std::uint64_t W  (R/W cited: 0xbcd157a:W)
    void* f20;   // +0x20: void* R/W  (R/W cited: 0xbcd1582:W, 0xbcd164d:R)
    std::uint8_t pad0x28[0x8];   // +0x28..+0x2f padding (no observed access)
    void* f30;   // +0x30: void* R/W  (R/W cited: 0xbcd1604:R, 0xbcd1649:W)
    std::uint8_t pad0x38[0x8];   // +0x38..+0x3f padding (no observed access)
    std::uint64_t f40;   // +0x40: std::uint64_t W  (R/W cited: 0xbcd1639:W)
    void* f48;   // +0x48: void* R/W  (R/W cited: 0xbcd15fa:R, 0xbcd1641:W)
    void* f50;   // +0x50: void* R/W  (R/W cited: 0xbcd15b1:R, 0xbcd15f6:W)
    std::uint8_t pad0x58[0x8];   // +0x58..+0x5f padding (no observed access)
    std::uint64_t f60;   // +0x60: std::uint64_t W  (R/W cited: 0xbcd15e6:W)
    void* f68;   // +0x68: void* R/W  (R/W cited: 0xbcd15a7:R, 0xbcd15ee:W)
    std::uint8_t pad0x70[0x10];   // +0x70..+0x7f padding (no observed access)
    std::uint8_t f80;   // +0x80: std::uint8_t R  (R/W cited: 0xbcd159e:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_bcd1540_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // +0x20: std::uint64_t W  (R/W cited: 0xbcd1982:W)
};
#pragma pack(pop)

static_assert(offsetof(sub_bcd1540_rcx, f0) == 0x0, "sub_0xbcd1540 rcx+0x0 field");
static_assert(offsetof(sub_bcd1540_rcx, f10) == 0x10, "sub_0xbcd1540 rcx+0x10 field");
static_assert(offsetof(sub_bcd1540_rcx, f18) == 0x18, "sub_0xbcd1540 rcx+0x18 field");
static_assert(offsetof(sub_bcd1540_rcx, f20) == 0x20, "sub_0xbcd1540 rcx+0x20 field");
static_assert(offsetof(sub_bcd1540_rcx, f28) == 0x28, "sub_0xbcd1540 rcx+0x28 field");
static_assert(offsetof(sub_bcd1540_rcx, f30) == 0x30, "sub_0xbcd1540 rcx+0x30 field");
static_assert(offsetof(sub_bcd1540_rcx, f38) == 0x38, "sub_0xbcd1540 rcx+0x38 field");
static_assert(offsetof(sub_bcd1540_rcx, f40) == 0x40, "sub_0xbcd1540 rcx+0x40 field");
static_assert(sizeof(sub_bcd1540_rcx) >= 0x48, "sub_0xbcd1540 rcx sizeof lower bound");

static_assert(offsetof(sub_bcd1540_rax, f1) == 0x1, "sub_0xbcd1540 rax+0x1 field");
static_assert(offsetof(sub_bcd1540_rax, f8) == 0x8, "sub_0xbcd1540 rax+0x8 field");
static_assert(offsetof(sub_bcd1540_rax, f18) == 0x18, "sub_0xbcd1540 rax+0x18 field");
static_assert(offsetof(sub_bcd1540_rax, f20) == 0x20, "sub_0xbcd1540 rax+0x20 field");
static_assert(offsetof(sub_bcd1540_rax, f30) == 0x30, "sub_0xbcd1540 rax+0x30 field");
static_assert(offsetof(sub_bcd1540_rax, f40) == 0x40, "sub_0xbcd1540 rax+0x40 field");
static_assert(offsetof(sub_bcd1540_rax, f48) == 0x48, "sub_0xbcd1540 rax+0x48 field");
static_assert(offsetof(sub_bcd1540_rax, f50) == 0x50, "sub_0xbcd1540 rax+0x50 field");
static_assert(offsetof(sub_bcd1540_rax, f60) == 0x60, "sub_0xbcd1540 rax+0x60 field");
static_assert(offsetof(sub_bcd1540_rax, f68) == 0x68, "sub_0xbcd1540 rax+0x68 field");
static_assert(offsetof(sub_bcd1540_rax, f80) == 0x80, "sub_0xbcd1540 rax+0x80 field");
static_assert(sizeof(sub_bcd1540_rax) >= 0x81, "sub_0xbcd1540 rax sizeof lower bound");

static_assert(offsetof(sub_bcd1540_rbx, f0) == 0x0, "sub_0xbcd1540 rbx+0x0 field");
static_assert(offsetof(sub_bcd1540_rbx, f10) == 0x10, "sub_0xbcd1540 rbx+0x10 field");
static_assert(sizeof(sub_bcd1540_rbx) >= 0x18, "sub_0xbcd1540 rbx sizeof lower bound");

static_assert(offsetof(sub_bcd1540_rdi, f8) == 0x8, "sub_0xbcd1540 rdi+0x8 field");
static_assert(offsetof(sub_bcd1540_rdi, f18) == 0x18, "sub_0xbcd1540 rdi+0x18 field");
static_assert(offsetof(sub_bcd1540_rdi, f20) == 0x20, "sub_0xbcd1540 rdi+0x20 field");
static_assert(offsetof(sub_bcd1540_rdi, f30) == 0x30, "sub_0xbcd1540 rdi+0x30 field");
static_assert(offsetof(sub_bcd1540_rdi, f40) == 0x40, "sub_0xbcd1540 rdi+0x40 field");
static_assert(offsetof(sub_bcd1540_rdi, f48) == 0x48, "sub_0xbcd1540 rdi+0x48 field");
static_assert(offsetof(sub_bcd1540_rdi, f50) == 0x50, "sub_0xbcd1540 rdi+0x50 field");
static_assert(offsetof(sub_bcd1540_rdi, f60) == 0x60, "sub_0xbcd1540 rdi+0x60 field");
static_assert(offsetof(sub_bcd1540_rdi, f68) == 0x68, "sub_0xbcd1540 rdi+0x68 field");
static_assert(offsetof(sub_bcd1540_rdi, f80) == 0x80, "sub_0xbcd1540 rdi+0x80 field");
static_assert(sizeof(sub_bcd1540_rdi) >= 0x81, "sub_0xbcd1540 rdi sizeof lower bound");

static_assert(offsetof(sub_bcd1540_rsp, f20) == 0x20, "sub_0xbcd1540 rsp+0x20 field");
static_assert(sizeof(sub_bcd1540_rsp) >= 0x28, "sub_0xbcd1540 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI). Returns void: the original never stores a return value
// into RAX before RET; the final RAX is the result of the last call and is unused.
void sub_bcd1540(void* self);

} // namespace native::helpers
