#pragma once

namespace native::helpers {

// Typed state layouts for sub_6792400, reverse-engineered from the disassembly
// of [0x6792400, 0x679254e), Minecraft Windows 1.26.62.01.
// Offsets and widths are [proven] straight from the instruction operands;
// field NAMES are chosen from usage. One struct per dereferenced base register
// kind. The structs are packed so every declared field sits exactly at its
// observed offset and offsetof() matches it. sizeof is a lower bound, not an
// exact object size.

// Ref-counted object (base registers rdi/rcx): vtable@0x00, two interlocked
// refcounts at 0x08 and 0x0C. When a refcount reaches zero the matching vtable
// slot is invoked via `call qword ptr [0xF99FFA0]` (sub_eea6040 `jmp rax` thunk).
#pragma pack(push, 1)
struct RefCountedObj {
    void** vtable;           // +0x00: vtable pointer (R)
    std::uint32_t refcount1; // +0x08: first refcount, interlocked dec (RW)
    std::uint32_t refcount2; // +0x0C: second refcount, interlocked dec (RW)
};
#pragma pack(pop)

// Pattern-2 array element (base register rbx), stride 0x28:
// +0x08 object pointer (R), +0x18 type flag byte (R, compared against 2).
#pragma pack(push, 1)
struct Array2Elem {
    std::uint8_t pad0x00[0x08];
    void* objPtr;       // +0x08: object pointer (R)
    std::uint8_t pad0x10[0x08];  // +0x10..0x17 padding
    std::uint8_t typeFlag; // +0x18: type flag (R)
};
#pragma pack(pop)

// The a0 context object (base registers rcx/rsi).
#pragma pack(push, 1)
struct ChunkDrawState {
    void* drawObjectArray;      // +0x00: pointer to array of 0x20-byte draw objects (R)
    std::uint32_t drawObjectCount; // +0x08: draw object element count, u32 (R)
    std::uint8_t pad0x0c[0xc4]; // +0x0c..0xcf padding
    void* array2Begin;          // +0xd0: array2 iterator/begin pointer (R/W)
    void* array2End;            // +0xd8: array2 end pointer (R)
    std::uint64_t fieldE0;      // +0xe0: field (W)
    std::uint8_t pad0xe8[0x10]; // +0xe8..0xf7 padding
    void* refObjectF8;          // +0xf8: ref-counted object pointer (R)
    std::uint8_t flag100;       // +0x100: flag byte (R, compared to 3)
};
#pragma pack(pop)

// Global object read at absolute address 0x1233E1A8; its vtable slot 4 is
// invoked with (global, arrayBase) at the end of the function.
struct GlobalMgr {
    void** vtable; // +0x00: vtable pointer (R)
};

static_assert(offsetof(RefCountedObj, vtable) == 0x00, "sub_6792400 refcounted vtable +0x00");
static_assert(offsetof(RefCountedObj, refcount1) == 0x08, "sub_6792400 refcounted refcount1 +0x08");
static_assert(offsetof(RefCountedObj, refcount2) == 0x0c, "sub_6792400 refcounted refcount2 +0x0c");
static_assert(sizeof(RefCountedObj) >= 0x10, "sub_6792400 refcounted sizeof");

static_assert(offsetof(Array2Elem, objPtr) == 0x08, "sub_6792400 array2 elem objPtr +0x08");
static_assert(offsetof(Array2Elem, typeFlag) == 0x18, "sub_6792400 array2 elem typeFlag +0x18");
static_assert(sizeof(Array2Elem) >= 0x19, "sub_6792400 array2 elem sizeof");

static_assert(offsetof(ChunkDrawState, drawObjectArray) == 0x00, "sub_6792400 drawObjectArray +0x00");
static_assert(offsetof(ChunkDrawState, drawObjectCount) == 0x08, "sub_6792400 drawObjectCount +0x08");
static_assert(offsetof(ChunkDrawState, array2Begin) == 0xd0, "sub_6792400 array2Begin +0xd0");
static_assert(offsetof(ChunkDrawState, array2End) == 0xd8, "sub_6792400 array2End +0xd8");
static_assert(offsetof(ChunkDrawState, fieldE0) == 0xe0, "sub_6792400 fieldE0 +0xe0");
static_assert(offsetof(ChunkDrawState, refObjectF8) == 0xf8, "sub_6792400 refObjectF8 +0xf8");
static_assert(offsetof(ChunkDrawState, flag100) == 0x100, "sub_6792400 flag100 +0x100");
static_assert(sizeof(ChunkDrawState) >= 0x101, "sub_6792400 ChunkDrawState sizeof");

// Signature: RCX = a0 (ChunkDrawState*). The function releases the child
// objects held by a0 and returns nothing.
void sub_6792400(void* a0);

} // namespace native::helpers
