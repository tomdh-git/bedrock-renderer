#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {
#pragma pack(push, 1)
struct sub_4de83f0_rcx {
    std::uint8_t zeroed_00[0x20];
    std::uint8_t payload[0x0c]; // +20..+2b; type-dependent 8-byte or three 4-byte writes
    std::uint8_t pad2c[4];
    std::uint8_t kind;
    std::uint8_t pad31[7];
    std::uint8_t option_a, option_b;
    std::uint8_t pad3a[6];
    void* shared_data;
    void* shared_control;
    std::uint8_t subobject_50;
};
struct sub_4de83f0_rdx {
    void* vtable;
    void* ref_obj;
    std::uint32_t field_10, field_14, field_18;
    std::uint32_t pad1c;
    std::uint8_t payload[0x0c];
    std::uint8_t pad2c[4];
    std::uint8_t kind;
    std::uint8_t pad31[7];
    std::uint8_t option_a, option_b;
    std::uint8_t pad3a[6];
    void* shared_data;
    void* shared_control;
    std::uint8_t subobject_50[0x160];
    void* string_a;
    void* string_a_control;
    void* string_b;
    void* string_b_control;
    std::uint64_t field_1d0;
    std::uint8_t data_1d8[0x60];
    std::uint8_t pad238[0x10];
    std::uint8_t* buffer_begin;
    std::uint8_t* buffer_end;
};
struct sub_4de83f0_r14 {
    void* vtable;
    void* ref_obj;
    std::uint32_t field_10, field_14, field_18;
    std::uint8_t pad1c[0x194];
    void* string_a;
    void* string_a_control;
    void* string_b;
    void* string_b_control;
    std::uint64_t field_1d0;
    std::uint8_t data_1d8[0x60];
    std::uint8_t pad238[0x10];
    std::uint8_t* buffer_begin;
    std::uint8_t* buffer_end;
    std::uint64_t buffer_capacity_end;
};
struct sub_4de83f0_ref { void* vtable; volatile long strong_refs; volatile long weak_refs; };
#pragma pack(pop)

static_assert(offsetof(sub_4de83f0_rcx, payload)==0x20);
static_assert(offsetof(sub_4de83f0_rcx, kind)==0x30);
static_assert(offsetof(sub_4de83f0_rcx, option_a)==0x38);
static_assert(offsetof(sub_4de83f0_rcx, shared_data)==0x40);
static_assert(offsetof(sub_4de83f0_rcx, subobject_50)==0x50);
static_assert(offsetof(sub_4de83f0_rdx, ref_obj)==8);
static_assert(offsetof(sub_4de83f0_rdx, field_10)==0x10);
static_assert(offsetof(sub_4de83f0_rdx, payload)==0x20);
static_assert(offsetof(sub_4de83f0_rdx, kind)==0x30);
static_assert(offsetof(sub_4de83f0_rdx, shared_data)==0x40);
static_assert(offsetof(sub_4de83f0_rdx, string_a)==0x1b0);
static_assert(offsetof(sub_4de83f0_rdx, string_b)==0x1c0);
static_assert(offsetof(sub_4de83f0_rdx, field_1d0)==0x1d0);
static_assert(offsetof(sub_4de83f0_rdx, buffer_begin)==0x248);
static_assert(offsetof(sub_4de83f0_rdx, buffer_end)==0x250);
static_assert(offsetof(sub_4de83f0_r14, ref_obj)==8);
static_assert(offsetof(sub_4de83f0_r14, field_10)==0x10);
static_assert(offsetof(sub_4de83f0_r14, string_a)==0x1b0);
static_assert(offsetof(sub_4de83f0_r14, string_b)==0x1c0);
static_assert(offsetof(sub_4de83f0_r14, field_1d0)==0x1d0);
static_assert(offsetof(sub_4de83f0_r14, buffer_begin)==0x248);
static_assert(offsetof(sub_4de83f0_r14, buffer_capacity_end)==0x258);
static_assert(offsetof(sub_4de83f0_ref, strong_refs)==8);
static_assert(offsetof(sub_4de83f0_ref, weak_refs)==0xc);
void* sub_4de83f0(void* dest, void* src);
}
