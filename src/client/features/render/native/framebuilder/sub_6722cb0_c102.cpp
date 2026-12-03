// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6726b2a..0x6726bbe
// Unit X4.6722cb0.c102 -- chunk 103/207 (RenderChunkFogAlpha draw-builder part 103/207; 0x94 bytes, 32 instructions, 4 calls).
// Static inline step function; live state in ChunkState_6722cb0_c102 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c102.h"

namespace native {
namespace framebuilder {

// 0x6726b2a..0x6726bbe : RenderChunkFogAlpha draw-builder, chunk 103/207 (0x94 bytes, 32 instructions).
// Live-in state at 0x6726b2a (docs/data/native_chunks/6722cb0.tsv line 103): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rsi;
// rsp is the stack pointer (implicit). rdx is not live-in (defined at 0x6726b38 and 0x6726b5b before use).
// Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80, slots [rbp-0xc0 .. rbp+0x970]: this chunk reads
// [rbp+0x818], [rbp+0x6D8], [rbp+0x698], [rbp+0x6A8] and writes [rbp+0x698 .. rbp+0x6B0).
// Calls: 0x6726b3f call qword ptr [0xF99FFA0] (data-slot indirect; the slot holds the CFG guard thunk and the real
// target is the object's vtable slot +0x10 loaded at 0x6726b34, called with rcx = object and DL = byte at [rbp+0x818]),
// 0x6726b8a call 0xE935700 (lift-set sized free, rcx = pointer, rdx = byte count),
// 0x6726ba8 call 0x6791730 (lift-set one-pointer destructor on [rbp+0x560]),
// 0x6726bb4 call 0x67E1660 (lift-set one-pointer destructor on [rbp+0x370]).
// Branches: 0x6726b4d  jne short 0x6726BA1 and 0x6726b59  je short 0x6726BA1 skip the vector release;
//   0x6726b6c  jb short 0x6726B8A skips the large-block header arithmetic; 0x6726b7d  jae 0x672A337 leaves the chunk
//   for chunk 206; 0x6726bbc  je short 0x6726BEB leaves the chunk for chunk 105, fall-through 0x6726bbe enters chunk 104.
//   0x6726b2a  mov rcx,[0x1233E1B0]             rcx = *(uintptr_t*)0x1233E1B0                                   ; [data_1233e1b0]
//   0x6726b31  mov rax,[rcx]                    rax = *rcx                                                    ; vtable
//   0x6726b34  mov rax,[rax+0x10]               rax = *(rax+0x10)                                             ; vtable slot +0x10 (call target)
//   0x6726b38  movzx edx,byte ptr [rbp+0x818]   rdx = (uint8_t)*[rbp+0x818]                                   ; zero-extended
//   0x6726b3f  call qword ptr [0xF99FFA0]       rax = (*rax)(rcx, rdx); return value dead                       ; CFG guard dispatch
//   0x6726b45  nop                              no architectural effect
//   0x6726b46  cmp byte ptr [rbp+0x6D8],1       compare the byte flag with 1
//   0x6726b4d  jne short 0x6726BA1              not equal -> 0x6726BA1 (skip vector release)
//   0x6726b4f  mov rcx,[rbp+0x698]              rcx = vector._Myfirst
//   0x6726b56  test rcx,rcx                     null test
//   0x6726b59  je short 0x6726BA1               null -> 0x6726BA1 (skip vector release)
//   0x6726b5b  mov rdx,[rbp+0x6A8]              rdx = vector._Myend
//   0x6726b62  sub rdx,rcx                      rdx = _Myend - _Myfirst (allocation size)
//   0x6726b65  cmp rdx,0x1000                   large-block threshold
//   0x6726b6c  jb short 0x6726B8A               below -> 0x6726B8A (plain sized free)
//   0x6726b6e  mov rax,[rcx-8]                  rax = hidden allocation base stored before the block
//   0x6726b72  add rcx,0xFFFFFFFFFFFFFFF8       rcx = (rcx - 8)
//   0x6726b76  sub rcx,rax                      rcx = (rcx - 8) - base
//   0x6726b79  cmp rcx,0x20                     alignment-header check
//   0x6726b7d  jae 0x672A337                    >= 0x20 -> 0x672A337 (chunk 206, outside this chunk)
//   0x6726b83  or rdx,0x27                      rdx |= 0x27 (adjusted size flag)
//   0x6726b87  mov rcx,rax                      rcx = hidden allocation base
//   0x6726b8a  call 0xE935700                   sub_e935700(rcx, rdx)  ; sized free
//   0x6726b8f  lea rax,[rbp+0x698]              rax = &vector
//   0x6726b96  movups [rax],xmm6                *(u128*)&vector = xmm6 (xmm6 = 16 zero bytes, set at 0x6722e5f)
//   0x6726b99  mov qword ptr [rax+0x10],0       vector._Myend = 0
//   0x6726ba1  lea rcx,[rbp+0x560]              rcx = &object_560
//   0x6726ba8  call 0x6791730                   sub_6791730(rcx)  ; destroy object at [rbp+0x560]
//   0x6726bad  lea rcx,[rbp+0x370]              rcx = &object_370
//   0x6726bb4  call 0x67E1660                   sub_67e1660(rcx)  ; destroy object at [rbp+0x370]
//   0x6726bb9  test r14,r14                     shared_ptr control-block pointer null test
//   0x6726bbc  je short 0x6726BEB               null -> 0x6726BEB (chunk 105, outside this chunk); else 0x6726bbe
//   First instruction of the range: 0x6726b2a  mov rcx,[0x1233E1B0]   // last instruction of the range: 0x6726bbc  je short 0x6726BEB
static inline void sub_6722cb0_chunk_c102(ChunkState_6722cb0_c102& s) {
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
    uintptr_t rdx = 0;  // not live-in: defined at 0x6726b38 (low byte) and 0x6726b5b (full 64 bits) before any read
    (void)r12; (void)r13; (void)r15; (void)rbx; (void)rdi; (void)rsi;

    // The data slot holds the CFG thunk sub_eea6040 (`jmp rax`); the registers carry the real vtable entry in RAX.
    using SlotFn = uint8_t (*)(uintptr_t self, uint8_t value);

    // 0x6726b2a..0x6726b45 (six instructions: load object, load vtable entry +0x10, load byte flag, call, nop)
    // 0x6726b2a  mov rcx,[0x1233E1B0]                                    // 0x6726b2a  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c102);
    // 0x6726b31  mov rax,[rcx]                                           // 0x6726b31  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x6726b34  mov rax,[rax+0x10]                                      // 0x6726b34  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c102);
    // 0x6726b38  movzx edx,byte ptr [rbp+0x818]                          // 0x6726b38  movzx edx,byte ptr [rbp+0x818]
    const uint8_t flag_in = *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c102_slot_818);
    // 0x6726b3f  call qword ptr [0xF99FFA0]  CFG guard dispatch: the real target is the vtable function pointer in rax
    (void)reinterpret_cast<SlotFn>(rax)(rcx, flag_in);                   // 0x6726b3f  call qword ptr [0xF99FFA0]  (return value dead)
    // 0x6726b45  nop                                                      // 0x6726b45  nop  (no architectural effect)

