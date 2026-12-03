// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6729267..0x6729310
// Unit X4.6722cb0.c158 -- chunk 159/207 (RenderChunkFogAlpha draw-builder part 159/207; 0xA9 bytes, 36 instructions, 3 calls).
// Static inline step function; live state in ChunkState_6722cb0_c158 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c158.h"

namespace native {
namespace framebuilder {

// 0x6729267..0x6729310 : RenderChunkFogAlpha draw-builder, chunk 159/207 (0xA9 bytes, 36 instructions, 3 calls).
// Live-in state at 0x6729267 (docs/data/native_chunks/6722cb0.tsv line 159): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rsi;
// rsp is the stack pointer (implicit). rdx is not live-in at 0x6729267; this chunk defines it on the vector-release
// path (0x6729298) and it is live-out at 0x6729310 (tsv line 160), so the struct carries it to the successor chunk.
// Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80, slots [rbp-0xc0 .. rbp+0x970]: this chunk reads
// [rbp+0x827], [rbp+0x6B8], [rbp+0x678], [rbp+0x688], [rbp+0x760], [rbp+0x768] and writes [rbp+0x678 .. rbp+0x690).
// Calls: 0x672927c call qword ptr [0xF99FFA0] (data-slot indirect; the slot holds the CFG guard thunk and the real
// target is the object's vtable slot +0x10 loaded at 0x6729271, called with rcx = object and DL = byte at [rbp+0x827]),
// 0x67292c7 call 0xE935700 (lift-set sized free, rcx = pointer, rdx = byte count),
// 0x67292e5 call 0x6792C20 (lift-set one-pointer destructor on [rbp+0x560]).
// Branches: 0x672928a  jne short 0x67292DE and 0x6729296  je short 0x67292DE skip the vector release;
//   0x67292a9  jb short 0x67292C7 skips the large-block header arithmetic; 0x67292ba  jae 0x672A337 leaves the
//   chunk for chunk 206; 0x67292fa  je short 0x6729346 leaves the chunk for chunk 163; 0x6729303  jmp short
//   0x6729319 leaves the chunk for chunk 161. 0x6729305 is multi-byte padding after the unconditional jump.
//   0x6729267  mov rcx,[0x1233E1B0]             rcx = *(uintptr_t*)0x1233E1B0                                   ; [data_1233e1b0]
//   0x672926e  mov rax,[rcx]                    rax = *rcx                                                    ; vtable
//   0x6729271  mov rax,[rax+0x10]               rax = *(rax+0x10)                                             ; vtable slot +0x10 (call target)
//   0x6729275  movzx edx,byte ptr [rbp+0x827]   rdx = (uint8_t)*[rbp+0x827]                                   ; zero-extended
//   0x672927c  call qword ptr [0xF99FFA0]       rax = (*rax)(rcx, rdx); return value dead                       ; CFG guard dispatch
//   0x6729282  nop                              no architectural effect
//   0x6729283  cmp byte ptr [rbp+0x6B8],1       compare the byte flag with 1
//   0x672928a  jne short 0x67292DE              not equal -> 0x67292DE (skip vector release)
//   0x672928c  mov rcx,[rbp+0x678]              rcx = vector._Myfirst
//   0x6729293  test rcx,rcx                     null test
//   0x6729296  je short 0x67292DE               null -> 0x67292DE (skip vector release)
//   0x6729298  mov rdx,[rbp+0x688]              rdx = vector._Myend
//   0x672929f  sub rdx,rcx                      rdx = _Myend - _Myfirst (allocation size)
//   0x67292a2  cmp rdx,0x1000                   large-block threshold
//   0x67292a9  jb short 0x67292C7               below -> 0x67292C7 (plain sized free)
//   0x67292ab  mov rax,[rcx-8]                  rax = hidden allocation base stored before the block
//   0x67292af  add rcx,0xFFFFFFFFFFFFFFF8       rcx = (rcx - 8)
//   0x67292b3  sub rcx,rax                      rcx = (rcx - 8) - base
//   0x67292b6  cmp rcx,0x20                     alignment-header check
//   0x67292ba  jae 0x672A337                    >= 0x20 -> 0x672A337 (chunk 206, outside this chunk)
//   0x67292c0  or rdx,0x27                      rdx |= 0x27 (adjusted size flag)
//   0x67292c4  mov rcx,rax                      rcx = hidden allocation base
//   0x67292c7  call 0xE935700                   sub_e935700(rcx, rdx)  ; sized free
//   0x67292cc  lea rax,[rbp+0x678]              rax = &vector
//   0x67292d3  movups [rax],xmm6                *(u128*)&vector = xmm6 (xmm6 = 16 zero bytes, set at 0x6722e5f)
//   0x67292d6  mov qword ptr [rax+0x10],0       vector._Myend = 0
//   0x67292de  lea rcx,[rbp+0x560]              rcx = &object_560
//   0x67292e5  call 0x6792C20                   sub_6792c20(rcx)  ; destroy object at [rbp+0x560]
//   0x67292ea  mov r14,[rbp+0x760]              r14 = vector._Myfirst (0x20-byte elements)
//   0x67292f1  mov edi,[rbp+0x768]              edi = vector._Mylast (element count, zero-extended)
//   0x67292f7  test rdi,rdi                     count null test
//   0x67292fa  je short 0x6729346               count == 0 -> 0x6729346 (chunk 163, outside this chunk)
//   0x67292fc  shl rdi,5                        rdi = count * 0x20 (byte span)
//   0x6729300  xor r15d,r15d                    r15 = 0 (first element index)
//   0x6729303  jmp short 0x6729319              -> 0x6729319 (chunk 161, outside this chunk)
//   0x6729305  nop [rax+rax]                    multi-byte padding; no architectural effect, unreachable
//   First instruction of the range: 0x6729267  mov rcx,[0x1233E1B0]   // last instruction of the range: 0x6729305  nop [rax+rax]
static inline void sub_6722cb0_chunk_c158(ChunkState_6722cb0_c158& s) {
    uintptr_t r12 = s.r12;
    uintptr_t r13 = s.r13;
    uintptr_t r14 = s.r14;
    uintptr_t r15 = s.r15;
    uintptr_t rax = s.rax;
    uintptr_t rbp = s.rbp;
    uintptr_t rbx = s.rbx;
    uintptr_t rcx = s.rcx;
    uintptr_t rdi = s.rdi;
    uintptr_t rdx = s.rdx;  // not live-in at 0x6729267; defined on the vector-release path and carried out
    uintptr_t rsi = s.rsi;
    (void)r12; (void)r13; (void)rbx; (void)rsi;

    // The data slot holds the CFG thunk sub_eea6040 (`jmp rax`); the registers carry the real vtable entry in RAX.
    using SlotFn = uint8_t (*)(uintptr_t self, uint8_t value);

    // 0x6729267..0x6729282 (six instructions: load object, load vtable entry +0x10, load byte flag, call, nop)
    // 0x6729267  mov rcx,[0x1233E1B0]                                    // 0x6729267  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c158);
    // 0x672926e  mov rax,[rcx]                                           // 0x672926e  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x6729271  mov rax,[rax+0x10]                                      // 0x6729271  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c158);
    // 0x6729275  movzx edx,byte ptr [rbp+0x827]                          // 0x6729275  movzx edx,byte ptr [rbp+0x827]
    const uint8_t flag_in = *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c158_slot_827);
    // 0x672927c  call qword ptr [0xF99FFA0]  CFG guard dispatch: the real target is the vtable function pointer in rax
    (void)reinterpret_cast<SlotFn>(rax)(rcx, flag_in);                   // 0x672927c  call qword ptr [0xF99FFA0]  (return value dead)
    // 0x6729282  nop                                                      // 0x6729282  nop  (no architectural effect)

