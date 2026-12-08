#pragma once

#include <cstdint>
#include <cstddef>

namespace native {

// sub_ebce570 (0xebce570, size 0x66, 1.26.62.01): bounded strncmp-like compare over two
//   { char* ptr @+0x0; int32_t size @+0x8 } objects (a0 = rcx, a1 = rdx at entry) with an
//   int32_t count bound (r8d at entry). Returns int32_t in eax:
//     bound = min(a0->size, a1->size, count)     [signed compares]
//     byte loop over the two payloads for up to `bound` bytes:
//       on the first differing byte, or when either byte is 0:
//           return (signed char)*a0_ptr - (signed char)*a1_ptr  (current pointers)
//     if the bound is exhausted with all bytes compared equal:
//       return 0 iff min(a0->size,count) == min(a1->size,count), else the difference
//     if bound <= 0 at entry: same size-min test, else difference
//   Reads only: a0->size (+0x8), a0->ptr (+0x0), a1->size (+0x8), a1->ptr (+0x0) and the
//   compared bytes. No writes, no calls, no null guards (fail fast). Leaf function, no
//   prologue, no frame.
//   Disassembly [0xebce570, 0xebce5d6) (verified with rdis `dis 0xebce570 0x66`):
//     0xebce570..0xebce5a0: bound computation (two cmovl mins, then a cmovge min)
//     0xebce5a0..0xebce5c2: compare loop (inc pointers, dec count, jg while count > 0)
//     0xebce5c2..0xebce5cc: epilogue (bound < 0 or size-mins differ -> difference, else 0)
//     0xebce5cc..0xebce5d6: difference = (signed char)*a0_ptr - (signed char)*a1_ptr

// Layout of the argument object: { char* ptr @+0x0; int32_t size @+0x8 }, sizeof 0x10.
// Offsets and widths come straight from the instruction operands ([rdx+8], [rcx], [rdx], [r9]).
struct Ebce570Str {
    const char* ptr;   // +0x00: char* pointer (read at 0xebce577 for a1, at 0xebce586 for a0)
    std::int32_t size; // +0x08: int32_t size  (read at 0xebce570 for a1, at 0xebce582 for a0)
};

static_assert(offsetof(Ebce570Str, ptr) == 0x0, "sub_ebce570: ptr field at +0x0");
static_assert(offsetof(Ebce570Str, size) == 0x8, "sub_ebce570: size field at +0x8");
static_assert(sizeof(Ebce570Str) == 0x10, "sub_ebce570: object size is 0x10");
static_assert(sizeof(std::int32_t) == 4, "sub_ebce570: size/count fields are 32-bit");
static_assert(sizeof(void*) == 8, "sub_ebce570: x64 ABI, pointer-sized register arguments");

// x64 Microsoft ABI: rcx = a0, rdx = a1, r8d = count (32-bit), return eax (int32_t).
// No stack arguments; the function is a leaf (no calls, no writes).
std::int32_t sub_ebce570(const Ebce570Str* a0, const Ebce570Str* a1, std::int32_t count);

} // namespace native