    // 0x6726b46..0x6726b99 (fifteen instructions: MSVC vector _Tidy -- conditional sized free + zeroing)
    // 0x6726b46  cmp byte ptr [rbp+0x6D8],1                               // 0x6726b46  cmp byte ptr [rbp+0x6D8],1
    if (*reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c102_slot_6d8) == 1) {
        // 0x6726b4d  jne short 0x6726BA1  (not taken on this path)
        // 0x6726b4f  mov rcx,[rbp+0x698]                                  // 0x6726b4f  mov rcx,[rbp+0x698]
        rcx = *reinterpret_cast<uintptr_t*>(rbp + kStack_6722cb0_c102_slot_698);
        // 0x6726b56  test rcx,rcx                                         // 0x6726b56  test rcx,rcx
        if (rcx != 0) {
            // 0x6726b59  je short 0x6726BA1  (not taken on this path)
            // 0x6726b5b  mov rdx,[rbp+0x6A8]                              // 0x6726b5b  mov rdx,[rbp+0x6A8]
            rdx = *reinterpret_cast<uintptr_t*>(rbp + kStack_6722cb0_c102_slot_6a8);
            // 0x6726b62  sub rdx,rcx                                      // 0x6726b62  sub rdx,rcx
            rdx -= rcx;
            // 0x6726b65  cmp rdx,0x1000                                   // 0x6726b65  cmp rdx,0x1000
            if (rdx >= kBigBlock_6722cb0_c102) {
                // 0x6726b6c  jb short 0x6726B8A  (not taken on this path)
                // 0x6726b6e  mov rax,[rcx-8]                              // 0x6726b6e  mov rax,[rcx-8]
                rax = *reinterpret_cast<uintptr_t*>(rcx - 8);
                // 0x6726b72  add rcx,0xFFFFFFFFFFFFFFF8                   // 0x6726b72  add rcx,0xFFFFFFFFFFFFFFF8
                rcx += 0xFFFFFFFFFFFFFFF8ui64;
                // 0x6726b76  sub rcx,rax                                  // 0x6726b76  sub rcx,rax
                rcx -= rax;
                // 0x6726b79  cmp rcx,0x20                                 // 0x6726b79  cmp rcx,0x20
                // 0x6726b7d  jae 0x672A337                                // 0x6726b7d  jae 0x672A337  (chunk 206, outside this chunk)
                if (rcx >= kAlignCheck_6722cb0_c102) {
                    goto chunk_exit_jae_672a337;                          // 0x6726b7d  jae 0x672A337
                }
                // 0x6726b83  or rdx,0x27                                  // 0x6726b83  or rdx,0x27
                rdx |= kOrMask_6722cb0_c102;
                // 0x6726b87  mov rcx,rax                                  // 0x6726b87  mov rcx,rax
                rcx = rax;
            }
            // 0x6726b8a  call 0xE935700                                       // 0x6726b8a  call 0xE935700
            sub_e935700(reinterpret_cast<void*>(rcx), static_cast<std::uint64_t>(rdx));
            // 0x6726b8f  lea rax,[rbp+0x698]                                  // 0x6726b8f  lea rax,[rbp+0x698]
            // 0x6726b96  movups [rax],xmm6  (xmm6 = 16 zero bytes from 0x6722e5f xorps xmm6,xmm6)
            *reinterpret_cast<uint64_t*>(rbp + kStack_6722cb0_c102_slot_698) = 0;
            *reinterpret_cast<uint64_t*>(rbp + kStack_6722cb0_c102_slot_6a0) = 0;
            // 0x6726b99  mov qword ptr [rax+0x10],0                            // 0x6726b99  mov qword ptr [rax+0x10],0
            *reinterpret_cast<uint64_t*>(rbp + kStack_6722cb0_c102_slot_6a8) = 0;
        }
    }

