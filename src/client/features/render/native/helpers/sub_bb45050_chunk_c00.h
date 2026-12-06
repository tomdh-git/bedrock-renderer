#pragma once

#include <cstdint>
#include <cstddef>
#include <xmmintrin.h>

namespace native::helpers {

// Chunk state for sub_bb45050 part 1/2 [0xbb45050..0xbb46772), Minecraft Windows 1.26.62.01.
//
// Entry 0 (normal): rcx=a1, rdx=a2, r8=a3, r9=a4 are the function arguments.
// Re-entry: the assembler sets `entry` to a label RVA in this chunk and fills the
// registers the block reads. The chunk can be re-entered at the labels listed by
// docs/data/native_chunks/bb45050.tsv (0xbb451bf, 0xbb451cb, 0xbb451d2,
// 0xbb452eb, 0xbb45391); the register file below covers every one of them.
//
// At a transfer to part 2/2 the chunk stores the whole register file and sets
// `next` to the target RVA (0xbb46772, 0xbb46796, 0xbb467d4, 0xbb471ed and the
// allocation-failure continuations). The caller (assembled function) continues
// in the next chunk. A return value is not produced by this chunk; part 2/2
// returns a1 in rax at 0xbb47228.
//
// The flat frame buffer maps rbp+offset -> frame[offset + 0x80] and covers
// [rbp-0x80 .. rbp+0x5B8] => 0x638 bytes.
//
// Saved non-volatile registers live at [rbp-0x40..-0x8]; this chunk never
// reads them, they are preserved by the assembled function.
//
// XMM spills: [rbp+0x580]=xmm6, [rbp+0x590]=xmm7, [rbp+0x5A0]=xmm8,
// [rbp+0x578]=-2 (state flag), [rbp+0x338]=a4, [rbp+0x4F8]=a3.

#pragma pack(push, 1)
struct Sub_bb45050_Chunk1State {
    std::uint64_t rax;
    std::uint64_t rbx;
    std::uint64_t rcx;   // a1 on entry
    std::uint64_t rdx;   // a2 on entry
    std::uint64_t rsi;
    std::uint64_t rdi;
    std::uint64_t r8;    // a3 on entry
    std::uint64_t r9;    // a4 on entry
    std::uint64_t r10;
    std::uint64_t r11;
    std::uint64_t r12;
    std::uint64_t r13;
    std::uint64_t r14;   // a1 (this)
    std::uint64_t r15;
    __m128 xmm6;
    __m128 xmm7;
    __m128 xmm8;
    std::uint64_t rbp;   // rbp = rsp + 0x80 in the original
    std::uint8_t frame[0x638];
    std::uint64_t next;  // target RVA in part 2/2 after an exit
    std::uint64_t entry; // 0 = prologue, otherwise a resume label RVA
};
#pragma pack(pop)

static_assert(offsetof(Sub_bb45050_Chunk1State, rax) == 0x00, "state rax offset");
static_assert(offsetof(Sub_bb45050_Chunk1State, rbx) == 0x08, "state rbx offset");
static_assert(offsetof(Sub_bb45050_Chunk1State, rcx) == 0x10, "state rcx offset");
static_assert(offsetof(Sub_bb45050_Chunk1State, rdx) == 0x18, "state rdx offset");
static_assert(offsetof(Sub_bb45050_Chunk1State, rsi) == 0x20, "state rsi offset");
static_assert(offsetof(Sub_bb45050_Chunk1State, rdi) == 0x28, "state rdi offset");
static_assert(offsetof(Sub_bb45050_Chunk1State, r8) == 0x30, "state r8 offset");
static_assert(offsetof(Sub_bb45050_Chunk1State, r9) == 0x38, "state r9 offset");
static_assert(offsetof(Sub_bb45050_Chunk1State, r10) == 0x40, "state r10 offset");
static_assert(offsetof(Sub_bb45050_Chunk1State, r11) == 0x48, "state r11 offset");
static_assert(offsetof(Sub_bb45050_Chunk1State, r12) == 0x50, "state r12 offset");
static_assert(offsetof(Sub_bb45050_Chunk1State, r13) == 0x58, "state r13 offset");
static_assert(offsetof(Sub_bb45050_Chunk1State, r14) == 0x60, "state r14 offset");
static_assert(offsetof(Sub_bb45050_Chunk1State, r15) == 0x68, "state r15 offset");
static_assert(offsetof(Sub_bb45050_Chunk1State, frame) == 0xA8, "state frame offset");
static_assert(offsetof(Sub_bb45050_Chunk1State, next) == 0x6E0, "state next offset");
static_assert(offsetof(Sub_bb45050_Chunk1State, entry) == 0x6E8, "state entry offset");
static_assert(sizeof(Sub_bb45050_Chunk1State) == 0x6F0, "state size");

// LIFT marker (full function): // LIFT 0xbb45050 size 0x227a 1.26.62.01 sub_bb45050

// Full function (x64 Microsoft ABI): returns a1 in rax at 0xbb47228.
extern "C" void* sub_bb45050(void* a1, void* a2, void* a3, void* a4);

// Lift-set callees referenced by this chunk (native_functions.tsv).
extern "C" void sub_119b5f0(void* a1, void* a2);                              // 0x119B5F0
extern "C" void sub_5667860(void* a1, void* a2);                              // 0x5667860
extern "C" void sub_5667c80(void* a1, void* a2);                             // 0x5667C80
extern "C" void sub_5667e70(void* a1);                                       // 0x5667E70
extern "C" void sub_566a450(void* a1, void* a2, void* a3, void* a4);          // 0x566A450
extern "C" void sub_56b68c0(void* a1, void* a2, void* a3);                    // 0x56B68C0
extern "C" void sub_bc56990(void* a1, void* a2, void* a3, void* a4,
                            void* a5, void* a6, void* a7, void* a8,
                            std::uint8_t a9);                                 // 0xBC56990
extern "C" void sub_e935700(void* a1, std::uint64_t a2);                      // 0xE935700
extern "C" void sub_eec6de0(void* a1, void* a2, std::uint64_t a3);            // 0xEEC6DE0

// Callee named by this chunk's CALLEES list (0xBB47BF0); not in
// native_functions.tsv nor native_boundary.tsv, forward-declared by its native
// symbol exactly as part 2/2 does.
extern "C" void sub_bb47bf0(void* a1, void* a2, float a3);                    // 0xBB47BF0

// Boundary-class callees called through native::Boundary in the .cpp.
//   0x9BC830  alloc (allocation-failure path, noreturn)
//   0x655CEA0 stl   (object destructor)

// Chunk step function. Runs from the prologue while entry == 0, or resumes at
// the label in `entry`. Sets `next` and returns at every part-2 transfer.
void sub_bb45050_chunk_c00(Sub_bb45050_Chunk1State* state);

} // namespace native::helpers
