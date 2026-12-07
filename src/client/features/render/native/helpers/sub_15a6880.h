#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for insert<ChunkGeometry> thin clone (Item tag 3), fully reversed, reverse-engineered from the disassembly
// of [0x15a6880, 0x15a69b9), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct ChunkGeometryContext {
    void* vtable;   // +0x00: void* R // vtable pointer (R/W cited: 0x15a68f8:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct ChunkGeometryVTable {
    std::uint8_t pad0x00[0x378];   // +0x00..+0x377 padding (no observed access)
    std::uint64_t insertMethod;   // +0x378: std::uint64_t R // vtable slot 111 (R/W cited: 0x15a68fb:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct FrameBuilderState {
    const char* debugLabel;   // +0x00: const char* W // "FrameBuilder - Insert" (R/W cited: 0x15a695a:W)
    std::uint64_t debugLabelLen;   // +0x08: std::uint64_t W // 0x15 (R/W cited: 0x15a695e:W)
    std::uint8_t callbackResult;   // +0x10: std::uint8_t R/W // actually stores rdi (64-bit), but scaffold has 1 byte (R/W cited: 0x15a68f0:W, 0x15a6902:R)
    std::uint8_t pad0x11[0x7];   // +0x11..+0x17 padding
    std::uint8_t itemTag;   // +0x18: std::uint8_t W // 3 = ChunkGeometry (R/W cited: 0x15a68f4:W)
    std::uint8_t pad0x19[0x7];   // +0x19..+0x1f padding
    void* data_128eba30;   // +0x20: void* R/W // global data pointer (R/W cited: 0x15a68c9:W, 0x15a6916:R)
    std::uint8_t flag;   // +0x28: std::uint8_t R/W // callback flag (R/W cited: 0x15a68cd:W, 0x15a68ed:W, 0x15a6910:R)
    std::uint8_t pad0x29[0x7];   // +0x29..+0x2f padding
    std::uint8_t rbxTargetLow;   // +0x30: std::uint8_t R // low byte of rbx target address (R/W cited: 0x15a68d1:R)
    std::uint8_t pad0x31[0x7];   // +0x31..+0x37 padding
    std::uint64_t zero38;   // +0x38: std::uint64_t W // zero init (R/W cited: 0x15a68d5:W)
    std::int64_t guardValue;   // +0x40: std::int64_t W // -1 (R/W cited: 0x15a6893:W)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct StackFrame {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint32_t zero20;   // +0x20: std::uint32_t W // 0 (R/W cited: 0x15a697d:W)
    std::uint8_t pad0x24[0x4];   // +0x24..+0x27 padding (no observed access)
    std::uint8_t vtableSlotLow;   // +0x28: std::uint8_t W // low byte of vtable pointer (R/W cited: 0x15a6978:W)
    std::uint8_t pad0x29[0x57];   // +0x29..+0x7f padding (no observed access)
    std::uint8_t savedRbpLow;   // +0x80: std::uint8_t R // low byte of saved rbp (R/W cited: 0x15a688b:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(ChunkGeometryContext, vtable) == 0x0, "sub_0x15a6880 rcx+0x0 field");
static_assert(sizeof(ChunkGeometryContext) >= 0x8, "sub_0x15a6880 rcx sizeof lower bound");

static_assert(offsetof(ChunkGeometryVTable, insertMethod) == 0x378, "sub_0x15a6880 rax+0x378 field");
static_assert(sizeof(ChunkGeometryVTable) >= 0x380, "sub_0x15a6880 rax sizeof lower bound");

static_assert(offsetof(FrameBuilderState, debugLabel) == 0x0, "sub_0x15a6880 rbp+0x0 field");
static_assert(offsetof(FrameBuilderState, debugLabelLen) == 0x8, "sub_0x15a6880 rbp+0x8 field");
static_assert(offsetof(FrameBuilderState, callbackResult) == 0x10, "sub_0x15a6880 rbp+0x10 field");
static_assert(offsetof(FrameBuilderState, itemTag) == 0x18, "sub_0x15a6880 rbp+0x18 field");
static_assert(offsetof(FrameBuilderState, data_128eba30) == 0x20, "sub_0x15a6880 rbp+0x20 field");
static_assert(offsetof(FrameBuilderState, flag) == 0x28, "sub_0x15a6880 rbp+0x28 field");
static_assert(offsetof(FrameBuilderState, rbxTargetLow) == 0x30, "sub_0x15a6880 rbp+0x30 field");
static_assert(offsetof(FrameBuilderState, zero38) == 0x38, "sub_0x15a6880 rbp+0x38 field");
static_assert(offsetof(FrameBuilderState, guardValue) == 0x40, "sub_0x15a6880 rbp+0x40 field");
static_assert(sizeof(FrameBuilderState) >= 0x48, "sub_0x15a6880 rbp sizeof lower bound");

static_assert(offsetof(StackFrame, zero20) == 0x20, "sub_0x15a6880 rsp+0x20 field");
static_assert(offsetof(StackFrame, vtableSlotLow) == 0x28, "sub_0x15a6880 rsp+0x28 field");
static_assert(offsetof(StackFrame, savedRbpLow) == 0x80, "sub_0x15a6880 rsp+0x80 field");
static_assert(sizeof(StackFrame) >= 0x81, "sub_0x15a6880 rsp sizeof lower bound");

// Forward declarations for callees in the lift set
// sub_2fe330: rcx=0x128EBA30, rdx=rbp-0x10, r8b=1, r9=rbp, [rsp+0x20]=0, [rsp+0x28]=imageBase+0xF0EC598
void sub_2fe330(void* rcx, void* rdx, std::uint8_t r8b, void* r9, std::uint32_t stack_rsp20, std::uintptr_t stack_rsp28);
void sub_39a7d40(void* r8, void* rdx, std::uint8_t* outFlag);
void sub_77a2500(void* rcx, void* rdx, void* r8);

// Boundary functions (OS/game functions not in lift set)
extern "C" void sub_e938cb0(void* rcx);
extern "C" void sub_e935740(void* rcx);
extern "C" void sub_e938d70(void* rcx);

// Signature (x64 Microsoft ABI)
uintptr_t sub_15a6880(void* self, void* arg2);

} // namespace native::helpers