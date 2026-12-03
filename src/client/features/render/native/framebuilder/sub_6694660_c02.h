#pragma once

// LIFT 0x6694660 size 0x35A5 1.26.62.01 Item group visitor
// CHUNK 0x6697616..0x6697C05 (epilog_cleanup)

#include <cstdint>
#include <cstddef>

namespace native {

// Forward declarations for callees in the lift set
void sub_1771500(void*, void*, void*, void*);
void sub_4dea990(void*);
void sub_66982a0(void*);
void sub_eec5a10(void*);
void sub_9bc830(uint32_t);
void sub_e935700(void*, uint32_t);
void sub_eec5a00(int);
void sub_e938cb0(void*);
void sub_e935740(void*);
void sub_e938d70(void*);
void sub_75720(void*);
void sub_1166e0(void*);
void sub_4de8170(void*); // crt boundary
void sub_4ded000(void*); // alloc boundary
void sub_e935740(void*); // os boundary
void sub_e938cb0(void*); // os boundary
void sub_e938d70(void*); // os boundary

// Boundary wrappers
namespace boundary {
    void stl_75720(void*);
    void crt_78ed0(void*);
    void stl_9d6d0(void*);
    void crt_1166e0(void*);
    void crt_1a2800(void*);
    void alloc_392920(void*);
    void alloc_9bc830(uint32_t);
    void crt_4de8170(void*);
    void alloc_4ded000(void*);
    void os_e935740(void*);
    void os_e938cb0(void*);
    void os_e938d70(void*);
}

// Layout constants for stack frame (relative to rbp)
struct FrameLayout {
    static constexpr std::ptrdiff_t kSavedRbx     = 0x470;
    static constexpr std::ptrdiff_t kSavedR13_1   = 0x478;
    static constexpr std::ptrdiff_t kSavedRdi_1   = 0x4B0;
    static constexpr std::ptrdiff_t kSavedR9Byte  = 0x4B8;
    static constexpr std::ptrdiff_t kSavedR14     = 0x4C0;
    static constexpr std::ptrdiff_t kHashMaskIdx  = 0x4C8;
    static constexpr std::ptrdiff_t kMatrixBuf    = 0x4E0; // 0x1A0 bytes
    static constexpr std::ptrdiff_t kMatrixBufEnd = 0x4E0 + 0x1A0;
    static constexpr std::ptrdiff_t kSavedR15     = 0x748;
    static constexpr std::ptrdiff_t kSavedR13_2   = 0x750;
    static constexpr std::ptrdiff_t kSavedR10R9   = 0x758;
    static constexpr std::ptrdiff_t kSavedA2      = 0x760;
    static constexpr std::ptrdiff_t kSavedA3      = 0x768;
    static constexpr std::ptrdiff_t kSavedA2_B0   = 0x770;
    static constexpr std::ptrdiff_t kStackCookie  = 0x778;
    static constexpr std::ptrdiff_t kSavedXmm6    = 0x780;
    static constexpr std::ptrdiff_t kSavedXmm7    = 0x790;
    
    static constexpr std::size_t kFrameSize = 0x828;
    static constexpr std::size_t kTotalFrameSize = 0x868;
};

// Chunk state for epilog_cleanup (0x6697616..0x6697C05)
// Live registers and stack slots per docs/data/native_chunks/6694660.tsv
struct ChunkState_c02 {
    // General purpose registers
    uint64_t rbp;
    uint64_t rbx;
    uint64_t r12;
    uint64_t r13;
    uint64_t r14;
    uint64_t r15;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t r8;
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    uint64_t rax;
    uint64_t rcx;
    uint64_t rdx;
    
    // XMM registers
    __m128 xmm6;
    __m128 xmm7;
    __m128 xmm0;
    
    // Stack slots (relative to rbp)
    uint64_t& slot_rbx() { return *reinterpret_cast<uint64_t*>(rbp + FrameLayout::kSavedRbx); }
    uint64_t& slot_r13_1() { return *reinterpret_cast<uint64_t*>(rbp + FrameLayout::kSavedR13_1); }
    uint64_t& slot_rdi_1() { return *reinterpret_cast<uint64_t*>(rbp + FrameLayout::kSavedRdi_1); }
    uint64_t& slot_r9byte() { return *reinterpret_cast<uint64_t*>(rbp + FrameLayout::kSavedR9Byte); }
    uint64_t& slot_r14() { return *reinterpret_cast<uint64_t*>(rbp + FrameLayout::kSavedR14); }
    uint64_t& slot_hash() { return *reinterpret_cast<uint64_t*>(rbp + FrameLayout::kHashMaskIdx); }
    uint64_t& slot_r15() { return *reinterpret_cast<uint64_t*>(rbp + FrameLayout::kSavedR15); }
    uint64_t& slot_r13_2() { return *reinterpret_cast<uint64_t*>(rbp + FrameLayout::kSavedR13_2); }
    uint64_t& slot_r10r9() { return *reinterpret_cast<uint64_t*>(rbp + FrameLayout::kSavedR10R9); }
    uint64_t& slot_a2() { return *reinterpret_cast<uint64_t*>(rbp + FrameLayout::kSavedA2); }
    uint64_t& slot_a3() { return *reinterpret_cast<uint64_t*>(rbp + FrameLayout::kSavedA3); }
    uint64_t& slot_a2_b0() { return *reinterpret_cast<uint64_t*>(rbp + FrameLayout::kSavedA2_B0); }
    uint64_t& slot_cookie() { return *reinterpret_cast<uint64_t*>(rbp + FrameLayout::kStackCookie); }
    __m128& slot_xmm6() { return *reinterpret_cast<__m128*>(rbp + FrameLayout::kSavedXmm6); }
    __m128& slot_xmm7() { return *reinterpret_cast<__m128*>(rbp + FrameLayout::kSavedXmm7); }
    
    // Matrix/transform buffer at [rbp+0x4E0] (0x1A0 bytes)
    uint8_t* matrix_buf() { return reinterpret_cast<uint8_t*>(rbp + FrameLayout::kMatrixBuf); }
    
    // Additional slots used in this chunk (from disassembly)
    uint64_t& slot_4e0() { return *reinterpret_cast<uint64_t*>(rbp + 0x4E0); }
    uint64_t& slot_4e8() { return *reinterpret_cast<uint64_t*>(rbp + 0x4E8); }
    uint32_t& slot_4f0() { return *reinterpret_cast<uint32_t*>(rbp + 0x4F0); }
    uint16_t& slot_4f4() { return *reinterpret_cast<uint16_t*>(rbp + 0x4F4); }
    __m128& slot_4d0() { return *reinterpret_cast<__m128*>(rbp + 0x4D0); }
    uint64_t& slot_4d8() { return *reinterpret_cast<uint64_t*>(rbp + 0x4D8); }
    uint64_t& slot_4a8() { return *reinterpret_cast<uint64_t*>(rbp + 0x4A8); }
};

// Static asserts for layout verification
static_assert(FrameLayout::kFrameSize == 0x828, "Frame size mismatch");
static_assert(FrameLayout::kTotalFrameSize == 0x868, "Total frame size mismatch");
static_assert(FrameLayout::kMatrixBufEnd == 0x680, "Matrix buffer end mismatch");
static_assert(offsetof(ChunkState_c02, rbp) == 0, "ChunkState_c02 layout mismatch");

} // namespace native