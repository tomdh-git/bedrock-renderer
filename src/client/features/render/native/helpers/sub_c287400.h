#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_c287400, reverse-engineered from the disassembly
// of [0xc287400, 0xc28775d), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.

// Struct for base register rcx (destination object, first argument) [proven base, [open] name/meaning]
// Each 0x20-byte block is a small-string-like {buffer, size, capacity}:
//   block0 at +0x00/+0x10/+0x18, block1 at +0x20/+0x30/+0x38,
//   block2 at +0x48/+0x58/+0x60, plus a u32 field at +0x40.
#pragma pack(push, 1)
struct sub_c287400_rcx {
    void*      buffer0;   // +0x00: void*   R/W block0 buffer (inline SSO or heap pointer)  (R/W cited: 0xc28742a:W, 0xc28745c:W, 0xc287482:R, 0xc2874d2:W)
    std::uint8_t pad0x08[8]; // +0x08: padding (part of 16-byte writes at +0x00, no separate access)
    std::uint64_t size0;   // +0x10: u64   W  block0 size                                    (R/W cited: 0xc287426:W, 0xc28744d:W, 0xc2874d6:W)
    std::uint64_t cap0;    // +0x18: u64   W  block0 capacity                                 (R/W cited: 0xc287451:W, 0xc2874da:W)
    void*      buffer1;   // +0x20: void*   R/W block1 buffer (inline SSO or heap pointer)  (R/W cited: 0xc2874f4:W, 0xc28751b:R, 0xc2875b7:W)
    std::uint8_t pad0x28[8]; // +0x28: padding (part of 16-byte writes at +0x20, no separate access)
    std::uint64_t size1;   // +0x30: u64   W  block1 size                                    (R/W cited: 0xc2874ef:W, 0xc287529:W, 0xc2875bb:W)
    std::uint64_t cap1;    // +0x38: u64   W  block1 capacity                                 (R/W cited: 0xc28752d:W, 0xc2875bf:W)
    std::uint32_t field40; // +0x40: u32   R/W block3 field (code proves u32 via mov eax)    (R/W cited: 0xc2875d7:W, 0xc2876bb:R via lea)
    std::uint8_t pad0x44[4]; // +0x44: padding
    void*      buffer2;   // +0x48: void*   R/W block2 buffer (inline SSO or heap pointer)  (R/W cited: 0xc2875de:W, 0xc28760c:R, 0xc28769e:W)
    std::uint8_t pad0x50[8]; // +0x50: padding (between buffer2 and size2)
    std::uint64_t size2;   // +0x58: u64   W  block2 size                                    (R/W cited: 0xc2875e3:W, 0xc287610:W, 0xc2876a2:W)
    std::uint64_t cap2;    // +0x60: u64   W  block2 capacity                                 (R/W cited: 0xc287614:W, 0xc2876a6:W)
    std::uint64_t f68[2];  // +0x68: u64[2] W  16-byte block copied via movups               (R/W cited: 0xc2876c7:W)
    std::uint8_t f78;      // +0x78: u8    R  block3 out object (address taken via lea)      (R/W cited: 0xc2876cc:R via lea)
};
#pragma pack(pop)

// Struct for base register rdx (source object, second argument) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_c287400_rdx {
    void*      buffer0;   // +0x00: void*   R  block0 buffer pointer                         (R/W cited: 0xc28743b:R, 0xc287459:R, 0xc287535:R, 0xc28761c:R)
    std::uint8_t pad0x08[8]; // +0x08: padding (part of 16-byte reads at +0x00, no separate access)
    std::uint64_t size0;   // +0x10: u64   R  block0 size                                    (R/W cited: 0xc28742d:R)
    std::uint64_t cap0;    // +0x18: u64   R  block0 capacity                                (R/W cited: 0xc287431:R)
    void*      buffer1;   // +0x20: void*   R  block1 buffer pointer                          (R/W cited: 0xc287504:R, 0xc28750a:R)
    std::uint8_t pad0x28[8]; // +0x28: padding (part of 16-byte reads at +0x20, no separate access)
    std::uint64_t size1;   // +0x30: u64   R  block1 size                                    (R/W cited: 0xc2874f9:R)
    std::uint64_t cap1;    // +0x38: u64   R  block1 capacity                                (R/W cited: 0xc2874fd:R)
    std::uint32_t field40; // +0x40: u32   R  block3 field                                   (R/W cited: 0xc2875d4:R)
    std::uint8_t pad0x44[4]; // +0x44: padding
    void*      buffer2;   // +0x48: void*   R  block2 buffer pointer                          (R/W cited: 0xc2875f3:R, 0xc2875f9:R)
    std::uint8_t pad0x50[8]; // +0x50: padding (between buffer2 and size2)
    std::uint64_t size2;   // +0x58: u64   R  block2 size                                    (R/W cited: 0xc2875e8:R)
    std::uint64_t cap2;    // +0x60: u64   R  block2 capacity                                (R/W cited: 0xc2875ec:R)
    std::uint64_t f68[2];  // +0x68: u64[2] R  16-byte block                                 (R/W cited: 0xc2876c3:R)
};
#pragma pack(pop)

