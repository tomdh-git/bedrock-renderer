// LIFT 0xe821120 size 0xc3c3 1.26.62.01 D3D12 draw executor (per-job item loop) - chunk 8/16: bind_type_cases3479 (0xe82719f..0xe827f3a)

#pragma once

#include <cstdint>
#include <cstddef>

// Forward declarations for SDK types used in chunk state (pointers only)
struct ID3D12GraphicsCommandList;
struct ID3D12Resource;

namespace native {
namespace d3d12 {

// Layout constants for local frame (rbx-relative offsets from the dossier)
static constexpr std::ptrdiff_t kLocal_Ctx = 0xA0;                      // RendererContext* (this)
static constexpr std::ptrdiff_t kLocal_Frame = 0x168;                   // Frame*
static constexpr std::ptrdiff_t kLocal_Args = 0x3A8;                    // DragonFrameResources* / args
static constexpr std::ptrdiff_t kLocal_TextureTableBase = 0x1F8;        // Texture table base (ctx+0xBDE178)
static constexpr std::ptrdiff_t kLocal_BindSlotIndex = 0x110;           // Bind slot index counter
static constexpr std::ptrdiff_t kLocal_BindSlotArray = 0x220;           // Bind slot array pointer
static constexpr std::ptrdiff_t kLocal_B8 = 0xB8;                       // Upload ring pointer
static constexpr std::ptrdiff_t kLocal_B0 = 0xB0;                       // RendererContext* (duplicate of Ctx)
static constexpr std::ptrdiff_t kLocal_130 = 0x130;                     // Counter for per-view array
static constexpr std::ptrdiff_t kLocal_3B0 = 0x3B0;                     // Per-view state array
static constexpr std::ptrdiff_t kLocal_90 = 0x90;                       // Ctx pointer
static constexpr std::ptrdiff_t kLocal_220 = 0x220;                     // Bind slot array (same as kLocal_BindSlotArray)
static constexpr std::ptrdiff_t kLocal_230 = 0x230;                     // Allocation end pointer
static constexpr std::ptrdiff_t kLocal_388 = 0x388;                     // Args pointer
static constexpr std::ptrdiff_t kLocal_10C = 0x10C;                     // Sentinel for view index
static constexpr std::ptrdiff_t kLocal_C0 = 0xC0;                       // Scratch space for sub_e82de90
static constexpr std::ptrdiff_t kLocal_178 = 0x178;                     // State dword
static constexpr std::ptrdiff_t kLocal_670 = 0x670;                     // Scratch space for sub_e82de90
static constexpr std::ptrdiff_t kLocal_160 = 0x160;                     // Program index
static constexpr std::ptrdiff_t kLocal_190 = 0x190;                     // Current program
static constexpr std::ptrdiff_t kLocal_A0 = 0xA0;                       // RendererContext*
static constexpr std::ptrdiff_t kLocal_A8 = 0xA8;                       // Some pointer
static constexpr std::ptrdiff_t kLocal_310 = 0x310;                     // Some pointer
static constexpr std::ptrdiff_t kLocal_1B0 = 0x1B0;                     // Draw header pointer
static constexpr std::ptrdiff_t kLocal_1E8 = 0x1E8;                     // View ID
static constexpr std::ptrdiff_t kLocal_90A0 = 0x90A0;                   // View matrix base
static constexpr std::ptrdiff_t kLocal_350 = 0x350;                     // Flag byte
static constexpr std::ptrdiff_t kLocal_340 = 0x340;                     // Pointer storage
static constexpr std::ptrdiff_t kLocal_348 = 0x348;                     // u32 storage
static constexpr std::ptrdiff_t kLocal_34C = 0x34C;                     // u32 storage
static constexpr std::ptrdiff_t kLocal_358 = 0x358;                     // Pointer storage
static constexpr std::ptrdiff_t kLocal_360 = 0x360;                     // u32 storage
static constexpr std::ptrdiff_t kLocal_364 = 0x364;                     // u32 storage
static constexpr std::ptrdiff_t kLocal_368 = 0x368;                     // Flag byte
static constexpr std::ptrdiff_t kLocal_2B0 = 0x2B0;                     // u32 storage
static constexpr std::ptrdiff_t kLocal_2B4 = 0x2B4;                     // u32 storage
static constexpr std::ptrdiff_t kLocal_2B8 = 0x2B8;                     // xmm storage
static constexpr std::ptrdiff_t kLocal_98 = 0x98;                       // Some pointer
static constexpr std::ptrdiff_t kLocal_168 = 0x168;                     // Frame*
static constexpr std::ptrdiff_t kLocal_5C8 = 0x5C8;                     // xmm source
static constexpr std::ptrdiff_t kLocal_B8_Ring = 0xB8;                  // Upload ring (same as kLocal_B8)

// Layout constants for RendererContext (ctx, r9 at entry)
static constexpr std::ptrdiff_t kCtx_CmdList = 0x30;                    // ID3D12GraphicsCommandList*
static constexpr std::ptrdiff_t kCtx_TextureTable = 0xBDE178;           // Texture table base (4096 entries * 0xB8)
static constexpr std::ptrdiff_t kCtx_GuardByte = 0xC96190;              // Guard byte for paged heap
static constexpr std::ptrdiff_t kCtx_TexturePagePtr = 0xC96178;         // Texture page pointer array
static constexpr std::ptrdiff_t kCtx_BitmapBase = 0x224A8;              // Texture state bitmap base
static constexpr std::ptrdiff_t kCtx_StateArray = 0x226AC;              // Texture state array
static constexpr std::ptrdiff_t kCtx_IndexArray = 0x224A0;              // Index array for state tracking
static constexpr std::ptrdiff_t kCtx_StateData = 0x226A8;               // State data array
static constexpr std::ptrdiff_t kCtx_22498 = 0x22498;                   // Pointer to some data
static constexpr std::ptrdiff_t kCtx_24 = 0x24;                         // u16 value
static constexpr std::ptrdiff_t kCtx_20 = 0x20;                         // u32 value
static constexpr std::ptrdiff_t kCtx_18 = 0x18;                         // Pointer

// Layout constants for Binding entry (rdx at entry)
static constexpr std::ptrdiff_t kBinding_Type = 0x13;                   // Binding type byte
static constexpr std::ptrdiff_t kBinding_Access = 0x11;                 // Access flags
static constexpr std::ptrdiff_t kBinding_Handle = 0x0A;                 // u16 handle
static constexpr std::ptrdiff_t kBinding_Size = 0x78;                   // Texture record stride

// Layout constants for Texture record (ctx+TextureTable + handle*0xB8)
static constexpr std::ptrdiff_t kTextureRecord_B0 = 0xB0;               // Byte for format check (sub_ebd1560)
static constexpr std::ptrdiff_t kTextureRecord_28 = 0x28;               // Pointer for sub_e82d960
static constexpr std::ptrdiff_t kTextureRecord_0 = 0x0;                 // Resource pointer
static constexpr std::ptrdiff_t kTextureRecord_40 = 0x40;               // Data for sub_ebce430 memset
static constexpr std::ptrdiff_t kTextureRecord_68 = 0x68;               // Data for sub_ebce430 memset

// Layout constants for Upload ring (r8 at [rbx+0xB8])
static constexpr std::ptrdiff_t kUploadRing_Ptr = 0x10;                 // Current pointer
static constexpr std::ptrdiff_t kUploadRing_Size = 0x18;                // Size/offset

// Static asserts for layout constants (verified against the disassembly)
static_assert(kLocal_Ctx == 0xA0);
static_assert(kLocal_Frame == 0x168);
static_assert(kLocal_Args == 0x3A8);
static_assert(kLocal_TextureTableBase == 0x1F8);
static_assert(kLocal_BindSlotIndex == 0x110);
static_assert(kLocal_BindSlotArray == 0x220);
static_assert(kLocal_B8 == 0xB8);
static_assert(kLocal_B0 == 0xB0);
static_assert(kLocal_130 == 0x130);
static_assert(kLocal_3B0 == 0x3B0);
static_assert(kLocal_90 == 0x90);
static_assert(kLocal_230 == 0x230);
static_assert(kLocal_388 == 0x388);
static_assert(kLocal_10C == 0x10C);
static_assert(kLocal_C0 == 0xC0);
static_assert(kLocal_178 == 0x178);
static_assert(kLocal_670 == 0x670);
static_assert(kLocal_160 == 0x160);
static_assert(kLocal_190 == 0x190);
static_assert(kLocal_A0 == 0xA0);
static_assert(kLocal_A8 == 0xA8);
static_assert(kLocal_310 == 0x310);
static_assert(kLocal_1B0 == 0x1B0);
static_assert(kLocal_1E8 == 0x1E8);
static_assert(kLocal_90A0 == 0x90A0);
static_assert(kLocal_350 == 0x350);
static_assert(kLocal_340 == 0x340);
static_assert(kLocal_348 == 0x348);
static_assert(kLocal_34C == 0x34C);
static_assert(kLocal_358 == 0x358);
static_assert(kLocal_360 == 0x360);
static_assert(kLocal_364 == 0x364);
static_assert(kLocal_368 == 0x368);
static_assert(kLocal_2B0 == 0x2B0);
static_assert(kLocal_2B4 == 0x2B4);
static_assert(kLocal_2B8 == 0x2B8);
static_assert(kLocal_98 == 0x98);
static_assert(kLocal_168 == 0x168);
static_assert(kLocal_5C8 == 0x5C8);

static_assert(kCtx_CmdList == 0x30);
static_assert(kCtx_TextureTable == 0xBDE178);
static_assert(kCtx_GuardByte == 0xC96190);
static_assert(kCtx_TexturePagePtr == 0xC96178);
static_assert(kCtx_BitmapBase == 0x224A8);
static_assert(kCtx_StateArray == 0x226AC);
static_assert(kCtx_IndexArray == 0x224A0);
static_assert(kCtx_StateData == 0x226A8);
static_assert(kCtx_22498 == 0x22498);
static_assert(kCtx_24 == 0x24);
static_assert(kCtx_20 == 0x20);
static_assert(kCtx_18 == 0x18);

static_assert(kBinding_Type == 0x13);
static_assert(kBinding_Access == 0x11);
static_assert(kBinding_Handle == 0x0A);
static_assert(kBinding_Size == 0x78);

static_assert(kTextureRecord_B0 == 0xB0);
static_assert(kTextureRecord_28 == 0x28);
static_assert(kTextureRecord_0 == 0x0);
static_assert(kTextureRecord_40 == 0x40);
static_assert(kTextureRecord_68 == 0x68);

static_assert(kUploadRing_Ptr == 0x10);
static_assert(kUploadRing_Size == 0x18);

// Chunk 8 state struct - live register/stack state at boundary 0xe82719f.
// TSV line 8 entry state: r9=ctx rdx=bind_entry rsi=tex_state rdi=bitmap.
// rbx = frame (local job frame base) is live-in from the function prologue.
// r14, r15 are live across the chunk (r14 = bind slot array, r15 = loop counter).
struct ChunkState_e821120_c07 {
    // Register arguments at chunk entry
    void* r9_ctx = nullptr;               // +0x00 r9: RendererContext* [V]
    void* rdx_bind_entry = nullptr;       // +0x08 rdx: Binding* [V]
    void* rsi_tex_state = nullptr;        // +0x10 rsi: texture state tracking ptr [V]
    void* rdi_bitmap = nullptr;           // +0x18 rdi: bind-state bitmap ptr [V]
    void* rbx_frame = nullptr;            // +0x20 rbx: local job frame base [V]
    
