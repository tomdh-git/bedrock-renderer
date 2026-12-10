#pragma once


namespace native::dragon {

// Second chunk of 0xc298320.  The chunk keeps the callee's full 0x300-byte
// frame image; rbp sat at frame+0x80 in the original prologue.
inline constexpr std::size_t kFrame_c298320_c01_size = 0x300;
inline constexpr std::size_t kRbp_c298320_c01_off = 0x80;

static_assert(kRbp_c298320_c01_off + kFrame_c298320_c01_size == 0x380);

// Slot offsets relative to rbp.  The c01 range uses these raw stack slots.
inline constexpr std::ptrdiff_t kS_c01_this     = 0xF8;
inline constexpr std::ptrdiff_t kS_c01_arg1     = 0x1A8;
inline constexpr std::ptrdiff_t kS_c01_arg5     = 0x260;

inline constexpr std::ptrdiff_t kS_c01_strA     = 0x100;
inline constexpr std::ptrdiff_t kS_c01_strALen  = 0x110;
inline constexpr std::ptrdiff_t kS_c01_strACap  = 0x118;

inline constexpr std::ptrdiff_t kS_c01_strB     = 0x120;
inline constexpr std::ptrdiff_t kS_c01_strBLen  = 0x130;
inline constexpr std::ptrdiff_t kS_c01_strBCap  = 0x138;

inline constexpr std::ptrdiff_t kS_c01_strC     = 0x140;
inline constexpr std::ptrdiff_t kS_c01_strCRef  = 0x148;
inline constexpr std::ptrdiff_t kS_c01_strCLen  = 0x150;
inline constexpr std::ptrdiff_t kS_c01_strCCap  = 0x158;

inline constexpr std::ptrdiff_t kS_c01_strD     = 0x180;
inline constexpr std::ptrdiff_t kS_c01_strDLen  = 0x190;
inline constexpr std::ptrdiff_t kS_c01_strDCap  = 0x198;

inline constexpr std::ptrdiff_t kS_c01_strE     = 0x1B0;
inline constexpr std::ptrdiff_t kS_c01_refData  = 0x1B0;
inline constexpr std::ptrdiff_t kS_c01_refCtrl  = 0x1B8;
inline constexpr std::ptrdiff_t kS_c01_strELen  = 0x1C0;
inline constexpr std::ptrdiff_t kS_c01_strECap  = 0x1C8;

inline constexpr std::ptrdiff_t kS_c01_strF     = 0xA0;
inline constexpr std::ptrdiff_t kS_c01_strFLen  = 0xB0;
inline constexpr std::ptrdiff_t kS_c01_strFCap  = 0xB8;

inline constexpr std::ptrdiff_t kS_c01_strG     = 0x80;
inline constexpr std::ptrdiff_t kS_c01_strGLen  = 0x90;
inline constexpr std::ptrdiff_t kS_c01_strGCap  = 0x98;

inline constexpr std::ptrdiff_t kS_c01_strH     = 0xD8;
inline constexpr std::ptrdiff_t kS_c01_strHLen  = 0xE8;
inline constexpr std::ptrdiff_t kS_c01_strHCap  = 0xF0;

inline constexpr std::ptrdiff_t kS_c01_vecBegin = 0xE0;
inline constexpr std::ptrdiff_t kS_c01_vecMid   = 0xE8;
inline constexpr std::ptrdiff_t kS_c01_vecEnd   = 0xF0;

inline constexpr std::ptrdiff_t kS_c01_scratch  = 0x1A0;
inline constexpr std::ptrdiff_t kS_c01_allocRes = 0x1D0;
inline constexpr std::ptrdiff_t kS_c01_cookie   = 0x1D8;
inline constexpr std::ptrdiff_t kS_c01_xmm6save = 0x1E0;

inline constexpr std::ptrdiff_t kS_c01_count    = 0xC0;
inline constexpr std::ptrdiff_t kS_c01_count4   = 0xD4;
inline constexpr std::ptrdiff_t kS_c01_ctxSave  = 0xC8;
inline constexpr std::ptrdiff_t kS_c01_vcount   = 0x70;
inline constexpr std::ptrdiff_t kS_c01_elemWord = 0x78;

inline constexpr std::ptrdiff_t kS_c01_tmpTag   = -0x30;
inline constexpr std::ptrdiff_t kS_c01_tmp16    = -0x28;
inline constexpr std::ptrdiff_t kS_c01_tmp16b   = -0x20;
inline constexpr std::ptrdiff_t kS_c01_tmpTail  = -0x18;
inline constexpr std::ptrdiff_t kS_c01_tmpCnt   = -0x10;
inline constexpr std::ptrdiff_t kS_c01_elemBase = -0x08;

inline constexpr std::ptrdiff_t kS_c01_inEnd    = -0x50;
inline constexpr std::ptrdiff_t kS_c01_limit    = -0x48;
inline constexpr std::ptrdiff_t kS_c01_arg4p228 = -0x40;
inline constexpr std::ptrdiff_t kS_c01_ctxp228  = -0x38;

static_assert((kRbp_c298320_c01_off + kS_c01_xmm6save) % 16 == 0);
static_assert((kRbp_c298320_c01_off + kS_c01_strA) % 16 == 0);
static_assert((kRbp_c298320_c01_off + kS_c01_strB) % 16 == 0);
static_assert((kRbp_c298320_c01_off + kS_c01_strC) % 16 == 0);
static_assert((kRbp_c298320_c01_off + kS_c01_strD) % 16 == 0);
static_assert((kRbp_c298320_c01_off + kS_c01_strE) % 16 == 0);
static_assert((kRbp_c298320_c01_off + kS_c01_strF) % 16 == 0);
static_assert((kRbp_c298320_c01_off + kS_c01_strG) % 16 == 0);
static_assert(kRbp_c298320_c01_off + kS_c01_tmp16 == 0x58);
static_assert(kRbp_c298320_c01_off + kS_c01_tmpTag == 0x50);
static_assert(kRbp_c298320_c01_off + kS_c01_elemBase == 0x78);

struct alignas(16) ChunkState_c298320_c01 {
    std::uintptr_t rax = 0;
    std::uintptr_t rbx = 0;
    std::uintptr_t rcx = 0;
    std::uintptr_t rdx = 0;
    std::uintptr_t rsi = 0;
    std::uintptr_t rdi = 0;
    std::uintptr_t rbp = 0;
    std::uintptr_t r8 = 0;
    std::uintptr_t r9 = 0;
    std::uintptr_t r10 = 0;
    std::uintptr_t r12 = 0;
    std::uintptr_t r13 = 0;
    std::uintptr_t r14 = 0;
    std::uintptr_t r15 = 0;
    std::uintptr_t a5 = 0;
    std::uintptr_t pc = 0;
    alignas(16) std::uint8_t xmm6[16] = {};
    alignas(16) std::uint8_t frame[kFrame_c298320_c01_size] = {};

