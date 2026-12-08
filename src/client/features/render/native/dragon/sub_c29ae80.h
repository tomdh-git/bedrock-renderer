#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace native::dragon {

// Lifted function: sub_c29ae80 (size 0x190b) 1.26.62.01
// Full function: joins chunks c00 (0xc29ae80..0xc29b70e) and c01 (0xc29b70e..0xc29c78b).
// Prologue: push rbp/r15/r14/r13/r12/rsi/rdi/rbx; sub rsp,0x158; lea rbp,[rsp+0x80].
// Epilog: add rsp,0x158; pop rbx/rdi/rsi/r12/r13/r14/r15/rbp; ret.
// Frame: [rbp-0x80 .. rbp+0x118) = 0x198 bytes; rbp == frame + 0x80.

inline constexpr std::size_t kFrame_c29ae80_size = 0x198;
inline constexpr std::size_t kRbp_c29ae80_off = 0x80;

static_assert(kFrame_c29ae80_size == 0x198, "c29ae80: frame size");
static_assert(kRbp_c29ae80_off == 0x80, "c29ae80: rbp offset in frame");

// rbp-relative slot offsets (value = offset from rbp).
inline constexpr std::ptrdiff_t kSlot_c29ae80_sentinelD0 = 0xD0;       // [rbp+0xD0] = -2 sentinel
inline constexpr std::ptrdiff_t kSlot_c29ae80_a0saveC0 = 0xC0;         // [rbp+0xC0] = saved a0 (RCX)
inline constexpr std::ptrdiff_t kSlot_c29ae80_alloc1C8 = 0xC8;         // [rbp+0xC8] = alloc1 / r15
inline constexpr std::ptrdiff_t kSlot_c29ae80_r8p10_B8 = 0xB8;         // [rbp+0xB8] = &alloc1+0x10
inline constexpr std::ptrdiff_t kSlot_c29ae80_r8p288_A8 = 0xA8;        // [rbp+0xA8] = &alloc1+0x288
inline constexpr std::ptrdiff_t kSlot_c29ae80_r8p298_B0 = 0xB0;        // [rbp+0xB0] = &alloc1+0x298
inline constexpr std::ptrdiff_t kSlot_c29ae80_r12_minus50 = -0x50;     // [rbp-0x50] = xadd result
inline constexpr std::ptrdiff_t kSlot_c29ae80_alloc2_minus40 = -0x40;  // [rbp-0x40] = string buffer
inline constexpr std::ptrdiff_t kSlot_c29ae80_len_minus30 = -0x30;     // [rbp-0x30] = length/size
inline constexpr std::ptrdiff_t kSlot_c29ae80_r13_minus28 = -0x28;     // [rbp-0x28] = r13 (size/cap)
inline constexpr std::ptrdiff_t kSlot_c29ae80_xmm_minus20 = -0x20;     // [rbp-0x20] xmm save
inline constexpr std::ptrdiff_t kSlot_c29ae80_r14_minus10 = -0x10;     // [rbp-0x10] = 0x100000001
inline constexpr std::ptrdiff_t kSlot_c29ae80_flag_minus8 = -8;        // [rbp-8] flag byte / rax save
inline constexpr std::ptrdiff_t kSlot_c29ae80_flag_p8 = 8;             // [rbp+8] flag byte
inline constexpr std::ptrdiff_t kSlot_c29ae80_flag_p10 = 0x10;         // [rbp+0x10] flag byte
inline constexpr std::ptrdiff_t kSlot_c29ae80_xmm_p60 = 0x60;          // [rbp+0x60] xmm save / var
inline constexpr std::ptrdiff_t kSlot_c29ae80_rsisave_p50 = 0x50;      // [rbp+0x50] rsi / pointer
inline constexpr std::ptrdiff_t kSlot_c29ae80_len_p68 = 0x68;          // [rbp+0x68] = 0x2F / size
inline constexpr std::ptrdiff_t kSlot_c29ae80_strbuf_p80 = 0x80;       // [rbp+0x80] lea target
inline constexpr std::ptrdiff_t kSlot_c29ae80_flag_p48 = 0x48;         // [rbp+0x48] flag byte
inline constexpr std::ptrdiff_t kSlot_c29ae80_var_p58 = 0x58;          // [rbp+0x58] temp pointer
inline constexpr std::ptrdiff_t kSlot_c29ae80_ref1_20 = 0x20;          // [rbp+0x20] refcount ptr 1
inline constexpr std::ptrdiff_t kSlot_c29ae80_ref2_28 = 0x28;          // [rbp+0x28] refcount ptr 2
inline constexpr std::ptrdiff_t kSlot_c29ae80_ref3_30 = 0x30;          // [rbp+0x30] refcount ptr 3
inline constexpr std::ptrdiff_t kSlot_c29ae80_ref4_38 = 0x38;          // [rbp+0x38] refcount ptr 4
inline constexpr std::ptrdiff_t kSlot_c29ae80_var_p70 = 0x70;          // [rbp+0x70] flag byte
inline constexpr std::ptrdiff_t kSlot_c29ae80_hash_p78 = 0x78;         // [rbp+0x78] hash value
inline constexpr std::ptrdiff_t kSlot_c29ae80_var_p88 = 0x88;          // [rbp+0x88] temp pointer
inline constexpr std::ptrdiff_t kSlot_c29ae80_var_p90 = 0x90;          // [rbp+0x90] xmm save
inline constexpr std::ptrdiff_t kSlot_c29ae80_var_p98 = 0x98;          // [rbp+0x98] temp
inline constexpr std::ptrdiff_t kSlot_c29ae80_var_pA0 = 0xA0;          // [rbp+0xA0] temp
inline constexpr std::ptrdiff_t kSlot_c29ae80_var_pB8 = 0xB8;          // [rbp+0xB8] temp (alias)
inline constexpr std::ptrdiff_t kSlot_c29ae80_var_pC8 = 0xC8;          // [rbp+0xC8] temp (alias)
inline constexpr std::ptrdiff_t kSlot_c29ae80_var_m8 = -8;             // [rbp-8] flag (alias)
inline constexpr std::ptrdiff_t kSlot_c29ae80_var_m10 = -0x10;         // [rbp-0x10] flag (alias)
inline constexpr std::ptrdiff_t kSlot_c29ae80_var_m18 = -0x18;         // [rbp-0x18] temp
inline constexpr std::ptrdiff_t kSlot_c29ae80_var_m28 = -0x28;         // [rbp-0x28] temp (alias)
inline constexpr std::ptrdiff_t kSlot_c29ae80_var_m30 = -0x30;         // [rbp-0x30] temp (alias)
inline constexpr std::ptrdiff_t kSlot_c29ae80_var_m34 = -0x34;         // [rbp-0x34] temp
inline constexpr std::ptrdiff_t kSlot_c29ae80_var_m36 = -0x36;         // [rbp-0x36] temp (word = 1)
inline constexpr std::ptrdiff_t kSlot_c29ae80_var_m38 = -0x38;         // [rbp-0x38] temp
inline constexpr std::ptrdiff_t kSlot_c29ae80_var_m3E = -0x3E;         // [rbp-0x3E] temp (rax = 0x1000000000000)
inline constexpr std::ptrdiff_t kSlot_c29ae80_var_m40 = -0x40;         // [rbp-0x40] temp (alias)
inline constexpr std::ptrdiff_t kSlot_c29ae80_var_m48 = -0x48;         // [rbp-0x48] temp

