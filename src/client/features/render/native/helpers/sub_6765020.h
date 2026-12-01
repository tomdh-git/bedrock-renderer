#pragma once

namespace native::helpers {

// Typed state layout(s) for DrawItem writer A (pools + 0xC8 index record, kind +0x04),
// reverse-engineered from the disassembly of [0x6765020, 0x6765570), Minecraft Windows 1.26.62.01.
// [proven] offsets/widths/signedness come straight from the instruction operands.
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// The structs are packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.
// Field NAMES and MEANINGS are assigned from access pattern.

// Struct for base register rcx (the game interface / allocator object: [rcx] -> [+0x10] vtable slot 2).
// Dereferenced at 0x6765090 and at every guarded indirect call site.
#pragma pack(push, 1)
struct InterfaceSlot2 {
    void* f0;   // +0x00: vtable pointer / interface vptr (R)
};
#pragma pack(pop)

static_assert(offsetof(InterfaceSlot2, f0) == 0x0, "InterfaceSlot2 f0 at +0x0");
static_assert(sizeof(InterfaceSlot2) >= 0x8, "InterfaceSlot2 sizeof lower bound");

// Struct for base register rdx (a small vector object: begin/end/capacity at +0x0,+0x8,+0x10).
// The first field is a pointer used both as begin (R/W) and as element storage base.
// Also accessed at +0x10 (byte), +0x14 (byte), +0x18..+0x24 (float), +0x28..+0x47 (movups blocks).
#pragma pack(push, 1)
struct SmallVector {
    void* f0[2];         // +0x00: void*[2] R/W   begin pointer (slot 0) + end low byte (slot 1)
    std::uint8_t f10;    // +0x10: std::uint8_t R/W   type/tag byte
    std::uint8_t pad0x11[0x3];
    std::uint8_t f14;    // +0x14: std::uint8_t W      byte
    std::uint8_t pad0x15[0x3];
    float f18;           // +0x18: float W
    float f1c;           // +0x1c: float W
    float f20;           // +0x20: float W
    float f24;           // +0x24: float W
    std::uint64_t f28[2];// +0x28: std::uint64_t[2] W  16-byte block
    std::uint64_t f38[2];// +0x38: std::uint64_t[2] W  16-byte block
    // +0x47: std::uint64_t[2] W overlaps f38 at +0x47; no separate field.
    std::uint8_t pad0x48[0xf];
};
#pragma pack(pop)

static_assert(offsetof(SmallVector, f0) == 0x0, "SmallVector f0 at +0x0");
static_assert(offsetof(SmallVector, f10) == 0x10, "SmallVector f10 at +0x10");
static_assert(offsetof(SmallVector, f14) == 0x14, "SmallVector f14 at +0x14");
static_assert(offsetof(SmallVector, f18) == 0x18, "SmallVector f18 at +0x18");
static_assert(offsetof(SmallVector, f1c) == 0x1c, "SmallVector f1c at +0x1c");
static_assert(offsetof(SmallVector, f20) == 0x20, "SmallVector f20 at +0x20");
static_assert(offsetof(SmallVector, f24) == 0x24, "SmallVector f24 at +0x24");
static_assert(offsetof(SmallVector, f28) == 0x28, "SmallVector f28 at +0x28");
static_assert(offsetof(SmallVector, f38) == 0x38, "SmallVector f38 at +0x38");
static_assert(sizeof(SmallVector) >= 0x57, "SmallVector sizeof lower bound");

// Struct for base register r8 (a source item: 0x48-byte DrawItem-like element).
// Touched at +0x00 (uint16 tag / uint64 qword), +0x08 (byte), +0x80 (byte).
#pragma pack(push, 1)
struct SourceItem0x48 {
    std::uint64_t f0;    // +0x00: std::uint64_t R/W  qword / tag word
    std::uint8_t f8;     // +0x08: std::uint8_t  R      byte
    std::uint8_t pad0x09[0x77];
    std::uint8_t f80;    // +0x80: std::uint8_t  W      byte
};
#pragma pack(pop)

static_assert(offsetof(SourceItem0x48, f0) == 0x0, "SourceItem0x48 f0 at +0x0");
static_assert(offsetof(SourceItem0x48, f8) == 0x8, "SourceItem0x48 f8 at +0x8");
static_assert(offsetof(SourceItem0x48, f80) == 0x80, "SourceItem0x48 f80 at +0x80");
static_assert(sizeof(SourceItem0x48) >= 0x81, "SourceItem0x48 sizeof lower bound");

// Struct for base register r9 (another source item: 0x48-byte DrawItem-like element).
// Touched at +0x00 (uint64 qword), +0x08 (byte via f0[1]), +0x10 (uint32 tag),
// +0x14 (byte), +0x18..+0x24 (float), +0x28..+0x47 (movups blocks), +0x80 (qword R/W).
#pragma pack(push, 1)
struct SourceItem0x88 {
    std::uint64_t f0[2]; // +0x00: std::uint64_t[2] R  qword at +0x00, byte at +0x08
    std::uint32_t f10;   // +0x10: std::uint32_t R      tag
    std::uint8_t f14;    // +0x14: std::uint8_t  R      byte
    std::uint8_t pad0x15[0x3];
    float f18;           // +0x18: float R
    float f1c;           // +0x1c: float R
    float f20;           // +0x20: float R
    float f24;           // +0x24: float R
    std::uint64_t f28[2];// +0x28: std::uint64_t[2] R  16-byte block
    std::uint64_t f38[2];// +0x38: std::uint64_t[2] R  16-byte block
    // +0x47: std::uint64_t[2] R overlaps f38 at +0x47; no separate field.
    std::uint8_t pad0x48[0x38];
    void* f80;           // +0x80: void* R/W  qword
};
#pragma pack(pop)

static_assert(offsetof(SourceItem0x88, f0) == 0x0, "SourceItem0x88 f0 at +0x0");
static_assert(offsetof(SourceItem0x88, f10) == 0x10, "SourceItem0x88 f10 at +0x10");
static_assert(offsetof(SourceItem0x88, f14) == 0x14, "SourceItem0x88 f14 at +0x14");
static_assert(offsetof(SourceItem0x88, f18) == 0x18, "SourceItem0x88 f18 at +0x18");
static_assert(offsetof(SourceItem0x88, f1c) == 0x1c, "SourceItem0x88 f1c at +0x1c");
static_assert(offsetof(SourceItem0x88, f20) == 0x20, "SourceItem0x88 f20 at +0x20");
static_assert(offsetof(SourceItem0x88, f24) == 0x24, "SourceItem0x88 f24 at +0x24");
static_assert(offsetof(SourceItem0x88, f28) == 0x28, "SourceItem0x88 f28 at +0x28");
static_assert(offsetof(SourceItem0x88, f38) == 0x38, "SourceItem0x88 f38 at +0x38");
static_assert(offsetof(SourceItem0x88, f80) == 0x80, "SourceItem0x88 f80 at +0x80");
static_assert(sizeof(SourceItem0x88) >= 0x88, "SourceItem0x88 sizeof lower bound");

// Struct for base register rax ([0x1233E1B0] allocator object: [rax] -> [rax+0x10] vtable slot 2).
#pragma pack(push, 1)
struct AllocInterface {
    void* f0;            // +0x00: void* R   vtable pointer
    void* f8;            // +0x08: void* R   (allocator field)
    void* f10;           // +0x10: void* R   vtable slot 2 target
    std::uint8_t pad0x18[0x570];
    std::uint8_t f588;   // +0x588: std::uint8_t R
    std::uint8_t pad0x589[0x7];
    void* f590;          // +0x590: void* R/RW (counter-like field)
    std::uint8_t f598;   // +0x598: std::uint8_t R
    std::uint8_t pad0x599[0x97];
    std::uint8_t f630;   // +0x630: std::uint8_t R
    std::uint8_t pad0x631[0x7];
    void* f638;          // +0x638: void* R/RW
    std::uint8_t f640;   // +0x640: std::uint8_t R
    std::uint8_t pad0x641[0x7];
    std::uint8_t f648;   // +0x648: std::uint8_t R
    std::uint8_t pad0x649[0x7];
    std::uint32_t f650;  // +0x650: std::uint32_t R
    std::uint8_t pad0x654[0xc];
    std::uint8_t f660;   // +0x660: std::uint8_t R
    std::uint8_t pad0x661[0x7];
    std::uint32_t f668;  // +0x668: std::uint32_t R
    std::uint8_t pad0x66c[0x24];
    std::uint8_t f690;   // +0x690: std::uint8_t R
    std::uint8_t pad0x691[0x7];
    void* f698;          // +0x698: void* R/RW
    std::uint8_t f6a0;   // +0x6a0: std::uint8_t R
    std::uint8_t pad0x6a1[0xaf];
    std::uint8_t f750;   // +0x750: std::uint8_t R
    std::uint8_t pad0x751[0x7];
    void* f758;          // +0x758: void* R/RW
    std::uint8_t f760;   // +0x760: std::uint8_t R
    std::uint8_t pad0x761[0x7];
    std::uint8_t f768;   // +0x768: std::uint8_t R
    std::uint8_t pad0x769[0x7];
    std::uint64_t f770;  // +0x770: std::uint64_t R/RW
    std::uint8_t f778;   // +0x778: std::uint8_t R
    std::uint8_t pad0x779[0x7];
    std::uint8_t f780;   // +0x780: std::uint8_t R
    std::uint8_t pad0x781[0x7];
    std::uint32_t f788;  // +0x788: std::uint32_t R
    std::uint8_t pad0x78c[0x114];
    std::uint8_t f8a0;   // +0x8a0: std::uint8_t R
    std::uint8_t pad0x8a1[0x7];
    void* f8a8;          // +0x8a8: void* R/RW
    std::uint8_t f8b0;   // +0x8b0: std::uint8_t R
};
#pragma pack(pop)

static_assert(offsetof(AllocInterface, f0) == 0x0, "AllocInterface f0 at +0x0");
static_assert(offsetof(AllocInterface, f8) == 0x8, "AllocInterface f8 at +0x8");
static_assert(offsetof(AllocInterface, f10) == 0x10, "AllocInterface f10 at +0x10");
static_assert(offsetof(AllocInterface, f588) == 0x588, "AllocInterface f588 at +0x588");
static_assert(offsetof(AllocInterface, f590) == 0x590, "AllocInterface f590 at +0x590");
static_assert(offsetof(AllocInterface, f598) == 0x598, "AllocInterface f598 at +0x598");
static_assert(offsetof(AllocInterface, f630) == 0x630, "AllocInterface f630 at +0x630");
static_assert(offsetof(AllocInterface, f638) == 0x638, "AllocInterface f638 at +0x638");
static_assert(offsetof(AllocInterface, f640) == 0x640, "AllocInterface f640 at +0x640");
static_assert(offsetof(AllocInterface, f648) == 0x648, "AllocInterface f648 at +0x648");
static_assert(offsetof(AllocInterface, f650) == 0x650, "AllocInterface f650 at +0x650");
static_assert(offsetof(AllocInterface, f660) == 0x660, "AllocInterface f660 at +0x660");
static_assert(offsetof(AllocInterface, f668) == 0x668, "AllocInterface f668 at +0x668");
static_assert(offsetof(AllocInterface, f690) == 0x690, "AllocInterface f690 at +0x690");
static_assert(offsetof(AllocInterface, f698) == 0x698, "AllocInterface f698 at +0x698");
static_assert(offsetof(AllocInterface, f6a0) == 0x6a0, "AllocInterface f6a0 at +0x6a0");
static_assert(offsetof(AllocInterface, f750) == 0x750, "AllocInterface f750 at +0x750");
static_assert(offsetof(AllocInterface, f758) == 0x758, "AllocInterface f758 at +0x758");
static_assert(offsetof(AllocInterface, f760) == 0x760, "AllocInterface f760 at +0x760");
static_assert(offsetof(AllocInterface, f768) == 0x768, "AllocInterface f768 at +0x768");
static_assert(offsetof(AllocInterface, f770) == 0x770, "AllocInterface f770 at +0x770");
static_assert(offsetof(AllocInterface, f778) == 0x778, "AllocInterface f778 at +0x778");
static_assert(offsetof(AllocInterface, f780) == 0x780, "AllocInterface f780 at +0x780");
static_assert(offsetof(AllocInterface, f788) == 0x788, "AllocInterface f788 at +0x788");
static_assert(offsetof(AllocInterface, f8a0) == 0x8a0, "AllocInterface f8a0 at +0x8a0");
static_assert(offsetof(AllocInterface, f8a8) == 0x8a8, "AllocInterface f8a8 at +0x8a8");
static_assert(offsetof(AllocInterface, f8b0) == 0x8b0, "AllocInterface f8b0 at +0x8b0");
static_assert(sizeof(AllocInterface) >= 0x8b1, "AllocInterface sizeof lower bound");

// Stack frame locals at RBP (positive offsets from rbp = locals; [rbp+0x77] = flag byte,
// [rbp+0x78] = cookie -1, [rbp+0xD0/+0xD8/+0xE0/+0xE8/+0xF0/+0xF8] = saved arguments,
// [rbp-0x60] = marker qword, [rbp-0x1E..-0x38] = index/length words).
#pragma pack(push, 1)
struct StackFrame {
    std::uint8_t pad0x00[0x77];
    std::uint8_t flag77;      // +0x77: std::uint8_t R/W   guarded-indirect-call flag
    std::uint64_t cookie78;   // +0x78: std::uint64_t W    = -1
    std::uint8_t pad0x80[0x50];
    std::uint64_t slot_d0;    // +0xD0: std::uint64_t R    saved argument (source item for first pool)
    std::uint64_t slot_d8;    // +0xD8: std::uint64_t R    saved argument
    void* slot_e0;            // +0xE0: void* R            saved argument
    void* slot_e8;            // +0xE8: void* R            saved argument (source item)
    std::uint64_t slot_f0;    // +0xF0: std::uint64_t R    saved argument
    std::uint64_t slot_f8;    // +0xF8: std::uint64_t R    saved argument
    std::uint8_t pad0x100[0x60]; // to bottom of the 0x100 frame
};
#pragma pack(pop)

static_assert(offsetof(StackFrame, flag77) == 0x77, "StackFrame flag77 at +0x77");
static_assert(offsetof(StackFrame, cookie78) == 0x78, "StackFrame cookie78 at +0x78");
static_assert(offsetof(StackFrame, slot_d0) == 0xD0, "StackFrame slot_d0 at +0xD0");
static_assert(offsetof(StackFrame, slot_d8) == 0xD8, "StackFrame slot_d8 at +0xD8");
static_assert(offsetof(StackFrame, slot_e0) == 0xE0, "StackFrame slot_e0 at +0xE0");
static_assert(offsetof(StackFrame, slot_e8) == 0xE8, "StackFrame slot_e8 at +0xE8");
static_assert(offsetof(StackFrame, slot_f0) == 0xF0, "StackFrame slot_f0 at +0xF0");
static_assert(offsetof(StackFrame, slot_f8) == 0xF8, "StackFrame slot_f8 at +0xF8");
static_assert(sizeof(StackFrame) >= 0x160, "StackFrame sizeof lower bound");

// Negative-offset locals: accessed as [rbp-0x60], [rbp-0x1E], [rbp-0x20], [rbp-0x24],
// [rbp-0x34], [rbp-0x36], [rbp-0x38], [rbp-0x50], [rbp-0xE].  They live below rbp,
// so we address them through a pointer-to-stack-frame built at rbp - 0x100 (the real
// frame base) and refer to them by their signed offset in the .cpp.

// Global data RVA constants
static constexpr std::uintptr_t kRvaHeapPtr = 0x1233E1B0;  // allocator object pointer
static constexpr std::uintptr_t kRvaAllocThunkSlot = 0xF99FFA0; // guarded indirect-call slot (sub_eea6040)
static_assert(kRvaHeapPtr == 0x1233E1B0, "heap ptr RVA");
static_assert(kRvaAllocThunkSlot == 0xF99FFA0, "alloc thunk slot RVA");

// Forward declarations of lift-set callees (native symbols).
void* sub_5aba5c0(void* self); // ThreadLocalObject::get -> FrameData* (rax pool base)
void* sub_675f3b0(void* a0, void* a1); // DrawItem pool +0x780 push (0x58 material record)
void* sub_675fb30(void* a0, void* a1); // DrawItem pool +0x648 push (0x48 transform variant)
void* sub_6760710(void* self, void* a1, void* a2); // vector insert (0x88 stride)
void* sub_6760a80(void* self, void* a1, void* a2); // vector insert 0x58 stride
void* sub_6762270(void* self, void* item); // DrawItem pool +0x660 push (0x2C: optional box + 4 floats)
void* sub_6764990(void* a0, void* a1); // DrawItem pool +0x588 copy (0x30 small vector)
void* sub_6765870(void* a0, void* a1, void* a2); // vector insert

// Boundary callees (declared as game functions through their RVA).
extern "C" void* sub_14db710(void* a0, void* a1); // 0x14DB710 - boundary=stl
extern "C" void* sub_1ef6f90(void* a0, void* a1); // 0x1EF6F90 - boundary=stl
extern "C" void* sub_5aba6d0(void* a0, void* a1, void* a2); // 0x5ABA6D0 - boundary=stl
extern "C" void* sub_e869ff0(void* dst, void* src); // 0xE869FF0 - element copy
extern "C" void* sub_eec6ec0(void* dst, const void* src, std::size_t n); // 0xEEC6EC0 - memcpy thunk

// vtable-slot-2 indirect call: rcx = interface object, dl = 0x4A flag byte, result al.
using Slot2Fn = std::uint8_t (__cdecl*)(void*, std::uint8_t);

// Signature (x64 Microsoft ABI): RCX = self (unused), RDX = a1 (FrameData pool base),
// R8 = a2 (source item / DrawItemPool*), R9 = a3 (source item).
// Returns uintptr_t (the original returns whatever RAX holds at ret; the listing ends
// with ret after epilogue, no meaningful return store, so we return 0).
uintptr_t sub_6765020(void* self, void* frameData, void* sourceItem2, void* sourceItem3);

} // namespace native::helpers
