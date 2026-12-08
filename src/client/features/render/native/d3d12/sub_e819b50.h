#pragma once

// sub_e819b50 (0xe819b50, size 0x570, 1.26.62.01): framebuffer post-create (derive color/depth from attachments)
// Part of RendererContextD3D12 base slot 40.
//
// Stack frame (after prologue at 0xe819b5c):
//   [rsp+0x24]  dword result from vendor thunk (sub_eea6040 via 0xF99FFA0)
//   [rsp+0x28]  qword saved rdi (global context pointer, obj = [global+0x400])
//   [rsp+0x30]  qword computed base pointer for attachment array
//   [rsp+0x38]  qword loop limit (attachment count + 1)
//   [rsp+0x40..0x5F]  32-byte parameter block for vendor thunk calls
//   [rsp+0x78]  qword stack cookie (^ __security_cookie)
//   [rsp+0x80..0x8F]  xmm6 save slot (16 bytes)

#include <cstdint>
#include <cstddef>

namespace native::d3d12 {

// Offsets for FramebufferPostCreate self (base register rcx/rsi) [proven from disassembly]
inline constexpr std::uint32_t kOff_f10 = 0x10;       // std::uint16_t W (0xe819bd9)
inline constexpr std::uint32_t kOff_f28 = 0x28;       // std::uint32_t W (0xe819bd1)
inline constexpr std::uint32_t kOff_f2c = 0x2C;       // std::uint32_t W (0xe819df0)
inline constexpr std::uint32_t kOff_f32 = 0x32;       // std::uint8_t R/W (0xe819bdf/0xe819c81/0xe819ee0)
inline constexpr std::uint32_t kOff_f33 = 0x33;       // std::uint8_t R (0xe819b7f/0xe819be3/0xe819c87)
inline constexpr std::uint32_t kOff_attachments = 0x34; // std::uint16_t[] (0xe819c20/0xe819c94)

// Offsets for RendererContextD3D12 global at 0x12BB4910 [proven from disassembly]
inline constexpr std::uint32_t kOff_global_f8 = 0x8;          // void* R (0xe819b96)
inline constexpr std::uint32_t kOff_global_f10 = 0x10;        // void* R (0xe819e2d)
inline constexpr std::uint32_t kOff_global_f400 = 0x400;      // void* R (0xe819b8f)
inline constexpr std::uint32_t kOff_global_fbde178 = 0xBDE178; // void* R (0xe819cad)  [FIXED from 0xBDE578]
inline constexpr std::uint32_t kOff_global_fc96190 = 0xC96190; // std::uint8_t R (0xe819cca)
inline constexpr std::uint32_t kOff_global_fc96178 = 0xC96178; // void* R (0xe819d09)

// Offsets for AttachmentRecord (base register r12) [proven from disassembly]
inline constexpr std::uint32_t kOff_attach_f40 = 0x40;  // std::uint32_t R (0xe819eec)
inline constexpr std::uint32_t kOff_attach_f98 = 0x98;  // std::uint32_t R (0xe819df7)
inline constexpr std::uint32_t kOff_attach_fa8 = 0xA8;  // std::uint32_t R (0xe819f3d/0xe819f45)
inline constexpr std::uint32_t kOff_attach_fae = 0xAE;  // std::uint8_t R (0xe819e9d)
inline constexpr std::uint32_t kOff_attach_fb0 = 0xB0;  // std::uint8_t R (0xe819e0b/0xe819e65)

// Offsets for VendorThunkParams at rsp+0x40 [proven from disassembly]
inline constexpr std::uint32_t kOff_params_f00 = 0x00;
inline constexpr std::uint32_t kOff_params_f04 = 0x04;
inline constexpr std::uint32_t kOff_params_f08 = 0x08;
inline constexpr std::uint32_t kOff_params_f0C = 0x0C;
inline constexpr std::uint32_t kOff_params_f10 = 0x10;
inline constexpr std::uint32_t kOff_params_f14 = 0x14;
inline constexpr std::uint32_t kOff_params_f18 = 0x18;
inline constexpr std::uint32_t kOff_params_f1C = 0x1C;

// Constants from disassembly (RVAs, rebased at runtime)
inline constexpr std::uintptr_t kSecurityCookieRVA = 0x1230A0C0;      // 0xe819b6c/0xe81a087/0xe81a090
inline constexpr std::uintptr_t kRendererContextRVA = 0x12BB4910;     // 0xe819b88/0xe819bca/0xe819ca6/0xe819e26
inline constexpr std::uintptr_t kVendorThunkSlotRVA = 0xF99FFA0;      // 0xe819bbd/0xe819c7b/0xe819e54/0xe81a04c
inline constexpr std::uintptr_t kGuardStringRVA = 0xF7F68E3;          // 0xe819cd5
inline constexpr std::uintptr_t kTable1285DC90RVA = 0x1285DC90;       // 0xe819ead/0xe819f0e/0xe819f71
inline constexpr std::uintptr_t kTableF4ED700RVA = 0xF4ED700;         // 0xe819e86

// Forward declarations for callees in lift set
namespace bgfx {
    extern "C" void sub_bc5f110(std::int32_t level, const char* fmt, std::uintptr_t varg1, std::uintptr_t varg2);
}
namespace helpers {
    std::uintptr_t sub_e83abb0(void* self, std::uint64_t size);
}

// Forward declarations for unresolved callees (not in native_functions.tsv or native_boundary.tsv)
// See docs/progress/oc_U-EX2.e819b50.md ## UNRESOLVED CALL
extern "C" void sub_45eb90(void* a1, void* a2);                    // 0x45EB90 - called at 0xe819dda
extern "C" std::uint8_t sub_ebd1560(std::uint8_t arg);             // 0xEBD1560 - called at 0xe819e14
extern "C" void sub_ebd1590(std::uint8_t arg);                     // 0xEBD1590 - called at 0xe819e65
extern "C" void sub_ebce430(void* a1, void* a2, void* a3, void* a4); // 0xEBCE430 - called at 0xe819e75

// Boundary callee (crt)
namespace boundary {
    extern "C" void sub_e951550(void* cookie);                     // 0xE951550 - called at 0xe81a0b7
}

// Main function signature (x64 Microsoft ABI)
// rcx = this, rdx/r8/r9 = stored/forwarded only
extern "C" void sub_e819b50(void* self, void* a2, void* a3, void* a4);

// Layout assertions
#pragma pack(push, 1)
struct FramebufferPostCreateSelf {
    std::uint8_t pad0[0x10];
    std::uint16_t f10;          // +0x10
    std::uint8_t pad1[0x28 - 0x12];
    std::uint32_t f28;          // +0x28
    std::uint32_t f2c;          // +0x2C
    std::uint8_t pad2[0x32 - 0x30];  // +0x30,+0x31
    std::uint8_t f32;           // +0x32
    std::uint8_t f33;           // +0x33
};
#pragma pack(pop)
static_assert(offsetof(FramebufferPostCreateSelf, f10) == kOff_f10, "f10 offset");
static_assert(offsetof(FramebufferPostCreateSelf, f28) == kOff_f28, "f28 offset");
static_assert(offsetof(FramebufferPostCreateSelf, f2c) == kOff_f2c, "f2c offset");
static_assert(offsetof(FramebufferPostCreateSelf, f32) == kOff_f32, "f32 offset");
static_assert(offsetof(FramebufferPostCreateSelf, f33) == kOff_f33, "f33 offset");
static_assert(sizeof(FramebufferPostCreateSelf) == kOff_attachments, "self size up to attachments");

#pragma pack(push, 1)
struct AttachmentRecord {
    std::uint8_t pad0[0x40];
    std::uint32_t f40;          // +0x40
    std::uint8_t pad1[0x98 - 0x44];
    std::uint32_t f98;          // +0x98
    std::uint8_t pad2[0xA8 - 0x9C];
    std::uint32_t fa8;          // +0xA8
    std::uint8_t pad3[0xAE - 0xAC];
    std::uint8_t fae;           // +0xAE
    std::uint8_t pad4[0xB0 - 0xAF];
    std::uint8_t fb0;           // +0xB0
};
#pragma pack(pop)
static_assert(offsetof(AttachmentRecord, f40) == kOff_attach_f40, "attach f40 offset");
static_assert(offsetof(AttachmentRecord, f98) == kOff_attach_f98, "attach f98 offset");
static_assert(offsetof(AttachmentRecord, fa8) == kOff_attach_fa8, "attach fa8 offset");
static_assert(offsetof(AttachmentRecord, fae) == kOff_attach_fae, "attach fae offset");
static_assert(offsetof(AttachmentRecord, fb0) == kOff_attach_fb0, "attach fb0 offset");

static_assert(kOff_global_fbde178 == 0xBDE178, "global fbde178 offset");

} // namespace native::d3d12