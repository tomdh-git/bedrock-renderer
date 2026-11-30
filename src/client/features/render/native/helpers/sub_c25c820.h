#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_c25c820, reverse-engineered from the disassembly
// of [0xc25c820, 0xc25ca61), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are to be determined.
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, name/meaning to be determined]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. Field meanings to be determined.
#pragma pack(push, 1)
struct FrameContext {
    void* vtable;                    // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 5,slot 11,slot 21,slot 29
    std::uint8_t pad0x08[0x88];      // +0x08..+0x8f padding (no observed access)
    std::uint8_t refCountByte;       // +0x90: std::uint8_t RW  (lock xadd)
    std::uint8_t pad0x91[0x7];       // +0x91..+0x97 padding (no observed access)
    void* renderTargetPtr;           // +0x98: void* R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 5
    std::uint8_t pad0xa0[0x98];      // +0xa0..+0x137 padding (no observed access)
    void* frameDataPtr;              // +0x138: std::uint64_t R
    std::uint8_t pad0x140[0x210];    // +0x140..+0x34f padding (no observed access)
    std::uint8_t flag350;            // +0x350: std::uint8_t R
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, name/meaning to be determined]
#pragma pack(push, 1)
struct DrawContext {
    std::uint8_t pad0x00[0x38];      // +0x00..+0x37 padding (no observed access)
    void* resourcePtr;               // +0x38: void* R // vtable-call slot(s) slot 0,slot 19,slot 39
};
#pragma pack(pop)

// Struct for base register rax/r14/rdi (the allocated frame builder object) [proven base, name/meaning to be determined]
#pragma pack(push, 1)
struct BgfxFrameBuilder {
    void* vtable;                    // +0x00: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 4,slot 5
    std::uint64_t refCount;          // +0x08: void* R/RW/W // vtable-call slot(s) slot 0,slot 1,slot 4,slot 5,slot 11,slot 21,slot 29 (actually uint64_t refcount)
    std::uint32_t flags10;           // +0x10: std::uint32_t W
    std::uint8_t pad0x14[0x4];       // +0x14..+0x17 padding
    std::uint64_t data18[2];         // +0x18: std::uint64_t[2] R/W
    void* ptrs28[2];                 // +0x28: void*[2] R/W // vtable-call slot(s) slot 0
    std::uint64_t data38[2];         // +0x38: std::uint64_t[2] W
    std::uint64_t data48[2];         // +0x48: std::uint64_t[2] W
    std::uint64_t data58;            // +0x58: std::uint64_t W
    std::uint32_t flags60;           // +0x60: std::uint32_t R/W
    std::uint8_t pad0x64[0x4];       // +0x64..+0x67 padding
    std::uint64_t data68[2];         // +0x68: std::uint64_t[2] W
    std::uint64_t data78[2];         // +0x78: std::uint64_t[2] W
    std::uint64_t data88[2];         // +0x88: std::uint64_t[2] W
    std::uint64_t data98[2];         // +0x98: std::uint64_t[2] W
    std::uint64_t dataA8;            // +0xa8: std::uint64_t W
    std::uint8_t byteB0;             // +0xb0: std::uint8_t R
    std::uint8_t pad0xb1[0x37];      // +0xb1..+0xe7 padding
    std::uint64_t ptrE8;             // +0xe8: std::uint64_t W
    std::uint8_t byteF0;             // +0xf0: std::uint8_t W
};
#pragma pack(pop)

