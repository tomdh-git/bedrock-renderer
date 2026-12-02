#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_56c4f80, reverse-engineered from the disassembly
// of [0x56c4f80, 0x56c53c0), Minecraft Windows 1.26.62.01. Offsets, widths and
// signedness are read straight from the instruction operands; every struct is
// packed so each declared field sits exactly at its observed offset. The real
// objects may carry compiler-inserted padding, so sizeof is a lower bound.

#pragma pack(push, 1)

// Base registers that are dereferenced with constant offsets in this function.
struct sub_56c4f80_rcx {
    void* f0;
    std::uint64_t f8;
    void* f10;
    void* f18;
    std::uint8_t pad0x20[0x8];
    std::uint8_t f28;
};
struct sub_56c4f80_rdx {
    void* f0;
};
struct sub_56c4f80_r8 {
    void* f0;
    std::uint8_t pad0x08[0x38];
    void* f40;
};
struct sub_56c4f80_r9 {
    std::uint64_t f0;
    std::uint8_t f8;
    std::uint8_t pad0x09[0x7];
    std::uint64_t f10[2];
    std::uint64_t f20;
};
struct sub_56c4f80_r13 {
    void* f0;
    void* f8[2];
};
struct sub_56c4f80_rax {
    void* f0;
    void* f8;
    std::uint8_t pad0x10[0x8a0];
    void* f8b0;
};
struct sub_56c4f80_rbp {
    std::uint64_t f0;
    void* f8;
    std::uint64_t f10;
    std::uint64_t f18;
    void* f20;
    void* f28;
    std::uint64_t f30;
    std::uint8_t pad0x38[0x68];
    void* fa0;
};
struct sub_56c4f80_rsi {
    void* f0;
    std::uint8_t pad0x08[0x8];
    std::uint16_t f10;
};
struct sub_56c4f80_rsp {
    std::uint8_t pad0x00[0x80];
    std::uint8_t f80;
};

// ---- semantic layouts used by the lifted body ------------------------------

// a1 (rcx, saved at [rbp+0x18]): the 5-qword range object this function returns.
struct sub_56c4f80_out {
    void* owner;       // +0x00
    void* allocator;   // +0x08
    void* begin;       // +0x10
    void* end;         // +0x18
    void* capacity;    // +0x20
};

// 0xC8-byte record walked by rsi (flags at 0x56c5148, mask at 0x56c516e,
// index at 0x56c5187); one output element is produced per accepted record.
struct sub_56c4f80_element {
    std::uint32_t flags;            // +0x00
    std::uint8_t  pad04[0x04];
    std::uint64_t mask;             // +0x08
    std::uint16_t index;            // +0x10
    std::uint8_t  pad12[0xC8 - 0x12];
};

// One link of the chain (r12/r8): next at +0x00, record range [first,last) at
// +0x10/+0x18, per-node tag at +0x28 (copied into the payload of each element).
struct sub_56c4f80_node {
    sub_56c4f80_node* next;         // +0x00
    std::uint8_t pad08[0x08];
    sub_56c4f80_element* first;     // +0x10
    sub_56c4f80_element* last;      // +0x18
    std::uint8_t pad20[0x08];
    std::uintptr_t tag;             // +0x28
};

// a2 (rdx/r14): chain head pointer lives at +0x40; the chain is circular through it.
struct sub_56c4f80_chain {
    std::uint8_t pad00[0x40];
    sub_56c4f80_node* head;         // +0x40
};

// Allocation result written by sub_a78940 at [rbp-0x60].
struct sub_56c4f80_alloc {
    std::uintptr_t object;          // +0x00
    std::uintptr_t control;         // +0x08
    std::uintptr_t offset;          // +0x10
};

// 16-byte payload copied next to every output element (movups [rbp-8]).
struct sub_56c4f80_payload {
    std::uintptr_t element;         // +0x00
    std::uintptr_t tag;             // +0x08
};

#pragma pack(pop)

