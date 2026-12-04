#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace native::dragon {

// Chunk c01 of sub_c284720 (size 0x2024): range 0xc2856e8..0xc286744 (part 2/2).
// Component pointer stores, 21 sub-object constructions, temp string teardown,
// epilogue, 9 cold allocation-failure stubs, bad_array_new_length block.
// Direct calls: 0xEEC5870 (IAT thunk via slot 0xF9A75A0), 0x9BD2E0 (boundary os),
// 0xE935700 (classified lift, forward-declared), 0xF99FFA0 (allocator guard, call RAX).
// Cold stubs call 0x9BC830 (boundary alloc) and jmp back into chunk 1 labels.
// CHUNK 0xc2856e8..0xc286744

// Frame: same as chunk c00. rbp == frame + 0x80. Frame size 0x380 bytes.
inline constexpr std::size_t kFrame_c284720_c01_size = 0x380;
inline constexpr std::size_t kRbp_c284720_c01_off = 0x80;

static_assert(kFrame_c284720_c01_size == 0x380, "c284720 c01: frame size");
static_assert(kRbp_c284720_c01_off == 0x80, "c284720 c01: rbp offset in frame");

// rbp-relative slot offsets used by chunk c01 (value = offset from rbp).
// Live-in from chunk c00:
inline constexpr std::ptrdiff_t kSlot_c284720_c01_a0save   = 0x240;  // [rbp+0x240] = saved a0
inline constexpr std::ptrdiff_t kSlot_c284720_c01_obj238   = 0x238;  // [rbp+0x238] = 0x288-obj +0x128 (r14 copy)
inline constexpr std::ptrdiff_t kSlot_c284720_c01_list1D0  = 0x1F8;  // [rbp+0x1F8] = &a0+0x1D0
inline constexpr std::ptrdiff_t kSlot_c284720_c01_list40   = 0x1F0;  // [rbp+0x1F0] = &a0+0x40
inline constexpr std::ptrdiff_t kSlot_c284720_c01_a0p20    = 0x1E8;  // [rbp+0x1E8] = a0+0x20 (rbx copy)
inline constexpr std::ptrdiff_t kSlot_c284720_c01_obj128   = 0x1E0;  // [rbp+0x1E0] = 0x288-obj +0x128
inline constexpr std::ptrdiff_t kSlot_c284720_c01_list2D8  = 0x198;  // [rbp+0x198] = &a0+0x2D8
inline constexpr std::ptrdiff_t kSlot_c284720_c01_a0p28    = 0x210;  // [rbp+0x210] = a0+0x28
inline constexpr std::ptrdiff_t kSlot_c284720_c01_a0p38    = 0x218;  // [rbp+0x218] = a0+0x38
inline constexpr std::ptrdiff_t kSlot_c284720_c01_rel230   = 0x230;  // [rbp+0x230] = object ptr / scratch
inline constexpr std::ptrdiff_t kSlot_c284720_c01_a4       = 0x2E0;  // [rbp+0x2E0] = stack arg a4
inline constexpr std::ptrdiff_t kSlot_c284720_c01_a5       = 0x2E8;  // [rbp+0x2E8] = stack arg a5
inline constexpr std::ptrdiff_t kSlot_c284720_c01_a6       = 0x2F0;  // [rbp+0x2F0] = stack arg a6
inline constexpr std::ptrdiff_t kSlot_c284720_c01_xmm6save = 0x250;  // [rbp+0x250] = saved xmm6
inline constexpr std::ptrdiff_t kSlot_c284720_c01_xmm7save = 0x260;  // [rbp+0x260] = saved xmm7
// Written within chunk c01:
inline constexpr std::ptrdiff_t kSlot_c284720_c01_scratch230 = 0x230; // reused
inline constexpr std::ptrdiff_t kSlot_c284720_c01_scratch238 = 0x238; // reused for &rsi+0xBA8
inline constexpr std::ptrdiff_t kSlot_c284720_c01_scratch228 = 0x228; // release dq ptr
inline constexpr std::ptrdiff_t kSlot_c284720_c01_scratch208 = 0x208; // release dq ptr
inline constexpr std::ptrdiff_t kSlot_c284720_c01_scratch1F8 = 0x1F8; // reused for a0+0xF88
inline constexpr std::ptrdiff_t kSlot_c284720_c01_scratch1F0 = 0x1F0; // reused for a0+0xF78
inline constexpr std::ptrdiff_t kSlot_c284720_c01_scratch210 = 0x210; // reused for a0+0xFD8
inline constexpr std::ptrdiff_t kSlot_c284720_c01_scratch1E8 = 0x1E8; // reused for a0+0x1030
inline constexpr std::ptrdiff_t kSlot_c284720_c01_scratch218 = 0x218; // reused for a0+0x1080

