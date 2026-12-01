#pragma once

namespace native::helpers {

#pragma pack(push, 1)
struct sub_e9309e0_rcx {
    void* f0;
    void* f8;
    std::uint8_t f10;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e9309e0_rdx {
    std::uint64_t f0;
    std::uint8_t pad0x08[0x8];
    std::uint64_t f10;
    std::uint64_t f18;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e9309e0_r13 {
    void* f0;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e9309e0_rax {
    std::uint8_t f0;
    std::uint8_t pad0x01[0x7];
    void* f8;
    std::uint8_t pad0x10[0x8];
    std::uint64_t f18;
    std::uint64_t f20;
};
#pragma pack(pop)

static_assert(offsetof(sub_e9309e0_rcx, f0) == 0x0, "sub_0xe9309e0 rcx+0x0 field");
static_assert(offsetof(sub_e9309e0_rcx, f8) == 0x8, "sub_0xe9309e0 rcx+0x8 field");
static_assert(offsetof(sub_e9309e0_rcx, f10) == 0x10, "sub_0xe9309e0 rcx+0x10 field");
static_assert(sizeof(sub_e9309e0_rcx) >= 0x11, "sub_0xe9309e0 rcx sizeof lower bound");

static_assert(offsetof(sub_e9309e0_rdx, f0) == 0x0, "sub_0xe9309e0 rdx+0x0 field");
static_assert(offsetof(sub_e9309e0_rdx, f10) == 0x10, "sub_0xe9309e0 rdx+0x10 field");
static_assert(offsetof(sub_e9309e0_rdx, f18) == 0x18, "sub_0xe9309e0 rdx+0x18 field");
static_assert(sizeof(sub_e9309e0_rdx) >= 0x20, "sub_0xe9309e0 rdx sizeof lower bound");

static_assert(offsetof(sub_e9309e0_r13, f0) == 0x0, "sub_0xe9309e0 r13+0x0 field");
static_assert(sizeof(sub_e9309e0_r13) >= 0x8, "sub_0xe9309e0 r13 sizeof lower bound");

static_assert(offsetof(sub_e9309e0_rax, f0) == 0x0, "sub_0xe9309e0 rax+0x0 field");
static_assert(offsetof(sub_e9309e0_rax, f8) == 0x8, "sub_0xe9309e0 rax+0x8 field");
static_assert(offsetof(sub_e9309e0_rax, f18) == 0x18, "sub_0xe9309e0 rax+0x18 field");
static_assert(offsetof(sub_e9309e0_rax, f20) == 0x20, "sub_0xe9309e0 rax+0x20 field");
static_assert(sizeof(sub_e9309e0_rax) >= 0x28, "sub_0xe9309e0 rax sizeof lower bound");

extern "C" void sub_e87c210(void*, void*, std::uint32_t, std::uint16_t);
extern "C" void sub_e87c6d0(void*);
extern "C" void sub_e935700(void*, std::uint32_t);
extern "C" void* sub_9bc830(std::uint32_t);
extern "C" int sub_eec6eb0(const void*, const void*, std::size_t);
extern "C" void sub_e930c00(void*, void*, void*);

uintptr_t sub_e9309e0(void* self, void* a1, std::uint32_t a2, std::uint16_t a3);

} // namespace native::helpers
