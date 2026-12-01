#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_67b1a70, reverse-engineered from the disassembly
// of [0x67b1a70, 0x67b1f5e), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67b1a70_rcx {
    void* f0;   // +0x00: void* R // vtable-call slot(s) slot 0,1,2,193,208,235,238,262,277
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) - this is the 16-bit index buffer push target
#pragma pack(push, 1)
struct IndexBufferPushTarget {
    std::uint64_t currentPtr;   // +0x00: current write pointer
    std::uint64_t endPtr;       // +0x08: end pointer (capacity)
    std::uint16_t indexValue;   // +0x10: 16-bit index value written
    std::uint8_t pad0x12[0x6];  // +0x12..+0x17 padding
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) - this is the 0x58-byte material record source
#pragma pack(push, 1)
struct MaterialRecord {
    std::uint64_t field0;       // +0x00
    std::uint64_t field8;       // +0x08
    std::uint32_t field10;      // +0x10
    std::uint8_t field14;       // +0x14
    std::uint8_t pad0x15[0x3];  // +0x15..+0x17
    float field18;              // +0x18
    float field1c;              // +0x1c
    float field20;              // +0x20
    float field24;              // +0x24
    std::uint64_t field28[2];   // +0x28
    std::uint64_t field38[2];   // +0x38
    // +0x47 overlaps with field38[1], total 0x58 bytes
    std::uint8_t pad0x48[0x38]; // +0x48..+0x7f
    std::uint8_t field80;       // +0x80
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) - this is the transform source (3 floats + pointer)
#pragma pack(push, 1)
struct TransformSource {
    void* field0;               // +0x00
    float field8;               // +0x08
    std::uint8_t pad0x0c[0x74]; // +0x0c..+0x7f
    void* field80;              // +0x80
};
#pragma pack(pop)

// Struct for base register rax (actually rsi - the frame data block from ThreadLocalObject::get)
#pragma pack(push, 1)
struct FrameDataBlock {
    void* vtable;               // +0x00
    void* field8;               // +0x08
    void* field10;              // +0x10 - vtable for global at 0x1233E1B0
    std::uint8_t pad0x18[0x5e8];
    std::uint32_t field600;     // +0x600 (indexBufferCount)
    std::uint8_t pad0x604[0x4];
    std::uint64_t field608;     // +0x608 (indexBufferCurrent)
    std::uint8_t field610;      // +0x610 (indexBufferFlag)
    std::uint8_t pad0x611[0x37];
    std::uint8_t transformBufferCount; // +0x648
    std::uint8_t pad0x649[0x7];
    std::uint32_t transformBufferCurrent; // +0x650
    std::uint8_t pad0x654[0x24];
    std::uint8_t field678;        // +0x678
    std::uint8_t pad0x679[0x7];
    std::uint64_t vertexBufferCurrent;  // +0x680
    std::uint8_t vertexBufferFlag;      // +0x688
    std::uint8_t pad0x689[0xc7];
    std::uint8_t field750;        // +0x750
    std::uint8_t pad0x751[0x7];
    std::uint64_t materialBufferCurrent; // +0x758
    std::uint8_t materialBufferFlag;     // +0x760
    std::uint8_t pad0x761[0x7];
    std::uint8_t field768;        // +0x768
    std::uint8_t pad0x769[0x7];
    std::uint64_t drawItemBufferCurrent;  // +0x770
    std::uint8_t drawItemBufferFlag;      // +0x778
    std::uint8_t pad0x779[0x7];
    std::uint8_t field780;        // +0x780
    std::uint8_t pad0x781[0x7];
    std::uint32_t field788;       // +0x788
    std::uint8_t pad0x78c[0x9c];
    std::uint32_t field828;       // +0x828
    std::uint8_t pad0x82c[0x4];
    std::uint64_t field830;       // +0x830
    std::uint8_t field838;        // +0x838
    std::uint8_t pad0x839[0x67];
    std::uint8_t field8a0;        // +0x8a0
    std::uint8_t pad0x8a1[0x7];
    std::uint64_t indexBufferCurrent2;  // +0x8a8
    std::uint8_t indexBufferEnd2;       // +0x8b0
};
#pragma pack(pop)