struct alignas(16) ChunkState_c284720_c01 {
    // Live registers on entry to chunk c01 (0xc2856e8).
    // Microsoft x64 ABI: RCX=a0, RDX=a1, R8=a2, R9=a3; stack args at [rsp+0x20/0x28/0x30].
    // Callee-saved registers hold values from chunk c00.
    std::uintptr_t rax = 0;
    std::uintptr_t rbx = 0;   // == a0+0x20
    std::uintptr_t rcx = 0;
    std::uintptr_t rdx = 0;
    std::uintptr_t rsi = 0;   // == a0
    std::uintptr_t rdi = 0;
    std::uintptr_t rbp = 0;   // == frame + kRbp_c284720_c01_off
    std::uintptr_t r8 = 0;
    std::uintptr_t r9 = 0;
    std::uintptr_t r10 = 0;
    std::uintptr_t r12 = 0;
    std::uintptr_t r13 = 0;
    std::uintptr_t r14 = 0;   // == 0x288-byte object +0x128
    std::uintptr_t r15 = 0;
    alignas(16) std::uint8_t xmm6[16]{};
    alignas(16) std::uint8_t xmm7[16]{};
    alignas(16) std::uint8_t frame[kFrame_c284720_c01_size]{};

    // Address of [rbp+off] inside the frame image.
    std::uint8_t* slot(std::ptrdiff_t off) {
        return frame + kRbp_c284720_c01_off + off;
    }
    const std::uint8_t* slot(std::ptrdiff_t off) const {
        return frame + kRbp_c284720_c01_off + off;
    }
};

static_assert(offsetof(ChunkState_c284720_c01, rax) == 0x00, "c284720 c01: rax offset");
static_assert(offsetof(ChunkState_c284720_c01, rbx) == 0x08, "c284720 c01: rbx offset");
static_assert(offsetof(ChunkState_c284720_c01, rcx) == 0x10, "c284720 c01: rcx offset");
static_assert(offsetof(ChunkState_c284720_c01, rdx) == 0x18, "c284720 c01: rdx offset");
static_assert(offsetof(ChunkState_c284720_c01, rsi) == 0x20, "c284720 c01: rsi offset");
static_assert(offsetof(ChunkState_c284720_c01, rdi) == 0x28, "c284720 c01: rdi offset");
static_assert(offsetof(ChunkState_c284720_c01, rbp) == 0x30, "c284720 c01: rbp offset");
static_assert(offsetof(ChunkState_c284720_c01, r8) == 0x38, "c284720 c01: r8 offset");
static_assert(offsetof(ChunkState_c284720_c01, r9) == 0x40, "c284720 c01: r9 offset");
static_assert(offsetof(ChunkState_c284720_c01, r10) == 0x48, "c284720 c01: r10 offset");
static_assert(offsetof(ChunkState_c284720_c01, r12) == 0x50, "c284720 c01: r12 offset");
static_assert(offsetof(ChunkState_c284720_c01, r13) == 0x58, "c284720 c01: r13 offset");
static_assert(offsetof(ChunkState_c284720_c01, r14) == 0x60, "c284720 c01: r14 offset");
static_assert(offsetof(ChunkState_c284720_c01, r15) == 0x68, "c284720 c01: r15 offset");
static_assert(offsetof(ChunkState_c284720_c01, xmm6) == 0x70, "c284720 c01: xmm6 offset");
static_assert(offsetof(ChunkState_c284720_c01, xmm7) == 0x80, "c284720 c01: xmm7 offset");
static_assert(offsetof(ChunkState_c284720_c01, frame) == 0x90, "c284720 c01: frame offset");
static_assert(sizeof(ChunkState_c284720_c01) % 16 == 0, "c284720 c01: ChunkState size multiple of 16");
static_assert(alignof(ChunkState_c284720_c01) == 16, "c284720 c01: ChunkState alignment");

