#pragma once

#include <cstddef>
#include <cstdint>

namespace native {
namespace framebuilder {

// ---------------------------------------------------------------------------
// 0x66560f0 "Sky group visitor, dispatch reversed" -- chunk c00
// range 0x66560f0..0x66578e0
//
// The chunk contains the prologue, jump-table dispatch, and all 11 tag cases
// (0..10) with their early tails.  It establishes the 0x66560f0 frame and
// saves all non-volatile registers.  The following live state is carried into
// chunk c01 at 0x66578e0:
//   rbp  = rsp+0x80 (frame base of the 0x648-byte stack frame)
//   rbx  = frameBuilder (rcx on entry)
//   rsi  = frameContext (rdx on entry)
//   rdi  = variant->mDescription ([r8] on entry)
//   r15d = frameContext+0x70 (cached at 0x6656216)
//   r14, r13, r12 = per-case scratch
//   xmm6..xmm12 = saved at [rbp+0x550..0x5B0]
// ---------------------------------------------------------------------------

union Xmm128 {
    std::uint64_t u64[2];
    std::uint32_t u32[4];
    float f[4];
};

struct alignas(16) ChunkState_66560f0_c00 {
    std::uintptr_t pc;    // 0x00  continuation / entry RVA inside this chunk
    std::uintptr_t rax;   // 0x08
    std::uintptr_t rbx;   // 0x10  frameBuilder
    std::uintptr_t rcx;   // 0x18
    std::uintptr_t rdx;   // 0x20  frameContext (a1)
    std::uintptr_t rsi;   // 0x28  frameContext (mirror)
    std::uintptr_t rdi;   // 0x30  description (variant->mDescription)
    std::uintptr_t rbp;   // 0x38  frame base (rsp+0x80)
    std::uintptr_t r8;    // 0x40
    std::uintptr_t r9;    // 0x48
    std::uintptr_t r10;   // 0x50
    std::uintptr_t r11;   // 0x58
    std::uintptr_t r12;   // 0x60
    std::uintptr_t r13;   // 0x68
    std::uintptr_t r14;   // 0x70
    std::uintptr_t r15;   // 0x78  low 32 bits = frameContext+0x70
    Xmm128 xmm[7];        // 0x80  xmm6..xmm12 (saved non-volatile XMMs)
};

static_assert(offsetof(ChunkState_66560f0_c00, pc)    == 0x00, "c00 pc");
static_assert(offsetof(ChunkState_66560f0_c00, rax)   == 0x08, "c00 rax");
static_assert(offsetof(ChunkState_66560f0_c00, rbx)   == 0x10, "c00 rbx");
static_assert(offsetof(ChunkState_66560f0_c00, rcx)   == 0x18, "c00 rcx");
static_assert(offsetof(ChunkState_66560f0_c00, rdx)   == 0x20, "c00 rdx");
static_assert(offsetof(ChunkState_66560f0_c00, rsi)   == 0x28, "c00 rsi");
static_assert(offsetof(ChunkState_66560f0_c00, rdi)   == 0x30, "c00 rdi");
static_assert(offsetof(ChunkState_66560f0_c00, rbp)   == 0x38, "c00 rbp");
static_assert(offsetof(ChunkState_66560f0_c00, r8)    == 0x40, "c00 r8");
static_assert(offsetof(ChunkState_66560f0_c00, r9)    == 0x48, "c00 r9");
static_assert(offsetof(ChunkState_66560f0_c00, r10)   == 0x50, "c00 r10");
static_assert(offsetof(ChunkState_66560f0_c00, r11)   == 0x58, "c00 r11");
static_assert(offsetof(ChunkState_66560f0_c00, r12)   == 0x60, "c00 r12");
static_assert(offsetof(ChunkState_66560f0_c00, r13)   == 0x68, "c00 r13");
static_assert(offsetof(ChunkState_66560f0_c00, r14)   == 0x70, "c00 r14");
static_assert(offsetof(ChunkState_66560f0_c00, r15)   == 0x78, "c00 r15");
static_assert(offsetof(ChunkState_66560f0_c00, xmm)   == 0x80, "c00 xmm");
static_assert(sizeof(ChunkState_66560f0_c00) == 0xF0, "c00 state size");

// ---------------------------------------------------------------------------
// Frame layout constants from 0x66560f0 (see docs/functions/66560f0.md)
// ---------------------------------------------------------------------------
constexpr std::uintptr_t kC00FrameSize       = 0x648;   // sub rsp, 0x648 @ 0x66560fc
constexpr std::uintptr_t kC00RbpInRsp        = 0x80;    // lea rbp, [rsp+0x80] @ 0x6656103
constexpr std::uintptr_t kC00Cookie          = 0x548;   // cookie qword @ 0x6656141
constexpr std::uintptr_t kC00SavedXmmBase    = 0x550;   // xmm6 at [rbp+0x550]

constexpr std::uintptr_t kC00StrData         = 0x340;   // std::string data / SSO buffer
constexpr std::uintptr_t kC00StrSize         = 0x350;   // std::string size
constexpr std::uintptr_t kC00StrCap          = 0x358;   // std::string capacity

constexpr std::uintptr_t kC00DrawBegin       = 0x540;   // vector<DrawItem> begin
constexpr std::uintptr_t kC00DrawEnd         = 0x548;   // vector<DrawItem> end
constexpr std::uintptr_t kC00DrawCap         = 0x550;   // vector<DrawItem> capacity
constexpr std::uintptr_t kC00DrawItemStride  = 0x130;

constexpr std::uintptr_t kC00RefBegin        = 0x0A8;   // vector<SharedRef> begin
constexpr std::uintptr_t kC00RefEnd          = 0x0B0;   // vector<SharedRef> end
constexpr std::uintptr_t kC00RefCap          = 0x0B8;   // vector<SharedRef> capacity

constexpr std::uintptr_t kC00TagBegin        = 0x8A0;   // vector<uint16_t> begin
constexpr std::uintptr_t kC00TagEnd          = 0x8A8;   // vector<uint16_t> end
constexpr std::uintptr_t kC00TagCap          = 0x8B0;   // vector<uint16_t> capacity

constexpr std::uintptr_t kC00RecBegin        = 0x008;   // vector<0xC8 record> begin
constexpr std::uintptr_t kC00RecEnd          = 0x010;   // vector<0xC8 record> end
constexpr std::uintptr_t kC00RecordStride    = 0x0C8;

// Allocator / tracking object slots
constexpr std::uintptr_t kC00AllocatorObject = 0x1233E1A8;  // 0x66564da, 0x66578e0, 0x6657ff9, ...
constexpr std::uintptr_t kC00TrackingObject  = 0x1233E1B0;  // 0x6656a79, 0x665700f, 0x6657111, 0x6657797, ...
constexpr std::uintptr_t kC00TlsIndexRva     = 0x128767C8;  // TLS index used throughout

// Thread-safe static hash / guard pairs (lazy material-string initialisation)
constexpr std::uintptr_t kC00HashFog         = 0x129F9F30;
constexpr std::uintptr_t kC00GuardFog        = 0x129F9F38;
constexpr std::uintptr_t kC00HashSky1        = 0x129F9F40;
constexpr std::uintptr_t kC00GuardSky1       = 0x129F9F48;
constexpr std::uintptr_t kC00HashStars       = 0x129F9F80;
constexpr std::uintptr_t kC00GuardStars      = 0x129F9F88;
constexpr std::uintptr_t kC00HashSky2        = 0x129F9D08;
constexpr std::uintptr_t kC00GuardSky2       = 0x129F9D10;
constexpr std::uintptr_t kC00HashSkyTex      = 0x129F9D18;
constexpr std::uintptr_t kC00GuardSkyTex     = 0x129F9D20;
constexpr std::uintptr_t kC00HashUv0         = 0x129F9D28;
constexpr std::uintptr_t kC00GuardUv0        = 0x129F9D30;
constexpr std::uintptr_t kC00HashMinLum      = 0x129F9D38;
constexpr std::uintptr_t kC00GuardMinLum     = 0x129F9D40;
constexpr std::uintptr_t kC00HashCubeRot     = 0x129F9C70;
constexpr std::uintptr_t kC00GuardCubeRot    = 0x129F9C78;
constexpr std::uintptr_t kC00HashCloud       = 0x129F9C80;
constexpr std::uintptr_t kC00GuardCloud      = 0x129F9C88;

// Material / uniform string literals (RVAs in .rdata)
constexpr std::uintptr_t kC00LitLegacyCubemapFwdPBR = 0xF7CA1F7;  // "LegacyCubemapForwardPBR"
constexpr std::uintptr_t kC00LitCubemapHDRi         = 0xF2BE588;  // "CubemapHDRi"
constexpr std::uintptr_t kC00LitCubemap             = 0xF2BE568;  // "Cubemap"
constexpr std::uintptr_t kC00LitEndSkyFwdPBR        = 0xF7CA148;  // "EndSkyForwardPBR"
constexpr std::uintptr_t kC00LitEndSky              = 0xF51B961;  // "EndSky"
constexpr std::uintptr_t kC00LitSunMoonFwdPBR       = 0xF7CA226;  // "SunMoonForwardPBR"
constexpr std::uintptr_t kC00LitSunMoon             = 0xF584D1D;  // "SunMoon"
constexpr std::uintptr_t kC00LitSky                 = 0xF51B964;  // "Sky"
constexpr std::uintptr_t kC00LitStarsFwdPBR         = 0xF7CA19E;  // "StarsForwardPBR"
constexpr std::uintptr_t kC00LitStars               = 0xF54C3E1;  // "Stars"
constexpr std::uintptr_t kC00LitLegacyCubemap       = 0xF57DBCE;  // "LegacyCubemap"

// Jump table
constexpr std::uintptr_t kC00JumpTable      = 0xF2BF39C;  // 11 int32 offsets
constexpr std::uintptr_t kC00JumpTableBase  = 0xF2BF39C;

// Case entry points (from jump table)
constexpr std::uintptr_t kC00Case0_Atmosphere        = 0x6656174;
constexpr std::uintptr_t kC00Case1_Clouds            = 0x6656697;  // tail jump to 0x67375A0
constexpr std::uintptr_t kC00Case2_Cubemap           = 0x66562D5;
constexpr std::uintptr_t kC00Case3_EndSky            = 0x665649C;
constexpr std::uintptr_t kC00Case4_LegacyCubemap     = 0x66561CC;
constexpr std::uintptr_t kC00Case5_Sky               = 0x66566EE;
constexpr std::uintptr_t kC00Case6_Stars             = 0x6656812;
constexpr std::uintptr_t kC00Case7_CelestialBody     = 0x6656516;
constexpr std::uintptr_t kC00Case8_VolumetricFog     = 0x66569B1;
constexpr std::uintptr_t kC00Case9_Weather           = 0x665627E;  // tail jump to 0x6745440
constexpr std::uintptr_t kC00Case10_SkyAmbientSamples= 0x6656983;

// Key internal labels
constexpr std::uintptr_t kC00Loc_6656D4B = 0x6656D4B;  // Atmosphere common tail entry
constexpr std::uintptr_t kC00Loc_6656D4D = 0x6656D4D;
constexpr std::uintptr_t kC00Loc_6656AEC = 0x6656AEC;  // LegacyCubemap alt path
constexpr std::uintptr_t kC00Loc_6656B2B = 0x6656B2B;  // LegacyCubemap/Atmosphere resource cache call
constexpr std::uintptr_t kC00Loc_6656BE0 = 0x6656BE0;  // EndSky inline block path
constexpr std::uintptr_t kC00Loc_6656BEC = 0x6656BEC;  // EndSky common
constexpr std::uintptr_t kC00Loc_6657088 = 0x6657088;  // SkyAmbientSamples null ctrl
constexpr std::uintptr_t kC00Loc_665708B = 0x665708B;  // SkyAmbientSamples non-null ctrl
constexpr std::uintptr_t kC00Loc_665D154 = 0x665D154;  // Error/exit path (shared)
constexpr std::uintptr_t kC00Loc_665D11D = 0x665D11D;  // Resource cache null result
constexpr std::uintptr_t kC00NextChunk       = 0x66578E0;  // Fallthrough into chunk c01

// Cold lazy-init entry points that return back into this chunk
constexpr std::uintptr_t kC00ColdD828  = 0x665D828;  // FogColor
constexpr std::uintptr_t kC00ColdD89A  = 0x665D89A;  // StarsColor
constexpr std::uintptr_t kC00ColdD90C  = 0x665D90C;  // SkyColor second
constexpr std::uintptr_t kC00ColdD97E  = 0x665D97E;  // SkyTexture
constexpr std::uintptr_t kC00ColdDA62  = 0x665DA62;  // UV0Transform
constexpr std::uintptr_t kC00ColdDB21  = 0x665DB21;  // CubemapRotation 1
constexpr std::uintptr_t kC00ColdDB93  = 0x665DB93;  // MinimumSkyLuminance
constexpr std::uintptr_t kC00ColdDDD8  = 0x665DDD8;  // CloudRenderDistance

// Guard initialised sentinel
constexpr std::uint32_t kC00GuardInitialised = 0xFFFFFFFF;

// FNV-1a constants (used by cold tails, but the hash is computed in chunk c05)
constexpr std::uint64_t kC00FNVOffset = 0xCBF29CE484222325;
constexpr std::uint64_t kC00FNVPrime  = 0x100000001B3;

// Callees that are lift-set (forward declared)
namespace native {
    extern "C" void* sub_eec6ec0(void* dst, const void* src, std::size_t n);
    extern "C" void* sub_eec6de0(void* dst, const void* src, std::size_t n);
    extern "C" void* sub_5aba5c0(void* a0);
    extern "C" void sub_e935700(void* a0);
    extern "C" void* sub_e86b370(void* a0, void* a1, void* a2);
    extern "C" void* sub_e869ff0(void* a0, const void* a1);
    extern "C" void sub_5679db0(void* a0, const void* a1, const void* a2);
    extern "C" void sub_56d55e0(void* a0, void* a1, void* a2, void* a3, uint32_t a4, uint32_t a5, uint32_t a6);
    extern "C" void sub_bbd7c70(void* a1, void* a2, uint8_t a3);
    extern "C" void* sub_bbd7f70(void* a1, void* a2, void* a3, void* a4);
    extern "C" void sub_4dedd00(void* a0, void* a1);
    extern "C" uint8_t sub_bcaba00(void* a0, void* a1, void* a2, void* a3);
    extern "C" void sub_66a08b0(void* a0);
    extern "C" void* sub_66a0f60(void* a0, void* a1, void* a2, void* a3, uint32_t a4, uint32_t a5, uint32_t a6);
}

// Boundary callees (wrappers)
namespace native::boundary {
    void sub_9bc830(void* a0);
    void sub_1ef6f90(void* a0, void* a1, void* a2);
    void sub_5aba6d0(void* a0, void* a1, void* a2);
    void* sub_eea6040(void* a0, void* a1, void* a2, void* a3);  // indirect guard thunk
    void* sub_67375a0(void* a0, void* a1, void* a2);  // Clouds extractor
    void* sub_6745440(void* a0, void* a1, void* a2);  // Weather extractor
    void* sub_675e440(void* a0, void* a1, void* a2, void* a3, void* a4, void* a5, void* a6);  // ResourceCache::get
    void* sub_67d6d70(void* a0, void* a1, void* a2, void* a3, void* a4, void* a5, void* a6);  // ResourceCache::get (Cubemap)
    void sub_665d154();  // error path
    void sub_665d11d();  // resource cache null
    void sub_665d1ad();  // alloc fail
    void sub_665d1bc();  // alloc fail
    void sub_665d1cb();  // alloc fail
    void sub_665d1da();  // TLS guard fail
    void sub_665d242();  // TLS guard fail
    void sub_665d2aa();  // TLS guard fail
    void sub_665d2ee();  // TLS guard fail
    void sub_665d356();  // TLS guard fail
    void sub_665d3be();  // TLS guard fail
    void sub_665d43a();  // vector grow fail
    void sub_665d453();  // TLS guard fail
    void sub_665d489();  // TLS guard fail
    void sub_665d4cc();  // TLS guard fail
    void sub_665d50f();  // TLS guard fail
    void sub_665d552();  // TLS guard fail
    void sub_665d595();  // TLS guard fail
    void sub_665d5fd();  // TLS guard fail
    void sub_665d665();  // vector grow fail
    void sub_665d66b();  // vector grow fail
    void sub_665d671();  // vector grow fail
    void sub_665d677();  // TLS guard fail
    void sub_665d6df();  // TLS guard fail
    void sub_665d747();  // TLS guard fail
    void sub_665d7a2();  // TLS guard fail
    void sub_665d7e5();  // TLS guard fail
    void sub_665d828();  // TLS guard fail (FogColor)
    void sub_665d89a();  // TLS guard fail (StarsColor)
    void sub_665d90c();  // TLS guard fail (SkyColor2)
    void sub_665d97e();  // TLS guard fail (SkyTexture)
    void sub_665d9f0();  // TLS guard fail (UV0Transform)
    void sub_665da62();  // TLS guard fail (CubemapRotation1)
    void sub_665db21();  // TLS guard fail (MinSkyLuminance)
    void sub_665db93();  // TLS guard fail (CubemapRotation2)
    void sub_665ddd8();  // TLS guard fail (Cloud)
} // namespace boundary

// Entry point
std::uintptr_t sub_66560f0_chunk_c00(ChunkState_66560f0_c00& s);

} // namespace framebuilder
} // namespace native