    // 0x6729283..0x67292d6 (twenty instructions: MSVC vector _Tidy -- conditional sized free + zeroing)
    // 0x6729283  cmp byte ptr [rbp+0x6B8],1                               // 0x6729283  cmp byte ptr [rbp+0x6B8],1
    if (*reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c158_slot_6b8) == 1) {
        // 0x672928a  jne short 0x67292DE  (not taken on this path)
        // 0x672928c  mov rcx,[rbp+0x678]                                  // 0x672928c  mov rcx,[rbp+0x678]
        rcx = *reinterpret_cast<uintptr_t*>(rbp + kStack_6722cb0_c158_slot_678);
        // 0x6729293  test rcx,rcx                                         // 0x6729293  test rcx,rcx
        if (rcx != 0) {
            // 0x6729296  je short 0x67292DE  (not taken on this path)
            // 0x6729298  mov rdx,[rbp+0x688]                              // 0x6729298  mov rdx,[rbp+0x688]
            rdx = *reinterpret_cast<uintptr_t*>(rbp + kStack_6722cb0_c158_slot_688);
            // 0x672929f  sub rdx,rcx                                      // 0x672929f  sub rdx,rcx
            rdx -= rcx;
            // 0x67292a2  cmp rdx,0x1000                                   // 0x67292a2  cmp rdx,0x1000
            if (rdx >= kBigBlock_6722cb0_c158) {
                // 0x67292a9  jb short 0x67292C7  (not taken on this path)
                // 0x67292ab  mov rax,[rcx-8]                              // 0x67292ab  mov rax,[rcx-8]
                rax = *reinterpret_cast<uintptr_t*>(rcx - 8);
                // 0x67292af  add rcx,0xFFFFFFFFFFFFFFF8                   // 0x67292af  add rcx,0xFFFFFFFFFFFFFFF8
                rcx += 0xFFFFFFFFFFFFFFF8ui64;
                // 0x67292b3  sub rcx,rax                                  // 0x67292b3  sub rcx,rax
                rcx -= rax;
                // 0x67292b6  cmp rcx,0x20                                 // 0x67292b6  cmp rcx,0x20
                // 0x67292ba  jae 0x672A337                                // 0x67292ba  jae 0x672A337  (chunk 206, outside this chunk)
                if (rcx >= kAlignCheck_6722cb0_c158) {
                    goto chunk_exit_jae_672a337;                          // 0x67292ba  jae 0x672A337
                }
                // 0x67292c0  or rdx,0x27                                  // 0x67292c0  or rdx,0x27
                rdx |= kOrMask_6722cb0_c158;
                // 0x67292c4  mov rcx,rax                                  // 0x67292c4  mov rcx,rax
                rcx = rax;
            }
            // 0x67292c7  call 0xE935700                                       // 0x67292c7  call 0xE935700
            // The lifted symbol is void* sub_e935700(void* a0); its body tail-jumps to sub_392960, which
            // reads only RCX. RDX is set by the preceding instructions but is not consumed by the callee.
            (void)sub_e935700(reinterpret_cast<void*>(rcx));
            // 0x67292cc  lea rax,[rbp+0x678]                                  // 0x67292cc  lea rax,[rbp+0x678]
            rax = rbp + kStack_6722cb0_c158_slot_678;
            // 0x67292d3  movups [rax],xmm6  (xmm6 = 16 zero bytes from 0x6722e5f xorps xmm6,xmm6)
            *reinterpret_cast<uint64_t*>(rbp + kStack_6722cb0_c158_slot_678) = 0;
            *reinterpret_cast<uint64_t*>(rbp + kStack_6722cb0_c158_slot_680) = 0;
            // 0x67292d6  mov qword ptr [rax+0x10],0                            // 0x67292d6  mov qword ptr [rax+0x10],0
            *reinterpret_cast<uint64_t*>(rbp + kStack_6722cb0_c158_slot_688) = 0;
        }
    }

