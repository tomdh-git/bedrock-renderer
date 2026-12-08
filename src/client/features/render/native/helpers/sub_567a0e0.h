#pragma once

namespace native::helpers {

#pragma pack(push, 1)
struct sub_567a0e0_rcx {
    void* f0;
    void* f8;
    void* f10;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_567a0e0_rdx {
    std::uint64_t f0[2];
    std::uint8_t f10;
    std::uint8_t pad0x11[0x7];
    std::uint64_t f18[2];
    std::uint64_t f28[2];
    std::uint8_t pad0x38[0x8];
    std::uint8_t f40;
    std::uint8_t pad0x41[0x7];
    std::uint32_t f48;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_567a0e0_r8 {
    std::uint64_t f0[2];
    std::uint64_t f10[2];
    std::uint64_t f20;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_567a0e0_r9 {
    std::uint64_t f0[2];
    std::uint64_t f10[2];
    std::uint64_t f20;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_567a0e0_r11 {
    std::uint64_t f0[2];
    std::uint64_t f10[2];
    std::uint8_t f20;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_567a0e0_rax {
    void* f0[2];
    std::uint8_t f10;
    std::uint8_t pad0x11[0x7];
    std::uint64_t f18[2];
    std::uint64_t f28[2];
    std::uint64_t f38;
    std::uint8_t f40;
    std::uint8_t pad0x41[0x7];
    std::uint8_t f48;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_567a0e0_rsp {
    std::uint8_t pad0x00[0x20];
    std::uint8_t f20;
    std::uint8_t pad0x21[0x7];
    std::uint64_t f28;
    std::uint8_t f30;
    std::uint8_t pad0x31[0x7];
    std::uint8_t f38;
    std::uint8_t pad0x39[0x7];
    std::uint8_t f40;
};
#pragma pack(pop)

static_assert(offsetof(sub_567a0e0_rcx, f0) == 0x0, "rcx+0");
static_assert(offsetof(sub_567a0e0_rcx, f8) == 0x8, "rcx+8");
static_assert(offsetof(sub_567a0e0_rcx, f10) == 0x10, "rcx+0x10");
static_assert(sizeof(sub_567a0e0_rcx) >= 0x18, "rcx sz");

static_assert(offsetof(sub_567a0e0_rdx, f0) == 0x0, "rdx+0");
static_assert(offsetof(sub_567a0e0_rdx, f10) == 0x10, "rdx+0x10");
static_assert(offsetof(sub_567a0e0_rdx, f18) == 0x18, "rdx+0x18");
static_assert(offsetof(sub_567a0e0_rdx, f28) == 0x28, "rdx+0x28");
static_assert(offsetof(sub_567a0e0_rdx, f40) == 0x40, "rdx+0x40");
static_assert(offsetof(sub_567a0e0_rdx, f48) == 0x48, "rdx+0x48");
static_assert(sizeof(sub_567a0e0_rdx) >= 0x4c, "rdx sz");

static_assert(offsetof(sub_567a0e0_r8, f0) == 0x0, "r8+0");
static_assert(offsetof(sub_567a0e0_r8, f10) == 0x10, "r8+0x10");
static_assert(offsetof(sub_567a0e0_r8, f20) == 0x20, "r8+0x20");
static_assert(sizeof(sub_567a0e0_r8) >= 0x28, "r8 sz");

static_assert(offsetof(sub_567a0e0_r9, f0) == 0x0, "r9+0");
static_assert(offsetof(sub_567a0e0_r9, f10) == 0x10, "r9+0x10");
static_assert(offsetof(sub_567a0e0_r9, f20) == 0x20, "r9+0x20");
static_assert(sizeof(sub_567a0e0_r9) >= 0x28, "r9 sz");

static_assert(offsetof(sub_567a0e0_r11, f0) == 0x0, "r11+0");
static_assert(offsetof(sub_567a0e0_r11, f10) == 0x10, "r11+0x10");
static_assert(offsetof(sub_567a0e0_r11, f20) == 0x20, "r11+0x20");
static_assert(sizeof(sub_567a0e0_r11) >= 0x21, "r11 sz");

static_assert(offsetof(sub_567a0e0_rax, f0) == 0x0, "rax+0");
static_assert(offsetof(sub_567a0e0_rax, f10) == 0x10, "rax+0x10");
static_assert(offsetof(sub_567a0e0_rax, f18) == 0x18, "rax+0x18");
static_assert(offsetof(sub_567a0e0_rax, f28) == 0x28, "rax+0x28");
static_assert(offsetof(sub_567a0e0_rax, f38) == 0x38, "rax+0x38");
static_assert(offsetof(sub_567a0e0_rax, f40) == 0x40, "rax+0x40");
static_assert(offsetof(sub_567a0e0_rax, f48) == 0x48, "rax+0x48");
static_assert(sizeof(sub_567a0e0_rax) >= 0x49, "rax sz");

static_assert(offsetof(sub_567a0e0_rsp, f20) == 0x20, "rsp+0x20");
static_assert(offsetof(sub_567a0e0_rsp, f28) == 0x28, "rsp+0x28");
static_assert(offsetof(sub_567a0e0_rsp, f30) == 0x30, "rsp+0x30");
static_assert(offsetof(sub_567a0e0_rsp, f38) == 0x38, "rsp+0x38");
static_assert(offsetof(sub_567a0e0_rsp, f40) == 0x40, "rsp+0x40");
static_assert(sizeof(sub_567a0e0_rsp) >= 0x41, "rsp sz");

extern "C" void sub_75740(void*);
extern "C" void sub_9bc830(void*);
extern "C" void sub_567a5b0(void*, void*, void*, void*);
extern "C" void sub_567a6c0(void*);

uintptr_t sub_567a0e0(void** a0, void* a1, void* a2, void* a3, void** a4);

} // namespace native::helpers
