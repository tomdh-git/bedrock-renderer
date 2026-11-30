#pragma once

namespace native::helpers {

#pragma pack(push, 1)
struct sub_56b8280_rcx {
    std::uint64_t f0[2];   // +0x00: begin, end (first range)
    std::uint64_t f10;     // +0x10: capacity (first range)
    std::uint64_t f18[2];  // +0x18: begin, end (second range)
    std::uint64_t f28;     // +0x28: capacity (second range)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56b8280_rdx {
    void* f0;              // +0x00: begin (first range)
    void* f8;              // +0x08: end (first range)
    std::uint8_t pad0x10[0x8];
    void* f18;             // +0x18: begin (second range)
    void* f20;             // +0x20: end (second range)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56b8280_rdi {
    std::uint64_t f0;      // +0x00: allocator vtable pointer
    std::uint64_t f8;      // +0x08: allocator allocate function
    std::uint8_t pad0x10[0x17];
    std::uint8_t f27;      // +0x27: alignment padding byte
};
#pragma pack(pop)

static_assert(offsetof(sub_56b8280_rcx, f0) == 0x0);
static_assert(offsetof(sub_56b8280_rcx, f10) == 0x10);
static_assert(offsetof(sub_56b8280_rcx, f18) == 0x18);
static_assert(offsetof(sub_56b8280_rcx, f28) == 0x28);
static_assert(sizeof(sub_56b8280_rcx) >= 0x30);

static_assert(offsetof(sub_56b8280_rdx, f0) == 0x0);
static_assert(offsetof(sub_56b8280_rdx, f8) == 0x8);
static_assert(offsetof(sub_56b8280_rdx, f18) == 0x18);
static_assert(offsetof(sub_56b8280_rdx, f20) == 0x20);
static_assert(sizeof(sub_56b8280_rdx) >= 0x28);

static_assert(offsetof(sub_56b8280_rdi, f0) == 0x0);
static_assert(offsetof(sub_56b8280_rdi, f8) == 0x8);
static_assert(offsetof(sub_56b8280_rdi, f27) == 0x27);
static_assert(sizeof(sub_56b8280_rdi) >= 0x28);

using allocate_fn = void* (*)(void* allocator, std::uint64_t size);
using deallocate_fn = void (*)(void* allocator, void* ptr);

std::uintptr_t sub_56b8280(sub_56b8280_rcx* dest, const sub_56b8280_rdx* src);

} // namespace native::helpers