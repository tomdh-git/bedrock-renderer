// LIFT 0xe821120 size 0xc3c3 1.26.62.01 D3D12 draw executor (per-job item loop)

#pragma once

#include <cstdint>
#include <cstddef>

// Forward declarations for SDK types used in chunk state (pointers only)
struct ID3D12GraphicsCommandList;

namespace native {
namespace d3d12 {

// Layout constants for local frame (rbx-relative offsets) used by chunk c06
static constexpr std::ptrdiff_t kLocal_SideTable = 0x140;          // [rbx+0x140] side_table pointer
static constexpr std::ptrdiff_t kLocal_ProgRecordBase = 0x130;     // [rbx+0x130] program-record base
static constexpr std::ptrdiff_t kLocal_BindSlotIndex = 0x110;      // [rbx+0x110] bind slot index counter
static constexpr std::ptrdiff_t kLocal_BindSlotArray = 0x220;      // [rbx+0x220] bind slot array pointer
static constexpr std::ptrdiff_t kLocal_B8 = 0xB8;                  // [rbx+0xB8] upload ring pointer
static constexpr std::ptrdiff_t kLocal_150 = 0x150;                // [rbx+0x150] loop counter / stage counter
static constexpr std::ptrdiff_t kLocal_180 = 0x180;                // [rbx+0x180] binding type value
static constexpr std::ptrdiff_t kLocal_1C0 = 0x1C0;                // [rbx+0x1C0] temp record pointer
static constexpr std::ptrdiff_t kLocal_C0 = 0xC0;                  // [rbx+0xC0] scratch slot
static constexpr std::ptrdiff_t kLocal_C8 = 0xC8;                  // [rbx+0xC8] scratch slot
static constexpr std::ptrdiff_t kLocal_D0 = 0xD0;                  // [rbx+0xD0] scratch slot
static constexpr std::ptrdiff_t kLocal_D4 = 0xD4;                  // [rbx+0xD4] scratch slot
static constexpr std::ptrdiff_t kLocal_D8 = 0xD8;                  // [rbx+0xD8] scratch slot
static constexpr std::ptrdiff_t kLocal_1F8 = 0x1F8;                // [rbx+0x1F8] texture table base ptr

// Layout constants for upload ring ([rbx+0xB8])
static constexpr std::ptrdiff_t kUploadRing_Ptr = 0x10;            // current pointer
static constexpr std::ptrdiff_t kUploadRing_Size = 0x18;           // size/offset field
static constexpr std::ptrdiff_t kUploadRing_8 = 0x08;              // current offset

// Layout constants for ctx ([rbx+0xB0] == RendererContext*)
static constexpr std::ptrdiff_t kCtx_CmdList = 0x30;               // ID3D12GraphicsCommandList*
static constexpr std::ptrdiff_t kCtx_TextureTable = 0xBDE178;      // texture table base
static constexpr std::ptrdiff_t kCtx_GuardByte = 0xC96190;         // guard byte for paged heap
static constexpr std::ptrdiff_t kCtx_TexturePagePtr = 0xC96178;    // texture page pointer array
static constexpr std::ptrdiff_t kCtx_Count = 0xC96180;             // count field (magic-divided)

// Layout constants for second ctx-like ptr ([rbx+0x90])
static constexpr std::ptrdiff_t kCtx2_CmdList = 0x30;              // [ptr+0x30] cmd list
static constexpr std::ptrdiff_t kCtx2_CountField = 0x20468;        // [ptr+0x20468] count
static constexpr std::ptrdiff_t kCtx2_GuardFlag = 0x20478;         // [ptr+0x20478] guard flag byte
static constexpr std::ptrdiff_t kCtx2_BasePtr = 0x20460;           // [ptr+0x20460] base pointer

// Texture record + page-walk constants
static constexpr std::ptrdiff_t kTextureRec_PageWalk0 = 0xB8000;   // record stride / page step
static constexpr std::ptrdiff_t kTextureRec_State0 = 0x00;         // qword state 0
static constexpr std::ptrdiff_t kTextureRec_State90 = 0x90;        // qword state 0x90
static constexpr std::ptrdiff_t kTextureRec_B1 = 0xB1;             // word flag at +0xB1
static constexpr std::ptrdiff_t kTextureRec_Plus40 = 0x40;         // +0x40 from record base
static constexpr std::ptrdiff_t kTextureRec_B8008 = 0xB8008;       // count field in record
static constexpr std::ptrdiff_t kTextureRec_B8018 = 0xB8018;       // guard byte in record

// Global data addresses
static constexpr uintptr_t kGlobal_12BB4910 = 0x12BB4910;          // global data pointer
static constexpr std::ptrdiff_t kGlobal_400 = 0x400;               // command signature / vtable table
static constexpr uintptr_t kGlobal_12ADFA53 = 0x12ADFA53;          // global flag byte
static constexpr uintptr_t kGlobal_12ADF800 = 0x12ADF800;          // data_12adf800 global (allocator object)

// Static asserts for layout constants (verified against the disassembly)
static_assert(kLocal_SideTable == 0x140);
static_assert(kLocal_ProgRecordBase == 0x130);
static_assert(kLocal_BindSlotIndex == 0x110);
static_assert(kLocal_BindSlotArray == 0x220);
static_assert(kLocal_B8 == 0xB8);
static_assert(kLocal_150 == 0x150);
static_assert(kLocal_180 == 0x180);
static_assert(kLocal_1C0 == 0x1C0);
static_assert(kLocal_C0 == 0xC0);
static_assert(kLocal_C8 == 0xC8);
static_assert(kLocal_D0 == 0xD0);
static_assert(kLocal_D4 == 0xD4);
static_assert(kLocal_D8 == 0xD8);
static_assert(kLocal_1F8 == 0x1F8);
static_assert(kUploadRing_Ptr == 0x10);
static_assert(kUploadRing_Size == 0x18);
static_assert(kUploadRing_8 == 0x08);
static_assert(kCtx_CmdList == 0x30);
static_assert(kCtx_TextureTable == 0xBDE178);
static_assert(kCtx_GuardByte == 0xC96190);
static_assert(kCtx_TexturePagePtr == 0xC96178);
static_assert(kCtx_Count == 0xC96180);
static_assert(kCtx2_CmdList == 0x30);
static_assert(kCtx2_CountField == 0x20468);
static_assert(kCtx2_GuardFlag == 0x20478);
static_assert(kCtx2_BasePtr == 0x20460);
static_assert(kTextureRec_PageWalk0 == 0xB8000);
static_assert(kTextureRec_State0 == 0x0);
static_assert(kTextureRec_State90 == 0x90);
static_assert(kTextureRec_B1 == 0xB1);
static_assert(kTextureRec_Plus40 == 0x40);
static_assert(kTextureRec_B8008 == 0xB8008);
static_assert(kTextureRec_B8018 == 0xB8018);
static_assert(kGlobal_400 == 0x400);
static_assert(kGlobal_12ADF800 == 0x12ADF800);

// Chunk 6 state struct - live register/stack state at boundary 0xe82609e.
// TSV line 7 entry state: r9=ctx rdx=bind_entry rsi=side_table rdi=stage_idx.
// rbx = frame (local job frame base) is live-in from the function prologue.
struct ChunkState_e821120_c06 {
    // Register arguments at chunk entry
    void* r9_ctx = nullptr;              // +0x00 r9: RendererContext* [V]
    void* rdx_bind_entry = nullptr;      // +0x08 rdx: Binding* [V]
    void* rsi_side_table = nullptr;      // +0x10 rsi: side table pointer [V]
    uint64_t rdi_stage_idx = 0;          // +0x18 rdi: stage index [V]
    void* rbx_frame = nullptr;           // +0x20 rbx: local job frame base [V]

