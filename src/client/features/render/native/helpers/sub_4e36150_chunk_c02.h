#pragma once

#include <cstdint>
#include <cstddef>
#include <xmmintrin.h>

namespace native::helpers {

// Chunk state for sub_4e36150 part 3/3 [0x4e39144..0x4e39b21), Minecraft Windows 1.26.62.01.
//
// Live at entry (from chunk2 / docs/data/native_chunks/4e36150.tsv):
//   rbp = frame pointer (rbp = rsp + 0x80)
//   rbx,r12,r13,r14,r15,rsi,rdi = callee-saved, live from chunk2
//   xmm6..15 rest at [rbp+0x180..0x200] (restored by the epilogue in this chunk)
// Stack slots accessed (rbp-relative): [rbp-0x20],[rbp-8],[rbp+0x78],[rbp+0xA0],[rbp+0xA8],
//   [rbp+0xB0],[rbp+0x11C],[rbp+0x120],[rbp+0x128],[rbp+0x130],[rbp+0x138],[rbp+0x140],[rbp+0x148],
//   [rbp+0x150],[rbp+0x15E],[rbp+0x160],[rbp+0x168],[rbp+0x170],[rbp+0x288],[rbp+0xB4],[rbp+0xD8],
//   [rbp+0xE0]. Scratch: rax,rcx,rdx,r8,r9,r10,r11,xmm0,xmm6.
//   The flat frame buffer maps rbp+offset -> frame[offset + 0x80] and must cover
//   [rbp-0x20 .. rbp+0x288] => indices [0x60 .. 0x308].
//
// Return: rax = [rbp+0x78] (the result pointer), per the epilogue at 0x4e39974.

#pragma pack(push, 1)
struct Sub_4e36150_Chunk3State {
    // Callee-saved registers (live from chunk2)
    std::uint64_t rbx;   // +
    std::uint64_t r12;   // +
    std::uint64_t r13;   // +
    std::uint64_t r14;   // +
    std::uint64_t r15;   // +
    std::uint64_t rsi;   // +
    std::uint64_t rdi;   // +

    // Frame pointer
    std::uint64_t rbp;   // rsp + 0x80

    // Flat frame buffer: rbp+offset -> frame[offset + 0x80]
    // Covers [rbp-0x80 .. rbp+0x28F] = 0x310 bytes
    std::uint8_t frame[0x310];
};
#pragma pack(pop)

static_assert(offsetof(Sub_4e36150_Chunk3State, rbx) == 0x0, "state rbx offset");
static_assert(offsetof(Sub_4e36150_Chunk3State, r12) == 0x8, "state r12 offset");
static_assert(offsetof(Sub_4e36150_Chunk3State, r13) == 0x10, "state r13 offset");
static_assert(offsetof(Sub_4e36150_Chunk3State, r14) == 0x18, "state r14 offset");
static_assert(offsetof(Sub_4e36150_Chunk3State, r15) == 0x20, "state r15 offset");
static_assert(offsetof(Sub_4e36150_Chunk3State, rsi) == 0x28, "state rsi offset");
static_assert(offsetof(Sub_4e36150_Chunk3State, rdi) == 0x30, "state rdi offset");
static_assert(offsetof(Sub_4e36150_Chunk3State, rbp) == 0x38, "state rbp offset");
static_assert(offsetof(Sub_4e36150_Chunk3State, frame) == 0x40, "state frame offset");
static_assert(sizeof(Sub_4e36150_Chunk3State) == 0x40 + 0x310, "state size");

// LIFT marker (full function): // LIFT 0x4e36150 size 0x39d1 1.26.62.01 sub_4e36150
// (written in the .cpp; this header only declares layout and callees)

// Full function (x64 Microsoft ABI): returns pointer to result struct.
extern "C" void* sub_4e36150(void* a1, void* a2, void* a3, void* a4);

// Lift-set callees referenced in this chunk (not yet lifted; forward-declared per X7.6).
extern "C" void sub_4e6c130(void* a1, std::uint64_t a2);   // called 0x4e3962f/0x4e396fb/0x4e397ce/0x4e398ab
extern "C" void sub_e935700(void* a1, std::uint64_t a2);    // called 0x4e395b7
extern "C" void sub_eec6de0(void* a1);                      // called 0x4e3957d

// Boundary-class callee (other-subsystem) referenced in this chunk; not present in
// docs/data/native_boundary.tsv, so called through a forward declaration rather than a
// native::Boundary wrapper. See docs/progress/oc_U-EX7.4e36150.c02.md ## UNRESOLVED CALL.
extern "C" void sub_1197a0(void* a1, void* a2);             // called 0x4e39251 (rcx=[rbp-0x18], r8=[rbp+0xB0])

// Chunk step function. Entered at 0x4e39144; returns the final rax = [rbp+0x78].
void* sub_4e36150_chunk_c02(Sub_4e36150_Chunk3State* state);

} // namespace native::helpers
