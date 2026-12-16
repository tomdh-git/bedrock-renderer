// LIFT 0x56a06a0 size 0x4b94 1.26.62.01 SkyProbeDeferredShading_DoDeferredShading
#pragma once

#include <cstddef>
#include <cstdint>

namespace native::passes::sky_probe_deferred_shading {

using u8  = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

// ---------------------------------------------------------------------------
// Frame layout (prologue 0x56a06a0..0x56a0760)
//   push rbp,r15,r14,r13,r12,rsi,rdi,rbx          (8 * 8 = 0x40)
//   mov eax,0x12E8 ; call __chkstk ; sub rsp,rax
//   lea rbp,[rsp+0x80]
// Locals below are addressed from that RBP. The lifted frame reserves
// 0x12E8 bytes below RBP and 0x80 bytes of slack above it, matching the
// distance from RBP to the lowest addressed local.
// ---------------------------------------------------------------------------
inline constexpr std::size_t kFrameSize  = 0x12E8;
inline constexpr std::size_t kFrameSlack = 0x80;
inline constexpr std::size_t kFrameBytes = kFrameSize + kFrameSlack + 0x100;

inline constexpr std::ptrdiff_t kCookie          = 0x11B8;
inline constexpr std::ptrdiff_t kSlotCtx         = 0x1188; // RCX
inline constexpr std::ptrdiff_t kSlotView        = 0x11B0; // RDX
inline constexpr std::ptrdiff_t kSlotFace        = 0x12D0; // R9W
inline constexpr std::ptrdiff_t kSlotFrameData   = 0x12F0; // R8

inline constexpr std::ptrdiff_t kSsoString       = 0x910;
inline constexpr std::ptrdiff_t kStringVec       = 0x510;
inline constexpr std::ptrdiff_t kTempVec4        = 0x138;
inline constexpr std::ptrdiff_t kRtDesc          = 0x250;
inline constexpr std::ptrdiff_t kMatrix          = 0x330;
inline constexpr std::ptrdiff_t kShaderConsts    = 0x350;
inline constexpr std::ptrdiff_t kPipelineState   = 0x390;
inline constexpr std::ptrdiff_t kResourceBinding = 0x460;
inline constexpr std::ptrdiff_t kDrawArgs        = 0x4F0;
inline constexpr std::ptrdiff_t kCleanupState    = 0x748;
inline constexpr std::ptrdiff_t kFormatDesc      = 0x778;
inline constexpr std::ptrdiff_t kResourceHandle  = 0x800;
inline constexpr std::ptrdiff_t kSkyProbeResult  = 0x850;
inline constexpr std::ptrdiff_t kVectorData      = 0x880;
inline constexpr std::ptrdiff_t kPassConfig      = 0xCFC;
inline constexpr std::ptrdiff_t kRefcountHandle  = 0xD50;
inline constexpr std::ptrdiff_t kString1         = 0x10A0;
inline constexpr std::ptrdiff_t kString2         = 0x10E0;
inline constexpr std::ptrdiff_t kString3         = 0x1110;
inline constexpr std::ptrdiff_t kString4         = 0x1140;
inline constexpr std::ptrdiff_t kLoopBounds      = 0x1170;
inline constexpr std::ptrdiff_t kSavedXmm        = 0x11C0;

inline constexpr u64 kStackCookieValue = 0xFFFFFFFFFFFFFFFEull;

static_assert(kFrameBytes >= kFrameSize + kFrameSlack,
              "sky_probe_deferred_shading: frame must hold 0x12E8 bytes below rbp");
static_assert(kSavedXmm + 0xA0 <= kFrameBytes,
              "sky_probe_deferred_shading: saved xmm6..xmm15 lie inside the frame");
static_assert(kSlotFrameData + 8 <= kFrameBytes,
              "sky_probe_deferred_shading: saved R8 slot lies inside the frame");
static_assert(kSlotFace == 0x12D0 && kSlotView == 0x11B0 && kSlotCtx == 0x1188,
              "sky_probe_deferred_shading: argument save slots");

// ---------------------------------------------------------------------------
// Global data addresses (RIP-relative in the exe; always loaded at run time)
// ---------------------------------------------------------------------------
inline constexpr std::uintptr_t kAllocatorSlotRva = 0x1233E1A8;

// ---------------------------------------------------------------------------
// Boundary helpers. Calls leave through the native boundary layer.
// ---------------------------------------------------------------------------
namespace boundary {
std::uintptr_t sub_e9e7970(std::size_t);
void sub_73150(void*);
void sub_75720(void*);
void sub_75740(void*);
void sub_75b60(void*, const void*, std::size_t);
void sub_78ed0(void*, const void*, std::size_t);
void sub_79580(void*, std::size_t);
void sub_9d6d0(void*, const char*, void*, std::size_t);
void sub_76a8a0(void*, void*, void*);
void* sub_9bc830(void*, std::size_t);
void sub_655cea0(void*);
void sub_e935700(void*, std::size_t);
void sub_e938cb0(void*, std::uint32_t);
void sub_e938d70(void*);
void sub_e869ff0(void*, void*);
void sub_eec6de0(void*);
void sub_eec6ec0(void*);
void sub_e93b480(void*);
} // namespace boundary

// Lift-set callees (native symbols).
void sub_ab49c0(void*, void*);
void sub_5668ac0(void*, void*);
void sub_566a450(void*);
void sub_5667fe0(void*, void*, std::uint32_t, std::uint32_t);
void sub_5698290(void*);
void sub_56a8550(void*, void*, void*, void*);
void sub_56a8bb0(void*, void*, void*, void*);
void sub_567b570(void*, void*);
void sub_567c8b0(void*);
void sub_e86b370(void*, void*, void*);
void sub_c4bba0(void*);
void sub_5679db0(void*, void*, void*, std::uint32_t);
void sub_56b8630(void*, void*);
void sub_568ad40(void*);
void sub_56add30(void*, void*);
void sub_130ee0(void*, void*, void*, void*);
void sub_568c420(void*);
void sub_5693a80(void*, void*);
void sub_56a9b00(void*, void*, void*, std::uint32_t,
                void*, std::uint8_t, void*, void*, void*);
void sub_56ab340(void*, void*, void*, std::uint32_t);
void sub_56adbb0(void*);
void sub_bb66e20(void*, void*, void*, void*, void*, void*, void*);
void sub_a78940(void*, void*, void*, std::uint32_t);
void sub_5689800(void*, void*, void*, std::uint32_t);
void sub_568b0d0(void*);

// Registry entry (lift gate).
extern "C" void sub_56a06a0(void* ctx, void* viewParams, void* frameData,
                            std::uint16_t faceIndex);

} // namespace native::passes::sky_probe_deferred_shading
