// LIFT header for sub_bbbfc50 chunk 0xbbc5e70..0xbbc7670 (part 7/8)
// Unit U-EX7.bbbfc50.c06 -- sub_bbbfc50, 1.26.62.01
#pragma once

#include <cstddef>
#include <cstdint>

namespace native { namespace helpers {

// --- Chunk range -------------------------------------------------------------
static constexpr std::uintptr_t kChunkC06Start = 0xBBC5E70;  // first instruction
static constexpr std::uintptr_t kChunkC06End   = 0xBBC7670;  // range end (exclusive)
static constexpr std::uintptr_t kFnRva         = 0xBBBFc50;  // function RVA marker

// --- In-range mid-chunk entries (entered from other chunks via startRva) -----
static constexpr std::uintptr_t kEntryC06Main   = 0xBBC5E70;
static constexpr std::uintptr_t kEntryC06Free20  = 0xBBC621D;
static constexpr std::uintptr_t kEntryC06Free130 = 0xBBC622D;
static constexpr std::uintptr_t kEntryC06FreeB0  = 0xBBC623D;
static constexpr std::uintptr_t kEntryC06Free3B8 = 0xBBC624D;
static constexpr std::uintptr_t kEntryC06FreeR15a= 0xBBC625D;
static constexpr std::uintptr_t kEntryC06FreeR15b= 0xBBC626B;
static constexpr std::uintptr_t kEntryC06FreeDE8 = 0xBBC627C;
static constexpr std::uintptr_t kEntryC06FreeR14a= 0xBBC628E;
static constexpr std::uintptr_t kEntryC06FreeR14b= 0xBBC629E;
static constexpr std::uintptr_t kEntryC06Color0  = 0xBBC62AC;
static constexpr std::uintptr_t kEntryC06Loop   = 0xBBC63DA;

// --- Data references ---------------------------------------------------------
static constexpr std::uint32_t kData12ADF430 = 0x12ADF430;  // FNV hash output
static constexpr std::uint32_t kData12ADF438 = 0x12ADF438;  // lock word (Color0)
static constexpr std::uint32_t kData12ADF440 = 0x12ADF440;  // FNV hash output (Color0)
static constexpr std::uint32_t kData12ADF448 = 0x12ADF448;  // lock word (Color0)
static constexpr std::uint32_t kData128767C8 = 0x128767C8;  // TLS index
static constexpr std::uint32_t kData12ADF488 = 0xF7E41CA;   // "Color0" string
static constexpr std::uint32_t kDataF440880  = 0xF440880;   // vtable slot (used)

// --- Frame offsets (rbp-relative) -------------------------------------------
static constexpr std::ptrdiff_t kStrDF0      = 0xDF0;   // string buffer (ptr)
static constexpr std::ptrdiff_t kStrE00      = 0xE00;   // string size
static constexpr std::ptrdiff_t kStrE08      = 0xE08;   // string cap
static constexpr std::ptrdiff_t kStrE10      = 0xE10;   // render object B +0x10
static constexpr std::ptrdiff_t kObjE00      = 0xE00;
static constexpr std::ptrdiff_t kObjE10      = 0xE10;
static constexpr std::ptrdiff_t kObjDF0      = 0xDF0;
static constexpr std::ptrdiff_t kObjDF8      = 0xDF8;
static constexpr std::ptrdiff_t kObj670      = 0x670;
static constexpr std::ptrdiff_t kObj678      = 0x678;
static constexpr std::ptrdiff_t kObj680      = 0x680;
static constexpr std::ptrdiff_t kObj688      = 0x688;
static constexpr std::ptrdiff_t kObj6A0      = 0x6A0;
static constexpr std::ptrdiff_t kObj6A8      = 0x6A8;
static constexpr std::ptrdiff_t kObj6B0      = 0x6B0;
static constexpr std::ptrdiff_t kObj6B8      = 0x6B8;
static constexpr std::ptrdiff_t kObj6C0      = 0x6C0;
static constexpr std::ptrdiff_t kObj6C8      = 0x6C8;
static constexpr std::ptrdiff_t kObj6D0      = 0x6D0;
static constexpr std::ptrdiff_t kObj6D8      = 0x6D8;
static constexpr std::ptrdiff_t kObj6E0      = 0x6E0;
static constexpr std::ptrdiff_t kObj6E8      = 0x6E8;
static constexpr std::ptrdiff_t kObj980      = 0x980;
static constexpr std::ptrdiff_t kObj988      = 0x988;
static constexpr std::ptrdiff_t kObj990      = 0x990;
static constexpr std::ptrdiff_t kObj992      = 0x992;
static constexpr std::ptrdiff_t kObj998      = 0x998;
static constexpr std::ptrdiff_t kObj9A0      = 0x9A0;
static constexpr std::ptrdiff_t kObj9B0      = 0x9B0;
static constexpr std::ptrdiff_t kObj9D0      = 0x9D0;
static constexpr std::ptrdiff_t kObj9E8      = 0x9E8;
static constexpr std::ptrdiff_t kObj9F8      = 0x9F8;
static constexpr std::ptrdiff_t kObjA00      = 0xA00;
static constexpr std::ptrdiff_t kObj340      = 0x340;
static constexpr std::ptrdiff_t kObj348      = 0x348;
static constexpr std::ptrdiff_t kObj350      = 0x350;
static constexpr std::ptrdiff_t kObj358      = 0x358;
static constexpr std::ptrdiff_t kObj1268     = 0x1268;
static constexpr std::ptrdiff_t kObj12C0     = 0x12C0;
static constexpr std::ptrdiff_t kObj12C8     = 0x12C8;
static constexpr std::ptrdiff_t kObj12D0     = 0x12D0;
static constexpr std::ptrdiff_t kObj1320     = 0x1320;
static constexpr std::ptrdiff_t kObj1330     = 0x1330;
static constexpr std::ptrdiff_t kObj1338     = 0x1338;
static constexpr std::ptrdiff_t kObj1358     = 0x1358;
static constexpr std::ptrdiff_t kObj1360     = 0x1360;
static constexpr std::ptrdiff_t kObj1368     = 0x1368;
static constexpr std::ptrdiff_t kObj1380     = 0x1380;
static constexpr std::ptrdiff_t kObj1388     = 0x1388;
static constexpr std::ptrdiff_t kObj1390     = 0x1390;
static constexpr std::ptrdiff_t kObj1398     = 0x1398;
static constexpr std::ptrdiff_t kObj13A0     = 0x13A0;
static constexpr std::ptrdiff_t kObj13A8     = 0x13A8;
static constexpr std::ptrdiff_t kObj13B0     = 0x13B0;
static constexpr std::ptrdiff_t kObj12E0     = 0x12E0;
static constexpr std::ptrdiff_t kObj12F0     = 0x12F0;
static constexpr std::ptrdiff_t kObj12F8     = 0x12F8;
static constexpr std::ptrdiff_t kObj1458     = 0x1458;
static constexpr std::ptrdiff_t kObj1478     = 0x1478;
static constexpr std::ptrdiff_t kObj138      = 0x138;
static constexpr std::ptrdiff_t kObj1D0      = 0x1D0;
static constexpr std::ptrdiff_t kObj2D8      = 0x2D8;
static constexpr std::ptrdiff_t kObj2E0      = 0x2E0;
static constexpr std::ptrdiff_t kObj2F8      = 0x2F8;
static constexpr std::ptrdiff_t kObj300      = 0x300;
static constexpr std::ptrdiff_t kObj3E0      = 0x3E0;
static constexpr std::ptrdiff_t kObj640      = 0x640;
static constexpr std::ptrdiff_t kObj648      = 0x648;
static constexpr std::ptrdiff_t kObjD20      = 0xD20;
static constexpr std::ptrdiff_t kObjD28      = 0xD28;
static constexpr std::ptrdiff_t kObjD58      = 0xD58;
static constexpr std::ptrdiff_t kObjDD8      = 0xDD8;
static constexpr std::ptrdiff_t kObjDE8      = 0xDE8;
static constexpr std::ptrdiff_t kObj1370     = 0x1370;
static constexpr std::ptrdiff_t kObj670b     = 0x670;
static constexpr std::ptrdiff_t kObjDE8b     = 0xDE8;

static_assert(kChunkC06End - kChunkC06Start == 0x1800, "chunk c06 span");

// --- Live state handed to the chunk step function ---------------------------
struct SubBbbfc50ChunkC06State {
    std::uintptr_t rbp;       // +0x00: frame base
    std::uintptr_t rbx;       // +0x08
    std::uintptr_t rsi;       // +0x10
    std::uintptr_t rdi;       // +0x18
    std::uintptr_t r12;       // +0x20
    std::uintptr_t r13;       // +0x28
    std::uintptr_t r14;       // +0x30
    std::uintptr_t r15;       // +0x38
    std::uintptr_t nextRva;   // +0x40
    std::uintptr_t startRva;  // +0x48
};

static_assert(offsetof(SubBbbfc50ChunkC06State, rbp)      == 0x00, "c06 state rbp");
static_assert(offsetof(SubBbbfc50ChunkC06State, rbx)      == 0x08, "c06 state rbx");
static_assert(offsetof(SubBbbfc50ChunkC06State, rsi)      == 0x10, "c06 state rsi");
static_assert(offsetof(SubBbbfc50ChunkC06State, rdi)      == 0x18, "c06 state rdi");
static_assert(offsetof(SubBbbfc50ChunkC06State, r12)      == 0x20, "c06 state r12");
static_assert(offsetof(SubBbbfc50ChunkC06State, r13)      == 0x28, "c06 state r13");
static_assert(offsetof(SubBbbfc50ChunkC06State, r14)      == 0x30, "c06 state r14");
static_assert(offsetof(SubBbbfc50ChunkC06State, r15)      == 0x38, "c06 state r15");
static_assert(offsetof(SubBbbfc50ChunkC06State, nextRva)  == 0x40, "c06 state nextRva");
static_assert(offsetof(SubBbbfc50ChunkC06State, startRva) == 0x48, "c06 state startRva");
static_assert(sizeof(SubBbbfc50ChunkC06State) == 0x50, "c06 state size");

void sub_bbbfc50_chunk_c06_step(SubBbbfc50ChunkC06State* s);

} } // namespace native::helpers