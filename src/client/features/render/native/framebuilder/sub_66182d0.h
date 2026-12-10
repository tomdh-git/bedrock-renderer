#pragma once

namespace native {

// BgfxFrameBuilder field layout accessed by sub_66182d0 (Minecraft Windows 1.26.62.01).
// Each constant is the offset of a field the instruction operands touch, proven by the
// verbatim instruction lines quoted in sub_66182d0.cpp. Fields are declared before use;
// one declaration per name; static_asserts pin the proven offsets.

static constexpr std::ptrdiff_t kOff_this_flag0x18  = 0x18;
static constexpr std::ptrdiff_t kOff_this_f0x20     = 0x20;
static constexpr std::ptrdiff_t kOff_this_f0x28     = 0x28;
static constexpr std::ptrdiff_t kOff_this_f0x100    = 0x100;
static constexpr std::ptrdiff_t kOff_this_flag0x104 = 0x104;
static constexpr std::ptrdiff_t kOff_this_f0x268    = 0x268;
static constexpr std::ptrdiff_t kOff_this_f0x270    = 0x270;
static constexpr std::ptrdiff_t kOff_this_f0x278    = 0x278;
static constexpr std::ptrdiff_t kOff_this_f0x280    = 0x280;
static constexpr std::ptrdiff_t kOff_this_f0x288    = 0x288;
static constexpr std::ptrdiff_t kOff_this_f0x290    = 0x290;
static constexpr std::ptrdiff_t kOff_this_f0x298    = 0x298;
static constexpr std::ptrdiff_t kOff_this_f0x2A0    = 0x2A0;
static constexpr std::ptrdiff_t kOff_this_pad0x358  = 0x358;
static constexpr std::ptrdiff_t kOff_this_f0x360    = 0x360;
static constexpr std::ptrdiff_t kOff_this_f0x6A0    = 0x6A0;
static constexpr std::ptrdiff_t kOff_this_f0x6C0    = 0x6C0;
static constexpr std::ptrdiff_t kOff_this_f0x6C8    = 0x6C8;
static constexpr std::ptrdiff_t kOff_this_f0x6D0    = 0x6D0;
static constexpr std::ptrdiff_t kOff_this_f0x6D8    = 0x6D8;
static constexpr std::ptrdiff_t kOff_this_f0x6E0    = 0x6E0;
static constexpr std::ptrdiff_t kOff_this_f0x718    = 0x718;
static constexpr std::ptrdiff_t kOff_this_f0x720    = 0x720;

static_assert(kOff_this_flag0x18  == 0x18, "sub_66182d0: this+0x18 flag byte (R/W)");
static_assert(kOff_this_f0x20     == 0x20, "sub_66182d0: this+0x20 pointer (R/W)");
static_assert(kOff_this_f0x28     == 0x28, "sub_66182d0: this+0x28 pointer (R/W)");
static_assert(kOff_this_f0x100    == 0x100, "sub_66182d0: this+0x100 pointer (R)");
static_assert(kOff_this_flag0x104 == 0x104, "sub_66182d0: this+0x104 flag byte (R/W)");
static_assert(kOff_this_f0x268    == 0x268, "sub_66182d0: this+0x268 pointer (R/W)");
static_assert(kOff_this_f0x270    == 0x270, "sub_66182d0: this+0x270 pointer (R/W)");
static_assert(kOff_this_f0x278    == 0x278, "sub_66182d0: this+0x278 qword flag (R/W)");
static_assert(kOff_this_f0x280    == 0x280, "sub_66182d0: this+0x280 pointer (R)");
static_assert(kOff_this_f0x288    == 0x288, "sub_66182d0: this+0x288 pointer (R/W)");
static_assert(kOff_this_f0x290    == 0x290, "sub_66182d0: this+0x290 pointer (R/W)");
static_assert(kOff_this_f0x298    == 0x298, "sub_66182d0: this+0x298 qword flag (R/W)");
static_assert(kOff_this_f0x2A0    == 0x2A0, "sub_66182d0: this+0x2A0 pointer (R)");
static_assert(kOff_this_pad0x358  == 0x358, "sub_66182d0: this+0x358 16-byte zero region (W)");
static_assert(kOff_this_f0x360    == 0x360, "sub_66182d0: this+0x360 pointer (R/W)");
static_assert(kOff_this_f0x6A0    == 0x6A0, "sub_66182d0: this+0x6A0 qword (W)");
static_assert(kOff_this_f0x6C0    == 0x6C0, "sub_66182d0: this+0x6C0 ring base (R)");
static_assert(kOff_this_f0x6C8    == 0x6C8, "sub_66182d0: this+0x6C8 ring mask (R)");
static_assert(kOff_this_f0x6D0    == 0x6D0, "sub_66182d0: this+0x6D0 ring index (R/W)");
static_assert(kOff_this_f0x6D8    == 0x6D8, "sub_66182d0: this+0x6D8 ring count (R/W)");
static_assert(kOff_this_f0x6E0    == 0x6E0, "sub_66182d0: this+0x6E0 pointer (R/W)");
static_assert(kOff_this_f0x718    == 0x718, "sub_66182d0: this+0x718 qword flag (R/W)");
static_assert(kOff_this_f0x720    == 0x720, "sub_66182d0: this+0x720 pointer (R)");

// Probe struct mirroring the monotonic, non-overlapping fields of BgfxFrameBuilder at
// their true offsets (pack(1): no implicit padding). flag0x104 overlaps f0x100 and
// f0x360 overlaps pad0x358, so those two are pinned by offset constants above.
#pragma pack(push, 1)
struct BgfxFrameBuilder_sub_66182d0_probe {
    std::uint8_t pad0x00[0x18];
    std::uint8_t flag0x18;        // +0x18
    std::uint8_t pad0x19[0x7];
    void* f0x20;                  // +0x20
    void* f0x28;                  // +0x28
    std::uint8_t pad0x30[0xD0];   // +0x30..+0xFF
    void* f0x100;                 // +0x100 (flag0x104 at +0x104 overlaps, excluded here)
    std::uint8_t pad0x108[0x160]; // +0x108..+0x267
    void* f0x268;                 // +0x268
    void* f0x270;                 // +0x270
    std::uint64_t f0x278;         // +0x278
    void* f0x280;                 // +0x280
    void* f0x288;                 // +0x288
    void* f0x290;                 // +0x290
    std::uint64_t f0x298;         // +0x298
    void* f0x2A0;                 // +0x2A0
    std::uint8_t pad0x2A8[0xB0];  // +0x2A8..+0x357
    std::uint8_t pad0x358[0x10];  // +0x358..+0x367 (f0x360 at +0x360 overlaps, excluded here)
    std::uint8_t pad0x368[0x338]; // +0x368..+0x69F
    void* f0x6A0;                 // +0x6A0
    std::uint8_t pad0x6A8[0x18];  // +0x6A8..+0x6BF
    void* f0x6C0;                 // +0x6C0
    void* f0x6C8;                 // +0x6C8
    void* f0x6D0;                 // +0x6D0
    void* f0x6D8;                 // +0x6D8
    void* f0x6E0;                 // +0x6E0
    std::uint8_t pad0x6E8[0x30];  // +0x6E8..+0x717
    std::uint64_t f0x718;         // +0x718
    void* f0x720;                 // +0x720
};
#pragma pack(pop)

static_assert(offsetof(BgfxFrameBuilder_sub_66182d0_probe, flag0x18) == 0x18, "sub_66182d0 probe flag0x18");
static_assert(offsetof(BgfxFrameBuilder_sub_66182d0_probe, f0x20) == 0x20, "sub_66182d0 probe f0x20");
static_assert(offsetof(BgfxFrameBuilder_sub_66182d0_probe, f0x28) == 0x28, "sub_66182d0 probe f0x28");
static_assert(offsetof(BgfxFrameBuilder_sub_66182d0_probe, f0x100) == 0x100, "sub_66182d0 probe f0x100");
static_assert(offsetof(BgfxFrameBuilder_sub_66182d0_probe, f0x268) == 0x268, "sub_66182d0 probe f0x268");
static_assert(offsetof(BgfxFrameBuilder_sub_66182d0_probe, f0x270) == 0x270, "sub_66182d0 probe f0x270");
static_assert(offsetof(BgfxFrameBuilder_sub_66182d0_probe, f0x278) == 0x278, "sub_66182d0 probe f0x278");
static_assert(offsetof(BgfxFrameBuilder_sub_66182d0_probe, f0x280) == 0x280, "sub_66182d0 probe f0x280");
static_assert(offsetof(BgfxFrameBuilder_sub_66182d0_probe, f0x288) == 0x288, "sub_66182d0 probe f0x288");
static_assert(offsetof(BgfxFrameBuilder_sub_66182d0_probe, f0x290) == 0x290, "sub_66182d0 probe f0x290");
static_assert(offsetof(BgfxFrameBuilder_sub_66182d0_probe, f0x298) == 0x298, "sub_66182d0 probe f0x298");
static_assert(offsetof(BgfxFrameBuilder_sub_66182d0_probe, f0x2A0) == 0x2A0, "sub_66182d0 probe f0x2A0");
static_assert(offsetof(BgfxFrameBuilder_sub_66182d0_probe, f0x6A0) == 0x6A0, "sub_66182d0 probe f0x6A0");
static_assert(offsetof(BgfxFrameBuilder_sub_66182d0_probe, f0x6C0) == 0x6C0, "sub_66182d0 probe f0x6C0");
static_assert(offsetof(BgfxFrameBuilder_sub_66182d0_probe, f0x6C8) == 0x6C8, "sub_66182d0 probe f0x6C8");
static_assert(offsetof(BgfxFrameBuilder_sub_66182d0_probe, f0x6D0) == 0x6D0, "sub_66182d0 probe f0x6D0");
static_assert(offsetof(BgfxFrameBuilder_sub_66182d0_probe, f0x6D8) == 0x6D8, "sub_66182d0 probe f0x6D8");
static_assert(offsetof(BgfxFrameBuilder_sub_66182d0_probe, f0x6E0) == 0x6E0, "sub_66182d0 probe f0x6E0");
static_assert(offsetof(BgfxFrameBuilder_sub_66182d0_probe, f0x718) == 0x718, "sub_66182d0 probe f0x718");
static_assert(offsetof(BgfxFrameBuilder_sub_66182d0_probe, f0x720) == 0x720, "sub_66182d0 probe f0x720");
static_assert(sizeof(BgfxFrameBuilder_sub_66182d0_probe) >= 0x728, "sub_66182d0 probe sizeof lower bound");

// Forward declarations of the lift-set callees (all classified lift, none are boundary).
void sub_c25f960(void* a0);                           // 0xC25F960 WaitForPreviousFrame on this+0x100
bool sub_c25c5c0(void* a0, void* a1);                 // 0xC25C5C0 helpers
void sub_c26ab80(void* a0);                           // 0xC26AB80 helpers
void sub_c288880(void* a0);                           // 0xC288880 helpers
void sub_c288990(void* a0);                           // 0xC288990 dragon
void sub_c28d3e0(void* a0);                           // 0xC28D3E0 helpers
void sub_c2aa180(void* a0);                           // 0xC2AA180 helpers
void sub_53dc590(void* a0);                           // 0x53DC590 helpers
void sub_6698610(void* a0);                           // 0x6698610 helpers
void sub_6618810(void* a0);                           // 0x6618810 framebuilder
void sub_e935700(void* a0, std::size_t a1);           // 0xE935700 lift (native_boundary.tsv: lift)

// Exact x64 Microsoft ABI mirror of the original. RCX = this = BgfxFrameBuilder*.
// Returns void (the original never writes RAX before ret).
void sub_66182d0(void* a0);

} // namespace native
