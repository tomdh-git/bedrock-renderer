#pragma once

namespace native::helpers {

#pragma pack(push, 1)
struct sub_bc748b0_rcx {
    std::uint8_t pad0x00[0x1cfd0c8];
    void* f1cfd0c8;
    std::uint8_t pad0x1cfd0d0[0x1589e8];
    std::uint8_t f1e55ab8;
    std::uint8_t pad0x1e55ab9[0x28007];
    std::uint64_t f1e7dac0;
    std::uint8_t pad0x1e7dac8[0x8];
    std::uint8_t f1e7dad0;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_bc748b0_rax {
    std::uint8_t pad0x00[0xe746d8];
    std::uint32_t fe746d8;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_bc748b0_rbp {
    std::uint64_t f0;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_bc748b0_rbx {
    std::uint8_t pad0x00[0xe05820];
    std::uint32_t fe05820;
    std::uint8_t pad0xe05824[0x4];
    std::uint8_t fe05828;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_bc748b0_rsp {
    std::uint8_t pad0x00[0x40];
    std::uint8_t f40;
};
#pragma pack(pop)

static_assert(offsetof(sub_bc748b0_rcx, f1cfd0c8) == 0x1cfd0c8, "sub_0xbc748b0 rcx+0x1cfd0c8 field");
static_assert(offsetof(sub_bc748b0_rcx, f1e55ab8) == 0x1e55ab8, "sub_0xbc748b0 rcx+0x1e55ab8 field");
static_assert(offsetof(sub_bc748b0_rcx, f1e7dac0) == 0x1e7dac0, "sub_0xbc748b0 rcx+0x1e7dac0 field");
static_assert(offsetof(sub_bc748b0_rcx, f1e7dad0) == 0x1e7dad0, "sub_0xbc748b0 rcx+0x1e7dad0 field");
static_assert(sizeof(sub_bc748b0_rcx) >= 0x1e7dad1, "sub_0xbc748b0 rcx sizeof lower bound");

static_assert(offsetof(sub_bc748b0_rax, fe746d8) == 0xe746d8, "sub_0xbc748b0 rax+0xe746d8 field");
static_assert(sizeof(sub_bc748b0_rax) >= 0xe746dc, "sub_0xbc748b0 rax sizeof lower bound");

static_assert(offsetof(sub_bc748b0_rbp, f0) == 0x0, "sub_0xbc748b0 rbp+0x0 field");
static_assert(sizeof(sub_bc748b0_rbp) >= 0x8, "sub_0xbc748b0 rbp sizeof lower bound");

static_assert(offsetof(sub_bc748b0_rbx, fe05820) == 0xe05820, "sub_0xbc748b0 rbx+0xe05820 field");
static_assert(offsetof(sub_bc748b0_rbx, fe05828) == 0xe05828, "sub_0xbc748b0 rbx+0xe05828 field");
static_assert(sizeof(sub_bc748b0_rbx) >= 0xe05829, "sub_0xbc748b0 rbx sizeof lower bound");

static_assert(offsetof(sub_bc748b0_rsp, f40) == 0x40, "sub_0xbc748b0 rsp+0x40 field");
static_assert(sizeof(sub_bc748b0_rsp) >= 0x41, "sub_0xbc748b0 rsp sizeof lower bound");

std::uint32_t sub_bc748b0(void* self, std::uint32_t a1, std::uint64_t a2, std::uint8_t a3);

} // namespace native::helpers
