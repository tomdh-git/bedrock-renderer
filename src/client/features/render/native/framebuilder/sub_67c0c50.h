#pragma once

// LIFT 0x67c0c50 size 0xa4b 1.26.62.01 sub_67c0c50


namespace native {

// ================= Layout constants for sub_67c0c50 =================
// BgfxFrameBuilder teardown (this = rcx), [0x67c0c50, 0x67c169b).
// Offsets and widths come straight from the instruction operands.
// Field NAMES describe the role each slot plays in this function.
// One packed struct so offsetof() matches observed displacements; sizeof is a lower bound.

#pragma pack(push, 1)
struct FrameBuilder_67c0c50 {
    std::uint8_t pad0x000[0x268];       // +0x000..+0x267
    void* field0x268;                   // +0x268: passed to sub_67577c0 (tail call arg)
    std::uint8_t pad0x270[0x4F8 - 0x270]; // +0x270..+0x4F7
    void* vec4F8_begin;                 // +0x4F8: vector head begin (freed)
    void* vec4F8_end;                   // +0x500: vector head end (loop bound)
    void* vec4F8_capacity;              // +0x508: vector head capacity (size = cap - begin)
    void* field0x510;                   // +0x510: pointer (freed with size 0x68)
    void* field0x518;                   // +0x518: complex object (freed with size 0xB0)
    void* field0x520;                   // +0x520: pointer (freed via sub_c2ad210 + free(0x138))
    std::uint8_t pad0x528[0x540 - 0x528]; // +0x528..+0x53F
    void* field0x540;                   // +0x540: passed to sub_67576c0 and sub_6757450
    std::uint8_t pad0x548[0x788 - 0x548]; // +0x548..+0x787
    void* field0x788;                   // +0x788: passed to sub_6757320 and sub_67570b0
    std::uint8_t pad0x790[0xA08 - 0x790]; // +0x790..+0xA07
    void* field0xA08;                   // +0xA08: object with vtable[0x20] release
    void* field0xA10;                   // +0xA10: intrusive list head
    void* field0xA18;                   // +0xA18: intrusive list tail
    void* field0xA20;                   // +0xA20: _Mtx (mutex)
    std::uint8_t pad0xA28[0xA6C - 0xA28]; // +0xA28..+0xA6B
    std::uint32_t field0xA6C;           // +0xA6C: compared to 0x7FFFFFFF
    void* field0xA70;                   // +0xA70: passed to sub_9bd3c0
    std::uint8_t pad0xA78[0xA90 - 0xA78]; // +0xA78..+0xA8F
    void* vecA90_begin;                 // +0xA90: vector head begin (freed)
    void* vecA98_end;                   // +0xA98: vector head end (loop bound)
    void* vecAA0_capacity;              // +0xAA0: vector head capacity (size = cap - begin)
};
#pragma pack(pop)

static_assert(offsetof(FrameBuilder_67c0c50, field0x268) == 0x268, "sub_67c0c50: field0x268 at +0x268");
static_assert(offsetof(FrameBuilder_67c0c50, vec4F8_begin) == 0x4F8, "sub_67c0c50: vec4F8_begin at +0x4F8");
static_assert(offsetof(FrameBuilder_67c0c50, vec4F8_end) == 0x500, "sub_67c0c50: vec4F8_end at +0x500");
static_assert(offsetof(FrameBuilder_67c0c50, vec4F8_capacity) == 0x508, "sub_67c0c50: vec4F8_capacity at +0x508");
static_assert(offsetof(FrameBuilder_67c0c50, field0x510) == 0x510, "sub_67c0c50: field0x510 at +0x510");
static_assert(offsetof(FrameBuilder_67c0c50, field0x518) == 0x518, "sub_67c0c50: field0x518 at +0x518");
static_assert(offsetof(FrameBuilder_67c0c50, field0x520) == 0x520, "sub_67c0c50: field0x520 at +0x520");
static_assert(offsetof(FrameBuilder_67c0c50, field0x540) == 0x540, "sub_67c0c50: field0x540 at +0x540");
static_assert(offsetof(FrameBuilder_67c0c50, field0x788) == 0x788, "sub_67c0c50: field0x788 at +0x788");
static_assert(offsetof(FrameBuilder_67c0c50, field0xA08) == 0xA08, "sub_67c0c50: field0xA08 at +0xA08");
static_assert(offsetof(FrameBuilder_67c0c50, field0xA10) == 0xA10, "sub_67c0c50: field0xA10 at +0xA10");
static_assert(offsetof(FrameBuilder_67c0c50, field0xA18) == 0xA18, "sub_67c0c50: field0xA18 at +0xA18");
static_assert(offsetof(FrameBuilder_67c0c50, field0xA20) == 0xA20, "sub_67c0c50: field0xA20 at +0xA20");
static_assert(offsetof(FrameBuilder_67c0c50, field0xA6C) == 0xA6C, "sub_67c0c50: field0xA6C at +0xA6C");
static_assert(offsetof(FrameBuilder_67c0c50, field0xA70) == 0xA70, "sub_67c0c50: field0xA70 at +0xA70");
static_assert(offsetof(FrameBuilder_67c0c50, vecA90_begin) == 0xA90, "sub_67c0c50: vecA90_begin at +0xA90");
static_assert(offsetof(FrameBuilder_67c0c50, vecA98_end) == 0xA98, "sub_67c0c50: vecA98_end at +0xA98");
static_assert(offsetof(FrameBuilder_67c0c50, vecAA0_capacity) == 0xAA0, "sub_67c0c50: vecAA0_capacity at +0xAA0");
static_assert(sizeof(FrameBuilder_67c0c50) >= 0xAA8, "sub_67c0c50: FrameBuilder_67c0c50 sizeof lower bound");

// ================= Forward declarations for callees in the lift set =================
// sub_e935700 (0xE935700): large-block free, (rcx=ptr, rdx=size) -> void
void sub_e935700(unsigned __int64 rcx, unsigned __int64 rdx);
// sub_eec59f0 (0xEEC59F0): _Mtx_lock(&this+0xA20) -> int
int sub_eec59f0(void* mtx);
// sub_eec5a00 (0xEEC5A00): std::_Throw_Cpp_error(int) [noreturn]
[[noreturn]] void sub_eec5a00(int errorCode);
// sub_eec5a10 (0xEEC5A10): _Mtx_unlock(&this+0xA20) -> void
void sub_eec5a10(void* mtx);
// sub_66ad570 (0x66AD570): BgfxFrameBuilder::endFrame-ish release, (void* a0) -> void
void sub_66ad570(void* a0);
// sub_67c1790 (0x67C1790): BgfxFrameBuilder slot 17, tail-called at end -> uintptr_t
unsigned __int64 sub_67c1790(void* this_ptr);
// sub_9bd3c0 (0x9BD3C0): (void* a0) -> uintptr_t
unsigned __int64 sub_9bd3c0(void* a0);

namespace helpers {

// sub_6757320 (0x6757320): (void* self) -> void
void sub_6757320(void* self);
// sub_67570b0 (0x67570B0): (void* self) -> void
void sub_67570b0(void* self);
// sub_67576c0 (0x67576C0): (void* self) -> uintptr_t
unsigned __int64 sub_67576c0(void* self);
// sub_6757450 (0x6757450): (void* self) -> void
void sub_6757450(void* self);
// sub_67577c0 (0x67577C0): (void* self) -> unsigned __int64, tail-called return
unsigned __int64 sub_67577c0(void* self);
// sub_c2ad210 (0xC2AD210): (void* self) -> void
void sub_c2ad210(void* self);
// sub_56d5810 (0x56D5810): (void* self) -> uintptr_t
unsigned __int64 sub_56d5810(void* self);

} // namespace helpers

// ================= Data slots =================
// 0xF99FFA0: CFG indirect-call guard (vendor thunk); target is the pointer in RAX at call time.
// 0xF9A8C78: terminate slot; call qword ptr [0xF9A8C78] with (0,0,0,0,0).

// ================= Signature =================
// x64 Microsoft ABI: this (BgfxFrameBuilder*) in RCX. Returns uintptr_t (tail-calls
// sub_67c1790/sub_67577c0 whose return is don't-care).
unsigned __int64 sub_67c0c50(void* self);

// Registry entry is in sub_67c0c50.cpp (per spec: LIFT_FN lives in the .cpp, not the .h).

} // namespace native
