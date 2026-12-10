// LIFT 0x539fff0 size 0x996 1.26.62.01 insert<RenderCrackDescription>
#pragma once


#include "client/features/render/native/Lift.h"

namespace native::framebuilder {

// Layout constants (offsets from rbp where observed).
struct FrameConstants {
    static constexpr std::uint32_t COOKIE         = 0x118; // [rbp+0x118] cookie = -2
    static constexpr std::uint32_t SAVED_LR       = 0x030; // [rbp+0x30] LevelRenderer*
    static constexpr std::uint32_t SAVED_CTX      = 0x088; // [rbp+0x88] ExtractCtx2*
    static constexpr std::uint32_t FF0            = 0x0F0; // [rbp+0xF0] state/fF0
    static constexpr std::uint32_t BUILDER_ACT    = 0x0F8; // [rbp+0xF8] builder active flag
    static constexpr std::uint32_t F100           = 0x100; // [rbp+0x100] ptr/flag
    static constexpr std::uint32_t F108           = 0x108; // [rbp+0x108] ref to release x2
    static constexpr std::uint32_t F110           = 0x110; // [rbp+0x110] ref to release
    static constexpr std::uint32_t DESC_F30       = 0x090; // [rbp+0x90] desc/scratch ptr
    static constexpr std::uint32_t DESC_TAG       = 0x098; // [rbp+0x98] tag byte
    static constexpr std::uint32_t DESC_MESH      = 0x060; // [rbp+0x60] desc mesh ptr
    static constexpr std::uint32_t DESC_PTR       = 0x068; // [rbp+0x68] out.ptr
    static constexpr std::uint32_t DESC_CTRL      = 0x070; // [rbp+0x70] out.ctrl
    static constexpr std::uint32_t DESC_CAM       = 0x078; // [rbp+0x78] camera rec byte
    static constexpr std::uint32_t DESC_STAGE     = 0x080; // [rbp+0x80] stage byte
    static constexpr std::uint32_t DESC_B2        = 0x082; // [rbp+0x82] u16
    static constexpr std::uint32_t MAT_PTR        = 0x0D0; // [rbp+0xD0] material obj ptr
    static constexpr std::uint32_t MAT_CTRL       = 0x0D8; // [rbp+0xD8] material ctrl
    static constexpr std::uint32_t STATE_B        = 0x0B0; // [rbp+0xB0] switch state byte
    static constexpr std::uint32_t LOOP_END       = 0x0E8; // [rbp+0xE8] loop end
};

// Boundary functions (resolved via Sigs.json at runtime).
namespace boundary {
    extern ::native::Boundary<void, void*> sub_e943178;   // 0xE943178 - global lock acquire
    extern ::native::Boundary<void, void*> sub_e94319c;   // 0xE94319C - global lock release
    extern ::native::Boundary<void, void*> sub_e935700;   // 0xE935700 - profile scope enter
    extern ::native::Boundary<void, void*> sub_e935740;   // 0xE935740 - profile counter inc
    extern ::native::Boundary<void, void*> sub_e938cb0;   // 0xE938CB0 - profile guard acquire
    extern ::native::Boundary<void, void*> sub_e938d70;   // 0xE938D70 - profile guard release
    extern ::native::Boundary<void*, void*, void*> sub_3853770; // 0x3853770 - block entity lookup
} // namespace boundary

// CrackState struct (argument r8) - accessed offsets from disassembly.
#pragma pack(push, 1)
struct CrackState {
    std::uint8_t pad0x00[0x3280];
    void*        entry_begin;      // +0x3280
    void*        entry_end;        // +0x3288
    std::uint8_t pad0x3290[0x8];   // gap: 0x3290..0x3297
    void*        material1_ref;    // +0x3298
    void*        material1_obj;    // +0x32A0
    void*        material2_ref;    // +0x32A8
    void*        material2_obj;    // +0x32B0
};
#pragma pack(pop)

static_assert(offsetof(CrackState, entry_begin) == 0x3280, "CrackState+0x3280");
static_assert(offsetof(CrackState, entry_end) == 0x3288, "CrackState+0x3288");
static_assert(offsetof(CrackState, material1_ref) == 0x3298, "CrackState+0x3298");
static_assert(offsetof(CrackState, material1_obj) == 0x32A0, "CrackState+0x32a0");
static_assert(offsetof(CrackState, material2_ref) == 0x32A8, "CrackState+0x32a8");
static_assert(offsetof(CrackState, material2_obj) == 0x32B0, "CrackState+0x32b0");
static_assert(sizeof(CrackState) >= 0x32B8, "CrackState size");

// ExtractCtx2 struct (argument rdx) - accessed at +0x28, +0x74.
#pragma pack(push, 1)
struct ExtractCtx2 {
    std::uint8_t pad0x00[0x28];
    void*        field_28;         // +0x28
    std::uint8_t pad0x30[0x44];    // 0x30..0x73 => field_74 lands at 0x74
    std::uint8_t field_74;         // +0x74
};
#pragma pack(pop)

static_assert(offsetof(ExtractCtx2, field_28) == 0x28, "ExtractCtx2+0x28");
static_assert(offsetof(ExtractCtx2, field_74) == 0x74, "ExtractCtx2+0x74");

// LevelRenderer struct (argument rcx) - accessed at +0x978, +0xEC8, +0x10D8, +0x1180.
#pragma pack(push, 1)
struct LevelRenderer {
    std::uint8_t pad0x00[0x978];
    void*        region_ptr;       // +0x978
    std::uint8_t pad0x980[0x548];
    void*        destroy_list_head;// +0xEC8
    std::uint8_t pad0xED0[0x208];
    void*        field_10d8;       // +0x10D8
    std::uint8_t pad0x10E0[0xA0];
    void*        field_1180;       // +0x1180
};
#pragma pack(pop)

static_assert(offsetof(LevelRenderer, region_ptr) == 0x978, "LevelRenderer+0x978");
static_assert(offsetof(LevelRenderer, destroy_list_head) == 0xEC8, "LevelRenderer+0xEC8");
static_assert(offsetof(LevelRenderer, field_10d8) == 0x10D8, "LevelRenderer+0x10D8");
static_assert(offsetof(LevelRenderer, field_1180) == 0x1180, "LevelRenderer+0x1180");

// Shared reference counted object layout (lock inc/dec at +8/+C).
#pragma pack(push, 1)
struct SharedRefBase {
    void*           vfptr;         // +0x00
    std::uint32_t   strong_refs;   // +0x08
    std::uint32_t   weak_refs;     // +0x0C
};
#pragma pack(pop)

static_assert(offsetof(SharedRefBase, vfptr) == 0x0, "SharedRefBase+0x0");
static_assert(offsetof(SharedRefBase, strong_refs) == 0x8, "SharedRefBase+0x8");
static_assert(offsetof(SharedRefBase, weak_refs) == 0xC, "SharedRefBase+0xC");

// FrameBuilder object (at data_128c5048).
#pragma pack(push, 1)
struct FrameBuilder {
    void*           vfptr;         // +0x00
    std::uint8_t    active;        // +0x08
};
#pragma pack(pop)

static_assert(offsetof(FrameBuilder, vfptr) == 0x0, "FrameBuilder+0x0");
static_assert(offsetof(FrameBuilder, active) == 0x8, "FrameBuilder+0x8");

// Item object - vtable at +0, slot 111 at +0x378.
#pragma pack(push, 1)
struct Item {
    void*           vfptr;         // +0x00
    std::uint8_t    pad0x08[0x370];
    void*           vf_slot_111;   // +0x378 (slot 111)
};
#pragma pack(pop)

static_assert(offsetof(Item, vfptr) == 0x0, "Item+0x0");
static_assert(offsetof(Item, vf_slot_111) == 0x378, "Item+0x378");

// Function signature (x64 Microsoft ABI)
// RCX = LevelRenderer*, RDX = ExtractCtx2*, R8 = CrackState*, void return.
void sub_539fff0(LevelRenderer* lr, ExtractCtx2* ctx, CrackState* state);

// LIFT_FN registry entry (defined in .cpp).
#define LIFT_FN_539FFF0_DECLARED

} // namespace native::framebuilder
