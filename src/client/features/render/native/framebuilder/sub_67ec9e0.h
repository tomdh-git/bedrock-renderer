#pragma once
// LIFT 0x67ec9e0 size 0xc02 1.26.62.01 sub_67ec9e0
// BgfxFrameBuilder destructor (slot 0)


struct Sub34d640Node;

namespace native {

// Layout constants (offsets from BgfxFrameBuilder* this)
constexpr std::uintptr_t kOff_vptr          = 0x0000;
constexpr std::uintptr_t kOff_f8            = 0x0008;
constexpr std::uintptr_t kOff_f10           = 0x0010;
constexpr std::uintptr_t kOff_f20           = 0x0020;
constexpr std::uintptr_t kOff_f28           = 0x0028;
constexpr std::uintptr_t kOff_f50           = 0x0050;
constexpr std::uintptr_t kOff_f58           = 0x0058;
constexpr std::uintptr_t kOff_f80           = 0x0080;
constexpr std::uintptr_t kOff_fD8           = 0x00D8;
constexpr std::uintptr_t kOff_fF8           = 0x00F8;
constexpr std::uintptr_t kOff_f100          = 0x0100;
constexpr std::uintptr_t kOff_f260          = 0x0260;
constexpr std::uintptr_t kOff_f268          = 0x0268;
constexpr std::uintptr_t kOff_f270          = 0x0270;
constexpr std::uintptr_t kOff_f280          = 0x0280;
constexpr std::uintptr_t kOff_f290          = 0x0290;
constexpr std::uintptr_t kOff_f2A0          = 0x02A0;
constexpr std::uintptr_t kOff_f2B0          = 0x02B0;
constexpr std::uintptr_t kOff_f2B8          = 0x02B8;
constexpr std::uintptr_t kOff_f2C0          = 0x02C0;
constexpr std::uintptr_t kOff_f2C8          = 0x02C8;
constexpr std::uintptr_t kOff_f2D0          = 0x02D0;
constexpr std::uintptr_t kOff_f2D8          = 0x02D8;
constexpr std::uintptr_t kOff_f2E0          = 0x02E0;
constexpr std::uintptr_t kOff_f2E8          = 0x02E8;
constexpr std::uintptr_t kOff_f2F0          = 0x02F0;
constexpr std::uintptr_t kOff_f2F8          = 0x02F8;
constexpr std::uintptr_t kOff_f300          = 0x0300;
constexpr std::uintptr_t kOff_f308          = 0x0308;
constexpr std::uintptr_t kOff_f310          = 0x0310;
constexpr std::uintptr_t kOff_f318          = 0x0318;
constexpr std::uintptr_t kOff_f320          = 0x0320;
constexpr std::uintptr_t kOff_f328          = 0x0328;
constexpr std::uintptr_t kOff_f330          = 0x0330;
constexpr std::uintptr_t kOff_f338          = 0x0338;
constexpr std::uintptr_t kOff_f340          = 0x0340;
constexpr std::uintptr_t kOff_f350          = 0x0350;
constexpr std::uintptr_t kOff_f360          = 0x0360;
constexpr std::uintptr_t kOff_f388          = 0x0388;
constexpr std::uintptr_t kOff_f3C8          = 0x03C8;
constexpr std::uintptr_t kOff_f3D0          = 0x03D0; // string ptr / SSO buffer
constexpr std::uintptr_t kOff_f3E0          = 0x03E0; // string len
constexpr std::uintptr_t kOff_f3E8          = 0x03E8; // string cap
constexpr std::uintptr_t kOff_f3F0          = 0x03F0;
constexpr std::uintptr_t kOff_f620          = 0x0620;
constexpr std::uintptr_t kOff_f630          = 0x0630;
constexpr std::uintptr_t kOff_f650          = 0x0650;
constexpr std::uintptr_t kOff_f6A8          = 0x06A8;
constexpr std::uintptr_t kOff_f6B8          = 0x06B8;
constexpr std::uintptr_t kOff_f6E0          = 0x06E0;
constexpr std::uintptr_t kOff_f710          = 0x0710;
constexpr std::uintptr_t kOff_f720          = 0x0720;
constexpr std::uintptr_t kOff_f828          = 0x0828;
constexpr std::uintptr_t kOff_f838          = 0x0838;
constexpr std::uintptr_t kOff_f850          = 0x0850; // flag byte
constexpr std::uintptr_t kOff_f870          = 0x0870;
constexpr std::uintptr_t kOff_f880          = 0x0880;
constexpr std::uintptr_t kOff_f890          = 0x0890;
constexpr std::uintptr_t kOff_f8A0          = 0x08A0;
constexpr std::uintptr_t kOff_f8C0          = 0x08C0;
constexpr std::uintptr_t kOff_f8D0          = 0x08D0;
constexpr std::uintptr_t kOff_f8D8          = 0x08D8; // flag byte
constexpr std::uintptr_t kOff_f8E8          = 0x08E8;
constexpr std::uintptr_t kOff_f8F8          = 0x08F8;
constexpr std::uintptr_t kOff_f900          = 0x0900; // flag byte

// Child object offsets (from child* = this + 0x6E0)
constexpr std::uintptr_t kChildOff_f8       = 0x0008;
constexpr std::uintptr_t kChildOff_f10      = 0x0010;
constexpr std::uintptr_t kChildOff_f38      = 0x0038;
constexpr std::uintptr_t kChildOff_f278     = 0x0278;
constexpr std::uintptr_t kChildOff_f2B0     = 0x02B0;

// Packed probe struct matching all dereferenced offsets in order
#pragma pack(push, 1)
struct BgfxFrameBuilder_sub_67ec9e0_probe {
    void*           f000;   // 0x0000 vptr
    void*           f008;   // 0x0008
    void*           f010;   // 0x0010
    std::uint8_t    pad018[0x8];                // 0x0018..0x001F
    void*           f020;   // 0x0020
    void*           f028;   // 0x0028
    std::uint8_t    pad030[0x20];               // 0x0030..0x004F
    void*           f050;   // 0x0050
    void*           f058;   // 0x0058
    std::uint8_t    pad060[0x20];               // 0x0060..0x007F
    void*           f080;   // 0x0080
    std::uint8_t    pad088[0x50];               // 0x0088..0x00D7
    void*           f0D8;   // 0x00D8
    std::uint8_t    pad0E0[0x18];               // 0x00E0..0x00F7
    void*           f0F8;   // 0x00F8
    void*           f100;   // 0x0100
    std::uint8_t    pad108[0x158];              // 0x0108..0x025F
    void*           f260;   // 0x0260
    void*           f268;   // 0x0268
    void*           f270;   // 0x0270
    std::uint8_t    pad278[0x8];                // 0x0278..0x027F
    void*           f280;   // 0x0280
    std::uint8_t    pad288[0x8];                // 0x0288..0x028F
    void*           f290;   // 0x0290
    std::uint8_t    pad298[0x8];                // 0x0298..0x029F
    void*           f2A0;   // 0x02A0
    std::uint8_t    pad2A8[0x8];                // 0x02A8..0x02AF
    void*           f2B0;   // 0x02B0
    void*           f2B8_beg;  void* f2B8_end;  void* f2B8_cap;  // 0x02B8
    void*           f2D0_beg;  void* f2D0_end;  void* f2D0_cap;  // 0x02D0
    void*           f2E8_beg;  void* f2E8_end;  void* f2E8_cap;  // 0x02E8
    void*           f300_beg;  void* f300_end;  void* f300_cap;  // 0x0300
    void*           f318_beg;  void* f318_end;  void* f318_cap;  // 0x0318
    void*           f330_beg;  void* f330_end;  void* f330_cap;  // 0x0330
    std::uint8_t    pad348[0x8];                // 0x0348..0x034F
    void*           f350;      // 0x0350
    std::uint8_t    pad358[0x8];                // 0x0358..0x035F
    void*           f360;      // 0x0360
    std::uint8_t    pad368[0x20];               // 0x0368..0x0387
    void*           f388;      // 0x0388
    std::uint8_t    pad390[0x38];               // 0x0390..0x03C7
    void*           f3C8;      // 0x03C8
    void*           f3D0;      // 0x03D0 string ptr
    std::uint8_t    pad3D8[0x8];                // 0x03D8..0x03DF
    void*           f3E0;      // 0x03E0 string len
    void*           f3E8;      // 0x03E8 string cap
    void*           f3F0;      // 0x03F0
    std::uint8_t    pad3F8[0x228];              // 0x03F8..0x061F
    void*           f620;      // 0x0620
    std::uint8_t    pad628[0x8];                // 0x0628..0x062F
    void*           f630;      // 0x0630
    std::uint8_t    pad638[0x18];               // 0x0638..0x064F
    void*           f650;      // 0x0650
    std::uint8_t    pad658[0x50];               // 0x0658..0x06A7
    void*           f6A8;      // 0x06A8
    std::uint8_t    pad6B0[0x8];                // 0x06B0..0x06B7
    void*           f6B8;      // 0x06B8
    std::uint8_t    pad6C0[0x20];               // 0x06C0..0x06DF
    void*           f6E0;      // 0x06E0
    std::uint8_t    pad6E8[0x28];               // 0x06E8..0x070F
    void*           f710;      // 0x0710
    std::uint8_t    pad718[0x8];                // 0x0718..0x071F
    void*           f720;      // 0x0720
    std::uint8_t    pad728[0x128];              // 0x0728..0x084F
    std::uint8_t    f850;                        // 0x0850 flag byte
    std::uint8_t    pad851[0x1F];               // 0x0851..0x086F
    void*           f870;      // 0x0870
    std::uint8_t    pad878[0x8];                // 0x0878..0x087F
    void*           f880;      // 0x0880
    std::uint8_t    pad888[0x8];                // 0x0888..0x088F
    void*           f890;      // 0x0890
    std::uint8_t    pad898[0x8];                // 0x0898..0x089F
    void*           f8A0;      // 0x08A0
    std::uint8_t    pad8A8[0x28];               // 0x08A8..0x08CF
    void*           f8D0;      // 0x08D0
    std::uint8_t    f8D8;                        // 0x08D8 flag byte
    std::uint8_t    pad8D9[0xF];                // 0x08D9..0x08E7
    void*           f8E8;      // 0x08E8
    std::uint8_t    pad8F0[0x8];                // 0x08F0..0x08F7
    void*           f8F8;      // 0x08F8
    std::uint8_t    f900;                        // 0x0900 flag byte
    std::uint8_t    pad901[0x7];                // 0x0901..0x0907
};
#pragma pack(pop)

static_assert(sizeof(BgfxFrameBuilder_sub_67ec9e0_probe) == 0x908, "BgfxFrameBuilder_sub_67ec9e0_probe size mismatch");
static_assert(offsetof(BgfxFrameBuilder_sub_67ec9e0_probe, f000) == 0x0000, "f000 offset");
static_assert(offsetof(BgfxFrameBuilder_sub_67ec9e0_probe, f008) == 0x0008, "f008 offset");
static_assert(offsetof(BgfxFrameBuilder_sub_67ec9e0_probe, f010) == 0x0010, "f010 offset");
static_assert(offsetof(BgfxFrameBuilder_sub_67ec9e0_probe, f020) == 0x0020, "f020 offset");
static_assert(offsetof(BgfxFrameBuilder_sub_67ec9e0_probe, f028) == 0x0028, "f028 offset");
static_assert(offsetof(BgfxFrameBuilder_sub_67ec9e0_probe, f050) == 0x0050, "f050 offset");
static_assert(offsetof(BgfxFrameBuilder_sub_67ec9e0_probe, f058) == 0x0058, "f058 offset");
static_assert(offsetof(BgfxFrameBuilder_sub_67ec9e0_probe, f080) == 0x0080, "f080 offset");
static_assert(offsetof(BgfxFrameBuilder_sub_67ec9e0_probe, f0D8) == 0x00D8, "f0D8 offset");
static_assert(offsetof(BgfxFrameBuilder_sub_67ec9e0_probe, f0F8) == 0x00F8, "f0F8 offset");
static_assert(offsetof(BgfxFrameBuilder_sub_67ec9e0_probe, f100) == 0x0100, "f100 offset");
static_assert(offsetof(BgfxFrameBuilder_sub_67ec9e0_probe, f260) == 0x0260, "f260 offset");
static_assert(offsetof(BgfxFrameBuilder_sub_67ec9e0_probe, f268) == 0x0268, "f268 offset");
static_assert(offsetof(BgfxFrameBuilder_sub_67ec9e0_probe, f270) == 0x0270, "f270 offset");
static_assert(offsetof(BgfxFrameBuilder_sub_67ec9e0_probe, f280) == 0x0280, "f280 offset");
static_assert(offsetof(BgfxFrameBuilder_sub_67ec9e0_probe, f290) == 0x0290, "f290 offset");
static_assert(offsetof(BgfxFrameBuilder_sub_67ec9e0_probe, f2A0) == 0x02A0, "f2A0 offset");
static_assert(offsetof(BgfxFrameBuilder_sub_67ec9e0_probe, f2B0) == 0x02B0, "f2B0 offset");
static_assert(offsetof(BgfxFrameBuilder_sub_67ec9e0_probe, f2B8_beg) == 0x02B8, "f2B8_beg offset");
static_assert(offsetof(BgfxFrameBuilder_sub_67ec9e0_probe, f2D0_beg) == 0x02D0, "f2D0_beg offset");
static_assert(offsetof(BgfxFrameBuilder_sub_67ec9e0_probe, f2E8_beg) == 0x02E8, "f2E8_beg offset");
static_assert(offsetof(BgfxFrameBuilder_sub_67ec9e0_probe, f300_beg) == 0x0300, "f300_beg offset");
static_assert(offsetof(BgfxFrameBuilder_sub_67ec9e0_probe, f318_beg) == 0x0318, "f318_beg offset");
static_assert(offsetof(BgfxFrameBuilder_sub_67ec9e0_probe, f330_beg) == 0x0330, "f330_beg offset");
static_assert(offsetof(BgfxFrameBuilder_sub_67ec9e0_probe, f350) == 0x0350, "f350 offset");
static_assert(offsetof(BgfxFrameBuilder_sub_67ec9e0_probe, f360) == 0x0360, "f360 offset");
static_assert(offsetof(BgfxFrameBuilder_sub_67ec9e0_probe, f388) == 0x0388, "f388 offset");
static_assert(offsetof(BgfxFrameBuilder_sub_67ec9e0_probe, f3C8) == 0x03C8, "f3C8 offset");
static_assert(offsetof(BgfxFrameBuilder_sub_67ec9e0_probe, f3D0) == 0x03D0, "f3D0 offset");
static_assert(offsetof(BgfxFrameBuilder_sub_67ec9e0_probe, f3E0) == 0x03E0, "f3E0 offset");
static_assert(offsetof(BgfxFrameBuilder_sub_67ec9e0_probe, f3E8) == 0x03E8, "f3E8 offset");
static_assert(offsetof(BgfxFrameBuilder_sub_67ec9e0_probe, f3F0) == 0x03F0, "f3F0 offset");
static_assert(offsetof(BgfxFrameBuilder_sub_67ec9e0_probe, f620) == 0x0620, "f620 offset");
static_assert(offsetof(BgfxFrameBuilder_sub_67ec9e0_probe, f630) == 0x0630, "f630 offset");
static_assert(offsetof(BgfxFrameBuilder_sub_67ec9e0_probe, f650) == 0x0650, "f650 offset");
static_assert(offsetof(BgfxFrameBuilder_sub_67ec9e0_probe, f6A8) == 0x06A8, "f6A8 offset");
static_assert(offsetof(BgfxFrameBuilder_sub_67ec9e0_probe, f6B8) == 0x06B8, "f6B8 offset");
static_assert(offsetof(BgfxFrameBuilder_sub_67ec9e0_probe, f6E0) == 0x06E0, "f6E0 offset");
static_assert(offsetof(BgfxFrameBuilder_sub_67ec9e0_probe, f710) == 0x0710, "f710 offset");
static_assert(offsetof(BgfxFrameBuilder_sub_67ec9e0_probe, f720) == 0x0720, "f720 offset");
static_assert(offsetof(BgfxFrameBuilder_sub_67ec9e0_probe, f850) == 0x0850, "f850 offset");
static_assert(offsetof(BgfxFrameBuilder_sub_67ec9e0_probe, f870) == 0x0870, "f870 offset");
static_assert(offsetof(BgfxFrameBuilder_sub_67ec9e0_probe, f880) == 0x0880, "f880 offset");
static_assert(offsetof(BgfxFrameBuilder_sub_67ec9e0_probe, f890) == 0x0890, "f890 offset");
static_assert(offsetof(BgfxFrameBuilder_sub_67ec9e0_probe, f8A0) == 0x08A0, "f8A0 offset");
static_assert(offsetof(BgfxFrameBuilder_sub_67ec9e0_probe, f8D0) == 0x08D0, "f8D0 offset");
static_assert(offsetof(BgfxFrameBuilder_sub_67ec9e0_probe, f8D8) == 0x08D8, "f8D8 offset");
static_assert(offsetof(BgfxFrameBuilder_sub_67ec9e0_probe, f8E8) == 0x08E8, "f8E8 offset");
static_assert(offsetof(BgfxFrameBuilder_sub_67ec9e0_probe, f8F8) == 0x08F8, "f8F8 offset");
static_assert(offsetof(BgfxFrameBuilder_sub_67ec9e0_probe, f900) == 0x0900, "f900 offset");

// Callee declarations, exact namespaces and x64 signatures taken from the
// helper headers (which cannot all be included together: three of them define
// different structs named native::helpers::BgfxFrameBuilder).
} // namespace native

