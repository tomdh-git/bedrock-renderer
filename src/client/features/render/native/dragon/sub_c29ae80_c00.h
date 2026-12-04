#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace native::dragon {

// Chunk c00 of sub_c29ae80 (size 0x190b): range 0xc29ae80..0xc29b70e (part 1/2).
// Prologue/init: two heap allocations (0x2C0, 0x4900), a 0x28 object, a 0x80 object,
// a 0x30 object, string building into a temp buffer, refcount setup, and calls to
// the lift-set helpers sub_c2a4150 / sub_c2a4290 / sub_c2a4cb0 and sub_e935700 /
// sub_eec59f0 / sub_eec6ec0. Heap calls go through the vendor thunk at data slot
// 0xF99FFA0 (sub_eea6040, boundary), which the original reaches as `call qword ptr
// [0xF99FFA0]` after loading the real function pointer into RAX; we call that pointer
// directly (never sub_eea6040 / the slot itself).
//
// Live state is passed in ChunkState_c29ae80_c00; the step function is
// chunk_c29ae80_c00(state).  Documented in docs/functions/c29ae80.md section
// 'Chunk state'.
//
// Frame: original prologue push rbp/r15/r14/r13/r12/rsi/rdi/rbx; sub rsp,0x158;
// lea rbp,[rsp+0x80].  The frame image covers [rbp-0x80 .. rbp+0x118) = 0x198 bytes;
// frame[kRbpOff + X] == memory at [rbp+X], frame[kRbpOff - X] == [rbp-X].

inline constexpr std::size_t kFrame_c29ae80_c00_size = 0x198;
inline constexpr std::size_t kRbp_c29ae80_c00_off = 0x80;  // rbp == frame + 0x80

static_assert(kFrame_c29ae80_c00_size == 0x198, "c29ae80 c00: frame size");
static_assert(kRbp_c29ae80_c00_off == 0x80, "c29ae80 c00: rbp offset in frame");

// rbp-relative slot offsets (value = offset from rbp) used by chunk c00.
inline constexpr std::ptrdiff_t kSlot_c29ae80_c00_sentinelD0 = 0xD0;   // [rbp+0xD0] = -2 sentinel
inline constexpr std::ptrdiff_t kSlot_c29ae80_c00_a0saveC0 = 0xC0;     // [rbp+0xC0] = saved a0 (RCX)
inline constexpr std::ptrdiff_t kSlot_c29ae80_c00_alloc1C8 = 0xC8;     // [rbp+0xC8] = alloc1 (rdi copy)
inline constexpr std::ptrdiff_t kSlot_c29ae80_c00_r8p10_B8 = 0xB8;     // [rbp+0xB8] = &alloc1+0x10
inline constexpr std::ptrdiff_t kSlot_c29ae80_c00_r8p288_A8 = 0xA8;    // [rbp+0xA8] = &alloc1+0x288
inline constexpr std::ptrdiff_t kSlot_c29ae80_c00_r8p298_B0 = 0xB0;    // [rbp+0xB0] = &alloc1+0x298
inline constexpr std::ptrdiff_t kSlot_c29ae80_c00_r12_minus50 = -0x50; // [rbp-0x50] = xadd result (refcount)
inline constexpr std::ptrdiff_t kSlot_c29ae80_c00_alloc2_minus40 = -0x40; // [rbp-0x40] = alloc2 / string buffer
inline constexpr std::ptrdiff_t kSlot_c29ae80_c00_len_minus30 = -0x30;   // [rbp-0x30] = length/size
inline constexpr std::ptrdiff_t kSlot_c29ae80_c00_r13_minus28 = -0x28;   // [rbp-0x28] = r13 (size/capacity)
inline constexpr std::ptrdiff_t kSlot_c29ae80_c00_xmm_minus20 = -0x20;   // [rbp-0x20] xmm save
inline constexpr std::ptrdiff_t kSlot_c29ae80_c00_r14_minus10 = -0x10;   // [rbp-0x10] = 0x100000001
inline constexpr std::ptrdiff_t kSlot_c29ae80_c00_flag_minus8 = -8;      // [rbp-8] flag byte
inline constexpr std::ptrdiff_t kSlot_c29ae80_c00_flag_p8 = 8;           // [rbp+8] flag byte
inline constexpr std::ptrdiff_t kSlot_c29ae80_c00_flag_p10 = 0x10;       // [rbp+0x10] flag byte
inline constexpr std::ptrdiff_t kSlot_c29ae80_c00_xmm_p60 = 0x60;        // [rbp+0x60] xmm save / var
inline constexpr std::ptrdiff_t kSlot_c29ae80_c00_rsisave_p50 = 0x50;    // [rbp+0x50] rsi / pointer
inline constexpr std::ptrdiff_t kSlot_c29ae80_c00_len_p68 = 0x68;        // [rbp+0x68] = 0x2F
inline constexpr std::ptrdiff_t kSlot_c29ae80_c00_strbuf_p80 = 0x80;     // [rbp+0x80] lea target for sub_c2a4290

