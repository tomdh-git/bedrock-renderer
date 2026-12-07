#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_e87ac30, reverse-engineered from the disassembly
// of [0xe87ac30, 0xe87b67c), Minecraft Windows 1.26.62.01. Offsets/widths/signedness
// come from the instruction operands; field names are chosen from the observed use.

// rdx argument object: +0x08 holds the circular-list sentinel pointer.
#pragma pack(push, 1)
struct sub_e87ac30_rdx {
    std::uint8_t pad0x00[0x8];
    void* sentinel;   // +0x08: sentinel pointer (0xe87ac72:R)
};
#pragma pack(pop)

// r13 walks the circular list of hash nodes.
#pragma pack(push, 1)
struct sub_e87ac30_r13 {
    void* next;          // +0x00: next node in circular list (0xe87ae3e:R)
    std::uint8_t pad0x08[0x28];
    std::uint64_t range_begin;   // +0x30: begin of 0x20-byte range (0xe87aca0:R,0xe87acc5:R,0xe87ada1:R)
    void* range_end;             // +0x38: end of 0x20-byte range (0xe87aca4:R,0xe87acc9:R,0xe87ada5:R)
    std::uint64_t bucket_begin;  // +0x40: (0xe87b49d:R,0xe87b51c:W)
    std::uint64_t bucket_end;    // +0x48: (0xe87b4b5:R,0xe87b524:W)
    std::uint64_t bucket_cap;    // +0x50: (0xe87b4d7:R,0xe87b52c:W)
};
#pragma pack(pop)

// r15 points at the 0x88-byte record sequence.
#pragma pack(push, 1)
struct sub_e87ac30_r15 {
    void* begin;   // +0x00: (0xe87ae4f:R,0xe87b519:R,0xe87b5ac:R)
    void* end;     // +0x08: (0xe87ae52:R,0xe87b520:R,0xe87b5b4:R)
    void* cap;     // +0x10: (0xe87ae9e:R,0xe87b528:R,0xe87b5d7:R)
    std::uint64_t elem_stride_src;  // +0x18: (0xe87ae73:R)
};
#pragma pack(pop)

// rbp frame scratch (offsets as observed; negative offsets live below the frame base).
#pragma pack(push, 1)
struct sub_e87ac30_rbp {
    std::uint8_t pad0x00[0x60];
    void* a3;        // +0x60: third argument (0xe87ac66:W,0xe87ae4b:R)
    std::uint8_t pad0x68[0x28];
    void* a1;        // +0x20 is reached through the negative view; keep layout below
};
#pragma pack(pop)

// rsp stack scratch.
#pragma pack(push, 1)
struct sub_e87ac30_rsp {
    std::uint8_t pad0x00[0x20];
    std::uint64_t fail_arg;   // +0x20: zeroed argument for the fail handler (0xe87b64f:W)
};
#pragma pack(pop)

static_assert(offsetof(sub_e87ac30_rdx, sentinel) == 0x8, "sub_0xe87ac30 rdx+0x8 field");

static_assert(offsetof(sub_e87ac30_r13, next) == 0x0, "sub_0xe87ac30 r13+0x0 field");
static_assert(offsetof(sub_e87ac30_r13, range_begin) == 0x30, "sub_0xe87ac30 r13+0x30 field");
static_assert(offsetof(sub_e87ac30_r13, range_end) == 0x38, "sub_0xe87ac30 r13+0x38 field");
static_assert(offsetof(sub_e87ac30_r13, bucket_begin) == 0x40, "sub_0xe87ac30 r13+0x40 field");
static_assert(offsetof(sub_e87ac30_r13, bucket_end) == 0x48, "sub_0xe87ac30 r13+0x48 field");
static_assert(offsetof(sub_e87ac30_r13, bucket_cap) == 0x50, "sub_0xe87ac30 r13+0x50 field");

static_assert(offsetof(sub_e87ac30_r15, begin) == 0x0, "sub_0xe87ac30 r15+0x0 field");
static_assert(offsetof(sub_e87ac30_r15, end) == 0x8, "sub_0xe87ac30 r15+0x8 field");
static_assert(offsetof(sub_e87ac30_r15, cap) == 0x10, "sub_0xe87ac30 r15+0x10 field");
static_assert(offsetof(sub_e87ac30_r15, elem_stride_src) == 0x18, "sub_0xe87ac30 r15+0x18 field");

static_assert(offsetof(sub_e87ac30_rbp, a3) == 0x60, "sub_0xe87ac30 rbp+0x60 field");
static_assert(offsetof(sub_e87ac30_rsp, fail_arg) == 0x20, "sub_0xe87ac30 rsp+0x20 field");

// x64 Microsoft ABI: rcx/rdx/r8 are the three live arguments; result in eax (0 or 1).
bool sub_e87ac30(void* a1, void* a2, void* a3);

} // namespace native::helpers
