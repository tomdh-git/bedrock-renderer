#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_569e990, reverse-engineered from the disassembly
// of [0x569e990, 0x569fe45), Minecraft Windows 1.26.62.01.
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at
// its observed offset and offsetof() matches it. The real object may have compiler-
// inserted alignment padding, so sizeof is a lower bound, not an exact size.
// Field names and meanings are [open]; offsets/widths/signedness are [proven].

#pragma pack(push, 1)
struct sub_569e990_rdx {
    std::uint8_t pad0x00[0x10];   // +0x00..+0x0f padding (no observed access)
    void* f10;   // +0x10: void* R  (R/W cited: 0x569e9d2:R)
    void* f18;   // +0x18: void* R  (R/W cited: 0x569e9d6:R)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding (no observed access)
    std::uint8_t f28;   // +0x28: std::uint8_t R  (R/W cited: 0x569e9e1:R)
    std::uint8_t pad0x29[0x1f];   // +0x29..+0x47 padding (no observed access)
    std::uint8_t f48;   // +0x48: std::uint8_t R  (R/W cited: 0x569f022:R)
    std::uint8_t pad0x49[0x3];   // +0x49..+0x4b padding (no observed access)
    void* f4c[2];   // +0x4c: void*[2] R  (R/W cited: 0x569f02c:R)
    std::uint8_t f5c;   // +0x5c: std::uint8_t R  (R/W cited: 0x569f015:R)
    std::uint8_t pad0x5d[0x3];   // +0x5d..+0x5f padding (no observed access)
    std::uint8_t f60;   // +0x60: std::uint8_t R  (R/W cited: 0x569e9e1:R)
    std::uint8_t pad0x61[0x3f];   // +0x61..+0x9f padding (no observed access)
    std::uint8_t fa0;   // +0xa0: std::uint8_t R  (R/W cited: 0x569efe2:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_569e990_r12 {
    void* f0;   // +0x00: void* R  (R/W cited: 0x569f11f:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    void* f10;   // +0x10: void* R  (R/W cited: 0x569f10f:R)
    std::uintptr_t f18;   // +0x18: std::uintptr_t R  (R/W cited: 0x569f114:R)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding (no observed access)
    std::uint8_t f28;   // +0x28: std::uint8_t R  (R/W cited: 0x569f199:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_569e990_r14 {
    std::uint8_t pad0x00[0x118];   // +0x00..+0x117 padding (no observed access)
    void* f118[2];   // +0x118: void*[2] R  (R/W cited: 0x569eeb6:R)
    void* f128[2];   // +0x128: void*[2] R  (R/W cited: 0x569eec5:R)
    void* f138[2];   // +0x138: void*[2] R  (R/W cited: 0x569eed4:R)
    void* f148[2];   // +0x148: void*[2] R  (R/W cited: 0x569eee3:R)
    void* f158[2];   // +0x158: void*[2] R  (R/W cited: 0x569eef2:R)
    void* f168[2];   // +0x168: void*[2] R  (R/W cited: 0x569ef01:R)
    void* f178[2];   // +0x178: void*[2] R  (R/W cited: 0x569ef10:R)
    void* f188[2];   // +0x188: void*[2] R  (R/W cited: 0x569ef1f:R)
    std::uint8_t f198;   // +0x198: std::uint8_t R  (R/W cited: 0x569ef2e:R)
    std::uint8_t pad0x199[0xf];   // +0x199..+0x1a7 padding (no observed access)
    std::uint32_t f1a8;   // +0x1a8: std::uint32_t R  (R/W cited: 0x569ef35:R)
    void* f1ac[2];   // +0x1ac: void*[2] R  (R/W cited: 0x569ef4a:R)
    void* f1bc[2];   // +0x1bc: void*[2] R  (R/W cited: 0x569ef59:R)
    void* f1cc[2];   // +0x1cc: void*[2] R  (R/W cited: 0x569ef68:R)
    void* f1dc[2];   // +0x1dc: void*[2] R  (R/W cited: 0x569ef77:R)
    void* f1ec[2];   // +0x1ec: void*[2] R  (R/W cited: 0x569ef86:R)
    void* f1fc[2];   // +0x1fc: void*[2] R  (R/W cited: 0x569ef95:R)
    void* f20c[2];   // +0x20c: void*[2] R  (R/W cited: 0x569efa4:R)
    void* f21c[2];   // +0x21c: void*[2] R  (R/W cited: 0x569efb3:R)
    std::uint8_t f22c;   // +0x22c: std::uint8_t R  (R/W cited: 0x569efc2:R)
    std::uint8_t pad0x22d[0x13];   // +0x22d..+0x23f padding (no observed access)
    std::uint8_t f240;   // +0x240: std::uint8_t R  (R/W cited: 0x569ea54:R)
    std::uint8_t pad0x241[0x17];   // +0x241..+0x257 padding (no observed access)
    std::uintptr_t f258;   // +0x258: std::uintptr_t R  (R/W cited: 0x569ed36:R)
    std::uintptr_t f260;   // +0x260: std::uintptr_t R  (R/W cited: 0x569ed72:R)
    std::uintptr_t f268;   // +0x268: std::uintptr_t R/W  (R/W cited: 0x569ed4c:R, 0x569ed63:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_569e990_r15 {
    void* f0[2];   // +0x00: void*[2] R/W  (R/W cited: 0x569eafc:R, 0x569f085:W)
    std::uintptr_t f10[2];   // +0x10: std::uintptr_t[2] W  (R/W cited: 0x569f080:W)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_569e990_rax {
    void* f0;   // +0x00: void* R  (R/W cited: 0x569eb25:R, 0x569eb58:R, 0x569ebdf:R, 0x569ec12:R, 0x569ec45:R)
    void* f8;   // +0x08: void* R  (R/W cited: 0x569ea72:R, 0x569ebb7:R)
    void* f10;   // +0x10: void* R  (R/W cited: 0x569eb28:R)
    std::uint8_t pad0x18[0x8];   // +0x18..+0x1f padding (no observed access)
    void* f20;   // +0x20: void* R  (R/W cited: 0x569eb68:R)
    std::uint8_t pad0x28[0x9a8];   // +0x28..+0x9cf padding (no observed access)
    std::uint8_t f9d0;   // +0x9d0: std::uint8_t R  (R/W cited: 0x569ebbb:R)
    std::uint8_t pad0x9d1[0xa7];   // +0x9d1..+0xa77 padding (no observed access)
    void* fa78;   // +0xa78: void* R  (R/W cited: 0x569ebd8:R, 0x569ec0b:R, 0x569ec45:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_569e990_rbx {
    void* f0;   // +0x00: void* R  (R/W cited: 0x569ead0:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    void* f10;   // +0x10: void* R  (R/W cited: 0x569eadc:R)
    void* f18;   // +0x18: void* R  (R/W cited: 0x569eae0:R)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding (no observed access)
    std::uint8_t f28;   // +0x28: std::uint8_t R  (R/W cited: 0x569eae9:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_569e990_rdi {
    void* f0[2];   // +0x00: void*[2] R/RW/W  (R/W cited: 0x569ed6c:RW, 0x569ede9:R, 0x569ee0f:R, 0x569ee1d:R, 0x569ee20:R, 0x569ee32:R, 0x569efc9:R, 0x569eff6:R, 0x569f045:R, 0x569f504:R, 0x569f975:W)
    std::uintptr_t f10[2];   // +0x10: std::uintptr_t[2] R  (R/W cited: 0x569eff9:R, 0x569f048:R, 0x569f507:R)
    std::uintptr_t f20[2];   // +0x20: std::uintptr_t[2] R  (R/W cited: 0x569f04c:R, 0x569f910:R, 0x569fa0a:R, 0x569fba2:R)
    std::uint8_t pad0x30[0x2c];   // +0x30..+0x5b padding (no observed access)
    std::uint8_t f5c;   // +0x5c: std::uint8_t R  (R/W cited: 0x569f015:R)
    std::uint8_t pad0x5d[0x43];   // +0x5d..+0x9f padding (no observed access)
    std::uint8_t fa0;   // +0xa0: std::uint8_t R  (R/W cited: 0x569efe2:R)
    std::uint8_t pad0xa1[0x96f];   // +0xa1..+0xa0f padding (no observed access)
    void* fa10;   // +0xa10: void* R  (R/W cited: 0x569ea92:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_569e990_rsi {
    void* f0[2];   // +0x00: void*[2] R/W  (R/W cited: 0x569ef3f:R, 0x569f189:R, 0x569f5aa:R, 0x569f5b5:W, 0x569f8e0:R, 0x569f90d:R, 0x569f972:R, 0x569fa07:R, 0x569fb9f:R)
    std::uintptr_t f10;   // +0x10: std::uintptr_t R  (R/W cited: 0x569ef35:R)
    std::uint8_t pad0x18[0x30];   // +0x18..+0x47 padding (no observed access)
    std::uint8_t f48;   // +0x48: std::uint8_t R  (R/W cited: 0x569f022:R)
    std::uint8_t pad0x49[0x3];   // +0x49..+0x4b padding (no observed access)
    void* f4c[2];   // +0x4c: void*[2] R  (R/W cited: 0x569f02c:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_569e990_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    void* f20;   // +0x20: void* W  (R/W cited: 0x569ebed:W, 0x569ec20:W, 0x569ec5a:W, 0x569fe1e:W)
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding (no observed access)
    std::uint8_t f80;   // +0x80: std::uint8_t R  (R/W cited: 0x569e9a3:R)
};
#pragma pack(pop)

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x569e990  push rbp; 0x569e991  push r15; 0x569e993  push r14; 0x569e995  push r13
uintptr_t sub_569e990(void* self, void* arg2, std::uint32_t arg3, std::uintptr_t arg4, void* arg6);   // [open] signature placeholder (return type, arg types TBD)