// Struct for base register rbp (stack frame local storage)
#pragma pack(push, 1)
struct StackLocals {
    std::uint64_t f0[2];   // +0x00
    std::uint64_t f10[2];  // +0x10
    std::uint64_t f20[2];  // +0x20
    std::uint64_t f30[2];  // +0x30
    std::uint64_t f40[2];  // +0x40
    std::uint64_t f50[2];  // +0x50
    std::uint64_t f60[2];  // +0x60
    std::uint8_t pad0x70[0x7];
    std::uint8_t globalCallResult; // +0x77 - result from global vtable call with 0x4A
    std::uint64_t stackCookie;     // +0x78
    std::uint8_t pad0x80[0x50];
    std::uint64_t savedRdi;        // +0xd0
    std::uint64_t savedRdi2;       // +0xd8
    std::uint64_t savedRdi3;       // +0xe0
};
#pragma pack(pop)

// Game data object at [0x1233E1B0] - has vtable with slot 2 = validation function
#pragma pack(push, 1)
struct sub_67b1a70_global {
    void* f0;   // +0x00: vtable pointer
};
#pragma pack(pop)
static_assert(offsetof(sub_67b1a70_global, f0) == 0x0, "sub_67b1a70_global+0x0");
static_assert(sizeof(sub_67b1a70_global) >= 0x8, "sub_67b1a70_global sizeof");

// sizeof lower bound assertions
static_assert(offsetof(sub_67b1a70_rcx, f0) == 0x0, "rcx+0x0");
static_assert(sizeof(sub_67b1a70_rcx) >= 0x8, "rcx sizeof");

static_assert(offsetof(IndexBufferPushTarget, currentPtr) == 0x0, "IndexBufferPushTarget+0x0");
static_assert(offsetof(IndexBufferPushTarget, endPtr) == 0x8, "IndexBufferPushTarget+0x8");
static_assert(offsetof(IndexBufferPushTarget, indexValue) == 0x10, "IndexBufferPushTarget+0x10");
static_assert(sizeof(IndexBufferPushTarget) >= 0x18, "IndexBufferPushTarget sizeof");

static_assert(offsetof(MaterialRecord, field0) == 0x0, "MaterialRecord+0x0");
static_assert(offsetof(MaterialRecord, field8) == 0x8, "MaterialRecord+0x8");
static_assert(offsetof(MaterialRecord, field10) == 0x10, "MaterialRecord+0x10");
static_assert(offsetof(MaterialRecord, field14) == 0x14, "MaterialRecord+0x14");
static_assert(offsetof(MaterialRecord, field18) == 0x18, "MaterialRecord+0x18");
static_assert(offsetof(MaterialRecord, field1c) == 0x1c, "MaterialRecord+0x1c");
static_assert(offsetof(MaterialRecord, field20) == 0x20, "MaterialRecord+0x20");
static_assert(offsetof(MaterialRecord, field24) == 0x24, "MaterialRecord+0x24");
static_assert(offsetof(MaterialRecord, field28) == 0x28, "MaterialRecord+0x28");
static_assert(offsetof(MaterialRecord, field38) == 0x38, "MaterialRecord+0x38");
static_assert(offsetof(MaterialRecord, field80) == 0x80, "MaterialRecord+0x80");
static_assert(sizeof(MaterialRecord) >= 0x81, "MaterialRecord sizeof");

static_assert(offsetof(TransformSource, field0) == 0x0, "TransformSource+0x0");
static_assert(offsetof(TransformSource, field8) == 0x8, "TransformSource+0x8");
static_assert(offsetof(TransformSource, field80) == 0x80, "TransformSource+0x80");
static_assert(sizeof(TransformSource) >= 0x88, "TransformSource sizeof");

