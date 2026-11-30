#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

#pragma pack(push, 1)
struct sub_bc453a0_rcx {
    std::uint64_t f0;
    std::uint32_t f8;
    std::uint8_t pad0x0c[0x24];
    void* f30;
    std::uint64_t f38;
    std::uint8_t pad0x40[0x218];
    std::uint32_t f258;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_bc453a0_rdi {
    void* f0;
    void* f8;
    std::uint64_t f10;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_bc453a0_rsp {
    std::uint8_t pad0x00[0x2c];
    std::uint32_t f2c;
    void* f30;
};
#pragma pack(pop)

static_assert(offsetof(sub_bc453a0_rcx, f0) == 0x0, "sub_0xbc453a0 rcx+0x0 field");
static_assert(offsetof(sub_bc453a0_rcx, f8) == 0x8, "sub_0xbc453a0 rcx+0x8 field");
static_assert(offsetof(sub_bc453a0_rcx, f30) == 0x30, "sub_0xbc453a0 rcx+0x30 field");
static_assert(offsetof(sub_bc453a0_rcx, f38) == 0x38, "sub_0xbc453a0 rcx+0x38 field");
static_assert(offsetof(sub_bc453a0_rcx, f258) == 0x258, "sub_0xbc453a0 rcx+0x258 field");
static_assert(sizeof(sub_bc453a0_rcx) >= 0x25c, "sub_0xbc453a0 rcx sizeof lower bound");

static_assert(offsetof(sub_bc453a0_rdi, f0) == 0x0, "sub_0xbc453a0 rdi+0x0 field");
static_assert(offsetof(sub_bc453a0_rdi, f8) == 0x8, "sub_0xbc453a0 rdi+0x8 field");
static_assert(offsetof(sub_bc453a0_rdi, f10) == 0x10, "sub_0xbc453a0 rdi+0x10 field");
static_assert(sizeof(sub_bc453a0_rdi) >= 0x18, "sub_0xbc453a0 rdi sizeof lower bound");

static_assert(offsetof(sub_bc453a0_rsp, f2c) == 0x2c, "sub_0xbc453a0 rsp+0x2c field");
static_assert(offsetof(sub_bc453a0_rsp, f30) == 0x30, "sub_0xbc453a0 rsp+0x30 field");
static_assert(sizeof(sub_bc453a0_rsp) >= 0x38, "sub_0xbc453a0 rsp sizeof lower bound");

uintptr_t sub_bc453a0(void* self);

} // namespace native::helpers
