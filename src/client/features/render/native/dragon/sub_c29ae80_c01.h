#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace native::dragon {

// Chunk c01 of sub_c29ae80 (size 0x190b): range 0xc29b70e..0xc29c78b (part 2/2).
// Cleanup/return: refcount cleanup of multiple objects (lock dec + vtable[0]/vtable[8] virtual calls),
// string buffer moves and hash computation, vector-like growth/copy operations, multiple allocator
// calls, and final epilog. Calls lifted helpers sub_e935700, sub_eec5a10, sub_e943178, sub_e94319c,
// sub_eec59f0, sub_c2a5080, sub_abd50, sub_5f6920, sub_eec5a00, and boundary allocator/sub_75720/
// sub_75740 via data slot 0xF99FFA0 / direct boundary. Heap calls via the vendor thunk at data slot
// 0xF99FFA0 (sub_eea6040) are reached as `call qword ptr [0xF99FFA0]` after loading the real target
// into RAX; we call that pointer directly (never sub_eea6040 / the slot itself).
//
// Live state is passed in ChunkState_c29ae80_c01; the step function is
// chunk_c29ae80_c01(state).  Documented in docs/functions/c29ae80.md section
// 'Chunk state'.
//
// Frame: original prologue push rbp/r15/r14/r13/r12/rsi/rdi/rbx; sub rsp,0x158;
// lea rbp,[rsp+0x80].  The frame image covers [rbp-0x80 .. rbp+0x118) = 0x198 bytes;
// frame[kRbpOff + X] == memory at [rbp+X], frame[kRbpOff - X] == [rbp-X].

inline constexpr std::size_t kFrame_c29ae80_c01_size = 0x198;
inline constexpr std::size_t kRbp_c29ae80_c01_off = 0x80;  // rbp == frame + 0x80

static_assert(kFrame_c29ae80_c01_size == 0x198, "c29ae80 c01: frame size");
static_assert(kRbp_c29ae80_c01_off == 0x80, "c29ae80 c01: rbp offset in frame");

