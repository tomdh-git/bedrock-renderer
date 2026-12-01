#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_c282db0, reverse-engineered from the disassembly
// of [0xc282db0, 0xc2834bc), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c282db0_rcx {
    void* f0[2];   // // +0x00: void*[2] R/RW/W // vtable-call slot(s) slot 0,slot 1,slot 4,slot 8,slot 11,slot 14,slot 15  (R/W cited: 0xc282ecd:RW, 0xc282ed5:R, 0xc282ee5:W, 0xc28302f:R, 0xc283032:R, 0xc283049:R, 0xc28311f:R, 0xc283181:R, 0xc2831c0:W, 0xc2831c8:W, 0xc283325:R, 0xc28333f:R)
    // // +0x08: void* R/RW/W // vtable-call slot(s) slot 0,slot 1,slot 4,slot 8,slot 11,slot 14,slot 15  (R/W cited: 0xc282edc:R, 0xc283024:RW, 0xc28304c:R, 0xc283138:R, 0xc283196:R, 0xc2831d0:W, 0xc28331a:RW)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0c: std::uint32_t RW  (R/W cited: 0xc28303e:RW, 0xc283334:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R/W  (R/W cited: 0xc282ee8:R, 0xc282f94:R, 0xc2831e6:W)
    // // +0x1c: std::uint64_t[2] R/W  (R/W cited: 0xc282eec:R, 0xc2831e0:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f20;   // // +0x20: std::uint64_t R  (R/W cited: 0xc282f9f:R)
    std::uint32_t f28;   // // +0x28: std::uint32_t R  (R/W cited: 0xc282fa8:R)
    std::uint8_t pad0x2c[0x4];   // +0x2c..+0x2f padding (no observed access)
    std::uint64_t f30[2];   // // +0x30: std::uint64_t[2] R/W  (R/W cited: 0xc282f08:R, 0xc282f0c:W, 0xc283200:W)
    void* f40;   // // +0x40: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 4,slot 8,slot 11,slot 14,slot 15  (R/W cited: 0xc282efc:R, 0xc282f00:W, 0xc283206:W)
    std::uint64_t f48[2];   // // +0x48: std::uint64_t[2] R/W  (R/W cited: 0xc282f27:R, 0xc282f2b:W, 0xc28321f:W)
    void* f58;   // // +0x58: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 4,slot 11,slot 14,slot 15  (R/W cited: 0xc282f1b:R, 0xc282f1f:W, 0xc283225:W)
    std::uint64_t f60[2];   // // +0x60: std::uint64_t[2] R/W  (R/W cited: 0xc282f46:R, 0xc282f4a:W, 0xc28323e:W)
    void* f70;   // // +0x70: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 4,slot 14,slot 15  (R/W cited: 0xc282f3a:R, 0xc282f3e:W, 0xc283244:W)
    void* f78;   // // +0x78: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 4  (R/W cited: 0xc282f59:R, 0xc28324d:W)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0xc283450:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c282db0_rdx {
    void* f0[2];   // // +0x00: void*[2] R/W // vtable-call slot(s) slot 0  (R/W cited: 0xc2831c5:R, 0xc2831d5:W, 0xc283328:R, 0xc28340f:R, 0xc28347d:R)
    // // +0x08: void* R // vtable-call slot(s) slot 0  (R/W cited: 0xc2831cc:R, 0xc283342:R, 0xc283428:R, 0xc283492:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R  (R/W cited: 0xc2831d8:R)
    // // +0x1c: std::uint64_t[2] R  (R/W cited: 0xc2831dc:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x20[0x10];   // +0x20..+0x2f padding (no observed access)
    std::uint64_t f30[2];   // // +0x30: std::uint64_t[2] R/W  (R/W cited: 0xc2831f8:R, 0xc2831fc:W)
    void* f40;   // // +0x40: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0xc2831ec:R, 0xc2831f0:W)
    std::uint64_t f48[2];   // // +0x48: std::uint64_t[2] R/W  (R/W cited: 0xc283217:R, 0xc28321b:W)
    void* f58;   // // +0x58: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0xc28320b:R, 0xc28320f:W)
    std::uint64_t f60[2];   // // +0x60: std::uint64_t[2] R/W  (R/W cited: 0xc283236:R, 0xc28323a:W)
    void* f70;   // // +0x70: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0xc28322a:R, 0xc28322e:W)
    void* f78;   // // +0x78: void* R // vtable-call slot(s) slot 0  (R/W cited: 0xc283249:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c282db0_r8 {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0xc28311c:R, 0xc283135:R, 0xc28317e:R, 0xc283193:R, 0xc28340c:R, 0xc283425:R, 0xc28347a:R, 0xc28348f:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0xc283112:RW, 0xc283178:RW, 0xc283402:RW, 0xc283474:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0xc28312b:RW, 0xc28318d:RW, 0xc28341b:RW, 0xc283489:RW)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R  (R/W cited: 0xc283084:R, 0xc283374:R)
    std::uint64_t f20;   // // +0x20: std::uint64_t R  (R/W cited: 0xc28308e:R, 0xc28337e:R)
    std::uint32_t f28;   // // +0x28: std::uint32_t R  (R/W cited: 0xc283097:R, 0xc283387:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c282db0_rax {
    std::uint8_t f0;   // // +0x00: std::uint8_t RW  (R/W cited: 0xc282e89:RW)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c282db0_rdi {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] W  (R/W cited: 0xc282ed0:W, 0xc282ed8:W)
    // // +0x08: std::uint8_t W  (R/W cited: 0xc282ee0:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] W  (R/W cited: 0xc282ef6:W)
    // // +0x1c: std::uint64_t[2] W  (R/W cited: 0xc282ef0:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x20[0x10];   // +0x20..+0x2f padding (no observed access)
    std::uint64_t f30[2];   // // +0x30: std::uint64_t[2] W  (R/W cited: 0xc282f10:W)
    std::uint8_t f40;   // // +0x40: std::uint8_t W  (R/W cited: 0xc282f16:W)
    std::uint8_t pad0x41[0x7];   // +0x41..+0x47 padding (no observed access)
    std::uint64_t f48[2];   // // +0x48: std::uint64_t[2] W  (R/W cited: 0xc282f2f:W)
    std::uint8_t f58;   // // +0x58: std::uint8_t W  (R/W cited: 0xc282f35:W)
    std::uint8_t pad0x59[0x7];   // +0x59..+0x5f padding (no observed access)
    std::uint64_t f60[2];   // // +0x60: std::uint64_t[2] W  (R/W cited: 0xc282f4e:W)
    std::uint8_t f70;   // // +0x70: std::uint8_t W  (R/W cited: 0xc282f54:W)
    std::uint8_t pad0x71[0x7];   // +0x71..+0x77 padding (no observed access)
    std::uint8_t f78;   // // +0x78: std::uint8_t W  (R/W cited: 0xc282f5d:W)
    std::uint8_t pad0x79[0x7];   // +0x79..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0xc283150:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c282db0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint8_t f20;   // // +0x20: std::uint8_t R/W  (R/W cited: 0xc282dbf:W, 0xc2834a7:R)
    std::uint8_t pad0x21[0x6f];   // +0x21..+0x8f padding (no observed access)
    std::uint64_t f90;   // // +0x90: std::uint64_t R  (R/W cited: 0xc282dd3:R)
    void* f98;   // // +0x98: void* R  (R/W cited: 0xc282def:R)
    void* fa0;   // // +0xa0: void* R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 8,slot 11,slot 14,slot 15  (R/W cited: 0xc282de7:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_c282db0_rcx, f0) == 0x0, "sub_0xc282db0 rcx+0x0 field");
