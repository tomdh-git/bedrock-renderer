#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_c261680, reverse-engineered from the disassembly
// of [0xc261680, 0xc261d56), Minecraft Windows 1.26.62.01.
// Offsets, widths and signedness come straight from the instruction operands.
// One struct per base register that is dereferenced. Field f<hex> sits at 0x<hex>.
// The structs are packed (#pragma pack(1)) so every declared field sits exactly at
// its observed offset and offsetof() matches it. sizeof is a lower bound, not an
// exact size. Field meanings are best-effort; the listing alone does not determine
// the full object semantics.

#pragma pack(push, 1)

// rcx/this: the main object (a0)
struct sub_c261680_rcx {
    std::uint8_t pad0x00[0x38];
    std::uint64_t f38;   // R at 0xc261737, 0xc2617b0
    std::uint8_t pad0x40[0x8];
    void* f48;           // R at 0xc2617b4 (vtable base)
    std::uint64_t f50;   // R at 0xc2617a5 (size/capacity compare)
    std::uint8_t f58;    // W at 0xc261708 (boolean flag)
    std::uint8_t pad0x59[0xf7];
    std::uint64_t f150[2]; // R/W at 0xc2616e7 (R), 0xc2616f5 (W); +0x158 accessed via direct offset
    std::uint64_t f160;    // W at 0xc2616fd
};
#pragma pack(pop)

// rdx base: used as struct at [rbp-0x20] (a small control block) and as rsi (a1)
struct sub_c261680_rdx {
    std::uint8_t f0;   // W at 0xc2618f4
    std::uint8_t pad0x01[0x1f];
    std::uint8_t f20;  // R at 0xc261aad
    std::uint8_t pad0x21[0x7];
    void* f28;         // R at 0xc261aa9 (vtable base)
};
#pragma pack(pop)

// r9 base: a3 - a small 0x20-byte buffer object reset at entry
struct sub_c261680_r9 {
    std::uint64_t f0[2];   // R/W at 0xc2616ad (R), 0xc2616d2 (W byte 0)
    std::uint64_t f10[2];  // R/W at 0xc2616b1 (R), 0xc2616be (W qword 0), 0xc2616c6 (W qword 1 = 0xF)
};
#pragma pack(pop)

// r12 base: loop current element (uint32_t tag at +0x00)
struct sub_c261680_r12 {
    std::uint32_t f0;   // R at 0xc26178a, 0xc2617de
};
#pragma pack(pop)

// r15 base: small size value (byte at +0x01, byte at +0x28)
struct sub_c261680_r15 {
    std::uint8_t pad0x00[0x1];
    std::uint8_t f1;    // R at 0xc26185e
    std::uint8_t pad0x02[0x26];
    std::uint8_t f28;   // R at 0xc261833
};
#pragma pack(pop)

// rax base: intrusive refcounted object (vtable + count fields)
struct sub_c261680_rax {
    void* f0[2];              // vtable at +0x00; +0x08 = slot 1 / dtor slot
    std::uint64_t f10[2];     // W at 0xc2617e2, 0xc26187f, 0xc261af7, 0xc261ba2 (+0x10..+0x17); +0x18 accessed via direct offset
    void* f20;                // R/W at 0xc26189f (W), 0xc261932 (R), 0xc261bc5 (W), 0xc261c71 (R)
    std::uint64_t f28[2];     // R/W at 0xc2618a7 (W), 0xc261b4c (R) (+0x28..+0x2f)
    void* f38;                // R/W at 0xc2618b0 (W), 0xc261a79 (R), 0xc261ac9 (R), 0xc261bdd (W)
    std::uint8_t f40;         // R/W at 0xc2618c2 (W), 0xc261925 (R), 0xc261bf0 (W)
    std::uint8_t pad0x41[0x7];
    std::uint64_t f48;        // R/W at 0xc2618d0 (W), 0xc261acd (R), 0xc261bff (W)
    std::uint64_t f50;        // R at 0xc261abe
    std::uint8_t pad0x58[0x20];
    std::uint64_t f78;        // R/W at 0xc2618d4 (W), 0xc26191c (R), 0xc26193c (W), 0xc261c04 (W)
    std::uint8_t pad0x80[0xd8];
    std::uint64_t f158;       // R at 0xc261c0d, RW at 0xc261c28
    std::uint8_t f160;        // R at 0xc261c14
};
#pragma pack(pop)

