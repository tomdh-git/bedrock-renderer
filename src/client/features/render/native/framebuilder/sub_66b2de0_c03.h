// Chunk header for sub_66b2de0 chunk 0x66b53ca..0x66b6b4c (part 4/6).
// Unit U-EX4.66b2de0.c03 -- sub_66b2de0 (Item group visitor), 1.26.62.01, framebuilder.
// Static inline step function; live state in ChunkStateC03, documented in
// docs/functions/66b2de0.md section 'Chunk state -- C03' (see also
// docs/data/native_chunks/66b2de0.tsv row 4).
// Every offset below is [V] from the chunk listing (rdis dis 0x66b53ca 0x1782).
#pragma once

#include <cstddef>
#include <cstdint>

namespace native {

// Callees of this chunk. All are classified `lift` (docs/data/native_functions.tsv)
// except 0x78ED0 (boundary class `crt`, docs/data/native_boundary.tsv) and
// 0xE935700 (boundary class `lift`, auto-unresolved->lift, forward-declared here
// and called through its native symbol as required for `lift` callees).
extern "C" void sub_6769ee0(void* rcx, void* rdx, void* r8, void* r9, float stack20);
extern "C" void sub_676a670(void* rcx, void* rdx, void* r8);
extern "C" void sub_6764990(void* rcx, void* rdx);
extern "C" void sub_676b770(void* rcx, void* rdx, void* r8, void* r9,
                             void* stack20, void* stack28, void* stack30, void* stack38);
extern "C" void sub_676edb0(void* rcx, void* rdx, void* r8, void* r9,
                             void* stack20, void* stack28, void* stack30,
                             void* stack38, void* stack40);
extern "C" void sub_6771580(void* rcx, void* rdx, void* r8, void* r9,
                             void* stack20, void* stack28, void* stack30,
                             void* stack38, void* stack40);
extern "C" void sub_676a480(void* rcx);
extern "C" void sub_676c7d0(void* rcx, void* rdx, void* r8, void* r9,
                             void* stack20, void* stack28, void* stack30,
                             void* stack38, void* stack40);
extern "C" void sub_676d360(void* rcx, void* rdx, void* r8, void* r9,
                             void* stack20, void* stack28, void* stack30, void* stack38);
extern "C" void sub_6772ba0(void* rcx, void* rdx, void* r8, void* r9,
                             void* stack20, void* stack28, void* stack30,
                             void* stack38, void* stack40, void* stack48);
extern "C" void sub_676df30(void* rcx);
extern "C" void sub_6772110(void* rcx, void* rdx, void* r8, void* r9,
                             void* stack20, void* stack28, void* stack30, void* stack38);
extern "C" void sub_66c17e0(void* rcx);
// 0xE935700: allocator free, (pointer, size); classified `lift`.
extern "C" void sub_e935700(void* rcx, std::uint64_t rdx);

// Boundary callees (docs/data/native_boundary.tsv, class crt).
namespace boundary {
extern "C" void sub_78ed0();
} // namespace boundary

} // namespace native

