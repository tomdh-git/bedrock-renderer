#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_c2664a0, reverse-engineered from the disassembly
// of [0xc2664a0, 0xc2668c6), Minecraft Windows 1.26.62.01.
// One struct per base register that is dereferenced. Fields sit at their observed
// offsets (#pragma pack(1)) with offsetof() static_asserts verifying every access.

#pragma pack(push, 1)
struct sub_c2664a0_rcx {
    std::uint32_t f0;            // +0x00: thread ID element (dereferenced via *(self+0x3b8) at 0xc266550:R)
    std::uint32_t f4;            // +0x04: TLS init-thread epoch slot (dereferenced via TLS[idx]+4 at 0xc2664dd:R, 0xc266584:R, 0xc266619:R)
    std::uint8_t pad0x08[0x88];  // +0x08..+0x8f padding
    std::uint64_t f90;           // +0x90: remaining work / reference count (0xc266654:R, 0xc266682:R, 0xc2666a0:R, 0xc2666b7:R, 0xc2666e9:R)
    std::uint8_t pad0x98[0x268]; // +0x98..+0x2ff padding
    std::uint8_t f300;           // +0x300: embedded _Mtx base (0xc26665b:lea)
    std::uint8_t pad0x301[0x4b]; // +0x301..+0x34b padding
    std::uint32_t f34c;          // +0x34c: _Mtx state word (0xc266672:R, 0xc266831:W)
    std::uint8_t f350;           // +0x350: embedded _Cnd base (0xc26668e:lea)
    std::uint8_t pad0x351[0x67]; // +0x351..+0x3b7 padding
    std::uint32_t* f3b8;         // +0x3b8: begin pointer of worker thread ID array (0xc266517:R, 0xc26652c:R)
    std::uint32_t* f3c0;         // +0x3c0: end pointer of worker thread ID array (0xc26651e:R, 0xc266533:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_c2664a0_rbp {
    std::uint64_t f0;            // +0x00: scope/trace out slot 1 (0xc2664f8:lea)
    std::uint64_t f8;            // +0x08: scope/trace out slot 1 +8 (0xc2664fc:W)
    std::uint64_t f10[2];        // +0x10: 16B trace GUID/header (0xc2667d9:W, 0xc2667f8:lea, 0xc266879:W, 0xc266898:lea)
    std::uint64_t f20[2];        // +0x20: 16B trace GUID/string view (0xc266759:W, 0xc266778:lea, 0xc2667c6:W, 0xc2667ca:W, 0xc2667fc:lea, 0xc266866:W, 0xc26686a:W, 0xc26689c:lea)
    std::uint8_t pad0x30[0x8];   // +0x30..+0x37 padding
    std::uintptr_t f38;          // +0x38: trace site ptr / string ptr (0xc266597:W, 0xc2665e8:R, 0xc26662c:W, 0xc2666d1:R, 0xc266746:W, 0xc26677c:lea)
    std::uint64_t f40;           // +0x40: active flag / string len (0xc26659b:W, 0xc2665bc:W, 0xc2665e2:R, 0xc266630:W, 0xc266651:W, 0xc2666cb:R, 0xc26674a:W)
    std::uint64_t f48;           // +0x48: scope/trace out slot 2 (0xc26659f:lea, 0xc266634:lea)
    std::uint64_t f50;           // +0x50: scope/trace out slot 2 +8 (0xc2665a3:W, 0xc266638:W)
    std::uint64_t f58;           // +0x58: EH cookie 0xFFFFFFFFFFFFFFFE (0xc2664b9:W)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_c2664a0_rsp {
    std::uint8_t pad0x00[0x20];  // +0x00..+0x1f padding
    std::uint32_t f20;           // +0x20: 5th arg to sub_2fe330 (0xc266769:W, 0xc2667e9:W, 0xc266889:W)
    std::uint8_t pad0x24[0x4];   // +0x24..+0x27 padding
    std::uintptr_t f28;          // +0x28: 6th arg to sub_2fe330 (0xc266764:W, 0xc2667e4:W, 0xc266884:W)
    std::uint8_t pad0x30[0x50];  // +0x30..+0x7f padding
    std::uint8_t f80;            // +0x80: rbp frame anchor (0xc2664b1:lea)
};
#pragma pack(pop)

