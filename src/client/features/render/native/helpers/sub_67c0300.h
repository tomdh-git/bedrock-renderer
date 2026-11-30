#pragma once

namespace native::helpers {

#pragma pack(push, 1)
struct sub_67c0300_rcx {
    std::uint8_t pad0x00[0x10];
    std::uint64_t f10;
    std::uint8_t pad0x18[0x8];
    void* f20;
    std::uint64_t f28;
    std::uint64_t f30;
    std::uint64_t f38;
    std::uint8_t pad0x40[0x8];
    std::uint64_t f48;
    void* f50;
    std::uint64_t f58;
    std::uint64_t f60;
    std::uint64_t f68;
    std::uint64_t f70;
    std::uint64_t f78;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_67c0300_r15 {
    std::uint8_t pad0x00[0x8];
    void* f8;
    void* f10;
    void* f18;
    std::uint64_t f20;
    std::uint64_t f28;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_67c0300_rax {
    void* f0;
    std::uint64_t f8;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_67c0300_rbx {
    void* f0;
    std::uint32_t f8;
    std::uint32_t fc;
};
#pragma pack(pop)

static_assert(offsetof(sub_67c0300_rcx, f10) == 0x10, "rcx+0x10");
static_assert(offsetof(sub_67c0300_rcx, f20) == 0x20, "rcx+0x20");
static_assert(offsetof(sub_67c0300_rcx, f28) == 0x28, "rcx+0x28");
static_assert(offsetof(sub_67c0300_rcx, f30) == 0x30, "rcx+0x30");
static_assert(offsetof(sub_67c0300_rcx, f38) == 0x38, "rcx+0x38");
static_assert(offsetof(sub_67c0300_rcx, f48) == 0x48, "rcx+0x48");
static_assert(offsetof(sub_67c0300_rcx, f50) == 0x50, "rcx+0x50");
static_assert(offsetof(sub_67c0300_rcx, f58) == 0x58, "rcx+0x58");
static_assert(offsetof(sub_67c0300_rcx, f60) == 0x60, "rcx+0x60");
static_assert(offsetof(sub_67c0300_rcx, f68) == 0x68, "rcx+0x68");
static_assert(offsetof(sub_67c0300_rcx, f70) == 0x70, "rcx+0x70");
static_assert(offsetof(sub_67c0300_rcx, f78) == 0x78, "rcx+0x78");
static_assert(sizeof(sub_67c0300_rcx) >= 0x79, "rcx sizeof");

static_assert(offsetof(sub_67c0300_r15, f8) == 0x8, "r15+0x8");
static_assert(offsetof(sub_67c0300_r15, f10) == 0x10, "r15+0x10");
static_assert(offsetof(sub_67c0300_r15, f18) == 0x18, "r15+0x18");
static_assert(offsetof(sub_67c0300_r15, f20) == 0x20, "r15+0x20");
static_assert(offsetof(sub_67c0300_r15, f28) == 0x28, "r15+0x28");
static_assert(sizeof(sub_67c0300_r15) >= 0x29, "r15 sizeof");

static_assert(offsetof(sub_67c0300_rax, f0) == 0x0, "rax+0x0");
static_assert(offsetof(sub_67c0300_rax, f8) == 0x8, "rax+0x8");
static_assert(sizeof(sub_67c0300_rax) >= 0x10, "rax sizeof");

static_assert(offsetof(sub_67c0300_rbx, f0) == 0x0, "rbx+0x0");
static_assert(offsetof(sub_67c0300_rbx, f8) == 0x8, "rbx+0x8");
static_assert(offsetof(sub_67c0300_rbx, fc) == 0xc, "rbx+0xc");
static_assert(sizeof(sub_67c0300_rbx) >= 0x10, "rbx sizeof");

void* sub_67c0300(void* self, void* arg);

} // namespace native::helpers
