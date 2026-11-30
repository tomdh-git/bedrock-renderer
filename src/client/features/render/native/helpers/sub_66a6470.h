#pragma once

namespace native::helpers {

#pragma pack(push, 1)
struct sub_66a6470_rcx {
    std::uint8_t pad0x00[0xf8];
    void* f_f8;   // +0xf8: void* R/W (buffer pointer, freed)
    std::uint8_t pad0x100[0x8];
    std::uint64_t f108;   // +0x108: std::uint64_t R
    std::uint8_t pad0x110[0x28];
    std::uint8_t f138;   // +0x138: std::uint8_t R
    std::uint8_t pad0x139[0xf];
    void* f148;   // +0x148: void* R/W
    std::uint64_t f150;   // +0x150: std::uint64_t R/W
    std::uint8_t pad0x158[0x18];
    void* f170;   // +0x170: void* R
    std::uint8_t f178;   // +0x178: std::uint8_t R
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_66a6470_r14 {
    std::uint64_t f0[2];
    std::uint64_t f10;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_66a6470_rax {
    void* f0;
    void* f8;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_66a6470_rbx {
    std::uint8_t pad0x00[0x8];
    void* f8;
    std::uint8_t pad0x10[0x8];
    std::uint8_t f18;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_66a6470_rdi {
    void* vt;       // +0x00
    std::uint32_t ref1; // +0x08
    std::uint32_t ref2; // +0x0c
    std::uint64_t extra; // +0x10
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_66a6470_rsp {
    std::uint8_t pad0x00[0x20];
    std::uint64_t f20;
};
#pragma pack(pop)

static_assert(offsetof(sub_66a6470_rcx, f_f8) == 0xf8, "rcx+0xf8");
static_assert(offsetof(sub_66a6470_rcx, f108) == 0x108, "rcx+0x108");
static_assert(offsetof(sub_66a6470_rcx, f138) == 0x138, "rcx+0x138");
static_assert(offsetof(sub_66a6470_rcx, f148) == 0x148, "rcx+0x148");
static_assert(offsetof(sub_66a6470_rcx, f150) == 0x150, "rcx+0x150");
static_assert(offsetof(sub_66a6470_rcx, f170) == 0x170, "rcx+0x170");
static_assert(offsetof(sub_66a6470_rcx, f178) == 0x178, "rcx+0x178");

static_assert(offsetof(sub_66a6470_rdi, vt) == 0x0, "rdi+0");
static_assert(offsetof(sub_66a6470_rdi, ref1) == 0x8, "rdi+8");
static_assert(offsetof(sub_66a6470_rdi, ref2) == 0xc, "rdi+0c");
static_assert(offsetof(sub_66a6470_rdi, extra) == 0x10, "rdi+0x10");

uintptr_t sub_66a6470(void* self);

} // namespace native::helpers