static_assert(offsetof(sub_56c4f80_rcx, f0) == 0x0, "sub_0x56c4f80 rcx+0x0 field");
static_assert(offsetof(sub_56c4f80_rcx, f8) == 0x8, "sub_0x56c4f80 rcx+0x8 field");
static_assert(offsetof(sub_56c4f80_rcx, f10) == 0x10, "sub_0x56c4f80 rcx+0x10 field");
static_assert(offsetof(sub_56c4f80_rcx, f18) == 0x18, "sub_0x56c4f80 rcx+0x18 field");
static_assert(offsetof(sub_56c4f80_rcx, f28) == 0x28, "sub_0x56c4f80 rcx+0x28 field");
static_assert(sizeof(sub_56c4f80_rcx) >= 0x29, "sub_0x56c4f80 rcx sizeof lower bound");

static_assert(offsetof(sub_56c4f80_rdx, f0) == 0x0, "sub_0x56c4f80 rdx+0x0 field");
static_assert(sizeof(sub_56c4f80_rdx) >= 0x8, "sub_0x56c4f80 rdx sizeof lower bound");

static_assert(offsetof(sub_56c4f80_r8, f0) == 0x0, "sub_0x56c4f80 r8+0x0 field");
static_assert(offsetof(sub_56c4f80_r8, f40) == 0x40, "sub_0x56c4f80 r8+0x40 field");
static_assert(sizeof(sub_56c4f80_r8) >= 0x48, "sub_0x56c4f80 r8 sizeof lower bound");

static_assert(offsetof(sub_56c4f80_r9, f0) == 0x0, "sub_0x56c4f80 r9+0x0 field");
static_assert(offsetof(sub_56c4f80_r9, f8) == 0x8, "sub_0x56c4f80 r9+0x8 field");
static_assert(offsetof(sub_56c4f80_r9, f10) == 0x10, "sub_0x56c4f80 r9+0x10 field");
static_assert(offsetof(sub_56c4f80_r9, f20) == 0x20, "sub_0x56c4f80 r9+0x20 field");
static_assert(sizeof(sub_56c4f80_r9) >= 0x28, "sub_0x56c4f80 r9 sizeof lower bound");

static_assert(offsetof(sub_56c4f80_r13, f0) == 0x0, "sub_0x56c4f80 r13+0x0 field");
static_assert(offsetof(sub_56c4f80_r13, f8) == 0x8, "sub_0x56c4f80 r13+0x8 field");
static_assert(sizeof(sub_56c4f80_r13) >= 0x18, "sub_0x56c4f80 r13 sizeof lower bound");

static_assert(offsetof(sub_56c4f80_rax, f0) == 0x0, "sub_0x56c4f80 rax+0x0 field");
static_assert(offsetof(sub_56c4f80_rax, f8) == 0x8, "sub_0x56c4f80 rax+0x8 field");
static_assert(offsetof(sub_56c4f80_rax, f8b0) == 0x8b0, "sub_0x56c4f80 rax+0x8b0 field");
static_assert(sizeof(sub_56c4f80_rax) >= 0x8b8, "sub_0x56c4f80 rax sizeof lower bound");

static_assert(offsetof(sub_56c4f80_rbp, f0) == 0x0, "sub_0x56c4f80 rbp+0x0 field");
static_assert(offsetof(sub_56c4f80_rbp, f8) == 0x8, "sub_0x56c4f80 rbp+0x8 field");
static_assert(offsetof(sub_56c4f80_rbp, f10) == 0x10, "sub_0x56c4f80 rbp+0x10 field");
static_assert(offsetof(sub_56c4f80_rbp, f18) == 0x18, "sub_0x56c4f80 rbp+0x18 field");
static_assert(offsetof(sub_56c4f80_rbp, f20) == 0x20, "sub_0x56c4f80 rbp+0x20 field");
static_assert(offsetof(sub_56c4f80_rbp, f28) == 0x28, "sub_0x56c4f80 rbp+0x28 field");
static_assert(offsetof(sub_56c4f80_rbp, f30) == 0x30, "sub_0x56c4f80 rbp+0x30 field");
static_assert(offsetof(sub_56c4f80_rbp, fa0) == 0xa0, "sub_0x56c4f80 rbp+0xa0 field");
static_assert(sizeof(sub_56c4f80_rbp) >= 0xa8, "sub_0x56c4f80 rbp sizeof lower bound");

