// LIFT 0x66ea3d0 chunk c12 0x66f0553..0x66f16b0 1.26.62.01 terrain/chunk draw builder part 13/22
#pragma once

#include <cstddef>
#include <cstdint>

namespace native {

// Layout constants for 0x66ea3d0 (frame 0x1808, RBP = RSP + 0x80 after probe)
// Frame offsets (RBP-relative) touched by this chunk
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_builder       = 0x16A0;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_ctx           = 0x16A8;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_desc          = 0x16C0;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_fogA          = 0x1388;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_f16cf         = 0x16CF;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_f1658         = 0x1658;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_f16d4         = 0x16D4;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_isMode3       = 0x16D0;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_f1688         = 0x1688;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_descB8        = 0x16B0;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_passRecord    = 0xEF0;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_bindingArray  = 0xF20;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_bindingCount  = 0xF2A;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_K             = 0x1698;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_fogAlphaBound = 0x16BE;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_fogAlphaSlot  = 0x16BC;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_clonedRec     = 0xC80;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_vecResolved   = 0x1670;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_modelMat      = 0x1440;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_scratch1690   = 0x1690;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_scratchF70    = 0xF70;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_scratchEA8    = 0xEA8;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_scratchEB0    = 0xEB0;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_scratchEB8    = 0xEB8;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_scratchEC0    = 0xEC0;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_scratch1650   = 0x1650;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_scratch1130   = 0x1130;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_scratch1140   = 0x1140;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_scratch11BC   = 0x11BC;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_scratch1142   = 0x1142;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_scratch115C   = 0x115C;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_scratch1156   = 0x1156;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_scratch1172   = 0x1172;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_scratch1158   = 0x1158;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_scratch115A   = 0x115A;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_scratch116E   = 0x116E;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_scratch117C   = 0x117C;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_scratch1178   = 0x1178;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_scratch16D4   = 0x16D4;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_scratch15D8   = 0x15D8;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_scratch1598   = 0x1598;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_scratch159C   = 0x159C;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_scratch15A8   = 0x15A8;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_scratch15F0   = 0x15F0;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_scratch15E0   = 0x15E0;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_scratch1588   = 0x1588;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_scratch1638   = 0x1638;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_scratch1648   = 0x1648;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_scratch1660   = 0x1660;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_scratch1410   = 0x1410;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_scratch1420   = 0x1420;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_scratch1444   = 0x1444;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_scratch1450   = 0x1450;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_scratch1458   = 0x1458;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_scratch14D0   = 0x14D0;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_scratch14B8   = 0x14B8;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_scratch14C0   = 0x14C0;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_scratch1530   = 0x1530;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_scratch1538   = 0x1538;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_scratch14D8   = 0x14D8;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_scratch1540   = 0x1540;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_scratch15F8   = 0x15F8;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_scratch15FC   = 0x15FC;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_scratch1600   = 0x1600;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_scratch1604   = 0x1604;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_scratch1608   = 0x1608;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_scratch160C   = 0x160C;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_scratch1610   = 0x1610;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_scratch1614   = 0x1614;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_scratch11F0   = 0x11F0;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_scratch16D0   = 0x16D0;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_scratch1388   = 0x1388;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_scratch16A8    = 0x16A8;

// step_c frame slots (0x66f11e3..0x66f16b0)
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_scratch1418   = 0x1418;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_scratch1390   = 0x1390;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_scratch1398   = 0x1398;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_scratch12E0   = 0x12E0;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_scratch12E8   = 0x12E8;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_scratch12F0   = 0x12F0;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_scratch1308   = 0x1308;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_scratch1310   = 0x1310;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_scratch1318   = 0x1318;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_scratch1320   = 0x1320;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_scratch1328   = 0x1328;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_scratch1330   = 0x1330;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_scratch1338   = 0x1338;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_scratch13A0   = 0x13A0;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_scratch13B8   = 0x13B8;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_scratch13C0   = 0x13C0;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_scratch13C8   = 0x13C8;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_scratch13D0   = 0x13D0;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_scratch13D8   = 0x13D8;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_scratch13E0   = 0x13E0;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_scratch13E8   = 0x13E8;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_scratch10BC   = 0x10BC;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_scratch10C0   = 0x10C0;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_scratch1100   = 0x1100;
constexpr std::ptrdiff_t kFrame_66ea3d0_c12_scratch15F4   = 0x15F4;

// Constant data RVAs
constexpr uintptr_t kRVA_66ea3d0_c12_1233E1B0 = 0x1233E1B0;
constexpr uintptr_t kRVA_66ea3d0_c12_F99FFA0  = 0xF99FFA0;

// Successor RVAs
constexpr uintptr_t kNext_66ea3d0_c12 = 0x66F16B0;
constexpr uintptr_t kExit_66ea3d0_c12_guard_66F82BB = 0x66F82BB;
constexpr uintptr_t kExit_66ea3d0_c12_guard_66F1A67 = 0x66F1A67;
constexpr uintptr_t kExit_66ea3d0_c12_guard_66F1AA0 = 0x66F1AA0;
constexpr uintptr_t kExit_66ea3d0_c12_guard_66F26C0 = 0x66F26C0;

// Forward declarations for callees (lift set)
extern "C" uintptr_t sub_5aba5c0(void* rcx);
extern "C" void sub_6760a80(void* rcx, void* r8);
extern "C" void sub_e869ff0(void* rcx, void* rdx);
extern "C" void sub_6760710(void* rcx, void* rdx, void* r8);
extern "C" void sub_6760e60(void* rcx);
extern "C" void sub_678d690(void* rcx, void* rdx);
extern "C" void sub_eec6ec0(void* rcx, void* rdx, void* r8);
extern "C" void sub_e935700(void* rcx, void* rdx);
extern "C" void sub_678e020(void* rcx);
extern "C" void sub_67e1660(void* rcx);
extern "C" void sub_678cf10(void* rcx, void* rdx);
extern "C" void sub_678ef40(void* rcx, void* rdx, void* r8, void* r9, void* rsp20);
extern "C" void sub_673cc80(void* rcx, void* rdx, uint8_t r8b, int64_t r9,
                            void* rsp20, void* rsp28, uint16_t rsp30, uint32_t rsp40, uint32_t rsp48);
extern "C" void sub_675fb30(void* rcx, void* rdx);
extern "C" void sub_675f3b0(void* rcx, void* rdx);

// Boundary STL callees (docs/data/native_boundary.tsv: sub_1ef6f90, sub_1770a70, sub_5aba6d0)
namespace boundary {
extern "C" uintptr_t sub_1ef6f90(void* rcx, void* r8);
extern "C" uintptr_t sub_1770a70(void* rcx, void* r8);
extern "C" uintptr_t sub_5aba6d0(void* rcx, void* rdx, void* r8);
} // namespace boundary

} // namespace native

