#pragma once
// Layout constants, frame slots and callee declarations for the complete lift of
// sub_668f080 (VV frame-graph builder), 1.26.62.01, RVA 0x668f080, size 0x1c4a.
// Single merged function covering chunks:
//   c00 0x668f080..0x668fc02  (prologue, 4 TLS version-guard gates, key/string build,
//                          3 sub_668ecb0 map inserts, node build, shared_ptr release,
//                          shared epilogue, ret)
//   c01 0x668fc02..0x66903aa  (cache-reset exit, pose match, 2 pose copies,
//                          map bucket realloc, 6-entry insert loop)
//   c02 0x66903aa..0x6690cca  (component loops 1 and 2, insert marker 3,
//                          convergence, cold region: alloc failures, TLS guards, terminate)
// Signature (x64 Microsoft ABI): void sub_668f080(Self* a0, int32_t* a1, void* a2,
//           PoseCandidate* a3, CullThresholds* a4);  (void return)
//   a0=rcx, a1=rdx, a2=r8, a3=r9, a4=stack [rbp+0x2D0] (first stack argument, caller's rsp+0x20).
// Frame: push rbp,r15,r14,r13,r12,rsi,rdi,rbx; sub rsp,0x2E8; lea rbp,[rsp+0x80].
//   rbp-relative locals span [rbp-0x80 .. rbp+0x268]; a4 lives at [rbp+0x2D0] (caller's stack arg).
// Callee-saved xmm6/7/8 spilled at [rbp+0x230/0x240/0x250], restored by epilogue (0x668fbd8).
// MSVC EH state: [rbp+0x228] = -2 (0x668f0b1); byte [rbp+0x227] on throw paths.
// Two exits: shared epilogue 0x668fbd8 -> 0x668fc01 ret; cache-reset tail jmp 0x668fd4b -> sub_668ef10.

#include <cstddef>
#include <cstdint>
#include <emmintrin.h>
#include <intrin.h>

#include "client/features/render/native/Lift.h"

