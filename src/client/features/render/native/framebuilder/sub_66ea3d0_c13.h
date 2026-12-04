#pragma once

// Chunk c13 of sub_66ea3d0: 0x66f16b0..0x66f2820 (body_b_item_emit_loop)
// Layout constants, live state and callee declarations for the item-emit loop.
//
// Live-in state at 0x66f16ba is documented in docs/functions/66ea3d0.md.
// Real instruction stream resumes at 0x66f16ba `mov rax,[rcx]` (first 3 bytes
// at 0x66f16b0 are mid-instruction garbage).
//
// Exit targets: kNext=0x66f2820 (fall-through to c14), kColdGuard=0x66F82BB,
// and sub exits 0x66EF7F0 / 0x66F6E3B / 0x66F6E04 / 0x66F6DFD.

#include <cstddef>
#include <cstdint>

namespace native {
namespace helpers {

// Native symbols used by this chunk. Only the ABI shape is declared here:
// render-native helper headers re-define each other's types, so including
// them together is not possible in a single translation unit.
void sub_675fb30(void* pool, void* item);
void sub_675f3b0(void* pool, void* item);
void* sub_6760710(void* self, void* where, void* value);
void* sub_6760a80(void* a0, void* a1);
void* sub_6760e60(void* self, void* end);
void* sub_678d690(void* vec, const void* elem);
void* sub_678f260(void* self);
void* sub_67e1840(void* self);
void* sub_67e23f0(void* self);
void* sub_e869ff0(void* dst, const void* src);
void* sub_eec6ec0(void* dst, const void* src, std::size_t n);

// 0xE935700 is lifted as the deallocator (direct call at 0x66f1a33).
void* sub_e935700(void* a0);

}  // namespace helpers
}  // namespace native

// Callees outside the lift set, reached through the boundary wrappers.
namespace boundary {

void sub_1ef6f90(void* a0, void* a1);
void sub_5aba6d0(void* self, void* where, void* value);

}  // namespace boundary

