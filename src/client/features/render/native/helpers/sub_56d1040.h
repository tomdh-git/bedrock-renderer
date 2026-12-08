#pragma once

namespace native::helpers {

#pragma pack(push, 1)
struct sub_56d1040_rcx {
    void* f0;
    std::uint64_t f8[2];
    std::uint64_t f18[2];
    std::uint64_t f28;
    std::uint64_t f30;
    std::uint8_t f38;
    std::uint8_t pad0x39[0x37];
    std::uint64_t f70;
    std::uint64_t f78;
    std::uint64_t f80[2];
    std::uint64_t f90[2];
    std::uint64_t fa0;
    std::uint8_t fa8;
    std::uint8_t pad0xa9[0x7];
    std::uint64_t fb0;
    std::uint64_t fb8[2];
    std::uint64_t fc8[2];
    std::uint64_t fd8[2];
    std::uint64_t fe8[2];
    std::uint64_t ff8[2];
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56d1040_rdx {
    std::uint8_t pad0x00[0x38];
    void* f38;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56d1040_r8 {
    void* f0;
    std::int64_t f8;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56d1040_r9 {
    void* f0;
    std::uint64_t f8[2];
    std::uint8_t pad0x18[0x18];
    std::uint8_t f30;
    std::uint8_t pad0x31[0x7];
    void* f38;
    std::uint64_t f40[2];
    std::uint64_t f50[2];
    std::uint64_t f60[2];
};
#pragma pack(pop)

static_assert(offsetof(sub_56d1040_rcx, f0) == 0x0, "rcx+0x0");
static_assert(offsetof(sub_56d1040_rcx, f8) == 0x8, "rcx+0x8");
static_assert(offsetof(sub_56d1040_rcx, f18) == 0x18, "rcx+0x18");
static_assert(offsetof(sub_56d1040_rcx, f28) == 0x28, "rcx+0x28");
static_assert(offsetof(sub_56d1040_rcx, f30) == 0x30, "rcx+0x30");
static_assert(offsetof(sub_56d1040_rcx, f38) == 0x38, "rcx+0x38");
static_assert(offsetof(sub_56d1040_rcx, f70) == 0x70, "rcx+0x70");
static_assert(offsetof(sub_56d1040_rcx, f78) == 0x78, "rcx+0x78");
static_assert(offsetof(sub_56d1040_rcx, f80) == 0x80, "rcx+0x80");
static_assert(offsetof(sub_56d1040_rcx, f90) == 0x90, "rcx+0x90");
static_assert(offsetof(sub_56d1040_rcx, fa0) == 0xa0, "rcx+0xa0");
static_assert(offsetof(sub_56d1040_rcx, fa8) == 0xa8, "rcx+0xa8");
static_assert(offsetof(sub_56d1040_rcx, fb0) == 0xb0, "rcx+0xb0");
static_assert(offsetof(sub_56d1040_rcx, fb8) == 0xb8, "rcx+0xb8");
static_assert(offsetof(sub_56d1040_rcx, fc8) == 0xc8, "rcx+0xc8");
static_assert(offsetof(sub_56d1040_rcx, fd8) == 0xd8, "rcx+0xd8");
static_assert(offsetof(sub_56d1040_rcx, fe8) == 0xe8, "rcx+0xe8");
static_assert(offsetof(sub_56d1040_rcx, ff8) == 0xf8, "rcx+0xf8");
static_assert(sizeof(sub_56d1040_rcx) >= 0x108, "rcx sizeof");

static_assert(offsetof(sub_56d1040_rdx, f38) == 0x38, "rdx+0x38");
static_assert(sizeof(sub_56d1040_rdx) >= 0x40, "rdx sizeof");

static_assert(offsetof(sub_56d1040_r8, f0) == 0x0, "r8+0x0");
static_assert(offsetof(sub_56d1040_r8, f8) == 0x8, "r8+0x8");
static_assert(sizeof(sub_56d1040_r8) >= 0x10, "r8 sizeof");

static_assert(offsetof(sub_56d1040_r9, f0) == 0x0, "r9+0x0");
static_assert(offsetof(sub_56d1040_r9, f8) == 0x8, "r9+0x8");
static_assert(offsetof(sub_56d1040_r9, f30) == 0x30, "r9+0x30");
static_assert(offsetof(sub_56d1040_r9, f38) == 0x38, "r9+0x38");
static_assert(offsetof(sub_56d1040_r9, f40) == 0x40, "r9+0x40");
static_assert(offsetof(sub_56d1040_r9, f50) == 0x50, "r9+0x50");
static_assert(offsetof(sub_56d1040_r9, f60) == 0x60, "r9+0x60");
static_assert(sizeof(sub_56d1040_r9) >= 0x70, "r9 sizeof");

sub_56d1040_rcx* sub_56d1040(sub_56d1040_rcx* self, sub_56d1040_rdx* a1, sub_56d1040_r8* a2, sub_56d1040_r9* a3);

} // namespace native::helpers