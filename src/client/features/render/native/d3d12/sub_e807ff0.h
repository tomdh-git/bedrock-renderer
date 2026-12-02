#pragma once

// sub_e807ff0 (0xe807ff0, size 0x1734, 1.26.62.01): RendererContextD3D12 base slot 58 init.
// Loads d3d12/kernel32, creates the D3D12 device, heaps, queues and context state.

#include <cstddef>
#include <cstdint>

#include "../Lift.h"

namespace native::d3d12 {

struct RendererContextD3D12;

// Creation parameters passed in rdx (only these fields are read by the function).
struct RendererInitParams {
    std::uint8_t pad0x00[0x08];
    std::uint8_t flags;         // +0x08: R
    std::uint8_t field_09;      // +0x09: R
    std::uint8_t pad0x0A[0x02];
    std::uint32_t width;        // +0x0C: R
    std::uint32_t height;       // +0x10: R
    std::uint32_t options;      // +0x14: R (byte +0x16 tested separately)
    std::uint8_t pad0x18[0x0C];
    std::uint32_t field_24;     // +0x24: R
};

// RendererContextD3D12 fields touched by this function.
inline constexpr std::uint32_t kOff_self_008 = 0x008;
inline constexpr std::uint32_t kOff_self_010 = 0x010;
inline constexpr std::uint32_t kOff_self_050 = 0x050;
inline constexpr std::uint32_t kOff_self_054 = 0x054;
inline constexpr std::uint32_t kOff_self_055 = 0x055;
inline constexpr std::uint32_t kOff_self_058 = 0x058;
inline constexpr std::uint32_t kOff_self_060 = 0x060;
inline constexpr std::uint32_t kOff_self_170 = 0x170;
inline constexpr std::uint32_t kOff_self_200 = 0x200;
inline constexpr std::uint32_t kOff_self_208 = 0x208;
inline constexpr std::uint32_t kOff_self_210 = 0x210;
inline constexpr std::uint32_t kOff_self_218 = 0x218;
inline constexpr std::uint32_t kOff_self_220 = 0x220;
inline constexpr std::uint32_t kOff_self_228 = 0x228;
inline constexpr std::uint32_t kOff_self_230 = 0x230;
inline constexpr std::uint32_t kOff_self_238 = 0x238;
inline constexpr std::uint32_t kOff_self_240 = 0x240;
inline constexpr std::uint32_t kOff_self_248 = 0x248;
inline constexpr std::uint32_t kOff_self_258 = 0x258;
inline constexpr std::uint32_t kOff_self_260 = 0x260;
inline constexpr std::uint32_t kOff_self_278 = 0x278;
inline constexpr std::uint32_t kOff_self_27C = 0x27C;
inline constexpr std::uint32_t kOff_self_284 = 0x284;
inline constexpr std::uint32_t kOff_self_294 = 0x294;
inline constexpr std::uint32_t kOff_self_2CC = 0x2CC;
inline constexpr std::uint32_t kOff_self_2D0 = 0x2D0;
inline constexpr std::uint32_t kOff_self_2D8 = 0x2D8;
inline constexpr std::uint32_t kOff_self_2E0 = 0x2E0;
inline constexpr std::uint32_t kOff_self_2E8 = 0x2E8;
inline constexpr std::uint32_t kOff_self_2F0 = 0x2F0;
inline constexpr std::uint32_t kOff_self_2F8 = 0x2F8;
inline constexpr std::uint32_t kOff_self_400 = 0x400;
inline constexpr std::uint32_t kOff_self_408 = 0x408;
inline constexpr std::uint32_t kOff_self_410 = 0x410;
inline constexpr std::uint32_t kOff_self_7CB0 = 0x7CB0;
inline constexpr std::uint32_t kOff_self_7ED8 = 0x7ED8;
inline constexpr std::uint32_t kOff_self_19F08 = 0x19F08;
inline constexpr std::uint32_t kOff_self_19F10 = 0x19F10;
inline constexpr std::uint32_t kOff_self_19F18 = 0x19F18;
inline constexpr std::uint32_t kOff_self_19F20 = 0x19F20;
inline constexpr std::uint32_t kOff_self_19F28 = 0x19F28;
inline constexpr std::uint32_t kOff_self_19F30 = 0x19F30;
inline constexpr std::uint32_t kOff_self_19F38 = 0x19F38;
inline constexpr std::uint32_t kOff_self_19F40 = 0x19F40;
inline constexpr std::uint32_t kOff_self_19F48 = 0x19F48;
inline constexpr std::uint32_t kOff_self_19F50 = 0x19F50;
inline constexpr std::uint32_t kOff_self_19F60 = 0x19F60;
inline constexpr std::uint32_t kOff_self_19F78 = 0x19F78;
inline constexpr std::uint32_t kOff_self_19F7C = 0x19F7C;
inline constexpr std::uint32_t kOff_self_19F80 = 0x19F80;
inline constexpr std::uint32_t kOff_self_19F90 = 0x19F90;
inline constexpr std::uint32_t kOff_self_19F94 = 0x19F94;
inline constexpr std::uint32_t kOff_self_19F98 = 0x19F98;
inline constexpr std::uint32_t kOff_self_19F9C = 0x19F9C;
inline constexpr std::uint32_t kOff_self_19FA0 = 0x19FA0;
inline constexpr std::uint32_t kOff_self_19FA8 = 0x19FA8;
inline constexpr std::uint32_t kOff_self_19FB8 = 0x19FB8;
inline constexpr std::uint32_t kOff_self_19FBC = 0x19FBC;
inline constexpr std::uint32_t kOff_self_19FC0 = 0x19FC0;
inline constexpr std::uint32_t kOff_self_19FD0 = 0x19FD0;
inline constexpr std::uint32_t kOff_self_C9C6B8 = 0xC9C6B8;
inline constexpr std::uint32_t kOff_self_C9C6C0 = 0xC9C6C0;
inline constexpr std::uint32_t kOff_self_C9C6D0 = 0xC9C6D0;
inline constexpr std::uint32_t kOff_self_C9C6D4 = 0xC9C6D4;
inline constexpr std::uint32_t kOff_self_CC9268 = 0xCC9268;
inline constexpr std::uint32_t kOff_self_3DA0F8 = 0x3DA0F8;
inline constexpr std::uint32_t kOff_self_3C549F0 = 0x3C549F0;
inline constexpr std::uint32_t kOff_self_CE96E8 = 0xCE96E8;
inline constexpr std::uint32_t kOff_self_C96190 = 0xC96190;
inline constexpr std::uint32_t kOff_self_CBCB18 = 0xCBCB18;

// Stack frame offsets relative to rbp (rbp = rsp+0x80 after the prologue).
inline constexpr std::ptrdiff_t kStk_m30 = -0x30;
inline constexpr std::ptrdiff_t kStk_m20 = -0x20;
inline constexpr std::ptrdiff_t kStk_m18 = -0x18;
inline constexpr std::ptrdiff_t kStk_m10 = -0x10;
inline constexpr std::ptrdiff_t kStk_m0C = -0x0C;
inline constexpr std::ptrdiff_t kStk_10 = 0x10;
inline constexpr std::ptrdiff_t kStk_30 = 0x30;
inline constexpr std::ptrdiff_t kStk_38 = 0x38;
inline constexpr std::ptrdiff_t kStk_40 = 0x40;
inline constexpr std::ptrdiff_t kStk_48 = 0x48;
inline constexpr std::ptrdiff_t kStk_4C = 0x4C;
inline constexpr std::ptrdiff_t kStk_4E = 0x4E;
inline constexpr std::ptrdiff_t kStk_50 = 0x50;
inline constexpr std::ptrdiff_t kStk_54 = 0x54;
inline constexpr std::ptrdiff_t kStk_5C = 0x5C;
inline constexpr std::ptrdiff_t kStk_68 = 0x68;
inline constexpr std::ptrdiff_t kStk_70 = 0x70;
inline constexpr std::ptrdiff_t kStk_78 = 0x78;
inline constexpr std::ptrdiff_t kStk_A8 = 0xA8;
inline constexpr std::ptrdiff_t kStk_B0 = 0xB0;
inline constexpr std::ptrdiff_t kStk_BF = 0xBF;
inline constexpr std::ptrdiff_t kStk_C0 = 0xC0;

inline constexpr std::uint32_t kFrameSize = 0x148;
inline constexpr std::uint32_t kRbpOffset = 0x80;

// Image-relative constants from the disassembly.
inline constexpr std::uint32_t kKernel32Name = 0xF5A18C6;
inline constexpr std::uint32_t kD3D12Name = 0xF5A18ED;
inline constexpr std::uint32_t kCreateEventExName = 0xF7CEA48;
inline constexpr std::uint32_t kEnableExperimentalName = 0xF557679;
inline constexpr std::uint32_t kCreateDeviceName = 0xF5E94CA;
inline constexpr std::uint32_t kGetDebugInterfaceName = 0xF5EA5EB;
inline constexpr std::uint32_t kSerializeRootSignatureName = 0xF5C750E;
inline constexpr std::uint32_t kVersionFormat = 0xF5236A7;
inline constexpr std::uint32_t kVersionString = 0x12ADF83C;
inline constexpr std::uint32_t kAdapterDesc = 0x12ADF818;
inline constexpr std::uint32_t kIIDDebug = 0xF4ED4D8;
inline constexpr std::uint32_t kIIDDebug1 = 0xF4ED4E8;
inline constexpr std::uint32_t kIIDDebug2 = 0xF4ED4F8;
inline constexpr std::uint32_t kIIDDevice = 0xF4ED520;
inline constexpr std::uint32_t kIIDDevice5 = 0xF4ED530;
inline constexpr std::uint32_t kIIDDeviceChild = 0xF4ED540;
inline constexpr std::uint32_t kIIDQueue = 0xF4ED550;
inline constexpr std::uint32_t kFeatureLevels = 0xF4ED510;
inline constexpr std::uint32_t kEnumFormat = 0xF4ED230;
inline constexpr std::uint32_t kEnumFormat2 = 0xF4ED240;
inline constexpr std::uint32_t kSampleDesc = 0xF4ED220;
inline constexpr std::uint32_t kHeapConfigDefault = 0x1285DBE0;
inline constexpr std::uint32_t kHeapConfigTexture = 0x1285DBF8;
inline constexpr std::uint32_t kHeapConfigUpload = 0x1285DC10;
inline constexpr std::uint32_t kHeapConfigReadBack = 0x1285DC28;
inline constexpr std::uint32_t kHeapConfigAccel = 0x1285DC58;
inline constexpr std::uint32_t kHeapNameDefault = 0xF8481B2;
inline constexpr std::uint32_t kHeapNameTexture = 0xF8481FC;
inline constexpr std::uint32_t kHeapNameUpload = 0xF848260;
inline constexpr std::uint32_t kHeapNameReadBack = 0xF8481D6;
inline constexpr std::uint32_t kHeapNameAccel = 0xF848220;
inline constexpr std::uint32_t kHeapTypeTable = 0x1285DC90;
inline constexpr std::uint32_t kWrapBaseA = 0xF4EE290;
inline constexpr std::uint32_t kWrapBaseB = 0xF4EE2C0;

// Game data slots.
inline constexpr std::uint32_t kSlotCreateEventExA = 0x12BB4938;
inline constexpr std::uint32_t kSlotEnableExperimental = 0x12BB4918;
inline constexpr std::uint32_t kSlotCreateDevice = 0x12BB4920;
inline constexpr std::uint32_t kSlotGetDebugInterface = 0x12BB4928;
inline constexpr std::uint32_t kSlotSerializeRootSignature = 0x12BB4930;
inline constexpr std::uint32_t kSlotAllocator = 0x1233E1A8;
inline constexpr std::uint32_t kSlotExistingDevice = 0x12AE16D0;
inline constexpr std::uint32_t kSlotFree = 0xF9A7AD0;
inline constexpr std::uint32_t kSlotVendorThunk = 0xF99FFA0;
inline constexpr std::uint32_t kSlotRenderDevice = 0x12AE16D8;
inline constexpr std::uint32_t kSlotQueueDesc = 0x12AE16C8;
inline constexpr std::uint32_t kSlotSampleCounts = 0x12AE16C0;
inline constexpr std::uint32_t kSlotGlobalDevice = 0x12AE16A0;
inline constexpr std::uint32_t kSlotDebugFlags = 0x12AE16E8;
inline constexpr std::uint32_t kSlotDebugEnable = 0x12AE16F0;
inline constexpr std::uint32_t kSlotDeviceLuid = 0x12ADFA40;
inline constexpr std::uint32_t kSlotDeviceRemoved = 0x12AE0D7C;
inline constexpr std::uint32_t kJumpTable = 0xF4EE5F8;

static_assert(kOff_self_400 == 0x400, "self+0x400");
static_assert(kOff_self_19F08 == 0x19F08, "self+0x19F08");
static_assert(kOff_self_19F38 == 0x19F38, "self+0x19F38");
static_assert(kOff_self_C9C6B8 == 0xC9C6B8, "self+0xC9C6B8");
static_assert(kOff_self_CC9268 == 0xCC9268, "self+0xCC9268");
static_assert(kOff_self_3DA0F8 == 0x3DA0F8, "self+0x3DA0F8");
static_assert(kStk_30 == 0x30, "stack+0x30");
static_assert(kStk_70 == 0x70, "stack+0x70");
static_assert(kStk_A8 == 0xA8, "stack+0xA8");
static_assert(kStk_BF == 0xBF, "stack+0xBF");
static_assert(kFrameSize == 0x148, "frame size");
static_assert(sizeof(RendererInitParams) == 0x28, "RendererInitParams size");

} // namespace native::d3d12

