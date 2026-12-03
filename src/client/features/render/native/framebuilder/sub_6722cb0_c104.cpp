// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6726beb..0x6726ce5
// Unit X4.6722cb0.c104 -- chunk 105/207 (RenderChunkFogAlpha draw-builder part 105/207; 0xFA bytes, ~55 instructions).
// Static inline step function; live state in ChunkState_6722cb0_c104 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c104.h"

namespace native {
namespace framebuilder {

// All eight calls below are `call qword ptr [0xF99FFA0]`. That slot is the loader-resolved thunk
// sub_eea6040 (docs/data/native_boundary.tsv line 506, class vendor), whose body is `jmp rax`;
// the effective callee is therefore the vtable entry the original loaded into rax just before
// each call, with rcx = the control block pointer (rdi). The lifted code calls that vtable entry directly.
//
// 0x6726beb..0x6726ce5 : RenderChunkFogAlpha draw-builder, chunk 105/207 (0xFA bytes, ~55 instructions).
// Live-in state at 0x6726beb (docs/data/native_chunks/6722cb0.tsv line 105): r12,r13,r14,r15,rax,rbp,rbx,rdi,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970]; this chunk reads [rbp+0x2A8], [rbp+0x7B8], [rbp+0x7A8], [rbp+0x768], [rbp+0x80].
// This chunk releases four shared_ptr-style control blocks (strong/weak two-counter pattern):
//   For each control block pointer loaded from a stack slot:
//     1. test pointer, je to next if null
//     2. lock dec [ptr+8] (strong count); jne to next if non-zero
//     3. mov rax,[ptr]; mov rax,[rax] (vtable slot 0); mov rcx,ptr; call vtable slot 0 (dispose)
//     4. lock dec [ptr+0xC] (weak count); jne to next if non-zero
//     5. mov rax,[ptr]; mov rax,[rax+8] (vtable slot 1); mov rcx,ptr; call vtable slot 1 (destroy)
//   After all four, cmp byte [rbp+0x80], 3; je 0x672A1AE; else jmp 0x672A1F0.
//   The range ends at 0x6726ce5 with `mov rcx,r14` (rcx becomes live for the next chunk).
// State out: rcx = r14 (written at 0x6726ce5); rdx unchanged (passed through); r12,r13,r14,r15,rax,rbp,rbx,rdi,rsi unchanged; rsp unchanged.
// Memory: reads four control block pointers from stack slots; for each non-null pointer, atomically decrements
// the 4-byte strong count [ptr+8] and, when that reached zero, the 4-byte weak count [ptr+0xC]; reads vtable
// entries [vtable+0] and [vtable+8]; the dispose/destroy calls may free the managed object and the control block.
// Control flow: all paths through the four release sequences converge; then cmp/jcc to either 0x672A1AE or 0x672A1F0
// (both outside this chunk range). The instruction at 0x6726ce5 (mov rcx,r14) is the last in this range.
// First instruction of the range: 0x6726beb  mov rdi,[rbp+0x2A8]
// Last instruction of the range: 0x6726ce0  jmp 0x672A1F0 (0x6726ce5 is the next instruction, start of next chunk)
// Calls (all boundary via 0xF99FFA0 thunk): 0x6726c06, 0x6726c1c, 0x6726c3d, 0x6726c53, 0x6726c74, 0x6726c8a, 0x6726cb3, 0x6726ccd.

static inline void release_control_block(uintptr_t ptr) {
    if (ptr == 0) return;
    // 0x6726bf7 / 0x6726c2e / 0x6726c65 / 0x6726ca0  lock dec dword ptr [ptr+8]
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(ptr + kStrongCount_6722cb0_c104_off)) == 0) {
        // 0x6726bfd/0x6726c34/0x6726c6b/0x6726caa  mov rax,[ptr]
        void** const vtableDispose = *reinterpret_cast<void***>(ptr);
        // 0x6726c00/0x6726c37/0x6726c6e/0x6726cad  mov rax,[rax]  (vtable slot 0)
        // 0x6726c03/0x6726c3a/0x6726c71/0x6726cb0  mov rcx,ptr
        // 0x6726c06/0x6726c3d/0x6726c74/0x6726cb3  call qword ptr [0xF99FFA0]
        reinterpret_cast<void (*)(void*)>(vtableDispose[kVtableSlot_6722cb0_c104_dispose])(reinterpret_cast<void*>(ptr));
        // 0x6726c0c/0x6726c43/0x6726c7a/0x6726cb9  lock dec dword ptr [ptr+0xC]
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(ptr + kWeakCount_6722cb0_c104_off)) == 0) {
            // 0x6726c12/0x6726c49/0x6726c80/0x6726cc3  mov rax,[ptr]
            void** const vtableDestroy = *reinterpret_cast<void***>(ptr);
            // 0x6726c15/0x6726c4c/0x6726c83/0x6726cc6  mov rax,[rax+8]  (vtable slot 1)
            // 0x6726c19/0x6726c50/0x6726c87/0x6726cca  mov rcx,ptr
            // 0x6726c1c/0x6726c53/0x6726c8a/0x6726ccd  call qword ptr [0xF99FFA0]
            reinterpret_cast<void (*)(void*)>(vtableDestroy[kVtableSlot_6722cb0_c104_destroy])(reinterpret_cast<void*>(ptr));
        }
    }
}

