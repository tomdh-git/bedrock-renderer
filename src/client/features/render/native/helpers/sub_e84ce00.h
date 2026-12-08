#pragma once

#include <cstdint>
#include <cstddef>

namespace native::helpers {

// Typed state layout(s) for sub_e84ce00.
// Field types/widths are taken from the exact listing (offsets and access widths match).
#pragma pack(push, 1)
struct sub_e84ce00_rcx {
    void* f0;                                    // +0x0  R [r14+0x0] -> rdi
    std::uint8_t pad0x08[0xb7ff8];
    void* fb8000;                                // +0xb8000  R [rdi+0xB8000] (rdi = *r14)
    std::uint8_t pad0xb8008[0x10];
    std::uint8_t fb8018;                         // +0xb8018  R [rdi+0xB8018]
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e84ce00_rdx {
    std::uint8_t pad0x00[0x8];
    void* f8;                                    // +0x8  R [rsi+8]
    std::uint8_t f10;                            // +0x10 (byte) R [rsi+0x10]
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e84ce00_rdi {
    void* f0;                                    // +0x0  R [rdi+0x0] (rdi = *r14)
    std::uint8_t pad0x08[0xb7ff8];
    void* fb8000;                                // +0xb8000  R [rdi+0xB8000]
    std::uint8_t pad0xb8008[0x10];
    std::uint8_t fb8018;                         // +0xb8018  R [rdi+0xB8018]
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e84ce00_rax {
    void* f0;                                    // +0x0  W [rax+0x4] via cast; R [rax+0x0]
    std::uint8_t f8;                             // +0x8  R [rax+0x8]
};
#pragma pack(pop)

static_assert(offsetof(sub_e84ce00_rcx, f0) == 0x0, "sub_0xe84ce00 rcx+0x0 field");
static_assert(offsetof(sub_e84ce00_rcx, fb8000) == 0xb8000, "sub_0xe84ce00 rcx+0xb8000 field");
static_assert(offsetof(sub_e84ce00_rcx, fb8018) == 0xb8018, "sub_0xe84ce00 rcx+0xb8018 field");
static_assert(sizeof(sub_e84ce00_rcx) >= 0xb8019, "sub_0xe84ce00 rcx sizeof lower bound");

static_assert(offsetof(sub_e84ce00_rdx, f8) == 0x8, "sub_0xe84ce00 rdx+0x8 field");
static_assert(offsetof(sub_e84ce00_rdx, f10) == 0x10, "sub_0xe84ce00 rdx+0x10 field");
static_assert(sizeof(sub_e84ce00_rdx) >= 0x11, "sub_0xe84ce00 rdx sizeof lower bound");

static_assert(offsetof(sub_e84ce00_rdi, f0) == 0x0, "sub_0xe84ce00 rdi+0x0 field");
static_assert(offsetof(sub_e84ce00_rdi, fb8000) == 0xb8000, "sub_0xe84ce00 rdi+0xb8000 field");
static_assert(offsetof(sub_e84ce00_rdi, fb8018) == 0xb8018, "sub_0xe84ce00 rdi+0xb8018 field");
static_assert(sizeof(sub_e84ce00_rdi) >= 0xb8019, "sub_0xe84ce00 rdi sizeof lower bound");

static_assert(offsetof(sub_e84ce00_rax, f0) == 0x0, "sub_0xe84ce00 rax+0x0 field");
static_assert(offsetof(sub_e84ce00_rax, f8) == 0x8, "sub_0xe84ce00 rax+0x8 field");
static_assert(sizeof(sub_e84ce00_rax) >= 0x9, "sub_0xe84ce00 rax sizeof lower bound");

void sub_e84ce00(void* a0, void* a1, std::uint32_t a2, std::uint32_t a3);

} // namespace native::helpers