// Lifted callees in the lift set.
namespace native {
void sub_8e56b0(void* node);
void sub_ebce390_lifted(void* dst, void* src, std::uint32_t count);
extern "C" std::uint64_t sub_3af4e0(std::uint64_t arg1, std::uint64_t arg2,
                                    std::uint64_t arg3, std::uint64_t arg4);
void* sub_e935700(void* a0);
} // namespace native

namespace native::helpers {
struct RendererContextD3D12_slot58;
struct RendererContextD3D12_slot58_arg;
struct RendererContextD3D12;
struct sub_e80da20_rcx;
struct sub_e9241b0_rcx;
struct sub_e9241b0_rdx;
struct sub_e9241b0_r8;
struct sub_e9241b0_r9;
void* sub_e807a80(void* self);
std::uintptr_t sub_e809a90(void* a1, void* a2);
std::uintptr_t sub_e809da0(void* output, void* obj);
RendererContextD3D12_slot58* sub_e809c30(RendererContextD3D12_slot58* self,
                                          RendererContextD3D12_slot58_arg* arg);
std::uintptr_t sub_e80a090(void* self, void* a1, void* a2);
std::uintptr_t sub_e80afc0(void* self, std::uint32_t iteration_value);
std::uintptr_t sub_e80b310(void* self);
std::uintptr_t sub_e80b780(void* self);
void* sub_e80bde0(void* self);
std::uintptr_t sub_e80bf90(void* self, std::uint64_t new_size);
std::uintptr_t sub_e80c180(void* self, std::uint64_t* value_ptr);
std::uintptr_t sub_e80c600(void* self, void* a1, void* a2, void* a3, void* a4);
std::uintptr_t sub_e80da20(sub_e80da20_rcx* self);
void sub_e80da50(RendererContextD3D12* self);
std::uintptr_t sub_e80dd60(void* self, void* a1);
std::uintptr_t sub_e837a10(void* self);
std::uintptr_t sub_e92a5f0(void* self);
std::uintptr_t sub_e9241b0(sub_e9241b0_rcx* a1, sub_e9241b0_rdx* a2,
                           sub_e9241b0_r8* a3, sub_e9241b0_r9* a4);
} // namespace native::helpers

