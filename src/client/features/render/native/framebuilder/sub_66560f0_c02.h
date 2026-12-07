#pragma once

#include <cstddef>
#include <cstdint>

namespace native {
namespace framebuilder {

// ---------------------------------------------------------------------------
// 0x66560f0 "Sky group visitor, dispatch reversed" -- chunk c02
// range 0x66590b6..0x665a8b2 (first insn 0x66590b6, last insn 0x665a8ac)
//
// The chunk is a slice of the 0x66560f0 frame: rbp is the rsp+0x80 base of
// the 0x648-byte frame, rsi is the frame context, rbx the frame builder and
// rdi the description/variant payload.  The chunk has no prologue of its own;
// it is entered from chunk c01 (fallthrough 0x66590b6 plus the cold-init
// continuations 0x66590f6 .. 0x66599a8) and returns the next RVA to the
// assembled driver.
//
// Draw items are 0x130 bytes; the chunk writes the draw-item record at
// rbp+0x344 (0x130 bytes through rbp+0x470), the string temp at rbp+0x340
// (data/SSO, size at +0x350, capacity at +0x358) and the small span/record
// temps at rbp+0x1E0 / rbp+0x4E0.
// ---------------------------------------------------------------------------

union Xmm128 {
    std::uint64_t u64[2];
    std::uint32_t u32[4];
    float f[4];
};

struct alignas(16) ChunkState_66560f0_c02 {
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

static_assert(offsetof(ChunkState_66560f0_c02, pc) == 0x000, "c02 pc");
static_assert(offsetof(ChunkState_66560f0_c02, rax) == 0x008, "c02 rax");
static_assert(offsetof(ChunkState_66560f0_c02, rbx) == 0x010, "c02 rbx");
static_assert(offsetof(ChunkState_66560f0_c02, rcx) == 0x018, "c02 rcx");
static_assert(offsetof(ChunkState_66560f0_c02, rdx) == 0x020, "c02 rdx");
static_assert(offsetof(ChunkState_66560f0_c02, rsi) == 0x028, "c02 rsi");
static_assert(offsetof(ChunkState_66560f0_c02, rdi) == 0x030, "c02 rdi");
static_assert(offsetof(ChunkState_66560f0_c02, rbp) == 0x038, "c02 rbp");
static_assert(offsetof(ChunkState_66560f0_c02, r8) == 0x040, "c02 r8");
static_assert(offsetof(ChunkState_66560f0_c02, r15) == 0x078, "c02 r15");
static_assert(offsetof(ChunkState_66560f0_c02, xmm) == 0x080, "c02 xmm");
static_assert(sizeof(ChunkState_66560f0_c02) == 0x150, "c02 state size");

// ---------------------------------------------------------------------------
// Frame layout inherited from 0x66560f0 (see docs/functions/66560f0.md).
// ---------------------------------------------------------------------------
constexpr std::uintptr_t kC02FrameSize       = 0x648;  // 0x66560fc sub rsp,0x648
constexpr std::uintptr_t kC02RbpInRsp        = 0x80;   // 0x6656103 lea rbp,[rsp+0x80]
constexpr std::uintptr_t kC02Cookie          = 0x548;  // 0x6656141 cookie qword

constexpr std::uintptr_t kC02StrData         = 0x340;  // std::string data / SSO
constexpr std::uintptr_t kC02StrSize         = 0x350;  // std::string size
constexpr std::uintptr_t kC02StrCap          = 0x358;  // std::string capacity

// Draw-item record built at rbp+0x344 (0x130 bytes).
constexpr std::uintptr_t kC02RecBase         = 0x344;
constexpr std::uintptr_t kC02RecEnd          = 0x474;

// Small span / record temps.
constexpr std::uintptr_t kC02Span1E0         = 0x1E0;
constexpr std::uintptr_t kC02Span1E8         = 0x1E8;
constexpr std::uintptr_t kC02Span4E0         = 0x4E0;
constexpr std::uintptr_t kC02Span4E2         = 0x4E2;
constexpr std::uintptr_t kC02Span4E8         = 0x4E8;
constexpr std::uintptr_t kC02Span4F0         = 0x4F0;

// Stack home slots (rsp = rbp - 0x80).
constexpr std::uintptr_t kC02Home20          = -0x60;  // [rsp+0x20]
constexpr std::uintptr_t kC02Home28          = -0x58;  // [rsp+0x28]
constexpr std::uintptr_t kC02Home30          = -0x50;  // [rsp+0x30]

// Absolute data addresses (RVAs) read by this chunk.
constexpr std::uintptr_t kC02HashSky1        = 0x129F9F40;  // 0x665911b
constexpr std::uintptr_t kC02TlsIndexRva     = 0x128767C8;  // 0x665983e
constexpr std::uintptr_t kC02GuardSunMoonCol = 0x129F9FC8;  // 0x6659838
constexpr std::uintptr_t kC02GuardSunMoonTex = 0x129F9FD8;  // 0x665985d
constexpr std::uintptr_t kC02GuardSunMoonEmis= 0x129F9FE8;  // 0x6659882
constexpr std::uintptr_t kC02HashSunMoonCol  = 0x129F9FC0;  // 0x66598d7
constexpr std::uintptr_t kC02HashSunMoonTex  = 0x129F9FD0;  // 0x665994d
constexpr std::uintptr_t kC02HashSunMoonEmis = 0x129F9FE0;  // 0x6659e08
constexpr std::uintptr_t kC02GuardCubeRot2   = 0x129F9C38;  // 0x665a1e0
constexpr std::uintptr_t kC02HashCubeRot2    = 0x129F9C30;  // 0x665a209
constexpr std::uintptr_t kC02StarMaterial    = 0x129F8318;  // 0x665a159

// Entry points inside the chunk (c01 continuations + fallthrough).
constexpr std::uintptr_t kC02Entry90B6       = 0x66590B6;
constexpr std::uintptr_t kC02Entry90F6       = 0x66590F6;
constexpr std::uintptr_t kC02Entry93DC       = 0x66593DC;
constexpr std::uintptr_t kC02Entry940D       = 0x665940D;
constexpr std::uintptr_t kC02Entry9413       = 0x6659413;
constexpr std::uintptr_t kC02Entry94B5       = 0x66594B5;
constexpr std::uintptr_t kC02Entry94E6       = 0x66594E6;
constexpr std::uintptr_t kC02Entry94EC       = 0x66594EC;
constexpr std::uintptr_t kC02Entry9976       = 0x6659976;
constexpr std::uintptr_t kC02Entry99AC       = 0x66599AC;
constexpr std::uintptr_t kC02Entry99A8       = 0x66599A8;
constexpr std::uintptr_t kC02Entry9615       = 0x6659615;

// Continuation RVAs returned to the assembled driver (outside this chunk).
constexpr std::uintptr_t kC02ContA7A3        = 0x665A7A3;
constexpr std::uintptr_t kC02ContA7A5        = 0x665A7A5;
constexpr std::uintptr_t kC02ContA7B7        = 0x665A7B7;
constexpr std::uintptr_t kC02ContA7BD        = 0x665A7BD;
constexpr std::uintptr_t kC02ContA8CE        = 0x665A8CE;
constexpr std::uintptr_t kC02ContA8D0        = 0x665A8D0;
constexpr std::uintptr_t kC02ContA8E5        = 0x665A8E5;
constexpr std::uintptr_t kC02ContA8EB        = 0x665A8EB;
constexpr std::uintptr_t kC02ContAEF4        = 0x665AEF4;
constexpr std::uintptr_t kC02ContAEF6        = 0x665AEF6;
constexpr std::uintptr_t kC02ContAEE8        = 0x665AEE8;
constexpr std::uintptr_t kC02ContAF0B        = 0x665AF0B;
constexpr std::uintptr_t kC02ContAF11        = 0x665AF11;
constexpr std::uintptr_t kC02ContB5F3        = 0x665B5F3;
constexpr std::uintptr_t kC02ContB624        = 0x665B624;
constexpr std::uintptr_t kC02ContB62A        = 0x665B62A;
constexpr std::uintptr_t kC02ContB6CC        = 0x665B6CC;
constexpr std::uintptr_t kC02ContB6DE        = 0x665B6DE;
constexpr std::uintptr_t kC02ContB736        = 0x665B736;
constexpr std::uintptr_t kC02ContB738        = 0x665B738;
constexpr std::uintptr_t kC02ContB9FE        = 0x665B9FE;
constexpr std::uintptr_t kC02ContBA11        = 0x665BA11;
constexpr std::uintptr_t kC02ContBA23        = 0x665BA23;
constexpr std::uintptr_t kC02ContBA4B        = 0x665BA4B;
constexpr std::uintptr_t kC02ContBAA6        = 0x665BAA6;
constexpr std::uintptr_t kC02ContBACC        = 0x665BACC;
constexpr std::uintptr_t kC02ContBAB9        = 0x665BAB9;
constexpr std::uintptr_t kC02ContBAF4        = 0x665BAF4;
constexpr std::uintptr_t kC02ContBB33        = 0x665BB33;
constexpr std::uintptr_t kC02ContBB39        = 0x665BB39;
constexpr std::uintptr_t kC02ContC269        = 0x665C269;
constexpr std::uintptr_t kC02ContC26F        = 0x665C26F;
constexpr std::uintptr_t kC02ContC38A        = 0x665C38A;
constexpr std::uintptr_t kC02ContC390        = 0x665C390;
constexpr std::uintptr_t kC02ContCEC8        = 0x665CEC8;
constexpr std::uintptr_t kC02ContCF64        = 0x665CF64;
constexpr std::uintptr_t kC02ContCF85        = 0x665CF85;
constexpr std::uintptr_t kC02ContCF8B        = 0x665CF8B;
constexpr std::uintptr_t kC02ContCFE6        = 0x665CFE6;
constexpr std::uintptr_t kC02ContCFEC        = 0x665CFEC;
constexpr std::uintptr_t kC02ContD11D        = 0x665D11D;
constexpr std::uintptr_t kC02ContDC05        = 0x665DC05;
constexpr std::uintptr_t kC02ContDC77        = 0x665DC77;
constexpr std::uintptr_t kC02ContDCE9        = 0x665DCE9;
constexpr std::uintptr_t kC02ContDD5B        = 0x665DD5B;
constexpr std::uintptr_t kC02ContDE4A        = 0x665DE4A;
constexpr std::uintptr_t kC02ContDEAA        = 0x665DEAA;
constexpr std::uintptr_t kC02ContDEB0        = 0x665DEB0;
constexpr std::uintptr_t kC02ContNextChunk   = 0x665A8B2;  // fallthrough into c03

// Layout guards: the record and string fit the frame, the home slots are
// below rbp inside the frame, and the state is two qwords per register.
static_assert(kC02RecBase + 0x130 == kC02RecEnd, "record end");
static_assert(kC02StrSize == kC02StrData + 0x10, "string size qword");
static_assert(kC02StrCap == kC02StrData + 0x18, "string cap qword");
static_assert(kC02RecEnd <= kC02FrameSize, "record fits frame");
static_assert(kC02StrCap + 8 <= kC02FrameSize, "string fits frame");
static_assert(kC02Home20 == -0x60 && kC02Home28 == -0x58 && kC02Home30 == -0x50,
              "home slots in frame");

static inline std::uintptr_t sub_66560f0_chunk_c02(ChunkState_66560f0_c02& s);

} // namespace framebuilder
} // namespace native