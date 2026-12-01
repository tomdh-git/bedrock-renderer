#pragma once

namespace native::helpers {

// Forward declarations for boundary callees
extern "C" void* sub_1ef6f90(void* a0, void* a1); // 0x1EF6F90 - boundary=stl (vector::insert or similar)
extern "C" void* sub_1770a70(void* a0, void* a1); // 0x1770A70 - boundary=stl
extern "C" void* sub_5aba6d0(void* a0, void* a1, void* a2); // 0x5ABA6D0 - boundary=stl

// Typed state layout(s) for sub_67758c0, reverse-engineered from the disassembly
// of [0x67758c0, 0x6775d79), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are assigned from access pattern.

// Struct for base register rdi (argument a3, dereferenced in this function)
// The source data being pushed into various pools. 0xA0+ bytes.
#pragma pack(push, 1)
struct SourceItem {
    // +0x00..+0x0F: 16 floats (0x40 bytes) - transform matrix or vector data
    float f00[4];
    float f10[4];
    float f20[4];
    float f30[4];
    // +0x40: uint32 - tag/type
    std::uint32_t tag;
    std::uint8_t pad0x44[0xC];
    // +0x50: uint32
    std::uint32_t f50;
    std::uint8_t pad0x54[0x4];
    // +0x58: float
    float f58;
    // +0x5C: float
    float f5c;
    // +0x60: float
    float f60;
    // +0x64: float
    float f64;
    // +0x68: float
    float f68;
    // +0x6C: float
    float f6c;
    // +0x70: 16-byte block (movups)
    std::uint64_t f70[2];
    // +0x80: 16-byte block (movups)
    std::uint64_t f80[2];
    // +0x90: 16-byte block (movups at +0x47 overlaps, but we treat as separate)
    std::uint64_t f90[2];
};
#pragma pack(pop)

static_assert(offsetof(SourceItem, f00) == 0x00, "SourceItem f00 at +0x00");
static_assert(offsetof(SourceItem, f10) == 0x10, "SourceItem f10 at +0x10");
static_assert(offsetof(SourceItem, f20) == 0x20, "SourceItem f20 at +0x20");
static_assert(offsetof(SourceItem, f30) == 0x30, "SourceItem f30 at +0x30");
static_assert(offsetof(SourceItem, tag) == 0x40, "SourceItem tag at +0x40");
static_assert(offsetof(SourceItem, f50) == 0x50, "SourceItem f50 at +0x50");
static_assert(offsetof(SourceItem, f58) == 0x58, "SourceItem f58 at +0x58");
static_assert(offsetof(SourceItem, f5c) == 0x5C, "SourceItem f5c at +0x5C");
static_assert(offsetof(SourceItem, f60) == 0x60, "SourceItem f60 at +0x60");
static_assert(offsetof(SourceItem, f64) == 0x64, "SourceItem f64 at +0x64");
static_assert(offsetof(SourceItem, f68) == 0x68, "SourceItem f68 at +0x68");
static_assert(offsetof(SourceItem, f6c) == 0x6C, "SourceItem f6c at +0x6C");
static_assert(offsetof(SourceItem, f70) == 0x70, "SourceItem f70 at +0x70");
static_assert(offsetof(SourceItem, f80) == 0x80, "SourceItem f80 at +0x80");
static_assert(offsetof(SourceItem, f90) == 0x90, "SourceItem f90 at +0x90");
static_assert(sizeof(SourceItem) >= 0xA0, "SourceItem sizeof lower bound");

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
    std::uint8_t pad0x000[0x108];
    // +0x108: pool for sub_67693f0 (two shared_ptr, 0x38 stride)
    PoolDesc pool108;
    std::uint8_t pad0x120[0x528];
    // +0x648: DrawItem pool for sub_675fb30 (0x48 stride)
    PoolDesc pool648;
    std::uint8_t pad0x660[0x18];
    // +0x678: vector for sub_6760710 (Element, 0x88 stride)
    PoolDesc pool678;
    std::uint8_t pad0x690[0xC0];
    // +0x750: vector for sub_6760a80 (0x58 stride)
    PoolDesc pool750;
    // +0x768: vector for sub_6760710 (Element, 0x88 stride) - immediately follows pool750
    PoolDesc pool768;
    // +0x780: pool for sub_675f3b0 (0x58 stride) - immediately follows pool768
    PoolDesc pool780;
    std::uint8_t pad0x798[0x30];
    std::uint8_t pad0x7C8[0x60];
    // +0x828: buffer for sub_6760e60 (string-like: begin/end/cap)
    PoolDesc pool828;
    std::uint8_t pad0x840[0x60];
    // +0x8A0: vector<uint16_t> (begin/end/cap)
    PoolDesc vec8a0;
};
#pragma pack(pop)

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

// Stack frame layout at RBP
#pragma pack(push, 1)
struct StackFrame {
    // +0x00..+0x5F: zeroed by movaps (6 xmm registers)
    std::uint8_t xmm_area[0x60];
    // +0x60: qword = 0
    std::uint64_t qword60;
    // +0x68..+0x76: padding
    std::uint8_t pad0x68[0xF];
    // +0x77: byte - vtable call result flag
    std::uint8_t flag77;
    // +0x78: qword = -1 (cookie)
    std::uint64_t cookie78;
    // +0x80..+0xCF: padding
    std::uint8_t pad0x80[0x50];
    // +0xD0: source item for first pool (a3)
    std::uint64_t src_pool0;
    // +0xD8: source item for second pool
    std::uint64_t src_pool1;
    // +0xE0: source item for third pool
    std::uint64_t src_pool2;
    // +0xE8: source item for fourth pool
    std::uint64_t src_pool3;
};
#pragma pack(pop)

static_assert(offsetof(StackFrame, xmm_area) == 0x00, "StackFrame xmm_area at +0x00");
static_assert(offsetof(StackFrame, qword60) == 0x60, "StackFrame qword60 at +0x60");
static_assert(offsetof(StackFrame, flag77) == 0x77, "StackFrame flag77 at +0x77");
static_assert(offsetof(StackFrame, cookie78) == 0x78, "StackFrame cookie78 at +0x78");
static_assert(offsetof(StackFrame, src_pool0) == 0xD0, "StackFrame src_pool0 at +0xD0");
static_assert(offsetof(StackFrame, src_pool1) == 0xD8, "StackFrame src_pool1 at +0xD8");
static_assert(offsetof(StackFrame, src_pool2) == 0xE0, "StackFrame src_pool2 at +0xE0");
static_assert(offsetof(StackFrame, src_pool3) == 0xE8, "StackFrame src_pool3 at +0xE8");
static_assert(sizeof(StackFrame) >= 0xF0, "StackFrame sizeof lower bound");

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
void* sub_e869ff0(void* dst, void* src); // element copy
void* sub_eec6ec0(void* dst, const void* src, std::size_t n); // memcpy thunk

// vtable-slot-2 indirect call: rcx = interface, dl = 0x4A flag byte, result al.
using Slot2Fn = std::uint8_t (__cdecl*)(void*, std::uint8_t);

// Signature (x64 Microsoft ABI): RCX = self (unused), RDX = a1 (FrameData*), R8 = a2 (DrawItemPool*), R9 = a3 (SourceItem*)
// Returns void (RAX not used as meaningful return)
void sub_67758c0(void* self, FrameData* frame, DrawItemPool* drawItemPool, SourceItem* src);

} // namespace native::helpers