#pragma once


namespace native::helpers {

// Vector-like buffer object pointed to by rcx.
#pragma pack(push, 1)
struct sub_bc55100_rcx {
    void* data_ptr;         // +0x00: void* R/W
    void* size_ptr;         // +0x08: void* R/W
    std::uint64_t capacity; // +0x10: std::uint64_t R/W
};
#pragma pack(pop)

// 0x20-byte element appended to the buffer.
#pragma pack(push, 1)
struct sub_bc55100_elem {
    std::uint32_t tag;       // +0x00: std::uint32_t W
    std::uint8_t pad04[4];   // +0x04..0x07: padding
    std::uint64_t seed;      // +0x08: std::uint64_t W
    std::uint64_t hash;      // +0x10: std::uint64_t W
    std::uint8_t pad18[2];   // +0x18..0x19: padding
    std::uint8_t type;       // +0x1a: std::uint8_t W
};
#pragma pack(pop)

static_assert(offsetof(sub_bc55100_rcx, data_ptr) == 0x0, "sub_bc55100 rcx+0x0 field");
static_assert(offsetof(sub_bc55100_rcx, size_ptr) == 0x8, "sub_bc55100 rcx+0x8 field");
static_assert(offsetof(sub_bc55100_rcx, capacity) == 0x10, "sub_bc55100 rcx+0x10 field");
static_assert(sizeof(sub_bc55100_rcx) >= 0x18, "sub_bc55100 rcx sizeof");

static_assert(offsetof(sub_bc55100_elem, tag) == 0x0, "sub_bc55100 elem+0x0 field");
static_assert(offsetof(sub_bc55100_elem, seed) == 0x8, "sub_bc55100 elem+0x8 field");
static_assert(offsetof(sub_bc55100_elem, hash) == 0x10, "sub_bc55100 elem+0x10 field");
static_assert(offsetof(sub_bc55100_elem, type) == 0x1a, "sub_bc55100 elem+0x1a field");
static_assert(sizeof(sub_bc55100_elem) >= 0x1b, "sub_bc55100 elem sizeof");

// rcx=vector, rdx=name, r8=flags, r9=divisor, stack fifth=hash_seed_hi.
std::uintptr_t sub_bc55100(void* vector, const char* name, std::uint8_t flags,
                           std::uint16_t divisor, std::uint16_t hash_seed_hi);

} // namespace native::helpers
