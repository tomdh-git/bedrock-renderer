// LIFT header for sub_bb81880 chunk 0xbb81880..0xbb8232b (part 1/3)
// Unit U-EX7.bb81880.c00 - sub_bb81880, 1.26.62.01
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

// --- Lifted callees used by this chunk (docs/data/native_functions.tsv: lift) --
// 0x567c8b0: rcx = out shared_ptr pair (writes +0, +8), rdx = string pair {ptr,len}, r8 = init object
std::uint64_t sub_567c8b0(void* out_pair, const void* str_pair, void* init_obj);

// 0xe86b370: rcx = out buffer, rdx = input ptr, r8 = object ptr
std::uint64_t sub_e86b370(void* out, const void* in, void* obj);

// 0xc4bba0: rcx = out string, rdx = string data, r8 = string size, r9 = string buffer
std::uint64_t sub_c4bba0(void* out_str, const void* data, std::uint64_t size, void* buffer);

// 0x5679db0: rcx = object, rdx = string pair, r8 = string buffer
std::uint64_t sub_5679db0(void* obj, const void* str_pair, void* buffer);

// 0x56b8630: rcx = out buffer, rdx = count, r8 = base ptr, r9 = some value
std::uint64_t sub_56b8630(void* out, std::uint64_t count, const void* base, std::uint64_t val);

// 0x568ad40: rcx = out pair, rdx = string pair
std::uint64_t sub_568ad40(void* out_pair, const void* str_pair);

// 0xbc2f1d0: rcx = out string, rdx = string pair (called twice)
std::uint64_t sub_bc2f1d0(void* out_str, const void* str_pair);

// --- Boundary callees (docs/data/native_boundary.tsv) ------------------------
// 0xe9e7970: __chkstk (crt) - stack probe
extern "C" void __chkstk(std::size_t size);

// 0x76a8a0: stl (std::string ctor from pointer+len) - called at 0xbb82340 (just past chunk end)
// We'll declare it but the call is at the chunk boundary
extern "C" void* boundary_stl_string_ctor(void* str, const char* ptr, std::size_t len);

// 0x9bc830: alloc (game allocator) - called via indirect [0xF99FFA0] which resolves to 0xeea6040
// The indirect call through [0xF99FFA0] is the allocator vtable slot 1 (allocate)
// We call through the boundary alloc interface
extern "C" void* boundary_alloc(std::size_t size);

// 0xe869ff0: UNRESOLVED CALL - not in lift set, not in boundary. Forward declared.
extern "C" std::uint64_t sub_e869ff0(void* out, void* arg);

// --- Indirect call through data slot [0xF99FFA0] (resolves to 0xEEA6040, vendor) ---
// This is the allocator vtable allocate function. We call through boundary_alloc above.
// The slot address for reference:
static constexpr std::uintptr_t kAllocatorVtableSlot = 0xF99FFA0;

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

// --- Layout static_asserts (gate requirement for 0xBB81880.c00) ---------------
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

// Game globals (1.26.62.01 RVAs)
static constexpr std::uint32_t kTlsIndex         = 0x128767C8;
static constexpr std::uint32_t kInitGuardGlobal  = 0x12ADEC80;
static constexpr std::uint32_t kDeferredWaterStr = 0xF568536; // "DeferredWater"
static constexpr std::uint32_t kAllocatorObj     = 0x1233E1A8;
static constexpr std::uint32_t kGlobalRb         = 0x12ADECB8;
static constexpr std::uint32_t kGlobalR12        = 0x12ADECC8;
static constexpr std::uint32_t kGlobalR14w       = 0x128C1A58;
static constexpr std::uint32_t kGlobalE48        = 0x12ADECA8;
static constexpr std::uint32_t kGlobalE40        = 0x12ADECB8; // same as kGlobalRb?
static constexpr std::uint32_t kGlobalE38        = 0x12ADECC8; // same as kGlobalR12?
static constexpr std::uint32_t kGlobalE30        = 0x12ADEC88;
static constexpr std::uint32_t kGlobalE28        = 0x12ADEC98; // guessed

