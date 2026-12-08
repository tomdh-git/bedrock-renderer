#pragma once

#include <cstddef>
#include <cstdint>

namespace native {
namespace framebuilder {

// ---------------------------------------------------------------------------
// 0x66560f0 "Sky group visitor, dispatch reversed" -- chunk c04
// range 0x665c0b2..0x665d8b2
//
// The chunk is a slice of the 0x66560f0 frame: rbp is the rsp+0x80 base of
// the 0x648-byte frame, rsi is the frame context, rbx the frame builder and
// rdi the description/variant payload.  The chunk has no prologue of its own;
// it is entered from chunk c03 (fallthrough at 0x665c0b2 plus cold-init and
// tail continuations) and returns the next RVA to the assembled driver.
//
// The chunk processes per-description draw records, shared_ptr cleanup at
// [rbp+0x58]..[rbp+0x60], large-block frees at [rbp+0x4E0]..[rbp+0x4F0],
// string construction at rbp+0x340, DrawItem pool pushes, and many
// shared_ptr releases through virtual calls (slot 0 and slot 1).
// ---------------------------------------------------------------------------

union Xmm128 {
    std::uint64_t u64[2];
    std::uint32_t u32[4];
    float f[4];
};

struct alignas(16) ChunkState_66560f0_c04 {
    std::uintptr_t pc;    // 0x000  continuation / entry RVA
    std::uintptr_t rax;   // 0x008
    std::uintptr_t rbx;   // 0x010
    std::uintptr_t rcx;   // 0x018
    std::uintptr_t rdx;   // 0x020
    std::uintptr_t rsi;   // 0x028
    std::uintptr_t rdi;   // 0x030
    std::uintptr_t rbp;   // 0x038
    std::uintptr_t r8;    // 0x040
    std::uintptr_t r9;    // 0x048
    std::uintptr_t r10;   // 0x050
    std::uintptr_t r11;   // 0x058
    std::uintptr_t r12;   // 0x060
    std::uintptr_t r13;   // 0x068
    std::uintptr_t r14;   // 0x070
    std::uintptr_t r15;   // 0x078
    Xmm128 xmm[13];       // 0x080  xmm0..xmm12
};

static_assert(offsetof(ChunkState_66560f0_c04, pc) == 0x000, "c04 pc");
static_assert(offsetof(ChunkState_66560f0_c04, rax) == 0x008, "c04 rax");
static_assert(offsetof(ChunkState_66560f0_c04, rbx) == 0x010, "c04 rbx");
static_assert(offsetof(ChunkState_66560f0_c04, rcx) == 0x018, "c04 rcx");
static_assert(offsetof(ChunkState_66560f0_c04, rdx) == 0x020, "c04 rdx");
static_assert(offsetof(ChunkState_66560f0_c04, rsi) == 0x028, "c04 rsi");
static_assert(offsetof(ChunkState_66560f0_c04, rdi) == 0x030, "c04 rdi");
static_assert(offsetof(ChunkState_66560f0_c04, rbp) == 0x038, "c04 rbp");
static_assert(offsetof(ChunkState_66560f0_c04, r8)  == 0x040, "c04 r8");
static_assert(offsetof(ChunkState_66560f0_c04, r15) == 0x078, "c04 r15");
static_assert(offsetof(ChunkState_66560f0_c04, xmm) == 0x080, "c04 xmm");
static_assert(sizeof(ChunkState_66560f0_c04) == 0x150, "c04 state size");

// ---------------------------------------------------------------------------
// Frame layout inherited from 0x66560f0 (see docs/functions/66560f0.md).
// ---------------------------------------------------------------------------
constexpr std::uintptr_t kC04FrameSize       = 0x648;  // 0x66560fc sub rsp,0x648
constexpr std::uintptr_t kC04RbpInRsp        = 0x80;   // 0x6656103 lea rbp,[rsp+0x80]
constexpr std::uintptr_t kC04Cookie          = 0x548;  // 0x6656141 cookie qword

constexpr std::uintptr_t kC04StrData         = 0x340;  // std::string data / SSO
constexpr std::uintptr_t kC04StrSize         = 0x350;  // std::string size
constexpr std::uintptr_t kC04StrCap          = 0x358;  // std::string capacity

constexpr std::uintptr_t kC04DrawBegin       = 0x540;  // vector<DrawItem> begin
constexpr std::uintptr_t kC04DrawEnd         = 0x548;  // vector<DrawItem> end
constexpr std::uintptr_t kC04DrawCap         = 0x550;  // vector<DrawItem> capacity

constexpr std::uintptr_t kC04RefBegin        = 0x0A8;  // vector<SharedRef> begin
constexpr std::uintptr_t kC04RefEnd          = 0x0B0;  // vector<SharedRef> end
constexpr std::uintptr_t kC04RefCap          = 0x0B8;  // vector<SharedRef> capacity

constexpr std::uintptr_t kC04TagBegin        = 0x8A0;  // vector<uint16_t> begin
constexpr std::uintptr_t kC04TagEnd          = 0x8A8;  // vector<uint16_t> end
constexpr std::uintptr_t kC04TagCap          = 0x8B0;  // vector<uint16_t> capacity

constexpr std::uintptr_t kC04RecBegin        = 0x008;  // vector<0xC8 record> begin
constexpr std::uintptr_t kC04RecEnd          = 0x010;  // vector<0xC8 record> end

// Allocator / tracking object globals.
constexpr std::uintptr_t kC04AllocatorObject = 0x1233E1A8;
constexpr std::uintptr_t kC04TrackingObject  = 0x1233E1B0;

// Continuation RVAs returned to the assembled driver.
constexpr std::uintptr_t kC04ContD124        = 0x665D124;  // shared exit
constexpr std::uintptr_t kC04ContD076        = 0x665D076;  // resource cache null
constexpr std::uintptr_t kC04ContD43A        = 0x665D43A;  // vector grow fail
constexpr std::uintptr_t kC04ContNextChunk   = 0x665D8B2;  // fallthrough to c05

// Cold lazy-init entry points that jump back into this chunk.
constexpr std::uintptr_t kC04ColdD828        = 0x665D828;
constexpr std::uintptr_t kC04ColdD89A        = 0x665D89A;

// Lifted callees (forward declarations, exact ABI).
extern "C" void* sub_eec6ec0(void* dst, const void* src, std::size_t n);
extern "C" void* sub_eec6de0(void* dst, const void* src, std::size_t n);
extern "C" void  sub_e935700(void* a0);
extern "C" void* sub_66a9c10(void* a0);
extern "C" void* sub_67ea0d0(void* a0);
extern "C" void* sub_673cb40(void* a0);
extern "C" void* sub_67b40d0(void* a0);
extern "C" void* sub_66a9ad0(void* a0);
extern "C" void* sub_5aba5c0(void* a0);
extern "C" void* sub_675f3b0(void* a0);
extern "C" void* sub_1ef6f90(void* a0, void* a1);
extern "C" void* sub_675fb30(void* a0);
extern "C" void* sub_e869ff0(void* a0, const void* a1);
extern "C" void* sub_6760710(void* a0);
extern "C" void* sub_6760e60(void* a0);
extern "C" void* sub_67e6730(void* a0);
extern "C" void* sub_67b5160(void* a0);
extern "C" void* sub_5aba6d0(void* a0, void* a1, void* a2);
extern "C" void  sub_665d154();
extern "C" void  sub_665d11d();

// Boundary callees (wrappers).
namespace boundary {
    void sub_9bc830(void* a0);
} // namespace boundary

// Step function for this chunk.
std::uintptr_t sub_66560f0_chunk_c04(ChunkState_66560f0_c04& s);

} // namespace framebuilder
} // namespace native
