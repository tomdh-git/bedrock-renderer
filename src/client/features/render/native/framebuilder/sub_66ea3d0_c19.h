#pragma once

// LIFT 0x66ea3d0 size 0xF430 1.26.62.01 terrain/chunk draw builder
// CHUNK 0x66f7c00..0x66f9380

#include <cstdint>
#include <cstddef>

namespace native::framebuilder {

// Frame slot offsets (RBP-relative, from the 0x1808-byte frame)
constexpr std::ptrdiff_t kFrame_66ea3d0_c19_rbp = 0x00;           // frame base (RBP)
constexpr std::ptrdiff_t kFrame_66ea3d0_c19_r14 = 0x08;           // string pointer (varies by entry)
constexpr std::ptrdiff_t kFrame_66ea3d0_c19_rax = 0x10;           // name length & 3 (tail byte count)
constexpr std::ptrdiff_t kFrame_66ea3d0_c19_rcx = 0x18;           // FNV-1a accumulator (variant A) / initial hash
constexpr std::ptrdiff_t kFrame_66ea3d0_c19_rdx = 0x20;           // name length rounded down to 4 (variant A) / accumulator (variant B)
constexpr std::ptrdiff_t kFrame_66ea3d0_c19_r8  = 0x28;           // 4-byte block index
constexpr std::ptrdiff_t kFrame_66ea3d0_c19_r9  = 0x30;           // FNV prime 0x100000001B3
constexpr std::ptrdiff_t kFrame_66ea3d0_c19_rbx = 0x38;           // out: [rbp+0x16C0] (ChunkGeometryDescription*)
constexpr std::ptrdiff_t kFrame_66ea3d0_c19_r13 = 0x40;           // out: [rbp+0x16A0] (builder)
constexpr std::ptrdiff_t kFrame_66ea3d0_c19_r15 = 0x48;           // out: zero-extended dword [rbp+0x1698] (K)
constexpr std::ptrdiff_t kFrame_66ea3d0_c19_rdi = 0x50;           // string pointer (alternate entries)
constexpr std::ptrdiff_t kFrame_66ea3d0_c19_rsi = 0x58;           // string pointer (alternate entries)
constexpr std::ptrdiff_t kFrame_66ea3d0_c19_xmm6_15 = 0x60;       // xmm6-xmm15 spill base (not used in this chunk)

constexpr std::size_t kChunkState_66ea3d0_c19_Size = 0x68;

// FNV-1a 64 constants
constexpr uint64_t kFnvOffset_66ea3d0_c19 = 0xCBF29CE484222325ULL;
constexpr uint64_t kFnvPrime_66ea3d0_c19  = 0x100000001B3ULL;

// Material binding slot addresses (from disassembly 0x66f7c17..0x66f8155)
constexpr uintptr_t kSlot_66ea3d0_c19_mat_1_name      = 0x129F9550;
constexpr uintptr_t kSlot_66ea3d0_c19_mat_1_guard     = 0x129F97F8;
constexpr uintptr_t kSlot_66ea3d0_c19_mat_2_name      = 0x129F9590;
constexpr uintptr_t kSlot_66ea3d0_c19_mat_2_guard     = 0x129F9808;
constexpr uintptr_t kSlot_66ea3d0_c19_mat_3_name      = 0x129F95D0;
constexpr uintptr_t kSlot_66ea3d0_c19_mat_3_guard     = 0x129F9818;
constexpr uintptr_t kSlot_66ea3d0_c19_mat_4_name      = 0x129F9610;
constexpr uintptr_t kSlot_66ea3d0_c19_mat_4_guard     = 0x129F9828;
constexpr uintptr_t kSlot_66ea3d0_c19_mat_5_name      = 0x129F9650;
constexpr uintptr_t kSlot_66ea3d0_c19_mat_5_guard     = 0x129F9838;
constexpr uintptr_t kSlot_66ea3d0_c19_mat_6_name      = 0x129F9690;
constexpr uintptr_t kSlot_66ea3d0_c19_mat_6_guard     = 0x129F9848;
constexpr uintptr_t kSlot_66ea3d0_c19_mat_7_name      = 0x129F93D0;
constexpr uintptr_t kSlot_66ea3d0_c19_mat_7_guard     = 0x129F9858;
constexpr uintptr_t kSlot_66ea3d0_c19_mat_8_name      = 0x129F9410;
constexpr uintptr_t kSlot_66ea3d0_c19_mat_8_guard     = 0x129F9868;
constexpr uintptr_t kSlot_66ea3d0_c19_mat_9_name      = 0x129F9450;
constexpr uintptr_t kSlot_66ea3d0_c19_mat_9_guard     = 0x129F9878;
constexpr uintptr_t kSlot_66ea3d0_c19_mat_10_name     = 0x129F9490;
constexpr uintptr_t kSlot_66ea3d0_c19_mat_10_guard    = 0x129F9888;
constexpr uintptr_t kSlot_66ea3d0_c19_mat_11_name     = 0x129F94D0;
constexpr uintptr_t kSlot_66ea3d0_c19_mat_11_guard    = 0x129F9898;
constexpr uintptr_t kSlot_66ea3d0_c19_mat_12_name     = 0x129F9510;
constexpr uintptr_t kSlot_66ea3d0_c19_mat_12_guard    = 0x129F98A8;
constexpr uintptr_t kSlot_66ea3d0_c19_mat_13_name     = 0x129F9550;  // reused
constexpr uintptr_t kSlot_66ea3d0_c19_mat_13_guard    = 0x129F98B8;
constexpr uintptr_t kSlot_66ea3d0_c19_mat_14_name     = 0x129F9590;  // reused
constexpr uintptr_t kSlot_66ea3d0_c19_mat_14_guard    = 0x129F98C8;
constexpr uintptr_t kSlot_66ea3d0_c19_mat_15_name     = 0x129F95D0;  // reused
constexpr uintptr_t kSlot_66ea3d0_c19_mat_15_guard    = 0x129F98D8;
constexpr uintptr_t kSlot_66ea3d0_c19_mat_16_name     = 0x129F9610;  // reused
constexpr uintptr_t kSlot_66ea3d0_c19_mat_16_guard    = 0x129F98E8;
constexpr uintptr_t kSlot_66ea3d0_c19_mat_17_name     = 0x129F9650;  // reused
constexpr uintptr_t kSlot_66ea3d0_c19_mat_17_guard    = 0x129F98F8;
constexpr uintptr_t kSlot_66ea3d0_c19_mat_18_name     = 0x129F9690;  // reused
constexpr uintptr_t kSlot_66ea3d0_c19_mat_18_guard    = 0x129F9908;

// Hash slot addresses for uniform names (cold static init 0x66f815a..0x66f937e)
constexpr uintptr_t kSlot_66ea3d0_c19_lightmap        = 0x129F9AA0; // LightMapTexture
constexpr uintptr_t kSlot_66ea3d0_c19_lightmap_guard  = 0x129F9AA8;
constexpr uintptr_t kSlot_66ea3d0_c19_viewpos         = 0x129F9A90; // ViewPositionAndTime
constexpr uintptr_t kSlot_66ea3d0_c19_viewpos_guard   = 0x129F9A98;
constexpr uintptr_t kSlot_66ea3d0_c19_fogdist         = 0x129F9AA0; // FogAndDistanceControl (same as lightmap? No, different)
constexpr uintptr_t kSlot_66ea3d0_c19_fogdist_guard   = 0x129F9AA8; // Actually 0x129F9AB0/0x129F9AB8 for SeasonsTexture
constexpr uintptr_t kSlot_66ea3d0_c19_seasons         = 0x129F9AB0; // SeasonsTexture
constexpr uintptr_t kSlot_66ea3d0_c19_seasons_guard   = 0x129F9AB8;
constexpr uintptr_t kSlot_66ea3d0_c19_meshctx         = 0x129F9AB0; // MeshContext (same slot as seasons? No)
constexpr uintptr_t kSlot_66ea3d0_c19_meshctx_guard   = 0x129F9AB8; // Actually 0x129FA890/0x129FA888 for TerrainInfo
constexpr uintptr_t kSlot_66ea3d0_c19_terrain         = 0x129FA888; // TerrainInfo
constexpr uintptr_t kSlot_66ea3d0_c19_terrain_guard   = 0x129FA890;
constexpr uintptr_t kSlot_66ea3d0_c19_texshift        = 0x129FA888; // TextureShiftBufferData (same as terrain? No)
constexpr uintptr_t kSlot_66ea3d0_c19_texshift_guard  = 0x129FA890;
constexpr uintptr_t kSlot_66ea3d0_c19_texshift_rc1    = 0x129F9A38; // TextureShiftRenderChunk (Prepass)
constexpr uintptr_t kSlot_66ea3d0_c19_texshift_rc1_guard = 0x129F9A40;
constexpr uintptr_t kSlot_66ea3d0_c19_texshift_rc2    = 0x129F9A48; // TextureShiftRenderChunk (another)
constexpr uintptr_t kSlot_66ea3d0_c19_texshift_rc2_guard = 0x129F9A50;
constexpr uintptr_t kSlot_66ea3d0_c19_texshift_rc3    = 0x129F9AC0; // TextureShiftRenderChunk (third)
constexpr uintptr_t kSlot_66ea3d0_c19_texshift_rc3_guard = 0x129F9AC8;
constexpr uintptr_t kSlot_66ea3d0_c19_pbrdata         = 0x129F9AC0; // PBRData (same slot?)
constexpr uintptr_t kSlot_66ea3d0_c19_pbrdata_guard   = 0x129F9AC8;
constexpr uintptr_t kSlot_66ea3d0_c19_fogalpha_b      = 0x129FB380; // RenderChunkFogAlpha (body B)
constexpr uintptr_t kSlot_66ea3d0_c19_fogalpha_b_guard = 0x129FB388;
constexpr uintptr_t kSlot_66ea3d0_c19_lightmap2       = 0x129F9A60; // LightMapTexture (body A)
constexpr uintptr_t kSlot_66ea3d0_c19_lightmap2_guard = 0x129F9A68;
constexpr uintptr_t kSlot_66ea3d0_c19_fogalpha_c      = 0x129FB208; // RenderChunkFogAlpha (body C)
constexpr uintptr_t kSlot_66ea3d0_c19_fogalpha_c_guard = 0x129FB208; // same?
constexpr uintptr_t kSlot_66ea3d0_c19_fogalpha_d      = 0x129FB228; // RenderChunkFogAlpha (body D)
constexpr uintptr_t kSlot_66ea3d0_c19_fogalpha_d_guard = 0x129FB228;

// String literal RVAs
constexpr uintptr_t kStr_66ea3d0_c19_renderchunk_fwdpbr  = 0xF7CA262; // "RenderChunkForwardPBR"
constexpr uintptr_t kStr_66ea3d0_c19_endportal_fwdpbr    = 0xF7CA24E; // "EndPortalForwardPBR"
constexpr uintptr_t kStr_66ea3d0_c19_endportal           = 0xF5A5179; // "EndPortal"
constexpr uintptr_t kStr_66ea3d0_c19_viewpos             = 0xF5D0B1B; // "ViewPositionAndTime"
constexpr uintptr_t kStr_66ea3d0_c19_fogdist             = 0xF5A086D; // "FogAndDistanceControl"
constexpr uintptr_t kStr_66ea3d0_c19_meshctx             = 0xF523E23; // "MeshContext"
constexpr uintptr_t kStr_66ea3d0_c19_terrain             = 0xF57F447; // "TerrainInfo"
constexpr uintptr_t kStr_66ea3d0_c19_texshift_prepass    = 0xF54911A; // "TextureShiftRenderChunkPrepass"
constexpr uintptr_t kStr_66ea3d0_c19_waterprepass        = 0xF5490E6; // "WaterPrepass"
constexpr uintptr_t kStr_66ea3d0_c19_texshift            = 0xF5A7AA9; // "TextureShiftRenderChunk"
constexpr uintptr_t kStr_66ea3d0_c19_parallax            = 0xF5C6B59; // "ParallaxTexture"
constexpr uintptr_t kStr_66ea3d0_c19_colortex            = 0xF5C6CEB; // "ColorTexture"
constexpr uintptr_t kStr_66ea3d0_c19_pbrdata             = 0xF60CFF6; // "PBRData"
constexpr uintptr_t kStr_66ea3d0_c19_texshift_fwdpbr     = 0xF7CA262; // "RenderChunkForwardPBR" (reused)
constexpr uintptr_t kStr_66ea3d0_c19_renderchunk_prepass = 0xF549126; // "RenderChunkPrepass"
constexpr uintptr_t kStr_66ea3d0_c19_fogalpha            = 0xF60E1A3; // "RenderChunkFogAlpha"
constexpr uintptr_t kStr_66ea3d0_c19_lightmap            = 0xF5C6D17; // "LightMapTexture"
constexpr uintptr_t kStr_66ea3d0_c19_seasons             = 0xF5C6C49; // "SeasonsTexture"
constexpr uintptr_t kStr_66ea3d0_c19_texshift_buffer     = 0xF60C301; // "TextureShiftBufferData"

// Successor RVAs (branch targets back to main function)
constexpr uintptr_t kNext_66ea3d0_c19_mat_phase_end    = 0x66EA7D1;
constexpr uintptr_t kNext_66ea3d0_c19_lightmap         = 0x66EB5A6;
constexpr uintptr_t kNext_66ea3d0_c19_viewpos          = 0x66EB5CB;
constexpr uintptr_t kNext_66ea3d0_c19_fogdist          = 0x66EB5F0;
constexpr uintptr_t kNext_66ea3d0_c19_meshctx          = 0x66EBBC9;
constexpr uintptr_t kNext_66ea3d0_c19_terrain          = 0x66EBBC9;
constexpr uintptr_t kNext_66ea3d0_c19_texshift_prepass = 0x66EA8D5;
constexpr uintptr_t kNext_66ea3d0_c19_waterprepass     = 0x66EA9C1;
constexpr uintptr_t kNext_66ea3d0_c19_texshift         = 0x66EAA30;
constexpr uintptr_t kNext_66ea3d0_c19_parallax         = 0x66EB0CD;
constexpr uintptr_t kNext_66ea3d0_c19_colortex         = 0x66EB1A0;
constexpr uintptr_t kNext_66ea3d0_c19_pbrdata          = 0x66EBA6A;
constexpr uintptr_t kNext_66ea3d0_c19_texshift_fwdpbr  = 0x66EAAAA;
constexpr uintptr_t kNext_66ea3d0_c19_renderchunk_pre  = 0x66EAAED;
constexpr uintptr_t kNext_66ea3d0_c19_fogalpha_b       = 0x66EBFE0;
constexpr uintptr_t kNext_66ea3d0_c19_lightmap2        = 0x66EB359;
constexpr uintptr_t kNext_66ea3d0_c19_seasons          = 0x66EB441;
constexpr uintptr_t kNext_66ea3d0_c19_texshift_buffer  = 0x66EB4C5;
constexpr uintptr_t kNext_66ea3d0_c19_fogalpha_c       = 0x66EBCE3;
constexpr uintptr_t kNext_66ea3d0_c19_fogalpha_d       = 0x66EBFE0;

// Boundary function forward declarations (from native_boundary.tsv)
namespace boundary {
    void sub_73150(void* rcx);        // std::string destructor
    void sub_e938d70(void* rcx);      // _Init_thread_footer
    void sub_e938cb0(void* rcx);      // _Init_thread_header
    void sub_e935740(void* rcx);      // _Init_thread_notify? (initialize guarded static)
    void sub_567db00(void* rcx);      // std::string constructor from pointer
    void sub_5668ac0(void* rcx, void* rdx, void* r8); // material name resolver
    void sub_79580(void* rcx, void* rdx); // string constructor from literal
    void sub_66ad950(void* rcx, void* rdx); // terrain info binding
    void sub_670b4a0(void* rcx);      // sub_670b4a0
    void sub_670b530(void* rcx);      // sub_670b530
    void sub_670b5c0(void* rcx);      // sub_670b5c0
    void sub_670b650(void* rcx);      // sub_670b650
    void sub_675dea0(void* rcx);      // sub_675dea0
    void sub_eec5a00(int rcx);        // mutex lock/unlock
    void sub_75b60(void* rcx);        // _Init_thread_abort
    void sub_b432e0(void);            // unknown
}

// Lifted helper forward declarations (from lift set)
namespace helpers {
    void sub_66a02d0(void* rcx, void* rdx, void* r8); // material binding helper
    void sub_aa710(void* rcx, void* rdx, void* r8);  // string hash helper
}

// Chunk state structure carrying live registers across all entry points
struct ChunkState_66ea3d0_c19 {
    uintptr_t rbp;   // +0x00: frame base (RSP+0x80 after prologue)
    uintptr_t r14;   // +0x08: string pointer (primary entries)
    uintptr_t rax;   // +0x10: name length & 3 (tail byte count)
    uintptr_t rcx;   // +0x18: FNV-1a accumulator / initial hash
    uintptr_t rdx;   // +0x20: name length rounded down to 4
    uintptr_t r8;    // +0x28: 4-byte block index
    uintptr_t r9;    // +0x30: FNV prime 0x100000001B3
    uintptr_t rbx;   // +0x38: out: restored [rbp+0x16C0] (desc)
    uintptr_t r13;   // +0x40: out: restored [rbp+0x16A0] (builder)
    uintptr_t r15;   // +0x48: out: restored [rbp+0x1698] (K, zero-extended)
    uintptr_t rdi;   // +0x50: string pointer (alternate entries)
    uintptr_t rsi;   // +0x58: string pointer (alternate entries)
    uintptr_t r12;   // +0x60: desc pointer (saved across phases)
};

// Layout asserts (must be after struct definition)
static_assert(offsetof(ChunkState_66ea3d0_c19, rbp)  == 0x00);
static_assert(offsetof(ChunkState_66ea3d0_c19, r14)  == 0x08);
static_assert(offsetof(ChunkState_66ea3d0_c19, rax)  == 0x10);
static_assert(offsetof(ChunkState_66ea3d0_c19, rcx)  == 0x18);
static_assert(offsetof(ChunkState_66ea3d0_c19, rdx)  == 0x20);
static_assert(offsetof(ChunkState_66ea3d0_c19, r8)   == 0x28);
static_assert(offsetof(ChunkState_66ea3d0_c19, r9)   == 0x30);
static_assert(offsetof(ChunkState_66ea3d0_c19, rbx)  == 0x38);
static_assert(offsetof(ChunkState_66ea3d0_c19, r13)  == 0x40);
static_assert(offsetof(ChunkState_66ea3d0_c19, r15)  == 0x48);
static_assert(offsetof(ChunkState_66ea3d0_c19, rdi)  == 0x50);
static_assert(offsetof(ChunkState_66ea3d0_c19, rsi)  == 0x58);
static_assert(offsetof(ChunkState_66ea3d0_c19, r12)  == 0x60);
static_assert(sizeof(ChunkState_66ea3d0_c19) == kChunkState_66ea3d0_c19_Size);

// Step function declarations - each returns the successor RVA
// Phase 1: Material binding setup (0x66f7c17..0x66f8155)
uintptr_t sub_66ea3d0_c19_step_material_bindings(ChunkState_66ea3d0_c19& s);

// Phase 2: Cold static initializers for uniform names (0x66f815a..0x66f937e)
// LightMapTexture (first, for ViewPositionAndTime path)
uintptr_t sub_66ea3d0_c19_step_lightmap_1(ChunkState_66ea3d0_c19& s);
// ViewPositionAndTime
uintptr_t sub_66ea3d0_c19_step_viewpos(ChunkState_66ea3d0_c19& s);
// FogAndDistanceControl
uintptr_t sub_66ea3d0_c19_step_fogdist(ChunkState_66ea3d0_c19& s);
// MeshContext
uintptr_t sub_66ea3d0_c19_step_meshctx(ChunkState_66ea3d0_c19& s);
// TerrainInfo
uintptr_t sub_66ea3d0_c19_step_terrain(ChunkState_66ea3d0_c19& s);
// TextureShiftRenderChunkPrepass
uintptr_t sub_66ea3d0_c19_step_texshift_prepass(ChunkState_66ea3d0_c19& s);
// WaterPrepass
uintptr_t sub_66ea3d0_c19_step_waterprepass(ChunkState_66ea3d0_c19& s);
// TextureShiftRenderChunk
uintptr_t sub_66ea3d0_c19_step_texshift(ChunkState_66ea3d0_c19& s);
// ParallaxTexture
uintptr_t sub_66ea3d0_c19_step_parallax(ChunkState_66ea3d0_c19& s);
// ColorTexture
uintptr_t sub_66ea3d0_c19_step_colortex(ChunkState_66ea3d0_c19& s);
// PBRData
uintptr_t sub_66ea3d0_c19_step_pbrdata(ChunkState_66ea3d0_c19& s);
// TextureShiftRenderChunk (ForwardPBR)
uintptr_t sub_66ea3d0_c19_step_texshift_fwdpbr(ChunkState_66ea3d0_c19& s);
// RenderChunkPrepass
uintptr_t sub_66ea3d0_c19_step_renderchunk_prepass(ChunkState_66ea3d0_c19& s);
// RenderChunkFogAlpha (body B)
uintptr_t sub_66ea3d0_c19_step_fogalpha_b(ChunkState_66ea3d0_c19& s);
// LightMapTexture (body A)
uintptr_t sub_66ea3d0_c19_step_lightmap_2(ChunkState_66ea3d0_c19& s);
// SeasonsTexture
uintptr_t sub_66ea3d0_c19_step_seasons(ChunkState_66ea3d0_c19& s);
// TextureShiftBufferData
uintptr_t sub_66ea3d0_c19_step_texshift_buffer(ChunkState_66ea3d0_c19& s);
// RenderChunkFogAlpha (body C)
uintptr_t sub_66ea3d0_c19_step_fogalpha_c(ChunkState_66ea3d0_c19& s);
// RenderChunkFogAlpha (body D)
uintptr_t sub_66ea3d0_c19_step_fogalpha_d(ChunkState_66ea3d0_c19& s);

// Unwind funclets
uintptr_t sub_66ea3d0_c19_step_abort_lightmap(ChunkState_66ea3d0_c19& s);     // 0x66f89ad
uintptr_t sub_66ea3d0_c19_step_abort_seasons(ChunkState_66ea3d0_c19& s);      // 0x66f8f0b
uintptr_t sub_66ea3d0_c19_step_abort_texshiftbuf(ChunkState_66ea3d0_c19& s);  // 0x66f9210
uintptr_t sub_66ea3d0_c19_step_abort_fogalpha_b(ChunkState_66ea3d0_c19& s);   // 0x66f9210 (same)
uintptr_t sub_66ea3d0_c19_step_abort_fogalpha_c(ChunkState_66ea3d0_c19& s);   // 0x66f8f0b (same)

// Empty string handlers (je targets)
uintptr_t sub_66ea3d0_c19_step_empty_viewpos(ChunkState_66ea3d0_c19& s);       // 0x66f89b3
uintptr_t sub_66ea3d0_c19_step_empty_fogdist(ChunkState_66ea3d0_c19& s);       // 0x66f89c2
uintptr_t sub_66ea3d0_c19_step_empty_meshctx(ChunkState_66ea3d0_c19& s);        // 0x66f89d1
uintptr_t sub_66ea3d0_c19_step_empty_terrain(ChunkState_66ea3d0_c19& s);        // 0x66f89e0
uintptr_t sub_66ea3d0_c19_step_empty_texshift_prepass(ChunkState_66ea3d0_c19& s); // 0x66f8f11
uintptr_t sub_66ea3d0_c19_step_empty_texshift(ChunkState_66ea3d0_c19& s);       // 0x66f8f20
uintptr_t sub_66ea3d0_c19_step_empty_parallax(ChunkState_66ea3d0_c19& s);       // 0x66f8f2f
uintptr_t sub_66ea3d0_c19_step_empty_fogalpha_b1(ChunkState_66ea3d0_c19& s);    // 0x66f9201
uintptr_t sub_66ea3d0_c19_step_empty_seasons(ChunkState_66ea3d0_c19& s);        // 0x66f9431
uintptr_t sub_66ea3d0_c19_step_empty_texshiftbuf(ChunkState_66ea3d0_c19& s);    // 0x66f9440
uintptr_t sub_66ea3d0_c19_step_empty_fogalpha_c(ChunkState_66ea3d0_c19& s);     // 0x66f944f

} // namespace native::framebuilder
