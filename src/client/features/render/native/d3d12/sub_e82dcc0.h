#pragma once

// LIFT 0xe82dcc0 size 0x1cf 1.26.62.01 D3D12 draw executor wrapper
// Layout recovered from the disassembly of sub_e82dcc0 [0xe82dcc0, 0xe82de8f), size 0x1cf, Minecraft Windows 1.26.62.01.
// Every offset below is an instruction address [reg+off] seen in the listing [V].

#include <cstdint>

namespace native::d3d12 {

// Argument 0 (RCX): small object; read are byte +0x13 (compared to 1) and u16 +0xA (index).
struct alignas(2) Arg0Layout {
    char pad_0x00[0x0A];
    std::uint16_t index;     // +0x0A  R  (movzx eax,word ptr [rcx+0xA] at 0xe82dcd8)
    char pad_0x0C[0x07];
    std::uint8_t flag;       // +0x13  R  compared to 1 (cmp byte ptr [rcx+0x13],1 at 0xe82dcd4)
};
static_assert(offsetof(Arg0Layout, index) == 0x0A, "sub_e82dcc0: Arg0Layout index at +0x0A");
static_assert(offsetof(Arg0Layout, flag) == 0x13, "sub_e82dcc0: Arg0Layout flag at +0x13");
static_assert(sizeof(Arg0Layout) == 0x14, "sub_e82dcc0: Arg0Layout size");

// Argument 1 (RDX): context object with two parallel table sets.
// Set 0: bitmap +0x48 (u64[64], word idx>>6), counter +0x40 (u16), id list +0x8248 (u16, counter*2),
//        values +0x248/+0x24C (u32 pairs, idx*8), pointer array base +0x38 (void*, idx*0x78).
// Set 1: bitmap +0xA258 (u64[64]), counter +0xA250 (u16), id list +0x12458 (u16, counter*2),
//        values +0xA458/+0xA45C (u32 pairs, idx*8), pointer array base +0xA248 (void*, idx<<7).
// +0x30  field30: pointer to an object; its vtable slot +0xD0 is called with (this=field30, 1, &CallArgs).
struct alignas(8) Arg1Layout {
    char pad_0x00[0x30];
    void* field30;                    // +0x30  R  call target object (vtable slot +0xD0)
    void* field38;                    // +0x38  R  set 0 pointer array base (idx*0x78)
    std::uint16_t field40;            // +0x40  R/W set 0 id-list counter
    char pad_0x42[0x06];
    std::uint64_t bitmap48[64];       // +0x48  R/W set 0 bitmap words (idx>>6)
    // +0x248: std::uint32_t value-low[512]  (idx*8)   accessed by byte offset
    // +0x24C: std::uint32_t value-high[512] (idx*8)   accessed by byte offset
    char pad_0x248[0x8248 - 0x248];
    // +0x8248: std::uint16_t id-list[] (counter*2)   accessed by byte offset
    char pad_0x8248[0xA248 - 0x8248];
    void* fieldA248;                  // +0xA248  R  set 1 pointer array base (idx<<7)
    std::uint16_t fieldA250;          // +0xA250  R/W set 1 id-list counter
    char pad_0xA252[0x06];
    std::uint64_t bitmapA258[64];     // +0xA258  R/W set 1 bitmap words (idx>>6)
    // +0xA458: std::uint32_t value-low[512]  (idx*8)
    // +0xA45C: std::uint32_t value-high[512] (idx*8)
    char pad_0xA458[0x12458 - 0xA458];
    // +0x12458: std::uint16_t id-list[] (counter*2)
};
static_assert(offsetof(Arg1Layout, field30) == 0x30, "sub_e82dcc0: Arg1Layout field30 at +0x30");
static_assert(offsetof(Arg1Layout, field38) == 0x38, "sub_e82dcc0: Arg1Layout field38 at +0x38");
static_assert(offsetof(Arg1Layout, field40) == 0x40, "sub_e82dcc0: Arg1Layout field40 at +0x40");
static_assert(offsetof(Arg1Layout, bitmap48) == 0x48, "sub_e82dcc0: Arg1Layout bitmap48 at +0x48");
static_assert(offsetof(Arg1Layout, fieldA248) == 0xA248, "sub_e82dcc0: Arg1Layout fieldA248 at +0xA248");
static_assert(offsetof(Arg1Layout, fieldA250) == 0xA250, "sub_e82dcc0: Arg1Layout fieldA250 at +0xA250");
static_assert(offsetof(Arg1Layout, bitmapA258) == 0xA258, "sub_e82dcc0: Arg1Layout bitmapA258 at +0xA258");
static_assert(sizeof(Arg1Layout) == 0x12458, "sub_e82dcc0: Arg1Layout size");

// Stack argument block built at [rsp+0x28] for the virtual call at 0xe82de61:
// +0x00 u64 mode         2 = value already equal (and == 8), 0 = value was changed
// +0x08 void* ptr        entry from the pointer array (field38[idx*0x78] or fieldA248[idx<<7])
// +0x10 u32 unk38        0xFFFFFFFF (value-changed path only)
// +0x14 u32 prevValue    old table value (value-changed path only)
// +0x18 u32 newValue     r8d, the passed value (value-changed path only)
struct CallArgs {
    std::uint64_t mode;       // +0x00
    void* ptr;                // +0x08
    std::uint32_t unk38;      // +0x10
    std::uint32_t prevValue;  // +0x14
    std::uint32_t newValue;   // +0x18
    std::uint32_t pad_0x1C;   // +0x1C
};
static_assert(offsetof(CallArgs, mode) == 0x00, "sub_e82dcc0: CallArgs mode at +0x00");
static_assert(offsetof(CallArgs, ptr) == 0x08, "sub_e82dcc0: CallArgs ptr at +0x08");
static_assert(offsetof(CallArgs, unk38) == 0x10, "sub_e82dcc0: CallArgs unk38 at +0x10");
static_assert(offsetof(CallArgs, prevValue) == 0x14, "sub_e82dcc0: CallArgs prevValue at +0x14");
static_assert(offsetof(CallArgs, newValue) == 0x18, "sub_e82dcc0: CallArgs newValue at +0x18");
static_assert(sizeof(CallArgs) == 0x20, "sub_e82dcc0: CallArgs size");

// x64 Microsoft ABI: rcx = a0, rdx = a1, r8 = a2 (value). r9 is clobbered at 0xe82dcdf before any
// use, so it is not a parameter. Return: void.
extern "C" void sub_e82dcc0(void* a0, void* a1, std::uint32_t a2);

} // namespace native::d3d12