    // 0x6726ba1..0x6726bbc (seven instructions: two destructor calls and the shared_ptr null test)
    // 0x6726ba1  lea rcx,[rbp+0x560]                                      // 0x6726ba1  lea rcx,[rbp+0x560]
    rcx = rbp + kStack_6722cb0_c102_slot_560;
    // 0x6726ba8  call 0x6791730                                           // 0x6726ba8  call 0x6791730
    sub_6791730(reinterpret_cast<void*>(rcx));
    // 0x6726bad  lea rcx,[rbp+0x370]                                      // 0x6726bad  lea rcx,[rbp+0x370]
    rcx = rbp + kStack_6722cb0_c102_slot_370;
    // 0x6726bb4  call 0x67E1660                                           // 0x6726bb4  call 0x67E1660
    sub_67e1660(reinterpret_cast<void*>(rcx));
    // rax after 0x6726bb4 is the callee's unspecified return register (void function); it is not read here.
    // 0x6726bb9  test r14,r14                                             // 0x6726bb9  test r14,r14
    // 0x6726bbc  je short 0x6726BEB                                       // 0x6726bbc  je short 0x6726BEB  (chunk 105, outside this chunk)
    if (r14 == 0) {
        goto chunk_exit_je_6726beb;                                       // 0x6726bbc  je short 0x6726BEB
    }
    // Fall-through 0x6726bbe (lock dec dword ptr [r14+8]) enters chunk 104, which releases the shared_ptr.

chunk_exit_jae_672a337:
chunk_exit_je_6726beb:
    // Both exits leave this chunk (0x672A337 -> chunk 206; 0x6726BEB -> chunk 105); the successor chunks handle them.

