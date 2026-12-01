#pragma once

namespace native::helpers {

// Layout of the DrawItem pool object (rcx = this), reverse-engineered from the
// disassembly of [0x675fb30, 0x6760258), Minecraft Windows 1.26.62.01.
// Every [reg+off] access listed below is a [V] fact (cited by instruction).
//
// Pool structure (this = rcx = a0):
//   +0x00 (R, 8): begin pointer (start of item array)              0x675fc4c:R, 0x675fcdc:R, 0x675fd4c:R, 0x675fe87:R, 0x676014a:R, 0x67601cc:R
//   +0x08 (R/RW, 8): current end pointer (next free item)          0x675fb5a:R, 0x675fb5e:R, 0x675fd3b:RW, 0x675fe8a:R, 0x675ffb5:R, 0x6760156:R, 0x676020e:W
//   +0x10 (R/W, 8): capacity pointer (end of allocated array)      0x675fb5e:R, 0x67601cf:R, 0x676021a:W
//
// Each DrawItem is 0x48 bytes (r12/rbx/rax walk items in steps of 0x48):
//   +0x00..0x3C (R/W, 16 floats): transform matrix (4x4 row-major)  0x675fb86-0x675fc3d:R/W, 0x675fdb5-0x675fe4e:R/W, 0x675fef8-0x675ff91:R/W, 0x6760020-0x67600d9:R/W
//   +0x40 (R/W, 1): type/tag byte                                  0x675fb68:W, 0x675fb6e:R, 0x675fd36:W, 0x675fd93:W, 0x675fd99:R, 0x675fe7f:W, 0x675fee1:R, 0x6760003:W, 0x6760007:R, 0x6760120:W
//
// Source item (rdx = a1) has identical layout to a DrawItem.
// The flag byte at +0x40 encodes the item variant:
//   0 = full 16-float transform copy (movss x16)
//   1 = special handling (calls sub_6760450)
//   2 = single qword copy (mov [dst], [src])
//   other = zero + qword move (movups 16 bytes + qword at +0x10)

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

// Data slot RVA for the allocator vtable thunk (call qword ptr [0xF99FFA0]).
// This is sub_eea6040, called via the vtable slot; we call the value loaded in RAX.
static constexpr std::uintptr_t kRvaAllocThunkSlot = 0xF99FFA0;
static_assert(kRvaAllocThunkSlot == 0xF99FFA0, "alloc thunk slot RVA 0xF99FFA0");

// Data slot RVA for the fail handler (call qword ptr [0xF9A8C78]).
static constexpr std::uintptr_t kRvaFailSlot = 0xF9A8C78;
static_assert(kRvaFailSlot == 0xF9A8C78, "fail handler slot RVA 0xF9A8C78");

// Forward declarations of callees (lift-set or boundary).
// sub_67602c0: pool cleanup/drain (lift-set)
void* sub_67602c0(void* poolState);
// sub_6760450: item copy/transform (lift-set)
void sub_6760450(void* dest, void* src);
// sub_e935700: allocation forwarder (lift-set, tail-jumps to sub_392960)
void* sub_e935700(void* a0);
// sub_9bc830: allocation failure handler (boundary, noreturn)
extern "C" void sub_9bc830(void* size);
// sub_75740: capacity overflow handler (boundary, noreturn)
extern "C" void sub_75740();

// Signature (x64 Microsoft ABI): RCX = DrawItemPool* (self), RDX = DrawItem* (source item).
// Returns the new end pointer (next free item) in RAX.
DrawItem* sub_675fb30(DrawItemPool* self, DrawItem* src);

} // namespace native::helpers