static_assert(offsetof(sub_c2664a0_rcx, f0) == 0x0, "sub_0xc2664a0 rcx+0x0 field");
static_assert(offsetof(sub_c2664a0_rcx, f4) == 0x4, "sub_0xc2664a0 rcx+0x4 field");
static_assert(offsetof(sub_c2664a0_rcx, f90) == 0x90, "sub_0xc2664a0 rcx+0x90 field");
static_assert(offsetof(sub_c2664a0_rcx, f300) == 0x300, "sub_0xc2664a0 rcx+0x300 field");
static_assert(offsetof(sub_c2664a0_rcx, f34c) == 0x34c, "sub_0xc2664a0 rcx+0x34c field");
static_assert(offsetof(sub_c2664a0_rcx, f350) == 0x350, "sub_0xc2664a0 rcx+0x350 field");
static_assert(offsetof(sub_c2664a0_rcx, f3b8) == 0x3b8, "sub_0xc2664a0 rcx+0x3b8 field");
static_assert(offsetof(sub_c2664a0_rcx, f3c0) == 0x3c0, "sub_0xc2664a0 rcx+0x3c0 field");
static_assert(sizeof(sub_c2664a0_rcx) >= 0x3c8, "sub_0xc2664a0 rcx sizeof lower bound");

static_assert(offsetof(sub_c2664a0_rbp, f0) == 0x0, "sub_0xc2664a0 rbp+0x0 field");
static_assert(offsetof(sub_c2664a0_rbp, f8) == 0x8, "sub_0xc2664a0 rbp+0x8 field");
static_assert(offsetof(sub_c2664a0_rbp, f10) == 0x10, "sub_0xc2664a0 rbp+0x10 field");
static_assert(offsetof(sub_c2664a0_rbp, f20) == 0x20, "sub_0xc2664a0 rbp+0x20 field");
static_assert(offsetof(sub_c2664a0_rbp, f38) == 0x38, "sub_0xc2664a0 rbp+0x38 field");
static_assert(offsetof(sub_c2664a0_rbp, f40) == 0x40, "sub_0xc2664a0 rbp+0x40 field");
static_assert(offsetof(sub_c2664a0_rbp, f48) == 0x48, "sub_0xc2664a0 rbp+0x48 field");
static_assert(offsetof(sub_c2664a0_rbp, f50) == 0x50, "sub_0xc2664a0 rbp+0x50 field");
static_assert(offsetof(sub_c2664a0_rbp, f58) == 0x58, "sub_0xc2664a0 rbp+0x58 field");
static_assert(sizeof(sub_c2664a0_rbp) >= 0x60, "sub_0xc2664a0 rbp sizeof lower bound");

static_assert(offsetof(sub_c2664a0_rsp, f20) == 0x20, "sub_0xc2664a0 rsp+0x20 field");
static_assert(offsetof(sub_c2664a0_rsp, f28) == 0x28, "sub_0xc2664a0 rsp+0x28 field");
static_assert(offsetof(sub_c2664a0_rsp, f80) == 0x80, "sub_0xc2664a0 rsp+0x80 field");
static_assert(sizeof(sub_c2664a0_rsp) >= 0x81, "sub_0xc2664a0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): rcx = self (pulse/task waiter state), returns bool in al (1 if f90 == 0).
// 0xc2664a0  push rbp; 0xc2664a1  push r15; 0xc2664a3  push r14; 0xc2664a5  push r12
bool sub_c2664a0(sub_c2664a0_rcx* self);

} // namespace native::helpers
