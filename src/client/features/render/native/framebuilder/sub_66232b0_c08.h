#pragma once
// Layout constants for BgfxFrameBuilder::endFrame (0x66232b0), chunk 9/10: 0x662d8d9..0x662e232 (0x959 bytes).
// Live-in at 0x662d8d9 (from chunk 8, jump-table-dispatch):
//   rbp = frame base, callee-saved {rbx,rdi,rsi,r12,r13,r14,r15} preserved, xmm6-9@[rbp+0x19E0..0x1A10].
//   Key frame slots: this@[rbp+0x19D0], arg2@[rbp+0x1998], various transaction/renderer pointers in [rbp+0x11D0..0x19C0].
#include <cstddef>
#include <cstdint>
#include "client/features/render/native/Lift.h"

namespace native {
namespace framebuilder {

// Frame slots (RBP-relative) used in chunk 0x662d8d9..0x662e232.
constexpr uintptr_t kFrame_66232b0_this = 0x19D0;           // rcx (BgfxFrameBuilder*)
constexpr uintptr_t kFrame_66232b0_arg2 = 0x1998;           // rdx (arg2)
constexpr uintptr_t kFrame_66232b0_slot18B8 = 0x18B8;       // shared_ptr-ish
constexpr uintptr_t kFrame_66232b0_slot1A8 = 0x1A8;         // shared_ptr-ish
constexpr uintptr_t kFrame_66232b0_slot198 = 0x198;         // shared_ptr-ish
constexpr uintptr_t kFrame_66232b0_slot180 = 0x180;         // shared_ptr-ish
constexpr uintptr_t kFrame_66232b0_slot1970 = 0x1970;       // frame-renderer ptr
constexpr uintptr_t kFrame_66232b0_slot1850 = 0x1850;       // shared_ptr-ish
constexpr uintptr_t kFrame_66232b0_slot1808 = 0x1808;       // shared_ptr-ish
constexpr uintptr_t kFrame_66232b0_slot1800 = 0x1800;       // shared_ptr-ish
constexpr uintptr_t kFrame_66232b0_slot1810 = 0x1810;       // shared_ptr-ish
constexpr uintptr_t kFrame_66232b0_slot1818 = 0x1818;       // xmm spill
constexpr uintptr_t kFrame_66232b0_slot1828 = 0x1828;       // dword
constexpr uintptr_t kFrame_66232b0_slot178 = 0x178;         // shared_ptr-ish
constexpr uintptr_t kFrame_66232b0_slot170 = 0x170;         // shared_ptr-ish
constexpr uintptr_t kFrame_66232b0_slot1888 = 0x1888;       // shared_ptr-ish
constexpr uintptr_t kFrame_66232b0_slot1880 = 0x1880;       // shared_ptr-ish
constexpr uintptr_t kFrame_66232b0_slot17D8 = 0x17D8;       // shared_ptr-ish
constexpr uintptr_t kFrame_66232b0_slot15E8 = 0x15E8;       // shared_ptr-ish
constexpr uintptr_t kFrame_66232b0_slot11D0 = 0x11D0;       // frame-renderer state base
constexpr uintptr_t kFrame_66232b0_slot1518 = 0x1518;       // flag byte
constexpr uintptr_t kFrame_66232b0_slot1500 = 0x1500;       // shared_ptr-ish
constexpr uintptr_t kFrame_66232b0_slot1938 = 0x1938;       // shared_ptr-ish
constexpr uintptr_t kFrame_66232b0_slot1858 = 0x1858;       // shared_ptr-ish
constexpr uintptr_t kFrame_66232b0_slot1878 = 0x1878;       // flag byte
constexpr uintptr_t kFrame_66232b0_slot1910 = 0x1910;       // array base
constexpr uintptr_t kFrame_66232b0_slot1918 = 0x1918;       // array end
constexpr uintptr_t kFrame_66232b0_slot1920 = 0x1920;       // array capacity
constexpr uintptr_t kFrame_66232b0_slot1950 = 0x1950;       // array base 2
constexpr uintptr_t kFrame_66232b0_slot1958 = 0x1958;       // array end 2
constexpr uintptr_t kFrame_66232b0_slot1960 = 0x1960;       // array capacity 2

// Next-address constant: chunk ends at 0x662e232, falls into chunk 10 (epilogue).
constexpr uintptr_t kNext_66232b0_c08_end = 0x662E232;

// Live state of chunk 9, passed in and out of the step function.
// Contains callee-saved registers and frame base at the chunk boundary.
struct alignas(8) ChunkState_66232b0_c08 {
    uintptr_t rbp;    // +0x00  frame base
    uintptr_t rbx;    // +0x08
    uintptr_t rdi;    // +0x10
    uintptr_t rsi;    // +0x18
    uintptr_t r12;    // +0x20
    uintptr_t r13;    // +0x28
    uintptr_t r14;    // +0x30
    uintptr_t r15;    // +0x38
    // xmm6-9 are in frame at [rbp+0x19E0..0x1A10], not in registers at boundary.
};

static_assert(sizeof(ChunkState_66232b0_c08) == 0x40, "ChunkState_66232b0_c08 size mismatch");

// Step function for chunk 9 (0x662d8d9..0x662e232).
// Executes: second task run (0xC260050), wait (0xC25F960), resource-set end (0xC288880/990/3E0x7),
// flush deferred (0x6632BF0), and various cleanup loops.
static inline uintptr_t sub_66232b0_c08_step(ChunkState_66232b0_c08& s);

// Boundary callees (via data slots).
// [0xF99FFA0] = CFG indirect-call guard (sub_eea6040). Real target is in RAX at call site.
// [0xF9A8C78] = unknown data slot.
// [0xF9A8CF0] = unknown data slot.
// [0x1233E1B0] = global pointer.
// [0x128D7488] = global pointer.
// [0x128D74E8] = global atomic counter.
// [0x128D74F0] = global pointer.
// [0x128D74F8] = global pointer.
// [0x128D7500] = global pointer.
namespace boundary {
} // namespace boundary

// Lifted callees (forward-declared with their native symbols from the lift set).
void sub_c260050(void* rcx);                                    // 0xC260050
void sub_c25f960(void* rcx);                                    // 0xC25F960
void sub_c288880(void* rcx);                                    // 0xC288880
void sub_c288990(void* rcx);                                    // 0xC288990
void sub_c28d3e0(void* rcx);                                    // 0xC28D3E0
void sub_c295b80(void* rcx, void* rdx, uintptr_t r8);           // 0xC295B80
void sub_5a4c4f0(void* rcx, void* rdx, void* r8);               // 0x5A4C4F0
void sub_c2962f0(void* rcx, void* rdx, void* r8);               // 0xC2962F0
void sub_5a4d0d0(void* rcx);                                    // 0x5A4D0D0
void sub_e943178(void* rcx);                                    // 0xE943178
void sub_e94319c(void* rcx);                                    // 0xE94319C
void sub_eec5920(void* rcx);                                    // 0xEEC5920
void sub_eec5930(void* rcx);                                    // 0xEEC5930
void sub_67c73d0(void* rcx, void* rdx);                         // 0x67C73D0
void sub_3b2020(void* rcx);                                     // 0x3B2020
void sub_566d350(void* rcx);                                    // 0x566D350
void sub_9e61c0(void* rcx);                                     // 0x9E61C0
void sub_56b7a80(void* rcx);                                    // 0x56B7A80
void sub_e935700(void* rcx);                                    // 0xE935700

// Additional frame slots used in this chunk
constexpr uintptr_t kFrame_66232b0_slot1A0 = 0x1A0;             // shared_ptr-ish

// Indirect calls through [0xF99FFA0] (CFG guard): target is function pointer in RAX.
// These are shared_ptr/releases and similar; the lifted code calls the pointer directly.
using cfg_guard_fn = void(*)(void* rcx, void* rdx, void* r8, void* r9);

} // namespace framebuilder
} // namespace native