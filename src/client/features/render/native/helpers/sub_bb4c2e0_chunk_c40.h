// LIFT header for sub_bb4c2e0 chunk 0xbb58de3..0xbb58e32 (part 41/101)
// Unit U-EX7.bb4c2e0.c40 -- sub_bb4c2e0, 1.26.62.01
#pragma once

#include <cstddef>
#include <cstdint>
#include <immintrin.h>

namespace native { namespace helpers {

// --- Layout constants (rbp-relative frame fields) ----------------------------
// rbp is the frame base set by the function prologue (lea rbp,[rsp+0x80] at
// 0xbb4c2f3). The chunk writes two string-object size/capacity fields, one
// string-object data byte, and conditionally stores into an object reached
// through rsi.
static constexpr std::uintptr_t kC40String1Capacity = 0xB60;  // qword [rbp+0xB60] = 0
static constexpr std::uintptr_t kC40String1Size     = 0xB68;  // qword [rbp+0xB68] = 0xF
static constexpr std::uintptr_t kC40String1Data     = 0xB50;  // byte  [rbp+0xB50] = 0
static constexpr std::uintptr_t kC40Flag990         = 0x990;  // byte  [rbp+0x990] compared with 1
static constexpr std::uintptr_t kC40Ptr978          = 0x978;  // qword [rbp+0x978] compared with 0

// --- Layout constants (rsi-relative object stores) ---------------------------
// The conditional path stores xmm6 at [rsi-0x1D0] (16 bytes) and zero at
// [rsi-0x1C0] (8 bytes). rsi is the object/frame pointer live at entry.
static constexpr std::uintptr_t kC40ObjXmm6Store  = 0x1D0;  // movups [rsi-0x1D0],xmm6
static constexpr std::uintptr_t kC40ObjZeroStore  = 0x1C0;  // qword [rsi-0x1C0] = 0
static constexpr std::uintptr_t kC40Xmm6Bytes     = 0x10;   // 16 bytes copied

// --- Live state handed to the chunk step function ----------------------------
// Documented in docs/functions/bb4c2e0.md section 'Chunk state (unit c40)'.
struct SubBb4c2e0ChunkC40State {
    std::uint8_t* rbp;      // +0x00: frame base; [rbp+0x990], [rbp+0x978], [rbp+0xB60], [rbp+0xB68], [rbp+0xB50]
    std::uint8_t* rsi;      // +0x08: object pointer; [rsi-0x1D0], [rsi-0x1C0]
    __m128        xmm6;     // +0x10: value stored at [rsi-0x1D0]
    bool          jmp_taken;// +0x20: output; every path transfers to 0xBB57D10
};

static_assert(offsetof(SubBb4c2e0ChunkC40State, rbp)       == 0x00, "bb4c2e0 c40 rbp offset");
static_assert(offsetof(SubBb4c2e0ChunkC40State, rsi)       == 0x08, "bb4c2e0 c40 rsi offset");
static_assert(offsetof(SubBb4c2e0ChunkC40State, xmm6)      == 0x10, "bb4c2e0 c40 xmm6 offset");
static_assert(offsetof(SubBb4c2e0ChunkC40State, jmp_taken) == 0x20, "bb4c2e0 c40 jmp_taken offset");
static_assert(sizeof(SubBb4c2e0ChunkC40State) == 0x30, "bb4c2e0 c40 sizeof");

} } // namespace native::helpers
