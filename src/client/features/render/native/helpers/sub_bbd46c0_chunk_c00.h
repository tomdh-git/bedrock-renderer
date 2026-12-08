#pragma once
#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native {

// LIFT 0xbbd46c0 size 0x2e89 1.26.62.01 sub_bbd46c0 (chunk c00: 0xbbd46c0..0xbbd5e57)
// Chunk state shared between chunk c00 (entry) and chunk c01 (0xbbd5e57..0xbbd7549).
// Live state at boundary 0xbbd5e57: rbp, rsp=rbp-0x80, rbx=a3, r12=0x100000001B3,
// r13=a2+0xE0, r14=a2, r15=0x128C4FD0, rdi=[0x128C5038], rsi=[0x128C5040], xmm6,
// and the whole local frame [rbp-0x80..rbp+0x410].

// Frame layout constants (from prologue 0xbbd46c0..0xbbd46e9)
// Total frame from entry rsp: 0x40 (8 pushes) + 0x498 = 0x4d8
// rbp = entry_rsp - 0x458, rsp = rbp - 0x80 for the whole body
static constexpr std::size_t kFrameSize = 0x4d8;
static constexpr std::size_t kRbpOffsetFromEntry = 0x458;
static constexpr std::size_t kLocalFrameSize = 0x490; // [rbp-0x80..rbp+0x410]

// Saved GPR image offsets relative to rbp
static constexpr std::size_t kSavedRbp  = 0x450;
static constexpr std::size_t kSavedR15  = 0x448;
static constexpr std::size_t kSavedR14  = 0x440;
static constexpr std::size_t kSavedR13  = 0x438;
static constexpr std::size_t kSavedR12  = 0x430;
static constexpr std::size_t kSavedRsi  = 0x428;
static constexpr std::size_t kSavedRdi  = 0x420;
static constexpr std::size_t kSavedRbx  = 0x418;
static constexpr std::size_t kSavedXmm7 = 0x400;
static constexpr std::size_t kSavedXmm6 = 0x3f0;
static constexpr std::size_t kSavedMarker = 0x3e8; // -2 marker

// Local slots (observed offsets from rbp)
static constexpr std::size_t kSlotTmpOutPtr   = 0xFFFFFFA8; // rbp-0x58 (negative local)
static constexpr std::size_t kSlotKeyArray    = 0xE0;       // 5-entry 0x20-stride array [rbp+0xE0..0x17F]
static constexpr std::size_t kSlotKeyCount    = 0x180;      // element count of key array
static constexpr std::size_t kSlotA1Spill     = 0x1A8;      // a1 (rdx at entry)
static constexpr std::size_t kSlotA0Spill     = 0x308;      // a0 (rcx at entry, out pointer)
static constexpr std::size_t kSlotA2Spill     = 0x3C0;      // a2 (r8 at entry)
static constexpr std::size_t kSlotFlag1A4     = 0x1A4;      // byte flag set to 1
static constexpr std::size_t kSlotScratch230  = 0x230;      // scratch triple
static constexpr std::size_t kSlotScratch2E0  = 0x2E0;      // scratch for string build
static constexpr std::size_t kSlotStrPtr      = 0x398;      // string/span pointer
static constexpr std::size_t kSlotHashState   = 0x3A0;      // FNV hash accumulator
static constexpr std::size_t kSlotHashByte    = 0x3A8;      // byte from hash
static constexpr std::size_t kSlot3BC         = 0x3BC;      // dword flag
static constexpr std::size_t kSlot3CF         = 0x3CF;      // byte
static constexpr std::size_t kSlot3D0         = 0x3D0;      // qword
static constexpr std::size_t kSlot3D2         = 0x3D2;      // byte
static constexpr std::size_t kSlot3D8         = 0x3D8;      // qword

