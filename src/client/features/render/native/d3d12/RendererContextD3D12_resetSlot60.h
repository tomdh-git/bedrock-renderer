#pragma once

#include <cstddef>
#include <cstdint>

namespace native::d3d12 {

// Layout of the RendererContextD3D12 object (the rcx argument) as touched by
// 0xe81a610. Every offset below is taken from the instruction operands of
// [0xe81a610, 0xe81ac80) in Minecraft.Windows 1.26.62.01. Field names are chosen
// from the operation, meanings stay open. Packed so offsetof() is exact.
#pragma pack(push, 1)
struct RendererContextD3D12_e81a610 {
    std::uint8_t  pad0x2D8[0x2D8];          // +0x000..+0x2D7
    void*         obj2D8;                   // +0x2D8  command-list owner for the root-SRV call (0xe81a996)
    void*         obj2E0;                   // +0x2E0  reference released / replaced (0xe81a93d, 0xe81a956, 0xe81ac00)
    std::uint8_t  pad0x2E8[0x400 - 0x2E8];  // +0x2E8..+0x3FF
    void*         device400;                // +0x400  device/queue with the create call at slot 0xD8 (0xe81aad)
    std::uint8_t  pad0x408[0x19F58 - 0x408];// +0x408..+0x19F57
    std::uint64_t f19F58;                   // +0x19F58 new frame pointer from sub_e81ac80 (0xe81ab42)
    void*         f19F60;                   // +0x19F60 range begin for sub_e81a0c0 (0xe81a74e)
    void*         f19F68;                   // +0x19F68 range end for sub_e81a0c0 (0xe81a755)
    std::uint8_t  pad0x19F70[0x19F78 - 0x19F70];
    std::uint32_t f19F78;                   // +0x19F78 cached dword 0 of the reset params (0xe81a7f4)
    std::uint32_t f19F7C;                   // +0x19F7C cached dword 1 of the reset params (0xe81a7ff)
    std::uint32_t f19F80;                   // +0x19F80 cached flags dword (0xe81a788, 0xe81a824)
    std::uint8_t  pad0x19F84[4];
    std::uint32_t f19F88;                   // +0x19F88 device-removed reason (0xe81ab49, 0xe81ac51)
    std::uint32_t f19F8C;                   // +0x19F8C device-removed HRESULT (0xe81ac57)
    std::uint32_t f19F90;                   // +0x19F90 reset params dword 0 (0xe81a924)
    std::uint32_t f19F94;                   // +0x19F94 reset params dword 1 (0xe81a92d)
    std::uint32_t f19F98;                   // +0x19F98 reset params dword 2 / mode index (0xe81a9a4)
    std::uint8_t  pad0x19F9C[4];
    std::uint64_t f19FA0;                   // +0x19FA0 mode handle read from the table at 0x1285DC90 (0xe81aa1f)
    std::uint8_t  pad0x19FA8[4];
    std::uint32_t f19FAC;                   // +0x19FAC argument 2 of the root-SRV call (0xe81a9b9)
    std::uint8_t  pad0x19FB0[0x19FBC - 0x19FB0];
    std::uint32_t f19FBC;                   // +0x19FBC argument 6 of the root-SRV call (0xe81a99d)
    std::uint8_t  pad0x19FC0[0x19FD8 - 0x19FC0];
    std::uint32_t f19FD8;                   // +0x19FD8 0x10 or 1 from param flags bit 0x100 (0xe81a72e)
    std::uint8_t  f19FDC;                   // +0x19FDC cached param flags bit 17 (0xe81a737)
    std::uint8_t  pad0x19FDD[0xC96190 - 0x19FDD];
    std::uint8_t  fC96190;                  // +0xC96190 byte cleared on a device reset (0xe81a7b4)
    std::uint8_t  pad0xC96191[0xC9C6B8 - 0xC96191];
    void*         fC9C6B8;                  // +0xC9C6B8 reallocated uint16 buffer (0xe81a84b)
    std::uint32_t fC9C6C0;                  // +0xC9C6C0 element count = w4*w6 (0xe81a893)
    std::uint16_t fC9C6C4;                  // +0xC9C6C4 cached row width (0xe81a857)
    std::uint16_t fC9C6C6;                  // +0xC9C6C6 cached column width (0xe81a864)
    std::uint8_t  fC9C6C8;                  // +0xC9C6C8 cached-buffer validity byte (0xe81a871)
    std::uint8_t  pad0xC9C6C9[0xCBCB18 - 0xC9C6C9];
    std::uint8_t  fCBCB18;                  // +0xCBCB18 byte cleared on a device reset (0xe81a7bb)
    std::uint8_t  pad0xCBCB19[0xCC9268 - 0xCBCB19];
    std::uint64_t fCC9268;                  // +0xCC9268 command queue submitted to (0xe81a6f6, 0xe81a980)
    std::uint8_t  pad0xCC9270[0xCE96E8 - 0xCC9270];
    std::uint8_t  fCE96E8;                  // +0xCE96E8 first per-slot flag, stride 0x2CBF8 (0xe81a7ce)
    std::uint8_t  pad0xCE96E9[0x3C549F0 - 0xCE96E9];
    std::uint64_t f3C549F0;                 // +0x3C549F0 number of per-slot flags (0xe81a7c2)
    std::uint8_t  pad0x3C549F8[0x3C54A08 - 0x3C549F8];
    void*         rayArray[0x110];          // +0x3C54A08 frame contexts fed to the submit call (0xe81a69d)
    std::uint64_t f3C55288;                 // +0x3C55288 number of entries in rayArray (0xe81a635)
    void*         slotIndex[0x110];         // +0x3C55290 slot -> frame-context ring (0xe81a666)
    std::uint64_t f3C55B10;                 // +0x3C55B10 ring head (0xe81a6d0)
    std::uint64_t f3C55B18;                 // +0x3C55B18 ring tail (0xe81a6a5)
    std::uint8_t  pad0x3C55B20[0x3C563B0 - 0x3C55B20];
    void*         f3C563B0;                 // +0x3C563B0 pool whose ->+0x28 is the fence value (0xe81a66e)
};
#pragma pack(pop)

static_assert(sizeof(void*) == 8, "sub_e81a610: 64-bit target");
static_assert(offsetof(RendererContextD3D12_e81a610, obj2D8) == 0x2D8, "sub_e81a610: obj2D8 @ +0x2D8");
static_assert(offsetof(RendererContextD3D12_e81a610, obj2E0) == 0x2E0, "sub_e81a610: obj2E0 @ +0x2E0");
static_assert(offsetof(RendererContextD3D12_e81a610, device400) == 0x400, "sub_e81a610: device400 @ +0x400");
static_assert(offsetof(RendererContextD3D12_e81a610, f19F58) == 0x19F58, "sub_e81a610: f19F58 @ +0x19F58");
static_assert(offsetof(RendererContextD3D12_e81a610, f19F60) == 0x19F60, "sub_e81a610: f19F60 @ +0x19F60");
static_assert(offsetof(RendererContextD3D12_e81a610, f19F68) == 0x19F68, "sub_e81a610: f19F68 @ +0x19F68");
static_assert(offsetof(RendererContextD3D12_e81a610, f19F78) == 0x19F78, "sub_e81a610: f19F78 @ +0x19F78");
static_assert(offsetof(RendererContextD3D12_e81a610, f19F7C) == 0x19F7C, "sub_e81a610: f19F7C @ +0x19F7C");
static_assert(offsetof(RendererContextD3D12_e81a610, f19F80) == 0x19F80, "sub_e81a610: f19F80 @ +0x19F80");
static_assert(offsetof(RendererContextD3D12_e81a610, f19F88) == 0x19F88, "sub_e81a610: f19F88 @ +0x19F88");
static_assert(offsetof(RendererContextD3D12_e81a610, f19F8C) == 0x19F8C, "sub_e81a610: f19F8C @ +0x19F8C");
static_assert(offsetof(RendererContextD3D12_e81a610, f19F90) == 0x19F90, "sub_e81a610: f19F90 @ +0x19F90");
static_assert(offsetof(RendererContextD3D12_e81a610, f19F94) == 0x19F94, "sub_e81a610: f19F94 @ +0x19F94");
static_assert(offsetof(RendererContextD3D12_e81a610, f19F98) == 0x19F98, "sub_e81a610: f19F98 @ +0x19F98");
static_assert(offsetof(RendererContextD3D12_e81a610, f19FA0) == 0x19FA0, "sub_e81a610: f19FA0 @ +0x19FA0");
static_assert(offsetof(RendererContextD3D12_e81a610, f19FAC) == 0x19FAC, "sub_e81a610: f19FAC @ +0x19FAC");
static_assert(offsetof(RendererContextD3D12_e81a610, f19FBC) == 0x19FBC, "sub_e81a610: f19FBC @ +0x19FBC");
static_assert(offsetof(RendererContextD3D12_e81a610, f19FD8) == 0x19FD8, "sub_e81a610: f19FD8 @ +0x19FD8");
static_assert(offsetof(RendererContextD3D12_e81a610, f19FDC) == 0x19FDC, "sub_e81a610: f19FDC @ +0x19FDC");
static_assert(offsetof(RendererContextD3D12_e81a610, fC96190) == 0xC96190, "sub_e81a610: fC96190 @ +0xC96190");
static_assert(offsetof(RendererContextD3D12_e81a610, fC9C6B8) == 0xC9C6B8, "sub_e81a610: fC9C6B8 @ +0xC9C6B8");
static_assert(offsetof(RendererContextD3D12_e81a610, fC9C6C0) == 0xC9C6C0, "sub_e81a610: fC9C6C0 @ +0xC9C6C0");
static_assert(offsetof(RendererContextD3D12_e81a610, fC9C6C4) == 0xC9C6C4, "sub_e81a610: fC9C6C4 @ +0xC9C6C4");
static_assert(offsetof(RendererContextD3D12_e81a610, fC9C6C6) == 0xC9C6C6, "sub_e81a610: fC9C6C6 @ +0xC9C6C6");
static_assert(offsetof(RendererContextD3D12_e81a610, fC9C6C8) == 0xC9C6C8, "sub_e81a610: fC9C6C8 @ +0xC9C6C8");
static_assert(offsetof(RendererContextD3D12_e81a610, fCBCB18) == 0xCBCB18, "sub_e81a610: fCBCB18 @ +0xCBCB18");
static_assert(offsetof(RendererContextD3D12_e81a610, fCC9268) == 0xCC9268, "sub_e81a610: fCC9268 @ +0xCC9268");
static_assert(offsetof(RendererContextD3D12_e81a610, fCE96E8) == 0xCE96E8, "sub_e81a610: fCE96E8 @ +0xCE96E8");
static_assert(offsetof(RendererContextD3D12_e81a610, f3C549F0) == 0x3C549F0, "sub_e81a610: f3C549F0 @ +0x3C549F0");
static_assert(offsetof(RendererContextD3D12_e81a610, rayArray) == 0x3C54A08, "sub_e81a610: rayArray @ +0x3C54A08");
static_assert(offsetof(RendererContextD3D12_e81a610, f3C55288) == 0x3C55288, "sub_e81a610: f3C55288 @ +0x3C55288");
static_assert(offsetof(RendererContextD3D12_e81a610, slotIndex) == 0x3C55290, "sub_e81a610: slotIndex @ +0x3C55290");
static_assert(offsetof(RendererContextD3D12_e81a610, f3C55B10) == 0x3C55B10, "sub_e81a610: f3C55B10 @ +0x3C55B10");
static_assert(offsetof(RendererContextD3D12_e81a610, f3C55B18) == 0x3C55B18, "sub_e81a610: f3C55B18 @ +0x3C55B18");
static_assert(offsetof(RendererContextD3D12_e81a610, f3C563B0) == 0x3C563B0, "sub_e81a610: f3C563B0 @ +0x3C563B0");
static_assert(sizeof(RendererContextD3D12_e81a610) == 0x3C563B8, "sub_e81a610: context size lower bound");

// Number of ring slots; the original compares against this immediate at
// 0xe81a6ac, 0xe81a6b8, 0xe81a6dd and 0xe81a6ea (see dossier).
inline constexpr std::uint64_t kRingSize = 0x110;

// A frame context (element of rayArray and the object returned by sub_e81ac80).
// Only the fields 0xe81a610 touches are named.
#pragma pack(push, 1)
struct FrameContext_e81a610 {
    std::uint8_t  pad0x30[0x30];
    void*         cmdList;                  // +0x30   (0xe81a688)
    std::uint8_t  pad0x38[0x2CBD0 - 0x38];
    std::uint64_t fence;                    // +0x2CBD0 (0xe81a679)
    std::uint8_t  inFlight;                 // +0x2CBD8 (0xe81a680)
};
#pragma pack(pop)
static_assert(offsetof(FrameContext_e81a610, cmdList) == 0x30, "sub_e81a610: frame cmdList @ +0x30");
static_assert(offsetof(FrameContext_e81a610, fence) == 0x2CBD0, "sub_e81a610: frame fence @ +0x2CBD0");
static_assert(offsetof(FrameContext_e81a610, inFlight) == 0x2CBD8, "sub_e81a610: frame inFlight @ +0x2CBD8");

// Reset parameter block (the rdx argument): three dwords plus a flag byte.
#pragma pack(push, 1)
struct ResetParams_e81a610 {
    std::uint32_t f0;                       // +0x0 (0xe81a7fa)
    std::uint32_t f4;                       // +0x4 (0xe81a7fc)
    std::uint32_t flags8;                   // +0x8 (0xe81a71a, 0xe81a734); byte +0xA = bits 16..23 (0xe81a781)
};
#pragma pack(pop)
static_assert(offsetof(ResetParams_e81a610, f0) == 0x0, "sub_e81a610: params f0 @ +0x0");
static_assert(offsetof(ResetParams_e81a610, f4) == 0x4, "sub_e81a610: params f4 @ +0x4");
static_assert(offsetof(ResetParams_e81a610, flags8) == 0x8, "sub_e81a610: params flags8 @ +0x8");
static_assert(sizeof(ResetParams_e81a610) == 0xC, "sub_e81a610: params size (0xe81a781 reads byte +0xA)");

// Stack image of the descriptor passed as argument 7 of the root-SRV call
// (built at [rsp+0x48] at 0xe81a969..0xe81a978).
struct DescA_e81a610 {
    std::uint32_t d0;                       // +0x0 value 1
    std::uint32_t d4;                       // +0x4 value 1
    std::uint32_t d8;                       // +0x8 value 1
};

// Stack image of the descriptor passed as argument 4 of the create call
// (built at [rsp+0x60] at 0xe81aa3f..0xe81aa9a).
#pragma pack(push, 1)
struct DescB_e81a610 {
    std::uint32_t type;                     // +0x00 value 3
    std::uint32_t gap04;                    // +0x04 not written by the original
    std::uint64_t q08;                      // +0x08 value 0x400000
    std::uint64_t q10;                      // +0x10 zero-extended f19F90
    std::uint32_t d18;                      // +0x18 f19F94
    std::uint16_t w1C;                      // +0x1C value 1
    std::uint16_t w1E;                      // +0x1E value 1
    std::uint32_t d20;                      // +0x20 f19F98
    std::uint64_t q24;                      // +0x24 f19FA0
    std::uint64_t q2C;                      // +0x2C value 0x100000000
};
#pragma pack(pop)
static_assert(offsetof(DescB_e81a610, q08) == 0x08, "sub_e81a610: DescB q08 @ +0x08");
static_assert(offsetof(DescB_e81a610, q10) == 0x10, "sub_e81a610: DescB q10 @ +0x10");
static_assert(offsetof(DescB_e81a610, d18) == 0x18, "sub_e81a610: DescB d18 @ +0x18");
static_assert(offsetof(DescB_e81a610, w1C) == 0x1C, "sub_e81a610: DescB w1C @ +0x1C");
static_assert(offsetof(DescB_e81a610, w1E) == 0x1E, "sub_e81a610: DescB w1E @ +0x1E");
static_assert(offsetof(DescB_e81a610, d20) == 0x20, "sub_e81a610: DescB d20 @ +0x20");
static_assert(offsetof(DescB_e81a610, q24) == 0x24, "sub_e81a610: DescB q24 @ +0x24");
static_assert(offsetof(DescB_e81a610, q2C) == 0x2C, "sub_e81a610: DescB q2C @ +0x2C");

// Stack image of the argument block passed as argument 6 of the create call
// (built at [rsp+0x48] at 0xe81aaa1..0xe81aaa8).
#pragma pack(push, 1)
struct DescC_e81a610 {
    std::uint32_t d0;                       // +0x00 f19F98
    std::uint32_t z04;                      // +0x04 zero
    std::uint32_t z08;                      // +0x08 zero
    std::uint32_t z0C;                      // +0x0C zero
    std::uint32_t z10;                      // +0x10 zero
};
#pragma pack(pop)
static_assert(offsetof(DescC_e81a610, z10) == 0x10, "sub_e81a610: DescC z10 @ +0x10");

// Data addresses read/written by 0xe81a610 (RVAs, rebased through native::imageBase()).
inline constexpr std::uint32_t kCookieRva = 0x1230A0C0;          // security cookie (compiler artifact)
inline constexpr std::uint32_t kGlobalResetWord = 0x12AE0D7C;    // dword set to 0xFFFF (0xe81a7aa)
inline constexpr std::uint32_t kAllocatorPtr = 0x12ADF800;       // allocator interface pointer (0xe81a8ac)
inline constexpr std::uint32_t kModeTable = 0x1285DC90;          // qword table indexed by (f19F80>>1)&0x38 (0xe81aa14)
inline constexpr std::uint32_t kCreateArgBlock = 0x1285DBF8;     // argument 2 of the create call (0xe81aaf1)
inline constexpr std::uint32_t kCreateArgDword = 0x1285DC0C;     // dword argument 5 of the create call (0xe81aabd)
inline constexpr std::uint32_t kCreateArgExtra = 0xF4ED2C0;      // argument 7 of the create call (0xe81aad7)
inline constexpr std::uint32_t kGlobalContextPtr = 0x12BB4910;   // context pointer used on the create failure path (0xe81ab9f)
inline constexpr std::uint32_t kSlotFlagStride = 0x2CBF8;        // stride of the per-slot flag array (0xe81a7e6)

} // namespace native::d3d12

// memset forwarder at 0xebce430: `movzx edx,dl; jmp 0xeec6ed0` (crt boundary,
// docs/data/native_boundary.tsv row 0xeec6ed0). Declared exactly as the existing
// lift src/client/features/render/native/bgfx/Context_frame_chunk_c01.h does so the
// two declarations mangle to the same symbol.
void sub_ebce430(void* dst, std::uint32_t value, std::uint32_t count);

// Exact x64 Microsoft ABI signature: rcx = RendererContextD3D12*, rdx = reset
// params, eax = int result (0 on the no-change path, low byte 1 on the reset path).
// r8 is not consumed before it is overwritten (0xe81a69d), so the original takes
// two arguments.
extern "C" int sub_e81a610(void* self, const native::d3d12::ResetParams_e81a610* params);
