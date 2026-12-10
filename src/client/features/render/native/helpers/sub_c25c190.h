#pragma once

namespace native {

// External callees (already lifted) - signatures from their headers
// sub_8f1fa0: void sub_8f1fa0(void* self)  [1 arg in RCX]
// sub_c260f60: bool sub_c260f60(void* self)  [1 arg in RCX, returns bool in AL]
// sub_c25c5c0: uintptr_t sub_c25c5c0(void* self, void** out_ptr)  [2 args in RCX, RDX]
void sub_8f1fa0(void* self);
bool sub_c260f60(void* self);
uintptr_t sub_c25c5c0(void* self, void** out_ptr);

} // namespace native

// sub_e935700 is outside the lift set for this unit (callees_in_set: 0x8f1fa0,0xc25c5c0,0xc260f60).
// Called via native::Boundary{"sub_0xe935700"} at each call site (testing DLL sends to game function at 0xE935700).

namespace native::helpers {

// Forward declarations for ref-counted types
struct RefCountedBase;
struct ResourceWithSub;

// Typed state layout(s) for sub_c25c190, reverse-engineered from the disassembly
// of [0xc25c190, 0xc25c538), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct BgfxFrameBuilder {
    std::uint8_t pad0x00[4];          // +0x00..0x03: not directly accessed (no vtable at offset 0)
    std::uint8_t initialized;         // +0x04: std::uint8_t R/W // checked for 1, set to 0
    std::uint8_t pad0x05[0x3];        // +0x05..0x07
    std::uint8_t pad0x08[0x10];       // +0x08..0x17: not directly accessed
    void* field_18;                   // +0x18: void* R // used in cleanup size calc
    std::uint8_t pad0x20[0x8];        // +0x20..+0x27 padding
    std::uint64_t field_28;           // +0x28: std::uint64_t R // used in cleanup size calc
    std::uint8_t pad0x30[0x10];      // +0x30..+0x3f padding
    RefCountedBase* resource_40;     // +0x40: void* R // vtable-call slot 0
    std::uint8_t pad0x48[0x8];       // +0x48..+0x4f padding
    RefCountedBase* resource_50;     // +0x50: void* R // vtable-call slot 0
    std::uint8_t pad0x58[0x8];       // +0x58..+0x5f padding
    RefCountedBase* resource_60;     // +0x60: void* R // vtable-call slot 0
    std::uint8_t pad0x68[0x8];       // +0x68..+0x6f padding
    RefCountedBase* resource_70;     // +0x70: void* R // vtable-call slot 0
    std::uint8_t pad0x78[0x8];       // +0x78..+0x7f padding
    RefCountedBase* resource_80;     // +0x80: void* R // vtable-call slot 0
    std::uint8_t pad0x88[0x8];       // +0x88..+0x8f padding
    RefCountedBase* resource_90;     // +0x90: void* R // vtable-call slot 0
    std::uint8_t pad0x98[0x8];       // +0x98..+0x9f padding
    RefCountedBase* resource_a0;     // +0xa0: void* R // vtable-call slot 0
    void* vtable_slot_a8;            // +0xa8: void* W // written with static vtable addresses (lea rax, [offset])
    void* field_b0;                  // +0xb0: void* R // dereferenced to write byte 0
    RefCountedBase* resource_b8;     // +0xb8: void* R // vtable-call slot 0
    std::uint8_t pad0xc0[0x8];       // +0xc0..+0xc7 padding
    RefCountedBase* resource_c8;     // +0xc8: void* R // vtable-call slots 2,3,5,8,10,12,14,16,18,20,22,23
    std::uint8_t pad0xd0[0x30];      // +0xd0..+0xff padding
    RefCountedBase* resource_100;    // +0x100: void* R // vtable-call slots 2,3,5,8,10,12,14,16,18,20,22,23,25
    std::uint8_t pad0x108[0x8];      // +0x108..+0x10f padding
    std::uint32_t field_110;         // +0x110: std::uint32_t W // set to 0
    std::uint8_t pad0x114[0x4];      // +0x114..+0x117 padding
    ResourceWithSub* resource_118;   // +0x118: void* R // vtable-call slots 0,2; has +0x10 sub
    std::uint8_t pad0x120[0x8];      // +0x120..+0x127 padding
    ResourceWithSub* resource_128;   // +0x128: void* R // vtable-call slots 0,2; has +0x10 sub
    std::uint8_t pad0x130[0x8];      // +0x130..+0x137 padding
    RefCountedBase* resource_138;    // +0x138: void* R // vtable-call slots 0,2 (used directly)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct VTableSlots {
    void* slot0;                     // +0x00: void* R/RW/W // vtable-call slots 0,1
    void* slot1;                     // +0x08: void* R // vtable-call slots 0,1
    std::uint8_t pad0x10[0x10];      // +0x10..+0x1f padding
    void* slot4;                     // +0x20: void* R // vtable-call slots 0,1 (slot 4)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct StackFrameGuard {
    std::uint64_t cookie;            // +0x00: std::uint64_t W // stack cookie
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct RefCountedBase {
    VTableSlots* vtable;             // +0x00: void* R // vtable-call slots 0,1
    std::uint32_t refcount_8;        // +0x08: std::uint32_t RW // lock dec
    std::uint32_t refcount_c;        // +0x0c: std::uint32_t RW // lock dec
    void* sub_object;                // +0x10: void* R // vtable-call slots 2,3,5,8,10,12,14,16,18,20,22,23,25,32,35,37
};
#pragma pack(pop)

#pragma pack(push, 1)
struct ResourceWithSub {
    std::uint8_t pad0x00[0x10];      // +0x00..+0x0f padding
    RefCountedBase* sub_at_10;       // +0x10: void* R // the actual sub object at +0x10
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct ExceptionFrame {
    std::uint8_t pad0x00[0x20];      // +0x00..+0x1f padding
    std::uint64_t field_20;          // +0x20: std::uint64_t W
    std::uint8_t pad0x28[0x48];      // +0x28..+0x6f padding
    std::uint8_t field_70;           // +0x70: std::uint8_t R
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(BgfxFrameBuilder, initialized) == 0x4, "BgfxFrameBuilder initialized offset");
static_assert(offsetof(BgfxFrameBuilder, field_18) == 0x18, "BgfxFrameBuilder field_18 offset");
static_assert(offsetof(BgfxFrameBuilder, field_28) == 0x28, "BgfxFrameBuilder field_28 offset");
static_assert(offsetof(BgfxFrameBuilder, resource_40) == 0x40, "BgfxFrameBuilder resource_40 offset");
static_assert(offsetof(BgfxFrameBuilder, resource_50) == 0x50, "BgfxFrameBuilder resource_50 offset");
static_assert(offsetof(BgfxFrameBuilder, resource_60) == 0x60, "BgfxFrameBuilder resource_60 offset");
static_assert(offsetof(BgfxFrameBuilder, resource_70) == 0x70, "BgfxFrameBuilder resource_70 offset");
static_assert(offsetof(BgfxFrameBuilder, resource_80) == 0x80, "BgfxFrameBuilder resource_80 offset");
static_assert(offsetof(BgfxFrameBuilder, resource_90) == 0x90, "BgfxFrameBuilder resource_90 offset");
static_assert(offsetof(BgfxFrameBuilder, resource_a0) == 0xa0, "BgfxFrameBuilder resource_a0 offset");
static_assert(offsetof(BgfxFrameBuilder, vtable_slot_a8) == 0xa8, "BgfxFrameBuilder vtable_slot_a8 offset");
static_assert(offsetof(BgfxFrameBuilder, field_b0) == 0xb0, "BgfxFrameBuilder field_b0 offset");
static_assert(offsetof(BgfxFrameBuilder, resource_b8) == 0xb8, "BgfxFrameBuilder resource_b8 offset");
static_assert(offsetof(BgfxFrameBuilder, resource_c8) == 0xc8, "BgfxFrameBuilder resource_c8 offset");
static_assert(offsetof(BgfxFrameBuilder, resource_100) == 0x100, "BgfxFrameBuilder resource_100 offset");
static_assert(offsetof(BgfxFrameBuilder, field_110) == 0x110, "BgfxFrameBuilder field_110 offset");
static_assert(offsetof(BgfxFrameBuilder, resource_118) == 0x118, "BgfxFrameBuilder resource_118 offset");
static_assert(offsetof(BgfxFrameBuilder, resource_128) == 0x128, "BgfxFrameBuilder resource_128 offset");
static_assert(offsetof(BgfxFrameBuilder, resource_138) == 0x138, "BgfxFrameBuilder resource_138 offset");
static_assert(sizeof(BgfxFrameBuilder) >= 0x140, "BgfxFrameBuilder sizeof lower bound");

static_assert(offsetof(VTableSlots, slot0) == 0x0, "VTableSlots slot0 offset");
static_assert(offsetof(VTableSlots, slot1) == 0x8, "VTableSlots slot1 offset");
static_assert(offsetof(VTableSlots, slot4) == 0x20, "VTableSlots slot4 offset");
static_assert(sizeof(VTableSlots) >= 0x28, "VTableSlots sizeof lower bound");

static_assert(offsetof(StackFrameGuard, cookie) == 0x0, "StackFrameGuard cookie offset");
static_assert(sizeof(StackFrameGuard) >= 0x8, "StackFrameGuard sizeof lower bound");

static_assert(offsetof(RefCountedBase, vtable) == 0x0, "RefCountedBase vtable offset");
static_assert(offsetof(RefCountedBase, refcount_8) == 0x8, "RefCountedBase refcount_8 offset");
static_assert(offsetof(RefCountedBase, refcount_c) == 0xc, "RefCountedBase refcount_c offset");
static_assert(offsetof(RefCountedBase, sub_object) == 0x10, "RefCountedBase sub_object offset");
static_assert(sizeof(RefCountedBase) >= 0x18, "RefCountedBase sizeof lower bound");

static_assert(offsetof(ResourceWithSub, sub_at_10) == 0x10, "ResourceWithSub sub_at_10 offset");
static_assert(sizeof(ResourceWithSub) >= 0x18, "ResourceWithSub sizeof lower bound");

static_assert(offsetof(ExceptionFrame, field_20) == 0x20, "ExceptionFrame field_20 offset");
static_assert(offsetof(ExceptionFrame, field_70) == 0x70, "ExceptionFrame field_70 offset");
static_assert(sizeof(ExceptionFrame) >= 0x71, "ExceptionFrame sizeof lower bound");

// External callees (not in lift set - declared as extern "C" with observed signatures)
extern "C" void sub_eec6de0(void* dst, const void* src, std::uint64_t size);  // memcpy thunk at [0xEEC6DE0]
extern "C" void sub_eec6ed0(void* dst, const void* src, std::uint64_t size);  // memmove thunk at [0xEEC6ED0]
extern "C" void sub_76ee90(void* obj);  // called at 0xc25c6ed in sub_c25c5c0
extern "C" void sub_eec5860(void* obj);  // called at 0xc25c664 in sub_c25c5c0
extern "C" void sub_eec5870(void* obj, std::uint32_t val);  // called at 0xc25c69a in sub_c25c5c0
extern "C" void sub_c25c820(void* obj);  // called at 0xc25c72c in sub_c25c5c0
extern "C" void sub_c2664a0(void* obj);  // called at 0xc25c74f in sub_c25c5c0

// Signature (x64 Microsoft ABI)
uintptr_t sub_c25c190(BgfxFrameBuilder* self);

} // namespace native::helpers