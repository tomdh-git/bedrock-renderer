// LIFT 0x661a770 size 0x3529 1.26.62.01 BgfxFrameBuilder slot 15
// CHUNK 0x661d662..0x661dc80

#pragma once

#include <cstddef>
#include <cstdint>

namespace native {
namespace framebuilder {

// Layout constants for sub_661a770 chunk 2 (0x661d662..0x661dc80).
// Live on entry: rbx,r12,r14,r15,rsi,rdi,rbp; stack: [rbp+0x180],[rbp+0x188],[rbp+0x190],[rbp+0x198],[rbp+0x228],[rbp+0x240].
constexpr uint64_t kFrame_661a770_c02_slot180 = 0x180;
constexpr uint64_t kFrame_661a770_c02_slot188 = 0x188;
constexpr uint64_t kFrame_661a770_c02_slot190 = 0x190;
constexpr uint64_t kFrame_661a770_c02_slot198 = 0x198;
constexpr uint64_t kFrame_661a770_c02_slot228 = 0x228;
constexpr uint64_t kFrame_661a770_c02_slot240 = 0x240;

constexpr uintptr_t kGuardSlot_661a770_c02 = 0xF99FFA0;
constexpr uintptr_t kAbortSlot_661a770_c02 = 0xF9A8C78;

struct ChunkState_661a770_c02 {
    uintptr_t rbp = 0x00;
    uintptr_t rbx = 0x08;
    uintptr_t rsi = 0x10;
    uintptr_t rdi = 0x18;
    uintptr_t r12 = 0x20;
    uintptr_t r14 = 0x28;
    uintptr_t r15 = 0x30;
};

static_assert(sizeof(ChunkState_661a770_c02) == 0x38, "ChunkState_661a770_c02 size mismatch");
static_assert(offsetof(ChunkState_661a770_c02, rbp) == 0x00, "rbp offset mismatch");
static_assert(offsetof(ChunkState_661a770_c02, rbx) == 0x08, "rbx offset mismatch");
static_assert(offsetof(ChunkState_661a770_c02, rsi) == 0x10, "rsi offset mismatch");
static_assert(offsetof(ChunkState_661a770_c02, rdi) == 0x18, "rdi offset mismatch");
static_assert(offsetof(ChunkState_661a770_c02, r12) == 0x20, "r12 offset mismatch");
static_assert(offsetof(ChunkState_661a770_c02, r14) == 0x28, "r14 offset mismatch");
static_assert(offsetof(ChunkState_661a770_c02, r15) == 0x30, "r15 offset mismatch");

enum class C02Entry : uint32_t {
    StartD662 = 0,
};

namespace native {
void* sub_e935700(void* rcx, void* rdx);
void* sub_a77be0(void* rcx, void* rdx);
void* sub_1771500(void* rcx, void* rdx, void* r8);
void* sub_9bc830(uintptr_t size);
void* sub_e938cb0(void* rcx);
void* sub_e935740(void* rcx);
void* sub_e938d70(void* rcx);
void sub_75720(void);
} // namespace native

static inline void sub_661a770_c02_step(ChunkState_661a770_c02& s, C02Entry entry);

} // namespace framebuilder
} // namespace native