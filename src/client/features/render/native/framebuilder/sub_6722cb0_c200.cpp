// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x672a25a..0x672a30f
// Unit X4.6722cb0.c199 -- chunk 200/207 (RenderChunkFogAlpha draw-builder part 200/207; 0xB5 bytes, 41 instructions).
// Static inline step function; live state in ChunkState_6722cb0_c200 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c200.h"

namespace native {
namespace framebuilder {

// 0x672a25a..0x672a30f : RenderChunkFogAlpha draw-builder, chunk 200/207 (0xB5 bytes, 41 instructions).
// Live-in state at 0x672a25a (docs/data/native_chunks/6722cb0.tsv line 200): r14,r15,rax,rbp,rbx,rsi,rsp;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970]: this chunk reads [rbp+0x548], [rbp+0x817] and the ten saved XMM slots
// [rbp+0x830 .. rbp+0x8c0]; it writes nothing to the frame.
// Calls: three indirect calls, all through the CFG guard data slot 0xF99FFA0 (the slot holds sub_eea6040,
// boundary/vendor, docs/data/native_boundary.tsv line 506, body `jmp rax`; the real target is the function
// pointer in RAX loaded just before each call). They are made as function pointers with the same arguments.
// Branch targets: 0x672A291 is inside this range (loc_672a291); the chunk ends with the function's 0x672a30e ret.
static inline void sub_6722cb0_chunk_c200(ChunkState_6722cb0_c200& s) {
    uintptr_t r14 = s.r14;
    uintptr_t r15 = s.r15;
    uintptr_t rax = s.rax;
    uintptr_t rbp = s.rbp;
    uintptr_t rbx = s.rbx;
    uintptr_t rsi = s.rsi;
    (void)r14; (void)r15; (void)rbx;  // unchanged by this chunk (restored by the pops of the epilogue)

    // 0x672a25a..0x672a28b (15 instructions): release the shared_ptr control block held in [rbp+0x548].
    // Strong refcount at [cb+8], weak refcount at [cb+0xC]; control-block vtable slot 0 destroys the
    // object, slot +8 frees the block. Every decrement is a locked read-modify-write; the release path
    // only runs when a decrement reaches zero. All exits from the block land on 0x672a291.
    // 0x672a25a  mov rsi,[rbp+0x548]
    rsi = *reinterpret_cast<uintptr_t*>(rbp + kStack_6722cb0_c200_slot_548);
    // 0x672a261  test rsi,rsi
    // 0x672a264  je short 0x672A291
    if (rsi != 0) {
        // 0x672a266  lock dec dword ptr [rsi+8]
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + kRefStrong_6722cb0_c200)) == 0) {
            // 0x672a26c  mov rax,[rsi]
            void* const control_block = reinterpret_cast<void*>(rsi);
            rax = *reinterpret_cast<uintptr_t*>(rsi);
            // 0x672a26f  mov rax,[rax]
            using CbFn = void (*)(void*);
            CbFn const destroy = reinterpret_cast<CbFn>(
                *reinterpret_cast<uintptr_t*>(rax + kCbSlotDestroy_6722cb0_c200));
            // 0x672a272  mov rcx,rsi
            // 0x672a275  call qword ptr [0xF99FFA0]
            destroy(control_block);
            // 0x672a27b  lock dec dword ptr [rsi+0xC]
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + kRefWeak_6722cb0_c200)) == 0) {
                // 0x672a281  mov rax,[rsi]
                rax = *reinterpret_cast<uintptr_t*>(rsi);
                // 0x672a284  mov rax,[rax+8]
                CbFn const release = reinterpret_cast<CbFn>(
                    *reinterpret_cast<uintptr_t*>(rax + kCbSlotRelease_6722cb0_c200));
                // 0x672a288  mov rcx,rsi
                // 0x672a28b  call qword ptr [0xF99FFA0]
                release(control_block);
            }
        }
    }

    // 0x672a291..0x672a2ac (five instructions): one more guarded vtable call on the global object,
    // argument = the zero-extended byte at [rbp+0x817]; the return value is dead.
