#pragma once
// LIFT 0x6646a89 size 0x931c 1.26.62.01 sub_6646a89 (Item visitor tag 4 body)
// CHUNK 0x6648f34..0x6649dc2 (part 3/8, mesh fallback)
//
// Live state at entry 0x6648f34 (docs/data/native_chunks/6646a89.tsv line 4):
//   rbp = frame base (prologue 0x6646980: sub rsp,0x9B8 ; lea rbp,[rsp+0x80])
//   rbx = visitor object (this)         rsi = shared_ptr control block / vertex buffer
//   rdi = descriptor pointer            r12..r15 = live scratch from the caller chunks
//   frame 0x9B8 bytes.
// The chunk reads/writes the frame through rbp; every slot below is a named
// constant so the layout is auditable.  All callees are class "lift" in
// docs/data/native_functions.tsv (0x6698060, 0xE86B370, 0x5679DB0, 0xBBD7F70,
// 0xBCABA00, 0xE869FF0, 0x66B2B30); the two shared_ptr releases go through the
// compiler's indirect-call slot 0xF99FFA0 (call the pointer in RAX, never
// sub_eea6040 itself).

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native {

// Callees of chunk 0x6648f34..0x6649dc2, forward-declared with their native
// symbol (all are "lift" in docs/data/native_functions.tsv; their own units
// provide the definitions at the milestone gate).
void sub_6698060(void* a0, void* a1);
void sub_e86b370(void* a0, void* a1, void* a2);
void sub_5679db0(void* a0, const void* a1, const void* a2);
void sub_bbd7f70(void* a0, void* a1, void* a2, void* a3);
void sub_bcaba00(void* a0, void* a1, void* a2, void* a3, void* a4);
void sub_e869ff0(void* a0, void* a1);
void sub_66b2b30(void* a0, void* a1, std::uint8_t a2);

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

// ---- image-relative addresses read/called by this chunk ----
inline constexpr uptr kConstDouble_6646a89    = 0xEFD3400;  // double used by the 8 matrix blocks
inline constexpr uptr kFloatEec8060_6646a89   = 0xEEC8060;  // float broadcast source
inline constexpr uptr kTypeA_6646a89          = 0x129F8310;  // uniform type ids
inline constexpr uptr kTypeB_6646a89          = 0x129F9338;
inline constexpr uptr kTypeC_6646a89          = 0x129F9218;
inline constexpr uptr kTypeD_6646a89          = 0x129F8320;
inline constexpr uptr kTypeE_6646a89          = 0x129F8328;
inline constexpr uptr kTypeF_6646a89          = 0x129F8330;
inline constexpr uptr kTypeG_6646a89          = 0x129F8348;
inline constexpr uptr kTypeH_6646a89          = 0x129F8350;
inline constexpr uptr kTypeI_6646a89          = 0x129F8318;
inline constexpr uptr kTypeJ_6646a89          = 0x129F9348;
inline constexpr uptr kTypeK_6646a89          = 0x129F9358;
inline constexpr uptr kTlsGuardA_6646a89      = 0x129F9340;
inline constexpr uptr kTlsGuardB_6646a89      = 0x129F9220;
inline constexpr uptr kTlsGuardC_6646a89      = 0x129F9350;
inline constexpr uptr kTlsGuardD_6646a89      = 0x129F9360;
inline constexpr uptr kTlsIndex_6646a89       = 0x128767C8;
inline constexpr uptr kSlotSharedRelease_6646a89 = 0xF99FFA0; // [slot] -> guard thunk -> RAX
inline constexpr uptr kSwitchA_6646a89        = 0xF2BF37C;  // 4-entry table used at 0x66495A0
inline constexpr uptr kSwitchB_6646a89        = 0xF2BF38C;  // 4-entry table used at 0x6649D9E
inline constexpr uptr kSwitchOuter_6646a89    = 0xF2BF34C;  // table whose tags 2/3 enter 0x66495C4/0x66495D7

// ---- chunk state handed between chunk steps ----
struct ChunkState_6646a89_c02 {
    uptr rbp;   // frame base (rsp+0x80)
    uptr rbx;   // visitor object
    uptr rsi;   // shared_ptr control block / vertex buffer
    uptr rdi;   // descriptor pointer (clobbered inside the chunk at 0x664950F)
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
};

static_assert(sizeof(ChunkState_6646a89_c02) == 0x78, "ChunkState_6646a89_c02 size mismatch");
static_assert(offsetof(ChunkState_6646a89_c02, rbp) == 0x00, "rbp offset mismatch");
static_assert(offsetof(ChunkState_6646a89_c02, rbx) == 0x08, "rbx offset mismatch");
static_assert(offsetof(ChunkState_6646a89_c02, rsi) == 0x10, "rsi offset mismatch");
static_assert(offsetof(ChunkState_6646a89_c02, rdi) == 0x18, "rdi offset mismatch");
static_assert(offsetof(ChunkState_6646a89_c02, r12) == 0x20, "r12 offset mismatch");
static_assert(offsetof(ChunkState_6646a89_c02, r13) == 0x28, "r13 offset mismatch");
static_assert(offsetof(ChunkState_6646a89_c02, r14) == 0x30, "r14 offset mismatch");
static_assert(offsetof(ChunkState_6646a89_c02, r15) == 0x38, "r15 offset mismatch");
static_assert(offsetof(ChunkState_6646a89_c02, rax) == 0x40, "rax offset mismatch");
static_assert(offsetof(ChunkState_6646a89_c02, rcx) == 0x48, "rcx offset mismatch");
static_assert(offsetof(ChunkState_6646a89_c02, rdx) == 0x50, "rdx offset mismatch");
static_assert(offsetof(ChunkState_6646a89_c02, r8)  == 0x58, "r8 offset mismatch");
static_assert(offsetof(ChunkState_6646a89_c02, r9)  == 0x60, "r9 offset mismatch");
static_assert(offsetof(ChunkState_6646a89_c02, r10) == 0x68, "r10 offset mismatch");
static_assert(offsetof(ChunkState_6646a89_c02, r11) == 0x70, "r11 offset mismatch");

static_assert(kArgBlock_6646a89 == 0x220, "argument block offset mismatch");
static_assert(kParamBlock_6646a89 == 0x5A0, "parameter block offset mismatch");
static_assert(kIndexBlock_6646a89 == 0x7C0, "index block offset mismatch");
static_assert(kUniformKey_6646a89 == 0x740, "uniform key offset mismatch");
static_assert(kCtxPtr_6646a89 == 0x8A0, "frame context offset mismatch");
static_assert(kSharedSpill_6646a89 == 0x840, "shared spill offset mismatch");
static_assert(kUboArray_6646a89 == 0x48, "uniform array offset mismatch");
static_assert(kVtxArray_6646a89 == 0x58, "vertex array offset mismatch");

// TLS guard used by all four TLS lookups in this chunk:
//   mov eax,[guard] ; mov ecx,[0x128767C8] ; mov rdx,gs:[0x58]
//   mov rcx,[rdx+rcx*8] ; cmp eax,[rcx+4] ; jg <cold path>
inline bool tls_guard_jg_6646a89(uptr image, uptr guard_rva) {
    const u32 guard = *reinterpret_cast<const u32*>(image + guard_rva);
    const u32 index = *reinterpret_cast<const u32*>(image + kTlsIndex_6646a89);
    const uptr tls  = __readgsqword(0x58);
    const uptr slot = *reinterpret_cast<const uptr*>(tls + static_cast<uptr>(index) * 8u);
    return static_cast<std::int32_t>(guard) > *reinterpret_cast<const std::int32_t*>(slot + 4);
}

} // namespace framebuilder
} // namespace native
