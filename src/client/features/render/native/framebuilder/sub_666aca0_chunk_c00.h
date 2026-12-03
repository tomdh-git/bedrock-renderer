// Chunk header for sub_666aca0 chunk 0x666aca0..0x666ae72 (part 1/9).
// Unit U-EX4.666aca0.c00 -- sub_666aca0, 1.26.62.01, framebuilder.
// Static inline step function; live state in ChunkState_666aca0_c00, documented in
// docs/functions/0x666aca0.md section 'Chunk state' (see also docs/data/native_chunks/666aca0.tsv row 1).
#pragma once

#include <cstddef>
#include <cstdint>

namespace native {

// Lift-set callees used by this chunk, called through their native symbols.
// 0x5ABA5C0  ThreadLocalObject_get (lift set, lifted symbol in helpers/sub_5aba5c0.h): this in RCX, returns RAX.
void* ThreadLocalObject_get(void* self);
// 0x66A9D50  sub_66a9d50 (lift set, not yet lifted; forward-declared per the lift rules, rule 66).
//            ABI: rcx, rdx, r8, r9 + one stack argument at [rsp+0x20] (5th qword).
extern "C" void sub_66a9d50(void* a1, void* a2, void* a3, void* a4, void* a5);

} // namespace native

namespace native { namespace framebuilder {

// --- Layout constants (all [V] from rdis dis/fn of sub_666aca0) -------------
static constexpr std::uintptr_t kFnRva          = 0x666aca0;   // function RVA
static constexpr std::uintptr_t kChunkStart     = 0x666aca0;   // chunk range start (inclusive)
static constexpr std::uintptr_t kChunkEnd       = 0x666ae72;   // chunk range end (exclusive)
static constexpr std::uintptr_t kFrameSize      = 0x738;       // sub rsp,0x738 at 0x666acac
static constexpr std::uintptr_t kFrameBaseOff   = 0x80;        // rbp = rsp + 0x80 at 0x666acb3
static constexpr std::uintptr_t kCookieOff      = 0x678;       // [rbp+0x678] stack cookie at 0x666acd1
static constexpr std::uint64_t  kCookieValue    = 0xFFFFFFFFFFFFFFFEULL;
static constexpr std::uintptr_t kXmm6SaveOff    = 0x680;       // [rbp+0x680] xmm6 save slot
static constexpr std::uintptr_t kXmm7SaveOff    = 0x690;       // [rbp+0x690] xmm7 save slot
static constexpr std::uintptr_t kXmm8SaveOff    = 0x6A0;       // [rbp+0x6A0] xmm8 save slot
static constexpr std::uintptr_t kFrameSlotBase  = 0x3F8;       // first zeroed frame slot [rbp+0x3F8]
static constexpr std::uintptr_t kFrameSlotBytes = 0xC0;        // [rbp+0x3F8..0x4B8], 12 movups x 16 bytes
static constexpr std::uintptr_t kGlobalObjectRva= 0x1233E1B0;  // mov rcx,[0x1233E1B0] at 0x666ae31
static constexpr std::uintptr_t kIndirectSlotRva= 0xF99FFA0;   // call qword ptr [0xF99FFA0] at 0x666ae41 (holds sub_eea6040, boundary/vendor jmp-rax thunk)
static constexpr std::uintptr_t kVtableSlotOff  = 0x10;        // mov rax,[rax+0x10] at 0x666ae3b
static constexpr std::uintptr_t kJumpTableRva   = 0xF2BF49C;   // lea rcx,[0xF2BF49C] at 0x666acf4; 9 s32 offsets, base = table address
static constexpr std::uintptr_t kPassContainerOff = 0x9D0;     // add rcx,[r12+0x10] with ecx=0x9D0 at 0x666adc8-0x666adcd
static constexpr std::uintptr_t kFrameCtxFlagOff  = 0x70;      // cmp dword ptr [r12+0x70],1 at 0x666ad67
static constexpr std::uintptr_t kPassObjTargetOff = 0x338;     // [rsi+0x338] vector target/insert cursor
static constexpr std::uintptr_t kPassObjEndOff    = 0x340;     // [rsi+0x340] vector end
static constexpr std::uintptr_t kStride           = 0x14;      // add qword ptr [rsi+0x338],0x14 at 0x666ae65
static constexpr std::uint8_t   kTagBound         = 8;         // cmp rax,8; ja at 0x666ace1-0x666ace5
static constexpr std::size_t    kFrameSlotCount   = kFrameSlotBytes / sizeof(std::uint64_t); // 24 qwords

// Jump-table targets resolved from the table at 0xF2BF49C [V rdis fn]:
// tag 0 -> 0x666ad04, 1 -> 0x666aec2, 2 -> 0x666ad88, 3 -> 0x666adbf,
// 4 -> 0x666ad3b, 5 -> 0x666afde, 6 -> 0x666b143, 7 -> 0x666ae72, 8 -> 0x666b316
static constexpr std::uintptr_t kJtTarget[9] = {
    0x666ad04, 0x666aec2, 0x666ad88, 0x666adbf, 0x666ad3b,
    0x666afde, 0x666b143, 0x666ae72, 0x666b316
};

static constexpr std::size_t kFrameIndex(std::uintptr_t rbpOff) {
    return (rbpOff - kFrameSlotBase) / sizeof(std::uint64_t);
}

// --- Live state handed to the chunk step function ---------------------------
// Entry state (registers at function entry, Microsoft x64 ABI):
//   rcx = builder/visitor context, rdx = frame context, r8 = variant {desc*, tag}.
// The prologue saves rbx/r12/r15 (callee-saved) and xmm6-8, binds r12=frame_ctx,
// rbx=builder, r15=*variant, tag=byte[variant+8]. Every path through the chunk
// ends in a control transfer out of the range, reported via nextRva/transfer
// (no path falls through or returns normally).
struct ChunkState_666aca0_c00 {
    void* builder;        // +0x00 entry RCX -> live RBX
    void* frame_ctx;      // +0x08 entry RDX -> live R12
    void* variant;        // +0x10 entry R8  -> live R15 = *variant; tag = byte[variant+8]
    void* rbx;            // +0x18 live RBX
    void* r12;            // +0x20 live R12
    void* r15;            // +0x28 live R15 = description pointer
    std::uint8_t tag;     // +0x30 live AL = tag byte
    std::uint64_t xmm6[2];   // +0x38 live XMM6 (lo,hi)
    std::uint64_t xmm7[2];   // +0x48 live XMM7
    std::uint64_t xmm8[2];   // +0x58 live XMM8
    std::uint8_t r13b;       // +0x68 live R13D low byte (tag-3 block)
    std::uint64_t xmm6Save[2]; // +0x70 prologue save slot [rbp+0x680]
    std::uint64_t xmm7Save[2]; // +0x80 prologue save slot [rbp+0x690]
    std::uint64_t xmm8Save[2]; // +0x90 prologue save slot [rbp+0x6A0]
    std::uint64_t cookie678;   // +0xA0 [rbp+0x678]
    std::uint64_t frame[kFrameSlotCount]; // +0xA8 [rbp+0x3F8..0x4B8], frame[i] <-> [rbp+0x3F8+i*8]
    std::uintptr_t nextRva;    // +0x168 target of the control transfer out of this chunk
    bool transfer;             // +0x170 true when the chunk ends in a transfer out
};

// Chunk step function. Translates [0x666aca0, 0x666ae72) instruction for instruction.
static inline void sub_666aca0_chunk_c00_step(ChunkState_666aca0_c00* state);

static_assert(offsetof(ChunkState_666aca0_c00, builder) == 0x00, "666aca0 c00 state builder offset");
static_assert(offsetof(ChunkState_666aca0_c00, frame_ctx) == 0x08, "666aca0 c00 state frame_ctx offset");
static_assert(offsetof(ChunkState_666aca0_c00, variant) == 0x10, "666aca0 c00 state variant offset");
static_assert(offsetof(ChunkState_666aca0_c00, rbx) == 0x18, "666aca0 c00 state rbx offset");
static_assert(offsetof(ChunkState_666aca0_c00, r12) == 0x20, "666aca0 c00 state r12 offset");
static_assert(offsetof(ChunkState_666aca0_c00, r15) == 0x28, "666aca0 c00 state r15 offset");
static_assert(offsetof(ChunkState_666aca0_c00, tag) == 0x30, "666aca0 c00 state tag offset");
static_assert(offsetof(ChunkState_666aca0_c00, xmm6) == 0x38, "666aca0 c00 state xmm6 offset");
static_assert(offsetof(ChunkState_666aca0_c00, xmm7) == 0x48, "666aca0 c00 state xmm7 offset");
static_assert(offsetof(ChunkState_666aca0_c00, xmm8) == 0x58, "666aca0 c00 state xmm8 offset");
static_assert(offsetof(ChunkState_666aca0_c00, r13b) == 0x68, "666aca0 c00 state r13b offset");
static_assert(offsetof(ChunkState_666aca0_c00, xmm6Save) == 0x70, "666aca0 c00 state xmm6Save offset");
static_assert(offsetof(ChunkState_666aca0_c00, xmm7Save) == 0x80, "666aca0 c00 state xmm7Save offset");
static_assert(offsetof(ChunkState_666aca0_c00, xmm8Save) == 0x90, "666aca0 c00 state xmm8Save offset");
static_assert(offsetof(ChunkState_666aca0_c00, cookie678) == 0xA0, "666aca0 c00 state cookie678 offset");
static_assert(offsetof(ChunkState_666aca0_c00, frame) == 0xA8, "666aca0 c00 state frame offset");
static_assert(offsetof(ChunkState_666aca0_c00, nextRva) == 0x168, "666aca0 c00 state nextRva offset");
static_assert(offsetof(ChunkState_666aca0_c00, transfer) == 0x170, "666aca0 c00 state transfer offset");
static_assert(sizeof(ChunkState_666aca0_c00) == 0x178, "666aca0 c00 state size");
static_assert(kFrameSlotCount == 24, "666aca0 c00 frame slot count");

} } // namespace native::framebuilder
