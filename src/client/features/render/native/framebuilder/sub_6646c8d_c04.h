// Chunk header for sub_6646c8d chunk 0x664be59..0x664d2cc (part 5/7).
// Unit U-EX4.6646c8d.c04 -- sub_6646c8d, 1.26.62.01, framebuilder.
// Static inline step function; live state in ChunkState_6646c8d_c04, documented in
// docs/functions/6646c8d.md section 'Chunk state' (see also docs/data/native_chunks/6646c8d.tsv row 5).
// Every offset below is [V] from rdis dis of the chunk listing.
#pragma once

#include <cstddef>
#include <cstdint>

namespace native {

// Callees of this chunk. Direct calls go to functions classified `lift`
// (docs/data/native_functions.tsv); declared with the exact ABI their call sites use.
// Boundary STL calls (sub_1ef6f90, sub_1770a70) go through native::boundary:: wrappers.
// Indirect calls via call qword ptr [0xF99FFA0] call the pointer in RAX (rule 74), not sub_eea6040.

// 0x67750C0 (3 stack args: a4=[rsp+0x20], a5=[rsp+0x28], a6=[rsp+0x30])
extern "C" std::uintptr_t sub_67750c0(void* rcx, void* rdx, void* r8, void* r9, void* a4, void* a5, void* a6);
// 0x67DC7E0 (3 stack args)
extern "C" std::uintptr_t sub_67dc7e0(void* rcx, void* rdx, void* r8, void* r9, void* a4, void* a5, void* a6);
// 0x66E6240
extern "C" std::uintptr_t sub_66e6240(void* rcx, void* rdx, void* r8, void* r9);
// 0x67DCFE0 (3 stack args)
extern "C" std::uintptr_t sub_67dcfe0(void* rcx, void* rdx, void* r8, void* r9, void* a4, void* a5, void* a6);
// 0x67DD8B0 (3 stack args)
extern "C" std::uintptr_t sub_67dd8b0(void* rcx, void* rdx, void* r8, void* r9, void* a4, void* a5, void* a6);
// 0xE935700
extern "C" std::uintptr_t sub_e935700(void* rcx, void* rdx, void* r8, void* r9);
// 0x67D0750
extern "C" std::uintptr_t sub_67d0750(void* rcx, void* rdx, void* r8, void* r9);
// 0xE869FF0
extern "C" std::uintptr_t sub_e869ff0(void* rcx, void* rdx, void* r8, void* r9);
// 0xE86A0D0
extern "C" std::uintptr_t sub_e86a0d0(void* rcx, void* rdx, void* r8, void* r9);
// 0x67D0B00
extern "C" std::uintptr_t sub_67d0b00(void* rcx, void* rdx, void* r8, void* r9);
// 0x66E6C20
extern "C" std::uintptr_t sub_66e6c20(void* rcx, void* rdx, void* r8, void* r9);
// 0x66E6380
extern "C" std::uintptr_t sub_66e6380(void* rcx, void* rdx, void* r8, void* r9);
// 0x67E7400 (3 stack args)
extern "C" std::uintptr_t sub_67e7400(void* rcx, void* rdx, void* r8, void* r9, void* a4, void* a5, void* a6);
// 0x673CB40
extern "C" std::uintptr_t sub_673cb40(void* rcx, void* rdx, void* r8, void* r9);
// 0x66E6DA0
extern "C" std::uintptr_t sub_66e6da0(void* rcx, void* rdx, void* r8, void* r9);
// 0x7E6D0
extern "C" std::uintptr_t sub_7e6d0(void* rcx, void* rdx, void* r8, void* r9);
// 0x6693850 (returns pointer in rax)
extern "C" std::uintptr_t sub_6693850(void* rcx, void* rdx, void* r8, void* r9);
// 0x5ABA5C0 (returns pointer in rax)
extern "C" std::uintptr_t sub_5aba5c0(void* rcx, void* rdx, void* r8, void* r9);
// 0x675F3B0
extern "C" std::uintptr_t sub_675f3b0(void* rcx, void* rdx, void* r8, void* r9);
// 0x6760710
extern "C" std::uintptr_t sub_6760710(void* rcx, void* rdx, void* r8, void* r9);
// 0x6760A80
extern "C" std::uintptr_t sub_6760a80(void* rcx, void* rdx, void* r8, void* r9);
// 0x675FB30
extern "C" std::uintptr_t sub_675fb30(void* rcx, void* rdx, void* r8, void* r9);
// 0x6760E60
extern "C" std::uintptr_t sub_6760e60(void* rcx, void* rdx, void* r8, void* r9);

// Boundary STL callees (docs/data/native_boundary.tsv: sub_1ef6f90, sub_1770a70).
namespace boundary {
extern "C" std::uintptr_t sub_1ef6f90(void* rcx, void* rdx, void* r8, void* r9);
extern "C" std::uintptr_t sub_1770a70(void* rcx, void* rdx, void* r8, void* r9);
} // namespace boundary

} // namespace native

