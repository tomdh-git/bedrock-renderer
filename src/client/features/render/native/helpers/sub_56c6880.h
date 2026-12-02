#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// State layouts for sub_56c6880, reverse-engineered from the disassembly of
// [0x56c6880, 0x56c6ca4), Minecraft Windows 1.26.62.01. Offsets/widths/signedness
// come straight from the instruction operands; field names describe the observed role.
// The structs are packed so each declared field sits exactly at its observed offset.
// The real objects may carry compiler-inserted padding, so sizeof is a lower bound.

// Base register rdx: the source wrapper passed in a1. Only its first slot is read;
// the same register later holds a 0xC8-byte inner element, whose offsets are listed too.
#pragma pack(push, 1)
struct sub_56c6880_rdx {
    std::uint64_t flags;        // +0x00 R  (0x56c68eb, 0x56c698e, 0x56c6a27)
    std::uint64_t flags2;       // +0x08 R  (0x56c6a36)
    std::uint16_t index;        // +0x10 R  (0x56c6a61)
    std::uint8_t pad0x12[0x2a]; // +0x12..+0x3b padding (no observed access)
    std::uint16_t type_index;   // +0x3c R  (0x56c69f0)
};
#pragma pack(pop)

// Base register r8: the graph container passed in a2. +0x40 is its sentinel/head.
#pragma pack(push, 1)
struct sub_56c6880_r8 {
    void* next;                 // +0x00 R  (0x56c6980)
    std::uint8_t pad0x08[0x38]; // +0x08..+0x3f padding (no observed access)
    void* head;                 // +0x40 R  (0x56c68ac)
};
#pragma pack(pop)

// Base register r9: the descriptor passed in a3; it points at a begin/end range.
#pragma pack(push, 1)
struct sub_56c6880_r9 {
    void* descriptor;           // +0x00 R  (0x56c6a46)
};
#pragma pack(pop)

// Base register r13: the output vector begin, a run of 24-byte output elements.
#pragma pack(push, 1)
struct sub_56c6880_r13 {
    std::uint64_t id;           // +0x00 W  (0x56c6a05, 0x56c6b38)
    void* item;                 // +0x08 W  (0x56c6a09, 0x56c6b3c)
    void* owner;                // +0x10 W  (0x56c6a12, 0x56c6b45)
};
#pragma pack(pop)

// Base register r15: a graph node (next, inner vector, maps) and, in the refcount
// release paths, the allocation control block (vtable, strong/weak counts).
#pragma pack(push, 1)
struct sub_56c6880_r15 {
    void* next;                 // +0x00 R/W (0x56c68d8, 0x56c691a, 0x56c69c0)
    std::uint32_t strong_ref;   // +0x08 RW  (0x56c6941)
    std::uint32_t weak_ref;     // +0x0c RW  (0x56c6957)
    std::uint64_t inner[2];     // +0x10 R/W (0x56c68d4, 0x56c69cd, 0x56c6bcc)
    std::uint64_t capacity;     // +0x20 W   (0x56c6bd1)
    std::uint8_t owner_marker;  // +0x28 R   (0x56c69da)
    std::uint8_t pad0x29[0x677];// +0x29..+0x69f padding (no observed access)
    void* type_map;             // +0x6a0 R  (0x56c69f5)
    std::uint8_t pad0x6a8[0x208];// +0x6a8..+0x8af padding (no observed access)
    void* secondary_map;        // +0x8b0 R  (0x56c6a55)
};
#pragma pack(pop)

// Base register rax: the allocation control block's vtable pointer and second slot.
#pragma pack(push, 1)
struct sub_56c6880_rax {
    void* vtable;               // +0x00 R  (0x56c6939, 0x56c694b)
    std::uint64_t slot1;        // +0x08 R  (0x56c6961)
};
#pragma pack(pop)

// Base register rbp: the stack frame slots that are addressed through rbp.
#pragma pack(push, 1)
struct sub_56c6880_rbp {
    std::uint64_t inner_end;    // +0x00 R/W (0x56c69e2, 0x56c6a70)
    std::uint64_t saved_rcx;    // +0x08 R/W (0x56c6b0a, 0x56c6b17)
    void* self;                 // +0x10 R/W (0x56c68b7, 0x56c6bba)
    std::uint64_t out_source;   // +0x18 R/W (0x56c68f1, 0x56c6ad3)
    std::uint64_t seh_marker;   // +0x20 W   (0x56c689b)
};
#pragma pack(pop)

// Base register rdi: the descriptor's begin/end range.
#pragma pack(push, 1)
struct sub_56c6880_rdi {
    std::uint64_t begin;        // +0x00 R  (0x56c6a49)
    std::uint64_t end;          // +0x08 R  (0x56c6a4c, 0x56c6a74)
};
#pragma pack(pop)

// Base register rsi: the allocation control block's refcount slots.
#pragma pack(push, 1)
struct sub_56c6880_rsi {
    void* vtable;               // +0x00 R  (0x56c6b04, 0x56c6b21)
    std::uint32_t strong_ref;   // +0x08 RW (0x56c6afe)
    std::uint32_t weak_ref;     // +0x0c RW (0x56c6b1b)
};
#pragma pack(pop)

// Base register rsp: the frame base addressed by lea rbp,[rsp+0x80].
#pragma pack(push, 1)
struct sub_56c6880_rsp {
    std::uint8_t pad0x00[0x80]; // +0x00..+0x7f padding (no observed access)
    std::uint8_t frame_base;    // +0x80 R  (0x56c6893)
};
#pragma pack(pop)

