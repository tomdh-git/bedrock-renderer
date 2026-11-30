#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_a0c60, reverse-engineered from the disassembly
// of [0xa0c60, 0xa0e42), Minecraft Windows 1.26.62.01. Offsets/widths/signedness
// come straight from the instruction operands; field names follow the observed access.
// One struct per base register that is dereferenced (rcx=a0, rdx=a1, rax=allocated
// buffer, rsp=stack scratch). Field f<hex> is at offset 0x<hex>.
// The structs are packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. sizeof is a lower bound, not an exact size.

// a0 (base register rcx at entry, moved to rsi): the destination buffer object.
#pragma pack(push, 1)
struct sub_a0c60_rcx {
    std::uint32_t f0;          // +0x00: std::uint32_t R/W (0xa0c81:R via rdx, 0xa0c83:W)
    std::uint8_t pad0x04[4];   // +0x04..+0x07 padding (no observed access)
    std::uint64_t f8[2];       // +0x08: std::uint64_t[2] R/W (0xa0c88:W, 0xa0cc0:W, 0xa0d87:R, 0xa0d8f:W; f8[1]=+0x10)
    void* f18[2];              // +0x18: void*[2] R/W (0xa0ccc:W, 0xa0cfe:R, 0xa0d35:W, 0xa0da7:R, 0xa0daf:W; f18[1]=+0x20)
    void* f28;                 // +0x28: void* R/W (0xa0cd0:W, 0xa0d02:R, 0xa0d44:W, 0xa0dc7:R, 0xa0dcf:W)
    std::uint64_t f30;         // +0x30: std::uint64_t W (0xa0de3:W)
    std::uint64_t f38;         // +0x38: std::uint64_t W (0xa0df3:W)
};
#pragma pack(pop)

// a1 (base register rdx at entry, moved to rdi): the source buffer object.
#pragma pack(push, 1)
struct sub_a0c60_rdx {
    std::uint32_t f0;          // +0x00: std::uint32_t R (0xa0c81:R)
    std::uint8_t pad0x04[4];   // +0x04..+0x07 padding (no observed access)
    void* f8;                  // +0x08: void* R/W (0xa0d8b:R, 0xa0d93:W)
    void* f10;                 // +0x10: void* R/W (0xa0d9b:R, 0xa0da3:W)
    void* f18;                 // +0x18: void* R/W (0xa0dab:R, 0xa0db3:W)
    void* f20;                 // +0x20: void* R/W (0xa0dbb:R, 0xa0dc3:W)
    void* f28;                 // +0x28: void* R/W (0xa0dcb:R, 0xa0dd3:W)
    std::uint64_t f30;         // +0x30: std::uint64_t R/W (0xa0dd7:R, 0xa0ddb:W)
    std::uint64_t f38;         // +0x38: std::uint64_t R/W (0xa0de7:R, 0xa0deb:W)
};
#pragma pack(pop)

// rax: the allocated buffer (rbx = 0x50-byte block, r14 = 0x80-byte block).
// Every observed store is an 8-byte qword, so the fields are contiguous u64 slots.
#pragma pack(push, 1)
struct sub_a0c60_rax {
    std::uint64_t f0;          // +0x00: std::uint64_t W (0xa0cb9:W, 0xa0d48:W)
    std::uint64_t f8;          // +0x08: std::uint64_t W (0xa0cbc:W, 0xa0d4b:W)
    std::uint64_t f10;         // +0x10: std::uint64_t W (0xa0d4f:W)
    std::uint64_t f18;         // +0x18: std::uint64_t W (0xa0d53:W)
    std::uint64_t f20;         // +0x20: std::uint64_t W (0xa0d57:W)
    std::uint64_t f28;         // +0x28: std::uint64_t W (0xa0d5b:W)
    std::uint64_t f30;         // +0x30: std::uint64_t W (0xa0d5f:W)
    std::uint64_t f38;         // +0x38: std::uint64_t W (0xa0d63:W)
    std::uint64_t f40;         // +0x40: std::uint64_t W (0xa0d67:W)
    std::uint64_t f48;         // +0x48: std::uint64_t W (0xa0d6b:W)
    std::uint64_t f50;         // +0x50: std::uint64_t W (0xa0d6f:W)
    std::uint64_t f58;         // +0x58: std::uint64_t W (0xa0d73:W)
    std::uint64_t f60;         // +0x60: std::uint64_t W (0xa0d77:W)
    std::uint64_t f68;         // +0x68: std::uint64_t W (0xa0d7b:W)
    std::uint64_t f70;         // +0x70: std::uint64_t W (0xa0d7f:W)
    std::uint64_t f78;         // +0x78: std::uint64_t W (0xa0d83:W)
};
#pragma pack(pop)

// rsp: stack scratch slots used by the frame (0xa0c6a lea rbp,[rsp+0x50]; 0xa0e28 store).
#pragma pack(push, 1)
struct sub_a0c60_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;            // +0x20: std::uint64_t W (0xa0e28:W)
    std::uint8_t pad0x28[0x28];   // +0x28..+0x4f padding (no observed access)
    std::uint8_t f50;             // +0x50: std::uint8_t R (0xa0c6a:R)
};
#pragma pack(pop)