namespace native::helpers {
struct BgfxFrameBuilder;
struct FrameBuilder;
struct sub_c2aa180_state;
struct sub_6754880_state;

uintptr_t sub_56b8180(void* self);                         // 0x56B8180
void      sub_53dc590(void* self);                         // 0x53DC590
uintptr_t sub_6754750(void* self);                         // 0x6754750
uintptr_t sub_67bfc10(BgfxFrameBuilder* self);             // 0x67BFC10
uintptr_t sub_67bfe80(FrameBuilder* self);                 // 0x67BFE80
void      sub_c2aa180(sub_c2aa180_state* self);            // 0xC2AA180
uintptr_t sub_67577c0(void* self);                         // 0x67577C0
uintptr_t sub_c25c190(BgfxFrameBuilder* self);             // 0xC25C190
uintptr_t sub_6754880(sub_6754880_state* self);            // 0x6754880
void      sub_1d3b70(void* self);                          // 0x1D3B70
uintptr_t sub_c26ab80(void* self);                         // 0xC26AB80
uintptr_t sub_6698610(void* self);                         // 0x6698610
} // namespace native::helpers

namespace native {
void sub_66182d0(void* a0);                                // 0x66182D0
void sub_34d640(Sub34d640Node* node);                      // 0x34D640
void sub_e935700(std::uint64_t rcx, std::uint64_t rdx);    // 0xE935700 (MSVC free)

// Signature
void* sub_67ec9e0(void* a0, std::uint32_t a1);

} // namespace native