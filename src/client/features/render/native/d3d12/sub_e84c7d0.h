#pragma once

namespace native::d3d12 {

// LIFT 0xe84c7d0 size 0x62f 1.26.62.01 sub_e84c7d0
// Uploads the per-view and per-frame parameter blocks to the device object at self+0x408:
// it walks the view index array at self+0x41618C8 (count at self+0x41618C4) and the frame
// index array at self+0x41638CC (count at self+0x41638C8), calling the device's vtable
// methods, then clears both counts and returns the old frame count.
// Argument: RCX = a0 (self). Returns the old value of self+0x41638C8 in EAX.
std::uint32_t sub_e84c7d0(void* self);

// Layout of the self fields this function reads/writes, proven by the listing of
// [0xe84c7d0, 0xe84cdff) (every offset below appears as [rsi+off] in it).
#pragma pack(push, 1)
struct sub_e84c7d0_self {
    std::uint8_t  pad_0x000[0x50];
    std::uint32_t field_0x50;                   // +0x50   copied to +0x415E690
    std::uint8_t  pad_0x54[0x408 - 0x54];
    void*         field_0x408;                  // +0x408  device object (its vtable is called)
    std::uint8_t  pad_0x410[0x415E678 - 0x410];
    std::uint32_t field_0x415E678;              // +0x415E678  height
    std::uint32_t field_0x415E67C;              // +0x415E67C  divisor of the rotating index
    std::uint8_t  pad_0x415E680[0x415E684 - 0x415E680];
    std::uint32_t field_0x415E684;              // +0x415E684  rotating index ((i+1) % divisor)
    std::uint32_t field_0x415E688;              // +0x415E688  fifth argument of the last call
    std::uint32_t field_0x415E68C;              // +0x415E68C  width
    std::uint32_t field_0x415E690;              // +0x415E690  written from +0x50
    std::uint8_t  pad_0x415E694[0x415E698 - 0x415E694];
    std::uint64_t field_0x415E698;              // +0x415E698  base pointer of the parameter blocks
    std::uint8_t  pad_0x415E6A0[0x415E6A8 - 0x415E6A0];
    std::uint64_t field_0x415E6A8;              // +0x415E6A8  optional pointer (else base+h*w*idx)
    std::uint8_t  pad_0x415E6B0[0x41618C4 - 0x415E6B0];
    std::uint32_t field_0x41618C4;              // +0x41618C4  view count (cleared at the end)
    std::uint16_t field_0x41618C8;              // +0x41618C8  view index array (stride 2)
    std::uint8_t  pad_0x41618CA[0x41638C8 - 0x41618CA];
    std::uint32_t field_0x41638C8;              // +0x41638C8  frame count (cleared; old value returned)
    std::uint16_t field_0x41638CC;              // +0x41638CC  frame index array (stride 2)
};
#pragma pack(pop)

static_assert(offsetof(sub_e84c7d0_self, field_0x408) == 0x408, "e84c7d0: field_0x408 at +0x408");
static_assert(offsetof(sub_e84c7d0_self, field_0x50) == 0x50, "e84c7d0: field_0x50 at +0x50");
static_assert(offsetof(sub_e84c7d0_self, field_0x415E678) == 0x415E678, "e84c7d0: field_0x415E678 at +0x415E678");
static_assert(offsetof(sub_e84c7d0_self, field_0x415E67C) == 0x415E67C, "e84c7d0: field_0x415E67C at +0x415E67C");
static_assert(offsetof(sub_e84c7d0_self, field_0x415E684) == 0x415E684, "e84c7d0: field_0x415E684 at +0x415E684");
static_assert(offsetof(sub_e84c7d0_self, field_0x415E688) == 0x415E688, "e84c7d0: field_0x415E688 at +0x415E688");
static_assert(offsetof(sub_e84c7d0_self, field_0x415E68C) == 0x415E68C, "e84c7d0: field_0x415E68C at +0x415E68C");
static_assert(offsetof(sub_e84c7d0_self, field_0x415E690) == 0x415E690, "e84c7d0: field_0x415E690 at +0x415E690");
static_assert(offsetof(sub_e84c7d0_self, field_0x415E698) == 0x415E698, "e84c7d0: field_0x415E698 at +0x415E698");
static_assert(offsetof(sub_e84c7d0_self, field_0x415E6A8) == 0x415E6A8, "e84c7d0: field_0x415E6A8 at +0x415E6A8");
static_assert(offsetof(sub_e84c7d0_self, field_0x41618C4) == 0x41618C4, "e84c7d0: field_0x41618C4 at +0x41618C4");
static_assert(offsetof(sub_e84c7d0_self, field_0x41618C8) == 0x41618C8, "e84c7d0: field_0x41618C8 at +0x41618C8");
static_assert(offsetof(sub_e84c7d0_self, field_0x41638C8) == 0x41638C8, "e84c7d0: field_0x41638C8 at +0x41638C8");
static_assert(offsetof(sub_e84c7d0_self, field_0x41638CC) == 0x41638CC, "e84c7d0: field_0x41638CC at +0x41638CC");
static_assert(sizeof(sub_e84c7d0_self) >= 0x41638CE, "e84c7d0: layout spans at least 0x41638CE bytes");

} // namespace native::d3d12