// LIFT 0xe821120 size 0xc3c3 1.26.62.01 D3D12 draw executor (per-job item loop)
// Chunk c04 "desc_build_vertex_index": range 0xe82497a..0xe825b0c

#pragma once

#include <cstdint>
#include <cstddef>

// Forward declarations for SDK types used in chunk state (pointers only)
struct ID3D12GraphicsCommandList;

namespace native {
namespace d3d12 {

// Layout constants for local frame (rbx-relative offsets) used by chunk c04
static constexpr std::ptrdiff_t kLocal_Index = 0x1C0;          // [rbx+0x1C0] index (entry: mov rax,[rbx+0x1C0])
static constexpr std::ptrdiff_t kLocal_SlotArray = 0x3B0;      // [rbx+0x3B0] + rax*4 slot array (dword)
static constexpr std::ptrdiff_t kLocal_ProgRecordBase = 0x3A0; // [rbx+0x3A0] program-record base (rcx)
static constexpr std::ptrdiff_t kLocal_Ctx2 = 0x90;            // [rbx+0x90] ctx2 pointer (r11)
static constexpr std::ptrdiff_t kLocal_UploadRing = 0xB8;      // [rbx+0xB8] upload ring pointer (r8)
static constexpr std::ptrdiff_t kLocal_Ctx = 0xB0;             // [rbx+0xB0] ctx pointer (r9)
static constexpr std::ptrdiff_t kLocal_LoopCnt = 0xF0;         // [rbx+0xF0] loop counter
static constexpr std::ptrdiff_t kLocal_Cnt = 0x150;            // [rbx+0x150] stage counter
static constexpr std::ptrdiff_t kLocal_BindSlotIdx = 0x110;    // [rbx+0x110] bind slot index
static constexpr std::ptrdiff_t kLocal_Buf = 0x2C0;            // [rbx+0x2C0] buffer (r14)
static constexpr std::ptrdiff_t kLocal_BasePtr1 = 0x5D8;       // [rbx+0x5D8] base ptr for rdi computation
static constexpr std::ptrdiff_t kLocal_BasePtr2 = 0x588;       // [rbx+0x588] base ptr for rdi computation
static constexpr std::ptrdiff_t kLocal_TextureTable = 0x1F8;   // [rbx+0x1F8] texture table base
static constexpr std::ptrdiff_t kLocal_C0 = 0xC0;              // [rbx+0xC0] scratch slot
static constexpr std::ptrdiff_t kLocal_C4 = 0xC4;              // [rbx+0xC4] scratch slot
static constexpr std::ptrdiff_t kLocal_C8 = 0xC8;              // [rbx+0xC8] scratch slot
static constexpr std::ptrdiff_t kLocal_D0 = 0xD0;              // [rbx+0xD0] scratch slot (+0xD0 view)
static constexpr std::ptrdiff_t kLocal_D4 = 0xD4;              // [rbx+0xD4] scratch slot
static constexpr std::ptrdiff_t kLocal_D8 = 0xD8;              // [rbx+0xD8] scratch slot (+0x98 view)
static constexpr std::ptrdiff_t kLocal_DC = 0xDC;              // [rbx+0xDC] scratch slot
static constexpr std::ptrdiff_t kLocal_E0 = 0xE0;              // [rbx+0xE0] scratch slot (+0x90 view)

// Layout constants for upload ring ([rbx+0xB8])
static constexpr std::ptrdiff_t kUploadRing_Ptr = 0x10;        // current pointer
static constexpr std::ptrdiff_t kUploadRing_Size = 0x18;       // size/offset field
static constexpr std::ptrdiff_t kUploadRing_8 = 0x08;          // current offset

// Layout constants for ctx ([rbx+0xB0] == RendererContext*)
static constexpr std::ptrdiff_t kCtx_CmdList = 0x30;           // ID3D12GraphicsCommandList*

// Layout constants for second ctx-like ptr ([rbx+0x90])
static constexpr std::ptrdiff_t kCtx2_StateFlags = 0x11;       // [ctx2+0x11] flag byte (entry test)
static constexpr std::ptrdiff_t kCtx2_Bitmap = 0x224A8;        // [ctx2+0x224A8] bitmap test field
static constexpr std::ptrdiff_t kCtx2_State = 0x226AC;         // [ctx2+0x226AC] state test (values 8 or 0xAC3)

// Texture record + page-walk constants
static constexpr std::ptrdiff_t kTextureRec_State0 = 0x00;     // qword state 0
static constexpr std::ptrdiff_t kTextureRec_State90 = 0x90;    // qword state 0x90

// Global data addresses
static constexpr uintptr_t kGlobal_12BB4910 = 0x12BB4910;      // global data pointer
static constexpr std::ptrdiff_t kGlobal_400 = 0x400;           // command signature / vtable table
static constexpr uintptr_t kGlobal_12AE0D80 = 0x12AE0D80;      // g_numBindingStages

// Static asserts for layout constants (verified against the disassembly)
static_assert(kLocal_Index == 0x1C0);
static_assert(kLocal_SlotArray == 0x3B0);
static_assert(kLocal_ProgRecordBase == 0x3A0);
static_assert(kLocal_Ctx2 == 0x90);
static_assert(kLocal_UploadRing == 0xB8);
static_assert(kLocal_Ctx == 0xB0);
static_assert(kLocal_LoopCnt == 0xF0);
static_assert(kLocal_Cnt == 0x150);
static_assert(kLocal_BindSlotIdx == 0x110);
static_assert(kLocal_Buf == 0x2C0);
static_assert(kLocal_BasePtr1 == 0x5D8);
static_assert(kLocal_BasePtr2 == 0x588);
static_assert(kLocal_TextureTable == 0x1F8);
static_assert(kLocal_C0 == 0xC0);
static_assert(kLocal_C4 == 0xC4);
static_assert(kLocal_C8 == 0xC8);
static_assert(kLocal_D0 == 0xD0);
static_assert(kLocal_D4 == 0xD4);
static_assert(kLocal_D8 == 0xD8);
static_assert(kLocal_DC == 0xDC);
static_assert(kLocal_E0 == 0xE0);
static_assert(kUploadRing_Ptr == 0x10);
static_assert(kUploadRing_Size == 0x18);
static_assert(kUploadRing_8 == 0x08);
static_assert(kCtx_CmdList == 0x30);
static_assert(kCtx2_StateFlags == 0x11);
static_assert(kCtx2_Bitmap == 0x224A8);
static_assert(kCtx2_State == 0x226AC);
static_assert(kTextureRec_State0 == 0x0);
static_assert(kTextureRec_State90 == 0x90);
static_assert(kGlobal_400 == 0x400);

// Chunk 4 state struct - live register/stack state at boundary 0xe825b0c.
// TSV line 5 entry state: r9=ctx rdx=bind_entry rsi=vb_ib_table rdi=first_elem.
// rbx = frame (local job frame base) is live-in from the function prologue.
#pragma pack(push, 1)
struct ChunkState_e821120_c04 {
    // Register arguments at chunk entry
    uintptr_t r9_ctx = 0;                 // +0x00 r9: RendererContext* [V]
    uintptr_t rdx_bind_entry = 0;         // +0x08 rdx: Binding* [V]
    uintptr_t rsi_vb_ib_table = 0;        // +0x10 rsi: vb_ib table pointer [V]
    uint64_t rdi_first_elem = 0;          // +0x18 rdi: first element index [V]
    uintptr_t rbx_frame = 0;              // +0x20 rbx: local job frame base [V]

