#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_c265b20, reverse-engineered from the disassembly
// of [0xc265b20, 0xc2661f6), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

#pragma pack(push, 1)
struct sub_c265b20_rcx {
    std::uint8_t pad0x00[0x38];
    std::uint64_t f38;
    std::uint8_t pad0x40[0x8];
    void* f48;
    std::uint64_t f50;
    std::uint8_t f58;
    std::uint8_t pad0x59[0xf7];
    std::uint64_t f150[2];
    std::uint64_t f160;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_c265b20_rdx {
    std::uint8_t f0;
    std::uint8_t pad0x01[0x1f];
    std::uint8_t f20;
    std::uint8_t pad0x21[0x7];
    void* f28;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_c265b20_r9 {
    std::uint64_t f0[2];
    std::uint64_t f10[2];
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_c265b20_r12 {
    std::uint32_t f0;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_c265b20_r15 {
    std::uint8_t pad0x00[0x1];
    std::uint8_t f1;
    std::uint8_t pad0x02[0x26];
    std::uint8_t f28;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_c265b20_rax {
    void* f0[2];
    std::uint64_t f10[2];
    void* f20;
    std::uint64_t f28[2];
    void* f38;
    void* f40;
    void* f48;
    std::uint64_t f50;
    std::uint8_t pad0x58[0x20];
    void* f78;
    std::uint8_t pad0x80[0xd8];
    std::uint64_t f158;
    std::uint8_t f160;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_c265b20_rbp {
    std::uint64_t f0;
    std::uint64_t f8;
    std::uint64_t f10;
    void* f18;
    std::uint64_t f20;
    std::uint64_t f28;
    std::uint8_t f30;
    std::uint8_t pad0x31[0x7f];
    std::uint32_t fb0;
    std::uint8_t pad0xb4[0x4];
    void* fb8;
    std::uint64_t fc0;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_c265b20_rbx {
    void* f0;
    std::uint32_t f8;
    std::uint32_t fc;
    std::uint8_t pad0x10[0x8];
    void* f18;
    std::uint8_t pad0x20[0x10];
    std::uint64_t f30;
    std::uint8_t pad0x38[0x8];
    std::uint8_t f40;
    std::uint8_t pad0x41[0x37];
    std::uint64_t f78;
    std::uint8_t pad0x80[0xd8];
    void* f158;
    std::uint8_t f160;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_c265b20_rdi {
    void* f0;
    std::uint64_t f8;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_c265b20_rsp {
    std::uint8_t pad0x00[0x20];
    std::uint64_t f20;
    std::uint8_t pad0x28[0x58];
    std::uint8_t f80;
};
#pragma pack(pop)

static_assert(offsetof(sub_c265b20_rcx, f38) == 0x38, "sub_0xc265b20 rcx+0x38 field");
static_assert(offsetof(sub_c265b20_rcx, f48) == 0x48, "sub_0xc265b20 rcx+0x48 field");
static_assert(offsetof(sub_c265b20_rcx, f50) == 0x50, "sub_0xc265b20 rcx+0x50 field");
static_assert(offsetof(sub_c265b20_rcx, f58) == 0x58, "sub_0xc265b20 rcx+0x58 field");
static_assert(offsetof(sub_c265b20_rcx, f150) == 0x150, "sub_0xc265b20 rcx+0x150 field");
static_assert(offsetof(sub_c265b20_rcx, f160) == 0x160, "sub_0xc265b20 rcx+0x160 field");
static_assert(sizeof(sub_c265b20_rcx) >= 0x168, "sub_0xc265b20 rcx sizeof lower bound");

static_assert(offsetof(sub_c265b20_rdx, f0) == 0x0, "sub_0xc265b20 rdx+0x0 field");
static_assert(offsetof(sub_c265b20_rdx, f20) == 0x20, "sub_0xc265b20 rdx+0x20 field");
static_assert(offsetof(sub_c265b20_rdx, f28) == 0x28, "sub_0xc265b20 rdx+0x28 field");
static_assert(sizeof(sub_c265b20_rdx) >= 0x30, "sub_0xc265b20 rdx sizeof lower bound");

static_assert(offsetof(sub_c265b20_r9, f0) == 0x0, "sub_0xc265b20 r9+0x0 field");
static_assert(offsetof(sub_c265b20_r9, f10) == 0x10, "sub_0xc265b20 r9+0x10 field");
static_assert(sizeof(sub_c265b20_r9) >= 0x20, "sub_0xc265b20 r9 sizeof lower bound");

static_assert(offsetof(sub_c265b20_r12, f0) == 0x0, "sub_0xc265b20 r12+0x0 field");
static_assert(sizeof(sub_c265b20_r12) >= 0x4, "sub_0xc265b20 r12 sizeof lower bound");

static_assert(offsetof(sub_c265b20_r15, f1) == 0x1, "sub_0xc265b20 r15+0x1 field");
static_assert(offsetof(sub_c265b20_r15, f28) == 0x28, "sub_0xc265b20 r15+0x28 field");
static_assert(sizeof(sub_c265b20_r15) >= 0x29, "sub_0xc265b20 r15 sizeof lower bound");

static_assert(offsetof(sub_c265b20_rax, f0) == 0x0, "sub_0xc265b20 rax+0x0 field");
static_assert(offsetof(sub_c265b20_rax, f10) == 0x10, "sub_0xc265b20 rax+0x10 field");
static_assert(offsetof(sub_c265b20_rax, f20) == 0x20, "sub_0xc265b20 rax+0x20 field");
static_assert(offsetof(sub_c265b20_rax, f28) == 0x28, "sub_0xc265b20 rax+0x28 field");
static_assert(offsetof(sub_c265b20_rax, f38) == 0x38, "sub_0xc265b20 rax+0x38 field");
static_assert(offsetof(sub_c265b20_rax, f40) == 0x40, "sub_0xc265b20 rax+0x40 field");
static_assert(offsetof(sub_c265b20_rax, f48) == 0x48, "sub_0xc265b20 rax+0x48 field");
static_assert(offsetof(sub_c265b20_rax, f50) == 0x50, "sub_0xc265b20 rax+0x50 field");
static_assert(offsetof(sub_c265b20_rax, f78) == 0x78, "sub_0xc265b20 rax+0x78 field");
static_assert(offsetof(sub_c265b20_rax, f158) == 0x158, "sub_0xc265b20 rax+0x158 field");
static_assert(offsetof(sub_c265b20_rax, f160) == 0x160, "sub_0xc265b20 rax+0x160 field");
static_assert(sizeof(sub_c265b20_rax) >= 0x161, "sub_0xc265b20 rax sizeof lower bound");

static_assert(offsetof(sub_c265b20_rbp, f0) == 0x0, "sub_0xc265b20 rbp+0x0 field");
static_assert(offsetof(sub_c265b20_rbp, f8) == 0x8, "sub_0xc265b20 rbp+0x8 field");
static_assert(offsetof(sub_c265b20_rbp, f10) == 0x10, "sub_0xc265b20 rbp+0x10 field");
static_assert(offsetof(sub_c265b20_rbp, f18) == 0x18, "sub_0xc265b20 rbp+0x18 field");
static_assert(offsetof(sub_c265b20_rbp, f20) == 0x20, "sub_0xc265b20 rbp+0x20 field");
static_assert(offsetof(sub_c265b20_rbp, f28) == 0x28, "sub_0xc265b20 rbp+0x28 field");
static_assert(offsetof(sub_c265b20_rbp, f30) == 0x30, "sub_0xc265b20 rbp+0x30 field");
static_assert(offsetof(sub_c265b20_rbp, fb0) == 0xb0, "sub_0xc265b20 rbp+0xb0 field");
static_assert(offsetof(sub_c265b20_rbp, fb8) == 0xb8, "sub_0xc265b20 rbp+0xb8 field");
static_assert(offsetof(sub_c265b20_rbp, fc0) == 0xc0, "sub_0xc265b20 rbp+0xc0 field");
static_assert(sizeof(sub_c265b20_rbp) >= 0xc8, "sub_0xc265b20 rbp sizeof lower bound");

static_assert(offsetof(sub_c265b20_rbx, f0) == 0x0, "sub_0xc265b20 rbx+0x0 field");
static_assert(offsetof(sub_c265b20_rbx, f8) == 0x8, "sub_0xc265b20 rbx+0x8 field");
static_assert(offsetof(sub_c265b20_rbx, fc) == 0xc, "sub_0xc265b20 rbx+0xc field");
static_assert(offsetof(sub_c265b20_rbx, f18) == 0x18, "sub_0xc265b20 rbx+0x18 field");
static_assert(offsetof(sub_c265b20_rbx, f30) == 0x30, "sub_0xc265b20 rbx+0x30 field");
static_assert(offsetof(sub_c265b20_rbx, f40) == 0x40, "sub_0xc265b20 rbx+0x40 field");
static_assert(offsetof(sub_c265b20_rbx, f78) == 0x78, "sub_0xc265b20 rbx+0x78 field");
static_assert(offsetof(sub_c265b20_rbx, f158) == 0x158, "sub_0xc265b20 rbx+0x158 field");
static_assert(offsetof(sub_c265b20_rbx, f160) == 0x160, "sub_0xc265b20 rbx+0x160 field");
static_assert(sizeof(sub_c265b20_rbx) >= 0x161, "sub_0xc265b20 rbx sizeof lower bound");

static_assert(offsetof(sub_c265b20_rdi, f0) == 0x0, "sub_0xc265b20 rdi+0x0 field");
static_assert(offsetof(sub_c265b20_rdi, f8) == 0x8, "sub_0xc265b20 rdi+0x8 field");
static_assert(sizeof(sub_c265b20_rdi) >= 0x10, "sub_0xc265b20 rdi sizeof lower bound");

static_assert(offsetof(sub_c265b20_rsp, f20) == 0x20, "sub_0xc265b20 rsp+0x20 field");
static_assert(offsetof(sub_c265b20_rsp, f80) == 0x80, "sub_0xc265b20 rsp+0x80 field");
static_assert(sizeof(sub_c265b20_rsp) >= 0x81, "sub_0xc265b20 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): rcx=self, rdx=a2, r8=arg3, r9=a3, stack args a5,a6,a7.
uintptr_t sub_c265b20(void* self, void* a2, void* arg3, void* a3, std::uint32_t a5, void* a6, void** a7);

} // namespace native::helpers