    // 0x67292de..0x6729305 (eleven instructions: destructor call, loop setup, conditional exits, jump)
    // 0x67292de  lea rcx,[rbp+0x560]                                      // 0x67292de  lea rcx,[rbp+0x560]
    rcx = rbp + kStack_6722cb0_c158_slot_560;
    // 0x67292e5  call 0x6792C20                                           // 0x67292e5  call 0x6792C20
    native::helpers::sub_6792c20(reinterpret_cast<void*>(rcx));
    // 0x67292ea  mov r14,[rbp+0x760]                                      // 0x67292ea  mov r14,[rbp+0x760]
    r14 = *reinterpret_cast<uintptr_t*>(rbp + kStack_6722cb0_c158_slot_760);
    // 0x67292f1  mov edi,[rbp+0x768]                                      // 0x67292f1  mov edi,[rbp+0x768]
    rdi = static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(rbp + kStack_6722cb0_c158_slot_768));
    // 0x67292f7  test rdi,rdi                                             // 0x67292f7  test rdi,rdi
    // 0x67292fa  je short 0x6729346                                       // 0x67292fa  je short 0x6729346  (chunk 163, outside this chunk)
    if (rdi == 0) {
        goto chunk_exit_je_6729346;                                       // 0x67292fa  je short 0x6729346
    }
    // 0x67292fc  shl rdi,5                                                // 0x67292fc  shl rdi,5
    rdi <<= kElementShift_6722cb0_c158;
    // 0x6729300  xor r15d,r15d                                            // 0x6729300  xor r15d,r15d
    r15 = 0;
    // 0x6729303  jmp short 0x6729319                                      // 0x6729303  jmp short 0x6729319  (chunk 161, outside this chunk)
    goto chunk_exit_jmp_6729319;
    // 0x6729305  nop [rax+rax]  (multi-byte padding after the unconditional jump; no architectural effect)

