#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_56970b0, reverse-engineered from the disassembly
// of [0x56970b0, 0x5697566), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

#pragma pack(push, 1)
struct sub_56970b0_rdx {
    void* f0;   // +0x00: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x569712b:R, 0x56971c9:R, 0x5697246:R, 0x56972c5:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding
    std::uint16_t f10;   // +0x10: std::uint16_t R  (R/W cited: 0x56972ff:R)
    std::uint8_t pad0x12[0x2c];   // +0x12..+0x3d padding
    std::uint16_t f3e;   // +0x3e: std::uint16_t R  (R/W cited: 0x5697230:R)
    std::uint8_t pad0x40[0x58];   // +0x40..+0x97 padding
    float f98;   // +0x98: float R  (R/W cited: 0x569726a:R)
    float f9c;   // +0x9c: float R  (R/W cited: 0x5697262:R)
    float fa0;   // +0xa0: float R  (R/W cited: 0x569724f:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56970b0_r8 {
    void* f0;   // +0x00: void* R  (R/W cited: 0x56971bc:R)
    std::uint8_t pad0x08[0x38];   // +0x08..+0x3f padding
    void* f40;   // +0x40: void* R  (R/W cited: 0x56970e1:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56970b0_r9 {
    void* f0;   // +0x00: void* R  (R/W cited: 0x5697118:R, 0x569715a:R, 0x5697200:R, 0x56972db:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding
    std::uint64_t f10;   // +0x10: std::uint64_t R  (R/W cited: 0x5697114:R, 0x569720d:R)
    void* f18;   // +0x18: void* R  (R/W cited: 0x5697110:R, 0x5697211:R)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding
    std::uint8_t f28;   // +0x28: std::uint8_t R  (R/W cited: 0x569721a:R)
    std::uint8_t pad0x29[0x65f];   // +0x29..+0x687 padding
    std::uint64_t f688;   // +0x688: std::uint64_t R  (R/W cited: 0x5697234:R)
    std::uint8_t pad0x690[0x220];   // +0x690..+0x8af padding
    std::uint64_t f8b0;   // +0x8b0: std::uint64_t R  (R/W cited: 0x56972ef:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56970b0_r12 {
    std::uint64_t f0;   // +0x00: std::uint64_t R/W  (R/W cited: 0x569729f:W, 0x5697383:R, 0x56973a2:R, 0x56973b3:R, 0x5697474:W, 0x56974a4:R, 0x56974c6:R, 0x56974d4:R, 0x56974d7:R, 0x56974e9:R, 0x5697528:W)
    std::uint64_t f8;   // +0x08: std::uint64_t R/RW/W  (R/W cited: 0x56972a3:W, 0x56973d0:R, 0x569747b:W, 0x56974ce:RW, 0x56974ec:R, 0x569752f:W)
    std::uint64_t f10[2];   // +0x10: std::uint64_t[2] W  (R/W cited: 0x56972ac:W, 0x5697483:W, 0x56974fc:W, 0x5697537:W)
    std::uint64_t f20;   // +0x20: std::uint64_t W  (R/W cited: 0x5697489:W, 0x5697508:W, 0x569753d:W)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56970b0_r15 {
    void* f0;   // +0x00: void* R  (R/W cited: 0x5697188:R, 0x569719e:R)
    std::uint32_t f8;   // +0x08: std::uint32_t RW  (R/W cited: 0x5697181:RW)
    std::uint32_t fc;   // +0x0c: std::uint32_t RW  (R/W cited: 0x5697197:RW)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56970b0_rax {
    void* f0;   // +0x00: void* R/RW  (R/W cited: 0x5697109:RW, 0x5697179:R, 0x569718b:R, 0x56971fd:RW)
    std::uint64_t f8;   // +0x08: std::uint64_t R  (R/W cited: 0x56971a1:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56970b0_rbp {
    std::uint64_t f0;   // +0x00: std::uint64_t R/W  (R/W cited: 0x5697226:W, 0x569730e:R, 0x569742e:R)
    std::uint64_t f8;   // +0x08: std::uint64_t R/W  (R/W cited: 0x56973b6:W, 0x56973c3:R, 0x56973dd:R)
    std::uint64_t f10;   // +0x10: std::uint64_t R/W  (R/W cited: 0x56970ec:W, 0x569746c:R, 0x5697520:R)
    std::uint64_t f18;   // +0x18: std::uint64_t R/W  (R/W cited: 0x56970f0:W, 0x5697470:R, 0x5697524:R)
    std::uint64_t f20;   // +0x20: std::uint64_t R/W  (R/W cited: 0x5697131:W, 0x56971cc:W, 0x569737f:R, 0x5697477:R, 0x569752b:R)
    std::uint64_t f28;   // +0x28: std::uint64_t W  (R/W cited: 0x56970d0:W)
    std::uint8_t f30;   // +0x30: std::uint8_t R/W  (R/W cited: 0x56970cb:W, 0x5697548:R)
    std::uint8_t pad0x31[0x7f];   // +0x31..+0xaf padding
    void* fb0;   // +0xb0: void* R  (R/W cited: 0x569723f:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56970b0_rdi {
    std::uint64_t f0;   // +0x00: std::uint64_t R  (R/W cited: 0x56972df:R)
    std::uint64_t f8;   // +0x08: std::uint64_t R  (R/W cited: 0x56972e2:R, 0x5697320:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56970b0_rsi {
    std::uint64_t f0;   // +0x00: std::uint64_t R  (R/W cited: 0x56973b0:R, 0x56973cd:R)
    std::uint32_t f8;   // +0x08: std::uint32_t RW  (R/W cited: 0x56973aa:RW)
    std::uint32_t fc;   // +0x0c: std::uint32_t RW  (R/W cited: 0x56973c7:RW)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56970b0_rsp {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f padding
    std::uint8_t f80;   // +0x80: std::uint8_t R  (R/W cited: 0x56970c3:R)
};
#pragma pack(pop)