// String literals embedded in code
static constexpr std::uint64_t kWaterString      = 0x7275537265746157ull; // "WaterSur"
static constexpr std::uint32_t kFaceString       = 0x65636166u;          // "face"
static constexpr std::uint64_t kOtherString      = 0xA77420C6852A856Full;

// --- Chunk 1 live state ------------------------------------------------------
// State carried from chunk 1 to chunk 2 (at 0xbb8232b fallthrough).
// Documented in docs/functions/bb81880.md section 'Chunk plan' C1 live-out.
// This struct is also used as input: the caller (assembled function) initializes
// the incoming register arguments and rbp/rsp before calling chunk1.
struct SubBb81880ChunkC00State {
    // Incoming register arguments (x64 Microsoft ABI) - set by caller before chunk1
    std::uint64_t a1;  // rcx
    std::uint64_t a2;  // rdx
    std::uint64_t a3;  // r8
    std::uint64_t a4;  // r9
    std::uint64_t a5;  // [rsp+0x20] -> rbp+0xFF0
    std::uint64_t a6;  // [rsp+0x28] -> rbp+0xFF8
    std::uint64_t a7;  // [rsp+0x30] -> rbp+0x1000
    std::uint64_t a8;  // [rsp+0x38] -> rbp+0x1008
    std::uint64_t a9;  // [rsp+0x40] -> rbp+0x1010
    std::uint64_t a10; // [rsp+0x48] -> rbp+0x1018
    std::uint64_t a11; // [rsp+0x50] -> rbp+0x1020
    std::uint64_t a12; // [rsp+0x58] -> rbp+0x1028
    std::uint64_t a13; // [rsp+0x60] -> rbp+0x1030
    std::uint64_t a14; // [rsp+0x68] -> rbp+0x1038
    std::uint64_t a15; // [rsp+0x70] -> rbp+0x1040
    std::uint64_t a16; // [rsp+0x78] -> rbp+0x1048
    std::uint64_t a17; // [rsp+0x80] -> rbp+0x1050
    std::uint64_t a18; // [rsp+0x88] -> rbp+0x1058
    std::uint64_t a19; // [rsp+0x90] -> rbp+0x1060
    std::uint64_t a20; // [rsp+0x98] -> rbp+0x1068
    std::uint64_t a21; // [rsp+0xA0] -> rbp+0x1070

    // General purpose registers live at chunk boundary (output to chunk 2)
    std::uint64_t rbp;   // frame pointer
    std::uint64_t rsp;   // stack pointer (rbp - rsp == kFrameLow)
    std::uint64_t rdi;   // = new 0x130-byte object (vtbl 0xF43FBC0 written)
    std::uint64_t rbx;   // = [0x12ADECB8]
    std::uint64_t r12;   // = [0x12ADECC8]
    std::uint64_t r15;   // = *([rbp+0x1038] + 8) (arg15->+8)
    std::uint64_t rsi;   // = [rbp+0xFF0] (arg5)
    
    // Volatiles dead at boundary (first use in next chunk is a write)
    // rax, rcx, rdx, r8, r9, r10, r11, r13, r14 are dead
    
    // Scratch registers used during chunk 1 (not live at boundary)
    std::uint64_t r13;   // saved arg2, overwritten later
    std::uint64_t r14;   // used as temp, overwritten later
    std::uint32_t next;  // next RVA (set on early exit / cold path)
    
    // Frame slots live at boundary (index = rbp_offset + kFrameLow)
    std::uint8_t frame[kFrameBytes];
};

// --- Chunk 1 step function ---------------------------------------------------
// Implements 0xbb81880..0xbb8232b. Returns true to continue to chunk 2, false if
// early-exit to epilogue (0xbb81b7c Taken -> 0xbb831ff) or cold path taken.
bool sub_bb81880_chunk1(SubBb81880ChunkC00State* state);

} } // namespace native::helpers