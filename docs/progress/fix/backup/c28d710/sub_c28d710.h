#pragma once


namespace native::helpers {

// Typed state layout(s) for sub_c28d710, reverse-engineered from the disassembly
// of [0xc28d710, 0xc28d854), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c28d710_rcx {
    void* f0;                      // +0x00: void* R/W // vtable pointer  (R/W cited: 0xc28d76f:R, 0xc28d7ad:W, 0xc28d833:R)
    // +0x04..+0x13: 16 bytes written by movups [rcx+4], xmm0 (overlaps f0 upper half + padding)
    std::uint8_t pad0x08[0xe];     // +0x08..+0x15 padding (no observed access)
    std::uint16_t f16;             // +0x16: std::uint16_t R/W  (R/W cited: 0xc28d745:R[16b], 0xc28d7a5:W[32b covers f16+f18])
    std::uint16_t f18;             // +0x18: std::uint16_t R  (R/W cited: 0xc28d74f:R[16b])
    std::uint8_t pad0x1a[0x2];     // +0x1a..+0x1b padding (no observed access)
    float f1c;                     // +0x1c: float R/W  (R/W cited: 0xc28d755:R, 0xc28d7a8:W)
    std::uint8_t f20;              // +0x20: std::uint8_t W  (R/W cited: 0xc28d7ad:W, 0xc28d7af:W)
    std::uint8_t pad0x21[0x3];     // +0x21..+0x23 padding (no observed access)
    std::uint64_t f24[2];          // +0x24: std::uint64_t[2] W  (R/W cited: 0xc28d7b5:W)
    std::uint8_t pad0x34[0x12c];   // +0x34..+0x15f padding (no observed access)
    std::uint32_t f160;            // +0x160: std::uint32_t W  (R/W cited: 0xc28d7f1:W, 0xc28d812:W)
    std::uint8_t pad0x164[0x8];    // +0x164..+0x16b padding (no observed access)
    std::uint8_t f16c;             // +0x16c: std::uint8_t W  (R/W cited: 0xc28d81e:W)
    std::uint8_t pad0x16d[0xd7];   // +0x16d..+0x243 padding (no observed access)
    float f244;                    // +0x244: float R  (R/W cited: 0xc28d7b9:R)
    std::uint64_t f248;            // +0x248: std::uint64_t W  (R/W cited: 0xc28d7d6:W[32b], 0xc28d7fd:W[64b])
    // +0x24c: std::uint32_t W  (R/W cited: 0xc28d7df:W)   [subsumed by f248; overlapping access]
    std::uint32_t f250;            // +0x250: std::uint32_t W  (R/W cited: 0xc28d7e8:W, 0xc28d808:W)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_c28d710_r8 {
    std::uint64_t f0[2];           // +0x00: std::uint64_t[2] R  (R/W cited: 0xc28d73a:R[16b])
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_c28d710_r9 {
    std::uint64_t f0[2];           // +0x00: std::uint64_t[2] R  (R/W cited: 0xc28d742:R[16b], 0xc28d784:R[16b], 0xc28d7a3:R[32b], 0xc28d7b2:R)
    // +0x02: std::uint16_t R  (R/W cited: 0xc28d74b:R, 0xc28d787:R)   [subsumed by f0; overlapping access]
    std::uint8_t pad0x10[0x28];    // +0x10..+0x37 padding (no observed access)
    void* f38;                     // +0x38: void* R // vtable-call slot(s) slot 0,slot 73  (R/W cited: 0xc28d762:R, 0xc28d824:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_c28d710_rax {
    std::uint8_t pad0x00[0x10];    // +0x00..+0x0f padding (no observed access)
    void* f10;                     // +0x10: void* R // vtable-call slot(s) slot 2,slot 4  (R/W cited: 0xc28d772:R, 0xc28d7d3:R)
    // +0x14: std::uint32_t R  (R/W cited: 0xc28d7e5:R)   [subsumed by f10; overlapping access]
    std::uint32_t f18;             // +0x18: std::uint32_t R  (R/W cited: 0xc28d7dc:R)
    std::uint8_t f1c;              // +0x1c: std::uint8_t R  (R/W cited: 0xc28d7f7:R)
    std::uint8_t pad0x1d[0x3];     // +0x1d..+0x1f padding (no observed access)
    std::uint64_t f20;             // +0x20: std::uint64_t R  (R/W cited: 0xc28d7ee:R, 0xc28d836:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_c28d710_rbp {
    std::uint8_t pad0x00[0x50];    // +0x00..+0x4f padding (no observed access)
    float f50;                     // +0x50: float R  (R/W cited: 0xc28d735:R)
    std::uint8_t pad0x54[0x4];     // +0x54..+0x57 padding (no observed access)
    void* f58;                     // +0x58: void* R // becomes r9, vtable-call slot(s) slot 0,slot 73  (R/W cited: 0xc28d731:R, 0xc28d78b:R)
    void* f60;                     // +0x60: void* R // becomes rax, vtable-call slot(s) slot 2,slot 4  (R/W cited: 0xc28d7cf:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_c28d710_rsp {
    std::uint8_t pad0x00[0x40];    // +0x00..+0x3f padding (no observed access)
    std::uint8_t f40;              // +0x40: std::uint8_t R  (R/W cited: 0xc28d718:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_c28d710_rcx, f0) == 0x0, "sub_0xc28d710 rcx+0x0 field");
static_assert(offsetof(sub_c28d710_rcx, f16) == 0x16, "sub_0xc28d710 rcx+0x16 field");
static_assert(offsetof(sub_c28d710_rcx, f18) == 0x18, "sub_0xc28d710 rcx+0x18 field");
static_assert(offsetof(sub_c28d710_rcx, f1c) == 0x1c, "sub_0xc28d710 rcx+0x1c field");
static_assert(offsetof(sub_c28d710_rcx, f20) == 0x20, "sub_0xc28d710 rcx+0x20 field");
static_assert(offsetof(sub_c28d710_rcx, f24) == 0x24, "sub_0xc28d710 rcx+0x24 field");
static_assert(offsetof(sub_c28d710_rcx, f160) == 0x160, "sub_0xc28d710 rcx+0x160 field");
static_assert(offsetof(sub_c28d710_rcx, f16c) == 0x16c, "sub_0xc28d710 rcx+0x16c field");
static_assert(offsetof(sub_c28d710_rcx, f244) == 0x244, "sub_0xc28d710 rcx+0x244 field");
static_assert(offsetof(sub_c28d710_rcx, f248) == 0x248, "sub_0xc28d710 rcx+0x248 field");
static_assert(offsetof(sub_c28d710_rcx, f250) == 0x250, "sub_0xc28d710 rcx+0x250 field");
static_assert(sizeof(sub_c28d710_rcx) >= 0x254, "sub_0xc28d710 rcx sizeof lower bound");

static_assert(offsetof(sub_c28d710_r8, f0) == 0x0, "sub_0xc28d710 r8+0x0 field");
static_assert(sizeof(sub_c28d710_r8) >= 0x10, "sub_0xc28d710 r8 sizeof lower bound");

static_assert(offsetof(sub_c28d710_r9, f0) == 0x0, "sub_0xc28d710 r9+0x0 field");
static_assert(offsetof(sub_c28d710_r9, f38) == 0x38, "sub_0xc28d710 r9+0x38 field");
static_assert(sizeof(sub_c28d710_r9) >= 0x40, "sub_0xc28d710 r9 sizeof lower bound");

static_assert(offsetof(sub_c28d710_rax, f10) == 0x10, "sub_0xc28d710 rax+0x10 field");
static_assert(offsetof(sub_c28d710_rax, f18) == 0x18, "sub_0xc28d710 rax+0x18 field");
static_assert(offsetof(sub_c28d710_rax, f1c) == 0x1c, "sub_0xc28d710 rax+0x1c field");
static_assert(offsetof(sub_c28d710_rax, f20) == 0x20, "sub_0xc28d710 rax+0x20 field");
static_assert(sizeof(sub_c28d710_rax) >= 0x28, "sub_0xc28d710 rax sizeof lower bound");

static_assert(offsetof(sub_c28d710_rbp, f50) == 0x50, "sub_0xc28d710 rbp+0x50 field");
static_assert(offsetof(sub_c28d710_rbp, f58) == 0x58, "sub_0xc28d710 rbp+0x58 field");
static_assert(offsetof(sub_c28d710_rbp, f60) == 0x60, "sub_0xc28d710 rbp+0x60 field");
static_assert(sizeof(sub_c28d710_rbp) >= 0x68, "sub_0xc28d710 rbp sizeof lower bound");

static_assert(offsetof(sub_c28d710_rsp, f40) == 0x40, "sub_0xc28d710 rsp+0x40 field");
static_assert(sizeof(sub_c28d710_rsp) >= 0x41, "sub_0xc28d710 rsp sizeof lower bound");

// sub_eea6040 (0xeea6040, boundary/vendor): loader-resolved thunk via data slot 0xF99FFA0 (body `jmp rax`).
// Called with RCX = self pointer, RDX = 64-bit argument; the real target is the value the caller leaves in RAX
// ([vfptr+0x10] for first call, [vfptr+0x20] for second call). Return: callee's RAX.
native::Boundary<std::uintptr_t, void*, std::uintptr_t> sub_eea6040("sub_eea6040");

// sub_eec59e0 (0xeec59e0, boundary/crt): tail jump to std::_Xbad_function_call via data slot 0xF9A7310.
// Never returns (throws std::bad_function_call or terminates).
native::Boundary<void> sub_eec59e0("sub_eec59e0");

// Signature (x64 Microsoft ABI): 4 register args + 3 stack args.
// RCX = self (a0), RDX = flagByte (a1), R8 = srcData (a2), R9 = cmpData (a3),
// stack[0] = floatParam (a4), stack[1] = vtableObj1 (a5), stack[2] = vtableObj2 (a6).
// Returns uintptr_t (result of sub_eea6040 call at vtable[4] of vtableObj1), or never returns.
std::uintptr_t sub_c28d710(
    sub_c28d710_rcx* self,
    std::uint8_t flagByte,
    sub_c28d710_r8* srcData,
    sub_c28d710_r9* cmpData,
    float floatParam,
    void* vtableObj1,
    void* vtableObj2
);

} // namespace native::helpers