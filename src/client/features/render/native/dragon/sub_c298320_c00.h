#pragma once

#include <cstddef>
#include <cstdint>

// Layout and live state for chunk c00 of the lifted function 0xc298320
// (BgfxFrameBuilder slot 44, size 0x1881, part 1 of 2).
//
// The original prologue is: push rbp/r15/r14/r13/r12/rsi/rdi/rbx ; sub rsp,0x278 ;
// lea rbp,[rsp+0x80].  frame[kRbp_c298320_c00_off + X] is memory at [rbp+X].
// The frame image covers [rbp-0x80, rbp+0x280) = 0x300 bytes.
//
// Real ABI of the assembled function (Microsoft x64):
//   void sub_c298320(void* self, void* arg1, void* arg2, void* arg3, void* arg5);
//   rcx=self, rdx=arg1, r8=arg2, r9=arg3, arg5 = [rsp+0x28] at entry = [rbp+0x260].
namespace native::dragon {

inline constexpr std::size_t kFrame_c298320_c00_size = 0x300;
inline constexpr std::size_t kRbp_c298320_c00_off = 0x80;

static_assert(kFrame_c298320_c00_size == 0x300, "c298320 c00: frame size");
static_assert(kRbp_c298320_c00_off == 0x80, "c298320 c00: rbp offset in frame");

// rbp-relative slots used by chunk c00 (value = offset from rbp).
inline constexpr std::ptrdiff_t kSlot_c298320_c00_this     = 0xF8;   // saved self (rcx)
inline constexpr std::ptrdiff_t kSlot_c298320_c00_arg1     = 0x1A8;  // saved arg1 (rdx)
inline constexpr std::ptrdiff_t kSlot_c298320_c00_in_end   = -0x50;  // arg2->end pointer
inline constexpr std::ptrdiff_t kSlot_c298320_c00_limit3   = -0x48;  // arg2->count / 3
inline constexpr std::ptrdiff_t kSlot_c298320_c00_a5p228   = -0x40;  // arg5 + 0x228
inline constexpr std::ptrdiff_t kSlot_c298320_c00_r13p228  = -0x38;  // arg3 + 0x228
inline constexpr std::ptrdiff_t kSlot_c298320_c00_count    = 0xC0;   // arg2 element count
inline constexpr std::ptrdiff_t kSlot_c298320_c00_count4   = 0xD4;   // count >> 2
inline constexpr std::ptrdiff_t kSlot_c298320_c00_r13save  = 0xC8;   // saved arg3
inline constexpr std::ptrdiff_t kSlot_c298320_c00_elemword = 0xD8;   // word from [rsi+0x18]
inline constexpr std::ptrdiff_t kSlot_c298320_c00_ecx      = 0xDC;   // saved ecx (descriptor)
inline constexpr std::ptrdiff_t kSlot_c298320_c00_elem16   = 0xE0;   // 16-byte descriptor copy
inline constexpr std::ptrdiff_t kSlot_c298320_c00_elemtail = 0xF0;   // [rsi+0x10] copy
inline constexpr std::ptrdiff_t kSlot_c298320_c00_str1     = 0x120;  // std::string temp 1 (0x20)
inline constexpr std::ptrdiff_t kSlot_c298320_c00_str2     = 0x140;  // std::string temp 2 (0x20)
inline constexpr std::ptrdiff_t kSlot_c298320_c00_str3     = 0x180;  // std::string temp 3 (0x20)
inline constexpr std::ptrdiff_t kSlot_c298320_c00_tx       = 0x100;  // transaction head (0x20)
inline constexpr std::ptrdiff_t kSlot_c298320_c00_objp     = 0x1A0;  // allocated obj + 0x10
inline constexpr std::ptrdiff_t kSlot_c298320_c00_obj      = 0x1D0;  // allocated obj
inline constexpr std::ptrdiff_t kSlot_c298320_c00_cookie   = 0x1D8;  // stack cookie (-2)
inline constexpr std::ptrdiff_t kSlot_c298320_c00_xmm6save = 0x1E0;  // saved xmm6 (16 bytes)
inline constexpr std::ptrdiff_t kSlot_c298320_c00_a5       = 0x260;  // 5th ABI argument
inline constexpr std::ptrdiff_t kSlot_c298320_c00_vcount   = 0x70;   // copied-vertex counter
inline constexpr std::ptrdiff_t kSlot_c298320_c00_elemflag = 0x78;   // word copied from [r15+0xC8]
inline constexpr std::ptrdiff_t kSlot_c298320_c00_tmp30    = -0x30;  // descriptor pointer temp
inline constexpr std::ptrdiff_t kSlot_c298320_c00_tmp28    = -0x28;  // 16-byte descriptor copy
inline constexpr std::ptrdiff_t kSlot_c298320_c00_tmp20    = -0x20;  // 16-byte descriptor copy 2
inline constexpr std::ptrdiff_t kSlot_c298320_c00_tmp18    = -0x18;  // [rsi+0x10] copy
inline constexpr std::ptrdiff_t kSlot_c298320_c00_tmp10    = -0x10;  // count copy
inline constexpr std::ptrdiff_t kSlot_c298320_c00_tmp8     = -0x08;  // copied-vertex buffer base

static_assert(kSlot_c298320_c00_arg1 == 0x1A8 && kSlot_c298320_c00_this == 0xF8,
              "c298320 c00: saved argument slots");
static_assert(kSlot_c298320_c00_str1 + 0x20 == kSlot_c298320_c00_str2,
              "c298320 c00: string temp 1 then 2");
static_assert(kSlot_c298320_c00_xmm6save + 0x10 == 0x1F0,
              "c298320 c00: saved xmm6 is 16 bytes");
static_assert((kRbp_c298320_c00_off + kSlot_c298320_c00_a5) % 8 == 0,
              "c298320 c00: arg5 slot aligned");

struct alignas(16) ChunkState_c298320_c00 {
    // Live x64 registers at chunk entry / exit.
    std::uintptr_t rax = 0;
    std::uintptr_t rbx = 0;
    std::uintptr_t rcx = 0;   // self on entry
    std::uintptr_t rdx = 0;   // arg1 on entry
    std::uintptr_t rsi = 0;
    std::uintptr_t rdi = 0;
    std::uintptr_t rbp = 0;   // == frame + kRbp_c298320_c00_off
    std::uintptr_t r8  = 0;   // arg2 on entry
    std::uintptr_t r9  = 0;   // arg3 on entry
    std::uintptr_t r10 = 0;
    std::uintptr_t r12 = 0;
    std::uintptr_t r13 = 0;
    std::uintptr_t r14 = 0;
    std::uintptr_t r15 = 0;
    std::uintptr_t a5  = 0;   // 5th argument, [rbp+0x260]
    std::uintptr_t pc  = 0;   // resume address; 0 means function entry 0xc298320
    alignas(16) std::uint8_t xmm6[16]{};
    alignas(16) std::uint8_t frame[kFrame_c298320_c00_size]{};

