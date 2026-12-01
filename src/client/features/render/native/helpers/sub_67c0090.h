#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_67c0090, reverse-engineered from the disassembly
// of [0x67c0090, 0x67c02f8), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct FrameBuilder {
    void* vtable;                    // +0x00: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x67c00a6:R, 0x67c02c9:R)
    std::uint64_t* currentPtr;       // +0x08: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 15  (R/W cited: 0x67c00a9:R, 0x67c015d:R, 0x67c0173:W, 0x67c0245:R, 0x67c02be:R)
    std::uint8_t pad0x10[0x8];       // +0x10..+0x17 padding (no observed access)
    std::uint64_t* endPtr;           // +0x18: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x67c00ad:R)
    std::uint64_t committedPtr;      // +0x20: std::uint64_t R/W  (R/W cited: 0x67c00ca:R, 0x67c0177:R, 0x67c01eb:R, 0x67c0241:W, 0x67c02ba:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct FrameBuilderArg {
    void* vtable;                    // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 15  (R/W cited: 0x67c00f0:R, 0x67c0250:R)
    void* field8;                    // +0x08: void* R  (R/W cited: 0x67c0253:R)
};
#pragma pack(pop)

// Struct for base register r13 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct FrameState {
    std::uint8_t pad0x00[0x10];      // +0x00..+0x0f padding (no observed access)
    std::uint8_t field10;            // +0x10: std::uint8_t R  (R/W cited: 0x67c02a3:R)
    std::uint8_t pad0x11[0x7];       // +0x11..+0x17 padding (no observed access)
    std::uint64_t atomicCounter18;   // +0x18: std::uint64_t RW  (R/W cited: 0x67c0295:RW)
    std::uint64_t atomicCounter20;   // +0x20: std::uint64_t RW  (R/W cited: 0x67c0150:RW)
    std::uint8_t pad0x28[0x30];      // +0x28..+0x57 padding (no observed access)
    std::uint16_t field58;           // +0x58: std::uint16_t R  (R/W cited: 0x67c00dd:R)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct FrameIter {
    std::uint64_t field0;            // +0x00: std::uint64_t R  (R/W cited: 0x67c02a0:R)
    std::uint8_t field8;             // +0x08: std::uint8_t R  (R/W cited: 0x67c0155:R)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct RefCounted {
    void* vtable;                    // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 15  (R/W cited: 0x67c0127:R, 0x67c013d:R, 0x67c01c3:R, 0x67c01d9:R, 0x67c0219:R, 0x67c022f:R)
    std::uint32_t strongRefCount;    // +0x08: std::uint32_t RW  (R/W cited: 0x67c0120:RW, 0x67c01bc:RW, 0x67c0212:RW)
    std::uint32_t weakRefCount;      // +0x0c: std::uint32_t RW  (R/W cited: 0x67c0136:RW, 0x67c01d2:RW, 0x67c0228:RW)
    std::uint8_t pad0x10[0x70];      // +0x10..+0x7f padding (no observed access)
    std::uint16_t field80;           // +0x80: std::uint16_t R  (R/W cited: 0x67c025e:R)
    std::uint8_t pad0x82[0x1e];      // +0x82..+0x9f padding (no observed access)
    std::uint64_t fieldA0;           // +0xa0: std::uint64_t W  (R/W cited: 0x67c0266:W)
    std::uint8_t fieldA8;            // +0xa8: std::uint8_t W  (R/W cited: 0x67c026d:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct FrameData {
    void* vtable;                    // +0x00: void* R/RW // vtable-call slot(s) slot 0,slot 1,slot 15  (R/W cited: 0x67c00f3:R, 0x67c012a:R, 0x67c01c6:R, 0x67c01f9:RW, 0x67c021c:R, 0x67c025b:R, 0x67c029c:RW)
    RefCounted* refCounted;          // +0x08: void* R/RW // vtable-call slot(s) slot 0,slot 1,slot 4,slot 15  (R/W cited: 0x67c0106:R, 0x67c0113:RW, 0x67c0117:R, 0x67c0140:R, 0x67c01dc:R, 0x67c0232:R)
    std::uint64_t field10;           // +0x10: std::uint64_t R  (R/W cited: 0x67c010a:R)
    std::uint8_t pad0x18[0x60];      // +0x18..+0x77 padding (no observed access)
    std::uint64_t field78;           // +0x78: std::uint64_t R  (R/W cited: 0x67c028c:R)
    std::uint8_t pad0x80[0x10];      // +0x80..+0x8f padding (no observed access)
    std::uint8_t field90;            // +0x90: std::uint8_t R  (R/W cited: 0x67c00f6:R)
    std::uint8_t pad0x91[0x7];       // +0x91..+0x97 padding (no observed access)
    std::uint8_t field98;            // +0x98: std::uint8_t R  (R/W cited: 0x67c00e7:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct FrameArray {
    RefCounted* items[2];            // +0x00: void*[2] R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 15  (R/W cited: 0x67c00d9:R, 0x67c01b2:W, 0x67c0257:R, 0x67c0288:R)
    // // +0x08: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x67c01ad:R, 0x67c0209:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t fields10[2];       // +0x10: std::uint64_t[2] R/W  (R/W cited: 0x67c0159:R, 0x67c0194:R, 0x67c019e:R, 0x67c01a7:W)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct StackFrame {
    std::uint32_t field0;            // +0x00: std::uint32_t RW  (R/W cited: 0x67c02ad:RW)
    std::uint8_t pad0x04[0x24];      // +0x04..+0x27 padding (no observed access)
    std::uint64_t savedCurrentPtr;   // +0x28: std::uint64_t R/W  (R/W cited: 0x67c00b9:W, 0x67c02d7:R)
    std::uint64_t savedEndPtr;       // +0x30: std::uint64_t R/W  (R/W cited: 0x67c00b4:W, 0x67c02d2:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(FrameBuilder, vtable) == 0x0, "sub_0x67c0090 rcx+0x0 field");
