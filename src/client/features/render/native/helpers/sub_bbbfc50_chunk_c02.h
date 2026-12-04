// LIFT 0xbbbfc50 size 0x879b 1.26.62.01 sub_bbbfc50 chunk c02 0xbbc1b70..0xbbc2b4b
// CHUNK 0xbbc1b70..0xbbc2b4b
// Chunk c02 of sub_bbbfc50 (range 0xbbc1b70..0xbbc2b4b, 0x10DB bytes).
// State carrier for the inner-loop body: list iteration, bitmask filtering,
// element processing, vector grow via sub_a78940.
//
// Microsoft x64 ABI. The assembled function's prologue saves rbx,rsi,rdi,
// r12,r13,r14,r15,rbp and xmm6/xmm7. All frame slots [rbp+0x0, rbp+0x1478]
// are live across this chunk.

#pragma once

#include <cstddef>
#include <cstdint>

namespace native {
namespace helpers {

// Chunk range constants.
constexpr std::uint32_t kChunkC02Start = 0xBBC1B70u;
constexpr std::uint32_t kChunkC02End   = 0xBBC2B4Bu;
constexpr std::uint32_t kFnRva        = 0xBBBFc50u;

// Frame-relative offsets (rbp + constant) used by this chunk.
// These are ptrdiff_t so they can be added to the frame base pointer.
constexpr std::ptrdiff_t kRbp_1390 = 0x1390; // gather byte size (rsi-r14)
constexpr std::ptrdiff_t kRbp_1358 = 0x1358; // element count (size/0xC8)
constexpr std::ptrdiff_t kRbp_13A0 = 0x13A0; // &r13[0x198]
constexpr std::ptrdiff_t kRbp_1370 = 0x1370; // &r13[0x22C]
constexpr std::ptrdiff_t kRbp_13A8 = 0x13A8; // output object ptr
constexpr std::ptrdiff_t kRbp_13B0 = 0x13B0; // list sentinel
constexpr std::ptrdiff_t kRbp_1368 = 0x1368; // gather end ptr
constexpr std::ptrdiff_t kRbp_1380 = 0x1380; // current src entry
constexpr std::ptrdiff_t kRbp_1360 = 0x1360; // count
constexpr std::ptrdiff_t kRbp_1388 = 0x1388; // mesh array base
constexpr std::ptrdiff_t kRbp_670  = 0x670;  // key object base
constexpr std::ptrdiff_t kRbp_678  = 0x678;  // shared_ptr holder
constexpr std::ptrdiff_t kRbp_680  = 0x680;  // control block
constexpr std::ptrdiff_t kRbp_6A0  = 0x6A0;  // flag byte
constexpr std::ptrdiff_t kRbp_6A8  = 0x6A8;  // count copy
constexpr std::ptrdiff_t kRbp_6B0  = 0x6B0;  // base copy
constexpr std::ptrdiff_t kRbp_6B8  = 0x6B8;  // gather begin
constexpr std::ptrdiff_t kRbp_6C0  = 0x6C0;  // gather write
constexpr std::ptrdiff_t kRbp_6C8  = 0x6C8;  // gather end
constexpr std::ptrdiff_t kRbp_6D0  = 0x6D0;  // flag byte
constexpr std::ptrdiff_t kRbp_6D8  = 0x6D8;  // element count
constexpr std::ptrdiff_t kRbp_6E0  = 0x6E0;  // computed end
constexpr std::ptrdiff_t kRbp_DF0  = 0xDF0;  // string buffer ptr
constexpr std::ptrdiff_t kRbp_DF8  = 0xDF8;  // control block
constexpr std::ptrdiff_t kRbp_E00  = 0xE00;  // byte offset
constexpr std::ptrdiff_t kRbp_1398 = 0x1398; // saved r13
constexpr std::ptrdiff_t kRbp_9A0  = 0x9A0;  // object base
constexpr std::ptrdiff_t kRbp_9B0  = 0x9B0;  // object+0x10
constexpr std::ptrdiff_t kRbp_9D0  = 0x9D0;  // byte flag
constexpr std::ptrdiff_t kRbp_9F8  = 0x9F8;  // optional ptr
constexpr std::ptrdiff_t kRbp_A00  = 0xA00;  // flag byte
constexpr std::ptrdiff_t kRbp_D20  = 0xD20;  // string buffer
constexpr std::ptrdiff_t kRbp_D28  = 0xD28;  // string data
constexpr std::ptrdiff_t kRbp_D30  = 0xD30;  // string size
constexpr std::ptrdiff_t kRbp_D38  = 0xD38;  // string capacity
constexpr std::ptrdiff_t kRbp_D40  = 0xD40;  // temp string cap
constexpr std::ptrdiff_t kRbp_D48  = 0xD48;  // temp string size
constexpr std::ptrdiff_t kRbp_340  = 0x340;  // alloc result
constexpr std::ptrdiff_t kRbp_348  = 0x348;  // string byte
constexpr std::ptrdiff_t kRbp_350  = 0x350;  // alloc size
constexpr std::ptrdiff_t kRbp_358  = 0x358;  // alloc capacity
constexpr std::ptrdiff_t kRbp_360  = 0x360;  // alloc capacity2
constexpr std::ptrdiff_t kRbp_368  = 0x368;  // zeroed
constexpr std::ptrdiff_t kRbp_370  = 0x370;  // staging block
constexpr std::ptrdiff_t kRbp_980  = 0x980;  // string ptr
constexpr std::ptrdiff_t kRbp_990  = 0x990;  // string size
constexpr std::ptrdiff_t kRbp_998  = 0x998;  // string cap
constexpr std::ptrdiff_t kRbp_1060 = 0x1060; // owner ptr
constexpr std::ptrdiff_t kRbp_1068 = 0x1068; // owner+8
constexpr std::ptrdiff_t kRbp_1070 = 0x1070; // string data
constexpr std::ptrdiff_t kRbp_1080 = 0x1080; // string size
constexpr std::ptrdiff_t kRbp_1088 = 0x1088; // string cap
constexpr std::ptrdiff_t kRbp_1090 = 0x1090; // zeroed
constexpr std::ptrdiff_t kRbp_11E0 = 0x11E0; // move-string dst
constexpr std::ptrdiff_t kRbp_11E8 = 0x11E8; // move-string data
constexpr std::ptrdiff_t kRbp_11F0 = 0x11F0; // move-string src
constexpr std::ptrdiff_t kRbp_11F8 = 0x11F8; // move-string src size
constexpr std::ptrdiff_t kRbp_1200 = 0x1200; // move-string src cap
constexpr std::ptrdiff_t kRbp_1270 = 0x1270; // string buffer
constexpr std::ptrdiff_t kRbp_1280 = 0x1280; // string size
constexpr std::ptrdiff_t kRbp_1288 = 0x1288; // string cap
constexpr std::ptrdiff_t kRbp_12E0 = 0x12E0; // "Pass" string
constexpr std::ptrdiff_t kRbp_12F0 = 0x12F0; // "Pass" length
constexpr std::ptrdiff_t kRbp_12F8 = 0x12F8; // "Pass" capacity
constexpr std::ptrdiff_t kRbp_4F8  = 0x4F8;  // predicate obj
constexpr std::ptrdiff_t kRbp_4C0  = 0x4C0;  // "UI" string
constexpr std::ptrdiff_t kRbp_1028 = 0x1028; // marker
constexpr std::ptrdiff_t kRbp_1450 = 0x1450; // {count,base} pair
constexpr std::ptrdiff_t kRbp_1468 = 0x1468; // pair base
constexpr std::ptrdiff_t kRbp_1470 = 0x1470; // pair count
constexpr std::ptrdiff_t kRbp_1200b = 0x1200; // alias
constexpr std::ptrdiff_t kRbp_BB8  = 0xBB8;  // key object
constexpr std::ptrdiff_t kRbp_BF0  = 0xBF0;  // owner ptr
constexpr std::ptrdiff_t kRbp_D28b = 0xD28;  // alias
constexpr std::ptrdiff_t kRbp_E10  = 0xE10;  // render object
constexpr std::ptrdiff_t kRbp_E20  = 0xE20;  // render object+0x10
constexpr std::ptrdiff_t kRbp_E40  = 0xE40;  // byte flag
constexpr std::ptrdiff_t kRbp_E70  = 0xE70;  // flag
constexpr std::ptrdiff_t kRbp_1024 = 0x1024; // flag
constexpr std::ptrdiff_t kRbp_884  = 0x884;  // flag byte
constexpr std::ptrdiff_t kRbp_840  = 0x840;  // flag byte
constexpr std::ptrdiff_t kRbp_82C  = 0x82C;  // byte
constexpr std::ptrdiff_t kRbp_830  = 0x830;  // xmm
constexpr std::ptrdiff_t kRbp_118  = 0x118;  // flag byte
constexpr std::ptrdiff_t kRbp_D4   = 0xD4;   // flag byte
constexpr std::ptrdiff_t kRbp_C4   = 0xC4;   // xmm
constexpr std::ptrdiff_t kRbp_A0   = 0xA0;   // xmm block
constexpr std::ptrdiff_t kRbp_BB4  = 0xBB4;  // flag byte
constexpr std::ptrdiff_t kRbp_B70  = 0xB70;  // flag byte
constexpr std::ptrdiff_t kRbp_B5C  = 0xB5C;  // byte
constexpr std::ptrdiff_t kRbp_B60  = 0xB60;  // xmm
constexpr std::ptrdiff_t kRbp_E48  = 0xE48;  // xmm
constexpr std::ptrdiff_t kRbp_E58  = 0xE58;  // qword
constexpr std::ptrdiff_t kRbp_E68  = 0xE68;  // qword
constexpr std::ptrdiff_t kRbp_E08  = 0xE08;  // string cap
constexpr std::ptrdiff_t kRbp_9E8  = 0x9E8;  // qword
constexpr std::ptrdiff_t kRbp_FE0  = 0xFE0;  // flag byte
constexpr std::ptrdiff_t kRbp_FCC  = 0xFCC;  // byte
constexpr std::ptrdiff_t kRbp_FD0  = 0xFD0;  // xmm
constexpr std::ptrdiff_t kRbp_6E8  = 0x6E8;  // xmm
constexpr std::ptrdiff_t kRbp_6F8  = 0x6F8;  // xmm
constexpr std::ptrdiff_t kRbp_708  = 0x708;  // xmm
constexpr std::ptrdiff_t kRbp_718  = 0x718;  // xmm
constexpr std::ptrdiff_t kRbp_728  = 0x728;  // xmm
constexpr std::ptrdiff_t kRbp_738  = 0x738;  // xmm
constexpr std::ptrdiff_t kRbp_748  = 0x748;  // xmm
constexpr std::ptrdiff_t kRbp_758  = 0x758;  // xmm
constexpr std::ptrdiff_t kRbp_77C  = 0x77C;  // xmm
constexpr std::ptrdiff_t kRbp_78C  = 0x78C;  // xmm
constexpr std::ptrdiff_t kRbp_79C  = 0x79C;  // xmm
constexpr std::ptrdiff_t kRbp_7AC  = 0x7AC;  // xmm
constexpr std::ptrdiff_t kRbp_7BC  = 0x7BC;  // xmm
constexpr std::ptrdiff_t kRbp_7CC  = 0x7CC;  // xmm
constexpr std::ptrdiff_t kRbp_7DC  = 0x7DC;  // xmm
constexpr std::ptrdiff_t kRbp_7EC  = 0x7EC;  // xmm
constexpr std::ptrdiff_t kRbp_9D8  = 0x9D8;  // xmm
constexpr std::ptrdiff_t kRbp_A18  = 0xA18;  // xmm
constexpr std::ptrdiff_t kRbp_A28  = 0xA28;  // xmm
constexpr std::ptrdiff_t kRbp_A38  = 0xA38;  // xmm
constexpr std::ptrdiff_t kRbp_A48  = 0xA48;  // xmm
constexpr std::ptrdiff_t kRbp_A58  = 0xA58;  // xmm
constexpr std::ptrdiff_t kRbp_A68  = 0xA68;  // xmm
constexpr std::ptrdiff_t kRbp_A78  = 0xA78;  // xmm
constexpr std::ptrdiff_t kRbp_A88  = 0xA88;  // xmm
constexpr std::ptrdiff_t kRbp_AAC  = 0xAAC;  // xmm
constexpr std::ptrdiff_t kRbp_ABC  = 0xABC;  // xmm
constexpr std::ptrdiff_t kRbp_ACC  = 0xACC;  // xmm
constexpr std::ptrdiff_t kRbp_ADC  = 0xADC;  // xmm
constexpr std::ptrdiff_t kRbp_AEC  = 0xAEC;  // xmm
constexpr std::ptrdiff_t kRbp_AFC  = 0xAFC;  // xmm
constexpr std::ptrdiff_t kRbp_F1C  = 0xF1C;  // xmm
constexpr std::ptrdiff_t kRbp_F2C  = 0xF2C;  // xmm
constexpr std::ptrdiff_t kRbp_F3C  = 0xF3C;  // xmm
constexpr std::ptrdiff_t kRbp_F4C  = 0xF4C;  // xmm
constexpr std::ptrdiff_t kRbp_F5C  = 0xF5C;  // xmm
constexpr std::ptrdiff_t kRbp_F6C  = 0xF6C;  // xmm
constexpr std::ptrdiff_t kRbp_F7C  = 0xF7C;  // xmm
constexpr std::ptrdiff_t kRbp_F8C  = 0xF8C;  // xmm
constexpr std::ptrdiff_t kRbp_B0C  = 0xB0C;  // xmm
constexpr std::ptrdiff_t kRbp_B1C  = 0xB1C;  // xmm
constexpr std::ptrdiff_t kRbp_E88  = 0xE88;  // xmm
constexpr std::ptrdiff_t kRbp_E98  = 0xE98;  // xmm
constexpr std::ptrdiff_t kRbp_EA8  = 0xEA8;  // xmm
constexpr std::ptrdiff_t kRbp_EB8  = 0xEB8;  // xmm
constexpr std::ptrdiff_t kRbp_EC8  = 0xEC8;  // xmm
constexpr std::ptrdiff_t kRbp_ED8  = 0xED8;  // xmm
constexpr std::ptrdiff_t kRbp_EE8  = 0xEE8;  // xmm
constexpr std::ptrdiff_t kRbp_EF8  = 0xEF8;  // xmm

// 128-bit XMM register save/restore pair.
struct Xmm128 {
    std::uint64_t lo;
    std::uint64_t hi;
};

// State carrier for chunk c02. Passed by pointer to the step function.
// Layout mirrors the live registers at chunk entry plus the frame base.
struct SubBbbfc50ChunkC02State {
    std::uint64_t rbp;       // 0x00 frame base
    std::uint64_t rbx;       // 0x08 live rbx (element count / cursor)
    std::uint64_t rsi;       // 0x10 live rsi (gather end / vector cursor)
    std::uint64_t rdi;       // 0x18 live rdi (write cursor)
    std::uint64_t r12;       // 0x20 live r12 (output object)
    std::uint64_t r13;       // 0x28 live r13 (outer-loop cursor)
    std::uint64_t r14;       // 0x30 live r14 (list sentinel / gather begin)
    std::uint64_t r15;       // 0x38 live r15 (alloc size)
    Xmm128       xmm6;       // 0x40 saved xmm6
    Xmm128       xmm7;       // 0x50 saved xmm7
    std::uint32_t nextRva;   // 0x60 written on exit
    std::uint32_t startRva;  // 0x64 in-range entry selector
};
// 0x68 bytes total.

static_assert(sizeof(SubBbbfc50ChunkC02State) == 0x68, "c02 state size");
static_assert(offsetof(SubBbbfc50ChunkC02State, rbp)      == 0x00, "c02 rbp");
static_assert(offsetof(SubBbbfc50ChunkC02State, rbx)      == 0x08, "c02 rbx");
static_assert(offsetof(SubBbbfc50ChunkC02State, rsi)      == 0x10, "c02 rsi");
static_assert(offsetof(SubBbbfc50ChunkC02State, rdi)      == 0x18, "c02 rdi");
static_assert(offsetof(SubBbbfc50ChunkC02State, r12)      == 0x20, "c02 r12");
static_assert(offsetof(SubBbbfc50ChunkC02State, r13)      == 0x28, "c02 r13");
static_assert(offsetof(SubBbbfc50ChunkC02State, r14)      == 0x30, "c02 r14");
static_assert(offsetof(SubBbbfc50ChunkC02State, r15)      == 0x38, "c02 r15");
static_assert(offsetof(SubBbbfc50ChunkC02State, xmm6)     == 0x40, "c02 xmm6");
static_assert(offsetof(SubBbbfc50ChunkC02State, xmm7)     == 0x50, "c02 xmm7");
static_assert(offsetof(SubBbbfc50ChunkC02State, nextRva)  == 0x60, "c02 nextRva");
static_assert(offsetof(SubBbbfc50ChunkC02State, startRva) == 0x64, "c02 startRva");

// Step function: executes this chunk's range and writes nextRva.
void sub_bbbfc50_chunk_c02_step(SubBbbfc50ChunkC02State* state);

} // namespace helpers
} // namespace native