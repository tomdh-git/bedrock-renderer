#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_c260f60, reverse-engineered from the disassembly
// of [0xc260f60, 0xc261386), Minecraft Windows 1.26.62.01.
// One struct per base register that is dereferenced. Fields sit at their observed
// offsets (#pragma pack(1)) with offsetof() static_asserts verifying every access.

#pragma pack(push, 1)
struct sub_c260f60_rcx {
    std::uint32_t f0;            // +0x00: first waiters word (dereferenced via *(self+0x3b8) at 0xc261010:R)
    std::uint32_t f4;            // +0x04: TLS epoch slot mirror (TLS[idx]+4 at 0xc260f9d:R, 0xc261044:R, 0xc2610d9:R)
    std::uint8_t pad0x08[0x88];  // +0x08..+0x8f padding
    std::uint64_t f90;           // +0x90: remaining work / reference count (0xc261114:R, 0xc261142:R, 0xc261160:R, 0xc261177:R, 0xc2611a9:R)
    std::uint8_t pad0x98[0x268]; // +0x98..+0x2ff padding
    std::uint8_t f300;           // +0x300: embedded _Mtx base (0xc26111b:lea)
    std::uint8_t pad0x301[0x4b]; // +0x301..+0x34b padding
    std::uint32_t f34c;          // +0x34c: _Mtx state word (0xc261132:R, 0xc2612f1:W)
    std::uint8_t f350;           // +0x350: embedded _Cnd base (0xc26114e:lea)
    std::uint8_t pad0x351[0x67]; // +0x351..+0x3b7 padding
    std::uint32_t* f3b8;         // +0x3b8: begin pointer of worker thread ID array (0xc260fd7:R, 0xc260fec:R)
    std::uint32_t* f3c0;         // +0x3c0: end pointer of worker thread ID array (0xc260fde:R, 0xc260ff3:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_c260f60_rbp {
    std::uint64_t f0;            // +0x00: scope/trace out slot 1 (0xc260fb8:lea)
    std::uint64_t f8;            // +0x08: scope/trace out slot 1 +8 (0xc260fbc:W)
    std::uint64_t f10[2];        // +0x10: 16B trace GUID/header (0xc261219:W, 0xc261299:W, 0xc261339:W)
    std::uint64_t f20[2];        // +0x20: 16B trace GUID/string view (0xc261219:W, 0xc261286:W, 0xc261326:W)
    std::uint8_t pad0x30[0x8];   // +0x30..+0x37 padding
    std::uintptr_t f38;          // +0x38: trace site ptr / string ptr (0xc260fb4:W, 0xc261057:W, 0xc2610ec:W)
    std::uint64_t f40;           // +0x40: active flag / string len (0xc26105b:W, 0xc26107c:W, 0xc2610f0:W, 0xc261111:W)
    std::uint64_t f48;           // +0x48: scope/trace out slot 2 (0xc260fc8? no: 0xc26105f:lea)
    std::uint64_t f50;           // +0x50: scope/trace out slot 2 +8 (0xc261063:W, 0xc2610f8:W)
    std::uint64_t f58;           // +0x58: EH cookie 0xFFFFFFFFFFFFFFFE (0xc260f79:W)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_c260f60_rsp {
    std::uint8_t pad0x00[0x20];  // +0x00..+0x1f padding
    std::uint32_t f20;           // +0x20: 5th arg to sub_2fe330 (0xc261229:W, 0xc2612a9:W, 0xc261349:W)
    std::uint8_t pad0x24[0x4];   // +0x24..+0x27 padding
    std::uintptr_t f28;          // +0x28: 6th arg to sub_2fe330 (0xc261224:W, 0xc2612a4:W, 0xc261344:W)
    std::uint8_t pad0x30[0x50];  // +0x30..+0x7f padding
    std::uint8_t f80;            // +0x80: rbp frame anchor (0xc260f71:lea)
};
#pragma pack(pop)

static_assert(offsetof(sub_c260f60_rcx, f0) == 0x0, "sub_0xc260f60 rcx+0x0 field");
static_assert(offsetof(sub_c260f60_rcx, f4) == 0x4, "sub_0xc260f60 rcx+0x4 field");
static_assert(offsetof(sub_c260f60_rcx, f90) == 0x90, "sub_0xc260f60 rcx+0x90 field");
static_assert(offsetof(sub_c260f60_rcx, f300) == 0x300, "sub_0xc260f60 rcx+0x300 field");
static_assert(offsetof(sub_c260f60_rcx, f34c) == 0x34c, "sub_0xc260f60 rcx+0x34c field");
static_assert(offsetof(sub_c260f60_rcx, f350) == 0x350, "sub_0xc260f60 rcx+0x350 field");
static_assert(offsetof(sub_c260f60_rcx, f3b8) == 0x3b8, "sub_0xc260f60 rcx+0x3b8 field");
static_assert(offsetof(sub_c260f60_rcx, f3c0) == 0x3c0, "sub_0xc260f60 rcx+0x3c0 field");
static_assert(sizeof(sub_c260f60_rcx) >= 0x3c8, "sub_0xc260f60 rcx sizeof lower bound");

static_assert(offsetof(sub_c260f60_rbp, f0) == 0x0, "sub_0xc260f60 rbp+0x0 field");
static_assert(offsetof(sub_c260f60_rbp, f8) == 0x8, "sub_0xc260f60 rbp+0x8 field");
static_assert(offsetof(sub_c260f60_rbp, f10) == 0x10, "sub_0xc260f60 rbp+0x10 field");
static_assert(offsetof(sub_c260f60_rbp, f20) == 0x20, "sub_0xc260f60 rbp+0x20 field");
static_assert(offsetof(sub_c260f60_rbp, f38) == 0x38, "sub_0xc260f60 rbp+0x38 field");
static_assert(offsetof(sub_c260f60_rbp, f40) == 0x40, "sub_0xc260f60 rbp+0x40 field");
static_assert(offsetof(sub_c260f60_rbp, f48) == 0x48, "sub_0xc260f60 rbp+0x48 field");
static_assert(offsetof(sub_c260f60_rbp, f50) == 0x50, "sub_0xc260f60 rbp+0x50 field");
static_assert(offsetof(sub_c260f60_rbp, f58) == 0x58, "sub_0xc260f60 rbp+0x58 field");
static_assert(sizeof(sub_c260f60_rbp) >= 0x60, "sub_0xc260f60 rbp sizeof lower bound");

static_assert(offsetof(sub_c260f60_rsp, f20) == 0x20, "sub_0xc260f60 rsp+0x20 field");
static_assert(offsetof(sub_c260f60_rsp, f28) == 0x28, "sub_0xc260f60 rsp+0x28 field");
static_assert(offsetof(sub_c260f60_rsp, f80) == 0x80, "sub_0xc260f60 rsp+0x80 field");
static_assert(sizeof(sub_c260f60_rsp) >= 0x81, "sub_0xc260f60 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): rcx = self (pulse/task waiter state), returns bool in al (1 if f90 == 0).
// 0xc260f60  push rbp; 0xc260f61  push r15; 0xc260f63  push r14; 0xc260f65  push r12
bool sub_c260f60(sub_c260f60_rcx* self);

} // namespace native::helpers