// rbp base: stack frame locals
struct sub_c261680_rbp {
    std::uint64_t f0;     // W at 0xc2616ee, R at 0xc261901, 0xc261c40
    std::uint64_t f8;     // W at 0xc261803, R at 0xc261878, 0xc261d32
    std::uint64_t f10;    // W at 0xc2618d8, 0xc2618ec, R at 0xc261905, 0xc26190f
    void* f18;            // W at 0xc26173f, R at 0xc261765, 0xc261b1d, 0xc261b9a, 0xc261d28
    std::uint64_t f20;    // W at 0xc261711, R at 0xc261733, 0xc261761, 0xc2618ac, 0xc261aa5, 0xc261bd9
    std::uint64_t f28;    // W at 0xc26169f
    std::uint8_t f30;     // W at 0xc26169b, R at 0xc261a61 (saved xmm6 slot)
    std::uint8_t pad0x31[0x7f];
    std::uint32_t fb0;    // R at 0xc261899, 0xc261bbf
    std::uint8_t pad0xb4[0x4];
    void* fb8;            // R at 0xc2616e0
    std::uint64_t fc0;    // R at 0xc2618c6, 0xc261bf5
};
#pragma pack(pop)

// rbx base: intrusive refcounted object (same shape as rax-base struct)
struct sub_c261680_rbx {
    void* f0;              // R/W at 0xc261953, 0xc261968, 0xc261ad8, 0xc261b3c, 0xc261c25 (W), 0xc261cce (R)
    std::uint32_t f8;      // RW at 0xc26194d
    std::uint32_t fc;      // RW at 0xc261962
    std::uint8_t pad0x10[0x8];
    void* f18;             // R at 0xc261cc0
    std::uint8_t pad0x20[0x10];
    std::uint64_t f30;     // R at 0xc261c83
    std::uint8_t pad0x38[0x8];
    std::uint8_t f40;      // R at 0xc261c64
    std::uint8_t pad0x41[0x37];
    std::uint64_t f78;     // R/W at 0xc261c5b (R), 0xc261c7b (W)
    std::uint8_t pad0x80[0xd8];
    void* f158;            // R/RW at 0xc2618dc (R), 0xc2618f7 (RW)
    std::uint8_t f160;     // R at 0xc2618e3
};
#pragma pack(pop)

// rdi base: small object (vtable at +0x00, count at +0x08)
struct sub_c261680_rdi {
    void* f0;              // R at 0xc26170d, 0xc261728, 0xc2617bf, 0xc261823
    std::uint64_t f8;      // R at 0xc26172b
};
#pragma pack(pop)

// rsp shadow-space locals
struct sub_c261680_rsp {
    std::uint8_t pad0x00[0x20];
    std::uint64_t f20;     // W at 0xc261d3c
    std::uint8_t pad0x28[0x58];
    std::uint8_t f80;      // R at 0xc261693 (saved xmm6)
};
#pragma pack(pop)

static_assert(offsetof(sub_c261680_rcx, f38) == 0x38, "sub_0xc261680 rcx+0x38 field");
static_assert(offsetof(sub_c261680_rcx, f48) == 0x48, "sub_0xc261680 rcx+0x48 field");
static_assert(offsetof(sub_c261680_rcx, f50) == 0x50, "sub_0xc261680 rcx+0x50 field");
static_assert(offsetof(sub_c261680_rcx, f58) == 0x58, "sub_0xc261680 rcx+0x58 field");
static_assert(offsetof(sub_c261680_rcx, f150) == 0x150, "sub_0xc261680 rcx+0x150 field");
static_assert(offsetof(sub_c261680_rcx, f160) == 0x160, "sub_0xc261680 rcx+0x160 field");
static_assert(sizeof(sub_c261680_rcx) >= 0x168, "sub_0xc261680 rcx sizeof lower bound");

