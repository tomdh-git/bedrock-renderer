#ifndef SUB_BB487C0_H
#define SUB_BB487C0_H

#include <cstdint>
#include <cstddef>

namespace native::helpers {

constexpr std::size_t kFrameSize = 0xE00;
constexpr std::size_t kOff_CB_Strong = 0x08;
constexpr std::size_t kOff_CB_Weak = 0x0C;
constexpr std::size_t kOff_Ctx_FrameBuilder = 0x518;
constexpr std::size_t kOff_Key_0x64 = 0x64;
constexpr std::size_t kOff_Key_0xF0 = 0xF0;
constexpr std::size_t kOff_Key_0xF8 = 0xF8;
constexpr std::size_t kOff_Key_0x08 = 0x08;
constexpr std::size_t kOff_Key_0x10 = 0x10;
constexpr std::size_t kOff_Key_0x18 = 0x18;
constexpr std::size_t kOff_Key_0x28 = 0x28;
constexpr std::size_t kOff_Key_0x30 = 0x30;
constexpr std::size_t kOff_Key_0x38 = 0x38;
constexpr std::size_t kOff_Key_0x40 = 0x40u;
constexpr std::size_t kOff_Key_0x48 = 0x48;
constexpr std::size_t kOff_Key_0x58 = 0x58;
constexpr std::size_t kOff_Key_0x60 = 0x60;
constexpr std::size_t kOff_Out_End = 0x10;
constexpr std::size_t kOff_Out_Cap = 0x18;
constexpr std::size_t kOff_Out_Flag = 0;
constexpr std::size_t kOff_Out_StringPtr = 0x08;
constexpr std::size_t kOff_Str_8 = 0x08;
constexpr std::size_t kOff_Str_10 = 0x10;
constexpr std::size_t kOff_Str_20 = 0x20;
constexpr std::size_t kOff_Str_28 = 0x28;
constexpr std::size_t kOff_Str_30 = 0x30;
constexpr std::size_t kOff_Shared_18 = 0x18;
constexpr std::size_t kOff_Shadow_170 = 0x170;
constexpr std::size_t kOff_A5_8 = 0x08;
constexpr std::size_t kOff_A6_18 = 0x18;

struct sub_bb487c0_ControlBlock {
    std::uint32_t strong;
    std::uint32_t weak;
};

static_assert(kOff_CB_Strong == 0x08, "control block layout");
static_assert(kOff_CB_Weak == 0x0C, "control block layout");
static_assert(kOff_Ctx_FrameBuilder == 0x518, "context layout");
static_assert(kOff_Key_0x64 == 0x64, "key layout");
static_assert(kOff_Out_End == 0x10, "output layout");

} // namespace native::helpers

#endif // SUB_BB487C0_H
