#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_56c5470, reverse-engineered from the disassembly
// of [0x56c5470, 0x56c5891), Minecraft Windows 1.26.62.01. Offsets, widths and
// signedness are read straight from the instruction operands; every struct is
// packed so each declared field sits exactly at its observed offset. The real
// objects may carry compiler-inserted padding, so sizeof is a lower bound.

#pragma pack(push, 1)

// Base registers that are dereferenced with constant offsets in this function.
struct sub_56c5470_rdx { void* f0; };
struct sub_56c5470_r8 {
    void* f0;
    std::uint8_t pad0x08[0x8];
    void* f10;
    void* f18;
    std::uint8_t pad0x20[0x8];
    std::uint8_t f28;
    std::uint8_t pad0x29[0x17];
    void* f40;
};
struct sub_56c5470_r9 {
    void* f0;
    std::uint8_t f8;
    std::uint8_t pad0x09[0x7];
    std::uint64_t f10[2];
    std::uint64_t f20;
};
struct sub_56c5470_r13 {
    void* f0;
    void* f8[2];
};
struct sub_56c5470_rax {
    void* f0;
    void* f8;
    std::uint8_t pad0x10[0x8a0];
    void* f8b0;
};
struct sub_56c5470_rbp {
    std::uint64_t f0;
    void* f8;
    std::uint64_t f10;
    std::uint64_t f18;
    void* f20;
    void* f28;
    std::uint64_t f30;
    std::uint8_t pad0x38[0x68];
    std::uint64_t fa0;
};
struct sub_56c5470_rbx {
    std::uint32_t f0;
    std::uint8_t pad0x04[0x4];
    void* f8;
    std::uint16_t f10;
};
struct sub_56c5470_rdi { void* f0; std::uint32_t f8; std::uint32_t fc; };
struct sub_56c5470_rsi { std::uint64_t f0; std::uint64_t f8; };
struct sub_56c5470_rsp { std::uint8_t pad0x00[0x80]; std::uint8_t f80; };

// ---- semantic layouts used by the lifted body ------------------------------

// a1 (rcx, saved at [rbp+0x18]): the 5-qword range object this function returns.
struct sub_56c5470_out {
    void* owner;       // +0x00 (0x56c57a5 W shrink path, 0x56c5859 W empty path)
    void* allocator;   // +0x08 (0x56c57ac W, 0x56c5860 W)
    void* begin;       // +0x10 (0x56c57b3 W, 0x56c582d W, 0x56c5867 W)
    void* end;         // +0x18 (0x56c5831 W, 0x56c584b W)
    void* capacity;    // +0x20 (0x56c57b8 W, 0x56c5839 W, 0x56c586c W)
};

// 0xC8-byte record walked by rbx (flags at 0x56c560e, mask at 0x56c5619,
// index at 0x56c5658); one output element is produced per accepted record.
struct sub_56c5470_element {
    std::uint32_t flags;            // +0x00 (0x56c560e R, 0x56c563f R byte)
    std::uint8_t  pad04[0x04];
    std::uint64_t mask;             // +0x08 (0x56c5619 R)
    std::uint16_t index;            // +0x10 (0x56c5658 R)
    std::uint8_t  pad12[0xC8 - 0x12];
};

// One link of the chain (r8): next at +0x00, record range [first,last) at
// +0x10/+0x18, per-node tag at +0x28 (copied into the payload of each element).
struct sub_56c5470_node {
    sub_56c5470_node* next;         // +0x00 (0x56c54c8 R, 0x56c55a4 R)
    std::uint8_t pad08[0x08];
    sub_56c5470_element* first;     // +0x10 (0x56c54c4 R, 0x56c55b1 R)
    sub_56c5470_element* last;      // +0x18 (0x56c54c0 R, 0x56c55b5 R)
    std::uint8_t pad20[0x08];
    std::uintptr_t tag;             // +0x28 (0x56c55c2 R, address only)
};

// a3 (r8): chain head pointer lives at +0x40; the chain is circular through it.
struct sub_56c5470_chain {
    std::uint8_t pad00[0x40];
    sub_56c5470_node* head;         // +0x40 (0x56c549c R, 0x56c556a R)
};

// Allocation result written by sub_a78940 at [rbp-0x60].
struct sub_56c5470_alloc {
    std::uintptr_t object;          // +0x00 (0x56c5521 R; first qword is the base)
    std::uintptr_t control;         // +0x08 (0x56c5525 R; refcounted block or null)
    std::uintptr_t offset;          // +0x10 (0x56c551d R; buffer offset in the block)
};

