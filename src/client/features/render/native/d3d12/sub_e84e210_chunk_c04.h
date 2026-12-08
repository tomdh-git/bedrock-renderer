#pragma once

// LIFT 0xe84e210 chunk c04 0xe852f63..0xe854210
// RendererContextD3D12::RTX_slot_64 loop body part 4 (iterations 5-10 + transition to final loop)

#include <cstdint>
#include <cstddef>

namespace native {

// Forward declarations for lifted callees
extern "C" void sub_e83abb0(void* rcx, void* rdx);  // 0xe83abb0 - RendererContextD3D12 base slot 59
extern "C" void sub_bc5f110(void* rcx, void* rdx, void* r8, void* r9);  // 0xbc5f110 - RendererContextD3D12 base slot 59 (bounds check failure)
extern "C" void sub_e8542d0(void* rcx, void* rdx, void* r8, void* r9, void* rsi, void* rdi);  // 0xe8542d0 - indirect callee via r10
// boundary: sub_eea6040 via [0xF99FFA0] (vendor d3d)

// Chunk state for 0xe852f63..0xe854210 (part 5/6)
// Live-in at chunk entry [V docs/data/native_chunks/e84e210.tsv line 5]:
//   rbp = frame pointer
//   rbx, rsi, rdi, r12, r13, r14, r15 = non-volatile registers preserved
//   r8, r9, r10, r11 = volatile registers carrying values from previous chunk
//   stack frame [rbp-0xAC8..rbp+0xA40] fully live
// rsi = RendererContextD3D12* (this pointer for context access) [V 0xe84e210 entry]
// r15 = loop index (increments by 0x10 per iteration, compares to 0x390) [V 0xe84e8af]
// rbx = multiplier constant for page table walk [V 0xe84fa13 mul rbx]
// r14 = base pointer for index array [V various movzx r12d,word ptr [r14+...]]
// r9 = input pointer (from function arg3, uint32_t*), modified each iteration
// r8, r10, r11 = scratch/temporaries
struct ChunkState_e84e210_c04 {
    // Non-volatile registers (preserved across chunk boundary)
    std::uintptr_t rbp = 0;       // frame pointer
    std::uintptr_t rbx = 0;       // multiplier constant for page table walk
    std::uintptr_t rsi = 0;       // RendererContextD3D12* this
    std::uintptr_t rdi = 0;       // preserved, later used as array pointer
    std::uintptr_t r12 = 0;       // preserved
    std::uintptr_t r13 = 0;       // preserved
    std::uintptr_t r14 = 0;       // base for index array (offsets 0x47E, 0x492, 0x4A6, 0x4BA, 0x4CE, 0x4E2, 0x4F6, 0x50A)
    std::uintptr_t r15 = 0;       // loop index (increments by 0x10)

    // Volatile registers carrying values from previous chunk
    std::uintptr_t r8 = 0;        // scratch / page table walk temp
    std::uintptr_t r9 = 0;        // input pointer (uint32_t* arg3), modified in chunk
    std::uintptr_t r10 = 0;       // scratch / holds sub_e8542d0 address / call guard slot value
    std::uintptr_t r11 = 0;       // scratch
    std::uintptr_t rax = 0;       // page-walk accumulator (live-in from c03, 0xe852f60 mov rax,[r8+0xB8000])

