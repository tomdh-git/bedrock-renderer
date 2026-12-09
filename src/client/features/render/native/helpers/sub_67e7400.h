#pragma once

#include <cstddef>
#include <cstdint>

namespace native::helpers {

#pragma pack(push, 1)
struct sub_67e7400_rcx {
    void* vtable;   // +0x00: void* R
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_67e7400_rdx {
    std::uint8_t byte0;   // +0x00: std::uint8_t W
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_67e7400_r8 {
    void* vtable[2];   // +0x00: void*[2] R/W
    std::uint8_t byte10;   // +0x10: std::uint8_t W
    std::uint8_t pad0x11[0x3];
    std::uint8_t byte14;   // +0x14: std::uint8_t W
    std::uint8_t pad0x15[0x3];
    float f18;   // +0x18: float W
    float f1c;   // +0x1c: float W
    float f20;   // +0x20: float W
    float f24;   // +0x24: float W
    std::uint64_t q28[2];   // +0x28: std::uint64_t[2] W
    std::uint64_t q38[2];   // +0x38: std::uint64_t[2] W
    std::uint8_t pad0x48[0x38];
    std::uint8_t byte80;   // +0x80: std::uint8_t W
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_67e7400_r9 {
    void* vtable[2];   // +0x00: void*[2] R
    std::uint32_t dword10;   // +0x10: std::uint32_t R
    std::uint8_t byte14;   // +0x14: std::uint8_t R
    std::uint8_t pad0x15[0x3];
    float f18;   // +0x18: float R
    float f1c;   // +0x1c: float R
    float f20;   // +0x20: float R
    float f24;   // +0x24: float R
    std::uint64_t q28[2];   // +0x28: std::uint64_t[2] R
    std::uint64_t q38[2];   // +0x38: std::uint64_t[2] R
    std::uint8_t pad0x48[0x38];
    void* ptr80;   // +0x80: void* R/W
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_67e7400_rax {
    void* vtable0;   // +0x00: void* R
    void* vtable8;   // +0x08: void* R/RW
    void* vtable10;   // +0x10: void* R
    std::uint8_t pad0x18[0x510];
    std::uint64_t pool528_begin;   // +0x528: std::uint64_t R/W
    std::uint64_t pool530_current;   // +0x530: std::uint64_t R/W
    std::uint64_t pool538_end;   // +0x538: std::uint64_t R/W
    std::uint8_t pad0x540[0x108];
    std::uint8_t pool648_byte;   // +0x648: std::uint8_t R
    std::uint8_t pad0x649[0x7];
    std::uint32_t pool650_dword;   // +0x650: std::uint32_t R
    std::uint8_t pad0x654[0x24];
    std::uint8_t pool678_byte;   // +0x678: std::uint8_t R
    std::uint8_t pad0x679[0x7];
    std::uint64_t pool680_qword;   // +0x680: std::uint64_t R/RW
    std::uint8_t pool688_byte;   // +0x688: std::uint8_t R
    std::uint8_t pad0x689[0xc7];
    std::uint8_t pool750_byte;   // +0x750: std::uint8_t R
    std::uint8_t pad0x751[0x7];
    std::uint64_t pool758_qword;   // +0x758: std::uint64_t R/RW
    std::uint8_t pool760_byte;   // +0x760: std::uint8_t R
    std::uint8_t pad0x761[0x7];
    std::uint8_t pool768_byte;   // +0x768: std::uint8_t R
    std::uint8_t pad0x769[0x7];
    std::uint64_t pool770_qword;   // +0x770: std::uint64_t R/RW
    std::uint8_t pool778_byte;   // +0x778: std::uint8_t R
    std::uint8_t pad0x779[0x7];
    std::uint8_t pool780_byte;   // +0x780: std::uint8_t R
    std::uint8_t pad0x781[0x7];
    std::uint32_t pool788_dword;   // +0x788: std::uint32_t R
    std::uint8_t pad0x78c[0x9c];
    std::uint32_t pool828_dword;   // +0x828: std::uint32_t R
    std::uint8_t pad0x82c[0x4];
    std::uint64_t pool830_qword;   // +0x830: std::uint64_t R/W
    std::uint8_t pool838_byte;   // +0x838: std::uint8_t R
    std::uint8_t pad0x839[0x67];
    std::uint8_t pool8a0_byte;   // +0x8a0: std::uint8_t R
    std::uint8_t pad0x8a1[0x7];
    std::uint64_t pool8a8_qword;   // +0x8a8: std::uint64_t R/RW
    std::uint8_t pool8b0_byte;   // +0x8b0: std::uint8_t R
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_67e7400_rbp {
    std::uint8_t pad0x00[0x8];
    std::uint64_t q8[2];
    std::uint64_t q18[2];
    std::uint64_t q28[2];
    std::uint64_t q38[2];
    std::uint64_t q48[2];
    std::uint64_t q58[2];
    std::uint64_t q68[2];
    std::uint8_t pad0x78[0x7];
    std::uint8_t flag7f;
    std::uint64_t q80;
    std::uint8_t pad0x88[0x68];
    std::uint64_t qf0;
    std::uint64_t qf8;
    std::uint64_t q100;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_67e7400_rsp {
    std::uint8_t pad0x00[0x20];
    std::uint64_t q20;
    std::uint8_t pad0x28[0x58];
    std::uint8_t byte80;
};
#pragma pack(pop)

static_assert(offsetof(sub_67e7400_rcx, vtable) == 0x0, "sub_0x67e7400 rcx+0x0 field");
static_assert(sizeof(sub_67e7400_rcx) >= 0x8, "sub_0x67e7400 rcx sizeof lower bound");

static_assert(offsetof(sub_67e7400_rdx, byte0) == 0x0, "sub_0x67e7400 rdx+0x0 field");
static_assert(sizeof(sub_67e7400_rdx) >= 0x1, "sub_0x67e7400 rdx sizeof lower bound");

static_assert(offsetof(sub_67e7400_r8, vtable) == 0x0, "sub_0x67e7400 r8+0x0 field");
static_assert(offsetof(sub_67e7400_r8, byte10) == 0x10, "sub_0x67e7400 r8+0x10 field");
static_assert(offsetof(sub_67e7400_r8, byte14) == 0x14, "sub_0x67e7400 r8+0x14 field");
static_assert(offsetof(sub_67e7400_r8, f18) == 0x18, "sub_0x67e7400 r8+0x18 field");
static_assert(offsetof(sub_67e7400_r8, f1c) == 0x1c, "sub_0x67e7400 r8+0x1c field");
static_assert(offsetof(sub_67e7400_r8, f20) == 0x20, "sub_0x67e7400 r8+0x20 field");
static_assert(offsetof(sub_67e7400_r8, f24) == 0x24, "sub_0x67e7400 r8+0x24 field");
static_assert(offsetof(sub_67e7400_r8, q28) == 0x28, "sub_0x67e7400 r8+0x28 field");
static_assert(offsetof(sub_67e7400_r8, q38) == 0x38, "sub_0x67e7400 r8+0x38 field");
static_assert(offsetof(sub_67e7400_r8, byte80) == 0x80, "sub_0x67e7400 r8+0x80 field");
static_assert(sizeof(sub_67e7400_r8) >= 0x81, "sub_0x67e7400 r8 sizeof lower bound");

static_assert(offsetof(sub_67e7400_r9, vtable) == 0x0, "sub_0x67e7400 r9+0x0 field");
static_assert(offsetof(sub_67e7400_r9, dword10) == 0x10, "sub_0x67e7400 r9+0x10 field");
static_assert(offsetof(sub_67e7400_r9, byte14) == 0x14, "sub_0x67e7400 r9+0x14 field");
static_assert(offsetof(sub_67e7400_r9, f18) == 0x18, "sub_0x67e7400 r9+0x18 field");
static_assert(offsetof(sub_67e7400_r9, f1c) == 0x1c, "sub_0x67e7400 r9+0x1c field");
static_assert(offsetof(sub_67e7400_r9, f20) == 0x20, "sub_0x67e7400 r9+0x20 field");
static_assert(offsetof(sub_67e7400_r9, f24) == 0x24, "sub_0x67e7400 r9+0x24 field");
static_assert(offsetof(sub_67e7400_r9, q28) == 0x28, "sub_0x67e7400 r9+0x28 field");
static_assert(offsetof(sub_67e7400_r9, q38) == 0x38, "sub_0x67e7400 r9+0x38 field");
static_assert(offsetof(sub_67e7400_r9, ptr80) == 0x80, "sub_0x67e7400 r9+0x80 field");
static_assert(sizeof(sub_67e7400_r9) >= 0x88, "sub_0x67e7400 r9 sizeof lower bound");

static_assert(offsetof(sub_67e7400_rax, vtable0) == 0x0, "sub_0x67e7400 rax+0x0 field");
static_assert(offsetof(sub_67e7400_rax, vtable8) == 0x8, "sub_0x67e7400 rax+0x8 field");
static_assert(offsetof(sub_67e7400_rax, vtable10) == 0x10, "sub_0x67e7400 rax+0x10 field");
static_assert(offsetof(sub_67e7400_rax, pool528_begin) == 0x528, "sub_0x67e7400 rax+0x528 field");
static_assert(offsetof(sub_67e7400_rax, pool530_current) == 0x530, "sub_0x67e7400 rax+0x530 field");
static_assert(offsetof(sub_67e7400_rax, pool538_end) == 0x538, "sub_0x67e7400 rax+0x538 field");
static_assert(offsetof(sub_67e7400_rax, pool648_byte) == 0x648, "sub_0x67e7400 rax+0x648 field");
static_assert(offsetof(sub_67e7400_rax, pool650_dword) == 0x650, "sub_0x67e7400 rax+0x650 field");
static_assert(offsetof(sub_67e7400_rax, pool678_byte) == 0x678, "sub_0x67e7400 rax+0x678 field");
static_assert(offsetof(sub_67e7400_rax, pool680_qword) == 0x680, "sub_0x67e7400 rax+0x680 field");
static_assert(offsetof(sub_67e7400_rax, pool688_byte) == 0x688, "sub_0x67e7400 rax+0x688 field");
static_assert(offsetof(sub_67e7400_rax, pool750_byte) == 0x750, "sub_0x67e7400 rax+0x750 field");
static_assert(offsetof(sub_67e7400_rax, pool758_qword) == 0x758, "sub_0x67e7400 rax+0x758 field");
static_assert(offsetof(sub_67e7400_rax, pool760_byte) == 0x760, "sub_0x67e7400 rax+0x760 field");
static_assert(offsetof(sub_67e7400_rax, pool768_byte) == 0x768, "sub_0x67e7400 rax+0x768 field");
static_assert(offsetof(sub_67e7400_rax, pool770_qword) == 0x770, "sub_0x67e7400 rax+0x770 field");
static_assert(offsetof(sub_67e7400_rax, pool778_byte) == 0x778, "sub_0x67e7400 rax+0x778 field");
static_assert(offsetof(sub_67e7400_rax, pool780_byte) == 0x780, "sub_0x67e7400 rax+0x780 field");
static_assert(offsetof(sub_67e7400_rax, pool788_dword) == 0x788, "sub_0x67e7400 rax+0x788 field");
static_assert(offsetof(sub_67e7400_rax, pool828_dword) == 0x828, "sub_0x67e7400 rax+0x828 field");
static_assert(offsetof(sub_67e7400_rax, pool830_qword) == 0x830, "sub_0x67e7400 rax+0x830 field");
static_assert(offsetof(sub_67e7400_rax, pool838_byte) == 0x838, "sub_0x67e7400 rax+0x838 field");
static_assert(offsetof(sub_67e7400_rax, pool8a0_byte) == 0x8a0, "sub_0x67e7400 rax+0x8a0 field");
static_assert(offsetof(sub_67e7400_rax, pool8a8_qword) == 0x8a8, "sub_0x67e7400 rax+0x8a8 field");
static_assert(offsetof(sub_67e7400_rax, pool8b0_byte) == 0x8b0, "sub_0x67e7400 rax+0x8b0 field");
static_assert(sizeof(sub_67e7400_rax) >= 0x8b1, "sub_0x67e7400 rax sizeof lower bound");

static_assert(offsetof(sub_67e7400_rbp, flag7f) == 0x7f, "sub_0x67e7400 rbp+0x7f field");
static_assert(offsetof(sub_67e7400_rbp, q80) == 0x80, "sub_0x67e7400 rbp+0x80 field");
static_assert(offsetof(sub_67e7400_rbp, qf0) == 0xf0, "sub_0x67e7400 rbp+0xf0 field");
static_assert(offsetof(sub_67e7400_rbp, qf8) == 0xf8, "sub_0x67e7400 rbp+0xf8 field");
static_assert(offsetof(sub_67e7400_rbp, q100) == 0x100, "sub_0x67e7400 rbp+0x100 field");
static_assert(sizeof(sub_67e7400_rbp) >= 0x108, "sub_0x67e7400 rbp sizeof lower bound");

static_assert(offsetof(sub_67e7400_rsp, q20) == 0x20, "sub_0x67e7400 rsp+0x20 field");
static_assert(offsetof(sub_67e7400_rsp, byte80) == 0x80, "sub_0x67e7400 rsp+0x80 field");
static_assert(sizeof(sub_67e7400_rsp) >= 0x81, "sub_0x67e7400 rsp sizeof lower bound");

uintptr_t sub_67e7400(void* a1, void* a2, void* a3, void* a4, void* a5, void* a6, void* a7);

} // namespace native::helpers