static_assert(offsetof(FrameDataBlock, vtable) == 0x0, "FrameDataBlock+0x0");
static_assert(offsetof(FrameDataBlock, field8) == 0x8, "FrameDataBlock+0x8");
static_assert(offsetof(FrameDataBlock, field10) == 0x10, "FrameDataBlock+0x10");
static_assert(offsetof(FrameDataBlock, field600) == 0x600, "FrameDataBlock+0x600");
static_assert(offsetof(FrameDataBlock, field608) == 0x608, "FrameDataBlock+0x608");
static_assert(offsetof(FrameDataBlock, field610) == 0x610, "FrameDataBlock+0x610");
static_assert(offsetof(FrameDataBlock, transformBufferCount) == 0x648, "FrameDataBlock+0x648");
static_assert(offsetof(FrameDataBlock, transformBufferCurrent) == 0x650, "FrameDataBlock+0x650");
static_assert(offsetof(FrameDataBlock, field678) == 0x678, "FrameDataBlock+0x678");
static_assert(offsetof(FrameDataBlock, vertexBufferCurrent) == 0x680, "FrameDataBlock+0x680");
static_assert(offsetof(FrameDataBlock, vertexBufferFlag) == 0x688, "FrameDataBlock+0x688");
static_assert(offsetof(FrameDataBlock, field750) == 0x750, "FrameDataBlock+0x750");
static_assert(offsetof(FrameDataBlock, materialBufferCurrent) == 0x758, "FrameDataBlock+0x758");
static_assert(offsetof(FrameDataBlock, materialBufferFlag) == 0x760, "FrameDataBlock+0x760");
static_assert(offsetof(FrameDataBlock, field768) == 0x768, "FrameDataBlock+0x768");
static_assert(offsetof(FrameDataBlock, drawItemBufferCurrent) == 0x770, "FrameDataBlock+0x770");
static_assert(offsetof(FrameDataBlock, drawItemBufferFlag) == 0x778, "FrameDataBlock+0x778");
static_assert(offsetof(FrameDataBlock, field780) == 0x780, "FrameDataBlock+0x780");
static_assert(offsetof(FrameDataBlock, field788) == 0x788, "FrameDataBlock+0x788");
static_assert(offsetof(FrameDataBlock, field828) == 0x828, "FrameDataBlock+0x828");
static_assert(offsetof(FrameDataBlock, field830) == 0x830, "FrameDataBlock+0x830");
static_assert(offsetof(FrameDataBlock, field838) == 0x838, "FrameDataBlock+0x838");
static_assert(offsetof(FrameDataBlock, field8a0) == 0x8a0, "FrameDataBlock+0x8a0");
static_assert(offsetof(FrameDataBlock, indexBufferCurrent2) == 0x8a8, "FrameDataBlock+0x8a8");
static_assert(offsetof(FrameDataBlock, indexBufferEnd2) == 0x8b0, "FrameDataBlock+0x8b0");
static_assert(sizeof(FrameDataBlock) >= 0x8b1, "FrameDataBlock sizeof");

static_assert(offsetof(StackLocals, f0) == 0x0, "StackLocals+0x0");
static_assert(offsetof(StackLocals, f10) == 0x10, "StackLocals+0x10");
static_assert(offsetof(StackLocals, f20) == 0x20, "StackLocals+0x20");
static_assert(offsetof(StackLocals, f30) == 0x30, "StackLocals+0x30");
static_assert(offsetof(StackLocals, f40) == 0x40, "StackLocals+0x40");
static_assert(offsetof(StackLocals, f50) == 0x50, "StackLocals+0x50");
static_assert(offsetof(StackLocals, f60) == 0x60, "StackLocals+0x60");
static_assert(offsetof(StackLocals, globalCallResult) == 0x77, "StackLocals+0x77");
static_assert(offsetof(StackLocals, stackCookie) == 0x78, "StackLocals+0x78");
static_assert(offsetof(StackLocals, savedRdi) == 0xd0, "StackLocals+0xd0");
static_assert(offsetof(StackLocals, savedRdi2) == 0xd8, "StackLocals+0xd8");
static_assert(offsetof(StackLocals, savedRdi3) == 0xe0, "StackLocals+0xe0");
static_assert(sizeof(StackLocals) >= 0xe8, "StackLocals sizeof");

// Function signature: matches x64 Microsoft ABI
// RCX = self, RDX = indexValue (uint16_t*), R8 = materialRecord (MaterialRecord*), R9 = transform (TransformSource*)
// Returns uintptr_t (originally void* or similar)
uintptr_t sub_67b1a70(void* self, std::uint16_t* indexValue, MaterialRecord* materialRecord, TransformSource* transform);

} // namespace native::helpers