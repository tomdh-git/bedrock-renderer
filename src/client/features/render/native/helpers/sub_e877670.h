#pragma once

#include <cstdint>
#include <cstddef>

namespace native::helpers {

#pragma pack(push, 1)
struct sub_e877670_rcx {
    std::uint32_t flags;        // +0x00
    std::uint8_t pad0x04[0x4];  // +0x04
    std::uint8_t sso_flag;      // +0x08
    std::uint8_t pad0x09[0xF];  // +0x09..0x17
    std::uint64_t size;         // +0x18
    std::uint64_t capacity;     // +0x20
    std::uint8_t unk28[0x40];   // +0x28..0x67
    void* vec_begin;            // +0x68
    std::uint64_t vec_end;      // +0x70
    void* vec_capacity;         // +0x78
    void* unk80;                // +0x80
    std::uint32_t unk88;        // +0x88
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e877670_rdx {
    std::uint32_t flags;        // +0x00
    std::uint8_t pad0x04[0x4];
    std::uint8_t sso_flag;      // +0x08
    std::uint8_t pad0x09[0xF];
    std::uint64_t size;         // +0x18
    std::uint64_t capacity;     // +0x20
    std::uint8_t unk28[0x40];   // +0x28..0x67
    void* vec_begin;            // +0x68
    std::uint64_t vec_end;      // +0x70
    void* vec_capacity;         // +0x78
    void* unk80;                // +0x80
    std::uint32_t unk88;        // +0x88
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e877670_rbx {
    void* ptr[2];               // +0x00
    std::uint64_t data[2];      // +0x10
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e877670_rax {
    std::uint64_t data0[2];     // +0x00
    std::uint64_t data1[2];     // +0x10
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e877670_r14 {
    void* begin[2];             // +0x00
    std::uint64_t capacity;     // +0x10
};
#pragma pack(pop)

static_assert(offsetof(sub_e877670_rcx, flags) == 0x0, "");
static_assert(offsetof(sub_e877670_rcx, sso_flag) == 0x8, "");
static_assert(offsetof(sub_e877670_rcx, size) == 0x18, "");
static_assert(offsetof(sub_e877670_rcx, capacity) == 0x20, "");
static_assert(offsetof(sub_e877670_rcx, unk28) == 0x28, "");
static_assert(offsetof(sub_e877670_rcx, vec_begin) == 0x68, "");
static_assert(offsetof(sub_e877670_rcx, vec_end) == 0x70, "");
static_assert(offsetof(sub_e877670_rcx, vec_capacity) == 0x78, "");
static_assert(offsetof(sub_e877670_rcx, unk80) == 0x80, "");
static_assert(offsetof(sub_e877670_rcx, unk88) == 0x88, "");
static_assert(sizeof(sub_e877670_rcx) >= 0x8c, "");

static_assert(offsetof(sub_e877670_rdx, flags) == 0x0, "");
static_assert(offsetof(sub_e877670_rdx, sso_flag) == 0x8, "");
static_assert(offsetof(sub_e877670_rdx, size) == 0x18, "");
static_assert(offsetof(sub_e877670_rdx, capacity) == 0x20, "");
static_assert(offsetof(sub_e877670_rdx, unk28) == 0x28, "");
static_assert(offsetof(sub_e877670_rdx, vec_begin) == 0x68, "");
static_assert(offsetof(sub_e877670_rdx, vec_end) == 0x70, "");
static_assert(offsetof(sub_e877670_rdx, vec_capacity) == 0x78, "");
static_assert(offsetof(sub_e877670_rdx, unk80) == 0x80, "");
static_assert(offsetof(sub_e877670_rdx, unk88) == 0x88, "");
static_assert(sizeof(sub_e877670_rdx) >= 0x8c, "");

static_assert(offsetof(sub_e877670_rbx, ptr) == 0x0, "");
static_assert(offsetof(sub_e877670_rbx, data) == 0x10, "");
static_assert(sizeof(sub_e877670_rbx) >= 0x20, "");
static_assert(offsetof(sub_e877670_rax, data0) == 0x0, "");
static_assert(offsetof(sub_e877670_rax, data1) == 0x10, "");
static_assert(sizeof(sub_e877670_rax) >= 0x20, "");
static_assert(offsetof(sub_e877670_r14, begin) == 0x0, "");
static_assert(offsetof(sub_e877670_r14, capacity) == 0x10, "");
static_assert(sizeof(sub_e877670_r14) >= 0x18, "");

void sub_bcd4740(void* element);
void sub_11cccc0(void* dst, void* src);
void sub_e935700(void* ptr, std::uint64_t size);

sub_e877670_rcx* sub_e877670(sub_e877670_rcx* dst, sub_e877670_rdx* src);

} // namespace native::helpers