#pragma once

namespace native::helpers {

#pragma pack(push, 1)
struct sub_678e1d0_rcx {
    float f0[3];
    uint8_t pad0x0C[0x4];
    uint64_t f10;
    uint8_t pad0x18[0x78];
    uint64_t f90;
    uint64_t f98[2];
    uint64_t fa8[2];
    uint64_t fb8;
    uint64_t fc0;
    uint64_t fc8;
    uint8_t fd0;
    uint8_t pad0xD1[0x7];
    uint64_t fd8[2];
    uint64_t fe8;
    float ff0[16];
    uint8_t f130;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_678e1d0_rdx {
    uint64_t f0[2];
    uint64_t f10;
    float f18[10];
    uint8_t f40;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_678e1d0_r8 {
    uint64_t f0[2];
    uint64_t f10[2];
    uint64_t f20;
    uint64_t f28;
    uint64_t f30;
    uint8_t f38;
    uint8_t pad0x39[0x7];
    uint64_t f40[2];
    uint64_t f50;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_678e1d0_r9 {
    uint64_t f0;
    uint8_t pad0x08[0x78];
    uint64_t f80;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_678e1d0_stack {
    uint8_t pad0x00[0x70];
    const float* f70;
};
#pragma pack(pop)

static_assert(offsetof(sub_678e1d0_rcx, f0) == 0x0, "rcx+0x0");
static_assert(offsetof(sub_678e1d0_rcx, f10) == 0x10, "rcx+0x10");
static_assert(offsetof(sub_678e1d0_rcx, f90) == 0x90, "rcx+0x90");
static_assert(offsetof(sub_678e1d0_rcx, f98) == 0x98, "rcx+0x98");
static_assert(offsetof(sub_678e1d0_rcx, fa8) == 0xa8, "rcx+0xa8");
static_assert(offsetof(sub_678e1d0_rcx, fb8) == 0xb8, "rcx+0xb8");
static_assert(offsetof(sub_678e1d0_rcx, fc0) == 0xc0, "rcx+0xc0");
static_assert(offsetof(sub_678e1d0_rcx, fc8) == 0xc8, "rcx+0xc8");
static_assert(offsetof(sub_678e1d0_rcx, fd0) == 0xd0, "rcx+0xd0");
static_assert(offsetof(sub_678e1d0_rcx, fd8) == 0xd8, "rcx+0xd8");
static_assert(offsetof(sub_678e1d0_rcx, fe8) == 0xe8, "rcx+0xe8");
static_assert(offsetof(sub_678e1d0_rcx, ff0) == 0xf0, "rcx+0xf0");
static_assert(offsetof(sub_678e1d0_rcx, f130) == 0x130, "rcx+0x130");
static_assert(sizeof(sub_678e1d0_rcx) >= 0x131, "rcx sizeof");

static_assert(offsetof(sub_678e1d0_rdx, f0) == 0x0, "rdx+0x0");
static_assert(offsetof(sub_678e1d0_rdx, f10) == 0x10, "rdx+0x10");
static_assert(offsetof(sub_678e1d0_rdx, f18) == 0x18, "rdx+0x18");
static_assert(offsetof(sub_678e1d0_rdx, f40) == 0x40, "rdx+0x40");
static_assert(sizeof(sub_678e1d0_rdx) >= 0x41, "rdx sizeof");

static_assert(offsetof(sub_678e1d0_r8, f0) == 0x0, "r8+0x0");
static_assert(offsetof(sub_678e1d0_r8, f10) == 0x10, "r8+0x10");
static_assert(offsetof(sub_678e1d0_r8, f20) == 0x20, "r8+0x20");
static_assert(offsetof(sub_678e1d0_r8, f28) == 0x28, "r8+0x28");
static_assert(offsetof(sub_678e1d0_r8, f30) == 0x30, "r8+0x30");
static_assert(offsetof(sub_678e1d0_r8, f38) == 0x38, "r8+0x38");
static_assert(offsetof(sub_678e1d0_r8, f40) == 0x40, "r8+0x40");
static_assert(offsetof(sub_678e1d0_r8, f50) == 0x50, "r8+0x50");
static_assert(sizeof(sub_678e1d0_r8) >= 0x58, "r8 sizeof");

static_assert(offsetof(sub_678e1d0_r9, f0) == 0x0, "r9+0x0");
static_assert(offsetof(sub_678e1d0_r9, f80) == 0x80, "r9+0x80");
static_assert(sizeof(sub_678e1d0_r9) >= 0x88, "r9 sizeof");

static_assert(offsetof(sub_678e1d0_stack, f70) == 0x70, "stack+0x70");
static_assert(sizeof(sub_678e1d0_stack) >= 0x78, "stack sizeof");

uintptr_t sub_678e1d0(sub_678e1d0_rcx* rcx, sub_678e1d0_rdx* rdx, sub_678e1d0_r8* r8, sub_678e1d0_r9* r9, const float* stack_f70);
uintptr_t sub_e869ff0(uintptr_t dst, uintptr_t src);

} // namespace native::helpers