namespace native::framebuilder::sub_66b2de0 {

using u8  = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using s64 = std::int64_t;
using up  = std::uintptr_t;

// --- Chunk constants ---------------------------------------------------------
static constexpr up          kC03FnRva       = 0x66b2de0; // function RVA (LIFT marker)
static constexpr up          kC03ChunkStart  = 0x66b53ca; // first instruction (inclusive)
static constexpr up          kC03ChunkEnd    = 0x66b6b4c; // range end (exclusive)
static constexpr std::size_t kC03FrameBytes  = 0xB48;     // sub rsp,0xB48 in the prologue
static constexpr up          kC03SlotF99ffa0 = 0xF99FFA0; // indirect-call dispatch slot
static constexpr up          kC03Global1233e1a8 = 0x1233E1A8; // shared_ptr control global

// --- Frame offsets touched by this chunk (rbp-relative) ----------------------
static constexpr std::ptrdiff_t kC03F4B0  = 0x4B0;
static constexpr std::ptrdiff_t kC03F4B8  = 0x4B8;
static constexpr std::ptrdiff_t kC03F4C8  = 0x4C8;
static constexpr std::ptrdiff_t kC03F4D8  = 0x4D8;
static constexpr std::ptrdiff_t kC03F560  = 0x560;
static constexpr std::ptrdiff_t kC03F570  = 0x570;
static constexpr std::ptrdiff_t kC03F5B0  = 0x5B0;
static constexpr std::ptrdiff_t kC03F5B8  = 0x5B8;
static constexpr std::ptrdiff_t kC03F5C8  = 0x5C8;
static constexpr std::ptrdiff_t kC03F5D0  = 0x5D0;
static constexpr std::ptrdiff_t kC03F5D8  = 0x5D8;
static constexpr std::ptrdiff_t kC03F5E0  = 0x5E0;
static constexpr std::ptrdiff_t kC03F5E8  = 0x5E8;
static constexpr std::ptrdiff_t kC03F630  = 0x630;
static constexpr std::ptrdiff_t kC03F640  = 0x640;
static constexpr std::ptrdiff_t kC03F6B8  = 0x6B8;
static constexpr std::ptrdiff_t kC03F6C8  = 0x6C8;
static constexpr std::ptrdiff_t kC03F6E8  = 0x6E8;
static constexpr std::ptrdiff_t kC03F6F8  = 0x6F8;
static constexpr std::ptrdiff_t kC03F730  = 0x730;
static constexpr std::ptrdiff_t kC03F740  = 0x740;
static constexpr std::ptrdiff_t kC03F750  = 0x750;
static constexpr std::ptrdiff_t kC03F758  = 0x758;
static constexpr std::ptrdiff_t kC03F760  = 0x760;
static constexpr std::ptrdiff_t kC03F768  = 0x768;
static constexpr std::ptrdiff_t kC03F770  = 0x770;
static constexpr std::ptrdiff_t kC03F778  = 0x778;
static constexpr std::ptrdiff_t kC03F780  = 0x780;
static constexpr std::ptrdiff_t kC03F790  = 0x790;
static constexpr std::ptrdiff_t kC03F7A0  = 0x7A0;
static constexpr std::ptrdiff_t kC03F7A4  = 0x7A4;
static constexpr std::ptrdiff_t kC03F7AA  = 0x7AA;
static constexpr std::ptrdiff_t kC03F7AC  = 0x7AC;
static constexpr std::ptrdiff_t kC03F7B4  = 0x7B4;
static constexpr std::ptrdiff_t kC03F7C0  = 0x7C0;
static constexpr std::ptrdiff_t kC03F7C4  = 0x7C4;
static constexpr std::ptrdiff_t kC03F808  = 0x808;
static constexpr std::ptrdiff_t kC03F820  = 0x820;
static constexpr std::ptrdiff_t kC03F890  = 0x890;
static constexpr std::ptrdiff_t kC03F8A8  = 0x8A8;
static constexpr std::ptrdiff_t kC03F8C0  = 0x8C0;
static constexpr std::ptrdiff_t kC03F8D8  = 0x8D8;
static constexpr std::ptrdiff_t kC03F908  = 0x908;
static constexpr std::ptrdiff_t kC03F910  = 0x910;
static constexpr std::ptrdiff_t kC03F918  = 0x918;
static constexpr std::ptrdiff_t kC03F920  = 0x920;
static constexpr std::ptrdiff_t kC03F928  = 0x928;
static constexpr std::ptrdiff_t kC03F930  = 0x930;
static constexpr std::ptrdiff_t kC03F938  = 0x938;
static constexpr std::ptrdiff_t kC03F940  = 0x940;
static constexpr std::ptrdiff_t kC03F948  = 0x948;
static constexpr std::ptrdiff_t kC03F950  = 0x950;
static constexpr std::ptrdiff_t kC03F958  = 0x958;
static constexpr std::ptrdiff_t kC03F960  = 0x960;
static constexpr std::ptrdiff_t kC03F970  = 0x970;
static constexpr std::ptrdiff_t kC03F990  = 0x990;
static constexpr std::ptrdiff_t kC03F998  = 0x998;
static constexpr std::ptrdiff_t kC03F9A0  = 0x9A0;
static constexpr std::ptrdiff_t kC03F9C0  = 0x9C0;
static constexpr std::ptrdiff_t kC03F9C8  = 0x9C8;
static constexpr std::ptrdiff_t kC03F9D0  = 0x9D0;
static constexpr std::ptrdiff_t kC03F9F0  = 0x9F0;
static constexpr std::ptrdiff_t kC03F9F8  = 0x9F8;
static constexpr std::ptrdiff_t kC03FA00  = 0xA00;
static constexpr std::ptrdiff_t kC03FA08  = 0xA08;
static constexpr std::ptrdiff_t kC03FA10  = 0xA10;

// --- Chunk state -------------------------------------------------------------
// Live at 0x66b53ca: rbp, rdi = this, rbx, r12..r15, rsi, rax, rcx, rdx, r8,
// xmm0..xmm15. The chunk is also entered from chunk 3 at the jump-table tails
// listed in entryRva; those entries consume rax (tag byte) / rcx as noted.
// nextRva == 0 means "return from the assembled function"; any other value is a
// transfer to that address in another chunk of sub_66b2de0.
struct ChunkStateC03 {
    u8* rbp;          // +0x000 frame base
    u8* rdi;          // +0x008 this
    u8* rbx;          // +0x010 a2
    u8* r12;          // +0x018 *([a2]+0xB0)
    u8* r13;          // +0x020 a3 + 8
    u8* r14;          // +0x028 a3
    u8* r15;          // +0x030 computed
    u8* rsi;          // +0x038 frame scratch
    u8* rax;          // +0x040 entry rax (record source / tag byte)
    u8* rcx;          // +0x048 entry rcx
    u8* rdx;          // +0x050 entry rdx
    u8* r8;           // +0x058 entry r8 (copy destination)
    u64 xmm[16][2];   // +0x060 xmm0..xmm15 (low qword first)
    up  entryRva;     // +0x160 address this step was entered at
    up  nextRva;      // +0x168 control transfer target, 0 = assembled function returns
    u8  transfer;     // +0x170 true when the chunk transferred control
    u8  _pad171[7];   // +0x171
};
static_assert(offsetof(ChunkStateC03, rbp)       == 0x000, "c03 state rbp");
static_assert(offsetof(ChunkStateC03, rdi)       == 0x008, "c03 state rdi");
static_assert(offsetof(ChunkStateC03, rbx)       == 0x010, "c03 state rbx");
static_assert(offsetof(ChunkStateC03, r12)       == 0x018, "c03 state r12");
static_assert(offsetof(ChunkStateC03, r13)       == 0x020, "c03 state r13");
static_assert(offsetof(ChunkStateC03, r14)       == 0x028, "c03 state r14");
static_assert(offsetof(ChunkStateC03, r15)       == 0x030, "c03 state r15");
static_assert(offsetof(ChunkStateC03, rsi)       == 0x038, "c03 state rsi");
static_assert(offsetof(ChunkStateC03, rax)       == 0x040, "c03 state rax");
static_assert(offsetof(ChunkStateC03, rcx)       == 0x048, "c03 state rcx");
static_assert(offsetof(ChunkStateC03, rdx)       == 0x050, "c03 state rdx");
static_assert(offsetof(ChunkStateC03, r8)        == 0x058, "c03 state r8");
static_assert(offsetof(ChunkStateC03, xmm)       == 0x060, "c03 state xmm");
static_assert(offsetof(ChunkStateC03, entryRva)  == 0x160, "c03 state entryRva");
static_assert(offsetof(ChunkStateC03, nextRva)   == 0x168, "c03 state nextRva");
static_assert(offsetof(ChunkStateC03, transfer)  == 0x170, "c03 state transfer");
static_assert(sizeof(ChunkStateC03) == 0x178, "c03 state size");
static_assert(kC03F4B0 == 0x4B0, "c03 local 4B0");
static_assert(kC03F4C8 == 0x4C8, "c03 local 4C8");
static_assert(kC03F4D8 == 0x4D8, "c03 local 4D8");
static_assert(kC03F570 == 0x570, "c03 local 570");
static_assert(kC03F730 == 0x730, "c03 local 730");
static_assert(kC03F740 == 0x740, "c03 local 740");
static_assert(kC03F750 == 0x750, "c03 local 750");
static_assert(kC03F768 == 0x768, "c03 local 768");
static_assert(kC03F7A0 == 0x7A0, "c03 local 7A0");
static_assert(kC03F908 == 0x908, "c03 local 908");
static_assert(kC03F930 == 0x930, "c03 local 930");
static_assert(kC03F940 == 0x940, "c03 local 940");
static_assert(kC03F948 == 0x948, "c03 local 948");
static_assert(kC03F958 == 0x958, "c03 local 958");
static_assert(kC03F960 == 0x960, "c03 local 960");
static_assert(kC03F970 == 0x970, "c03 local 970");
static_assert(kC03F990 == 0x990, "c03 local 990");
static_assert(kC03F9C0 == 0x9C0, "c03 local 9C0");
static_assert(kC03F9D0 == 0x9D0, "c03 local 9D0");
static_assert(kC03F9F8 == 0x9F8, "c03 local 9F8");
static_assert(kC03FA10 == 0xA10, "c03 local A10");
static_assert(kC03FrameBytes == 0xB48, "c03 frame size");

// Chunk step function. Translates [0x66b53ca, 0x66b6b4c) instruction for instruction.
static inline void sub_66b2de0_chunk_c03_step(ChunkStateC03* state);

} // namespace native::framebuilder::sub_66b2de0