    std::uint8_t* slot(std::ptrdiff_t off) noexcept {
        return frame + kRbp_c298320_c01_off + off;
    }
};

static_assert(offsetof(ChunkState_c298320_c01, rax) == 0x00);
static_assert(offsetof(ChunkState_c298320_c01, rbx) == 0x08);
static_assert(offsetof(ChunkState_c298320_c01, rcx) == 0x10);
static_assert(offsetof(ChunkState_c298320_c01, rdx) == 0x18);
static_assert(offsetof(ChunkState_c298320_c01, rsi) == 0x20);
static_assert(offsetof(ChunkState_c298320_c01, rdi) == 0x28);
static_assert(offsetof(ChunkState_c298320_c01, rbp) == 0x30);
static_assert(offsetof(ChunkState_c298320_c01, r15) == 0x68);
static_assert(offsetof(ChunkState_c298320_c01, a5) == 0x70);
static_assert(offsetof(ChunkState_c298320_c01, pc) == 0x78);
static_assert(offsetof(ChunkState_c298320_c01, xmm6) == 0x80);
static_assert(offsetof(ChunkState_c298320_c01, frame) == 0x90);
static_assert(sizeof(ChunkState_c298320_c01) % 16 == 0);
static_assert(alignof(ChunkState_c298320_c01) == 16);
static_assert(sizeof(ChunkState_c298320_c01) == 0x390);

extern "C" void sub_eec6ec0(void* dst, const void* src, std::uintptr_t len);
extern "C" void sub_11d1f0(void* a1, void* a2, void* a3, void* a4);
extern "C" void* sub_a0850(void* a1, std::uintptr_t a2, void* a3,
                           const void* a4, std::uintptr_t a5);
void sub_a77be0(void* a1, void* a2);
void sub_1771500(void* a1, void* a2, void* a3);
void sub_e935700(void* p, std::uintptr_t size);
void sub_9bc830(std::uintptr_t value);
void sub_75720();
void sub_75b60();

void chunk_c298320_c01(ChunkState_c298320_c01& s);

}  // namespace native::dragon
