#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_5688ff0, reverse-engineered from the disassembly
// of [0x5688ff0, 0x5689430), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (first arg: self/frame_graph_builder) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct FrameGraphBuilder {
    void* vftable;                    // +0x00: void* R // vtable-call slot(s) slot 0,1,2,3,278  (R/W cited: 0x5689058:R, 0x568909a:R, 0x56890c7:R, 0x56890dc:R, 0x5689144:R, 0x56891d2:R)
    std::uint64_t field_8;            // +0x08: std::uint64_t R/RW  (R/W cited: 0x56890c1:RW, 0x56891d5:R, 0x5689206:R)
    // +0x0c: std::uint32_t RW  (R/W cited: 0x56890d6:RW)   [subsumed by earlier field; overlapping access, no separate field]
    void* begin;                      // +0x10: void* R  (R/W cited: 0x5689054:R, 0x5689151:R)
    void* end;                        // +0x18: void* R  (R/W cited: 0x5689050:R, 0x5689155:R)
    std::uint8_t pad0x20[0x8];        // +0x20..+0x27 padding (no observed access)
    std::uint8_t flags;               // +0x28: std::uint8_t R  (R/W cited: 0x5689162:R)
};
#pragma pack(pop)

// Struct for base register rdx (second arg: a1/input_data) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct InputData {
    void* ptr;                        // +0x00: void* R  (R/W cited: 0x568906b:R, 0x5689101:R)
};
#pragma pack(pop)

// Struct for base register r8 (third arg: a2/render_pass_data) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct RenderPassData {
    void* vftable;                    // +0x00: void* R  (R/W cited: 0x56890fb:R)
    std::uint8_t pad0x08[0x38];       // +0x08..+0x3f padding (no observed access)
    void* list_head;                  // +0x40: void* R  (R/W cited: 0x568901f:R)
};
#pragma pack(pop)

// Struct for base register r9 (fourth arg: a3/output_frame_graph) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct OutputFrameGraph {
    std::uint64_t field_0;            // +0x00: std::uint64_t R/W  (R/W cited: 0x56891cf:R, 0x5689344:W, 0x5689372:R, 0x56893f8:W)
    std::uint8_t field_8;             // +0x08: std::uint8_t W  (R/W cited: 0x568934b:W, 0x56893ff:W)
    std::uint8_t pad0x09[0x7];        // +0x09..+0x0f padding (no observed access)
    std::uint64_t begin[2];           // +0x10: std::uint64_t[2] W  (R/W cited: 0x5689352:W, 0x56893cc:W, 0x5689406:W)
    // +0x18: std::uint8_t W  (R/W cited: 0x56893d0:W, 0x56893ea:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t end;                // +0x20: std::uint64_t W  (R/W cited: 0x5689357:W, 0x56893d8:W, 0x568940b:W)
};
#pragma pack(pop)

// Struct for base register r13 (refcounted allocation result) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct RefCountedAlloc {
    void* vftable;                    // +0x00: void* R/W  (R/W cited: 0x568918c:W, 0x5689269:R, 0x5689288:R, 0x5689297:R, 0x568929b:R, 0x56892b6:R, 0x5689394:R, 0x56893a6:R)
    // +0x01: std::uint8_t R  (R/W cited: 0x568922e:R)   [subsumed by earlier field; overlapping access, no separate field]
    void* refcounts[2];               // +0x08: void*[2] R/RW/W  (R/W cited: 0x5689194:W, 0x5689290:RW, 0x56892ba:R, 0x56893bc:R)
    // +0x0c: std::uint32_t RW  (R/W cited: 0x56892af:RW)   [subsumed by earlier field; overlapping access, no separate field]
};
#pragma pack(pop)