static_assert(offsetof(sub_56970b0_rdx, f0) == 0x0, "sub_0x56970b0 rdx+0x0 field");
static_assert(offsetof(sub_56970b0_rdx, f10) == 0x10, "sub_0x56970b0 rdx+0x10 field");
static_assert(offsetof(sub_56970b0_rdx, f3e) == 0x3e, "sub_0x56970b0 rdx+0x3e field");
static_assert(offsetof(sub_56970b0_rdx, f98) == 0x98, "sub_0x56970b0 rdx+0x98 field");
static_assert(offsetof(sub_56970b0_rdx, f9c) == 0x9c, "sub_0x56970b0 rdx+0x9c field");
static_assert(offsetof(sub_56970b0_rdx, fa0) == 0xa0, "sub_0x56970b0 rdx+0xa0 field");
static_assert(sizeof(sub_56970b0_rdx) >= 0xa4, "sub_0x56970b0 rdx sizeof lower bound");

static_assert(offsetof(sub_56970b0_r8, f0) == 0x0, "sub_0x56970b0 r8+0x0 field");
static_assert(offsetof(sub_56970b0_r8, f40) == 0x40, "sub_0x56970b0 r8+0x40 field");
static_assert(sizeof(sub_56970b0_r8) >= 0x48, "sub_0x56970b0 r8 sizeof lower bound");

static_assert(offsetof(sub_56970b0_r9, f0) == 0x0, "sub_0x56970b0 r9+0x0 field");
static_assert(offsetof(sub_56970b0_r9, f10) == 0x10, "sub_0x56970b0 r9+0x10 field");
static_assert(offsetof(sub_56970b0_r9, f18) == 0x18, "sub_0x56970b0 r9+0x18 field");
static_assert(offsetof(sub_56970b0_r9, f28) == 0x28, "sub_0x56970b0 r9+0x28 field");
static_assert(offsetof(sub_56970b0_r9, f688) == 0x688, "sub_0x56970b0 r9+0x688 field");
static_assert(offsetof(sub_56970b0_r9, f8b0) == 0x8b0, "sub_0x56970b0 r9+0x8b0 field");
static_assert(sizeof(sub_56970b0_r9) >= 0x8b8, "sub_0x56970b0 r9 sizeof lower bound");

