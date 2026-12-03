// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0 chunk c37 0xbb5758d..0xbb575bc
// CHUNK 0xbb5758d..0xbb575bc
// Unit U-EX7.bb4c2e0.c37 -- sub_bb4c2e0 part 38/101 range 0xbb5758d..0xbb575bc
// Static inline step function; live state in ChunkState_bb4c2e0_c37 (docs/functions/bb4c2e0.md 'Chunk state (unit c37)').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb4c2e0_chunk_c37.h"

#if 0
// Verbatim instruction quotes for liftcheck --range 0xbb4c2e0 0xbb5758d 0xbb575bc
0xbb5758d  mov rcx,[rbp+0x928]
0xbb57594  test rcx,rcx
0xbb57597  je 0xBB55E05
0xbb5759d  mov rax,[rcx]
0xbb575a0  lea rdx,[rbp+0x8F0]
0xbb575a7  cmp rcx,rdx
0xbb575aa  setne dl
0xbb575ad  mov rax,[rax+0x20]
0xbb575b1  call qword ptr [0xF99FFA0]
0xbb575b7  jmp 0xBB55E05
#endif

namespace native { namespace helpers {

// LIFT_FN registration for the main function (chunk 38/101 of 0xbb4c2e0)
LIFT_FN(sub_bb4c2e0_chunk_c37, "sub_bb4c2e0 chunk 0xbb5758d..0xbb575bc", 0xbb4c2e0, sub_bb4c2e0_chunk_c37_step, nullptr);

// 0xbb5758d..0xbb575bc -- body: virtual destroy of the object pointed to by
// [rbp+0x928], with the "not the inline buffer at [rbp+0x8F0]" flag in DL.
// First instruction: 0xbb5758d  mov rcx,[rbp+0x928]
// Last instruction:  0xbb575b7  jmp 0xBB55E05
// Both exits (je at 0xbb57597, jmp at 0xbb575b7) continue at 0xBB55E05, the loop head.
static inline void sub_bb4c2e0_chunk_c37_step(ChunkState_bb4c2e0_c37& state) {
    std::uint8_t* const frame = reinterpret_cast<std::uint8_t*>(state.rbp);

    // 0xbb5758d  mov rcx,[rbp+0x928]          rcx = object pointer
    std::uintptr_t rcx = *reinterpret_cast<std::uintptr_t*>(frame + kChunkC37SlotObject);

    // 0xbb57594  test rcx,rcx
    // 0xbb57597  je 0xBB55E05                  if object == nullptr -> loop head
    state.je_taken = (rcx == 0);
    if (state.je_taken) {
        return;
    }

    // 0xbb5759d  mov rax,[rcx]                 rax = vtable pointer
    std::uintptr_t rax = *reinterpret_cast<std::uintptr_t*>(rcx);

    // 0xbb575a0  lea rdx,[rbp+0x8F0]           rdx = address of the inline buffer
    std::uintptr_t rdx = state.rbp + kChunkC37InlineStorage;

    // 0xbb575a7  cmp rcx,rdx
    // 0xbb575aa  setne dl                       dl = (object != &inline buffer)
    std::uint8_t dl = (rcx != rdx) ? 1u : 0u;

    // 0xbb575ad  mov rax,[rax+0x20]            rax = vtable[0x20] (virtual destroy)
    rax = *reinterpret_cast<std::uintptr_t*>(rax + kChunkC37VtableSlot);

    // 0xbb575b1  call qword ptr [0xF99FFA0]    slot = sub_eea6040 (jmp rax):
    //                                          dispatch to vtable[0x20](rcx, dl)
    ChunkC37DestroyFn destroy = reinterpret_cast<ChunkC37DestroyFn>(rax);
    destroy(reinterpret_cast<void*>(rcx), dl != 0);

    // 0xbb575b7  jmp 0xBB55E05                 unconditional jump to the loop head
}

}} // namespace native::helpers