    // Context field offsets [V from disassembly]
    static constexpr std::ptrdiff_t Ctx_PageTableRoot = 0xC96178;       // [rsi+0xC96178] -> page table root
    static constexpr std::ptrdiff_t Ctx_Flag_C96190 = 0xC96190;         // [rsi+0xC96190] -> bounds check flag
    static constexpr std::ptrdiff_t Ctx_Field_408 = 0x408;              // [rsi+0x408] -> device pointer
    static constexpr std::ptrdiff_t Ctx_Field_415E640 = 0x415E640;      // [rsi+0x415E640] dword
    static constexpr std::ptrdiff_t Ctx_Field_415E64C = 0x415E64C;      // [rsi+0x415E64C] dword
    static constexpr std::ptrdiff_t Ctx_Field_415E654 = 0x415E654;      // [rsi+0x415E654] dword
    static constexpr std::ptrdiff_t Ctx_Field_415E660 = 0x415E660;      // [rsi+0x415E660] qword
    static constexpr std::ptrdiff_t Ctx_Field_415E670 = 0x415E670;      // [rsi+0x415E670] qword
    static constexpr std::ptrdiff_t Ctx_Field_415E890 = 0x415E890;      // [rsi+0x415E890] result array base
    static constexpr std::ptrdiff_t Ctx_Field_418E850 = 0x418E850;      // [rsi+0x418E850] dword/arg
    static constexpr std::ptrdiff_t Ctx_Field_418E858 = 0x418E858;      // [rsi+0x418E858] dword/arg
    static constexpr std::ptrdiff_t Ctx_Field_418E9B8 = 0x418E9B8;      // [rsi+0x418E9B8] dword/arg
    static constexpr std::ptrdiff_t Ctx_Field_418E9C0 = 0x418E9C0;      // [rsi+0x418E9C0] dword/arg
    static constexpr std::ptrdiff_t Ctx_Field_418E760 = 0x418E760;      // [rsi+0x418E760] dword/arg
    static constexpr std::ptrdiff_t Ctx_Field_418E768 = 0x418E768;      // [rsi+0x418E768] dword/arg
    static constexpr std::ptrdiff_t Ctx_Field_418E790 = 0x418E790;      // [rsi+0x418E790] dword/arg
    static constexpr std::ptrdiff_t Ctx_Field_418E7D8 = 0x418E7D8;      // [rsi+0x418E7D8] dword/arg
    static constexpr std::ptrdiff_t Ctx_Field_418E7E0 = 0x418E7E0;      // [rsi+0x418E7E0] dword/arg
    static constexpr std::ptrdiff_t Ctx_Field_418E808 = 0x418E808;      // [rsi+0x418E808] dword/arg
    static constexpr std::ptrdiff_t Ctx_Field_4165928 = 0x4165928;      // [rsi+0x4165928] array base
    static constexpr std::ptrdiff_t Ctx_Field_4165A98 = 0x4165A98;      // [rsi+0x4165A98] dword/arg
    static constexpr std::ptrdiff_t Ctx_Field_4165B00 = 0x4165B00;      // [rsi+0x4165B00] dword/arg
    static constexpr std::ptrdiff_t Ctx_Field_4165B50 = 0x4165B50;      // [rsi+0x4165B50] dword/arg
    static constexpr std::ptrdiff_t Ctx_Field_4165BB8 = 0x4165BB8;      // [rsi+0x4165BB8] dword/arg
    static constexpr std::ptrdiff_t Ctx_Field_4165D78 = 0x4165D78;      // [rsi+0x4165D78] dword/arg
    static constexpr std::ptrdiff_t Ctx_Field_4165DE0 = 0x4165DE0;      // [rsi+0x4165DE0] dword/arg
    static constexpr std::ptrdiff_t Ctx_Field_415F1D0 = 0x415F1D0;      // [rsi+0x415F1D0] qword result
    static constexpr std::ptrdiff_t Ctx_Field_415F1D8 = 0x415F1D8;      // [rsi+0x415F1D8] word result
    static constexpr std::ptrdiff_t Ctx_Field_415F1DC = 0x415F1DC;      // [rsi+0x415F1DC] dword result
    static constexpr std::ptrdiff_t Ctx_Field_415F1F0 = 0x415F1F0;      // [rsi+0x415F1F0] qword result
    static constexpr std::ptrdiff_t Ctx_Field_415F1F8 = 0x415F1F8;      // [rsi+0x415F1F8] word result
    static constexpr std::ptrdiff_t Ctx_Field_415F1FC = 0x415F1FC;      // [rsi+0x415F1FC] dword result
    static constexpr std::ptrdiff_t Ctx_Field_415F200 = 0x415F200;      // [rsi+0x415F200] qword result
    static constexpr std::ptrdiff_t Ctx_Field_415F208 = 0x415F208;      // [rsi+0x415F208] word result
    static constexpr std::ptrdiff_t Ctx_Field_415F20C = 0x415F20C;      // [rsi+0x415F20C] dword result
    static constexpr std::ptrdiff_t Ctx_Field_41564D0 = 0x41564D0;      // [rsi+0x41564D0] word
    static constexpr std::ptrdiff_t Ctx_Field_BDE178 = 0xBDE178;        // [rsi+0xBDE178] base
    static constexpr std::ptrdiff_t Ctx_Field_C96180 = 0xC96180;        // [rsi+0xC96180] qword