static_assert(offsetof(FrameBuilder, currentPtr) == 0x8, "sub_0x67c0090 rcx+0x8 field");
static_assert(offsetof(FrameBuilder, endPtr) == 0x18, "sub_0x67c0090 rcx+0x18 field");
static_assert(offsetof(FrameBuilder, committedPtr) == 0x20, "sub_0x67c0090 rcx+0x20 field");
static_assert(sizeof(FrameBuilder) >= 0x28, "sub_0x67c0090 rcx sizeof lower bound");

static_assert(offsetof(FrameBuilderArg, vtable) == 0x0, "sub_0x67c0090 rdx+0x0 field");
static_assert(offsetof(FrameBuilderArg, field8) == 0x8, "sub_0x67c0090 rdx+0x8 field");
static_assert(sizeof(FrameBuilderArg) >= 0x10, "sub_0x67c0090 rdx sizeof lower bound");

static_assert(offsetof(FrameState, field10) == 0x10, "sub_0x67c0090 r13+0x10 field");
static_assert(offsetof(FrameState, atomicCounter18) == 0x18, "sub_0x67c0090 r13+0x18 field");
static_assert(offsetof(FrameState, atomicCounter20) == 0x20, "sub_0x67c0090 r13+0x20 field");
static_assert(offsetof(FrameState, field58) == 0x58, "sub_0x67c0090 r13+0x58 field");
static_assert(sizeof(FrameState) >= 0x5a, "sub_0x67c0090 r13 sizeof lower bound");

static_assert(offsetof(FrameIter, field0) == 0x0, "sub_0x67c0090 r14+0x0 field");
static_assert(offsetof(FrameIter, field8) == 0x8, "sub_0x67c0090 r14+0x8 field");
static_assert(sizeof(FrameIter) >= 0x9, "sub_0x67c0090 r14 sizeof lower bound");

static_assert(offsetof(RefCounted, vtable) == 0x0, "sub_0x67c0090 r15+0x0 field");
static_assert(offsetof(RefCounted, strongRefCount) == 0x8, "sub_0x67c0090 r15+0x8 field");
static_assert(offsetof(RefCounted, weakRefCount) == 0xc, "sub_0x67c0090 r15+0xc field");
static_assert(offsetof(RefCounted, field80) == 0x80, "sub_0x67c0090 r15+0x80 field");
static_assert(offsetof(RefCounted, fieldA0) == 0xa0, "sub_0x67c0090 r15+0xa0 field");
static_assert(offsetof(RefCounted, fieldA8) == 0xa8, "sub_0x67c0090 r15+0xa8 field");
static_assert(sizeof(RefCounted) >= 0xa9, "sub_0x67c0090 r15 sizeof lower bound");

static_assert(offsetof(FrameData, vtable) == 0x0, "sub_0x67c0090 rax+0x0 field");
static_assert(offsetof(FrameData, refCounted) == 0x8, "sub_0x67c0090 rax+0x8 field");
static_assert(offsetof(FrameData, field10) == 0x10, "sub_0x67c0090 rax+0x10 field");
static_assert(offsetof(FrameData, field78) == 0x78, "sub_0x67c0090 rax+0x78 field");
static_assert(offsetof(FrameData, field90) == 0x90, "sub_0x67c0090 rax+0x90 field");
static_assert(offsetof(FrameData, field98) == 0x98, "sub_0x67c0090 rax+0x98 field");
static_assert(sizeof(FrameData) >= 0x99, "sub_0x67c0090 rax sizeof lower bound");

static_assert(offsetof(FrameArray, items) == 0x0, "sub_0x67c0090 rbp+0x0 field");
static_assert(offsetof(FrameArray, fields10) == 0x10, "sub_0x67c0090 rbp+0x10 field");
static_assert(sizeof(FrameArray) >= 0x20, "sub_0x67c0090 rbp sizeof lower bound");

static_assert(offsetof(StackFrame, field0) == 0x0, "sub_0x67c0090 rsp+0x0 field");
static_assert(offsetof(StackFrame, savedCurrentPtr) == 0x28, "sub_0x67c0090 rsp+0x28 field");
static_assert(offsetof(StackFrame, savedEndPtr) == 0x30, "sub_0x67c0090 rsp+0x30 field");
static_assert(sizeof(StackFrame) >= 0x38, "sub_0x67c0090 rsp sizeof lower bound");

// Forward declarations for callees in the lift set
extern "C" void sub_a79e10(RefCounted* rcx, void* rdx);
extern "C" void sub_67c0300(RefCounted* rcx, void* rdx);
extern "C" void sub_eec6de0(void* rcx, void* rdx, std::uint64_t r8);

// Signature (x64 Microsoft ABI) - first two args in rcx, rdx
std::uint64_t sub_67c0090(FrameBuilder* self, FrameBuilderArg* arg);

} // namespace native::helpers