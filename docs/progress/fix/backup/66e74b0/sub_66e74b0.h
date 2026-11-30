#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_66e74b0, reverse-engineered from the disassembly
// of [0x66e74b0, 0x66e75f0), Minecraft Windows 1.26.62.01. Offsets/widths come straight
// from the instruction operands; field names and meanings are reverse-engineered.
// One struct per base register that is dereferenced (rcx/rsi this, rdi refcounted object,
// rbx list element). The structs are packed (#pragma pack(1)) so every declared field sits
// exactly at its observed offset and offsetof() matches it. sizeof is a lower bound, not
// an exact size (the real object may have compiler-inserted alignment padding).

// Refcounted object (base register rdi when pointing at *(a0+0x180) or *(rbx+8)):
//   +0x00 vfptr       [R]  vfptr[0] = destructor, vfptr[1] = operator delete
//   +0x08 strongRefs  [R/W] lock dec dword ptr [object+8]
//   +0x0C weakRefs    [R/W] lock dec dword ptr [object+0xC]
#pragma pack(push, 1)
struct sub_66e74b0_refcounted {
    void* vfptr;              // +0x00 [R] vfptr
    std::uint32_t strongRefs; // +0x08 [R/W] lock dec dword
    std::uint32_t weakRefs;   // +0x0C [R/W] lock dec dword
};
#pragma pack(pop)

// this object (base register rcx/rsi):
//   +0x100 bufferPtr    [R/W] heap buffer pointer; zeroed at release
//   +0x110 bufferEnd    [R/W] buffer end pointer; zeroed at release
//   +0x140 releaseFlag  [R] compared to 1
//   +0x158 listHead     [R/W] list head pointer; zeroed at release
//   +0x160 listEnd      [R] list end pointer (iteration limit)
//   +0x168 listHeadHigh [W] zeroed at release (movups [r14] high qword; mov [r14+0x10])
//   +0x180 refcountedObj [R] owned refcounted object
//   +0x188 objType      [R] compared to 3
#pragma pack(push, 1)
struct sub_66e74b0_this {
    std::uint8_t pad0x00[0x100];
    void* bufferPtr;          // +0x100 [R/W]
    std::uint8_t pad0x108[0x8];
    std::uint64_t bufferEnd;  // +0x110 [R/W]
    std::uint8_t pad0x118[0x28];
    std::uint8_t releaseFlag; // +0x140 [R]
    std::uint8_t pad0x141[0x17];
    void* listHead;           // +0x158 [R/W]
    std::uint64_t listEnd;    // +0x160 [R]
    std::uint64_t listHeadHigh; // +0x168 [W]
    std::uint8_t pad0x170[0x10];
    void* refcountedObj;      // +0x180 [R]
    std::uint8_t objType;     // +0x188 [R]
};
#pragma pack(pop)

// List element (base register rbx, stride 0x28):
//   +0x08 elemObject [R] refcounted object owned by element
//   +0x18 elemType   [R] compared to 2
#pragma pack(push, 1)
struct sub_66e74b0_listElem {
    std::uint8_t pad0x00[0x8];
    void* elemObject;        // +0x08 [R]
    std::uint8_t pad0x10[0x8];
    std::uint8_t elemType;   // +0x18 [R]
};
#pragma pack(pop)

static_assert(offsetof(sub_66e74b0_refcounted, vfptr) == 0x00,
              "sub_66e74b0_refcounted: vfptr at +0x00");
static_assert(offsetof(sub_66e74b0_refcounted, strongRefs) == 0x08,
              "sub_66e74b0_refcounted: strongRefs at +0x08");
static_assert(offsetof(sub_66e74b0_refcounted, weakRefs) == 0x0c,
              "sub_66e74b0_refcounted: weakRefs at +0x0c");

static_assert(offsetof(sub_66e74b0_this, bufferPtr) == 0x100,
              "sub_66e74b0_this: bufferPtr at +0x100");
static_assert(offsetof(sub_66e74b0_this, bufferEnd) == 0x110,
              "sub_66e74b0_this: bufferEnd at +0x110");
static_assert(offsetof(sub_66e74b0_this, releaseFlag) == 0x140,
              "sub_66e74b0_this: releaseFlag at +0x140");
static_assert(offsetof(sub_66e74b0_this, listHead) == 0x158,
              "sub_66e74b0_this: listHead at +0x158");
static_assert(offsetof(sub_66e74b0_this, listEnd) == 0x160,
              "sub_66e74b0_this: listEnd at +0x160");
static_assert(offsetof(sub_66e74b0_this, listHeadHigh) == 0x168,
              "sub_66e74b0_this: listHeadHigh at +0x168");
static_assert(offsetof(sub_66e74b0_this, refcountedObj) == 0x180,
              "sub_66e74b0_this: refcountedObj at +0x180");
static_assert(offsetof(sub_66e74b0_this, objType) == 0x188,
              "sub_66e74b0_this: objType at +0x188");
static_assert(sizeof(sub_66e74b0_this) >= 0x189,
              "sub_66e74b0_this: sizeof lower bound");

static_assert(offsetof(sub_66e74b0_listElem, elemObject) == 0x08,
              "sub_66e74b0_listElem: elemObject at +0x08");
static_assert(offsetof(sub_66e74b0_listElem, elemType) == 0x18,
              "sub_66e74b0_listElem: elemType at +0x18");
static_assert(sizeof(sub_66e74b0_listElem) >= 0x19,
              "sub_66e74b0_listElem: sizeof lower bound");

// Signature (x64 Microsoft ABI). Every returning path ends at the shared epilogue
// (0x66e75ca) which executes `ret` without writing RAX, so the function returns void.
// The argument (this) arrives in RCX.
void sub_66e74b0(void* self);

} // namespace native::helpers
