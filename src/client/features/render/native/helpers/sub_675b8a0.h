#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_675b8a0, reverse-engineered from the disassembly
// of [0x675b8a0, 0x675bb0b), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (destination object) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct FrameGraphNode {
    void* vtable;                    // +0x00: void* R/W // vtable pointer
    std::uint32_t* refCount;         // +0x08: std::uint32_t* R/W // pointer to ref count (shared with source)
    std::uint64_t data1[2];          // +0x10: std::uint64_t[2] W // 16 bytes copied via movups
    std::uint64_t data2;             // +0x20: std::uint64_t W
    char ssLen;                      // +0x28: char R/W // small string length / flag
    std::uint8_t pad0x29[0xf];       // +0x29..+0x37 padding
    std::uint64_t ssPtr;             // +0x38: std::uint64_t W // small string pointer (or inline buffer)
    std::uint64_t ssCap;             // +0x40: std::uint64_t R/W // small string capacity (0xF = inline)
    std::uint32_t flags1;            // +0x48: std::uint32_t W
    std::uint16_t flags2;            // +0x4c: std::uint16_t W
    std::uint8_t pad0x4e[0x2];       // +0x4e..+0x4f padding
    std::uint8_t flags3;             // +0x50: std::uint8_t W
    std::uint8_t pad0x51[0x3];       // +0x51..+0x53 padding
    std::uint64_t matRow0[2];        // +0x54: std::uint64_t[2] W // matrix row 0 (16 bytes)
    std::uint64_t matRow1[2];        // +0x64: std::uint64_t[2] W // matrix row 1
    std::uint64_t matRow2[2];        // +0x74: std::uint64_t[2] W // matrix row 2
    // +0x7e: overlaps with matRow2 (movups xmm3 at 0x7e)
    std::uint8_t pad0x84[0xc];       // +0x84..+0x8f padding
    float param0;                    // +0x90: float W
    float param1;                    // +0x94: float W
    float param2;                    // +0x98: float W
    float param3;                    // +0x9c: float W
    float param4;                    // +0xa0: float W
    float param5;                    // +0xa4: float W
    float param6;                    // +0xa8: float W
    float param7;                    // +0xac: float W
    float param8;                    // +0xb0: float W
    float param9;                    // +0xb4: float W
    float param10;                   // +0xb8: float W
    float param11;                   // +0xbc: float W
    float param12;                   // +0xc0: float W
    float param13;                   // +0xc4: float W
    float param14;                   // +0xc8: float W
    float param15;                   // +0xcc: float W
    float param16;                   // +0xd0: float W
    float param17;                   // +0xd4: float W
};
#pragma pack(pop)

// Struct for base register rdx (source object) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct FrameGraphNodeConst {
    void* vtable;                    // +0x00: void* R
    std::uint32_t* refCount;         // +0x08: void* R // pointer to ref count
    std::uint64_t data1[2];          // +0x10: std::uint64_t[2] R
    std::uint64_t data2;             // +0x20: std::uint64_t R
    char ssLen;                      // +0x28: std::uint8_t R/W
    std::uint8_t pad0x29[0xf];       // +0x29..+0x37 padding
    std::uint64_t ssPtr;             // +0x38: std::uint64_t W
    std::uint64_t ssCap;             // +0x40: std::uint64_t W
    std::uint32_t flags1;            // +0x48: std::uint32_t R
    std::uint16_t flags2;            // +0x4c: std::uint16_t R
    std::uint8_t pad0x4e[0x2];       // +0x4e..+0x4f padding
    std::uint8_t flags3;             // +0x50: std::uint8_t R
    std::uint8_t pad0x51[0x3];       // +0x51..+0x53 padding
    std::uint64_t matRow0[2];        // +0x54: std::uint64_t[2] R
    std::uint64_t matRow1[2];        // +0x64: std::uint64_t[2] R
    std::uint64_t matRow2[2];        // +0x74: std::uint64_t[2] R
    std::uint8_t pad0x84[0xc];       // +0x84..+0x8f padding
    float param0;                    // +0x90: float R
    float param1;                    // +0x94: float R
    float param2;                    // +0x98: float R
    float param3;                    // +0x9c: float R
    float param4;                    // +0xa0: float R
    float param5;                    // +0xa4: float R
    float param6;                    // +0xa8: float R
    float param7;                    // +0xac: float R
    float param8;                    // +0xb0: float R
    float param9;                    // +0xb4: float R
    float param10;                   // +0xb8: float R
    float param11;                   // +0xbc: float R
    float param12;                   // +0xc0: float R
    float param13;                   // +0xc4: float R
    float param14;                   // +0xc8: float R
    float param15;                   // +0xcc: float R
    float param16;                   // +0xd0: float R
    float param17;                   // +0xd4: float R
};
#pragma pack(pop)

// Struct for base register rax (vtable / refcounted object) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct RefCountedBase {
    void* vtable[2];                 // +0x00: void*[2] R // vtable with slots for Release/Delete
    std::uint64_t data[2];           // +0x10: std::uint64_t[2] R
};
#pragma pack(pop)