// Global data addresses (RVAs, accessed via imageBase() + rva)
static constexpr uint32_t kGlobalF7C86B5  = 0xF7C86B5;  // "ALPHA_TEST"
static constexpr uint32_t kGlobalF7C86BD  = 0xF7C86BD;  // word (len)
static constexpr uint32_t kGlobal1232E708 = 0x1232E708;
static constexpr uint32_t kGlobalF51E3D7  = 0xF51E3D7;  // "fullscreen_cube_overlay"
static constexpr uint32_t kGlobalF7CB19C  = 0xF7CB19C;  // "INT_MASK"
static constexpr uint32_t kGlobalF7CB18D  = 0xF7CB18D;  // "ENABLE_VERTEX_TINT_MASK"
static constexpr uint32_t kGlobal1233E1A8 = 0x1233E1A8; // allocator
static constexpr uint32_t kGlobalF99FFA0  = 0xF99FFA0;  // data slot -> sub_eea6040
static constexpr uint32_t kGlobalF52CF6A  = 0xF52CF6A;  // "AlphaTest"
static constexpr uint32_t kGlobalF5F4D16  = 0xF5F4D16;  // "On_DiscardValueBased"
static constexpr uint32_t kGlobalF5F4CFF  = 0xF5F4CFF;  // "On_VertexTintMaskBased"
static constexpr uint32_t kGlobalF531E40  = 0xF531E40;  // "MultiColorTint"
static constexpr uint32_t kGlobalF598D3A  = 0xF598D3A;
static constexpr uint32_t kGlobalF557304  = 0xF557304;  // "UseTextures"
static constexpr uint32_t kGlobalF5BAC48  = 0xF5BAC48;
static constexpr uint32_t kGlobalF7C8894  = 0xF7C8894;  // "MULTI_COLOR_TINT"
static constexpr uint32_t kGlobalF5A9E64  = 0xF5A9E64;  // "SingleBlock"
static constexpr uint32_t kGlobalF7CA278  = 0xF7CA278;  // "SingleBlockForwardPBR"
static constexpr uint32_t kGlobalF549139  = 0xF549139;  // "SingleBlockPrepass"
static constexpr uint32_t kGlobalF563B37  = 0xF563B37;  // "MeshFallbackPosUVNormalColor"
static constexpr uint32_t kGlobalF7CA28E  = 0xF7CA28E;  // "MeshFallbackForwardPBR"
static constexpr uint32_t kGlobalF54914C  = 0xF54914C;  // "MeshFallbackPrepass"
static constexpr uint32_t kGlobalF51FE15  = 0xF51FE15;  // "shaders/entity.vertex"
static constexpr uint32_t kGlobalF51FE6C  = 0xF51FE6C;  // "shaders/banner.vertex"
static constexpr uint32_t kGlobalF53A332  = 0xF53A332;
static constexpr uint32_t kGlobalF5B7E07  = 0xF5B7E07;  // "PointLightShading"
static constexpr uint32_t kGlobal1233E1B0 = 0x1233E1B0;
static constexpr uint32_t kGlobalE93BF00  = 0xE93BF00;  // UNRESOLVED
static constexpr uint32_t kGlobalE935700  = 0xE935700;  // boundary (os)
static constexpr uint32_t kGlobalEEC7570  = 0xEEC7570;  // UNRESOLVED
static constexpr uint32_t kGlobal9D6D0    = 0x9D6D0;    // boundary (stl)
static constexpr uint32_t kGlobalEEC6EC0  = 0xEEC6EC0;  // lift
static constexpr uint32_t kGlobalEEC6EB0  = 0xEEC6EB0;  // lift
static constexpr uint32_t kGlobal129CA5E0 = 0x129CA5E0;
static constexpr uint32_t kGlobal128767C8 = 0x128767C8;
static constexpr uint32_t kGlobalF09AA70  = 0xF09AA70;
static constexpr uint32_t kGlobal12ADF308 = 0x12ADF308;
static constexpr uint32_t kGlobal12ADF300 = 0x12ADF300;
static constexpr uint32_t kGlobal128C4FD0 = 0x128C4FD0;
static constexpr uint32_t kGlobal128C5030 = 0x128C5030;
static constexpr uint32_t kGlobal128C5038 = 0x128C5038;
static constexpr uint32_t kGlobalEEC59F0  = 0xEEC59F0;  // lift
static constexpr uint32_t kGlobal567D280  = 0x567D280;  // lift
static constexpr uint32_t kGlobal58F330   = 0x58F330;   // boundary (stl)
static constexpr uint32_t kGlobal567CF50  = 0x567CF50;  // lift
static constexpr uint32_t kGlobal567D9F0  = 0x567D9F0;  // lift
static constexpr uint32_t kGlobal567DBB0  = 0x567DBB0;  // lift
static constexpr uint32_t kGlobal9B020    = 0x9B020;    // lift
static constexpr uint32_t kGlobal567E2B0  = 0x567E2B0;  // lift
static constexpr uint32_t kGlobalBCBF730  = 0xBCBF730;  // lift
static constexpr uint32_t kGlobal82BE0    = 0x82BE0;    // boundary (stl)
static constexpr uint32_t kGlobalEEC5A10  = 0xEEC5A10;  // lift
static constexpr uint32_t kGlobalEEC59F0  = 0xEEC59F0;  // lift
static constexpr uint32_t kGlobalF536687  = 0xF536687;  // "shaders/texture_ccolor.fragment"
static constexpr uint32_t kGlobalF5366A7  = 0xF5366A7;  // "shaders/current_color.fragment"
static constexpr uint32_t kGlobalF536667  = 0xF536667;  // "shaders/texture_cutout.fragment"
static constexpr uint32_t kGlobalF5366C6  = 0xF5366C6;  // "shaders/texture_blend.fragment"
static constexpr uint32_t kGlobalF536651  = 0xF536651;  // "shaders/text.fragment"
static constexpr uint32_t kGlobalE86B370  = 0xE86B370;  // lift
static constexpr uint32_t kGlobalE943178  = 0xE943178;  // UNRESOLVED
static constexpr uint32_t kGlobalE94319C  = 0xE94319C;  // UNRESOLVED
static constexpr uint32_t kGlobalCBF29CE  = 0xCBF29CE484222325ULL; // FNV basis (but stored in r8)
static constexpr uint32_t kGlobal100000001B3 = 0x100000001B3; // FNV prime (r12)
static constexpr uint32_t kGlobal9E3779B9 = 0x9E3779B9;

