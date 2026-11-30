#pragma once

namespace native::helpers {

#pragma pack(push, 1)
struct sub_67b5160_rcx {
    void* f0;
    std::uint64_t f8;
    std::uint8_t pad0x10[0x20];
    void* f30;
    std::uint8_t pad0x38[0x8];
    void* f40;
    std::uint8_t pad0x48[0x8];
    void* f50;
    std::uint8_t pad0x58[0x18];
    void* f70;
    std::uint64_t f78;
    std::uint8_t pad0x80[0x18];
    void* f98;
    std::uint8_t fa0;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_67b5160_r14 {
    std::uint64_t f0[2];
    std::uint64_t f10;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_67b5160_rax {
    void* f0;
    void* f8;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_67b5160_rbx {
    std::uint8_t pad0x00[0x8];
    void* f8;
    std::uint8_t pad0x10[0x8];
    std::uint8_t f18;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_67b5160_rdi {
    void* f0;
    std::uint32_t f8;
    std::uint32_t fc;
};
#pragma pack(pop)

static_assert(offsetof(sub_67b5160_rcx, f0) == 0x0, "sub_0x67b5160 rcx+0x0 field");
static_assert(offsetof(sub_67b5160_rcx, f8) == 0x8, "sub_0x67b5160 rcx+0x8 field");
static_assert(offsetof(sub_67b5160_rcx, f30) == 0x30, "sub_0x67b5160 rcx+0x30 field");
static_assert(offsetof(sub_67b5160_rcx, f40) == 0x40, "sub_0x67b5160 rcx+0x40 field");
static_assert(offsetof(sub_67b5160_rcx, f50) == 0x50, "sub_0x67b5160 rcx+0x50 field");
static_assert(offsetof(sub_67b5160_rcx, f70) == 0x70, "sub_0x67b5160 rcx+0x70 field");
static_assert(offsetof(sub_67b5160_rcx, f78) == 0x78, "sub_0x67b5160 rcx+0x78 field");
static_assert(offsetof(sub_67b5160_rcx, f98) == 0x98, "sub_0x67b5160 rcx+0x98 field");
static_assert(offsetof(sub_67b5160_rcx, fa0) == 0xa0, "sub_0x67b5160 rcx+0xa0 field");
static_assert(sizeof(sub_67b5160_rcx) >= 0xa1, "sub_0x67b5160 rcx sizeof lower bound");

static_assert(offsetof(sub_67b5160_r14, f0) == 0x0, "sub_0x67b5160 r14+0x0 field");
static_assert(offsetof(sub_67b5160_r14, f10) == 0x10, "sub_0x67b5160 r14+0x10 field");
static_assert(sizeof(sub_67b5160_r14) >= 0x18, "sub_0x67b5160 r14 sizeof lower bound");

static_assert(offsetof(sub_67b5160_rax, f0) == 0x0, "sub_0x67b5160 rax+0x0 field");
static_assert(offsetof(sub_67b5160_rax, f8) == 0x8, "sub_0x67b5160 rax+0x8 field");
static_assert(sizeof(sub_67b5160_rax) >= 0x10, "sub_0x67b5160 rax sizeof lower bound");

static_assert(offsetof(sub_67b5160_rbx, f8) == 0x8, "sub_0x67b5160 rbx+0x8 field");
static_assert(offsetof(sub_67b5160_rbx, f18) == 0x18, "sub_0x67b5160 rbx+0x18 field");
static_assert(sizeof(sub_67b5160_rbx) >= 0x19, "sub_0x67b5160 rbx sizeof lower bound");

static_assert(offsetof(sub_67b5160_rdi, f0) == 0x0, "sub_0x67b5160 rdi+0x0 field");
static_assert(offsetof(sub_67b5160_rdi, f8) == 0x8, "sub_0x67b5160 rdi+0x8 field");
static_assert(offsetof(sub_67b5160_rdi, fc) == 0xc, "sub_0x67b5160 rdi+0xc field");
static_assert(sizeof(sub_67b5160_rdi) >= 0x10, "sub_0x67b5160 rdi sizeof lower bound");

void sub_67b5160(void* self);

} // namespace native::helpers