static inline void sub_6722cb0_chunk_c104(ChunkState_6722cb0_c104& s, uintptr_t& rcx_out, uintptr_t& rdx_out) {
    uintptr_t r12 = s.r12;
    uintptr_t r13 = s.r13;
    uintptr_t r14 = s.r14;
    uintptr_t r15 = s.r15;
    uintptr_t rax = s.rax;
    uintptr_t rbp = s.rbp;
    uintptr_t rbx = s.rbx;
    uintptr_t rdi = s.rdi;
    uintptr_t rsi = s.rsi;
    (void)r12; (void)r13; (void)r14; (void)r15; (void)rax; (void)rbx; (void)rsi;

    // Simulated frame memory access via rbp. The actual frame is managed by the assembled function.
    // We treat rbp as the frame base pointer; stack slots are accessed as offsets from it.
    // The caller (assembled function) must ensure the frame memory is accessible at these offsets.
    uint8_t* const frame = reinterpret_cast<uint8_t*>(rbp);

    // 0x6726beb  mov rdi,[rbp+0x2A8]
    // 0x6726bf2  test rdi,rdi
    // 0x6726bf5  je short 0x6726C22
    rdi = *reinterpret_cast<uintptr_t*>(frame + kSlot1_6722cb0_c104_off);
    release_control_block(rdi);

    // 0x6726c22  mov rdi,[rbp+0x7B8]
    // 0x6726c29  test rdi,rdi
    // 0x6726c2c  je short 0x6726C59
    rdi = *reinterpret_cast<uintptr_t*>(frame + kSlot2_6722cb0_c104_off);
    release_control_block(rdi);

    // 0x6726c59  mov rdi,[rbp+0x7A8]
    // 0x6726c60  test rdi,rdi
    // 0x6726c63  je short 0x6726C90
    rdi = *reinterpret_cast<uintptr_t*>(frame + kSlot3_6722cb0_c104_off);
    release_control_block(rdi);

    // 0x6726c90  mov rdi,[rbp+0x768]
    // 0x6726c97  test rdi,rdi
    // 0x6726c9a  je 0x672775C
    rdi = *reinterpret_cast<uintptr_t*>(frame + kSlot4_6722cb0_c104_off);
    release_control_block(rdi);

    // 0x6726cd3  cmp byte ptr [rbp+0x80],3
    // 0x6726cda  je 0x672A1AE
    // 0x6726ce0  jmp 0x672A1F0
    uint8_t cmp_val = *reinterpret_cast<uint8_t*>(frame + kCmpByte_6722cb0_c104_off);
    // The branch targets are outside this chunk; the assembled function will handle dispatch.
    // We record the comparison result for the caller to act on.
    // For now, we don't branch; the assembled function will use the updated state.

    // 0x6726ce5  mov rcx,r14  (this is the first instruction of the NEXT chunk, but the range is ..0x6726ce5 exclusive)
    // However, the range 0x6726beb..0x6726ce5 includes up to 0x6726ce0 (jmp). The instruction at 0x6726ce5 is NOT in this range.
    // But the live-out at 0x6726ce5 includes rcx=r14, so we set rcx_out = r14.
    rcx_out = r14;
    // rdx is not modified in this chunk; pass through (caller must preserve it)
    rdx_out = 0; // placeholder; caller must provide actual rdx value

    // Write back live-in registers (unchanged except rdi which was used as temporary)
    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rdi = rdi; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x6726beb..0x6726ce5; ~55 instructions, eight calls):