// 16-byte payload copied next to every output element (movups [rbp-0x10]).
struct sub_56c5470_payload {
    std::uintptr_t element;         // +0x00 (0x56c5624 W: rbx)
    std::uintptr_t tag;             // +0x08 (0x56c5628 W: node+0x28)
};

#pragma pack(pop)

static_assert(offsetof(sub_56c5470_rdx, f0) == 0x0, "sub_0x56c5470 rdx+0x0 field");
static_assert(sizeof(sub_56c5470_rdx) >= 0x8, "sub_0x56c5470 rdx sizeof lower bound");

static_assert(offsetof(sub_56c5470_r8, f0) == 0x0, "sub_0x56c5470 r8+0x0 field");
static_assert(offsetof(sub_56c5470_r8, f10) == 0x10, "sub_0x56c5470 r8+0x10 field");
static_assert(offsetof(sub_56c5470_r8, f18) == 0x18, "sub_0x56c5470 r8+0x18 field");
static_assert(offsetof(sub_56c5470_r8, f28) == 0x28, "sub_0x56c5470 r8+0x28 field");
static_assert(offsetof(sub_56c5470_r8, f40) == 0x40, "sub_0x56c5470 r8+0x40 field");
static_assert(sizeof(sub_56c5470_r8) >= 0x48, "sub_0x56c5470 r8 sizeof lower bound");

static_assert(offsetof(sub_56c5470_r9, f0) == 0x0, "sub_0x56c5470 r9+0x0 field");
static_assert(offsetof(sub_56c5470_r9, f8) == 0x8, "sub_0x56c5470 r9+0x8 field");
static_assert(offsetof(sub_56c5470_r9, f10) == 0x10, "sub_0x56c5470 r9+0x10 field");
static_assert(offsetof(sub_56c5470_r9, f20) == 0x20, "sub_0x56c5470 r9+0x20 field");
static_assert(sizeof(sub_56c5470_r9) >= 0x28, "sub_0x56c5470 r9 sizeof lower bound");

static_assert(offsetof(sub_56c5470_r13, f0) == 0x0, "sub_0x56c5470 r13+0x0 field");
static_assert(offsetof(sub_56c5470_r13, f8) == 0x8, "sub_0x56c5470 r13+0x8 field");
static_assert(sizeof(sub_56c5470_r13) >= 0x18, "sub_0x56c5470 r13 sizeof lower bound");

static_assert(offsetof(sub_56c5470_rax, f0) == 0x0, "sub_0x56c5470 rax+0x0 field");
static_assert(offsetof(sub_56c5470_rax, f8) == 0x8, "sub_0x56c5470 rax+0x8 field");
static_assert(offsetof(sub_56c5470_rax, f8b0) == 0x8b0, "sub_0x56c5470 rax+0x8b0 field");
static_assert(sizeof(sub_56c5470_rax) >= 0x8b8, "sub_0x56c5470 rax sizeof lower bound");

static_assert(offsetof(sub_56c5470_rbp, f0) == 0x0, "sub_0x56c5470 rbp+0x0 field");
static_assert(offsetof(sub_56c5470_rbp, f8) == 0x8, "sub_0x56c5470 rbp+0x8 field");
static_assert(offsetof(sub_56c5470_rbp, f10) == 0x10, "sub_0x56c5470 rbp+0x10 field");
static_assert(offsetof(sub_56c5470_rbp, f18) == 0x18, "sub_0x56c5470 rbp+0x18 field");
static_assert(offsetof(sub_56c5470_rbp, f20) == 0x20, "sub_0x56c5470 rbp+0x20 field");
static_assert(offsetof(sub_56c5470_rbp, f28) == 0x28, "sub_0x56c5470 rbp+0x28 field");
static_assert(offsetof(sub_56c5470_rbp, f30) == 0x30, "sub_0x56c5470 rbp+0x30 field");
static_assert(offsetof(sub_56c5470_rbp, fa0) == 0xa0, "sub_0x56c5470 rbp+0xa0 field");
static_assert(sizeof(sub_56c5470_rbp) >= 0xa8, "sub_0x56c5470 rbp sizeof lower bound");

