// LIFT header for sub_bbbfc50 chunk 0xbbc3a50..0xbbc4670 (part 5/8)
// Unit U-EX7.bbbfc50.c04 -- sub_bbbfc50, 1.26.62.01
#pragma once

#include <cstddef>
#include <cstdint>

namespace native { namespace helpers {

// --- Frame offsets (rbp-relative; rbp = rsp+0x80 after the prologue) ---------
static constexpr std::ptrdiff_t kStrDf0      = 0xDF0;  // rcx/rdx temp string storage
static constexpr std::ptrdiff_t kStrDf8      = 0xDF8;  // string word / control block
static constexpr std::ptrdiff_t kStrE00      = 0xE00;  // string size or byte offset
static constexpr std::ptrdiff_t kStrE08      = 0xE08;  // string capacity
static constexpr std::ptrdiff_t kStr270      = 0x270;  // RenderString object
static constexpr std::ptrdiff_t kTmp308      = 0x308;  // key prefix object
static constexpr std::ptrdiff_t kTmp310      = 0x310;
static constexpr std::ptrdiff_t kTmp31A      = 0x31A;
static constexpr std::ptrdiff_t kTmp330      = 0x330;  // second key object
static constexpr std::ptrdiff_t kTmp33A      = 0x33A;
static constexpr std::ptrdiff_t kTmp670      = 0x670;  // descriptor at 0x670/0x678
static constexpr std::ptrdiff_t kTmp678      = 0x678;
static constexpr std::ptrdiff_t kTmp980      = 0x980;  // insert/query payload
static constexpr std::ptrdiff_t kTmp988      = 0x988;
static constexpr std::ptrdiff_t kTmp98C      = 0x98C;
static constexpr std::ptrdiff_t kTmp990      = 0x990;
static constexpr std::ptrdiff_t kTmp998      = 0x998;
static constexpr std::ptrdiff_t kTmpDb0      = 0xDB0;  // shared_ptr-like key
static constexpr std::ptrdiff_t kTmpDb8      = 0xDB8;
static constexpr std::ptrdiff_t kTmpDc0      = 0xDC0;  // 0x18-byte map key
static constexpr std::ptrdiff_t kTmpDd0      = 0xDD0;
static constexpr std::ptrdiff_t kVec12C0     = 0x12C0; // temporary 0x18-element vector
static constexpr std::ptrdiff_t kVec12C8     = 0x12C8;
static constexpr std::ptrdiff_t kVec12D0     = 0x12D0;
static constexpr std::ptrdiff_t kOut1350     = 0x1350;
static constexpr std::ptrdiff_t kOut1358     = 0x1358; // end pointer of the iteration span
static constexpr std::ptrdiff_t kOut1360     = 0x1360;
static constexpr std::ptrdiff_t kSrc1368     = 0x1368; // row count
static constexpr std::ptrdiff_t kSrc1388     = 0x1388; // row base
static constexpr std::ptrdiff_t kIt1380      = 0x1380; // row limit
static constexpr std::ptrdiff_t kIt1390      = 0x1390;
static constexpr std::ptrdiff_t kIt1398      = 0x1398;
static constexpr std::ptrdiff_t kIt13A0      = 0x13A0;
static constexpr std::ptrdiff_t kIt13A8      = 0x13A8; // hash table
static constexpr std::ptrdiff_t kIt13B0      = 0x13B0; // list sentinel
static constexpr std::ptrdiff_t kIt1370      = 0x1370;
static constexpr std::ptrdiff_t kTmpDd8      = 0xDD8;
static constexpr std::ptrdiff_t kTmpDe0      = 0xDE0;
static constexpr std::ptrdiff_t kTmpDe8      = 0xDE8;

// --- Game data used by this chunk (RVAs, image-base relative) ----------------
static constexpr std::uint32_t kHashGlobal    = 0x12ADF410; // qword FNV hash
static constexpr std::uint32_t kLockGlobal    = 0x12ADF418; // os lock/unlock object
static constexpr std::uint32_t kData12ADF420  = 0x12ADF420;
static constexpr std::uint32_t kData12ADF428  = 0x12ADF428;
static constexpr std::uint32_t kData12ADF430  = 0x12ADF430;
static constexpr std::uint32_t kData12ADF438  = 0x12ADF438;
static constexpr std::uint32_t kTlsIndex      = 0x128767C8;
static constexpr std::uint32_t kAllocator     = 0x1233E1A8;

// --- Live state handed to the chunk step function ---------------------------
// Documented in docs/functions/bbbfc50.md section 'Chunk state (unit c04)'.
// Every listed register is live at entry (TSV row 0xbbc3a50..0xbbc4670); the
// frame itself is the rbp-based 0x14A8 frame, so rbp is kept as a raw base.
struct SubBbbfc50ChunkC04State {
    std::uintptr_t rbp;       // +0x00: frame base
    std::uintptr_t rbx;       // +0x08
    std::uintptr_t rsi;       // +0x10
    std::uintptr_t rdi;       // +0x18
    std::uintptr_t r12;       // +0x20
    std::uintptr_t r13;       // +0x28
    std::uintptr_t r14;       // +0x30
    std::uintptr_t r15;       // +0x38
    std::uintptr_t entryRcx;  // +0x40: only for the 0xbbc4000 entry
    std::uintptr_t entryRdx;  // +0x48: only for the 0xbbc4000 entry
    std::uintptr_t startRva;  // +0x50: 0 or one of the mid-chunk entries
    std::uintptr_t nextRva;   // +0x58: where the assembled function continues
};

static_assert(offsetof(SubBbbfc50ChunkC04State, rbp)      == 0x00, "bbbfc50 c04 rbp offset");
static_assert(offsetof(SubBbbfc50ChunkC04State, rbx)      == 0x08, "bbbfc50 c04 rbx offset");
static_assert(offsetof(SubBbbfc50ChunkC04State, rsi)      == 0x10, "bbbfc50 c04 rsi offset");
static_assert(offsetof(SubBbbfc50ChunkC04State, rdi)      == 0x18, "bbbfc50 c04 rdi offset");
static_assert(offsetof(SubBbbfc50ChunkC04State, r12)      == 0x20, "bbbfc50 c04 r12 offset");
static_assert(offsetof(SubBbbfc50ChunkC04State, r13)      == 0x28, "bbbfc50 c04 r13 offset");
static_assert(offsetof(SubBbbfc50ChunkC04State, r14)      == 0x30, "bbbfc50 c04 r14 offset");
static_assert(offsetof(SubBbbfc50ChunkC04State, r15)      == 0x38, "bbbfc50 c04 r15 offset");
static_assert(offsetof(SubBbbfc50ChunkC04State, entryRcx) == 0x40, "bbbfc50 c04 entryRcx offset");
static_assert(offsetof(SubBbbfc50ChunkC04State, entryRdx) == 0x48, "bbbfc50 c04 entryRdx offset");
static_assert(offsetof(SubBbbfc50ChunkC04State, startRva) == 0x50, "bbbfc50 c04 startRva offset");
static_assert(offsetof(SubBbbfc50ChunkC04State, nextRva)  == 0x58, "bbbfc50 c04 nextRva offset");
static_assert(sizeof(SubBbbfc50ChunkC04State) == 0x60, "bbbfc50 c04 sizeof");

// Entry selectors used by the assembled function.
static constexpr std::uintptr_t kChunkC04Start  = 0xBBC3A50;
static constexpr std::uintptr_t kEntryB5A      = 0xBBC3B5A;
static constexpr std::uintptr_t kEntryE1F      = 0xBBC3E1F;
static constexpr std::uintptr_t kEntryF44      = 0xBBC3F44;
static constexpr std::uintptr_t kEntry4000     = 0xBBC4000;
static constexpr std::uintptr_t kEntry4010     = 0xBBC4010;
static constexpr std::uintptr_t kEntry4543     = 0xBBC4543;
static constexpr std::uintptr_t kEntry45C9     = 0xBBC45C9;
static constexpr std::uintptr_t kEndNext       = 0xBBC4671;

void sub_bbbfc50_chunk_c04_step(SubBbbfc50ChunkC04State* s);

} } // namespace native::helpers
