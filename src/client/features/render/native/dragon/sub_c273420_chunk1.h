// LIFT 0xc273420 size 0x8a73 1.26.62.01 frame-graph generate/encode
#pragma once
#include "client/features/render/native/Lift.h"
#include <cstdint>
#include <cstddef>

namespace native::dragon {

// Forward declarations for callees in the lift set (classified 'lift' in native_boundary.tsv)
void sub_a78940(void* allocator, void* out_ptr_ctrl, uint32_t size, uint32_t count);
void sub_a4c70(void* map_root, void* hint, void* node);
int sub_eec6eb0(void* dst, void* src, uint32_t size);
void sub_e905d00(void* a0);
void sub_e9047b0(void* a0, void* a1, void* a2);
void sub_e903410(void* a0, void* a1, void* a2);
void sub_eec73f0(float x);
void sub_e935700(void* ptr, uint32_t size);
void sub_9bc830(uint32_t size);

// Forward declarations for callees NOT in lift set or boundary (unresolved)
// These will be called through native::Boundary
void sub_c27bcd1();
void sub_c27bcbb();
void sub_c277cfe();
void sub_c27bdc1();
void sub_c277b43();

// Chunk state for 0xc274c11..0xc2760cb (phase2_map_build_1)
// Live state at chunk entry per docs/data/native_chunks/c273420.tsv:
// rbp_frame, r12=cursor, r13=pass_obj, r14=index, rbx=byte_off, rsi/rdi=map_walk,
// map_root@rbp+0x3290/0x3248, alloc@rbp+0x3288, tmp@rbp-0x50
struct ChunkState_c274c11 {
    // Frame base (rbp)
    uintptr_t rbp;

    // Registers live across chunk boundary
    uintptr_t r12; // cursor
    uintptr_t r13; // pass_obj
    uintptr_t r14; // index
    uintptr_t rbx; // byte_off
    uintptr_t rsi; // map_walk
    uintptr_t rdi; // map_walk

    // Stack slots (rbp-relative)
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
    uintptr_t* slot_3220; // [rbp+0x3220] - Declarator vector {begin,end}
    uintptr_t  slot_3230; // [rbp+0x3230] - Declarator vector cap
    uintptr_t  slot_3258; // [rbp+0x3258] - names/ordering vector (r9 spill)
    uintptr_t  slot_3260; // [rbp+0x3260] - arena pointer
    uintptr_t  slot_32b8; // [rbp+0x32b8] - output struct pointer (rdx spill)
    uintptr_t  slot_32e0; // [rbp+0x32e0] - output buffer begin
    uintptr_t  slot_32e8; // [rbp+0x32e8] - output buffer end
    uintptr_t  slot_32f0; // [rbp+0x32f0] - output buffer cap
    uintptr_t  slot_3308; // [rbp+0x3308]
    uintptr_t  slot_3310; // [rbp+0x3310] - per-pass scratch
    uintptr_t  slot_33e8; // [rbp+0x33e8]
    uintptr_t  slot_33f0; // [rbp+0x33f0]
    uintptr_t  slot_33f8; // [rbp+0x33f8]
    uintptr_t  slot_3410; // [rbp+0x3410]
    uintptr_t  slot_3418; // [rbp+0x3418] - pass cursor end
    uintptr_t  slot_3420; // [rbp+0x3420] - this (S*)
    uintptr_t  slot_3428; // [rbp+0x3428]
    uintptr_t  slot_3430; // [rbp+0x3430]
    uintptr_t  slot_3438; // [rbp+0x3438]
    uintptr_t  slot_3448; // [rbp+0x3448] - Declarator*
    uintptr_t  slot_3450; // [rbp+0x3450] - pass cursor current
    uintptr_t  slot_3458; // [rbp+0x3458]
    uintptr_t  slot_3460; // [rbp+0x3460] - found/inserted per-pass record
    uintptr_t  slot_3468; // [rbp+0x3468]
    uintptr_t  slot_3470; // [rbp+0x3470]
    uintptr_t  slot_1fc0; // [rbp+0x1fc0] - temp buffer / float 1.0
    uintptr_t  slot_1fc8; // [rbp+0x1fc8]
    uintptr_t  slot_1fd0; // [rbp+0x1fd0]
    uintptr_t  slot_1fd8; // [rbp+0x1fd8]
    uintptr_t  slot_1fe0; // [rbp+0x1fe0]
    uintptr_t  slot_1fe8; // [rbp+0x1fe8]
    uintptr_t  slot_1ff0; // [rbp+0x1ff0]
    uintptr_t  slot_1ff8; // [rbp+0x1ff8]
    uintptr_t  slot_2ff0; // [rbp+0x2ff0] - slot record
    uintptr_t  slot_2ff8; // [rbp+0x2ff8] - slot record
    uintptr_t  slot_3000; // [rbp+0x3000] - slot type word
    uintptr_t  slot_3310_arr[16]; // [rbp+0x3310] - per-pass scratch (0x68+ bytes)
    uintptr_t  slot_3380; // [rbp+0x3380]
    uintptr_t  slot_3388; // [rbp+0x3388]
    uintptr_t  slot_3440; // [rbp+0x3440]