    // State out (docs/data/native_chunks/6722cb0.tsv line 104): r14 carries the shared_ptr control block;
    // rcx = &object_370 ([rbp+0x370]) after the second destructor; rdx = size on the vector-release path;
    // rbp, r12, r13, r15, rbx, rdi, rsi unchanged; rsp unchanged. rax = vtable entry / allocation base from
    // the release path, or the untouched live-in value when no release happened.
    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx;
    s.rdi = rdi; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x6726b2a..0x6726bbe; 32 instructions, 4 calls):
0x6726b2a  mov rcx,[0x1233E1B0]
0x6726b31  mov rax,[rcx]
0x6726b34  mov rax,[rax+0x10]
0x6726b38  movzx edx,byte ptr [rbp+0x818]
0x6726b3f  call qword ptr [0xF99FFA0]
0x6726b45  nop
0x6726b46  cmp byte ptr [rbp+0x6D8],1
0x6726b4d  jne short 0x6726BA1
0x6726b4f  mov rcx,[rbp+0x698]
0x6726b56  test rcx,rcx
0x6726b59  je short 0x6726BA1
0x6726b5b  mov rdx,[rbp+0x6A8]
0x6726b62  sub rdx,rcx
0x6726b65  cmp rdx,0x1000
0x6726b6c  jb short 0x6726B8A
0x6726b6e  mov rax,[rcx-8]
0x6726b72  add rcx,0xFFFFFFFFFFFFFFF8
0x6726b76  sub rcx,rax
0x6726b79  cmp rcx,0x20
0x6726b7d  jae 0x672A337
0x6726b83  or rdx,0x27
0x6726b87  mov rcx,rax
0x6726b8a  call 0xE935700
0x6726b8f  lea rax,[rbp+0x698]
0x6726b96  movups [rax],xmm6
0x6726b99  mov qword ptr [rax+0x10],0
0x6726ba1  lea rcx,[rbp+0x560]
0x6726ba8  call 0x6791730
0x6726bad  lea rcx,[rbp+0x370]
0x6726bb4  call 0x67E1660
0x6726bb9  test r14,r14
0x6726bbc  je short 0x6726BEB
// Call target classification: 0x6726b3f is data-slot indirect through 0xF99FFA0, whose stored target is the vendor
// boundary thunk 0xeea6040 (jmp rax); the real target is the object vtable slot +0x10. 0x6726b8a -> 0xE935700 is
// boundary row 505 class lift (5-byte jmp to 0x392960, sized free). 0x6726ba8 -> 0x6791730 and 0x6726bb4 -> 0x67E1660
// are lift-set functions (native_functions.tsv lines 789 and 893). All four call sites are classified; none is outside
// the lift set or the boundary table.
// Corresponding C++: src/client/features/render/native/framebuilder/sub_6722cb0_c102.cpp sub_6722cb0_chunk_c102,
// body 0x6726b2a..0x6726bbe.
#endif
