#pragma once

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

// --- Lifted callees (forward declarations for lift-set functions) ------------
// 0x130EE0
void sub_130ee0(std::uint64_t rcx, std::uint64_t rdx, std::uint64_t r8, std::uint64_t r9);
// 0xC4BBA0
std::uint64_t sub_c4bba0(void* out_str, const void* data, std::uint64_t size, void* buffer);
// 0x5668AC0
std::uint64_t sub_5668ac0(void* out, const void* name_pair, const void* range_pair);
// 0x5679DB0
std::uint64_t sub_5679db0(void* obj, const void* str_pair, void* buffer);
// 0x567C8B0
std::uint64_t sub_567c8b0(void* out_pair, const void* str_pair, void* init_obj);
// 0x568AD40
std::uint64_t sub_568ad40(void* out_pair, const void* str_pair);
// 0x568C420
void sub_568c420(std::uint64_t rcx, std::uint64_t rdx);
// 0x568CB30
void sub_568cb30(std::uint64_t rcx, std::uint64_t rdx);
// 0x56939C0
void sub_56939c0(std::uint64_t rcx, std::uint64_t rdx);
// 0x5693A80
void sub_5693a80(std::uint64_t rcx, std::uint64_t rdx);
// 0x56ADBB0
void sub_56adbb0(std::uint64_t rcx);
// 0x56B8630
std::uint64_t sub_56b8630(void* out, std::uint64_t count, const void* base, std::uint64_t val);
// 0x9D6D0
void sub_9d6d0(std::uint64_t rcx, std::uint64_t rdx, std::uint64_t r8);
// 0xBC2F1D0
void sub_bc2f1d0(std::uint64_t rcx, std::uint64_t rdx);
// 0xE86B370
std::uint64_t sub_e86b370(void* out, const void* in, void* obj);
// 0xEEC6EC0
void sub_eec6ec0(std::uint64_t rcx, std::uint64_t rdx, std::uint64_t r8, std::uint64_t r9);
// 0xEEC6DE0
void sub_eec6de0(std::uint64_t rcx, std::uint64_t rdx, std::uint64_t r8, std::uint64_t r9);
// 0x655CEA0
void sub_655cea0(std::uint64_t rcx);
// 0xE935700
void sub_e935700(std::uint64_t rcx, std::uint64_t rdx);

// --- Layout constants (frame is addressed relative to rbp) -------------------
// Prologue: 8 pushes (0x40) + sub rsp,0x1008; rbp = rsp + 0x80, so rbp - rsp = 0xFC8.
static constexpr std::ptrdiff_t kFrameLow        = 0xFC8;  // rbp - rsp at function entry
static constexpr std::ptrdiff_t kFrameHigh       = 0x1078; // highest byte used by the function
static constexpr std::size_t    kFrameBytes      = 0x2040; // [rbp-0xFC8, rbp+0x1078)
static constexpr std::ptrdiff_t kStringBuffer    = 0x330;  // std::string buffer[16] at rbp+0x330
static constexpr std::ptrdiff_t kStringSize      = 0x340;  // std::string size at rbp+0x340
static constexpr std::ptrdiff_t kStringCapacity  = 0x348;  // std::string capacity at rbp+0x348
static constexpr std::ptrdiff_t kStringBuffer2   = 0x350;  // second string buffer at rbp+0x350
static constexpr std::ptrdiff_t kStringSize2     = 0x358;  // second string size at rbp+0x358
static constexpr std::ptrdiff_t kStringCapacity2 = 0x360;  // second string capacity at rbp+0x360

// DeferredWater string at rbp-0x50 (ptr), rbp-0x48 (len=0xD)
static constexpr std::ptrdiff_t kDeferredWaterPtr = -0x50;
static constexpr std::ptrdiff_t kDeferredWaterLen = -0x48;

// Second string temp at rbp-0x40, rbp-0x38, rbp-0x30
static constexpr std::ptrdiff_t kStringTempPtr    = -0x40;
static constexpr std::ptrdiff_t kStringTempSize   = -0x38;
static constexpr std::ptrdiff_t kStringTempCap    = -0x30;

// arg1 copy at rbp+0xED0
static constexpr std::ptrdiff_t kArg1Copy = 0xED0;
// init guard at rbp+0xED8
static constexpr std::ptrdiff_t kInitGuard = 0xED8;
// saved xmm6..xmm15 at rbp+0xEE0..rbp+0xF70
static constexpr std::ptrdiff_t kSavedXmmBase = 0xEE0;

// 0x130-byte object pointer at rbp+0x2A0
static constexpr std::ptrdiff_t kObjectPtr = 0x2A0;
// 16-byte copy from object at rbp+0x2A8, rbp+0x2B0
static constexpr std::ptrdiff_t kObjectCopy0 = 0x2A8;
static constexpr std::ptrdiff_t kObjectCopy1 = 0x2B0;

// shared_ptr / string headers at rbp+0x328, 0x330, 0x338, 0x348, 0x350
static constexpr std::ptrdiff_t kSharedPtrPair0 = 0x328;
static constexpr std::ptrdiff_t kSharedPtrPair1 = 0x338;
static constexpr std::ptrdiff_t kStringHdr0     = 0x330; // buffer
static constexpr std::ptrdiff_t kStringHdr1     = 0x348; // capacity
static constexpr std::ptrdiff_t kStringHdr2     = 0x350; // second string buffer

