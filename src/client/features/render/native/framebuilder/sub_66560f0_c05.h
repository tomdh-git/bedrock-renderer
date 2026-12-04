#pragma once
#include <cstdint>
#include <cstddef>

namespace native {
namespace framebuilder {

// ---------------------------------------------------------------------------
// 0x66560f0 "Sky group visitor, dispatch reversed" -- chunk c05
// range 0x665d8b2..0x665e7ae (first real insn 0x665d8b3, last 0x665e7ad)
//
// This chunk is the cold lazy-init tail for the thread-safe static string
// hashes (FogColor, SkyColor, StarsColor, SkyTexture, UV0Transform,
// CubemapRotation, MinimumSkyLuminance, SunMoonColor, SunMoonTexture,
// SunMoonEmissiveMultiplier, CloudRenderDistanceAndCloudHeight) plus the
// 0x5668AC0 span initialiser.
//
// The whole function reserves 0x648 bytes and builds rbp at rsp+0x80:
//   rbp+0x340 .. rbp+0x358 : std::string temp (data/SSO, size, capacity)
//   rbp+0x310 .. rbp+0x320 : span { data, size }
//   rbp+0x120 ..           : span storage
//   rbp+0x1D0 ..           : output record for sub_5668AC0
// ---------------------------------------------------------------------------

constexpr uintptr_t kFrame_66560f0_size        = 0x648; // 0x66560fc sub rsp,0x648
constexpr uintptr_t kFrame_66560f0_rbp_in_rsp  = 0x80;  // 0x6656103 lea rbp,[rsp+0x80]
constexpr uintptr_t kFrame_66560f0_cookie      = 0x548; // 0x6656141 cookie slot

constexpr uintptr_t kStr_66560f0_data          = 0x340; // std::string data / SSO
constexpr uintptr_t kStr_66560f0_size          = 0x350; // std::string size
constexpr uintptr_t kStr_66560f0_cap           = 0x358; // std::string capacity
constexpr uintptr_t kSpan_66560f0_ptr          = 0x310; // span.data
constexpr uintptr_t kSpan_66560f0_len          = 0x318; // span.size
constexpr uintptr_t kSpan_66560f0_storage      = 0x120; // span backing store
constexpr uintptr_t kAux_66560f0_out           = 0x1D0; // sub_5668AC0 output

constexpr uint64_t kFNV_66560f0_offset         = 0xCBF29CE484222325ull;
constexpr uint64_t kFNV_66560f0_prime          = 0x00000100000001B3ull;
constexpr uint32_t kGuard_66560f0_initialised  = 0xFFFFFFFFu;
constexpr uint64_t kStr_66560f0_sso_limit      = 0x10ull;

// Absolute data addresses used by this chunk (RVAs).
constexpr uintptr_t kHash_66560f0_fog          = 0x129F9F30;
constexpr uintptr_t kGuard_66560f0_fog         = 0x129F9F38;
constexpr uintptr_t kHash_66560f0_sky1         = 0x129F9F40;
constexpr uintptr_t kGuard_66560f0_sky1        = 0x129F9F48;
constexpr uintptr_t kHash_66560f0_stars        = 0x129F9F80;
constexpr uintptr_t kGuard_66560f0_stars       = 0x129F9F88;
constexpr uintptr_t kHash_66560f0_sky2         = 0x129F9D08;
constexpr uintptr_t kGuard_66560f0_sky2        = 0x129F9D10;
constexpr uintptr_t kHash_66560f0_skytex       = 0x129F9D18;
constexpr uintptr_t kGuard_66560f0_skytex      = 0x129F9D20;
constexpr uintptr_t kHash_66560f0_uv0          = 0x129F9D28;
constexpr uintptr_t kGuard_66560f0_uv0         = 0x129F9D30;
constexpr uintptr_t kHash_66560f0_minlum       = 0x129F9D38;
constexpr uintptr_t kGuard_66560f0_minlum      = 0x129F9D40;
constexpr uintptr_t kHash_66560f0_cuberot1     = 0x129F9C70;
constexpr uintptr_t kGuard_66560f0_cuberot1    = 0x129F9C78;
constexpr uintptr_t kHash_66560f0_cuberot2     = 0x129F9C30;
constexpr uintptr_t kGuard_66560f0_cuberot2    = 0x129F9C38;
constexpr uintptr_t kHash_66560f0_sunmooncol   = 0x129F9FC0;
constexpr uintptr_t kGuard_66560f0_sunmooncol  = 0x129F9FC8;
constexpr uintptr_t kHash_66560f0_sunmoontex   = 0x129F9FD0;
constexpr uintptr_t kGuard_66560f0_sunmoontex  = 0x129F9FD8;
constexpr uintptr_t kHash_66560f0_sunmoonemis  = 0x129F9FE0;
constexpr uintptr_t kGuard_66560f0_sunmoonemis = 0x129F9FE8;
constexpr uintptr_t kHash_66560f0_cloud        = 0x129F9C80;
constexpr uintptr_t kGuard_66560f0_cloud       = 0x129F9C88;

constexpr uintptr_t kStatic_66560f0_span      = 0x129F9CF0;
constexpr uintptr_t kStatic_66560f0_span_done = 0x129F9D00;

constexpr uintptr_t kLit_66560f0_skycolor      = 0xF5638A8;
constexpr uintptr_t kLit_66560f0_starscolor    = 0xF5639E8;
constexpr uintptr_t kLit_66560f0_skytexture    = 0xF5C6B31;
constexpr uintptr_t kLit_66560f0_uv0transform  = 0xF5998AC;
constexpr uintptr_t kLit_66560f0_cubemaprot    = 0xF58CB38;
constexpr uintptr_t kLit_66560f0_minlum        = 0xF5E7BFA;
constexpr uintptr_t kLit_66560f0_sunmooncol    = 0xF563A7B;
constexpr uintptr_t kLit_66560f0_sunmoontex    = 0xF5C6D27;
constexpr uintptr_t kLit_66560f0_sunmoonemis   = 0xF56CAFE;
constexpr uintptr_t kLit_66560f0_cloud         = 0xF53B368;

constexpr uintptr_t kCont_66560f0_fog          = 0x665852A;
constexpr uintptr_t kCont_66560f0_sky1         = 0x665854F;
constexpr uintptr_t kCont_66560f0_stars        = 0x66586B9;
constexpr uintptr_t kCont_66560f0_sky2         = 0x66588CB;
constexpr uintptr_t kCont_66560f0_skytex       = 0x66588F0;
constexpr uintptr_t kCont_66560f0_uv0          = 0x6658915;
constexpr uintptr_t kCont_66560f0_minlum       = 0x6658AA1;
constexpr uintptr_t kCont_66560f0_cuberot1     = 0x6658D63;
constexpr uintptr_t kCont_66560f0_cuberot2     = 0x665A205;
constexpr uintptr_t kCont_66560f0_sunmooncol   = 0x665985D;
constexpr uintptr_t kCont_66560f0_sunmoontex   = 0x6659882;
constexpr uintptr_t kCont_66560f0_sunmoonemis  = 0x66598A7;
constexpr uintptr_t kCont_66560f0_cloud        = 0x6658DC0;
constexpr uintptr_t kCont_66560f0_span         = 0x6656C32;

// Frame slot must be inside the 0x648-byte frame, string object must be 0x18
// bytes and the span pair must be two qwords.
static_assert(kFrame_66560f0_size == 0x648, "frame size");
static_assert(kFrame_66560f0_rbp_in_rsp == 0x80, "rbp offset");
static_assert(kFrame_66560f0_cookie == kFrame_66560f0_size - 0x100, "cookie slot");
static_assert(kStr_66560f0_size == kStr_66560f0_data + 0x10, "string size qword");
static_assert(kStr_66560f0_cap == kStr_66560f0_data + 0x18, "string cap qword");
static_assert(kSpan_66560f0_len == kSpan_66560f0_ptr + 8, "span pair");
static_assert(kStr_66560f0_data + 0x40 <= kFrame_66560f0_size, "string fits");
static_assert(kSpan_66560f0_storage + 0x20 <= kFrame_66560f0_size, "span storage fits");

// Lifted callee from the lift set (not a boundary function).
extern "C" void sub_5668ac0(void* a, void* b, void* c);

// Live state handed between chunks.  rbp is the rsp+0x80 frame base; the
// caller-saved registers are carried so boundary calls can be issued with the
// same arguments the original instruction stream had.
struct ChunkState_66560f0_c05 {
    uintptr_t pc;   // 0x00 entry RVA for this chunk
    uintptr_t rbp;  // 0x08 frame base (rsp+0x80)
    uintptr_t rax;  // 0x10
    uintptr_t rcx;  // 0x18
    uintptr_t rdx;  // 0x20
    uintptr_t r8;   // 0x28
    uintptr_t r9;   // 0x30
    uintptr_t r12;  // 0x38
    uintptr_t r14;  // 0x40
    uintptr_t r15;  // 0x48
};

static_assert(sizeof(ChunkState_66560f0_c05) == 0x50, "chunk state size");
static_assert(offsetof(ChunkState_66560f0_c05, pc)  == 0x00, "pc slot");
static_assert(offsetof(ChunkState_66560f0_c05, rbp) == 0x08, "rbp slot");
static_assert(offsetof(ChunkState_66560f0_c05, r15) == 0x48, "r15 slot");

// Returns the continuation RVA (the next block of the assembled function).
static inline uintptr_t sub_66560f0_chunk_c05(ChunkState_66560f0_c05& s);

} // namespace framebuilder
} // namespace native