// Forward declarations of callees called by this chunk.
// sub_eec5870: IAT thunk (jmp qword ptr [0xF9A75A0]), called with rcx, edx=2.
// We read the pointer from the slot at call time (rule #69).
using slot_fn_t = void* (*)(void* a1, std::uint32_t a2);
inline void* slot_eec5870(std::uintptr_t imageBase, void* a1, std::uint32_t a2) {
    return reinterpret_cast<slot_fn_t>(
        *reinterpret_cast<std::uintptr_t*>(imageBase + 0xF9A75A0))(a1, a2);
}

// sub_9bd2e0: boundary (os), called with rcx.
extern "C" void sub_9bd2e0(void* a1);

// sub_e935700: classified lift (no lift exists yet), forward-declared.
void sub_e935700(void* a1, std::uintptr_t a2, void* a3);

// Heap allocator guard: vtable function pointer loaded into RAX before
// each `call qword ptr [0xF99FFA0]`; we call that pointer (rule #74).
using alloc_fn_t = void* (*)(void* allocator, std::uintptr_t size);
inline void* heap_alloc(void* allocator, std::uintptr_t size, void* rax_fn) {
    return reinterpret_cast<alloc_fn_t>(rax_fn)(allocator, size);
}
using release_fn_t = std::uintptr_t(*)(void*);
inline std::uintptr_t vtable_release(void* obj, void* rax_fn) {
    return reinterpret_cast<release_fn_t>(rax_fn)(obj);
}

// Cold allocation failure handler (boundary alloc) - does not return (throws/aborts).
extern "C" [[noreturn]] void sub_9bc830(std::uint32_t size);

/* Cold stub resume targets in chunk 1 (labels exposed by chunk c00).
 * These are the 9 `jmp` targets from the cold stubs at 0xc28669a..0xc286725.
 * Chunk c00 must expose these as callable entry points or the split is invalid.
 * The original code jumps back to these after the allocator failure handler,
 * but since sub_9bc830 does not return, the jumps are dead code. */

// bad_array_new_length slot (0xF9A8C78) called at 0xc28673d.
using bad_array_new_fn_t = void(*)();
inline void bad_array_new_length(std::uintptr_t imageBase) {
    reinterpret_cast<bad_array_new_fn_t>(
        *reinterpret_cast<std::uintptr_t*>(imageBase + 0xF9A8C78))();
}

// Refcount helpers mirroring the original's `lock inc/dec [ptr+8]` sequences
// followed by vtable calls through the `[0xF99FFA0]` guard (call RAX).
inline std::uintptr_t call_vtable0(void* obj, void* rax_fn) {
    return reinterpret_cast<release_fn_t>(rax_fn)(obj);
}
inline std::uintptr_t call_vtable8(void* obj, void* rax_fn) {
    void** vt = *reinterpret_cast<void***>(obj);
    return reinterpret_cast<release_fn_t>(vt[8])(obj);
}
inline void lock_inc_ref(void* obj) {
    if (obj) _InterlockedIncrement(reinterpret_cast<long*>(reinterpret_cast<std::uintptr_t>(obj) + 8));
}
inline std::uint32_t lock_dec_ref(void* obj) {
    if (!obj) return 0;
    return static_cast<std::uint32_t>(_InterlockedDecrement(reinterpret_cast<long*>(reinterpret_cast<std::uintptr_t>(obj) + 8)));
}
inline std::uint32_t lock_dec_ref_strong(void* obj) {
    if (!obj) return 0;
    return static_cast<std::uint32_t>(_InterlockedDecrement(reinterpret_cast<long*>(reinterpret_cast<std::uintptr_t>(obj) + 0xC)));
}

// Step c01 of the assembled sub_c284720.
void chunk_c284720_c01(ChunkState_c284720_c01& s, std::uintptr_t imageBase);

} // namespace native::dragon