    // Live-in / temp registers carried across the chunk
    uintptr_t r10 = 0;                    // +0x28 r10: scratch/temp [V]
    uintptr_t r11 = 0;                    // +0x30 r11: ctx2 pointer [V]
    uintptr_t r12 = 0;                    // +0x38 r12: scratch/temp (element ptr) [V]
    uint64_t r13 = 0;                     // +0x40 r13: scratch/temp (division temp) [V]
    uintptr_t r14 = 0;                    // +0x48 r14: scratch/temp (record/buffer ptr) [V]
    uint64_t r15 = 0;                     // +0x50 r15: scratch/temp (division result) [V]
    uint64_t rdi = 0;                     // +0x58 rdi: scratch/temp (first_elem reused) [V]
    uint64_t rsi = 0;                     // +0x60 rsi: scratch/temp (reused from vb_ib_table) [V]

    // Raw GPR temporaries used within the chunk transcription
    uint64_t rax = 0;                     // +0x68 rax: temporary [V]
    uintptr_t rcx = 0;                    // +0x70 rcx: temporary [V]
    uintptr_t rdx = 0;                    // +0x78 rdx: temporary [V]
    uintptr_t r8 = 0;                     // +0x80 r8: upload ring pointer [V]
    uintptr_t r9 = 0;                     // +0x88 r9: ctx temporary [V]

