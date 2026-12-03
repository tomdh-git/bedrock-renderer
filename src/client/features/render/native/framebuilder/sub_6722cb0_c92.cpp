// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6726823..0x67268c0
// Unit X4.6722cb0.c92 -- chunk 93/207 (RenderChunkFogAlpha draw-builder part 93/207; 0x9d bytes, 33 instructions, 4 calls).
// Static inline step function; live state in ChunkState_6722cb0_c92 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c92.h"

namespace native {
namespace framebuilder {

// 0x6726823..0x67268c0 : RenderChunkFogAlpha draw-builder, chunk 93/207 (0x9d bytes, 33 instructions).
// Live-in state at 0x6726823 (docs/data/native_chunks/6722cb0.tsv line 93): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rsi;
// rsp is the stack pointer (implicit). rdx is not live-in (defined at 0x6726831, 0x6726854/0x672685b before use).
// Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80, slots [rbp-0xc0 .. rbp+0x970]: this chunk reads
// [rbp+0x818], [rbp+0x6C8], [rbp+0x688], [rbp+0x698] and writes [rbp+0x688 .. rbp+0x6A0).
// Calls: 0x6726838 call qword ptr [0xF99FFA0] (data-slot indirect; the slot holds the CFG guard thunk and the real
// target is the object's vtable slot +0x10 loaded at 0x672682d, called with rcx = object and DL = byte at [rbp+0x818]),
// 0x6726883 call 0xE935700 (boundary row 505 class lift, rcx = pointer, rdx = byte count, sized free),
// 0x67268a1 call 0x6791DD0 (lift-set one-pointer destructor on [rbp+0x560]),
// 0x67268ad call 0x67E23F0 (lift-set one-pointer destructor on [rbp+0x370]).
// Branches: 0x6726846  jne short 0x672689A and 0x6726852  je short 0x672689A skip the vector release;
//   0x6726865  jb short 0x6726883 skips the large-block header arithmetic; 0x6726876  jae 0x672A337 leaves the
//   chunk for chunk 206; 0x67268b5  jne 0x6726BBE leaves for chunk 104 when r14 != 0, otherwise 0x67268bb
//   jmp 0x6726BEB leaves for chunk 105.
//   0x6726823  mov rcx,[0x1233E1B0]             rcx = *(uintptr_t*)0x1233E1B0                                   ; [data_1233e1b0]
//   0x672682a  mov rax,[rcx]                    rax = *rcx                                                    ; vtable
//   0x672682d  mov rax,[rax+0x10]               rax = *(rax+0x10)                                             ; vtable slot +0x10 (call target)
//   0x6726831  movzx edx,byte ptr [rbp+0x818]   rdx = (uint8_t)*[rbp+0x818]                                   ; zero-extended
//   0x6726838  call qword ptr [0xF99FFA0]       rax = (*rax)(rcx, rdx); return value dead                       ; CFG guard dispatch
//   0x672683e  nop                              no architectural effect
//   0x672683f  cmp byte ptr [rbp+0x6C8],1       compare the byte flag with 1
//   0x6726846  jne short 0x672689A              not equal -> 0x672689A (skip vector release)
//   0x6726848  mov rcx,[rbp+0x688]              rcx = vector._Myfirst
//   0x672684f  test rcx,rcx                     null test
//   0x6726852  je short 0x672689A               null -> 0x672689A (skip vector release)
//   0x6726854  mov rdx,[rbp+0x698]              rdx = vector._Myend
//   0x672685b  sub rdx,rcx                      rdx = _Myend - _Myfirst (allocation size)
//   0x672685e  cmp rdx,0x1000                   large-block threshold
//   0x6726865  jb short 0x6726883               below -> 0x6726883 (plain sized free)
//   0x6726867  mov rax,[rcx-8]                  rax = hidden allocation base stored before the block
//   0x672686b  add rcx,0xFFFFFFFFFFFFFFF8       rcx = (rcx - 8)
//   0x672686f  sub rcx,rax                      rcx = (rcx - 8) - base
//   0x6726872  cmp rcx,0x20                     alignment-header check
//   0x6726876  jae 0x672A337                    >= 0x20 -> 0x672A337 (chunk 206, outside this chunk)
//   0x672687c  or rdx,0x27                      rdx |= 0x27 (adjusted size flag)
//   0x6726880  mov rcx,rax                      rcx = hidden allocation base
//   0x6726883  call 0xE935700                   sub_e935700(rcx, rdx)  ; sized free
//   0x6726888  lea rax,[rbp+0x688]              rax = &vector
//   0x672688f  movups [rax],xmm6                *(u128*)&vector = xmm6 (xmm6 = 16 zero bytes, set at 0x6722e5f)
//   0x6726892  mov qword ptr [rax+0x10],0       vector._Myend = 0
//   0x672689a  lea rcx,[rbp+0x560]              rcx = &object_560
//   0x67268a1  call 0x6791DD0                   sub_6791dd0(rcx)  ; destroy object at [rbp+0x560]
//   0x67268a6  lea rcx,[rbp+0x370]              rcx = &object_370
//   0x67268ad  call 0x67E23F0                   sub_67e23f0(rcx)  ; destroy object at [rbp+0x370]
//   0x67268b2  test r14,r14                     shared_ptr control-block pointer null test
//   0x67268b5  jne 0x6726BBE                    non-null -> 0x6726BBE (chunk 104, outside this chunk)
//   0x67268bb  jmp 0x6726BEB                    unconditional -> 0x6726BEB (chunk 105, outside this chunk)
//   First instruction of the range: 0x6726823  mov rcx,[0x1233E1B0]   // last instruction of the range: 0x67268bb  jmp 0x6726BEB
static inline void sub_6722cb0_chunk_c92(ChunkState_6722cb0_c92& s) {
    uintptr_t r12 = s.r12;
    uintptr_t r13 = s.r13;
    uintptr_t r14 = s.r14;
    uintptr_t r15 = s.r15;
    uintptr_t rax = s.rax;
    uintptr_t rbp = s.rbp;
    uintptr_t rbx = s.rbx;
    uintptr_t rcx = s.rcx;
    uintptr_t rdi = s.rdi;
    uintptr_t rsi = s.rsi;
    uintptr_t rdx = 0;  // not live-in: defined at 0x6726831 (low byte), 0x6726854/0x672685b (full 64 bits) before any read
    (void)r12; (void)r13; (void)r15; (void)rbx; (void)rdi; (void)rsi;

    // The data slot holds the CFG thunk sub_eea6040 (`jmp rax`); the registers carry the real vtable entry in RAX.
    using SlotFn = uint8_t (*)(uintptr_t self, uint8_t value);

    // 0x6726823..0x672683e (six instructions: load object, load vtable entry +0x10, load byte flag, call, nop)
    // 0x6726823  mov rcx,[0x1233E1B0]                                    // 0x6726823  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c92);
    // 0x672682a  mov rax,[rcx]                                           // 0x672682a  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x672682d  mov rax,[rax+0x10]                                      // 0x672682d  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c92);
    // 0x6726831  movzx edx,byte ptr [rbp+0x818]                          // 0x6726831  movzx edx,byte ptr [rbp+0x818]
    const uint8_t flag_in = *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c92_slot_818);
    // 0x6726838  call qword ptr [0xF99FFA0]  CFG guard dispatch: the real target is the vtable function pointer in rax
    (void)reinterpret_cast<SlotFn>(rax)(rcx, flag_in);                   // 0x6726838  call qword ptr [0xF99FFA0]  (return value dead)
    // 0x672683e  nop                                                      // 0x672683e  nop  (no architectural effect)