namespace native::d3d12 {
struct RendererContextD3D12_sub_e80bc90;
void sub_e80bc90(RendererContextD3D12_sub_e80bc90* context) noexcept;
} // namespace native::d3d12

// Lifted callees with C linkage.
extern "C" void* sub_e806560(void* a0, void* a1, int a2, void* a3, void* a4);
extern "C" void sub_e8097e0(void* a0);
extern "C" void* sub_e809980(void* a0);
extern "C" void* sub_e809f40(void* a0, void* a1);
extern "C" void sub_e809cc0(void* ctx, void* arg2);
extern "C" void sub_e809fb0(void* a0, void* a1);
extern "C" void sub_e80b240(void* a0, std::uint32_t edx, std::uint32_t r8d);
extern "C" void sub_e80bee0(void* a0, void* a1);
extern "C" void sub_e839020(void* a0, void* a1);

// Unresolved import thunks (not in native_functions.tsv or native_boundary.tsv).
extern "C" void* sub_ebce430(void* dst, std::uint8_t value, std::size_t size);
extern "C" void* sub_ed35e60(const char* name);
extern "C" int sub_ed35e70(void* module);
extern "C" void* sub_ed35e80(void* module, const char* name);

// Boundary calls.
inline native::Boundary<bool, void*, void*> g_e9238f0{"sub_e9238f0"};
inline native::Boundary<void, void*, void*> g_e924040{"sub_e924040"};
inline native::Boundary<bool, void*, const char*, void*, void*, std::uint64_t,
                        std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t>
    g_e927fc0{"sub_e927fc0"};
inline native::Boundary<void*, std::uintptr_t> g_9bc830{"sub_9bc830"};
inline native::Boundary<void*, void*, int, std::size_t> g_eec6ed0{"sub_eec6ed0"};

namespace native::d3d12 {

// Lifted function (Microsoft x64 ABI): rcx = context, rdx = creation params, al = success.
bool sub_e807ff0(RendererContextD3D12* self, RendererInitParams* params);

} // namespace native::d3d12
