#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_e84ce00.
#pragma pack(push, 1)
struct sub_e84ce00_rcx {
    void* f0;
    std::uint8_t f8;
    std::uint8_t pad0x09[0xb7ff7];
    void* fb8000;
    std::uint8_t pad0xb8008[0x10];
    std::uint8_t fb8018;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e84ce00_rdx {
    std::uint8_t pad0x00[0x8];
    void* f8;
    std::uint8_t f10;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e84ce00_r8 {
    std::uint8_t pad0x00[0xb8000];
    void* fb8000;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e84ce00_r9 {
    void* f0;
    std::uint8_t pad0x08[0xb7ff8];
    void* fb8000;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e84ce00_rax {
    void* f0;
    std::uint8_t f8;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e84ce00_rbx {
    std::uint64_t f0;
    std::uint64_t f8;
    std::uint64_t f10[2];
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e84ce00_rdi {
    std::uint64_t f0;
    std::uint8_t pad0x08[0xb7ff8];
    std::uint64_t fb8000;
    std::uint8_t pad0xb8008[0x10];
    std::uint8_t fb8018;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e84ce00_rsp {
    std::uint8_t pad0x00[0x20];
    std::uint64_t f20;
    std::uint64_t f28;
    std::uint64_t f30[2];
    void* f40;
};
#pragma pack(pop)

static_assert(offsetof(sub_e84ce00_rcx, f0) == 0x0, "sub_0xe84ce00 rcx+0x0 field");
static_assert(offsetof(sub_e84ce00_rcx, f8) == 0x8, "sub_0xe84ce00 rcx+0x8 field");
static_assert(offsetof(sub_e84ce00_rcx, fb8000) == 0xb8000, "sub_0xe84ce00 rcx+0xb8000 field");
static_assert(offsetof(sub_e84ce00_rcx, fb8018) == 0xb8018, "sub_0xe84ce00 rcx+0xb8018 field");
static_assert(sizeof(sub_e84ce00_rcx) >= 0xb8019, "sub_0xe84ce00 rcx sizeof lower bound");

static_assert(offsetof(sub_e84ce00_rdx, f8) == 0x8, "sub_0xe84ce00 rdx+0x8 field");
static_assert(offsetof(sub_e84ce00_rdx, f10) == 0x10, "sub_0xe84ce00 rdx+0x10 field");
static_assert(sizeof(sub_e84ce00_rdx) >= 0x11, "sub_0xe84ce00 rdx sizeof lower bound");

static_assert(offsetof(sub_e84ce00_r8, fb8000) == 0xb8000, "sub_0xe84ce00 r8+0xb8000 field");
static_assert(sizeof(sub_e84ce00_r8) >= 0xb8008, "sub_0xe84ce00 r8 sizeof lower bound");

static_assert(offsetof(sub_e84ce00_r9, f0) == 0x0, "sub_0xe84ce00 r9+0x0 field");
static_assert(offsetof(sub_e84ce00_r9, fb8000) == 0xb8000, "sub_0xe84ce00 r9+0xb8000 field");
static_assert(sizeof(sub_e84ce00_r9) >= 0xb8008, "sub_0xe84ce00 r9 sizeof lower bound");

static_assert(offsetof(sub_e84ce00_rax, f0) == 0x0, "sub_0xe84ce00 rax+0x0 field");
static_assert(offsetof(sub_e84ce00_rax, f8) == 0x8, "sub_0xe84ce00 rax+0x8 field");
static_assert(sizeof(sub_e84ce00_rax) >= 0x9, "sub_0xe84ce00 rax sizeof lower bound");

static_assert(offsetof(sub_e84ce00_rbx, f0) == 0x0, "sub_0xe84ce00 rbx+0x0 field");
static_assert(offsetof(sub_e84ce00_rbx, f8) == 0x8, "sub_0xe84ce00 rbx+0x8 field");
static_assert(offsetof(sub_e84ce00_rbx, f10) == 0x10, "sub_0xe84ce00 rbx+0x10 field");
static_assert(sizeof(sub_e84ce00_rbx) >= 0x20, "sub_0xe84ce00 rbx sizeof lower bound");

static_assert(offsetof(sub_e84ce00_rdi, f0) == 0x0, "sub_0xe84ce00 rdi+0x0 field");
static_assert(offsetof(sub_e84ce00_rdi, fb8000) == 0xb8000, "sub_0xe84ce00 rdi+0xb8000 field");
static_assert(offsetof(sub_e84ce00_rdi, fb8018) == 0xb8018, "sub_0xe84ce00 rdi+0xb8018 field");
static_assert(sizeof(sub_e84ce00_rdi) >= 0xb8019, "sub_0xe84ce00 rdi sizeof lower bound");

static_assert(offsetof(sub_e84ce00_rsp, f20) == 0x20, "sub_0xe84ce00 rsp+0x20 field");
static_assert(offsetof(sub_e84ce00_rsp, f28) == 0x28, "sub_0xe84ce00 rsp+0x28 field");
static_assert(offsetof(sub_e84ce00_rsp, f30) == 0x30, "sub_0xe84ce00 rsp+0x30 field");
static_assert(offsetof(sub_e84ce00_rsp, f40) == 0x40, "sub_0xe84ce00 rsp+0x40 field");
static_assert(sizeof(sub_e84ce00_rsp) >= 0x48, "sub_0xe84ce00 rsp sizeof lower bound");

void sub_e84ce00(void* a0, void* a1, std::uint32_t a2, std::uint32_t a3);

} // namespace native::helpers
