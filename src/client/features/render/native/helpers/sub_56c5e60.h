#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layouts for sub_56c5e60, recovered from the disassembly of
// [0x56c5e60, 0x56c62a0). Offsets, widths and signedness come from the
// instruction operands; each field sits at the observed offset.

#pragma pack(push, 1)
struct sub_56c5e60_rcx {
    void* f0;                        // +0x00 vtable / node link
    std::uint64_t f8;                // +0x08 allocator control pointer
    void* f10;                       // +0x10 node begin
    void* f18;                       // +0x18 node end
    std::uint8_t pad0x20[0x8];       // +0x20..+0x27
    std::uint8_t f28;                // +0x28 node payload byte
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56c5e60_rdx {
    void* f0;                        // +0x00 node link
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56c5e60_r8 {
    void* f0;                        // +0x00 head node
    std::uint8_t pad0x08[0x38];      // +0x08..+0x3f
    void* f40;                       // +0x40 list sentinel
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56c5e60_r9 {
    std::uint64_t f0;                // +0x00 result begin
    std::uint64_t f8;                // +0x08 result allocator
    std::uint64_t f10[2];            // +0x10 result current / finish
    std::uint64_t f20;               // +0x20 result capacity
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56c5e60_r13 {
    void* f0;                        // +0x00 vtable
    void* f8[2];                     // +0x08 strong / weak counters
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56c5e60_rax {
    void* f0;                        // +0x00 vtable
    void* f8;                        // +0x08 vtable slot 1
    std::uint8_t pad0x10[0x8a0];     // +0x10..+0x8af
    void* f8b0;                      // +0x8b0 name map
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56c5e60_rbp {
    std::uint64_t f0;                // +0x00 pair low
    void* f8;                        // +0x08 current node
    std::uint64_t f10;               // +0x10 saved rcx
    std::uint64_t f18;               // +0x18 self
    void* f20;                       // +0x20 a1
    void* f28;                       // +0x28 allocator
    std::uint64_t f30;               // +0x30 sentinel
    std::uint8_t pad0x38[0x68];      // +0x38..+0x9f
    void* fa0;                       // +0xa0 fifth argument
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56c5e60_rsi {
    void* f0;                        // +0x00 element flags
    std::uint8_t pad0x08[0x8];       // +0x08..+0x0f
    std::uint16_t f10;               // +0x10 element name index
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56c5e60_rsp {
    std::uint8_t pad0x00[0x80];      // +0x00..+0x7f
    std::uint8_t f80;                // +0x80 frame base marker
};
#pragma pack(pop)

static_assert(offsetof(sub_56c5e60_rcx, f0) == 0x0, "sub_56c5e60 rcx+0x0");
static_assert(offsetof(sub_56c5e60_rcx, f8) == 0x8, "sub_56c5e60 rcx+0x8");
static_assert(offsetof(sub_56c5e60_rcx, f10) == 0x10, "sub_56c5e60 rcx+0x10");
static_assert(offsetof(sub_56c5e60_rcx, f18) == 0x18, "sub_56c5e60 rcx+0x18");
static_assert(offsetof(sub_56c5e60_rcx, f28) == 0x28, "sub_56c5e60 rcx+0x28");
static_assert(sizeof(sub_56c5e60_rcx) >= 0x29, "sub_56c5e60 rcx size");

static_assert(offsetof(sub_56c5e60_rdx, f0) == 0x0, "sub_56c5e60 rdx+0x0");
static_assert(sizeof(sub_56c5e60_rdx) >= 0x8, "sub_56c5e60 rdx size");

static_assert(offsetof(sub_56c5e60_r8, f0) == 0x0, "sub_56c5e60 r8+0x0");
static_assert(offsetof(sub_56c5e60_r8, f40) == 0x40, "sub_56c5e60 r8+0x40");
static_assert(sizeof(sub_56c5e60_r8) >= 0x48, "sub_56c5e60 r8 size");

static_assert(offsetof(sub_56c5e60_r9, f0) == 0x0, "sub_56c5e60 r9+0x0");
static_assert(offsetof(sub_56c5e60_r9, f8) == 0x8, "sub_56c5e60 r9+0x8");
static_assert(offsetof(sub_56c5e60_r9, f10) == 0x10, "sub_56c5e60 r9+0x10");
static_assert(offsetof(sub_56c5e60_r9, f20) == 0x20, "sub_56c5e60 r9+0x20");
static_assert(sizeof(sub_56c5e60_r9) >= 0x28, "sub_56c5e60 r9 size");

static_assert(offsetof(sub_56c5e60_r13, f0) == 0x0, "sub_56c5e60 r13+0x0");
static_assert(offsetof(sub_56c5e60_r13, f8) == 0x8, "sub_56c5e60 r13+0x8");
static_assert(sizeof(sub_56c5e60_r13) >= 0x18, "sub_56c5e60 r13 size");

static_assert(offsetof(sub_56c5e60_rax, f0) == 0x0, "sub_56c5e60 rax+0x0");
static_assert(offsetof(sub_56c5e60_rax, f8) == 0x8, "sub_56c5e60 rax+0x8");
static_assert(offsetof(sub_56c5e60_rax, f8b0) == 0x8b0, "sub_56c5e60 rax+0x8b0");
static_assert(sizeof(sub_56c5e60_rax) >= 0x8b8, "sub_56c5e60 rax size");

static_assert(offsetof(sub_56c5e60_rbp, f0) == 0x0, "sub_56c5e60 rbp+0x0");
static_assert(offsetof(sub_56c5e60_rbp, f8) == 0x8, "sub_56c5e60 rbp+0x8");
static_assert(offsetof(sub_56c5e60_rbp, f10) == 0x10, "sub_56c5e60 rbp+0x10");
static_assert(offsetof(sub_56c5e60_rbp, f18) == 0x18, "sub_56c5e60 rbp+0x18");
static_assert(offsetof(sub_56c5e60_rbp, f20) == 0x20, "sub_56c5e60 rbp+0x20");
static_assert(offsetof(sub_56c5e60_rbp, f28) == 0x28, "sub_56c5e60 rbp+0x28");
static_assert(offsetof(sub_56c5e60_rbp, f30) == 0x30, "sub_56c5e60 rbp+0x30");
static_assert(offsetof(sub_56c5e60_rbp, fa0) == 0xa0, "sub_56c5e60 rbp+0xa0");
static_assert(sizeof(sub_56c5e60_rbp) >= 0xa8, "sub_56c5e60 rbp size");

static_assert(offsetof(sub_56c5e60_rsi, f0) == 0x0, "sub_56c5e60 rsi+0x0");
static_assert(offsetof(sub_56c5e60_rsi, f10) == 0x10, "sub_56c5e60 rsi+0x10");
static_assert(sizeof(sub_56c5e60_rsi) >= 0x12, "sub_56c5e60 rsi size");

static_assert(offsetof(sub_56c5e60_rsp, f80) == 0x80, "sub_56c5e60 rsp+0x80");
static_assert(sizeof(sub_56c5e60_rsp) >= 0x81, "sub_56c5e60 rsp size");

void* sub_56c5e60(void* self, void* a1, void* a2, void* a3, void* a4);

} // namespace native::helpers
