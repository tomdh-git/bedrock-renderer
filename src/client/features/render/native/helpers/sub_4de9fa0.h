#pragma once

#include <cstdint>
#include <cstddef>

namespace native::helpers {

#pragma pack(push, 1)
struct sub_4de9fa0_rcx {
    void* vtable;                    // +0x00
    void* refobj_8;                  // +0x08
    std::uint32_t handle_lo;         // +0x10
    std::uint32_t handle_hi;         // +0x14
    std::uint8_t pad0x18[0x10];      // +0x18..0x27
    std::uint8_t field_28;           // +0x28
    std::uint8_t pad0x29[0x187];     // +0x29..0x1AF
    void* resource_ptr_1b0;          // +0x1B0
    void* refobj_1b8;                // +0x1B8
    void* resource_ptr_1c0;          // +0x1C0
    void* refobj_1c8;                // +0x1C8
    std::uint32_t index_1d0;         // +0x1D0
    std::uint8_t flag_1d4;           // +0x1D4
    std::uint8_t pad0x1d5[0x23];     // +0x1D5..0x1F7
    std::uint16_t word_1f8;          // +0x1F8
    std::uint8_t pad0x1fa[0x22];     // +0x1FA..0x21B
    std::uint16_t word_21c;          // +0x21C
    std::uint8_t pad0x21e[0x26];     // +0x21E..0x243
    std::uint8_t flag_244;           // +0x244
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_4de9fa0_rdx {
    std::uint64_t field_0[2];        // +0x00..0x0F
    std::uint64_t field_10[2];       // +0x10..0x1F
    std::uint64_t field_20[2];       // +0x20..0x2F
    std::uint64_t field_30[2];       // +0x30..0x3F
    std::uint64_t field_40[2];       // +0x40..0x4F
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_4de9fa0_refobj {
    void* vtable;                    // +0x00
    std::uint32_t refcount;          // +0x08
    std::uint32_t weakcount;         // +0x0C
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_4de9fa0_r14 {
    void* ptr_a;                     // +0x00
    void* ptr_b;                     // +0x08
    std::uint8_t pad0x10[0x18];      // +0x10..0x27
    std::uint8_t type;               // +0x28
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_4de9fa0_resource {
    void* vtable;                    // +0x00
    void* field_8;                   // +0x08
    std::uint16_t word_10;           // +0x10
    std::uint8_t pad0x12[0x6];       // +0x12..0x17
    void* ptr_18;                    // +0x18
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_4de9fa0_rdi {
    void* vtable;                    // +0x00
    void* refobj_8;                  // +0x08
    std::uint8_t field_10;           // +0x10
    std::uint8_t pad0x11[0x17];      // +0x11..0x27
    std::uint8_t type;               // +0x28
};
#pragma pack(pop)

static_assert(offsetof(sub_4de9fa0_rcx, vtable) == 0x0, "sub_4de9fa0 rcx+0x0");
static_assert(offsetof(sub_4de9fa0_rcx, refobj_8) == 0x8, "sub_4de9fa0 rcx+0x8");
static_assert(offsetof(sub_4de9fa0_rcx, handle_lo) == 0x10, "sub_4de9fa0 rcx+0x10");
static_assert(offsetof(sub_4de9fa0_rcx, handle_hi) == 0x14, "sub_4de9fa0 rcx+0x14");
static_assert(offsetof(sub_4de9fa0_rcx, field_28) == 0x28, "sub_4de9fa0 rcx+0x28");
static_assert(offsetof(sub_4de9fa0_rcx, resource_ptr_1b0) == 0x1b0, "sub_4de9fa0 rcx+0x1b0");
static_assert(offsetof(sub_4de9fa0_rcx, refobj_1b8) == 0x1b8, "sub_4de9fa0 rcx+0x1b8");
static_assert(offsetof(sub_4de9fa0_rcx, resource_ptr_1c0) == 0x1c0, "sub_4de9fa0 rcx+0x1c0");
static_assert(offsetof(sub_4de9fa0_rcx, refobj_1c8) == 0x1c8, "sub_4de9fa0 rcx+0x1c8");
static_assert(offsetof(sub_4de9fa0_rcx, index_1d0) == 0x1d0, "sub_4de9fa0 rcx+0x1d0");
static_assert(offsetof(sub_4de9fa0_rcx, flag_1d4) == 0x1d4, "sub_4de9fa0 rcx+0x1d4");
static_assert(offsetof(sub_4de9fa0_rcx, word_1f8) == 0x1f8, "sub_4de9fa0 rcx+0x1f8");
static_assert(offsetof(sub_4de9fa0_rcx, word_21c) == 0x21c, "sub_4de9fa0 rcx+0x21c");
static_assert(offsetof(sub_4de9fa0_rcx, flag_244) == 0x244, "sub_4de9fa0 rcx+0x244");
static_assert(sizeof(sub_4de9fa0_rcx) >= 0x245, "sub_4de9fa0 rcx sizeof");
static_assert(offsetof(sub_4de9fa0_rdx, field_0) == 0x0, "sub_4de9fa0 rdx+0x0");
static_assert(offsetof(sub_4de9fa0_rdx, field_10) == 0x10, "sub_4de9fa0 rdx+0x10");
static_assert(offsetof(sub_4de9fa0_rdx, field_20) == 0x20, "sub_4de9fa0 rdx+0x20");
static_assert(offsetof(sub_4de9fa0_rdx, field_30) == 0x30, "sub_4de9fa0 rdx+0x30");
static_assert(offsetof(sub_4de9fa0_rdx, field_40) == 0x40, "sub_4de9fa0 rdx+0x40");
static_assert(sizeof(sub_4de9fa0_rdx) >= 0x50, "sub_4de9fa0 rdx sizeof");
static_assert(offsetof(sub_4de9fa0_refobj, vtable) == 0x0, "sub_4de9fa0 refobj+0x0");
static_assert(offsetof(sub_4de9fa0_refobj, refcount) == 0x8, "sub_4de9fa0 refobj+0x8");
static_assert(offsetof(sub_4de9fa0_refobj, weakcount) == 0xc, "sub_4de9fa0 refobj+0xc");
static_assert(sizeof(sub_4de9fa0_refobj) >= 0x10, "sub_4de9fa0 refobj sizeof");
static_assert(offsetof(sub_4de9fa0_r14, ptr_a) == 0x0, "sub_4de9fa0 r14+0x0");
static_assert(offsetof(sub_4de9fa0_r14, ptr_b) == 0x8, "sub_4de9fa0 r14+0x8");
static_assert(offsetof(sub_4de9fa0_r14, type) == 0x28, "sub_4de9fa0 r14+0x28");
static_assert(sizeof(sub_4de9fa0_r14) >= 0x29, "sub_4de9fa0 r14 sizeof");
static_assert(offsetof(sub_4de9fa0_resource, vtable) == 0x0, "sub_4de9fa0 resource+0x0");
static_assert(offsetof(sub_4de9fa0_resource, field_8) == 0x8, "sub_4de9fa0 resource+0x8");
static_assert(offsetof(sub_4de9fa0_resource, word_10) == 0x10, "sub_4de9fa0 resource+0x10");
static_assert(offsetof(sub_4de9fa0_resource, ptr_18) == 0x18, "sub_4de9fa0 resource+0x18");
static_assert(sizeof(sub_4de9fa0_resource) >= 0x20, "sub_4de9fa0 resource sizeof");
static_assert(offsetof(sub_4de9fa0_rdi, vtable) == 0x0, "sub_4de9fa0 rdi+0x0");
static_assert(offsetof(sub_4de9fa0_rdi, refobj_8) == 0x8, "sub_4de9fa0 rdi+0x8");
static_assert(offsetof(sub_4de9fa0_rdi, field_10) == 0x10, "sub_4de9fa0 rdi+0x10");
static_assert(offsetof(sub_4de9fa0_rdi, type) == 0x28, "sub_4de9fa0 rdi+0x28");
static_assert(sizeof(sub_4de9fa0_rdi) >= 0x29, "sub_4de9fa0 rdi sizeof");

std::uintptr_t sub_4de9fa0(void* a0, void* a1);

} // namespace native::helpers