chunk_exit_jae_672a337:
chunk_exit_je_6729346:
chunk_exit_jmp_6729319:
    // All three exits leave this chunk (0x672A337 -> chunk 206; 0x6729346 -> chunk 163; 0x6729319 -> chunk 161);
    // the successor chunks handle them.

    // State out (docs/data/native_chunks/6722cb0.tsv line 160): r14 = vector._Myfirst, rdi = count * 0x20 or 0,
    // r15 = 0 on the loop path; rcx = &object_560 (argument of the last call); rdx = allocation size on the
    // vector-release path (the call at 0x67292e5 may clobber the register); rax = &vector on the release path,
    // otherwise the live-in value (the call at 0x67292e5 may clobber the register); rbp, r12, r13, rbx, rsi
    // unchanged; rsp unchanged.
    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx;
    s.rdi = rdi; s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x6729267..0x6729310; 36 instructions, 3 calls):
0x6729267  mov rcx,[0x1233E1B0]
0x672926e  mov rax,[rcx]
0x6729271  mov rax,[rax+0x10]
0x6729275  movzx edx,byte ptr [rbp+0x827]
0x672927c  call qword ptr [0xF99FFA0]
0x6729282  nop
0x6729283  cmp byte ptr [rbp+0x6B8],1
0x672928a  jne short 0x67292DE
0x672928c  mov rcx,[rbp+0x678]
0x6729293  test rcx,rcx
0x6729296  je short 0x67292DE
0x6729298  mov rdx,[rbp+0x688]
0x672929f  sub rdx,rcx
0x67292a2  cmp rdx,0x1000
0x67292a9  jb short 0x67292C7
0x67292ab  mov rax,[rcx-8]
0x67292af  add rcx,0xFFFFFFFFFFFFFFF8
0x67292b3  sub rcx,rax
0x67292b6  cmp rcx,0x20
0x67292ba  jae 0x672A337
0x67292c0  or rdx,0x27
0x67292c4  mov rcx,rax
0x67292c7  call 0xE935700
0x67292cc  lea rax,[rbp+0x678]
0x67292d3  movups [rax],xmm6
0x67292d6  mov qword ptr [rax+0x10],0
0x67292de  lea rcx,[rbp+0x560]
0x67292e5  call 0x6792C20
0x67292ea  mov r14,[rbp+0x760]
0x67292f1  mov edi,[rbp+0x768]
0x67292f7  test rdi,rdi
0x67292fa  je short 0x6729346
0x67292fc  shl rdi,5
0x6729300  xor r15d,r15d
0x6729303  jmp short 0x6729319
0x6729305  nop [rax+rax]
// Call target classification: 0x672927c is data-slot indirect through 0xF99FFA0, whose stored target is the vendor
// boundary thunk 0xeea6040 (jmp rax); the real target is the object vtable slot +0x10. 0x67292c7 -> 0xE935700 is
// boundary row 505 class lift (5-byte jmp to 0x392960, sized free). 0x67292e5 -> 0x6792C20 is a lift-set function
// (native_functions.tsv; lifted at src/client/features/render/native/helpers/sub_6792c20.cpp). All three call sites
// are classified; none is outside the lift set or the boundary table.
// Corresponding C++: src/client/features/render/native/framebuilder/sub_6722cb0_c158.cpp sub_6722cb0_chunk_c158,
// body 0x6729267..0x6729310.
#endif
