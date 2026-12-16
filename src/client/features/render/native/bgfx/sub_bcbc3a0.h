#pragma once

#include <cstddef>
#include <cstdint>

// sub_bcbc3a0 (0xbcbc3a0, size 0x11da, 1.26.62.01).
// Layout constants and packed structs for all proven offsets accessed in [0xbcbc3a0, 0xbcbd57a).
// One packed struct per base register/argument dereferenced. sizeof is a lower bound.

namespace native::bgfx {

// Stack frame layout for sub_bcbc3a0.
// Frame buffer is 0x4C0 bytes; frame_base = frame + 0x80 (representing rbp - 0x80),
// so rbp = frame_base + 0x80 = frame + 0x100, keeping all [rbp - 0x28 .. rbp + 0x380]
// accesses strictly in-bounds with non-negative struct offsets.
#pragma pack(push, 1)
struct sub_bcbc3a0_frame {
    std::uint8_t pad0x00[0x58];         // rbp-0x80..rbp-0x29
    void* strDescAddr;                  // rbp-0x28 (+0x58): string ptr / MaterialInstance* R/W
    std::uint64_t strDescLen;           // rbp-0x20 (+0x60): string len (0x18) / UniformBlock base
    std::uint8_t pad0x68[0x28];         // rbp-0x18..rbp+0x0F
    void* uniformSlots;                 // rbp+0x10 (+0x90): UniformBlock slots ptr R
    std::uint8_t pad0x98[0x2];          // rbp+0x18..rbp+0x19
    std::uint16_t uniformSlotCount;     // rbp+0x1A (+0x9A): UniformBlock slot count R
    std::uint8_t pad0x9c[0x3C];         // rbp+0x1C..rbp+0x57
    void* a2Save;                       // rbp+0x58 (+0xD8): saved a2 W
    std::uint64_t tempHashPair[2];      // rbp+0x60 (+0xE0): zeroed 16B passed to sub_5668ac0
    std::uint64_t bigState70;           // rbp+0x70 (+0xF0): Normal FNV64 hash W
    std::uint16_t bigState78;           // rbp+0x78 (+0xF8): word from 0x128C1A58 W
    std::uint8_t pad0xfa[0x2];
    std::uint32_t bigState7C;           // rbp+0x7C (+0xFC): 0 W
    std::uint8_t bigState80;            // rbp+0x80 (+0x100): 0 W
    std::uint8_t pad0x101[0x7];
    std::uint64_t bigState88;           // rbp+0x88 (+0x108): a16 W
    std::uint8_t pad0x110[0x2];
    std::uint8_t bigState92;            // rbp+0x92 (+0x112): 0 W
    std::uint8_t pad0x113[0x5];
    void* keyStringPtr;                 // rbp+0x98 (+0x118): "PostFX.Debug.VoxelBuffer" W
    std::uint64_t keyStringLen;         // rbp+0xA0 (+0x120): 0x18 W
    std::uint8_t pad0x128[0x38];
    void* cacheOutPtr;                  // rbp+0xE0 (+0x160): shared_ptr ptr / sub_567c8b0 out
    void* cacheOutCtrl;                 // rbp+0xE8 (+0x168): shared_ptr ctrl R
    std::uint64_t scratchF0[2];         // rbp+0xF0 (+0x170): shared_ptr / vec4 / std::string R/W
    std::uint64_t strCap108;            // rbp+0x100 (+0x180): std::string size/cap
    std::uint64_t strCap108Real;        // rbp+0x108 (+0x188): std::string capacity
    std::uint8_t pad0x190[0x160];
    std::uint64_t spanCount;            // rbp+0x270 (+0x2F0): Span<vec4> count / free ptr R/W
    void* spanData;                     // rbp+0x278 (+0x2F8): Span<vec4> data ptr R/W
    std::uint64_t bufEnd280;            // rbp+0x280 (+0x300): buffer end R
    std::uint8_t pad0x308[0x28];
    std::uint8_t bigFreeFlag;           // rbp+0x2B0 (+0x330): byte flag R/W
    std::uint8_t pad0x331[0x17];
    std::uint16_t slotIdx;              // rbp+0x2C8 (+0x348): slot index W
    std::uint8_t slotMark;              // rbp+0x2CA (+0x34A): byte 1 W
    std::uint8_t pad0x34b[0x5];
    char debugStr[0x10];                // rbp+0x2D0 (+0x350): "DebugBlitVoxel" SSO
    std::uint64_t debugStrLen;          // rbp+0x2E0 (+0x360): 0xE W
    std::uint64_t debugStrCap;          // rbp+0x2E8 (+0x368): 0xF R/W
    std::uint64_t debugZero2F0;         // rbp+0x2F0 (+0x370): 0 W
    std::uint64_t frameCookie;          // rbp+0x2F8 (+0x378): 0xFFFFFFFFFFFFFFFE W
};
#pragma pack(pop)

static_assert(offsetof(sub_bcbc3a0_frame, strDescAddr) == 0x58, "sub_bcbc3a0 rbp-0x28 field");
static_assert(offsetof(sub_bcbc3a0_frame, strDescLen) == 0x60, "sub_bcbc3a0 rbp-0x20 field");
static_assert(offsetof(sub_bcbc3a0_frame, uniformSlots) == 0x90, "sub_bcbc3a0 rbp+0x10 field");
static_assert(offsetof(sub_bcbc3a0_frame, uniformSlotCount) == 0x9A, "sub_bcbc3a0 rbp+0x1A field");
static_assert(offsetof(sub_bcbc3a0_frame, a2Save) == 0xD8, "sub_bcbc3a0 rbp+0x58 field");
static_assert(offsetof(sub_bcbc3a0_frame, cacheOutPtr) == 0x160, "sub_bcbc3a0 rbp+0xE0 field");
static_assert(offsetof(sub_bcbc3a0_frame, cacheOutCtrl) == 0x168, "sub_bcbc3a0 rbp+0xE8 field");
static_assert(offsetof(sub_bcbc3a0_frame, scratchF0) == 0x170, "sub_bcbc3a0 rbp+0xF0 field");
static_assert(offsetof(sub_bcbc3a0_frame, spanCount) == 0x2F0, "sub_bcbc3a0 rbp+0x270 field");
static_assert(offsetof(sub_bcbc3a0_frame, spanData) == 0x2F8, "sub_bcbc3a0 rbp+0x278 field");
static_assert(offsetof(sub_bcbc3a0_frame, bufEnd280) == 0x300, "sub_bcbc3a0 rbp+0x280 field");
static_assert(offsetof(sub_bcbc3a0_frame, bigFreeFlag) == 0x330, "sub_bcbc3a0 rbp+0x2B0 field");
static_assert(offsetof(sub_bcbc3a0_frame, slotIdx) == 0x348, "sub_bcbc3a0 rbp+0x2C8 field");
static_assert(offsetof(sub_bcbc3a0_frame, slotMark) == 0x34A, "sub_bcbc3a0 rbp+0x2CA field");
static_assert(offsetof(sub_bcbc3a0_frame, debugStr) == 0x350, "sub_bcbc3a0 rbp+0x2D0 field");
static_assert(offsetof(sub_bcbc3a0_frame, debugStrLen) == 0x360, "sub_bcbc3a0 rbp+0x2E0 field");
static_assert(offsetof(sub_bcbc3a0_frame, debugStrCap) == 0x368, "sub_bcbc3a0 rbp+0x2E8 field");
static_assert(offsetof(sub_bcbc3a0_frame, frameCookie) == 0x378, "sub_bcbc3a0 rbp+0x2F8 field");
static_assert(sizeof(sub_bcbc3a0_frame) >= 0x380, "sub_bcbc3a0 frame sizeof lower bound");

// Parameter structs (proven offsets from instruction operands)
#pragma pack(push, 1)
struct sub_bcbc3a0_shared_ptr {
    void* ptr;      // +0x00
    void* ctrl;     // +0x08
};
struct sub_bcbc3a0_a15 {
    std::uint8_t pad0x00[0x18];
    std::uint8_t data[0x80]; // +0x18..+0x98: 8 x 16-byte xmmword blocks
};
#pragma pack(pop)

static_assert(offsetof(sub_bcbc3a0_shared_ptr, ptr) == 0x0, "shared_ptr ptr+0x0");
static_assert(offsetof(sub_bcbc3a0_shared_ptr, ctrl) == 0x8, "shared_ptr ctrl+0x8");
static_assert(sizeof(sub_bcbc3a0_shared_ptr) == 0x10, "shared_ptr sizeof");
static_assert(offsetof(sub_bcbc3a0_a15, data) == 0x18, "a15+0x18 field");
static_assert(sizeof(sub_bcbc3a0_a15) >= 0x98, "a15 sizeof lower bound");

// Signature (x64 Microsoft ABI) recovered from the prologue and [rbp+0x3E0..0x438] reads:
//   rbp = entry_rsp - 0x3B8 (7 pushes = 0x38, sub rsp 0x400, lea rbp [rsp+0x80]).
//   RCX=a1, RDX=a2, R8=a3, R9=a4, [rsp+0x28..0x80] = a5..a16.
// Returns void.
void sub_bcbc3a0(
    void* a1, void* a2, void* a3, void* a4,
    void* a5, void* a6, void* a7, void* a8,
    void* a9, void* a10, void* a11, std::uint64_t a12,
    std::uint64_t a13, void* a14, void* a15, std::uint64_t a16);

// Callee declarations (callees without their own lifted header).
// sub_5679db0: UniformBlock::setUniform (vec4 array, dirty bit, running hash).
//   Called as: sub_5679db0(uniformBlockPtr, &slotIndex, &spanCount).
extern "C" void sub_5679db0(void* a1, void* a2, void* a3);

// Outside-set callees (classified 'lift' in docs/data/native_boundary.tsv but not yet lifted;
// called directly as game sub_<hex> functions, matching the original call sites).
extern "C" void sub_73150(void* a1);                                  // std::string::~string
extern "C" void* sub_79580(void* a1, const char* a2);                 // std::string::string(const char*)
extern "C" void sub_e938cb0(void* a1);                                // _Init_thread_header
extern "C" void sub_e938d70(void* a1);                                // _Init_thread_footer
extern "C" void sub_e935700(void* a1, std::uint64_t a2);              // operator delete

// Callee declarations (callees without their own lifted header).
// sub_5679db0: UniformBlock::setUniform (vec4 array, dirty bit, running hash).
//   Called as: sub_5679db0(uniformBlockPtr, &slotIndex, &spanCount).
extern "C" void sub_5679db0(void* a1, void* a2, void* a3);

// Outside-set callees (classified 'lift' in docs/data/native_boundary.tsv but
// not yet lifted; called directly as game sub_<hex> functions).
extern "C" void sub_73150(void* a1);                                  // std::string::~string
extern "C" void* sub_79580(void* a1, const char* a2);                 // std::string::string(const char*)
extern "C" void sub_e938cb0(void* a1);                                // _Init_thread_header
extern "C" void sub_e938d70(void* a1);                                // _Init_thread_footer
extern "C" void sub_e935700(void* a1, std::uint64_t a2);              // operator delete

} // namespace native::bgfx
