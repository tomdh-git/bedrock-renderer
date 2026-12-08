// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0 chunk c20 (21/101)
// CHUNK 0xbb529b3..0xbb529e2
// Unit U-EX7.bb4c2e0.c20 -- sub_bb4c2e0 part 21/101 range 0xbb529b3..0xbb529e2
// Static inline step function; live state in ChunkState_bb4c2e0_c20
// (docs/functions/bb4c2e0.md section 'Chunk state (unit c20)').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb4c2e0_chunk_c20.h"

#if 0
0xbb529b3  mov rcx,[rbp+0x928]
0xbb529ba  test rcx,rcx
0xbb529bd  je 0xBB511C0                                  ; -> sub_bb511c0
0xbb529c3  mov rax,[rcx]
0xbb529c6  lea rdx,[rbp+0x8F0]
0xbb529cd  cmp rcx,rdx
0xbb529d0  setne dl
0xbb529d3  mov rax,[rax+0x20]
0xbb529d7  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb529dd  jmp 0xBB511C0                                 ; -> sub_bb511c0
#endif

namespace native { namespace helpers {

// LIFT_FN registration for the chunk (21/101 of 0xbb4c2e0).
LIFT_FN(sub_bb4c2e0_chunk_c20, "sub_bb4c2e0 chunk 0xbb529b3..0xbb529e2", 0xbb4c2e0, sub_bb4c2e0_chunk_c20_step, nullptr);

// 0xbb529b3..0xbb529e2
static inline void sub_bb4c2e0_chunk_c20_step(ChunkState_bb4c2e0_c20& state) {
    // 0xbb529b3  mov rcx,[rbp+0x928]
    std::uintptr_t rcx = state.ptr_928;
    // 0xbb529ba  test rcx,rcx
    // 0xbb529bd  je 0xBB511C0
    state.je_taken = (rcx == 0);
    if (state.je_taken) {
        // control transfers to 0xBB511C0 (sub_bb511c0)
        return;
    }
    // 0xbb529c3  mov rax,[rcx]
    std::uintptr_t rax = *reinterpret_cast<std::uintptr_t*>(rcx);
    // 0xbb529c6  lea rdx,[rbp+0x8F0]
    std::uintptr_t rdx = state.rbp + kC20OffRbp0x8F0;
    // 0xbb529cd  cmp rcx,rdx
    // 0xbb529d0  setne dl
    std::uint8_t dl = (rcx != rdx) ? 1 : 0;
    // 0xbb529d3  mov rax,[rax+0x20]
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x20);
    // 0xbb529d7  call qword ptr [0xF99FFA0]  ; guard slot; real target is the pointer in rax (vtable slot 4), never call sub_eea6040
    {
        auto fn = reinterpret_cast<void (*)(void*, std::uint8_t)>(rax);
        fn(reinterpret_cast<void*>(rcx), dl);
    }
    state.vendor_call_made = true;
    // 0xbb529dd  jmp 0xBB511C0
    // control transfers to 0xBB511C0 (sub_bb511c0)
}

}} // namespace native::helpers