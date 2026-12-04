#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace native::dragon {

// Chunk c01 of sub_c298320 (size 0x1881): range 0xc298b8e..0xc299ba1 (part 2/2).
// Transaction handling, string building, cleanup, and epilogue.
// Live state is passed in ChunkState_c298320_c01; the step function is
// chunk_c298320_c01(state).  Documented in docs/functions/c298320.md section
// 'Chunk state'.
// Frame: original prologue push rbp/r15/r14/r13/r12/rsi/rdi/rbx; sub rsp,0x278;
// lea rbp,[rsp+0x80].  The frame image covers [rbp-0x80 .. rbp+0x280) = 0x300
// bytes; frame[kRbpOff + X] == memory at [rbp+X], frame[kRbpOff - X] == [rbp-X].

inline constexpr std::size_t kFrame_c298320_c01_size = 0x300;
inline constexpr std::size_t kRbp_c298320_c01_off = 0x80;  // rbp == frame + 0x80

static_assert(kFrame_c298320_c01_size == 0x300, "c298320 c01: frame size");
static_assert(kRbp_c298320_c01_off == 0x80, "c298320 c01: rbp offset in frame");
static_assert((kRbp_c298320_c01_off + 0x1E0) % 16 == 0, "c298320 c01: xmm6 slot 16-aligned");
static_assert((kRbp_c298320_c01_off + 0x100) % 16 == 0, "c298320 c01: txbuf1 slot 16-aligned");
static_assert((kRbp_c298320_c01_off + 0x180) % 16 == 0, "c298320 c01: txbuf2 slot 16-aligned");
static_assert((kRbp_c298320_c01_off + 0x140) % 16 == 0, "c298320 c01: txbuf3 slot 16-aligned");
static_assert((kRbp_c298320_c01_off + 0x1B0) % 16 == 0, "c298320 c01: txbuf4 slot 16-aligned");
static_assert((kRbp_c298320_c01_off + 0xA0) % 16 == 0, "c298320 c01: txbuf5 slot 16-aligned");
static_assert((kRbp_c298320_c01_off + 0x120) % 16 == 0, "c298320 c01: txbuf6 slot 16-aligned");

