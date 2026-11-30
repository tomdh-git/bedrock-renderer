#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

#pragma pack(push, 1)
struct sub_5ab9970_rcx {
    std::uint8_t pad0x00[0x258];
    std::uint8_t f258;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_5ab9970_rdx {
    std::uint64_t f0[2];
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_5ab9970_r8 {
    void* f0[2];
    void* f10;
    std::uint64_t f18[2];
    std::uint64_t f28[2];
    std::uint8_t pad0x38[0x1f0];
    std::uint8_t f228;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_5ab9970_rax {
    void* f0;
    void* f8[2];
    std::uint64_t f18[2];
    std::uint8_t f28;
    std::uint8_t pad0x29[0x7];
    std::uint64_t f30;
    std::uint64_t f38;
    std::uint32_t f40;
    std::uint8_t pad0x44[0x1];
    std::uint8_t f45;
    std::uint8_t pad0x46[0x12];
    std::uint64_t f58[2];
    std::uint8_t f68;
    std::uint8_t pad0x69[0x7];
    std::uint64_t f70[2];
    std::uint64_t f80[2];
    std::uint64_t f90[2];
    std::uint32_t fa0;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_5ab9970_rsp {
    std::uint8_t pad0x00[0x20];
    std::uint64_t f20;
    std::uint8_t pad0x28[0x48];
    std::uint8_t f70;
};
#pragma pack(pop)

static_assert(offsetof(sub_5ab9970_rcx, f258) == 0x258, "rcx");
static_assert(offsetof(sub_5ab9970_rdx, f0) == 0x0, "rdx");
static_assert(offsetof(sub_5ab9970_r8, f0) == 0x0, "r8");
static_assert(offsetof(sub_5ab9970_r8, f10) == 0x10, "r8");
static_assert(offsetof(sub_5ab9970_r8, f18) == 0x18, "r8");
static_assert(offsetof(sub_5ab9970_r8, f28) == 0x28, "r8");
static_assert(offsetof(sub_5ab9970_r8, f228) == 0x228, "r8");
static_assert(offsetof(sub_5ab9970_rax, f0) == 0x0, "rax");
static_assert(offsetof(sub_5ab9970_rax, f8) == 0x8, "rax");
static_assert(offsetof(sub_5ab9970_rax, f18) == 0x18, "rax");
static_assert(offsetof(sub_5ab9970_rax, f28) == 0x28, "rax");
static_assert(offsetof(sub_5ab9970_rax, f30) == 0x30, "rax");
static_assert(offsetof(sub_5ab9970_rax, f38) == 0x38, "rax");
static_assert(offsetof(sub_5ab9970_rax, f40) == 0x40, "rax");
static_assert(offsetof(sub_5ab9970_rax, f45) == 0x45, "rax");
static_assert(offsetof(sub_5ab9970_rax, f58) == 0x58, "rax");
static_assert(offsetof(sub_5ab9970_rax, f68) == 0x68, "rax");
static_assert(offsetof(sub_5ab9970_rax, f70) == 0x70, "rax");
static_assert(offsetof(sub_5ab9970_rax, f80) == 0x80, "rax");
static_assert(offsetof(sub_5ab9970_rax, f90) == 0x90, "rax");
static_assert(offsetof(sub_5ab9970_rax, fa0) == 0xa0, "rax");

void* sub_5ab9970(void* a0, void* a1, void* a2);

} // namespace native::helpers