#pragma once

#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_675d320, reverse-engineered from the disassembly
// of [0x675d320, 0x675d42f), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field meanings come from the call ordering.
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
//
// Semantics recovered from the listing:
//   * this+0xA0 is handed to sub_9bd4a0 (lookup) / sub_9bd6d0 (commit)
//   * this+0x38 is a polymorphic object: [obj]=vtable, vtable[1] allocates, vtable[2] disposes
//   * this+0x40 / this+0x48 are the head/tail links of an intrusive node list
//   * this+0x50 is handed by address to sub_eec59f0 / sub_eec5a10 (lock pair)
//   * rdi points at a freshly allocated {next, prev, payload} node; payload is at +0x10

// Struct for base register rcx (the `self` pointer) [proven offsets]
#pragma pack(push, 1)
struct sub_675d320_rcx {
    std::uint8_t pad0x00[0x38];   // +0x00..+0x37 padding (no observed access)
    void* f38;   // +0x38: allocator/disposer object; vtable[1] allocates, vtable[2] disposes (R 0x675d386)
    void* f40;   // +0x40: list head link; its address is stored as node->next (lea 0x675d3cb)
    void* f48;   // +0x48: list tail link; overwritten with the new node (R 0x675d3cf, W 0x675d3dd)
    void* f50;   // +0x50: lock object; address passed to sub_eec59f0 / sub_eec5a10 (lea 0x675d3af)
    std::uint8_t pad0x58[0x44];   // +0x58..+0x9b padding (no observed access)
    std::uint32_t f9c;   // +0x9c: count/state word compared with 0x7FFFFFFF (R 0x675d3bf, W 0x675d41a)
    std::uint8_t fa0;   // +0xa0: embedded container; address passed to sub_9bd4a0 / sub_9bd6d0 (R 0x675d32c)
    std::uint8_t pad0xa1[0x3];   // +0xa1..+0xa3 padding (no observed access)
};
#pragma pack(pop)

// Struct for base register rdi/rax: freshly allocated intrusive node.
// Layout proven by [0x675d36e]/[0x675d3cb]: next at +0, prev at +8, zeroed payload at +0x10.
#pragma pack(push, 1)
struct sub_675d320_rax {
    void* f0;   // +0x00: next link (W 0x675d36e, W 0x675d3d7)
    void* f8;   // +0x08: prev link (W 0x675d371, W 0x675d3d3)
    void* f10;  // +0x10: payload first qword, zeroed before insertion (W 0x675d379)
};
#pragma pack(pop)

// Struct for base register rbx: only its value (an interior pointer) is passed to callees.
#pragma pack(push, 1)
struct sub_675d320_rbx {
    void* f0;   // +0x00: object header at the pointed-to location (R 0x675d350)
};
#pragma pack(pop)

// Struct for base register rsp: the local slot at [rsp+0x20] holds the node payload pointer.
#pragma pack(push, 1)
struct sub_675d320_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    void* f20;   // +0x20: payload pointer stored then addressed with lea (W 0x675d381, addr 0x675d399)
};
#pragma pack(pop)

static_assert(offsetof(sub_675d320_rcx, f38) == 0x38, "sub_0x675d320 rcx+0x38 field");
static_assert(offsetof(sub_675d320_rcx, f40) == 0x40, "sub_0x675d320 rcx+0x40 field");
static_assert(offsetof(sub_675d320_rcx, f48) == 0x48, "sub_0x675d320 rcx+0x48 field");
static_assert(offsetof(sub_675d320_rcx, f50) == 0x50, "sub_0x675d320 rcx+0x50 field");
static_assert(offsetof(sub_675d320_rcx, f9c) == 0x9c, "sub_0x675d320 rcx+0x9c field");
static_assert(offsetof(sub_675d320_rcx, fa0) == 0xa0, "sub_0x675d320 rcx+0xa0 field");
static_assert(sizeof(sub_675d320_rcx) >= 0xa1, "sub_0x675d320 rcx sizeof lower bound");

static_assert(offsetof(sub_675d320_rax, f0) == 0x0, "sub_0x675d320 node+0x0 field");
static_assert(offsetof(sub_675d320_rax, f8) == 0x8, "sub_0x675d320 node+0x8 field");
static_assert(offsetof(sub_675d320_rax, f10) == 0x10, "sub_0x675d320 node+0x10 field");
static_assert(sizeof(sub_675d320_rax) >= 0x18, "sub_0x675d320 node sizeof lower bound");

static_assert(offsetof(sub_675d320_rbx, f0) == 0x0, "sub_0x675d320 rbx+0x0 field");
static_assert(sizeof(sub_675d320_rbx) >= 0x8, "sub_0x675d320 rbx sizeof lower bound");

static_assert(offsetof(sub_675d320_rsp, f20) == 0x20, "sub_0x675d320 rsp+0x20 field");
static_assert(sizeof(sub_675d320_rsp) >= 0x28, "sub_0x675d320 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): rcx = this, rax = pointer to the node payload
// (or to the existing element payload on the lookup fast path).
// 0x675d320  push r14; 0x675d322  push rsi; 0x675d323  push rdi; 0x675d324  push rbx
void* sub_675d320(void* self);

} // namespace native::helpers
