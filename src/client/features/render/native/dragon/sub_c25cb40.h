#pragma once


namespace native::dragon {

// Frame layout of sub_c25cb40 (0xc25cb40, size 0x12b).
// Original prologue: push rbp/r15/r14/rsi/rdi/rbx; sub rsp,0xA8;
// lea rbp,[rsp+0x80].  rsp is 16-byte aligned after the pushes and the
// subtraction, so rbp is 16-byte aligned and addresses the frame
// [rbp-0x58 .. rbp+0x80).  The lifted function reconstructs this frame
// on the stack.
inline constexpr std::size_t kFrame_c25cb40_size = 0xD8; // rsp..rbp+0x80
inline constexpr std::size_t kRbp_c25cb40_off = 0x80;    // rbp == rsp + 0x80

// rbp-relative slots (value = slot offset from rbp).
inline constexpr std::ptrdiff_t kSlot_c25cb40_cookie = 0x20;       // [rbp+0x20] = -1
inline constexpr std::ptrdiff_t kSlot_c25cb40_firstCallResult = 0x1F; // [rbp+0x1F] = al from first sub_eea6040
inline constexpr std::ptrdiff_t kSlot_c25cb40_a3 = 0x00;           // [rbp+0x00] = bl (a3)
inline constexpr std::ptrdiff_t kSlot_c25cb40_raxCopy = 0x04;      // [rbp+0x04] = rax from [rbp+0x80]
inline constexpr std::ptrdiff_t kSlot_c25cb40_argPtr = -0x58;      // [rbp-0x58] = r15+0x10 (ptr to copied xmm data)
inline constexpr std::ptrdiff_t kSlot_c25cb40_allocPtr = -0x50;    // [rbp-0x50] = r15 (allocation result)
inline constexpr std::ptrdiff_t kSlot_c25cb40_xmmZero = -0x10;     // [rbp-0x10] = zeroed xmm0 (16 bytes)
inline constexpr std::ptrdiff_t kSlot_c25cb40_raxCopy2 = -0x48;    // [rbp-0x48] = rax from [rbp]
inline constexpr std::ptrdiff_t kSlot_c25cb40_eaxCopy = -0x40;     // [rbp-0x40] = eax from [rbp+8]
inline constexpr std::ptrdiff_t kSlot_c25cb40_flag = -0x18;        // [rbp-0x18] = 1 (byte)

// Global data addresses (RVAs from image base).
inline constexpr std::uintptr_t kData_1233E1B0 = 0x1233E1B0; // First global for sub_eea6040
inline constexpr std::uintptr_t kData_1233E1A8 = 0x1233E1A8; // Second global for sub_eea6040
inline constexpr std::uintptr_t kData_F2BE7A0 = 0xF2BE7A0;   // Vtable/Type pointer written to allocation
inline constexpr std::uintptr_t kThunk_eea6040 = 0xF99FFA0;  // Indirect call target for sub_eea6040
inline constexpr std::uintptr_t kAlloc_9BC830 = 0x9BC830;    // Allocator fallback (sub_9bc830)

// Allocation size constant.
inline constexpr std::uint32_t kAllocSize = 0x50;

// Exact x64 signature of the original function.
// Parameters:
//   a0 (rcx): Context/builder object (this)
//   a1 (rdx): Output object (returned)
//   a2 (r8):  Pointer to 64-byte data (4 xmm registers)
//   a3 (r9b): Byte flag
//   a4 (stack, [rbp+0x80] == entry rsp+0x28): 5th parameter, qword read at 0xc25cbaa
// Returns: a1 (rdx)
extern "C" void* sub_c25cb40(void* a0, void* a1, const void* a2, std::uint8_t a3, void* a4);

} // namespace native::dragon