static_assert(offsetof(sub_56c4f80_rsi, f0) == 0x0, "sub_0x56c4f80 rsi+0x0 field");
static_assert(offsetof(sub_56c4f80_rsi, f10) == 0x10, "sub_0x56c4f80 rsi+0x10 field");
static_assert(sizeof(sub_56c4f80_rsi) >= 0x12, "sub_0x56c4f80 rsi sizeof lower bound");

static_assert(offsetof(sub_56c4f80_rsp, f80) == 0x80, "sub_0x56c4f80 rsp+0x80 field");
static_assert(sizeof(sub_56c4f80_rsp) >= 0x81, "sub_0x56c4f80 rsp sizeof lower bound");

static_assert(offsetof(sub_56c4f80_out, owner) == 0x0, "sub_56c4f80_out::owner");
static_assert(offsetof(sub_56c4f80_out, allocator) == 0x8, "sub_56c4f80_out::allocator");
static_assert(offsetof(sub_56c4f80_out, begin) == 0x10, "sub_56c4f80_out::begin");
static_assert(offsetof(sub_56c4f80_out, end) == 0x18, "sub_56c4f80_out::end");
static_assert(offsetof(sub_56c4f80_out, capacity) == 0x20, "sub_56c4f80_out::capacity");
static_assert(sizeof(sub_56c4f80_out) == 0x28, "sub_56c4f80_out size");

static_assert(offsetof(sub_56c4f80_element, flags) == 0x0, "sub_56c4f80_element::flags");
static_assert(offsetof(sub_56c4f80_element, mask) == 0x8, "sub_56c4f80_element::mask");
static_assert(offsetof(sub_56c4f80_element, index) == 0x10, "sub_56c4f80_element::index");
static_assert(sizeof(sub_56c4f80_element) == 0xC8, "sub_56c4f80_element stride");

static_assert(offsetof(sub_56c4f80_node, next) == 0x0, "sub_56c4f80_node::next");
static_assert(offsetof(sub_56c4f80_node, first) == 0x10, "sub_56c4f80_node::first");
static_assert(offsetof(sub_56c4f80_node, last) == 0x18, "sub_56c4f80_node::last");
static_assert(offsetof(sub_56c4f80_node, tag) == 0x28, "sub_56c4f80_node::tag");

static_assert(offsetof(sub_56c4f80_chain, head) == 0x40, "sub_56c4f80_chain::head");

static_assert(offsetof(sub_56c4f80_alloc, object) == 0x0, "sub_56c4f80_alloc::object");
static_assert(offsetof(sub_56c4f80_alloc, control) == 0x8, "sub_56c4f80_alloc::control");
static_assert(offsetof(sub_56c4f80_alloc, offset) == 0x10, "sub_56c4f80_alloc::offset");

static_assert(offsetof(sub_56c4f80_payload, element) == 0x0, "sub_56c4f80_payload::element");
static_assert(offsetof(sub_56c4f80_payload, tag) == 0x8, "sub_56c4f80_payload::tag");

// Signature (x64 Microsoft ABI): rcx = out range object, rdx = input container
// holding the allocator pointer, r8 = chain whose circular head is at +0x40,
// r9 = filter set, [rsp+0x28] = context object handed to sub_56894c0.
// Returns the out object (r15) in rax. 0x56c4f80 push rbp; 0x56c4f81 push r15.
void* sub_56c4f80(void* out, void* input, sub_56c4f80_chain* chain, void* filter, void* context);

} // namespace native::helpers