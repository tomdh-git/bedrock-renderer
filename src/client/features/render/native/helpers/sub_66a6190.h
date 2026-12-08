#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layouts for sub_66a6190, derived from the instruction operands of
// [0x66a6190, 0x66a63af). Offsets, widths and signedness are proven by the listing;
// field names describe the role each slot plays in this function.
// Each struct is packed so offsetof() equals the observed offset exactly.

#pragma pack(push, 1)

// rcx: return / sret object written by the function and returned in rax.
struct sub_66a6190_rcx {
    void* f0;              // +0x00: receives *a1->f0                        (0x66a61c1 W)
    std::uint64_t f8[2];   // +0x08: 16 bytes cleared                        (0x66a61da W)
    std::uint64_t f18[2];  // +0x18: 16 bytes cleared                        (0x66a61de W)
    std::uint8_t f28;      // +0x28: address used as smart-pointer storage    (0x66a62ec R)
    std::uint8_t pad0x29[0x0f];
    std::uint8_t f38;      // +0x38: byte cleared                            (0x66a61c4 W)
    std::uint8_t pad0x39[0x07];
    std::uint32_t f40;     // +0x40: dword cleared                           (0x66a61c8 W)
    std::uint8_t pad0x44[0x04];
    std::uint64_t f48;     // +0x48: qword cleared, later set to r14         (0x66a61cf W)
    void* f50;             // +0x50: receives the rdx argument (a1)          (0x66a61e2 W)
};

// rdx: first source argument (the endFrame this pointer).
struct sub_66a6190_rdx {
    void* f0;              // +0x00: pointer to a pointer copied to a0->f0   (0x66a61bb R)
};

// r8: second source argument.
struct sub_66a6190_r8 {
    void* f0;              // +0x00: base of the 8-byte-stride entry array    (0x66a6243 R)
    std::uint8_t pad0x08[0x14];
    std::int32_t f1c;      // +0x1c: sign-extended into r14                   (0x66a61e6 R)
    std::uint8_t f20;      // +0x20: nonzero selects f1c into r14             (0x66a61ed R)
    std::uint8_t pad0x21[0x07];
    void* f28;             // +0x28: begin of the 16-byte-stride array        (0x66a61f6 R)
    void* f30;             // +0x30: end of that array                        (0x66a61fa R)
    std::uint8_t pad0x38[0x08];
    void* f40;             // +0x40: stored into the source slot              (0x66a62dc R)
    void* f48;             // +0x48: refcounted object, strong count at +0x08 (0x66a62c7 R)
};

// rax: refcounted object reached through slot pointers and a2->f48.
struct sub_66a6190_rax {
    void* vtable;          // +0x00: vtable pointer                           (0x66a6295 R)
    std::uint32_t strong;  // +0x08: strong count, lock inc/dec              (0x66a6258 RW)
    std::uint32_t weak;    // +0x0c: weak count, lock dec                    (0x66a62a4 RW)
};

#pragma pack(pop)

static_assert(offsetof(sub_66a6190_rcx, f0)  == 0x00, "sub_66a6190 rcx+0x00");
static_assert(offsetof(sub_66a6190_rcx, f8)  == 0x08, "sub_66a6190 rcx+0x08");
static_assert(offsetof(sub_66a6190_rcx, f18) == 0x18, "sub_66a6190 rcx+0x18");
static_assert(offsetof(sub_66a6190_rcx, f28) == 0x28, "sub_66a6190 rcx+0x28");
static_assert(offsetof(sub_66a6190_rcx, f38) == 0x38, "sub_66a6190 rcx+0x38");
static_assert(offsetof(sub_66a6190_rcx, f40) == 0x40, "sub_66a6190 rcx+0x40");
static_assert(offsetof(sub_66a6190_rcx, f48) == 0x48, "sub_66a6190 rcx+0x48");
static_assert(offsetof(sub_66a6190_rcx, f50) == 0x50, "sub_66a6190 rcx+0x50");
static_assert(sizeof(sub_66a6190_rcx) >= 0x58, "sub_66a6190 rcx size lower bound");

static_assert(offsetof(sub_66a6190_rdx, f0)  == 0x00, "sub_66a6190 rdx+0x00");
static_assert(sizeof(sub_66a6190_rdx) >= 0x08, "sub_66a6190 rdx size lower bound");

static_assert(offsetof(sub_66a6190_r8, f0)   == 0x00, "sub_66a6190 r8+0x00");
static_assert(offsetof(sub_66a6190_r8, f1c)  == 0x1c, "sub_66a6190 r8+0x1c");
static_assert(offsetof(sub_66a6190_r8, f20)  == 0x20, "sub_66a6190 r8+0x20");
static_assert(offsetof(sub_66a6190_r8, f28)  == 0x28, "sub_66a6190 r8+0x28");
static_assert(offsetof(sub_66a6190_r8, f30)  == 0x30, "sub_66a6190 r8+0x30");
static_assert(offsetof(sub_66a6190_r8, f40)  == 0x40, "sub_66a6190 r8+0x40");
static_assert(offsetof(sub_66a6190_r8, f48)  == 0x48, "sub_66a6190 r8+0x48");
static_assert(sizeof(sub_66a6190_r8) >= 0x50, "sub_66a6190 r8 size lower bound");

static_assert(offsetof(sub_66a6190_rax, vtable) == 0x00, "sub_66a6190 rax+0x00");
static_assert(offsetof(sub_66a6190_rax, strong) == 0x08, "sub_66a6190 rax+0x08");
static_assert(offsetof(sub_66a6190_rax, weak)   == 0x0c, "sub_66a6190 rax+0x0c");
static_assert(sizeof(sub_66a6190_rax) >= 0x10, "sub_66a6190 rax size lower bound");

// x64 Microsoft ABI: rcx = sret result buffer, rdx = endFrame this, r8 = argument.
// The function returns the rcx value in rax (0x66a631a).
void* sub_66a6190(void* rcx, void* rdx, void* r8);

} // namespace native::helpers
