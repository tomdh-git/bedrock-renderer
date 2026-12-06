#pragma once

// LIFT 0x66d9af0 size 0x8bb7 1.26.62.01 batch-actor extractor

#include <cstdint>
#include <cstddef>

namespace native::framebuilder {

// Frame layout constants for sub_66d9af0 (stack frame 0x908 bytes, rbp = rsp + 0x80)
struct ChunkState_66d9af0_c00 {
    // Callee-saved registers (pushed in prologue 0x66d9af0..0x66d9afb)
    uint64_t rbx;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t r12;
    uint64_t r13;
    uint64_t r14;
    uint64_t r15;
    uint64_t rbp;

    // Frame pointer and stack pointer
    uint64_t rsp;

    // Volatile entry registers (x64 Microsoft ABI)
    uint64_t rax;
    uint64_t rcx;
    uint64_t rdx;
    uint64_t r8;
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;

    // Saved XMM registers (xmm6..xmm15 at [rbp+0x7E0]..[rbp+0x870])
    uint64_t xmm6_lo, xmm6_hi;   // [rbp+0x7E0]
    uint64_t xmm7_lo, xmm7_hi;   // [rbp+0x7F0]
    uint64_t xmm8_lo, xmm8_hi;   // [rbp+0x800]
    uint64_t xmm9_lo, xmm9_hi;   // [rbp+0x810]
    uint64_t xmm10_lo, xmm10_hi; // [rbp+0x820]
    uint64_t xmm11_lo, xmm11_hi; // [rbp+0x830]
    uint64_t xmm12_lo, xmm12_hi; // [rbp+0x840]
    uint64_t xmm13_lo, xmm13_hi; // [rbp+0x850]
    uint64_t xmm14_lo, xmm14_hi; // [rbp+0x860]
    uint64_t xmm15_lo, xmm15_hi; // [rbp+0x870]

    // Raw frame memory (frame[off] == [rbp+off])
    uint8_t frame[0x908];

