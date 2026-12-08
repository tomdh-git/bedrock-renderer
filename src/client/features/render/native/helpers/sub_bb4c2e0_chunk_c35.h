// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0 chunk c35 (0xbb55d46..0xbb57540)
#pragma once

#include <cstdint>
#include <cstddef>

// Forward declarations for callees in the lift set
void sub_e935700(void* ptr, std::size_t size);
void sub_a78940(void* base, void* ptr, std::size_t count, void* state);
void sub_e93b480(std::uintptr_t idx);
void sub_56894c0(void* dst, const void* src);
void sub_eec6de0(void* dst, const void* src, std::size_t count);
void sub_eec6ec0(void* dst, const void* src, std::size_t count);
void sub_76a8a0(void* dst, const void* src);
void sub_9d6d0(void* allocator, const void* src, std::size_t len);
void sub_655cea0(void* obj);
void sub_5689800(void* dst, void* src, std::size_t count);
void sub_56a01f0(void* rcx, void* rdx, std::uint32_t r8);
void sub_9bc830(std::size_t size);

// Boundary callees (resolved via native_boundary.tsv)
using boundary_sub_eea6040_t = void(*)(void* rcx, std::uint8_t dl);
extern boundary_sub_eea6040_t boundary_sub_eea6040;

// Global data pointers
extern std::uintptr_t data_f51b4b8;   // "DepthOnly"
extern std::uintptr_t data_f51b4c0;   // byte
extern std::uintptr_t data_f5be057;   // "DepthOnlyOpaque"
extern std::uintptr_t data_f5be05e;   // "lyOpaque"
extern std::uintptr_t data_f43f2a0;   // data table
extern std::uintptr_t data_f43f2d0;   // data table
extern std::uintptr_t data_1233e1a8;  // global data pointer
extern std::uintptr_t data_f99ffa0;   // -> sub_eea6040 (vendor boundary thunk)

// Chunk state for c35 (0xbb55d46..0xbb57540)
// Live registers at entry: rax, rcx, rdx, rbx, rsp, rbp, rsi, r8, r9, r14, xmm0-3
// Live stack slots at entry (read before write): [rbp+0x270], [rbp+0x278], [rbp+0x280], [rbp+0x310], [rbp+0x318]
// Also inherits je_taken, vendor_call_made from chunk c34 (but not directly used in c35 entry code)
struct ChunkState_bb4c2e0_c35 {
    // Frame and base pointers
    std::uintptr_t rbp;               // +0x00: frame pointer (for [rbp+offset] access)
    std::uintptr_t rbx;               // +0x08: this pointer (arg1)

    // Key stack slots read at entry
    std::uintptr_t slot_270;          // +0x10: [rbp+0x270]
    std::uintptr_t slot_278;          // +0x18: [rbp+0x278]
    std::uintptr_t slot_280;          // +0x20: [rbp+0x280]
    std::uintptr_t slot_310;          // +0x28: [rbp+0x310] (arg4/r9)
    std::uintptr_t slot_318;          // +0x30: [rbp+0x318] (arg3/rdx)
    std::uintptr_t slot_350;          // +0x38: [rbp+0x350] (live-in, read before write)
    std::uintptr_t slot_B80;          // +0x40: [rbp+0xB80] (live-in, read before write)
    std::uint8_t  slot_308;           // +0x48: [rbp+0x308] (live-in, read before write)
    std::uint8_t  slot_2C4;           // +0x49: [rbp+0x2C4] (live-in, read before write)
    std::uint8_t  slot_2B0;           // +0x4A: [rbp+0x2B0] (live-in, read before write)

    // Registers live at entry
    std::uintptr_t rsi;               // +0x50
    std::uintptr_t r8;                // +0x58
    std::uintptr_t r9;                // +0x60
    std::uintptr_t r14;               // +0x68

    // Outputs / state modified by this chunk that flows to c36
    // The chunk ends at 0xbb57540 with jmp to loc_bb57540 (next chunk)
    // Key live-outs: rsi, rdi, rbx, r12, r13, r14, r15, rbp, and many stack slots
    // We'll capture the minimal set needed for the next chunk