namespace native { namespace framebuilder {

using u8  = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using up  = std::uintptr_t;

// --- Chunk constants ---------------------------------------------------------
static constexpr up         kC04FnRva       = 0x6646c8d; // function RVA (LIFT marker)
static constexpr up         kC04ChunkStart  = 0x664be59; // range start (first instr 0x664be5a; 0x664be59 is tail of c03's lock inc)
static constexpr up         kC04ChunkEnd    = 0x664d2cc; // range end (exclusive; last instr 0x664d2c8 call 0x1770A70)
static constexpr std::size_t kC04FrameBytes = 0x9B8;     // sub rsp,0x9B8 in the prologue

// --- Named frame offsets touched by this chunk (rbp-relative, [V] from listing) ---
static constexpr std::ptrdiff_t kC04Off268 = 0x268;  // 16 bytes (record)
static constexpr std::ptrdiff_t kC04Off270 = 0x270;  // qword
static constexpr std::ptrdiff_t kC04Off278 = 0x278;  // qword
static constexpr std::ptrdiff_t kC04Off280 = 0x280;  // word (r15w)
static constexpr std::ptrdiff_t kC04Off288 = 0x288;  // 16 bytes
static constexpr std::ptrdiff_t kC04Off298 = 0x298;  // 16 bytes
static constexpr std::ptrdiff_t kC04Off2A8 = 0x2A8;  // qword
static constexpr std::ptrdiff_t kC04Off2C0 = 0x2C0;  // byte
static constexpr std::ptrdiff_t kC04Off2B0 = 0x2B0;  // 16 bytes
static constexpr std::ptrdiff_t kC04Off398 = 0x398;  // byte
static constexpr std::ptrdiff_t kC04Off3A0 = 0x3A0;  // 16 bytes
static constexpr std::ptrdiff_t kC04Off3B0 = 0x3B0;  // qword
static constexpr std::ptrdiff_t kC04Off5A0 = 0x5A0;  // 16 bytes
static constexpr std::ptrdiff_t kC04Off5B0 = 0x5B0;  // qword
static constexpr std::ptrdiff_t kC04Off5C8 = 0x5C8;  // word
static constexpr std::ptrdiff_t kC04Off5CA = 0x5CA;  // word
static constexpr std::ptrdiff_t kC04Off5CC = 0x5CC;  // word
static constexpr std::ptrdiff_t kC04Off5DE = 0x5DE;  // word
static constexpr std::ptrdiff_t kC04Off5E2 = 0x5E2;  // word
static constexpr std::ptrdiff_t kC04Off220 = 0x220;  // 16 bytes
static constexpr std::ptrdiff_t kC04Off224 = 0x224;  // dword
static constexpr std::ptrdiff_t kC04Off228 = 0x228;  // dword
static constexpr std::ptrdiff_t kC04Off27C = 0x27C;  // qword
static constexpr std::ptrdiff_t kC04Off358 = 0x358;  // qword
static constexpr std::ptrdiff_t kC04Off360 = 0x360;  // word
static constexpr std::ptrdiff_t kC04Off368 = 0x368;  // qword
static constexpr std::ptrdiff_t kC04Off370 = 0x370;  // dword
static constexpr std::ptrdiff_t kC04Off374 = 0x374;  // byte
static constexpr std::ptrdiff_t kC04Off375 = 0x375;  // byte
static constexpr std::ptrdiff_t kC04Off378 = 0x378;  // qword
static constexpr std::ptrdiff_t kC04Off37C = 0x37C;  // qword
static constexpr std::ptrdiff_t kC04Off380 = 0x380;  // dword
static constexpr std::ptrdiff_t kC04Off384 = 0x384;  // byte
static constexpr std::ptrdiff_t kC04Off388 = 0x388;  // 16 bytes
static constexpr std::ptrdiff_t kC04Off3C8 = 0x3C8;  // byte
static constexpr std::ptrdiff_t kC04Off3D0 = 0x3D0;  // 16 bytes
static constexpr std::ptrdiff_t kC04Off3E0 = 0x3E0;  // 8 bytes
static constexpr std::ptrdiff_t kC04Off3E8 = 0x3E8;  // byte
static constexpr std::ptrdiff_t kC04Off3EC = 0x3EC;  // 16 bytes
static constexpr std::ptrdiff_t kC04Off3FC = 0x3FC;  // byte
static constexpr std::ptrdiff_t kC04Off400 = 0x400;  // 16 bytes
static constexpr std::ptrdiff_t kC04Off450 = 0x450;  // qword
static constexpr std::ptrdiff_t kC04Off458 = 0x458;  // 16 bytes
static constexpr std::ptrdiff_t kC04Off4D0 = 0x4D0;  // qword
static constexpr std::ptrdiff_t kC04Off4D8 = 0x4D8;  // byte
static constexpr std::ptrdiff_t kC04Off4E0 = 0x4E0;  // 16 bytes
static constexpr std::ptrdiff_t kC04Off580 = 0x580;  // byte
static constexpr std::ptrdiff_t kC04Off598 = 0x598;  // byte
static constexpr std::ptrdiff_t kC04Off5A8 = 0x5A8;  // qword
static constexpr std::ptrdiff_t kC04Off608 = 0x608;  // 16 bytes
static constexpr std::ptrdiff_t kC04Off618 = 0x618;  // 16 bytes
static constexpr std::ptrdiff_t kC04Off628 = 0x628;  // 16 bytes
static constexpr std::ptrdiff_t kC04Off638 = 0x638;  // 16 bytes
static constexpr std::ptrdiff_t kC04Off648 = 0x648;  // 16 bytes
static constexpr std::ptrdiff_t kC04Off658 = 0x658;  // word
static constexpr std::ptrdiff_t kC04Off5BA = 0x5BA;  // word
static constexpr std::ptrdiff_t kC04Off620 = 0x620;  // qword
static constexpr std::ptrdiff_t kC04Off1A8 = 0x1A8;  // qword (rdi-relative pass key)
static constexpr std::ptrdiff_t kC04Off1E8 = 0x1E8;  // byte flag
static constexpr std::ptrdiff_t kC04Off301 = 0x301;  // byte flag
static constexpr std::ptrdiff_t kC04Off311 = 0x311;  // byte flag
static constexpr std::ptrdiff_t kC04Off319 = 0x319;  // byte flag
static constexpr std::ptrdiff_t kC04Off321 = 0x321;  // byte flag
static constexpr std::ptrdiff_t kC04Off330 = 0x330;  // word
static constexpr std::ptrdiff_t kC04Off332 = 0x332;  // byte flag
static constexpr std::ptrdiff_t kC04Off338 = 0x338;  // dword
static constexpr std::ptrdiff_t kC04Off33C = 0x33C;  // byte flag
static constexpr std::ptrdiff_t kC04Off351 = 0x351;  // byte flag
static constexpr std::ptrdiff_t kC04Off364 = 0x364;  // qword (movlps target)
static constexpr std::ptrdiff_t kC04Off36C = 0x36C;  // byte flag
static constexpr std::ptrdiff_t kC04Off40 = 0x40;    // qword
static constexpr std::ptrdiff_t kC04Off745 = 0x745;  // qword
static constexpr std::ptrdiff_t kC04Off74C = 0x74C;  // qword
static constexpr std::ptrdiff_t kC04Off750 = 0x750;  // qword
static constexpr std::ptrdiff_t kC04Off758 = 0x758;  // 16 bytes
static constexpr std::ptrdiff_t kC04Off768 = 0x768;  // 16 bytes
static constexpr std::ptrdiff_t kStkFlag      = 0x870;  // byte flag
static constexpr std::ptrdiff_t kStkVisitorThis = 0x898; // qword

// --- Additional frame offsets used in part 3 (0x664ca42..0x664d2c8) ---
static constexpr std::ptrdiff_t kC04Off10   = 0x10;   // qword
static constexpr std::ptrdiff_t kC04Off18   = 0x18;   // qword
static constexpr std::ptrdiff_t kC04Off1A0  = 0x1A0;  // qword
static constexpr std::ptrdiff_t kC04Off20   = 0x20;   // dword
static constexpr std::ptrdiff_t kC04Off24   = 0x24;   // dword
static constexpr std::ptrdiff_t kC04Off28   = 0x28;   // dword
static constexpr std::ptrdiff_t kC04Off2C   = 0x2C;   // qword
static constexpr std::ptrdiff_t kC04Off34   = 0x34;   // dword
static constexpr std::ptrdiff_t kC04Off708  = 0x708;  // qword
static constexpr std::ptrdiff_t kC04Off710  = 0x710;  // qword
static constexpr std::ptrdiff_t kC04Off718  = 0x718;  // byte
static constexpr std::ptrdiff_t kC04Off720  = 0x720;  // 16 bytes
static constexpr std::ptrdiff_t kC04Off730  = 0x730;  // qword
static constexpr std::ptrdiff_t kC04Off740  = 0x740;  // qword
static constexpr std::ptrdiff_t kC04Off744  = 0x744;  // byte
static constexpr std::ptrdiff_t kC04Off748  = 0x748;  // qword
static constexpr std::ptrdiff_t kC04Off754  = 0x754;  // byte
static constexpr std::ptrdiff_t kC04Off7B8  = 0x7B8;  // dword
static constexpr std::ptrdiff_t kC04Off7BC  = 0x7BC;  // dword
static constexpr std::ptrdiff_t kC04Off780  = 0x780;  // byte
static constexpr std::ptrdiff_t kC04Off1F0  = 0x1F0;  // 16 bytes
static constexpr std::ptrdiff_t kC04Off1F8  = 0x1F8;  // qword
static constexpr std::ptrdiff_t kC04Off3A8  = 0x3A8;  // 16 bytes
static constexpr std::ptrdiff_t kC04Off790  = 0x790;  // qword
static constexpr std::ptrdiff_t kC04Off3B8  = 0x3B8;  // qword
static constexpr std::ptrdiff_t kC04Off2D8  = 0x2D8;  // qword
static constexpr std::ptrdiff_t kC04Off294  = 0x294;  // byte
static constexpr std::ptrdiff_t kC04Off29C  = 0x29C;  // dword
static constexpr std::ptrdiff_t kC04Off2A0  = 0x2A0;  // dword
static constexpr std::ptrdiff_t kC04Off2A4  = 0x2A4;  // dword
static constexpr std::ptrdiff_t kC04Off5F8  = 0x5F8;  // 16 bytes
static constexpr std::ptrdiff_t kC04Off5E8  = 0x5E8;  // 16 bytes
static constexpr std::ptrdiff_t kC04Off5D8  = 0x5D8;  // byte
static constexpr std::ptrdiff_t kC04Off5B8  = 0x5B8;  // byte

// rsi-relative object offsets (rsi = sub_5aba5c0 return pointer, not frame-relative)
// These are object-relative, not [rbp+off], so no kC04Off constant needed.
// [rsi+0x770], [rsi+0x778], [rsi+0x768], [rsi+0x760], [rsi+0x758], [rsi+0x750],
// [rsi+0x648], [rsi+0x650], [rsi+0xC8], [rsi+0xD0], [rsi+0xC0], [rsi+0x830],
// [rsi+0x838], [rsi+0x828], [rsi+0x8A8], [rsi+0x8B0], [rsi+0x680], [rsi+0x688]
static constexpr std::ptrdiff_t kC04Off7C0 = 0x7C0;  // qword
static constexpr std::ptrdiff_t kC04Off7C8 = 0x7C8;  // qword
static constexpr std::ptrdiff_t kC04Off7D0 = 0x7D0;  // qword
static constexpr std::ptrdiff_t kC04Off7E8 = 0x7E8;  // 16 bytes
static constexpr std::ptrdiff_t kC04Off7F0 = 0x7F0;  // qword
static constexpr std::ptrdiff_t kC04Off7F8 = 0x7F8;  // 16 bytes
static constexpr std::ptrdiff_t kC04Off800 = 0x800;  // 16 bytes
static constexpr std::ptrdiff_t kC04Off808 = 0x808;  // qword
static constexpr std::ptrdiff_t kC04Off810 = 0x810;  // qword
static constexpr std::ptrdiff_t kC04Off818 = 0x818;  // byte
static constexpr std::ptrdiff_t kC04Off8A0 = 0x8A0;  // qword

// --- Data references ---------------------------------------------------------
static constexpr up kC04DataF2bf33c  = 0xF2BF33C;  // in-chunk jump table (switch on [rbp+0x778])
static constexpr up kC04SlotF99ffa0  = 0xF99FFA0;  // indirect-call guard slot
static constexpr up kC04Data1233e1b0 = 0x1233E1B0; // allocator/cookie object pointer

// --- Chunk state -------------------------------------------------------------
// Live-in at 0x664be5a: rbp (frame base), r15 (read at mov [rbp+0x280],r15w),
// rdi (read at cmp byte ptr [rdi+0x89],1), r14 (read at mov [rbp+0x28],r14d),
// xmm0 (read at movups [rbp+0x268],xmm0). Other GPRs are written before read but
// are carried for completeness. rbp holds the frame base; [rbp+off] == fb[off].
// Uses byte arrays for SIMD registers to avoid alignment padding; converted to __m128i in step function.
struct ChunkState_6646c8d_c04 {
    up   rax;              // +0x00
    up   rbx;              // +0x08
    up   rcx;              // +0x10
    up   rdx;              // +0x18
    up   rsi;              // +0x20
    up   rdi;              // +0x28 live-in
    up   r8;               // +0x30
    up   r9;               // +0x38
    up   r10;              // +0x40
    up   r11;              // +0x48
    up   r12;              // +0x50
    up   r13;              // +0x58
    up   r14;              // +0x60 live-in
    up   r15;              // +0x68 live-in
    up   rbp;              // +0x70 live-in (frame base)
    u8   xmm0[16];         // +0x78 live-in
    u8   xmm1[16];         // +0x88
    u8   xmm2[16];         // +0x98
    u8   xmm3[16];         // +0xA8
    up   nextRva;          // +0xB8 control-transfer target, 0 = continue
    u8   transfer;         // +0xC0 true when the chunk transferred control
    u8   pad[7];           // +0xC1 padding to 0xC8
};
static_assert(offsetof(ChunkState_6646c8d_c04, rax)    == 0x00, "c04 state rax");
static_assert(offsetof(ChunkState_6646c8d_c04, rdi)    == 0x28, "c04 state rdi");
static_assert(offsetof(ChunkState_6646c8d_c04, r14)    == 0x60, "c04 state r14");
static_assert(offsetof(ChunkState_6646c8d_c04, r15)    == 0x68, "c04 state r15");
static_assert(offsetof(ChunkState_6646c8d_c04, rbp)    == 0x70, "c04 state rbp");
static_assert(offsetof(ChunkState_6646c8d_c04, xmm0)   == 0x78, "c04 state xmm0");
static_assert(offsetof(ChunkState_6646c8d_c04, xmm3)   == 0xA8, "c04 state xmm3");
static_assert(offsetof(ChunkState_6646c8d_c04, nextRva)== 0xB8, "c04 state nextRva");
static_assert(offsetof(ChunkState_6646c8d_c04, transfer)== 0xC0, "c04 state transfer");
static_assert(sizeof(ChunkState_6646c8d_c04) == 0xC8, "c04 state size");
static_assert(kC04FrameBytes == 0x9B8, "c04 frame size");

// Chunk step function. Translates [0x664be59, 0x664d2cc) instruction for instruction.
static inline void sub_6646c8d_c04_step(ChunkState_6646c8d_c04* state);

} } // namespace native::framebuilder