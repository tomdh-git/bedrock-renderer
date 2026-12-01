#pragma once

// sub_e819b50 (0xe819b50, size 0x570, 1.26.62.01): framebuffer post-create (derive color/depth from attachments)
// Part of RendererContextD3D12 base slot 40.
//
// Stack frame (after prologue at 0xe819b5c):
//   [rsp+0x00..0x1F]  saved registers (rbx, rbp, rdi, rsi, r12, r13, r14, r15)
//   [rsp+0x20]        saved rdi (global context pointer) - actually [rsp+0x28] per disassembly
//   [rsp+0x24]        dword result from vendor thunk (sub_eea6040 via 0xF99FFA0)
//   [rsp+0x28]        qword saved rdi (global context pointer)
//   [rsp+0x30]        qword computed base pointer for attachment array
//   [rsp+0x38]        qword loop limit (attachment count + 1)
//   [rsp+0x40..0x5F]  32-byte parameter block for vendor thunk calls (VendorThunkParams)
//   [rsp+0x78]        qword stack cookie (^ __security_cookie)
//   [rsp+0x80..0x8F]  xmm6 save slot (16 bytes)

namespace native::d3d12 {

// Offsets for FramebufferPostCreate_rcx (base register rcx/rsi) [proven from disassembly]
inline constexpr std::uint32_t kOff_f10 = 0x10;  // std::uint16_t W (0xe819bdf)
inline constexpr std::uint32_t kOff_f28 = 0x28;  // std::uint64_t W (0xe819bd1)
inline constexpr std::uint32_t kOff_f2c = 0x2C;  // std::uint32_t W (0xe819df0) - overlaps kOff_f28+4
inline constexpr std::uint32_t kOff_f32 = 0x32;  // std::uint8_t R/W (0xe819bdf/0xe819c86/0xe819ee0)
inline constexpr std::uint32_t kOff_f33 = 0x33;  // std::uint8_t R (0xe819b7f/0xe819be3/0xe819c8a)
inline constexpr std::uint32_t kOff_attachments = 0x34; // std::uint16_t[] R (0xe819c96+)

// Offsets for RendererContextD3D12_global at 0x12BB4910 [proven from disassembly]
inline constexpr std::uint32_t kOff_global_f8 = 0x8;          // void* R (0xe819b96)
inline constexpr std::uint32_t kOff_global_f10 = 0x10;        // void* R (0xe819e2d)
inline constexpr std::uint32_t kOff_global_f400 = 0x400;      // void* R (0xe819b8f)
inline constexpr std::uint32_t kOff_global_fbde578 = 0xBDE578; // void* R (0xe819cad)
inline constexpr std::uint32_t kOff_global_fc96190 = 0xC96190; // std::uint8_t R (0xe819cca)
inline constexpr std::uint32_t kOff_global_fc96178 = 0xC96178; // void* R (0xe819d09)

// Offsets for AttachmentEntry (base register r12, from fbde578 + index*0xB8) [proven from disassembly]
inline constexpr std::uint32_t kOff_attach_f40 = 0x40;  // std::uint32_t R (0xe819eec)
inline constexpr std::uint32_t kOff_attach_f98 = 0x98;  // std::uint32_t R (0xe819dff)
inline constexpr std::uint32_t kOff_attach_fa8 = 0xA8;  // std::uint32_t R (0xe819f3b/0xe819f45)
inline constexpr std::uint32_t kOff_attach_fae = 0xAE;  // std::uint8_t R (0xe819e9d)
inline constexpr std::uint32_t kOff_attach_fb0 = 0xB0;  // std::uint8_t R, zero-extended to 32-bit (0xe819e00, 0xe819e65)

// Offsets for VendorThunkParams at rsp+0x40 [proven from disassembly]
inline constexpr std::uint32_t kOff_params_f00 = 0x00; // std::uint32_t R/W
inline constexpr std::uint32_t kOff_params_f04 = 0x04; // std::uint32_t R/W
inline constexpr std::uint32_t kOff_params_f08 = 0x08; // std::uint32_t R/W
inline constexpr std::uint32_t kOff_params_f0C = 0x0C; // std::uint32_t R/W
inline constexpr std::uint32_t kOff_params_f10 = 0x10; // std::uint32_t R/W
inline constexpr std::uint32_t kOff_params_f14 = 0x14; // std::uint32_t R/W
inline constexpr std::uint32_t kOff_params_f18 = 0x18; // std::uint32_t R/W
inline constexpr std::uint32_t kOff_params_f1C = 0x1C; // std::uint32_t R/W

// Constants from disassembly (RVAs, must be rebased with native::imageBase() or native::gameData at runtime)
inline constexpr std::uintptr_t kSecurityCookieRVA = 0x1230A0C0;      // 0xe819b6c/0xe81a087/0xe81a090
inline constexpr std::uintptr_t kRendererContextRVA = 0x12BB4910;     // 0xe819b88/0xe819bca/0xe819ca6/0xe819e26
inline constexpr std::uintptr_t kVendorThunkSlotRVA = 0xF99FFA0;      // 0xe819bbd/0xe819c7b/0xe819e54/0xe81a04c -> sub_eea6040
inline constexpr std::uintptr_t kGuardStringRVA = 0xF7F68E3;          // 0xe819cd5: "FAILED: accessing a guarded paged heap backed array out of bounds."
inline constexpr std::uintptr_t kTable1285DC90RVA = 0x1285DC90;       // 0xe819ead/0xe819f0e/0xe819f71
inline constexpr std::uintptr_t kTableF4ED700RVA = 0xF4ED700;         // 0xe819e86: lea rcx,[0xF4ED700]

// Forward declarations for callees in lift set
namespace bgfx {
    extern "C" void sub_bc5f110(std::int32_t level, const char* fmt, std::uintptr_t varg1, std::uintptr_t varg2);
}
namespace helpers {
    std::uintptr_t sub_e83abb0(void* self, std::uint64_t size);
}

// Forward declarations for unresolved callees (not in native_functions.tsv or native_boundary.tsv)
// UNRESOLVED CALLs - see docs/progress/oc_U-EX2.e819b50.md
extern "C" void sub_45eb70(void* a1, void* a2);                    // 0x45EB70 - called at 0xe819b9f, 0xe819e39
extern "C" void sub_45eb90(void* a1, void* a2);                    // 0x45EB90 - called at 0xe819dda
extern "C" std::uint8_t sub_ebd1560(std::uint8_t arg);             // 0xEBD1560 - called at 0xe819e14
extern "C" void sub_ebd1590(std::uint8_t arg);                     // 0xEBD1590 - called at 0xe819e65
extern "C" void sub_ebce430(void* a1, std::uint32_t a2, void* a3, void* a4); // 0xEBCE430 - called at 0xe819e75

// Boundary callee (crt)
namespace boundary {
    extern "C" void sub_e951550(void* cookie);                     // 0xE951550 - called at 0xe81a0b7
}

// Main function signature (x64 Microsoft ABI)
// rcx = this (FramebufferPostCreate object), rdx/r8/r9 = unused (stored/forwarded only)
// Returns void
extern "C" void sub_e819b50(void* self, void* a2, void* a3, void* a4);

} // namespace native::d3d12