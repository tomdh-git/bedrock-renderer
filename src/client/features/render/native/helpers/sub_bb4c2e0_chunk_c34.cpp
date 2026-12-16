// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0
// CHUNK 0xbb55d17..0xbb55d46
// Unit U-EX7.bb4c2e0.c34 -- sub_bb4c2e0 part 35/101 range 0xbb55d17..0xbb55d46

#include "client/features/render/native/helpers/sub_bb4c2e0_chunk_c34.h"

#if 0
// Verbatim instruction quotes for liftcheck --range 0xbb4c2e0 0xbb55d17 0xbb55d46
0xbb55d17  mov rcx,[rbp+0x928]
0xbb55d1e  test rcx,rcx
0xbb55d21  je 0xBB54575
0xbb55d27  mov rax,[rcx]
0xbb55d2a  lea rdx,[rbp+0x8F0]
0xbb55d31  cmp rcx,rdx
0xbb55d34  setne dl
0xbb55d37  mov rax,[rax+0x20]
0xbb55d3b  call qword ptr [0xF99FFA0]
0xbb55d41  jmp 0xBB54575
#endif

namespace native::helpers {

// 0xbb55d17..0xbb55d46
// 0xbb55d17  mov rcx,[rbp+0x928]
// 0xbb55d1e  test rcx,rcx
// 0xbb55d21  je 0xBB54575
// 0xbb55d27  mov rax,[rcx]
// 0xbb55d2a  lea rdx,[rbp+0x8F0]
// 0xbb55d31  cmp rcx,rdx
// 0xbb55d34  setne dl
// 0xbb55d37  mov rax,[rax+0x20]
// 0xbb55d3b  call qword ptr [0xF99FFA0]  ; [data_f99ffa0] = sub_eea6040 (vendor boundary thunk, refcount destroy)
// 0xbb55d41  jmp 0xBB54575
static inline void sub_bb4c2e0_chunk_c34_step(ChunkState_bb4c2e0_c34& state) {
    // 0xbb55d17..0xbb55d21
    // 0xbb55d17  mov rcx,[rbp+0x928]
    std::uintptr_t rcx = state.ptr_928;
    // 0xbb55d1e  test rcx,rcx
    // 0xbb55d21  je 0xBB54575
    state.je_taken = (rcx == 0);
    if (state.je_taken) {
        // Control transfers to 0xBB54575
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
    // 0xbb55d3b  call qword ptr [0xF99FFA0]  ; direct call via RAX (CFG guard dispatch)
    reinterpret_cast<void(*)(void*, std::uint8_t)>(rax)(reinterpret_cast<void*>(rcx), dl);
    state.vendor_call_made = true;
    // 0xbb55d41  jmp 0xBB54575
    // Control transfers to 0xBB54575
}

} // namespace native::helpers