static_assert(offsetof(sub_56c5470_rbx, f0) == 0x0, "sub_0x56c5470 rbx+0x0 field");
static_assert(offsetof(sub_56c5470_rbx, f8) == 0x8, "sub_0x56c5470 rbx+0x8 field");
static_assert(offsetof(sub_56c5470_rbx, f10) == 0x10, "sub_0x56c5470 rbx+0x10 field");
static_assert(sizeof(sub_56c5470_rbx) >= 0x12, "sub_0x56c5470 rbx sizeof lower bound");

static_assert(offsetof(sub_56c5470_rdi, f0) == 0x0, "sub_0x56c5470 rdi+0x0 field");
static_assert(offsetof(sub_56c5470_rdi, f8) == 0x8, "sub_0x56c5470 rdi+0x8 field");
static_assert(offsetof(sub_56c5470_rdi, fc) == 0xc, "sub_0x56c5470 rdi+0xc field");
static_assert(sizeof(sub_56c5470_rdi) >= 0x10, "sub_0x56c5470 rdi sizeof lower bound");

static_assert(offsetof(sub_56c5470_rsi, f0) == 0x0, "sub_0x56c5470 rsi+0x0 field");
static_assert(offsetof(sub_56c5470_rsi, f8) == 0x8, "sub_0x56c5470 rsi+0x8 field");
static_assert(sizeof(sub_56c5470_rsi) >= 0x10, "sub_0x56c5470 rsi sizeof lower bound");

static_assert(offsetof(sub_56c5470_rsp, f80) == 0x80, "sub_0x56c5470 rsp+0x80 field");
static_assert(sizeof(sub_56c5470_rsp) >= 0x81, "sub_0x56c5470 rsp sizeof lower bound");

static_assert(offsetof(sub_56c5470_out, owner) == 0x0, "sub_56c5470_out::owner");
static_assert(offsetof(sub_56c5470_out, allocator) == 0x8, "sub_56c5470_out::allocator");
static_assert(offsetof(sub_56c5470_out, begin) == 0x10, "sub_56c5470_out::begin");
static_assert(offsetof(sub_56c5470_out, end) == 0x18, "sub_56c5470_out::end");
static_assert(offsetof(sub_56c5470_out, capacity) == 0x20, "sub_56c5470_out::capacity");
static_assert(sizeof(sub_56c5470_out) == 0x28, "sub_56c5470_out size");

static_assert(offsetof(sub_56c5470_element, flags) == 0x0, "sub_56c5470_element::flags");
static_assert(offsetof(sub_56c5470_element, mask) == 0x8, "sub_56c5470_element::mask");
static_assert(offsetof(sub_56c5470_element, index) == 0x10, "sub_56c5470_element::index");
static_assert(sizeof(sub_56c5470_element) == 0xC8, "sub_56c5470_element stride");

static_assert(offsetof(sub_56c5470_node, next) == 0x0, "sub_56c5470_node::next");
static_assert(offsetof(sub_56c5470_node, first) == 0x10, "sub_56c5470_node::first");
static_assert(offsetof(sub_56c5470_node, last) == 0x18, "sub_56c5470_node::last");
static_assert(offsetof(sub_56c5470_node, tag) == 0x28, "sub_56c5470_node::tag");

static_assert(offsetof(sub_56c5470_chain, head) == 0x40, "sub_56c5470_chain::head");

static_assert(offsetof(sub_56c5470_alloc, object) == 0x0, "sub_56c5470_alloc::object");
static_assert(offsetof(sub_56c5470_alloc, control) == 0x8, "sub_56c5470_alloc::control");
static_assert(offsetof(sub_56c5470_alloc, offset) == 0x10, "sub_56c5470_alloc::offset");

static_assert(offsetof(sub_56c5470_payload, element) == 0x0, "sub_56c5470_payload::element");
static_assert(offsetof(sub_56c5470_payload, tag) == 0x8, "sub_56c5470_payload::tag");

// Signature (x64 Microsoft ABI): rcx = out range object, rdx = input container
// holding the allocator pointer, r8 = chain whose circular head is at +0x40,
// r9 = filter set, [rsp+0x28] = context object handed to sub_56894c0.
// Returns the out object (r15) in rax. 0x56c5470 push rbp; 0x56c5471 push r15.
void* sub_56c5470(void* out, void* input, sub_56c5470_chain* chain, void* filter, void* context);

} // namespace native::helpers
