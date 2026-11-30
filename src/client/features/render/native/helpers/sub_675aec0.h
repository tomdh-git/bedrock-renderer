#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

#pragma pack(push, 1)
struct sub_675aec0_rcx {
    void* f0;
    std::uint64_t f8;
    void* f10;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_675aec0_rdx {
    std::uint8_t pad0x00[0xe8];
    std::uint8_t fe8;
    std::uint8_t pad0xe9[0xf];
    std::uint64_t ff8;
    std::uint8_t f100;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_675aec0_r8 {
    void* f0[2];
    std::uint64_t f10;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_675aec0_r13 {
    std::uint8_t pad0x00[0x27];
    std::uint8_t f27;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_675aec0_rax {
    std::uint8_t pad0x00[0x8];
    void* f8;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_675aec0_rbp {
    std::uint8_t f0;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_675aec0_rsp {
    std::uint8_t pad0x00[0x20];
    std::uint64_t f20;
    std::uint8_t pad0x28[0x58];
    std::uint8_t f80;
};
#pragma pack(pop)

static_assert(offsetof(sub_675aec0_rcx, f0) == 0x0, "sub_0x675aec0 rcx+0x0 field");
static_assert(offsetof(sub_675aec0_rcx, f8) == 0x8, "sub_0x675aec0 rcx+0x8 field");
static_assert(offsetof(sub_675aec0_rcx, f10) == 0x10, "sub_0x675aec0 rcx+0x10 field");
static_assert(sizeof(sub_675aec0_rcx) >= 0x18, "sub_0x675aec0 rcx sizeof lower bound");

static_assert(offsetof(sub_675aec0_rdx, fe8) == 0xe8, "sub_0x675aec0 rdx+0xe8 field");
static_assert(offsetof(sub_675aec0_rdx, ff8) == 0xf8, "sub_0x675aec0 rdx+0xf8 field");
static_assert(offsetof(sub_675aec0_rdx, f100) == 0x100, "sub_0x675aec0 rdx+0x100 field");
static_assert(sizeof(sub_675aec0_rdx) >= 0x101, "sub_0x675aec0 rdx sizeof lower bound");

static_assert(offsetof(sub_675aec0_r8, f0) == 0x0, "sub_0x675aec0 r8+0x0 field");
static_assert(offsetof(sub_675aec0_r8, f10) == 0x10, "sub_0x675aec0 r8 sizeof lower bound");

static_assert(offsetof(sub_675aec0_r13, f27) == 0x27, "sub_0x675aec0 r13+0x27 field");
static_assert(sizeof(sub_675aec0_r13) >= 0x28, "sub_0x675aec0 r13 sizeof lower bound");

static_assert(offsetof(sub_675aec0_rax, f8) == 0x8, "sub_0x675aec0 rax+0x8 field");
static_assert(sizeof(sub_675aec0_rax) >= 0x10, "sub_0x675aec0 rax sizeof lower bound");

static_assert(offsetof(sub_675aec0_rbp, f0) == 0x0, "sub_0x675aec0 rbp+0x0 field");
static_assert(sizeof(sub_675aec0_rbp) >= 0x1, "sub_0x675aec0 rbp sizeof lower bound");

static_assert(offsetof(sub_675aec0_rsp, f20) == 0x20, "sub_0x675aec0 rsp+0x20 field");
static_assert(offsetof(sub_675aec0_rsp, f80) == 0x80, "sub_0x675aec0 rsp+0x80 field");
static_assert(sizeof(sub_675aec0_rsp) >= 0x81, "sub_0x675aec0 rsp sizeof lower bound");

void sub_675aec0(void* self);
void sub_9bc830(std::size_t n);
void sub_75740();
void sub_6758cd0(void* a, void* b);
void sub_5667860(void* a, void* b);
void sub_675b350(void* a);
void sub_e935700(void* a, void* b);

} // namespace native::helpers