    // 0x672683f..0x6726892 (fifteen instructions: MSVC vector _Tidy -- conditional sized free + zeroing)
    // 0x672683f  cmp byte ptr [rbp+0x6C8],1                               // 0x672683f  cmp byte ptr [rbp+0x6C8],1
    if (*reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c92_slot_6c8) == 1) {
        // 0x6726846  jne short 0x672689A  (not taken on this path)
        // 0x6726848  mov rcx,[rbp+0x688]                                  // 0x6726848  mov rcx,[rbp+0x688]
        rcx = *reinterpret_cast<uintptr_t*>(rbp + kStack_6722cb0_c92_slot_688);
        // 0x672684f  test rcx,rcx                                         // 0x672684f  test rcx,rcx
        if (rcx != 0) {
            // 0x6726852  je short 0x672689A  (not taken on this path)
            // 0x6726854  mov rdx,[rbp+0x698]                              // 0x6726854  mov rdx,[rbp+0x698]
            rdx = *reinterpret_cast<uintptr_t*>(rbp + kStack_6722cb0_c92_slot_698);
            // 0x672685b  sub rdx,rcx                                      // 0x672685b  sub rdx,rcx
            rdx -= rcx;
            // 0x672685e  cmp rdx,0x1000                                   // 0x672685e  cmp rdx,0x1000
            if (rdx >= kBigBlock_6722cb0_c92) {
                // 0x6726865  jb short 0x6726883  (not taken on this path)
                // 0x6726867  mov rax,[rcx-8]                              // 0x6726867  mov rax,[rcx-8]
                rax = *reinterpret_cast<uintptr_t*>(rcx - 8);
                // 0x672686b  add rcx,0xFFFFFFFFFFFFFFF8                   // 0x672686b  add rcx,0xFFFFFFFFFFFFFFF8
                rcx += 0xFFFFFFFFFFFFFFF8ui64;
                // 0x672686f  sub rcx,rax                                  // 0x672686f  sub rcx,rax
                rcx -= rax;
                // 0x6726872  cmp rcx,0x20                                 // 0x6726872  cmp rcx,0x20
                // 0x6726876  jae 0x672A337                                // 0x6726876  jae 0x672A337  (chunk 206, outside this chunk)
                if (rcx >= kAlignCheck_6722cb0_c92) {
                    goto chunk_exit_jae_672a337;                          // 0x6726876  jae 0x672A337
                }
                // 0x672687c  or rdx,0x27                                  // 0x672687c  or rdx,0x27
                rdx |= kOrMask_6722cb0_c92;
                // 0x6726880  mov rcx,rax                                  // 0x6726880  mov rcx,rax
                rcx = rax;
            }
            // 0x6726883  call 0xE935700                                       // 0x6726883  call 0xE935700
            sub_e935700(reinterpret_cast<void*>(rcx), static_cast<std::uint64_t>(rdx));
            // 0x6726888  lea rax,[rbp+0x688]                                  // 0x6726888  lea rax,[rbp+0x688]
            // 0x672688f  movups [rax],xmm6  (xmm6 = 16 zero bytes from 0x6722e5f xorps xmm6,xmm6)
            *reinterpret_cast<uint64_t*>(rbp + kStack_6722cb0_c92_slot_688) = 0;
            *reinterpret_cast<uint64_t*>(rbp + kStack_6722cb0_c92_slot_690) = 0;
            // 0x6726892  mov qword ptr [rax+0x10],0                            // 0x6726892  mov qword ptr [rax+0x10],0
            *reinterpret_cast<uint64_t*>(rbp + kStack_6722cb0_c92_slot_698) = 0;
        }
    }

