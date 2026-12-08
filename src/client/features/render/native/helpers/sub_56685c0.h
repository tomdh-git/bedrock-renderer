#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_56685c0, reverse-engineered from the disassembly
// of [0x56685c0, 0x5668a26), Minecraft Windows 1.26.62.01.
// One struct per base register that is dereferenced. Packed (#pragma pack(1)) so
// every declared field sits exactly at its observed offset and offsetof() matches it.
// Fields are declared in ascending offset order; they are contiguous (each field
// starts where the previous one ends) so no internal padding arrays are needed
// except at the real gaps (0x00-0x17 and rdx's 0x08-0x0f). Where two accesses
// overlap (8-byte store at 0xb8 and 8-byte read at 0xb9), the earlier field is
// narrowed (u8) so the later field still starts at its asserted offset.
// Field TYPES match the observed access width where unambiguous. sizeof is a lower
// bound (the real object may have unobserved trailing padding).

// ---- base register rdx (a1: the rdx argument) ----
#pragma pack(push, 1)
struct sub_56685c0_rdx {
    void* f0;   // +0x00: vtable pointer (R: vtable call slot 1 at 0x5668601)
    std::uint8_t pad0x08[0x8];   // +0x08..0x0f: padding
    std::uint64_t f10;   // +0x10: u64 field (R at 0x56685f3)
    std::uint64_t f18;   // +0x18: u64 size field (R at 0x56685f7)
};
#pragma pack(pop)

// ---- base register r8 (a2: the r8 argument, dereferenced at +0) ----
#pragma pack(push, 1)
struct sub_56685c0_r8 {
    void* f0[2];   // +0x00: vtable pointer + slot (R: movups [r8] reads 16 bytes at 0x5668722)
};
#pragma pack(pop)

// ---- base register r9 (a3: the r9 argument) ----
#pragma pack(push, 1)
struct sub_56685c0_r9 {
    void* f0;   // +0x00: vtable pointer (R at 0x56686fb)
    std::uint8_t f8;   // +0x08: u8 flag/byte field (R at 0x56685ee)
};
#pragma pack(pop)

// ---- base register rax (scratch pointer into small-string objects) ----
#pragma pack(push, 1)
struct sub_56685c0_rax {
    void* f0;   // +0x00: vtable pointer (R: vtable call slot 1 at 0x56687b0)
    void* f8;   // +0x08: pointer field (R: vtable call slot 4 at 0x56687a8/0x56687dd)
    std::uint8_t pad0x10[0x10];   // +0x10..0x1f: padding
    void* f20;   // +0x20: pointer field (R: vtable call slot 4 at 0x5668803/0x56688cd/0x5668947)
};
#pragma pack(pop)

