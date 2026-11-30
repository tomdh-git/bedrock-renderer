#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_bc5f630, reverse-engineered from the disassembly
// of [0xbc5f630, 0xbc5f7a8), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open] decisions.
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.

// Struct for base register rcx (the `self` argument, dereferenced in this function)
// [proven base: rcx is the first x64 arg]
#pragma pack(push, 1)
struct sub_bc5f630_rcx {
    std::uint8_t f0;      // +0x00: std::uint8_t R   (base pointer read at 0xbc5f6fb:R)
    std::uint8_t pad0x01[0xb];
    std::uint16_t fc;     // +0x0c: std::uint16_t R  (0xbc5f653:R, 0xbc5f6c8:R, 0xbc5f734:R)
    std::uint8_t fe;      // +0x0e: std::uint8_t R   (0xbc5f660:R)
};
#pragma pack(pop)

// Struct for base register rdx (second arg, used as uint16 compare value at 0xbc5f653)
// No memory base access beyond the register itself.
#pragma pack(push, 1)
struct sub_bc5f630_rdx {
    // rdx is only used as a register value, not dereferenced as a base.
};
#pragma pack(pop)

// Struct for base register r15 (output buffer cursor, dereferenced as pointer)
// Writes at +0x0 (byte) and +0x1 (byte).
#pragma pack(push, 1)
struct sub_bc5f630_r15 {
    std::uint8_t f0;      // +0x00: std::uint8_t W   (0xbc5f722:W)
    std::uint8_t f1;      // +0x01: std::uint8_t W   (0xbc5f71e:W)
};
#pragma pack(pop)

// Struct for base register rax (used as temporary at +0x1)
#pragma pack(push, 1)
struct sub_bc5f630_rax {
    std::uint8_t pad0x00[0x1];
    std::uint8_t f1;      // +0x01: std::uint8_t R   (0xbc5f697:R)
};
#pragma pack(pop)

// Struct for base register rbp (frame pointer, locals + cookie)
// Layout must match the skeleton exactly: f0@0x0, f8@0x08, pad0x09[0x67], f70@0x70, f78@0x78.
#pragma pack(push, 1)
struct sub_bc5f630_rbp {
    std::uint64_t f0;          // +0x00: std::uint64_t R/W  (0xbc5f64f:W, 0xbc5f773:R)
    std::uint8_t f8;           // +0x08: std::uint8_t R     (0xbc5f786:R)
    std::uint8_t pad0x09[0x67]; // +0x09..+0x6f padding (no observed access)
    void* f70;                 // +0x70: void* R            (0xbc5f674:R)
    std::uint64_t f78;         // +0x78: std::uint64_t R    (0xbc5f678:R, 0xbc5f6ad:R)
};
#pragma pack(pop)

// Struct for base register rsp (stack slots)
#pragma pack(push, 1)
struct sub_bc5f630_rsp {
    std::uint8_t pad0x00[0x20];
    std::uint8_t f20;     // +0x20: std::uint8_t R   (0xbc5f640:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_bc5f630_rcx, f0) == 0x0, "sub_0xbc5f630 rcx+0x0 field");
static_assert(offsetof(sub_bc5f630_rcx, fc) == 0xc, "sub_0xbc5f630 rcx+0xc field");
static_assert(offsetof(sub_bc5f630_rcx, fe) == 0xe, "sub_0xbc5f630 rcx+0xe field");
static_assert(sizeof(sub_bc5f630_rcx) >= 0xf, "sub_0xbc5f630 rcx sizeof lower bound");

static_assert(offsetof(sub_bc5f630_r15, f0) == 0x0, "sub_0xbc5f630 r15+0x0 field");
static_assert(offsetof(sub_bc5f630_r15, f1) == 0x1, "sub_0xbc5f630 r15+0x1 field");
static_assert(sizeof(sub_bc5f630_r15) >= 0x2, "sub_0xbc5f630 r15 sizeof lower bound");

static_assert(offsetof(sub_bc5f630_rax, f1) == 0x1, "sub_0xbc5f630 rax+0x1 field");
static_assert(sizeof(sub_bc5f630_rax) >= 0x2, "sub_0xbc5f630 rax sizeof lower bound");

static_assert(offsetof(sub_bc5f630_rbp, f0) == 0x0, "sub_0xbc5f630 rbp+0x0 field");
static_assert(offsetof(sub_bc5f630_rbp, f8) == 0x8, "sub_0xbc5f630 rbp+0x8 field");
static_assert(offsetof(sub_bc5f630_rbp, f70) == 0x70, "sub_0xbc5f630 rbp+0x70 field");
static_assert(offsetof(sub_bc5f630_rbp, f78) == 0x78, "sub_0xbc5f630 rbp+0x78 field");
static_assert(sizeof(sub_bc5f630_rbp) >= 0x80, "sub_0xbc5f630 rbp sizeof lower bound");

static_assert(offsetof(sub_bc5f630_rsp, f20) == 0x20, "sub_0xbc5f630 rsp+0x20 field");
static_assert(sizeof(sub_bc5f630_rsp) >= 0x21, "sub_0xbc5f630 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI).
//   rcx = self: pointer to a state object; [self+0x0] is a byte base pointer,
//   [self+0xC] is a u16 count, [self+0xE] is a u16 limit.
//   dx  = a1: u16 value compared against [self+0xC] (unsigned).
//   r8w = a2: u16 value compared against [self+0xE] (unsigned).
//   r9d = a3: uint32 depth value carried into sub_bc5f7b0 calls.
//   stack arg5 = output buffer base (void*)  [rbp+0x70]
//   stack arg6 = output buffer end pointer (void*)  [rbp+0x78]
//   return: uint32_t number of bytes written to the output buffer.
uint32_t sub_bc5f630(void* self, uint16_t a1, uint16_t a2, uint32_t a3,
                     void* output_buffer, void* arg6);

} // namespace native::helpers
