// Chunk header for sub_66b2de0 chunk 0x66b4855..0x66b53ca (part 3/6).
// Unit U-EX4.66b2de0.c02 -- sub_66b2de0 (Item group visitor), 1.26.62.01, framebuilder.
// Static inline step function; live state in ChunkStateC02, documented in
// docs/functions/66b2de0.md section 'Chunk state' (see also docs/data/native_chunks/66b2de0.tsv row 3).
// Every offset below is [V] from rdis dis 0x66b4855 800 (chunk listing).
#pragma once

#include <cstddef>
#include <cstdint>

namespace native {

// Callees of this chunk. All are classified `lift` (docs/data/native_functions.tsv
// or docs/data/native_boundary.tsv, rows 502 and 505 for the two runtime helpers).
// They are declared with the exact ABI used at their call sites.
extern "C" void sub_6769b00(void* rcx, void* rdx);
extern "C" void sub_676fcb0(void* rcx, void* rdx, void* r8, void* r9,
                            void* stack20, void* stack28, void* stack30, void* stack38);
extern "C" void sub_676c540(void* rcx, void* rdx, void* r8, void* r9,
                            void* stack20, void* stack28, void* stack30);
extern "C" void sub_66c1400(void* rcx, void* rdx);
extern "C" void sub_66c11b0(void* rcx, void* rdx);
extern "C" void sub_66a17c0(void* rcx, void* rdx);
extern "C" void sub_66a1820(void* rcx, void* rdx);
extern "C" void sub_66cc7a0(void* rcx, void* rdx, void* r8, void* r9,
                            void* stack20, float stack28);
extern "C" void sub_66ce8d0(void* rcx, void* rdx, void* r8, void* r9,
                            void* stack20, float stack28);
extern "C" void sub_66c17e0(void* rcx);
extern "C" void sub_66bb7b0(void* rcx, void* rdx, void* r8, void* r9,
                            void* stack20, float stack28);
extern "C" void sub_66a65b0(void* rcx);
extern "C" void sub_66bd430(void* rcx, void* rdx, void* r8, void* r9,
                            void* stack20, float stack28);
extern "C" void sub_66bf150(void* rcx);
// 0xE869FF0: copy/construct helper, (destination, source).
extern "C" void sub_e869ff0(void* rcx, void* rdx);
// 0xE935700: allocator free, (pointer, size).
extern "C" void sub_e935700(void* rcx, std::uint64_t rdx);

} // namespace native

