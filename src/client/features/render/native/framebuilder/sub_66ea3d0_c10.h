#pragma once

// LIFT 0x66ea3d0 size 0xF430 1.26.62.01 terrain/chunk draw builder (chunk c10: 0x66ee122..0x66ef308)

#include <cstdint>

namespace native {

// Frame slot offsets (RBP-relative) used in this chunk
// From the function-wide frame layout in docs/functions/66ea3d0.md
constexpr std::ptrdiff_t kFrame_66ea3d0_c10_rbp           = 0x00;   // frame base (passed in ChunkState)
constexpr std::ptrdiff_t kFrame_66ea3d0_c10_r13           = 0x16A0; // builder (FrameBuilder*)
constexpr std::ptrdiff_t kFrame_66ea3d0_c10_rbx_desc      = 0x16C0; // desc (ChunkGeometryDescription*)
constexpr std::ptrdiff_t kFrame_66ea3d0_c10_f16D0_flag4a  = 0x16D0; // feature flag 0x4A result (byte)
constexpr std::ptrdiff_t kFrame_66ea3d0_c10_f16D4_rstate  = 0x16D4; // render-state word (u32)
constexpr std::ptrdiff_t kFrame_66ea3d0_c10_f16BE_fogbound = 0x16BE; // fogAlphaBound (byte)
constexpr std::ptrdiff_t kFrame_66ea3d0_c10_f16BC_fogslot  = 0x16BC; // fogAlphaSlot (u16)
constexpr std::ptrdiff_t kFrame_66ea3d0_c10_scratchEE8     = 0xEE8;  // material instance pointer
constexpr std::ptrdiff_t kFrame_66ea3d0_c10_scratchEF0     = 0xEF0;  // pass record (72 bytes)
constexpr std::ptrdiff_t kFrame_66ea3d0_c10_scratchF70     = 0xF70;  // scratch 0x30 bytes
constexpr std::ptrdiff_t kFrame_66ea3d0_c10_scratch1130    = 0x1130; // kind mask (u64)
constexpr std::ptrdiff_t kFrame_66ea3d0_c10_scratch1140    = 0x1140; // pool index (u16)
constexpr std::ptrdiff_t kFrame_66ea3d0_c10_scratch1146    = 0x1146; // byte pool count (u16)
constexpr std::ptrdiff_t kFrame_66ea3d0_c10_scratch1158    = 0x1158; // pool 0x780 index (u16)
constexpr std::ptrdiff_t kFrame_66ea3d0_c10_scratch115A    = 0x115A; // pool 0x768 index (u16)
constexpr std::ptrdiff_t kFrame_66ea3d0_c10_scratch115C    = 0x115C; // pool 0x750 index (u16)
constexpr std::ptrdiff_t kFrame_66ea3d0_c10_scratch116E    = 0x116E; // pool 0x678 index (u16)
constexpr std::ptrdiff_t kFrame_66ea3d0_c10_scratch1172    = 0x1172; // pool 0x648 index (u16)
constexpr std::ptrdiff_t kFrame_66ea3d0_c10_scratch1178    = 0x1178; // pool 0x608 index (u16)
constexpr std::ptrdiff_t kFrame_66ea3d0_c10_scratch117C    = 0x117C; // pool 0x5D0 index (u16)
constexpr std::ptrdiff_t kFrame_66ea3d0_c10_scratch11BC    = 0x11BC; // pool 0x2D0 index (u16)
constexpr std::ptrdiff_t kFrame_66ea3d0_c10_scratch12E0    = 0x12E0; // shader binding out (5 shared_ptr pairs)
constexpr std::ptrdiff_t kFrame_66ea3d0_c10_scratch1330    = 0x1330; // shared_ptr[0] control
constexpr std::ptrdiff_t kFrame_66ea3d0_c10_scratch1378    = 0x1378; // shared_ptr[1] control
constexpr std::ptrdiff_t kFrame_66ea3d0_c10_scratch1398    = 0x1398; // shared_ptr[2] control
constexpr std::ptrdiff_t kFrame_66ea3d0_c10_scratch13C0    = 0x13C0; // shared_ptr[3] control
constexpr std::ptrdiff_t kFrame_66ea3d0_c10_scratch13D0    = 0x13D0; // shared_ptr[4] control
constexpr std::ptrdiff_t kFrame_66ea3d0_c10_scratch1410    = 0x1410; // UV scroll vec2
constexpr std::ptrdiff_t kFrame_66ea3d0_c10_scratch1420    = 0x1420; // shared_ptr pair[0]
constexpr std::ptrdiff_t kFrame_66ea3d0_c10_scratch1428    = 0x1428; // shared_ptr pair[0] control
constexpr std::ptrdiff_t kFrame_66ea3d0_c10_scratch1430    = 0x1430; // valid flag (byte)
constexpr std::ptrdiff_t kFrame_66ea3d0_c10_scratch1440    = 0x1440; // model matrix / scratch (64 bytes)
constexpr std::ptrdiff_t kFrame_66ea3d0_c10_scratch1448    = 0x1448; // model matrix +0x8
constexpr std::ptrdiff_t kFrame_66ea3d0_c10_scratch1450    = 0x1450; // model matrix +0x10
constexpr std::ptrdiff_t kFrame_66ea3d0_c10_scratch1458    = 0x1458; // isHeap flag (byte)
constexpr std::ptrdiff_t kFrame_66ea3d0_c10_scratch1460    = 0x1460; // scratch
constexpr std::ptrdiff_t kFrame_66ea3d0_c10_scratch1478    = 0x1478; // scratch
constexpr std::ptrdiff_t kFrame_66ea3d0_c10_scratch14C8    = 0x14C8; // scratch
constexpr std::ptrdiff_t kFrame_66ea3d0_c10_scratch14D0    = 0x14D0; // scratch
constexpr std::ptrdiff_t kFrame_66ea3d0_c10_scratch14D8    = 0x14D8; // scratch
constexpr std::ptrdiff_t kFrame_66ea3d0_c10_scratch1528    = 0x1528; // pool 0x648 staging
constexpr std::ptrdiff_t kFrame_66ea3d0_c10_scratch1530    = 0x1530; // pool 0x648 staging
constexpr std::ptrdiff_t kFrame_66ea3d0_c10_scratch1538    = 0x1538; // pool 0x648 staging
constexpr std::ptrdiff_t kFrame_66ea3d0_c10_scratch1540    = 0x1540; // pool 0x780 staging
constexpr std::ptrdiff_t kFrame_66ea3d0_c10_scratch1578    = 0x1578; // DrawItem staging 0x58 bytes
constexpr std::ptrdiff_t kFrame_66ea3d0_c10_scratch1580    = 0x1580; // DrawItem staging
constexpr std::ptrdiff_t kFrame_66ea3d0_c10_scratch158C    = 0x158C; // byte at +0x14 of item
constexpr std::ptrdiff_t kFrame_66ea3d0_c10_scratch1590    = 0x1590; // float at +0x18
constexpr std::ptrdiff_t kFrame_66ea3d0_c10_scratch1594    = 0x1594; // float at +0x1C
constexpr std::ptrdiff_t kFrame_66ea3d0_c10_scratch1598    = 0x1598; // float at +0x20
constexpr std::ptrdiff_t kFrame_66ea3d0_c10_scratch159C    = 0x159C; // float at +0x24
constexpr std::ptrdiff_t kFrame_66ea3d0_c10_scratch15A0    = 0x15A0; // float at +0x28
constexpr std::ptrdiff_t kFrame_66ea3d0_c10_scratch15A4    = 0x15A4; // float at +0x2C
constexpr std::ptrdiff_t kFrame_66ea3d0_c10_scratch15D0    = 0x15D0; // u16 pool 0x8A0 index
constexpr std::ptrdiff_t kFrame_66ea3d0_c10_scratch15D8    = 0x15D8; // u16 pool 0x8A0 index
constexpr std::ptrdiff_t kFrame_66ea3d0_c10_scratch15E0    = 0x15E0; // u16 pool 0x8A0 index
constexpr std::ptrdiff_t kFrame_66ea3d0_c10_scratch15E8    = 0x15E8; // staging 0x58 bytes
constexpr std::ptrdiff_t kFrame_66ea3d0_c10_scratch1650    = 0x1650; // pass record pointer
constexpr std::ptrdiff_t kFrame_66ea3d0_c10_scratch1658    = 0x1658; // K & flag50 pair / render kind
constexpr std::ptrdiff_t kFrame_66ea3d0_c10_scratch1660    = 0x1660; // xmm spill
constexpr std::ptrdiff_t kFrame_66ea3d0_c10_scratch1670    = 0x1670; // vector<ResolvedItem> (24 bytes)
constexpr std::ptrdiff_t kFrame_66ea3d0_c10_scratch1690    = 0x1690; // K value (u64)
constexpr std::ptrdiff_t kFrame_66ea3d0_c10_scratch1698    = 0x1698; // K (u32)
constexpr std::ptrdiff_t kFrame_66ea3d0_c10_scratch16A0    = 0x16A0; // loop end pointer
constexpr std::ptrdiff_t kFrame_66ea3d0_c10_scratch16A8    = 0x16A8; // ctx (FrameContext*)
constexpr std::ptrdiff_t kFrame_66ea3d0_c10_scratch16B0    = 0x16B0; // desc[+0xB8] (byte)
constexpr std::ptrdiff_t kFrame_66ea3d0_c10_scratch16C0    = 0x16C0; // desc (ChunkGeometryDescription*)
constexpr std::ptrdiff_t kFrame_66ea3d0_c10_scratch16CF    = 0x16CF; // f16cf flag (byte)
constexpr std::ptrdiff_t kFrame_66ea3d0_c10_scratch16D0    = 0x16D0; // feature flag 0x4A result (byte)
constexpr std::ptrdiff_t kFrame_66ea3d0_c10_scratch16D4    = 0x16D4; // render-state word (u32)
constexpr std::ptrdiff_t kFrame_66ea3d0_c10_scratch16BE    = 0x16BE; // fogAlphaBound (byte)
constexpr std::ptrdiff_t kFrame_66ea3d0_c10_scratch16BC    = 0x16BC; // fogAlphaSlot (u16)
constexpr std::ptrdiff_t kFrame_66ea3d0_c10_scratchC78     = 0xC78;  // passRecord_ee8 pointer
constexpr std::ptrdiff_t kFrame_66ea3d0_c10_scratchC80     = 0xC80;  // cloned pass record (72 bytes)
constexpr std::ptrdiff_t kFrame_66ea3d0_c10_scratchCF8     = 0xCF8;  // zero flag
constexpr std::ptrdiff_t kFrame_66ea3d0_c10_scratchDB8     = 0xDB8;  // draw list builder output
constexpr std::ptrdiff_t kFrame_66ea3d0_c10_scratchDC0     = 0xDC0;  // vector end pointer
constexpr std::ptrdiff_t kFrame_66ea3d0_c10_scratchDC8     = 0xDC8;  // vector data pointer
constexpr std::ptrdiff_t kFrame_66ea3d0_c10_scratchDE8     = 0xDE8;  // shared_ptr for seasons
constexpr std::ptrdiff_t kFrame_66ea3d0_c10_scratchDF0     = 0xDF0;  // byte flag at +0xDF0
constexpr std::ptrdiff_t kFrame_66ea3d0_c10_scratchEA8     = 0xEA8;  // descriptor pack pointer

// Data RVAs (accessed via native::imageBase() + RVA)
constexpr uintptr_t kRva_66ea3d0_c10_GlobalPointer = 0x1233E1B0;  // global pointer (DebugLogger** or similar)
constexpr uintptr_t kRva_66ea3d0_c10_CfgGuardSlot  = 0xF99FFA0;    // CFG guard slot (holds sub_eea6040, a jmp rax thunk)

// Note: Calls through CFG guard slot 0xF99FFA0 are modeled as indirect calls through the
// current RAX register value (reinterpret_cast<Fn>(rax)(args)), NOT via boundary::sub_eea6040.
// The guard slot contains a jmp rax thunk; the actual target is loaded into RAX before the call.

// Callees (forward declarations - lifted elsewhere)
extern "C" void sub_1ef6f90(void* rcx, void* r8);           // 0x1EF6F90
extern "C" void sub_6760a80(void* rcx, void* r8);           // 0x6760A80
extern "C" void sub_6760e60(void* rcx);                     // 0x6760E60
extern "C" void sub_675fb30(void* rcx, void* rdx);          // 0x675FB30
extern "C" void sub_675f3b0(void* rcx, void* rdx);          // 0x675F3B0
extern "C" void sub_6760710(void* rcx, void* rdx, void* r8); // 0x6760710
extern "C" void sub_e869ff0(void* rcx, void* rdx);          // 0xE869FF0
extern "C" void sub_eec6ec0(void* rcx, void* rdx, uint32_t r8d); // 0xEEC6EC0
extern "C" void sub_5aba6d0(void* rcx, void* r8);           // 0x5ABA6D0
extern "C" void sub_67e1840(void* rcx);                     // 0x67E1840
extern "C" void sub_67e23f0(void* rcx);                     // 0x67E23F0
extern "C" void sub_67e1660(void* rcx);                     // 0x67E1660
extern "C" void sub_678cf10(void* rcx, void* rdx);          // 0x678CF10
extern "C" void sub_678e1d0(void* rcx, void* rdx, void* r8, void* r9); // 0x678E1D0
extern "C" void sub_678e420(void* rcx, void* rdx, void* r8, void* r9); // 0x678E420
extern "C" void sub_5aba5c0(void* rcx);                     // 0x5ABA5C0
extern "C" void sub_5679db0(void* rcx, void* rdx, void* r8); // 0x5679DB0
extern "C" void sub_e86b370(void* rcx, void* rdx);          // 0xE86B370
extern "C" void sub_6792d90(void* rcx, void* rdx, uint32_t r8d, void* r9, void* stack20, void* stack28, void* stack30, void* stack38, void* stack40); // 0x6792D90
extern "C" void sub_aa6580(void* rcx, void* rdx, void* r8); // 0xAA6580
extern "C" void sub_678c4c0(void* rcx, void* rdx, void* r8, void* r9); // 0x678C4C0
extern "C" void sub_1770a70(void* rcx, void* r8);           // 0x1770A70
extern "C" void sub_eec59f0(void* rcx);                     // 0xEEC59F0
extern "C" void sub_eec5a10(void* rcx);                     // 0xEEC5A10
extern "C" void sub_bc090b0(void* rcx, void* rdx, void* r8); // 0xBC090B0
extern "C" void sub_678d170(void* rcx, void* rdx);          // 0x678D170
extern "C" void sub_678d3f0(void* rcx, void* r8, void* rbx); // 0x678D3F0

// Chunk state carried between step functions
// This chunk (c10) has a single entry point at 0x66EE122
// Live-in registers at entry: rbp, rbx, r13, r15, rsi, r14, r12, rax, rcx, rdx, r8, r9, xmm6..xmm15 (spilled)
struct ChunkState_66ea3d0_c10 {
    uintptr_t rbp;    // +0x00 frame base
    uintptr_t r13;    // +0x08 builder (FrameBuilder*)
    uintptr_t rbx;    // +0x10 ctx+0x48 / descriptor pointer
    uintptr_t r14;    // +0x18 ctx+0x30 / DrawItem staging base
    uintptr_t r15;    // +0x20 pass/pool owner
    uintptr_t rsi;    // +0x28 *ctx (owner)
    uintptr_t r12;    // +0x30 desc scratch
    uintptr_t rax;    // +0x38 live-in rax (used at 0x66EF2C9)
    uintptr_t rcx;    // +0x40 alternate-entry object
    uintptr_t rdx;    // +0x48 scratch
    uintptr_t r8;     // +0x50 scratch
    uintptr_t r9;     // +0x58 scratch
    // xmm6..xmm15 are at rbp+0x16E0..rbp+0x1770 (accessed via frame)
};

// Successor RVAs returned by the step function
constexpr uintptr_t kNext_66ea3d0_c10_continue   = 0x66EF308; // fall-through to chunk c11 (body B prologue)
constexpr uintptr_t kNext_66ea3d0_c10_exit_ec630 = 0x66EC630; // early exit to loop continue (0x66EC630)
constexpr uintptr_t kNext_66ea3d0_c10_exit_f6e3b = 0x66F6E3B; // exit to phase 7
constexpr uintptr_t kNext_66ea3d0_c10_exit_f8f0b = 0x66F8F0B; // vector reserve overflow
constexpr uintptr_t kNext_66ea3d0_c10_exit_f8b50 = 0x66F8B50; // mutex lock failure
constexpr uintptr_t kNext_66ea3d0_c10_exit_f8b5b = 0x66F8B5B; // recursion limit
constexpr uintptr_t kNext_66ea3d0_c10_exit_f82b5 = 0x66F82B5; // rb-tree invalid node
constexpr uintptr_t kNext_66ea3d0_c10_exit_f81df = 0x66F81DF; // rb-tree invalid node
constexpr uintptr_t kNext_66ea3d0_c10_exit_f82bb = 0x66F82BB; // large block guard
constexpr uintptr_t kNext_66ea3d0_c10_exit_f6e04 = 0x66F6E04; // vector empty
constexpr uintptr_t kNext_66ea3d0_c10_exit_f6dfd = 0x66F6DFD; // vector end
constexpr uintptr_t kNext_66ea3d0_c10_exit_f1de8 = 0x66F1DE8; // pool full (0x8A0)
constexpr uintptr_t kNext_66ea3d0_c10_exit_f1dfc = 0x66F1DFC; // pool full (0x8A0)
constexpr uintptr_t kNext_66ea3d0_c10_exit_f0c67 = 0x66F0C67; // pool full (0x8A8)
constexpr uintptr_t kNext_66ea3d0_c10_exit_f0c7b = 0x66F0C7B; // pool full (0x8A8)
constexpr uintptr_t kNext_66ea3d0_c10_exit_f0271 = 0x66F0271; // kind not 9/5
constexpr uintptr_t kNext_66ea3d0_c10_exit_f025d = 0x66F025D; // seasons resource null
constexpr uintptr_t kNext_66ea3d0_c10_exit_f025f = 0x66F025F; // seasons resource taken
constexpr uintptr_t kNext_66ea3d0_c10_exit_f11f7 = 0x66F11F7; // kind not 9/5 (alt)
constexpr uintptr_t kNext_66ea3d0_c10_exit_f11e3 = 0x66F11E3; // seasons resource null (alt)
constexpr uintptr_t kNext_66ea3d0_c10_exit_f11e5 = 0x66F11E5; // seasons resource taken (alt)

// Layout assertion: ChunkState size
static_assert(sizeof(ChunkState_66ea3d0_c10) == 0x60, "ChunkState_66ea3d0_c10 layout mismatch");

// The step function for chunk c10 (0x66EE122..0x66EF308)
// Returns the successor RVA
uintptr_t sub_66ea3d0_c10_step(ChunkState_66ea3d0_c10& s);

} // namespace native
