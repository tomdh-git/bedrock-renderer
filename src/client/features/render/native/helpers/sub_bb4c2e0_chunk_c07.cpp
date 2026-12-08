// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0
// CHUNK 0xbb4dd4d..0xbb4dd7c

#include "sub_bb4c2e0_chunk_c07.h"

namespace native::helpers {

// Verbatim instruction quotes for liftcheck verification
#if 0
0xbb4dd4d  mov rcx,[rbp+0x928]
0xbb4dd54  test rcx,rcx
0xbb4dd57  je 0xBB4C605
0xbb4dd5d  mov rax,[rcx]
0xbb4dd60  lea rdx,[rbp+0x8F0]
0xbb4dd67  cmp rcx,rdx
0xbb4dd6a  setne dl
0xbb4dd6d  mov rax,[rax+0x20]
0xbb4dd71  call qword ptr [0xF99FFA0]
0xbb4dd77  jmp 0xBB4C605
#endif

// 0xbb4dd4d..0xbb4dd7c
static inline void sub_bb4c2e0_chunk_c07_step(ChunkState_bb4c2e0_c07& state) {
    // 0xbb4dd4d..0xbb4dd57
    std::uintptr_t rcx = state.slot_928;          // 0xbb4dd4d  mov rcx,[rbp+0x928]
    if (rcx == 0) {                              // 0xbb4dd54  test rcx,rcx ; 0xbb4dd57  je 0xBB4C605
        state.target = SubBb4c2e0ChunkC07Target::Target_bb4c605;
        return;
    }

    // 0xbb4dd5d..0xbb4dd6a
    void** const vptr = *reinterpret_cast<void***>(rcx);  // 0xbb4dd5d  mov rax,[rcx]
    void* const slot_8f0_addr = reinterpret_cast<void*>(&state.slot_8f0);  // 0xbb4dd60  lea rdx,[rbp+0x8F0]
    std::uint8_t dl = (reinterpret_cast<void*>(rcx) != slot_8f0_addr) ? 1 : 0;  // 0xbb4dd67  cmp rcx,rdx ; 0xbb4dd6a  setne dl

    // 0xbb4dd6d
    void* const target_fn = vptr[4];  // 0xbb4dd6d  mov rax,[rax+0x20]

    // 0xbb4dd71  call qword ptr [0xF99FFA0]  ; -> sub_eea6040 (thunk: jmp rax) -> target_fn(rcx, dl, r8, r9)
    reinterpret_cast<void(*)(void*, std::uint8_t, void*, void*)>(target_fn)(
        reinterpret_cast<void*>(rcx), dl, state.r8, state.r9);

    // 0xbb4dd77  jmp 0xBB4C605
    state.target = SubBb4c2e0ChunkC07Target::Target_bb4c605;
}

static_assert(offsetof(ChunkState_bb4c2e0_c07, slot_928) == 0x00, "c07 cpp static_assert");

} // namespace native::helpers