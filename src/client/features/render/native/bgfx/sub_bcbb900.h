#pragma once

#include <cstddef>
#include <cstdint>

namespace native::bgfx {

// sub_bcbb900 (0xbcbb900, size 0x8d7, 1.26.62.01): PostFX debug
// texture-array uniform setup.
//
// x64 Microsoft ABI, 12 parameters (frame: 7 pushes + sub rsp,0x160,
// rbp = rsp+0x80, so entry [rsp+0x28+k*8] is [rbp+0x140+k*8]):
//   a1  RCX                  void*          (saved to rdi)
//   a2  RDX                  void*          (saved to r14; *[a2] read,
//                                           a2 stored into block+0x78)
//   a3  R8                   void*          (saved to rsi)
//   a4  R9                   void*          (saved to rbx)
//   a5  [rbp+0x140]          void*          (sub_567c8b0 r9)
//   a6  [rbp+0x148]          std::uint32_t  (broadcast into value buffer)
//   a7  [rbp+0x150]          void*          (sub_bcbade0 r8)
//   a8  [rbp+0x158]          void*          (sub_bcbade0 stack arg 5)
//   a9  [rbp+0x160]          void*          (sub_bcbade0 stack arg 7)
//   a10 [rbp+0x168]          void*          (sub_bcbade0 stack arg 8)
//   a11 [rbp+0x170]          void*          (qword at *a11 copied to buffer)
//   a12 [rbp+0x178]          std::uint8_t   (byte converted to float)
void sub_bcbb900(void* a1, void* a2, void* a3, void* a4, void* a5,
                 std::uint32_t a6, void* a7, void* a8, void* a9, void* a10,
                 void* a11, std::uint8_t a12);

// ---- RVAs (1.26.62.01) ----
inline constexpr std::uint32_t kBcbb900TlsIndexRva = 0x128767C8;
inline constexpr std::uint32_t kBcbb900Flag2740Rva = 0x12AE2740;
inline constexpr std::uint32_t kBcbb900Hash2748Rva = 0x12AE2748;
inline constexpr std::uint32_t kBcbb900Flag2750Rva = 0x12AE2750;
inline constexpr std::uint32_t kBcbb900Hash2758Rva = 0x12AE2758;
inline constexpr std::uint32_t kBcbb900Flag2760Rva = 0x12AE2760;
inline constexpr std::uint32_t kBcbb900Hash2768Rva = 0x12AE2768;
inline constexpr std::uint32_t kBcbb900Flag2770Rva = 0x12AE2770;
inline constexpr std::uint32_t kBcbb900Global2730Rva = 0x12AE2730;
inline constexpr std::uint32_t kBcbb900LitPostFxRva = 0xF51DC9D;
inline constexpr std::uint32_t kBcbb900LitDebugModeRva = 0xF5E4CB1;
inline constexpr std::uint32_t kBcbb900LitClipPlanesRva = 0xF557E80;
inline constexpr std::uint32_t kBcbb900LitTexArrayIndexRva = 0xF520A9A;
inline constexpr std::uint32_t kBcbb900FreePtrRva = 0xF9A8C78;

// ---- frame offsets relative to rbp (= frame+0x80) ----
inline constexpr std::int32_t kBcbb900OffZero16 = -0x40;   // [rbp-0x40] zero16 / later inner ptr
inline constexpr std::int32_t kBcbb900OffBlock = -0x38;    // [rbp-0x38] uniform block (sub_e86b370 out)
inline constexpr std::int32_t kBcbb900OffArrBase = -0x08;  // [rbp-8]    = block+0x30
inline constexpr std::int32_t kBcbb900OffArrCount = 0x02;  // [rbp+2]    = block+0x3A (uint16)
inline constexpr std::int32_t kBcbb900OffBlockA2 = 0x40;   // [rbp+0x40] = block+0x78 (stores a2)
inline constexpr std::int32_t kBcbb900OffSlowZero = 0x50;  // [rbp+0x50] slow path zero16
inline constexpr std::int32_t kBcbb900OffSlowStr = 0x60;   // [rbp+0x60] slow path {ptr,len}
inline constexpr std::int32_t kBcbb900OffOut = 0x70;       // [rbp+0x70] sub_567c8b0 out16
inline constexpr std::int32_t kBcbb900OffSpan = 0x80;      // [rbp+0x80] {1, &valBuf}
inline constexpr std::int32_t kBcbb900OffValStr = 0x90;    // [rbp+0x90] value buffer / string object
inline constexpr std::int32_t kBcbb900OffIdxRec = 0xC4;    // [rbp+0xC4] uint16 index, byte flag at +2
inline constexpr std::int32_t kBcbb900OffSentinel = 0xC8;  // [rbp+0xC8] qword -2 sentinel
inline constexpr std::int32_t kBcbb900OffSavedXmm6 = 0xD0; // [rbp+0xD0] saved xmm6

static_assert(kBcbb900OffBlock + 0x30 == kBcbb900OffArrBase, "block+0x30 == [rbp-8]");
static_assert(kBcbb900OffBlock + 0x3A == kBcbb900OffArrCount, "block+0x3A == [rbp+2]");
static_assert(kBcbb900OffBlock + 0x78 == kBcbb900OffBlockA2, "block+0x78 == [rbp+0x40]");
static_assert(kBcbb900OffZero16 + 0x08 == kBcbb900OffBlock, "[rbp-0x40]+8 == block (slots overlap)");

// String object used at [rbp+0x90] (built by sub_79580, hashed byte-wise):
// buffer/heap pointer at +0x00, size at +0x10, capacity at +0x18. Stores for
// the sub_bcbade0 argument extend to +0x28 and the matching cleanup reads
// the qword at +0x20 and the pointer at +0x08.
#pragma pack(push, 1)
struct Bcbb900StrObj {
    union {
        unsigned char buf[16];  // +0x00 inline buffer
        void* ptr;              // +0x00 heap data pointer (capacity >= 0x10)
    };
    std::uint64_t size;         // +0x10 (mov rdx,[rbp+0xA0] is rel to [rbp+0x90])
    std::uint64_t capacity;     // +0x18 (cmp qword ptr [rbp+0xA8],0x10)
    std::uint64_t tail20;       // +0x20 (cleanup reads [rbp+0xB0])
    std::uint64_t tail28;       // +0x28 (cleanup setup stores 0 at [rbp+0xB8])
};
#pragma pack(pop)

static_assert(sizeof(Bcbb900StrObj) == 0x30, "Bcbb900StrObj size 0x30");
static_assert(offsetof(Bcbb900StrObj, size) == 0x10, "string size @ +0x10");
static_assert(offsetof(Bcbb900StrObj, capacity) == 0x18, "string capacity @ +0x18");
static_assert(offsetof(Bcbb900StrObj, tail20) == 0x20, "string tail20 @ +0x20");
static_assert(offsetof(Bcbb900StrObj, tail28) == 0x28, "string tail28 @ +0x28");

// The [rbp+0xC4] record handed to sub_5679db0 as const std::uint16_t*:
// uint16 index at +0x00, dirty byte 1 at +0x02.
#pragma pack(push, 1)
struct Bcbb900IdxRec {
    std::uint16_t index;  // +0x00 ([rbp+0xC4])
    std::uint8_t dirty;   // +0x02 ([rbp+0xC6] = 1)
};
#pragma pack(pop)

static_assert(offsetof(Bcbb900IdxRec, index) == 0x00, "idxRec.index @ +0x00");
static_assert(offsetof(Bcbb900IdxRec, dirty) == 0x02, "idxRec.dirty @ +0x02");
static_assert(kBcbb900OffValStr + static_cast<std::int32_t>(offsetof(Bcbb900StrObj, size)) ==
                  0xA0,
              "[rbp+0x90]+0x10 == [rbp+0xA0]");

} // namespace native::bgfx
