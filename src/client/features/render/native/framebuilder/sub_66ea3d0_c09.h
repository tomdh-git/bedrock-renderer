#pragma once

// Chunk c09 of sub_66ea3d0: 0x66ed500..0x66ee122
// Layout constants, live state and callee declarations for the two entry
// points carried by the chunk (seasons continuation at 0x66ed500 and the
// non-seasons path entering at 0x66ed973 / 0x66ed987).
//
// Live-in state at 0x66ed500 is documented in docs/functions/66ea3d0.md
// section "Chunk state (c09)".

#include <cstddef>
#include <cstdint>

// d3d12/sub_e869ff0.h ends with a placeholder `#define LIFT_FN(...)`.
// Lift.h is force-included by the build (and cppsyntax.py), so including the
// d3d12 header here would clobber the real registry macro and the later
// Lift.h include would be a no-op under #pragma once. Declare only the
// symbol we call; MoveStruct stays incomplete in this translation unit.
namespace native {
namespace d3d12 {
struct MoveStruct;
extern "C" MoveStruct* sub_e869ff0(MoveStruct* dst, const MoveStruct* src);
}  // namespace d3d12
}  // namespace native

namespace native {
namespace helpers {

// Native symbols used by this chunk. Only the ABI shape is declared here:
// render-native helper headers re-define each other's types (Element, the
// Boundary objects and extern "C" thunks), so including them together is
// not possible in a single translation unit.
void* sub_673cc80(void* out, void* vec, std::uint8_t arg_r8,
                  std::uint64_t arg_r9, void* stack_arg_70,
                  std::uint16_t stack_arg_78, void* stack_arg_80,
                  void* stack_arg_88, std::uint32_t stack_arg_90,
                  std::uint32_t stack_arg_98);
void sub_675fb30(void* pool, void* item);
void sub_675f3b0(void* a0, void* a1);
void* sub_6760710(void* self, void* where, void* value);
void* sub_6760a80(void* self, void* end, void* value);
void* sub_6760e60(void* self, void* end);
void* sub_678d690(void* vec, const void* elem);
std::uintptr_t sub_678e020(void* self);
void* sub_678ef40(void* output, void* input1, void* input2, void* input3,
                  void* stack_arg_20);
void* sub_678f260(void* self);
void* sub_67a75d0(void* a0, void* a1);
void* sub_67e1660(void* self);
void* sub_67e23f0(void* self);
void* sub_eec6ec0(void* dst, const void* src, std::size_t n);

}  // namespace helpers

// 0x5ABA5C0 is lifted as ThreadLocalObject_get in
// src/client/features/render/native/helpers/sub_5aba5c0.{h,cpp}.
void* ThreadLocalObject_get(void* self);

// 0xE935700 is lifted as the deallocator in
// src/client/features/render/native/helpers/sub_e935700.{h,cpp}.
void* sub_e935700(void* a0);

}  // namespace native

// Callees outside the lift set, reached through the boundary wrappers.
namespace boundary {

void sub_1770a70(void* self, void* where, void* value);
void sub_1ef6f90(void* self, void* where, void* value);
void sub_5aba6d0(void* self, void* where, void* value);

}  // namespace boundary

