// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0
// CHUNK 0xbb58ead..0xbb58edc
// Unit U-EX7.bb4c2e0.c44 -- sub_bb4c2e0 part 45/101 range 0xbb58ead..0xbb58edc

#include "client/features/render/native/helpers/sub_bb4c2e0_chunk_c44.h"

#if 0
// Verbatim instruction quotes for liftcheck --range 0xbb4c2e0 0xbb58ead 0xbb58edc
bb58ead  mov rcx,[rbp+0x928]
bb58eb4  test rcx,rcx
bb58eb7  je 0xBB57710
bb58ebd  mov rax,[rcx]
bb58ec0  lea rdx,[rbp+0x8F0]
bb58ec7  cmp rcx,rdx
bb58eca  setne dl
bb58ecd  mov rax,[rax+0x20]
bb58ed1  call qword ptr [0xF99FFA0]
bb58ed7  jmp 0xBB57710
#endif

namespace native::helpers {

// 0xbb58ead..0xbb58edc
// 0xbb58ead  mov rcx,[rbp+0x928]
// 0xbb58eb4  test rcx,rcx
// 0xbb58eb7  je 0xBB57710
// 0xbb58ebd  mov rax,[rcx]
// 0xbb58ec0  lea rdx,[rbp+0x8F0]
// 0xbb58ec7  cmp rcx,rdx
// 0xbb58eca  setne dl
// 0xbb58ecd  mov rax,[rax+0x20]
// 0xbb58ed1  call qword ptr [0xF99FFA0]  ; [data_f99ffa0] = sub_eea6040 (vendor boundary thunk, refcount destroy)
// 0xbb58ed7  jmp 0xBB57710
static inline void sub_bb4c2e0_chunk_c44_step(ChunkState_bb4c2e0_c44& state) {
    // 0xbb58ead..0xbb58eb7
    // 0xbb58ead  mov rcx,[rbp+0x928]
    std::uintptr_t rcx = state.ptr_928;
    // 0xbb58eb4  test rcx,rcx
    // 0xbb58eb7  je 0xBB57710
    state.je_taken = (rcx == 0);
    if (state.je_taken) {
        // Control transfers to 0xBB57710
        return;
    }
    // 0xbb58ebd  mov rax,[rcx]
    std::uintptr_t rax = *reinterpret_cast<std::uintptr_t*>(rcx);
    // 0xbb58ec0  lea rdx,[rbp+0x8F0]
    std::uintptr_t rdx = state.rbp + 0x8F0;
    // 0xbb58ec7  cmp rcx,rdx
    // 0xbb58eca  setne dl
    std::uint8_t dl = (rcx != rdx) ? 1 : 0;
    // 0xbb58ecd  mov rax,[rax+0x20]
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x20);
    // 0xbb58ed1  call qword ptr [0xF99FFA0]  ; direct call via RAX (CFG guard dispatch)
    reinterpret_cast<void(*)(void*, std::uint8_t)>(rax)(reinterpret_cast<void*>(rcx), dl);
    state.vendor_call_made = true;
    // 0xbb58ed7  jmp 0xBB57710
    // Control transfers to 0xBB57710
}

} // namespace native::helpers