namespace native {
namespace framebuilder {

// RBP-relative frame slots touched by chunk c13. RBP = RSP + 0x80 and the
// frame is 0x1808 bytes (dossier header).
constexpr std::uintptr_t kFrame_66ea3d0_c13_1130 = 0x1130;  // draw record kind mask (u64)
constexpr std::uintptr_t kFrame_66ea3d0_c13_1140 = 0x1140;  // item index (u16)
constexpr std::uintptr_t kFrame_66ea3d0_c13_1142 = 0x1142;  // pool index (u16)
constexpr std::uintptr_t kFrame_66ea3d0_c13_1146 = 0x1146;  // byte count / index (u16)
constexpr std::uintptr_t kFrame_66ea3d0_c13_1156 = 0x1156;  // pool index (u16)
constexpr std::uintptr_t kFrame_66ea3d0_c13_1158 = 0x1158;  // pool index (u16)
constexpr std::uintptr_t kFrame_66ea3d0_c13_115A = 0x115A;  // pool index (u16)
constexpr std::uintptr_t kFrame_66ea3d0_c13_115C = 0x115C;  // pool index (u16)
constexpr std::uintptr_t kFrame_66ea3d0_c13_1172 = 0x1172;  // pool index (u16)
constexpr std::uintptr_t kFrame_66ea3d0_c13_1178 = 0x1178;  // pool index (u16)
constexpr std::uintptr_t kFrame_66ea3d0_c13_117C = 0x117C;  // pool index (u16)
constexpr std::uintptr_t kFrame_66ea3d0_c13_11BC = 0x11BC;  // byte count (u16)
constexpr std::uintptr_t kFrame_66ea3d0_c13_12E8 = 0x12E8;  // shared_ptr ctrl
constexpr std::uintptr_t kFrame_66ea3d0_c13_1310 = 0x1310;  // shared_ptr ctrl
constexpr std::uintptr_t kFrame_66ea3d0_c13_1320 = 0x1320;  // shared_ptr ctrl
constexpr std::uintptr_t kFrame_66ea3d0_c13_1330 = 0x1330;  // shared_ptr ctrl
constexpr std::uintptr_t kFrame_66ea3d0_c13_1398 = 0x1398;  // shared_ptr ctrl
constexpr std::uintptr_t kFrame_66ea3d0_c13_13C0 = 0x13C0;  // shared_ptr ctrl
constexpr std::uintptr_t kFrame_66ea3d0_c13_13D0 = 0x13D0;  // shared_ptr ctrl
constexpr std::uintptr_t kFrame_66ea3d0_c13_1418 = 0x1418;  // shared_ptr ctrl
constexpr std::uintptr_t kFrame_66ea3d0_c13_1428 = 0x1428;  // shared_ptr ctrl
constexpr std::uintptr_t kFrame_66ea3d0_c13_1440 = 0x1440;  // model matrix / lookup
constexpr std::uintptr_t kFrame_66ea3d0_c13_1444 = 0x1444;  // staging floats base
constexpr std::uintptr_t kFrame_66ea3d0_c13_1448 = 0x1448;  // 0x88 header source
constexpr std::uintptr_t kFrame_66ea3d0_c13_1450 = 0x1450;  // 0x88 MoveStruct source
constexpr std::uintptr_t kFrame_66ea3d0_c13_14A8 = 0x14A8;  // vec3 / 0x88 header
constexpr std::uintptr_t kFrame_66ea3d0_c13_14B0 = 0x14B0;  // MoveStruct source
constexpr std::uintptr_t kFrame_66ea3d0_c13_14C8 = 0x14C8;  // 0x88 tail
constexpr std::uintptr_t kFrame_66ea3d0_c13_14D0 = 0x14D0;  // sub_675f3b0 out
constexpr std::uintptr_t kFrame_66ea3d0_c13_1528 = 0x1528;  // 0x88 tail
constexpr std::uintptr_t kFrame_66ea3d0_c13_1530 = 0x1530;  // sub_675f3b0 out
constexpr std::uintptr_t kFrame_66ea3d0_c13_1588 = 0x1588;  // shared_ptr ctrl + staging
constexpr std::uintptr_t kFrame_66ea3d0_c13_1594 = 0x1594;  // byte staging
constexpr std::uintptr_t kFrame_66ea3d0_c13_1598 = 0x1598;  // shared_ptr pair
constexpr std::uintptr_t kFrame_66ea3d0_c13_159C = 0x159C;  // staging float
constexpr std::uintptr_t kFrame_66ea3d0_c13_15A0 = 0x15A0;  // staging float
constexpr std::uintptr_t kFrame_66ea3d0_c13_15A4 = 0x15A4;  // staging float
constexpr std::uintptr_t kFrame_66ea3d0_c13_15C8 = 0x15C8;  // cleanup flag (u8)
constexpr std::uintptr_t kFrame_66ea3d0_c13_15D8 = 0x15D8;  // 0x58 staging base
constexpr std::uintptr_t kFrame_66ea3d0_c13_15E8 = 0x15E8;  // staging float
constexpr std::uintptr_t kFrame_66ea3d0_c13_15F0 = 0x15F0;  // staging floats
constexpr std::uintptr_t kFrame_66ea3d0_c13_1668 = 0x1668;  // shared_ptr ctrl (skip-if-zero)
constexpr std::uintptr_t kFrame_66ea3d0_c13_16BE = 0x16BE;  // fogAlphaBound (u8)
constexpr std::uintptr_t kFrame_66ea3d0_c13_16D0 = 0x16D0;  // saved feature flag
constexpr std::uintptr_t kFrame_66ea3d0_c13_16D4 = 0x16D4;  // saved feature flag
constexpr std::uintptr_t kFrame_66ea3d0_c13_DE8 = 0xDE8;    // shared_ptr ctrl
constexpr std::uintptr_t kFrame_66ea3d0_c13_DC0 = 0xDC0;    // vecResolved ptr
constexpr std::uintptr_t kFrame_66ea3d0_c13_DC8 = 0xDC8;    // vecResolved end
constexpr std::uintptr_t kFrame_66ea3d0_c13_DF0 = 0xDF0;    // flag byte
constexpr std::uintptr_t kFrame_66ea3d0_c13_EE8 = 0xEE8;    // pass record ptr
constexpr std::uintptr_t kFrame_66ea3d0_c13_EF0 = 0xEF0;    // pass record
constexpr std::uintptr_t kFrame_66ea3d0_c13_F70 = 0xF70;    // draw list root / scratch
constexpr std::uintptr_t kFrame_66ea3d0_c13_1670 = 0x1670;  // vecResolved ptr
constexpr std::uintptr_t kFrame_66ea3d0_c13_1678 = 0x1678;  // vecResolved end
constexpr std::uintptr_t kFrame_66ea3d0_c13_16A0 = 0x16A0;  // builder copy
constexpr std::uintptr_t kFrame_66ea3d0_c13_16A8 = 0x16A8;  // ctx copy
constexpr std::uintptr_t kFrame_66ea3d0_c13_16C0 = 0x16C0;  // desc slot

// Successor PCs and exits.
constexpr std::uintptr_t kNext_66ea3d0_c13 = 0x66F2820;   // fall-through to c14
constexpr std::uintptr_t kColdGuard_66ea3d0_c13 = 0x66F82BB;  // cold large-block guard
constexpr std::uintptr_t kExit_66ea3d0_c13_66EF7F0 = 0x66EF7F0;   // sub exit (vecResolved empty)
constexpr std::uintptr_t kExit_66ea3d0_c13_66F6E3B = 0x66F6E3B;   // sub exit (vecResolved null)
constexpr std::uintptr_t kExit_66ea3d0_c13_66F6E04 = 0x66F6E04;   // sub exit (vecResolved empty2)
constexpr std::uintptr_t kExit_66ea3d0_c13_66F6DFD = 0x66F6DFD;   // sub exit (vecResolved end2)

// Live register state at the entry point of this chunk (0x66f16ba). r12 and
// r15 are the principal live-in pointers; r15 is the pass/pool owner. rbx,
// rcx, rdx, rax are scratch temporaries reloaded from frame/memory as needed.
struct ChunkState_66ea3d0_c13 {
    std::uintptr_t rbp;
    std::uintptr_t r12;
    std::uintptr_t r13;
    std::uintptr_t r14;
    std::uintptr_t r15;
    std::uintptr_t rbx;
    std::uintptr_t rsi;
    std::uintptr_t rcx;
    float xmm6;
};

static_assert(sizeof(ChunkState_66ea3d0_c13) == 0x48,
              "ChunkState_66ea3d0_c13 must stay 0x48 bytes");
static_assert(offsetof(ChunkState_66ea3d0_c13, rbp) == 0x00, "rbp offset");
static_assert(offsetof(ChunkState_66ea3d0_c13, r12) == 0x08, "r12 offset");
static_assert(offsetof(ChunkState_66ea3d0_c13, r13) == 0x10, "r13 offset");
static_assert(offsetof(ChunkState_66ea3d0_c13, r14) == 0x18, "r14 offset");
static_assert(offsetof(ChunkState_66ea3d0_c13, r15) == 0x20, "r15 offset");
static_assert(offsetof(ChunkState_66ea3d0_c13, rbx) == 0x28, "rbx offset");
static_assert(offsetof(ChunkState_66ea3d0_c13, rsi) == 0x30, "rsi offset");
static_assert(offsetof(ChunkState_66ea3d0_c13, rcx) == 0x38, "rcx offset");
static_assert(offsetof(ChunkState_66ea3d0_c13, xmm6) == 0x40, "xmm6 offset");

// Entry point: 0x66f16ba (real stream start; 0x66f16b0 is mid-instruction).
static inline std::uintptr_t sub_66ea3d0_c13_step(ChunkState_66ea3d0_c13& s);

}  // namespace framebuilder

void sub_66ea3d0(void* builder, void* ctx, void* desc);

}  // namespace native
