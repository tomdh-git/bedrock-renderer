#pragma once

// LIFT 0x55f1450 size 0x4e144 1.26.62.01 VV frame-graph builder (giant)
// CHUNK 0x55f1450..0x55f2be2

#include <cstdint>
#include <cstddef>

namespace native {
namespace passes {

// Forward declarations for lift-set callees called in this chunk
void sub_a78940(uintptr_t, uintptr_t, uintptr_t, uint32_t);
void sub_eec6de0(uintptr_t, uintptr_t, uintptr_t);
void sub_5689800(uintptr_t, uintptr_t, uintptr_t);
void sub_bb45050(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
void sub_56ba620(uintptr_t, uintptr_t);
void sub_bb418d0(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
void sub_e935700(uintptr_t, uintptr_t);
void sub_5698290(uintptr_t, uintptr_t);
void sub_5679f20(uintptr_t, uintptr_t);
void sub_567a930(uintptr_t, uintptr_t);
void sub_bb47d30(uintptr_t);
void sub_bb93890(uintptr_t, uintptr_t, uintptr_t, uint32_t);
void sub_56bbc80(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
void sub_56bc0e0(uintptr_t, uintptr_t);
void sub_6751170(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
void sub_5667860(uintptr_t);

// Boundary functions (from native_boundary.tsv)
namespace boundary {
void sub_e9e7970(uint32_t, uintptr_t*); // stack allocator
}

// Frame offsets (rbp-relative, frame base at rbp = rsp + 0x80, dynamic frame 0x3398 bytes)
constexpr std::ptrdiff_t kFrameBaseOffset = 0x80;
constexpr std::ptrdiff_t kFrameSize = 0x3398;

// Key stack slots used in this chunk [rbp+offset]
constexpr std::ptrdiff_t kSlot_1F78 = 0x1F78;
constexpr std::ptrdiff_t kSlot_27A0 = 0x27A0;
constexpr std::ptrdiff_t kSlot_27A8 = 0x27A8;
constexpr std::ptrdiff_t kSlot_27B0 = 0x27B0;
constexpr std::ptrdiff_t kSlot_2EB0 = 0x2EB0;
constexpr std::ptrdiff_t kSlot_22F0 = 0x22F0;
constexpr std::ptrdiff_t kSlot_3140 = 0x3140;
constexpr std::ptrdiff_t kSlot_31F0 = 0x31F0;
constexpr std::ptrdiff_t kSlot_3200 = 0x3200;
constexpr std::ptrdiff_t kSlot_3210 = 0x3210;
constexpr std::ptrdiff_t kSlot_3220 = 0x3220;
constexpr std::ptrdiff_t kSlot_3238 = 0x3238;
constexpr std::ptrdiff_t kSlot_3240 = 0x3240;
constexpr std::ptrdiff_t kSlot_3258 = 0x3258;
constexpr std::ptrdiff_t kSlot_3260 = 0x3260;
constexpr std::ptrdiff_t kSlot_3268 = 0x3268;

// Object field offsets (on the r8/this object passed as arg2)
constexpr std::ptrdiff_t kObj_0x9D0 = 0x9D0;
constexpr std::ptrdiff_t kObj_0xA10 = 0xA10;
constexpr std::ptrdiff_t kObj_0xA78 = 0xA78;

// List node field offsets
constexpr std::ptrdiff_t kNode_0x00 = 0x00;   // next pointer
constexpr std::ptrdiff_t kNode_0x10 = 0x10;   // start
constexpr std::ptrdiff_t kNode_0x18 = 0x18;   // end
constexpr std::ptrdiff_t kNode_0x28 = 0x28;   // data pointer

// Output entry layout (0x18 bytes per entry)
//   [+0x00] = some pointer
//   [+0x08] = start value
//   [+0x10] = data pointer

// Global data addresses
constexpr uintptr_t kData_1233E1A8 = 0x1233E1A8; // vcall object
constexpr uintptr_t kData_129C13C0 = 0x129C13C0; // security cookie
constexpr uintptr_t kData_128767C8 = 0x128767C8; // TLS index
constexpr uintptr_t kData_EEC8060 = 0xEEC8060;   // float constant

// Chunk state for chunk 0 (range 0x55f1450..0x55f2be2)
struct ChunkState_55f1450_c00 {
    uintptr_t rbx;  // +0x00
    uintptr_t rbp;  // +0x08 (frame base = rsp + 0x80)
    uintptr_t rdi;  // +0x10
    uintptr_t rsi;  // +0x18
    uintptr_t r12;  // +0x20
    uintptr_t r13;  // +0x28
    uintptr_t r14;  // +0x30
    uintptr_t r15;  // +0x38
    uintptr_t rax;  // +0x40
    uintptr_t rcx;  // +0x48
    uintptr_t rdx;  // +0x50
    uintptr_t r8;   // +0x58
    uintptr_t r9;   // +0x60
    uintptr_t r10;  // +0x68
};

static_assert(sizeof(ChunkState_55f1450_c00) == 0x70, "ChunkState_55f1450_c00 size mismatch");
static_assert(offsetof(ChunkState_55f1450_c00, rbx) == 0x00, "rbx offset");
static_assert(offsetof(ChunkState_55f1450_c00, rbp) == 0x08, "rbp offset");
static_assert(offsetof(ChunkState_55f1450_c00, r10) == 0x68, "r10 offset");

// Step function for chunk 0
// Entry: live GPRs in s, rbp = rsp + 0x80 (dynamic frame 0x3398 bytes from prologue)
// Exit: updated GPRs in s, control transfers to next chunk at 0x55f2be2
static inline void sub_55f1450_chunk_c00(ChunkState_55f1450_c00& s);

} // namespace passes
} // namespace native
