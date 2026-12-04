#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace native::dragon {

// Chunk c00 of sub_c298320 (size 0x1881): range 0xc298320..0xc298b8e (part 1/2).
// Prologue, two heap allocations, memset, loop setup and the start of the main
// element-processing loop.  Heap calls go through the vendor thunk at data slot
// 0xF99FFA0 (sub_eea6040, boundary), reached as `call qword ptr [0xF99FFA0]`
// after loading the real allocator function pointer into RAX; we call that
// pointer directly (never sub_eea6040 / the slot itself).
//
// Live state is passed in ChunkState_c298320_c00; the step function is
// chunk_c298320_c00(state).  Documented in docs/functions/c298320.md section
// 'Chunk state'.
//
// Frame: original prologue push rbp/r15/r14/r13/r12/rsi/rdi/rbx; sub rsp,0x278;
// lea rbp,[rsp+0x80].  The frame image covers [rbp-0x80 .. rbp+0x280) = 0x300
// bytes; frame[kRbpOff + X] == memory at [rbp+X], frame[kRbpOff - X] == [rbp-X].

inline constexpr std::size_t kFrame_c298320_c00_size = 0x300;
inline constexpr std::size_t kRbp_c298320_c00_off = 0x80;  // rbp == frame + 0x80

static_assert(kFrame_c298320_c00_size == 0x300, "c298320 c00: frame size");
static_assert(kRbp_c298320_c00_off == 0x80, "c298320 c00: rbp offset in frame");
static_assert((kRbp_c298320_c00_off + 0x1E0) % 16 == 0, "c298320 c00: xmm6 slot 16-aligned");
static_assert((kRbp_c298320_c00_off + 0x120) % 16 == 0, "c298320 c00: txbuf1 slot 16-aligned");
static_assert((kRbp_c298320_c00_off + 0x180) % 16 == 0, "c298320 c00: txbuf2 slot 16-aligned");
static_assert((kRbp_c298320_c00_off + 0x100) % 16 == 0, "c298320 c00: txbuf3 slot 16-aligned");
static_assert((kRbp_c298320_c00_off + 0x140) % 16 == 0, "c298320 c00: txbuf4 slot 16-aligned");
static_assert((kRbp_c298320_c00_off + 0x1B0) % 16 == 0, "c298320 c00: scratch slot 16-aligned");

