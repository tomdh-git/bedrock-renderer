#pragma once
// LIFT 0x6646a89 size 0x931c 1.26.62.01 sub_6646a89 (Item visitor tag 4 body)
// CHUNK 0x6649dc2..0x664b2e9 (part 4/8, tag-body-2: ALPHA_TEST / GlowInk)
//
// Live state at entry 0x6649dc2 (docs/data/native_chunks/6646a89.tsv line 4):
//   rbp = frame base (prologue 0x6646980: sub rsp,0x9B8 ; lea rbp,[rsp+0x80])
//   rbx = visitor object (this)         rsi = shared_ptr control block / vertex buffer
//   rdi = descriptor pointer            r12..r15 = live scratch from the caller chunks
//   frame 0x9B8 bytes.
// The chunk reads/writes the frame through rbp; every slot below is a named
// constant so the layout is auditable.  All callees are class "lift" in
// docs/data/native_functions.tsv; the shared_ptr releases go through the
// compiler's indirect-call slot 0xF99FFA0 (call the pointer in RAX, never
// sub_eea6040 itself).

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native {

// Callees of chunk 0x6649dc2..0x664b2e9, forward-declared with their native
// symbol (all are "lift" in docs/data/native_functions.tsv; their own units
// provide the definitions at the milestone gate).
void sub_e93bf00(void* a0, void* a1, void* a2, void* a3);
void sub_e935700(void* a0, void* a1);
void sub_66b2b30(void* a0, void* a1, std::uint8_t a2);
void sub_eec6ec0(void* a0, void* a1, void* a2);
void sub_eec6eb0(void* a0, void* a1, void* a2);
void sub_bbd46c0(void* a0, void* a1, void* a2);
void sub_5ab9970(void* a0, void* a1, void* a2);
void sub_5679db0(void* a0, void* a1, void* a2);
void sub_bcac390(void* a0, void* a1, void* a2, void* a3, void* a4, void* a5, void* a6);
void sub_bbd7f70(void* a0, void* a1, void* a2, void* a3);
void sub_eec6ed0(void* a0, void* a1, void* a2);
void sub_66a0f60(void* a0, void* a1, void* a2, void* a3, void* a4, void* a5, void* a6);
void sub_e869ff0(void* a0, void* a1);
void sub_56d56a0(void* a0, void* a1, void* a2);
void sub_bcaba00(void* a0, void* a1, void* a2, void* a3, void* a4);

namespace framebuilder {

using u8  = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using uptr = std::uintptr_t;

// ---- frame slots of sub_6646a89, relative to rbp ----
inline constexpr uptr kFrameSize_6646a89      = 0x9B8;
inline constexpr uptr kArgBlock_6646a89       = 0x220;  // value/argument scratch record (16-byte vectors)
inline constexpr uptr kParamBlock_6646a89     = 0x5A0;  // { u16 index; u8 present; pad; const void* value }
inline constexpr uptr kIndexBlock_6646a89     = 0x7C0;  // { u16 index; u8 present; ... }
inline constexpr uptr kUniformKey_6646a89     = 0x740;  // { u16 index; u8 present; ... }
inline constexpr uptr kCtxPtr_6646a89         = 0x8A0;  // saved rdx (frame context) at entry
inline constexpr uptr kVisitorLocal_6646a89   = 0x898;  // visitor this (saved in prologue)
inline constexpr uptr kSharedSpill_6646a89    = 0x840;  // shared_ptr source object spilled for release
inline constexpr uptr kMeshFlag_6646a89       = 0x818;  // mesh-fallback enabled byte
inline constexpr uptr kUboArray_6646a89       = 0x48;   // array of 16-byte uniform entries
inline constexpr uptr kUboCount_6646a89       = 0x52;   // u16 entry count of kUboArray
inline constexpr uptr kVtxArray_6646a89       = 0x58;   // array of 0x30-byte vertex entries
inline constexpr uptr kVtxCount_6646a89       = 0x62;   // u16 entry count of kVtxArray
inline constexpr std::ptrdiff_t kStackArg0_6646a89 = -0x60; // [rsp+0x20] = [rbp-0x60], 5th call argument

// Additional frame slots used in this chunk:
inline constexpr uptr kSlot_620_6646a89       = 0x620;  // counter / index
inline constexpr uptr kSlot_6A8_6646a89       = 0x6A8;  // counter / index
inline constexpr uptr kSlot_118_6646a89       = 0x118;  // counter / index
inline constexpr uptr kSlot_90_6646a89        = 0x90;   // counter / index
inline constexpr uptr kSlot_290_6646a89       = 0x290;  // counter / index
inline constexpr uptr kSlot_308_6646a89       = 0x308;  // counter / index
inline constexpr uptr kSlot_1A0_6646a89       = 0x1A0;  // counter / index
inline constexpr uptr kSlot_7C8_6646a89       = 0x7C8;  // qword spill
inline constexpr uptr kSlot_7D0_6646a89       = 0x7D0;  // xmm spill
inline constexpr uptr kSlot_7E0_6646a89       = 0x7E0;  // qword spill
inline constexpr uptr kSlot_7F0_6646a89       = 0x7F0;  // qword spill
inline constexpr uptr kSlot_7F8_6646a89       = 0x7F8;  // switch index
inline constexpr uptr kSlot_880_6646a89       = 0x880;  // qword spill
inline constexpr uptr kSlot_888_6646a89       = 0x888;  // qword spill
inline constexpr uptr kSlot_140_6646a89       = 0x140;  // xmm spill
inline constexpr uptr kSlot_150_6646a89       = 0x150;  // qword spill
inline constexpr uptr kSlot_158_6646a89       = 0x158;  // qword spill
inline constexpr uptr kSlot_220_6646a89       = 0x220;  // string/value record
inline constexpr uptr kSlot_238_6646a89       = 0x238;  // qword spill (string ptr)
inline constexpr uptr kSlot_250_6646a89       = 0x250;  // qword spill
inline constexpr uptr kSlot_580_6646a89       = 0x580;  // byte flag
inline constexpr uptr kSlot_598_6646a89       = 0x598;  // dword flag
inline constexpr uptr kSlot_1E8_6646a89       = 0x1E8;  // dword spill
inline constexpr uptr kSlot_740_6646a89       = 0x740;  // dword spill
inline constexpr uptr kSlot_744_6646a89       = 0x744;  // byte flag
inline constexpr uptr kSlot_748_6646a89       = 0x748;  // qword spill
inline constexpr uptr kSlot_750_6646a89       = 0x750;  // dword spill
inline constexpr uptr kSlot_754_6646a89       = 0x754;  // byte flag
inline constexpr uptr kSlot_758_6646a89       = 0x758;  // xmm spill
inline constexpr uptr kSlot_760_6646a89       = 0x760;  // qword spill
inline constexpr uptr kSlot_768_6646a89       = 0x768;  // dword spill
inline constexpr uptr kSlot_770_6646a89       = 0x770;  // qword spill
inline constexpr uptr kSlot_778_6646a89       = 0x778;  // switch index
inline constexpr uptr kSlot_798_6646a89       = 0x798;  // byte gate
inline constexpr uptr kSlot_7B8_6646a89       = 0x7B8;  // dword spill
inline constexpr uptr kSlot_7BC_6646a89       = 0x7BC;  // dword spill
inline constexpr uptr kSlot_7C0_6646a89       = 0x7C0;  // index/present record
inline constexpr uptr kSlot_7C2_6646a89       = 0x7C2;  // byte present
inline constexpr uptr kSlot_7CC_6646a89       = 0x7CC;  // xmm spill
inline constexpr uptr kSlot_7DC_6646a89       = 0x7DC;  // xmm spill
inline constexpr uptr kSlot_7E8_6646a89       = 0x7E8;  // qword spill
inline constexpr uptr kSlot_870_6646a89       = 0x870;  // dword flag
inline constexpr uptr kSlot_87F_6646a89       = 0x87F;  // byte flag
inline constexpr uptr kSlot_6D0_6646a89       = 0x6D0;  // byte spill
inline constexpr uptr kSlot_6E0_6646a89       = 0x6E0;  // xmm spill
inline constexpr uptr kSlot_6F0_6646a89       = 0x6F0;  // xmm spill
inline constexpr uptr kSlot_700_6646a89       = 0x700;  // qword spill
inline constexpr uptr kSlot_718_6646a89       = 0x718;  // byte flag
inline constexpr uptr kSlot_38_6646a89        = 0x38;   // record field
inline constexpr uptr kSlot_48_6646a89        = 0x48;   // byte flag
inline constexpr uptr kSlot_300_6646a89       = 0x300;  // qword spill
inline constexpr uptr kSlot_310_6646a89       = 0x310;  // xmm spill
inline constexpr uptr kSlot_314_6646a89       = 0x314;  // xmm spill
inline constexpr uptr kSlot_324_6646a89       = 0x324;  // xmm spill
inline constexpr uptr kSlot_334_6646a89       = 0x334;  // xmm spill
inline constexpr uptr kSlot_344_6646a89       = 0x344;  // xmm spill
inline constexpr uptr kSlot_348_6646a89       = 0x348;  // byte flag
inline constexpr uptr kSlot_350_6646a89       = 0x350;  // qword spill
inline constexpr uptr kSlot_358_6646a89       = 0x358;  // qword spill
inline constexpr uptr kSlot_360_6646a89       = 0x360;  // xmm spill
inline constexpr uptr kSlot_368_6646a89       = 0x368;  // xmm spill
inline constexpr uptr kSlot_378_6646a89       = 0x378;  // qword spill
inline constexpr uptr kSlot_390_6646a89       = 0x390;  // qword spill
inline constexpr uptr kSlot_398_6646a89       = 0x398;  // byte flag
inline constexpr uptr kSlot_5A4_6646a89       = 0x5A4;  // dword spill
inline constexpr uptr kSlot_5A8_6646a89       = 0x5A8;  // byte spill
inline constexpr uptr kSlot_5AC_6646a89       = 0x5AC;  // dword spill
inline constexpr uptr kSlot_5B0_6646a89       = 0x5B0;  // word spill
inline constexpr uptr kSlot_5B2_6646a89       = 0x5B2;  // byte spill
inline constexpr uptr kSlot_5B4_6646a89       = 0x5B4;  // dword spill
inline constexpr uptr kSlot_5B8_6646a89       = 0x5B8;  // byte spill
inline constexpr uptr kSlot_5BC_6646a89       = 0x5BC;  // xmm spill
inline constexpr uptr kSlot_5C8_6646a89       = 0x5C8;  // xmm spill
inline constexpr uptr kSlot_5D8_6646a89       = 0x5D8;  // byte spill
inline constexpr uptr kSlot_5DC_6646a89       = 0x5DC;  // qword spill
inline constexpr uptr kSlot_5E4_6646a89       = 0x5E4;  // dword spill
inline constexpr uptr kSlot_5E8_6646a89       = 0x5E8;  // byte spill
inline constexpr uptr kSlot_5EC_6646a89       = 0x5EC;  // qword spill
inline constexpr uptr kSlot_5F2_6646a89       = 0x5F2;  // qword spill
inline constexpr uptr kSlot_5FA_6646a89       = 0x5FA;  // byte spill
inline constexpr uptr kSlot_5FC_6646a89       = 0x5FC;  // xmm spill
inline constexpr uptr kSlot_604_6646a89       = 0x604;  // dword spill
inline constexpr uptr kSlot_608_6646a89       = 0x608;  // qword spill
inline constexpr uptr kSlot_610_6646a89       = 0x610;  // qword spill
inline constexpr uptr kSlot_628_6646a89       = 0x628;  // byte gate
inline constexpr uptr kSlot_670_6646a89       = 0x670;  // qword spill
inline constexpr uptr kSlot_680_6646a89       = 0x680;  // qword spill
inline constexpr uptr kSlot_698_6646a89       = 0x698;  // byte gate
inline constexpr uptr kSlot_660_6646a89       = 0x660;  // qword spill

// ---- image-relative addresses read/called by this chunk ----
inline constexpr uptr kStrFullscreenCubeOverlay_6646a89 = 0xF51E3D7;  // "fullscreen_cube_overlay"
inline constexpr uptr kStrUvSelectionOverlay_6646a89    = 0xF51FE2B;  // "shaders/uv_selection_overlay.vertex"
inline constexpr uptr kConstECaptureTexture_6646a89     = 0xF5C6AE8;  // "eCapture texture"
inline constexpr uptr kConstUIStructureVolume_6646a89   = 0xF5C6AD8;  // "UIStructureVolumeCapture texture"
inline constexpr uptr kConstMat4_6646a89                = 0xF275E70;  // matrix constant
inline constexpr uptr kConstFloat_6646a89               = 0xF07C974;  // float constant
inline constexpr uptr kData_1233E1A8_6646a89            = 0x1233E1A8; // global pointer
inline constexpr uptr kData_128767C8_6646a89            = 0x128767C8; // TLS index
inline constexpr uptr kData_128C1A5E_6646a89            = 0x128C1A5E; // word constant
inline constexpr uptr kData_129F8310_6646a89            = 0x129F8310; // type id
inline constexpr uptr kData_129F8320_6646a89            = 0x129F8320; // type id
inline constexpr uptr kData_129F8328_6646a89            = 0x129F8328; // type id
inline constexpr uptr kData_129F8330_6646a89            = 0x129F8330; // type id
inline constexpr uptr kData_129F8348_6646a89            = 0x129F8348; // type id
inline constexpr uptr kData_129F8350_6646a89            = 0x129F8350; // type id
inline constexpr uptr kData_129F8318_6646a89            = 0x129F8318; // type id
inline constexpr uptr kData_129F9338_6646a89            = 0x129F9338; // type id
inline constexpr uptr kData_129F9218_6646a89            = 0x129F9218; // type id
inline constexpr uptr kData_129F9348_6646a89            = 0x129F9348; // type id
inline constexpr uptr kData_129F9358_6646a89            = 0x129F9358; // type id
inline constexpr uptr kData_129F9368_6646a89            = 0x129F9368; // type id
inline constexpr uptr kData_129F9370_6646a89            = 0x129F9370; // TLS guard
inline constexpr uptr kData_129F9378_6646a89            = 0x129F9378; // type id
inline constexpr uptr kData_129F9380_6646a89            = 0x129F9380; // TLS guard
inline constexpr uptr kData_129F9CD0_6646a89            = 0x129F9CD0; // type id
inline constexpr uptr kData_129F9CE0_6646a89            = 0x129F9CE0; // type id
inline constexpr uptr kData_129FB158_6646a89            = 0x129FB158; // qword pointer
inline constexpr uptr kData_129FB168_6646a89            = 0x129FB168; // TLS guard
inline constexpr uptr kData_129F9AD0_6646a89            = 0x129F9AD0; // qword pointer
inline constexpr uptr kData_129F9AE0_6646a89            = 0x129F9AE0; // TLS guard
inline constexpr uptr kData_129CA5E0_6646a89            = 0x129CA5E0; // TLS guard
inline constexpr uptr kData_129FB1B0_6646a89            = 0x129FB1B0; // TLS guard
inline constexpr uptr kData_F2BF36C_6646a89             = 0xF2BF36C;  // jump table
inline constexpr uptr kData_F2BF31C_6646a89             = 0xF2BF31C;  // jump table
inline constexpr uptr kData_F2BF32C_6646a89             = 0xF2BF32C;  // jump table
inline constexpr uptr kData_F2BF2FC_6646a89             = 0xF2BF2FC;  // jump table
inline constexpr uptr kData_F2BF35C_6646a89             = 0xF2BF35C;  // jump table
inline constexpr uptr kData_F2BF34C_6646a89             = 0xF2BF34C;  // jump table
inline constexpr uptr kData_F2BF37C_6646a89             = 0xF2BF37C;  // jump table
inline constexpr uptr kData_F2BF38C_6646a89             = 0xF2BF38C;  // jump table
inline constexpr uptr kData_EEC8060_6646a89             = 0xEEC8060;  // float broadcast
inline constexpr uptr kSlotSharedRelease_6646a89        = 0xF99FFA0;  // [slot] -> guard thunk -> RAX
inline constexpr uptr kConstDouble_6646a89              = 0xEFD3400;  // double constant

// ---- chunk state handed between chunk steps ----
struct ChunkState_6646a89_c03 {
    uptr rbp;   // frame base (rsp+0x80)
    uptr rbx;   // visitor object
    uptr rsi;   // shared_ptr control block / vertex buffer
    uptr rdi;   // descriptor pointer
    uptr r12;
    uptr r13;
    uptr r14;
    uptr r15;
    uptr rax;
    uptr rcx;
    uptr rdx;
    uptr r8;
    uptr r9;
    uptr r10;
    uptr r11;
    // XMM6-XMM13 are preserved in the frame at [rbp+0x8B0..0x920]
    // but we don't track them individually in the chunk state struct
    // as they are spilled/restored via the frame.
};

static_assert(sizeof(ChunkState_6646a89_c03) == 0x78, "ChunkState_6646a89_c03 size mismatch");
static_assert(offsetof(ChunkState_6646a89_c03, rbp) == 0x00, "rbp offset mismatch");
static_assert(offsetof(ChunkState_6646a89_c03, rbx) == 0x08, "rbx offset mismatch");
static_assert(offsetof(ChunkState_6646a89_c03, rsi) == 0x10, "rsi offset mismatch");
static_assert(offsetof(ChunkState_6646a89_c03, rdi) == 0x18, "rdi offset mismatch");
static_assert(offsetof(ChunkState_6646a89_c03, r12) == 0x20, "r12 offset mismatch");
static_assert(offsetof(ChunkState_6646a89_c03, r13) == 0x28, "r13 offset mismatch");
static_assert(offsetof(ChunkState_6646a89_c03, r14) == 0x30, "r14 offset mismatch");
static_assert(offsetof(ChunkState_6646a89_c03, r15) == 0x38, "r15 offset mismatch");
static_assert(offsetof(ChunkState_6646a89_c03, rax) == 0x40, "rax offset mismatch");
static_assert(offsetof(ChunkState_6646a89_c03, rcx) == 0x48, "rcx offset mismatch");
static_assert(offsetof(ChunkState_6646a89_c03, rdx) == 0x50, "rdx offset mismatch");
static_assert(offsetof(ChunkState_6646a89_c03, r8)  == 0x58, "r8 offset mismatch");
static_assert(offsetof(ChunkState_6646a89_c03, r9)  == 0x60, "r9 offset mismatch");
static_assert(offsetof(ChunkState_6646a89_c03, r10) == 0x68, "r10 offset mismatch");
static_assert(offsetof(ChunkState_6646a89_c03, r11) == 0x70, "r11 offset mismatch");

// TLS guard used by all TLS lookups in this chunk:
//   mov eax,[guard] ; mov ecx,[0x128767C8] ; mov rdx,gs:[0x58]
//   mov rcx,[rdx+rcx*8] ; cmp eax,[rcx+4] ; jg <cold path>
inline bool tls_guard_jg_6646a89(uptr image, uptr guard_rva) {
    const u32 guard = *reinterpret_cast<const u32*>(image + guard_rva);
    const u32 index = *reinterpret_cast<const u32*>(image + kData_128767C8_6646a89);
    const uptr tls  = __readgsqword(0x58);
    const uptr slot = *reinterpret_cast<const uptr*>(tls + static_cast<uptr>(index) * 8u);
    return static_cast<std::int32_t>(guard) > *reinterpret_cast<const std::int32_t*>(slot + 4);
}

} // namespace framebuilder
} // namespace native