// Chunk state: contains the entire frame buffer plus live callee-saved registers
// Frame buffer covers [rbp-0x80 .. rbp+0x458] = 0x4d8 + 0x80 = 0x558 bytes
struct ChunkState_c00 {
    alignas(16) std::uint8_t frame[0x558]; // full frame including saved image
    std::uint64_t rbx;
    std::uint64_t r12;
    std::uint64_t r13;
    std::uint64_t r14;
    std::uint64_t r15;
    std::uint64_t rdi;
    std::uint64_t rsi;
    __m128 xmm6;
};

static_assert(sizeof(ChunkState_c00) >= 0x558 + 8*7 + 16, "ChunkState_c00 layout");

// Frame accessor: rbp points at frame + 0x108 (since rbp = entry_rsp - 0x458, frame starts at entry_rsp - 0x4d8)
inline std::uint8_t* frameBase(ChunkState_c00& s) { return s.frame; }
inline std::uint8_t* rbpPtr(ChunkState_c00& s) { return s.frame + 0x80; }
template <typename T>
inline T& FR(ChunkState_c00& s, std::size_t off) {
    return *reinterpret_cast<T*>(rbpPtr(s) + off);
}
inline std::uint8_t* FR_ptr(ChunkState_c00& s, std::size_t off) {
    return rbpPtr(s) + off;
}

// Forward declarations for callees (lift set) used by this chunk.
extern "C" void sub_358c40(void* a, void* b);                // boundary (stl)
extern "C" void sub_9b020(void* a, void* b, void* c);        // lift
extern "C" void sub_5679db0(void* a, void* b, void* c);      // lift
extern "C" void sub_567cf50(void* a, void* b);               // lift
extern "C" void sub_567d280(void* a, void* b, void* c);      // lift
extern "C" void sub_567d9f0(void* a, void* b);               // lift
extern "C" void sub_567db00(void* a);                        // lift
extern "C" void sub_567dbb0(void* a, void* b, void* c, void* d); // lift
extern "C" void sub_567e2b0(void* a, void* b);               // lift
extern "C" void sub_82be0(void* a);                          // boundary (stl)
extern "C" void sub_9d6d0(void* a, std::uint64_t b, void* c); // boundary (stl)
extern "C" void sub_bcaba00(void* a);                        // lift
extern "C" void sub_bcbf730(void* a, void* b, void* c);      // lift
extern "C" void sub_e86b370(void* a, void* b, void* c);      // lift
extern "C" void sub_eec59f0(void*);                          // lift
extern "C" void sub_58f330(void*);                           // boundary (stl)
extern "C" void sub_eec6eb0(void* a, void* b, std::uint64_t c); // lift
extern "C" void sub_eec6ec0(void* a, void* b, std::uint64_t c); // lift
extern "C" void sub_eec5a10(void* a);                        // lift
extern "C" void sub_9bc830(std::uint64_t a);                 // boundary (alloc)
// unresolved (forward-declared pending classification)
extern "C" void sub_e93bf00(void* a, void* b, std::uint64_t c, std::uint64_t d);
extern "C" void sub_eec7570(void* a);
extern "C" void sub_e935700(void* a, std::uint64_t b);       // boundary (os)
extern "C" void sub_e943178(void* a);
extern "C" void sub_e94319c(void* a);

// chunk 2 entry (forward-declared)
extern "C" void sub_bbd46c0_chunk_c01(ChunkState_c00& s);

// Step function for chunk c00.
void sub_bbd46c0_chunk_c00(ChunkState_c00& s);

} // namespace native