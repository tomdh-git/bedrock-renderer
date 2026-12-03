// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0
// CHUNK 0xbb55d17..0xbb55d46

#include "sub_bb4c2e0.h"

#if 0
bb55d17  mov rcx,[rbp+0x928]
bb55d1e  test rcx,rcx
bb55d21  je 0xBB54575
bb55d27  mov rax,[rcx]
bb55d2a  lea rdx,[rbp+0x8F0]
bb55d31  cmp rcx,rdx
bb55d34  setne dl
bb55d37  mov rax,[rax+0x20]
bb55d3b  call qword ptr [0xF99FFA0]
bb55d41  jmp 0xBB54575
#endif

namespace native::helpers {

static inline void sub_bb4c2e0_chunk_c34_step(ChunkState_bb4c2e0_c34& state) {
    // 0xbb55d17..0xbb55d46
    // 0xbb55d17  mov rcx,[rbp+0x928]
    std::uintptr_t rcx = state.ptr_928;
    // 0xbb55d1e  test rcx,rcx
    // 0xbb55d21  je 0xBB54575
    state.je_taken = (rcx == 0);
    if (state.je_taken) {
        // Control transfers to 0xBB54575 (sub_bb54575)
        return;
    }
    // 0xbb55d27  mov rax,[rcx]
    std::uintptr_t rax = *reinterpret_cast<std::uintptr_t*>(rcx);
    // 0xbb55d2a  lea rdx,[rbp+0x8F0]
    std::uintptr_t rdx = state.rbp + 0x8F0;
    // 0xbb55d31  cmp rcx,rdx
    // 0xbb55d34  setne dl
    std::uint8_t dl = (rcx != rdx) ? 1 : 0;
    // 0xbb55d37  mov rax,[rax+0x20]
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x20);
    // 0xbb55d3b  call qword ptr [0xF99FFA0]  ; [data_f99ffa0] = sub_eea6040 (vendor boundary thunk, refcount destroy)
    boundary_sub_eea6040(reinterpret_cast<void*>(rcx), dl);
    state.vendor_call_made = true;
    // 0xbb55d41  jmp 0xBB54575
    // Control transfers to 0xBB54575 (sub_bb54575)
}

} // namespace native::helpers