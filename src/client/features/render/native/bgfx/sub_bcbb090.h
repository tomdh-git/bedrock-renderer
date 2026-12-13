#pragma once


namespace native::bgfx {

// sub_bcbb090 - frame-graph builder helper.
// Lifted from [0xbcbb090, 0xbcbb77b), size 0x6eb, Minecraft Windows 1.26.62.01.
// Every offset below is read or written by the function [V]; per-instruction address cites
// live in sub_bcbb090.cpp. Field NAMES and MEANINGS are [open] (proven offsets come from the
// instruction operands).

// Signature (x64 Microsoft ABI): rcx=a1, rdx=a2, r8=a3, r9=a4, then stack
//   rbp+0x138 = a5   (entry rsp+0x20 stack slot)
//   rbp+0x140 = a6   (read 0xbcbb0ec)
//   rbp+0x148 = a7   (read 0xbcbb239 as dword)
//   rbp+0x150 = a8   (read 0xbcbb3ac)
//   rbp+0x158 = a9   (read 0xbcbb3a5)
//   rbp+0x160 = a10  (read 0xbcbb39e)
//   rbp+0x168 = a11  (read 0xbcbb397)
//   rbp+0x170 = a12  (read 0xbcbb2d7 as pointer to double)
using sub_bcbb090_fn = void (*)(void* a1, void* a2, void* a3, void* a4,
                                void* a5, void* a6, void* a7, void* a8,
                                void* a9, void* a10, void* a11, void* a12);

// Layout constants (all offsets observed as [reg+off] with base rbp or rsp).
static constexpr std::size_t kStackCookie = 0x8;          // [rbp-8] security cookie
static constexpr std::size_t kStack_a6    = 0x140;        // [rbp+0x140] a6
static constexpr std::size_t kStack_a7    = 0x148;        // [rbp+0x148] a7 (dword read)
static constexpr std::size_t kStack_a8    = 0x150;        // [rbp+0x150] a8
static constexpr std::size_t kStack_a9    = 0x158;        // [rbp+0x158] a9
static constexpr std::size_t kStack_a10   = 0x160;        // [rbp+0x160] a10
static constexpr std::size_t kStack_a11   = 0x168;        // [rbp+0x168] a11
static constexpr std::size_t kLocal_0x50  = 0x50;         // [rbp+0x50]
static constexpr std::size_t kLocal_0x60  = 0x60;         // [rbp+0x60]
static constexpr std::size_t kLocal_0x68  = 0x68;         // [rbp+0x68]
static constexpr std::size_t kLocal_0x70  = 0x70;         // [rbp+0x70]
static constexpr std::size_t kLocal_0x80  = 0x80;         // [rbp+0x80]
static constexpr std::size_t kLocal_0x88  = 0x88;         // [rbp+0x88]
static constexpr std::size_t kLocal_0x90  = 0x90;         // [rbp+0x90]
static constexpr std::size_t kLocal_0x98  = 0x98;         // [rbp+0x98]
static constexpr std::size_t kLocal_0xA0  = 0xA0;         // [rbp+0xA0]
static constexpr std::size_t kLocal_0xA8  = 0xA8;         // [rbp+0xA8]
static constexpr std::size_t kLocal_0xB0  = 0xB0;         // [rbp+0xB0]
static constexpr std::size_t kLocal_0xC4  = 0xC4;         // [rbp+0xC4]
static constexpr std::size_t kLocal_0xC6  = 0xC6;         // [rbp+0xC6]
static constexpr std::size_t kLocal_0xC8  = 0xC8;         // [rbp+0xC8] = -2 sentinel
static constexpr std::size_t kLocal_0xD0  = 0xD0;         // [rbp+0xD0]
static constexpr std::size_t kLocal_N0x40 = 0x40;         // [rbp-0x40]
static constexpr std::size_t kLocal_N0x38 = 0x38;         // [rbp-0x38]
static constexpr std::size_t kLocal_0x170 = 0x170;        // [rbp+0x170]
static constexpr std::size_t kLocal_N0x78 = 0x78;         // [rbp+0x78]

// Globals read by the function (VA = imageBase() + rva).
static constexpr std::uintptr_t kGlobal_12AE2708 = 0x12AE2708;
static constexpr std::uintptr_t kGlobal_128767C8 = 0x128767C8;
static constexpr std::uintptr_t kGlobal_12AE2718 = 0x12AE2718;
static constexpr std::uintptr_t kGlobal_12AE2728 = 0x12AE2728;
static constexpr std::uintptr_t kGlobal_12AE26F8 = 0x12AE26F8;
static constexpr std::uintptr_t kGlobal_12AE2710 = 0x12AE2710;
static constexpr std::uintptr_t kGlobal_12AE2720 = 0x12AE2720;
// Strings referenced by the function (VA = imageBase() + rva).
static constexpr std::uintptr_t kStr_PostFXDebugTexture2D_uint = 0xF53192B; // "PostFX.Debug.Texture2D.uint"
static constexpr std::uintptr_t kStr_DebugMode            = 0xF5E4CB1;      // "DebugMode"
static constexpr std::uintptr_t kStr_ClipPlanes           = 0xF557E80;      // "ClipPlanes"

// Call slots (indirect through data, rule #68/#74).
static constexpr std::uintptr_t kSlot_F99FFA0 = 0xF99FFA0;   // call qword ptr [0xF99FFA0] (sub_eea6040 guard -> vtable dtor slot in RAX)
static constexpr std::uintptr_t kSlot_F9A8C78 = 0xF9A8C78;   // call qword ptr [0xF9A8C78] (big-block free)

// Callee forward declarations (native symbols; forward-declared here per rule 66 so this
// unit is self-contained. lift-not-lifted callees are called via native symbol; boundary
// callees are called via native::Boundary wrappers in the .cpp).
namespace helpers {
void sub_bcbade0(void* a1, void* a2, void* a3, void* a4,
                 void* a5, void* a6, void* a7, void* a8);         // 0xBCBADE0, 8 args
void sub_e86b370(void* a0, void* a1, void* a2);                   // 0xE86B370, 3 args
void sub_5679db0(void* a0, void* a1, void* a2);                   // 0x5679DB0, 3 args (rcx/rdx/r8 only)
} // namespace native::bgfx::helpers

void* sub_567c8b0(void* a0, void* a1, void* a2, void* a3,
                  void* p5, void* p6, void* p7, void* p8, void* p9,
                  void* p10, void* p11, void* p12, void* p13);  // 0x567C8B0, exact 13-param ABI
void* sub_5668ac0(void* a0, void* a1, void* a2);                  // 0x5668AC0, 3 args
void sub_e935700(void* ptr, std::uint64_t size);                  // 0xE935700, lift-not-lifted (forwarder jmp to sub_392960)

static_assert(kStack_a11 == 0x168, "sub_bcbb090: a11 stack slot at rbp+0x168");
static_assert(kGlobal_12AE2720 == 0x12AE2720, "sub_bcbb090: global 0x12AE2720");
static_assert(kLocal_0xB0 == 0xB0, "sub_bcbb090: size local at rbp+0xB0");
static_assert(kLocal_N0x78 == 0x78, "sub_bcbb090: [rbp+0x78] release local");

void sub_bcbb090(void* a1, void* a2, void* a3, void* a4,
                 void* a5, void* a6, void* a7, void* a8,
                 void* a9, void* a10, void* a11, void* a12);

} // namespace native::bgfx
