#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_e86e7d0, reverse-engineered from the disassembly
// of [0xe86e7d0, 0xe86ea1b), Minecraft Windows 1.26.62.01. [proven] offsets/widths
// come straight from the instruction operands; field NAMES are reverse-engineered
// best-effort. One struct per base register that is dereferenced.
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.

// Base register rcx (self / a1). Read as a u16 at +0x0 in block 13/16 via [rcx].
#pragma pack(push, 1)
struct sub_e86e7d0_rcx {
    std::uint16_t word0;   // +0x00: std::uint16_t R (0xe86e8a7:R, 0xe86e8f9:R)
};
#pragma pack(pop)

// Base register rdx (a2). Read as a u64 pointer at +0x0 in block 8 via [rdx].
#pragma pack(push, 1)
struct sub_e86e7d0_rdx {
    std::uint64_t base_ptr;   // +0x00: std::uint64_t R (0xe86e861:R)
};
#pragma pack(pop)

// Base register r8 (a3).
#pragma pack(push, 1)
struct sub_e86e7d0_r8 {
    void* base_ptr;                    // +0x00: void* R (0xe86e8af:R, 0xe86e97a:R) -> [rax+0x32]
    std::uint8_t pad0x08[0x10];        // +0x08..+0x17 padding
    std::uint32_t field18;             // +0x18: std::uint32_t R (0xe86e89f, 0xe86e8f0, 0xe86e993, 0xe86e9e9)
    std::uint8_t field1c;              // +0x1c: std::uint8_t R (0xe86e877, 0xe86e96c)
    std::uint8_t field1d;              // +0x1d: std::uint8_t R (0xe86e806, 0xe86e843)
    std::uint8_t pad0x1e[0xe];         // +0x1e..+0x2b padding
    std::uint8_t field2c;              // +0x2c: std::uint8_t R (0xe86e944)
    std::uint8_t field2d;              // +0x2d: std::uint8_t R (0xe86e896, 0xe86e8e7, 0xe86e98a, 0xe86e9e0)
};
#pragma pack(pop)

// Base register r9 (a4).
#pragma pack(push, 1)
struct sub_e86e7d0_r9 {
    std::uint16_t word0;   // +0x00: std::uint16_t R (0xe86e7fc:R)
    std::uint8_t pad0x02[0x13];   // +0x02..+0x14 padding
    std::uint8_t field15;  // +0x15: std::uint8_t R (0xe86e930, 0xe86e93d)
    std::uint8_t pad0x16[0x2a];   // +0x16..+0x3f padding
    std::uint32_t field40; // +0x40: std::uint32_t R (0xe86e960)
};
#pragma pack(pop)

// Base register rax (holds *a3 in blocks 27/28). Read as u32 at +0x32.
#pragma pack(push, 1)
struct sub_e86e7d0_rax {
    std::uint8_t pad0x00[0x32];   // +0x00..+0x31 padding
    std::uint32_t field32;        // +0x32: std::uint32_t R (0xe86e8b2 reads low 16 bits, 0xe86e97d reads full u32)
};
#pragma pack(pop)

