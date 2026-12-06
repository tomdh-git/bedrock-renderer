#pragma once

// LIFT 0xe84e210 chunk c00 0xe84e210..0xe84f9e7
// RendererContextD3D12::RTX_slot_64 prologue + initialization + loop setup (part 1/6)

#include <cstdint>
#include <cstddef>
#include <immintrin.h>

// Forward declaration - actual definition in SDK headers
struct RendererContextD3D12;

namespace native {

// Forward declarations for lifted callees
extern "C" void sub_e8360f0(void* rcx, void* rdx, uint32_t r8d, uint32_t r9d);  // 0xe8360f0
extern "C" void sub_e83abb0(void* rcx, void* rdx);  // 0xe83abb0 - RendererContextD3D12 base slot 59
extern "C" void sub_bc5f110(void* rcx, void* rdx, void* r8, void* r9);  // 0xbc5f110 - bounds check failure

// Boundary callees (via data slot 0xF99FFA0 -> sub_eea6040, and direct sub_eec6ec0)
// These are called through function pointers resolved at runtime

// Chunk state for 0xe84e210..0xe84f9e7 (part 1/6)
// Live-in at chunk entry [V docs/data/native_chunks/e84e210.tsv line 1]:
//   rcx = RendererContextD3D12* this
//   rdx = arg1 (void*)
//   r8  = arg2 (void*)
//   r9  = arg3 (uint32_t*)
// Live-out at chunk exit (0xe84f9e7) = live-in for chunk c01 [V docs/data/native_chunks/e84e210.tsv line 2]:
//   rbp = frame pointer
//   rbx, rsi, rdi, r12, r13, r14, r15 = non-volatile registers preserved
//   r8, r9, r10, r11 = volatile registers carrying values from this chunk
//   stack frame [rbp-0xAC8..rbp+0xA40] fully live
// rsi = RendererContextD3D12* this (saved from rcx at 0xe84e240) [V 0xe84e240]
// r15 = loop index (increments by 0x10 per iteration, compares to 0x390 at 0xe84e8af) [V 0xe84e8af]
// rbx = multiplier constant for page table walk (from rdi at 0xe84e861) [V 0xe84e861]
// r14 = base pointer for index array (from rsi+0xBDE178 at 0xe84ea8c) [V 0xe84ea8c]
// rdi = saved across iterations (set at 0xe84e45a, restored from [rbp+0xAB8])
// r12 = index value loaded from [r14+offset] each iteration
// r13 = iteration counter / saved value from [rbp+0xA20]
// r9  = modified in loop (page table walk input/output)
// r8, r10, r11 = scratch/temporaries
struct ChunkState_e84e210_c00 {
    // Non-volatile registers (preserved across chunk boundary)
    std::uintptr_t rbp = 0;       // frame pointer
    std::uintptr_t rbx = 0;       // multiplier constant for page table walk
    std::uintptr_t rsi = 0;       // RendererContextD3D12* this
    std::uintptr_t rdi = 0;       // preserved / index array base
    std::uintptr_t r12 = 0;       // index value (loop)
    std::uintptr_t r13 = 0;       // saved value from [rbp+0xA20] / iteration counter
    std::uintptr_t r14 = 0;       // base for index array (offsets 0xA, 0xBE, 0xD2, 0xE6, ...)
    std::uintptr_t r15 = 0;       // loop index (increments by 0x10)

    // Volatile registers carrying values to next chunk
    std::uintptr_t r8 = 0;        // scratch / page table walk temp / result
    std::uintptr_t r9 = 0;        // modified in loop (input pointer, becomes walk input)
    std::uintptr_t r10 = 0;       // scratch
    std::uintptr_t r11 = 0;       // scratch

    // Function arguments at entry (rcx, rdx, r8, r9) - used only in prologue
    std::uintptr_t arg_rcx = 0;   // RendererContextD3D12* this
    void* arg_rdx = nullptr;      // arg1
    void* arg_r8 = nullptr;       // arg2
    std::uint32_t* arg_r9 = nullptr; // arg3 (uint32_t*)

