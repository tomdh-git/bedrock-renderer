#pragma once

namespace native::helpers {

// Typed state layouts for sub_772520, reverse-engineered from the disassembly of
// [0x772520, 0x7727a5), Minecraft Windows 1.26.62.01. Offsets, widths and signedness
// come straight from the instruction operands; field names follow the observed use.
// One packed struct per base register that is dereferenced. Field f<hex> sits at 0x<hex>.

// a0 (rcx/rsi): the object being initialised/assigned by this function.
#pragma pack(push, 1)
struct sub_772520_rcx {
    void* vfptr;                 // +0x00: vtable pointer, set to imageBase()+0xF08F110 (0x772542:W)
    void* f8;                    // +0x08: pointer (0x772548:W, 0x772572:W, 0x772753:W, 0x7725b5:R)
    void* f10;                   // +0x10: refcounted object pointer (0x772565:R, 0x772757:W)
    void* f18;                   // +0x18: pointer (0x77254c:W, 0x7725bd:W)
    void* f20;                   // +0x20: pointer (0x7725c4:W, 0x7725ed:W, 0x772771:W, 0x772627:R)
    void* f28;                   // +0x28: refcounted object pointer (0x7725e1:R, 0x772775:W)
    void* f30;                   // +0x30: pointer (0x7725c8:W, 0x77262f:W)
    std::uint64_t f38[2];        // +0x38: 16 bytes copied from a3+0x00 (0x77263a:W, 0x772649:W)
    std::uint64_t f48[2];        // +0x48: 16 bytes copied from a3+0x10 (0x772636:W, 0x772645:W)
    std::uint8_t f58;            // +0x58: byte flag set to 1 (0x772660:W)
    std::uint8_t pad0x59[0x7];   // +0x59..+0x5f padding
    std::uint32_t f60;           // +0x60: dword, zeroed then passed to sub_eec5870 (0x772668:W)
    std::uint8_t pad0x64[0x4];   // +0x64..+0x67 padding
    std::uint64_t f68[2];        // +0x68: zeroed (0x77266f:W)
    std::uint64_t f78[2];        // +0x78: zeroed (0x772673:W)
    std::uint64_t f88[2];        // +0x88: zeroed (0x772677:W)
    std::uint64_t f98[2];        // +0x98: zeroed (0x77267e:W)
    void* fa8;                   // +0xa8: zeroed (0x772685:W)
    std::uint32_t fb0;           // +0xb0: zeroed (0x77269a:W)
    std::uint8_t pad0xb4[0x4];   // +0xb4..+0xb7 padding
    std::uint64_t fb8[2];        // +0xb8: zeroed (0x7726d2:W)
    std::uint64_t fc8[2];        // +0xc8: zeroed (0x7726d9:W)
    std::uint64_t fd8[2];        // +0xd8: zeroed (0x7726e0:W)
    std::uint64_t fe8[2];        // +0xe8: zeroed (0x7726e7:W)
    std::uint64_t ff8;           // +0xf8: zeroed by the 16-byte store at 0x7726ee
    std::uint32_t f100;          // +0x100: zeroed by the 16-byte store at 0x7726ee, then passed to sub_eec5870
    std::uint8_t pad0x104[0x4];  // +0x104..+0x107 padding
    std::uint64_t f108[2];       // +0x108: zeroed (0x7726ab:W)
    std::uint64_t f118[2];       // +0x118: zeroed (0x7726b2:W)
    std::uint64_t f128[2];       // +0x128: zeroed (0x7726b9:W)
    std::uint64_t f138[2];       // +0x138: zeroed (0x7726c0:W)
    std::uint64_t f148;          // +0x148: zeroed (0x7726c7:W)
};
#pragma pack(pop)

// a1 (rdx/rbx): source object 1.
#pragma pack(push, 1)
struct sub_772520_rdx {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding
    void* f8;                    // +0x08: pointer (0x7725e5:R, 0x7725e9:R, 0x77276d:R)
    void* f10;                   // +0x10: refcounted object pointer (0x7725d0:R)
};
#pragma pack(pop)

// a2 (r8): source object 2.
#pragma pack(push, 1)
struct sub_772520_r8 {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding
    void* f8;                    // +0x08: pointer (0x772569:R, 0x77256e:R, 0x77274f:R)
    void* f10;                   // +0x10: refcounted object pointer (0x772554:R)
};
#pragma pack(pop)

// a3 (r9/rdi): source object 3, a small-string style buffer moved out of.
#pragma pack(push, 1)
struct sub_772520_r9 {
    std::uint64_t f0[2];         // +0x00: 16-byte payload (0x77263e:R, 0x77265d:W byte 0)
    std::uint64_t f10;           // +0x10: zeroed after the move (0x772641:R, 0x77264d:W)
    std::uint64_t f18;           // +0x18: size, set to 0xF (0x772655:W, 0x7726ff:R)
};
#pragma pack(pop)

// Refcounted object: strong count at +0x8, weak count at +0xC, vtable at +0x0.
#pragma pack(push, 1)
struct sub_772520_r14 {
    void* vfptr;                 // +0x00: vtable pointer (0x772586:R, 0x7725a2:R, 0x772601:R, 0x772617:R)
    std::uint32_t strong;        // +0x08: strong refcount (0x77257f:RW, 0x7725fa:RW)
    std::uint32_t weak;          // +0x0c: weak refcount (0x77259b:RW, 0x772610:RW)
};
#pragma pack(pop)

// r15: pointer into a0 used to reload a0+0x8 / a0+0x20.
#pragma pack(push, 1)
struct sub_772520_r15 {
    void* f0;                    // +0x00: pointer (0x7725b5:R, 0x772627:R)
};
#pragma pack(pop)

// rax: vtable pointer / vtable slot holder during the guarded indirect calls.
#pragma pack(push, 1)
struct sub_772520_rax {
    void* f0;                    // +0x00: vtable slot 0 (0x772589:R, 0x772604:R)
    void* f8;                    // +0x08: vtable slot 1 (0x7725a5:R, 0x77261a:R)
};
#pragma pack(pop)

// rsp: stack slots used by the unreachable tail block.
#pragma pack(push, 1)
struct sub_772520_rsp {
    std::uint8_t pad0x00[0x20];  // +0x00..+0x1f padding
    std::uint64_t f20;           // +0x20: zeroed (0x77278b:W)
    std::uint8_t pad0x28[0x8];   // +0x28..+0x2f padding
    std::uint8_t f30;            // +0x30: xmm6 save slot (0x77252d:W, 0x77273c:R)
};
#pragma pack(pop)

static_assert(offsetof(sub_772520_rcx, vfptr) == 0x0, "sub_0x772520 a0+0x0 vfptr");
static_assert(offsetof(sub_772520_rcx, f8) == 0x8, "sub_0x772520 a0+0x8 field");
static_assert(offsetof(sub_772520_rcx, f10) == 0x10, "sub_0x772520 a0+0x10 field");
static_assert(offsetof(sub_772520_rcx, f18) == 0x18, "sub_0x772520 a0+0x18 field");
static_assert(offsetof(sub_772520_rcx, f20) == 0x20, "sub_0x772520 a0+0x20 field");
static_assert(offsetof(sub_772520_rcx, f28) == 0x28, "sub_0x772520 a0+0x28 field");
static_assert(offsetof(sub_772520_rcx, f30) == 0x30, "sub_0x772520 a0+0x30 field");
static_assert(offsetof(sub_772520_rcx, f38) == 0x38, "sub_0x772520 a0+0x38 field");
static_assert(offsetof(sub_772520_rcx, f48) == 0x48, "sub_0x772520 a0+0x48 field");
static_assert(offsetof(sub_772520_rcx, f58) == 0x58, "sub_0x772520 a0+0x58 field");
static_assert(offsetof(sub_772520_rcx, f60) == 0x60, "sub_0x772520 a0+0x60 field");
static_assert(offsetof(sub_772520_rcx, f68) == 0x68, "sub_0x772520 a0+0x68 field");
static_assert(offsetof(sub_772520_rcx, f78) == 0x78, "sub_0x772520 a0+0x78 field");
static_assert(offsetof(sub_772520_rcx, f88) == 0x88, "sub_0x772520 a0+0x88 field");
static_assert(offsetof(sub_772520_rcx, f98) == 0x98, "sub_0x772520 a0+0x98 field");
static_assert(offsetof(sub_772520_rcx, fa8) == 0xa8, "sub_0x772520 a0+0xa8 field");
static_assert(offsetof(sub_772520_rcx, fb0) == 0xb0, "sub_0x772520 a0+0xb0 field");
static_assert(offsetof(sub_772520_rcx, fb8) == 0xb8, "sub_0x772520 a0+0xb8 field");
static_assert(offsetof(sub_772520_rcx, fc8) == 0xc8, "sub_0x772520 a0+0xc8 field");
static_assert(offsetof(sub_772520_rcx, fd8) == 0xd8, "sub_0x772520 a0+0xd8 field");
static_assert(offsetof(sub_772520_rcx, fe8) == 0xe8, "sub_0x772520 a0+0xe8 field");
static_assert(offsetof(sub_772520_rcx, ff8) == 0xf8, "sub_0x772520 a0+0xf8 field");
static_assert(offsetof(sub_772520_rcx, f100) == 0x100, "sub_0x772520 a0+0x100 field");
static_assert(offsetof(sub_772520_rcx, f108) == 0x108, "sub_0x772520 a0+0x108 field");
static_assert(offsetof(sub_772520_rcx, f118) == 0x118, "sub_0x772520 a0+0x118 field");
static_assert(offsetof(sub_772520_rcx, f128) == 0x128, "sub_0x772520 a0+0x128 field");
static_assert(offsetof(sub_772520_rcx, f138) == 0x138, "sub_0x772520 a0+0x138 field");
static_assert(offsetof(sub_772520_rcx, f148) == 0x148, "sub_0x772520 a0+0x148 field");
static_assert(sizeof(sub_772520_rcx) >= 0x150, "sub_0x772520 a0 sizeof lower bound");

static_assert(offsetof(sub_772520_rdx, f8) == 0x8, "sub_0x772520 a1+0x8 field");
static_assert(offsetof(sub_772520_rdx, f10) == 0x10, "sub_0x772520 a1+0x10 field");
static_assert(sizeof(sub_772520_rdx) >= 0x18, "sub_0x772520 a1 sizeof lower bound");

static_assert(offsetof(sub_772520_r8, f8) == 0x8, "sub_0x772520 a2+0x8 field");
static_assert(offsetof(sub_772520_r8, f10) == 0x10, "sub_0x772520 a2+0x10 field");
static_assert(sizeof(sub_772520_r8) >= 0x18, "sub_0x772520 a2 sizeof lower bound");

static_assert(offsetof(sub_772520_r9, f0) == 0x0, "sub_0x772520 a3+0x0 field");
static_assert(offsetof(sub_772520_r9, f10) == 0x10, "sub_0x772520 a3+0x10 field");
static_assert(offsetof(sub_772520_r9, f18) == 0x18, "sub_0x772520 a3+0x18 field");
static_assert(sizeof(sub_772520_r9) >= 0x20, "sub_0x772520 a3 sizeof lower bound");

static_assert(offsetof(sub_772520_r14, vfptr) == 0x0, "sub_0x772520 ref+0x0 vfptr");
static_assert(offsetof(sub_772520_r14, strong) == 0x8, "sub_0x772520 ref+0x8 strong");
static_assert(offsetof(sub_772520_r14, weak) == 0xc, "sub_0x772520 ref+0xc weak");
static_assert(sizeof(sub_772520_r14) >= 0x10, "sub_0x772520 ref sizeof lower bound");

static_assert(offsetof(sub_772520_r15, f0) == 0x0, "sub_0x772520 r15+0x0 field");
static_assert(sizeof(sub_772520_r15) >= 0x8, "sub_0x772520 r15 sizeof lower bound");

static_assert(offsetof(sub_772520_rax, f0) == 0x0, "sub_0x772520 rax+0x0 field");
static_assert(offsetof(sub_772520_rax, f8) == 0x8, "sub_0x772520 rax+0x8 field");
static_assert(sizeof(sub_772520_rax) >= 0x10, "sub_0x772520 rax sizeof lower bound");

static_assert(offsetof(sub_772520_rsp, f20) == 0x20, "sub_0x772520 rsp+0x20 field");
static_assert(offsetof(sub_772520_rsp, f30) == 0x30, "sub_0x772520 rsp+0x30 field");
static_assert(sizeof(sub_772520_rsp) >= 0x31, "sub_0x772520 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): four pointer arguments
// (RCX = a0 result object, RDX = a1, R8 = a2, R9 = a3) and the a0 pointer returned in RAX.
// 0x772520  push r15; 0x772522  push r14; 0x772524  push r12; 0x772526  push rsi
uintptr_t sub_772520(void* a0, void* a1, void* a2, void* a3);

} // namespace native::helpers