// Struct for base register rbx (refcounted object being released) [proven base, [open] name/meaning]
// The refcount fields at +0x08/+0x0c overlap with vtable[1] (per original scaffold: "subsumed by earlier field")
// We model this as vtable[2] at +0x00 and data[2] at +0x10; refcount accesses use pointer arithmetic.
#pragma pack(push, 1)
struct RefCountedObject {
    void* vtable[2];                 // +0x00: void*[2] R/W // vtable slots 0,1,7,8 (refcounts overlap vtable[1])
    std::uint64_t data[2];           // +0x10: std::uint64_t[2] W
};
#pragma pack(pop)

// Struct for base register rsp (stack frame) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct StackFrame {
    std::uint8_t pad0x00[0x20];      // +0x00..+0x1f padding
    std::uint64_t f20;               // +0x20: std::uint64_t W
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(FrameGraphNode, vtable) == 0x0, "FrameGraphNode+0x0 field");
static_assert(offsetof(FrameGraphNode, refCount) == 0x8, "FrameGraphNode+0x8 field");
static_assert(offsetof(FrameGraphNode, data1) == 0x10, "FrameGraphNode+0x10 field");
static_assert(offsetof(FrameGraphNode, data2) == 0x20, "FrameGraphNode+0x20 field");
static_assert(offsetof(FrameGraphNode, ssLen) == 0x28, "FrameGraphNode+0x28 field");
static_assert(offsetof(FrameGraphNode, ssPtr) == 0x38, "FrameGraphNode+0x38 field");
static_assert(offsetof(FrameGraphNode, ssCap) == 0x40, "FrameGraphNode+0x40 field");
static_assert(offsetof(FrameGraphNode, flags1) == 0x48, "FrameGraphNode+0x48 field");
static_assert(offsetof(FrameGraphNode, flags2) == 0x4c, "FrameGraphNode+0x4c field");
static_assert(offsetof(FrameGraphNode, flags3) == 0x50, "FrameGraphNode+0x50 field");
static_assert(offsetof(FrameGraphNode, matRow0) == 0x54, "FrameGraphNode+0x54 field");
static_assert(offsetof(FrameGraphNode, matRow1) == 0x64, "FrameGraphNode+0x64 field");
static_assert(offsetof(FrameGraphNode, matRow2) == 0x74, "FrameGraphNode+0x74 field");
static_assert(offsetof(FrameGraphNode, param0) == 0x90, "FrameGraphNode+0x90 field");
static_assert(offsetof(FrameGraphNode, param1) == 0x94, "FrameGraphNode+0x94 field");
static_assert(offsetof(FrameGraphNode, param2) == 0x98, "FrameGraphNode+0x98 field");
static_assert(offsetof(FrameGraphNode, param3) == 0x9c, "FrameGraphNode+0x9c field");
static_assert(offsetof(FrameGraphNode, param4) == 0xa0, "FrameGraphNode+0xa0 field");
static_assert(offsetof(FrameGraphNode, param5) == 0xa4, "FrameGraphNode+0xa4 field");
static_assert(offsetof(FrameGraphNode, param6) == 0xa8, "FrameGraphNode+0xa8 field");
static_assert(offsetof(FrameGraphNode, param7) == 0xac, "FrameGraphNode+0xac field");
static_assert(offsetof(FrameGraphNode, param8) == 0xb0, "FrameGraphNode+0xb0 field");
static_assert(offsetof(FrameGraphNode, param9) == 0xb4, "FrameGraphNode+0xb4 field");
static_assert(offsetof(FrameGraphNode, param10) == 0xb8, "FrameGraphNode+0xb8 field");
static_assert(offsetof(FrameGraphNode, param11) == 0xbc, "FrameGraphNode+0xbc field");
static_assert(offsetof(FrameGraphNode, param12) == 0xc0, "FrameGraphNode+0xc0 field");
static_assert(offsetof(FrameGraphNode, param13) == 0xc4, "FrameGraphNode+0xc4 field");
static_assert(offsetof(FrameGraphNode, param14) == 0xc8, "FrameGraphNode+0xc8 field");
static_assert(offsetof(FrameGraphNode, param15) == 0xcc, "FrameGraphNode+0xcc field");
static_assert(offsetof(FrameGraphNode, param16) == 0xd0, "FrameGraphNode+0xd0 field");
static_assert(offsetof(FrameGraphNode, param17) == 0xd4, "FrameGraphNode+0xd4 field");
static_assert(sizeof(FrameGraphNode) >= 0xd8, "FrameGraphNode sizeof lower bound");