    // Context field offsets [V from disassembly]
    static constexpr std::ptrdiff_t Ctx_Offset_50 = 0x50;
    static constexpr std::ptrdiff_t Ctx_Offset_415E640 = 0x415E640;
    static constexpr std::ptrdiff_t Ctx_Offset_415E644 = 0x415E644;
    static constexpr std::ptrdiff_t Ctx_Offset_415E64C = 0x415E64C;
    static constexpr std::ptrdiff_t Ctx_Offset_415E654 = 0x415E654;
    static constexpr std::ptrdiff_t Ctx_Offset_415E658 = 0x415E658;
    static constexpr std::ptrdiff_t Ctx_Offset_415E660 = 0x415E660;
    static constexpr std::ptrdiff_t Ctx_Offset_415E670 = 0x415E670;
    static constexpr std::ptrdiff_t Ctx_Offset_415F260 = 0x415F260;
    static constexpr std::ptrdiff_t Ctx_Offset_415F8A0 = 0x415F8A0;
    static constexpr std::ptrdiff_t Ctx_Offset_4165E30 = 0x4165E30;
    static constexpr std::ptrdiff_t Ctx_Offset_4165E34 = 0x4165E34;
    static constexpr std::ptrdiff_t Ctx_Offset_4165E38 = 0x4165E38;
    static constexpr std::ptrdiff_t Ctx_Offset_408 = 0x408;
    static constexpr std::ptrdiff_t Ctx_Offset_238 = 0x238;
    static constexpr std::ptrdiff_t Ctx_Offset_C96178 = 0xC96178;
    static constexpr std::ptrdiff_t Ctx_Offset_C96190 = 0xC96190;
    static constexpr std::ptrdiff_t Ctx_Offset_BDE178 = 0xBDE178;
    static constexpr std::ptrdiff_t Ctx_Offset_415E890 = 0x415E890;
    static constexpr std::ptrdiff_t Ctx_Offset_4165928 = 0x4165928;
    static constexpr std::ptrdiff_t Ctx_Offset_4165A98 = 0x4165A98;
    static constexpr std::ptrdiff_t Ctx_Offset_4165B50 = 0x4165B50;
    static constexpr std::ptrdiff_t Ctx_Offset_4165D78 = 0x4165D78;
    static constexpr std::ptrdiff_t Ctx_Offset_436ED00 = 0x436ED00;
    static constexpr std::ptrdiff_t Ctx_Offset_436ED30 = 0x436ED30;

    // Page table stride constants [V from disassembly]
    static constexpr std::uintptr_t PageStride = 0xB8000;
    static constexpr std::uintptr_t PageStrideNeg = 0xFFFFFFFFFFE90000;
    static constexpr std::uintptr_t WalkStep = 0xFFFFFFFFFFF48000;
    static constexpr std::uintptr_t WalkBaseAdj = 0xFFFFFFFFFFA40000;
    static constexpr std::uintptr_t WalkLimit = 0xB7FFF;
    static constexpr std::uintptr_t R9Limit = 0x508000;