// Stack frame (rsp-relative locals / incoming stack args).
// Offsets 0x38 and 0x3c are written both as bytes and as wider values in the
// listing; they are declared as single bytes here so offsetof() stays valid at
// every observed offset. Wider writes in the lift go through
// reinterpret_cast<std::uint64_t*>(&frame.byte38) / &frame.byte3c.
#pragma pack(push, 1)
struct sub_e86e7d0_rsp {
    std::uint8_t pad0x00[0x2c];       // +0x00..+0x2b padding
    std::uint8_t byte2c;              // +0x2c: std::uint8_t R/W (scratch slot)
    std::uint8_t pad0x2d[0x3];        // +0x2d..+0x2f padding
    std::uint32_t dword30;            // +0x30: std::uint32_t W (a3+0x18 echo)
    std::uint16_t word34;             // +0x34: std::uint16_t W ([rcx] or si echo)
    std::uint8_t pad0x36[0x2];        // +0x36..+0x37 padding
    std::uint8_t byte38;              // +0x38: std::uint8_t W (call-result low byte, or r11b)
    std::uint8_t pad0x39[0x3];        // +0x39..+0x3b padding
    std::uint8_t byte3c;              // +0x3c: std::uint8_t W (0x5D00000000 low byte, or 1)
    std::uint8_t pad0x3d[0x3];        // +0x3d..+0x3f padding
    std::uint32_t dword40;            // +0x40: std::uint32_t W (0x5D)
    std::uint8_t byte44;              // +0x44: std::uint8_t W (tag 1 or 2)
    std::uint8_t pad0x45[0x3];        // +0x45..+0x47 padding
    std::uint64_t cookie;             // +0x48: std::uint64_t R/W (/GS cookie)
    std::uint8_t pad0x50[0x40];       // +0x50..+0x8f padding
    std::uint64_t stack_a5;           // +0x90: std::uint64_t R (incoming stack arg, passed as rcx to sub_c985870)
    std::uint8_t stack_a6;            // +0x98: std::uint8_t R (incoming stack arg byte)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_e86e7d0_rcx, word0) == 0x0, "sub_0xe86e7d0 rcx+0x0 field");
static_assert(sizeof(sub_e86e7d0_rcx) >= 0x2, "sub_0xe86e7d0 rcx sizeof lower bound");

static_assert(offsetof(sub_e86e7d0_rdx, base_ptr) == 0x0, "sub_0xe86e7d0 rdx+0x0 field");
static_assert(sizeof(sub_e86e7d0_rdx) >= 0x8, "sub_0xe86e7d0 rdx sizeof lower bound");

static_assert(offsetof(sub_e86e7d0_r8, base_ptr) == 0x0, "sub_0xe86e7d0 r8+0x0 field");
static_assert(offsetof(sub_e86e7d0_r8, field18) == 0x18, "sub_0xe86e7d0 r8+0x18 field");
static_assert(offsetof(sub_e86e7d0_r8, field1c) == 0x1c, "sub_0xe86e7d0 r8+0x1c field");
static_assert(offsetof(sub_e86e7d0_r8, field1d) == 0x1d, "sub_0xe86e7d0 r8+0x1d field");
static_assert(offsetof(sub_e86e7d0_r8, field2c) == 0x2c, "sub_0xe86e7d0 r8+0x2c field");
static_assert(offsetof(sub_e86e7d0_r8, field2d) == 0x2d, "sub_0xe86e7d0 r8+0x2d field");
static_assert(sizeof(sub_e86e7d0_r8) >= 0x2e, "sub_0xe86e7d0 r8 sizeof lower bound");

static_assert(offsetof(sub_e86e7d0_r9, word0) == 0x0, "sub_0xe86e7d0 r9+0x0 field");
static_assert(offsetof(sub_e86e7d0_r9, field15) == 0x15, "sub_0xe86e7d0 r9+0x15 field");
static_assert(offsetof(sub_e86e7d0_r9, field40) == 0x40, "sub_0xe86e7d0 r9+0x40 field");
static_assert(sizeof(sub_e86e7d0_r9) >= 0x44, "sub_0xe86e7d0 r9 sizeof lower bound");

static_assert(offsetof(sub_e86e7d0_rax, field32) == 0x32, "sub_0xe86e7d0 rax+0x32 field");
static_assert(sizeof(sub_e86e7d0_rax) >= 0x36, "sub_0xe86e7d0 rax sizeof lower bound");

static_assert(offsetof(sub_e86e7d0_rsp, byte2c) == 0x2c, "sub_0xe86e7d0 rsp+0x2c field");
static_assert(offsetof(sub_e86e7d0_rsp, dword30) == 0x30, "sub_0xe86e7d0 rsp+0x30 field");
static_assert(offsetof(sub_e86e7d0_rsp, word34) == 0x34, "sub_0xe86e7d0 rsp+0x34 field");
static_assert(offsetof(sub_e86e7d0_rsp, byte38) == 0x38, "sub_0xe86e7d0 rsp+0x38 field");
static_assert(offsetof(sub_e86e7d0_rsp, byte3c) == 0x3c, "sub_0xe86e7d0 rsp+0x3c field");
static_assert(offsetof(sub_e86e7d0_rsp, dword40) == 0x40, "sub_0xe86e7d0 rsp+0x40 field");
static_assert(offsetof(sub_e86e7d0_rsp, byte44) == 0x44, "sub_0xe86e7d0 rsp+0x44 field");
static_assert(offsetof(sub_e86e7d0_rsp, cookie) == 0x48, "sub_0xe86e7d0 rsp+0x48 field");
static_assert(offsetof(sub_e86e7d0_rsp, stack_a5) == 0x90, "sub_0xe86e7d0 rsp+0x90 field");
static_assert(offsetof(sub_e86e7d0_rsp, stack_a6) == 0x98, "sub_0xe86e7d0 rsp+0x98 field");
static_assert(sizeof(sub_e86e7d0_rsp) >= 0x99, "sub_0xe86e7d0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI). rcx=self (a1), rdx=a2, r8=a3, r9=a4, plus two
// incoming stack args: [rsp+0x90] (a5, pointer) and [rsp+0x98] (a6, byte).
// The /GS cookie is global [0x1230A0C0] xor rsp; mismatch calls sub_e951550 (noreturn).
uintptr_t sub_e86e7d0(void* self, void* a2, void* a3, void* a4, void* a5, std::uint8_t a6);

} // namespace native::helpers
