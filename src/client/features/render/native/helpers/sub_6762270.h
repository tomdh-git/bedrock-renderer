#pragma once

namespace native::helpers {

// Typed state layout(s) for DrawItem pool +0x660 push (0x2C: optional box + 4 floats), reverse-engineered from the disassembly
// of [0x6762270, 0x676275c), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

#pragma pack(push, 1)
struct sub_6762270_rcx {
    void* f0;   // +0x00: void* R/W // vtable pointer slot(s)
    void* f8;   // +0x08: void* R
    void* f10;   // +0x10: void* R
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_6762270_rdx {
    float f0;
    float f4;
    float f8;
    float fc;
    float f10;
    float f14;
    std::uint8_t f18;
    std::uint8_t pad0x19[0x3];
    float f1c;
    float f20;
    float f24;
    float f28;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_6762270_r13 {
    float f0;
    float f4;
    float f8;
    float fc;
    float f10;
    float f14;
    std::uint8_t f18;
    std::uint8_t pad0x19[0x3];
    float f1c;
    float f20;
    float f24;
    float f28;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_6762270_rax {
    std::uint8_t pad0x00[0x10];
    void* f10;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_6762270_rbp {
    std::uint64_t f0;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_6762270_rdi {
    float f0;
    float f4;
    float f8;
    float fc;
    float f10;
    float f14;
    std::uint8_t f18;
    std::uint8_t pad0x19[0x3];
    float f1c;
    float f20;
    float f24;
    float f28;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_6762270_rsp {
    std::uint8_t pad0x00[0x20];
    std::uint64_t f20;
    std::uint8_t pad0x28[0x8];
    std::uint8_t f30;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_6762270_rsi {
    void* f0;
    void* f8;
    void* f10;
};
#pragma pack(pop)

static_assert(offsetof(sub_6762270_rcx, f0) == 0x0, "rcx+0x0");
static_assert(offsetof(sub_6762270_rcx, f8) == 0x8, "rcx+0x8");
static_assert(offsetof(sub_6762270_rcx, f10) == 0x10, "rcx+0x10");
static_assert(sizeof(sub_6762270_rcx) >= 0x18, "rcx sizeof");

static_assert(offsetof(sub_6762270_rdx, f0) == 0x0, "rdx+0x0");
static_assert(offsetof(sub_6762270_rdx, f4) == 0x4, "rdx+0x4");
static_assert(offsetof(sub_6762270_rdx, f8) == 0x8, "rdx+0x8");
static_assert(offsetof(sub_6762270_rdx, fc) == 0xc, "rdx+0xc");
static_assert(offsetof(sub_6762270_rdx, f10) == 0x10, "rdx+0x10");
static_assert(offsetof(sub_6762270_rdx, f14) == 0x14, "rdx+0x14");
static_assert(offsetof(sub_6762270_rdx, f18) == 0x18, "rdx+0x18");
static_assert(offsetof(sub_6762270_rdx, f1c) == 0x1c, "rdx+0x1c");
static_assert(offsetof(sub_6762270_rdx, f20) == 0x20, "rdx+0x20");
static_assert(offsetof(sub_6762270_rdx, f24) == 0x24, "rdx+0x24");
static_assert(offsetof(sub_6762270_rdx, f28) == 0x28, "rdx+0x28");
static_assert(sizeof(sub_6762270_rdx) >= 0x2c, "rdx sizeof");

static_assert(offsetof(sub_6762270_r13, f0) == 0x0, "r13+0x0");
static_assert(offsetof(sub_6762270_r13, f4) == 0x4, "r13+0x4");
static_assert(offsetof(sub_6762270_r13, f8) == 0x8, "r13+0x8");
static_assert(offsetof(sub_6762270_r13, fc) == 0xc, "r13+0xc");
static_assert(offsetof(sub_6762270_r13, f10) == 0x10, "r13+0x10");
static_assert(offsetof(sub_6762270_r13, f14) == 0x14, "r13+0x14");
static_assert(offsetof(sub_6762270_r13, f18) == 0x18, "r13+0x18");
static_assert(offsetof(sub_6762270_r13, f1c) == 0x1c, "r13+0x1c");
static_assert(offsetof(sub_6762270_r13, f20) == 0x20, "r13+0x20");
static_assert(offsetof(sub_6762270_r13, f24) == 0x24, "r13+0x24");
static_assert(offsetof(sub_6762270_r13, f28) == 0x28, "r13+0x28");
static_assert(sizeof(sub_6762270_r13) >= 0x2c, "r13 sizeof");

static_assert(offsetof(sub_6762270_rax, f10) == 0x10, "rax+0x10");
static_assert(sizeof(sub_6762270_rax) >= 0x18, "rax sizeof");

static_assert(offsetof(sub_6762270_rbp, f0) == 0x0, "rbp+0x0");
static_assert(sizeof(sub_6762270_rbp) >= 0x8, "rbp sizeof");

static_assert(offsetof(sub_6762270_rdi, f0) == 0x0, "rdi+0x0");
static_assert(offsetof(sub_6762270_rdi, f4) == 0x4, "rdi+0x4");
static_assert(offsetof(sub_6762270_rdi, f8) == 0x8, "rdi+0x8");
static_assert(offsetof(sub_6762270_rdi, fc) == 0xc, "rdi+0xc");
static_assert(offsetof(sub_6762270_rdi, f10) == 0x10, "rdi+0x10");
static_assert(offsetof(sub_6762270_rdi, f14) == 0x14, "rdi+0x14");
static_assert(offsetof(sub_6762270_rdi, f18) == 0x18, "rdi+0x18");
static_assert(offsetof(sub_6762270_rdi, f1c) == 0x1c, "rdi+0x1c");
static_assert(offsetof(sub_6762270_rdi, f20) == 0x20, "rdi+0x20");
static_assert(offsetof(sub_6762270_rdi, f24) == 0x24, "rdi+0x24");
static_assert(offsetof(sub_6762270_rdi, f28) == 0x28, "rdi+0x28");
static_assert(sizeof(sub_6762270_rdi) >= 0x2c, "rdi sizeof");

static_assert(offsetof(sub_6762270_rsp, f20) == 0x20, "rsp+0x20");
static_assert(offsetof(sub_6762270_rsp, f30) == 0x30, "rsp+0x30");
static_assert(sizeof(sub_6762270_rsp) >= 0x31, "rsp sizeof");

static_assert(offsetof(sub_6762270_rsi, f0) == 0x0, "rsi+0x0");
static_assert(offsetof(sub_6762270_rsi, f8) == 0x8, "rsi+0x8");
static_assert(offsetof(sub_6762270_rsi, f10) == 0x10, "rsi+0x10");
static_assert(sizeof(sub_6762270_rsi) >= 0x18, "rsi sizeof");

// Signature (x64 Microsoft ABI): rcx = vector self, rdx = item, returns vtable hook result
uintptr_t sub_6762270(void* self, void* item);

// forward declarations for boundary/alloc callees referenced by this lift
void sub_75740();
void sub_9bc830(std::uintptr_t);
// lifted callee
void sub_e935700(void*, std::uintptr_t);

} // namespace native::helpers