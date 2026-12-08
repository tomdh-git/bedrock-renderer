#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_c28e330, reverse-engineered from the disassembly
// of [0xc28e330, 0xc28eff6), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Input context: rcx (first argument). Read at +0x4 (uint32_t baseIndex).
#pragma pack(push, 1)
struct FrameContext {
    uint8_t pad0x00[0x4];
    uint32_t baseIndex;  // +0x04: read at 0xc28e349, used to compute per-entry indices
};
#pragma pack(pop)

// Output entry: rdx (second argument). Written at +0x0, +0x10, +0x20 (16+16+8 bytes).
// Layout per disassembly:
//   movups [rdx],xmm0         ; 16 bytes at 0x00: name(8) + handle(8)
//   movups [rdx+0x10],xmm1    ; 16 bytes at 0x10: flags(8) + field3(4) + field4(1) + pad(3)
//   mov [rdx+0x20],rcx        ; 8 bytes at 0x20: field5(8)
#pragma pack(push, 1)
struct OutputEntry {
    const char* name;        // +0x00
    uint64_t handle;         // +0x08
    uint64_t flags;          // +0x10
    uint32_t field3;         // +0x18
    uint8_t field4;          // +0x1C
    uint8_t pad0x1D[0x3];    // +0x1D..0x1F
    uint64_t field5;         // +0x20
};
#pragma pack(pop)

// Stack frame layout: 0x6E8 bytes. Entries[43] at offset 0x20, each 0x28 bytes.
// 43 * 0x28 = 0x6B8, so entries end at 0x20 + 0x6B8 = 0x6D8.
// Cookie at offset 0x6E0, so 8 bytes padding (0x6D8..0x6DF).
#pragma pack(push, 1)
struct StackFrame {
    uint8_t pad0x00[0x20];                    // +0x00..0x1F
    // 43 render target entries, each 0x28 bytes = 0x6B8 bytes (0x20..0x6D7)
    struct Entry {
        const char* name;        // +0x00
        uint64_t handle;         // +0x08
        uint64_t flags;          // +0x10
        uint32_t field3;         // +0x18
        uint8_t field4;          // +0x1C
        uint8_t pad0x1D[0x3];    // +0x1D..0x1F
        uint64_t field5;         // +0x20
    } entries[43];                               // +0x20..0x6D7
    uint8_t pad0x6D8[0x8];                     // +0x6D8..0x6DF (unobserved)
    uint64_t cookie;                            // +0x6E0: written 0xc28e341, read 0xc28efc3/0xc28efe5
};
#pragma pack(pop)

static_assert(offsetof(StackFrame, entries[0].name) == 0x20, "entries[0].name offset");
static_assert(offsetof(StackFrame, entries[0].handle) == 0x28, "entries[0].handle offset");
static_assert(offsetof(StackFrame, entries[0].flags) == 0x30, "entries[0].flags offset");
static_assert(offsetof(StackFrame, entries[0].field3) == 0x38, "entries[0].field3 offset");
static_assert(offsetof(StackFrame, entries[0].field4) == 0x3C, "entries[0].field4 offset");
static_assert(offsetof(StackFrame, entries[0].field5) == 0x40, "entries[0].field5 offset");
static_assert(sizeof(StackFrame::Entry) == 0x28, "Entry size");
static_assert(offsetof(StackFrame, cookie) == 0x6E0, "cookie offset");
static_assert(sizeof(StackFrame) == 0x6E8, "StackFrame size");

static_assert(offsetof(FrameContext, baseIndex) == 0x4, "FrameContext.baseIndex offset");
static_assert(sizeof(FrameContext) == 0x8, "FrameContext size");

static_assert(offsetof(OutputEntry, name) == 0x0, "OutputEntry.name offset");
static_assert(offsetof(OutputEntry, handle) == 0x8, "OutputEntry.handle offset");
static_assert(offsetof(OutputEntry, flags) == 0x10, "OutputEntry.flags offset");
static_assert(offsetof(OutputEntry, field3) == 0x18, "OutputEntry.field3 offset");
static_assert(offsetof(OutputEntry, field4) == 0x1C, "OutputEntry.field4 offset");
static_assert(offsetof(OutputEntry, field5) == 0x20, "OutputEntry.field5 offset");
static_assert(sizeof(OutputEntry) == 0x28, "OutputEntry size");