    // Loop/work variables that become live-out
    std::uintptr_t slot_C78;          // +0x70: [rbp+0xC78] (loop limit)
    std::uintptr_t slot_CB0;          // +0x78: [rbp+0xCB0] (current pointer)
    std::uintptr_t slot_D20;          // +0x80: [rbp+0xD20] (base pointer from [r8])
    std::uintptr_t slot_D08;          // +0x88: [rbp+0xD08] (rsi/rdi working)
    std::uintptr_t slot_CB8;          // +0x90: [rbp+0xCB8] (r9/r15 working)
    std::uintptr_t slot_D10;          // +0x98: [rbp+0xD10] (r15+0x28 / r14+0x28)
    std::uintptr_t slot_D18;          // +0xA0: [rbp+0xD18] (r15 / r14)
    std::uintptr_t slot_D00;          // +0xA8: [rbp+0xD00] (rdi / loop limit)
    std::uintptr_t slot_CF8;          // +0xB0: [rbp+0xCF8] (loop index / computed)
    std::uintptr_t slot_CC8;          // +0xB8: [rbp+0xCC8] (r8+0x40)

    // String buffer states (SSO buffers at various offsets)
    // [rbp+0xB50..0xBDF] - string buffer 1
    // [rbp+0xBB8] - "DepthOnlyOpaque" ptr
    // [rbp+0xBBF] - "lyOpaque" ptr
    // [rbp+0xBC7] - flags byte
    // [rbp+0xBB0] - inline data
    // [rbp+0xBD0] - capacity, [rbp+0xBD8] - size, [rbp+0xBC8] - capacity2
    // [rbp+0xCD0..0xCE8] - string buffer 2 ("DepthOnly")
    // [rbp+0xCE0] - length (9), [rbp+0xCE8] - capacity (0xF), [rbp+0xCD0] - ptr, [rbp+0xCD8] - flags
    // [rbp+0xB80..0xBE0] - string buffer 3
    // [rbp+0xB60..0xB70] - string buffer 4
    // [rbp+0xC30..0xCA0] - allocation state
    // [rbp+0xC80..0xCA0] - allocation state 2
    // [rbp+0x630..0x670] - xmm spill area
    // [rbp+0x930..0xAAC] - large spill area (30 xmm slots)

    // For practicality, we capture the frame pointer and let the step function
    // access stack slots via rbp-relative addressing. The struct mirrors the
    // minimal register state; stack slots are accessed via rbp in the code.
};

static_assert(offsetof(ChunkState_bb4c2e0_c35, rbp)       == 0x00, "bb4c2e0 c35 rbp offset");
static_assert(offsetof(ChunkState_bb4c2e0_c35, rbx)       == 0x08, "bb4c2e0 c35 rbx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c35, slot_270)  == 0x10, "bb4c2e0 c35 slot_270 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c35, slot_278)  == 0x18, "bb4c2e0 c35 slot_278 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c35, slot_280)  == 0x20, "bb4c2e0 c35 slot_280 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c35, slot_310)  == 0x28, "bb4c2e0 c35 slot_310 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c35, slot_318)  == 0x30, "bb4c2e0 c35 slot_318 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c35, slot_350)  == 0x38, "bb4c2e0 c35 slot_350 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c35, slot_B80)  == 0x40, "bb4c2e0 c35 slot_B80 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c35, slot_308)  == 0x48, "bb4c2e0 c35 slot_308 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c35, slot_2C4)  == 0x49, "bb4c2e0 c35 slot_2C4 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c35, slot_2B0)  == 0x4A, "bb4c2e0 c35 slot_2B0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c35, rsi)       == 0x50, "bb4c2e0 c35 rsi offset");
static_assert(offsetof(ChunkState_bb4c2e0_c35, r8)        == 0x58, "bb4c2e0 c35 r8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c35, r9)        == 0x60, "bb4c2e0 c35 r9 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c35, r14)       == 0x68, "bb4c2e0 c35 r14 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c35, slot_C78)  == 0x70, "bb4c2e0 c35 slot_C78 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c35, slot_CB0)  == 0x78, "bb4c2e0 c35 slot_CB0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c35, slot_D20)  == 0x80, "bb4c2e0 c35 slot_D20 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c35, slot_D08)  == 0x88, "bb4c2e0 c35 slot_D08 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c35, slot_CB8)  == 0x90, "bb4c2e0 c35 slot_CB8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c35, slot_D10)  == 0x98, "bb4c2e0 c35 slot_D10 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c35, slot_D18)  == 0xA0, "bb4c2e0 c35 slot_D18 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c35, slot_D00)  == 0xA8, "bb4c2e0 c35 slot_D00 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c35, slot_CF8)  == 0xB0, "bb4c2e0 c35 slot_CF8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c35, slot_CC8)  == 0xB8, "bb4c2e0 c35 slot_CC8 offset");
static_assert(sizeof(ChunkState_bb4c2e0_c35) == 0xC0, "bb4c2e0 c35 sizeof");

// Step function declaration
void sub_bb4c2e0_chunk_c35(ChunkState_bb4c2e0_c35& s);
