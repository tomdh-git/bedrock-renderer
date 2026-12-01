#pragma once

namespace native::helpers {

// Forward declarations for boundary callees (not in lift set)
extern "C" void* sub_1ef6f90(void* a0, void* a1);     // 0x1EF6F90 - boundary=stl
extern "C" void* sub_1770a70(void* a0, void* a1);     // 0x1770A70 - boundary=stl
extern "C" void* sub_5aba6d0(void* a0, void* a1, void* a2); // 0x5ABA6D0 - boundary=stl

// Forward declarations for lift-set callees
void* sub_5aba5c0(void* self);                       // 0x5ABA5C0 - ThreadLocalObject::get
void* sub_675f3b0(void* a0, void* a1);               // 0x675F3B0 - DrawItem pool +0x780 push (0x58 stride)
void* sub_675fb30(void* a0, void* a1);               // 0x675FB30 - DrawItem pool +0x648 push (0x48 stride)
uintptr_t sub_6760710(void* self, void* a1, void* a2); // 0x6760710 - vector insert (0x88 stride)
void* sub_6760a80(void* self, void* a1, void* a2);    // 0x6760A80 - vector insert (0x58 stride)
void sub_6760e60(void* self, void* a1);               // 0x6760E60 - string-like grow
void* sub_e869ff0(void* dst, void* src);             // 0xE869FF0 - element copy
void* sub_eec6ec0(void* dst, const void* src, std::size_t n); // 0xEEC6EC0 - memcpy thunk

// Global data RVA constants
static constexpr std::uintptr_t kRvaHeapPtr = 0x1233E1B0;      // allocator object
static constexpr std::uintptr_t kRvaAllocThunkSlot = 0xF99FFA0; // sub_eea6040 thunk
static_assert(kRvaHeapPtr == 0x1233E1B0, "heap ptr RVA");
static_assert(kRvaAllocThunkSlot == 0xF99FFA0, "alloc thunk slot RVA");

// vtable-slot-2 indirect call: rcx = interface, dl = flag byte, result al.
using Slot2Fn = std::uint8_t (__cdecl*)(void*, std::uint8_t);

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

// Source item struct (rdi / src): 0xA0+ bytes of transform/material data
#pragma pack(push, 1)
struct SourceItem {
    // +0x00..+0x3F: 16 floats (4x4 matrix or 4 vectors)
    float m00[4];
    float m10[4];
    float m20[4];
    float m30[4];
    // +0x40: uint32 tag/type
    std::uint32_t tag;
    std::uint8_t pad0x44[0xC];
    // +0x50: uint32
    std::uint32_t f50;
    std::uint8_t pad0x54[0x4];
    // +0x58..+0x6F: 6 floats
    float f58;
    float f5c;
    float f60;
    float f64;
    float f68;
    float f6c;
    // +0x70..+0x8F: 3 xmm blocks
    std::uint64_t f70[2];
    std::uint64_t f80[2];
    std::uint64_t f90[2];
};
#pragma pack(pop)

static_assert(offsetof(SourceItem, m00) == 0x00, "SourceItem m00 at +0x00");
static_assert(offsetof(SourceItem, m10) == 0x10, "SourceItem m10 at +0x10");
static_assert(offsetof(SourceItem, m20) == 0x20, "SourceItem m20 at +0x20");
static_assert(offsetof(SourceItem, m30) == 0x30, "SourceItem m30 at +0x30");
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

// DrawItem pool element (rbx): 0x88 bytes
#pragma pack(push, 1)
struct DrawItem {
    std::uint64_t f0;
    std::uint8_t pad0x08[0x78];
};
#pragma pack(pop)

static_assert(offsetof(DrawItem, f0) == 0x00, "DrawItem f0 at +0x00");
static_assert(sizeof(DrawItem) >= 0x80, "DrawItem sizeof lower bound");

// Frame data struct (rsi = return of sub_5aba5c0): thread-local frame with multiple pools
#pragma pack(push, 1)
struct FrameData {
    std::uint8_t pad0x00[0x08];
    // +0x08: pool108.begin (accessed as [rsi+8] in block 18)
    void* pool108_begin;
    // +0x10: pool108.capacity (accessed as [rsi+0x10] in block 18)
    void* pool108_capacity;
    std::uint8_t pad0x18[0xA8];
    // +0xC0: pool for sub_6760e60 (string-like: begin/end/cap) - block 15/16/17
    PoolDesc poolC0;
    std::uint8_t pad0xD8[0x570];
    // +0x648: DrawItem pool for sub_675fb30 (0x48 stride)
    PoolDesc pool648;
    std::uint8_t pad0x660[0x18];
    // +0x678: vector for sub_6760710 / sub_1770a70 (Element, 0xC stride copies)
    PoolDesc pool678;
    std::uint8_t pad0x690[0xC0];
    // +0x750: vector for sub_6760a80 (0x58 stride)
    PoolDesc pool750;
    // +0x768: vector for sub_6760710 (Element, 0x88 stride)
    PoolDesc pool768;
    // +0x780: pool for sub_675f3b0 (0x58 stride)
    PoolDesc pool780;
    std::uint8_t pad0x798[0x90];
    // +0x828: buffer for sub_6760e60 (string-like: begin/end/cap)
    PoolDesc pool828;
    std::uint8_t pad0x840[0x60];
    // +0x8A0: vector<uint16_t> (begin/end/cap)
    PoolDesc vec8a0;
};
#pragma pack(pop)

static_assert(offsetof(FrameData, pool108_begin) == 0x08, "FrameData pool108_begin at +0x08");
static_assert(offsetof(FrameData, pool108_capacity) == 0x10, "FrameData pool108_capacity at +0x10");
static_assert(offsetof(FrameData, poolC0) == 0xC0, "FrameData poolC0 at +0xC0");
static_assert(offsetof(FrameData, poolC0.begin) == 0xC0, "FrameData poolC0.begin at +0xC0");
static_assert(offsetof(FrameData, poolC0.end) == 0xC8, "FrameData poolC0.end at +0xC8");
static_assert(offsetof(FrameData, poolC0.capacity) == 0xD0, "FrameData poolC0.capacity at +0xD0");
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

// Signature (x64 Microsoft ABI): RCX = self, RDX = a1 (frame arg), R8 = a2 (DrawItemPool*), R9 = a3 (SourceItem*)
// Returns void (RAX not used as meaningful return)
void sub_67dc7e0(void* self, void* a1, DrawItem* drawItemPool, SourceItem* src);

} // namespace native::helpers