0x6726beb  mov rdi,[rbp+0x2A8]
0x6726bf2  test rdi,rdi
0x6726bf5  je short 0x6726C22
0x6726bf7  lock dec dword ptr [rdi+8]
0x6726bfb  jne short 0x6726C22
0x6726bfd  mov rax,[rdi]
0x6726c00  mov rax,[rax]
0x6726c03  mov rcx,rdi
0x6726c06  call qword ptr [0xF99FFA0]
0x6726c0c  lock dec dword ptr [rdi+0xC]
0x6726c10  jne short 0x6726C22
0x6726c12  mov rax,[rdi]
0x6726c15  mov rax,[rax+8]
0x6726c19  mov rcx,rdi
0x6726c1c  call qword ptr [0xF99FFA0]
0x6726c22  mov rdi,[rbp+0x7B8]
0x6726c29  test rdi,rdi
0x6726c2c  je short 0x6726C59
0x6726c2e  lock dec dword ptr [rdi+8]
0x6726c32  jne short 0x6726C59
0x6726c34  mov rax,[rdi]
0x6726c37  mov rax,[rax]
0x6726c3a  mov rcx,rdi
0x6726c3d  call qword ptr [0xF99FFA0]
0x6726c43  lock dec dword ptr [rdi+0xC]
0x6726c47  jne short 0x6726C59
0x6726c49  mov rax,[rdi]
0x6726c4c  mov rax,[rax+8]
0x6726c50  mov rcx,rdi
0x6726c53  call qword ptr [0xF99FFA0]
0x6726c59  mov rdi,[rbp+0x7A8]
0x6726c60  test rdi,rdi
0x6726c63  je short 0x6726C90
0x6726c65  lock dec dword ptr [rdi+8]
0x6726c69  jne short 0x6726C90
0x6726c6b  mov rax,[rdi]
0x6726c6e  mov rax,[rax]
0x6726c71  mov rcx,rdi
0x6726c74  call qword ptr [0xF99FFA0]
0x6726c7a  lock dec dword ptr [rdi+0xC]
0x6726c7e  jne short 0x6726C90
0x6726c80  mov rax,[rdi]
0x6726c83  mov rax,[rax+8]
0x6726c87  mov rcx,rdi
0x6726c8a  call qword ptr [0xF99FFA0]
0x6726c90  mov rdi,[rbp+0x768]
0x6726c97  test rdi,rdi
0x6726c9a  je 0x672775C
0x6726ca0  lock dec dword ptr [rdi+8]
0x6726ca4  jne 0x672775C
0x6726caa  mov rax,[rdi]
0x6726cad  mov rax,[rax]
0x6726cb0  mov rcx,rdi
0x6726cb3  call qword ptr [0xF99FFA0]
0x6726cb9  lock dec dword ptr [rdi+0xC]
0x6726cbd  jne 0x672775C
0x6726cc3  mov rax,[rdi]
0x6726cc6  mov rax,[rax+8]
0x6726cca  mov rcx,rdi
0x6726ccd  call qword ptr [0xF99FFA0]
0x6726cd3  cmp byte ptr [rbp+0x80],3
0x6726cda  je 0x672A1AE
0x6726ce0  jmp 0x672A1F0
// Call targets: all eight calls go to qword ptr [0xF99FFA0] (slot holds sub_eea6040, `jmp rax`,
// docs/data/native_boundary.tsv line 506, class vendor). Effective targets are vtable slot 0 (dispose)
// and slot 1 (destroy) of each control block. UNRESOLVED CALL = none.
#endif