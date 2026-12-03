// LIFT 0x67aa700 size 0x2cae 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x67ac72f..0x67ac75c
// Unit X4.67aa700.c23 -- chunk 23/50 (RenderChunkFogAlpha draw-builder part 24/50; 45 bytes,
// nine instructions). Static inline step function; live state in ChunkState_67aa700_c23
// (docs/functions/67aa700.md 'Chunk state').
//
// The indirect `call qword ptr [0xF99FFA0]` at 0x67ac744 goes through the compiler's CFG
// dispatch thunk (0xeea6040, `jmp rax`); the real callee is the vtable slot-2 pointer that
// the preceding instructions load into RAX. The lift calls that pointer directly with the
// live arguments rcx (the object) and edx (the byte), exactly as the guard would dispatch.
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_67aa700_c23.h"

namespace native {

// Verbatim instruction quotes for liftcheck (plain lines inside #if 0)
#if 0
0x67ac72f  mov rcx,[0x1233E1B0]
0x67ac736  mov rax,[rcx]
0x67ac739  mov rax,[rax+0x10]
0x67ac73d  movzx edx,byte ptr [rbp+0x757]
0x67ac744  call qword ptr [0xF99FFA0]
0x67ac74a  nop
0x67ac74b  lea rcx,[rbp+0x490]
0x67ac752  call 0x67E1660
0x67ac757  jmp 0x67AD0F0
#endif

static inline void sub_67aa700_chunk_c23(ChunkState_67aa700_c23& s) {
    // 0x67ac72f..0x67ac736: rcx = *(uint64_t*)0x1233E1B0 (the render object)
    //   0x67ac72f  mov rcx,[0x1233E1B0]
    s.rcx = gameData<uint64_t>(kData_1233E1B0_c23);

    // 0x67ac736..0x67ac739: rax = object->vtable
    //   0x67ac736  mov rax,[rcx]
    s.rax = *reinterpret_cast<uint64_t*>(s.rcx);

    // 0x67ac739..0x67ac73d: rax = vtable[2] (offset +0x10)
    //   0x67ac739  mov rax,[rax+0x10]
    s.rax = *reinterpret_cast<uint64_t*>(s.rax + kVtableSlot2Offset_c23);

    // 0x67ac73d..0x67ac744: rdx = zero-extended byte at [rbp+0x757]
    //   0x67ac73d  movzx edx,byte ptr [rbp+0x757]
    s.rdx = *reinterpret_cast<uint8_t*>(s.rbp + 0x757);

    // 0x67ac744..0x67ac74a: call the vtable slot-2 pointer in rax with (object, byte);
    //   the original reaches it through the CFG dispatch slot [0xF99FFA0] (0xeea6040 jmp rax)
    //   0x67ac744  call qword ptr [0xF99FFA0]
    {
        using VTableSlot2Fn = uint64_t (*)(void*, uint8_t);
        auto fn = reinterpret_cast<VTableSlot2Fn>(s.rax);
        s.rax = fn(reinterpret_cast<void*>(s.rcx), static_cast<uint8_t>(s.rdx));
    }
    // 0x67ac74a  nop (no architectural effect)

    // 0x67ac74b..0x67ac752: rcx = rbp + 0x490
    //   0x67ac74b  lea rcx,[rbp+0x490]
    s.rcx = s.rbp + 0x490;

    // 0x67ac752..0x67ac757: rax = sub_67e1660(rcx)
    //   0x67ac752  call 0x67E1660
    s.rax = sub_67e1660(reinterpret_cast<void*>(s.rcx));

    // 0x67ac757..0x67ac75c: jmp 0x67AD0F0 -- control transfer to chunk 36/50; no state change.
    //   0x67ac757  jmp 0x67AD0F0
}

} // namespace native
