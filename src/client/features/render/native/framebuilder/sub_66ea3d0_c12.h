#pragma once
// Layout constants for sub_66ea3d0 "terrain/chunk draw builder" (framebuilder), range [0x66ea3d0, 0x66f9800), size 0xF430.
// Chunk 12/22: 0x66f0553..0x66f16b0 (0x115D bytes) -- body_b_pass2_loop.
// Multi-entry chunk:
//   entry 1 = 0x66f0553 (first instr `add [rax-0x75],cl`, live-in rax/rcx/rdi + standard regs)
//   entry 2 = 0x66f0c67 (`lea rcx,[r15+0x8A0]`, no in-chunk predecessor)
//   entry 3 = 0x66f11e3 (`xor eax,eax; mov rcx,[rcx+0x20]`, no in-chunk predecessor)
// See docs/functions/66ea3d0.md section 'Chunk state (c12)' and 'Body B pass2 loop'.
// Live-in at all entries: r12=desc, r13=builder, rbx=ctx+0x48, r14=ctx+0x30, r15=ctx+0x40, rsi=*ctx, rbp=frame base.
// Entry 1 additionally live-in: rax, rcx (cl), rdi (dil). Entry 3 additionally live-in: rcx.
// Frame slots read/written by this chunk:
//   [rbp+0x16D4]=flag result; [rbp+0x1140]=u16 idx; [rbp+0x1648]=u16 src;
//   [rbp+0x15F0/0x1588/0x15E0]=0x58 staging; [rbp+0x1604/0x159C/0x15F4]=flag byte;
//   [rbp+0x1608..0x1614]/[rbp+0x15A0..0x15AC]=floats; [rbp+0x1444]=vec3 base;
//   [rbp+0x1130]=kind mask; [rbp+0x115C/0x1158/0x1172/0x116E/0x11BC/0x1178/0x1156/0x1142]=indices;
//   [rbp+0x14B8/0x14A8/0x1450]=0x88 src; [rbp+0x14C0/0x14B0/0x1458]=MoveStruct src;
//   [rbp+0x1538/0x14D0/0x1528]=0x88 tail; [rbp+0x14D8]=sub_675f3b0 arg;
//   [rbp+0x15D8/0x15C8]=release flags; [rbp+0x1598/0x15A8]=release ptr/end;
//   [rbp+0x1100/0x1638]=u16 src; [rbp+0x16A8]=ctx; [rbp+0x16C0]=desc; [rbp+0x16D0]=saved flag;
//   [rbp+0x1410/0x1418/0x1660]=ptr pair; [rbp+0x12E0]=out; [rbp+0x1420]=vec;
//   [rbp+0x12E8/0x1310/0x1320/0x1330]=shared_ptr ctrl; [rbp+0x1308/0x1318/0x1328/0x1338]=pairs;
//   [rbp+0x1390/0x1398/0x13A0/0x13A8/0x13B8/0x13C0/0x13C8/0x13D0/0x13D8/0x13E0/0x13E8]=triples;
//   [rbp+0x12F0]=u16 src+0x10; [rbp+0xEA8]=drawItemStaging; [rbp+0xF70]=drawlist;
//   [rbp+0x10BC/0x10C0]=flag/16B; [rbp+0x11E0..0x1130]=xmm zero slots; [rbp+0x11F0]=0;
//   [rbp+0x1440]=modelMat.
// Callees in this range (all lift set, called directly):
//   0x5ABA5C0 sub_5aba5c0 x2, 0x1EF6F90 sub_1ef6f90 x2, 0x6760A80 sub_6760a80 x2,
//   0x6760E60 sub_6760e60 x3, 0x675FB30 sub_675fb30 x2, 0x675F3B0 sub_675f3b0 x2,
//   0xE869FF0 sub_e869ff0 x2, 0x6760710 sub_6760710 x2, 0xEEC6EC0 sub_eec6ec0 x2,
//   0x5ABA6D0 sub_5aba6d0 x2, 0xE935700 sub_e935700 x1, 0x678D690 sub_678d690 x1,
//   0x67E1660 sub_67e1660 x2, 0x67E23F0 sub_67e23f0 x1, 0x678CF10 sub_678cf10 x1,
//   0x678EF40 sub_678ef40 x1, 0x673CC80 sub_673cc80 x1, 0x678F260 sub_678f260 x1.
// Indirect (CFG guard via data slot 0xF99FFA0 = sub_EEA6040): real target = vtable[+0x10]
//   of object at global 0x1233E1B0, called with rcx=object, dl=0x4A; result AL at [rbp+0x16D4].
// Out-of-chunk successor: 0x66F82BB (cold guard). Entry 1 exits to 0x66F1AA0/0x66F1A67.
//   Entry 2 exits to 0x66F26C0. Chunk ends at 0x66F16B0 (exclusive).
#include <cstddef>
#include <cstdint>
#include <xmmintrin.h>
#include "client/features/render/native/Lift.h"