// Forward declarations of lift-set callees.
void sub_c2a4150(void* a0);
void sub_c2a4290(void* a0, void* a1, void* a2);
void sub_c2a4cb0(void* a0, void* a1);
void sub_c2a5080(void* a0, void* a1, void* a2);
void sub_e935700(void* a0);
void sub_e943178(void* a0);
void sub_e94319c(void* a0);
void sub_eec5a10(void* a0);
std::uint32_t sub_eec59f0(void* a0);
void sub_eec6ec0(void* a0, void* a1, void* a2);
std::uintptr_t sub_abd50(void* a0);
void sub_5f6920(void* a0, void* a1);
void sub_eec5a00(std::uintptr_t a0);

// Boundary callees (from native_boundary.tsv).
void sub_9bc830(std::uintptr_t size);
void* sub_392920(std::uintptr_t a0);
void sub_75720(std::uintptr_t a0);
void sub_75740();

// Vendor thunk via data slot 0xF99FFA0 (sub_eea6040, boundary alloc class).
// The slot holds a function pointer; the original does `call qword ptr [0xF99FFA0]`
// after loading the real target into RAX. We call that pointer directly.
using alloc_fn_t = void* (*)(void* allocator, std::uintptr_t size);
using vtable_fn_t = void(void* obj);

inline void* heap_alloc(void* allocator, std::uintptr_t size, void* rax_fn) {
    return reinterpret_cast<alloc_fn_t>(rax_fn)(allocator, size);
}
inline void vtable_call(void* obj, void* rax_fn) {
    reinterpret_cast<vtable_fn_t*>(rax_fn)(obj);
}

// Signature of the assembled function.
extern "C" void sub_c29ae80(void* a0, void* a1);

} // namespace native::dragon