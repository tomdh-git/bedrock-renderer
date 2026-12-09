#pragma once

#include <cstdint>
#include <cstddef>

#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_675f3b0.h"
#include "client/features/render/native/helpers/sub_eec6ec0.h"

// NOTE: sub_6764990.h / sub_6765870.h / sub_6760a80.h / sub_6760710.h /
// sub_6762270.h / sub_675fb30.h are NOT included: they declare callees with only
// the registers they *use*, but the original sets up r8/r9 as leftover values at
// every call site, so we declare every callee with four (rcx,rdx,r8,r9) parameters
// and pass the traced register values. sub_6762270.h/sub_675fb30.h also declare
// sub_75740/sub_9bc830 as functions, conflicting with sub_6760a80.h's Boundary<>
// variables of the same names.

namespace native::helpers {

void* sub_5aba5c0(void* self); // ThreadLocalObject<T>::get -> FrameData* (rax pool base)

uintptr_t sub_6764990(void* a0, void* a1, void* a2, void* a3); // 0x6764990 - pool +0x588 copy
uintptr_t sub_6765870(void* a0, void* a1, void* a2, void* a3); // 0x6765870 - vector insert
void* sub_6760a80(void* a0, void* a1, void* a2, void* a3);      // 0x6760A80 - vector insert 0x58
void* sub_6760710(void* a0, void* a1, void* a2, void* a3);      // 0x6760710 - vector insert 0x88
uintptr_t sub_6762270(void* a0, void* a1, void* a2, void* a3);  // 0x6762270 - pool +0x660 push

struct DrawItem;           // 0x48-byte element
struct DrawItemPool {      // +0x00 begin, +0x08 end, +0x10 capacity (pointers)
    DrawItem* begin;
    DrawItem* end;
    DrawItem* capacity;
};
DrawItem* sub_675fb30(DrawItemPool* a0, void* a1, void* a2, void* a3); // 0x675FB30

// vtable-slot-2 guarded indirect call type (exe calls [vtable+0x10] via the 0xF99FFA0
// guard slot; the lift resolves the function pointer and calls it directly).
using Slot2Fn = std::uint8_t (__cdecl*)(void*, std::uint8_t);

namespace native {
namespace d3d12 {
struct MoveStruct;
MoveStruct* sub_e869ff0(MoveStruct* dst, const MoveStruct* src, void* a2, void* a3); // 0xE869FF0
} // namespace d3d12
} // namespace native

extern "C" void* sub_1ef6f90(void* a0, void* a1, void* a2, void* a3); // 0x1EF6F90 - boundary=stl
extern "C" void* sub_14db710(void* a0, void* a1, void* a2, void* a3); // 0x14DB710 - boundary=stl
extern "C" void* sub_5aba6d0(void* a0, void* a1, void* a2, void* a3); // 0x5ABA6D0 - boundary=stl

// ---------------------------------------------------------------------------
// State layout for base register rsi (ThreadLocalObject value / FrameData pool base).
// ---------------------------------------------------------------------------
#pragma pack(push, 1)
struct sub_6765020_state {
    std::uint8_t pad0x00[0x8];
    std::uint64_t buf200_begin;   // +0x08: u64 R/RW  index record begin (stored as u64 address)
    std::uint64_t buf200_end;     // +0x10: u64 R     index record end (stored as u64 address)
    std::uint8_t pad0x18[0x570];  // +0x18..+0x587 padding
    void* pool0_begin;            // +0x588: u8* R    pool vector begin
    void* pool0_end;              // +0x590: u8* R/RW pool vector end
    void* pool0_cap;              // +0x598: u8* R    pool vector capacity
    std::uint8_t pad0x5a0[0x90];  // +0x5a0..+0x62f padding
    void* vec3_begin;             // +0x630: u8* R    vector begin
    void* vec3_end;               // +0x638: u8* R/RW vector end
    void* vec3_cap;               // +0x640: u8* R    vector capacity
    void* vec7_begin;             // +0x648: u8* R    DrawItemPool begin
    std::uint32_t vec7_end;       // +0x650: u32 R    DrawItemPool end (low 32 bits)
    std::uint8_t pad0x654[0xc];   // +0x654..+0x65f padding
    void* vec6_begin;             // +0x660: u8* R    vector begin
    std::uint32_t vec6_end;       // +0x668: u32 R    vector end (low 32 bits)
    std::uint8_t pad0x66c[0x24];  // +0x66c..+0x68f padding
    void* vec2_begin;             // +0x690: u8* R    vector begin
    void* vec2_end;               // +0x698: u8* R/RW vector end
    void* vec2_cap;               // +0x6a0: u8* R    vector capacity
    std::uint8_t pad0x6a8[0xa8];  // +0x6a8..+0x74f padding
    void* vec4_begin;             // +0x750: u8* R    vector begin
    void* vec4_end;               // +0x758: u8* R/RW vector end
    void* vec4_cap;               // +0x760: u8* R    vector capacity
    void* vec5_begin;             // +0x768: u8* R    vector begin
    void* vec5_end;               // +0x770: u8* R/RW vector end
    void* vec5_cap;               // +0x778: u8* R    vector capacity
    std::uint32_t pool2_begin;    // +0x780: u32 R    pool begin
    std::uint8_t pad0x784[0x4];   // +0x784..+0x787 padding
    std::uint32_t pool2_end;      // +0x788: u32 R    pool end
    std::uint8_t pad0x78c[0x114]; // +0x78c..+0x89f padding
    void* vec1_begin;             // +0x8a0: u8* R    vector begin
    void* vec1_end;               // +0x8a8: u8* R/RW vector end
    void* vec1_cap;               // +0x8b0: u8* R    vector capacity
};
#pragma pack(pop)

static_assert(offsetof(sub_6765020_state, buf200_begin) == 0x8, "state+0x8");
static_assert(offsetof(sub_6765020_state, buf200_end) == 0x10, "state+0x10");
static_assert(offsetof(sub_6765020_state, pool0_begin) == 0x588, "state+0x588");
static_assert(offsetof(sub_6765020_state, pool0_end) == 0x590, "state+0x590");
static_assert(offsetof(sub_6765020_state, pool0_cap) == 0x598, "state+0x598");
static_assert(offsetof(sub_6765020_state, vec3_begin) == 0x630, "state+0x630");
static_assert(offsetof(sub_6765020_state, vec3_end) == 0x638, "state+0x638");
static_assert(offsetof(sub_6765020_state, vec3_cap) == 0x640, "state+0x640");
static_assert(offsetof(sub_6765020_state, vec7_begin) == 0x648, "state+0x648");
static_assert(offsetof(sub_6765020_state, vec7_end) == 0x650, "state+0x650");
static_assert(offsetof(sub_6765020_state, vec6_begin) == 0x660, "state+0x660");
static_assert(offsetof(sub_6765020_state, vec6_end) == 0x668, "state+0x668");
static_assert(offsetof(sub_6765020_state, vec2_begin) == 0x690, "state+0x690");
static_assert(offsetof(sub_6765020_state, vec2_end) == 0x698, "state+0x698");
static_assert(offsetof(sub_6765020_state, vec2_cap) == 0x6a0, "state+0x6a0");
static_assert(offsetof(sub_6765020_state, vec4_begin) == 0x750, "state+0x750");
static_assert(offsetof(sub_6765020_state, vec4_end) == 0x758, "state+0x758");
static_assert(offsetof(sub_6765020_state, vec4_cap) == 0x760, "state+0x760");
static_assert(offsetof(sub_6765020_state, vec5_begin) == 0x768, "state+0x768");
static_assert(offsetof(sub_6765020_state, vec5_end) == 0x770, "state+0x770");
static_assert(offsetof(sub_6765020_state, vec5_cap) == 0x778, "state+0x778");
static_assert(offsetof(sub_6765020_state, pool2_begin) == 0x780, "state+0x780");
static_assert(offsetof(sub_6765020_state, pool2_end) == 0x788, "state+0x788");
static_assert(offsetof(sub_6765020_state, vec1_begin) == 0x8a0, "state+0x8a0");
static_assert(offsetof(sub_6765020_state, vec1_end) == 0x8a8, "state+0x8a8");
static_assert(offsetof(sub_6765020_state, vec1_cap) == 0x8b0, "state+0x8b0");
static_assert(sizeof(sub_6765020_state) >= 0x8b1, "state sizeof lower bound");

// Element type for the 0x58-byte pool entries (+0x588 pool): covers bytes 0x00..0x56,
// exactly the range the listing writes (movups block at +0x47 extends to +0x56).
#pragma pack(push, 1)
struct sub_6765020_elem {
    void* f0[2];         // +0x00: 16-byte block
    std::uint32_t f10;   // +0x10: u32
    std::uint8_t f14;    // +0x14: u8
    std::uint8_t pad0x15[3];
    float f18;           // +0x18: float
    float f1c;           // +0x1c: float
    float f20;           // +0x20: float
    float f24;           // +0x24: float
    std::uint64_t f28[2];// +0x28: 16-byte block
    std::uint64_t f38[2];// +0x38: 16-byte block
    std::uint8_t pad0x48[15]; // +0x48..+0x56
};
#pragma pack(pop)

static_assert(offsetof(sub_6765020_elem, f0) == 0x0, "elem+0x0");
static_assert(offsetof(sub_6765020_elem, f10) == 0x10, "elem+0x10");
static_assert(offsetof(sub_6765020_elem, f14) == 0x14, "elem+0x14");
static_assert(offsetof(sub_6765020_elem, f18) == 0x18, "elem+0x18");
static_assert(offsetof(sub_6765020_elem, f1c) == 0x1c, "elem+0x1c");
static_assert(offsetof(sub_6765020_elem, f20) == 0x20, "elem+0x20");
static_assert(offsetof(sub_6765020_elem, f24) == 0x24, "elem+0x24");
static_assert(offsetof(sub_6765020_elem, f28) == 0x28, "elem+0x28");
static_assert(offsetof(sub_6765020_elem, f38) == 0x38, "elem+0x38");
static_assert(sizeof(sub_6765020_elem) >= 0x57, "elem sizeof lower bound");

// Allocator interface object at [0x1233E1B0]: +0x00 vptr, vtable slot 2 used by the
// guarded indirect call (never through the 0xF99FFA0 dispatch slot itself).
#pragma pack(push, 1)
struct sub_6765020_rax {
    void* f0; // +0x00: vtable pointer
};
#pragma pack(pop)

static_assert(offsetof(sub_6765020_rax, f0) == 0x0, "rax+0x0");
static_assert(sizeof(sub_6765020_rax) >= 0x8, "rax sizeof lower bound");

// Signature (x64 Microsoft ABI): RCX = self, RDX = frameData (FrameData pool base),
// R8 = sourceItem2, R9 = sourceItem3; the six caller stack slots [rbp+0xD0..0xF8]
// are passed as a5..a10. Returns the last vtable-slot-2 result byte in RAX.
uintptr_t sub_6765020(void* self, void* frameData, void* sourceItem2, void* sourceItem3,
                      void* a5, void* a6, void* a7, void* a8, void* a9, void* a10);

} // namespace native::helpers

namespace native {
namespace d3d12 {
struct MoveStruct;
MoveStruct* sub_e869ff0(MoveStruct* dst, const MoveStruct* src, void* a2, void* a3); // 0xE869FF0
} // namespace d3d12
} // namespace native