// ---- base register rbp (stack frame / locals) ----
#pragma pack(push, 1)
struct sub_56685c0_rbp {
    std::uint8_t pad0x00[0x18];   // +0x00..0x17: unused stack
    std::uint64_t f18;   // +0x18: u64 scratch (W 0x56687bb/0x56687d4/0x56687ea/0x56688d7/0x5668951, R 0x56688bb)
    std::uint64_t f20;   // +0x20: u64 scratch (W 0x566884c)
    std::uint64_t f28[2];   // +0x28: two u64 slots (W 0x566882a, R 0x5668872, W 0x56688b7)
    std::uint64_t f38[2];   // +0x38: two u64 slots (W 0x566882e/0x56688a7/0x566891e, R 0x5668868)
    std::uint64_t f48;   // +0x48: u64 scratch (W 0x5668818)
    std::uint64_t f50[2];   // +0x50: two u64 slots (W 0x5668854)
    std::uint64_t f60;   // +0x60: u64 slot (W 0x5668604, R via lea 0x56686b8/0x56687a8/0x56687b0)
    std::uint64_t f68;   // +0x68: u64 slot (W 0x5668608)
    std::uint64_t f70;   // +0x70: u64 slot (W 0x5668771)
    std::uint8_t f78;   // +0x78: u8 slot (W 0x5668755/0x5668848)
    std::uint8_t f79;   // +0x79: u8 slot (W 0x5668766; narrow so f80 stays at 0x80)
    std::uint8_t pad0x7a[0x6];   // +0x7a..0x7f: unused stack
    std::uint8_t f80;   // +0x80: u8 slot (W 0x5668758; narrow so f88 stays at 0x88)
    std::uint8_t pad0x81[0x7];   // +0x81..0x87: unused stack
    std::uint64_t f88[2];   // +0x88: two u64 slots (W 0x566876a/0x5668832)
    std::uint64_t f98;   // +0x98: u64 slot (W 0x566874a; +0x90 subsumed by f88[1])
    std::uint64_t fa0[2];   // +0xa0: two u64 slots (R via lea 0x56686fe, W 0x5668726)
    std::uint64_t fb0;   // +0xb0: u64 slot (W 0x56686f4)
    std::uint8_t fb8;   // +0xb8: u8 slot (W 0x56686e6/0x5668743; narrow so fb9 starts at 0xb9)
    std::uint8_t fb9;   // +0xb9: u8 slot (R 0x566875f; narrow so fc0 stays at 0xc0)
    std::uint8_t pad0xba[0x6];   // +0xba..0xbf: unused stack
    std::uint64_t fc0;   // +0xc0: u64 slot (W 0x56686ed)
    std::uint64_t fc8;   // +0xc8: u64 slot (W 0x566872d)
    std::uint64_t fd0;   // +0xd0: u64 slot (W 0x5668738)
    std::uint64_t fd8;   // +0xd8: u64 slot (W 0x56686db)
    std::uint64_t fe0;   // +0xe0: u64 slot (R 0x56686a8/0x56686bf)
    std::uint64_t fe8;   // +0xe8: u64 slot (R 0x56686c6, W 0x56686d4)
    std::uint64_t ff0;   // +0xf0: u64 field (R 0x56686cd)
    std::uint64_t ff8[2];   // +0xf8: two u64 slots (R 0x5668705, W 0x566870c)
    std::uint8_t pad0x108[0x8];   // +0x108..0x10f: unused stack
    std::uint64_t f110[2];   // +0x110: two u64 slots (W 0x5668631/0x56687a1/0x56689b3, R 0x5668775/0x5668969)
    std::uint64_t f120[2];   // +0x120: two u64 slots (W 0x566862a/0x566878b/0x566899d, R 0x566877c; +0x128 subsumed by f120[1])
    std::uint64_t f130;   // +0x130: u64 slot (W 0x5668655, R via lea 0x56686b8/0x56687a8/0x56687b0)
    std::uint16_t f138;   // +0x138: u16 slot (W 0x566865c, R 0x56687a8)
    std::uint8_t pad0x13a[0x6];   // +0x13a..0x13f: unused stack
    void* f140;   // +0x140: pointer slot (R via lea 0x5668665/0x56686a1, W 0x5668673)
    std::uint32_t f148;   // +0x148: u32 slot (W 0x566867a)
    std::uint8_t f14c;   // +0x14c: u8 slot (W 0x5668684)
    std::uint8_t pad0x14d[0xb];   // +0x14d..0x157: unused stack
    std::uint64_t f158;   // +0x158: u64 slot (W 0x566868b)
    std::uint8_t pad0x160[0x8];   // +0x160..0x167: unused stack
    std::uint64_t f168;   // +0x168: u64 slot (W 0x5668696)
    std::uint8_t pad0x170[0x8];   // +0x170..0x177: unused stack
    std::uint64_t f178;   // +0x178: u64 slot (W 0x56686a1/0x566880d/0x5668951, R 0x56687c3/0x56687ee/0x5668932)
    std::uint64_t f180[2];   // +0x180: two u64 slots (R 0x566860c/0x566861c/0x56689c7, W 0x566864e)
    std::uint64_t f190[2];   // +0x190: two u64 slots (R 0x5668623, W 0x5668638; +0x198 subsumed by f190[1])
    std::uint64_t f1a0;   // +0x1a0: u64 slot (W 0x56685d7)
};
#pragma pack(pop)

