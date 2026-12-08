// LIFT header for sub_bbbfc50 chunk 0xbbc4670..0xbbc5e70 (part 6/8)
// Unit U-EX7.bbbfc50.c05 -- sub_bbbfc50, 1.26.62.01
#pragma once

#include <cstddef>
#include <cstdint>

namespace native { namespace helpers {

// --- Frame offsets (rbp-relative; rbp = rsp+0x80 after the prologue) ---------
// Offsets observed in this chunk's disassembly [0xbbc4670..0xbbc5e70)
static constexpr std::ptrdiff_t kStrDF0      = 0xDF0;   // string/buffer at DF0
static constexpr std::ptrdiff_t kStrDF8      = 0xDF8;   // string word
static constexpr std::ptrdiff_t kStrE00      = 0xE00;   // string size
static constexpr std::ptrdiff_t kStrE08      = 0xE08;   // string capacity
static constexpr std::ptrdiff_t kStrE10      = 0xE10;   // string continuation
static constexpr std::ptrdiff_t kStrE70      = 0xE70;   // string temp
static constexpr std::ptrdiff_t kStr980      = 0x980;   // buffer at 980
static constexpr std::ptrdiff_t kStr988      = 0x988;   // buffer at 988
static constexpr std::ptrdiff_t kStr990      = 0x990;   // buffer at 990
static constexpr std::ptrdiff_t kStr998      = 0x998;   // buffer at 998
static constexpr std::ptrdiff_t kStr9A0      = 0x9A0;   // staged object A
static constexpr std::ptrdiff_t kStr9A8      = 0x9A8;   // staged object A continuation
static constexpr std::ptrdiff_t kStr9B0      = 0x9B0;   // shared_ptr-like
static constexpr std::ptrdiff_t kStr9B8      = 0x9B8;   // flag byte
static constexpr std::ptrdiff_t kStrD20      = 0xD20;   // string at D20
static constexpr std::ptrdiff_t kStrD28      = 0xD28;   // string at D28
static constexpr std::ptrdiff_t kStrDA0      = 0xDA0;   // shared_ptr ref
static constexpr std::ptrdiff_t kTmp1270     = 0x1270;  // temp at 1270
static constexpr std::ptrdiff_t kTmp1280     = 0x1280;  // temp at 1280
static constexpr std::ptrdiff_t kTmp12E0     = 0x12E0;  // "Pass" string
static constexpr std::ptrdiff_t kTmp12F0     = 0x12F0;
static constexpr std::ptrdiff_t kTmp12F8     = 0x12F8;
static constexpr std::ptrdiff_t kTmp11E0     = 0x11E0;  // string buffer
static constexpr std::ptrdiff_t kTmp11E8     = 0x11E8;
static constexpr std::ptrdiff_t kTmp11F0     = 0x11F0;
static constexpr std::ptrdiff_t kTmp11F8     = 0x11F8;
static constexpr std::ptrdiff_t kTmp1160     = 0x1160;  // vector begin
static constexpr std::ptrdiff_t kTmp1168     = 0x1168;  // vector data
static constexpr std::ptrdiff_t kTmp1178     = 0x1178;  // vector size
static constexpr std::ptrdiff_t kTmp1180     = 0x1180;  // vector capacity
static constexpr std::ptrdiff_t kTmp1190     = 0x1190;  // vector element
static constexpr std::ptrdiff_t kTmp11A0     = 0x11A0;
static constexpr std::ptrdiff_t kTmp11B8     = 0x11B8;
static constexpr std::ptrdiff_t kTmp11C8     = 0x11C8;
static constexpr std::ptrdiff_t kTmp11D0     = 0x11D0;
static constexpr std::ptrdiff_t kTmp11E0b    = 0x11E0;  // reused
static constexpr std::ptrdiff_t kTmp11F0b    = 0x11F0;  // reused
static constexpr std::ptrdiff_t kTmp1200     = 0x1200;
static constexpr std::ptrdiff_t kTmp1210     = 0x1210;
static constexpr std::ptrdiff_t kTmp1228     = 0x1228;
static constexpr std::ptrdiff_t kTmp1318     = 0x1318;
static constexpr std::ptrdiff_t kTmp1320     = 0x1320;
static constexpr std::ptrdiff_t kTmp1328     = 0x1328;
static constexpr std::ptrdiff_t kTmp1330     = 0x1330;
static constexpr std::ptrdiff_t kTmp1338     = 0x1338;
static constexpr std::ptrdiff_t kTmp1340     = 0x1340;
static constexpr std::ptrdiff_t kTmp1348     = 0x1348;
static constexpr std::ptrdiff_t kTmp1350     = 0x1350;
static constexpr std::ptrdiff_t kTmp1360     = 0x1360;
static constexpr std::ptrdiff_t kTmp1368     = 0x1368;  // row count / flag
static constexpr std::ptrdiff_t kTmp1370     = 0x1370;
static constexpr std::ptrdiff_t kTmp137E     = 0x137E;
static constexpr std::ptrdiff_t kTmp137F     = 0x137F;
static constexpr std::ptrdiff_t kTmp1380     = 0x1380;
static constexpr std::ptrdiff_t kTmp1388     = 0x1388;  // row base
static constexpr std::ptrdiff_t kTmp1390     = 0x1390;
static constexpr std::ptrdiff_t kTmp1398     = 0x1398;
static constexpr std::ptrdiff_t kTmp13A0     = 0x13A0;
static constexpr std::ptrdiff_t kTmp13A8     = 0x13A8;  // hash table ptr
static constexpr std::ptrdiff_t kTmp13B0     = 0x13B0;  // list sentinel
static constexpr std::ptrdiff_t kTmp13B8     = 0x13B8;
static constexpr std::ptrdiff_t kTmp250      = 0x250;
static constexpr std::ptrdiff_t kTmp268      = 0x268;
static constexpr std::ptrdiff_t kTmp270      = 0x270;   // RenderString
static constexpr std::ptrdiff_t kTmp278      = 0x278;
static constexpr std::ptrdiff_t kTmp2B8      = 0x2B8;
static constexpr std::ptrdiff_t kTmp2C0      = 0x2C0;
static constexpr std::ptrdiff_t kTmp2C8      = 0x2C8;
static constexpr std::ptrdiff_t kTmp308      = 0x308;
static constexpr std::ptrdiff_t kTmp310      = 0x310;
static constexpr std::ptrdiff_t kTmp320      = 0x320;
static constexpr std::ptrdiff_t kTmp328      = 0x328;
static constexpr std::ptrdiff_t kTmp330      = 0x330;
static constexpr std::ptrdiff_t kTmp340      = 0x340;
static constexpr std::ptrdiff_t kTmp350      = 0x350;
static constexpr std::ptrdiff_t kTmp360      = 0x360;
static constexpr std::ptrdiff_t kTmp370      = 0x370;
static constexpr std::ptrdiff_t kTmp380      = 0x380;
static constexpr std::ptrdiff_t kTmp390      = 0x390;
static constexpr std::ptrdiff_t kTmp3A0      = 0x3A0;
static constexpr std::ptrdiff_t kTmp3B0      = 0x3B0;
static constexpr std::ptrdiff_t kTmp3C0      = 0x3C0;
static constexpr std::ptrdiff_t kTmp3D4      = 0x3D4;
static constexpr std::ptrdiff_t kTmp3E4      = 0x3E4;
static constexpr std::ptrdiff_t kTmp3F4      = 0x3F4;
static constexpr std::ptrdiff_t kTmp404      = 0x404;
static constexpr std::ptrdiff_t kTmp414      = 0x414;
static constexpr std::ptrdiff_t kTmp424      = 0x424;
static constexpr std::ptrdiff_t kTmp434      = 0x434;
static constexpr std::ptrdiff_t kTmp444      = 0x444;
static constexpr std::ptrdiff_t kTmp478      = 0x478;
static constexpr std::ptrdiff_t kTmp47C      = 0x47C;
static constexpr std::ptrdiff_t kTmp4C0      = 0x4C0;   // matrices/data
static constexpr std::ptrdiff_t kTmp4D0      = 0x4D0;
static constexpr std::ptrdiff_t kTmp4E0      = 0x4E0;
static constexpr std::ptrdiff_t kTmp4F0      = 0x4F0;
static constexpr std::ptrdiff_t kTmp500      = 0x500;
static constexpr std::ptrdiff_t kTmp510      = 0x510;
static constexpr std::ptrdiff_t kTmp520      = 0x520;
static constexpr std::ptrdiff_t kTmp530      = 0x530;
static constexpr std::ptrdiff_t kTmp540      = 0x540;
static constexpr std::ptrdiff_t kTmp548      = 0x548;
static constexpr std::ptrdiff_t kTmp554      = 0x554;
static constexpr std::ptrdiff_t kTmp564      = 0x564;
static constexpr std::ptrdiff_t kTmp574      = 0x574;
static constexpr std::ptrdiff_t kTmp584      = 0x584;
static constexpr std::ptrdiff_t kTmp594      = 0x594;
static constexpr std::ptrdiff_t kTmp5A4      = 0x5A4;
static constexpr std::ptrdiff_t kTmp5B4      = 0x5B4;
static constexpr std::ptrdiff_t kTmp5C4      = 0x5C4;
static constexpr std::ptrdiff_t kTmp5E4      = 0x5E4;
static constexpr std::ptrdiff_t kTmp5E8      = 0x5E8;
static constexpr std::ptrdiff_t kTmp5EC      = 0x5EC;
static constexpr std::ptrdiff_t kTmp5F0      = 0x5F0;
static constexpr std::ptrdiff_t kTmp5F2      = 0x5F2;
static constexpr std::ptrdiff_t kTmp5F4      = 0x5F4;
static constexpr std::ptrdiff_t kTmp5F8      = 0x5F8;
static constexpr std::ptrdiff_t kTmp5FC      = 0x5FC;
static constexpr std::ptrdiff_t kTmp600      = 0x600;
static constexpr std::ptrdiff_t kTmp604      = 0x604;
static constexpr std::ptrdiff_t kTmp608      = 0x608;
static constexpr std::ptrdiff_t kTmp618      = 0x618;
static constexpr std::ptrdiff_t kTmp61C      = 0x61C;
static constexpr std::ptrdiff_t kTmp624      = 0x624;
static constexpr std::ptrdiff_t kTmp628      = 0x628;
static constexpr std::ptrdiff_t kTmp63A      = 0x63A;
static constexpr std::ptrdiff_t kTmp650      = 0x650;
static constexpr std::ptrdiff_t kTmp660      = 0x660;
static constexpr std::ptrdiff_t kTmp668      = 0x668;
static constexpr std::ptrdiff_t kTmp670      = 0x670;   // descriptor base
static constexpr std::ptrdiff_t kTmp6A0      = 0x6A0;
static constexpr std::ptrdiff_t kTmp678      = 0x678;
static constexpr std::ptrdiff_t kTmp688      = 0x688;
static constexpr std::ptrdiff_t kTmp6A8      = 0x6A8;
static constexpr std::ptrdiff_t kTmp6AC      = 0x6AC;
static constexpr std::ptrdiff_t kTmp6B0      = 0x6B0;
static constexpr std::ptrdiff_t kTmp6B8      = 0x6B8;
static constexpr std::ptrdiff_t kTmp6C2      = 0x6C2;
static constexpr std::ptrdiff_t kTmp98C      = 0x98C;
static constexpr std::ptrdiff_t kTmpCF0      = 0xCF0;
static constexpr std::ptrdiff_t kTmpCF8      = 0xCF8;
static constexpr std::ptrdiff_t kTmpD10      = 0xD10;
static constexpr std::ptrdiff_t kTmpDE0      = 0xDE0;
static constexpr std::ptrdiff_t kTmpDE8      = 0xDE8;
static constexpr std::ptrdiff_t kTmpE18      = 0xE18;
static constexpr std::ptrdiff_t kTmpE50      = 0xE50;
static constexpr std::ptrdiff_t kTmpE58      = 0xE58;
static constexpr std::ptrdiff_t kTmpE60      = 0xE60;
static constexpr std::ptrdiff_t kTmpE70      = 0xE70;
static constexpr std::ptrdiff_t kTmpE78      = 0xE78;
static constexpr std::ptrdiff_t kTmpE88      = 0xE88;
static constexpr std::ptrdiff_t kTmpE90      = 0xE90;
static constexpr std::ptrdiff_t kTmpEA0      = 0xEA0;

// --- Game data used by this chunk (RVAs, image-base relative) ----------------
static constexpr std::uint32_t kDataF672E65  = 0xF672E65;  // "reVolumeCapture]"
static constexpr std::uint32_t kDataF672E5A  = 0xF672E5A;  // "][UIStructureVolumeCapture]"
static constexpr std::uint32_t kDataF672E4A  = 0xF672E4A;  // "[ClearColorDepth][UIStructureVolumeCapture]"
static constexpr std::uint32_t kDataF440C28  = 0xF440C28;  // jump table
static constexpr std::uint32_t kDataF99FFA0  = 0xF99FFA0;  // sub_eea6040 (indirect guard)
static constexpr std::uint32_t kData1233E1A8 = 0x1233E1A8; // allocator object
static constexpr std::uint32_t kDataF221610  = 0xF221610;  // vtable
static constexpr std::uint32_t kDataF43EAF0  = 0xF43EAF0;  // vtable
static constexpr std::uint32_t kDataF43EB20  = 0xF43EB20;  // vtable
static constexpr std::uint32_t kDataF531C4B  = 0xF531C4B;  // "UIBatchDrawSyncPoint"
static constexpr std::uint32_t kDataF5A71E3  = 0xF5A71E3;  // "Task"
static constexpr std::uint32_t kDataF5A71DC  = 0xF5A71DC;  // "NothingTask"
static constexpr std::uint32_t kDataF25C080  = 0xF25C080;  // vtable
static constexpr std::uint32_t kDataF083590  = 0xF083590;  // vtable
static constexpr std::uint32_t kTlsIndex     = 0x128767C8;  // TLS index (from c04)

// --- Live state handed to the chunk step function ---------------------------
// Documented in docs/functions/bbbfc50.md section 'Chunk state (unit c05)'.
// Every listed register is live at entry (TSV row 0xbbc4670..0xbbc5e70); the
// frame itself is the rbp-based 0x14A8 frame, so rbp is kept as a raw base.
// xmm6/xmm7 are also live (saved in c00).
struct SubBbbfc50ChunkC05State {
    std::uintptr_t rbp;       // +0x00: frame base
    std::uintptr_t rbx;       // +0x08
    std::uintptr_t rsi;       // +0x10
    std::uintptr_t rdi;       // +0x18
    std::uintptr_t r12;       // +0x20
    std::uintptr_t r13;       // +0x28
    std::uintptr_t r14;       // +0x30
    std::uintptr_t r15;       // +0x38
    std::uint64_t  xmm6_lo;   // +0x40
    std::uint64_t  xmm6_hi;   // +0x48
    std::uint64_t  xmm7_lo;   // +0x50
    std::uint64_t  xmm7_hi;   // +0x58
    std::uintptr_t startRva;  // +0x60: 0 or one of the mid-chunk entries
    std::uintptr_t nextRva;   // +0x68: where the assembled function continues
};

static_assert(offsetof(SubBbbfc50ChunkC05State, rbp)      == 0x00, "bbbfc50 c05 rbp offset");
static_assert(offsetof(SubBbbfc50ChunkC05State, rbx)      == 0x08, "bbbfc50 c05 rbx offset");
static_assert(offsetof(SubBbbfc50ChunkC05State, rsi)      == 0x10, "bbbfc50 c05 rsi offset");
static_assert(offsetof(SubBbbfc50ChunkC05State, rdi)      == 0x18, "bbbfc50 c05 rdi offset");
static_assert(offsetof(SubBbbfc50ChunkC05State, r12)      == 0x20, "bbbfc50 c05 r12 offset");
static_assert(offsetof(SubBbbfc50ChunkC05State, r13)      == 0x28, "bbbfc50 c05 r13 offset");
static_assert(offsetof(SubBbbfc50ChunkC05State, r14)      == 0x30, "bbbfc50 c05 r14 offset");
static_assert(offsetof(SubBbbfc50ChunkC05State, r15)      == 0x38, "bbbfc50 c05 r15 offset");
static_assert(offsetof(SubBbbfc50ChunkC05State, xmm6_lo)  == 0x40, "bbbfc50 c05 xmm6_lo offset");
static_assert(offsetof(SubBbbfc50ChunkC05State, xmm6_hi)  == 0x48, "bbbfc50 c05 xmm6_hi offset");
static_assert(offsetof(SubBbbfc50ChunkC05State, xmm7_lo)  == 0x50, "bbbfc50 c05 xmm7_lo offset");
static_assert(offsetof(SubBbbfc50ChunkC05State, xmm7_hi)  == 0x58, "bbbfc50 c05 xmm7_hi offset");
static_assert(offsetof(SubBbbfc50ChunkC05State, startRva) == 0x60, "bbbfc50 c05 startRva offset");
static_assert(offsetof(SubBbbfc50ChunkC05State, nextRva)  == 0x68, "bbbfc50 c05 nextRva offset");
static_assert(sizeof(SubBbbfc50ChunkC05State) == 0x70, "bbbfc50 c05 sizeof");

// Entry selectors used by the assembled function.
static constexpr std::uintptr_t kChunkC05Start  = 0xBBC4670;
static constexpr std::uintptr_t kChunkC05End    = 0xBBC5E70;
static constexpr std::uintptr_t kEndNext        = 0xBBC5E71;

void sub_bbbfc50_chunk_c05_step(SubBbbfc50ChunkC05State* s);

} } // namespace native::helpers