// rbp-relative slot offsets (value = offset from rbp) used by chunk c01.
// These extend the slots from chunk c00; the frame is shared.
inline constexpr std::ptrdiff_t kSlot_c29ae80_c01_sentinelD0 = 0xD0;       // [rbp+0xD0] = -2 sentinel
inline constexpr std::ptrdiff_t kSlot_c29ae80_c01_a0saveC0 = 0xC0;         // [rbp+0xC0] = saved a0 (RCX)
inline constexpr std::ptrdiff_t kSlot_c29ae80_c01_alloc1C8 = 0xC8;         // [rbp+0xC8] = alloc1 / r15
inline constexpr std::ptrdiff_t kSlot_c29ae80_c01_r8p10_B8 = 0xB8;         // [rbp+0xB8] = &alloc1+0x10
inline constexpr std::ptrdiff_t kSlot_c29ae80_c01_r8p288_A8 = 0xA8;        // [rbp+0xA8] = &alloc1+0x288
inline constexpr std::ptrdiff_t kSlot_c29ae80_c01_r8p298_B0 = 0xB0;        // [rbp+0xB0] = &alloc1+0x298
inline constexpr std::ptrdiff_t kSlot_c29ae80_c01_r12_minus50 = -0x50;     // [rbp-0x50] = xadd result
inline constexpr std::ptrdiff_t kSlot_c29ae80_c01_alloc2_minus40 = -0x40;  // [rbp-0x40] = string buffer
inline constexpr std::ptrdiff_t kSlot_c29ae80_c01_len_minus30 = -0x30;     // [rbp-0x30] = length/size
inline constexpr std::ptrdiff_t kSlot_c29ae80_c01_r13_minus28 = -0x28;     // [rbp-0x28] = r13 (size/cap)
inline constexpr std::ptrdiff_t kSlot_c29ae80_c01_xmm_minus20 = -0x20;     // [rbp-0x20] xmm save
inline constexpr std::ptrdiff_t kSlot_c29ae80_c01_r14_minus10 = -0x10;     // [rbp-0x10] = 0x100000001
inline constexpr std::ptrdiff_t kSlot_c29ae80_c01_flag_minus8 = -8;        // [rbp-8] flag byte / rax save
inline constexpr std::ptrdiff_t kSlot_c29ae80_c01_flag_p8 = 8;             // [rbp+8] flag byte
inline constexpr std::ptrdiff_t kSlot_c29ae80_c01_flag_p10 = 0x10;         // [rbp+0x10] flag byte
inline constexpr std::ptrdiff_t kSlot_c29ae80_c01_xmm_p60 = 0x60;          // [rbp+0x60] xmm save / var
inline constexpr std::ptrdiff_t kSlot_c29ae80_c01_rsisave_p50 = 0x50;      // [rbp+0x50] rsi / pointer
inline constexpr std::ptrdiff_t kSlot_c29ae80_c01_len_p68 = 0x68;          // [rbp+0x68] = 0x2F / size
inline constexpr std::ptrdiff_t kSlot_c29ae80_c01_strbuf_p80 = 0x80;       // [rbp+0x80] lea target
inline constexpr std::ptrdiff_t kSlot_c29ae80_c01_flag_p48 = 0x48;         // [rbp+0x48] flag byte
inline constexpr std::ptrdiff_t kSlot_c29ae80_c01_var_p58 = 0x58;          // [rbp+0x58] temp pointer
inline constexpr std::ptrdiff_t kSlot_c29ae80_c01_ref1_20 = 0x20;          // [rbp+0x20] refcount ptr 1
inline constexpr std::ptrdiff_t kSlot_c29ae80_c01_ref2_28 = 0x28;          // [rbp+0x28] refcount ptr 2
inline constexpr std::ptrdiff_t kSlot_c29ae80_c01_ref3_30 = 0x30;          // [rbp+0x30] refcount ptr 3
inline constexpr std::ptrdiff_t kSlot_c29ae80_c01_ref4_38 = 0x38;          // [rbp+0x38] refcount ptr 4
inline constexpr std::ptrdiff_t kSlot_c29ae80_c01_var_p70 = 0x70;          // [rbp+0x70] flag byte
inline constexpr std::ptrdiff_t kSlot_c29ae80_c01_hash_p78 = 0x78;         // [rbp+0x78] hash value
inline constexpr std::ptrdiff_t kSlot_c29ae80_c01_var_p88 = 0x88;          // [rbp+0x88] temp pointer
inline constexpr std::ptrdiff_t kSlot_c29ae80_c01_var_p90 = 0x90;          // [rbp+0x90] xmm save
inline constexpr std::ptrdiff_t kSlot_c29ae80_c01_var_p98 = 0x98;          // [rbp+0x98] temp
inline constexpr std::ptrdiff_t kSlot_c29ae80_c01_var_pA0 = 0xA0;          // [rbp+0xA0] temp
inline constexpr std::ptrdiff_t kSlot_c29ae80_c01_var_pB8 = 0xB8;          // [rbp+0xB8] temp (alias)
inline constexpr std::ptrdiff_t kSlot_c29ae80_c01_var_pC8 = 0xC8;          // [rbp+0xC8] temp (alias)
inline constexpr std::ptrdiff_t kSlot_c29ae80_c01_var_m8 = -8;             // [rbp-8] flag (alias)
inline constexpr std::ptrdiff_t kSlot_c29ae80_c01_var_m10 = -0x10;         // [rbp-0x10] flag (alias)
inline constexpr std::ptrdiff_t kSlot_c29ae80_c01_var_m18 = -0x18;         // [rbp-0x18] temp
inline constexpr std::ptrdiff_t kSlot_c29ae80_c01_var_m28 = -0x28;         // [rbp-0x28] temp (alias)
inline constexpr std::ptrdiff_t kSlot_c29ae80_c01_var_m30 = -0x30;         // [rbp-0x30] temp (alias)
inline constexpr std::ptrdiff_t kSlot_c29ae80_c01_var_m34 = -0x34;         // [rbp-0x34] temp
inline constexpr std::ptrdiff_t kSlot_c29ae80_c01_var_m36 = -0x36;         // [rbp-0x36] temp (word = 1)
inline constexpr std::ptrdiff_t kSlot_c29ae80_c01_var_m38 = -0x38;         // [rbp-0x38] temp
inline constexpr std::ptrdiff_t kSlot_c29ae80_c01_var_m3E = -0x3E;         // [rbp-0x3E] temp (rax = 0x1000000000000)
inline constexpr std::ptrdiff_t kSlot_c29ae80_c01_var_m40 = -0x40;         // [rbp-0x40] temp (alias)
inline constexpr std::ptrdiff_t kSlot_c29ae80_c01_var_m48 = -0x48;         // [rbp-0x48] temp

struct alignas(16) ChunkState_c29ae80_c01 {
    // Live registers (Microsoft x64 ABI). At chunk entry (0xc29b70e):
    // RBP=frame, RBX=[rbp+0xC0]=a0, R12=1, R13=&[rbp-0x40], R14=0x100000001,
    // R15=alloc_struct, RSI=alloc_struct2; stack slots as documented in TSV.
    std::uintptr_t rax = 0;
    std::uintptr_t rcx = 0;
    std::uintptr_t rdx = 0;
    std::uintptr_t rbx = 0;
    std::uintptr_t rsi = 0;
    std::uintptr_t rdi = 0;
    std::uintptr_t rbp = 0;   // == frame + kRbp_c29ae80_c01_off
    std::uintptr_t r8 = 0;
    std::uintptr_t r9 = 0;
    std::uintptr_t r10 = 0;
    std::uintptr_t r11 = 0;
    std::uintptr_t r12 = 0;
    std::uintptr_t r13 = 0;
    std::uintptr_t r14 = 0;
    std::uintptr_t r15 = 0;
    alignas(16) std::uint8_t xmm0[16]{};
    alignas(16) std::uint8_t xmm6[16]{};
    alignas(16) std::uint8_t frame[kFrame_c29ae80_c01_size]{};