static_assert(offsetof(sub_a0c60_rcx, f0) == 0x0, "sub_0xa0c60 rcx+0x0 field");
static_assert(offsetof(sub_a0c60_rcx, f8) == 0x8, "sub_0xa0c60 rcx+0x8 field");
static_assert(offsetof(sub_a0c60_rcx, f18) == 0x18, "sub_0xa0c60 rcx+0x18 field");
static_assert(offsetof(sub_a0c60_rcx, f28) == 0x28, "sub_0xa0c60 rcx+0x28 field");
static_assert(offsetof(sub_a0c60_rcx, f30) == 0x30, "sub_0xa0c60 rcx+0x30 field");
static_assert(offsetof(sub_a0c60_rcx, f38) == 0x38, "sub_0xa0c60 rcx+0x38 field");
static_assert(sizeof(sub_a0c60_rcx) >= 0x40, "sub_0xa0c60 rcx sizeof lower bound");

static_assert(offsetof(sub_a0c60_rdx, f0) == 0x0, "sub_0xa0c60 rdx+0x0 field");
static_assert(offsetof(sub_a0c60_rdx, f8) == 0x8, "sub_0xa0c60 rdx+0x8 field");
static_assert(offsetof(sub_a0c60_rdx, f10) == 0x10, "sub_0xa0c60 rdx+0x10 field");
static_assert(offsetof(sub_a0c60_rdx, f18) == 0x18, "sub_0xa0c60 rdx+0x18 field");
static_assert(offsetof(sub_a0c60_rdx, f20) == 0x20, "sub_0xa0c60 rdx+0x20 field");
static_assert(offsetof(sub_a0c60_rdx, f28) == 0x28, "sub_0xa0c60 rdx+0x28 field");
static_assert(offsetof(sub_a0c60_rdx, f30) == 0x30, "sub_0xa0c60 rdx+0x30 field");
static_assert(offsetof(sub_a0c60_rdx, f38) == 0x38, "sub_0xa0c60 rdx+0x38 field");
static_assert(sizeof(sub_a0c60_rdx) >= 0x40, "sub_0xa0c60 rdx sizeof lower bound");

static_assert(offsetof(sub_a0c60_rax, f0) == 0x0, "sub_0xa0c60 rax+0x0 field");
static_assert(offsetof(sub_a0c60_rax, f8) == 0x8, "sub_0xa0c60 rax+0x8 field");
static_assert(offsetof(sub_a0c60_rax, f10) == 0x10, "sub_0xa0c60 rax+0x10 field");
static_assert(offsetof(sub_a0c60_rax, f18) == 0x18, "sub_0xa0c60 rax+0x18 field");
static_assert(offsetof(sub_a0c60_rax, f20) == 0x20, "sub_0xa0c60 rax+0x20 field");
static_assert(offsetof(sub_a0c60_rax, f28) == 0x28, "sub_0xa0c60 rax+0x28 field");
static_assert(offsetof(sub_a0c60_rax, f30) == 0x30, "sub_0xa0c60 rax+0x30 field");
static_assert(offsetof(sub_a0c60_rax, f38) == 0x38, "sub_0xa0c60 rax+0x38 field");
static_assert(offsetof(sub_a0c60_rax, f40) == 0x40, "sub_0xa0c60 rax+0x40 field");
static_assert(offsetof(sub_a0c60_rax, f48) == 0x48, "sub_0xa0c60 rax+0x48 field");
static_assert(offsetof(sub_a0c60_rax, f50) == 0x50, "sub_0xa0c60 rax+0x50 field");
static_assert(offsetof(sub_a0c60_rax, f58) == 0x58, "sub_0xa0c60 rax+0x58 field");
static_assert(offsetof(sub_a0c60_rax, f60) == 0x60, "sub_0xa0c60 rax+0x60 field");
static_assert(offsetof(sub_a0c60_rax, f68) == 0x68, "sub_0xa0c60 rax+0x68 field");
static_assert(offsetof(sub_a0c60_rax, f70) == 0x70, "sub_0xa0c60 rax+0x70 field");
static_assert(offsetof(sub_a0c60_rax, f78) == 0x78, "sub_0xa0c60 rax+0x78 field");
static_assert(sizeof(sub_a0c60_rax) >= 0x80, "sub_0xa0c60 rax sizeof lower bound");

static_assert(offsetof(sub_a0c60_rsp, f20) == 0x20, "sub_0xa0c60 rsp+0x20 field");
static_assert(offsetof(sub_a0c60_rsp, f50) == 0x50, "sub_0xa0c60 rsp+0x50 field");
static_assert(sizeof(sub_a0c60_rsp) >= 0x51, "sub_0xa0c60 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): RCX = a0 (destination buffer object), RDX = a1 (source
// buffer object); returns RAX = a0 (0xa0df7 mov rax,rsi). The 0x1e2-byte body never reads
// R8/R9, so only two pointer arguments are consumed.
void* sub_a0c60(void* a0, void* a1);

} // namespace native::helpers