    // Persistent 32-bit / byte sub-register values carried across gotos
    uint32_t r8d_val = 0;                 // +0x90 r8d (texture/slot value) [V]
    uint32_t r10d_val = 0;                // +0x94 r10d (loop index/divisor) [V]
    uint32_t r11d_val = 0;                // +0x98 r11d (state flag) [V]
    uint32_t r12d_val = 0;                // +0x9C r12d (division dividend) [V]
    uint32_t r14d_val = 0;                // +0xA0 r14d (texture index) [V]
    uint32_t r15d_val = 0;                // +0xA4 r15d (quotient/remainder) [V]
    uint32_t edi_val = 0;                 // +0xA8 edi (first_elem) [V]
    uint32_t esi_val = 0;                 // +0xAC esi (table offset) [V]
    uint32_t eax_val = 0;                 // +0xB0 eax (division result) [V]
    uint32_t ecx_val = 0;                 // +0xB4 ecx (guard value) [V]
    uint32_t edx_val = 0;                 // +0xB8 edx (division remainder) [V]
    uint32_t r9d_val = 0;                 // +0xBC r9d (loop counter / value) [V]
    uint8_t cl_val = 0;                   // +0xC0 cl (guard flag byte) [V]
    uint8_t al_val = 0;                   // +0xC1 al (guard flag) [V]
    // Padding to align to 8 bytes (total 0xC8)
    uint8_t pad[6] = {0, 0, 0, 0, 0, 0};  // +0xC2
};
#pragma pack(pop)

static_assert(offsetof(ChunkState_e821120_c04, r9_ctx) == 0x00, "r9_ctx at +0x00");
static_assert(offsetof(ChunkState_e821120_c04, rdx_bind_entry) == 0x08, "rdx_bind_entry at +0x08");
static_assert(offsetof(ChunkState_e821120_c04, rsi_vb_ib_table) == 0x10, "rsi_vb_ib_table at +0x10");
static_assert(offsetof(ChunkState_e821120_c04, rdi_first_elem) == 0x18, "rdi_first_elem at +0x18");
static_assert(offsetof(ChunkState_e821120_c04, rbx_frame) == 0x20, "rbx_frame at +0x20");
static_assert(offsetof(ChunkState_e821120_c04, r10) == 0x28, "r10 at +0x28");
static_assert(offsetof(ChunkState_e821120_c04, r11) == 0x30, "r11 at +0x30");
static_assert(offsetof(ChunkState_e821120_c04, r12) == 0x38, "r12 at +0x38");
static_assert(offsetof(ChunkState_e821120_c04, r13) == 0x40, "r13 at +0x40");
static_assert(offsetof(ChunkState_e821120_c04, r14) == 0x48, "r14 at +0x48");
static_assert(offsetof(ChunkState_e821120_c04, r15) == 0x50, "r15 at +0x50");
static_assert(offsetof(ChunkState_e821120_c04, rdi) == 0x58, "rdi at +0x58");
static_assert(offsetof(ChunkState_e821120_c04, rsi) == 0x60, "rsi at +0x60");
static_assert(offsetof(ChunkState_e821120_c04, rax) == 0x68, "rax at +0x68");
static_assert(offsetof(ChunkState_e821120_c04, rcx) == 0x70, "rcx at +0x70");
static_assert(offsetof(ChunkState_e821120_c04, rdx) == 0x78, "rdx at +0x78");
static_assert(offsetof(ChunkState_e821120_c04, r8) == 0x80, "r8 at +0x80");
static_assert(offsetof(ChunkState_e821120_c04, r9) == 0x88, "r9 at +0x88");
static_assert(offsetof(ChunkState_e821120_c04, r8d_val) == 0x90, "r8d_val at +0x90");
static_assert(offsetof(ChunkState_e821120_c04, r10d_val) == 0x94, "r10d_val at +0x94");
static_assert(offsetof(ChunkState_e821120_c04, r11d_val) == 0x98, "r11d_val at +0x98");
static_assert(offsetof(ChunkState_e821120_c04, r12d_val) == 0x9C, "r12d_val at +0x9C");
static_assert(offsetof(ChunkState_e821120_c04, r14d_val) == 0xA0, "r14d_val at +0xA0");
static_assert(offsetof(ChunkState_e821120_c04, r15d_val) == 0xA4, "r15d_val at +0xA4");
static_assert(offsetof(ChunkState_e821120_c04, edi_val) == 0xA8, "edi_val at +0xA8");
static_assert(offsetof(ChunkState_e821120_c04, esi_val) == 0xAC, "esi_val at +0xAC");
static_assert(offsetof(ChunkState_e821120_c04, eax_val) == 0xB0, "eax_val at +0xB0");
static_assert(offsetof(ChunkState_e821120_c04, ecx_val) == 0xB4, "ecx_val at +0xB4");
static_assert(offsetof(ChunkState_e821120_c04, edx_val) == 0xB8, "edx_val at +0xB8");
static_assert(offsetof(ChunkState_e821120_c04, r9d_val) == 0xBC, "r9d_val at +0xBC");
static_assert(offsetof(ChunkState_e821120_c04, cl_val) == 0xC0, "cl_val at +0xC0");
static_assert(offsetof(ChunkState_e821120_c04, al_val) == 0xC1, "al_val at +0xC1");
static_assert(sizeof(ChunkState_e821120_c04) == 0xC8, "ChunkState_e821120_c04 size");

// Forward declarations for callees in the lift set (already lifted, call via native symbol)
// sub_e82dcc0 - texture state transition helper (0xe82dcc0)
void sub_e82dcc0(void* rcx, void* rdx, void* r8);
// sub_e82d960 - resource state transition helper (0xe82d960)
void sub_e82d960(void* rdx, void* rcx, void* r8);
// sub_e820500 - (0xe820500)
void sub_e820500(void* rcx);
// sub_e82de90 - (0xe82de90)
void sub_e82de90(void* rcx);
// sub_e835b50 - upload ring allocator (0xe835b50)
void* sub_e835b50(void* ctx, uint64_t rdx);

// Forward declarations for boundary functions (native_boundary.tsv)
// sub_eec6ed0 - CRT memset (boundary, class=crt)
void* sub_eec6ed0(void* dst, int c, size_t count);

// Forward declarations for lift-in-boundary-table callees (forward-declare, not blocker)
// sub_ebce390 - memcpy-like helper (0xebce390)
void* sub_ebce390(void* dst, const void* src, size_t count);
// sub_e935700 - (0xe935700)
void sub_e935700(void* rcx);

// BLOCKER (in NEITHER table) - unresolved call at e82533b
// sub_ebd1560 - state check helper (0xebd1560) [UNRESOLVED]
void sub_ebd1560(void* rcx);

// Guard thunk [0xF99FFA0] -> sub_eea6040: call the vtable-slot target directly with same args
// sub_eea6040 - vtable-slot call guard (not in lift set or boundary table) - DO NOT CALL DIRECTLY
// The call target is the pointer in RAX at the call site; call THAT pointer with the live args.

// Continuation entry points for out-of-range jump targets (defined by sibling chunks)
// 0xe823066 and 0xe82306e are sibling chunks c03/c05 exits
void cont_0xe823066(ChunkState_e821120_c04* s);
void cont_0xe82306e(ChunkState_e821120_c04* s);

// Chunk 4 entry point
static inline void chunk_e821120_c04_step(ChunkState_e821120_c04* state);

} // namespace d3d12
} // namespace native
