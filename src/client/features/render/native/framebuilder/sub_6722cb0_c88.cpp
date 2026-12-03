// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x672674d..0x672677a
// Unit X4.6722cb0.c88 -- chunk 89/207 (RenderChunkFogAlpha draw-builder part 89/207; 0x2D bytes, nine instructions).
// Static inline step function; live state in ChunkState_6722cb0_c88 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67e1660.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c88.h"

namespace native {
namespace framebuilder {

// 0x672674d..0x672677a : RenderChunkFogAlpha draw-builder, chunk 89/207 (0x2D bytes, nine instructions).
// Live-in state at 0x672674d (docs/data/native_chunks/6722cb0.tsv line 89): r12,r13,r14,r15,rax,rbp,rbx,
// rcx,rdi,rsi ; rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970]. This chunk reads the one stack byte at [rbp+0x818] and forms the address
// rbp + 0x560; it performs no stack write.
//   0x672674d  mov rcx,[0x1233E1B0]                rcx = *(void**)0x1233E1B0   // global renderer object
//   0x6726754  mov rax,[rcx]                       rax = *(uintptr_t*)rcx      // object vtable
//   0x6726757  mov rax,[rax+0x10]                 rax = *(uintptr_t*)(rax + 0x10) // vtable slot 2
//   0x672675b  movzx edx,byte ptr [rbp+0x818]      edx = *(uint8_t*)(rbp + 0x818)  // zero-extended
//   0x6726762  call qword ptr [0xF99FFA0]          dispatch the vtable slot: slot2(rcx = object, edx = byte)
//   0x6726768  nop                                 // no architectural effect
//   0x6726769  lea rcx,[rbp+0x560]                 rcx = rbp + 0x560
//   0x6726770  call 0x67E1660                      sub_67e1660(rcx)            // callee in lift set
//   0x6726775  jmp 0x6727750                       // unconditional transfer to 0x6727750 (chunk 113)
//   State out: rcx = rbp + 0x560 (volatile, not in passed state); rdx = zero-extended byte [rbp+0x818];
//              rax = volatile after the calls; r12,r13,r14,r15,rbp,rbx,rdi,rsi unchanged; rsp unchanged.
//   Memory read: [0x1233E1B0], [object], [vtable+0x10], [rbp+0x818]; the vtable slot call may read/write
//   memory per its ABI. No memory write by the chunk instructions themselves.
//   First instruction of the range: 0x672674d  mov rcx,[0x1233E1B0]
//   Last instruction of the range:  0x6726775  jmp 0x6727750
static inline void sub_6722cb0_chunk_c88(ChunkState_6722cb0_c88& s) {
    uintptr_t r12 = s.r12;
    uintptr_t r13 = s.r13;
    uintptr_t r14 = s.r14;
    uintptr_t r15 = s.r15;
    uintptr_t rax = s.rax;
    uintptr_t rbp = s.rbp;
    uintptr_t rbx = s.rbx;
    uintptr_t rcx = s.rcx;
    uintptr_t rdi = s.rdi;
    uintptr_t rdx = s.rdx;
    uintptr_t rsi = s.rsi;
    (void)r12; (void)r13; (void)r14; (void)r15; (void)rbx; (void)rdi; (void)rsi;

    // 0x672674d..0x6726757
    // 0x672674d  mov rcx,[0x1233E1B0]
    rcx = native::gameData<uintptr_t>(kDataSlot_6722cb0_c88_renderer);
    // 0x6726754  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x6726757  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + kChunk89_6722cb0_vtableSlotOff);

    // 0x672675b  movzx edx,byte ptr [rbp+0x818]
    rdx = static_cast<uintptr_t>(*reinterpret_cast<uint8_t*>(rbp + kChunk89_6722cb0_fogAlphaOff));

    // 0x6726762  call qword ptr [0xF99FFA0]
    // The instruction calls through the guard dispatch slot 0xF99FFA0, whose body is a `jmp rax` thunk.
    // The effective callee is the vtable slot 2 entry already loaded into rax. Per the lifting rules,
    // we call the function pointer in rax directly with the live arguments (rcx, rdx); we do NOT read
    // the dispatch slot 0xF99FFA0.
    // x64 ABI: rcx = object (this), rdx = zero-extended byte from [rbp+0x818].
    // r8 and r9 are not live-in at this chunk boundary; pass 0 as placeholders (the original call
    // observes whatever r8/r9 held, which is not tracked by the chunk state).
    using VtableFn = void (*)(void*, uint32_t, uintptr_t, uintptr_t);
    reinterpret_cast<VtableFn>(rax)(
        reinterpret_cast<void*>(rcx), static_cast<uint32_t>(rdx), uintptr_t{0}, uintptr_t{0});

    // 0x6726768  nop
    // nop has no architectural effect.

    // 0x6726769  lea rcx,[rbp+0x560]
    rcx = rbp + kChunk89_6722cb0_ctorArgOff;

    // 0x6726770  call 0x67E1660
    // Callee in the lift set: native::helpers::sub_67e1660 (signature void(void* self), x64 ABI rcx = self).
    native::helpers::sub_67e1660(reinterpret_cast<void*>(rcx));
    // rax is volatile across both calls and is not observed at the jump target 0x6727750
    // (chunk 113 begins with lea rcx,[rbp+0x370] followed by another call).

    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx; s.rdi = rdi;
    s.rdx = rdx; s.rsi = rsi;

    // 0x6726775  jmp 0x6727750
    // Unconditional transfer to 0x6727750 (chunk 113); there is no fall-through to 0x672677a.
    // The assembled function continues at chunk 113; the step function just leaves the chunk here.
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x672674d..0x672677a; nine instructions, two calls):
0x672674d  mov rcx,[0x1233E1B0]
0x6726754  mov rax,[rcx]
0x6726757  mov rax,[rax+0x10]
0x672675b  movzx edx,byte ptr [rbp+0x818]
0x6726762  call qword ptr [0xF99FFA0]
0x6726768  nop
0x6726769  lea rcx,[rbp+0x560]
0x6726770  call 0x67E1660
0x6726775  jmp 0x6727750
#endif