// rbp-relative slot offsets (value = offset from rbp) used by chunk c01.
inline constexpr std::ptrdiff_t kSlot_c298320_c01_a1save       = 0x1A8;   // [rbp+0x1A8] = saved arg1 (out buf)
inline constexpr std::ptrdiff_t kSlot_c298320_c01_thisSave     = 0xF8;    // [rbp+0xF8]  = saved this
inline constexpr std::ptrdiff_t kSlot_c298320_c01_txBuf1       = 0x100;   // [rbp+0x100] = transaction buffer 1
inline constexpr std::ptrdiff_t kSlot_c298320_c01_txLen1       = 0x110;   // [rbp+0x110] = transaction len 1
inline constexpr std::ptrdiff_t kSlot_c298320_c01_txCap1       = 0x118;   // [rbp+0x118] = transaction cap 1
inline constexpr std::ptrdiff_t kSlot_c298320_c01_sbBuf1       = 0x120;   // [rbp+0x120] = string builder buf 1
inline constexpr std::ptrdiff_t kSlot_c298320_c01_sbLen1       = 0x130;   // [rbp+0x130] = string builder len 1
inline constexpr std::ptrdiff_t kSlot_c298320_c01_sbCap1       = 0x138;   // [rbp+0x138] = string builder cap 1 (0xF/0x10/0x1F)
inline constexpr std::ptrdiff_t kSlot_c298320_c01_sbBuf2       = 0x140;   // [rbp+0x140] = string builder buf 2 / txBuf2
inline constexpr std::ptrdiff_t kSlot_c298320_c01_sbLen2       = 0x150;   // [rbp+0x150] = string builder len 2
inline constexpr std::ptrdiff_t kSlot_c298320_c01_sbCap2       = 0x158;   // [rbp+0x158] = string builder cap 2
inline constexpr std::ptrdiff_t kSlot_c298320_c01_tx148        = 0x148;   // [rbp+0x148] = ref-counted object ptr
inline constexpr std::ptrdiff_t kSlot_c298320_c01_txBuf3       = 0x180;   // [rbp+0x180] = transaction buffer 3
inline constexpr std::ptrdiff_t kSlot_c298320_c01_txLen3       = 0x190;   // [rbp+0x190] = transaction len 3
inline constexpr std::ptrdiff_t kSlot_c298320_c01_txCap3       = 0x198;   // [rbp+0x198] = transaction cap 3
inline constexpr std::ptrdiff_t kSlot_c298320_c01_scratch      = 0x1A0;   // [rbp+0x1A0] = scratch ptr
inline constexpr std::ptrdiff_t kSlot_c298320_c01_allocRes     = 0x1D0;   // [rbp+0x1D0] = allocation result
inline constexpr std::ptrdiff_t kSlot_c298320_c01_cookie       = 0x1D8;   // [rbp+0x1D8] = stack cookie (-2)
inline constexpr std::ptrdiff_t kSlot_c298320_c01_xmm6sv       = 0x1E0;   // [rbp+0x1E0] = saved xmm6
inline constexpr std::ptrdiff_t kSlot_c298320_c01_arg4         = 0x260;   // [rbp+0x260] = stack arg4
// Negative / additional slots used in chunk c01:
inline constexpr std::ptrdiff_t kSlot_c298320_c01_inEnd        = -0x50;   // [rbp-0x50]  = input end
inline constexpr std::ptrdiff_t kSlot_c298320_c01_limit        = -0x48;   // [rbp-0x48]  = computed limit (ecx/3)
inline constexpr std::ptrdiff_t kSlot_c298320_c01_arg4p228     = -0x40;   // [rbp-0x40]  = arg4+0x228
inline constexpr std::ptrdiff_t kSlot_c298320_c01_ctxp228      = -0x38;   // [rbp-0x38]  = r13+0x228
inline constexpr std::ptrdiff_t kSlot_c298320_c01_loopCnt      = 0xC0;    // [rbp+0xC0]  = loop count
inline constexpr std::ptrdiff_t kSlot_c298320_c01_loopCnt2     = 0xD4;    // [rbp+0xD4]  = loop count >> 2
inline constexpr std::ptrdiff_t kSlot_c298320_c01_ctxSave      = 0xC8;    // [rbp+0xC8]  = saved r13
inline constexpr std::ptrdiff_t kSlot_c298320_c01_xmmTemp      = -0x28;   // [rbp-0x28]  = 16-byte XMM temp / element data
inline constexpr std::ptrdiff_t kSlot_c298320_c01_tmpPtr       = -0x18;   // [rbp-0x18]  = temp pointer
inline constexpr std::ptrdiff_t kSlot_c298320_c01_tmpCnt       = -0x10;   // [rbp-0x10]  = temp counter
inline constexpr std::ptrdiff_t kSlot_c298320_c01_scratch2     = -8;      // [rbp-8]     = lea r10,[rbp-8]
inline constexpr std::ptrdiff_t kSlot_c298320_c01_tmpCnt2      = 0x70;    // [rbp+0x70]  = temp counter
inline constexpr std::ptrdiff_t kSlot_c298320_c01_wordC8       = 0x78;    // [rbp+0x78]  = word from [r15+0xC8]
inline constexpr std::ptrdiff_t kSlot_c298320_c01_r8wSave      = 0xD8;    // [rbp+0xD8]  = word (r8w)
inline constexpr std::ptrdiff_t kSlot_c298320_c01_ecxSave      = 0xDC;    // [rbp+0xDC]  = ecx
inline constexpr std::ptrdiff_t kSlot_c298320_c01_rdxSave      = 0xE0;    // [rbp+0xE0]  = rdx
inline constexpr std::ptrdiff_t kSlot_c298320_c01_raxSave      = 0xE8;    // [rbp+0xE8]  = rax
inline constexpr std::ptrdiff_t kSlot_c298320_c01_rcxSave      = 0xF0;    // [rbp+0xF0]  = rcx
// Transaction 2 / string builder 2 slots:
inline constexpr std::ptrdiff_t kSlot_c298320_c01_txBuf4       = 0xA0;    // [rbp+0xA0]  = tx buffer 4
inline constexpr std::ptrdiff_t kSlot_c298320_c01_txLen4       = 0xB0;    // [rbp+0xB0]  = tx len 4
inline constexpr std::ptrdiff_t kSlot_c298320_c01_txCap4       = 0xB8;    // [rbp+0xB8]  = tx cap 4
inline constexpr std::ptrdiff_t kSlot_c298320_c01_txBuf5       = 0x1B0;   // [rbp+0x1B0] = tx buffer 5 / sb buf 3
inline constexpr std::ptrdiff_t kSlot_c298320_c01_txLen5       = 0x1C0;   // [rbp+0x1C0] = tx len 5 / sb len 3
inline constexpr std::ptrdiff_t kSlot_c298320_c01_txCap5       = 0x1C8;   // [rbp+0x1C8] = tx cap 5 / sb cap 3
inline constexpr std::ptrdiff_t kSlot_c298320_c01_txBuf6       = 0x80;    // [rbp+0x80]  = tx buffer 6 / sb buf 4
inline constexpr std::ptrdiff_t kSlot_c298320_c01_txLen6       = 0x90;    // [rbp+0x90]  = tx len 6 / sb len 4
inline constexpr std::ptrdiff_t kSlot_c298320_c01_txCap6       = 0x98;    // [rbp+0x98]  = tx cap 6 / sb cap 4
inline constexpr std::ptrdiff_t kSlot_c298320_c01_tx1B8        = 0x1B8;   // [rbp+0x1B8] = refcounted object ptr 2