loc_672a291:
    // 0x672a291  mov rcx,[0x1233E1B0]
    uintptr_t rcx = native::gameData<uintptr_t>(kObj_6722cb0_c200);
    // 0x672a298  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x672a29b  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c200);
    // 0x672a29f  movzx edx,byte ptr [rbp+0x817]
    const uint8_t byte_817 = *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c200_slot_817);
    // 0x672a2a6  call qword ptr [0xF99FFA0]
    using SlotFn = uint8_t (*)(uintptr_t, uint8_t);
    (void)reinterpret_cast<SlotFn>(rax)(rcx, byte_817);  // 0x672a2a6  call qword ptr [0xF99FFA0]
    // 0x672a2ac  nop
    // nop has no architectural effect.

    // 0x672a2ad..0x672a2f3 (ten instructions): restore the callee-saved XMM registers from the frame
    // image the prologue wrote ([rbp+0x830], 16 bytes per register, xmm6..xmm15). The values are dead
    // once the function returns; the lifted function's own compiler-generated epilogue performs the
    // equivalent ABI restore of the registers it saves, so each instruction is modelled as the exact
    // 16-byte read it performs.
    struct Xmm16 { uint64_t lo; uint64_t hi; };
    // 0x672a2ad  movaps xmm6,[rbp+0x830]
    const Xmm16 xmm6  = *reinterpret_cast<const Xmm16*>(rbp + kXmmSave_6722cb0_c200_first + 0 * kXmmSave_6722cb0_c200_stride);
    // 0x672a2b4  movaps xmm7,[rbp+0x840]
    const Xmm16 xmm7  = *reinterpret_cast<const Xmm16*>(rbp + kXmmSave_6722cb0_c200_first + 1 * kXmmSave_6722cb0_c200_stride);
    // 0x672a2bb  movaps xmm8,[rbp+0x850]
    const Xmm16 xmm8  = *reinterpret_cast<const Xmm16*>(rbp + kXmmSave_6722cb0_c200_first + 2 * kXmmSave_6722cb0_c200_stride);
    // 0x672a2c3  movaps xmm9,[rbp+0x860]
    const Xmm16 xmm9  = *reinterpret_cast<const Xmm16*>(rbp + kXmmSave_6722cb0_c200_first + 3 * kXmmSave_6722cb0_c200_stride);
    // 0x672a2cb  movaps xmm10,[rbp+0x870]
    const Xmm16 xmm10 = *reinterpret_cast<const Xmm16*>(rbp + kXmmSave_6722cb0_c200_first + 4 * kXmmSave_6722cb0_c200_stride);
    // 0x672a2d3  movaps xmm11,[rbp+0x880]
    const Xmm16 xmm11 = *reinterpret_cast<const Xmm16*>(rbp + kXmmSave_6722cb0_c200_first + 5 * kXmmSave_6722cb0_c200_stride);
    // 0x672a2db  movaps xmm12,[rbp+0x890]
    const Xmm16 xmm12 = *reinterpret_cast<const Xmm16*>(rbp + kXmmSave_6722cb0_c200_first + 6 * kXmmSave_6722cb0_c200_stride);
    // 0x672a2e3  movaps xmm13,[rbp+0x8A0]
    const Xmm16 xmm13 = *reinterpret_cast<const Xmm16*>(rbp + kXmmSave_6722cb0_c200_first + 7 * kXmmSave_6722cb0_c200_stride);
    // 0x672a2eb  movaps xmm14,[rbp+0x8B0]
    const Xmm16 xmm14 = *reinterpret_cast<const Xmm16*>(rbp + kXmmSave_6722cb0_c200_first + 8 * kXmmSave_6722cb0_c200_stride);
    // 0x672a2f3  movaps xmm15,[rbp+0x8C0]
    const Xmm16 xmm15 = *reinterpret_cast<const Xmm16*>(rbp + kXmmSave_6722cb0_c200_first + 9 * kXmmSave_6722cb0_c200_stride);
    (void)xmm6; (void)xmm7; (void)xmm8; (void)xmm9; (void)xmm10;
    (void)xmm11; (void)xmm12; (void)xmm13; (void)xmm14; (void)xmm15;

    // 0x672a2fb..0x672a30e (ten instructions): release the frame and return to the caller.
    // 0x672a2fb  add rsp,0x958
    // 0x672a302  pop rbx
    // 0x672a303  pop rdi
    // 0x672a304  pop rsi
    // 0x672a305  pop r12
    // 0x672a307  pop r13
    // 0x672a309  pop r14
    // 0x672a30b  pop r15
    // 0x672a30d  pop rbp
    // 0x672a30e  ret
    // The pops restore the caller's non-volatile registers from the frame; the lifted C++ return
    // performs the same ABI teardown (the compiler emits the matching epilogue), so the step function
    // ends the assembled function here.

    // State out: rax = return value of the 0x672a2a6 guarded call; rcx = global object from 0x1233E1B0;
    // rsi = control-block pointer read at 0x672a25a (or unchanged when it was null); r14, r15, rbx are
    // restored by the pops; rsp is restored by the add/pops and the ret.
    s.r14 = r14; s.r15 = r15; s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x672a25a..0x672a30f; the range holds 41 instructions, three calls):
0x672a25a  mov rsi,[rbp+0x548]
0x672a261  test rsi,rsi
0x672a264  je short 0x672A291
0x672a266  lock dec dword ptr [rsi+8]
0x672a26a  jne short 0x672A291
0x672a26c  mov rax,[rsi]
0x672a26f  mov rax,[rax]
0x672a272  mov rcx,rsi
0x672a275  call qword ptr [0xF99FFA0]
0x672a27b  lock dec dword ptr [rsi+0xC]
0x672a27f  jne short 0x672A291
0x672a281  mov rax,[rsi]
0x672a284  mov rax,[rax+8]
0x672a288  mov rcx,rsi
0x672a28b  call qword ptr [0xF99FFA0]
0x672a291  mov rcx,[0x1233E1B0]
0x672a298  mov rax,[rcx]
0x672a29b  mov rax,[rax+0x10]
0x672a29f  movzx edx,byte ptr [rbp+0x817]
0x672a2a6  call qword ptr [0xF99FFA0]
0x672a2ac  nop
0x672a2ad  movaps xmm6,[rbp+0x830]
0x672a2b4  movaps xmm7,[rbp+0x840]
0x672a2bb  movaps xmm8,[rbp+0x850]
0x672a2c3  movaps xmm9,[rbp+0x860]
0x672a2cb  movaps xmm10,[rbp+0x870]
0x672a2d3  movaps xmm11,[rbp+0x880]
0x672a2db  movaps xmm12,[rbp+0x890]
0x672a2e3  movaps xmm13,[rbp+0x8A0]
0x672a2eb  movaps xmm14,[rbp+0x8B0]
0x672a2f3  movaps xmm15,[rbp+0x8C0]
0x672a2fb  add rsp,0x958
0x672a302  pop rbx
0x672a303  pop rdi
0x672a304  pop rsi
0x672a305  pop r12
0x672a307  pop r13
0x672a309  pop r14
0x672a30b  pop r15
0x672a30d  pop rbp
0x672a30e  ret
#endif
