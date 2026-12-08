// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0
// CHUNK 0xbb4f62d..0xbb4f632
#include <cstddef>
#include <cstdint>

extern "C" void sub_e935700(void* rcx, std::size_t rdx);

namespace native {
namespace helpers {

struct ChunkState_bb4c2e0_c11 {
    void* rcx;          // +0x00
    std::size_t rdx;    // +0x08
};
static_assert(offsetof(ChunkState_bb4c2e0_c11, rcx) == 0x0, "c11 rcx");
static_assert(offsetof(ChunkState_bb4c2e0_c11, rdx) == 0x8, "c11 rdx");
static_assert(sizeof(ChunkState_bb4c2e0_c11) == 0x10, "c11 size");

static inline void sub_bb4c2e0_chunk_c11(ChunkState_bb4c2e0_c11& s) {
    void* rcx = s.rcx;
    std::size_t rdx = s.rdx;
    // 0xbb4f62d..0xbb4f632
    sub_e935700(rcx, rdx);
}

} // namespace helpers
} // namespace native

#if 0
0xbb4f62d  call 0xE935700
#endif
