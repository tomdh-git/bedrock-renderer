// LIFT 0x661a770 size 0x3529 1.26.62.01 BgfxFrameBuilder slot 15
// CHUNK 0x661be6c..0x661d662

#pragma once

#include <cstddef>
#include <cstdint>

namespace native {
namespace framebuilder {

// Layout constants for sub_661a770 chunk c01 (0x661be6c..0x661d662).
// Live on entry: rbx,r12,r13,r14,r15,rsi,rdi,rbp; stack: [rbp+0xA0],[rbp+0xB0],[rbp+0xB8],[rbp+0x1C8],[rbp+0x1D0],[rbp+0x1D4],[rbp+0x1E0],[rbp+0x1F0],[rbp+0x1F8],[rbp+0x210],[rbp+0x228],[rbp+0x240]
constexpr uint64_t kFrame_661a770_c01_slotA0 = 0xA0;
constexpr uint64_t kFrame_661a770_c01_slotB0 = 0xB0;
constexpr uint64_t kFrame_661a770_c01_slotB8 = 0xB8;
constexpr uint64_t kFrame_661a770_c01_slot1C8 = 0x1C8;
constexpr uint64_t kFrame_661a770_c01_slot1D0 = 0x1D0;
constexpr uint64_t kFrame_661a770_c01_slot1D4 = 0x1D4;
constexpr uint64_t kFrame_661a770_c01_slot1E0 = 0x1E0;
constexpr uint64_t kFrame_661a770_c01_slot1F0 = 0x1F0;
constexpr uint64_t kFrame_661a770_c01_slot1F8 = 0x1F8;
constexpr uint64_t kFrame_661a770_c01_slot210 = 0x210;
constexpr uint64_t kFrame_661a770_c01_slot228 = 0x228;
constexpr uint64_t kFrame_661a770_c01_slot240 = 0x240;
constexpr uint64_t kFrame_661a770_c01_slot78 = 0x78;
constexpr uint64_t kFrame_661a770_c01_slotC0 = 0xC0;
constexpr uint64_t kFrame_661a770_c01_slotF8 = 0xF8;
constexpr uint64_t kFrame_661a770_c01_slot170 = 0x170;
constexpr uint64_t kFrame_661a770_c01_slot178 = 0x178;
constexpr uint64_t kFrame_661a770_c01_slot180 = 0x180;
constexpr uint64_t kFrame_661a770_c01_slot188 = 0x188;
constexpr uint64_t kFrame_661a770_c01_slot190 = 0x190;
constexpr uint64_t kFrame_661a770_c01_slot198 = 0x198;
constexpr uint64_t kFrame_661a770_c01_slot220 = 0x220;
constexpr uint64_t kFrame_661a770_c01_slot230 = 0x230;
constexpr uint64_t kFrame_661a770_c01_slot238 = 0x238;
constexpr uint64_t kFrame_661a770_c01_slot250 = 0x250;
constexpr uint64_t kFrame_661a770_c01_slot258 = 0x258;
constexpr uint64_t kFrame_661a770_c01_slot260 = 0x260;
constexpr uint64_t kFrame_661a770_c01_slot268 = 0x268;
constexpr uint64_t kFrame_661a770_c01_slot100 = 0x100;
constexpr uint64_t kFrame_661a770_c01_slot110 = 0x110;
constexpr uint64_t kFrame_661a770_c01_slot118 = 0x118;
constexpr uint64_t kFrame_661a770_c01_slot150 = 0x150;
constexpr uint64_t kFrame_661a770_c01_slot160 = 0x160;
constexpr uint64_t kFrame_661a770_c01_slot168 = 0x168;
constexpr uint64_t kFrame_661a770_c01_slot1A0 = 0x1A0;
constexpr uint64_t kFrame_661a770_c01_slot1B0 = 0x1B0;
constexpr uint64_t kFrame_661a770_c01_slot1B8 = 0x1B8;
constexpr uint64_t kFrame_661a770_c01_slot98 = 0x98;
constexpr uint64_t kFrame_661a770_c01_slot80 = 0x80;
constexpr uint64_t kFrame_661a770_c01_slot278 = 0x278;
constexpr uint64_t kFrame_661a770_c01_slot280 = 0x280;
constexpr uint64_t kFrame_661a770_c01_slot20 = 0x20;
constexpr uint64_t kFrame_661a770_c01_slot28 = 0x28;
constexpr uint64_t kFrame_661a770_c01_slot30 = 0x30;
constexpr uint64_t kFrame_661a770_c01_slot38 = 0x38;

constexpr uintptr_t kGuardSlot_661a770_c01 = 0xF99FFA0;     // allocator wrapper
constexpr uintptr_t kHeapBaseSlot_661a770_c01 = 0x1233E1A8; // allocator heap base

struct ChunkState_661a770_c01 {
    // Live callee-saved registers on entry to this chunk
    uintptr_t rbx = 0;   // saved this
    uintptr_t r12 = 0;   // string length / offset
    uintptr_t r13 = 0;   // size+1 for first alloc
    uintptr_t r14 = 0;   // capacity compare
    uintptr_t r15 = 0;   // allocation result
    uintptr_t rsi = 0;   // this (BgfxFrameBuilder*)
    uintptr_t rdi = 0;   // buffer pointer / scratch
    uintptr_t rbp = 0;   // frame base
    // Live stack slots
    uintptr_t s_A0 = 0;
    uintptr_t s_B0 = 0;
    uintptr_t s_B8 = 0;
    uintptr_t s_1C8 = 0;
    uintptr_t s_1D0 = 0;
    uintptr_t s_1D4 = 0;
    uintptr_t s_1E0 = 0;
    uintptr_t s_1F0 = 0;
    uintptr_t s_1F8 = 0;
    uintptr_t s_210 = 0;
    uintptr_t s_228 = 0;
    uintptr_t s_240 = 0;
};

static_assert(sizeof(ChunkState_661a770_c01) == 0xA0, "ChunkState_661a770_c01 size mismatch");
static_assert(offsetof(ChunkState_661a770_c01, rbx) == 0x00, "rbx offset mismatch");
static_assert(offsetof(ChunkState_661a770_c01, r12) == 0x08, "r12 offset mismatch");
static_assert(offsetof(ChunkState_661a770_c01, r13) == 0x10, "r13 offset mismatch");
static_assert(offsetof(ChunkState_661a770_c01, r14) == 0x18, "r14 offset mismatch");
static_assert(offsetof(ChunkState_661a770_c01, r15) == 0x20, "r15 offset mismatch");
static_assert(offsetof(ChunkState_661a770_c01, rsi) == 0x28, "rsi offset mismatch");
static_assert(offsetof(ChunkState_661a770_c01, rdi) == 0x30, "rdi offset mismatch");
static_assert(offsetof(ChunkState_661a770_c01, rbp) == 0x38, "rbp offset mismatch");
static_assert(offsetof(ChunkState_661a770_c01, s_A0) == 0x40, "s_A0 offset mismatch");
static_assert(offsetof(ChunkState_661a770_c01, s_B0) == 0x48, "s_B0 offset mismatch");
static_assert(offsetof(ChunkState_661a770_c01, s_B8) == 0x50, "s_B8 offset mismatch");
static_assert(offsetof(ChunkState_661a770_c01, s_1C8) == 0x58, "s_1C8 offset mismatch");
static_assert(offsetof(ChunkState_661a770_c01, s_1D0) == 0x60, "s_1D0 offset mismatch");
static_assert(offsetof(ChunkState_661a770_c01, s_1D4) == 0x68, "s_1D4 offset mismatch");
static_assert(offsetof(ChunkState_661a770_c01, s_1E0) == 0x70, "s_1E0 offset mismatch");
static_assert(offsetof(ChunkState_661a770_c01, s_1F0) == 0x78, "s_1F0 offset mismatch");
static_assert(offsetof(ChunkState_661a770_c01, s_1F8) == 0x80, "s_1F8 offset mismatch");
static_assert(offsetof(ChunkState_661a770_c01, s_210) == 0x88, "s_210 offset mismatch");
static_assert(offsetof(ChunkState_661a770_c01, s_228) == 0x90, "s_228 offset mismatch");
static_assert(offsetof(ChunkState_661a770_c01, s_240) == 0x98, "s_240 offset mismatch");

enum class C01Entry : uint32_t {
    StartBE6C = 0,
};

// Callee declarations (lift set and boundary functions)
// Declared in namespace native (::native), matching sub_661a770_c00.h, so that
// unqualified calls from namespace native::framebuilder resolve to a single
// declaration and are not ambiguous against a second declaration in framebuilder.
namespace native {
void* sub_eec6ec0(void* rcx, void* rdx, uintptr_t r8);
void* sub_668a140(void* rcx, void* rdx, void* r8, void* r9, void* stack5, void* stack6);
void* sub_e935700(void* rcx, void* rdx);
void* sub_e943178(void* rcx);
void* sub_e94319c(void* rcx);
void* sub_3b2020(void* rcx);
void* sub_6622610(void* rcx, void* rdx);
void* sub_392920(uintptr_t size);
void* sub_eec6e70(void* rcx, void* rdx);
void* sub_eec7570(void* rcx);
void* sub_11d1f0(void* rcx, void* r8, void* r9);
void* sub_a0850(void* rcx, uint32_t edx, void* r9, void* r8, void* stack5);
void* sub_a77be0(void* rcx, void* rdx);
void* sub_1771500(void* rcx, void* rdx, void* r8);
void sub_75720(void);                                // UNRESOLVED - cold tail
} // namespace native

static inline void sub_661a770_c01_step(ChunkState_661a770_c01& s, C01Entry entry);

} // namespace framebuilder
} // namespace native
