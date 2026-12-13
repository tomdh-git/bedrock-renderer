#pragma once


namespace native::bgfx {

// Frame layout constants matching the disassembly exactly
// rbp = entry_rsp - 0x548; locals span rbp-0x30 .. rbp+0x4B8
// Total frame size = 0x588 (stack allocation) + 0x80 (saved registers) = 0x608

// Offsets from rbp (which points to entry_rsp - 0x548 + 0x80 = entry_rsp - 0x4C8)
static constexpr std::ptrdiff_t kFrameRbpOffset = 0x80; // rbp = rsp + 0x80 after sub rsp, 0x588

// Frame fields (relative to rbp)
static constexpr std::ptrdiff_t kOff_SavedXmm6 = 0x4C0;
static constexpr std::ptrdiff_t kOff_SavedXmm7 = 0x4D0;
static constexpr std::ptrdiff_t kOff_SavedXmm8 = 0x4E0;
static constexpr std::ptrdiff_t kOff_SavedXmm9 = 0x4F0;
static constexpr std::ptrdiff_t kOff_Sentinel    = 0x4B8; // 0xFFFFFFFFFFFFFFFE
static constexpr std::ptrdiff_t kOff_A4          = 0x3F0; // a4 (r9)
static constexpr std::ptrdiff_t kOff_A3          = 0x4A8; // a3 (r8)
static constexpr std::ptrdiff_t kOff_A2          = 0x3F8; // a2 (rdx)
static constexpr std::ptrdiff_t kOff_A1          = 0x400; // a1 (rcx)

// Setup object for sub_bbbd3d0 at rbp-0x30 (size 0x17d)
static constexpr std::ptrdiff_t kOff_SetupObj    = -0x30;

// Get("Bloom") result at rbp+0x150 (16 bytes)
static constexpr std::ptrdiff_t kOff_BloomResult = 0x150;

// Name/value scratch at rbp+0x168
static constexpr std::ptrdiff_t kOff_NameValue   = 0x168;

// Zeroed 16-byte block at rbp+0x200
static constexpr std::ptrdiff_t kOff_ZeroBlock   = 0x200;

// Part-B object pointer / sub_bc9c990 input at rbp+0x210
static constexpr std::ptrdiff_t kOff_PartB       = 0x210;

// SSO string "BloomBlendPhase" at rbp+0x390
static constexpr std::ptrdiff_t kOff_BlendStr    = 0x390;

// Uniform/name selection objects
static constexpr std::ptrdiff_t kOff_Uniform1    = 0x3B0;
static constexpr std::ptrdiff_t kOff_Uniform2    = 0x408;

// Value view / string buffer at rbp+0x430
static constexpr std::ptrdiff_t kOff_ValueView   = 0x430;

// Shared_ptr-like {object, control} for Bloom resource at rbp+0x490
static constexpr std::ptrdiff_t kOff_BloomShared = 0x490;

// Flags and counters
static constexpr std::ptrdiff_t kOff_Flag470     = 0x470;
static constexpr std::ptrdiff_t kOff_Count488    = 0x488;
static constexpr std::ptrdiff_t kOff_Ptr480      = 0x480;
static constexpr std::ptrdiff_t kOff_Val3E2      = 0x3E2;
static constexpr std::ptrdiff_t kOff_Val3E8      = 0x3E8;

// Stack arguments (incoming, at rbp+0x570..0x5A0)
static constexpr std::ptrdiff_t kOff_StackA9  = 0x570; // a9 (double*)
static constexpr std::ptrdiff_t kOff_StackA10 = 0x578; // a10
static constexpr std::ptrdiff_t kOff_StackA11 = 0x580; // a11
static constexpr std::ptrdiff_t kOff_StackA12 = 0x588; // a12
static constexpr std::ptrdiff_t kOff_StackA13 = 0x590; // a13
static constexpr std::ptrdiff_t kOff_StackA14 = 0x598; // a14
static constexpr std::ptrdiff_t kOff_StackA15 = 0x5A0; // a15

// Layout assertions
static_assert(kOff_SetupObj == -0x30, "Setup object offset");
static_assert(kOff_BloomResult == 0x150, "Bloom result offset");
static_assert(kOff_NameValue == 0x168, "Name/value scratch offset");
static_assert(kOff_ZeroBlock == 0x200, "Zero block offset");
static_assert(kOff_PartB == 0x210, "Part B offset");
static_assert(kOff_BlendStr == 0x390, "Blend string offset");
static_assert(kOff_Uniform1 == 0x3B0, "Uniform1 offset");
static_assert(kOff_Uniform2 == 0x408, "Uniform2 offset");
static_assert(kOff_ValueView == 0x430, "Value view offset");
static_assert(kOff_BloomShared == 0x490, "Bloom shared_ptr offset");
static_assert(kOff_Flag470 == 0x470, "Flag 470 offset");
static_assert(kOff_Sentinel == 0x4B8, "Sentinel offset");

// Global data addresses (RVAs)
static constexpr std::uintptr_t kGlobal_12AE1E88 = 0x12AE1E88;
static constexpr std::uintptr_t kGlobal_12AE1EC0 = 0x12AE1EC0;
static constexpr std::uintptr_t kGlobal_12AE1ED8 = 0x12AE1ED8;
static constexpr std::uintptr_t kGlobal_12AE1EE8 = 0x12AE1EE8;
static constexpr std::uintptr_t kGlobal_12AE1EF8 = 0x12AE1EF8;
static constexpr std::uintptr_t kGlobal_12AE1F08 = 0x12AE1F08;
static constexpr std::uintptr_t kGlobal_12AE1F18 = 0x12AE1F18;
static constexpr std::uintptr_t kGlobal_12AE1F28 = 0x12AE1F28;
static constexpr std::uintptr_t kGlobal_12AE1E58 = 0x12AE1E58;
static constexpr std::uintptr_t kGlobal_12AE1E90 = 0x12AE1E90;
static constexpr std::uintptr_t kGlobal_12AE1EC8 = 0x12AE1EC8;
static constexpr std::uintptr_t kGlobal_12AE1EE0 = 0x12AE1EE0;
static constexpr std::uintptr_t kGlobal_12AE1EF0 = 0x12AE1EF0;
static constexpr std::uintptr_t kGlobal_12AE1F00 = 0x12AE1F00;
static constexpr std::uintptr_t kGlobal_12AE1F10 = 0x12AE1F10;
static constexpr std::uintptr_t kGlobal_12AE1F20 = 0x12AE1F20;
static constexpr std::uintptr_t kGlobal_128767C8 = 0x128767C8;
static constexpr std::uintptr_t kGlobal_128C1A5A = 0x128C1A5A;
static constexpr std::uintptr_t kGlobal_1233E1A8 = 0x1233E1A8;
static constexpr std::uintptr_t kGlobal_F59A75E  = 0xF59A75E;  // "Bloom"
static constexpr std::uintptr_t kGlobal_F5D96FB  = 0xF5D96FB;  // "DFUpSample"
static constexpr std::uintptr_t kGlobal_F5ED9E9  = 0xF5ED9E9;  // "BloomBlend"
static constexpr std::uintptr_t kGlobal_F5AD73F  = 0xF5AD73F;  // "HDRi"
static constexpr std::uintptr_t kGlobal_F5C6EC9  = 0xF5C6EC9;  // "BlurPyramidTexture"
static constexpr std::uintptr_t kGlobal_F550D5E  = 0xF550D5E;  // "BloomParams"
static constexpr std::uintptr_t kGlobal_F5DE7ED  = 0xF5DE7ED;  // "ViewportScale"
static constexpr std::uintptr_t kGlobal_F7E41CA  = 0xF7E41CA;  // "Color0"
static constexpr std::uintptr_t kGlobal_F5C5F6D  = 0xF5C5F6D;  // "BloomUpsamplePhase"
static constexpr std::uintptr_t kGlobal_EEC8068  = 0xEEC8068;
static constexpr std::uintptr_t kGlobal_EFD3400  = 0xEFD3400;
static constexpr std::uintptr_t kGlobal_F08E738  = 0xF08E738;
static constexpr std::uintptr_t kGlobal_FB3B080  = 0xFB3B080;
static constexpr std::uintptr_t kGlobal_F99FFA0  = 0xF99FFA0;  // sub_eea6040 (indirect call guard)
static constexpr std::uintptr_t kGlobal_F9A8C78  = 0xF9A8C78;  // _invoke_watson IAT slot

// Callee RVAs
static constexpr std::uintptr_t kCallee_5668AC0 = 0x5668AC0;
static constexpr std::uintptr_t kCallee_5679DB0 = 0x5679DB0;
static constexpr std::uintptr_t kCallee_567C8B0 = 0x567C8B0;
static constexpr std::uintptr_t kCallee_BBBD3D0 = 0xBBBD3D0;
static constexpr std::uintptr_t kCallee_BC9C990 = 0xBC9C990;
static constexpr std::uintptr_t kCallee_E86B370 = 0xE86B370;
static constexpr std::uintptr_t kCallee_73150   = 0x73150;
static constexpr std::uintptr_t kCallee_76AD00  = 0x76AD00;
static constexpr std::uintptr_t kCallee_79580   = 0x79580;
static constexpr std::uintptr_t kCallee_9BC830  = 0x9BC830;
static constexpr std::uintptr_t kCallee_E935700 = 0xE935700;
static constexpr std::uintptr_t kCallee_E935740 = 0xE935740;
static constexpr std::uintptr_t kCallee_E938CB0 = 0xE938CB0;
static constexpr std::uintptr_t kCallee_E938D70 = 0xE938D70;
static constexpr std::uintptr_t kCallee_E938D30 = 0xE938D30;
static constexpr std::uintptr_t kCallee_EEC70E0 = 0xEEC70E0;
static constexpr std::uintptr_t kCallee_EEC6D80 = 0xEEC6D80;
static constexpr std::uintptr_t kCallee_BC9C850 = 0xBC9C850;
static constexpr std::uintptr_t kCallee_BC9C8E0 = 0xBC9C8E0;

// Forward declarations for lifted callees
namespace helpers {
    void sub_5668ac0(void* self, void* a1, void* a2);
    void sub_5679db0(void* rcx, void* rdx, void* r8);
    void sub_e86b370(void* rcx, void* rdx, void* r8);
    void sub_bbbd3d0(void* context, void* setup, void* arg3, const std::uint64_t* arg4,
                     void* arg5, void* arg6, void* arg7, void* arg8, void* arg9);
    std::uintptr_t sub_bc9c990(void* a0, const void* a1, void* a2, void* a3,
                               void* a4, void* a5, void* a6, void* a7,
                               void* a8, void* a9);
} // namespace helpers

namespace pass_tasks {
    void* sub_567c8b0(void* a0, void* a1, void* a2, void* a3,
                      void* a4, void* a5, void* a6, void* a7, void* a8,
                      void* a9, void* a10, void* a11, void* a12);
} // namespace pass_tasks

// Boundary callees (not lifted) - function pointer types
using sub_73150_t = void(*)(void*);
using sub_76ad00_t = void(*)(void*, std::uint64_t, void*);
using sub_79580_t = void(*)(void*, void*, void*);
using sub_9bc830_t = void*(*)(std::size_t);
using sub_e935700_t = void(*)(void*, std::uintptr_t);
using sub_e935740_t = void(*)(void*);
using sub_e938cb0_t = void(*)(void*);
using sub_e938d70_t = void(*)(void*);
using sub_e938d30_t = void(*)(void*);
using sub_eec70e0_t = double(*)(double, std::int32_t);
using sub_eec6d80_t = void(*)(void*, void*, void*);
using sub_bc9c850_t = void(*)();
using sub_bc9c8e0_t = void(*)();

// Function signature: 15 parameters (4 register + 11 stack)
// a1=rcx, a2=rdx, a3=r8, a4=r9, a5..a8=stack (unused), a9=rbp+0x570, a10=rbp+0x578, a11=rbp+0x580, a12=rbp+0x588, a13=rbp+0x590, a14=rbp+0x598, a15=rbp+0x5A0
void sub_bc9ada0(const void* a1, void* a2, const void* a3, const void* a4,
                 std::uintptr_t a5, std::uintptr_t a6, std::uintptr_t a7, std::uintptr_t a8,
                 const double* a9, void* a10, void* a11, void* a12, const void* a13,
                 const void* a14, void* a15);

} // namespace native::bgfx