// LIFT header for sub_bb7efb0 chunk 0xbb7efb0..0xbb7f8b8 (part 1/3)
// Unit U-EX7.bb7efb0.c00 -- sub_bb7efb0, 1.26.62.01
#pragma once

#include <cstddef>
#include <cstdint>

namespace native { namespace helpers {

// --- Lifted callees used by this chunk (forward declarations) ----------------
// Classified `lift` in docs/data/native_boundary.tsv; called directly through
// their native symbols (never boundary wrappers).
void sub_567c8b0(void* rcx, void* rdx, void* r8, void* r9);
void sub_e86b370(void* rcx, void* rdx, void* r8);
void sub_c4bba0(void* self, void* a1, void* a2, void* a3);
void sub_e935700(void* a0);
void sub_56b8630(void* self, void* a2, void* a3, void* a4);
void sub_e869ff0(uint8_t* dest, uint8_t* src);
void sub_568ad40(void* rcx, void* rdx);
void sub_bc2e890(void* dest, void* src);

// --- Indirect [0xF99FFA0] dispatch sites -------------------------------------
// call qword ptr [0xF99FFA0] is a guard-thunk slot; the real target is the
// function pointer in RAX (set up by the immediately preceding instructions).
// Not a blocker; slot RVA documented.

// --- Layout constants --------------------------------------------------------
static constexpr std::uintptr_t kChunkStart = 0xBB7EFB0;
static constexpr std::uintptr_t kChunkEnd   = 0xBB7F8B8;

// Globals referenced by this chunk.
static constexpr std::uintptr_t kData_12ADEC38 = 0x12ADEC38;
static constexpr std::uintptr_t kData_12ADEC48 = 0x12ADEC48;
static constexpr std::uintptr_t kData_12ADEC50 = 0x12ADEC50;
static constexpr std::uintptr_t kData_12ADEC58 = 0x12ADEC58;
static constexpr std::uintptr_t kData_12ADEC60 = 0x12ADEC60;
static constexpr std::uintptr_t kData_12ADEC68 = 0x12ADEC68;
static constexpr std::uintptr_t kData_128767C8 = 0x128767C8;
static constexpr std::uintptr_t kData_F589E41  = 0xF589E41;  // "WaterExtinction"
static constexpr std::uintptr_t kData_F99FFA0  = 0xF99FFA0;   // dispatch slot
static constexpr std::uintptr_t kData_1233E1A8 = 0x1233E1A8;  // allocator vtable
static constexpr std::uintptr_t kData_F440BD8  = 0xF440BD8;   // jump table base
static constexpr std::uintptr_t kData_F43FB90  = 0xF43FB90;   // 0x130 object vtable

// --- Live state handed to the chunk step function ----------------------------
// Documented in docs/functions/bb7efb0.md section 'Chunk state' (Chunk 1).
// Live at 0xbb7f8b8 (chunk boundary): rbp, rsp, r12, r13, r14, r15, rdi, rsi.
// xmm6-xmm15 hold the arg3 param block (copied to frame slots during this chunk).
struct SubBb7efb0ChunkC00State {
    void* rbp;
    void* rsp;
    void* r12;
    void* r13;
    void* r14;
    void* r15;
    void* rdi;
    void* rsi;
};

static_assert(sizeof(SubBb7efb0ChunkC00State) == 8 * 8, "chunk c00 state layout");
static_assert(offsetof(SubBb7efb0ChunkC00State, rbp) == 0, "rbp at +0x0");
static_assert(offsetof(SubBb7efb0ChunkC00State, rdi) == 6 * 8, "rdi at +0x30");
static_assert(offsetof(SubBb7efb0ChunkC00State, rsi) == 7 * 8, "rsi at +0x38");

// x64 Microsoft ABI: this step function is entered with the live state packed
// in SubBb7efb0ChunkC00State. Returns void (the original returns void).
void sub_bb7efb0_chunk_c00_step(SubBb7efb0ChunkC00State* state);

// Registry form per docs/OPENCODE_BRIEF.md:
// LIFT_FN(sub_bb7efb0_chunk_c00, "sub_bb7efb0 chunk 0xbb7efb0..0xbb7f8b8",
//         0xbb7efb0, native::sub_bb7efb0_chunk_c00_step, nullptr);

} } // namespace native::helpers