// Struct for base register rax (vtable object with far field) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct VTableObject {
    void* vftable;                    // +0x00: void* R  (R/W cited: 0x56890b9:R, 0x56890ca:R, 0x56893a3:R, 0x56893b9:R)
    void* field_8;                    // +0x08: void* R/RW  (R/W cited: 0x56890df:R, 0x568939c:RW)
    // +0x0c: std::uint32_t RW  (R/W cited: 0x56893b2:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x10[0x8a0];      // +0x10..+0x8af padding (no observed access)
    void* field_8b0;                  // +0x8b0: void* R  (R/W cited: 0x56891e7:R)
};
#pragma pack(pop)

// Struct for base register rbp (stack frame variables) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct FrameGraphBuilderStackFrame {
    std::uint8_t byte_0;              // +0x00: std::uint8_t W  (R/W cited: 0x56891cb:W)
    std::uint8_t pad0x01[0x7];        // +0x01..+0x07 padding (no observed access)
    void* current_node;               // +0x08: void* R/W  (R/W cited: 0x5689140:R, 0x568915c:W, 0x56891e3:R)
    std::uint64_t saved_r10;          // +0x10: std::uint64_t R/W  (R/W cited: 0x568929e:W, 0x56892ab:R, 0x56892c7:R)
    void* saved_self;                 // +0x18: void* R/W  (R/W cited: 0x568902a:W, 0x568933c:R, 0x56893f0:R)
    void* saved_a1;                   // +0x20: void* R/W  (R/W cited: 0x5689117:W, 0x5689340:R, 0x56893f4:R)
    void* saved_ptr;                  // +0x28: void* R/W  (R/W cited: 0x5689071:W, 0x5689104:W, 0x5689265:R, 0x5689347:R, 0x56893fb:R)
    std::uint64_t sentinel;           // +0x30: std::uint64_t W  (R/W cited: 0x568900b:W)
    std::uint8_t pad0x38[0x68];       // +0x38..+0x9f padding (no observed access)
    void* a4;                         // +0xa0: void* R  (R/W cited: 0x5689170:R)
};
#pragma pack(pop)

// Struct for base register rsi (element being processed) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct GraphElement {
    void* vftable;                    // +0x00: void* R  (R/W cited: 0x56891b8:R, 0x56891de:R)
    std::uint8_t pad0x08[0x8];        // +0x08..+0x0f padding (no observed access)
    std::uint16_t index;              // +0x10: std::uint16_t R  (R/W cited: 0x56891f7:R)
};
#pragma pack(pop)

// Struct for base register rsp (stack pointer for rbp setup) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct RspFrame {
    std::uint8_t pad0x00[0x80];       // +0x00..+0x7f padding (no observed access)
    std::uint8_t byte_80;             // +0x80: std::uint8_t R  (R/W cited: 0x5689003:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(FrameGraphBuilder, vftable) == 0x0, "sub_0x5688ff0 rcx+0x0 field");
static_assert(offsetof(FrameGraphBuilder, field_8) == 0x8, "sub_0x5688ff0 rcx+0x8 field");
static_assert(offsetof(FrameGraphBuilder, begin) == 0x10, "sub_0x5688ff0 rcx+0x10 field");
static_assert(offsetof(FrameGraphBuilder, end) == 0x18, "sub_0x5688ff0 rcx+0x18 field");
static_assert(offsetof(FrameGraphBuilder, flags) == 0x28, "sub_0x5688ff0 rcx+0x28 field");
static_assert(sizeof(FrameGraphBuilder) >= 0x29, "sub_0x5688ff0 rcx sizeof lower bound");

static_assert(offsetof(InputData, ptr) == 0x0, "sub_0x5688ff0 rdx+0x0 field");
static_assert(sizeof(InputData) >= 0x8, "sub_0x5688ff0 rdx sizeof lower bound");

static_assert(offsetof(RenderPassData, vftable) == 0x0, "sub_0x5688ff0 r8+0x0 field");
static_assert(offsetof(RenderPassData, list_head) == 0x40, "sub_0x5688ff0 r8+0x40 field");
static_assert(sizeof(RenderPassData) >= 0x48, "sub_0x5688ff0 r8 sizeof lower bound");

