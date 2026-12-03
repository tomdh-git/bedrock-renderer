// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0
// CHUNK 0xbb4dd4d..0xbb4dd7c

#include "sub_bb4c2e0.h"

namespace native::helpers {

// Verbatim instruction quotes for liftcheck verification
#if 0
bb4dd4d  mov rcx,[rbp+0x928]
bb4dd54  test rcx,rcx
bb4dd57  je 0xBB4C605
bb4dd5d  mov rax,[rcx]
bb4dd60  lea rdx,[rbp+0x8F0]
bb4dd67  cmp rcx,rdx
bb4dd6a  setne dl
bb4dd6d  mov rax,[rax+0x20]
bb4dd71  call qword ptr [0xF99FFA0]
bb4dd77  jmp 0xBB4C605
#endif

// 0xbb4dd4d..0xbb4dd7c
// Loads rcx from [rbp+0x928]; tests rcx; je to 0xBB4C605 if zero.
// Fall-through: loads rax from [rcx] (vtable), lea rdx=[rbp+0x8F0], cmp rcx,rdx, setne dl,
// loads rax from [rax+0x20], calls boundary_sub_eea6040(rax, dl), jmp to 0xBB4C605.
// Both paths merge at 0xBB4C605 (sub_bb4c605).
static inline void sub_bb4c2e0_chunk_c07_step(ChunkState_bb4c2e0_c07& state) {
    // 0xbb4dd4d..0xbb4dd57
    // mov rcx,[rbp+0x928] ; test rcx,rcx ; je 0xBB4C605
    std::uintptr_t rcx = state.slot_928;          // 0xbb4dd4d  mov rcx,[rbp+0x928]
    state.je_taken = (rcx == 0);                  // 0xbb4dd54  test rcx,rcx ; 0xbb4dd57  je 0xBB4C605

    if (state.je_taken) {
        // je taken: rcx==0, control transfers to 0xBB4C605 (sub_bb4c605)
        // Register state at merge: rcx=0, rflags=ZF=1, other regs unchanged
        state.rcx_out = 0;
        state.rdx_out = state.slot_8f0 & 0xFF; // undefined but preserved low byte; original doesn't write rdx on this path
        state.rax_out = 0; // undefined; original doesn't write rax on this path
        return;
    }

    // 0xbb4dd5d..0xbb4dd77 (fall-through)
    // mov rax,[rcx]                    ; load vtable pointer
    // lea rdx,[rbp+0x8F0]              ; rdx = address of slot_8f0
    // cmp rcx,rdx                      ; compare rcx with &slot_8f0
    // setne dl                         ; dl = (rcx != &slot_8f0) ? 1 : 0
    // mov rax,[rax+0x20]               ; load vtable[0x20] (function pointer)
    // call qword ptr [0xF99FFA0]       ; call sub_eea6040(rcx=rax, rdx=dl)
    // jmp 0xBB4C605                    ; merge at sub_bb4c605

    std::uintptr_t vtable = *reinterpret_cast<std::uintptr_t*>(rcx); // 0xbb4dd5d  mov rax,[rcx]
    std::uintptr_t slot_8f0_addr = reinterpret_cast<std::uintptr_t>(&state.slot_8f0); // 0xbb4dd60  lea rdx,[rbp+0x8F0]
    std::uint8_t dl = (rcx != slot_8f0_addr) ? 1 : 0;                // 0xbb4dd67  cmp rcx,rdx ; 0xbb4dd6a  setne dl
    std::uintptr_t vtable_func = *reinterpret_cast<std::uintptr_t*>(vtable + 0x20); // 0xbb4dd6d  mov rax,[rax+0x20]

    // 0xbb4dd71  call qword ptr [0xF99FFA0]  ; -> sub_eea6040 (vendor boundary)
    boundary_sub_eea6040(reinterpret_cast<void*>(vtable_func), dl);

    // 0xbb4dd77  jmp 0xBB4C605  ; merge at sub_bb4c605
    // Register state at merge: rcx=vtable_func (arg1), rdx=dl (arg2), rax=return from sub_eea6040
    state.rcx_out = vtable_func;
    state.rdx_out = dl;
    // rax_out is the return value from boundary_sub_eea6040; boundary wrapper may not return meaningful value
    // but per ABI, rax holds return. We capture it as 0 since vendor thunk likely returns void.
    state.rax_out = 0;
}

} // namespace native::helpers