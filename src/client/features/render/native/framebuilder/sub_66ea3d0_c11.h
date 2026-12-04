// LIFT 0x66ea3d0 chunk c11 0x66ef308..0x66f0553 1.26.62.01 terrain/chunk draw builder part 12/22
#pragma once

#include <cstdint>
#include <cstddef>

// Frame layout constants for 0x66ea3d0 (total frame 0x1808, RBP = RSP + 0x80 after probe)
namespace native {

// Frame offsets (RBP-relative)
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_builder       = 0x16A0; // FrameBuilder*
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_ctx           = 0x16A8; // FrameContext*
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_desc          = 0x16C0; // ChunkGeometryDescription*
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_fogA          = 0x1388; // uint8_t
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_isAB          = 0x1368; // uint8_t
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_f16cf         = 0x16CF; // uint8_t
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_f1658         = 0x1658; // uint32_t
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_f16d4         = 0x16D4; // uint32_t (render-state word)
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_isMode3       = 0x16D0; // uint8_t
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_f1688         = 0x1688; // uint8_t (mode)
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_descB8        = 0x16B0; // uint64_t (desc[+0xB8] & ~1)
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_passRecord    = 0xEF0;  // PassRecord (72 bytes)
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_bindingArray  = 0xF20;  // BindingEntry*
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_bindingCount  = 0xF2A;  // uint16_t
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_K             = 0x1698; // uint64_t (pass kind)
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_fogAlphaBound = 0x16BE; // uint8_t
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_fogAlphaSlot  = 0x16BC; // uint16_t
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_clonedRec     = 0xC80;  // Cloned PassRecord (72 bytes)
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_vecResolved   = 0x1670; // std::vector<ResolvedItem> (24 bytes: ptr, size, cap)
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_scratchC78    = 0xC78;  // uint64_t (saved passRecord ptr)
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_scratchCF8    = 0xCF8;  // uint64_t (zero init)
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_scratch16D0   = 0x16D0; // uint8_t (v16d0, kind class)
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_modelMat      = 0x1440; // float[16] (mat4)
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_scratch1690   = 0x1690; // uint64_t (K_and_flag50 pair, repurposed)
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_scratch1658   = 0x1658; // uint64_t (endPtr for scratch free)
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_scratch1388   = 0x1388; // uint64_t (ptr to desc[+0x78])
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_scratchF70    = 0xF70;  // DrawListBuilder* / scratch (64 bytes)
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_scratchE10    = 0xE10;  // float[16] (mat4 temp)
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_scratchDB8    = 0xDB8;  // DrawListBuilder* / scratch
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_scratchEA8    = 0xEA8;  // DrawItem staging (5 pointers)
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_scratchEB0    = 0xEB0;  // 
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_scratchEB8    = 0xEB8;  // 
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_scratchEC0    = 0xEC0;  // 
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_scratch1650   = 0x1650; // uint64_t (rec pointer)
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_scratch1130   = 0x1130; // uint64_t (kind mask)
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_scratch1140   = 0x1140; // uint64_t (item index)
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_scratch11BC   = 0x11BC; // uint16_t (start index)
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_scratch1410   = 0x1410; // float[16] (mat4/UV)
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_scratch1420   = 0x1420; // float[16] (shared_ptr pair)
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_scratch1430   = 0x1430; // uint8_t (valid flag)
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_scratch1660   = 0x1660; // float[16] (seasons resource)
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_scratch12E0   = 0x12E0; // ShaderBindingBlock (output)
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_scratch12F0   = 0x12F0; // 
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_scratch1308   = 0x1308; // shared_ptr[4]
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_scratch1370   = 0x1370; // 
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_scratch1390   = 0x1390; // float[8] (UV scroll vec2 + float)
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_scratch13A0   = 0x13A0; // 
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_scratch1050   = 0x1050; // 
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_scratch1060   = 0x1060; // 
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_scratch1008   = 0x1008; // 
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_scratchF80    = 0xF80;  // 
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_scratch10C0   = 0x10C0; // 
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_scratch10D0   = 0x10D0; // 
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_scratch1100   = 0x1100; // uint16_t
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_scratch1110   = 0x1110; // uint16_t
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_scratch12C0   = 0x12C0; // uint16_t
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_scratch127C   = 0x127C; // uint8_t
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_scratch10BC   = 0x10BC; // uint8_t
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_scratch10CC   = 0x10CC; // uint8_t
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_scratch1580   = 0x1580; // DrawItem staging
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_scratch1588   = 0x1588; // DrawItem staging
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_scratch1594   = 0x1594; // uint8_t
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_scratch1598   = 0x1598; // float[16]
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_scratch159C   = 0x159C; // uint8_t
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_scratch15A0   = 0x15A0; // float[16]
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_scratch15D8   = 0x15D8; // uint16_t
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_scratch15E0   = 0x15E0; // uint16_t
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_scratch15F0   = 0x15F0; // DrawItem staging
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_scratch1604   = 0x1604; // uint8_t
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_scratch1608   = 0x1608; // float[16]
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_scratch1648   = 0x1648; // uint16_t
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_scratch11E0   = 0x11E0; // float[16] zeroed
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_scratch11D0   = 0x11D0; // 
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_scratch11C0   = 0x11C0; // 
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_scratch11B0   = 0x11B0; // 
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_scratch11A0   = 0x11A0; // 
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_scratch1190   = 0x1190; // 
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_scratch1180   = 0x1180; // 
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_scratch1170   = 0x1170; // 
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_scratch1160   = 0x1160; // 
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_scratch1150   = 0x1150; // 
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_scratch1140b  = 0x1140; // (alias)
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_scratch1130b  = 0x1130; // (alias)
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_scratch11F0   = 0x11F0; // uint64_t zero
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_scratch16D4   = 0x16D4; // uint8_t (feature flag 0x4A result)
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_scratch16A0   = 0x16A0; // save end pointer (overlaps builder slot)
// Aliases for offsets used with different semantic names in the chunk
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_scratch16A8   = 0x16A8; // alias for ctx
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_scratch1698   = 0x1698; // alias for K
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_scratch16BE   = 0x16BE; // alias for fogAlphaBound
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_scratch1670   = 0x1670; // alias for vecResolved
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_scratch1368   = 0x1368; // alias for isAB
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_scratch16B0   = 0x16B0; // alias for descB8
constexpr std::ptrdiff_t kFrame_66ea3d0_c11_xmmSpill       = 0x16E0; // xmm6-xmm15 (160 bytes)

// Constant data RVAs
constexpr uintptr_t kRVA_66ea3d0_c11_EEC8060 = 0xEEC8060; // 1.0f
constexpr uintptr_t kRVA_66ea3d0_c11_EFD32F0 = 0xEFD32F0; // {0, 0.0078125} (double)
constexpr uintptr_t kRVA_66ea3d0_c11_F0A4080 = 0xF0A4080; // {-0, -0, 0, 0}
constexpr uintptr_t kRVA_66ea3d0_c11_EFC13A4 = 0xEFC13A4; // 8.0f
constexpr uintptr_t kRVA_66ea3d0_c11_F0B8740 = 0xF0B8740; // {8, 8, 0, 0}
constexpr uintptr_t kRVA_66ea3d0_c11_1233E1B0 = 0x1233E1B0; // vtable for feature flag 0x4A
constexpr uintptr_t kRVA_66ea3d0_c11_F99FFA0 = 0xF99FFA0;  // CFG guard slot (sub_eea6040)

// Successor RVAs
constexpr uintptr_t kNext_66ea3d0_c11_body_b_pass2_loop = 0x66F0553;
constexpr uintptr_t kExit_66ea3d0_c11_fallback_6792D90 = 0x66F6E3B; // phase7 exit
constexpr uintptr_t kExit_66ea3d0_c11_guard_66F2819 = 0x66F2819;
constexpr uintptr_t kExit_66ea3d0_c11_guard_66F8F0B = 0x66F8F0B;
constexpr uintptr_t kExit_66ea3d0_c11_guard_66F8B50 = 0x66F8B50;
constexpr uintptr_t kExit_66ea3d0_c11_guard_66F8B5B = 0x66F8B5B;
constexpr uintptr_t kExit_66ea3d0_c11_guard_66F82B5 = 0x66F82B5;
constexpr uintptr_t kExit_66ea3d0_c11_guard_66F81DF = 0x66F81DF;
constexpr uintptr_t kExit_66ea3d0_c11_guard_66F0C67 = 0x66F0C67;
constexpr uintptr_t kExit_66ea3d0_c11_guard_66F0C7B = 0x66F0C7B;
constexpr uintptr_t kExit_66ea3d0_c11_guard_66F00F9 = 0x66F00F9;
constexpr uintptr_t kExit_66ea3d0_c11_guard_66F27A9 = 0x66F27A9;
constexpr uintptr_t kExit_66ea3d0_c11_guard_66F26C0 = 0x66F26C0;
constexpr uintptr_t kExit_66ea3d0_c11_guard_66F2700 = 0x66F2700;
constexpr uintptr_t kExit_66ea3d0_c11_guard_66F1DE8 = 0x66F1DE8;
constexpr uintptr_t kExit_66ea3d0_c11_guard_66F1DFC = 0x66F1DFC;
constexpr uintptr_t kExit_66ea3d0_c11_guard_66F0271 = 0x66F0271;
constexpr uintptr_t kExit_66ea3d0_c11_guard_66F025D = 0x66F025D;
constexpr uintptr_t kExit_66ea3d0_c11_guard_66F11F7 = 0x66F11F7;
constexpr uintptr_t kExit_66ea3d0_c11_guard_66F11E3 = 0x66F11E3;
constexpr uintptr_t kExit_66ea3d0_c11_guard_66F11E5 = 0x66F11E5;
constexpr uintptr_t kExit_66ea3d0_c11_guard_66F1CE8 = 0x66F1CE8;
constexpr uintptr_t kExit_66ea3d0_c11_guard_66F1CFC = 0x66F1CFC;
constexpr uintptr_t kExit_66ea3d0_c11_guard_66EFD17 = 0x66EFD17;
constexpr uintptr_t kExit_66ea3d0_c11_guard_66EFEE8 = 0x66EFEE8;
constexpr uintptr_t kExit_66ea3d0_c11_guard_66EFF2F = 0x66EFF2F;
constexpr uintptr_t kExit_66ea3d0_c11_guard_66EFEA1 = 0x66EFEA1;
constexpr uintptr_t kExit_66ea3d0_c11_guard_66F02F2 = 0x66F02F2;
constexpr uintptr_t kExit_66ea3d0_c11_guard_66F025D_2 = 0x66F025D;
constexpr uintptr_t kExit_66ea3d0_c11_guard_66F03B8 = 0x66F03B8;

// Chunk state structure for 0x66ef308..0x66f0553
struct ChunkState_66ea3d0_c11 {
    // Live general-purpose registers at chunk entry
    uintptr_t r12; // desc (ChunkGeometryDescription*)
    uintptr_t r13; // builder (FrameBuilder*)
    uintptr_t rbx; // ctx+0x48 (pass kind pointer)
    uintptr_t r14; // ctx+0x30
    uintptr_t r15; // ctx+0x40
    uintptr_t rsi; // *ctx (owner)
    uintptr_t rbp; // frame base (RSP + 0x80 after prologue)

