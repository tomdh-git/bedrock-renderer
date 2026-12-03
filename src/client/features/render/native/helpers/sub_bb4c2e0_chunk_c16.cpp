// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0_chunk_c16
// CHUNK 0xbb4f9e2..0xbb4fa34 (16/101 body): lifted range 0xbb4f9e2..0xbb4fa34.
// Two entry points:
//   0xbb4f9e2 (chunk entry): rcx=[rbp+0x928]; if rcx==0 je to 0xBB4E260;
//       else: vtable=[rcx], rdx=&slot_8f0, dl=(rcx!=rdx), rax=[vtable+0x20],
//       call sub_eea6040(vtable_func, dl) via [0xF99FFA0], jmp to 0xBB4E260
//   0xbb4fa20 (external entry from later chunks): r12+=0x290; cmp r12,[rbp+0x638];
//       je to 0xBB4E112 if equal; else fall through to 0xbb4fa34 (next chunk c17)
#include "sub_bb4c2e0.h"

#if 0
// Verbatim instruction quotes for liftcheck (range 0xbb4f9e2..0xbb4fa34).
bb4f9e2  mov rcx,[rbp+0x928]
bb4f9e9  test rcx,rcx
bb4f9ec  je 0xBB4E260
bb4f9f2  mov rax,[rcx]
bb4f9f5  lea rdx,[rbp+0x8F0]
bb4f9fc  cmp rcx,rdx
bb4f9ff  setne dl
bb4fa02  mov rax,[rax+0x20]
bb4fa06  call qword ptr [0xF99FFA0]
bb4fa0c  jmp 0xBB4E260
bb4fa11  nop [rax+rax]             ; 15-byte alignment padding (0xbb4fa11..0xbb4fa20)
bb4fa20  add r12,0x290
bb4fa27  cmp r12,[rbp+0x638]
bb4fa2e  je 0xBB4E112
#endif

namespace native::helpers {

static inline void sub_bb4c2e0_chunk_c16_step(ChunkState_bb4c2e0_c16& state) {
    if (state.entry == 0) {
        // === Entry at 0xbb4f9e2 (chunk entry) ===
        // 0xbb4f9e2  mov rcx,[rbp+0x928]
        std::uintptr_t rcx = state.slot_928;

        // 0xbb4f9e9  test rcx,rcx
        // 0xbb4f9ec  je 0xBB4E260
        if (rcx == 0) {
            state.exit_to_bb4e260 = 1;
            state.rcx_out = rcx;
            state.rdx_out = 0;
            state.rax_out = 0;
            state.r12_out = state.r12;
            state.rflags_out = 0;  // ZF=1 from test
            return;
        }

        // 0xbb4f9f2  mov rax,[rcx]
        std::uintptr_t vtable = *reinterpret_cast<std::uintptr_t*>(rcx);

        // 0xbb4f9f5  lea rdx,[rbp+0x8F0]
        std::uintptr_t slot_8f0_addr = reinterpret_cast<std::uintptr_t>(&state.slot_8f0);

        // 0xbb4f9fc  cmp rcx,rdx
        // 0xbb4f9ff  setne dl
        std::uint8_t dl = (rcx != slot_8f0_addr) ? 1 : 0;

        // 0xbb4fa02  mov rax,[rax+0x20]
        std::uintptr_t vtable_func = *reinterpret_cast<std::uintptr_t*>(vtable + 0x20);

        // 0xbb4fa06  call qword ptr [0xF99FFA0]  ; -> sub_eea6040 (vendor boundary)
        boundary_sub_eea6040(reinterpret_cast<void*>(vtable_func), dl);

        // 0xbb4fa0c  jmp 0xBB4E260
        state.exit_to_bb4e260 = 1;
        state.rcx_out = vtable_func;
        state.rdx_out = dl;
        state.rax_out = 0;  // sub_eea6040 returns void
        state.r12_out = state.r12;
        state.rflags_out = 0;
    } else {
        // === Entry at 0xbb4fa20 (external entry from later chunks) ===
        // 0xbb4fa20  add r12,0x290
        std::uintptr_t r12 = state.r12 + 0x290;
        state.r12 = r12;
        state.r12_out = r12;

        // 0xbb4fa27  cmp r12,[rbp+0x638]
        std::uintptr_t rflags = (r12 - state.slot_638);
        state.rflags_out = rflags;

        // 0xbb4fa2e  je 0xBB4E112
        if (r12 == state.slot_638) {
            state.exit_to_bb4e112 = 1;
        } else {
            state.fallthrough_next = 1;
        }
        // rcx_out, rax_out, rdx_out not modified on this path
    }
}

// Verbatim instruction quotes for liftcheck (range 0xbb4f9e2..0xbb4fa34).
// First instruction of the range: 0xbb4f9e2  mov rcx,[rbp+0x928]
// Last instruction of the range:  0xbb4fa2e  je 0xBB4E112
// The range contains one call: 0xbb4fa06  call qword ptr [0xF99FFA0] -> sub_eea6040 (boundary/vendor).
#if 0
bb4f9e2  mov rcx,[rbp+0x928]
bb4f9e9  test rcx,rcx
bb4f9ec  je 0xBB4E260
bb4f9f2  mov rax,[rcx]
bb4f9f5  lea rdx,[rbp+0x8F0]
bb4f9fc  cmp rcx,rdx
bb4f9ff  setne dl
bb4fa02  mov rax,[rax+0x20]
bb4fa06  call qword ptr [0xF99FFA0]
bb4fa0c  jmp 0xBB4E260
bb4fa11  nop [rax+rax]
bb4fa20  add r12,0x290
bb4fa27  cmp r12,[rbp+0x638]
bb4fa2e  je 0xBB4E112
#endif

} // namespace native::helpers