struct alignas(16) ChunkState_c298320_c01 {
    // Live registers at chunk entry (Microsoft x64 ABI).  The chunk is
    // entered at 0xc298b8e (fallthrough from js at 0xc298b88) with the
    // following registers live from chunk c00:
    // rax rbx r12 r13 r14 r15 rsi rdi rbp xmm6; plus frame slots.
    std::uintptr_t rax = 0;
    std::uintptr_t rbx = 0;
    std::uintptr_t rcx = 0;
    std::uintptr_t rdx = 0;
    std::uintptr_t rsi = 0;
    std::uintptr_t rdi = 0;
    std::uintptr_t rbp = 0;   // == frame + kRbp_c298320_c01_off
    std::uintptr_t r8 = 0;
    std::uintptr_t r9 = 0;
    std::uintptr_t r10 = 0;
    std::uintptr_t r12 = 0;
    std::uintptr_t r13 = 0;
    std::uintptr_t r14 = 0;
    std::uintptr_t r15 = 0;
    alignas(16) std::uint8_t xmm6[16]{};
    alignas(16) std::uint8_t frame[kFrame_c298320_c01_size]{};

    // Address of [rbp+off] inside the frame image.
    std::uint8_t* slot(std::ptrdiff_t off) {
        return frame + kRbp_c298320_c01_off + off;
    }
    const std::uint8_t* slot(std::ptrdiff_t off) const {
        return frame + kRbp_c298320_c01_off + off;
    }
};

static_assert(offsetof(ChunkState_c298320_c01, rax) == 0x00, "c298320 c01: rax offset");
static_assert(offsetof(ChunkState_c298320_c01, rbx) == 0x08, "c298320 c01: rbx offset");
static_assert(offsetof(ChunkState_c298320_c01, rcx) == 0x10, "c298320 c01: rcx offset");
static_assert(offsetof(ChunkState_c298320_c01, rdx) == 0x18, "c298320 c01: rdx offset");
static_assert(offsetof(ChunkState_c298320_c01, rbp) == 0x30, "c298320 c01: rbp offset");
static_assert(offsetof(ChunkState_c298320_c01, r15) == 0x68, "c298320 c01: r15 offset");
static_assert(offsetof(ChunkState_c298320_c01, xmm6) == 0x70, "c298320 c01: xmm6 offset");
static_assert(offsetof(ChunkState_c298320_c01, frame) == 0x80, "c298320 c01: frame offset");
static_assert(sizeof(ChunkState_c298320_c01) % 16 == 0, "c298320 c01: ChunkState size multiple of 16");
static_assert(alignof(ChunkState_c298320_c01) == 16, "c298320 c01: ChunkState alignment");

// Forward declarations of lift-set callees called by this chunk.
void sub_a77be0(void* a1, void* a2);
void sub_1771500(void* a1, void* a2, void* a3);
void sub_eec6ec0(void* a1, void* a2, void* a3);
void sub_11d1f0(void* a1, void* a2, void* a3, void* a4);
void sub_a0850(void* a1, void* a2, void* a3, void* a4);
void sub_e935700(void* a0);
void sub_9bc830(std::uintptr_t a1);
void sub_75720();
void sub_75b60();
void sub_73150(void* a1);

// Boundary: vendor thunk sub_eea6040 reached via data slot 0xF99FFA0.
// The slot holds a function pointer; the original does `call qword ptr [0xF99FFA0]`
// after loading the real target into RAX.  We call that pointer directly with the
// live (RCX, RDX, R8, R9) arguments and never invoke sub_eea6040 / the slot.
using alloc_fn_t = void* (*)(void* allocator, std::uintptr_t size);
using release_fn_t = void(void* obj);

inline void* heap_alloc(void* allocator, std::uintptr_t size, void* rax_fn) {
    return reinterpret_cast<alloc_fn_t>(rax_fn)(allocator, size);
}
inline void vtable_release(void* obj, void* rax_fn) {
    reinterpret_cast<release_fn_t*>(rax_fn)(obj);
}

// Step c01 of the assembled sub_c298320.
void chunk_c298320_c01(ChunkState_c298320_c01& s);

} // namespace native::dragon