static_assert(offsetof(FrameGraphNodeConst, vtable) == 0x0, "FrameGraphNodeConst+0x0 field");
static_assert(offsetof(FrameGraphNodeConst, refCount) == 0x8, "FrameGraphNodeConst+0x8 field");
static_assert(offsetof(FrameGraphNodeConst, data1) == 0x10, "FrameGraphNodeConst+0x10 field");
static_assert(offsetof(FrameGraphNodeConst, data2) == 0x20, "FrameGraphNodeConst+0x20 field");
static_assert(offsetof(FrameGraphNodeConst, ssLen) == 0x28, "FrameGraphNodeConst+0x28 field");
static_assert(offsetof(FrameGraphNodeConst, ssPtr) == 0x38, "FrameGraphNodeConst+0x38 field");
static_assert(offsetof(FrameGraphNodeConst, ssCap) == 0x40, "FrameGraphNodeConst+0x40 field");
static_assert(offsetof(FrameGraphNodeConst, flags1) == 0x48, "FrameGraphNodeConst+0x48 field");
static_assert(offsetof(FrameGraphNodeConst, flags2) == 0x4c, "FrameGraphNodeConst+0x4c field");
static_assert(offsetof(FrameGraphNodeConst, flags3) == 0x50, "FrameGraphNodeConst+0x50 field");
static_assert(offsetof(FrameGraphNodeConst, matRow0) == 0x54, "FrameGraphNodeConst+0x54 field");
static_assert(offsetof(FrameGraphNodeConst, matRow1) == 0x64, "FrameGraphNodeConst+0x64 field");
static_assert(offsetof(FrameGraphNodeConst, matRow2) == 0x74, "FrameGraphNodeConst+0x74 field");
static_assert(offsetof(FrameGraphNodeConst, param0) == 0x90, "FrameGraphNodeConst+0x90 field");
static_assert(offsetof(FrameGraphNodeConst, param1) == 0x94, "FrameGraphNodeConst+0x94 field");
static_assert(offsetof(FrameGraphNodeConst, param2) == 0x98, "FrameGraphNodeConst+0x98 field");
static_assert(offsetof(FrameGraphNodeConst, param3) == 0x9c, "FrameGraphNodeConst+0x9c field");
static_assert(offsetof(FrameGraphNodeConst, param4) == 0xa0, "FrameGraphNodeConst+0xa0 field");
static_assert(offsetof(FrameGraphNodeConst, param5) == 0xa4, "FrameGraphNodeConst+0xa4 field");
static_assert(offsetof(FrameGraphNodeConst, param6) == 0xa8, "FrameGraphNodeConst+0xa8 field");
static_assert(offsetof(FrameGraphNodeConst, param7) == 0xac, "FrameGraphNodeConst+0xac field");
static_assert(offsetof(FrameGraphNodeConst, param8) == 0xb0, "FrameGraphNodeConst+0xb0 field");
static_assert(offsetof(FrameGraphNodeConst, param9) == 0xb4, "FrameGraphNodeConst+0xb4 field");
static_assert(offsetof(FrameGraphNodeConst, param10) == 0xb8, "FrameGraphNodeConst+0xb8 field");
static_assert(offsetof(FrameGraphNodeConst, param11) == 0xbc, "FrameGraphNodeConst+0xbc field");
static_assert(offsetof(FrameGraphNodeConst, param12) == 0xc0, "FrameGraphNodeConst+0xc0 field");
static_assert(offsetof(FrameGraphNodeConst, param13) == 0xc4, "FrameGraphNodeConst+0xc4 field");
static_assert(offsetof(FrameGraphNodeConst, param14) == 0xc8, "FrameGraphNodeConst+0xc8 field");
static_assert(offsetof(FrameGraphNodeConst, param15) == 0xcc, "FrameGraphNodeConst+0xcc field");
static_assert(offsetof(FrameGraphNodeConst, param16) == 0xd0, "FrameGraphNodeConst+0xd0 field");
static_assert(offsetof(FrameGraphNodeConst, param17) == 0xd4, "FrameGraphNodeConst+0xd4 field");
static_assert(sizeof(FrameGraphNodeConst) >= 0xd8, "FrameGraphNodeConst sizeof lower bound");

static_assert(offsetof(RefCountedBase, vtable) == 0x0, "RefCountedBase+0x0 field");
static_assert(offsetof(RefCountedBase, data) == 0x10, "RefCountedBase+0x10 field");
static_assert(sizeof(RefCountedBase) >= 0x20, "RefCountedBase sizeof lower bound");

static_assert(offsetof(RefCountedObject, vtable) == 0x0, "RefCountedObject+0x0 field");
static_assert(offsetof(RefCountedObject, data) == 0x10, "RefCountedObject+0x10 field");
static_assert(sizeof(RefCountedObject) >= 0x20, "RefCountedObject sizeof lower bound");

static_assert(offsetof(StackFrame, f20) == 0x20, "StackFrame+0x20 field");
static_assert(sizeof(StackFrame) >= 0x28, "StackFrame sizeof lower bound");

// Signature (x64 Microsoft ABI) - returns destination pointer (rax = rsi)
FrameGraphNode* sub_675b8a0(FrameGraphNode* dest, const FrameGraphNodeConst* src);

} // namespace native::helpers