// ---- base register rsp (stack frame) ----
#pragma pack(push, 1)
struct sub_56685c0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..0x1f: unused stack
    std::uint64_t f20;   // +0x20: u64 slot (W 0x5668a0c)
    std::uint8_t pad0x28[0x58];   // +0x28..0x7f: unused stack
    std::uint8_t f80;   // +0x80: u8 slot (R 0x56685cf)
};
#pragma pack(pop)

// offsetof static_asserts (layout checks)
static_assert(offsetof(sub_56685c0_rdx, f0) == 0x0, "sub_0x56685c0 rdx+0x0 field");
static_assert(offsetof(sub_56685c0_rdx, f10) == 0x10, "sub_0x56685c0 rdx+0x10 field");
static_assert(offsetof(sub_56685c0_rdx, f18) == 0x18, "sub_0x56685c0 rdx+0x18 field");
static_assert(sizeof(sub_56685c0_rdx) >= 0x20, "sub_0x56685c0 rdx sizeof lower bound");

static_assert(offsetof(sub_56685c0_r8, f0) == 0x0, "sub_0x56685c0 r8+0x0 field");
static_assert(sizeof(sub_56685c0_r8) >= 0x10, "sub_0x56685c0 r8 sizeof lower bound");

static_assert(offsetof(sub_56685c0_r9, f0) == 0x0, "sub_0x56685c0 r9+0x0 field");
static_assert(offsetof(sub_56685c0_r9, f8) == 0x8, "sub_0x56685c0 r9+0x8 field");
static_assert(sizeof(sub_56685c0_r9) >= 0x9, "sub_0x56685c0 r9 sizeof lower bound");

static_assert(offsetof(sub_56685c0_rax, f0) == 0x0, "sub_0x56685c0 rax+0x0 field");
static_assert(offsetof(sub_56685c0_rax, f8) == 0x8, "sub_0x56685c0 rax+0x8 field");
static_assert(offsetof(sub_56685c0_rax, f20) == 0x20, "sub_0x56685c0 rax+0x20 field");
static_assert(sizeof(sub_56685c0_rax) >= 0x28, "sub_0x56685c0 rax sizeof lower bound");