// rbp-relative slot offsets (value = offset from rbp) used by chunk c00.
inline constexpr std::ptrdiff_t kSlot_c298320_c00_a1save = 0x1A8;    // [rbp+0x1A8] = saved arg1 (rdx)
inline constexpr std::ptrdiff_t kSlot_c298320_c00_thisSave = 0xF8;   // [rbp+0xF8]  = saved this (rcx)
inline constexpr std::ptrdiff_t kSlot_c298320_c00_inEnd   = -0x50;   // [rbp-0x50]  = input end ([r14+8])
inline constexpr std::ptrdiff_t kSlot_c298320_c00_arg4p228 = -0x40;  // [rbp-0x40]  = [rbp+0x260] + 0x228
inline constexpr std::ptrdiff_t kSlot_c298320_c00_ctxp228 = -0x38;   // [rbp-0x38]  = r13 + 0x228
inline constexpr std::ptrdiff_t kSlot_c298320_c00_limit   = -0x48;   // [rbp-0x48]  = computed limit (ecx/3)
inline constexpr std::ptrdiff_t kSlot_c298320_c00_loopCnt = 0xC0;    // [rbp+0xC0]  = loop count (ecx)
inline constexpr std::ptrdiff_t kSlot_c298320_c00_loopCnt2 = 0xD4;   // [rbp+0xD4]  = loop count >> 2
inline constexpr std::ptrdiff_t kSlot_c298320_c00_ctxSave = 0xC8;    // [rbp+0xC8]  = saved r13
inline constexpr std::ptrdiff_t kSlot_c298320_c00_txBuf1  = 0x120;   // [rbp+0x120] = transaction buffer 1 / sb data ptr
inline constexpr std::ptrdiff_t kSlot_c298320_c00_sb1Len  = 0x128;   // [rbp+0x128] = string builder len 1
inline constexpr std::ptrdiff_t kSlot_c298320_c00_sb1Cap  = 0x130;   // [rbp+0x130] = string builder cap 1
inline constexpr std::ptrdiff_t kSlot_c298320_c00_sb1Cap2 = 0x138;   // [rbp+0x138] = 0xF / 0x10 / 0x1F
inline constexpr std::ptrdiff_t kSlot_c298320_c00_txBuf2  = 0x140;   // [rbp+0x140] = transaction buffer 2 / movaps
inline constexpr std::ptrdiff_t kSlot_c298320_c00_txCap1  = 0x150;   // [rbp+0x150] = 0x13 / len
inline constexpr std::ptrdiff_t kSlot_c298320_c00_txCap2  = 0x158;   // [rbp+0x158] = 0x1F / cap
inline constexpr std::ptrdiff_t kSlot_c298320_c00_tx148   = 0x148;   // [rbp+0x148] = refcounted object ptr
inline constexpr std::ptrdiff_t kSlot_c298320_c00_txBuf3  = 0x180;   // [rbp+0x180] = transaction buffer 3 / movaps
inline constexpr std::ptrdiff_t kSlot_c298320_c00_scratch = 0x1A0;   // [rbp+0x1A0] = scratch ptr
inline constexpr std::ptrdiff_t kSlot_c298320_c00_tmpArea = 0x1B0;   // [rbp+0x1B0] = lea r14 loop temp area
inline constexpr std::ptrdiff_t kSlot_c298320_c00_allocRes = 0x1D0;  // [rbp+0x1D0] = allocation result
inline constexpr std::ptrdiff_t kSlot_c298320_c00_cookie  = 0x1D8;   // [rbp+0x1D8] = stack cookie (-2)
inline constexpr std::ptrdiff_t kSlot_c298320_c00_xmm6sv  = 0x1E0;   // [rbp+0x1E0] = saved xmm6
inline constexpr std::ptrdiff_t kSlot_c298320_c00_arg4    = 0x260;   // [rbp+0x260] = stack arg4
// Negative slots used for temps within the loop body:
inline constexpr std::ptrdiff_t kSlot_c298320_c00_xmmTemp  = -0x28;  // [rbp-0x28] = 16-byte XMM temp / element data
inline constexpr std::ptrdiff_t kSlot_c298320_c00_tmpPtr   = -0x18;  // [rbp-0x18] = temp pointer
inline constexpr std::ptrdiff_t kSlot_c298320_c00_tmpCnt   = -0x10;  // [rbp-0x10] = temp counter
inline constexpr std::ptrdiff_t kSlot_c298320_c00_scratch2 = -8;     // [rbp-8]   = lea r10,[rbp-8]
inline constexpr std::ptrdiff_t kSlot_c298320_c00_tmpCnt2  = 0x70;   // [rbp+0x70] = temp counter
inline constexpr std::ptrdiff_t kSlot_c298320_c00_wordC8   = 0x78;   // [rbp+0x78] = word from [r15+0xC8]
inline constexpr std::ptrdiff_t kSlot_c298320_c00_r8wSave  = 0xD8;   // [rbp+0xD8] = word (r8w)
inline constexpr std::ptrdiff_t kSlot_c298320_c00_ecxSave  = 0xDC;   // [rbp+0xDC] = ecx
inline constexpr std::ptrdiff_t kSlot_c298320_c00_rdxSave  = 0xE0;   // [rbp+0xE0] = rdx
inline constexpr std::ptrdiff_t kSlot_c298320_c00_raxSave  = 0xE8;   // [rbp+0xE8] = rax
inline constexpr std::ptrdiff_t kSlot_c298320_c00_rcxSave  = 0xF0;   // [rbp+0xF0] = rcx