static_assert(offsetof(sub_569e990_rdx, f10) == 0x10, "sub_0x569e990 rdx+0x10 field");
static_assert(offsetof(sub_569e990_rdx, f18) == 0x18, "sub_0x569e990 rdx+0x18 field");
static_assert(offsetof(sub_569e990_rdx, f28) == 0x28, "sub_0x569e990 rdx+0x28 field");
static_assert(offsetof(sub_569e990_rdx, f48) == 0x48, "sub_0x569e990 rdx+0x48 field");
static_assert(offsetof(sub_569e990_rdx, f4c) == 0x4c, "sub_0x569e990 rdx+0x4c field");
static_assert(offsetof(sub_569e990_rdx, f5c) == 0x5c, "sub_0x569e990 rdx+0x5c field");
static_assert(offsetof(sub_569e990_rdx, f60) == 0x60, "sub_0x569e990 rdx+0x60 field");
static_assert(offsetof(sub_569e990_rdx, fa0) == 0xa0, "sub_0x569e990 rdx+0xa0 field");
static_assert(sizeof(sub_569e990_rdx) >= 0xa1, "sub_0x569e990 rdx sizeof lower bound");

static_assert(offsetof(sub_569e990_r12, f0) == 0x0, "sub_0x569e990 r12+0x0 field");
static_assert(offsetof(sub_569e990_r12, f10) == 0x10, "sub_0x569e990 r12+0x10 field");
static_assert(offsetof(sub_569e990_r12, f18) == 0x18, "sub_0x569e990 r12+0x18 field");
static_assert(offsetof(sub_569e990_r12, f28) == 0x28, "sub_0x569e990 r12+0x28 field");
static_assert(sizeof(sub_569e990_r12) >= 0x29, "sub_0x569e990 r12 sizeof lower bound");

