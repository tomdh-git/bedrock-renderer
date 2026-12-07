#pragma once

// LIFT 0x66232b0 size 0xb3d0 1.26.62.01 BgfxFrameBuilder::endFrame
// CHUNK 0x66232b0..0x6624ab0 (prologue-early-exits)

#include <cstdint>
#include <cstddef>

namespace native {

// Forward declarations for callees in the lift set
uintptr_t sub_c293850(uintptr_t rcx, uint8_t dl);
uintptr_t sub_bcbf290(uintptr_t rcx);
uintptr_t sub_6632bf0(uintptr_t rcx);
uintptr_t sub_e943178(uintptr_t rcx);
uintptr_t sub_e94319c(uintptr_t rcx);
uintptr_t sub_3b2020(uintptr_t rcx);
uintptr_t sub_eec5920(uintptr_t rcx);
uintptr_t sub_eec5930(uintptr_t rcx);
uintptr_t sub_c25a8d0(uintptr_t rcx);
uintptr_t sub_67577c0(uintptr_t rcx);
uintptr_t sub_e935700(void* ptr);
uintptr_t sub_c25fe20(uintptr_t rcx);
uintptr_t sub_c25f960(uintptr_t rcx);
uintptr_t sub_c288880(uintptr_t rcx);
uintptr_t sub_c288990(uintptr_t rcx);
uintptr_t sub_c28d3e0(uintptr_t rcx);
uintptr_t sub_c29f820(uintptr_t rcx, uintptr_t rdx);
uintptr_t sub_c28d3e0(uintptr_t rcx);
uintptr_t sub_9e61c0(uintptr_t rcx);
uintptr_t sub_c26b060(uintptr_t rcx);
uintptr_t sub_eec6ec0(uintptr_t r8, uintptr_t rcx, uintptr_t rdx);
uintptr_t sub_9e62b0(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9);
uintptr_t sub_9e61c0_2(uintptr_t rcx);
uintptr_t sub_392920(uintptr_t rcx);
uintptr_t sub_72c010(uintptr_t rcx);
uintptr_t sub_660d590(uintptr_t rcx, uintptr_t rdx);
uintptr_t sub_9d6d0(uintptr_t rcx, uint32_t edx, uintptr_t r9);
uintptr_t sub_bc40a30(uintptr_t rcx, uintptr_t rdx);
uintptr_t sub_4e05450(uintptr_t rcx, uintptr_t rdx, uintptr_t r8);
uintptr_t sub_4e052d0(uintptr_t rcx);
uintptr_t sub_6622590(uintptr_t rcx);
uintptr_t sub_6618810(uintptr_t rcx);
uintptr_t sub_e328dd0(uintptr_t rcx, uintptr_t rdx);
uintptr_t sub_e32f300(uintptr_t rcx, uintptr_t rdx);
uintptr_t sub_67591e0(uintptr_t rcx, uintptr_t rdx, uintptr_t r8);
uintptr_t sub_12893d0(uintptr_t rcx, uintptr_t rdx);
uintptr_t sub_67594c0(uintptr_t rcx, uintptr_t rdx);
uintptr_t sub_660e670(uintptr_t rcx, uintptr_t rdx);
uintptr_t sub_eec59f0(uintptr_t rcx);
uintptr_t sub_eec5a10(uintptr_t rcx);
uintptr_t sub_c28e330(uintptr_t rcx, uintptr_t rdx);
uintptr_t sub_c28d710(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9, float xmm6, uintptr_t stack30, uintptr_t stack28, uintptr_t stack20);
uintptr_t sub_c28d9a0(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9, float xmm0, uintptr_t stack30, uintptr_t stack28, uintptr_t stack20);
uintptr_t sub_6632fd0(uintptr_t rcx, uintptr_t rdx, uintptr_t r8);
uintptr_t sub_e935700_2(uintptr_t rcx, uintptr_t rdx);
uintptr_t sub_20497b0(uintptr_t rcx);
uintptr_t sub_e943178_2(uintptr_t rcx);
uintptr_t sub_e94319c_2(uintptr_t rcx);
uintptr_t sub_3b2020_2(uintptr_t rcx);

// Boundary callees (from native_boundary.tsv)
void boundary_alloc_fail_9bc830(uintptr_t rcx);  // 0x9bc830 class alloc

// Frame layout constants (from dossier section "Frame layout and calling convention")
constexpr uintptr_t kStackFrameSize = 0x1AA8;
constexpr uintptr_t kFrameBaseOffset = 0x80;       // rbp = rsp + 0x80 at 0x66232c9
constexpr uintptr_t kSavedXmm6Offset = 0x19E0;     // xmm6@[rbp+0x19E0]
constexpr uintptr_t kSavedXmm7Offset = 0x19F0;     // xmm7@[rbp+0x19F0]
constexpr uintptr_t kSavedXmm8Offset = 0x1A00;     // xmm8@[rbp+0x1A00]
constexpr uintptr_t kSavedXmm9Offset = 0x1A10;     // xmm9@[rbp+0x1A10]
constexpr uintptr_t kCookieOffset = 0x19D8;        // cookie = -1 at [rbp+0x19D8]
constexpr uintptr_t kThisHomeOffset = 0x19D0;      // rcx (this) -> [rbp+0x19D0]
constexpr uintptr_t kArg2HomeOffset = 0x1998;      // rdx (arg2) -> [rbp+0x1998]

// Chunk state passed to the step function
struct ChunkState_66232b0_c00 {
    uintptr_t rbp;      // frame base
    uintptr_t rbx;
    uintptr_t rsi;
    uintptr_t rdi;
    uintptr_t r12;
    uintptr_t r13;
    uintptr_t r14;
    uintptr_t r15;
    uintptr_t rax;
    uintptr_t rcx;      // this (BgfxFrameBuilder*)
    uintptr_t rdx;      // arg2
    uintptr_t r8;
    uintptr_t r9;
    // Frame slots (rbp-relative) that are read/written in this chunk
    // We embed a minimal frame image for the slots actually used
    uint8_t frame[0x1AA8];  // full stack frame for simplicity
};

static_assert(sizeof(ChunkState_66232b0_c00) == 0x68 + 0x1AA8, "ChunkState_66232b0_c00 size");
static_assert(offsetof(ChunkState_66232b0_c00, rbp) == 0x00, "rbp offset");
static_assert(offsetof(ChunkState_66232b0_c00, rbx) == 0x08, "rbx offset");
static_assert(offsetof(ChunkState_66232b0_c00, rsi) == 0x10, "rsi offset");
static_assert(offsetof(ChunkState_66232b0_c00, rdi) == 0x18, "rdi offset");
static_assert(offsetof(ChunkState_66232b0_c00, r12) == 0x20, "r12 offset");
static_assert(offsetof(ChunkState_66232b0_c00, r13) == 0x28, "r13 offset");
static_assert(offsetof(ChunkState_66232b0_c00, r14) == 0x30, "r14 offset");
static_assert(offsetof(ChunkState_66232b0_c00, r15) == 0x38, "r15 offset");
static_assert(offsetof(ChunkState_66232b0_c00, rax) == 0x40, "rax offset");
static_assert(offsetof(ChunkState_66232b0_c00, rcx) == 0x48, "rcx offset");
static_assert(offsetof(ChunkState_66232b0_c00, rdx) == 0x50, "rdx offset");
static_assert(offsetof(ChunkState_66232b0_c00, r8) == 0x58, "r8 offset");
static_assert(offsetof(ChunkState_66232b0_c00, r9) == 0x60, "r9 offset");
static_assert(offsetof(ChunkState_66232b0_c00, frame) == 0x68, "frame offset");

// Helper to access frame slots
inline uintptr_t& frame_slot(ChunkState_66232b0_c00& s, uintptr_t offset) {
    return *reinterpret_cast<uintptr_t*>(&s.frame[offset]);
}
inline uint32_t& frame_slot32(ChunkState_66232b0_c00& s, uintptr_t offset) {
    return *reinterpret_cast<uint32_t*>(&s.frame[offset]);
}
inline uint8_t& frame_byte(ChunkState_66232b0_c00& s, uintptr_t offset) {
    return s.frame[offset];
}

// Step function: executes the chunk range 0x66232b0..0x6624ab0
// Returns the next instruction address (for out-of-range jumps) or 0x6624ab0 on fallthrough
uintptr_t sub_66232b0_c00_step(ChunkState_66232b0_c00& state);

} // namespace native