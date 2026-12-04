// Chunk header for sub_6646c8d chunk 0x6648100..0x6649573 (part 2/7).
// Unit U-EX4.6646c8d.c01 -- sub_6646c8d, 1.26.62.01, framebuilder.
// Static inline step function; live state in ChunkState_6646c8d_c02, documented in
// docs/functions/6646c8d.md section 'Chunk state' (see also docs/data/native_chunks/6646c8d.tsv row 2).
// Every offset below is [V] from rdis dis of the chunk listing (dis_6648100_1.txt + dis_66490fc_2.txt).
#pragma once

#include <cstddef>
#include <cstdint>

namespace native {

// Callees of this chunk. Direct calls go to functions classified `lift` (docs/data/native_functions.tsv);
// they are declared with the exact ABI their call sites use.
// Boundary STL calls (sub_58f330, sub_82be0, sub_539dd40) go through native::boundary:: wrappers.
// Indirect calls via call qword ptr [0xF99FFA0] call the pointer in RAX (rule 74), not sub_eea6040.

// 0x66A0F60
extern "C" void sub_66a0f60(void* rcx, void* rdx, void* r8, void* r9);
// 0xE869FF0
extern "C" void sub_e869ff0(void* rcx, void* rdx, void* r8, void* r9);
// 0x567CF50
extern "C" void sub_567cf50(void* rcx, void* rdx, void* r8, void* r9);
// 0x567D9F0
extern "C" void sub_567d9f0(void* rcx, void* rdx, void* r8, void* r9);
// 0x567D280
extern "C" void sub_567d280(void* rcx, void* rdx, void* r8, void* r9);
// 0x9B020
extern "C" void sub_9b020(void* rcx, void* rdx, void* r8, void* r9);
// 0x567DBB0
extern "C" void sub_567dbb0(void* rcx, void* rdx, void* r8, void* r9);
// 0x567E2B0
extern "C" void sub_567e2b0(void* rcx, void* rdx, void* r8, void* r9);
// 0xBCBF730
extern "C" void sub_bcbf730(void* rcx, void* rdx, void* r8, void* r9);
// 0xEEC5A10
extern "C" void sub_eec5a10(void* rcx, void* rdx, void* r8, void* r9);
// 0xE86B370
extern "C" void sub_e86b370(void* rcx, void* rdx, void* r8, void* r9);
// 0xBBD7C70
extern "C" void sub_bbd7c70(void* rcx, void* rdx, void* r8, void* r9);
// 0x4DEDD00
extern "C" void sub_4dedd00(void* rcx, void* rdx, void* r8, void* r9);
// 0xBCABA00
extern "C" void sub_bcaba00(void* rcx, void* rdx, void* r8, void* r9);
// 0xBBD7F70
extern "C" void sub_bbd7f70(void* rcx, void* rdx, void* r8, void* r9);
// 0x6693320
extern "C" void sub_6693320(void* rcx, void* rdx, void* r8, void* r9);
// 0x66E75F0
extern "C" void sub_66e75f0(void* rcx, void* rdx, void* r8, void* r9);
// 0x6698060
extern "C" void sub_6698060(void* rcx, void* rdx, void* r8, void* r9);
// 0x5679DB0
extern "C" void sub_5679db0(void* rcx, void* rdx, void* r8, void* r9);
// 0xEEC6EC0 (file2, out-of-range per call list but may be in range via boundary?)
extern "C" void sub_eec6ec0(void* rcx, void* rdx, void* r8, void* r9);

// Boundary STL callees (docs/data/native_boundary.tsv: sub_58f330, sub_82be0, sub_539dd40).
namespace boundary {
extern "C" void sub_58f330(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void sub_82be0(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void sub_539dd40(void* rcx, void* rdx, void* r8, void* r9);
} // namespace boundary

} // namespace native

namespace native { namespace framebuilder {

using u8  = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using up  = std::uintptr_t;

// --- Chunk constants ---------------------------------------------------------
static constexpr up         kC02FnRva       = 0x6646c8d; // function RVA (LIFT marker)
static constexpr up         kC02ChunkStart  = 0x6648100; // first instruction (inclusive)
static constexpr up         kC02ChunkEnd    = 0x6649573; // range end (exclusive)
static constexpr std::size_t kC02FrameBytes = 0x9B8;     // sub rsp,0x9B8 in the prologue

// --- Frame offsets touched by this chunk (rbp-relative, [V] from listing) -----
static constexpr std::ptrdiff_t kC02Off5A4 = 0x5A4;  // dword
static constexpr std::ptrdiff_t kC02Off5A8 = 0x5A8;  // byte
static constexpr std::ptrdiff_t kC02Off5AC = 0x5AC;  // dword
static constexpr std::ptrdiff_t kC02Off5B0 = 0x5B0;  // word
static constexpr std::ptrdiff_t kC02Off5B2 = 0x5B2;  // byte
static constexpr std::ptrdiff_t kC02Off5B4 = 0x5B4;  // dword
static constexpr std::ptrdiff_t kC02Off5B8 = 0x5B8;  // byte
static constexpr std::ptrdiff_t kC02Off5BC = 0x5BC;  // 16 bytes (xmm)
static constexpr std::ptrdiff_t kC02Off5C8 = 0x5C8;  // 16 bytes (xmm)
static constexpr std::ptrdiff_t kC02Off5D8 = 0x5D8;  // byte
static constexpr std::ptrdiff_t kC02Off5DC = 0x5DC;  // qword
static constexpr std::ptrdiff_t kC02Off5E4 = 0x5E4;  // dword
static constexpr std::ptrdiff_t kC02Off5E8 = 0x5E8;  // byte
static constexpr std::ptrdiff_t kC02Off5EC = 0x5EC;  // qword
static constexpr std::ptrdiff_t kC02Off5F2 = 0x5F2;  // qword
static constexpr std::ptrdiff_t kC02Off5FA = 0x5FA;  // byte
static constexpr std::ptrdiff_t kC02Off600 = 0x600;  // qword
static constexpr std::ptrdiff_t kC02Off608 = 0x608;  // r12 base
static constexpr std::ptrdiff_t kC02Off680 = 0x680;  // qword
static constexpr std::ptrdiff_t kC02Off840 = 0x840;  // qword
static constexpr std::ptrdiff_t kC02Off688 = 0x688;  // 16 bytes (xmm0)
static constexpr std::ptrdiff_t kC02Off698 = 0x698;  // 16 bytes (xmm1)
static constexpr std::ptrdiff_t kC02Off6A8 = 0x6A8;  // 16 bytes (xmm2)
static constexpr std::ptrdiff_t kC02Off6B8 = 0x6B8;  // 16 bytes (xmm3)
static constexpr std::ptrdiff_t kC02Off6C8 = 0x6C8;  // byte
static constexpr std::ptrdiff_t kC02Off180 = 0x180;  // byte
static constexpr std::ptrdiff_t kC02Off140 = 0x140;  // 16 bytes
static constexpr std::ptrdiff_t kC02Off150 = 0x150;  // 16 bytes
static constexpr std::ptrdiff_t kC02Off160 = 0x160;  // 16 bytes
static constexpr std::ptrdiff_t kC02Off170 = 0x170;  // 16 bytes
static constexpr std::ptrdiff_t kC02Off8A0 = 0x8A0;  // qword
static constexpr std::ptrdiff_t kC02Off880 = 0x880;  // qword
static constexpr std::ptrdiff_t kC02Off220 = 0x220;  // 16 bytes (record)
static constexpr std::ptrdiff_t kC02Off228 = 0x228;  // qword
static constexpr std::ptrdiff_t kC02Off22C = 0x22C;
static constexpr std::ptrdiff_t kC02Off10 = 0x10;   // qword
static constexpr std::ptrdiff_t kC02Off18 = 0x18;   // qword
static constexpr std::ptrdiff_t kC02Off170 = 0x170; // qword
static constexpr std::ptrdiff_t kC02Off80 = 0x80;
static constexpr std::ptrdiff_t kC02Off40 = 0x40;
static constexpr std::ptrdiff_t kC02Off8C = 0x8C;
static constexpr std::ptrdiff_t kC02Off5A0 = 0x5A0;
static constexpr std::ptrdiff_t kC02Off52 = 0x52;
static constexpr std::ptrdiff_t kC02Off48 = 0x48;
static constexpr std::ptrdiff_t kC02Off90 = 0x90;
static constexpr std::ptrdiff_t kC02Off7C0 = 0x7C0;
static constexpr std::ptrdiff_t kC02Off7C8 = 0x7C8;
static constexpr std::ptrdiff_t kC02Off7F8 = 0x7F8;
static constexpr std::ptrdiff_t kC02Off802 = 0x802;
static constexpr std::ptrdiff_t kC02Off740 = 0x740;
static constexpr std::ptrdiff_t kC02Off742 = 0x742;
static constexpr std::ptrdiff_t kC02Off798 = 0x798;
static constexpr std::ptrdiff_t kC02Off144 = 0x144;
static constexpr std::ptrdiff_t kC02Off154 = 0x154;
static constexpr std::ptrdiff_t kC02Off158 = 0x158;
static constexpr std::ptrdiff_t kC02Off1A0 = 0x1A0;
static constexpr std::ptrdiff_t kC02Off1B0 = 0x1B0;
static constexpr std::ptrdiff_t kC02Off1C0 = 0x1C0;
static constexpr std::ptrdiff_t kC02Off1D0 = 0x1D0;
static constexpr std::ptrdiff_t kC02Off1E0 = 0x1E0;
static constexpr std::ptrdiff_t kC02Off80_2 = 0x80;
static constexpr std::ptrdiff_t kC02Off48_2 = 0x48;
static constexpr std::ptrdiff_t kC02Off50 = 0x50;
static constexpr std::ptrdiff_t kC02Off238 = 0x238;
static constexpr std::ptrdiff_t kC02Off248 = 0x248;
static constexpr std::ptrdiff_t kC02Off258 = 0x258;
static constexpr std::ptrdiff_t kC02Off268 = 0x268;
static constexpr std::ptrdiff_t kC02Off278 = 0x278;
static constexpr std::ptrdiff_t kC02Off280 = 0x280;
static constexpr std::ptrdiff_t kC02Off290 = 0x290;
static constexpr std::ptrdiff_t kC02Off294 = 0x294;
static constexpr std::ptrdiff_t kC02Off298 = 0x298;
static constexpr std::ptrdiff_t kC02Off2A8 = 0x2A8;
static constexpr std::ptrdiff_t kC02Off2B8 = 0x2B8;
static constexpr std::ptrdiff_t kC02Off2C7 = 0x2C7;
static constexpr std::ptrdiff_t kC02Off2D8 = 0x2D8;
static constexpr std::ptrdiff_t kC02Off2E0 = 0x2E0;
static constexpr std::ptrdiff_t kC02Off358 = 0x358;
static constexpr std::ptrdiff_t kC02Off360 = 0x360;
static constexpr std::ptrdiff_t kC02Off368 = 0x368;
static constexpr std::ptrdiff_t kC02Off748 = 0x748;
static constexpr std::ptrdiff_t kC02Off378 = 0x378;
static constexpr std::ptrdiff_t kC02Off750 = 0x750;
static constexpr std::ptrdiff_t kC02Off388 = 0x388;
static constexpr std::ptrdiff_t kC02Off3A0 = 0x3A0;
static constexpr std::ptrdiff_t kC02Off778 = 0x778;
static constexpr std::ptrdiff_t kC02Off390 = 0x390;

// --- Data references ---------------------------------------------------------
static constexpr up kC02Data1233e1a8 = 0x1233E1A8; // allocator object pointer
static constexpr up kC02SlotF99ffa0  = 0xF99FFA0;  // indirect call slot
static constexpr up kC02Data129f8310 = 0x129F8310; // gameData global
static constexpr up kC02Data129f9340 = 0x129F9340; // gameData global
static constexpr up kC02Data128767c8 = 0x128767C8; // gameData global
static constexpr up kC02Data129f9338 = 0x129F9338; // gameData global
static constexpr up kC02Data129f9220 = 0x129F9220; // gameData global
static constexpr up kC02Data129f9218 = 0x129F9218; // gameData global
static constexpr up kC02DataF2bf34c  = 0xF2BF34C;  // jump table
static constexpr up kC02DataF09aa70  = 0xF09AA70;  // vtable
static constexpr up kC02DataF2bf37c  = 0xF2BF37C;  // jump table

// --- Chunk state -------------------------------------------------------------
// Live at 0x6648100 (entry): rax (read at add [rax],al), rbp, r15, r14, r8, rsi, rdi.
// xmm0-xmm3 read at 0x66481f8-0x6648206 before being written.
struct ChunkState_6646c8d_c02 {
    up   rax;          // +0x00 live-in (read at add [rax],al)
    up   rbx;          // +0x08
    up   rcx;          // +0x10
    up   rdx;          // +0x18
    up   rsi;          // +0x20 live-in (read at mov rax,[rsi])
    up   rdi;          // +0x28 live-in (read at movups xmm0,[rdi+0x10])
    up   r8;           // +0x30 live-in (read at add r8,0x20)
    up   r9;           // +0x38
    up   r10;          // +0x40
    up   r11;          // +0x48
    up   r12;          // +0x50
    up   r13;          // +0x58
    up   r14;          // +0x60 live-in (read at mov rbx,r14)
    up   r15;          // +0x68 live-in (read at mov rdx,r15)
    up   rbp;          // +0x70 live-in
    __m128i xmm0;      // +0x78
    __m128i xmm1;      // +0x88
    __m128i xmm2;      // +0x98
    __m128i xmm3;      // +0xA8
    up   nextRva;      // +0xB8 control transfer target, 0 = continue
    u8   transfer;     // +0xC0 true when the chunk transferred control
};
static_assert(offsetof(ChunkState_6646c8d_c02, rax)    == 0x00, "c02 state rax");
static_assert(offsetof(ChunkState_6646c8d_c02, rbx)    == 0x08, "c02 state rbx");
static_assert(offsetof(ChunkState_6646c8d_c02, rcx)    == 0x10, "c02 state rcx");
static_assert(offsetof(ChunkState_6646c8d_c02, rdx)    == 0x18, "c02 state rdx");
static_assert(offsetof(ChunkState_6646c8d_c02, rsi)    == 0x20, "c02 state rsi");
static_assert(offsetof(ChunkState_6646c8d_c02, rdi)    == 0x28, "c02 state rdi");
static_assert(offsetof(ChunkState_6646c8d_c02, r8)     == 0x30, "c02 state r8");
static_assert(offsetof(ChunkState_6646c8d_c02, r9)     == 0x38, "c02 state r9");
static_assert(offsetof(ChunkState_6646c8d_c02, r10)    == 0x40, "c02 state r10");
static_assert(offsetof(ChunkState_6646c8d_c02, r11)    == 0x48, "c02 state r11");
static_assert(offsetof(ChunkState_6646c8d_c02, r12)    == 0x50, "c02 state r12");
static_assert(offsetof(ChunkState_6646c8d_c02, r13)    == 0x58, "c02 state r13");
static_assert(offsetof(ChunkState_6646c8d_c02, r14)    == 0x60, "c02 state r14");
static_assert(offsetof(ChunkState_6646c8d_c02, r15)    == 0x68, "c02 state r15");
static_assert(offsetof(ChunkState_6646c8d_c02, rbp)    == 0x70, "c02 state rbp");
static_assert(offsetof(ChunkState_6646c8d_c02, xmm0)   == 0x78, "c02 state xmm0");
static_assert(offsetof(ChunkState_6646c8d_c02, xmm1)   == 0x88, "c02 state xmm1");
static_assert(offsetof(ChunkState_6646c8d_c02, xmm2)   == 0x98, "c02 state xmm2");
static_assert(offsetof(ChunkState_6646c8d_c02, xmm3)   == 0xA8, "c02 state xmm3");
static_assert(offsetof(ChunkState_6646c8d_c02, nextRva)== 0xB8, "c02 state nextRva");
static_assert(offsetof(ChunkState_6646c8d_c02, transfer)== 0xC0, "c02 state transfer");
static_assert(sizeof(ChunkState_6646c8d_c02) == 0xC8, "c02 state size");

// Chunk step function. Translates [0x6648100, 0x6649573) instruction for instruction.
static inline void sub_6646c8d_c02_step(ChunkState_6646c8d_c02* state);

} } // namespace native::framebuilder