namespace native {
namespace framebuilder {

// ---------------------------------------------------------------------------
// Frame slot constants (RBP-relative offsets) used across all three chunks.
// ---------------------------------------------------------------------------
constexpr std::ptrdiff_t kFrame_668f080_a2        = 0x210;  // a2 (void*), overwritten with self+0x338 at 0x66900be (chunk c01)
constexpr std::ptrdiff_t kFrame_668f080_mapBaseSlot = 0x210; // same slot as a2 after 0x66900be (map base)
constexpr std::ptrdiff_t kFrame_668f080_self      = 0x218;  // a0 self
constexpr std::ptrdiff_t kFrame_668f080_ehState   = 0x228;  // MSVC EH state (-2)
constexpr std::ptrdiff_t kFrame_668f080_ehFlag    = 0x227;  // EH flag byte on throw paths
constexpr std::ptrdiff_t kFrame_668f080_xmm6Slot  = 0x230;  // saved xmm6
constexpr std::ptrdiff_t kFrame_668f080_xmm7Slot  = 0x240;  // saved xmm7
constexpr std::ptrdiff_t kFrame_668f080_xmm8Slot  = 0x250;  // saved xmm8
constexpr std::ptrdiff_t kFrame_668f080_keyStr    = 0x1E8;  // std::string object ("EnvironmentCapture Cube")
constexpr std::ptrdiff_t kFrame_668f080_keySize   = 0x1F8;  // string size
constexpr std::ptrdiff_t kFrame_668f080_keyCap    = 0x200;  // string capacity
constexpr std::ptrdiff_t kFrame_668f080_keyFlag   = 0x20D;  // string flag byte
constexpr std::ptrdiff_t kFrame_668f080_keyId2    = 0x1D4;  // key id dword (copy of *a1)
constexpr std::ptrdiff_t kFrame_668f080_keyId1    = 0x1D0;  // key id dword (= *a1)
constexpr std::ptrdiff_t kFrame_668f080_keySelf18 = 0x1D8;  // [self+0x18]
constexpr std::ptrdiff_t kFrame_668f080_keyTag    = 0x1DC;  // word tag (0x302)
constexpr std::ptrdiff_t kFrame_668f080_keyOne    = 0x1E0;  // dword = 1
constexpr std::ptrdiff_t kFrame_668f080_keyBsr    = 0x1E4;  // bsr-derived dword
constexpr std::ptrdiff_t kFrame_668f080_keyFour   = 0x208;  // dword = 4
constexpr std::ptrdiff_t kFrame_668f080_str1Dst   = -0x50;  // temp std::string SSO/heap (rbp-0x50)
constexpr std::ptrdiff_t kFrame_668f080_str2Dst   = -0x10;  // temp std::string (rbp-0x10)
constexpr std::ptrdiff_t kFrame_668f080_nodeBase  = 0x140;  // temp map node payload
// Builder temporaries
constexpr std::ptrdiff_t kFrame_668f080_tagWord   = 0x128;  // byte tag 0x300
constexpr std::ptrdiff_t kFrame_668f080_sharedPtr1= 0x130;  // shared_ptr pair first
constexpr std::ptrdiff_t kFrame_668f080_sharedPtr2= 0x138;  // shared_ptr pair second
// Chunk c01/c02 temporaries (rbp+0x70..0x180)
constexpr std::ptrdiff_t kFrame_668f080_strPtr0   = 0x70;   // &self+0x18
constexpr std::ptrdiff_t kFrame_668f080_strPtr1   = 0x78;   // &self+0x30
constexpr std::ptrdiff_t kFrame_668f080_strPtr2   = 0x80;   // &self+0x50
constexpr std::ptrdiff_t kFrame_668f080_nodeTag   = 0x128;  // byte tag 0x300
constexpr std::ptrdiff_t kFrame_668f080_nodeCtrl  = 0x148;  // shared_ptr control
constexpr std::ptrdiff_t kFrame_668f080_nodeW154  = 0x154;  // word
constexpr std::ptrdiff_t kFrame_668f080_nodeW156  = 0x156;  // word
constexpr std::ptrdiff_t kFrame_668f080_nodeDbl   = 0x158;  // double
constexpr std::ptrdiff_t kFrame_668f080_nodeFlt   = 0x160;  // float
constexpr std::ptrdiff_t kFrame_668f080_keyI164   = 0x164;  // int
constexpr std::ptrdiff_t kFrame_668f080_keyI168   = 0x168;  // int
constexpr std::ptrdiff_t kFrame_668f080_keyW16A   = 0x16A;  // word
constexpr std::ptrdiff_t kFrame_668f080_keyW16C   = 0x16C;  // word
constexpr std::ptrdiff_t kFrame_668f080_keyI170   = 0x170;  // int
constexpr std::ptrdiff_t kFrame_668f080_keySP178  = 0x178;  // string ptr
constexpr std::ptrdiff_t kFrame_668f080_keySC180  = 0x180;  // string cap
constexpr std::ptrdiff_t kFrame_668f080_metaW190  = 0x190;  // word
constexpr std::ptrdiff_t kFrame_668f080_metaW192  = 0x192;  // word
constexpr std::ptrdiff_t kFrame_668f080_metaW194  = 0x194;  // word
constexpr std::ptrdiff_t kFrame_668f080_tempRax   = 0x088;  // temp rax save (0x669070e)

// ---------------------------------------------------------------------------
// x86 XMM register model (128-bit) for XMM ops.
// ---------------------------------------------------------------------------
struct Xmm128 {
    uint64_t lo;
    uint64_t hi;
};

// ---------------------------------------------------------------------------
// Unified frame image: [rbp+off] <=> stk[off + 0x80]; valid off in [-0x80 .. 0x2E0].
// This covers every RBP-relative slot read or written by the function.
// ---------------------------------------------------------------------------
static constexpr size_t kFrameImageSize = 0x360;  // 0x2E0 - (-0x80) + 0x80 ... covers [-0x80..0x2E0]

static inline uint8_t* frame668f080(uint8_t* stk, std::ptrdiff_t off) {
    return stk + off + 0x80;
}

// ---------------------------------------------------------------------------
// Static assertions for frame slot constants used by the function.
// ---------------------------------------------------------------------------
static_assert(kFrame_668f080_a2 == 0x210, "a2 slot offset");
static_assert(kFrame_668f080_self == 0x218, "self slot offset");
static_assert(kFrame_668f080_ehState == 0x228, "ehState slot offset");
static_assert(kFrame_668f080_xmm6Slot == 0x230, "xmm6 slot offset");
static_assert(kFrame_668f080_xmm7Slot == 0x240, "xmm7 slot offset");
static_assert(kFrame_668f080_xmm8Slot == 0x250, "xmm8 slot offset");
static_assert(kFrame_668f080_keyStr == 0x1E8, "keyStr slot offset");
static_assert(kFrame_668f080_keySize == 0x1F8, "keySize slot offset");
static_assert(kFrame_668f080_keyCap == 0x200, "keyCap slot offset");
static_assert(kFrame_668f080_keyFlag == 0x20D, "keyFlag slot offset");
static_assert(kFrame_668f080_keyId1 == 0x1D0, "keyId1 slot offset");
static_assert(kFrame_668f080_keyId2 == 0x1D4, "keyId2 slot offset");
static_assert(kFrame_668f080_keySelf18 == 0x1D8, "keySelf18 slot offset");
static_assert(kFrame_668f080_keyTag == 0x1DC, "keyTag slot offset");
static_assert(kFrame_668f080_keyOne == 0x1E0, "keyOne slot offset");
static_assert(kFrame_668f080_keyBsr == 0x1E4, "keyBsr slot offset");
static_assert(kFrame_668f080_keyFour == 0x208, "keyFour slot offset");
static_assert(kFrame_668f080_str1Dst == -0x50, "str1Dst slot offset");
static_assert(kFrame_668f080_str2Dst == -0x10, "str2Dst slot offset");
static_assert(kFrame_668f080_nodeBase == 0x140, "nodeBase slot offset");
static_assert(kFrame_668f080_tagWord == 0x128, "tagWord slot offset");
static_assert(kFrame_668f080_sharedPtr1 == 0x130, "sharedPtr1 slot offset");
static_assert(kFrame_668f080_sharedPtr2 == 0x138, "sharedPtr2 slot offset");
static_assert(kFrame_668f080_strPtr0 == 0x70, "strPtr0 slot offset");
static_assert(kFrame_668f080_strPtr1 == 0x78, "strPtr1 slot offset");
static_assert(kFrame_668f080_strPtr2 == 0x80, "strPtr2 slot offset");
static_assert(kFrame_668f080_keyI164 == 0x164, "keyI164 slot offset");
static_assert(kFrame_668f080_keyI168 == 0x168, "keyI168 slot offset");
static_assert(kFrame_668f080_keyW16A == 0x16A, "keyW16A slot offset");
static_assert(kFrame_668f080_keyW16C == 0x16C, "keyW16C slot offset");
static_assert(kFrame_668f080_keyI170 == 0x170, "keyI170 slot offset");
static_assert(kFrame_668f080_keySP178 == 0x178, "keySP178 slot offset");
static_assert(kFrame_668f080_keySC180 == 0x180, "keySC180 slot offset");
static_assert(kFrame_668f080_metaW190 == 0x190, "metaW190 slot offset");
static_assert(kFrame_668f080_metaW192 == 0x192, "metaW192 slot offset");
static_assert(kFrame_668f080_metaW194 == 0x194, "metaW194 slot offset");
static_assert(kFrame_668f080_tempRax == 0x088, "tempRax slot offset");

// ---------------------------------------------------------------------------
// Forward declarations for lifted callees (native symbols from docs/functions/668f080.md).
// ---------------------------------------------------------------------------
void sub_4e052d0(void* rcx, void* rdx, void* r8, void* r9);            // 0x4E052D0 (lift)
void sub_4e05450(void* rcx, void* rdx, void* r8, void* r9);            // 0x4E05450 (lift)
void sub_56aeff0(void* rcx, void* rdx, void* r8, void* r9);            // 0x56AEFF0 (lift)
void sub_668ecb0(void* rcx, void* rdx, void* r8, void* r9);            // 0x668ECB0 (lift)
void sub_668ef10(void* rcx, void* rdx, void* r8, void* r9);            // 0x668EF10 (lift)
void sub_675b650(void* rcx, void* rdx, void* r8, void* r9);            // 0x675B650 (lift)
void sub_bc40a30(void* rcx, void* rdx, void* r8, void* r9);            // 0xBC40A30 (lift)
// Lift functions absent from the CALLEES row but classified lift in native_boundary.tsv
// (forward-declared, called directly, NOT boundary wrappers):
void sub_eec6ec0(void* rcx, void* rdx, void* r8, void* r9);            // 0xEEC6EC0 (boundary.tsv:512, lift)
void sub_e935700(void* rcx, void* rdx, void* r8, void* r9);            // 0xE935700 (boundary.tsv:505, lift)

// ---------------------------------------------------------------------------
// Boundary callees (native_boundary.tsv).
// ---------------------------------------------------------------------------
namespace boundary {
    void sub_9d6d0(void* rcx, void* rdx, void* r8, void* r9);          // stl, 0x9D6D0
    void sub_75720(void* rcx);                                          // stl, 0x75720
    void* sub_9bc830(uint64_t size);                                    // alloc, 0x9BC830
    void sub_e935740(void* rcx);                                        // os, 0xE935740
    void sub_e938cb0(void* rcx);                                        // os, 0xE938CB0
    void sub_e938d70(void* rcx);                                        // os, 0xE938D70
    // std::terminate via IAT slot 0xF9A8C78: called as function pointer.
    // Vendor thunk [0xF99FFA0] -> sub_eea6040: called as function pointer via allocator vtable[1].
}

// ---------------------------------------------------------------------------
// Global data slots read by the function (game data, resolved via native::gameData).
//   data_129C13C0 / data_128767C8: TLS version-guard globals.
//   data_1233E1A8: allocator object pointer (-> vtable -> [0xF99FFA0]).
//   data_F5EA9C8: "EnvironmentCapture Cube" string literal.
//   data_F0FD5A0: double constant (movsd at 0x668fc32).
//   data_129C13C0: used in cold region (0x6690c9d).
//   data_4E05030: used in cold region (0x6690caa).
//   data_129C13C0: used in cold region (0x6690cb6).

} // namespace framebuilder
} // namespace native
