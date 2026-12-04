#pragma once
// Frame layout, entry signature and chunk-1 state for sub_66b2de0 (1.26.62.01).
// sub_66b2de0 is the framebuilder's item-group visitor. Chunk 1 is the entry:
// it builds the frame, resolves the group's two hash records and initialises
// the two 0x1FC-byte local parameter blocks. Analysis and per-instruction map:
// docs/functions/66b2de0.md, sections 'Chunk state' and
// 'Reversed source (complete) -- chunk 1'.

#include <cstddef>
#include <cstdint>

namespace native {

// Lift-set callees reached from chunk 1, declared with the call-site ABI. Only
// this header may be included in a TU that defines the chunk: other units
// declare some of these names with different (narrower) signatures.
extern "C" void sub_bbd7c70(void* dst, void* src, void* zero);
extern "C" void sub_4dedd00(void* a, void* b);
extern "C" void sub_66b2b30(void* out, void* src, void* flags);
extern "C" void sub_6698060(void* dst, void* src);
extern "C" void sub_56d56a0(void* map, void* key, void* value);
extern "C" void sub_56d55e0(void* map, void* key, void* name, void* value);
extern "C" void sub_66a08b0(void* a);
extern "C" void sub_66a0f60(void* out, void* src, void* r8, void* shared,
                            std::uint32_t a5, std::uint32_t a6,
                            std::uint32_t a7);
extern "C" void sub_eec6ed0(void* dst, int value, std::uint64_t count);
extern "C" void sub_e869ff0(void* dst, void* src);
extern "C" void sub_e86a0d0(void* dst, void* src);
extern "C" void sub_66c1400(void* a, void* b);
extern "C" void sub_66c11b0(void* a, void* b);
extern "C" void sub_66a17c0(void* a, void* b);
extern "C" void sub_66a1820(void* a, void* b);
extern "C" void sub_66bf290(void* a1, void* a2, void* a3, void* a4, void* a5,
                            float a6);
extern "C" void sub_66c17e0(void* a);
extern "C" void sub_6769b00(void* a, void* b);
extern "C" void sub_676c540(void* a1, void* a2, void* a3, void* a4, void* a5,
                            void* a6, void* a7);

} // namespace native