static_assert(offsetof(sub_56685c0_rbp, f18) == 0x18, "sub_0x56685c0 rbp+0x18 field");
static_assert(offsetof(sub_56685c0_rbp, f20) == 0x20, "sub_0x56685c0 rbp+0x20 field");
static_assert(offsetof(sub_56685c0_rbp, f28) == 0x28, "sub_0x56685c0 rbp+0x28 field");
static_assert(offsetof(sub_56685c0_rbp, f38) == 0x38, "sub_0x56685c0 rbp+0x38 field");
static_assert(offsetof(sub_56685c0_rbp, f48) == 0x48, "sub_0x56685c0 rbp+0x48 field");
static_assert(offsetof(sub_56685c0_rbp, f50) == 0x50, "sub_0x56685c0 rbp+0x50 field");
static_assert(offsetof(sub_56685c0_rbp, f60) == 0x60, "sub_0x56685c0 rbp+0x60 field");
static_assert(offsetof(sub_56685c0_rbp, f68) == 0x68, "sub_0x56685c0 rbp+0x68 field");
static_assert(offsetof(sub_56685c0_rbp, f70) == 0x70, "sub_0x56685c0 rbp+0x70 field");
static_assert(offsetof(sub_56685c0_rbp, f78) == 0x78, "sub_0x56685c0 rbp+0x78 field");
static_assert(offsetof(sub_56685c0_rbp, f79) == 0x79, "sub_0x56685c0 rbp+0x79 field");
static_assert(offsetof(sub_56685c0_rbp, f80) == 0x80, "sub_0x56685c0 rbp+0x80 field");
static_assert(offsetof(sub_56685c0_rbp, f88) == 0x88, "sub_0x56685c0 rbp+0x88 field");
static_assert(offsetof(sub_56685c0_rbp, f98) == 0x98, "sub_0x56685c0 rbp+0x98 field");
static_assert(offsetof(sub_56685c0_rbp, fa0) == 0xa0, "sub_0x56685c0 rbp+0xa0 field");
static_assert(offsetof(sub_56685c0_rbp, fb0) == 0xb0, "sub_0x56685c0 rbp+0xb0 field");
static_assert(offsetof(sub_56685c0_rbp, fb8) == 0xb8, "sub_0x56685c0 rbp+0xb8 field");
static_assert(offsetof(sub_56685c0_rbp, fb9) == 0xb9, "sub_0x56685c0 rbp+0xb9 field");
static_assert(offsetof(sub_56685c0_rbp, fc0) == 0xc0, "sub_0x56685c0 rbp+0xc0 field");
static_assert(offsetof(sub_56685c0_rbp, fc8) == 0xc8, "sub_0x56685c0 rbp+0xc8 field");
static_assert(offsetof(sub_56685c0_rbp, fd0) == 0xd0, "sub_0x56685c0 rbp+0xd0 field");
static_assert(offsetof(sub_56685c0_rbp, fd8) == 0xd8, "sub_0x56685c0 rbp+0xd8 field");
static_assert(offsetof(sub_56685c0_rbp, fe0) == 0xe0, "sub_0x56685c0 rbp+0xe0 field");
static_assert(offsetof(sub_56685c0_rbp, fe8) == 0xe8, "sub_0x56685c0 rbp+0xe8 field");
static_assert(offsetof(sub_56685c0_rbp, ff0) == 0xf0, "sub_0x56685c0 rbp+0xf0 field");
static_assert(offsetof(sub_56685c0_rbp, ff8) == 0xf8, "sub_0x56685c0 rbp+0xf8 field");
static_assert(offsetof(sub_56685c0_rbp, f110) == 0x110, "sub_0x56685c0 rbp+0x110 field");
static_assert(offsetof(sub_56685c0_rbp, f120) == 0x120, "sub_0x56685c0 rbp+0x120 field");
static_assert(offsetof(sub_56685c0_rbp, f130) == 0x130, "sub_0x56685c0 rbp+0x130 field");
static_assert(offsetof(sub_56685c0_rbp, f138) == 0x138, "sub_0x56685c0 rbp+0x138 field");
static_assert(offsetof(sub_56685c0_rbp, f140) == 0x140, "sub_0x56685c0 rbp+0x140 field");
static_assert(offsetof(sub_56685c0_rbp, f148) == 0x148, "sub_0x56685c0 rbp+0x148 field");
static_assert(offsetof(sub_56685c0_rbp, f14c) == 0x14c, "sub_0x56685c0 rbp+0x14c field");
static_assert(offsetof(sub_56685c0_rbp, f158) == 0x158, "sub_0x56685c0 rbp+0x158 field");
static_assert(offsetof(sub_56685c0_rbp, f168) == 0x168, "sub_0x56685c0 rbp+0x168 field");
static_assert(offsetof(sub_56685c0_rbp, f178) == 0x178, "sub_0x56685c0 rbp+0x178 field");
static_assert(offsetof(sub_56685c0_rbp, f180) == 0x180, "sub_0x56685c0 rbp+0x180 field");
static_assert(offsetof(sub_56685c0_rbp, f190) == 0x190, "sub_0x56685c0 rbp+0x190 field");
static_assert(offsetof(sub_56685c0_rbp, f1a0) == 0x1a0, "sub_0x56685c0 rbp+0x1a0 field");
static_assert(sizeof(sub_56685c0_rbp) >= 0x1a8, "sub_0x56685c0 rbp sizeof lower bound");

static_assert(offsetof(sub_56685c0_rsp, f20) == 0x20, "sub_0x56685c0 rsp+0x20 field");
static_assert(offsetof(sub_56685c0_rsp, f80) == 0x80, "sub_0x56685c0 rsp+0x80 field");
static_assert(sizeof(sub_56685c0_rsp) >= 0x81, "sub_0x56685c0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI). rcx=self(this), rdx=a1, r8=a2, r9=a3.
// Returns 0 on the fallthrough path.
uintptr_t sub_56685c0(void* self, sub_56685c0_rdx* a1, sub_56685c0_r8* a2, sub_56685c0_r9* a3);

} // namespace native::helpers