    // Page table stride constants [V from disassembly]
    static constexpr std::uintptr_t PageStride = 0xB8000;               // 0xB8000 stride per level
    static constexpr std::uintptr_t PageStrideNeg = 0xFFFFFFFFFF48000;  // -0xB8000 for rcx adjustment
    static constexpr std::uintptr_t PageBaseAdjust = 0xFFFFFFFFFFE90000; // -0x170000 for r9 adjustment
    static constexpr std::uintptr_t PageLimit1 = 0xB8000;               // cmp rcx, 0xB8000
    static constexpr std::uintptr_t PageLimit2 = 0xB7FFF;               // cmp rcx, 0xB7FFF
    static constexpr std::uintptr_t PageLimit3 = 0x508000;              // cmp r9d, 0x508000
    static constexpr std::uintptr_t PageAdjustNeg = 0xFFFFFFFFFFA40000; // -0x5C0000 for rcx adjustment

    // Stack offsets for saving results [V from disassembly]
    static constexpr std::ptrdiff_t Stack_Save0 = 0x938;   // [rbp+0x938] result 0
    static constexpr std::ptrdiff_t Stack_Save1 = 0x950;   // [rbp+0x950] result 1
    static constexpr std::ptrdiff_t Stack_Save2 = 0x968;   // [rbp+0x968] result 2
    static constexpr std::ptrdiff_t Stack_Save3 = 0x980;   // [rbp+0x980] result 3
    static constexpr std::ptrdiff_t Stack_Save4 = 0x998;   // [rbp+0x998] result 4
    static constexpr std::ptrdiff_t Stack_Save5 = 0x9B0;   // [rbp+0x9B0] result 5
    static constexpr std::ptrdiff_t Stack_Save6 = 0x9C8;   // [rbp+0x9C8] result 6
    static constexpr std::ptrdiff_t Stack_Save7 = 0x9E0;   // [rbp+0x9E0] result 7
    static constexpr std::ptrdiff_t Stack_Save8 = 0x9F8;   // [rbp+0x9F8] result 8

    // Constant values stored alongside results [V from disassembly]
    static constexpr std::uint64_t Const_0 = 0x65;   // [rbp+0x940]
    static constexpr std::uint64_t Const_1 = 0x66;   // [rbp+0x958]
    static constexpr std::uint64_t Const_2 = 0x69;   // [rbp+0x970]
    static constexpr std::uint64_t Const_3 = 0x6A;   // [rbp+0x988]
    static constexpr std::uint64_t Const_4 = 0x6B;   // [rbp+0x9A0]
    static constexpr std::uint64_t Const_5 = 0x6C;   // [rbp+0x9B8]
    static constexpr std::uint64_t Const_6 = 0x6D;   // [rbp+0x9D0]
    static constexpr std::uint64_t Const_7 = 0x6E;   // [rbp+0x9E8]
    static constexpr std::uint64_t Const_8 = 0x6F;   // [rbp+0xA00]

    // Index array offsets from r14 [V from disassembly]
    static constexpr std::ptrdiff_t Index_Offset0 = 0x47E;  // [r14+0x47E] first index
    static constexpr std::ptrdiff_t Index_Offset1 = 0x492;  // [r14+0x492] second index
    static constexpr std::ptrdiff_t Index_Offset2 = 0x4A6;  // [r14+0x4A6] third index
    static constexpr std::ptrdiff_t Index_Offset3 = 0x4BA;  // [r14+0x4BA] fourth index
    static constexpr std::ptrdiff_t Index_Offset4 = 0x4CE;  // [r14+0x4CE] fifth index
    static constexpr std::ptrdiff_t Index_Offset5 = 0x4E2;  // [r14+0x4E2] sixth index
    static constexpr std::ptrdiff_t Index_Offset6 = 0x4F6;  // [r14+0x4F6] seventh index
    static constexpr std::ptrdiff_t Index_Offset7 = 0x50A;  // [r14+0x50A] eighth index (uses r14 as index reg)

