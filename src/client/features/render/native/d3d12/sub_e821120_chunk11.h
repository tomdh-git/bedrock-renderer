// LIFT 0xe821120 size 0xc3c3 1.26.62.01 D3D12 draw executor (per-job item loop) - chunk 11/16: branchB_entry_header_check (0xe829b50..0xe829cd2)

#pragma once

#include <cstdint>
#include <cstddef>

// Forward declarations for SDK types used in chunk state (pointers only)
struct ID3D12GraphicsCommandList;

namespace native {

// Layout constants for local frame (rbx-relative offsets from the dossier, region 1/2)
static constexpr std::ptrdiff_t kLocal_Ctx = 0xA0;                      // RendererContext* (this)
static constexpr std::ptrdiff_t kLocal_Frame = 0x168;                   // Frame*
static constexpr std::ptrdiff_t kLocal_Args = 0x3A8;                    // DragonFrameResources* / args
static constexpr std::ptrdiff_t kLocal_Program = 0x160;                 // u32 program index
static constexpr std::ptrdiff_t kLocal_CurrentProgram = 0x190;          // u16 currentProgram

// Layout constants for RendererContext (ctx)
static constexpr std::ptrdiff_t kCtx_CmdList = 0x30;                    // ID3D12GraphicsCommandList*

// Layout constants for draw header (80 bytes at Frame+0xB4700 + idx*0x80)
static constexpr std::ptrdiff_t kDrawHeader_StateByte3 = 0x23;          // state byte: 0=compute, 1=draw/indirect
static constexpr std::ptrdiff_t kDrawHeader_IndexBuffer = 0x0C;         // u16 index buffer handle
static constexpr std::ptrdiff_t kDrawHeader_NumIndices = 0x1E;          // u16 num indices
static constexpr std::ptrdiff_t kDrawHeader_StartIndex = 0x1C;          // u16 start index (<< 5 for the scaled value)

// Layout constants for IndexBufferD3D12 entry (stride 0x80 at ctx+0x9B2178)
static constexpr std::ptrdiff_t kIndexBuffer_Size = 0x60;               // u32 size in bytes

// Static asserts for layout constants (verified against the disassembly)
static_assert(kLocal_Ctx == 0xA0);
static_assert(kLocal_Frame == 0x168);
static_assert(kLocal_Args == 0x3A8);
static_assert(kLocal_Program == 0x160);
static_assert(kLocal_CurrentProgram == 0x190);
static_assert(kCtx_CmdList == 0x30);
static_assert(kDrawHeader_StateByte3 == 0x23);
static_assert(kDrawHeader_IndexBuffer == 0x0C);
static_assert(kDrawHeader_NumIndices == 0x1E);
static_assert(kDrawHeader_StartIndex == 0x1C);
static_assert(kIndexBuffer_Size == 0x60);

// Chunk 11 state struct - live register/stack state at boundary 0xe829b50.
// TSV line 11 entry state: r8=header rbx=frame rdx=ctx rsi=view_rec rdi=cmd_list.
// r9 and xmm9 are live-in as well: they are read (never written in this chunk) and
// passed as arguments to the indirect calls below.
struct Chunk11State {
    // Register arguments at chunk entry
    uint8_t* header = nullptr;              // r8: draw header pointer (Frame+0xB4700 + idx*0x80)
    uint8_t* frame = nullptr;               // rbx: local job frame base
    uint8_t* ctx = nullptr;                 // rdx: RendererContext*
    uint8_t* view_rec = nullptr;            // rsi: per-view record pointer
    ID3D12GraphicsCommandList* cmd_list = nullptr; // rdi: ID3D12GraphicsCommandList*

    // Live-in registers not set in this chunk but consumed by its calls
    uint64_t r9 = 0;                        // 4th register argument of the slot-0x128 vtable call
    uint64_t xmm9 = 0;                      // low 64 bits: 6th (stack) argument of the ExecuteIndirect call

    // Output state for the next chunk
    uint8_t* rsi_out = nullptr;             // rsi value for the next chunk (args pointer at 0xe829ca3)
    int next_chunk = -1;                    // chunk index the orchestrator jumps to at 0xe829caa
};

static_assert(offsetof(Chunk11State, header) == 0, "header at offset 0");
static_assert(offsetof(Chunk11State, frame) == 8, "frame at offset 8");
static_assert(offsetof(Chunk11State, ctx) == 16, "ctx at offset 16");
static_assert(offsetof(Chunk11State, view_rec) == 24, "view_rec at offset 24");
static_assert(offsetof(Chunk11State, cmd_list) == 32, "cmd_list at offset 32");
static_assert(offsetof(Chunk11State, r9) == 40, "r9 at offset 40");
static_assert(offsetof(Chunk11State, xmm9) == 48, "xmm9 at offset 48");
static_assert(offsetof(Chunk11State, rsi_out) == 56, "rsi_out at offset 56");
static_assert(offsetof(Chunk11State, next_chunk) == 64, "next_chunk at offset 64");
static_assert(sizeof(Chunk11State) == 72, "state struct size");

// Forward declarations for callees in the lift set (boundary / lifted elsewhere)
// sub_eec6ed0 is referenced only by the dead-code tail (0xe829caf..0xe829cd2).
void sub_eec6ed0(void* rcx, void* rdx); // 0xEEC6ED0

// Chunk 11 entry point
void execute_chunk11_branchB_entry_header_check(Chunk11State& state);

} // namespace native