    // Live-in / temp registers carried across the chunk
    void* r10 = nullptr;                 // +0x28 r10: scratch/temp [V]
    uint64_t r11 = 0;                    // +0x30 r11: scratch/temp [V]
    void* r12 = nullptr;                 // +0x38 r12: scratch/temp [V]
    uint64_t r13 = 0;                    // +0x40 r13: scratch/temp (binding type 1) [V]
    void* r14 = nullptr;                 // +0x48 r14: scratch/temp (texture record ptr) [V]
    void* r15 = nullptr;                 // +0x50 r15: scratch/temp (record base) [V]
    uint64_t rdi = 0;                    // +0x58 rdi: scratch/temp [V]
    uint64_t rsi = 0;                    // +0x60 rsi: scratch/temp (reused from side_table) [V]

    // Raw GPR temporaries used within the chunk transcription
    uint64_t rax = 0;                    // +0x68 rax: temporary [V]
    uint64_t rcx = 0;                    // +0x70 rcx: temporary [V]
    uint64_t rdx = 0;                    // +0x78 rdx: temporary [V]
    uint64_t r8 = 0;                     // +0x80 r8: temporary [V]
    uint64_t r9 = 0;                     // +0x88 r9: temporary [V]

    // Persistent 32-bit / byte sub-register values carried across gotos
    uint64_t r12d_val = 0;               // +0x88 zero-extended r12d (binding type 2) [V]
    uint64_t r15d_val = 0;               // +0x90 r15d (grown size) [V]
    uint64_t r11d_val = 0;               // +0x98 r11d ([rbx+0x180] type value) [V]
    uint64_t edi_val = 0;                // +0xa0 edi (stage index) [V]
    uint8_t cl_val = 0;                  // +0xa8 cl (guard flag byte) [V]
    uint8_t al_val = 0;                  // +0xa9 al (guard flag) [V]
};

static_assert(offsetof(ChunkState_e821120_c06, r9_ctx) == 0x00, "r9_ctx at +0x00");
static_assert(offsetof(ChunkState_e821120_c06, rdx_bind_entry) == 0x08, "rdx_bind_entry at +0x08");
static_assert(offsetof(ChunkState_e821120_c06, rsi_side_table) == 0x10, "rsi_side_table at +0x10");
static_assert(offsetof(ChunkState_e821120_c06, rdi_stage_idx) == 0x18, "rdi_stage_idx at +0x18");
static_assert(offsetof(ChunkState_e821120_c06, rbx_frame) == 0x20, "rbx_frame at +0x20");
static_assert(offsetof(ChunkState_e821120_c06, r10) == 0x28, "r10 at +0x28");
static_assert(offsetof(ChunkState_e821120_c06, r11) == 0x30, "r11 at +0x30");
static_assert(offsetof(ChunkState_e821120_c06, r12) == 0x38, "r12 at +0x38");
static_assert(offsetof(ChunkState_e821120_c06, r13) == 0x40, "r13 at +0x40");
static_assert(offsetof(ChunkState_e821120_c06, r14) == 0x48, "r14 at +0x48");
static_assert(offsetof(ChunkState_e821120_c06, r15) == 0x50, "r15 at +0x50");
static_assert(offsetof(ChunkState_e821120_c06, rdi) == 0x58, "rdi at +0x58");
static_assert(offsetof(ChunkState_e821120_c06, rsi) == 0x60, "rsi at +0x60");
static_assert(offsetof(ChunkState_e821120_c06, rax) == 0x68, "rax at +0x68");
static_assert(offsetof(ChunkState_e821120_c06, rcx) == 0x70, "rcx at +0x70");
static_assert(offsetof(ChunkState_e821120_c06, rdx) == 0x78, "rdx at +0x78");
static_assert(offsetof(ChunkState_e821120_c06, r8) == 0x80, "r8 at +0x80");
static_assert(offsetof(ChunkState_e821120_c06, r9) == 0x88, "r9 at +0x88");
static_assert(offsetof(ChunkState_e821120_c06, r12d_val) == 0x90, "r12d_val at +0x90");
static_assert(offsetof(ChunkState_e821120_c06, r15d_val) == 0x98, "r15d_val at +0x98");
static_assert(offsetof(ChunkState_e821120_c06, r11d_val) == 0xa0, "r11d_val at +0xa0");
static_assert(offsetof(ChunkState_e821120_c06, edi_val) == 0xa8, "edi_val at +0xa8");
static_assert(offsetof(ChunkState_e821120_c06, cl_val) == 0xb0, "cl_val at +0xb0");
static_assert(offsetof(ChunkState_e821120_c06, al_val) == 0xb1, "al_val at +0xb1");
static_assert(sizeof(ChunkState_e821120_c06) == 0xb8, "ChunkState_e821120_c06 size");

// Forward declarations for callees in the lift set (already lifted, call via native symbol)
// sub_e83ace0 - texture state helper (0xe83ace0)
void sub_e83ace0(void* ctx, uint64_t rdx);
// sub_e83abb0 - texture state transition (0xe83abb0)
void sub_e83abb0(void* ctx, void* binding, uint32_t flags);
// sub_e835f00 - upload ring allocator (0xe835f00)
void* sub_e835f00(void* ctx, uint64_t rdx);
// sub_e83aed0 - texture state helper (0xe83aed0)
void* sub_e83aed0(void* ctx, uint64_t rdx);
// sub_bc5f110 - error/assert (guarded paged heap OOB) (0xbc5f110)
void sub_bc5f110(uint32_t code, const char* msg);

// Forward declarations for boundary functions (native_boundary.tsv)
// sub_ebce430 - CRT memset (boundary, class=crt)
void* sub_ebce430(void* dst, int c, size_t count);
// sub_eec6ed0 - CRT memcpy (boundary, class=crt)
void* sub_eec6ed0(void* dst, const void* src, size_t count);

// CFG indirect-call guard at 0xF99FFA0 -> sub_eea6040 (vendor boundary): NEVER call sub_eea6040 directly.
 // The exe loads the real target into RAX then calls through that value. Lifted code calls the RAX pointer directly.

// Continuation entry points for out-of-range jump targets (defined by sibling chunks)
void cont_0xe82735a(ChunkState_e821120_c06* s);
void cont_0xe8273c4(ChunkState_e821120_c06* s);
void cont_0xe8270e2(ChunkState_e821120_c06* s);
void cont_0xe8273d2(ChunkState_e821120_c06* s);
void cont_0xe827060(ChunkState_e821120_c06* s);
void cont_0xe8277b2(ChunkState_e821120_c06* s);
void cont_0xe826131(ChunkState_e821120_c06* s);
void cont_0xe825aab(ChunkState_e821120_c06* s);
void cont_0xe8274C0(ChunkState_e821120_c06* s);
void cont_0xe827715(ChunkState_e821120_c06* s);
void cont_0xe82774f(ChunkState_e821120_c06* s);
void cont_0xe826d38(ChunkState_e821120_c06* s);
void cont_0xe826ed2(ChunkState_e821120_c06* s);
void cont_0xe8270c8(ChunkState_e821120_c06* s);
void cont_0xe826da7(ChunkState_e821120_c06* s);
void cont_0xe826ec8(ChunkState_e821120_c06* s);
void cont_0xe826ed7(ChunkState_e821120_c06* s);
void cont_0xe826a3a(ChunkState_e821120_c06* s);
void cont_0xe82695e(ChunkState_e821120_c06* s);
void cont_0xe8266c9(ChunkState_e821120_c06* s);
void cont_0xe826977(ChunkState_e821120_c06* s);
void cont_0xe826a28(ChunkState_e821120_c06* s);
void cont_0xe826723(ChunkState_e821120_c06* s);
void cont_0xe826513(ChunkState_e821120_c06* s);
void cont_0xe82655a(ChunkState_e821120_c06* s);
void cont_0xe826628(ChunkState_e821120_c06* s);
void cont_0xe82677f(ChunkState_e821120_c06* s);
void cont_0xe826c54(ChunkState_e821120_c06* s);
void cont_0xe826cd2(ChunkState_e821120_c06* s);
void cont_0xe826e13(ChunkState_e821120_c06* s);
void cont_0xe826f08(ChunkState_e821120_c06* s);
void cont_0xe827035(ChunkState_e821120_c06* s);
void cont_0xe827019(ChunkState_e821120_c06* s);
void cont_0xe826f90(ChunkState_e821120_c06* s);
void cont_0xe826fca(ChunkState_e821120_c06* s);
void cont_0xe826f70(ChunkState_e821120_c06* s);

// Chunk 6 entry point
static inline void chunk_e821120_c06_step(ChunkState_e821120_c06* state);

} // namespace d3d12
} // namespace native
