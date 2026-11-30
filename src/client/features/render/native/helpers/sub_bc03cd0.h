#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_bc03cd0, reverse-engineered from the disassembly
// of [0xbc03cd0, 0xbc03dd7), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc03cd0_rcx {
    void* stringData;              // +0x00: void* R/W // string data pointer (SSO buffer or heap)  (R/W cited: 0xbc03d73:R, 0xbc03db3:W)
    std::uint8_t pad0x08[0x8];     // +0x08..+0x0f padding (no observed access)
    std::uint64_t field10;         // +0x10: std::uint64_t W  (R/W cited: 0xbc03da3:W)
    std::uint64_t length;          // +0x18: std::uint64_t R/W  (R/W cited: 0xbc03d69:R, 0xbc03dab:W)
    std::uint8_t field20;          // +0x20: std::uint8_t R  (R/W cited: 0xbc03d60:R)
    std::uint8_t pad0x21[0x2c7];   // +0x21..+0x2e7 padding (no observed access)
    std::uint8_t bufferFlag;       // +0x2e8: std::uint8_t R  (R/W cited: 0xbc03d13:R)
    std::uint8_t pad0x2e9[0xf];    // +0x2e9..+0x2f7 padding (no observed access)
    std::uint64_t bufferEnd;       // +0x2f8: std::uint64_t R  (R/W cited: 0xbc03d22:R)
    std::uint8_t pad0x300[0x28];   // +0x300..+0x327 padding (no observed access)
    std::uint8_t flag328;          // +0x328: std::uint8_t R  (R/W cited: 0xbc03d0a:R)
    std::uint8_t pad0x329[0x7];    // +0x329..+0x32f padding (no observed access)
    std::uint8_t field330;         // +0x330: std::uint8_t R  (R/W cited: 0xbc03ce5:R)
    std::uint8_t pad0x331[0x37];   // +0x331..+0x367 padding (no observed access)
    void* vtablePtr;               // +0x368: void* R/W // vtable pointer  (R/W cited: 0xbc03cd9:R, 0xbc03cff:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc03cd0_rax {
    std::uint8_t pad0x00[0x1];     // +0x00..+0x00 padding (no observed access)
    std::uint8_t vtableSlotFlag;   // +0x01: std::uint8_t R  (R/W cited: 0xbc03cf2:R via setne)
    std::uint8_t pad0x02[0x1e];    // +0x02..+0x1f padding (no observed access)
    void* vtableSlot20;            // +0x20: void* R  (R/W cited: 0xbc03cf5:R)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc03cd0_rdi {
    void* bufferPtr[2];            // +0x00: void*[2] R/W // buffer start pointer (2 qwords zeroed)  (R/W cited: 0xbc03d1a:R, 0xbc03d55:W)
    std::uint64_t field10;         // +0x10: std::uint64_t W  (R/W cited: 0xbc03d58:W)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc03cd0_rsp {
    std::uint8_t pad0x00[0x20];    // +0x00..+0x1f padding (no observed access)
    std::uint64_t field20;         // +0x20: std::uint64_t W  (R/W cited: 0xbc03dbd:W)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_bc03cd0_rcx, stringData) == 0x0, "sub_0xbc03cd0 rcx+0x0 field");
static_assert(offsetof(sub_bc03cd0_rcx, field10) == 0x10, "sub_0xbc03cd0 rcx+0x10 field");
static_assert(offsetof(sub_bc03cd0_rcx, length) == 0x18, "sub_0xbc03cd0 rcx+0x18 field");
static_assert(offsetof(sub_bc03cd0_rcx, field20) == 0x20, "sub_0xbc03cd0 rcx+0x20 field");
static_assert(offsetof(sub_bc03cd0_rcx, bufferFlag) == 0x2e8, "sub_0xbc03cd0 rcx+0x2e8 field");
static_assert(offsetof(sub_bc03cd0_rcx, bufferEnd) == 0x2f8, "sub_0xbc03cd0 rcx+0x2f8 field");
static_assert(offsetof(sub_bc03cd0_rcx, flag328) == 0x328, "sub_0xbc03cd0 rcx+0x328 field");
static_assert(offsetof(sub_bc03cd0_rcx, field330) == 0x330, "sub_0xbc03cd0 rcx+0x330 field");
static_assert(offsetof(sub_bc03cd0_rcx, vtablePtr) == 0x368, "sub_0xbc03cd0 rcx+0x368 field");
static_assert(sizeof(sub_bc03cd0_rcx) >= 0x370, "sub_0xbc03cd0 rcx sizeof lower bound");

static_assert(offsetof(sub_bc03cd0_rax, vtableSlotFlag) == 0x1, "sub_0xbc03cd0 rax+0x1 field");
static_assert(offsetof(sub_bc03cd0_rax, vtableSlot20) == 0x20, "sub_0xbc03cd0 rax+0x20 field");
static_assert(sizeof(sub_bc03cd0_rax) >= 0x28, "sub_0xbc03cd0 rax sizeof lower bound");

static_assert(offsetof(sub_bc03cd0_rdi, bufferPtr) == 0x0, "sub_0xbc03cd0 rdi+0x0 field");
static_assert(offsetof(sub_bc03cd0_rdi, field10) == 0x10, "sub_0xbc03cd0 rdi+0x10 field");
static_assert(sizeof(sub_bc03cd0_rdi) >= 0x18, "sub_0xbc03cd0 rdi sizeof lower bound");

static_assert(offsetof(sub_bc03cd0_rsp, field20) == 0x20, "sub_0xbc03cd0 rsp+0x20 field");
static_assert(sizeof(sub_bc03cd0_rsp) >= 0x28, "sub_0xbc03cd0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - exact argument and return types from prologue analysis.
// 0xbc03cd0  push rsi; 0xbc03cd1  push rdi; 0xbc03cd2  sub rsp,0x28; 0xbc03cd6  mov rsi,rcx
void sub_bc03cd0(void* self);

} // namespace native::helpers