#pragma once

#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Layout of the DrawItem pool object (rcx = this), from the disassembly of
// [0x675fb30, 0x6760258), Minecraft Windows 1.26.62.01.
//
// Pool structure (this = rcx = a0):
//   +0x00 (R, 8): begin pointer (start of item array)              0x675fc4c:R, 0x675fe87:R, 0x676014a:R, 0x67601cc:R
//   +0x08 (R/RW, 8): current end pointer (next free item)          0x675fb5a:R, 0x675fb5e:R, 0x675fd3b:RW, 0x675fe8a:R, 0x6760156:R, 0x676020e:W
//   +0x10 (R/W, 8): capacity pointer (end of allocated array)      0x675fb5e:R, 0x67601cf:R, 0x676021a:W
//
// Each DrawItem is 0x48 bytes (r12/rbx/rax walk items in steps of 0x48):
//   +0x00..0x3C (R/W, 16 floats): payload/transform matrix          0x675fb86-0x675fc3d:R/W, 0x675fdb5-0x675fe4e:R/W
//   +0x40 (R/W, 1): kind/tag byte                                  0x675fb68:W, 0x675fb6e:R, 0x675fd36:W, 0x675fd93:W
//
// The tag byte at +0x40 selects how the payload is moved:
//   0        = copy 16 floats (0x00..0x3C)
//   1        = move owning pointer pair (0x00..0x0F copied, 0x10 pointer transferred, source cleared)
//   2        = copy one qword (0x00..0x07)
//   3..127   = leave destination tag at 0xFF, copy nothing
//   128..255 = same transfer path as tag 1

#pragma pack(push, 1)
struct DrawItem {
    float m00;   // +0x00
    float m01;   // +0x04
    float m02;   // +0x08
    float m03;   // +0x0c
    float m10;   // +0x10
    float m11;   // +0x14
    float m12;   // +0x18
    float m13;   // +0x1c
    float m20;   // +0x20
    float m21;   // +0x24
    float m22;   // +0x28
    float m23;   // +0x2c
    float m30;   // +0x30
    float m31;   // +0x34
    float m32;   // +0x38
    float m33;   // +0x3c
    std::uint8_t tag; // +0x40
    std::uint8_t pad0x41[7]; // +0x41..0x47
};
static_assert(offsetof(DrawItem, m00) == 0x00, "DrawItem m00 at +0x00");
static_assert(offsetof(DrawItem, m01) == 0x04, "DrawItem m01 at +0x04");
static_assert(offsetof(DrawItem, m02) == 0x08, "DrawItem m02 at +0x08");
static_assert(offsetof(DrawItem, m03) == 0x0c, "DrawItem m03 at +0x0c");
static_assert(offsetof(DrawItem, m10) == 0x10, "DrawItem m10 at +0x10");
static_assert(offsetof(DrawItem, m11) == 0x14, "DrawItem m11 at +0x14");
static_assert(offsetof(DrawItem, m12) == 0x18, "DrawItem m12 at +0x18");
static_assert(offsetof(DrawItem, m13) == 0x1c, "DrawItem m13 at +0x1c");
static_assert(offsetof(DrawItem, m20) == 0x20, "DrawItem m20 at +0x20");
static_assert(offsetof(DrawItem, m21) == 0x24, "DrawItem m21 at +0x24");
static_assert(offsetof(DrawItem, m22) == 0x28, "DrawItem m22 at +0x28");
static_assert(offsetof(DrawItem, m23) == 0x2c, "DrawItem m23 at +0x2c");
static_assert(offsetof(DrawItem, m30) == 0x30, "DrawItem m30 at +0x30");
static_assert(offsetof(DrawItem, m31) == 0x34, "DrawItem m31 at +0x34");
static_assert(offsetof(DrawItem, m32) == 0x38, "DrawItem m32 at +0x38");
static_assert(offsetof(DrawItem, m33) == 0x3c, "DrawItem m33 at +0x3c");
static_assert(offsetof(DrawItem, tag) == 0x40, "DrawItem tag at +0x40");
static_assert(sizeof(DrawItem) == 0x48, "DrawItem size 0x48");
#pragma pack(pop)

struct DrawItemPool {
    DrawItem* begin;     // +0x00
    DrawItem* end;       // +0x08 (next free)
    DrawItem* capacity;  // +0x10 (end of allocation)
};
static_assert(offsetof(DrawItemPool, begin) == 0x00, "DrawItemPool begin at +0x00");
static_assert(offsetof(DrawItemPool, end) == 0x08, "DrawItemPool end at +0x08");
static_assert(offsetof(DrawItemPool, capacity) == 0x10, "DrawItemPool capacity at +0x10");
static_assert(sizeof(DrawItemPool) == 0x18, "DrawItemPool size 0x18");

// Stack state object passed to sub_67602c0 at 0x6760222 (rcx = rbp-0x40).
// Only +0x08 is inspected by the callee on the path reached here; it is the
// owning block pointer and is cleared to null at 0x6760142 before the call.
struct PoolGrowState {
    void* self;                        // +0x00  (set at 0x675fd83)
    void* block;                       // +0x08  (cleared at 0x6760142)
    std::uint64_t capacityCount;       // +0x10  (r14, set at 0x675fd8b)
    DrawItem* first;                   // +0x18  (dest, set at 0x675fe83)
    DrawItem* last;                    // +0x20  (dest+0x48, set at 0x675fd8f)
};
static_assert(offsetof(PoolGrowState, self) == 0x00, "PoolGrowState self at +0x00");
static_assert(offsetof(PoolGrowState, block) == 0x08, "PoolGrowState block at +0x08");
static_assert(offsetof(PoolGrowState, capacityCount) == 0x10, "PoolGrowState capacityCount at +0x10");
static_assert(offsetof(PoolGrowState, first) == 0x18, "PoolGrowState first at +0x18");
static_assert(offsetof(PoolGrowState, last) == 0x20, "PoolGrowState last at +0x20");

// Callees (lift-set or boundary), matching the linked native symbols.
void* sub_67602c0(void* state);                 // lift-set: pool drain/destroy guard
void sub_6760450(void* dest, void* src);        // lift-set: item transfer
void* sub_e935700(void* ptr);                   // lift-set: block release
extern "C" void sub_9bc830(void* size);         // boundary: allocation failure
extern "C" void sub_75740();                    // boundary: capacity overflow

// RCX = DrawItemPool* (self), RDX = DrawItem* (source item).
DrawItem* sub_675fb30(DrawItemPool* self, DrawItem* src);

} // namespace native::helpers
