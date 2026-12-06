#pragma once

#include <cstdint>
#include <cstddef>

// sub_bb3e2b0 chunk 0 — range 0xbb3e2b0..0xbb3fa15 (1.26.62.01).
//
// Chunk state: the live registers / frame slots carried across the chunk boundary at
// 0xbb3fa15 (see docs/data/native_chunks/bb3e2b0.tsv and the plan section of
// docs/functions/bb3e2b0.md).
//
// Live at 0xbb3fa15:
//   rdi   = signed source-string length
//   r12   = [rbp+0x258]
//   r13   = [rbp+0x240]   (source-string pointer)
//   r14   = the 0xF8-byte object
//   r15, rbp, rsp
//
// Frame slots used within the chunk:
//   [rbp+0x390] = a0 (rcx at entry)
//   [rbp+0x398] = saved a1 / r12
//   [rbp+0x3A0] = r14+0x10  (sub-object pointer)
//   [rbp+0x3A8] = frame marker 0xFFFFFFFFFFFFFFFE
//   [rbp+0x3B0/0x3C0/0x3D0] = saved xmm6/xmm7/xmm8
//   [rbp+0x240/0x250/0x258] = source string staging
//   [rbp+0x370] / [rbp+0x378] = string-builder cursor/end
//   [rbp+0x240..0x248] = inline std::string temporaries
//
// Layout constants (byte offsets from rbp frame base). Verified against the disassembly
// ranges cited in sub_bb3e2b0_chunk0.cpp.

namespace native {

struct ChunkState_bb3e2b0_c00 {
    // frame base pointer (rbp) for the whole function frame
    uintptr_t rbp = 0;
    // entry register a0 (rcx), stored at [rbp+0x390]
    void* a0 = nullptr;
    // entry register a1 (rdx), saved to r12 then [rbp+0x398]
    void* a1 = nullptr;
    // entry register a2 (r8)
    void* a2 = nullptr;
    // [rbp+0x3A0] = r14 + 0x10  (sub-object pointer)
    void* subobj = nullptr;
    // [rbp+0x398] live slot mirror
    void* slot_0x398 = nullptr;
    // r14 = the allocated 0xF8-byte object (set at 0xbb3f8b0); before that, holds the
    // 0x130-byte object allocated at 0xbb3f590 (mirrored here so phase_tail can use it).
    void* r14_obj = nullptr;
    // scratch mirror for r14 before the 0xF8 object is allocated
    void* r14_scratch = nullptr;
    // r13 = [rbp+0x240] source-string pointer
    void* r13_src = nullptr;
    // r12 = [rbp+0x258]
    void* r12 = nullptr;
    // rdi = signed source length at the boundary
    int32_t rdi_signed_len = 0;
    // r15 live register
    uintptr_t r15 = 0;
    // string builder cursor [rbp+0x370]
    void* str_cursor = nullptr;
    // string builder end [rbp+0x378]
    void* str_end = nullptr;
    // inline string temp [rbp+0x240..0x248]
    char str_tmp[8] = { 0 };
    // whether the early-out (epilogue) path was taken
    bool took_early_out = false;
};

static_assert(sizeof(ChunkState_bb3e2b0_c00) >= 8,
    "sub_bb3e2b0_chunk0: chunk state must be pointer-sized at minimum");

// Frame-layout constants (offsets from rbp frame base).
namespace bb3e2b0_chunk0_layout {
    static constexpr uint32_t kSlot_a0 = 0x390;       // [rbp+0x390] saved rcx/a0
    static constexpr uint32_t kSlot_a1 = 0x398;       // [rbp+0x398] saved rdx/a1
    static constexpr uint32_t kSlot_subobj = 0x3A0;   // [rbp+0x3A0] r14+0x10
    static constexpr uint32_t kSlot_marker = 0x3A8;   // [rbp+0x3A8] frame marker
    static constexpr uint32_t kSlot_xmm6 = 0x3B0;     // [rbp+0x3B0] saved xmm6
    static constexpr uint32_t kSlot_xmm7 = 0x3C0;     // [rbp+0x3C0] saved xmm7
    static constexpr uint32_t kSlot_xmm8 = 0x3D0;     // [rbp+0x3D0] saved xmm8
    static constexpr uint32_t kSlot_str0 = 0x240;     // [rbp+0x240] string temp/cursor
    static constexpr uint32_t kSlot_str2 = 0x248;     // [rbp+0x248] string temp
    static constexpr uint32_t kSlot_str3 = 0x250;     // [rbp+0x250] -> r12
    static constexpr uint32_t kSlot_str4 = 0x258;     // [rbp+0x258] -> r12
    static constexpr uint32_t kSlot_cursor = 0x370;   // [rbp+0x370] builder cursor
    static constexpr uint32_t kSlot_end = 0x378;      // [rbp+0x378] builder end
    static constexpr uint32_t kSlot_str_body = 0x240; // [rbp+0x240..0x248] inline string
    static constexpr uint32_t kFrameMarker = 0xFFFFFFFFFFFFFFFEull;
    static constexpr uint32_t kObjSize = 0xF8;        // allocated object size
    static constexpr uint32_t kNameStrLen = 0x14;     // "CombineVoxelLighting" length
}

// Step function: translates chunk range 0xbb3e2b0..0xbb3fa15 of sub_bb3e2b0.
// Entry: exact x64 Microsoft ABI signature of sub_bb3e2b0 (rcx=a0, rdx=a1, r8=a2,
// return int). The live state is carried in ChunkState_bb3e2b0_c00 (declared above)
// and passed through the phase functions.
int step_bb3e2b0_chunk0(void* a0, void* a1, void* a2);

} // namespace native
