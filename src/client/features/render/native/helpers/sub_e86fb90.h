#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_e86fb90, reverse-engineered from the disassembly
// of [0xe86fb90, 0xe86fd2f), Minecraft Windows 1.26.62.01. [proven] offsets/widths
// come straight from the instruction operands; field NAMES and MEANINGS are inferred.
// One struct per base register that is dereferenced. Field f<hex> is at offset 0x<hex>.
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. sizeof is a lower bound, not an exact size.

// Struct for base register rcx (dereferenced in this function)
#pragma pack(push, 1)
struct sub_e86fb90_rcx {
    void* f0;   // +0x00: void* R // vtable-call slot 0  (R/W cited: 0xe86fcfa:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function)
#pragma pack(push, 1)
struct sub_e86fb90_rdx {
    void* f0;   // +0x00: void* R // vtable-call slot 0  (R/W cited: 0xe86fbc6:R)
    std::uint8_t pad0x08[0x2a];   // +0x08..+0x31 padding
    std::uint16_t f32;   // +0x32: std::uint16_t R  (R/W cited: 0xe86fc4f:R, 0xe86fca3:R)
    std::uint8_t f34;   // +0x34: std::uint8_t R  (R/W cited: 0xe86fc45:R, 0xe86fc99:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function)
#pragma pack(push, 1)
struct sub_e86fb90_r8 {
    void* f0[2];   // +0x00: void*[2] R  (R/W cited: 0xe86fbbe:R, 0xe86fbf9:R)
    // +0x08: std::uint8_t R  (R/W cited: 0xe86fbc1:R)  [subsumed by f0; overlapping access, no separate field]
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function)
#pragma pack(push, 1)
struct sub_e86fb90_rax {
    std::uint64_t f0;   // +0x00: std::uint64_t R  (R/W cited: 0xe86fcfd:R)
};
#pragma pack(pop)

// Struct for base register rbp (stack frame) [proven base]
#pragma pack(push, 1)
struct sub_e86fb90_rbp {
    std::uint8_t pad0x00[0x68];   // +0x00..+0x67 padding
    std::uint16_t f68;            // +0x68: std::uint16_t R  (R/W cited: 0xe86fc23:R)
    std::uint8_t f6a;             // +0x6a: std::uint8_t R  (R/W cited: 0xe86fc27:R)
    std::uint8_t pad0x6b[0x65];   // +0x6b..+0xcf padding
    void* fD0;                    // +0xd0: void* R  (R/W cited: 0xe86fcee:R)
    std::uint8_t fD8;             // +0xd8: std::uint8_t R  (R/W cited: 0xe86fbd7:R, 0xe86fce5:R)
    std::uint8_t pad0xd9[0x7];    // +0xd9..+0xdf padding
    std::uint8_t fE0[16];         // +0xe0: std::uint8_t[16] R/W  (R/W cited: 0xe86fbfd:W, 0xe86fc08:R)  movups/movaps 16 bytes
    std::uint8_t fF0;             // +0xf0: std::uint8_t R/W  (R/W cited: 0xe86fc53:W, 0xe86fc7f:R, 0xe86fca7:W, 0xe86fcd3:R)
    std::uint8_t pad0xf1[0x1];    // +0xf1..+0xf1 padding
    std::uint16_t fF2;            // +0xf2: std::uint16_t W  (R/W cited: 0xe86fc5a:W, 0xe86fcae:W)  stores cx (16-bit)
    std::uint8_t fF4;             // +0xf4: std::uint8_t W  (R/W cited: 0xe86fc61:W, 0xe86fcb5:W)
    std::uint8_t pad0xf5[0x1];    // +0xf5..+0xf5 padding
    std::uint16_t fF6;            // +0xf6: std::uint16_t W  (R/W cited: 0xe86fc68:W, 0xe86fcbc:W)  stores dx (16-bit)
    std::uint32_t fF8;            // +0xf8: std::uint32_t W  (R/W cited: 0xe86fc6f:W, 0xe86fcc3:W)  stores eax (32-bit)
    std::uint32_t fFC;            // +0xfc: std::uint32_t W  (R/W cited: 0xe86fc75:W, 0xe86fcc9:W)
    std::uint64_t f100;           // +0x100: std::uint64_t W  (R/W cited: 0xe86fba7:W)
    std::uint8_t pad0x108[0x58];  // +0x108..+0x15f padding
    std::uint8_t f160;            // +0x160: std::uint8_t R  (R/W cited: 0xe86fbe4:R)
    std::uint8_t pad0x161[0x7];   // +0x161..+0x167 padding
    void* f168;                   // +0x168: void* R  (R/W cited: 0xe86fc18:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function)
#pragma pack(push, 1)
struct sub_e86fb90_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding
    std::uint8_t f20;             // +0x20: std::uint8_t W  (R/W cited: 0xe86fbc9:W)
    std::uint8_t pad0x21[0x5f];   // +0x21..+0x7f padding
    std::uint8_t f80;             // +0x80: std::uint8_t R  (R/W cited: 0xe86fb9f:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_e86fb90_rcx, f0) == 0x0, "sub_0xe86fb90 rcx+0x0 field");
static_assert(sizeof(sub_e86fb90_rcx) >= 0x8, "sub_0xe86fb90 rcx sizeof lower bound");

static_assert(offsetof(sub_e86fb90_rdx, f0) == 0x0, "sub_0xe86fb90 rdx+0x0 field");
static_assert(offsetof(sub_e86fb90_rdx, f32) == 0x32, "sub_0xe86fb90 rdx+0x32 field");
static_assert(offsetof(sub_e86fb90_rdx, f34) == 0x34, "sub_0xe86fb90 rdx+0x34 field");
static_assert(sizeof(sub_e86fb90_rdx) >= 0x35, "sub_0xe86fb90 rdx sizeof lower bound");

static_assert(offsetof(sub_e86fb90_r8, f0) == 0x0, "sub_0xe86fb90 r8+0x0 field");
static_assert(sizeof(sub_e86fb90_r8) >= 0x10, "sub_0xe86fb90 r8 sizeof lower bound");

static_assert(offsetof(sub_e86fb90_rax, f0) == 0x0, "sub_0xe86fb90 rax+0x0 field");
static_assert(sizeof(sub_e86fb90_rax) >= 0x8, "sub_0xe86fb90 rax sizeof lower bound");

static_assert(offsetof(sub_e86fb90_rbp, f68) == 0x68, "sub_0xe86fb90 rbp+0x68 field");
static_assert(offsetof(sub_e86fb90_rbp, f6a) == 0x6a, "sub_0xe86fb90 rbp+0x6a field");
static_assert(offsetof(sub_e86fb90_rbp, fD0) == 0xd0, "sub_0xe86fb90 rbp+0xd0 field");
static_assert(offsetof(sub_e86fb90_rbp, fD8) == 0xd8, "sub_0xe86fb90 rbp+0xd8 field");
static_assert(offsetof(sub_e86fb90_rbp, fE0) == 0xe0, "sub_0xe86fb90 rbp+0xe0 field");
static_assert(offsetof(sub_e86fb90_rbp, fF0) == 0xf0, "sub_0xe86fb90 rbp+0xf0 field");
static_assert(offsetof(sub_e86fb90_rbp, fF2) == 0xf2, "sub_0xe86fb90 rbp+0xf2 field");
static_assert(offsetof(sub_e86fb90_rbp, fF4) == 0xf4, "sub_0xe86fb90 rbp+0xf4 field");
static_assert(offsetof(sub_e86fb90_rbp, fF6) == 0xf6, "sub_0xe86fb90 rbp+0xf6 field");
static_assert(offsetof(sub_e86fb90_rbp, fF8) == 0xf8, "sub_0xe86fb90 rbp+0xf8 field");
static_assert(offsetof(sub_e86fb90_rbp, fFC) == 0xfc, "sub_0xe86fb90 rbp+0xfc field");
static_assert(offsetof(sub_e86fb90_rbp, f100) == 0x100, "sub_0xe86fb90 rbp+0x100 field");
static_assert(offsetof(sub_e86fb90_rbp, f160) == 0x160, "sub_0xe86fb90 rbp+0x160 field");
static_assert(offsetof(sub_e86fb90_rbp, f168) == 0x168, "sub_0xe86fb90 rbp+0x168 field");
static_assert(sizeof(sub_e86fb90_rbp) >= 0x170, "sub_0xe86fb90 rbp sizeof lower bound");

static_assert(offsetof(sub_e86fb90_rsp, f20) == 0x20, "sub_0xe86fb90 rsp+0x20 field");
static_assert(offsetof(sub_e86fb90_rsp, f80) == 0x80, "sub_0xe86fb90 rsp+0x80 field");
static_assert(sizeof(sub_e86fb90_rsp) >= 0x81, "sub_0xe86fb90 rsp sizeof lower bound");

// Boundary / out-of-set callees (CRT thunks etc.), declared exactly as the listing sets up arguments.
extern "C" void sub_e3297c0(void* a1, void* buf, void* fE0);
extern "C" void sub_1166e0();
extern "C" void sub_1a2800();

// Signature (x64 Microsoft ABI).
// rcx = self, rdx = a1, r8 = a2, r9d = a3 (zero-extended byte). Returns the final RAX.
uintptr_t sub_e86fb90(void* self, void* a1, void* a2, uint8_t a3);

} // namespace native::helpers
