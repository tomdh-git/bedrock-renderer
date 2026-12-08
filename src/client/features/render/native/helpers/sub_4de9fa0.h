#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

#pragma pack(push, 1)
struct sub_4de9fa0_rcx {
    void* vtable;                    // +0x00
    void* field_8;                   // +0x08
    std::uint32_t field_10;          // +0x10
    std::uint32_t field_14;          // +0x14
    std::uint8_t pad0x18[0x10];      // +0x18..+0x27
    std::uint8_t field_28;           // +0x28
    std::uint8_t pad0x29[0x187];     // +0x29..+0x1af
    void* field_1b0;                 // +0x1b0
    void* field_1b8;                 // +0x1b8
    std::uint64_t field_1c0;         // +0x1c0
    void* field_1c8;                 // +0x1c8
    std::uint32_t field_1d0;         // +0x1d0
    std::uint8_t field_1d4;          // +0x1d4
    std::uint8_t pad0x1d5[0x23];     // +0x1d5..+0x1f7
    std::uint16_t field_1f8;         // +0x1f8
    std::uint8_t pad0x1fa[0x22];     // +0x1fa..+0x21b
    std::uint16_t field_21c;         // +0x21c
    std::uint8_t pad0x21e[0x26];     // +0x21e..+0x243
    std::uint8_t field_244;          // +0x244
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_4de9fa0_rdx {
    std::uint64_t field_0[2];        // +0x00
    std::uint64_t field_10[2];       // +0x10
    std::uint64_t field_20[2];       // +0x20
    std::uint64_t field_30[2];       // +0x30
    std::uint64_t field_40[2];       // +0x40
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_4de9fa0_r12 {
    std::uint64_t ptr;               // +0x00
    std::uint32_t refcount;          // +0x08
    std::uint32_t weakcount;         // +0x0c
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_4de9fa0_r14 {
    void* field_0[2];                // +0x00
    std::uint8_t pad0x10[0x18];      // +0x10..+0x27
    std::uint8_t type;               // +0x28
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_4de9fa0_r15 {
    std::uint64_t ptr;               // +0x00
    std::uint32_t refcount;          // +0x08
    std::uint32_t weakcount;         // +0x0c
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_4de9fa0_rax {
    void* vtable;                    // +0x00
    void* field_8;                   // +0x08
    std::uint16_t field_10;          // +0x10
    std::uint8_t pad0x12[0x6];       // +0x12..+0x17
    void* field_18;                  // +0x18
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_4de9fa0_rbp {
    std::uint64_t field_0;           // +0x00
    std::uint64_t field_8;           // +0x08
    std::uint64_t field_10;          // +0x10
    std::uint64_t field_18;          // +0x18
    void* field_20;                  // +0x20
    void* field_28;                  // +0x28
    void* field_30;                  // +0x30
    void* field_38;                  // +0x38
    void* field_40;                  // +0x40
    std::uint64_t field_48;          // +0x48
    std::uint8_t field_50;           // +0x50
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_4de9fa0_rbx {
    void* vtable;                    // +0x00
    std::uint32_t refcount;          // +0x08
    std::uint32_t weakcount;         // +0x0c
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_4de9fa0_rsp {
    std::uint8_t pad0x00[0x20];      // +0x00..+0x1f
    std::uint64_t field_20;          // +0x20
    std::uint8_t pad0x28[0x58];      // +0x28..+0x7f
    std::uint8_t field_80;           // +0x80
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_4de9fa0_rdi {
    void* vtable;                    // +0x00
    void* field_8;                   // +0x08
    void* field_10;                  // +0x10
    std::uint8_t pad0x18[0x10];      // +0x18..+0x27
    std::uint8_t type;               // +0x28
};
#pragma pack(pop)

static_assert(offsetof(sub_4de9fa0_rcx, vtable) == 0x0, "sub_0x4de9fa0 rcx+0x0 field");
static_assert(offsetof(sub_4de9fa0_rcx, field_8) == 0x8, "sub_0x4de9fa0 rcx+0x8 field");
static_assert(offsetof(sub_4de9fa0_rcx, field_10) == 0x10, "sub_0x4de9fa0 rcx+0x10 field");
static_assert(offsetof(sub_4de9fa0_rcx, field_14) == 0x14, "sub_0x4de9fa0 rcx+0x14 field");
static_assert(offsetof(sub_4de9fa0_rcx, field_28) == 0x28, "sub_0x4de9fa0 rcx+0x28 field");
static_assert(offsetof(sub_4de9fa0_rcx, field_1b0) == 0x1b0, "sub_0x4de9fa0 rcx+0x1b0 field");
static_assert(offsetof(sub_4de9fa0_rcx, field_1b8) == 0x1b8, "sub_0x4de9fa0 rcx+0x1b8 field");
static_assert(offsetof(sub_4de9fa0_rcx, field_1c0) == 0x1c0, "sub_0x4de9fa0 rcx+0x1c0 field");
static_assert(offsetof(sub_4de9fa0_rcx, field_1c8) == 0x1c8, "sub_0x4de9fa0 rcx+0x1c8 field");
static_assert(offsetof(sub_4de9fa0_rcx, field_1d0) == 0x1d0, "sub_0x4de9fa0 rcx+0x1d0 field");
static_assert(offsetof(sub_4de9fa0_rcx, field_1d4) == 0x1d4, "sub_0x4de9fa0 rcx+0x1d4 field");
static_assert(offsetof(sub_4de9fa0_rcx, field_1f8) == 0x1f8, "sub_0x4de9fa0 rcx+0x1f8 field");
static_assert(offsetof(sub_4de9fa0_rcx, field_21c) == 0x21c, "sub_0x4de9fa0 rcx+0x21c field");
static_assert(offsetof(sub_4de9fa0_rcx, field_244) == 0x244, "sub_0x4de9fa0 rcx+0x244 field");
static_assert(sizeof(sub_4de9fa0_rcx) >= 0x245, "sub_0x4de9fa0 rcx sizeof lower bound");

static_assert(offsetof(sub_4de9fa0_rdx, field_0) == 0x0, "sub_0x4de9fa0 rdx+0x0 field");
static_assert(offsetof(sub_4de9fa0_rdx, field_10) == 0x10, "sub_0x4de9fa0 rdx+0x10 field");
static_assert(offsetof(sub_4de9fa0_rdx, field_20) == 0x20, "sub_0x4de9fa0 rdx+0x20 field");
static_assert(offsetof(sub_4de9fa0_rdx, field_30) == 0x30, "sub_0x4de9fa0 rdx+0x30 field");
static_assert(offsetof(sub_4de9fa0_rdx, field_40) == 0x40, "sub_0x4de9fa0 rdx+0x40 field");
static_assert(sizeof(sub_4de9fa0_rdx) >= 0x50, "sub_0x4de9fa0 rdx sizeof lower bound");

static_assert(offsetof(sub_4de9fa0_r12, ptr) == 0x0, "sub_0x4de9fa0 r12+0x0 field");
static_assert(offsetof(sub_4de9fa0_r12, refcount) == 0x8, "sub_0x4de9fa0 r12+0x8 field");
static_assert(offsetof(sub_4de9fa0_r12, weakcount) == 0xc, "sub_0x4de9fa0 r12+0xc field");
static_assert(sizeof(sub_4de9fa0_r12) >= 0x10, "sub_0x4de9fa0 r12 sizeof lower bound");

static_assert(offsetof(sub_4de9fa0_r14, field_0) == 0x0, "sub_0x4de9fa0 r14+0x0 field");
static_assert(offsetof(sub_4de9fa0_r14, type) == 0x28, "sub_0x4de9fa0 r14+0x28 field");
static_assert(sizeof(sub_4de9fa0_r14) >= 0x29, "sub_0x4de9fa0 r14 sizeof lower bound");

static_assert(offsetof(sub_4de9fa0_r15, ptr) == 0x0, "sub_0x4de9fa0 r15+0x0 field");
static_assert(offsetof(sub_4de9fa0_r15, refcount) == 0x8, "sub_0x4de9fa0 r15+0x8 field");
static_assert(offsetof(sub_4de9fa0_r15, weakcount) == 0xc, "sub_0x4de9fa0 r15+0xc field");
static_assert(sizeof(sub_4de9fa0_r15) >= 0x10, "sub_0x4de9fa0 r15 sizeof lower bound");

static_assert(offsetof(sub_4de9fa0_rax, vtable) == 0x0, "sub_0x4de9fa0 rax+0x0 field");
static_assert(offsetof(sub_4de9fa0_rax, field_8) == 0x8, "sub_0x4de9fa0 rax+0x8 field");
static_assert(offsetof(sub_4de9fa0_rax, field_10) == 0x10, "sub_0x4de9fa0 rax+0x10 field");
static_assert(offsetof(sub_4de9fa0_rax, field_18) == 0x18, "sub_0x4de9fa0 rax+0x18 field");
static_assert(sizeof(sub_4de9fa0_rax) >= 0x20, "sub_0x4de9fa0 rax sizeof lower bound");

static_assert(offsetof(sub_4de9fa0_rbp, field_0) == 0x0, "sub_0x4de9fa0 rbp+0x0 field");
static_assert(offsetof(sub_4de9fa0_rbp, field_8) == 0x8, "sub_0x4de9fa0 rbp+0x8 field");
static_assert(offsetof(sub_4de9fa0_rbp, field_10) == 0x10, "sub_0x4de9fa0 rbp+0x10 field");
static_assert(offsetof(sub_4de9fa0_rbp, field_18) == 0x18, "sub_0x4de9fa0 rbp+0x18 field");
static_assert(offsetof(sub_4de9fa0_rbp, field_20) == 0x20, "sub_0x4de9fa0 rbp+0x20 field");
static_assert(offsetof(sub_4de9fa0_rbp, field_28) == 0x28, "sub_0x4de9fa0 rbp+0x28 field");
static_assert(offsetof(sub_4de9fa0_rbp, field_30) == 0x30, "sub_0x4de9fa0 rbp+0x30 field");
static_assert(offsetof(sub_4de9fa0_rbp, field_38) == 0x38, "sub_0x4de9fa0 rbp+0x38 field");
static_assert(offsetof(sub_4de9fa0_rbp, field_40) == 0x40, "sub_0x4de9fa0 rbp+0x40 field");
static_assert(offsetof(sub_4de9fa0_rbp, field_48) == 0x48, "sub_0x4de9fa0 rbp+0x48 field");
static_assert(offsetof(sub_4de9fa0_rbp, field_50) == 0x50, "sub_0x4de9fa0 rbp+0x50 field");
static_assert(sizeof(sub_4de9fa0_rbp) >= 0x51, "sub_0x4de9fa0 rbp sizeof lower bound");

static_assert(offsetof(sub_4de9fa0_rbx, vtable) == 0x0, "sub_0x4de9fa0 rbx+0x0 field");
static_assert(offsetof(sub_4de9fa0_rbx, refcount) == 0x8, "sub_0x4de9fa0 rbx+0x8 field");
static_assert(offsetof(sub_4de9fa0_rbx, weakcount) == 0xc, "sub_0x4de9fa0 rbx+0xc field");
static_assert(sizeof(sub_4de9fa0_rbx) >= 0x10, "sub_0x4de9fa0 rbx sizeof lower bound");

static_assert(offsetof(sub_4de9fa0_rsp, field_20) == 0x20, "sub_0x4de9fa0 rsp+0x20 field");
static_assert(offsetof(sub_4de9fa0_rsp, field_80) == 0x80, "sub_0x4de9fa0 rsp+0x80 field");
static_assert(sizeof(sub_4de9fa0_rsp) >= 0x81, "sub_0x4de9fa0 rsp sizeof lower bound");

uintptr_t sub_4de9fa0(void* a0, void* a1);

} // namespace native::helpers