static_assert(offsetof(sub_569e990_r14, f118) == 0x118, "sub_0x569e990 r14+0x118 field");
static_assert(offsetof(sub_569e990_r14, f128) == 0x128, "sub_0x569e990 r14+0x128 field");
static_assert(offsetof(sub_569e990_r14, f138) == 0x138, "sub_0x569e990 r14+0x138 field");
static_assert(offsetof(sub_569e990_r14, f148) == 0x148, "sub_0x569e990 r14+0x148 field");
static_assert(offsetof(sub_569e990_r14, f158) == 0x158, "sub_0x569e990 r14+0x158 field");
static_assert(offsetof(sub_569e990_r14, f168) == 0x168, "sub_0x569e990 r14+0x168 field");
static_assert(offsetof(sub_569e990_r14, f178) == 0x178, "sub_0x569e990 r14+0x178 field");
static_assert(offsetof(sub_569e990_r14, f188) == 0x188, "sub_0x569e990 r14+0x188 field");
static_assert(offsetof(sub_569e990_r14, f198) == 0x198, "sub_0x569e990 r14+0x198 field");
static_assert(offsetof(sub_569e990_r14, f1a8) == 0x1a8, "sub_0x569e990 r14+0x1a8 field");
static_assert(offsetof(sub_569e990_r14, f1ac) == 0x1ac, "sub_0x569e990 r14+0x1ac field");
static_assert(offsetof(sub_569e990_r14, f1bc) == 0x1bc, "sub_0x569e990 r14+0x1bc field");
static_assert(offsetof(sub_569e990_r14, f1cc) == 0x1cc, "sub_0x569e990 r14+0x1cc field");
static_assert(offsetof(sub_569e990_r14, f1dc) == 0x1dc, "sub_0x569e990 r14+0x1dc field");
static_assert(offsetof(sub_569e990_r14, f1ec) == 0x1ec, "sub_0x569e990 r14+0x1ec field");
static_assert(offsetof(sub_569e990_r14, f1fc) == 0x1fc, "sub_0x569e990 r14+0x1fc field");
static_assert(offsetof(sub_569e990_r14, f20c) == 0x20c, "sub_0x569e990 r14+0x20c field");
static_assert(offsetof(sub_569e990_r14, f21c) == 0x21c, "sub_0x569e990 r14+0x21c field");
static_assert(offsetof(sub_569e990_r14, f22c) == 0x22c, "sub_0x569e990 r14+0x22c field");
static_assert(offsetof(sub_569e990_r14, f240) == 0x240, "sub_0x569e990 r14+0x240 field");
static_assert(offsetof(sub_569e990_r14, f258) == 0x258, "sub_0x569e990 r14+0x258 field");
static_assert(offsetof(sub_569e990_r14, f260) == 0x260, "sub_0x569e990 r14+0x260 field");
static_assert(offsetof(sub_569e990_r14, f268) == 0x268, "sub_0x569e990 r14+0x268 field");
static_assert(sizeof(sub_569e990_r14) >= 0x270, "sub_0x569e990 r14 sizeof lower bound");