// Chunk state structure for 0x66f0553..0x66f16b0
namespace native {
struct ChunkState_66ea3d0_c12 {
    // Live general-purpose registers at chunk entries
    uintptr_t rax;   // +0x00 (entry A reads cl/dil/rax; entry C live-in via rcx)
    uintptr_t rcx;   // +0x08
    uintptr_t rdx;   // +0x10
    uintptr_t rbx;   // +0x18
    uintptr_t r12;   // +0x20  desc
    uintptr_t r13;   // +0x28  builder
    uintptr_t r14;   // +0x30  ctx+0x30
    uintptr_t r15;   // +0x38  ctx+0x40 (entry A); object ptr for entry B (param)
    uintptr_t rsi;   // +0x40  *ctx (owner)
    uintptr_t rbp;   // +0x48  frame base

    // XMM register state (xmm6, xmm12, xmm15 are live and modified)
    float xmm6_lo;   // +0x50
    float xmm12_lo;  // +0x54
    float xmm12_hi;  // +0x58
    float xmm15_lo;  // +0x5C
    float xmm15_hi;  // +0x60
    float xmm15_lo2; // +0x64

    template <typename T>
    T& at(std::ptrdiff_t offset) { return *reinterpret_cast<T*>(rbp + offset); }
    template <typename T>
    const T& at(std::ptrdiff_t offset) const { return *reinterpret_cast<const T*>(rbp + offset); }
    uintptr_t& frame_ptr(std::ptrdiff_t offset) { return at<uintptr_t>(offset); }
    const uintptr_t& frame_ptr(std::ptrdiff_t offset) const { return at<const uintptr_t>(offset); }
};
static_assert(offsetof(ChunkState_66ea3d0_c12, rax) == 0x00, "c12 rax");
static_assert(offsetof(ChunkState_66ea3d0_c12, rcx) == 0x08, "c12 rcx");
static_assert(offsetof(ChunkState_66ea3d0_c12, r12) == 0x20, "c12 r12");
static_assert(offsetof(ChunkState_66ea3d0_c12, r13) == 0x28, "c12 r13");
static_assert(offsetof(ChunkState_66ea3d0_c12, rbp) == 0x48, "c12 rbp");
static_assert(offsetof(ChunkState_66ea3d0_c12, xmm6_lo) == 0x50, "c12 xmm6_lo");
static_assert(offsetof(ChunkState_66ea3d0_c12, xmm15_lo2) == 0x64, "c12 xmm15_lo2");
static_assert(sizeof(ChunkState_66ea3d0_c12) == 0x68, "c12 state size");

// Step functions for the three entries of this chunk
uintptr_t sub_66ea3d0_c12_step_a(ChunkState_66ea3d0_c12& s);          // entry 0x66f0553
uintptr_t sub_66ea3d0_c12_step_b(ChunkState_66ea3d0_c12& s, uintptr_t r15_obj); // entry 0x66f0c67
uintptr_t sub_66ea3d0_c12_step_c(ChunkState_66ea3d0_c12& s, uintptr_t rcx_in);   // entry 0x66f11e3

} // namespace native