static_assert(offsetof(sub_56c6880_rdx, flags) == 0x0, "sub_0x56c6880 rdx+0x0 field");
static_assert(offsetof(sub_56c6880_rdx, flags2) == 0x8, "sub_0x56c6880 rdx+0x8 field");
static_assert(offsetof(sub_56c6880_rdx, index) == 0x10, "sub_0x56c6880 rdx+0x10 field");
static_assert(offsetof(sub_56c6880_rdx, type_index) == 0x3c, "sub_0x56c6880 rdx+0x3c field");
static_assert(sizeof(sub_56c6880_rdx) >= 0x3e, "sub_0x56c6880 rdx sizeof lower bound");

static_assert(offsetof(sub_56c6880_r8, next) == 0x0, "sub_0x56c6880 r8+0x0 field");
static_assert(offsetof(sub_56c6880_r8, head) == 0x40, "sub_0x56c6880 r8+0x40 field");
static_assert(sizeof(sub_56c6880_r8) >= 0x48, "sub_0x56c6880 r8 sizeof lower bound");

static_assert(offsetof(sub_56c6880_r9, descriptor) == 0x0, "sub_0x56c6880 r9+0x0 field");
static_assert(sizeof(sub_56c6880_r9) >= 0x8, "sub_0x56c6880 r9 sizeof lower bound");

static_assert(offsetof(sub_56c6880_r13, id) == 0x0, "sub_0x56c6880 r13+0x0 field");
static_assert(offsetof(sub_56c6880_r13, item) == 0x8, "sub_0x56c6880 r13+0x8 field");
static_assert(offsetof(sub_56c6880_r13, owner) == 0x10, "sub_0x56c6880 r13+0x10 field");
static_assert(sizeof(sub_56c6880_r13) >= 0x18, "sub_0x56c6880 r13 sizeof lower bound");

static_assert(offsetof(sub_56c6880_r15, next) == 0x0, "sub_0x56c6880 r15+0x0 field");
static_assert(offsetof(sub_56c6880_r15, strong_ref) == 0x8, "sub_0x56c6880 r15+0x8 field");
static_assert(offsetof(sub_56c6880_r15, weak_ref) == 0xc, "sub_0x56c6880 r15+0xc field");
static_assert(offsetof(sub_56c6880_r15, inner) == 0x10, "sub_0x56c6880 r15+0x10 field");
static_assert(offsetof(sub_56c6880_r15, capacity) == 0x20, "sub_0x56c6880 r15+0x20 field");
static_assert(offsetof(sub_56c6880_r15, owner_marker) == 0x28, "sub_0x56c6880 r15+0x28 field");
static_assert(offsetof(sub_56c6880_r15, type_map) == 0x6a0, "sub_0x56c6880 r15+0x6a0 field");
static_assert(offsetof(sub_56c6880_r15, secondary_map) == 0x8b0, "sub_0x56c6880 r15+0x8b0 field");
static_assert(sizeof(sub_56c6880_r15) >= 0x8b8, "sub_0x56c6880 r15 sizeof lower bound");

static_assert(offsetof(sub_56c6880_rax, vtable) == 0x0, "sub_0x56c6880 rax+0x0 field");
static_assert(offsetof(sub_56c6880_rax, slot1) == 0x8, "sub_0x56c6880 rax+0x8 field");
static_assert(sizeof(sub_56c6880_rax) >= 0x10, "sub_0x56c6880 rax sizeof lower bound");

static_assert(offsetof(sub_56c6880_rbp, inner_end) == 0x0, "sub_0x56c6880 rbp+0x0 field");
static_assert(offsetof(sub_56c6880_rbp, saved_rcx) == 0x8, "sub_0x56c6880 rbp+0x8 field");
static_assert(offsetof(sub_56c6880_rbp, self) == 0x10, "sub_0x56c6880 rbp+0x10 field");
static_assert(offsetof(sub_56c6880_rbp, out_source) == 0x18, "sub_0x56c6880 rbp+0x18 field");
static_assert(offsetof(sub_56c6880_rbp, seh_marker) == 0x20, "sub_0x56c6880 rbp+0x20 field");
static_assert(sizeof(sub_56c6880_rbp) >= 0x28, "sub_0x56c6880 rbp sizeof lower bound");

static_assert(offsetof(sub_56c6880_rdi, begin) == 0x0, "sub_0x56c6880 rdi+0x0 field");
static_assert(offsetof(sub_56c6880_rdi, end) == 0x8, "sub_0x56c6880 rdi+0x8 field");
static_assert(sizeof(sub_56c6880_rdi) >= 0x10, "sub_0x56c6880 rdi sizeof lower bound");

static_assert(offsetof(sub_56c6880_rsi, vtable) == 0x0, "sub_0x56c6880 rsi+0x0 field");
static_assert(offsetof(sub_56c6880_rsi, strong_ref) == 0x8, "sub_0x56c6880 rsi+0x8 field");
static_assert(offsetof(sub_56c6880_rsi, weak_ref) == 0xc, "sub_0x56c6880 rsi+0xc field");
static_assert(sizeof(sub_56c6880_rsi) >= 0x10, "sub_0x56c6880 rsi sizeof lower bound");

static_assert(offsetof(sub_56c6880_rsp, frame_base) == 0x80, "sub_0x56c6880 rsp+0x80 field");
static_assert(sizeof(sub_56c6880_rsp) >= 0x81, "sub_0x56c6880 rsp sizeof lower bound");

// x64 Microsoft ABI: rcx = self (returned vector), rdx = source, r8 = graph, r9 = descriptor.
// Prologue: 0x56c6880 push rbp; 0x56c6881 push r15; 0x56c6883 push r14; 0x56c6885 push r13.
void* sub_56c6880(void* self, void* source, void* graph, void* descriptor);

} // namespace native::helpers