namespace native::framebuilder::sub_66b2de0 {

using u8  = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using s64 = std::int64_t;
using up  = std::uintptr_t;

// --- Chunk constants ---------------------------------------------------------
static constexpr up          kC02FnRva       = 0x66b2de0; // function RVA (LIFT marker)
static constexpr up          kC02ChunkStart  = 0x66b4855; // first instruction (inclusive)
static constexpr up          kC02ChunkEnd    = 0x66b53ca; // range end (exclusive)
static constexpr std::size_t kC02FrameBytes  = 0xB48;     // sub rsp,0xB48 in the prologue
static constexpr up          kC02SlotF99ffa0 = 0xF99FFA0; // indirect-call dispatch slot

// --- Frame offsets touched by this chunk (rbp-relative) ----------------------
static constexpr std::ptrdiff_t kC02F48   = 0x48;
static constexpr std::ptrdiff_t kC02F58   = 0x58;
static constexpr std::ptrdiff_t kC02F288  = 0x288;
static constexpr std::ptrdiff_t kC02F290  = 0x290;
static constexpr std::ptrdiff_t kC02F298  = 0x298;
static constexpr std::ptrdiff_t kC02F2A0  = 0x2A0;
static constexpr std::ptrdiff_t kC02F2B0  = 0x2B0;
static constexpr std::ptrdiff_t kC02F2B8  = 0x2B8;
static constexpr std::ptrdiff_t kC02F2D0  = 0x2D0;
static constexpr std::ptrdiff_t kC02F2E0  = 0x2E0;
static constexpr std::ptrdiff_t kC02F2E4  = 0x2E4;
static constexpr std::ptrdiff_t kC02F2E8  = 0x2E8;
static constexpr std::ptrdiff_t kC02F2F8  = 0x2F8;
static constexpr std::ptrdiff_t kC02F308  = 0x308;
static constexpr std::ptrdiff_t kC02F317  = 0x317;
static constexpr std::ptrdiff_t kC02F328  = 0x328;
static constexpr std::ptrdiff_t kC02F32E  = 0x32E;
static constexpr std::ptrdiff_t kC02F330  = 0x330;
static constexpr std::ptrdiff_t kC02F388  = 0x388;
static constexpr std::ptrdiff_t kC02F410  = 0x410;
static constexpr std::ptrdiff_t kC02F440  = 0x440;
static constexpr std::ptrdiff_t kC02F488  = 0x488;static constexpr std::ptrdiff_t kC02F490  = 0x490;
static constexpr std::ptrdiff_t kC02F498  = 0x498;
static constexpr std::ptrdiff_t kC02F4A8  = 0x4A8;
static constexpr std::ptrdiff_t kC02F4B0  = 0x4B0;
static constexpr std::ptrdiff_t kC02F4B8  = 0x4B8;
static constexpr std::ptrdiff_t kC02F4C0  = 0x4C0;
static constexpr std::ptrdiff_t kC02F4E0  = 0x4E0;
static constexpr std::ptrdiff_t kC02F500  = 0x500;
static constexpr std::ptrdiff_t kC02F508  = 0x508;
static constexpr std::ptrdiff_t kC02F510  = 0x510;
static constexpr std::ptrdiff_t kC02F520  = 0x520;
static constexpr std::ptrdiff_t kC02F528  = 0x528;
static constexpr std::ptrdiff_t kC02F530  = 0x530;
static constexpr std::ptrdiff_t kC02F538  = 0x538;
static constexpr std::ptrdiff_t kC02F540  = 0x540;
static constexpr std::ptrdiff_t kC02F550  = 0x550;
static constexpr std::ptrdiff_t kC02F570  = 0x570;
static constexpr std::ptrdiff_t kC02F572  = 0x572;
static constexpr std::ptrdiff_t kC02F576  = 0x576;
static constexpr std::ptrdiff_t kC02F578  = 0x578;
static constexpr std::ptrdiff_t kC02F588  = 0x588;
static constexpr std::ptrdiff_t kC02F58C  = 0x58C;
static constexpr std::ptrdiff_t kC02F590  = 0x590;
static constexpr std::ptrdiff_t kC02F5A0  = 0x5A0;
static constexpr std::ptrdiff_t kC02F5B0  = 0x5B0;
static constexpr std::ptrdiff_t kC02F5BF  = 0x5BF;
static constexpr std::ptrdiff_t kC02F5D0  = 0x5D0;
static constexpr std::ptrdiff_t kC02F5D8  = 0x5D8;
static constexpr std::ptrdiff_t kC02F650  = 0x650;
static constexpr std::ptrdiff_t kC02F658  = 0x658;
static constexpr std::ptrdiff_t kC02F668  = 0x668;
static constexpr std::ptrdiff_t kC02F670  = 0x670;
static constexpr std::ptrdiff_t kC02F674  = 0x674;
static constexpr std::ptrdiff_t kC02F688  = 0x688;
static constexpr std::ptrdiff_t kC02F698  = 0x698;
static constexpr std::ptrdiff_t kC02F6A8  = 0x6A8;
static constexpr std::ptrdiff_t kC02F6B8  = 0x6B8;
static constexpr std::ptrdiff_t kC02F6C0  = 0x6C0;
static constexpr std::ptrdiff_t kC02F6C4  = 0x6C4;
static constexpr std::ptrdiff_t kC02F6C8  = 0x6C8;
static constexpr std::ptrdiff_t kC02F6D0  = 0x6D0;
static constexpr std::ptrdiff_t kC02F6D8  = 0x6D8;
static constexpr std::ptrdiff_t kC02F6E0  = 0x6E0;
static constexpr std::ptrdiff_t kC02F6F0  = 0x6F0;
static constexpr std::ptrdiff_t kC02F6F8  = 0x6F8;
static constexpr std::ptrdiff_t kC02F700  = 0x700;
static constexpr std::ptrdiff_t kC02F708  = 0x708;
static constexpr std::ptrdiff_t kC02F710  = 0x710;
static constexpr std::ptrdiff_t kC02F720  = 0x720;
static constexpr std::ptrdiff_t kC02F7A0  = 0x7A0;
static constexpr std::ptrdiff_t kC02F7B0  = 0x7B0;
static constexpr std::ptrdiff_t kC02F7C0  = 0x7C0;
static constexpr std::ptrdiff_t kC02F7D0  = 0x7D0;
static constexpr std::ptrdiff_t kC02F7D8  = 0x7D8;
static constexpr std::ptrdiff_t kC02F7DC  = 0x7DC;
static constexpr std::ptrdiff_t kC02F7E0  = 0x7E0;
static constexpr std::ptrdiff_t kC02F908  = 0x908;
static constexpr std::ptrdiff_t kC02F918  = 0x918;
static constexpr std::ptrdiff_t kC02F920  = 0x920;
static constexpr std::ptrdiff_t kC02F928  = 0x928;
static constexpr std::ptrdiff_t kC02F930  = 0x930;
static constexpr std::ptrdiff_t kC02F938  = 0x938;
static constexpr std::ptrdiff_t kC02F940  = 0x940;
static constexpr std::ptrdiff_t kC02F948  = 0x948;
static constexpr std::ptrdiff_t kC02F958  = 0x958;
static constexpr std::ptrdiff_t kC02F990  = 0x990;
static constexpr std::ptrdiff_t kC02F9C0  = 0x9C0;
static constexpr std::ptrdiff_t kC02FA10  = 0xA10;
static constexpr std::ptrdiff_t kC02SaveXmm6  = 0xA20;
static constexpr std::ptrdiff_t kC02SaveXmm15 = 0xAB0;

// --- Chunk state -------------------------------------------------------------
// Live at 0x66b4855: rbp, rdi = this, rbx = a2, r12..r15, rsi,
// xmm6..xmm15. The chunk is also entered from other chunks at the addresses
// listed in entryRva (jump-table targets and continuations); those entries
// consume rax/rcx/rdx/r8/xmm0/xmm1 as noted beside each label.
// nextRva == 0 means "return from the assembled function" (the epilogue at
// 0x66b48f5..0x66b4956 has run); any other value is a transfer to that address
// in another chunk of sub_66b2de0.
struct ChunkStateC02 {
    u8* rbp;          // +0x000 frame base
    u8* rdi;          // +0x008 this
    u8* rbx;          // +0x010 a2
    u8* r12;          // +0x018 *([a2]+0xB0)
    u8* r13;          // +0x020 a3 + 8
    u8* r14;          // +0x028 a3
    u8* r15;          // +0x030 computed
    u8* rsi;          // +0x038 &[rbp+0x570] at 0x66b4855
    u8* rax;          // +0x040 entry rax (struct source / object)
    u8* rcx;          // +0x048 entry rcx
    u8* rdx;          // +0x050 entry rdx
    u8* r8;           // +0x058 entry r8 (copy destination at 0x66b5263..)
    u64 xmm[16][2];   // +0x060 xmm0..xmm15 (low qword first)
    up  entryRva;     // +0x160 address this step was entered at
    up  nextRva;      // +0x168 control transfer target, 0 = assembled function returns
    u8  transfer;     // +0x170 true when the chunk transferred control
    u8  _pad171[7];   // +0x171
};
static_assert(offsetof(ChunkStateC02, rbp)       == 0x000, "c02 state rbp");
static_assert(offsetof(ChunkStateC02, rdi)       == 0x008, "c02 state rdi");
static_assert(offsetof(ChunkStateC02, rbx)       == 0x010, "c02 state rbx");
static_assert(offsetof(ChunkStateC02, r12)       == 0x018, "c02 state r12");
static_assert(offsetof(ChunkStateC02, r13)       == 0x020, "c02 state r13");
static_assert(offsetof(ChunkStateC02, r14)       == 0x028, "c02 state r14");
static_assert(offsetof(ChunkStateC02, r15)       == 0x030, "c02 state r15");
static_assert(offsetof(ChunkStateC02, rsi)       == 0x038, "c02 state rsi");
static_assert(offsetof(ChunkStateC02, rax)       == 0x040, "c02 state rax");
static_assert(offsetof(ChunkStateC02, rcx)       == 0x048, "c02 state rcx");
static_assert(offsetof(ChunkStateC02, rdx)       == 0x050, "c02 state rdx");
static_assert(offsetof(ChunkStateC02, r8)        == 0x058, "c02 state r8");
static_assert(offsetof(ChunkStateC02, xmm)       == 0x060, "c02 state xmm");
static_assert(offsetof(ChunkStateC02, entryRva)  == 0x160, "c02 state entryRva");
static_assert(offsetof(ChunkStateC02, nextRva)   == 0x168, "c02 state nextRva");
static_assert(offsetof(ChunkStateC02, transfer)  == 0x170, "c02 state transfer");
static_assert(sizeof(ChunkStateC02) == 0x178, "c02 state size");
static_assert(kC02F288 == 0x288, "c02 local 288");
static_assert(kC02F538 == 0x538, "c02 local 538");
static_assert(kC02F570 == 0x570, "c02 local 570");
static_assert(kC02F7A0 == 0x7A0, "c02 local 7A0");
static_assert(kC02F7E0 == 0x7E0, "c02 local 7E0");
static_assert(kC02FA10 == 0xA10, "c02 local A10");
static_assert(kC02SaveXmm15 == 0xAB0, "c02 saved xmm15");
static_assert(kC02FrameBytes == 0xB48, "c02 frame size");

// Chunk step function. Translates [0x66b4855, 0x66b53ca) instruction for instruction.
static inline void sub_66b2de0_chunk_c02_step(ChunkStateC02* state);

} // namespace native::framebuilder::sub_66b2de0
