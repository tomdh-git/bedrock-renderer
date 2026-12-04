// LIFT header for sub_bbbfc50 chunk 0xbbc7670..0xbbc83eb (part 8/8)
// Unit U-EX7.bbbfc50.c07 -- sub_bbbfc50, 1.26.62.01
#pragma once

#include <cstddef>
#include <cstdint>

namespace native { namespace helpers {

// --- Frame offsets (rbp-relative; rbp = rsp+0x80 after the prologue) ---------
static constexpr std::ptrdiff_t kVec350      = 0x350;  // first vector begin
static constexpr std::ptrdiff_t kStr4C8      = 0x4C8;  // string / owner at 0x4C8
static constexpr std::ptrdiff_t kObj688      = 0x688;  // 0x290-stride element span
static constexpr std::ptrdiff_t kObj6B8      = 0x6B8;  // span payload +0x30
static constexpr std::ptrdiff_t kObj6D0      = 0x6D0;  // span flag
static constexpr std::ptrdiff_t kObj7CC      = 0x7CC;  // 3 x 16-byte staging rows
static constexpr std::ptrdiff_t kObj82C      = 0x82C;  // optional byte block
static constexpr std::ptrdiff_t kObj840      = 0x840;  // optional block flag
static constexpr std::ptrdiff_t kObj884      = 0x884;  // optional block flag
static constexpr std::ptrdiff_t kStr980      = 0x980;  // string A
static constexpr std::ptrdiff_t kObj9A0      = 0x9A0;  // render object A
static constexpr std::ptrdiff_t kObjA00      = 0xA00;  // render object A enable byte
static constexpr std::ptrdiff_t kStrDF0      = 0xDF0;  // string B
static constexpr std::ptrdiff_t kStrE10      = 0xE10;  // render object B
static constexpr std::ptrdiff_t kStr1070     = 0x1070; // string C
static constexpr std::ptrdiff_t kStr11E8     = 0x11E8; // string D
static constexpr std::ptrdiff_t kStr1270     = 0x1270; // moved-from string E
static constexpr std::ptrdiff_t kStr1278     = 0x1278; // string E payload
static constexpr std::ptrdiff_t kStr1280     = 0x1280; // string E control word
static constexpr std::ptrdiff_t kStr12E0     = 0x12E0; // string F
static constexpr std::ptrdiff_t kStr1320     = 0x1320; // string G
static constexpr std::ptrdiff_t kFrame1468   = 0x1468; // stack argument object
static constexpr std::ptrdiff_t kFrame1470   = 0x1470; // stack argument object
static constexpr std::ptrdiff_t kObjBB4      = 0xBB4;  // optional block presence
static constexpr std::ptrdiff_t kObjBB8      = 0xBB8;  // key object
static constexpr std::ptrdiff_t kObjB70      = 0xB70;  // key sub-block flag
static constexpr std::ptrdiff_t kObjB5C      = 0xB5C;  // key sub-block byte
static constexpr std::ptrdiff_t kObjB60      = 0xB60;  // key sub-block 16 bytes
static constexpr std::ptrdiff_t kObjBF0      = 0xBF0;  // key owner pointer
static constexpr std::ptrdiff_t kObjD20      = 0xD20;  // release self marker
static constexpr std::ptrdiff_t kObjD58      = 0xD58;  // object released cold
static constexpr std::ptrdiff_t kObj1028    = 0x1028; // clone/delete self marker
static constexpr std::ptrdiff_t kObj1060    = 0x1060; // cloned owner pointer
static constexpr std::ptrdiff_t kObj1068    = 0x1068; // key payload word
static constexpr std::ptrdiff_t kObj1090    = 0x1090; // key field
static constexpr std::ptrdiff_t kObj1398    = 0x1398; // exception path word
static constexpr std::ptrdiff_t kObj13A0    = 0x13A0; // exception path word
static constexpr std::ptrdiff_t kObj13A8    = 0x13A8; // render container

// --- Game data used by this chunk (RVAs, image-base relative) ----------------
static constexpr std::uint32_t kVtableKey       = 0xF4408B0; // key object vtable
static constexpr std::uint32_t kVtableThrow     = 0xF08E738; // exception object vtable
static constexpr std::uint32_t kThrowInfo       = 0xFB3B080; // exception throw info
static constexpr std::uint32_t kStringDummy     = 0xF5998C8; // "DummyUniform"
static constexpr std::uint32_t kStringPrevious  = 0xF7C86EA; // "PreviousGameColorRT"
static constexpr std::uint32_t kHashDummy       = 0x12ADF420; // u64 FNV hash
static constexpr std::uint32_t kLockDummy       = 0x12ADF428; // os lock object
static constexpr std::uint32_t kHashPrevious    = 0x12ADF1D8; // u64 FNV hash
static constexpr std::uint32_t kLockPrevious    = 0x12ADF1E0; // os lock object
static constexpr std::uint32_t kInvokeWatson    = 0xF9A8C78; // crt import slot

// --- Live state handed to the chunk step function ---------------------------
// Documented in docs/functions/bbbfc50.md section 'Chunk state (unit c07)'.
// The frame itself is the rbp-based 0x14A8 frame, so rbp stays a raw base.
struct SubBbbfc50ChunkC07State {
    std::uintptr_t rbp;       // +0x00: frame base
    std::uintptr_t rbx;       // +0x08
    std::uintptr_t rsi;       // +0x10
    std::uintptr_t rdi;       // +0x18
    std::uintptr_t r12;       // +0x20
    std::uintptr_t r13;       // +0x28
    std::uintptr_t r14;       // +0x30
    std::uintptr_t r15;       // +0x38
    std::uintptr_t entryRcx;  // +0x40: only for the 0xbbc812f entry
    std::uintptr_t entryR8;   // +0x48: only for the 0xbbc812f entry
    std::uintptr_t startRva;  // +0x50: 0/kChunkC07Start or a mid-chunk entry
    std::uintptr_t nextRva;   // +0x58: where the assembled function continues
};

static_assert(offsetof(SubBbbfc50ChunkC07State, rbp)      == 0x00, "bbbfc50 c07 rbp offset");
static_assert(offsetof(SubBbbfc50ChunkC07State, rbx)      == 0x08, "bbbfc50 c07 rbx offset");
static_assert(offsetof(SubBbbfc50ChunkC07State, rsi)      == 0x10, "bbbfc50 c07 rsi offset");
static_assert(offsetof(SubBbbfc50ChunkC07State, rdi)      == 0x18, "bbbfc50 c07 rdi offset");
static_assert(offsetof(SubBbbfc50ChunkC07State, r12)      == 0x20, "bbbfc50 c07 r12 offset");
static_assert(offsetof(SubBbbfc50ChunkC07State, r13)      == 0x28, "bbbfc50 c07 r13 offset");
static_assert(offsetof(SubBbbfc50ChunkC07State, r14)      == 0x30, "bbbfc50 c07 r14 offset");
static_assert(offsetof(SubBbbfc50ChunkC07State, r15)      == 0x38, "bbbfc50 c07 r15 offset");
static_assert(offsetof(SubBbbfc50ChunkC07State, entryRcx) == 0x40, "bbbfc50 c07 entryRcx offset");
static_assert(offsetof(SubBbbfc50ChunkC07State, entryR8)  == 0x48, "bbbfc50 c07 entryR8 offset");
static_assert(offsetof(SubBbbfc50ChunkC07State, startRva) == 0x50, "bbbfc50 c07 startRva offset");
static_assert(offsetof(SubBbbfc50ChunkC07State, nextRva)  == 0x58, "bbbfc50 c07 nextRva offset");
static_assert(sizeof(SubBbbfc50ChunkC07State) == 0x60, "bbbfc50 c07 sizeof");

// Entry selectors used by the assembled function.
static constexpr std::uintptr_t kChunkC07Start = 0xBBC7675;
static constexpr std::uintptr_t kEntry81E5    = 0xBBC81E5;
static constexpr std::uintptr_t kEntry815B    = 0xBBC815B;
static constexpr std::uintptr_t kEntry8161    = 0xBBC8161;
static constexpr std::uintptr_t kEntry8066    = 0xBBC8066;
static constexpr std::uintptr_t kEntry8019    = 0xBBC8019;
static constexpr std::uintptr_t kEntry8044    = 0xBBC8044;
static constexpr std::uintptr_t kEntry801E    = 0xBBC801E;
static constexpr std::uintptr_t kEntry814F    = 0xBBC814F;
static constexpr std::uintptr_t kEntry8155    = 0xBBC8155;
static constexpr std::uintptr_t kEntry8060    = 0xBBC8060;
static constexpr std::uintptr_t kEntry803E    = 0xBBC803E;
static constexpr std::uintptr_t kEntry8257    = 0xBBC8257;
static constexpr std::uintptr_t kEntry825D    = 0xBBC825D;
static constexpr std::uintptr_t kEntry806C    = 0xBBC806C;
static constexpr std::uintptr_t kEntry8098    = 0xBBC8098;
static constexpr std::uintptr_t kEntry8263    = 0xBBC8263;
static constexpr std::uintptr_t kEntry8269    = 0xBBC8269;
static constexpr std::uintptr_t kEntry8050    = 0xBBC8050;
static constexpr std::uintptr_t kEntry8173    = 0xBBC8173;
static constexpr std::uintptr_t kEntry80C4    = 0xBBC80C4;
static constexpr std::uintptr_t kEntry80F0    = 0xBBC80F0;
static constexpr std::uintptr_t kEntry8129    = 0xBBC8129;
static constexpr std::uintptr_t kEntry8167    = 0xBBC8167;
static constexpr std::uintptr_t kEntry811C    = 0xBBC811C;
static constexpr std::uintptr_t kEntry812F    = 0xBBC812F;
static constexpr std::uintptr_t kEntry816D    = 0xBBC816D;
static constexpr std::uintptr_t kEntry7F3C    = 0xBBC7F3C;
static constexpr std::uintptr_t kEntry7F0D    = 0xBBC7F0D;
static constexpr std::uintptr_t kEntry8143    = 0xBBC8143;
static constexpr std::uintptr_t kEntry8149    = 0xBBC8149;
static constexpr std::uintptr_t kEntry804A    = 0xBBC804A;
static constexpr std::uintptr_t kEntry8038    = 0xBBC8038;
static constexpr std::uintptr_t kEntry7EEE    = 0xBBC7EEE;
static constexpr std::uintptr_t kEntry7EFC    = 0xBBC7EFC;

void sub_bbbfc50_chunk_c07_step(SubBbbfc50ChunkC07State* s);

} } // namespace native::helpers
