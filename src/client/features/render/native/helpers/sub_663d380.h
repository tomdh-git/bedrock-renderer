#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layouts for sub_663d380, reconstructed from
// [0x663d380, 0x663dfdd), Minecraft Windows 1.26.62.01.
// Offsets are proven from instruction operands; names are reverse-engineered.

#pragma pack(push, 1)
struct FrameBuilder {
    void* vftable;                 // +0x00
    std::uint8_t pad_08[0x18];     // +0x08..+0x1f
    void* field_20;                // +0x20
    void* vftable2;                // +0x28
};
static_assert(offsetof(FrameBuilder, vftable) == 0x00, "sub_663d380 self+0x00");
static_assert(offsetof(FrameBuilder, field_20) == 0x20, "sub_663d380 self+0x20");
static_assert(offsetof(FrameBuilder, vftable2) == 0x28, "sub_663d380 self+0x28");
#pragma pack(pop)

#pragma pack(push, 1)
struct Arg1 {
    std::uint8_t pad_00[0x38];     // +0x00..+0x37
    std::uint8_t flag_38;          // +0x38
    std::uint8_t pad_39[0x17];     // +0x39..+0x4f
    std::uint8_t flag_50;          // +0x50
};
static_assert(offsetof(Arg1, flag_38) == 0x38, "sub_663d380 a1+0x38");
static_assert(offsetof(Arg1, flag_50) == 0x50, "sub_663d380 a1+0x50");
#pragma pack(pop)

#pragma pack(push, 1)
struct Arg2 {
    std::uint8_t pad_00[0x38];     // +0x00..+0x37
    void* vftable_38;              // +0x38
};
static_assert(offsetof(Arg2, vftable_38) == 0x38, "sub_663d380 a2+0x38");
#pragma pack(pop)

#pragma pack(push, 1)
struct Arg3 {
    void* vftable;                 // +0x00
    void* field_8;                 // +0x08
};
static_assert(offsetof(Arg3, vftable) == 0x00, "sub_663d380 a3+0x00");
static_assert(offsetof(Arg3, field_8) == 0x08, "sub_663d380 a3+0x08");
#pragma pack(pop)

#pragma pack(push, 1)
struct InternalObj {
    void* field_0;                 // +0x00
    std::uint8_t pad_08[0x38];     // +0x08..+0x3f
    std::uint8_t flag_40;          // +0x40
    std::uint8_t pad_41[0x07];     // +0x41..+0x47
    void* ptr_48;                  // +0x48
    std::uint8_t flag_50;          // +0x50
    std::uint8_t pad_51[0x287];    // +0x51..+0x2d7
    void* field_2d8;               // +0x2d8
    std::uint8_t pad_2e0[0x54];    // +0x2e0..+0x333
    std::uint32_t counter_334;     // +0x334
};
static_assert(offsetof(InternalObj, field_0) == 0x00, "sub_663d380 obj+0x00");
static_assert(offsetof(InternalObj, flag_40) == 0x40, "sub_663d380 obj+0x40");
static_assert(offsetof(InternalObj, ptr_48) == 0x48, "sub_663d380 obj+0x48");
static_assert(offsetof(InternalObj, flag_50) == 0x50, "sub_663d380 obj+0x50");
static_assert(offsetof(InternalObj, field_2d8) == 0x2d8, "sub_663d380 obj+0x2d8");
static_assert(offsetof(InternalObj, counter_334) == 0x334, "sub_663d380 obj+0x334");
#pragma pack(pop)

#pragma pack(push, 1)
struct FrameContext {
    std::uint8_t pad_0000[0x950];  // +0x0000..+0x94f
    std::uint8_t flag_950;         // +0x950
};
static_assert(offsetof(FrameContext, flag_950) == 0x950, "sub_663d380 ctx+0x950");
#pragma pack(pop)

// x64 Microsoft ABI signature.
std::uintptr_t sub_663d380(FrameBuilder* self, Arg1* a1, Arg2* a2, Arg3* a3);

} // namespace native::helpers