    // Address of [rbp+off] inside the frame image.
    std::uint8_t* slot(std::ptrdiff_t off) {
        return frame + kRbp_c29ae80_c01_off + off;
    }
    const std::uint8_t* slot(std::ptrdiff_t off) const {
        return frame + kRbp_c29ae80_c01_off + off;
    }
};

static_assert(offsetof(ChunkState_c29ae80_c01, rax) == 0x00, "c29ae80 c01: rax offset");
static_assert(offsetof(ChunkState_c29ae80_c01, rcx) == 0x08, "c29ae80 c01: rcx offset");
static_assert(offsetof(ChunkState_c29ae80_c01, rdx) == 0x10, "c29ae80 c01: rdx offset");
static_assert(offsetof(ChunkState_c29ae80_c01, rbp) == 0x30, "c29ae80 c01: rbp offset");
static_assert(offsetof(ChunkState_c29ae80_c01, r15) == 0x70, "c29ae80 c01: r15 offset");
static_assert(offsetof(ChunkState_c29ae80_c01, xmm0) == 0x80, "c29ae80 c01: xmm0 offset");
static_assert(offsetof(ChunkState_c29ae80_c01, xmm6) == 0x90, "c29ae80 c01: xmm6 offset");
static_assert(offsetof(ChunkState_c29ae80_c01, frame) == 0xA0, "c29ae80 c01: frame offset");
static_assert(sizeof(ChunkState_c29ae80_c01) == 0x240, "c29ae80 c01: ChunkState size");
static_assert(alignof(ChunkState_c29ae80_c01) == 16, "c29ae80 c01: ChunkState alignment");

// Forward declarations of lift-set callees called by this chunk.
// sub_e935700: rcx = pointer.  root D0 lift-set callee.
void sub_e935700(void* a0);
// sub_eec5a10: rcx = alloc_struct.  root D0 lift-set callee.
void sub_eec5a10(void* a0);
// sub_e943178: rcx = &alloc1+0x278 (or similar).  root D0 lift-set callee.
void sub_e943178(void* a0);
// sub_e94319c: rcx = &alloc1+0x298 (or similar).  root D0 lift-set callee.
void sub_e94319c(void* a0);
// sub_eec59f0: rcx = alloc struct; returns u32 in eax (tested).
std::uint32_t sub_eec59f0(void* a0);
// sub_c2a5080: rcx = string buffer, rdx = &[rbp+0x80], r8 = object pointer.
//              root D0 lift-set callee.
void sub_c2a5080(void* a0, void* a1, void* a2);
// sub_abd50: rcx = pointer; returns rax.  root D0 lift-set callee.
std::uintptr_t sub_abd50(void* a0);
// sub_5f6920: rcx = pointer, rdx = &[rbp+0x80].  root D0 lift-set callee.
void sub_5f6920(void* a0, void* a1);
// sub_eec5a00: rcx = small integer (5 or 6).  root D0 lift-set callee.
void sub_eec5a00(std::uintptr_t a0);

// Boundary: allocator error handler sub_9bc830 (alloc class, native_boundary.tsv).
void sub_9bc830(std::uintptr_t size);
// Boundary: allocator sub_392920 (alloc class, native_boundary.tsv).
void* sub_392920(std::uintptr_t a0);
// Boundary: sub_75720 (stl class, native_boundary.tsv).
void sub_75720(std::uintptr_t a0);
// Boundary: sub_75740 (stl class, native_boundary.tsv).
void sub_75740();

// Boundary: vendor thunk sub_eea6040 reached via data slot 0xF99FFA0.
// The slot holds a function pointer; the original does `call qword ptr [0xF99FFA0]`
// after loading the real target into RAX.  We call that pointer directly with the
// live (RCX, RDX, R8, R9) arguments and never invoke sub_eea6040 / the slot.
//   alloc:   RAX = vtable[1](allocator), RCX = allocator, RDX = size -> returns pointer
//   vtable:  RAX = vtable[N](object), RCX = object -> returns void
using alloc_fn_t = void* (*)(void* allocator, std::uintptr_t size);
using vtable_fn_t = void(void* obj);

inline void* heap_alloc(void* allocator, std::uintptr_t size, void* rax_fn) {
    return reinterpret_cast<alloc_fn_t>(rax_fn)(allocator, size);
}
inline void vtable_call(void* obj, void* rax_fn) {
    reinterpret_cast<vtable_fn_t*>(rax_fn)(obj);
}

// Signature of the assembled function (declaration only; body is chunk 2 of 2).
extern "C" void sub_c29ae80(void* a0, void* a1);

// Step c01 of the assembled sub_c29ae80.
void chunk_c29ae80_c01(ChunkState_c29ae80_c01& s);

} // namespace native::dragon