    // Stack slot offsets relative to rbp (from prologue and phase map)
    static constexpr std::ptrdiff_t kBuilderState      = 0x7A0; // arg1 copy (rcx)
    static constexpr std::ptrdiff_t kVariantPtr        = 0x7B0; // arg2 copy (rdx)
    static constexpr std::ptrdiff_t kDescriptionPtr    = 0x7A8; // arg3 copy (r8)
    static constexpr std::ptrdiff_t kInstanceCount     = 0x7C0; // u64 from desc->+0xE0
    static constexpr std::ptrdiff_t kStackCookie       = 0x7D8; // -1 (0xFFFFFFFFFFFFFFFE)
    static constexpr std::ptrdiff_t kKeysBegin         = 0x480; // vector<u64> begin
    static constexpr std::ptrdiff_t kKeysEnd           = 0x488; // vector<u64> end
    static constexpr std::ptrdiff_t kKeysCapacity      = 0x490; // vector<u64> capacity
    static constexpr std::ptrdiff_t kCurrentKey        = 0x4A0; // u64 binary search key
    static constexpr std::ptrdiff_t kSlotIndex         = 0x4A8; // u16 per-instance group index
    static constexpr std::ptrdiff_t kKeysData          = 0x6D0; // same as kKeysBegin
    static constexpr std::ptrdiff_t kKeysDataEnd       = 0x6D8; // same as kKeysEnd
    static constexpr std::ptrdiff_t kKeysDataCapacity  = 0x6E0; // same as kKeysCapacity
    static constexpr std::ptrdiff_t kXmm0Spill         = 0x6F0; // 16 bytes
    static constexpr std::ptrdiff_t kSlotVectorBegin   = 0x6E8; // vector<u16> begin
    static constexpr std::ptrdiff_t kSlotVectorEnd     = 0x6F0; // vector<u16> end (overlaps xmm0 spill)
    static constexpr std::ptrdiff_t kSlotVectorCapacity= 0x6F8; // vector<u16> capacity
    static constexpr std::ptrdiff_t kGroupHandleArray  = 0x738; // u32[keys.size()]
    static constexpr std::ptrdiff_t kPerGroupRecord    = 0x360; // 0x3C0 bytes
    static constexpr std::ptrdiff_t kMaterialPassPtr   = 0x718; // material pass record pointer
    static constexpr std::ptrdiff_t kCurrentGroupPtr   = 0x7D0; // current group record pointer
    static constexpr std::ptrdiff_t kFlagByte          = 0x7C8; // Phase 5 builder selection flag
    static constexpr std::ptrdiff_t kJumpIndex2A8      = 0x2A8; // jump table index (0..15)
    static constexpr std::ptrdiff_t kJumpIndex398      = 0x398; // jump table index (0..3)
};

// Layout assertions
static_assert(sizeof(ChunkState_66d9af0_c00) == 0x908 + 8*16 + 8*7 + 8 + 8*11, "ChunkState_66d9af0_c00 size mismatch");
static_assert(offsetof(ChunkState_66d9af0_c00, frame) == 8*16 + 8*7 + 8 + 8*11, "frame offset mismatch");
static_assert(ChunkState_66d9af0_c00::kBuilderState == 0x7A0, "kBuilderState offset");
static_assert(ChunkState_66d9af0_c00::kVariantPtr == 0x7B0, "kVariantPtr offset");
static_assert(ChunkState_66d9af0_c00::kDescriptionPtr == 0x7A8, "kDescriptionPtr offset");
static_assert(ChunkState_66d9af0_c00::kInstanceCount == 0x7C0, "kInstanceCount offset");
static_assert(ChunkState_66d9af0_c00::kStackCookie == 0x7D8, "kStackCookie offset");
static_assert(ChunkState_66d9af0_c00::kKeysBegin == 0x480, "kKeysBegin offset");
static_assert(ChunkState_66d9af0_c00::kKeysEnd == 0x488, "kKeysEnd offset");
static_assert(ChunkState_66d9af0_c00::kKeysCapacity == 0x490, "kKeysCapacity offset");
static_assert(ChunkState_66d9af0_c00::kCurrentKey == 0x4A0, "kCurrentKey offset");
static_assert(ChunkState_66d9af0_c00::kSlotIndex == 0x4A8, "kSlotIndex offset");
static_assert(ChunkState_66d9af0_c00::kKeysData == 0x6D0, "kKeysData offset");
static_assert(ChunkState_66d9af0_c00::kKeysDataEnd == 0x6D8, "kKeysDataEnd offset");
static_assert(ChunkState_66d9af0_c00::kKeysDataCapacity == 0x6E0, "kKeysDataCapacity offset");
static_assert(ChunkState_66d9af0_c00::kXmm0Spill == 0x6F0, "kXmm0Spill offset");
static_assert(ChunkState_66d9af0_c00::kSlotVectorBegin == 0x6E8, "kSlotVectorBegin offset");
static_assert(ChunkState_66d9af0_c00::kSlotVectorEnd == 0x6F0, "kSlotVectorEnd offset");
static_assert(ChunkState_66d9af0_c00::kSlotVectorCapacity == 0x6F8, "kSlotVectorCapacity offset");
static_assert(ChunkState_66d9af0_c00::kGroupHandleArray == 0x738, "kGroupHandleArray offset");
static_assert(ChunkState_66d9af0_c00::kPerGroupRecord == 0x360, "kPerGroupRecord offset");
static_assert(ChunkState_66d9af0_c00::kMaterialPassPtr == 0x718, "kMaterialPassPtr offset");
static_assert(ChunkState_66d9af0_c00::kCurrentGroupPtr == 0x7D0, "kCurrentGroupPtr offset");
static_assert(ChunkState_66d9af0_c00::kFlagByte == 0x7C8, "kFlagByte offset");
static_assert(ChunkState_66d9af0_c00::kJumpIndex2A8 == 0x2A8, "kJumpIndex2A8 offset");
static_assert(ChunkState_66d9af0_c00::kJumpIndex398 == 0x398, "kJumpIndex398 offset");

// Forward declarations for callees in the lift set
extern "C" void sub_74c870(void* rcx, void* rdx); // vector reserve/grow
extern "C" void sub_eec6de0(void* rdx, void* r8, void* rcx); // memmove
extern "C" void sub_74c9c0(void* rcx, void* rdx, void* r8); // vector emplace/grow
extern "C" void sub_e935700(void* rcx); // allocator deallocate
extern "C" void sub_9bc830(void* rcx); // fallback allocator
extern "C" void sub_eec6ed0(void* rcx, void* rdx, void* r8); // memset/zero
extern "C" void sub_47e8f0(void* rcx, void* r8); // vector reallocate
extern "C" void sub_bb68930(void* rcx); // group handle compute
extern "C" void sub_4df8370(void* rdx, ...); // handle pair compute
extern "C" void sub_4e019a0(void* rcx, void* rdx, void* r8, void* r9); // copy into per-group record
extern "C" void sub_66d8f60(void* rcx, void* rdx); // uniform binding setup
extern "C" void sub_67da040(void* rcx, void* rdx, void* r8, void* r9, void* rsp20, void* rsp28); // texture binding
extern "C" void sub_e869ff0(void* rcx, void* rdx); // copy 16 bytes (movups)
extern "C" void sub_e86b370(void* rcx, void* rdx, void* r8); // material setup
extern "C" void sub_19932c0(void* rcx, void* rdx, void* r8); // XXH64 update
extern "C" void sub_567db00(void* rcx); // init once
extern "C" void sub_e938cb0(void* rcx); // magic static guard check
extern "C" void sub_e935740(void* rcx); // magic static guard init
extern "C" void sub_e938d70(void* rcx); // magic static guard release

// Chunk entry point: executes 0x66d9af0..0x66db2e1
// Returns the RVA of the next chunk entry (0x66db2e1) or 0 on exit
extern "C" uint64_t sub_66d9af0_c00_step(ChunkState_66d9af0_c00& state, uint64_t entry_rva);

} // namespace native::framebuilder