static_assert(offsetof(sub_56970b0_r12, f0) == 0x0, "sub_0x56970b0 r12+0x0 field");
static_assert(offsetof(sub_56970b0_r12, f8) == 0x8, "sub_0x56970b0 r12+0x8 field");
static_assert(offsetof(sub_56970b0_r12, f10) == 0x10, "sub_0x56970b0 r12+0x10 field");
static_assert(offsetof(sub_56970b0_r12, f20) == 0x20, "sub_0x56970b0 r12+0x20 field");
static_assert(sizeof(sub_56970b0_r12) >= 0x28, "sub_0x56970b0 r12 sizeof lower bound");

static_assert(offsetof(sub_56970b0_r15, f0) == 0x0, "sub_0x56970b0 r15+0x0 field");
static_assert(offsetof(sub_56970b0_r15, f8) == 0x8, "sub_0x56970b0 r15+0x8 field");
static_assert(offsetof(sub_56970b0_r15, fc) == 0xc, "sub_0x56970b0 r15+0xc field");
static_assert(sizeof(sub_56970b0_r15) >= 0x10, "sub_0x56970b0 r15 sizeof lower bound");

static_assert(offsetof(sub_56970b0_rax, f0) == 0x0, "sub_0x56970b0 rax+0x0 field");
static_assert(offsetof(sub_56970b0_rax, f8) == 0x8, "sub_0x56970b0 rax+0x8 field");
static_assert(sizeof(sub_56970b0_rax) >= 0x10, "sub_0x56970b0 rax sizeof lower bound");

static_assert(offsetof(sub_56970b0_rbp, f0) == 0x0, "sub_0x56970b0 rbp+0x0 field");
static_assert(offsetof(sub_56970b0_rbp, f8) == 0x8, "sub_0x56970b0 rbp+0x8 field");
static_assert(offsetof(sub_56970b0_rbp, f10) == 0x10, "sub_0x56970b0 rbp+0x10 field");
static_assert(offsetof(sub_56970b0_rbp, f18) == 0x18, "sub_0x56970b0 rbp+0x18 field");
static_assert(offsetof(sub_56970b0_rbp, f20) == 0x20, "sub_0x56970b0 rbp+0x20 field");
static_assert(offsetof(sub_56970b0_rbp, f28) == 0x28, "sub_0x56970b0 rbp+0x28 field");
static_assert(offsetof(sub_56970b0_rbp, f30) == 0x30, "sub_0x56970b0 rbp+0x30 field");
static_assert(offsetof(sub_56970b0_rbp, fb0) == 0xb0, "sub_0x56970b0 rbp+0xb0 field");
static_assert(sizeof(sub_56970b0_rbp) >= 0xb8, "sub_0x56970b0 rbp sizeof lower bound");

static_assert(offsetof(sub_56970b0_rdi, f0) == 0x0, "sub_0x56970b0 rdi+0x0 field");
static_assert(offsetof(sub_56970b0_rdi, f8) == 0x8, "sub_0x56970b0 rdi+0x8 field");
static_assert(sizeof(sub_56970b0_rdi) >= 0x10, "sub_0x56970b0 rdi sizeof lower bound");

static_assert(offsetof(sub_56970b0_rsi, f0) == 0x0, "sub_0x56970b0 rsi+0x0 field");
static_assert(offsetof(sub_56970b0_rsi, f8) == 0x8, "sub_0x56970b0 rsi+0x8 field");
static_assert(offsetof(sub_56970b0_rsi, fc) == 0xc, "sub_0x56970b0 rsi+0xc field");
static_assert(sizeof(sub_56970b0_rsi) >= 0x10, "sub_0x56970b0 rsi sizeof lower bound");

static_assert(offsetof(sub_56970b0_rsp, f80) == 0x80, "sub_0x56970b0 rsp+0x80 field");
static_assert(sizeof(sub_56970b0_rsp) >= 0x81, "sub_0x56970b0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): 5 arguments (rcx=out_vec, rdx=a1, r8=a2, r9=a3, [rsp+0x28]=a4)
void* sub_56970b0(void* self, void* a1, void* a2, void* a3, void* a4);

} // namespace native::helpers
