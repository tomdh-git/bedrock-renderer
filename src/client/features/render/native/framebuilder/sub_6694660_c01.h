#pragma once
// LIFT 0x6694660 size 0x35a5 1.26.62.01 Item group visitor
// CHUNK 0x6695E31..0x6697616 (main_loop_tree_ops)

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native {

// Original function ABI (assembled function entry 0x6694660):
//   void* sub_6694660(void* a1, void* a2, void* a3, void* a4);
// This chunk is a step of that function and receives the live register /
// stack state that the previous chunk left behind.

struct ChunkState_6694660_c01 {
    std::uint64_t rbp;   // frame base (rbp = rsp + 0x80 at 0x6694673)
    std::uint64_t rbx;
    std::uint64_t r12;
    std::uint64_t r13;
    std::uint64_t r14;
    std::uint64_t r15;
    std::uint64_t rsi;
    std::uint64_t rdi;
    std::uint64_t r8;
    std::uint64_t r9;
    std::uint64_t r10;
    std::uint64_t r11;
    std::uint64_t rax;
    std::uint64_t rcx;
    std::uint64_t rdx;

    // xmm registers stored as float[4] (no 16-byte alignment padding so
    // offsets match the static_asserts below: xmm0@0x78, xmm3@0xA8, xmm6@0xB8).
    float xmm0[4];
    float xmm1[4];
    float xmm2[4];
    float xmm3[4];
    float xmm6[4];
    float xmm7[4];

    // Non-zero when the original control flow left this chunk (RVA of the
    // target block).  Zero means the chunk fell through to its end.
    std::uint32_t exit_target;
    std::uint32_t reserved;
};

// rbp-relative frame slots touched by this chunk (see docs/functions/6694660.md).
struct Frame_6694660_c01 {
    static constexpr std::ptrdiff_t kStrA_buf   = 0x438;
    static constexpr std::ptrdiff_t kStrA_size  = 0x448;
    static constexpr std::ptrdiff_t kStrA_cap   = 0x450;
    static constexpr std::ptrdiff_t kFlagA      = 0x1F8;
    static constexpr std::ptrdiff_t kObj210     = 0x210; // 0x250 bytes
    static constexpr std::ptrdiff_t kFlag458    = 0x458;
    static constexpr std::ptrdiff_t kReg468     = 0x468;
    static constexpr std::ptrdiff_t kReg470     = 0x470;
    static constexpr std::ptrdiff_t kStrB_buf   = 0x480;
    static constexpr std::ptrdiff_t kStrB_size  = 0x490;
    static constexpr std::ptrdiff_t kStrB_cap   = 0x498;
    static constexpr std::ptrdiff_t kObj4E0     = 0x4E0; // 0x228 bytes, ends 0x708
    static constexpr std::ptrdiff_t kObj4E0_end = 0x4E0 + 0x228;
    static constexpr std::ptrdiff_t kStrC_buf   = 0x708;
    static constexpr std::ptrdiff_t kStrC_size  = 0x718;
    static constexpr std::ptrdiff_t kStrC_cap   = 0x720;
    static constexpr std::ptrdiff_t kFlag730    = 0x730;
    static constexpr std::ptrdiff_t kSavedR15   = 0x748;
    static constexpr std::ptrdiff_t kSavedA2    = 0x760;

    static constexpr std::size_t kFrameSize     = 0x828;
    static constexpr std::size_t kTotalFrameSize = 0x868;
};

// Layout assertions (byte-identical register image and stack slots).
static_assert(offsetof(ChunkState_6694660_c01, rbp) == 0x00, "chunk state rbp offset");
static_assert(offsetof(ChunkState_6694660_c01, rdx) == 0x70, "chunk state rdx offset");
static_assert(offsetof(ChunkState_6694660_c01, xmm0) == 0x78, "chunk state xmm0 offset");
static_assert(offsetof(ChunkState_6694660_c01, xmm3) == 0xA8, "chunk state xmm3 offset");
static_assert(offsetof(ChunkState_6694660_c01, xmm6) == 0xB8, "chunk state xmm6 offset");
static_assert(offsetof(ChunkState_6694660_c01, exit_target) == 0xD8, "chunk state exit offset");
static_assert(sizeof(ChunkState_6694660_c01) == 0xE0, "chunk state size");
static_assert(Frame_6694660_c01::kObj4E0 == 0x4E0, "object base");
static_assert(Frame_6694660_c01::kObj4E0_end == 0x708, "object end");
static_assert(Frame_6694660_c01::kStrC_cap == 0x720, "ss string cap");
static_assert(Frame_6694660_c01::kTotalFrameSize == 0x868, "total frame");

// Lift-set callees used by this chunk.
void  sub_eec6ed0(void* dst, std::uint32_t val, std::size_t n);      // 0xEEC6ED0 memset
void  sub_eec6ec0(void* dst, const void* src, std::size_t n);        // 0xEEC6EC0 memcpy
void  sub_eec6de0(void* dst, const void* src, std::size_t n);        // 0xEEC6DE0 memcpy
void  sub_e935700(void* p, std::uint32_t n);                        // 0xE935700 operator delete
void* sub_392920(std::size_t n);                                    // 0x392920 operator new
void  sub_9d6d0(void* str, std::size_t n, const void* src);         // 0x9D6D0 string assign
void* sub_675d320(void* p);                                         // 0x675D320 accessor
void  sub_675d430(void* dst, void* src, void* out);                 // 0x675D430 transform
void  sub_67cf1d0(void* dst, void* src);                            // 0x67CF1D0 copy
void  sub_67cf410(void* p);                                         // 0x67CF410 build
void  sub_66982a0(void* p);                                         // 0x66982A0 dtor
void  sub_6693320(void* dst, void* src, std::uint32_t tag);         // 0x6693320 item build

// Chunk step: executes the exact reads/writes/calls of 0x6695E31..0x6697616.
void sub_6694660_c01_step(ChunkState_6694660_c01& st);

} // namespace native
