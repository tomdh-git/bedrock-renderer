// LIFT 0xc273420 size 0x8a73 1.26.62.01 frame-graph generate/encode
#pragma once
#include "client/features/render/native/Lift.h"
#include <cstdint>
#include <cstddef>

namespace native::dragon {

// Forward declarations for callees in the lift set (classified 'lift' in native_boundary.tsv)
void sub_e9e7970(void* a0);  // stack probe / chkstk-like
void sub_a78940(void* allocator, void* out_ptr_ctrl, uint32_t size, uint32_t count);
void sub_a4c70(void* map_root, void* hint, void* node);
void sub_eec6ed0(void* dst, uintptr_t value, uint32_t size);
void sub_e935700(void* ptr, uint32_t size);
void sub_9bc830(uint32_t size);
void sub_eec73f0(float x);
void sub_c27ec60(void* a0, void* a1, void* a2, void* a3);
void sub_c27ed70(void* a0);
void sub_c27f940(void* a0, void* a1, void* a2, void* a3);
void sub_c27fcc0(void* a0, void* a1, void* a2, void* a3);

// Forward declarations for boundary callees (classified in native_boundary.tsv)
// These will be called through native::Boundary
void sub_c27bddf();
void sub_c27bd57();
void sub_c27bdc7();
void sub_c27be1d();
void sub_c27bc7b();
void sub_c27bc8b();
void sub_c27bc9b();
void sub_c27bcab();
void sub_c27be41();
void sub_c27be35();
void sub_c27bd63();
void sub_c27bdcd();
void sub_c27bde5();

// Frame layout constants (from prologue analysis)
// Stack frame: sub rsp, rax after call sub_e9e7970 (stack probe with 0x35A8)
// rbp = rsp + 0x80
// Frame size: 0x35A8 (13736 bytes)
// Locals at rbp+0x0..0x3510, scratch at rbp-0x50..rbp-0x10

// Callee-saved registers saved in prologue: rbx, rbp, r12, r13, r14, r15, rsi, rdi
// XMM registers saved: xmm6-xmm15 at [rbp+0x3480..0x3510]

// Frame sentinel
constexpr uint64_t kFrameSentinel = 0xFFFFFFFFFFFFFFFE;

// Stack slot offsets (rbp-relative)
constexpr ptrdiff_t kOff_NamesVec          = 0x3258;  // names/ordering vector (r9 spill)
constexpr ptrdiff_t kOff_OutStruct         = 0x32B8;  // output struct pointer (rdx spill)
constexpr ptrdiff_t kOff_DeclVec           = 0x3220;  // Declarator vector {begin, end} (16 bytes, movups)
constexpr ptrdiff_t kOff_DeclVecCap        = 0x3230;  // Declarator vector capacity
constexpr ptrdiff_t kOff_MapRoot2          = 0x3248;  // Second map/tree root (8 bytes)
constexpr ptrdiff_t kOff_Arena             = 0x3260;  // Arena pointer (from this+0x20->[0])
constexpr ptrdiff_t kOff_Allocator         = 0x3288;  // IntraFrameAllocator object
constexpr ptrdiff_t kOff_MapRoot           = 0x3290;  // Pass map root (16 bytes, xmm0=0 sentinel)
constexpr ptrdiff_t kOff_MapSizeGuard      = 0x3298;  // Map size / full guard (cmp 0x492492492492492)
constexpr ptrdiff_t kOff_OutBuf            = 0x32E0;  // Output buffer {begin, end, cap} (24 bytes)
constexpr ptrdiff_t kOff_PassScratch       = 0x3310;  // Per-pass scratch (0x68+ bytes)
constexpr ptrdiff_t kOff_DepVec40_1        = 0x3330;  // Dep vector 40-byte #1 {begin, end, cap}
constexpr ptrdiff_t kOff_DepVec40_2        = 0x3338;  // Dep vector 40-byte #2
constexpr ptrdiff_t kOff_DepVec40_3        = 0x3340;  // Dep vector 40-byte #3
constexpr ptrdiff_t kOff_DepVec24_1        = 0x3348;  // Dep vector 24-byte #1
constexpr ptrdiff_t kOff_DepVec24_2        = 0x3350;  // Dep vector 24-byte #2
constexpr ptrdiff_t kOff_DepVec24_3        = 0x3358;  // Dep vector 24-byte #3
constexpr ptrdiff_t kOff_SlotRecords       = 0x2FF0;  // 16 slots of 0x20 bytes (stride 0x20)
constexpr ptrdiff_t kOff_SlotTypes         = 0x3000;  // 16 type words (u16)
constexpr ptrdiff_t kOff_This              = 0x3420;  // this (S* generate struct)
constexpr ptrdiff_t kOff_Declarator        = 0x3448;  // Declarator*
constexpr ptrdiff_t kOff_PassCursor        = 0x3450;  // Pass cursor (current)
constexpr ptrdiff_t kOff_PassRecord        = 0x3460;  // Found/inserted per-pass record
constexpr ptrdiff_t kOff_TreeRoot          = 0x3468;  // Tree root / arena-derived
constexpr ptrdiff_t kOff_NodePlus8         = 0x3470;  // Node+8 pointer
constexpr ptrdiff_t kOff_FrameSentinel     = 0x3478;  // Frame sentinel
constexpr ptrdiff_t kOff_XMM_Save          = 0x3480;  // xmm6-xmm15 save area (16*10=0xA0 bytes)
constexpr ptrdiff_t kOff_Tmp               = -0x50;   // IntraFrameAllocator temp out (16 bytes: ptr, ctrl)

// Temp buffer slots (rbp+0x1FC0..0x1FF8)
constexpr ptrdiff_t kOff_TempBuf1          = 0x1FC0;  // float 1.0 (0x3F800000) / temp
constexpr ptrdiff_t kOff_TempBuf2          = 0x1FC8;  // shared_ptr block
constexpr ptrdiff_t kOff_TempBuf3          = 0x1FD0;
constexpr ptrdiff_t kOff_TempBuf4          = 0x1FD8;
constexpr ptrdiff_t kOff_TempBuf5          = 0x1FE0;
constexpr ptrdiff_t kOff_TempBuf6          = 0x1FE8;
constexpr ptrdiff_t kOff_TempBuf7          = 0x1FF0;
constexpr ptrdiff_t kOff_TempBuf8          = 0x1FF8;

// Map node layout (intrusive red-black tree node, 0x20 bytes typical)
constexpr ptrdiff_t kMapNode_Left          = 0x00;
constexpr ptrdiff_t kMapNode_Parent        = 0x08;
constexpr ptrdiff_t kMapNode_Right         = 0x10;
constexpr ptrdiff_t kMapNode_ColorFlag     = 0x18;    // 2 bytes (u16)
constexpr ptrdiff_t kMapNode_NilFlag       = 0x19;    // 1 byte
constexpr ptrdiff_t kMapNode_Key           = 0x1C;    // 4 bytes (u32)
constexpr ptrdiff_t kMapNode_PassObjPtr    = 0x20;    // 8 bytes
constexpr ptrdiff_t kMapNode_Index         = 0x28;    // 4 bytes

// Per-pass record layout (0x38 bytes allocated via sub_a78940)
constexpr size_t kPassRecordSize           = 0x38;
constexpr ptrdiff_t kPassRecord_Sentinel0  = 0x00;    // 8 bytes self-linked
constexpr ptrdiff_t kPassRecord_Sentinel1  = 0x08;    // 8 bytes
constexpr ptrdiff_t kPassRecord_Sentinel2  = 0x10;    // 8 bytes
constexpr ptrdiff_t kPassRecord_Color      = 0x18;    // 2 bytes
constexpr ptrdiff_t kPassRecord_PassObj    = 0x20;    // 8 bytes
constexpr ptrdiff_t kPassRecord_Index      = 0x28;    // 4 bytes

// Shared_ptr control block layout
constexpr ptrdiff_t kSpCtrl_StrongRef      = 0x08;    // 4 bytes (lock inc/dec)
constexpr ptrdiff_t kSpCtrl_WeakRef        = 0x0C;    // 4 bytes (lock dec)

// IntraFrameAllocator block sentinel layout
constexpr ptrdiff_t kAllocBlock_Sentinel0  = 0x00;
constexpr ptrdiff_t kAllocBlock_Sentinel1  = 0x08;
constexpr ptrdiff_t kAllocBlock_Sentinel2  = 0x10;
constexpr ptrdiff_t kAllocBlock_Flag       = 0x18;    // u16 0x0101

// Data slot RVAs
constexpr uint32_t kDataSlot_SharedPtrRelease = 0xF99FFA0; // sub_eea6040 thunk (CFG)
constexpr uint32_t kDataSlot_1233E1A8         = 0x1233E1A8;  // allocator/game data singleton
constexpr uint32_t kDataSlot_EEE6700          = 0xEEE6700;   // float constant (1.0)

// Jump table RVAs (six 5-case switches)
constexpr uint32_t kJT_0_F478E3C  = 0xF478E3C;  // Per-pass mode dispatch on [r13+0x228]
constexpr uint32_t kJT_1_F478DEC  = 0xF478DEC;  // Per-pass kind dispatch on [rdi+0x30]
constexpr uint32_t kJT_2_F478E00  = 0xF478E00;
constexpr uint32_t kJT_3_F478E28  = 0xF478E28;
constexpr uint32_t kJT_4_F478E50  = 0xF478E50;
constexpr uint32_t kJT_5_F478E50b = 0xF478E50;  // Cleanup tail slot type dispatch

// Guard constant for unordered_map/set too long
constexpr uint64_t kMapSizeGuard = 0x492492492492492ULL;

// Chunk state for 0xc273420..0xc274c11 (prologue+phase1+phase2_start)
// Live state at chunk entry per docs/data/native_chunks/c273420.tsv:
// rbx,rbp,r12-r15,rsi,rdi,xmm6-xmm15@rbp+0x3480,frame_sentinel@rbp+0x3478=-2,
// r9@rbp+0x3258,rdx@rbp+0x32b8,r8@rbp+0x3448,rcx@rbp+0x3420,alloc@rbp+0x3288,
// map_sentinel@rbp+0x3290,decl_vec@rbp+0x3220/0x3230,rsi=0
struct ChunkState_c273420 {
    // Frame base (rbp)
    uintptr_t rbp;