struct alignas(16) ChunkState_c29ae80_c00 {
    // Live registers (Microsoft x64 ABI: RCX=a0, RDX=a1 on entry).  Other
    // registers are undefined at entry and are written before first read.
    std::uintptr_t rax = 0;
    std::uintptr_t rcx = 0;   // a0
    std::uintptr_t rdx = 0;   // a1
    std::uintptr_t rbx = 0;
    std::uintptr_t rsi = 0;
    std::uintptr_t rdi = 0;
    std::uintptr_t rbp = 0;   // == frame + kRbp_c29ae80_c00_off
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
    alignas(16) std::uint8_t frame[kFrame_c29ae80_c00_size]{};

    // Address of [rbp+off] inside the frame image (frame is a plain array, so
    // it decays to a pointer).
    std::uint8_t* slot(std::ptrdiff_t off) {
        return frame + kRbp_c29ae80_c00_off + off;
    }
    const std::uint8_t* slot(std::ptrdiff_t off) const {
        return frame + kRbp_c29ae80_c00_off + off;
    }
};

static_assert(offsetof(ChunkState_c29ae80_c00, rax) == 0x00, "c29ae80 c00: rax offset");
static_assert(offsetof(ChunkState_c29ae80_c00, rcx) == 0x08, "c29ae80 c00: rcx offset");
static_assert(offsetof(ChunkState_c29ae80_c00, rdx) == 0x10, "c29ae80 c00: rdx offset");
static_assert(offsetof(ChunkState_c29ae80_c00, rbp) == 0x30, "c29ae80 c00: rbp offset");
static_assert(offsetof(ChunkState_c29ae80_c00, r15) == 0x70, "c29ae80 c00: r15 offset");
static_assert(offsetof(ChunkState_c29ae80_c00, xmm0) == 0x80, "c29ae80 c00: xmm0 offset");
static_assert(offsetof(ChunkState_c29ae80_c00, xmm6) == 0x90, "c29ae80 c00: xmm6 offset");
static_assert(offsetof(ChunkState_c29ae80_c00, frame) == 0xA0, "c29ae80 c00: frame offset");
static_assert(sizeof(ChunkState_c29ae80_c00) == 0x240, "c29ae80 c00: ChunkState size");
static_assert(alignof(ChunkState_c29ae80_c00) == 16, "c29ae80 c00: ChunkState alignment");

// Forward declarations of lift-set callees called by this chunk.
// sub_c2a4150: rcx = object; root D0 lift-set callee.
void sub_c2a4150(void* a0);
// sub_c2a4290: rcx = alloc1 (r15), rdx = &[rbp+0x80], r8 = &[rbp-0x50].
void sub_c2a4290(void* a0, void* a1, void* a2);
// sub_c2a4cb0: rcx = *[r15+0xA8], rdx = &[rbp-0x40]; writes flag [rbp+0x48].
void sub_c2a4cb0(void* a0, void* a1);
// sub_e935700: rcx = pointer.  root D0 lift-set callee.
void sub_e935700(void* a0);
// sub_eec59f0: rcx = r15 (alloc struct); returns u32 in eax (tested).
std::uint32_t sub_eec59f0(void* a0);
// sub_eec6ec0: rcx = r14 (dst), rdx = rbx (src), r8 = rdi (len).
void sub_eec6ec0(void* a0, void* a1, void* a2);

// Boundary: vendor thunk sub_eea6040 reached via data slot 0xF99FFA0.
// The slot holds a function pointer; the original does `call qword ptr [0xF99FFA0]`
// after loading the real target into RAX.  We call that pointer directly with the
// live (RCX, RDX, R8, R9) arguments and never invoke sub_eea6040 / the slot.
// Two shapes occur in this chunk:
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

// Signature of the assembled function (declaration only; body is chunk 1 of 2).
extern "C" void sub_c29ae80(void* a0, void* a1);

// Step c00 of the assembled sub_c29ae80.
void chunk_c29ae80_c00(ChunkState_c29ae80_c00& s);

} // namespace native::dragon