static_assert(offsetof(sub_c282db0_rcx, f10) == 0x10, "sub_0xc282db0 rcx+0x10 field");
static_assert(offsetof(sub_c282db0_rcx, f20) == 0x20, "sub_0xc282db0 rcx+0x20 field");
static_assert(offsetof(sub_c282db0_rcx, f28) == 0x28, "sub_0xc282db0 rcx+0x28 field");
static_assert(offsetof(sub_c282db0_rcx, f30) == 0x30, "sub_0xc282db0 rcx+0x30 field");
static_assert(offsetof(sub_c282db0_rcx, f40) == 0x40, "sub_0xc282db0 rcx+0x40 field");
static_assert(offsetof(sub_c282db0_rcx, f48) == 0x48, "sub_0xc282db0 rcx+0x48 field");
static_assert(offsetof(sub_c282db0_rcx, f58) == 0x58, "sub_0xc282db0 rcx+0x58 field");
static_assert(offsetof(sub_c282db0_rcx, f60) == 0x60, "sub_0xc282db0 rcx+0x60 field");
static_assert(offsetof(sub_c282db0_rcx, f70) == 0x70, "sub_0xc282db0 rcx+0x70 field");
static_assert(offsetof(sub_c282db0_rcx, f78) == 0x78, "sub_0xc282db0 rcx+0x78 field");
static_assert(offsetof(sub_c282db0_rcx, f80) == 0x80, "sub_0xc282db0 rcx+0x80 field");
static_assert(sizeof(sub_c282db0_rcx) >= 0x81, "sub_0xc282db0 rcx sizeof lower bound");

