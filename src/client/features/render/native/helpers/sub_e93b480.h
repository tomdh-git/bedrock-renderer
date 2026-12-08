#pragma once

// sub_e93b480 (0xe93b480, size 0x6, 1.26.62.01): tail jump into a wide-character range search.
//
// The 6-byte row is one unconditional jump into its own routine's body:
//
//   0xe93b480  jmp 0xE93B490   ; -> loc_e93b490      (0xe93b480..0xe93b485)
//   0xe93b485  int3             (padding, 0xe93b485..0xe93b490)
//   0xe93b490..0xe93b581       the search body (rdis dataflow range 0xe93b480..0xe93b582)
//
// The jump moves no argument, so the lift calls the body's native symbol with the same
// three register arguments.  That body reads the CPU-feature dword at 0x1230A11C once,
// scans [first,last) with 32-byte AVX2 blocks (plus a masked tail), else 16-byte SSE2
// blocks, else words, and returns the address of the first word equal to ch, or `last`.
// It reads no struct fields and writes no memory; the layout constants below are the
// x64 ABI, the argument/return types and the two global addresses it touches.

#include <cstddef>
#include <cstdint>

struct SubE93b480CpuFeatures {
    std::uint32_t features;   // +0x00, dword read at 0x1230A11C (bit 0x20 AVX2, bit 0x04 SSE2)
};
static_assert(sizeof(SubE93b480CpuFeatures) == 4, "sub_e93b480: CPU-feature global is a dword");
static_assert(offsetof(SubE93b480CpuFeatures, features) == 0, "sub_e93b480: CPU-feature dword at +0x00");
static_assert(sizeof(void*) == 8, "sub_e93b480: x64 ABI, pointer-sized register arguments and return");
static_assert(sizeof(wchar_t) == 2, "sub_e93b480: searched and compared character is a 16-bit word");

namespace native {

// sub_e93b490 (0xe93b490): the body that continues sub_e93b480 (jump target of
// 0xe93b480 jmp 0xE93B490; rdis dataflow range 0xe93b480..0xe93b582).
//   rcx = first (wchar_t*, start of the searched range)
//   rdx = last  (wchar_t*, one-past-the-end of the searched range)
//   r8  = ch    (wchar_t; callers zero-extend a 16-bit value into R8D)
//   rax = result (wchar_t*, first match or `last`)
wchar_t* sub_e93b490(wchar_t* first, wchar_t* last, wchar_t ch);

// sub_e93b480 (0xe93b480): exact x64 Microsoft ABI of the original thunk.
//   rcx = first, rdx = last, r8 = ch, rax = result (first match or `last`)
wchar_t* sub_e93b480(wchar_t* first, wchar_t* last, wchar_t ch);

} // namespace native
