#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layouts for sub_56b5c50 (0x56b5c50, 1.26.62.01). Offsets, widths and
// signedness are proven from the instruction operands; field names/meanings are descriptive.
// Every struct is packed so each declared field sits at its observed offset.

#pragma pack(push, 1)
struct sub_56b5c50_rdx {
    std::uint64_t f0;            // +0x00 item flags word
    std::uint8_t  pad0x08[0x8];
    std::uint16_t f10;           // +0x10 wide key character
    std::uint8_t  pad0x12[0x2a];
    std::uint16_t f3c;           // +0x3c table index
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56b5c50_r8 {
    void* f0;                    // +0x00
    std::uint8_t pad0x08[0x38];
    void* f40;                   // +0x40 first list node / sentinel slot
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56b5c50_r9 {
    void* f0;                    // +0x00
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56b5c50_r13 {
    void* f0;                    // +0x00 begin pointer
    std::uint64_t f8;            // +0x08 (high dword +0x0c is a refcount)
    std::uint8_t  f10;           // +0x10
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56b5c50_r15 {
    void* f0;                    // +0x00 next node (also control block vtable when freed)
    std::uint32_t f8;            // +0x08 refcount
    std::uint32_t fc;            // +0x0c refcount
    std::uint64_t f10[2];        // +0x10 item begin, +0x18 item end
    std::uint64_t f20;           // +0x20
    std::uint8_t  f28;           // +0x28
    std::uint8_t  pad0x29[0x677];
    std::uint64_t f6a0;          // +0x6a0 table base
    std::uint8_t  pad0x6a8[0x208];
    std::uint64_t f8b0;          // +0x8b0 table base
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56b5c50_rax {
    void* f0;                    // +0x00 control block vtable
    std::uint64_t f8;            // +0x08
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56b5c50_rbp {
    std::uint64_t f0;            // +0x00 item end
    std::uint64_t f8;            // +0x08 saved offset
    void* f10;                   // +0x10 result vector
    std::uint64_t f18;           // +0x18 allocator handle
    std::uint64_t f20;           // +0x20
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56b5c50_rdi {
    std::uint64_t f0;            // +0x00
    std::uint64_t f8;            // +0x08
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56b5c50_rsi {
    std::uint64_t f0;            // +0x00
    std::uint32_t f8;            // +0x08 refcount
    std::uint32_t fc;            // +0x0c refcount
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56b5c50_rsp {
    std::uint8_t pad0x00[0x80];
    std::uint8_t f80;            // +0x80
};
#pragma pack(pop)

static_assert(offsetof(sub_56b5c50_rdx, f0) == 0x0, "rdx+0x0");
static_assert(offsetof(sub_56b5c50_rdx, f10) == 0x10, "rdx+0x10");
static_assert(offsetof(sub_56b5c50_rdx, f3c) == 0x3c, "rdx+0x3c");
static_assert(sizeof(sub_56b5c50_rdx) >= 0x3e, "rdx size");

static_assert(offsetof(sub_56b5c50_r8, f0) == 0x0, "r8+0x0");
static_assert(offsetof(sub_56b5c50_r8, f40) == 0x40, "r8+0x40");
static_assert(sizeof(sub_56b5c50_r8) >= 0x48, "r8 size");

static_assert(offsetof(sub_56b5c50_r9, f0) == 0x0, "r9+0x0");
static_assert(sizeof(sub_56b5c50_r9) >= 0x8, "r9 size");

static_assert(offsetof(sub_56b5c50_r13, f0) == 0x0, "r13+0x0");
static_assert(offsetof(sub_56b5c50_r13, f8) == 0x8, "r13+0x8");
static_assert(offsetof(sub_56b5c50_r13, f10) == 0x10, "r13+0x10");
static_assert(sizeof(sub_56b5c50_r13) >= 0x11, "r13 size");

static_assert(offsetof(sub_56b5c50_r15, f0) == 0x0, "r15+0x0");
static_assert(offsetof(sub_56b5c50_r15, f8) == 0x8, "r15+0x8");
static_assert(offsetof(sub_56b5c50_r15, fc) == 0xc, "r15+0xc");
static_assert(offsetof(sub_56b5c50_r15, f10) == 0x10, "r15+0x10");
static_assert(offsetof(sub_56b5c50_r15, f20) == 0x20, "r15+0x20");
static_assert(offsetof(sub_56b5c50_r15, f28) == 0x28, "r15+0x28");
static_assert(offsetof(sub_56b5c50_r15, f6a0) == 0x6a0, "r15+0x6a0");
static_assert(offsetof(sub_56b5c50_r15, f8b0) == 0x8b0, "r15+0x8b0");
static_assert(sizeof(sub_56b5c50_r15) >= 0x8b8, "r15 size");

static_assert(offsetof(sub_56b5c50_rax, f0) == 0x0, "rax+0x0");
static_assert(offsetof(sub_56b5c50_rax, f8) == 0x8, "rax+0x8");
static_assert(sizeof(sub_56b5c50_rax) >= 0x10, "rax size");

static_assert(offsetof(sub_56b5c50_rbp, f0) == 0x0, "rbp+0x0");
static_assert(offsetof(sub_56b5c50_rbp, f8) == 0x8, "rbp+0x8");
static_assert(offsetof(sub_56b5c50_rbp, f10) == 0x10, "rbp+0x10");
static_assert(offsetof(sub_56b5c50_rbp, f18) == 0x18, "rbp+0x18");
static_assert(offsetof(sub_56b5c50_rbp, f20) == 0x20, "rbp+0x20");
static_assert(sizeof(sub_56b5c50_rbp) >= 0x28, "rbp size");

static_assert(offsetof(sub_56b5c50_rdi, f0) == 0x0, "rdi+0x0");
static_assert(offsetof(sub_56b5c50_rdi, f8) == 0x8, "rdi+0x8");
static_assert(sizeof(sub_56b5c50_rdi) >= 0x10, "rdi size");

static_assert(offsetof(sub_56b5c50_rsi, f0) == 0x0, "rsi+0x0");
static_assert(offsetof(sub_56b5c50_rsi, f8) == 0x8, "rsi+0x8");
static_assert(offsetof(sub_56b5c50_rsi, fc) == 0xc, "rsi+0xc");
static_assert(sizeof(sub_56b5c50_rsi) >= 0x10, "rsi size");

static_assert(offsetof(sub_56b5c50_rsp, f80) == 0x80, "rsp+0x80");
static_assert(sizeof(sub_56b5c50_rsp) >= 0x81, "rsp size");

// Signature (x64 Microsoft ABI): rcx=result vector, rdx=a1, r8=a2 list, r9=a3 filter
// context; the function fills [rcx]..[rcx+0x20] and returns rcx (the result vector).
// 0x56b5c50  push rbp; 0x56b5c51  push r15; 0x56b5c53  push r14; 0x56b5c55  push r13
void* sub_56b5c50(void* self, void* a1, void* a2, void* a3);

} // namespace native::helpers
