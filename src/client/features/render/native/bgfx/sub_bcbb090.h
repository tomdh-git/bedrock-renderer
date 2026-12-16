#pragma once

#include <cstddef>
#include <cstdint>

namespace native::bgfx {

// sub_bcbb090 (0xbcbb090, size 0x6eb, 1.26.62.01): PostFX debug
// texture-2D uniform setup, twin of sub_bcbb900.
//
// x64 Microsoft ABI, 11 parameters (prologue: 7 pushes + sub rsp,0x160,
// rbp = rsp+0x80, so entry [rsp+0x28+k*8] is [rbp+0x140+k*8]):
//   a1  RCX                  void*          (saved to rdi)
//   a2  RDX                  void*          (saved to r14; *a2 read,
//                                           a2 stored into block+0x78)
//   a3  R8                   void*          (saved to rsi)
//   a4  R9                   void*          (saved to rbx; sub_567c8b0 rcx)
//   a5  [rbp+0x140]          void*          (sub_567c8b0 r9)
//   a6  [rbp+0x148]          std::int32_t   (cvtsi2ss broadcast into buffer)
//   a7  [rbp+0x150]          void*          (sub_bcbade0 r8)
//   a8  [rbp+0x158]          void*          (sub_bcbade0 stack arg 5)
//   a9  [rbp+0x160]          void*          (sub_bcbade0 stack arg 7)
//   a10 [rbp+0x168]          void*          (sub_bcbade0 stack arg 8)
//   a11 [rbp+0x170]          void*          (pointer to double; low qword
//                                           copied into the value buffer)
void sub_bcbb090(void* a1, void* a2, void* a3, void* a4, void* a5,
                 std::int32_t a6, void* a7, void* a8, void* a9, void* a10,
                 void* a11);

// ---- RVAs (1.26.62.01) ----
inline constexpr std::uint32_t kBcbb090TlsIndexRva = 0x128767C8;
inline constexpr std::uint32_t kBcbb090PostFxFlagRva = 0x12AE2708;
inline constexpr std::uint32_t kBcbb090PostFxKeyRva = 0x12AE26F8;
inline constexpr std::uint32_t kBcbb090DebugModeHashRva = 0x12AE2710;
inline constexpr std::uint32_t kBcbb090DebugModeFlagRva = 0x12AE2718;
inline constexpr std::uint32_t kBcbb090ClipPlanesHashRva = 0x12AE2720;
inline constexpr std::uint32_t kBcbb090ClipPlanesFlagRva = 0x12AE2728;
inline constexpr std::uint32_t kBcbb090FreePtrRva = 0xF9A8C78;
inline constexpr std::uint32_t kBcbb090LitPostFxRva = 0xF53192B;
inline constexpr std::uint32_t kBcbb090LitDebugModeRva = 0xF5E4CB1;
inline constexpr std::uint32_t kBcbb090LitClipPlanesRva = 0xF557E80;

// ---- frame offsets relative to rbp (= frame+0x80) ----
inline constexpr std::int32_t kBcbb090OffZero16 = -0x40;   // [rbp-0x40] zero16 / later inner ptr
inline constexpr std::int32_t kBcbb090OffBlock = -0x38;    // [rbp-0x38] uniform block (sub_e86b370 out)
inline constexpr std::int32_t kBcbb090OffArrBase = -0x08;  // [rbp-8]    = block+0x30
inline constexpr std::int32_t kBcbb090OffArrCount = 0x02;  // [rbp+2]    = block+0x3A (uint16)
inline constexpr std::int32_t kBcbb090OffBlockA2 = 0x40;   // [rbp+0x40] = block+0x78 (stores a2)
inline constexpr std::int32_t kBcbb090OffSlowZero = 0x50;  // [rbp+0x50] slow path zero16
inline constexpr std::int32_t kBcbb090OffSlowStr = 0x60;   // [rbp+0x60] slow path {ptr,len}
inline constexpr std::int32_t kBcbb090OffOut = 0x70;       // [rbp+0x70] sub_567c8b0 out16
inline constexpr std::int32_t kBcbb090OffSpan = 0x80;      // [rbp+0x80] {1, &valBuf}
inline constexpr std::int32_t kBcbb090OffValStr = 0x90;    // [rbp+0x90] value buffer / string object
inline constexpr std::int32_t kBcbb090OffIdxRec = 0xC4;    // [rbp+0xC4] uint16 index, byte flag at +2
inline constexpr std::int32_t kBcbb090OffSentinel = 0xC8;  // [rbp+0xC8] qword -2 sentinel
inline constexpr std::int32_t kBcbb090OffSavedXmm6 = 0xD0; // [rbp+0xD0] saved xmm6

static_assert(kBcbb090OffBlock + 0x30 == kBcbb090OffArrBase, "block+0x30 == [rbp-8]");
static_assert(kBcbb090OffBlock + 0x3A == kBcbb090OffArrCount, "block+0x3A == [rbp+2]");
static_assert(kBcbb090OffBlock + 0x78 == kBcbb090OffBlockA2, "block+0x78 == [rbp+0x40]");
static_assert(kBcbb090OffZero16 + 0x08 == kBcbb090OffBlock, "[rbp-0x40]+8 == block (slots overlap)");

// String object used at [rbp+0x90] (built by sub_79580, hashed byte-wise):
// buffer/heap pointer at +0x00, size at +0x10, capacity at +0x18. The slow
// paths also write the qwords at +0x20 and +0x28.
#pragma pack(push, 1)
struct Bcbb090StrObj {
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

static_assert(sizeof(Bcbb090StrObj) == 0x30, "Bcbb090StrObj size 0x30");
static_assert(offsetof(Bcbb090StrObj, size) == 0x10, "string size @ +0x10");
static_assert(offsetof(Bcbb090StrObj, capacity) == 0x18, "string capacity @ +0x18");
static_assert(offsetof(Bcbb090StrObj, tail20) == 0x20, "string tail20 @ +0x20");
static_assert(offsetof(Bcbb090StrObj, tail28) == 0x28, "string tail28 @ +0x28");

// The [rbp+0xC4] record handed to sub_5679db0 as const std::uint16_t*:
// uint16 index at +0x00, dirty byte 1 at +0x02.
#pragma pack(push, 1)
struct Bcbb090IdxRec {
    std::uint16_t index;  // +0x00 ([rbp+0xC4])
    std::uint8_t dirty;   // +0x02 ([rbp+0xC6] = 1)
};
#pragma pack(pop)

static_assert(offsetof(Bcbb090IdxRec, index) == 0x00, "idxRec.index @ +0x00");
static_assert(offsetof(Bcbb090IdxRec, dirty) == 0x02, "idxRec.dirty @ +0x02");
static_assert(kBcbb090OffValStr + static_cast<std::int32_t>(offsetof(Bcbb090StrObj, size)) ==
                  0xA0,
              "[rbp+0x90]+0x10 == [rbp+0xA0]");

// Descriptor key at [rbp+0x90] handed to sub_bcbade0 (r9): 64-bit hash at
// +0x00, then the std::string object: inline buffer at +0x08, size at +0x18,
// capacity at +0x20, tail qword at +0x28. The hash constant at [rbp+0x90]
// and the name bytes at [rbp+0x98] are proven from 0xbcbb3df..0xbcbb401.
#pragma pack(push, 1)
struct Bcbb090NameKey {
    std::uint64_t hash;         // +0x00 ([rbp+0x90] = 0xA82B002CF6873267)
    union {
        unsigned char buf[16];  // +0x08 inline name buffer ("DebugBilt")
        void* ptr;              // +0x08 heap data pointer
    };
    std::uint64_t size;         // +0x18 ([rbp+0xA8] = 9)
    std::uint64_t capacity;     // +0x20 ([rbp+0xB0] = 0xF)
    std::uint64_t tail28;       // +0x28 ([rbp+0xB8] = 0)
};
#pragma pack(pop)

static_assert(sizeof(Bcbb090NameKey) == 0x30, "Bcbb090NameKey size 0x30");
static_assert(offsetof(Bcbb090NameKey, hash) == 0x00, "name key hash @ +0x00");
static_assert(offsetof(Bcbb090NameKey, buf) == 0x08, "name key buffer @ +0x08");
static_assert(offsetof(Bcbb090NameKey, size) == 0x18, "name key size @ +0x18");
static_assert(offsetof(Bcbb090NameKey, capacity) == 0x20, "name key capacity @ +0x20");
static_assert(offsetof(Bcbb090NameKey, tail28) == 0x28, "name key tail28 @ +0x28");

} // namespace native::bgfx
