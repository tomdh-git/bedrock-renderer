#pragma once

namespace native::helpers {

// Forward declarations for boundary callees
extern "C" void* sub_1ef6f90(void* a0, void* a1, void* a2); // 0x1EF6F90 - boundary=stl (vector::insert or similar)
extern "C" void* sub_1770a70(void* a0, void* a1, void* a2); // 0x1770A70 - boundary=stl
extern "C" void* sub_5aba6d0(void* a0, void* a1, void* a2); // 0x5ABA6D0 - boundary=stl

// Typed state layout(s) for sub_67758c0, reverse-engineered from the disassembly
// of [0x67758c0, 0x6775d79), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are assigned from access pattern.

// Struct for base register rdi when holding a3 (uint16_t* at +0x00)
#pragma pack(push, 1)
struct SourceItem {
    std::uint16_t f00; // +0x00: uint16_t read at 0x67759dc
};
#pragma pack(pop)

static_assert(offsetof(SourceItem, f00) == 0x00, "SourceItem f00 at +0x00");
static_assert(sizeof(SourceItem) >= 0x02, "SourceItem sizeof lower bound");

// Struct for a4 ([rbp+0xD0], element of 0x88-byte pool768)
#pragma pack(push, 1)
struct Pool768Elem {
    std::uint64_t f00;           // +0x00: qword copied to rbx+0x00
    std::uint8_t pad0x08[0x78];  // +0x08..+0x7F: copied via sub_e869ff0
    std::uint64_t f80;           // +0x80: qword copied to rbx+0x80, then zeroed
};
#pragma pack(pop)

static_assert(offsetof(Pool768Elem, f00) == 0x00, "Pool768Elem f00 at +0x00");
static_assert(offsetof(Pool768Elem, f80) == 0x80, "Pool768Elem f80 at +0x80");
static_assert(sizeof(Pool768Elem) >= 0x88, "Pool768Elem sizeof lower bound");

// Struct for a5 ([rbp+0xD8], 3-float element of 0xC-byte pool678)
#pragma pack(push, 1)
struct Pool678Elem {
    float f00; // +0x00
    float f04; // +0x04
    float f08; // +0x08
};
#pragma pack(pop)

static_assert(offsetof(Pool678Elem, f00) == 0x00, "Pool678Elem f00 at +0x00");
static_assert(offsetof(Pool678Elem, f04) == 0x04, "Pool678Elem f04 at +0x04");
static_assert(offsetof(Pool678Elem, f08) == 0x08, "Pool678Elem f08 at +0x08");
static_assert(sizeof(Pool678Elem) >= 0x0C, "Pool678Elem sizeof lower bound");

// Struct for a6 ([rbp+0xE0], 0x58-byte element of pool750)
#pragma pack(push, 1)
struct Pool750Elem {
    std::uint64_t f00[2];  // +0x00..+0x0F: 16 bytes (movups)
    std::uint32_t f10;     // +0x10: uint32
    std::uint8_t f14;      // +0x14: uint8
    std::uint8_t pad0x15[0x3];
    float f18;             // +0x18: float
    float f1c;             // +0x1C: float
    float f20;             // +0x20: float
    float f24;             // +0x24: float
    std::uint64_t f28[2];  // +0x28..+0x37: 16 bytes (movups)
    std::uint8_t f38[0x0F]; // +0x38..+0x46: first 15 bytes of 16-byte movups at +0x38 (overlaps f47[0] at +0x47)
    std::uint8_t f47[16];  // +0x47..+0x56: 16 bytes (movups)
    std::uint8_t pad0x57;
};
#pragma pack(pop)

static_assert(offsetof(Pool750Elem, f00) == 0x00, "Pool750Elem f00 at +0x00");
static_assert(offsetof(Pool750Elem, f10) == 0x10, "Pool750Elem f10 at +0x10");
static_assert(offsetof(Pool750Elem, f14) == 0x14, "Pool750Elem f14 at +0x14");
static_assert(offsetof(Pool750Elem, f18) == 0x18, "Pool750Elem f18 at +0x18");
static_assert(offsetof(Pool750Elem, f1c) == 0x1C, "Pool750Elem f1c at +0x1C");
static_assert(offsetof(Pool750Elem, f20) == 0x20, "Pool750Elem f20 at +0x20");
static_assert(offsetof(Pool750Elem, f24) == 0x24, "Pool750Elem f24 at +0x24");
static_assert(offsetof(Pool750Elem, f28) == 0x28, "Pool750Elem f28 at +0x28");
static_assert(offsetof(Pool750Elem, f38) == 0x38, "Pool750Elem f38 at +0x38");
static_assert(offsetof(Pool750Elem, f47) == 0x47, "Pool750Elem f47 at +0x47");
static_assert(sizeof(Pool750Elem) >= 0x58, "Pool750Elem sizeof lower bound");

// Standard pool/vector descriptor: begin, end, capacity (3 pointers = 0x18 bytes)
#pragma pack(push, 1)
struct PoolDesc {
    void* begin;
    void* end;
    void* capacity;
};
#pragma pack(pop)

static_assert(offsetof(PoolDesc, begin) == 0x00, "PoolDesc begin at +0x00");
static_assert(offsetof(PoolDesc, end) == 0x08, "PoolDesc end at +0x08");
static_assert(offsetof(PoolDesc, capacity) == 0x10, "PoolDesc capacity at +0x10");
static_assert(sizeof(PoolDesc) == 0x18, "PoolDesc size 0x18");

// Struct for base register rbx (argument a2, dereferenced in this function)
// Pool of DrawItem-like elements, 0x48 bytes each
#pragma pack(push, 1)
struct DrawItemPool {
    // +0x00: begin pointer (R)
    void* begin;
    // +0x08: end pointer (next free) (R/RW)
    void* end;
    // +0x10: capacity pointer (R)
    void* capacity;
};
#pragma pack(pop)

static_assert(offsetof(DrawItemPool, begin) == 0x00, "DrawItemPool begin at +0x00");
static_assert(offsetof(DrawItemPool, end) == 0x08, "DrawItemPool end at +0x08");
static_assert(offsetof(DrawItemPool, capacity) == 0x10, "DrawItemPool capacity at +0x10");
static_assert(sizeof(DrawItemPool) == 0x18, "DrawItemPool size 0x18");

// Struct for base register rsi (return value of sub_5aba5c0, the thread-local frame data)
// Large structure with multiple pool/vector descriptors at various offsets
#pragma pack(push, 1)
struct FrameData {
    std::uint8_t pad0x000[0x8];
    // +0x08: main record vector end pointer
    void* f8;
    // +0x10: main record vector capacity pointer
    void* f10;
    std::uint8_t pad0x018[0xF0];
    // +0x108: pool for sub_67693f0 (two shared_ptr, 0x38 stride)
    PoolDesc pool108;
    std::uint8_t pad0x120[0x528];
    // +0x648: DrawItem pool for sub_675fb30 (0x48 stride)
    PoolDesc pool648;
    std::uint8_t pad0x660[0x18];
    // +0x678: vector for sub_1770a70 (0xC stride)
    PoolDesc pool678;
    std::uint8_t pad0x690[0xC0];
    // +0x750: vector for sub_6760a80 (0x58 stride)
    PoolDesc pool750;
    // +0x768: vector for sub_6760710 (Element, 0x88 stride) - immediately follows pool750
    PoolDesc pool768;
    // +0x780: pool for sub_675f3b0 (0x58 stride) - immediately follows pool768
    PoolDesc pool780;
    std::uint8_t pad0x798[0x90];
    // +0x828: buffer for sub_6760e60 (string-like: begin/end/cap)
    PoolDesc pool828;
    std::uint8_t pad0x840[0x60];
    // +0x8A0: vector<uint16_t> (begin/end/cap)
    PoolDesc vec8a0;
};
#pragma pack(pop)

static_assert(offsetof(FrameData, f8) == 0x08, "FrameData f8 at +0x08");
static_assert(offsetof(FrameData, f10) == 0x10, "FrameData f10 at +0x10");
static_assert(offsetof(FrameData, pool108) == 0x108, "FrameData pool108 at +0x108");
static_assert(offsetof(FrameData, pool108.begin) == 0x108, "FrameData pool108.begin at +0x108");
static_assert(offsetof(FrameData, pool108.end) == 0x110, "FrameData pool108.end at +0x110");
static_assert(offsetof(FrameData, pool108.capacity) == 0x118, "FrameData pool108.capacity at +0x118");
static_assert(offsetof(FrameData, pool648) == 0x648, "FrameData pool648 at +0x648");
static_assert(offsetof(FrameData, pool648.begin) == 0x648, "FrameData pool648.begin at +0x648");
static_assert(offsetof(FrameData, pool648.end) == 0x650, "FrameData pool648.end at +0x650");
static_assert(offsetof(FrameData, pool648.capacity) == 0x658, "FrameData pool648.capacity at +0x658");
static_assert(offsetof(FrameData, pool678) == 0x678, "FrameData pool678 at +0x678");
static_assert(offsetof(FrameData, pool678.begin) == 0x678, "FrameData pool678.begin at +0x678");
static_assert(offsetof(FrameData, pool678.end) == 0x680, "FrameData pool678.end at +0x680");
static_assert(offsetof(FrameData, pool678.capacity) == 0x688, "FrameData pool678.capacity at +0x688");
static_assert(offsetof(FrameData, pool750) == 0x750, "FrameData pool750 at +0x750");
static_assert(offsetof(FrameData, pool750.begin) == 0x750, "FrameData pool750.begin at +0x750");
static_assert(offsetof(FrameData, pool750.end) == 0x758, "FrameData pool750.end at +0x758");
static_assert(offsetof(FrameData, pool750.capacity) == 0x760, "FrameData pool750.capacity at +0x760");
static_assert(offsetof(FrameData, pool768) == 0x768, "FrameData pool768 at +0x768");
static_assert(offsetof(FrameData, pool768.begin) == 0x768, "FrameData pool768.begin at +0x768");
static_assert(offsetof(FrameData, pool768.end) == 0x770, "FrameData pool768.end at +0x770");
static_assert(offsetof(FrameData, pool768.capacity) == 0x778, "FrameData pool768.capacity at +0x778");
static_assert(offsetof(FrameData, pool780) == 0x780, "FrameData pool780 at +0x780");
static_assert(offsetof(FrameData, pool780.begin) == 0x780, "FrameData pool780.begin at +0x780");
static_assert(offsetof(FrameData, pool780.end) == 0x788, "FrameData pool780.end at +0x788");
static_assert(offsetof(FrameData, pool780.capacity) == 0x790, "FrameData pool780.capacity at +0x790");
static_assert(offsetof(FrameData, pool828) == 0x828, "FrameData pool828 at +0x828");
static_assert(offsetof(FrameData, pool828.begin) == 0x828, "FrameData pool828.begin at +0x828");
static_assert(offsetof(FrameData, pool828.end) == 0x830, "FrameData pool828.end at +0x830");
static_assert(offsetof(FrameData, pool828.capacity) == 0x838, "FrameData pool828.capacity at +0x838");
static_assert(offsetof(FrameData, vec8a0) == 0x8A0, "FrameData vec8a0 at +0x8A0");
static_assert(offsetof(FrameData, vec8a0.begin) == 0x8A0, "FrameData vec8a0.begin at +0x8A0");
static_assert(offsetof(FrameData, vec8a0.end) == 0x8A8, "FrameData vec8a0.end at +0x8A8");
static_assert(offsetof(FrameData, vec8a0.capacity) == 0x8B0, "FrameData vec8a0.capacity at +0x8B0");
static_assert(sizeof(FrameData) >= 0x8B8, "FrameData sizeof lower bound");

// Global data RVA constants
static constexpr std::uintptr_t kRvaHeapPtr = 0x1233E1B0;  // allocator object
static constexpr std::uintptr_t kRvaAllocThunkSlot = 0xF99FFA0; // sub_eea6040 thunk
static_assert(kRvaHeapPtr == 0x1233E1B0, "heap ptr RVA");
static_assert(kRvaAllocThunkSlot == 0xF99FFA0, "alloc thunk slot RVA");

// Forward declarations of lift-set callees
void* sub_5aba5c0(void* self); // ThreadLocalObject::get
void* sub_675f3b0(void* a0, void* a1); // DrawItem pool +0x780 push (0x58 material record)
void* sub_675fb30(void* a0, void* a1); // DrawItem pool +0x648 push (0x48 transform variant)
uintptr_t sub_6760710(void* self, void* a1, void* a2); // vector insert
void* sub_6760a80(void* self, void* a1, void* a2); // vector insert 0x58 stride
void sub_6760e60(void* self, void* a1); // string-like grow
uintptr_t sub_67693f0(void* a0, void* a1); // DrawItem pool +0x108 push (0x38: two shared_ptr)
void* sub_eec6ec0(void* dst, const void* src, std::size_t n); // memcpy thunk

// vtable-slot-2 indirect call: rcx = interface, dl = flag byte, result al.
using Slot2Fn = std::uint8_t (__cdecl*)(void*, std::uint8_t);

// Signature (x64 Microsoft ABI):
// RCX = self, RDX = a1, R8 = a2, R9 = a3, [rsp+0x28] = a4, [rsp+0x30] = a5, [rsp+0x38] = a6, [rsp+0x40] = a7
void sub_67758c0(void* self, void* a1, void* a2, SourceItem* a3, Pool768Elem* a4, Pool678Elem* a5, Pool750Elem* a6, void* a7);

} // namespace native::helpers