namespace native::framebuilder::sub_66b2de0 {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using s32 = std::int32_t;
using up = std::uintptr_t;

inline constexpr up kC01FnRva = 0x66b2de0;
inline constexpr up kC01ChunkStart = 0x66b2de0;
inline constexpr up kC01ChunkEnd = 0x66b3b7a;
inline constexpr std::size_t kC01FrameBytes = 0xB48;
inline constexpr std::size_t kC01RbpOffset = 0x80;

// [rbp+off] slots touched by chunk 1. 0xB30..0xB50 are the five incoming stack
// argument slots ([rsp0+0x28..0x48]); the assembled wrapper materialises them
// at these frame offsets before entering the chunk.
inline constexpr std::size_t kC01Matrix1 = 0x68;
inline constexpr std::size_t kC01Pair1 = 0x268;
inline constexpr std::size_t kC01Pair2 = 0x278;
inline constexpr std::size_t kC01Shared = 0x2C0;
inline constexpr std::size_t kC01Param = 0x2D0;
inline constexpr std::size_t kC01Slot = 0x328;
inline constexpr std::size_t kC01Ctx = 0x4E0;
inline constexpr std::size_t kC01Item = 0x500;
inline constexpr std::size_t kC01Matrix2 = 0x570;
inline constexpr std::size_t kC01Rec = 0x7A0;
inline constexpr std::size_t kC01Out = 0x908;
inline constexpr std::size_t kC01Probe = 0x990;
inline constexpr std::size_t kC01A2 = 0xA10;
inline constexpr std::size_t kC01Cookie = 0xA18;
inline constexpr std::size_t kC01XmmSave = 0xA20;
inline constexpr std::size_t kC01Arg5 = 0xB30;
inline constexpr std::size_t kC01Arg6 = 0xB38;
inline constexpr std::size_t kC01Arg7 = 0xB40;
inline constexpr std::size_t kC01Arg8 = 0xB48;
inline constexpr std::size_t kC01Arg9 = 0xB50;

// Live state of the assembled function at a chunk boundary. rbp is the frame
// base (lea rbp,[rsp+0x80]); xmm holds the low 128 bits of xmm0..xmm15.
struct ChunkStateC01 {
    u8* rbp;              // 0x000
    u8* rdi;              // 0x008
    u8* rbx;              // 0x010
    u8* r12;              // 0x018
    u8* r13;              // 0x020
    u8* r14;              // 0x028
    u8* r15;              // 0x030
    u8* rsi;              // 0x038
    u8* rax;              // 0x040
    u8* rcx;              // 0x048
    u8* rdx;              // 0x050
    u8* r8;               // 0x058
    u8* r9;               // 0x060
    u8* r10;              // 0x068
    u8* r11;              // 0x070
    u64 reserved;         // 0x078, aligns xmm to a 16-byte boundary
    u64 xmm[16][2];       // 0x080
    u64 stackArgs[5];     // 0x180, values of [rbp+0xB30..0xB50]
    up entryRva;          // 0x1A8
    up nextRva;           // 0x1B0
    u8 transfer;          // 0x1B8
    u8 pad[7];            // 0x1B9
};

static_assert(offsetof(ChunkStateC01, rbp) == 0x000);
static_assert(offsetof(ChunkStateC01, rdi) == 0x008);
static_assert(offsetof(ChunkStateC01, rbx) == 0x010);
static_assert(offsetof(ChunkStateC01, r12) == 0x018);
static_assert(offsetof(ChunkStateC01, r13) == 0x020);
static_assert(offsetof(ChunkStateC01, r14) == 0x028);
static_assert(offsetof(ChunkStateC01, r15) == 0x030);
static_assert(offsetof(ChunkStateC01, rsi) == 0x038);
static_assert(offsetof(ChunkStateC01, rax) == 0x040);
static_assert(offsetof(ChunkStateC01, rcx) == 0x048);
static_assert(offsetof(ChunkStateC01, rdx) == 0x050);
static_assert(offsetof(ChunkStateC01, r8) == 0x058);
static_assert(offsetof(ChunkStateC01, r9) == 0x060);
static_assert(offsetof(ChunkStateC01, r10) == 0x068);
static_assert(offsetof(ChunkStateC01, r11) == 0x070);
static_assert(offsetof(ChunkStateC01, reserved) == 0x078);
static_assert(offsetof(ChunkStateC01, xmm) == 0x080);
static_assert(offsetof(ChunkStateC01, stackArgs) == 0x180);
static_assert(offsetof(ChunkStateC01, entryRva) == 0x1A8);
static_assert(offsetof(ChunkStateC01, nextRva) == 0x1B0);
static_assert(offsetof(ChunkStateC01, transfer) == 0x1B8);
static_assert(sizeof(ChunkStateC01) == 0x1C0);

static_assert(kC01ChunkEnd - kC01ChunkStart == 0xD9A);
static_assert(kC01XmmSave + 9 * 0x10 == 0xAB0);
static_assert(kC01Param < kC01Slot && kC01Slot < kC01Item);
static_assert(kC01Item < kC01Matrix2 && kC01Matrix2 < kC01Rec);
static_assert(kC01Rec + 0x1E8 == 0x988);
static_assert(kC01Out + 0x38 == 0x940);
static_assert(kC01A2 + 0x10 == 0xA20);
static_assert(kC01Arg5 + 0x20 == kC01Arg9);
static_assert(kC01FrameBytes == 0xB48);

// Exact x64 ABI entry: four register arguments (rcx/rdx/r8/r9) plus the five
// stack slots at [rsp0+0x28..0x48] (frame 0xB30..0xB50). The flags a6..a8 are
// read as bytes; a5/a9 are pointers.
extern "C" void sub_66b2de0(void* a1, void* a2, void* a3, void* a4, void* a5,
                            u8 a6, u8 a7, u8 a8, void* a9);

static inline void sub_66b2de0_chunk_c01_step(ChunkStateC01* state);

} // namespace native::framebuilder::sub_66b2de0
