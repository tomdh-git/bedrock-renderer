// LIFT 0x661a770 size 0x3529 1.26.62.01 BgfxFrameBuilder slot 15
// CHUNK 0x661a770..0x661be6c

#pragma once

#include <cstddef>
#include <cstdint>

namespace native {
namespace framebuilder {

// Layout constants for sub_661a770 chunk 0 (0x661a770..0x661be6c).
// Live on entry: rbx,r14,r12,rsi,rdi,r13,r15,rbp,rsp; stack: [rbp+0x198],[rbp+0x1C0],[rbp+0x1D0],[rbp+0x1D8],[rbp+0x210],[rbp+0x228],[rbp+0x240],[rbp+0x278]=canary,[rbp+0x280]=xmm6
constexpr uint64_t kFrame_661a770_c00_slot198 = 0x198;
constexpr uint64_t kFrame_661a770_c00_slot1C0 = 0x1C0;
constexpr uint64_t kFrame_661a770_c00_slot1D0 = 0x1D0;
constexpr uint64_t kFrame_661a770_c00_slot1D8 = 0x1D8;
constexpr uint64_t kFrame_661a770_c00_slot210 = 0x210;
constexpr uint64_t kFrame_661a770_c00_slot228 = 0x228;
constexpr uint64_t kFrame_661a770_c00_slot240 = 0x240;
constexpr uint64_t kFrame_661a770_c00_slot278 = 0x278;
constexpr uint64_t kFrame_661a770_c00_slot280 = 0x280;
constexpr uint64_t kFrame_661a770_c00_slotA0 = 0xA0;
constexpr uint64_t kFrame_661a770_c00_slotB0 = 0xB0;
constexpr uint64_t kFrame_661a770_c00_slotB8 = 0xB8;
constexpr uint64_t kFrame_661a770_c00_slot1C8 = 0x1C8;
constexpr uint64_t kFrame_661a770_c00_slot1F0 = 0x1F0;
constexpr uint64_t kFrame_661a770_c00_slot1F8 = 0x1F8;
constexpr uint64_t kFrame_661a770_c00_slot38 = 0x38;
constexpr uint64_t kFrame_661a770_c00_slot40 = 0x40;constexpr uint64_t kFrame_661a770_c00_slotF8 = 0xF8;
constexpr uint64_t kFrame_661a770_c00_slotC0 = 0xC0;
constexpr uint64_t kFrame_661a770_c00_slot170 = 0x170;
constexpr uint64_t kFrame_661a770_c00_slot180 = 0x180;
constexpr uint64_t kFrame_661a770_c00_slot178 = 0x178;
constexpr uint64_t kFrame_661a770_c00_slot188 = 0x188;
constexpr uint64_t kFrame_661a770_c00_slot190 = 0x190;constexpr uint64_t kFrame_661a770_c00_slot1A0 = 0x1A0;
constexpr uint64_t kFrame_661a770_c00_slot1B0 = 0x1B0;
constexpr uint64_t kFrame_661a770_c00_slot1B8 = 0x1B8;
constexpr uint64_t kFrame_661a770_c00_slot150 = 0x150;
constexpr uint64_t kFrame_661a770_c00_slot160 = 0x160;
constexpr uint64_t kFrame_661a770_c00_slot168 = 0x168;
constexpr uint64_t kFrame_661a770_c00_slot250 = 0x250;
constexpr uint64_t kFrame_661a770_c00_slot260 = 0x260;
constexpr uint64_t kFrame_661a770_c00_slot268 = 0x268;
constexpr uint64_t kFrame_661a770_c00_slot220 = 0x220;
constexpr uint64_t kFrame_661a770_c00_slot230 = 0x230;
constexpr uint64_t kFrame_661a770_c00_slot238 = 0x238;
constexpr uint64_t kFrame_661a770_c00_slot80 = 0x80;
constexpr uint64_t kFrame_661a770_c00_slot88 = 0x88;
constexpr uint64_t kFrame_661a770_c00_slot78 = 0x78;
constexpr uint64_t kFrame_661a770_c00_slot100 = 0x100;
constexpr uint64_t kFrame_661a770_c00_slot118 = 0x118;
constexpr uint64_t kFrame_661a770_c00_slotA8 = 0xA8;constexpr uint64_t kFrame_661a770_c00_slot128 = 0x128;
constexpr uint64_t kFrame_661a770_c00_slot218 = 0x218;

constexpr uintptr_t kGuardSlot_661a770_c00 = 0xF99FFA0;     // allocator wrapper
constexpr uintptr_t kAbortSlot_661a770_c00 = 0xF9A8C78;       // abort handler
constexpr uintptr_t kHeapBaseSlot_661a770_c00 = 0x1233E1A8;   // allocator heap base

struct ChunkState_661a770_c00 {
    // Live callee-saved registers on entry to this chunk
    uintptr_t rbp = 0x00;   // frame base
    uintptr_t rbx = 0x08;   // this (BgfxFrameBuilder*)
    uintptr_t r14 = 0x10;
    uintptr_t r12 = 0x18;
    uintptr_t rsi = 0x20;
    uintptr_t rdi = 0x28;
    uintptr_t r13 = 0x30;
    uintptr_t r15 = 0x38;
};

static_assert(sizeof(ChunkState_661a770_c00) == 0x40, "ChunkState_661a770_c00 size mismatch");
static_assert(offsetof(ChunkState_661a770_c00, rbp) == 0x00, "rbp offset mismatch");
static_assert(offsetof(ChunkState_661a770_c00, rbx) == 0x08, "rbx offset mismatch");
static_assert(offsetof(ChunkState_661a770_c00, r14) == 0x10, "r14 offset mismatch");
static_assert(offsetof(ChunkState_661a770_c00, r12) == 0x18, "r12 offset mismatch");
static_assert(offsetof(ChunkState_661a770_c00, rsi) == 0x20, "rsi offset mismatch");
static_assert(offsetof(ChunkState_661a770_c00, rdi) == 0x28, "rdi offset mismatch");
static_assert(offsetof(ChunkState_661a770_c00, r13) == 0x30, "r13 offset mismatch");
static_assert(offsetof(ChunkState_661a770_c00, r15) == 0x38, "r15 offset mismatch");

enum class C00Entry : uint32_t {
    Start = 0,
};

// Boundary callees (from native_boundary.tsv and lift set)
namespace native {
void* sub_eec6ec0(void* rcx, void* rdx, uintptr_t r8);
void* sub_a77be0(void* rcx, void* rdx);
void* sub_1771500(void* rcx, void* rdx, void* r8);
void* sub_eec6e70(void* rcx, void* rdx);
void* sub_eec7570(void* rcx);
void* sub_11d1f0(void* rcx, void* r8, void* r9);
void* sub_a0850(void* rcx, uint32_t edx, void* r9, void* r8, void* rsp20);
void* sub_433020(void* rcx, void* rdx, void* r8);
void* sub_eec5870(void* rcx, uint32_t edx);
void* sub_bcbf3e0(void* rcx);
void* sub_bcbf110(void* rcx);
void* sub_e935700(void* rcx, void* rdx);
void* sub_e935740(void* rcx);
void* sub_e938cb0(void* rcx);
void* sub_e938d70(void* rcx);
void* sub_eea6040(void* rcx, void* rdx); // allocator via [0xF99FFA0]
void* sub_9bc830(uintptr_t size);         // error handler
void sub_75720();                         // UNRESOLVED - called in cold tail
void* sub_1751bf0(void* rcx, void* rdx, void* r8, void* r9);
void* sub_17516e0(void* rcx, void* rdx);
void* sub_1751590(void* rcx);
void* sub_6632fd0(void* rcx, void* rdx, void* r8);
} // namespace native

static inline void sub_661a770_c00_step(ChunkState_661a770_c00& s, C00Entry entry);

} // namespace framebuilder
} // namespace native