    // Bounds check constants [V from disassembly]
    static constexpr std::uint32_t Bounds_Limit = 0x1000;   // cmp r12, 0x1000
    static constexpr std::uint32_t Bounds_Warn = 0xFFF;     // cmp eax, 0xFFF

    // Data slot for indirect call guard is NOT read: calls use the vtable slot value in RAX instead
    // (see OPENCODE_BRIEF rule 75: never read 0xF99FFA0, call the RAX value).

    // Game data RVAs (accessed via imageBase() + RVA in the .cpp)
    static constexpr uint32_t RVA_BoundsCheckMsg = 0xF7F68E3;        // "FAILED: accessing a guarded paged heap backed array out of b..."
    static constexpr uint32_t RVA_SubE8542D0_Args = 0xF4EF2E0;        // argument data for sub_e8542d0 call

    // Image base for data slot resolution
    static inline std::uintptr_t imageBase() { return 0x0; }  // Filled at runtime by loader
};

static_assert(offsetof(ChunkState_e84e210_c04, rbp) == 0x00, "rbp at +0x00");
static_assert(offsetof(ChunkState_e84e210_c04, rbx) == 0x08, "rbx at +0x08");
static_assert(offsetof(ChunkState_e84e210_c04, rsi) == 0x10, "rsi at +0x10");
static_assert(offsetof(ChunkState_e84e210_c04, rdi) == 0x18, "rdi at +0x18");
static_assert(offsetof(ChunkState_e84e210_c04, r12) == 0x20, "r12 at +0x20");
static_assert(offsetof(ChunkState_e84e210_c04, r13) == 0x28, "r13 at +0x28");
static_assert(offsetof(ChunkState_e84e210_c04, r14) == 0x30, "r14 at +0x30");
static_assert(offsetof(ChunkState_e84e210_c04, r15) == 0x38, "r15 at +0x38");
static_assert(offsetof(ChunkState_e84e210_c04, r8) == 0x40, "r8 at +0x40");
static_assert(offsetof(ChunkState_e84e210_c04, r9) == 0x48, "r9 at +0x48");
static_assert(offsetof(ChunkState_e84e210_c04, r10) == 0x50, "r10 at +0x50");
static_assert(offsetof(ChunkState_e84e210_c04, r11) == 0x58, "r11 at +0x58");
static_assert(offsetof(ChunkState_e84e210_c04, rax) == 0x60, "rax at +0x60");
static_assert(sizeof(ChunkState_e84e210_c04) == 0x68, "ChunkState_e84e210_c04 size 0x68");

// Step function for chunk c04: implements 0xe852f63..0xe854210
// This chunk executes 9 loop iterations (indices 5-13), each doing:
// 1. Page table walk from r9 to find a pointer (multi-level with 0xB8000 stride)
// 2. Save result to stack at [rbp+0x938/0x950/.../0x9F8] with constant 0x65/0x66/.../0x6F
// 3. Load index from [r14+0x47E/0x492/.../0x50A] into r12/r14
// 4. Call sub_e83abb0(r15, r12/r14)
// 5. Bounds check: if index >= 0x1000 and context flag set, call sub_bc5f110
// 6. Second page table walk from modified r9
// 7. Save second result to next stack slot
// Then transitions to a different loop at 0xe8538b3:
// - Sets up rbx, rdi, r12, r13, r15 constants
// - Loop with rdi iterating over stack-saved pointers
// - Calls sub_eea6040 via [0xF99FFA0] multiple times
// - Calls sub_e8542d0 at 0xe853aed
// - More calls to sub_eea6040 via [0xF99FFA0] and direct r10 calls
void sub_e84e210_chunk_c04_step(ChunkState_e84e210_c04* state);

} // namespace native