    // Additional fields used in chunk implementation (register spills / derived values)
    void* slot_obj;              // spill for object pointer
    void* pass_cursor_end;       // [rbp+0x3418] - pass cursor end
    uintptr_t node_plus8_or_dil; // r15/dil spill
    void* pass_cursor;           // [rbp+0x3450] - pass cursor current
    void* allocator_temp_ptr;    // [rbp-0x50] - allocator temp out ptr
    void* found_record;          // [rbp+0x3460] - found/inserted per-pass record
    void* arena_derived_ptr2;    // [rbp+0x3468] - arena-derived pointer
    void* arena_derived_ptr;     // [rbp+0x33e8] - arena-derived pointer
    void* new_map_node;          // [rbp+0x33f0] - newly allocated map node
    void* new_map_node_r13;      // r13 spill for new map node
    void* pass_obj_end;          // [rbp+0x3428] - pass object end
    void* slot_owner;            // slot record owner
    uint8_t slot_type;           // slot record type word
};

// Layout constants and static_asserts
// Offsets from rbp for key stack slots (from preflight analysis)
constexpr ptrdiff_t kOff_R12_SPILL       = 0x0;       // Not spilled, kept in register
constexpr ptrdiff_t kOff_R13_SPILL       = 0x0;
constexpr ptrdiff_t kOff_R14_SPILL       = 0x0;
constexpr ptrdiff_t kOff_RBX_SPILL       = 0x0;
constexpr ptrdiff_t kOff_RSI_SPILL       = 0x0;
constexpr ptrdiff_t kOff_RDI_SPILL       = 0x0;

constexpr ptrdiff_t kOff_MapRoot         = 0x3290;    // 16 bytes
constexpr ptrdiff_t kOff_MapRoot2        = 0x3248;    // 8 bytes
constexpr ptrdiff_t kOff_Allocator       = 0x3288;    // 8 bytes
constexpr ptrdiff_t kOff_Tmp             = -0x50;     // 16 bytes (ptr, ctrl)
constexpr ptrdiff_t kOff_DeclVec         = 0x3220;    // 16 bytes (begin, end via movups)
constexpr ptrdiff_t kOff_DeclVecCap      = 0x3230;    // 8 bytes
constexpr ptrdiff_t kOff_NamesVec        = 0x3258;    // 8 bytes
constexpr ptrdiff_t kOff_Arena           = 0x3260;    // 8 bytes
constexpr ptrdiff_t kOff_OutStruct       = 0x32B8;    // 8 bytes
constexpr ptrdiff_t kOff_OutBuf          = 0x32E0;    // 24 bytes (begin, end, cap)
constexpr ptrdiff_t kOff_PassCursorEnd   = 0x3418;    // 8 bytes
constexpr ptrdiff_t kOff_This            = 0x3420;    // 8 bytes
constexpr ptrdiff_t kOff_Declarator      = 0x3448;    // 8 bytes
constexpr ptrdiff_t kOff_PassCursor      = 0x3450;    // 8 bytes
constexpr ptrdiff_t kOff_PassRecord      = 0x3460;    // 8 bytes
constexpr ptrdiff_t kOff_PassScratch     = 0x3310;    // 0x68+ bytes

// Map node layout (intrusive red-black tree node)
constexpr ptrdiff_t kMapNode_Left        = 0x00;
constexpr ptrdiff_t kMapNode_Parent      = 0x08;
constexpr ptrdiff_t kMapNode_Right       = 0x10;
constexpr ptrdiff_t kMapNode_ColorFlag   = 0x18;      // 2 bytes (u16)
constexpr ptrdiff_t kMapNode_NilFlag     = 0x19;      // 1 byte
constexpr ptrdiff_t kMapNode_Key         = 0x1C;      // 4 bytes (u32)
constexpr ptrdiff_t kMapNode_PassObjPtr  = 0x20;      // 8 bytes
constexpr ptrdiff_t kMapNode_Index       = 0x28;      // 4 bytes

// Per-pass record layout (0x38 bytes allocated via sub_a78940)
constexpr size_t kPassRecordSize         = 0x38;
constexpr ptrdiff_t kPassRecord_Sentinel0 = 0x00;     // 8 bytes self-linked
constexpr ptrdiff_t kPassRecord_Sentinel1 = 0x08;     // 8 bytes
constexpr ptrdiff_t kPassRecord_Sentinel2 = 0x10;     // 8 bytes
constexpr ptrdiff_t kPassRecord_Color    = 0x18;      // 2 bytes
constexpr ptrdiff_t kPassRecord_PassObj  = 0x20;      // 8 bytes
constexpr ptrdiff_t kPassRecord_Index    = 0x28;      // 4 bytes

// Shared_ptr control block layout
constexpr ptrdiff_t kSpCtrl_StrongRef    = 0x08;      // 4 bytes (lock inc/dec)
constexpr ptrdiff_t kSpCtrl_WeakRef      = 0x0C;      // 4 bytes (lock dec)

// IntraFrameAllocator block sentinel layout
constexpr ptrdiff_t kAllocBlock_Sentinel0 = 0x00;
constexpr ptrdiff_t kAllocBlock_Sentinel1 = 0x08;
constexpr ptrdiff_t kAllocBlock_Sentinel2 = 0x10;
constexpr ptrdiff_t kAllocBlock_Flag      = 0x18;     // u16 0x0101

// Data slot RVAs
constexpr uint32_t kDataSlot_SharedPtrRelease = 0xF99FFA0; // sub_eea6040 thunk
constexpr uint32_t kDataSlot_1233E1A8         = 0x1233E1A8;  // allocator/game data

// Static assertions for layout compatibility
static_assert(kPassRecordSize == 0x38, "Per-pass record size must be 0x38");
static_assert(kMapNode_Key == 0x1C, "Map node key offset");
static_assert(kMapNode_NilFlag == 0x19, "Map node nil/color flag offset");
static_assert(kSpCtrl_StrongRef == 0x08, "Shared_ptr strong refcount offset");
static_assert(kSpCtrl_WeakRef == 0x0C, "Shared_ptr weak refcount offset");

} // namespace native::dragon