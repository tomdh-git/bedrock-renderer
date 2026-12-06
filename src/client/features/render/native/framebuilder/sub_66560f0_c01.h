#pragma once

#include <cstddef>
#include <cstdint>

namespace native {
namespace framebuilder {

// ---------------------------------------------------------------------------
// 0x66560f0 "Sky group visitor, dispatch reversed" -- chunk c01
// range 0x66578e0..0x66590b6
//
// The chunk is a slice of the 0x66560f0 frame: rbp is the rsp+0x80 base of
// the 0x648-byte frame, rsi is the frame context, rbx the frame builder and
// rdi the description/variant payload.  The chunk has no prologue of its own;
// every entry point is reached with the registers listed in the state below.
//
// Draw items are 0x130 bytes.  The chunk grows the draw-item vector at
// rsi+0x540 (begin/end/capacity), the 16-byte shared-ref vector at rsi+0xA8,
// the 2-byte tag vector at rsi+0x8A0 and the 0xC8-byte record vector at rsi+8.
// ---------------------------------------------------------------------------

union Xmm128 {
    std::uint64_t u64[2];
    std::uint32_t u32[4];
    float f[4];
};

struct alignas(16) ChunkState_66560f0_c01 {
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

static_assert(offsetof(ChunkState_66560f0_c01, pc) == 0x000, "c01 pc");
static_assert(offsetof(ChunkState_66560f0_c01, rax) == 0x008, "c01 rax");
static_assert(offsetof(ChunkState_66560f0_c01, rbx) == 0x010, "c01 rbx");
static_assert(offsetof(ChunkState_66560f0_c01, rcx) == 0x018, "c01 rcx");
static_assert(offsetof(ChunkState_66560f0_c01, rdx) == 0x020, "c01 rdx");
static_assert(offsetof(ChunkState_66560f0_c01, rsi) == 0x028, "c01 rsi");
static_assert(offsetof(ChunkState_66560f0_c01, rdi) == 0x030, "c01 rdi");
static_assert(offsetof(ChunkState_66560f0_c01, rbp) == 0x038, "c01 rbp");
static_assert(offsetof(ChunkState_66560f0_c01, r8) == 0x040, "c01 r8");
static_assert(offsetof(ChunkState_66560f0_c01, r15) == 0x078, "c01 r15");
static_assert(offsetof(ChunkState_66560f0_c01, xmm) == 0x080, "c01 xmm");
static_assert(sizeof(ChunkState_66560f0_c01) == 0x150, "c01 state size");

// ---------------------------------------------------------------------------
// Frame layout inherited from 0x66560f0 (see docs/functions/66560f0.md).
// ---------------------------------------------------------------------------
constexpr std::uintptr_t kC01FrameSize       = 0x648;  // 0x66560fc sub rsp,0x648
constexpr std::uintptr_t kC01RbpInRsp        = 0x80;   // 0x6656103 lea rbp,[rsp+0x80]
constexpr std::uintptr_t kC01Cookie          = 0x548;  // 0x6656141 cookie qword

constexpr std::uintptr_t kC01StrData         = 0x340;  // std::string data / SSO
constexpr std::uintptr_t kC01StrSize         = 0x350;  // std::string size
constexpr std::uintptr_t kC01StrCap          = 0x358;  // std::string capacity

constexpr std::uintptr_t kC01DrawBegin       = 0x540;  // vector<DrawItem> begin
constexpr std::uintptr_t kC01DrawEnd         = 0x548;  // vector<DrawItem> end
constexpr std::uintptr_t kC01DrawCap         = 0x550;  // vector<DrawItem> capacity

constexpr std::uintptr_t kC01RefBegin        = 0x0A8;  // vector<SharedRef> begin
constexpr std::uintptr_t kC01RefEnd          = 0x0B0;  // vector<SharedRef> end
constexpr std::uintptr_t kC01RefCap          = 0x0B8;  // vector<SharedRef> capacity

constexpr std::uintptr_t kC01TagBegin        = 0x8A0;  // vector<uint16_t> begin
constexpr std::uintptr_t kC01TagEnd          = 0x8A8;  // vector<uint16_t> end
constexpr std::uintptr_t kC01TagCap          = 0x8B0;  // vector<uint16_t> capacity

constexpr std::uintptr_t kC01RecBegin        = 0x008;  // vector<0xC8 record> begin
constexpr std::uintptr_t kC01RecEnd          = 0x010;  // vector<0xC8 record> end

constexpr std::uintptr_t kC01DrawItemStride  = 0x130;
constexpr std::uintptr_t kC01DrawItemPayload = 0x0AD;  // 0xEEC6EC0 copy length at +0x70
constexpr std::uintptr_t kC01RecordStride    = 0x0C8;

// Allocator / tracking object slots and the TLS guard index.
constexpr std::uintptr_t kC01AllocatorObject = 0x1233E1A8;  // 0x66578e0, 0x6657ff9
constexpr std::uintptr_t kC01TrackingObject  = 0x1233E1B0;  // 0x6657e7c, 0x6658215, ...
constexpr std::uintptr_t kC01TlsIndexRva     = 0x128767C8;  // 0x665850b, ...

// Thread-safe static hash / guard pairs touched by this chunk.
constexpr std::uintptr_t kC01HashFog         = 0x129F9F30;
constexpr std::uintptr_t kC01GuardFog        = 0x129F9F38;
constexpr std::uintptr_t kC01HashSky1        = 0x129F9F40;
constexpr std::uintptr_t kC01GuardSky1       = 0x129F9F48;
constexpr std::uintptr_t kC01HashStars       = 0x129F9F80;
constexpr std::uintptr_t kC01GuardStars      = 0x129F9F88;
constexpr std::uintptr_t kC01HashSky2        = 0x129F9D08;
constexpr std::uintptr_t kC01GuardSky2       = 0x129F9D10;
constexpr std::uintptr_t kC01HashSkyTex      = 0x129F9D18;
constexpr std::uintptr_t kC01GuardSkyTex     = 0x129F9D20;
constexpr std::uintptr_t kC01HashUv0         = 0x129F9D28;
constexpr std::uintptr_t kC01GuardUv0        = 0x129F9D30;
constexpr std::uintptr_t kC01HashMinLum      = 0x129F9D38;
constexpr std::uintptr_t kC01GuardMinLum     = 0x129F9D40;
constexpr std::uintptr_t kC01HashCubeRot     = 0x129F9C70;
constexpr std::uintptr_t kC01GuardCubeRot    = 0x129F9C78;
constexpr std::uintptr_t kC01HashCloud       = 0x129F9C80;
constexpr std::uintptr_t kC01GuardCloud      = 0x129F9C88;
constexpr std::uintptr_t kC01StarMaterial    = 0x129F8318;  // 0x665841c
constexpr std::uintptr_t kC01WordConstant    = 0x128C1A5E;  // 0x66589c1

// Continuation RVAs returned to the assembled driver.
constexpr std::uintptr_t kC01ContD124        = 0x665D124;  // 0x6657ff4, 0x6658350
constexpr std::uintptr_t kC01ContD076        = 0x665D076;  // 0x66583f1
constexpr std::uintptr_t kC01ContD43A        = 0x665D43A;  // 0x6657e3d, 0x66581ca
constexpr std::uintptr_t kC01Cont90F6        = 0x66590F6;  // 0x66585af, 0x66590b4
constexpr std::uintptr_t kC01Cont93DC        = 0x66593DC;  // 0x6658c79
constexpr std::uintptr_t kC01Cont940D        = 0x665940D;  // 0x6658cb7, 0x6658cd3
constexpr std::uintptr_t kC01Cont9413        = 0x6659413;  // 0x6658cbf
constexpr std::uintptr_t kC01Cont94B5        = 0x66594B5;  // 0x665904b
constexpr std::uintptr_t kC01Cont94E6        = 0x66594E6;  // 0x6659089, 0x66590a5
constexpr std::uintptr_t kC01Cont94EC        = 0x66594EC;  // 0x6659091
constexpr std::uintptr_t kC01Cont99AC        = 0x66599AC;  // 0x6658d95
constexpr std::uintptr_t kC01Cont9976        = 0x6659976;  // 0x6658e15, 0x6658e2f
constexpr std::uintptr_t kC01Cont99A8        = 0x66599A8;  // 0x6658e3f
constexpr std::uintptr_t kC01ContNextChunk   = 0x66590B6;  // fallthrough past 0x66590b4

// Cold lazy-init entry points that jump back into this chunk.
constexpr std::uintptr_t kC01ColdD828        = 0x665D828;  // 0x6658524
constexpr std::uintptr_t kC01ColdD89A        = 0x665D89A;  // 0x6658549
constexpr std::uintptr_t kC01ColdD90C        = 0x665D90C;  // 0x66586b3
constexpr std::uintptr_t kC01ColdD97E        = 0x665D97E;  // 0x66588c5
constexpr std::uintptr_t kC01ColdD9F0        = 0x665D9F0;  // 0x66588ea
constexpr std::uintptr_t kC01ColdDA62        = 0x665DA62;  // 0x665890f
constexpr std::uintptr_t kC01ColdDB21        = 0x665DB21;  // 0x6658d5d
constexpr std::uintptr_t kC01ColdDB93        = 0x665DB93;  // 0x6658a9b
constexpr std::uintptr_t kC01ColdDDD8        = 0x665DDD8;  // 0x6658dba

// Entry points inside the chunk (external jumps plus cold-init returns).
constexpr std::uintptr_t kC01Entry78E0       = 0x66578E0;
constexpr std::uintptr_t kC01Entry790A       = 0x665790A;
constexpr std::uintptr_t kC01Entry790C       = 0x665790C;
constexpr std::uintptr_t kC01Entry7E7C       = 0x6657E7C;
constexpr std::uintptr_t kC01Entry7FF9       = 0x6657FF9;
constexpr std::uintptr_t kC01Entry802A       = 0x665802A;
constexpr std::uintptr_t kC01Entry802C       = 0x665802C;
constexpr std::uintptr_t kC01Entry8215       = 0x6658215;
constexpr std::uintptr_t kC01Entry8355       = 0x6658355;
constexpr std::uintptr_t kC01Entry836A       = 0x665836A;
constexpr std::uintptr_t kC01Entry8445       = 0x6658445;
constexpr std::uintptr_t kC01Entry845A       = 0x665845A;
constexpr std::uintptr_t kC01Entry852A       = 0x665852A;
constexpr std::uintptr_t kC01Entry854F       = 0x665854F;
constexpr std::uintptr_t kC01Entry85B4       = 0x66585B4;
constexpr std::uintptr_t kC01Entry85C9       = 0x66585C9;
constexpr std::uintptr_t kC01Entry86B9       = 0x66586B9;
constexpr std::uintptr_t kC01Entry87CF       = 0x66587CF;
constexpr std::uintptr_t kC01Entry87E4       = 0x66587E4;
constexpr std::uintptr_t kC01Entry88CB       = 0x66588CB;
constexpr std::uintptr_t kC01Entry88F0       = 0x66588F0;
constexpr std::uintptr_t kC01Entry8915       = 0x6658915;
constexpr std::uintptr_t kC01Entry8AA1       = 0x6658AA1;
constexpr std::uintptr_t kC01Entry8D63       = 0x6658D63;
constexpr std::uintptr_t kC01Entry8DC0       = 0x6658DC0;

static inline std::uintptr_t sub_66560f0_chunk_c01(ChunkState_66560f0_c01& s);

} // namespace framebuilder
} // namespace native
