// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0
// CHUNK 0xbb529b3..0xbb529e2

#include "sub_bb4c2e0.h"

#if 0
bb529b3  mov rcx,[rbp+0x928]
bb529ba  test rcx,rcx
bb529bd  je 0xBB511C0
bb529c3  mov rax,[rcx]
bb529c6  lea rdx,[rbp+0x8F0]
bb529cd  cmp rcx,rdx
bb529d0  setne dl
bb529d3  mov rax,[rax+0x20]
bb529d7  call qword ptr [0xF99FFA0]
bb529dd  jmp 0xBB511C0
#endif

namespace native::helpers {

static inline void sub_bb4c2e0_chunk_c20_step(ChunkState_bb4c2e0_c20& state) {
    // 0xbb529b3..0xbb529e2
    // 0xbb529b3  mov rcx,[rbp+0x928]
    std::uintptr_t rcx = state.ptr_928;
    // 0xbb529ba  test rcx,rcx
    // 0xbb529bd  je 0xBB511C0
    state.je_taken = (rcx == 0);
    if (state.je_taken) {
        // Control transfers to 0xBB511C0 (sub_bb511c0)
        return;
    }
    // 0xbb529c3  mov rax,[rcx]
    std::uintptr_t rax = *reinterpret_cast<std::uintptr_t*>(rcx);
    // 0xbb529c6  lea rdx,[rbp+0x8F0]
    std::uintptr_t rdx = state.rbp + 0x8F0;
    // 0xbb529cd  cmp rcx,rdx
    // 0xbb529d0  setne dl
    std::uint8_t dl = (rcx != rdx) ? 1 : 0;
    // 0xbb529d3  mov rax,[rax+0x20]
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x20);
    // 0xbb529d7  call qword ptr [0xF99FFA0]  ; [data_f99ffa0] = sub_eea6040 (vendor boundary thunk, refcount destroy)
    boundary_sub_eea6040(reinterpret_cast<void*>(rcx), dl);
    state.vendor_call_made = true;
    // 0xbb529dd  jmp 0xBB511C0
    // Control transfers to 0xBB511C0 (sub_bb511c0)
}

} // namespace native::helpers
