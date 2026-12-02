#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_5694fb0, reverse-engineered from the disassembly
// of [0x5694fb0, 0x56953f0), Minecraft Windows 1.26.62.01. Offsets/widths/signedness
// come straight from the instruction operands.
// One struct per base register that is dereferenced. Field f<hex> is at offset 0x<hex>.

#pragma pack(push, 1)
struct sub_5694fb0_rcx {
    void* f0;   // +0x00: void* R (0x5695018:R, 0x569505a:R, 0x5695104:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding
    void* f10;   // +0x10: void* R (0x5695014:R, 0x5695111:R)
    void* f18;   // +0x18: void* R (0x5695010:R, 0x5695115:R)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding
    std::uint8_t f28;   // +0x28: std::uint8_t R (0x5695122:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_5694fb0_r14 {
    void* f0;   // +0x00: void* R (0x569502b:R, 0x56950c1:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_5694fb0_r8 {
    std::uint8_t pad0x00[0x40];   // +0x00..+0x3f padding
    void* f40;   // +0x40: void* R (0x5694fdf:R, 0x56950bb:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_5694fb0_r9 {
    void* f0;   // +0x00: void* R/W (0x569518f:R, 0x5695304:W, 0x56953b8:W)
    void* f8;   // +0x08: void* W (0x569530b:W, 0x56953bf:W)
    std::uint64_t f10[2];   // +0x10: std::uint64_t[2] W (0x5695312:W, 0x569538c:W, 0x56953c6:W)
    std::uint64_t f20;   // +0x20: std::uint64_t W (0x5695317:W, 0x5695398:W, 0x56953cb:W)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_5694fb0_r13 {
    void* f0;   // +0x00: void* R (0x5695257:R, 0x5695265:R, 0x5695276:R, 0x5695281:R)
    std::uint32_t f8;   // +0x08: std::uint32_t RW (0x5695250:RW)
    std::uint32_t fc;   // +0x0c: std::uint32_t RW (0x569526f:RW)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_5694fb0_rax {
    void* f0;   // +0x00: void* R (0x5695079:R, 0x569508a:R, 0x5695354:R, 0x5695363:R)
    void* f8;   // +0x08: void* R/RW (0x569509f:R, 0x569535c:RW)
    std::uint8_t pad0x10[0x8a0];   // +0x10..+0x8af padding
    void* f8b0;   // +0x8b0: void* R (0x56951a7:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_5694fb0_rbp {
    std::uint64_t f0;   // +0x00: std::uint64_t W (0x569518b:W)
    void* f8;   // +0x08: void* R/W (0x5695100:R, 0x569511c:W)
    std::uint64_t f10;   // +0x10: std::uint64_t R/W (0x569525e:W, 0x569526b:R, 0x5695287:R)
    std::uint64_t f18;   // +0x18: std::uint64_t R/W (0x5694fea:W, 0x56952fc:R, 0x56953b0:R)
    void* f20;   // +0x20: void* R/W (0x56950d7:W, 0x5695300:R, 0x56953b4:R)
    void* f28;   // +0x28: void* R/W (0x5695031:W, 0x5695225:R, 0x5695307:R, 0x56953bb:R)
    std::uint64_t f30;   // +0x30: std::uint64_t W (0x5694fcb:W)
    std::uint8_t pad0x38[0x68];   // +0x38..+0x9f padding
    void* fa0;   // +0xa0: void* R (0x5695130:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_5694fb0_rsi {
    std::uint64_t f0;   // +0x00: std::uint64_t R (0x5695178:R, 0x569519e:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding
    std::uint16_t f10;   // +0x10: std::uint16_t R (0x56951b7:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_5694fb0_rdi {
    void* f0;   // +0x00: void* R (0x5695192:R)
    void* f8;   // +0x08: void* R (0x5695195:R, 0x56951c6:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_5694fb0_rsp {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f padding
    std::uint8_t f80;   // +0x80: std::uint8_t R (0x5694fc3:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_5694fb0_rcx, f0) == 0x0, "sub_0x5694fb0 rcx+0x0 field");
static_assert(offsetof(sub_5694fb0_rcx, f10) == 0x10, "sub_0x5694fb0 rcx+0x10 field");
static_assert(offsetof(sub_5694fb0_rcx, f18) == 0x18, "sub_0x5694fb0 rcx+0x18 field");
static_assert(offsetof(sub_5694fb0_rcx, f28) == 0x28, "sub_0x5694fb0 rcx+0x28 field");
static_assert(sizeof(sub_5694fb0_rcx) >= 0x29, "sub_0x5694fb0 rcx sizeof lower bound");

static_assert(offsetof(sub_5694fb0_r14, f0) == 0x0, "sub_0x5694fb0 r14+0x0 field");
static_assert(sizeof(sub_5694fb0_r14) >= 0x8, "sub_0x5694fb0 r14 sizeof lower bound");

static_assert(offsetof(sub_5694fb0_r8, f40) == 0x40, "sub_0x5694fb0 r8+0x40 field");
static_assert(sizeof(sub_5694fb0_r8) >= 0x48, "sub_0x5694fb0 r8 sizeof lower bound");

static_assert(offsetof(sub_5694fb0_r9, f0) == 0x0, "sub_0x5694fb0 r9+0x0 field");
static_assert(offsetof(sub_5694fb0_r9, f8) == 0x8, "sub_0x5694fb0 r9+0x8 field");
static_assert(offsetof(sub_5694fb0_r9, f10) == 0x10, "sub_0x5694fb0 r9+0x10 field");
static_assert(offsetof(sub_5694fb0_r9, f20) == 0x20, "sub_0x5694fb0 r9+0x20 field");
static_assert(sizeof(sub_5694fb0_r9) >= 0x28, "sub_0x5694fb0 r9 sizeof lower bound");

static_assert(offsetof(sub_5694fb0_r13, f0) == 0x0, "sub_0x5694fb0 r13+0x0 field");
static_assert(offsetof(sub_5694fb0_r13, f8) == 0x8, "sub_0x5694fb0 r13+0x8 field");
static_assert(offsetof(sub_5694fb0_r13, fc) == 0xc, "sub_0x5694fb0 r13+0xc field");
static_assert(sizeof(sub_5694fb0_r13) >= 0x10, "sub_0x5694fb0 r13 sizeof lower bound");

static_assert(offsetof(sub_5694fb0_rax, f0) == 0x0, "sub_0x5694fb0 rax+0x0 field");
static_assert(offsetof(sub_5694fb0_rax, f8) == 0x8, "sub_0x5694fb0 rax+0x8 field");
static_assert(offsetof(sub_5694fb0_rax, f8b0) == 0x8b0, "sub_0x5694fb0 rax+0x8b0 field");
static_assert(sizeof(sub_5694fb0_rax) >= 0x8b8, "sub_0x5694fb0 rax sizeof lower bound");

static_assert(offsetof(sub_5694fb0_rbp, f0) == 0x0, "sub_0x5694fb0 rbp+0x0 field");
static_assert(offsetof(sub_5694fb0_rbp, f8) == 0x8, "sub_0x5694fb0 rbp+0x8 field");
static_assert(offsetof(sub_5694fb0_rbp, f10) == 0x10, "sub_0x5694fb0 rbp+0x10 field");
static_assert(offsetof(sub_5694fb0_rbp, f18) == 0x18, "sub_0x5694fb0 rbp+0x18 field");
static_assert(offsetof(sub_5694fb0_rbp, f20) == 0x20, "sub_0x5694fb0 rbp+0x20 field");
static_assert(offsetof(sub_5694fb0_rbp, f28) == 0x28, "sub_0x5694fb0 rbp+0x28 field");
static_assert(offsetof(sub_5694fb0_rbp, f30) == 0x30, "sub_0x5694fb0 rbp+0x30 field");
static_assert(offsetof(sub_5694fb0_rbp, fa0) == 0xa0, "sub_0x5694fb0 rbp+0xa0 field");
static_assert(sizeof(sub_5694fb0_rbp) >= 0xa8, "sub_0x5694fb0 rbp sizeof lower bound");

static_assert(offsetof(sub_5694fb0_rsi, f0) == 0x0, "sub_0x5694fb0 rsi+0x0 field");
static_assert(offsetof(sub_5694fb0_rsi, f10) == 0x10, "sub_0x5694fb0 rsi+0x10 field");
static_assert(sizeof(sub_5694fb0_rsi) >= 0x12, "sub_0x5694fb0 rsi sizeof lower bound");

static_assert(offsetof(sub_5694fb0_rdi, f0) == 0x0, "sub_0x5694fb0 rdi+0x0 field");
static_assert(offsetof(sub_5694fb0_rdi, f8) == 0x8, "sub_0x5694fb0 rdi+0x8 field");
static_assert(sizeof(sub_5694fb0_rdi) >= 0x10, "sub_0x5694fb0 rdi sizeof lower bound");

static_assert(offsetof(sub_5694fb0_rsp, f80) == 0x80, "sub_0x5694fb0 rsp+0x80 field");
static_assert(sizeof(sub_5694fb0_rsp) >= 0x81, "sub_0x5694fb0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): rcx=self, rdx=a1, r8=a2, r9=a3, [rsp+0x28]=a4, returns self.
// 0x5694fb0  push rbp; 0x5694fb1  push r15; 0x5694fb3  push r14; 0x5694fb5  push r13
void* sub_5694fb0(void* self, void* a1, void* a2, void* a3, void* a4);

} // namespace native::helpers
