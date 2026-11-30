#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_6765870, reverse-engineered from the disassembly
// of [0x6765870, 0x6765be0), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands. The function is a std::vector insert that
// reallocates: a0 is a 3-pointer vector, a1 the insert position, a2 the source element.
// Element size is 0x30; each element embeds a 0x10 small-vector header (sub_6764990) at +0x0.

// Struct for base register rcx (a0: the vector object). begin/end/cap_end are element pointers.
#pragma pack(push, 1)
struct sub_6765870_rcx {
    void* begin;     // +0x00: begin pointer   (R: 0x676588d)
    std::uint64_t end;     // +0x08: end pointer     (R: 0x6765890)
    void* cap_end;   // +0x10: capacity end    (R: 0x67658b0)
};
#pragma pack(pop)

// Struct for base register rdx (holds a1 during the body; the R/W citations are the same
// vector object accessed through rbx = a0). Same 3-pointer layout as rcx.
#pragma pack(push, 1)
struct sub_6765870_rdx {
    void* begin;     // +0x00: begin pointer   (W: 0x6765b62)
    std::uint64_t end;     // +0x08: end pointer     (W: 0x6765b74)
    void* cap_end;   // +0x10: capacity end    (W: 0x6765b8a)
};
#pragma pack(pop)

// Struct for base register r14 (a 0x30-byte element): a small-vector header.
// data points at the inline buffer (element+0x10) or the heap; count is the element count;
// cap is the capacity; inline_buf is the inline storage start.
#pragma pack(push, 1)
struct sub_6765870_r14 {
    std::uint64_t data;    // +0x00: data pointer   (R/W: 0x6765ab9, W: 0x6765a24)
    std::uint32_t count;   // +0x08: element count   (R/W: 0x6765abc, W: 0x6765a27)
    std::uint32_t cap;     // +0x0c: capacity        (W: 0x6765a27 as high dword of 8-byte store)
    std::uint8_t inline_buf; // +0x10: inline buffer (R: 0x6765b03 address-taken)
};
#pragma pack(pop)

// Struct for base register rax (scratch: vtable loads and the released subobject header).
#pragma pack(push, 1)
struct sub_6765870_rax {
    void* f0;            // +0x00: vtable pointer / subobject vptr (R: 0x6765ae9)
    void* f8;            // +0x08: vtable slot / subobject field (R: 0x6765934)
    std::uint64_t f10;   // +0x10: vtable slot 2 (R: 0x6765b1b)
};
#pragma pack(pop)

// Struct for base register rbp (frame record marker at [rbp+0]).
#pragma pack(push, 1)
struct sub_6765870_rbp {
    std::uint64_t f0;    // +0x00: frame marker 0xFFFFFFFFFFFFFFFE (W: 0x6765885)
};
#pragma pack(pop)

// Struct for base register rsp (stack scratch + frame).
#pragma pack(push, 1)
struct sub_6765870_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding
    std::uint64_t f20;   // +0x20: fail-handler stack arg (W: 0x6765bc6)
    std::uint8_t pad0x28[0x18];   // +0x28..+0x3f padding
    std::uint8_t f40;    // +0x40: saved rbp slot (R: 0x6765880)
};
#pragma pack(pop)

static_assert(offsetof(sub_6765870_rcx, begin) == 0x0, "sub_0x6765870 rcx+0x0 field");
static_assert(offsetof(sub_6765870_rcx, end) == 0x8, "sub_0x6765870 rcx+0x8 field");
static_assert(offsetof(sub_6765870_rcx, cap_end) == 0x10, "sub_0x6765870 rcx+0x10 field");
static_assert(sizeof(sub_6765870_rcx) >= 0x18, "sub_0x6765870 rcx sizeof lower bound");

static_assert(offsetof(sub_6765870_rdx, begin) == 0x0, "sub_0x6765870 rdx+0x0 field");
static_assert(offsetof(sub_6765870_rdx, end) == 0x8, "sub_0x6765870 rdx+0x8 field");
static_assert(offsetof(sub_6765870_rdx, cap_end) == 0x10, "sub_0x6765870 rdx+0x10 field");
static_assert(sizeof(sub_6765870_rdx) >= 0x18, "sub_0x6765870 rdx sizeof lower bound");

static_assert(offsetof(sub_6765870_r14, data) == 0x0, "sub_0x6765870 r14+0x0 field");
static_assert(offsetof(sub_6765870_r14, count) == 0x8, "sub_0x6765870 r14+0x8 field");
static_assert(offsetof(sub_6765870_r14, cap) == 0xc, "sub_0x6765870 r14+0xc field");
static_assert(offsetof(sub_6765870_r14, inline_buf) == 0x10, "sub_0x6765870 r14+0x10 field");
static_assert(sizeof(sub_6765870_r14) >= 0x11, "sub_0x6765870 r14 sizeof lower bound");

static_assert(offsetof(sub_6765870_rax, f0) == 0x0, "sub_0x6765870 rax+0x0 field");
static_assert(offsetof(sub_6765870_rax, f8) == 0x8, "sub_0x6765870 rax+0x8 field");
static_assert(offsetof(sub_6765870_rax, f10) == 0x10, "sub_0x6765870 rax+0x10 field");
static_assert(sizeof(sub_6765870_rax) >= 0x18, "sub_0x6765870 rax sizeof lower bound");

static_assert(offsetof(sub_6765870_rbp, f0) == 0x0, "sub_0x6765870 rbp+0x0 field");
static_assert(sizeof(sub_6765870_rbp) >= 0x8, "sub_0x6765870 rbp sizeof lower bound");

static_assert(offsetof(sub_6765870_rsp, f20) == 0x20, "sub_0x6765870 rsp+0x20 field");
static_assert(offsetof(sub_6765870_rsp, f40) == 0x40, "sub_0x6765870 rsp+0x40 field");
static_assert(sizeof(sub_6765870_rsp) >= 0x41, "sub_0x6765870 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): rcx = a0 (vector, 3 pointers), rdx = a1 (insert position),
// r8 = a2 (source element). Returns RAX = new cap_end (a0 + new_cap*0x30).
// 0x6765870  push rbp; 0x6765871  push r15; 0x6765873  push r14; 0x6765875  push r13
uintptr_t sub_6765870(void* a0, void* a1, void* a2);

} // namespace native::helpers