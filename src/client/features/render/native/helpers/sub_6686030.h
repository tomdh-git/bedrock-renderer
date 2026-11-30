#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_6686030, reverse-engineered from the disassembly
// of [0x6686030, 0x66861d7), Minecraft Windows 1.26.62.01. Offsets/widths/signedness
// come straight from the instruction operands. One struct per base register that is
// dereferenced. Field f<hex> is at offset 0x<hex>.
#pragma pack(push, 1)
struct sub_6686030_rcx {
    std::uint8_t pad0x00[0x18];
    std::uint8_t f18;   // +0x18: std::uint8_t R  (0x6686037:R)
    std::uint8_t pad0x19[0xf];
    void* f28;   // +0x28: void* R  (0x6686041:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_6686030_rdx {
    void* f0;   // +0x00: void* W  (0x6686134:W)
    std::uint64_t f8;   // +0x08: std::uint64_t W  (0x6686129:W) strong/weak refcount pair
    void* f10;   // +0x10: void* W  (0x6686145:W)
    void* f18;   // +0x18: void* W  (0x6686149:W)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_6686030_rax {
    void* f0;   // +0x00: void* R  (0x66860c3:R)
    std::uint64_t f8;   // +0x08: std::uint64_t RW  (0x66860aa:RW, 0x66860d8:R)
    std::uint8_t pad0x10[0x8];
    void* f18;   // +0x18: void* R  (0x6686045:R)
    std::uint8_t pad0x20[0x480];
    void* f4a0;   // +0x4a0: void* R  (0x6686049:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_6686030_rbx {
    void* f0;   // +0x00: void* R  (0x66860c0:R, 0x66860d5:R)
    std::uint32_t f8;   // +0x08: std::uint32_t RW  (0x66860ba:RW)
    std::uint32_t fc;   // +0x0c: std::uint32_t RW  (0x66860cf:RW)
    std::uint8_t pad0x10[0x144];
    std::uint8_t f154;   // +0x154: std::uint8_t R  (0x6686059:R)
    std::uint8_t pad0x155[0x3];
    std::uint8_t f158;   // +0x158: std::uint8_t R  (0x6686077:R) _Mtx mutex
    std::uint8_t pad0x159[0x4b];
    std::uint32_t f1a4;   // +0x1a4: std::uint32_t R/W  (0x668608e:R, 0x66861c2:W)
    std::uint8_t pad0x1a8[0xb8];
    std::uint64_t f260;   // +0x260: std::uint64_t R/W  (0x6686069:R, 0x668614d:W)
    void* f268;   // +0x268: void* R/W  (0x668609e:R, 0x6686154:R, 0x668615b:W)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_6686030_rdi {
    void* f0;   // +0x00: void* R  (0x6686175:R, 0x668618e:R)
    std::uint32_t f8;   // +0x08: std::uint32_t RW  (0x668616b:RW)
    std::uint32_t fc;   // +0x0c: std::uint32_t RW  (0x6686184:RW)
};
#pragma pack(pop)

static_assert(offsetof(sub_6686030_rcx, f18) == 0x18, "sub_0x6686030 rcx+0x18 field");
static_assert(offsetof(sub_6686030_rcx, f28) == 0x28, "sub_0x6686030 rcx+0x28 field");
static_assert(sizeof(sub_6686030_rcx) >= 0x30, "sub_0x6686030 rcx sizeof lower bound");

static_assert(offsetof(sub_6686030_rdx, f0) == 0x0, "sub_0x6686030 rdx+0x0 field");
static_assert(offsetof(sub_6686030_rdx, f8) == 0x8, "sub_0x6686030 rdx+0x8 field");
static_assert(offsetof(sub_6686030_rdx, f10) == 0x10, "sub_0x6686030 rdx+0x10 field");
static_assert(offsetof(sub_6686030_rdx, f18) == 0x18, "sub_0x6686030 rdx+0x18 field");
static_assert(sizeof(sub_6686030_rdx) >= 0x20, "sub_0x6686030 rdx sizeof lower bound");

static_assert(offsetof(sub_6686030_rax, f0) == 0x0, "sub_0x6686030 rax+0x0 field");
static_assert(offsetof(sub_6686030_rax, f8) == 0x8, "sub_0x6686030 rax+0x8 field");
static_assert(offsetof(sub_6686030_rax, f18) == 0x18, "sub_0x6686030 rax+0x18 field");
static_assert(offsetof(sub_6686030_rax, f4a0) == 0x4a0, "sub_0x6686030 rax+0x4a0 field");
static_assert(sizeof(sub_6686030_rax) >= 0x4a8, "sub_0x6686030 rax sizeof lower bound");

static_assert(offsetof(sub_6686030_rbx, f0) == 0x0, "sub_0x6686030 rbx+0x0 field");
static_assert(offsetof(sub_6686030_rbx, f8) == 0x8, "sub_0x6686030 rbx+0x8 field");
static_assert(offsetof(sub_6686030_rbx, fc) == 0xc, "sub_0x6686030 rbx+0xc field");
static_assert(offsetof(sub_6686030_rbx, f154) == 0x154, "sub_0x6686030 rbx+0x154 field");
static_assert(offsetof(sub_6686030_rbx, f158) == 0x158, "sub_0x6686030 rbx+0x158 field");
static_assert(offsetof(sub_6686030_rbx, f1a4) == 0x1a4, "sub_0x6686030 rbx+0x1a4 field");
static_assert(offsetof(sub_6686030_rbx, f260) == 0x260, "sub_0x6686030 rbx+0x260 field");
static_assert(offsetof(sub_6686030_rbx, f268) == 0x268, "sub_0x6686030 rbx+0x268 field");
static_assert(sizeof(sub_6686030_rbx) >= 0x270, "sub_0x6686030 rbx sizeof lower bound");

static_assert(offsetof(sub_6686030_rdi, f0) == 0x0, "sub_0x6686030 rdi+0x0 field");
static_assert(offsetof(sub_6686030_rdi, f8) == 0x8, "sub_0x6686030 rdi+0x8 field");
static_assert(offsetof(sub_6686030_rdi, fc) == 0xc, "sub_0x6686030 rdi+0xc field");
static_assert(sizeof(sub_6686030_rdi) >= 0x10, "sub_0x6686030 rdi sizeof lower bound");

// Signature (x64 Microsoft ABI): (self in RCX, arg2 in RDX); the function returns
// arg2 unchanged in every path (RDX -> RAX). Prologue cited:
// 0x6686030  push rsi; 0x6686031  push rdi; 0x6686032  push rbx; 0x6686033  sub rsp,0x20
uintptr_t sub_6686030(void* self, uintptr_t arg2);

} // namespace native::helpers