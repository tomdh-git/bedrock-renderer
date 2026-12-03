#pragma once

// LIFT 0xe84e210 chunk c01 0xe84f9e7..0xe84ff63
// RendererContextD3D12::RTX_slot_64 loop body part 1 (4 iterations of index load, sub_e83abb0 call, bounds check, page table walk)

#include <cstdint>
#include <cstddef>

namespace native {

// Forward declarations for lifted callees
extern "C" void sub_e83abb0(void* rcx, void* rdx);  // 0xe83abb0 - RendererContextD3D12 base slot 59
extern "C" void sub_bc5f110(void* rcx, void* rdx, void* r8, void* r9);  // 0xbc5f110 - RendererContextD3D12 base slot 59 (bounds check failure)

// Chunk state for 0xe84f9e7..0xe84ff63 (part 2/6)
// Live-in at chunk entry [V docs/data/native_chunks/e84e210.tsv line 2]:
//   rbp = frame pointer
//   rbx, rsi, rdi, r12, r13, r14, r15 = non-volatile registers preserved
//   r8, r9, r10, r11 = volatile registers carrying values from previous chunk
//   stack frame [rbp-0xAC8..rbp+0xA40] fully live
// rsi = RendererContextD3D12* (this pointer for context access) [V 0xe84e210 entry]
// r15 = loop index (increments by 0x10 per iteration, compares to 0x390) [V 0xe84e8af]
// rbx = multiplier constant for page table walk [V 0xe84fa13 mul rbx]
// r14 = base pointer for index array [V 0xe84fac3 movzx r12d,word ptr [r14+0xE6]]
// r9 = input pointer (from function arg3, uint32_t*) [V 0xe84e262]
// r8, r10, r11 = scratch/temporaries
struct ChunkState_e84e210_c01 {
    // Non-volatile registers (preserved across chunk boundary)
    std::uintptr_t rbp = 0;       // frame pointer
    std::uintptr_t rbx = 0;       // multiplier constant
    std::uintptr_t rsi = 0;       // RendererContextD3D12* this
    std::uintptr_t rdi = 0;       // preserved
    std::uintptr_t r12 = 0;       // preserved
    std::uintptr_t r13 = 0;       // preserved
    std::uintptr_t r14 = 0;       // base for index array (offsets 0xE6, 0xFA, 0x10E, 0x122)
    std::uintptr_t r15 = 0;       // loop index (increments by 0x10)

    // Volatile registers carrying values from previous chunk
    std::uintptr_t r8 = 0;        // scratch / page table walk temp
    std::uintptr_t r9 = 0;        // input pointer (uint32_t* arg3), modified in chunk
    std::uintptr_t r10 = 0;       // scratch
    std::uintptr_t r11 = 0;       // scratch

    // Stack frame base (rbp) - the full frame [rbp-0xAC8..rbp+0xA40] is live
    // Access via rbp member above

    // Context field offsets [V from disassembly]
    static constexpr std::ptrdiff_t Ctx_PageTableRoot = 0xC96178;  // [rsi+0xC96178] -> page table root
    static constexpr std::ptrdiff_t Ctx_Flag_C96190 = 0xC96190;    // [rsi+0xC96190] -> bounds check flag

    // Page table stride constants [V from disassembly]
    static constexpr std::uintptr_t PageStride = 0xB8000;  // 0xB8000 stride per level

    // Stack offsets for saving results [V from disassembly]
    static constexpr std::ptrdiff_t Stack_Save0 = 0x4E8;   // [rbp+0x4E8] first result
    static constexpr std::ptrdiff_t Stack_Save1 = 0x500;   // [rbp+0x500] second result
    static constexpr std::ptrdiff_t Stack_Save2 = 0x518;   // [rbp+0x518] third result
    static constexpr std::ptrdiff_t Stack_Save3 = 0x530;   // [rbp+0x530] fourth result

    // Constant values stored alongside results [V from disassembly]
    static constexpr std::uint64_t Const_0 = 0x400000070;  // first iteration
    static constexpr std::uint64_t Const_1 = 0x500000070;  // second iteration
    static constexpr std::uint64_t Const_2 = 0x600000070;  // third iteration
    static constexpr std::uint64_t Const_3 = 0x700000070;  // fourth iteration

    // Index array offsets from r14 [V from disassembly]
    static constexpr std::ptrdiff_t Index_Offset0 = 0xE6;   // [r14+0xE6] first index
    static constexpr std::ptrdiff_t Index_Offset1 = 0xFA;   // [r14+0xFA] second index
    static constexpr std::ptrdiff_t Index_Offset2 = 0x10E;  // [r14+0x10E] third index
    static constexpr std::ptrdiff_t Index_Offset3 = 0x122;  // [r14+0x122] fourth index

    // Bounds check constants [V from disassembly]
    static constexpr std::uint32_t Bounds_Limit = 0x1000;   // cmp r12, 0x1000
    static constexpr std::uint32_t Bounds_Warn = 0xFFF;     // cmp eax, 0xFFF

    // Data slot for indirect call guard (not called in this chunk) [V 0xe84e2e5 etc.]
    static constexpr std::uintptr_t DataSlot_CallGuard = 0xF99FFA0;

    // Image base for data slot resolution
    static inline std::uintptr_t imageBase() { return 0x0; }  // Filled at runtime by loader
};

static_assert(offsetof(ChunkState_e84e210_c01, rbp) == 0x00, "rbp at +0x00");
static_assert(offsetof(ChunkState_e84e210_c01, rbx) == 0x08, "rbx at +0x08");
static_assert(offsetof(ChunkState_e84e210_c01, rsi) == 0x10, "rsi at +0x10");
static_assert(offsetof(ChunkState_e84e210_c01, rdi) == 0x18, "rdi at +0x18");
static_assert(offsetof(ChunkState_e84e210_c01, r12) == 0x20, "r12 at +0x20");
static_assert(offsetof(ChunkState_e84e210_c01, r13) == 0x28, "r13 at +0x28");
static_assert(offsetof(ChunkState_e84e210_c01, r14) == 0x30, "r14 at +0x30");
static_assert(offsetof(ChunkState_e84e210_c01, r15) == 0x38, "r15 at +0x38");
static_assert(offsetof(ChunkState_e84e210_c01, r8) == 0x40, "r8 at +0x40");
static_assert(offsetof(ChunkState_e84e210_c01, r9) == 0x48, "r9 at +0x48");
static_assert(offsetof(ChunkState_e84e210_c01, r10) == 0x50, "r10 at +0x50");
static_assert(offsetof(ChunkState_e84e210_c01, r11) == 0x58, "r11 at +0x58");
static_assert(sizeof(ChunkState_e84e210_c01) == 0x60, "ChunkState_e84e210_c01 size 0x60");

// Step function for chunk c01: implements 0xe84f9e7..0xe84ff63
// This chunk executes 4 loop iterations, each doing:
// 1. Page table walk from r9 to find a pointer (multi-level with 0xB8000 stride)
// 2. Save result to stack at [rbp+0x4E8/0x500/0x518/0x530] with constant 0xN00000070
// 3. Load index from [r14+0xE6/0xFA/0x10E/0x122] into r12
// 4. Call sub_e83abb0(r15, r12)
// 5. Bounds check: if r12 >= 0x1000 and context flag set, call sub_bc5f110
// 6. Second page table walk from r9 (modified)
// 6. Save second result to next stack slot
void sub_e84e210_chunk_c01_step(ChunkState_e84e210_c01* state);

} // namespace native