    // Volatile registers at chunk entry (x64 Microsoft ABI)
    uintptr_t rcx;  // this (S*)
    uintptr_t rdx;  // out*
    uintptr_t r8;   // Declarator*
    uintptr_t r9;   // names* ordering_vec

    // Callee-saved registers (preserved across chunk boundary)
    uintptr_t rbx;
    uintptr_t r12;
    uintptr_t r13;
    uintptr_t r14;
    uintptr_t r15;
    uintptr_t rsi;
    uintptr_t rdi;

    // XMM registers saved at rbp+0x3480..0x3510
    // We only track xmm7 (zero vector) and xmm8..xmm15 (constants loaded later)
    // xmm6 is also saved but not used in this chunk range
    // For simplicity, we use __m128i for xmm7 (zero) and don't model others here
    // The actual values are in the stack save area

    // Stack slots (rbp-relative) - key ones used in this chunk range
    // map_root at rbp+0x3290 (16 bytes: root pointer + size/guard)
    uintptr_t map_root_ptr;      // [rbp+0x3290]
    uintptr_t map_root_size;     // [rbp+0x3298] - capacity guard (cmp 0x492492492492492)
    // map_root2 at rbp+0x3248 (8 bytes)
    uintptr_t map_root2_ptr;     // [rbp+0x3248]
    // allocator at rbp+0x3288 (8 bytes)
    uintptr_t allocator;         // [rbp+0x3288]
    // tmp at rbp-0x50 (16 bytes: ptr, ctrl)
    uintptr_t tmp_ptr;           // [rbp-0x50]
    uintptr_t tmp_ctrl;          // [rbp-0x48]