    // Live-in registers carried across the chunk
    void* r14_bind_slot_array = nullptr;  // +0x28 r14: bind slot array pointer [V]
    uint64_t r15_loop_counter = 0;        // +0x30 r15: loop counter / case index [V]
    
    // Additional live-in state used by calls
    void* r10_scratch = nullptr;          // +0x38 r10: scratch/temp
    void* r11_scratch = nullptr;          // +0x40 r11: scratch/temp
    void* r12_scratch = nullptr;          // +0x48 r12: scratch/temp
    void* r13_scratch = nullptr;          // +0x50 r13: scratch/temp
    
    // Output state for next chunk (0xe827f3a -> 0xe828d3b)
    uint32_t r15_case_index = 0;          // +0x58 r15d: case index for predefined uniform dispatch
};

static_assert(offsetof(ChunkState_e821120_c07, r9_ctx) == 0x00, "r9_ctx at +0x00");
static_assert(offsetof(ChunkState_e821120_c07, rdx_bind_entry) == 0x08, "rdx_bind_entry at +0x08");
static_assert(offsetof(ChunkState_e821120_c07, rsi_tex_state) == 0x10, "rsi_tex_state at +0x10");
static_assert(offsetof(ChunkState_e821120_c07, rdi_bitmap) == 0x18, "rdi_bitmap at +0x18");
static_assert(offsetof(ChunkState_e821120_c07, rbx_frame) == 0x20, "rbx_frame at +0x20");
static_assert(offsetof(ChunkState_e821120_c07, r14_bind_slot_array) == 0x28, "r14_bind_slot_array at +0x28");
static_assert(offsetof(ChunkState_e821120_c07, r15_loop_counter) == 0x30, "r15_loop_counter at +0x30");
static_assert(offsetof(ChunkState_e821120_c07, r10_scratch) == 0x38, "r10_scratch at +0x38");
static_assert(offsetof(ChunkState_e821120_c07, r11_scratch) == 0x40, "r11_scratch at +0x40");
static_assert(offsetof(ChunkState_e821120_c07, r12_scratch) == 0x48, "r12_scratch at +0x48");
static_assert(offsetof(ChunkState_e821120_c07, r13_scratch) == 0x50, "r13_scratch at +0x50");
static_assert(offsetof(ChunkState_e821120_c07, r15_case_index) == 0x58, "r15_case_index at +0x58");
static_assert(sizeof(ChunkState_e821120_c07) == 0x60, "ChunkState_e821120_c07 size");

// Forward declarations for callees in the lift set (already lifted, call via native symbol)
// sub_e83abb0 - texture state transition
void sub_e83abb0(void* ctx, void* binding, uint32_t flags);
// sub_bc5f110 - error/assert (guarded paged heap OOB)
void sub_bc5f110(uint32_t code, const char* msg);
// sub_e82dcc0 - resource state transition helper
void sub_e82dcc0(void* binding, void* ctx, uint32_t new_state);
// sub_e82d960 - resource state transition helper
void sub_e82d960(void* cmd_list, void* texture_record_28, void* upload_ring, uint32_t new_state);
// sub_e820500 - 65-entry table init
uint32_t sub_e820500(void* ctx, void* state_array, void* args);
// sub_e82de90 - helper for draw batch setup
void sub_e82de90(void* scratch, void* state_dword, void* params);
// sub_bc6a9d0 - helper for program binding
void sub_bc6a9d0(void* ctx, void* frame, void* args, void* program);
// sub_e81e1c0 - UniformBuffer commit
void sub_e81e1c0(void* cmd_list, void* state_array, void* scratch, void* program);

// Forward declarations for boundary functions (native_boundary.tsv)
// sub_eea6040 - shared_ptr release/alloc (IAT at 0xF99FFA0)
using sub_eea6040_fn = void(*)(void* rcx, uint32_t edx, void* r8);
static native::Boundary<sub_eea6040_fn> sub_eea6040_boundary{"sub_eea6040"}; // 0xF99FFA0

// sub_ebd1560 - texture format check (UNRESOLVED CALL - not in lift set or boundary table)
// using sub_ebd1560_fn = uint8_t(*)(uint8_t format_byte);
// static native::Boundary<sub_ebd1560_fn> sub_ebd1560_boundary{"sub_ebd1560"};

// sub_47e8f0 - STL memcpy (boundary)
using sub_47e8f0_fn = void*(*)(void* dest, const void* src, size_t count);
static native::Boundary<sub_47e8f0_fn> sub_47e8f0_boundary{"sub_47e8f0"}; // 0x47E8F0

// sub_eec6ed0 - CRT memset/memcpy (boundary)
using sub_eec6ed0_fn = void(*)(void* rcx, void* rdx);
static native::Boundary<sub_eec6ed0_fn> sub_eec6ed0_boundary{"sub_eec6ed0"}; // 0xEEC6ED0

// sub_e935700 - free function (lifted elsewhere, class=lift in native_boundary.tsv)
using sub_e935700_fn = void(*)(void* ptr);
static native::Boundary<sub_e935700_fn> sub_e935700_boundary{"sub_e935700"}; // 0xE935700

// Chunk 8 entry point
void execute_chunk08_bind_type_cases3479(ChunkState_e821120_c07& state);

} // namespace d3d12
} // namespace native