// sizeof lower bounds

static_assert(offsetof(sub_c287400_rcx, buffer0) == 0x0, "sub_0xc287400 rcx+0x0 field");
static_assert(offsetof(sub_c287400_rcx, size0) == 0x10, "sub_0xc287400 rcx+0x10 field");
static_assert(offsetof(sub_c287400_rcx, cap0) == 0x18, "sub_0xc287400 rcx+0x18 field");
static_assert(offsetof(sub_c287400_rcx, buffer1) == 0x20, "sub_0xc287400 rcx+0x20 field");
static_assert(offsetof(sub_c287400_rcx, size1) == 0x30, "sub_0xc287400 rcx+0x30 field");
static_assert(offsetof(sub_c287400_rcx, cap1) == 0x38, "sub_0xc287400 rcx+0x38 field");
static_assert(offsetof(sub_c287400_rcx, field40) == 0x40, "sub_0xc287400 rcx+0x40 field");
static_assert(offsetof(sub_c287400_rcx, buffer2) == 0x48, "sub_0xc287400 rcx+0x48 field");
static_assert(offsetof(sub_c287400_rcx, size2) == 0x58, "sub_0xc287400 rcx+0x58 field");
static_assert(offsetof(sub_c287400_rcx, cap2) == 0x60, "sub_0xc287400 rcx+0x60 field");
static_assert(offsetof(sub_c287400_rcx, f68) == 0x68, "sub_0xc287400 rcx+0x68 field");
static_assert(offsetof(sub_c287400_rcx, f78) == 0x78, "sub_0xc287400 rcx+0x78 field");
static_assert(sizeof(sub_c287400_rcx) >= 0x79, "sub_0xc287400 rcx sizeof lower bound");

static_assert(offsetof(sub_c287400_rdx, buffer0) == 0x0, "sub_0xc287400 rdx+0x0 field");
static_assert(offsetof(sub_c287400_rdx, size0) == 0x10, "sub_0xc287400 rdx+0x10 field");
static_assert(offsetof(sub_c287400_rdx, cap0) == 0x18, "sub_0xc287400 rdx+0x18 field");
static_assert(offsetof(sub_c287400_rdx, buffer1) == 0x20, "sub_0xc287400 rdx+0x20 field");
static_assert(offsetof(sub_c287400_rdx, size1) == 0x30, "sub_0xc287400 rdx+0x30 field");
static_assert(offsetof(sub_c287400_rdx, cap1) == 0x38, "sub_0xc287400 rdx+0x38 field");
static_assert(offsetof(sub_c287400_rdx, field40) == 0x40, "sub_0xc287400 rdx+0x40 field");
static_assert(offsetof(sub_c287400_rdx, buffer2) == 0x48, "sub_0xc287400 rdx+0x48 field");
static_assert(offsetof(sub_c287400_rdx, size2) == 0x58, "sub_0xc287400 rdx+0x58 field");
static_assert(offsetof(sub_c287400_rdx, cap2) == 0x60, "sub_0xc287400 rdx+0x60 field");
static_assert(offsetof(sub_c287400_rdx, f68) == 0x68, "sub_0xc287400 rdx+0x68 field");
static_assert(sizeof(sub_c287400_rdx) >= 0x78, "sub_0xc287400 rdx sizeof lower bound");

// x64 Microsoft ABI: RCX = destination object (returned in RAX), RDX = source object.
// The function deep-cops three small-buffer blocks (SSO or heap) plus a u32 field,
// then delegates the trailing sub-object at +0x78 to sub_58f1b0. Returns the destination.
uintptr_t sub_c287400(sub_c287400_rcx* self, sub_c287400_rdx* source);

} // namespace native::helpers
