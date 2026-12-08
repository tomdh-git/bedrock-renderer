#pragma once

#include <cstdint>
#include <cstddef>

namespace native {

// sub_ebcf430 (0xebcf430, size 0x150, 1.26.62.01): lifts the reachable code of
// the function ([0xebcf430, 0xebcf4e0): prologue, two data-slot calls framed by
// sub_aa3c0 calls, epilogue at 0xebcf4ca..0xebcf4e0 which returns EAX).
// Bytes 0xebcf4e0..0xebcf580 follow the final ret at 0xebcf4df; no branch in
// sub_ebcf430 targets them and they carry no reachable state, so they are not
// lifted (no reads, writes, or calls can execute there from this entry).
//
// No game struct field is read or written; the function only reads the qword
// stored at the pointer returned by sub_aa3c0 (0xAA3C0 returns the constant
// address data_128c1588 and reads no register) and calls the function pointers
// held in data slots 0xF9A8B10 and 0xF9A8B20 via native::gameData.
//
// Signature: x64 Microsoft ABI.
//   RCX = a1: pointer argument, null-tested (0xebcf455  test rcx,rcx)
//   RDX = a2: int32 argument (0xebcf45f  movsxd rbx,edx)
//   R8  = a3: pointer argument (0xebcf448  mov rbp,r8)
//   R9  = a4: pointer argument (0xebcf445  mov rsi,r9)
//   Return: int32 in EAX.
extern "C" std::int32_t sub_ebcf430(void* a1, std::int32_t a2, void* a3, void* a4);

static_assert(sizeof(void*) == 8, "sub_ebcf430: x64 ABI, 8-byte registers");
static_assert(sizeof(std::int32_t) == 4, "sub_ebcf430: 32-bit return value in EAX");

} // namespace native