struct alignas(16) ChunkState_c298320_c00 {
    // Live registers (Microsoft x64 ABI: RCX=a0=this, RDX=a1=out buf,
    // R8=a2=in data, R9=a3=context on entry).  Other registers are written
    // before first read within the chunk.
    std::uintptr_t rax = 0;
    std::uintptr_t rbx = 0;
    std::uintptr_t rcx = 0;   // a0 = this (BgfxFrameBuilder*)
    std::uintptr_t rdx = 0;   // a1 = output buffer pointer
    std::uintptr_t rsi = 0;
    std::uintptr_t rdi = 0;
    std::uintptr_t rbp = 0;   // == frame + kRbp_c298320_c00_off
    std::uintptr_t r8 = 0;    // a2 = input data pointer
    std::uintptr_t r9 = 0;    // a3 = additional context
    std::uintptr_t r10 = 0;
    std::uintptr_t r12 = 0;
    std::uintptr_t r13 = 0;
    std::uintptr_t r14 = 0;
    std::uintptr_t r15 = 0;
    alignas(16) std::uint8_t xmm6[16]{};
    alignas(16) std::uint8_t frame[kFrame_c298320_c00_size]{};

    // Address of [rbp+off] inside the frame image.
    std::uint8_t* slot(std::ptrdiff_t off) {
        return frame + kRbp_c298320_c00_off + off;
    }
    const std::uint8_t* slot(std::ptrdiff_t off) const {
        return frame + kRbp_c298320_c00_off + off;
    }
};

static_assert(offsetof(ChunkState_c298320_c00, rax) == 0x00, "c298320 c00: rax offset");
static_assert(offsetof(ChunkState_c298320_c00, rbx) == 0x08, "c298320 c00: rbx offset");
static_assert(offsetof(ChunkState_c298320_c00, rcx) == 0x10, "c298320 c00: rcx offset");
static_assert(offsetof(ChunkState_c298320_c00, rdx) == 0x18, "c298320 c00: rdx offset");
static_assert(offsetof(ChunkState_c298320_c00, rbp) == 0x30, "c298320 c00: rbp offset");
static_assert(offsetof(ChunkState_c298320_c00, r15) == 0x68, "c298320 c00: r15 offset");
static_assert(offsetof(ChunkState_c298320_c00, xmm6) == 0x70, "c298320 c00: xmm6 offset");
static_assert(offsetof(ChunkState_c298320_c00, frame) == 0x80, "c298320 c00: frame offset");
static_assert(sizeof(ChunkState_c298320_c00) % 16 == 0, "c298320 c00: ChunkState size multiple of 16");
static_assert(alignof(ChunkState_c298320_c00) == 16, "c298320 c00: ChunkState alignment");

// Forward declarations of lift-set callees called by this chunk.
// sub_e935700: rcx = pointer.  root D0 lift-set callee.
void sub_e935700(void* a0);
// sub_eec6e70: rcx = string ptr 1, rdx = string ptr 2 -> returns pointer in rax.
void* sub_eec6e70(void* a1, void* a2);
// sub_eec7570: rcx = object -> returns signed int in rax (tested with js).
std::int32_t sub_eec7570(void* a1);

// Boundary: vendor thunk sub_eea6040 reached via data slot 0xF99FFA0.
// The slot holds a function pointer; the original does `call qword ptr [0xF99FFA0]`
// after loading the real target into RAX.  We call that pointer directly with the
// live (RCX, RDX, R8, R9) arguments and never invoke sub_eea6040 / the slot.
// Two shapes occur in this chunk:
//   alloc:   RAX = vtable[1](alloc_fn), RCX = allocator, RDX = size -> returns pointer
//   release: RAX = vtable[N](release_fn), RCX = object -> returns void
using alloc_fn_t = void* (*)(void* allocator, std::uintptr_t size);
using release_fn_t = void(void* obj);

inline void* heap_alloc(void* allocator, std::uintptr_t size, void* rax_fn) {
    return reinterpret_cast<alloc_fn_t>(rax_fn)(allocator, size);
}
inline void vtable_release(void* obj, void* rax_fn) {
    reinterpret_cast<release_fn_t*>(rax_fn)(obj);
}

// Signature of the assembled function (declaration only; body is chunk 1 of 2).
extern "C" void sub_c298320(void* a0, void* a1, void* a2, void* a3);

// Step c00 of the assembled sub_c298320.
void chunk_c298320_c00(ChunkState_c298320_c00& s);

} // namespace native::dragon
