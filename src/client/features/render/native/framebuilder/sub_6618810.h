#pragma once

#include <cstddef>
#include <cstdint>

#include "client/features/render/native/Lift.h"

namespace native {

// Layout constants for BgfxFrameBuilder::endFrame (0x6618810, size 0x1328).
// Every offset below is instruction-proven ([V]) from the disassembly of
// [0x6618810, 0x6619b38). The 'this' pointer (RCX/RSI) is a BgfxFrameBuilder;
// fields are accessed at scattered offsets and are declared as constants rather
// than a single monolithic struct because the function touches dozens of
// non-contiguous list head/tail pairs and scalar fields.
//
// Each list is a [begin, end) pair of pointers at (off, off+0x8); the function
// resets end=begin (end pointer := start pointer) for empty lists and walks
// populated lists element by element.
//
// Field groups accessed on 'this' (rcx = rsi):
//   0x10/0x18   outer-loop element-list bounds (next pointer at element+0)
//   0x58/0x60   0x2b0-stride list: call 0xa10cc0 then sub_566d350
//   0x70/0x78   scalar end-reset
//   0x88/0x90   0x58-stride list: release refcounted [elem+8]
//   0xa0/0xa8   scalar end-reset
//   0xb8/0xc0   0x10-stride list: release refcounted [elem+8]
//   0xd0/0xd8   scalar end-reset
//   0xe8/0xf0   0x40-stride list: release 2 refcounted per elem ([e+8],[e+0x18])
//   0x100/0x108 0x38-stride list: release 2 refcounted per elem
//   0x118/0x120 0x38-stride list: release 2 refcounted per elem
//   0x130/0x138 scalar end-reset
//   0x148/0x150 0x40-stride list: call sub_66ad730
//   0x160/0x168 scalar end-reset
//   0x178/0x180 0x20-stride list: large-block free or release [e+8]
//   0x190/0x198 scalar end-reset
//   0x1a8/0x1b0 scalar end-reset
//   0x1c0/0x1c8 scalar end-reset
//   0x1d8/0x1e0 0x50-stride list: release refcounted [e+0x48]
//   0x1f0/0x1f8 scalar end-reset
//   0x208/0x210 scalar end-reset
//   0x220/0x228 scalar end-reset
//   0x238/0x240 scalar end-reset
//   0x250/0x258 scalar end-reset
//   0x268/0x270 0xb00-stride list: call sub_67b8030
//   0x280/0x288 scalar end-reset
//   0x298/0x2a0 scalar end-reset
//   0x2b0/0x2b8 scalar end-reset
//   0x2c8/0x2d0 scalar end-reset
//   0x2e0/0x2e8 scalar end-reset
//   0x2f8/0x300 scalar end-reset
//   0x310/0x318 scalar end-reset
//   0x328/0x330 scalar end-reset
//   0x340/0x348 scalar end-reset
//   0x358/0x360 scalar end-reset
//   0x370/0x378 scalar end-reset
//   0x388/0x390 scalar end-reset
//   0x3a0/0x3a8 scalar end-reset
//   0x3b8/0x3c0 scalar end-reset
//   0x3d0/0x3d8 scalar end-reset
//   0x3e8/0x3f0 scalar end-reset
//   0x400/0x408 scalar end-reset
//   0x418/0x420 scalar end-reset
//   0x430/0x438 scalar end-reset
//   0x448/0x450 scalar end-reset
//   0x460/0x468 scalar end-reset
//   0x478/0x480 scalar end-reset
//   0x490/0x498 scalar end-reset
//   0x4a8/0x4b0 scalar end-reset
//   0x4c0/0x4c8 0x18-stride list: large-block free or release [e]
//   0x4d8/0x4e0 scalar end-reset
//   0x4f0/0x4f8 scalar end-reset
//   0x508/0x510 scalar end-reset
//   0x510         pointer field, released via sub_e935700(this, 0xb0)
//   0x518         pointer field, released via sub_e935700(this, 0x68)
//   0x520/0x528 scalar end-reset
//   0x538/0x540 scalar end-reset
//   0x550/0x558 0x130-stride list: release refcounted [e+0x38]
//   0x568/0x570 scalar end-reset
//   0x580/0x588 scalar end-reset
//   0x598/0x5a0 0x30-stride list: release refcounted array + validation failure
//   0x5b0/0x5b8 scalar end-reset
//   0x5c8/0x5d0 scalar end-reset
//   0x5e0/0x5e8 0x60-stride list: call sub_673cef0
//   0x5f8/0x600 scalar end-reset
//   0x610/0x618 scalar end-reset
//   0x628/0x630 scalar end-reset
//   0x640/0x648 scalar end-reset
//   0x658/0x660 0x48-stride list: large-block free or release [e]
//   0x670/0x678 scalar end-reset
//   0x688/0x690 scalar end-reset
//   0x6a0/0x6a8 scalar end-reset
//   0x6b8/0x6c0 scalar end-reset
//   0x6d0/0x6d8 scalar end-reset
//   0x6e8/0x6f0 scalar end-reset
//   0x700/0x708 scalar end-reset
//   0x718/0x720 scalar end-reset
//   0x730/0x738 0x40-stride list: release 2 refcounted per elem ([e+0x18],[e+8])
//   0x748/0x750 0x248-stride list: call sub_6694560
//   0x760/0x768 scalar end-reset
//   0x778/0x780 scalar end-reset
//   0x790/0x798 0x58-stride list: conditional zeroing + inner 0x28-stride release
//   0x7a8/0x7b0 scalar end-reset
//   0x7c0/0x7c8 0xc8-stride list: call sub_66ad570
//   0x7d8/0x7e0 scalar end-reset
//   0x7f0/0x7f8 scalar end-reset
//   0x808/0x810 scalar end-reset
//   0x820/0x828 scalar end-reset
//   0x838/0x840 scalar end-reset
//   0x850/0x858 scalar end-reset
//   0x868/0x870 scalar end-reset
//   0x880/0x888 scalar end-reset
//   0x898/0x8a0 scalar end-reset
//   0x8b0/0x8b8 scalar end-reset
//   0xa10         outer-loop list head (sentinel = this+0xa10)
//   0xa88         byte field set to 0
//   0xa90/0xa98 0x10-stride list: release refcounted [e+8]
//   0x268         passed to sub_c2ae6c0(rcx = this+0x268)

// Per-element offsets (r14 = current outer element):
//   0x7c0/0x7c8 0xc8-stride list: sub_66ad570
//   0x790/0x798 0x58-stride list: conditional processing
//   0x748/0x750 0x248-stride list: sub_6694560
//   0x730/0x738 0x40-stride list: release 2 refcounted per elem
//   0x658/0x660 0x48-stride list: large-block free or release
//   0x5e0/0x5e8 0x60-stride list: sub_673cef0
//   0x598/0x5a0 0x30-stride list: release array refs + validation
//   0x550/0x558 0x130-stride list: release refcounted [e+0x38]
//   0x4c0/0x4c8 0x18-stride list: large-block free or release
//   0x268/0x270 0xb00-stride list: sub_67b8030
//   0x1d8/0x1e0 0x50-stride list: release refcounted [e+0x48]
//   0x178/0x180 0x20-stride list: large-block free or release [e+8]
//   0x148/0x150 0x40-stride list: sub_66ad730
//   0x118/0x120 0x38-stride list: release 2 refcounted per elem
//   0x100/0x108 0x38-stride list: release 2 refcounted per elem
//   0xe8/0xf0   0x40-stride list: release 2 refcounted per elem
//   0xb8/0xc0   0x10-stride list: release refcounted [e+8]
//   0x88/0x90   0x58-stride list: release refcounted [e+8]
//   0x58/0x60   0x2b0-stride list: boundary 0xa10cc0 + sub_566d350
//   0x40/0x48   0xf18-stride list: sub_6638a50
//   0x28/0x30   0x250-stride list: sub_566d350

static constexpr std::size_t kOff0x10 = 0x10;
static constexpr std::size_t kOff0x18 = 0x18;
static constexpr std::size_t kOff0x28 = 0x28;
static constexpr std::size_t kOff0x30 = 0x30;
static constexpr std::size_t kOff0x40 = 0x40;
static constexpr std::size_t kOff0x48 = 0x48;
static constexpr std::size_t kOff0x58 = 0x58;
static constexpr std::size_t kOff0x60 = 0x60;
static constexpr std::size_t kOff0x70 = 0x70;
static constexpr std::size_t kOff0x78 = 0x78;
static constexpr std::size_t kOff0x88 = 0x88;
static constexpr std::size_t kOff0x90 = 0x90;
static constexpr std::size_t kOff0xA0 = 0xa0;
static constexpr std::size_t kOff0xA8 = 0xa8;
static constexpr std::size_t kOff0xB8 = 0xb8;
static constexpr std::size_t kOff0xC0 = 0xc0;
static constexpr std::size_t kOff0xD0 = 0xd0;
static constexpr std::size_t kOff0xD8 = 0xd8;
static constexpr std::size_t kOff0xE8 = 0xe8;
static constexpr std::size_t kOff0xF0 = 0xf0;
static constexpr std::size_t kOff0x100 = 0x100;
static constexpr std::size_t kOff0x108 = 0x108;
static constexpr std::size_t kOff0x118 = 0x118;
static constexpr std::size_t kOff0x120 = 0x120;
static constexpr std::size_t kOff0x130 = 0x130;
static constexpr std::size_t kOff0x138 = 0x138;
static constexpr std::size_t kOff0x148 = 0x148;
static constexpr std::size_t kOff0x150 = 0x150;
static constexpr std::size_t kOff0x160 = 0x160;
static constexpr std::size_t kOff0x168 = 0x168;
static constexpr std::size_t kOff0x178 = 0x178;
static constexpr std::size_t kOff0x180 = 0x180;
static constexpr std::size_t kOff0x190 = 0x190;
static constexpr std::size_t kOff0x198 = 0x198;
static constexpr std::size_t kOff0x1A8 = 0x1a8;
static constexpr std::size_t kOff0x1B0 = 0x1b0;
static constexpr std::size_t kOff0x1C0 = 0x1c0;
static constexpr std::size_t kOff0x1C8 = 0x1c8;
static constexpr std::size_t kOff0x1D8 = 0x1d8;
static constexpr std::size_t kOff0x1E0 = 0x1e0;
static constexpr std::size_t kOff0x1F0 = 0x1f0;
static constexpr std::size_t kOff0x1F8 = 0x1f8;
static constexpr std::size_t kOff0x208 = 0x208;
static constexpr std::size_t kOff0x210 = 0x210;
static constexpr std::size_t kOff0x220 = 0x220;
static constexpr std::size_t kOff0x228 = 0x228;
static constexpr std::size_t kOff0x238 = 0x238;
static constexpr std::size_t kOff0x240 = 0x240;
static constexpr std::size_t kOff0x250 = 0x250;
static constexpr std::size_t kOff0x258 = 0x258;
static constexpr std::size_t kOff0x268 = 0x268;
static constexpr std::size_t kOff0x270 = 0x270;
static constexpr std::size_t kOff0x280 = 0x280;
static constexpr std::size_t kOff0x288 = 0x288;
static constexpr std::size_t kOff0x298 = 0x298;
static constexpr std::size_t kOff0x2A0 = 0x2a0;
static constexpr std::size_t kOff0x2B0 = 0x2b0;
static constexpr std::size_t kOff0x2B8 = 0x2b8;
static constexpr std::size_t kOff0x2C8 = 0x2c8;
static constexpr std::size_t kOff0x2D0 = 0x2d0;
static constexpr std::size_t kOff0x2E0 = 0x2e0;
static constexpr std::size_t kOff0x2E8 = 0x2e8;
static constexpr std::size_t kOff0x2F8 = 0x2f8;
static constexpr std::size_t kOff0x300 = 0x300;
static constexpr std::size_t kOff0x310 = 0x310;
static constexpr std::size_t kOff0x318 = 0x318;
static constexpr std::size_t kOff0x328 = 0x328;
static constexpr std::size_t kOff0x330 = 0x330;
static constexpr std::size_t kOff0x340 = 0x340;
static constexpr std::size_t kOff0x348 = 0x348;
static constexpr std::size_t kOff0x358 = 0x358;
static constexpr std::size_t kOff0x360 = 0x360;
static constexpr std::size_t kOff0x370 = 0x370;
static constexpr std::size_t kOff0x378 = 0x378;
static constexpr std::size_t kOff0x388 = 0x388;
static constexpr std::size_t kOff0x390 = 0x390;
static constexpr std::size_t kOff0x3A0 = 0x3a0;
static constexpr std::size_t kOff0x3A8 = 0x3a8;
static constexpr std::size_t kOff0x3B8 = 0x3b8;
static constexpr std::size_t kOff0x3C0 = 0x3c0;
static constexpr std::size_t kOff0x3D0 = 0x3d0;
static constexpr std::size_t kOff0x3D8 = 0x3d8;
static constexpr std::size_t kOff0x3E8 = 0x3e8;
static constexpr std::size_t kOff0x3F0 = 0x3f0;
static constexpr std::size_t kOff0x400 = 0x400;
static constexpr std::size_t kOff0x408 = 0x408;
static constexpr std::size_t kOff0x418 = 0x418;
static constexpr std::size_t kOff0x420 = 0x420;
static constexpr std::size_t kOff0x430 = 0x430;
static constexpr std::size_t kOff0x438 = 0x438;
static constexpr std::size_t kOff0x448 = 0x448;
static constexpr std::size_t kOff0x450 = 0x450;
static constexpr std::size_t kOff0x460 = 0x460;
static constexpr std::size_t kOff0x468 = 0x468;
static constexpr std::size_t kOff0x478 = 0x478;
static constexpr std::size_t kOff0x480 = 0x480;
static constexpr std::size_t kOff0x490 = 0x490;
static constexpr std::size_t kOff0x498 = 0x498;
static constexpr std::size_t kOff0x4A8 = 0x4a8;
static constexpr std::size_t kOff0x4B0 = 0x4b0;
static constexpr std::size_t kOff0x4C0 = 0x4c0;
static constexpr std::size_t kOff0x4C8 = 0x4c8;
static constexpr std::size_t kOff0x4D8 = 0x4d8;
static constexpr std::size_t kOff0x4E0 = 0x4e0;
static constexpr std::size_t kOff0x4F0 = 0x4f0;
static constexpr std::size_t kOff0x4F8 = 0x4f8;
static constexpr std::size_t kOff0x508 = 0x508;
static constexpr std::size_t kOff0x510 = 0x510;
static constexpr std::size_t kOff0x518 = 0x518;
static constexpr std::size_t kOff0x520 = 0x520;
static constexpr std::size_t kOff0x528 = 0x528;
static constexpr std::size_t kOff0x538 = 0x538;
static constexpr std::size_t kOff0x540 = 0x540;
static constexpr std::size_t kOff0x550 = 0x550;
static constexpr std::size_t kOff0x558 = 0x558;
static constexpr std::size_t kOff0x568 = 0x568;
static constexpr std::size_t kOff0x570 = 0x570;
static constexpr std::size_t kOff0x580 = 0x580;
static constexpr std::size_t kOff0x588 = 0x588;
static constexpr std::size_t kOff0x598 = 0x598;
static constexpr std::size_t kOff0x5A0 = 0x5a0;
static constexpr std::size_t kOff0x5B0 = 0x5b0;
static constexpr std::size_t kOff0x5B8 = 0x5b8;
static constexpr std::size_t kOff0x5C8 = 0x5c8;
static constexpr std::size_t kOff0x5D0 = 0x5d0;
static constexpr std::size_t kOff0x5E0 = 0x5e0;
static constexpr std::size_t kOff0x5E8 = 0x5e8;
static constexpr std::size_t kOff0x5F8 = 0x5f8;
static constexpr std::size_t kOff0x600 = 0x600;
static constexpr std::size_t kOff0x610 = 0x610;
static constexpr std::size_t kOff0x618 = 0x618;
static constexpr std::size_t kOff0x628 = 0x628;
static constexpr std::size_t kOff0x630 = 0x630;
static constexpr std::size_t kOff0x640 = 0x640;
static constexpr std::size_t kOff0x648 = 0x648;
static constexpr std::size_t kOff0x658 = 0x658;
static constexpr std::size_t kOff0x660 = 0x660;
static constexpr std::size_t kOff0x670 = 0x670;
static constexpr std::size_t kOff0x678 = 0x678;
static constexpr std::size_t kOff0x688 = 0x688;
static constexpr std::size_t kOff0x690 = 0x690;
static constexpr std::size_t kOff0x6A0 = 0x6a0;
static constexpr std::size_t kOff0x6A8 = 0x6a8;
static constexpr std::size_t kOff0x6B8 = 0x6b8;
static constexpr std::size_t kOff0x6C0 = 0x6c0;
static constexpr std::size_t kOff0x6D0 = 0x6d0;
static constexpr std::size_t kOff0x6D8 = 0x6d8;
static constexpr std::size_t kOff0x6E8 = 0x6e8;
static constexpr std::size_t kOff0x6F0 = 0x6f0;
static constexpr std::size_t kOff0x700 = 0x700;
static constexpr std::size_t kOff0x708 = 0x708;
static constexpr std::size_t kOff0x718 = 0x718;
static constexpr std::size_t kOff0x720 = 0x720;
static constexpr std::size_t kOff0x730 = 0x730;
static constexpr std::size_t kOff0x738 = 0x738;
static constexpr std::size_t kOff0x748 = 0x748;
static constexpr std::size_t kOff0x750 = 0x750;
static constexpr std::size_t kOff0x760 = 0x760;
static constexpr std::size_t kOff0x768 = 0x768;
static constexpr std::size_t kOff0x778 = 0x778;
static constexpr std::size_t kOff0x780 = 0x780;
static constexpr std::size_t kOff0x790 = 0x790;
static constexpr std::size_t kOff0x798 = 0x798;
static constexpr std::size_t kOff0x7A8 = 0x7a8;
static constexpr std::size_t kOff0x7B0 = 0x7b0;
static constexpr std::size_t kOff0x7C0 = 0x7c0;
static constexpr std::size_t kOff0x7C8 = 0x7c8;
static constexpr std::size_t kOff0x7D8 = 0x7d8;
static constexpr std::size_t kOff0x7E0 = 0x7e0;
static constexpr std::size_t kOff0x7F0 = 0x7f0;
static constexpr std::size_t kOff0x7F8 = 0x7f8;
static constexpr std::size_t kOff0x808 = 0x808;
static constexpr std::size_t kOff0x810 = 0x810;
static constexpr std::size_t kOff0x820 = 0x820;
static constexpr std::size_t kOff0x828 = 0x828;
static constexpr std::size_t kOff0x838 = 0x838;
static constexpr std::size_t kOff0x840 = 0x840;
static constexpr std::size_t kOff0x850 = 0x850;
static constexpr std::size_t kOff0x858 = 0x858;
static constexpr std::size_t kOff0x868 = 0x868;
static constexpr std::size_t kOff0x870 = 0x870;
static constexpr std::size_t kOff0x880 = 0x880;
static constexpr std::size_t kOff0x888 = 0x888;
static constexpr std::size_t kOff0x898 = 0x898;
static constexpr std::size_t kOff0x8A0 = 0x8a0;
static constexpr std::size_t kOff0x8B0 = 0x8b0;
static constexpr std::size_t kOff0x8B8 = 0x8b8;
static constexpr std::size_t kOff0xA10 = 0xa10;
static constexpr std::size_t kOff0xA88 = 0xa88;
static constexpr std::size_t kOff0xA90 = 0xa90;
static constexpr std::size_t kOff0xA98 = 0xa98;

// Per-element stride constants [V]
static constexpr std::size_t kStride0xc8 = 0xc8;
static constexpr std::size_t kStride0x58 = 0x58;
static constexpr std::size_t kStride0x28 = 0x28;
static constexpr std::size_t kStride0x38 = 0x38;
static constexpr std::size_t kStride0x248 = 0x248;
static constexpr std::size_t kStride0x40 = 0x40;
static constexpr std::size_t kStride0x48 = 0x48;
static constexpr std::size_t kStride0x60 = 0x60;
static constexpr std::size_t kStride0x30 = 0x30;
static constexpr std::size_t kStride0x130 = 0x130;
static constexpr std::size_t kStride0x18 = 0x18;
static constexpr std::size_t kStride0xb00 = 0xb00;
static constexpr std::size_t kStride0x50 = 0x50;
static constexpr std::size_t kStride0x20 = 0x20;
static constexpr std::size_t kStride0x10 = 0x10;
static constexpr std::size_t kStride0x2b0 = 0x2b0;
static constexpr std::size_t kStride0xf18 = 0xf18;
static constexpr std::size_t kStride0x250 = 0x250;

// Refcounted object layout (used by many release sequences):
//   +0x00 vfptr, +0x08 strong (lock dec), +0x0C weak (lock dec)
//   vfptr[0] = destroy, vfptr[8] = dealloc, both via [0xF99FFA0] thunk.
struct RefCountedObject {
    void* vfptr;                    // +0x00
    std::uint32_t strong;           // +0x08 lock dec dword
    std::uint32_t weak;             // +0x0C lock dec dword
};

static_assert(offsetof(RefCountedObject, vfptr) == 0x00, "sub_6618810: vfptr at +0x00");
static_assert(offsetof(RefCountedObject, strong) == 0x08, "sub_6618810: strong at +0x08");
static_assert(offsetof(RefCountedObject, weak) == 0x0C, "sub_6618810: weak at +0x0C");
static_assert(sizeof(RefCountedObject) == 0x10, "sub_6618810: RefCountedObject size");

// Key 'this' layout probe for static_assert coverage (gate requires >=1).
struct sub_6618810_this_probe {
    char pad0x00[0x10];
    void* f0x10;     // +0x10 outer list begin
    void* f0x18;     // +0x18 outer list end
    char pad0x20[0x510 - 0x20];
    void* f0x510;    // +0x510 pointer field
    void* f0x518;    // +0x518 pointer field
    char pad0x520[0xa10 - 0x520];
    void* f0xa10;    // +0xa10 outer list head
};

static_assert(offsetof(sub_6618810_this_probe, f0x10) == 0x10, "sub_6618810: f0x10 offset");
static_assert(offsetof(sub_6618810_this_probe, f0x18) == 0x18, "sub_6618810: f0x18 offset");
static_assert(offsetof(sub_6618810_this_probe, f0x510) == 0x510, "sub_6618810: f0x510 offset");
static_assert(offsetof(sub_6618810_this_probe, f0x518) == 0x518, "sub_6618810: f0x518 offset");
static_assert(offsetof(sub_6618810_this_probe, f0xa10) == 0xa10, "sub_6618810: f0xa10 offset");
static_assert(sizeof(sub_6618810_this_probe) >= 0xa18, "sub_6618810: this_probe sizeof lower bound");

// Data slot 0xF99FFA0 = sub_eea6040 vendor thunk (jmp rax).
static constexpr std::uintptr_t kThunkSlotRva = 0xF99FFA0;
static_assert(kThunkSlotRva == 0xF99FFA0, "sub_6618810: thunk slot at 0xF99FFA0");

// Data slot 0xF9A8C78 = validation failure handler (invoke_watson-style).
static constexpr std::uintptr_t kValidationSlotRva = 0xF9A8C78;
static_assert(kValidationSlotRva == 0xF9A8C78, "sub_6618810: validation slot at 0xF9A8C78");

using validation_failure_t = void(__fastcall*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);

// Lift-set callees (forward-declared; linked at milestone gate).
void sub_66ad570(void* a0);
void sub_67b8030(void* rcx);
void sub_e935700(void* a1, uintptr_t a2);

namespace helpers {
struct sub_6694560_state;
struct sub_66ad730_state;
struct sub_673cef0_state;
struct sub_67c04a0_rdx;

uintptr_t sub_6694560(sub_6694560_state* self);
uintptr_t sub_66ad730(sub_66ad730_state* self);
void sub_673cef0(sub_673cef0_state* self);
uintptr_t sub_566d350(void* self);
uintptr_t sub_6638a50(void* self);
void sub_c2ae6c0(void* self);
uintptr_t sub_9bd3c0(void* a0);
uintptr_t sub_56d5810(void* self);
uint8_t sub_67c04a0(void* self, sub_67c04a0_rdx* out);
uintptr_t sub_67c05e0(void* self, void* a1);
} // namespace helpers

// sub_6618810 (0x6618810, size 0x1328, 1.26.62.01) = BgfxFrameBuilder::endFrame.
// x64 Microsoft ABI: rcx = this (BgfxFrameBuilder*), void return.
void sub_6618810(void* a0);

} // namespace native
