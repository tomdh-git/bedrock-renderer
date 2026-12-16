#pragma once

#include <cstddef>
#include <cstdint>

namespace native::bgfx {

// Frame layout (rbp = entry rsp - 0x8F8 after pushes/sub):
//   +0x670 arg1, +0x760 arg2, +0x768 arg3, arg4 in r14 (r9)
//   +0x808 stack cookie (0xFFFFFFFFFFFFFFFE)
//   +0x810..+0x8A0 saved xmm6..xmm15
//   +0x920..+0x988 stack args 5..18 (entry rsp+0x28..+0x88)
inline constexpr std::uintptr_t kSubBc82ad0FrameSize = 0x978;
inline constexpr std::uintptr_t kSubBc82ad0Size = 0x3a0f;
inline constexpr std::uintptr_t kSubBc82ad0Arg1Slot = 0x670;
inline constexpr std::uintptr_t kSubBc82ad0Arg2Slot = 0x760;
inline constexpr std::uintptr_t kSubBc82ad0Arg3Slot = 0x768;
inline constexpr std::uintptr_t kSubBc82ad0CookieSlot = 0x808;
inline constexpr std::uintptr_t kSubBc82ad0XmmSaveSlot = 0x810;
inline constexpr std::uintptr_t kSubBc82ad0StackArg5Slot = 0x920;
inline constexpr std::uintptr_t kSubBc82ad0StackArg18Slot = 0x988;

static_assert(kSubBc82ad0Size == 0x3a0f, "sub_bc82ad0 size");
static_assert(kSubBc82ad0FrameSize == 0x978, "sub_bc82ad0 frame size");
static_assert(kSubBc82ad0Arg1Slot < kSubBc82ad0Arg2Slot, "arg slots ordered");
static_assert(kSubBc82ad0Arg2Slot < kSubBc82ad0Arg3Slot, "arg slots ordered");
static_assert(kSubBc82ad0Arg3Slot < kSubBc82ad0CookieSlot, "cookie after args");
static_assert(kSubBc82ad0CookieSlot < kSubBc82ad0XmmSaveSlot, "xmm saves after cookie");
static_assert(kSubBc82ad0XmmSaveSlot < kSubBc82ad0StackArg5Slot, "stack args after saves");
static_assert(kSubBc82ad0StackArg18Slot - kSubBc82ad0StackArg5Slot == (18 - 5) * 8, "stack arg slots");
static_assert(kSubBc82ad0StackArg18Slot < kSubBc82ad0FrameSize + 0x18, "stack args inside entry frame");

void sub_bc82ad0(void* arg1, void* arg2, void* arg3, void* arg4,
                 void* arg5, void* arg6, void* arg7, void* arg8,
                 void* arg9, void* arg10, void* arg11, void* arg12,
                 void* arg13, void* arg14, void* arg15, void* arg16,
                 void* arg17, void* arg18);

} // namespace native::bgfx
