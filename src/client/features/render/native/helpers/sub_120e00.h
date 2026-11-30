#pragma once

namespace native::helpers {

#pragma pack(push, 1)
struct sub_120e00_rcx {
    void* begin;     // +0x00
    std::uint64_t end; // +0x08
    void* capacity;  // +0x10
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_120e00_rdx {
    std::uint8_t pad0x00[0x8];
    std::uint64_t f8;   // +0x08
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_120e00_rsp {
    std::uint8_t pad0x00[0x20];
    std::uint64_t f20;   // +0x20
};
#pragma pack(pop)

static_assert(offsetof(sub_120e00_rcx, begin) == 0x0, "sub_0x120e00 rcx+0x0 field");
static_assert(offsetof(sub_120e00_rcx, end) == 0x8, "sub_0x120e00 rcx+0x8 field");
static_assert(offsetof(sub_120e00_rcx, capacity) == 0x10, "sub_0x120e00 rcx+0x10 field");
static_assert(sizeof(sub_120e00_rcx) >= 0x18, "sub_0x120e00 rcx sizeof lower bound");

static_assert(offsetof(sub_120e00_rdx, f8) == 0x8, "sub_0x120e00 rdx+0x8 field");
static_assert(sizeof(sub_120e00_rdx) >= 0x10, "sub_0x120e00 rdx sizeof lower bound");

static_assert(offsetof(sub_120e00_rsp, f20) == 0x20, "sub_0x120e00 rsp+0x20 field");
static_assert(sizeof(sub_120e00_rsp) >= 0x28, "sub_0x120e00 rsp sizeof lower bound");

uintptr_t sub_120e00(void* self, std::size_t count);

} // namespace native::helpers