    // XMM register state (xmm6-xmm15 spilled at rbp+0x16E0)
    // xmm7 = xmm10 = 1.0f (kRVA_66ea3d0_c11_EEC8060)
    // xmm8 = xmm11 = {0, 0.0078125} (kRVA_66ea3d0_c11_EFD32F0)
    // xmm9 = {-0, -0, 0, 0} (kRVA_66ea3d0_c11_F0A4080)
    // xmm13 = 8.0f (kRVA_66ea3d0_c11_EFC13A4)
    // xmm14 = {8, 8, 0, 0} (kRVA_66ea3d0_c11_F0B8740)
    // xmm6, xmm12, xmm15 are live and modified
    // We model xmm6 as zero (xorps xmm6,xmm6 at multiple points)
    // xmm12, xmm15 are accumulator registers for UV shift
    float xmm6_lo;      // low 32 bits of xmm6 (treated as zero)
    float xmm12_lo;     // low 32 bits of xmm12 (shift accumulator x)
    float xmm12_hi;     // high 32 bits of xmm12 (shift accumulator y)
    float xmm15_lo;     // low 32 bits of xmm15 (vec2Accum x)
    float xmm15_hi;     // high 32 bits of xmm15 (vec2Accum y)
    float xmm15_lo2;    // 3rd component of xmm15 (vec2Accum z)
    // Note: xmm registers are 128-bit; we track only the components used

