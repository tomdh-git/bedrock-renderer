// LIFT header for sub_bb81880 chunk 0xbb83298..0xbb83ab1 (part 3/3)
// Unit U-EX7.bb81880.c02 - sub_bb81880, 1.26.62.01
#pragma once

#include <cstddef>
#include <cstdint>

namespace native { namespace helpers {

// --- Assembled function signature (x64 Microsoft ABI) ------------------------
// sub_bb81880 is void. arg1..arg4 arrive in rcx/rdx/r8/r9; arg5..arg21 are the
// stack slots [rsp+0x20]..[rsp+0xA0] at the call site (callee: rbp+0xFF0..0x1070).
// Every slot is 8 bytes wide; arg16 is a dword value in its slot.
void sub_bb81880(std::uint64_t a1, std::uint64_t a2, std::uint64_t a3, std::uint64_t a4,
                 std::uint64_t a5, std::uint64_t a6, std::uint64_t a7, std::uint64_t a8,
                 std::uint64_t a9, std::uint64_t a10, std::uint64_t a11, std::uint64_t a12,
                 std::uint64_t a13, std::uint64_t a14, std::uint64_t a15, std::uint64_t a16,
                 std::uint64_t a17, std::uint64_t a18, std::uint64_t a19, std::uint64_t a20,
                 std::uint64_t a21);

// --- Lifted callee used by this chunk (docs/data/native_functions.tsv: lift) --
// 0x5668ac0: rcx = out object (writes +0 and +8, returns rcx),
//            rdx = name pair {const char* ptr @0, uint64_t len @8},
//            r8  = range pair {begin @0, end @8} (walked in 0x20-byte records).
std::uint64_t sub_5668ac0(void* out, const void* name_pair, const void* range_pair);

// --- Layout constants (frame is addressed relative to rbp) -------------------
// Prologue: 8 pushes (0x40) + sub rsp,0x1008; rbp = rsp + 0x80, so rbp - rsp = 0xFC8.
static constexpr std::ptrdiff_t kFrameLow        = 0xFC8;  // rbp - rsp at chunk entry
static constexpr std::ptrdiff_t kFrameHigh       = 0x1078; // highest byte used by the function
static constexpr std::size_t    kFrameBytes      = 0x2040; // [rbp-0xFC8, rbp+0x1078)
static constexpr std::ptrdiff_t kStringBuffer    = 0x330;  // std::string buffer[16]
static constexpr std::ptrdiff_t kStringSize      = 0x340;  // std::string size
static constexpr std::ptrdiff_t kStringCapacity  = 0x348;  // std::string capacity
static constexpr std::ptrdiff_t kDeferredOut     = 0xD10;  // 16 zero bytes / range pair out
static constexpr std::ptrdiff_t kDeferredName    = 0xD30;  // {ptr,len} pair for sub_5668ac0
static constexpr std::ptrdiff_t kDeferredNameLen = 0xD38;  // len of the pair above (0xD)
static constexpr std::ptrdiff_t kColdEa0         = 0xEA0;  // 0xbb8362f store slot
static constexpr std::ptrdiff_t kColdEb0         = 0xEB0;  // 0xbb83622 / 0xbb83636 store slot
static constexpr std::ptrdiff_t kStackArg5       = -0xFA8; // [rsp+0x20] = rbp-0xFA8
static constexpr std::uint64_t  kFnvOffset       = 0xCBF29CE484222325ull;
static constexpr std::uint64_t  kFnvPrime        = 0x100000001B3ull;

// Game globals written by this chunk (1.26.62.01 RVAs).
static constexpr std::uint32_t kDeferredWaterHash  = 0x12ADEC70; // sub_5668ac0 out (hash @+0)
static constexpr std::uint32_t kDeferredWaterGuard = 0x12ADEC80;
static constexpr std::uint32_t kSceneDepthHash     = 0x12ADEC88;
static constexpr std::uint32_t kSceneDepthGuard    = 0x12ADEC90;
static constexpr std::uint32_t kWaterDepthHash     = 0x12ADEC98;
static constexpr std::uint32_t kWaterDepthGuard    = 0x12ADECA0;
static constexpr std::uint32_t kColorMetalHash     = 0x12ADECA8;
static constexpr std::uint32_t kColorMetalGuard    = 0x12ADECB0;
static constexpr std::uint32_t kNormalHash         = 0x12ADECB8;
static constexpr std::uint32_t kNormalGuard        = 0x12ADECC0;
static constexpr std::uint32_t kEmissiveHash       = 0x12ADECC8;
static constexpr std::uint32_t kEmissiveGuard      = 0x12ADECD0;
static constexpr std::uint32_t kCameraHash         = 0x12ADECD8;
static constexpr std::uint32_t kCameraGuard        = 0x12ADECE0;
static constexpr std::uint32_t kFailFastSlot       = 0xF9A8C78;

// --- Live state handed to the chunk step function ----------------------------
// Documented in docs/functions/bb81880.md section 'Chunk state'.
// The chunk is entered at several cold RVAs from parts 1/2; `entry` selects the
// block, `next` names the part-1/2 RVA the block jumps back to. Registers that
// the chunk reads or writes are carried explicitly; frame[] is the rbp-relative
// stack image with base rbp-0xFC8 (index = rbp_offset + kFrameLow).
struct SubBb81880ChunkC02State {
    std::uint64_t rax;   // allocator result (0xbb8329e/ae/be/cc/dc paths)
    std::uint64_t rbx;   // live callee-saved value (0xbb83622 store)
    std::uint64_t rcx;   // live value stored at 0xbb8362f
    std::uint64_t rdx;   // live (not read by this chunk, kept for assembly)
    std::uint64_t r8;    // live (not read by this chunk, kept for assembly)
    std::uint64_t r9;    // live value stored at 0xbb83636
    std::uint64_t r12;   // set to &string buffer by the six string init paths
    std::uint64_t r15;   // string data pointer / allocator size argument
    std::uint64_t rbp;   // frame pointer (rbp - rsp == kFrameLow)
    std::uint64_t rsp;   // stack pointer at chunk entry
    std::uint32_t entry; // RVA of the cold block to run (see .cpp switch)
    std::uint32_t next;  // RVA in part 1/2 to continue at (set before return)
    std::uint8_t  frame[kFrameBytes];
};

static_assert(offsetof(SubBb81880ChunkC02State, rax)   == 0x00, "rax offset");
static_assert(offsetof(SubBb81880ChunkC02State, rbx)   == 0x08, "rbx offset");
static_assert(offsetof(SubBb81880ChunkC02State, rcx)   == 0x10, "rcx offset");
static_assert(offsetof(SubBb81880ChunkC02State, rdx)   == 0x18, "rdx offset");
static_assert(offsetof(SubBb81880ChunkC02State, r8)    == 0x20, "r8 offset");
static_assert(offsetof(SubBb81880ChunkC02State, r9)    == 0x28, "r9 offset");
static_assert(offsetof(SubBb81880ChunkC02State, r12)   == 0x30, "r12 offset");
static_assert(offsetof(SubBb81880ChunkC02State, r15)   == 0x38, "r15 offset");
static_assert(offsetof(SubBb81880ChunkC02State, rbp)   == 0x40, "rbp offset");
static_assert(offsetof(SubBb81880ChunkC02State, rsp)   == 0x48, "rsp offset");
static_assert(offsetof(SubBb81880ChunkC02State, entry) == 0x50, "entry offset");
static_assert(offsetof(SubBb81880ChunkC02State, next)  == 0x54, "next offset");
static_assert(offsetof(SubBb81880ChunkC02State, frame) == 0x58, "frame offset");
static_assert(sizeof(SubBb81880ChunkC02State) == 0x58 + kFrameBytes, "chunk state size");
static_assert(kStringCapacity + 8 <= kFrameHigh, "string header inside frame");
static_assert(kFrameLow + kFrameHigh == kFrameBytes, "frame covers rbp-0xFC8..rbp+0x1078");

// --- Chunk step function -----------------------------------------------------
void sub_bb81880_chunk3(SubBb81880ChunkC02State* state);

} } // namespace native::helpers