static_assert(offsetof(sub_c261680_rdx, f0) == 0x0, "sub_0xc261680 rdx+0x0 field");
static_assert(offsetof(sub_c261680_rdx, f20) == 0x20, "sub_0xc261680 rdx+0x20 field");
static_assert(offsetof(sub_c261680_rdx, f28) == 0x28, "sub_0xc261680 rdx+0x28 field");
static_assert(sizeof(sub_c261680_rdx) >= 0x30, "sub_0xc261680 rdx sizeof lower bound");

static_assert(offsetof(sub_c261680_r9, f0) == 0x0, "sub_0xc261680 r9+0x0 field");
static_assert(offsetof(sub_c261680_r9, f10) == 0x10, "sub_0xc261680 r9+0x10 field");
static_assert(sizeof(sub_c261680_r9) >= 0x20, "sub_0xc261680 r9 sizeof lower bound");

static_assert(offsetof(sub_c261680_r12, f0) == 0x0, "sub_0xc261680 r12+0x0 field");
static_assert(sizeof(sub_c261680_r12) >= 0x4, "sub_0xc261680 r12 sizeof lower bound");

static_assert(offsetof(sub_c261680_r15, f1) == 0x1, "sub_0xc261680 r15+0x1 field");
static_assert(offsetof(sub_c261680_r15, f28) == 0x28, "sub_0xc261680 r15+0x28 field");
static_assert(sizeof(sub_c261680_r15) >= 0x29, "sub_0xc261680 r15 sizeof lower bound");

static_assert(offsetof(sub_c261680_rax, f0) == 0x0, "sub_0xc261680 rax+0x0 field");
static_assert(offsetof(sub_c261680_rax, f10) == 0x10, "sub_0xc261680 rax+0x10 field");
static_assert(offsetof(sub_c261680_rax, f20) == 0x20, "sub_0xc261680 rax+0x20 field");
static_assert(offsetof(sub_c261680_rax, f28) == 0x28, "sub_0xc261680 rax+0x28 field");
static_assert(offsetof(sub_c261680_rax, f38) == 0x38, "sub_0xc261680 rax+0x38 field");
static_assert(offsetof(sub_c261680_rax, f40) == 0x40, "sub_0xc261680 rax+0x40 field");
static_assert(offsetof(sub_c261680_rax, f48) == 0x48, "sub_0xc261680 rax+0x48 field");
static_assert(offsetof(sub_c261680_rax, f50) == 0x50, "sub_0xc261680 rax+0x50 field");
static_assert(offsetof(sub_c261680_rax, f78) == 0x78, "sub_0xc261680 rax+0x78 field");
static_assert(offsetof(sub_c261680_rax, f158) == 0x158, "sub_0xc261680 rax+0x158 field");
static_assert(offsetof(sub_c261680_rax, f160) == 0x160, "sub_0xc261680 rax+0x160 field");
static_assert(sizeof(sub_c261680_rax) >= 0x161, "sub_0xc261680 rax sizeof lower bound");