    std::uint8_t* slot(std::ptrdiff_t off) {
        return frame + kRbp_c298320_c00_off + off;
    }
    const std::uint8_t* slot(std::ptrdiff_t off) const {
        return frame + kRbp_c298320_c00_off + off;
    }
};

static_assert(offsetof(ChunkState_c298320_c00, r8) == 0x38, "c298320 c00: r8 offset");
static_assert(offsetof(ChunkState_c298320_c00, r9) == 0x40, "c298320 c00: r9 offset");
static_assert(offsetof(ChunkState_c298320_c00, r10) == 0x48, "c298320 c00: r10 offset");
static_assert(offsetof(ChunkState_c298320_c00, r15) == 0x68, "c298320 c00: r15 offset");
static_assert(offsetof(ChunkState_c298320_c00, a5) == 0x70, "c298320 c00: a5 offset");
static_assert(offsetof(ChunkState_c298320_c00, pc) == 0x78, "c298320 c00: pc offset");
static_assert(offsetof(ChunkState_c298320_c00, xmm6) == 0x80, "c298320 c00: xmm6 offset");
static_assert(offsetof(ChunkState_c298320_c00, frame) == 0x90, "c298320 c00: frame offset");
static_assert(sizeof(ChunkState_c298320_c00) == 0x390, "c298320 c00: state size");

// Callees used by this chunk.  0xe935700 is classified lift in
// docs/data/native_boundary.tsv; the others are the boundary entries named in
// the function facts for 0xc298320.
void sub_e935700(void* a1, std::uintptr_t a2);
extern "C" void sub_eec6ed0(void* dst, std::uintptr_t value, std::uintptr_t size);
extern "C" std::uintptr_t sub_eec6e70(void* a1, void* a2);
extern "C" std::uintptr_t sub_eec7570(void* a1);

void sub_c298320(void* self, void* arg1, void* arg2, void* arg3, void* arg5);
void chunk_c298320_c00(ChunkState_c298320_c00& s);

} // namespace native::dragon