static_assert(offsetof(sub_569e990_r15, f0) == 0x0, "sub_0x569e990 r15+0x0 field");
static_assert(offsetof(sub_569e990_r15, f10) == 0x10, "sub_0x569e990 r15+0x10 field");
static_assert(sizeof(sub_569e990_r15) >= 0x20, "sub_0x569e990 r15 sizeof lower bound");

static_assert(offsetof(sub_569e990_rax, f0) == 0x0, "sub_0x569e990 rax+0x0 field");
static_assert(offsetof(sub_569e990_rax, f8) == 0x8, "sub_0x569e990 rax+0x8 field");
static_assert(offsetof(sub_569e990_rax, f10) == 0x10, "sub_0x569e990 rax+0x10 field");
static_assert(offsetof(sub_569e990_rax, f20) == 0x20, "sub_0x569e990 rax+0x20 field");
static_assert(offsetof(sub_569e990_rax, f9d0) == 0x9d0, "sub_0x569e990 rax+0x9d0 field");
static_assert(offsetof(sub_569e990_rax, fa78) == 0xa78, "sub_0x569e990 rax+0xa78 field");
static_assert(sizeof(sub_569e990_rax) >= 0xa80, "sub_0x569e990 rax sizeof lower bound");

static_assert(offsetof(sub_569e990_rbx, f0) == 0x0, "sub_0x569e990 rbx+0x0 field");
static_assert(offsetof(sub_569e990_rbx, f10) == 0x10, "sub_0x569e990 rbx+0x10 field");
static_assert(offsetof(sub_569e990_rbx, f18) == 0x18, "sub_0x569e990 rbx+0x18 field");
static_assert(offsetof(sub_569e990_rbx, f28) == 0x28, "sub_0x569e990 rbx+0x28 field");
static_assert(sizeof(sub_569e990_rbx) >= 0x29, "sub_0x569e990 rbx sizeof lower bound");

static_assert(offsetof(sub_569e990_rdi, f0) == 0x0, "sub_0x569e990 rdi+0x0 field");
static_assert(offsetof(sub_569e990_rdi, f10) == 0x10, "sub_0x569e990 rdi+0x10 field");
static_assert(offsetof(sub_569e990_rdi, f20) == 0x20, "sub_0x569e990 rdi+0x20 field");
static_assert(offsetof(sub_569e990_rdi, f5c) == 0x5c, "sub_0x569e990 rdi+0x5c field");
static_assert(offsetof(sub_569e990_rdi, fa0) == 0xa0, "sub_0x569e990 rdi+0xa0 field");
static_assert(offsetof(sub_569e990_rdi, fa10) == 0xa10, "sub_0x569e990 rdi+0xa10 field");
static_assert(sizeof(sub_569e990_rdi) >= 0xa18, "sub_0x569e990 rdi sizeof lower bound");

static_assert(offsetof(sub_569e990_rsi, f0) == 0x0, "sub_0x569e990 rsi+0x0 field");
static_assert(offsetof(sub_569e990_rsi, f10) == 0x10, "sub_0x569e990 rsi+0x10 field");
static_assert(offsetof(sub_569e990_rsi, f48) == 0x48, "sub_0x569e990 rsi+0x48 field");
static_assert(offsetof(sub_569e990_rsi, f4c) == 0x4c, "sub_0x569e990 rsi+0x4c field");
static_assert(sizeof(sub_569e990_rsi) >= 0x5c, "sub_0x569e990 rsi sizeof lower bound");

static_assert(offsetof(sub_569e990_rsp, f20) == 0x20, "sub_0x569e990 rsp+0x20 field");
static_assert(offsetof(sub_569e990_rsp, f80) == 0x80, "sub_0x569e990 rsp+0x80 field");
static_assert(sizeof(sub_569e990_rsp) >= 0x81, "sub_0x569e990 rsp sizeof lower bound");

} // namespace native::helpers
