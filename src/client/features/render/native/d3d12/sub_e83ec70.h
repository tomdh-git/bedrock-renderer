#pragma once

#include <cstddef>
#include <cstdint>

namespace native::d3d12 {

// Layout of the RendererContextD3D12 object (the rcx argument) as touched by
// 0xe83ec70. Every offset below is taken from the instruction operands of
// [0xe83ec70, 0xe83f1ce) in Minecraft.Windows 1.26.62.01. Field names follow the
// operation, meanings stay open. Packed so offsetof() is exact.
#pragma pack(push, 1)
struct RendererContextD3D12_e83ec70 {
    std::uint8_t  pad0x19F58[0x19F58];                  // +0x00000..+0x19F57
    std::uint64_t f19F58;                               // +0x19F58 object whose +0x30 is the feature-create arg (0xe83f0be)
    std::uint8_t  pad0x19F60[0x19F78 - 0x19F60];        // +0x19F60..+0x19F77
    std::uint32_t f19F78;                               // +0x19F78 width (0xe83ed30)
    std::uint32_t f19F7C;                               // +0x19F7C height (0xe83ed3a)
    std::uint32_t f19F80;                               // +0x19F80 out width (0xe83ed45)
    std::uint8_t  pad0x19F84[0x3C56410 - 0x19F84];      // +0x19F84..+0x3C5640F
    void*         f3C56410;                             // +0x3C56410 DLSS settings object (0xe83ede0)
    std::uint8_t  f3C56418;                             // +0x3C56418 enabled flag (0xe83ecd0)
    std::uint8_t  pad0x3C56419[0x3C5641C - 0x3C56419];  // +0x3C56419..+0x3C5641B
    std::uint32_t f3C5641C;                             // +0x3C5641C current mode (0xe83ec92)
    std::uint32_t f3C56420;                             // +0x3C56420 current quality (0xe83edaf)
    float         f3C56424;                             // +0x3C56424 sharpness (0xe83eea6, 0xe83f066)
    float         f3C56428;                             // +0x3C56428 cached float (0xe83ecea)
    std::uint32_t f3C5642C;                             // +0x3C5642C desired mode (0xe83ec98)
    std::uint32_t f3C56430;                             // +0x3C56430 desired quality (0xe83edb6)
    std::uint8_t  pad0x3C56434[0x3C56438 - 0x3C56434];  // +0x3C56434..+0x3C56437
    float         f3C56438;                             // +0x3C56438 desired float (0xe83ecf2)
    std::uint32_t f3C5643C;                             // +0x3C5643C render width (0xe83ee99, 0xe83f04d)
    std::uint32_t f3C56440;                             // +0x3C56440 render height (0xe83eea0, 0xe83f059)
    std::uint32_t f3C56444;                             // +0x3C56444 out width copy (0xe83f08a)
    std::uint64_t f3C56448;                             // +0x3C56448 saved width/height (0xe83eef8)
    std::uint32_t f3C56450;                             // +0x3C56450 saved out width (0xe83eeeb)
    float         f3C56454;                             // +0x3C56454 dynamic scale (0xe83eeff)
    std::uint8_t  f3C56458;                             // +0x3C56458 flag, low byte of the 32-bit read at 0xe83ed09
    std::uint8_t  f3C56459;                             // +0x3C56459 flag, second byte of that read
    std::uint8_t  pad0x3C5645A[0x3C56460 - 0x3C5645A];  // +0x3C5645A..+0x3C5645F
    void*         f3C56460;                             // +0x3C56460 feature object (0xe83ed16, 0xe83f18b)
};
#pragma pack(pop)

static_assert(offsetof(RendererContextD3D12_e83ec70, f19F58) == 0x19F58, "sub_e83ec70: f19F58 @ +0x19F58");
static_assert(offsetof(RendererContextD3D12_e83ec70, f19F78) == 0x19F78, "sub_e83ec70: f19F78 @ +0x19F78");
static_assert(offsetof(RendererContextD3D12_e83ec70, f19F7C) == 0x19F7C, "sub_e83ec70: f19F7C @ +0x19F7C");
static_assert(offsetof(RendererContextD3D12_e83ec70, f19F80) == 0x19F80, "sub_e83ec70: f19F80 @ +0x19F80");
static_assert(offsetof(RendererContextD3D12_e83ec70, f3C56410) == 0x3C56410, "sub_e83ec70: f3C56410 @ +0x3C56410");
static_assert(offsetof(RendererContextD3D12_e83ec70, f3C56418) == 0x3C56418, "sub_e83ec70: f3C56418 @ +0x3C56418");
static_assert(offsetof(RendererContextD3D12_e83ec70, f3C5641C) == 0x3C5641C, "sub_e83ec70: f3C5641C @ +0x3C5641C");
static_assert(offsetof(RendererContextD3D12_e83ec70, f3C56420) == 0x3C56420, "sub_e83ec70: f3C56420 @ +0x3C56420");
static_assert(offsetof(RendererContextD3D12_e83ec70, f3C56424) == 0x3C56424, "sub_e83ec70: f3C56424 @ +0x3C56424");
static_assert(offsetof(RendererContextD3D12_e83ec70, f3C56428) == 0x3C56428, "sub_e83ec70: f3C56428 @ +0x3C56428");
static_assert(offsetof(RendererContextD3D12_e83ec70, f3C5642C) == 0x3C5642C, "sub_e83ec70: f3C5642C @ +0x3C5642C");
static_assert(offsetof(RendererContextD3D12_e83ec70, f3C56430) == 0x3C56430, "sub_e83ec70: f3C56430 @ +0x3C56430");
static_assert(offsetof(RendererContextD3D12_e83ec70, f3C56438) == 0x3C56438, "sub_e83ec70: f3C56438 @ +0x3C56438");
static_assert(offsetof(RendererContextD3D12_e83ec70, f3C5643C) == 0x3C5643C, "sub_e83ec70: f3C5643C @ +0x3C5643C");
static_assert(offsetof(RendererContextD3D12_e83ec70, f3C56440) == 0x3C56440, "sub_e83ec70: f3C56440 @ +0x3C56440");
static_assert(offsetof(RendererContextD3D12_e83ec70, f3C56444) == 0x3C56444, "sub_e83ec70: f3C56444 @ +0x3C56444");
static_assert(offsetof(RendererContextD3D12_e83ec70, f3C56448) == 0x3C56448, "sub_e83ec70: f3C56448 @ +0x3C56448");
static_assert(offsetof(RendererContextD3D12_e83ec70, f3C56450) == 0x3C56450, "sub_e83ec70: f3C56450 @ +0x3C56450");
static_assert(offsetof(RendererContextD3D12_e83ec70, f3C56454) == 0x3C56454, "sub_e83ec70: f3C56454 @ +0x3C56454");
static_assert(offsetof(RendererContextD3D12_e83ec70, f3C56458) == 0x3C56458, "sub_e83ec70: f3C56458 @ +0x3C56458");
static_assert(offsetof(RendererContextD3D12_e83ec70, f3C56459) == 0x3C56459, "sub_e83ec70: f3C56459 @ +0x3C56459");
static_assert(offsetof(RendererContextD3D12_e83ec70, f3C56460) == 0x3C56460, "sub_e83ec70: f3C56460 @ +0x3C56460");

// Data addresses read/written by 0xe83ec70 (RVAs, rebased through native::imageBase()).
inline constexpr std::uint32_t kE83CookieRva = 0x1230A0C0;        // security cookie (compiler artifact, 0xe83ec83)
inline constexpr std::uint32_t kE83DlssEnableWord = 0x12ADFA54;    // bit 0 cleared on disable (0xe83eebe)
inline constexpr std::uint32_t kE83LogBuffer = 0x12AE0E90;        // formatted log buffer (0xe83ef68)
inline constexpr std::uint32_t kE83LogCapacity = 0x7FF;           // buffer size passed to sub_11d490 (0xe83ef6f)
inline constexpr std::uint32_t kE83FeatureCreateArg = 0x30;       // offset read from *f19F58 (0xe83f0c5)

} // namespace native::d3d12

namespace native::d3d12 { struct ResetParams_e81a610; }

// Exact x64 Microsoft ABI signature: rcx = RendererContextD3D12*, rdx = reset
// params (read at +0, +4, +8 and forwarded to sub_e81a610), eax = int result.
// r8/r9 are not consumed.
extern "C" int sub_e83ec70(void* self, const native::d3d12::ResetParams_e81a610* params);
