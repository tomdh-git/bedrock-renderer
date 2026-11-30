#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_5689c00, reverse-engineered from the disassembly
// of [0x5689c00, 0x5689ef1), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// 24-byte element: sort key (two uint64_t at +0x0, +0x8) and payload pointer at +0x10.
// The full 16-byte key is moved with movups; the low uint64_t is compared as signed
// (jl/jg on cmp r9,r10 where r9/r10 = [reg+0x0]).
#pragma pack(push, 1)
struct FrameGraphNode {
    uint64_t key[2];   // +0x00: sort key (low uint64_t compared as signed int64_t)
    void* payload;     // +0x10: associated payload pointer
};
#pragma pack(pop)

// Struct for base register rcx (output result pointer) [proven base]
#pragma pack(push, 1)
struct sub_5689c00_rcx {
    uint64_t f0;       // +0x00: output begin pointer (written at 0x5689eb9)
    uint64_t f8;       // +0x08: output end pointer   (written at 0x5689ebc)
};
#pragma pack(pop)

// Struct for base register rdx (input array base a1 / working pointer) [proven base]
#pragma pack(push, 1)
struct sub_5689c00_rdx {
    FrameGraphNode nodes[1];  // +0x00: flexible array of 24-byte nodes
};
#pragma pack(pop)

// Struct for base register r8 (input array end a2) [proven base]
#pragma pack(push, 1)
struct sub_5689c00_r8 {
    uint8_t f0;        // +0x00: probed via nop [rax] at 0x5689c7d
};
#pragma pack(pop)

// Struct for base register r14 (working pointer into a1 array) [proven base]
#pragma pack(push, 1)
struct sub_5689c00_r14 {
    FrameGraphNode nodes[1];  // +0x00: flexible array of 24-byte nodes
};
#pragma pack(pop)

// Stack frame layout at rsp - matches original scaffold field names for static_asserts
#pragma pack(push, 1)
struct sub_5689c00_rsp {
    uint8_t pad0x00[0x20];   // +0x00..+0x1f: home space / locals
    uint8_t f20[16];         // +0x20..+0x2f: xmm0 spill slot (16 bytes)
    void* f30;               // +0x30: payload pointer spill (8 bytes)
    uint64_t f38;            // +0x38: stack cookie (xor of gs:0x1230A0C0 and rsp)
};
#pragma pack(pop)

static_assert(offsetof(sub_5689c00_rcx, f0) == 0x0, "sub_0x5689c00 rcx+0x0 field");
static_assert(offsetof(sub_5689c00_rcx, f8) == 0x8, "sub_0x5689c00 rcx+0x8 field");
static_assert(sizeof(sub_5689c00_rcx) >= 0x10, "sub_0x5689c00 rcx sizeof lower bound");

static_assert(offsetof(FrameGraphNode, key) == 0x0, "FrameGraphNode key offset");
static_assert(offsetof(FrameGraphNode, payload) == 0x10, "FrameGraphNode payload offset");
static_assert(sizeof(FrameGraphNode) == 0x18, "FrameGraphNode size");

static_assert(offsetof(sub_5689c00_rsp, f20) == 0x20, "sub_0x5689c00 rsp+0x20 field");
static_assert(offsetof(sub_5689c00_rsp, f30) == 0x30, "sub_0x5689c00 rsp+0x30 field");
static_assert(offsetof(sub_5689c00_rsp, f38) == 0x38, "sub_0x5689c00 rsp+0x38 field");
static_assert(sizeof(sub_5689c00_rsp) >= 0x40, "sub_0x5689c00 rsp sizeof lower bound");

// Forward declaration for callee in the lift set (3 pointer args, void return).
void sub_5689f00(void* a0, void* a1, void* a2);

// Signature: (output_result*, input_begin*, input_end*) -> output_result*
// rcx = output_result (writes two FrameGraphNode* at [out], [out+8])
// rdx = input_begin  (FrameGraphNode* array start)
// r8  = input_end    (FrameGraphNode* array end, exclusive)
FrameGraphNode** sub_5689c00(FrameGraphNode** output_result, FrameGraphNode* input_begin, FrameGraphNode* input_end);

} // namespace native::helpers