// Struct for base register rbp (stack frame) [proven base, name/meaning to be determined]
#pragma pack(push, 1)
struct StackFrame {
    BgfxFrameBuilder* savedBuilder;  // +0x00: std::uint64_t R/W
    std::uint64_t savedCookie;       // +0x08: std::uint64_t W (0xFFFFFFFFFFFFFFFE)
    std::uint8_t savedXmm6[16];      // +0x10: std::uint8_t R/W (xmm6 save)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(FrameContext, vtable) == 0x0, "sub_0xc25c820 rcx+0x0 field");
static_assert(offsetof(FrameContext, refCountByte) == 0x90, "sub_0xc25c820 rcx+0x90 field");
static_assert(offsetof(FrameContext, renderTargetPtr) == 0x98, "sub_0xc25c820 rcx+0x98 field");
static_assert(offsetof(FrameContext, frameDataPtr) == 0x138, "sub_0xc25c820 rcx+0x138 field");
static_assert(offsetof(FrameContext, flag350) == 0x350, "sub_0xc25c820 rcx+0x350 field");
static_assert(sizeof(FrameContext) >= 0x351, "sub_0xc25c820 rcx sizeof lower bound");

static_assert(offsetof(DrawContext, resourcePtr) == 0x38, "sub_0xc25c820 rdx+0x38 field");
static_assert(sizeof(DrawContext) >= 0x40, "sub_0xc25c820 rdx sizeof lower bound");

static_assert(offsetof(BgfxFrameBuilder, vtable) == 0x0, "sub_0xc25c820 rax+0x0 field");
static_assert(offsetof(BgfxFrameBuilder, refCount) == 0x8, "sub_0xc25c820 rax+0x8 field");
static_assert(offsetof(BgfxFrameBuilder, flags10) == 0x10, "sub_0xc25c820 rax+0x10 field");
static_assert(offsetof(BgfxFrameBuilder, data18) == 0x18, "sub_0xc25c820 rax+0x18 field");
static_assert(offsetof(BgfxFrameBuilder, ptrs28) == 0x28, "sub_0xc25c820 rax+0x28 field");
static_assert(offsetof(BgfxFrameBuilder, data38) == 0x38, "sub_0xc25c820 rax+0x38 field");
static_assert(offsetof(BgfxFrameBuilder, data48) == 0x48, "sub_0xc25c820 rax+0x48 field");
static_assert(offsetof(BgfxFrameBuilder, data58) == 0x58, "sub_0xc25c820 rax+0x58 field");
static_assert(offsetof(BgfxFrameBuilder, flags60) == 0x60, "sub_0xc25c820 rax+0x60 field");
static_assert(offsetof(BgfxFrameBuilder, data68) == 0x68, "sub_0xc25c820 rax+0x68 field");
static_assert(offsetof(BgfxFrameBuilder, data78) == 0x78, "sub_0xc25c820 rax+0x78 field");
static_assert(offsetof(BgfxFrameBuilder, data88) == 0x88, "sub_0xc25c820 rax+0x88 field");
static_assert(offsetof(BgfxFrameBuilder, data98) == 0x98, "sub_0xc25c820 rax+0x98 field");
static_assert(offsetof(BgfxFrameBuilder, dataA8) == 0xa8, "sub_0xc25c820 rax+0xa8 field");
static_assert(offsetof(BgfxFrameBuilder, byteB0) == 0xb0, "sub_0xc25c820 rax+0xb0 field");
static_assert(offsetof(BgfxFrameBuilder, ptrE8) == 0xe8, "sub_0xc25c820 rax+0xe8 field");
static_assert(offsetof(BgfxFrameBuilder, byteF0) == 0xf0, "sub_0xc25c820 rax+0xf0 field");
static_assert(sizeof(BgfxFrameBuilder) >= 0xf1, "sub_0xc25c820 rax sizeof lower bound");

static_assert(offsetof(StackFrame, savedBuilder) == 0x0, "sub_0xc25c820 rbp+0x0 field");
static_assert(offsetof(StackFrame, savedCookie) == 0x8, "sub_0xc25c820 rbp+0x8 field");
static_assert(offsetof(StackFrame, savedXmm6) == 0x10, "sub_0xc25c820 rbp+0x10 field");
static_assert(sizeof(StackFrame) >= 0x20, "sub_0xc25c820 rbp sizeof lower bound");

// Signature: takes FrameContext* (rcx) and DrawContext* (rdx), returns bool (al)
bool sub_c25c820(FrameContext* frameCtx, DrawContext* drawCtx);

} // namespace native::helpers