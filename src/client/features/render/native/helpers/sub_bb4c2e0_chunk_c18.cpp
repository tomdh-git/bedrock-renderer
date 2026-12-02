// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0 chunk c18 (0xbb51230..0xbb5123c)
#include "sub_bb4c2e0.h"

#if 0
// Verbatim instruction quotes for liftcheck --range 0xbb4c2e0 0xbb51230 0xbb5123c
bb51230  mov rdi,[rdi]
bb51233  cmp rdi,rsi
bb51236  je 0xBB529B3
#endif

namespace native::helpers {

// CHUNK 0xbb51230..0xbb5123c
// 0xbb51230..0xbb5123c  loop_header: mov rdi,[rdi]; cmp rdi,rsi; je 0xbb529b3; falls through to 0xbb5123c
static inline void sub_bb4c2e0_chunk_c18_step(ChunkState_bb4c2e0_c18& state) {
    // 0xbb51230..0xbb51233: mov rdi, [rdi]
    state.rdi = *reinterpret_cast<std::uintptr_t*>(state.rdi);   // 0xbb51230  mov rdi,[rdi]

    // 0xbb51233..0xbb51236: cmp rdi, rsi
    // 0xbb51236..0xbb5123c: je 0xBB529B3
    state.je_taken = (state.rdi == state.rsi);                   // 0xbb51233  cmp rdi,rsi ; 0xbb51236  je 0xBB529B3
    // If je_taken: control transfers to chunk at 0xbb529b3 (c19)
    // If !je_taken: control falls through to chunk at 0xbb5123c (c20)
}

} // namespace native::helpers