static_assert(offsetof(sub_c261680_rbp, f0) == 0x0, "sub_0xc261680 rbp+0x0 field");
static_assert(offsetof(sub_c261680_rbp, f8) == 0x8, "sub_0xc261680 rbp+0x8 field");
static_assert(offsetof(sub_c261680_rbp, f10) == 0x10, "sub_0xc261680 rbp+0x10 field");
static_assert(offsetof(sub_c261680_rbp, f18) == 0x18, "sub_0xc261680 rbp+0x18 field");
static_assert(offsetof(sub_c261680_rbp, f20) == 0x20, "sub_0xc261680 rbp+0x20 field");
static_assert(offsetof(sub_c261680_rbp, f28) == 0x28, "sub_0xc261680 rbp+0x28 field");
static_assert(offsetof(sub_c261680_rbp, f30) == 0x30, "sub_0xc261680 rbp+0x30 field");
static_assert(offsetof(sub_c261680_rbp, fb0) == 0xb0, "sub_0xc261680 rbp+0xb0 field");
static_assert(offsetof(sub_c261680_rbp, fb8) == 0xb8, "sub_0xc261680 rbp+0xb8 field");
static_assert(offsetof(sub_c261680_rbp, fc0) == 0xc0, "sub_0xc261680 rbp+0xc0 field");
static_assert(sizeof(sub_c261680_rbp) >= 0xc8, "sub_0xc261680 rbp sizeof lower bound");

static_assert(offsetof(sub_c261680_rbx, f0) == 0x0, "sub_0xc261680 rbx+0x0 field");
static_assert(offsetof(sub_c261680_rbx, f8) == 0x8, "sub_0xc261680 rbx+0x8 field");
static_assert(offsetof(sub_c261680_rbx, fc) == 0xc, "sub_0xc261680 rbx+0xc field");
static_assert(offsetof(sub_c261680_rbx, f18) == 0x18, "sub_0xc261680 rbx+0x18 field");
static_assert(offsetof(sub_c261680_rbx, f30) == 0x30, "sub_0xc261680 rbx+0x30 field");
static_assert(offsetof(sub_c261680_rbx, f40) == 0x40, "sub_0xc261680 rbx+0x40 field");
static_assert(offsetof(sub_c261680_rbx, f78) == 0x78, "sub_0xc261680 rbx+0x78 field");
static_assert(offsetof(sub_c261680_rbx, f158) == 0x158, "sub_0xc261680 rbx+0x158 field");
static_assert(offsetof(sub_c261680_rbx, f160) == 0x160, "sub_0xc261680 rbx+0x160 field");
static_assert(sizeof(sub_c261680_rbx) >= 0x161, "sub_0xc261680 rbx sizeof lower bound");

static_assert(offsetof(sub_c261680_rdi, f0) == 0x0, "sub_0xc261680 rdi+0x0 field");
static_assert(offsetof(sub_c261680_rdi, f8) == 0x8, "sub_0xc261680 rdi+0x8 field");
static_assert(sizeof(sub_c261680_rdi) >= 0x10, "sub_0xc261680 rdi sizeof lower bound");

static_assert(offsetof(sub_c261680_rsp, f20) == 0x20, "sub_0xc261680 rsp+0x20 field");
static_assert(offsetof(sub_c261680_rsp, f80) == 0x80, "sub_0xc261680 rsp+0x80 field");
static_assert(sizeof(sub_c261680_rsp) >= 0x81, "sub_0xc261680 rsp sizeof lower bound");

using Fn_MallocLike = void* (*)(std::uintptr_t heap, std::uint64_t size);
using Fn_Memcpy = void* (*)(void* dst, const void* src, std::uint64_t n);

// Direct callees whose exact signatures are recovered from the listing / lifted headers.
uintptr_t sub_772520(void* a0, void* a1, void* a2, void* a3);
struct sub_775d90_rcx;
struct sub_775d90_rdx;
sub_775d90_rdx* sub_775d90(sub_775d90_rcx* self, sub_775d90_rdx* out);
uintptr_t sub_62f1240(void* self, void* pos, void* value);
void* sub_e935700(void* a0);
void* sub_eec6ec0(void* dst, const void* src, std::uint64_t n);
void sub_9bc830(std::uintptr_t size);
void sub_75720(void* a0);

// Signature (x64 Microsoft ABI): rcx=a0, rdx=a1, r8=a2, r9=a3; returns uintptr_t in rax.
// 0xc261680  push rbp; 0xc261681  push r15; 0xc261683  push r14; 0xc261685  push r13
uintptr_t sub_c261680(void* a0, void* a1, void* a2, void* a3);

} // namespace native::helpers