    // Frame accessors
    template <typename T>
    T& at(std::ptrdiff_t offset) {
        return *reinterpret_cast<T*>(rbp + offset);
    }
    template <typename T>
    const T& at(std::ptrdiff_t offset) const {
        return *reinterpret_cast<const T*>(rbp + offset);
    }
    uintptr_t& frame_ptr(std::ptrdiff_t offset) {
        return at<uintptr_t>(offset);
    }
    const uintptr_t& frame_ptr(std::ptrdiff_t offset) const {
        return at<const uintptr_t>(offset);
    }
};

// Forward declarations for callees (lift set)
extern "C" void sub_e86b370(void* rcx, void* rdx);                    // 0xE86B370 - clone pass record
extern "C" void sub_6792d90(uintptr_t rcx, uintptr_t rdx, uint32_t r8d, uintptr_t r9, uintptr_t rsp20, uintptr_t rsp28, uintptr_t rsp30, uintptr_t rsp38, uintptr_t rsp40); // 0x6792D90 - fallback
extern "C" void sub_5679db0(void* rcx, void* rdx, void* r8);           // 0x5679DB0 - uniform write
extern "C" void sub_678d170(void* rcx, void* rdx);                     // 0x678D170 - vector reserve
extern "C" int  sub_eec59f0(void* rcx);                                // 0xEEC59F0 - mutex lock
extern "C" void sub_bc090b0(void* rcx, void* rdx, void* r8);           // 0xBC090B0 - lookup (kind, flag50)
extern "C" void sub_678d3f0(void* rcx, void* r8);                      // 0x678D3F0 - vector push_back (grow)
extern "C" void sub_eec5a10(void* rcx);                                // 0xEEC5A10 - mutex unlock
extern "C" void sub_aa6580(void* rcx, void* rdx, void* r8);            // 0xAA6580 - mat4 multiply
extern "C" void sub_678c4c0(void* rcx, uintptr_t rdx, uintptr_t r8, void* r9, uintptr_t stack_r14); // 0x678C4C0 - draw-list builder
extern "C" void sub_678cf10(void* rcx, void* rdx);                     // 0x678CF10 - binder
extern "C" void sub_678e1d0(void* rcx, void* rdx, void* r8, void* r9, void* stack_r12); // 0x678E1D0 - geometry/material
extern "C" void sub_678f640(void* rcx, void* rdx, void* r8, void* r9); // 0x678F640 - ChunkDrawDescriptor pack
extern "C" void sub_67e23f0(void* rcx);                                // 0x67E23F0 - release
extern "C" void sub_678e420(void* rcx, void* rdx, void* r8, void* r9, void* stack_r14); // 0x678E420 - copy 0x78-byte block
extern "C" void sub_678e670(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9, uintptr_t rsp20, uintptr_t rsp28, uintptr_t rsp30); // 0x678E670 - item assemble (variant)
extern "C" void sub_67e1660(void* rcx);                                // 0x67E1660 - destroy item
extern "C" uintptr_t sub_5aba5c0(uintptr_t rcx);                       // 0x5ABA5C0 - thread-local getter (frame+0x10+0x9D0)
extern "C" void sub_673cc80(void* rcx, void* rdx, uint8_t r8b, int64_t r9, void* rsp20, void* rsp28, uint16_t rsp30, uint32_t rsp40, uint32_t rsp48); // 0x673CC80 - seasons shader binding
extern "C" void sub_678dce0(void* rcx, void* rdx, void* r8, void* r9, void* rsp20, void* rsp28); // 0x678DCE0 - item assemble (main)
extern "C" void sub_e935700(void* rcx);                                // 0xE935700 - free scratch (UNRESOLVED)

} // namespace native

// Layout static asserts (verify against SDK headers)
static_assert(offsetof(native::ChunkState_66ea3d0_c11, rbp) == 0x30, "ChunkState_66ea3d0_c11 rbp offset");
static_assert(offsetof(native::ChunkState_66ea3d0_c11, xmm6_lo) == 0x38, "ChunkState_66ea3d0_c11 xmm6_lo offset");