static_assert(offsetof(OutputFrameGraph, field_0) == 0x0, "sub_0x5688ff0 r9+0x0 field");
static_assert(offsetof(OutputFrameGraph, field_8) == 0x8, "sub_0x5688ff0 r9+0x8 field");
static_assert(offsetof(OutputFrameGraph, begin) == 0x10, "sub_0x5688ff0 r9+0x10 field");
static_assert(offsetof(OutputFrameGraph, end) == 0x20, "sub_0x5688ff0 r9+0x20 field");
static_assert(sizeof(OutputFrameGraph) >= 0x28, "sub_0x5688ff0 r9 sizeof lower bound");

static_assert(offsetof(RefCountedAlloc, vftable) == 0x0, "sub_0x5688ff0 r13+0x0 field");
static_assert(offsetof(RefCountedAlloc, refcounts) == 0x8, "sub_0x5688ff0 r13+0x8 field");
static_assert(sizeof(RefCountedAlloc) >= 0x18, "sub_0x5688ff0 r13 sizeof lower bound");

static_assert(offsetof(VTableObject, vftable) == 0x0, "sub_0x5688ff0 rax+0x0 field");
static_assert(offsetof(VTableObject, field_8) == 0x8, "sub_0x5688ff0 rax+0x8 field");
static_assert(offsetof(VTableObject, field_8b0) == 0x8b0, "sub_0x5688ff0 rax+0x8b0 field");
static_assert(sizeof(VTableObject) >= 0x8b8, "sub_0x5688ff0 rax sizeof lower bound");

static_assert(offsetof(FrameGraphBuilderStackFrame, byte_0) == 0x0, "sub_0x5688ff0 rbp+0x0 field");
static_assert(offsetof(FrameGraphBuilderStackFrame, current_node) == 0x8, "sub_0x5688ff0 rbp+0x8 field");
static_assert(offsetof(FrameGraphBuilderStackFrame, saved_r10) == 0x10, "sub_0x5688ff0 rbp+0x10 field");
static_assert(offsetof(FrameGraphBuilderStackFrame, saved_self) == 0x18, "sub_0x5688ff0 rbp+0x18 field");
static_assert(offsetof(FrameGraphBuilderStackFrame, saved_a1) == 0x20, "sub_0x5688ff0 rbp+0x20 field");
static_assert(offsetof(FrameGraphBuilderStackFrame, saved_ptr) == 0x28, "sub_0x5688ff0 rbp+0x28 field");
static_assert(offsetof(FrameGraphBuilderStackFrame, sentinel) == 0x30, "sub_0x5688ff0 rbp+0x30 field");
static_assert(offsetof(FrameGraphBuilderStackFrame, a4) == 0xa0, "sub_0x5688ff0 rbp+0xa0 field");
static_assert(sizeof(FrameGraphBuilderStackFrame) >= 0xa8, "sub_0x5688ff0 rbp sizeof lower bound");

static_assert(offsetof(GraphElement, vftable) == 0x0, "sub_0x5688ff0 rsi+0x0 field");
static_assert(offsetof(GraphElement, index) == 0x10, "sub_0x5688ff0 rsi+0x10 field");
static_assert(sizeof(GraphElement) >= 0x12, "sub_0x5688ff0 rsi sizeof lower bound");

static_assert(offsetof(RspFrame, byte_80) == 0x80, "sub_0x5688ff0 rsp+0x80 field");
static_assert(sizeof(RspFrame) >= 0x81, "sub_0x5688ff0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): rcx=self, rdx=a1, r8=a2, r9=a3, returns self (frame graph builder)
// 0x5688ff0  push rbp; 0x5688ff1  push r15; 0x5688ff3  push r14; 0x5688ff5  push r13
void* sub_5688ff0(void* self, void* a1, void* a2, void* a3);

} // namespace native::helpers