namespace native {
namespace framebuilder {

// RBP-relative frame slots touched by chunk c09. RBP = RSP + 0x80 and the
// frame is 0x1808 bytes (dossier header).
constexpr std::uintptr_t kFrame_66ea3d0_c09_EA8  = 0x0EA8;  // 0x66edaf2 dst record
constexpr std::uintptr_t kFrame_66ea3d0_c09_F70  = 0x0F70;  // draw list root
constexpr std::uintptr_t kFrame_66ea3d0_c09_FF8  = 0x0FF8;  // 0x66edb1f arg
constexpr std::uintptr_t kFrame_66ea3d0_c09_10B4 = 0x10B4;  // 0x66edb45 source byte
constexpr std::uintptr_t kFrame_66ea3d0_c09_10B8 = 0x10B8;  // 0x66edb4c source 16B
constexpr std::uintptr_t kFrame_66ea3d0_c09_10F8 = 0x10F8;  // 0x66edbb0 u16 source
constexpr std::uintptr_t kFrame_66ea3d0_c09_1130 = 0x1130;  // draw record kind mask
constexpr std::uintptr_t kFrame_66ea3d0_c09_1140 = 0x1140;  // 0x8A0 item index
constexpr std::uintptr_t kFrame_66ea3d0_c09_1146 = 0x1146;  // byte-pool 0x858 count
constexpr std::uintptr_t kFrame_66ea3d0_c09_1158 = 0x1158;  // pool 0x780 index
constexpr std::uintptr_t kFrame_66ea3d0_c09_115A = 0x115A;  // pool 0x768 index
constexpr std::uintptr_t kFrame_66ea3d0_c09_115C = 0x115C;  // pool 0x750 index
constexpr std::uintptr_t kFrame_66ea3d0_c09_116E = 0x116E;  // pool 0x678 index
constexpr std::uintptr_t kFrame_66ea3d0_c09_1172 = 0x1172;  // pool 0x648 index
constexpr std::uintptr_t kFrame_66ea3d0_c09_117C = 0x117C;  // pool 0x5D0 index
constexpr std::uintptr_t kFrame_66ea3d0_c09_11BC = 0x11BC;  // byte-pool 0x2D0 count
constexpr std::uintptr_t kFrame_66ea3d0_c09_12E0 = 0x12E0;  // 0x673cc80 out
constexpr std::uintptr_t kFrame_66ea3d0_c09_12F0 = 0x12F0;  // staging entry
constexpr std::uintptr_t kFrame_66ea3d0_c09_1308 = 0x1308;  // shared_ptr pair
constexpr std::uintptr_t kFrame_66ea3d0_c09_1310 = 0x1310;  // shared_ptr ctrl
constexpr std::uintptr_t kFrame_66ea3d0_c09_1318 = 0x1318;  // shared_ptr pair
constexpr std::uintptr_t kFrame_66ea3d0_c09_1320 = 0x1320;  // shared_ptr ctrl
constexpr std::uintptr_t kFrame_66ea3d0_c09_1328 = 0x1328;  // shared_ptr pair
constexpr std::uintptr_t kFrame_66ea3d0_c09_1330 = 0x1330;  // shared_ptr ctrl
constexpr std::uintptr_t kFrame_66ea3d0_c09_1338 = 0x1338;  // shared_ptr pair
constexpr std::uintptr_t kFrame_66ea3d0_c09_1370 = 0x1370;  // 0x673cc80 arg
constexpr std::uintptr_t kFrame_66ea3d0_c09_1390 = 0x1390;  // record 0x50
constexpr std::uintptr_t kFrame_66ea3d0_c09_13A0 = 0x13A0;  // record 0x50
constexpr std::uintptr_t kFrame_66ea3d0_c09_1420 = 0x1420;  // 0x673cc80 vec
constexpr std::uintptr_t kFrame_66ea3d0_c09_1440 = 0x1440;  // model matrix 0x40
constexpr std::uintptr_t kFrame_66ea3d0_c09_14A8 = 0x14A8;  // vec3 / 0x88 header
constexpr std::uintptr_t kFrame_66ea3d0_c09_14B0 = 0x14B0;  // MoveStruct source
constexpr std::uintptr_t kFrame_66ea3d0_c09_14B8 = 0x14B8;  // 0x88 header source
constexpr std::uintptr_t kFrame_66ea3d0_c09_14C0 = 0x14C0;  // 0x88 MoveStruct source
constexpr std::uintptr_t kFrame_66ea3d0_c09_1528 = 0x1528;  // 0x88 tail
constexpr std::uintptr_t kFrame_66ea3d0_c09_1530 = 0x1530;  // 0x675f3b0 out
constexpr std::uintptr_t kFrame_66ea3d0_c09_1538 = 0x1538;  // 0x88 tail
constexpr std::uintptr_t kFrame_66ea3d0_c09_1540 = 0x1540;  // 0x675f3b0 out
constexpr std::uintptr_t kFrame_66ea3d0_c09_1588 = 0x1588;  // cleanup B begin
constexpr std::uintptr_t kFrame_66ea3d0_c09_1598 = 0x1598;  // cleanup A begin
constexpr std::uintptr_t kFrame_66ea3d0_c09_15A8 = 0x15A8;  // cleanup A end
constexpr std::uintptr_t kFrame_66ea3d0_c09_15C8 = 0x15C8;  // cleanup B flag
constexpr std::uintptr_t kFrame_66ea3d0_c09_15D8 = 0x15D8;  // 0x58 staging
constexpr std::uintptr_t kFrame_66ea3d0_c09_15EC = 0x15EC;  // 0x58 staging byte
constexpr std::uintptr_t kFrame_66ea3d0_c09_15F0 = 0x15F0;  // 0x58 staging floats
constexpr std::uintptr_t kFrame_66ea3d0_c09_1630 = 0x1630;  // 0x8A0 u16 source
constexpr std::uintptr_t kFrame_66ea3d0_c09_1660 = 0x1660;  // 0x673cc80 arg
constexpr std::uintptr_t kFrame_66ea3d0_c09_1668 = 0x1668;  // 0x66ed980 zero
constexpr std::uintptr_t kFrame_66ea3d0_c09_16A0 = 0x16A0;  // builder copy
constexpr std::uintptr_t kFrame_66ea3d0_c09_16A8 = 0x16A8;  // ctx copy
constexpr std::uintptr_t kFrame_66ea3d0_c09_16B0 = 0x16B0;  // desc kind
constexpr std::uintptr_t kFrame_66ea3d0_c09_16C0 = 0x16C0;  // desc slot
constexpr std::uintptr_t kFrame_66ea3d0_c09_16D0 = 0x16D0;  // saved feature flag
constexpr std::uintptr_t kFrame_66ea3d0_c09_16D4 = 0x16D4;  // 0x673cc80 arg

// Successor PCs. 0x66EE122 is the next chunk, 0x66EE150 is the shared
// out-of-chunk epilogue and 0x66F82BB is the cold large-block guard.
constexpr std::uintptr_t kNext_66ea3d0_c09      = 0x66EE122;
constexpr std::uintptr_t kAlt_66ea3d0_c09       = 0x66EE150;
constexpr std::uintptr_t kColdGuard_66ea3d0_c09 = 0x66F82BB;

// Live register state at the entry points of this chunk. r15 at 0x66ed500 is
// the pass/pool-owner pointer returned by c08; rbx is the live success flag
// consumed by the 0x66ed965 / 0x66ee11d tests. rcx is only live for the
// 0x66ed973 entry (it is the object whose +0x20 becomes [rbp+0x1660]).
struct ChunkState_66ea3d0_c09 {
    std::uintptr_t rbp;
    std::uintptr_t r12;
    std::uintptr_t r13;
    std::uintptr_t r14;
    std::uintptr_t r15;
    std::uintptr_t rbx;
    std::uintptr_t rsi;
    std::uintptr_t rcx;
    float xmm12;
    float xmm15x;
    float xmm15y;
};

static_assert(sizeof(ChunkState_66ea3d0_c09) == 0x50,
              "ChunkState_66ea3d0_c09 must stay 0x50 bytes");
static_assert(offsetof(ChunkState_66ea3d0_c09, rbp) == 0x00, "rbp offset");
static_assert(offsetof(ChunkState_66ea3d0_c09, r12) == 0x08, "r12 offset");
static_assert(offsetof(ChunkState_66ea3d0_c09, r13) == 0x10, "r13 offset");
static_assert(offsetof(ChunkState_66ea3d0_c09, r14) == 0x18, "r14 offset");
static_assert(offsetof(ChunkState_66ea3d0_c09, r15) == 0x20, "r15 offset");
static_assert(offsetof(ChunkState_66ea3d0_c09, rbx) == 0x28, "rbx offset");
static_assert(offsetof(ChunkState_66ea3d0_c09, rsi) == 0x30, "rsi offset");
static_assert(offsetof(ChunkState_66ea3d0_c09, rcx) == 0x38, "rcx offset");
static_assert(offsetof(ChunkState_66ea3d0_c09, xmm12) == 0x40, "xmm12 offset");
static_assert(offsetof(ChunkState_66ea3d0_c09, xmm15x) == 0x44, "xmm15x offset");
static_assert(offsetof(ChunkState_66ea3d0_c09, xmm15y) == 0x48, "xmm15y offset");

// 0x66ed500 entry: seasons continuation from chunk c08.
static inline std::uintptr_t sub_66ea3d0_c09_step(ChunkState_66ea3d0_c09& s);
// 0x66ed973 entry: capture [rcx+0x20] and fall into the shared body.
static inline std::uintptr_t sub_66ea3d0_c09_step_other(
    ChunkState_66ea3d0_c09& s);
// 0x66ed987 body shared by 0x66ed973 and direct branches.
static inline std::uintptr_t sub_66ea3d0_c09_body_other(
    ChunkState_66ea3d0_c09& s);

}  // namespace framebuilder

void sub_66ea3d0(void* builder, void* ctx, void* desc);

}  // namespace native
