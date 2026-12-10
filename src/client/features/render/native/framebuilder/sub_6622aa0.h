// LIFT 0x6622aa0 size 0x6c5 1.26.62.01 sub_6622aa0
#pragma once

#include "client/features/render/native/Lift.h"

namespace native::framebuilder {

// Layout constants for BgfxFrameBuilder (0x6622aa0 accesses)
static constexpr std::ptrdiff_t kOff0x20  = 0x20;   // obj with +0x438/+0x440
static constexpr std::ptrdiff_t kOff0x28  = 0x28;   // object with +0x18
static constexpr std::ptrdiff_t kOff0x30  = 0x30;   // list head for sub_660e670
static constexpr std::ptrdiff_t kOff0xF0  = 0xF0;   // cleared to 0 in epilogue
static constexpr std::ptrdiff_t kOff0xF8  = 0xF8;   // prev_f8 field
static constexpr std::ptrdiff_t kOff0x100 = 0x100;  // passed to sub_c25f960
static constexpr std::ptrdiff_t kOff0x260 = 0x260;  // released via sub_c25a8d0
static constexpr std::ptrdiff_t kOff0x380 = 0x380;  // list begin
static constexpr std::ptrdiff_t kOff0x388 = 0x388;  // list end / refcounted
static constexpr std::ptrdiff_t kOff0x6A0 = 0x6A0;  // counter/ID
static constexpr std::ptrdiff_t kOff0x6C0 = 0x6C0;  // array base
static constexpr std::ptrdiff_t kOff0x6C8 = 0x6C8;  // counter
static constexpr std::ptrdiff_t kOff0x6D0 = 0x6D0;  // mask/index
static constexpr std::ptrdiff_t kOff0x6D8 = 0x6D8;  // count
static constexpr std::ptrdiff_t kOff0x8A0 = 0x8A0;  // list begin
static constexpr std::ptrdiff_t kOff0x8A8 = 0x8A8;  // list end

// Data slot RVAs
static constexpr std::uintptr_t kDataSlot_1233E1A8 = 0x1233E1A8; // allocator interface
static constexpr std::uintptr_t kDataSlot_1233E1B0 = 0x1233E1B0; // interface object
static constexpr std::uintptr_t kDataSlot_128D7488 = 0x128D7488; // mutex/state object
static constexpr std::uintptr_t kDataSlot_128D74E8 = 0x128D74E8; // atomic counter
static constexpr std::uintptr_t kDataSlot_128D74F0 = 0x128D74F0; // state pointer
static constexpr std::uintptr_t kDataSlot_128D74F8 = 0x128D74F8; // refcounted object
static constexpr std::uintptr_t kDataSlot_128D7500 = 0x128D7500; // object
static constexpr std::uintptr_t kThunkSlot_F99FFA0   = 0xF99FFA0;  // sub_eea6040 thunk
static constexpr std::uintptr_t kValidationSlot_F9A8C78 = 0xF9A8C78; // validation failure

// Layout assertions for BgfxFrameBuilder fields touched
struct BgfxFrameBuilder_probe {
    std::uint8_t pad0x00[0x20];
    void*        f0x20;        // +0x20
    void*        f0x28;        // +0x28
    void*        f0x30;        // +0x30
    std::uint8_t pad0x38[0xB8]; // +0x38..+0xEF
    void*        f0xF0;        // +0xF0 (cleared in epilogue)
    void*        f0xF8;        // +0xF8
    void*        f0x100;       // +0x100
    std::uint8_t pad0x108[0x158]; // +0x108..+0x25F
    void*        f0x260;       // +0x260
    std::uint8_t pad0x268[0x118]; // +0x268..+0x37F
    void*        f0x380;       // +0x380
    void*        f0x388;       // +0x388
    std::uint8_t pad0x390[0x310]; // +0x390..+0x69F
    std::uint64_t f0x6A0;      // +0x6A0
    std::uint8_t pad0x6A8[0x18]; // +0x6A8..+0x6BF
    void*        f0x6C0;       // +0x6C0
    std::uint64_t f0x6C8;      // +0x6C8
    std::uint64_t f0x6D0;      // +0x6D0
    std::uint64_t f0x6D8;      // +0x6D8
    std::uint8_t pad0x6E0[0x1C0]; // +0x6E0..+0x89F
    void*        f0x8A0;       // +0x8A0
    void*        f0x8A8;       // +0x8A8
};

static_assert(offsetof(BgfxFrameBuilder_probe, f0x20) == 0x20, "BgfxFrameBuilder +0x20");
static_assert(offsetof(BgfxFrameBuilder_probe, f0x28) == 0x28, "BgfxFrameBuilder +0x28");
static_assert(offsetof(BgfxFrameBuilder_probe, f0x30) == 0x30, "BgfxFrameBuilder +0x30");
static_assert(offsetof(BgfxFrameBuilder_probe, f0xF0) == 0xF0, "BgfxFrameBuilder +0xF0");
static_assert(offsetof(BgfxFrameBuilder_probe, f0xF8) == 0xF8, "BgfxFrameBuilder +0xF8");
static_assert(offsetof(BgfxFrameBuilder_probe, f0x100) == 0x100, "BgfxFrameBuilder +0x100");
static_assert(offsetof(BgfxFrameBuilder_probe, f0x260) == 0x260, "BgfxFrameBuilder +0x260");
static_assert(offsetof(BgfxFrameBuilder_probe, f0x380) == 0x380, "BgfxFrameBuilder +0x380");
static_assert(offsetof(BgfxFrameBuilder_probe, f0x388) == 0x388, "BgfxFrameBuilder +0x388");
static_assert(offsetof(BgfxFrameBuilder_probe, f0x6A0) == 0x6A0, "BgfxFrameBuilder +0x6A0");
static_assert(offsetof(BgfxFrameBuilder_probe, f0x6C0) == 0x6C0, "BgfxFrameBuilder +0x6C0");
static_assert(offsetof(BgfxFrameBuilder_probe, f0x6C8) == 0x6C8, "BgfxFrameBuilder +0x6C8");
static_assert(offsetof(BgfxFrameBuilder_probe, f0x6D0) == 0x6D0, "BgfxFrameBuilder +0x6D0");
static_assert(offsetof(BgfxFrameBuilder_probe, f0x6D8) == 0x6D8, "BgfxFrameBuilder +0x6D8");
static_assert(offsetof(BgfxFrameBuilder_probe, f0x8A0) == 0x8A0, "BgfxFrameBuilder +0x8A0");
static_assert(offsetof(BgfxFrameBuilder_probe, f0x8A8) == 0x8A8, "BgfxFrameBuilder +0x8A8");
static_assert(sizeof(BgfxFrameBuilder_probe) >= 0x8B0, "BgfxFrameBuilder probe sizeof");

// RefCountedObject layout (used by dual refcount release at +0x438)
struct RefCountedObject {
    void* vfptr;                    // +0x00
    std::uint32_t strong;           // +0x08 lock dec dword
    std::uint32_t weak;             // +0x0C lock dec dword
};
static_assert(offsetof(RefCountedObject, vfptr) == 0x00, "RefCountedObject vfptr");
static_assert(offsetof(RefCountedObject, strong) == 0x08, "RefCountedObject strong");
static_assert(offsetof(RefCountedObject, weak) == 0x0C, "RefCountedObject weak");
static_assert(sizeof(RefCountedObject) == 0x10, "RefCountedObject size");

// Element layout for ring buffer at +0x6C0 (3 pointers = 0x18 bytes)
struct RingElement {
    void* f0;   // +0x00
    void* f8;   // +0x08
    void* f10;  // +0x10
};
static_assert(sizeof(RingElement) == 0x18, "RingElement size");

// Forward declarations for lift-set callees with correct namespaces
// native namespace
struct sub_3b2020_state; // defined in native namespace
void sub_3b2020(sub_3b2020_state* self); // native::
void sub_c25f960(void* thisPtr); // native::dragon::
void per_frame_loader_tracked_list_merge_chunk2(void* state); // native::
void sub_6618810(void* a0); // native::
uintptr_t sub_c29f820(void* self, void* a2); // native::
uintptr_t sub_e328dd0(void* self, void* a2); // native::
uintptr_t sub_e32f300(void* self); // native::

// native::helpers namespace
void** sub_660e670(void* self, void** out, std::uint32_t flags); // native::helpers::
void sub_c25a8d0(void* self); // native::helpers::
uintptr_t sub_c288880(void* self); // native::helpers::
void sub_c28d3e0(void* self); // native::helpers::
uintptr_t sub_67577c0(void* self); // native::helpers::

// Boundary callees - use native::Boundary for proper recording/replay in tests
// Defined inline in the cpp file to avoid ODR issues

// Lifted function signature (x64 Microsoft ABI): RCX = this, DL = flag byte, void return
void sub_6622aa0(void* thisPtr, std::uint8_t flag);

} // namespace native::framebuilder