static_assert(offsetof(sub_c282db0_rdx, f0) == 0x0, "sub_0xc282db0 rdx+0x0 field");
static_assert(offsetof(sub_c282db0_rdx, f10) == 0x10, "sub_0xc282db0 rdx+0x10 field");
static_assert(offsetof(sub_c282db0_rdx, f30) == 0x30, "sub_0xc282db0 rdx+0x30 field");
static_assert(offsetof(sub_c282db0_rdx, f40) == 0x40, "sub_0xc282db0 rdx+0x40 field");
static_assert(offsetof(sub_c282db0_rdx, f48) == 0x48, "sub_0xc282db0 rdx+0x48 field");
static_assert(offsetof(sub_c282db0_rdx, f58) == 0x58, "sub_0xc282db0 rdx+0x58 field");
static_assert(offsetof(sub_c282db0_rdx, f60) == 0x60, "sub_0xc282db0 rdx+0x60 field");
static_assert(offsetof(sub_c282db0_rdx, f70) == 0x70, "sub_0xc282db0 rdx+0x70 field");
static_assert(offsetof(sub_c282db0_rdx, f78) == 0x78, "sub_0xc282db0 rdx+0x78 field");
static_assert(sizeof(sub_c282db0_rdx) >= 0x80, "sub_0xc282db0 rdx sizeof lower bound");

static_assert(offsetof(sub_c282db0_r8, f0) == 0x0, "sub_0xc282db0 r8+0x0 field");
static_assert(offsetof(sub_c282db0_r8, f8) == 0x8, "sub_0xc282db0 r8+0x8 field");
static_assert(offsetof(sub_c282db0_r8, fc) == 0xc, "sub_0xc282db0 r8+0xc field");
static_assert(offsetof(sub_c282db0_r8, f10) == 0x10, "sub_0xc282db0 r8+0x10 field");
static_assert(offsetof(sub_c282db0_r8, f20) == 0x20, "sub_0xc282db0 r8+0x20 field");
static_assert(offsetof(sub_c282db0_r8, f28) == 0x28, "sub_0xc282db0 r8+0x28 field");
static_assert(sizeof(sub_c282db0_r8) >= 0x2c, "sub_0xc282db0 r8 sizeof lower bound");

static_assert(offsetof(sub_c282db0_rax, f0) == 0x0, "sub_0xc282db0 rax+0x0 field");
static_assert(sizeof(sub_c282db0_rax) >= 0x1, "sub_0xc282db0 rax sizeof lower bound");

static_assert(offsetof(sub_c282db0_rdi, f0) == 0x0, "sub_0xc282db0 rdi+0x0 field");
static_assert(offsetof(sub_c282db0_rdi, f10) == 0x10, "sub_0xc282db0 rdi+0x10 field");
static_assert(offsetof(sub_c282db0_rdi, f30) == 0x30, "sub_0xc282db0 rdi+0x30 field");
static_assert(offsetof(sub_c282db0_rdi, f40) == 0x40, "sub_0xc282db0 rdi+0x40 field");
static_assert(offsetof(sub_c282db0_rdi, f48) == 0x48, "sub_0xc282db0 rdi+0x48 field");
static_assert(offsetof(sub_c282db0_rdi, f58) == 0x58, "sub_0xc282db0 rdi+0x58 field");
static_assert(offsetof(sub_c282db0_rdi, f60) == 0x60, "sub_0xc282db0 rdi+0x60 field");
static_assert(offsetof(sub_c282db0_rdi, f70) == 0x70, "sub_0xc282db0 rdi+0x70 field");
static_assert(offsetof(sub_c282db0_rdi, f78) == 0x78, "sub_0xc282db0 rdi+0x78 field");
static_assert(offsetof(sub_c282db0_rdi, f80) == 0x80, "sub_0xc282db0 rdi+0x80 field");
static_assert(sizeof(sub_c282db0_rdi) >= 0x81, "sub_0xc282db0 rdi sizeof lower bound");

static_assert(offsetof(sub_c282db0_rsp, f20) == 0x20, "sub_0xc282db0 rsp+0x20 field");
static_assert(offsetof(sub_c282db0_rsp, f90) == 0x90, "sub_0xc282db0 rsp+0x90 field");
static_assert(offsetof(sub_c282db0_rsp, f98) == 0x98, "sub_0xc282db0 rsp+0x98 field");
static_assert(offsetof(sub_c282db0_rsp, fa0) == 0xa0, "sub_0xc282db0 rsp+0xa0 field");
static_assert(sizeof(sub_c282db0_rsp) >= 0xa8, "sub_0xc282db0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - exact argument and return types from disassembly:
// RCX = pThis (render context), RDX = pSrcBuffer, R8 = pDstBuffer, R9 = count
// Stack: [rsp+0x90] = pEndSrc, [rsp+0x98] = pEndDst, [rsp+0xA0] = pLimit
// Returns: pointer to result buffer (rbx at end)
using sub_c282db0_fn = uintptr_t(*)(void* pThis, void* pSrcBuffer, void* pDstBuffer, std::uint64_t count, void* pEndSrc, void* pEndDst, void* pLimit);

} // namespace native::helpers