    // 0x672689a..0x67268bb (eight instructions: two destructor calls and the shared_ptr control-block test)
    // 0x672689a  lea rcx,[rbp+0x560]                                      // 0x672689a  lea rcx,[rbp+0x560]
    rcx = rbp + kStack_6722cb0_c92_slot_560;
    // 0x67268a1  call 0x6791DD0                                           // 0x67268a1  call 0x6791DD0
    sub_6791dd0(reinterpret_cast<void*>(rcx));
    // 0x67268a6  lea rcx,[rbp+0x370]                                      // 0x67268a6  lea rcx,[rbp+0x370]
    rcx = rbp + kStack_6722cb0_c92_slot_370;
    // 0x67268ad  call 0x67E23F0                                           // 0x67268ad  call 0x67E23F0
    sub_67e23f0(reinterpret_cast<void*>(rcx));
    // rax after 0x67268ad is the callee's unspecified return register (void function); it is not read here.
    // 0x67268b2  test r14,r14                                             // 0x67268b2  test r14,r14
    // 0x67268b5  jne 0x6726BBE                                            // 0x67268b5  jne 0x6726BBE  (chunk 104, outside this chunk)
    if (r14 != 0) {
        goto chunk_exit_jne_6726bbe;                                      // 0x67268b5  jne 0x6726BBE
    }
    // 0x67268bb  jmp 0x6726BEB                                            // 0x67268bb  jmp 0x6726BEB  (chunk 105, outside this chunk)
    goto chunk_exit_jmp_6726beb;

chunk_exit_jae_672a337:
chunk_exit_jne_6726bbe:
chunk_exit_jmp_6726beb:
    // All exits leave this chunk (0x672A337 -> chunk 206; 0x6726BBE -> chunk 104; 0x6726BEB -> chunk 105);
    // the successor chunks handle them.

