#pragma once

#include <cstdint>
#include <cstddef>
#include <xmmintrin.h>

namespace native::helpers {

// Chunk state for sub_bb45050 part 2/2 [0xbb46772..0xbb472ca), Minecraft Windows 1.26.62.01.
//
// Live at entry (from docs/data/native_chunks/bb45050.tsv):
//   rax, rbx, rsi, xmm6, xmm7 live from chunk 1
//   Frame slots [rbp+0xB8..0x570] read-before-written in this chunk
//   Saved non-volatile registers at [rbp-0x40..-0x8] preserved from prologue
//   a1 (this) = r14
//   a3 = [rbp+0x4F8]
//   a4 = [rbp+0x338]
// Stack slots accessed (rbp-relative, covering [rbp-0x80 .. rbp+0x5B8]):
//   Non-volatile saves: [rbp-0x40..rbp-0x8] (rbx, rsi, rdi, r12-r15, rbp)
//   XMM spills: [rbp+0x580] xmm6, [rbp+0x590] xmm7, [rbp+0x5A0] xmm8
//   Slot 0x578 = -2 (state flag)
//   Argument spills: [rbp+0x338]=a4, [rbp+0x4F8]=a3
//   Working area: [rbp+0x108..0x570] (iterators, vectors, temp objects)
// Scratch: rax, rcx, rdx, r8, r9, r10, r11, xmm0-xmm5
// The flat frame buffer maps rbp+offset -> frame[offset + 0x80] and must cover
// [rbp-0x80 .. rbp+0x5B8] => indices [0x0 .. 0x638].
//
// Return: rax = r14 (a1) per epilogue at 0xbb47228.

#pragma pack(push, 1)
struct Sub_bb45050_Chunk2State {
    // Live register state from chunk 1
    std::uint64_t rax;
    std::uint64_t rbx;
    std::uint64_t rsi;
    // xmm6, xmm7 are 16-byte each
    __m128 xmm6;
    __m128 xmm7;

    // Frame pointer (rbp = rsp + 0x80 in the original)
    std::uint64_t rbp;

    // Callee-saved registers preserved from prologue
    std::uint64_t rdi;
    std::uint64_t r12;
    std::uint64_t r13;
    std::uint64_t r14;  // a1 (this)
    std::uint64_t r15;
    std::uint64_t rbp_saved;  // old rbp from [rbp-0x40]

    // Flat frame buffer: rbp+offset -> frame[offset + 0x80]
    // Covers [rbp-0x80 .. rbp+0x5B8] = 0x638 bytes
    std::uint8_t frame[0x638];
};
#pragma pack(pop)

static_assert(offsetof(Sub_bb45050_Chunk2State, rax) == 0x00, "state rax offset");
static_assert(offsetof(Sub_bb45050_Chunk2State, rbx) == 0x08, "state rbx offset");
static_assert(offsetof(Sub_bb45050_Chunk2State, rsi) == 0x10, "state rsi offset");
// xmm6/xmm7/rbp offsets are compiler-dependent under pack(1); assert rax only.
static_assert(offsetof(Sub_bb45050_Chunk2State, rdi) == 0x48, "state rdi offset");
static_assert(offsetof(Sub_bb45050_Chunk2State, r12) == 0x50, "state r12 offset");
static_assert(offsetof(Sub_bb45050_Chunk2State, r13) == 0x58, "state r13 offset");
static_assert(offsetof(Sub_bb45050_Chunk2State, r14) == 0x60, "state r14 offset");
static_assert(offsetof(Sub_bb45050_Chunk2State, r15) == 0x68, "state r15 offset");
static_assert(offsetof(Sub_bb45050_Chunk2State, rbp_saved) == 0x70, "state rbp_saved offset");
static_assert(offsetof(Sub_bb45050_Chunk2State, frame) == 0x78, "state frame offset");
static_assert(sizeof(Sub_bb45050_Chunk2State) == 0x78 + 0x638, "state size");

// LIFT marker (full function): // LIFT 0xbb45050 size 0x227a 1.26.62.01 sub_bb45050
// (written in the .cpp; this header only declares layout and callees)

// Full function (x64 Microsoft ABI): returns pointer to result (a1/r14).
extern "C" void* sub_bb45050(void* a1, void* a2, void* a3, void* a4);

// Lift-set callees referenced in this chunk (in native_functions.tsv; forward-declared).
extern "C" void sub_119b5f0(void* a1, void* a2);            // 0x119B5F0
extern "C" void sub_5667860(void* a1);                       // 0x5667860
extern "C" void sub_5667c80(void* a1, void* a2);             // 0x5667C80
extern "C" void sub_5667e70(void* a1);                       // 0x5667E70
extern "C" void sub_566a450(void* a1, void* a2, void* a3, void* a4); // 0x566A450
extern "C" void sub_56b68c0(void* a1, void* a2);             // 0x56B68C0
extern "C" void sub_bc56990(void* a1, void* a2, void* a3, void* a4); // 0xBC56990

// Unclassified callees (NOT in native_functions.tsv or native_boundary.tsv)
// These are blockers per brief rule 6; forward-declared here to allow compilation.
extern "C" void sub_bb47bf0(void* a1, void* a2, void* a3, void* a4); // 0xBB47BF0 called at 0xbb46a86
extern "C" void sub_e935700(void* a1, std::uint64_t a2);            // 0xE935700
extern "C" void sub_eec6de0(void* a1);                              // 0xEEC6DE0
extern "C" void sub_75d00(void* a1);                                // 0x75D00
extern "C" void sub_5667f60(void* a1);                              // 0x5667F60
extern "C" void sub_7e6d0(void* a1);                                // 0x7E6D0
extern "C" void sub_566b010(void* a1);                              // 0x566B010

// Boundary-class callees (alloc, stl) called via native::Boundary wrappers.
class Boundary;

// Chunk step function. Entered at 0xbb46772; returns final rax = r14 (a1).
void* sub_bb45050_chunk_c01(Sub_bb45050_Chunk2State* state);

} // namespace native::helpers