// Global data pointers (RIP-relative addresses resolved via native::imageBase())
// Strings referenced by the entries:
inline constexpr uintptr_t kStr_PrimaryHitT0                  = 0xF7E5415;
inline constexpr uintptr_t kStr_MotionVectors                 = 0xF549A76;
inline constexpr uintptr_t kStr_TaaOutput                     = 0xF524D8A;
inline constexpr uintptr_t kStr_ToneMappingButNoBloom         = 0xF59A726;
inline constexpr uintptr_t kStr_Colour                        = 0xF55F15D;
inline constexpr uintptr_t kStr_Emissive                      = 0xF5BD5B7;
inline constexpr uintptr_t kStr_Metalness                     = 0xF547ABA;
inline constexpr uintptr_t kStr_Roughness                     = 0xF547DAF;
inline constexpr uintptr_t kStr_SurfaceOpacityAndObjectCategory = 0xF5190CD;
inline constexpr uintptr_t kStr_SurfaceNormals                = 0xF5518D2;
inline constexpr uintptr_t kStr_GeometryNormal0               = 0xF7E4209;
inline constexpr uintptr_t kStr_Diffuse0Noisy                 = 0xF51759E;
inline constexpr uintptr_t kStr_DiffuseChroma0Noisy           = 0xF5175AC;
inline constexpr uintptr_t kStr_Diffuse3PreTemporal           = 0xF5A56D5;
inline constexpr uintptr_t kStr_DiffuseChroma3PreTemporal     = 0xF5A56E9;
inline constexpr uintptr_t kStr_Diffuse2Denoised              = 0xF5F4C8A;
inline constexpr uintptr_t kStr_DiffuseChroma2Denoised        = 0xF5F4C9B;
inline constexpr uintptr_t kStr_IncomingIrradianceCache       = 0xF5DF6FB;
inline constexpr uintptr_t kStr_DiffuseMoments0               = 0xF7E4164;
inline constexpr uintptr_t kStr_FirstIterationVarianceColor   = 0xF563C84;
inline constexpr uintptr_t kStr_FirstIterationVarianceSH      = 0xF7CB98F;
inline constexpr uintptr_t kStr_Specular0Noisy                = 0xF51758F;
inline constexpr uintptr_t kStr_Specular3PreTemporal          = 0xF5A56C0;
inline constexpr uintptr_t kStr_Specular2Denoised             = 0xF5F4C78;
inline constexpr uintptr_t kStr_SpecularMoments0              = 0xF7E4153;
inline constexpr uintptr_t kStr_FirstIterationSpecularVariance = 0xF5E7E4D;
inline constexpr uintptr_t kStr_DesnoisedSpecularVariance     = 0xF5E7E6C;
inline constexpr uintptr_t kStr_HistoryLength0                = 0xF7E4219;
inline constexpr uintptr_t kStr_SunLightShadow0               = 0xF7E40C6;
inline constexpr uintptr_t kStr_SunLightShadow1               = 0xF7DDC31;
inline constexpr uintptr_t kStr_Position                      = 0xF588695;
inline constexpr uintptr_t kStr_AdaptiveDenoiserGradients     = 0xF545890;
inline constexpr uintptr_t kStr_AdaptiveDenoiserReference     = 0xF5E684C;
inline constexpr uintptr_t kStr_Debug                         = 0xF5B2042;
inline constexpr uintptr_t kStr_FinalOutput                   = 0xF524D09;
inline constexpr uintptr_t kStr_GBufferNormals                = 0xF5518F1;
inline constexpr uintptr_t kStr_GBufferAlbedo                 = 0xF57F886;
inline constexpr uintptr_t kStr_GBufferMetalness              = 0xF547AB1;
inline constexpr uintptr_t kStr_GBufferEmissive               = 0xF5BD5AE;
inline constexpr uintptr_t kStr_GBufferAmbient                = 0xF53761C;
inline constexpr uintptr_t kStr_GBufferRoughness              = 0xF547DA6;
inline constexpr uintptr_t kStr_GBufferSplitMask              = 0xF5A73C2;
inline constexpr uintptr_t kEntry0Name                        = 0xF5BAC48;  // code pointer stored as name at entry 0

// Other global data:
inline constexpr uintptr_t kStackCookiePtr = 0x1230A0C0;  // __security_cookie
inline constexpr uintptr_t kFloatMultiplier  = 0xF427100;  // float constant for index computation

// Callee declarations (boundary or external)
extern "C" void sub_e951550(uintptr_t);  // __security_check_cookie

// Signature (x64 Microsoft ABI): rcx = FrameContext*, rdx = OutputEntry*, xmm2 = float indexMultiplier
// Returns OutputEntry* (rdx) on success, calls __security_check_cookie on failure.
OutputEntry* sub_c28e330(FrameContext* ctx, OutputEntry* out, float indexMultiplier);

} // namespace native::helpers