    // State out (docs/data/native_chunks/6722cb0.tsv lines 104, 105, 206): r14 carries the shared_ptr control block;
    // rcx = &object_370 ([rbp+0x370]) after the second destructor; rbp, r12, r13, r15, rbx, rdi, rsi unchanged;
    // rsp unchanged. rax = vtable entry / allocation base from the release path, or the untouched live-in value
    // when no release happened. rdx is dead at every exit (not live-in for chunk 104, 105 or 206).
    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx;
    s.rdi = rdi; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x6726823..0x67268c0; 33 instructions, 4 calls):
0x6726823  mov rcx,[0x1233E1B0]
0x672682a  mov rax,[rcx]
0x672682d  mov rax,[rax+0x10]
0x6726831  movzx edx,byte ptr [rbp+0x818]
0x6726838  call qword ptr [0xF99FFA0]
0x672683e  nop
0x672683f  cmp byte ptr [rbp+0x6C8],1
0x6726846  jne short 0x672689A
0x6726848  mov rcx,[rbp+0x688]
0x672684f  test rcx,rcx
0x6726852  je short 0x672689A
0x6726854  mov rdx,[rbp+0x698]
0x672685b  sub rdx,rcx
0x672685e  cmp rdx,0x1000
0x6726865  jb short 0x6726883
0x6726867  mov rax,[rcx-8]
0x672686b  add rcx,0xFFFFFFFFFFFFFFF8
0x672686f  sub rcx,rax
0x6726872  cmp rcx,0x20
0x6726876  jae 0x672A337
0x672687c  or rdx,0x27
0x6726880  mov rcx,rax
0x6726883  call 0xE935700
0x6726888  lea rax,[rbp+0x688]
0x672688f  movups [rax],xmm6
0x6726892  mov qword ptr [rax+0x10],0
0x672689a  lea rcx,[rbp+0x560]
0x67268a1  call 0x6791DD0
0x67268a6  lea rcx,[rbp+0x370]
0x67268ad  call 0x67E23F0
0x67268b2  test r14,r14
0x67268b5  jne 0x6726BBE
0x67268bb  jmp 0x6726BEB
// Call target classification: 0x6726838 is data-slot indirect through 0xF99FFA0, whose stored target is the vendor
// boundary thunk 0xeea6040 (jmp rax); the real target is the object vtable slot +0x10. 0x6726883 -> 0xE935700 is
// boundary row 505 class lift (5-byte jmp to 0x392960, sized free). 0x67268a1 -> 0x6791DD0 and 0x67268ad -> 0x67E23F0
// are lift-set functions (native_functions.tsv lines 792 and 897). All four call sites are classified; none is
// outside the lift set or the boundary table.
// Corresponding C++: src/client/features/render/native/framebuilder/sub_6722cb0_c92.cpp sub_6722cb0_chunk_c92,
// body 0x6726823..0x67268c0.
#endif