    // Other key stack slots referenced in this chunk
    uintptr_t decl_vec_begin;    // [rbp+0x3220] - Declarator vector begin
    uintptr_t decl_vec_end;      // [rbp+0x3228] - Declarator vector end (from movups)
    uintptr_t decl_vec_cap;      // [rbp+0x3230] - Declarator vector cap
    uintptr_t names_vec;         // [rbp+0x3258] - names/ordering vector (r9 spill)
    uintptr_t out_struct;        // [rbp+0x32B8] - output struct pointer (rdx spill)
    uintptr_t arena_ptr;         // [rbp+0x3260] - arena pointer
    uintptr_t out_buf_begin;     // [rbp+0x32E0] - output buffer begin
    uintptr_t out_buf_end;       // [rbp+0x32E8] - output buffer end
    uintptr_t out_buf_cap;       // [rbp+0x32F0] - output buffer cap
    uintptr_t pass_scratch;      // [rbp+0x3310] - per-pass scratch
    uintptr_t dep_vec40_1_beg;   // [rbp+0x3330] - dep vector 40-byte #1 begin
    uintptr_t dep_vec40_1_end;   // [rbp+0x3338] - dep vector 40-byte #1 end
    uintptr_t dep_vec40_1_cap;   // [rbp+0x3340] - dep vector 40-byte #1 cap
    uintptr_t dep_vec40_2_beg;   // [rbp+0x3338] - dep vector 40-byte #2 begin
    uintptr_t dep_vec40_2_end;   // [rbp+0x3340] - dep vector 40-byte #2 end
    uintptr_t dep_vec40_2_cap;   // [rbp+0x3348] - dep vector 40-byte #2 cap
    uintptr_t dep_vec40_3_beg;   // [rbp+0x3340] - dep vector 40-byte #3 begin
    uintptr_t dep_vec40_3_end;   // [rbp+0x3348] - dep vector 40-byte #3 end
    uintptr_t dep_vec40_3_cap;   // [rbp+0x3350] - dep vector 40-byte #3 cap
    uintptr_t dep_vec24_1_beg;   // [rbp+0x3348] - dep vector 24-byte #1 begin
    uintptr_t dep_vec24_1_end;   // [rbp+0x3350] - dep vector 24-byte #1 end
    uintptr_t dep_vec24_1_cap;   // [rbp+0x3358] - dep vector 24-byte #1 cap
    uintptr_t dep_vec24_2_beg;   // [rbp+0x3350] - dep vector 24-byte #2 begin
    uintptr_t dep_vec24_2_end;   // [rbp+0x3358] - dep vector 24-byte #2 end
    uintptr_t dep_vec24_2_cap;   // [rbp+0x3360] - dep vector 24-byte #2 cap
    uintptr_t dep_vec24_3_beg;   // [rbp+0x3358] - dep vector 24-byte #3 begin
    uintptr_t dep_vec24_3_end;   // [rbp+0x3360] - dep vector 24-byte #3 end
    uintptr_t dep_vec24_3_cap;   // [rbp+0x3368] - dep vector 24-byte #3 cap
    uintptr_t slot_records;      // [rbp+0x2FF0] - 16 slot records (stride 0x20)
    uintptr_t slot_types;        // [rbp+0x3000] - 16 slot type words
    uintptr_t this_ptr;          // [rbp+0x3420] - this (S*)
    uintptr_t declarator_ptr;    // [rbp+0x3448] - Declarator*
    uintptr_t pass_cursor;       // [rbp+0x3450] - pass cursor (current)
    uintptr_t pass_record;       // [rbp+0x3460] - found/inserted per-pass record
    uintptr_t tree_root;         // [rbp+0x3468] - tree root / arena-derived
    uintptr_t node_plus8;        // [rbp+0x3470] - node+8 pointer
    uintptr_t pass_cursor_end;   // [rbp+0x3418] - pass cursor end (limit)
    uintptr_t temp_buf1;         // [rbp+0x1FC0] - float 1.0 / temp
    uintptr_t temp_buf2;         // [rbp+0x1FC8] - shared_ptr block
    uintptr_t temp_buf3;         // [rbp+0x1FD0]
    uintptr_t temp_buf4;         // [rbp+0x1FD8]
    uintptr_t temp_buf5;         // [rbp+0x1FE0]
    uintptr_t temp_buf6;         // [rbp+0x1FE8]
    uintptr_t temp_buf7;         // [rbp+0x1FF0]
    uintptr_t temp_buf8;         // [rbp+0x1FF8]