    // Stack offsets for saving results [V from disassembly]
    static constexpr std::ptrdiff_t Stack_Save_350 = 0x350;
    static constexpr std::ptrdiff_t Stack_Save_358 = 0x358;
    static constexpr std::ptrdiff_t Stack_Save_360 = 0x360;
    static constexpr std::ptrdiff_t Stack_Save_368 = 0x368;
    static constexpr std::ptrdiff_t Stack_Save_370 = 0x370;
    static constexpr std::ptrdiff_t Stack_Save_378 = 0x378;
    static constexpr std::ptrdiff_t Stack_Save_380 = 0x380;
    static constexpr std::ptrdiff_t Stack_Save_388 = 0x388;
    static constexpr std::ptrdiff_t Stack_Save_390 = 0x390;
    static constexpr std::ptrdiff_t Stack_Save_398 = 0x398;
    static constexpr std::ptrdiff_t Stack_Save_3A0 = 0x3A0;
    static constexpr std::ptrdiff_t Stack_Save_3A8 = 0x3A8;
    static constexpr std::ptrdiff_t Stack_Save_3B0 = 0x3B0;
    static constexpr std::ptrdiff_t Stack_Save_3B8 = 0x3B8;
    static constexpr std::ptrdiff_t Stack_Save_3C0 = 0x3C0;
    static constexpr std::ptrdiff_t Stack_Save_3C8 = 0x3C8;
    static constexpr std::ptrdiff_t Stack_Save_3D0 = 0x3D0;
    static constexpr std::ptrdiff_t Stack_Save_3D8 = 0x3D8;
    static constexpr std::ptrdiff_t Stack_Save_3F8 = 0x3F8;
    static constexpr std::ptrdiff_t Stack_Save_400 = 0x400;
    static constexpr std::ptrdiff_t Stack_Save_408 = 0x408;
    static constexpr std::ptrdiff_t Stack_Save_410 = 0x410;
    static constexpr std::ptrdiff_t Stack_Save_418 = 0x418;
    static constexpr std::ptrdiff_t Stack_Save_420 = 0x420;
    static constexpr std::ptrdiff_t Stack_Save_428 = 0x428;
    static constexpr std::ptrdiff_t Stack_Save_430 = 0x430;
    static constexpr std::ptrdiff_t Stack_Save_438 = 0x438;
    static constexpr std::ptrdiff_t Stack_Save_440 = 0x440;
    static constexpr std::ptrdiff_t Stack_Save_448 = 0x448;
    static constexpr std::ptrdiff_t Stack_Save_450 = 0x450;
    static constexpr std::ptrdiff_t Stack_Save_458 = 0x458;
    static constexpr std::ptrdiff_t Stack_Save_460 = 0x460;
    static constexpr std::ptrdiff_t Stack_Save_468 = 0x468;
    static constexpr std::ptrdiff_t Stack_Save_470 = 0x470;
    static constexpr std::ptrdiff_t Stack_Save_478 = 0x478;
    static constexpr std::ptrdiff_t Stack_Save_480 = 0x480;
    static constexpr std::ptrdiff_t Stack_Save_488 = 0x488;
    static constexpr std::ptrdiff_t Stack_Save_490 = 0x490;
    static constexpr std::ptrdiff_t Stack_Save_498 = 0x498;
    static constexpr std::ptrdiff_t Stack_Save_4A0 = 0x4A0;
    static constexpr std::ptrdiff_t Stack_Save_4A8 = 0x4A8;
    static constexpr std::ptrdiff_t Stack_Save_4B0 = 0x4B0;
    static constexpr std::ptrdiff_t Stack_Save_4B8 = 0x4B8;
    static constexpr std::ptrdiff_t Stack_Save_4C0 = 0x4C0;
    static constexpr std::ptrdiff_t Stack_Save_4C8 = 0x4C8;
    static constexpr std::ptrdiff_t Stack_Save_4D0 = 0x4D0;
    static constexpr std::ptrdiff_t Stack_Save_4D8 = 0x4D8;
    static constexpr std::ptrdiff_t Stack_Save_4E0 = 0x4E0;
    static constexpr std::ptrdiff_t Stack_Save_4E8 = 0x4E8;
    static constexpr std::ptrdiff_t Stack_Save_4F0 = 0x4F0;
    static constexpr std::ptrdiff_t Stack_Save_4F8 = 0x4F8;
    static constexpr std::ptrdiff_t Stack_A18 = 0xA18;
    static constexpr std::ptrdiff_t Stack_A20 = 0xA20;
    static constexpr std::ptrdiff_t Stack_A28 = 0xA28;
    static constexpr std::ptrdiff_t Stack_A34 = 0xA34;
    static constexpr std::ptrdiff_t Stack_A38 = 0xA38;
    static constexpr std::ptrdiff_t Stack_A3C = 0xA3C;
    static constexpr std::ptrdiff_t Stack_AB0 = 0xAB0;
    static constexpr std::ptrdiff_t Stack_AB8 = 0xAB8;