namespace native {
namespace framebuilder {

// Frame slots (rbp-relative) read/written by this chunk.
constexpr std::uintptr_t kFrame_66ea3d0_c12_flagResult      = 0x16D4;
constexpr std::uintptr_t kFrame_66ea3d0_c12_u16Idx          = 0x1140;
constexpr std::uintptr_t kFrame_66ea3d0_c12_u16Src1         = 0x1648;
constexpr std::uintptr_t kFrame_66ea3d0_c12_stage58a        = 0x15F0;
constexpr std::uintptr_t kFrame_66ea3d0_c12_stage58b        = 0x1588;
constexpr std::uintptr_t kFrame_66ea3d0_c12_stage58c        = 0x15E0;
constexpr std::uintptr_t kFrame_66ea3d0_c12_flagByte1       = 0x1604;
constexpr std::uintptr_t kFrame_66ea3d0_c12_flagByte2       = 0x159C;
constexpr std::uintptr_t kFrame_66ea3d0_c12_flagByte3       = 0x15F4;
constexpr std::uintptr_t kFrame_66ea3d0_c12_vec3Base        = 0x1444;
constexpr std::uintptr_t kFrame_66ea3d0_c12_kindMask        = 0x1130;
constexpr std::uintptr_t kFrame_66ea3d0_c12_idx115C         = 0x115C;
constexpr std::uintptr_t kFrame_66ea3d0_c12_idx1158         = 0x1158;
constexpr std::uintptr_t kFrame_66ea3d0_c12_idx1172         = 0x1172;
constexpr std::uintptr_t kFrame_66ea3d0_c12_idx116E         = 0x116E;
constexpr std::uintptr_t kFrame_66ea3d0_c12_idx11BC         = 0x11BC;
constexpr std::uintptr_t kFrame_66ea3d0_c12_idx1178         = 0x1178;
constexpr std::uintptr_t kFrame_66ea3d0_c12_idx117C         = 0x117C;
constexpr std::uintptr_t kFrame_66ea3d0_c12_idx1156         = 0x1156;
constexpr std::uintptr_t kFrame_66ea3d0_c12_idx115A         = 0x115A;
constexpr std::uintptr_t kFrame_66ea3d0_c12_idx1142         = 0x1142;
constexpr std::uintptr_t kFrame_66ea3d0_c12_src88a          = 0x14B8;
constexpr std::uintptr_t kFrame_66ea3d0_c12_src88b          = 0x14A8;
constexpr std::uintptr_t kFrame_66ea3d0_c12_src88c          = 0x1450;
constexpr std::uintptr_t kFrame_66ea3d0_c12_scratch14AC     = 0x14AC;
constexpr std::uintptr_t kFrame_66ea3d0_c12_scratch14B0     = 0x14B0;
constexpr std::uintptr_t kFrame_66ea3d0_c12_moveSrc1        = 0x14C0;
constexpr std::uintptr_t kFrame_66ea3d0_c12_moveSrc2        = 0x14B0;
constexpr std::uintptr_t kFrame_66ea3d0_c12_moveSrc3        = 0x1458;
constexpr std::uintptr_t kFrame_66ea3d0_c12_tail88a         = 0x1538;
constexpr std::uintptr_t kFrame_66ea3d0_c12_tail88b         = 0x14D0;
constexpr std::uintptr_t kFrame_66ea3d0_c12_tail88c         = 0x1528;
constexpr std::uintptr_t kFrame_66ea3d0_c12_arg675f3b0      = 0x14D8;
constexpr std::uintptr_t kFrame_66ea3d0_c12_releaseFlag1    = 0x15D8;
constexpr std::uintptr_t kFrame_66ea3d0_c12_releaseFlag2    = 0x15C8;
constexpr std::uintptr_t kFrame_66ea3d0_c12_releasePtr1     = 0x1598;
constexpr std::uintptr_t kFrame_66ea3d0_c12_releaseEnd1     = 0x15A8;
constexpr std::uintptr_t kFrame_66ea3d0_c12_releasePtr2     = 0x1588;
constexpr std::uintptr_t kFrame_66ea3d0_c12_releaseEnd2     = 0x1598;
constexpr std::uintptr_t kFrame_66ea3d0_c12_u16Src2         = 0x1100;
constexpr std::uintptr_t kFrame_66ea3d0_c12_u16Src3         = 0x1638;
constexpr std::uintptr_t kFrame_66ea3d0_c12_ctx             = 0x16A8;
constexpr std::uintptr_t kFrame_66ea3d0_c12_desc            = 0x16C0;
constexpr std::uintptr_t kFrame_66ea3d0_c12_savedFlag       = 0x16D0;
constexpr std::uintptr_t kFrame_66ea3d0_c12_ptrPairA        = 0x1410;
constexpr std::uintptr_t kFrame_66ea3d0_c12_ptrPairB        = 0x1418;
constexpr std::uintptr_t kFrame_66ea3d0_c12_ptrPairC        = 0x1660;
constexpr std::uintptr_t kFrame_66ea3d0_c12_out             = 0x12E0;
constexpr std::uintptr_t kFrame_66ea3d0_c12_vec             = 0x1420;
constexpr std::uintptr_t kFrame_66ea3d0_c12_sharedCtrl1     = 0x12E8;
constexpr std::uintptr_t kFrame_66ea3d0_c12_sharedCtrl2     = 0x1310;
constexpr std::uintptr_t kFrame_66ea3d0_c12_sharedCtrl3     = 0x1320;
constexpr std::uintptr_t kFrame_66ea3d0_c12_sharedCtrl4     = 0x1330;
constexpr std::uintptr_t kFrame_66ea3d0_c12_sharedPair1     = 0x1308;
constexpr std::uintptr_t kFrame_66ea3d0_c12_sharedPair2     = 0x1318;
constexpr std::uintptr_t kFrame_66ea3d0_c12_sharedPair3     = 0x1328;
constexpr std::uintptr_t kFrame_66ea3d0_c12_sharedPair4     = 0x1338;
constexpr std::uintptr_t kFrame_66ea3d0_c12_sharedTriple1   = 0x1390;
constexpr std::uintptr_t kFrame_66ea3d0_c12_sharedTriple2   = 0x13A0;
constexpr std::uintptr_t kFrame_66ea3d0_c12_sharedTriple3   = 0x13B8;
constexpr std::uintptr_t kFrame_66ea3d0_c12_sharedTriple4   = 0x13C8;
constexpr std::uintptr_t kFrame_66ea3d0_c12_sharedTriple5   = 0x13D8;
constexpr std::uintptr_t kFrame_66ea3d0_c12_u16SrcPlus10    = 0x12F0;
constexpr std::uintptr_t kFrame_66ea3d0_c12_drawItemStaging = 0x0EA8;
constexpr std::uintptr_t kFrame_66ea3d0_c12_drawlist        = 0x0F70;
constexpr std::uintptr_t kFrame_66ea3d0_c12_flag10BC        = 0x10BC;
constexpr std::uintptr_t kFrame_66ea3d0_c12_flag10C0        = 0x10C0;
constexpr std::uintptr_t kFrame_66ea3d0_c12_xmmZeroBegin    = 0x11E0;
constexpr std::uintptr_t kFrame_66ea3d0_c12_xmmZeroEnd      = 0x1130;
constexpr std::uintptr_t kFrame_66ea3d0_c12_zeroSlot        = 0x11F0;
constexpr std::uintptr_t kFrame_66ea3d0_c12_modelMat        = 0x1440;

// Callee RVAs (lift set).
constexpr std::uintptr_t kCallee_66ea3d0_c12_5aba5c0        = 0x5ABA5C0;
constexpr std::uintptr_t kCallee_66ea3d0_c12_1ef6f90        = 0x1EF6F90;
constexpr std::uintptr_t kCallee_66ea3d0_c12_6760a80        = 0x6760A80;
constexpr std::uintptr_t kCallee_66ea3d0_c12_6760e60        = 0x6760E60;
constexpr std::uintptr_t kCallee_66ea3d0_c12_675fb30        = 0x675FB30;
constexpr std::uintptr_t kCallee_66ea3d0_c12_675f3b0        = 0x675F3B0;
constexpr std::uintptr_t kCallee_66ea3d0_c12_e869ff0        = 0xE869FF0;
constexpr std::uintptr_t kCallee_66ea3d0_c12_6760710        = 0x6760710;
constexpr std::uintptr_t kCallee_66ea3d0_c12_eec6ec0        = 0xEEC6EC0;
constexpr std::uintptr_t kCallee_66ea3d0_c12_5aba6d0        = 0x5ABA6D0;
constexpr std::uintptr_t kCallee_66ea3d0_c12_e935700        = 0xE935700;
constexpr std::uintptr_t kCallee_66ea3d0_c12_678d690        = 0x678D690;
constexpr std::uintptr_t kCallee_66ea3d0_c12_67e1660        = 0x67E1660;
constexpr std::uintptr_t kCallee_66ea3d0_c12_67e23f0        = 0x67E23F0;
constexpr std::uintptr_t kCallee_66ea3d0_c12_678cf10        = 0x678CF10;
constexpr std::uintptr_t kCallee_66ea3d0_c12_678ef40        = 0x678EF40;
constexpr std::uintptr_t kCallee_66ea3d0_c12_673cc80        = 0x673CC80;
constexpr std::uintptr_t kCallee_66ea3d0_c12_678f260        = 0x678F260;

// Indirect (CFG guard) data slots.
constexpr std::uintptr_t kSlot_66ea3d0_c12_cfgGuard        = 0xF99FFA0;
constexpr std::uintptr_t kSlot_66ea3d0_c12_featureObj      = 0x1233E1B0;

// Successor PCs.
constexpr std::uintptr_t kNext_66ea3d0_c12_end              = 0x66F16B0;
constexpr std::uintptr_t kAlt_66ea3d0_c12_entry1_exit       = 0x66F1AA0;
constexpr std::uintptr_t kAlt_66ea3d0_c12_entry1_jne        = 0x66F1A67;
constexpr std::uintptr_t kAlt_66ea3d0_c12_entry2_exit       = 0x66F26C0;
constexpr std::uintptr_t kColdGuard_66ea3d0_c12             = 0x66F82BB;

// Live register state at the entry points of this chunk.
struct ChunkState_66ea3d0_c12 {
    std::uintptr_t rbp;   // +0x00 frame base
    std::uintptr_t r12;   // +0x08 desc / TLS builder
    std::uintptr_t r13;   // +0x10 builder
    std::uintptr_t r14;   // +0x18 ctx+0x30
    std::uintptr_t r15;   // +0x20 ctx+0x40 / object
    std::uintptr_t rbx;   // +0x28 ctx+0x48 / pool ptr
    std::uintptr_t rsi;   // +0x30 *ctx
    std::uintptr_t rax;   // +0x38 entry 1 live-in (rax)
    std::uintptr_t rcx;   // +0x40 entry 1 & entry 3 live-in (rcx)
    std::uintptr_t rdi;   // +0x48 entry 1 live-in (rdi, dil)
};

static_assert(sizeof(ChunkState_66ea3d0_c12) == 0x50,
              "ChunkState_66ea3d0_c12 must stay 0x50 bytes");
static_assert(offsetof(ChunkState_66ea3d0_c12, rbp) == 0x00, "rbp offset");
static_assert(offsetof(ChunkState_66ea3d0_c12, r12) == 0x08, "r12 offset");
static_assert(offsetof(ChunkState_66ea3d0_c12, r13) == 0x10, "r13 offset");
static_assert(offsetof(ChunkState_66ea3d0_c12, r14) == 0x18, "r14 offset");
static_assert(offsetof(ChunkState_66ea3d0_c12, r15) == 0x20, "r15 offset");
static_assert(offsetof(ChunkState_66ea3d0_c12, rbx) == 0x28, "rbx offset");
static_assert(offsetof(ChunkState_66ea3d0_c12, rsi) == 0x30, "rsi offset");
static_assert(offsetof(ChunkState_66ea3d0_c12, rax) == 0x38, "rax offset");
static_assert(offsetof(ChunkState_66ea3d0_c12, rcx) == 0x40, "rcx offset");
static_assert(offsetof(ChunkState_66ea3d0_c12, rdi) == 0x48, "rdi offset");

// Lifted callees (forward-declared with their native symbols).
namespace native {
void* sub_5aba5c0(void* self);                                       // 0x5ABA5C0 (ThreadLocalObject_get)
void  sub_1ef6f90(void* poolBase, void* indexPtr);                   // 0x1EF6F90 (pool realloc u16)
void  sub_6760a80(void* poolBase, void* end, void* value);           // 0x6760A80 (0x58 pool push slow)
void  sub_6760e60(void* poolBase, void* end);                        // 0x6760E60 (byte pool push slow)
void  sub_675fb30(void* pool, void* item);                           // 0x675FB30
void  sub_675f3b0(void* a0, void* a1);                               // 0x675F3B0
void  sub_1770a70(void* poolBase, void* end, void* value);           // 0x1770A70 (vec3 pool push slow)
void  sub_e869ff0(void* dst, const void* src);                       // 0xE869FF0 (MoveStruct copy at dst+8)
void  sub_6760710(void* poolBase, void* itemPtr, void* headerSrc);   // 0x6760710 (0x88 pool push slow)
void* sub_eec6ec0(void* dst, const void* src, std::size_t n);        // 0xEEC6EC0 (0xC8 record push)
void  sub_5aba6d0(void* poolBase, void* end, void* kindMask);        // 0x5ABA6D0 (0xC8 record push slow)
void* sub_e935700(void* a0);                                         // 0xE935700 (conditional release/dealloc)
void  sub_678d690(void* vec, const void* elem);                      // 0x678D690
void* sub_678e020(void* output);                                     // 0x678E020
void* sub_67e1660(void* self);                                       // 0x67E1660 (destroy)
void* sub_67e23f0(void* self);                                       // 0x67E23F0 (destroy)
void* sub_678cf10(void* output, void* input1);                       // 0x678CF10
void* sub_678ef40(void* output, void* input1, void* input2, void* input3,
                  void* stack_arg_20);                               // 0x678EF40
void* sub_673cc80(void* out, void* vec, std::uint8_t arg_r8,
                  std::uint64_t arg_r9, void* stack_arg_70,
                  std::uint16_t stack_arg_78, void* stack_arg_80,
                  void* stack_arg_88, std::uint32_t stack_arg_90,
                  std::uint32_t stack_arg_98);                       // 0x673CC80
void* sub_678f260(void* self);                                       // 0x678F260
} // namespace native

// Step functions: one per entry point. Each returns the successor RVA.
static inline std::uintptr_t sub_66ea3d0_c12_step(
    ChunkState_66ea3d0_c12& s);                                      // entry 0x66f0553
static inline std::uintptr_t sub_66ea3d0_c12_step_2(
    ChunkState_66ea3d0_c12& s);                                      // entry 0x66f0c67
static inline std::uintptr_t sub_66ea3d0_c12_step_3(
    ChunkState_66ea3d0_c12& s);                                      // entry 0x66f11e3

} // namespace framebuilder
} // namespace native

// Signature of the assembled function sub_66ea3d0 (x64 Microsoft ABI: rcx=builder, rdx=ctx, r8=desc, void return).
namespace native {
void sub_66ea3d0(void* builder, void* ctx, void* desc);
}