    // Additional fields used in chunk implementation (register spills / derived values)
    uintptr_t slot_obj;              // spill for object pointer
    uintptr_t node_plus8_or_dil;     // r15/dil spill
    uintptr_t allocator_temp_ptr;    // [rbp-0x50] - allocator temp out ptr
    uintptr_t found_record;          // [rbp+0x3460] - found/inserted per-pass record
    uintptr_t arena_derived_ptr2;    // [rbp+0x3468] - arena-derived pointer
    uintptr_t arena_derived_ptr;     // [rbp+0x33E8] - arena-derived pointer
    uintptr_t new_map_node;          // [rbp+0x33F0] - newly allocated map node
    uintptr_t new_map_node_r13;      // r13 spill for new map node
    uintptr_t pass_obj_end;          // [rbp+0x3428] - pass object end
    uintptr_t slot_owner;            // slot record owner
    uint8_t slot_type;               // slot record type word
};

// Static assertions for layout compatibility
static_assert(kPassRecordSize == 0x38, "Per-pass record size must be 0x38");
static_assert(kMapNode_Key == 0x1C, "Map node key offset");
static_assert(kMapNode_NilFlag == 0x19, "Map node nil/color flag offset");
static_assert(kSpCtrl_StrongRef == 0x08, "Shared_ptr strong refcount offset");
static_assert(kSpCtrl_WeakRef == 0x0C, "Shared_ptr weak refcount offset");
static_assert(sizeof(ChunkState_c273420) > 0, "ChunkState must be non-empty");

} // namespace native::dragon