    // Constant values stored alongside results [V from disassembly]
    static constexpr std::uint64_t Const_0x1B = 0x1B;
    static constexpr std::uint64_t Const_0x1F = 0x1F;
    static constexpr std::uint64_t Const_0x20 = 0x20;
    static constexpr std::uint64_t Const_0x25 = 0x25;
    static constexpr std::uint64_t Const_0x2F = 0x2F;
    static constexpr std::uint64_t Const_0x34 = 0x34;
    static constexpr std::uint64_t Const_0x35 = 0x35;
    static constexpr std::uint64_t Const_0x36 = 0x36;
    static constexpr std::uint64_t Const_0x37 = 0x37;
    static constexpr std::uint64_t Const_0x38 = 0x38;
    static constexpr std::uint64_t Const_0x3A = 0x3A;
    static constexpr std::uint64_t Const_0x3B = 0x3B;
    static constexpr std::uint64_t Const_0x3C = 0x3C;
    static constexpr std::uint64_t Const_0x3D = 0x3D;
    static constexpr std::uint64_t Const_0x56 = 0x56;
    static constexpr std::uint64_t Const_0x57 = 0x57;
    static constexpr std::uint64_t Const_0x60 = 0x60;
    static constexpr std::uint64_t Const_0x70 = 0x70;

    // Data slots
    static constexpr std::uintptr_t DataSlot_CallGuard = 0xF99FFA0;  // -> sub_eea6040
    static constexpr std::uintptr_t DataSlot_F7F68E3 = 0xF7F68E3;    // error string
    static constexpr std::uintptr_t DataSlot_F4EEB90 = 0xF4EEB90;    // constant pool start

};

// Layout assertions
static_assert(offsetof(ChunkState_e84e210_c00, rbp) == 0x00, "rbp at +0x00");
static_assert(offsetof(ChunkState_e84e210_c00, rbx) == 0x08, "rbx at +0x08");
static_assert(offsetof(ChunkState_e84e210_c00, rsi) == 0x10, "rsi at +0x10");
static_assert(offsetof(ChunkState_e84e210_c00, rdi) == 0x18, "rdi at +0x18");
static_assert(offsetof(ChunkState_e84e210_c00, r12) == 0x20, "r12 at +0x20");
static_assert(offsetof(ChunkState_e84e210_c00, r13) == 0x28, "r13 at +0x28");
static_assert(offsetof(ChunkState_e84e210_c00, r14) == 0x30, "r14 at +0x30");
static_assert(offsetof(ChunkState_e84e210_c00, r15) == 0x38, "r15 at +0x38");
static_assert(offsetof(ChunkState_e84e210_c00, r8) == 0x40, "r8 at +0x40");
static_assert(offsetof(ChunkState_e84e210_c00, r9) == 0x48, "r9 at +0x48");
static_assert(offsetof(ChunkState_e84e210_c00, r10) == 0x50, "r10 at +0x50");
static_assert(offsetof(ChunkState_e84e210_c00, r11) == 0x58, "r11 at +0x58");
static_assert(offsetof(ChunkState_e84e210_c00, arg_rcx) == 0x60, "arg_rcx at +0x60");
static_assert(offsetof(ChunkState_e84e210_c00, arg_rdx) == 0x68, "arg_rdx at +0x68");
static_assert(offsetof(ChunkState_e84e210_c00, arg_r8) == 0x70, "arg_r8 at +0x70");
static_assert(offsetof(ChunkState_e84e210_c00, arg_r9) == 0x78, "arg_r9 at +0x78");
static_assert(sizeof(ChunkState_e84e210_c00) == 0x80, "ChunkState_e84e210_c00 size 0x80");

// Step function for chunk c00: implements 0xe84e210..0xe84f9e7
// This chunk executes:
// 1. Prologue: save regs, allocate frame, set up rbp, stack cookie
// 2. Initial context field reads/writes, two calls to sub_e8360f0 with refcount release pattern
// 3. Two calls to sub_eec6ec0 (boundary)
// 4. 9 calls to sub_eea6040 via [0xF99FFA0] (vendor boundary)
// 5. Large constant initialization from .rdata (0xF4EEB90..0xF4EEC80) into stack frame
// 6. Loop setup: xor r15d,r15d; lea r12,[0xF7F68E3]; mov rdi,0xB21642C8590B217
// 7. First 57 loop iterations (partial - up to 0xe84f9e7):
//    - Page table walk from r9 with multi-level indexing (mul/shr/add with 0xB8000 stride)
//    - Bounds check: if index >= 0x1000 and context flag set, call sub_bc5f110
//    - Call sub_e83abb0(r15, r12) each iteration
//    - Store results to context arrays at +0x415E890 + index*0x10
//    - Loop increment: add r15,0x10; cmp r15,0x390
void sub_e84e210_chunk_c00_step(ChunkState_e84e210_c00* state);

} // namespace native