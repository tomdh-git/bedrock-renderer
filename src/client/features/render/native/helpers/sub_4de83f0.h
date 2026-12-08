#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {
#pragma pack(push, 1)
// Destination state object (rcx at entry, r14 after 0x4de849b).
struct sub_4de83f0_r14 {
    void* vtable;                       // +0x00
    void* ref_obj;                      // +0x08
    std::uint32_t field_10;             // +0x10
    std::uint32_t field_14;             // +0x14
    std::uint32_t field_18;             // +0x18
    std::uint32_t field_1c;             // +0x1c
    std::uint8_t payload[0x0c];         // +0x20 qword payload or three 4-byte writes
    std::uint32_t field_2c;             // +0x2c
    std::uint8_t kind;                  // +0x30
    std::uint8_t pad_31[7];             // +0x31
    std::uint8_t option_a;              // +0x38
    std::uint8_t option_b;              // +0x39
    std::uint8_t pad_3a[6];             // +0x3a
    void* shared_data;                  // +0x40
    void* shared_control;               // +0x48
    std::uint8_t subobject_50[0x160];   // +0x50
    void* string_a;                     // +0x1b0
    void* string_a_control;             // +0x1b8
    void* string_b;                     // +0x1c0
    void* string_b_control;             // +0x1c8
    std::uint64_t field_1d0;            // +0x1d0
    std::uint8_t data_1d8[0x60];        // +0x1d8
    std::uint8_t pad_238[0x10];         // +0x238
    std::uint8_t* buffer_begin;         // +0x248
    std::uint8_t* buffer_end;           // +0x250
    std::uint8_t* buffer_capacity_end;  // +0x258
};

// Source state object (rdx at entry, rsi throughout).
struct sub_4de83f0_rdx {
    void* vtable;                       // +0x00
    void* ref_obj;                      // +0x08
    std::uint32_t field_10;             // +0x10
    std::uint32_t field_14;             // +0x14
    std::uint32_t field_18;             // +0x18
    std::uint32_t field_1c;             // +0x1c
    std::uint8_t payload[0x0c];         // +0x20
    std::uint32_t field_2c;             // +0x2c
    std::uint8_t kind;                  // +0x30
    std::uint8_t pad_31[7];             // +0x31
    std::uint8_t option_a;              // +0x38
    std::uint8_t option_b;              // +0x39
    std::uint8_t pad_3a[6];             // +0x3a
    void* shared_data;                  // +0x40
    void* shared_control;               // +0x48
    std::uint8_t subobject_50[0x160];   // +0x50
    void* string_a;                     // +0x1b0
    void* string_a_control;             // +0x1b8
    void* string_b;                     // +0x1c0
    void* string_b_control;             // +0x1c8
    std::uint64_t field_1d0;            // +0x1d0
    std::uint8_t data_1d8[0x60];        // +0x1d8
    std::uint8_t pad_238[0x10];         // +0x238
    std::uint8_t* buffer_begin;         // +0x248
    std::uint8_t* buffer_end;           // +0x250
};

// Reference-counted control block of the shared pointers.
struct sub_4de83f0_ref {
    void* vtable;                       // +0x00
    volatile long strong_refs;          // +0x08
    volatile long weak_refs;            // +0x0c
};
#pragma pack(pop)

static_assert(offsetof(sub_4de83f0_r14, vtable) == 0x00);
static_assert(offsetof(sub_4de83f0_r14, ref_obj) == 0x08);
static_assert(offsetof(sub_4de83f0_r14, field_10) == 0x10);
static_assert(offsetof(sub_4de83f0_r14, field_18) == 0x18);
static_assert(offsetof(sub_4de83f0_r14, payload) == 0x20);
static_assert(offsetof(sub_4de83f0_r14, kind) == 0x30);
static_assert(offsetof(sub_4de83f0_r14, option_a) == 0x38);
static_assert(offsetof(sub_4de83f0_r14, shared_data) == 0x40);
static_assert(offsetof(sub_4de83f0_r14, shared_control) == 0x48);
static_assert(offsetof(sub_4de83f0_r14, subobject_50) == 0x50);
static_assert(offsetof(sub_4de83f0_r14, string_a) == 0x1b0);
static_assert(offsetof(sub_4de83f0_r14, string_b) == 0x1c0);
static_assert(offsetof(sub_4de83f0_r14, field_1d0) == 0x1d0);
static_assert(offsetof(sub_4de83f0_r14, data_1d8) == 0x1d8);
static_assert(offsetof(sub_4de83f0_r14, buffer_begin) == 0x248);
static_assert(offsetof(sub_4de83f0_r14, buffer_end) == 0x250);
static_assert(offsetof(sub_4de83f0_r14, buffer_capacity_end) == 0x258);

static_assert(offsetof(sub_4de83f0_rdx, ref_obj) == 0x08);
static_assert(offsetof(sub_4de83f0_rdx, field_10) == 0x10);
static_assert(offsetof(sub_4de83f0_rdx, payload) == 0x20);
static_assert(offsetof(sub_4de83f0_rdx, kind) == 0x30);
static_assert(offsetof(sub_4de83f0_rdx, option_a) == 0x38);
static_assert(offsetof(sub_4de83f0_rdx, shared_data) == 0x40);
static_assert(offsetof(sub_4de83f0_rdx, shared_control) == 0x48);
static_assert(offsetof(sub_4de83f0_rdx, string_a) == 0x1b0);
static_assert(offsetof(sub_4de83f0_rdx, string_b) == 0x1c0);
static_assert(offsetof(sub_4de83f0_rdx, field_1d0) == 0x1d0);
static_assert(offsetof(sub_4de83f0_rdx, data_1d8) == 0x1d8);
static_assert(offsetof(sub_4de83f0_rdx, buffer_begin) == 0x248);
static_assert(offsetof(sub_4de83f0_rdx, buffer_end) == 0x250);

static_assert(offsetof(sub_4de83f0_ref, strong_refs) == 0x08);
static_assert(offsetof(sub_4de83f0_ref, weak_refs) == 0x0c);

void* sub_4de83f0(void* dest, void* src);
}
