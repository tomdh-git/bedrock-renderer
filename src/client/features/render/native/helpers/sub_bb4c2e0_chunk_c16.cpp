// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0
// CHUNK 0xbb4f9e2..0xbb4fa34
// Unit U-EX7.bb4c2e0.c16 -- sub_bb4c2e0 part 17/101 range 0xbb4f9e2..0xbb4fa34
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb4c2e0_chunk_c16.h"

#if 0
0xbb4f9e2  mov rcx,[rbp+0x928]
0xbb4f9e9  test rcx,rcx
0xbb4f9ec  je 0xBB4E260
0xbb4f9f2  mov rax,[rcx]
0xbb4f9f5  lea rdx,[rbp+0x8F0]
0xbb4f9fc  cmp rcx,rdx
0xbb4f9ff  setne dl
0xbb4fa02  mov rax,[rax+0x20]
0xbb4fa06  call qword ptr [0xF99FFA0]
0xbb4fa0c  jmp 0xBB4E260
0xbb4fa11  nop [rax+rax]
0xbb4fa20  add r12,0x290
0xbb4fa27  cmp r12,[rbp+0x638]
0xbb4fa2e  je 0xBB4E112
#endif

namespace native { namespace helpers {

LIFT_FN(sub_bb4c2e0_chunk_c16, "sub_bb4c2e0 chunk 0xbb4f9e2..0xbb4fa34", 0xbb4c2e0, sub_bb4c2e0_chunk_c16_step, nullptr);

// 0xbb4f9e2..0xbb4fa34 -- body
static inline void sub_bb4c2e0_chunk_c16_step(ChunkState_bb4c2e0_c16& state) {
    if (state.entry == 0) {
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
            state.rflags_out = 1;  // ZF=1 from test (rcx==0)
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

        // 0xbb4fa06  call qword ptr [0xF99FFA0]  ; indirect-call guard: real target = RAX = vtable_func
        // real args: rcx, rdx (partial: addr low byte replaced by dl), r8, r9, stack
        std::uintptr_t rdx = (slot_8f0_addr & ~static_cast<std::uintptr_t>(0xFFu)) | dl;
        reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(vtable_func)(
            reinterpret_cast<void*>(rcx), rdx, state.r8, state.r9);

        // 0xbb4fa0c  jmp 0xBB4E260
        state.exit_to_bb4e260 = 1;
        state.rcx_out = rcx;
        state.rdx_out = rdx;
        state.rax_out = vtable_func;
        state.r12_out = state.r12;
        state.rflags_out = 0;
    } else {
        // 0xbb4fa20  add r12,0x290
        std::uintptr_t r12 = state.r12 + 0x290;
        state.r12 = r12;
        state.r12_out = r12;

        // 0xbb4fa27  cmp r12,[rbp+0x638]
        // 0xbb4fa2e  je 0xBB4E112
        state.rflags_out = (r12 == state.slot_638) ? 0x40 : 0; // ZF bit (0x40) set if equal
        if (r12 == state.slot_638) {
            state.exit_to_bb4e112 = 1;
        } else {
            state.fallthrough_next = 1;
        }
        state.rcx_out = state.rcx_out;
        state.rdx_out = state.rdx_out;
        state.rax_out = state.rax_out;
    }
}

} } // namespace native::helpers