// String data/size/capacity for chunk 2/3 string operations
static constexpr std::ptrdiff_t kDeferredOut     = 0xD10;  // 16 zero bytes / range pair out
static constexpr std::ptrdiff_t kDeferredName    = 0xD30;  // {ptr,len} pair for sub_5668ac0
static constexpr std::ptrdiff_t kDeferredNameLen = 0xD38;  // len of the pair above (0xD)
static constexpr std::ptrdiff_t kColdEa0         = 0xEA0;  // 0xbb8362f store slot
static constexpr std::ptrdiff_t kColdEb0         = 0xEB0;  // 0xbb83622 / 0xbb83636 store slot
static constexpr std::ptrdiff_t kStackArg5       = -0xFA8; // [rsp+0x20] = rbp-0xFA8

// FNV-1a constants
static constexpr std::uint64_t  kFnvOffset       = 0xCBF29CE484222325ull;
static constexpr std::uint64_t  kFnvPrime        = 0x100000001B3ull;

// Game globals written/read by this function (1.26.62.01 RVAs).
static constexpr std::uint32_t kTlsIndex         = 0x128767C8;
static constexpr std::uint32_t kInitGuardGlobal  = 0x12ADEC80;
static constexpr std::uint32_t kDeferredWaterStr = 0xF568536; // "DeferredWater"
static constexpr std::uint32_t kAllocatorObj     = 0x1233E1A8;
static constexpr std::uint32_t kGlobalRb         = 0x12ADECB8;
static constexpr std::uint32_t kGlobalR12        = 0x12ADECC8;
static constexpr std::uint32_t kGlobalR14w       = 0x128C1A58;
static constexpr std::uint32_t kGlobalE48        = 0x12ADECA8;
static constexpr std::uint32_t kGlobalE40        = 0x12ADECB8;
static constexpr std::uint32_t kGlobalE38        = 0x12ADECC8;
static constexpr std::uint32_t kGlobalE30        = 0x12ADEC88;
static constexpr std::uint32_t kGlobalE28        = 0x12ADEC98;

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
static constexpr std::uint32_t kAllocatorVtableSlot = 0xF99FFA0;
static constexpr std::uint32_t kVtable0xF43FBC0    = 0xF43FBC0; // 0x130-byte object vtable
static constexpr std::uint32_t kVtable0xF09A740    = 0xF09A740; // 0x340-byte object vtable
static constexpr std::uint32_t kRTTI0xF25BF10      = 0xF25BF10; // 0x340-byte object RTTI
static constexpr std::uint32_t kSwitchTableBase    = 0xF440BE8; // jump table base

// String literals embedded in code
static constexpr std::uint64_t kWaterString      = 0x7275537265746157ull; // "WaterSur"
static constexpr std::uint32_t kFaceString       = 0x65636166u;          // "face"
static constexpr std::uint64_t kOtherString      = 0xA77420C6852A856Full;

// --- Layout static_asserts ----------------------------------------------------
static_assert(kFrameBytes == 0x2040, "frame size must be 0x2040");
static_assert(kStringBuffer == 0x330, "string buffer offset must be 0x330");
static_assert(kStringSize == 0x340, "string size offset must be 0x340");
static_assert(kStringCapacity == 0x348, "string capacity offset must be 0x348");
static_assert(kStringBuffer2 == 0x350, "second string buffer offset must be 0x350");
static_assert(kStringSize2 == 0x358, "second string size offset must be 0x358");
static_assert(kStringCapacity2 == 0x360, "second string capacity offset must be 0x360");
static_assert(kDeferredWaterPtr == -0x50, "DeferredWater ptr offset must be -0x50");
static_assert(kDeferredWaterLen == -0x48, "DeferredWater len offset must be -0x48");
static_assert(kArg1Copy == 0xED0, "arg1 copy offset must be 0xED0");
static_assert(kInitGuard == 0xED8, "init guard offset must be 0xED8");
static_assert(kSavedXmmBase == 0xEE0, "saved xmm base offset must be 0xEE0");
static_assert(kObjectPtr == 0x2A0, "object ptr offset must be 0x2A0");
static_assert(kSharedPtrPair0 == 0x328, "shared_ptr pair 0 offset must be 0x328");
static_assert(kSharedPtrPair1 == 0x338, "shared_ptr pair 1 offset must be 0x338");
static_assert(kDeferredOut == 0xD10, "deferred out offset must be 0xD10");
static_assert(kDeferredName == 0xD30, "deferred name offset must be 0xD30");
static_assert(kDeferredNameLen == 0xD38, "deferred name len offset must be 0xD38");
static_assert(kColdEa0 == 0xEA0, "cold EA0 offset must be 0xEA0");
static_assert(kColdEb0 == 0xEB0, "cold EB0 offset must be 0xEB0");
static_assert(kStackArg5 == -0xFA8, "stack arg5 offset must be -0xFA8");
static_assert(kFrameLow + kFrameHigh == kFrameBytes, "frame covers rbp-0xFC8..rbp+0x1078");
static_assert(kStringCapacity + 8 <= kFrameHigh, "string header inside frame");

} } // namespace native::helpers