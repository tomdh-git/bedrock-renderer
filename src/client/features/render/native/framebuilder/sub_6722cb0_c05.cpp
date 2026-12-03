// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6722e34..0x6722ef2
// Unit X4.6722cb0.c05 -- chunk 6/207 (RenderChunkFogAlpha draw-builder part 6/207; 0xBE bytes, 36 instructions, 2 calls).
// Static inline step function; live state in ChunkState_6722cb0_c05 (docs/functions/6722cb0.md section 'Chunk state -- chunk 6/207').
#include <emmintrin.h>
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c05.h"

namespace native {
namespace framebuilder {

// 0x6722e34..0x6722ef2 : RenderChunkFogAlpha draw-builder, chunk 6/207 (0xBE bytes, 36 instructions).
// Live-in state at 0x6722e34 (docs/data/native_chunks/6722cb0.tsv line 6): r14,rax,rbp,rbx,rdx,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970]: this chunk writes [rbp-0x40], [rbp+0x40], [rbp+0x540] (16 zero bytes),
// [rbp+0x754], [rbp+0x7FC], [rbp+0x800], [rbp+0x815], reads [rbp+0x948], [rbp+0x368], [rbp+0x808],
// and passes rbp-0x38 as the callee state pointer to sub_e86b370.
// Calls (verbatim):
//   0x6722e51  call 0xE86B370                                -> sub_e86b370 (lift set, 0xe86b370)
//   0x6722edf  call qword ptr [0xF99FFA0]                    -> CFG guard slot; real target is the vtable entry in rax
// Branches: 0x6722e82  jne 0x6722FDC -> chunk 8 (outside); 0x6722ea3  je 0x6722FF0 -> chunk 9 (outside);
//           0x6722eec  je 0x672A315 -> outside this chunk. Fallthrough at 0x6722ef2 goes to chunk 7.
//   0x6722e34  mov rdx,[rbp+0x948]                     rdx = *(uintptr_t*)(rbp+0x948)
//   0x6722e3b  mov rax,[rdx]                            rax = *rdx
//   0x6722e3e  mov [rbp-0x40],rax                       *(uintptr_t*)(rbp-0x40) = rax
//   0x6722e42  lea rcx,[rbp-0x38]                       rcx = rbp-0x38
//   0x6722e46  mov r8,[rdx+8]                           r8 = *(uintptr_t*)(rdx+8)
//   0x6722e4a  mov rdx,[rbp+0x368]                      rdx = *(uintptr_t*)(rbp+0x368)
//   0x6722e51  call 0xE86B370                           sub_e86b370(rcx, rdx, r8); return value unused
//   0x6722e56  nop
//   0x6722e57  mov qword ptr [rbp+0x40],0               *(uint64_t*)(rbp+0x40) = 0
//   0x6722e5f  xorps xmm6,xmm6                          xmm6 = 0
//   0x6722e62  movaps [rbp+0x540],xmm6                  *(16 bytes*)(rbp+0x540) = 0
//   0x6722e69  movzx eax,byte ptr [rsi+0xD8]            eax = *(uint8_t*)(rsi+0xD8); rax zero-extended
//   0x6722e70  mov dword ptr [rbp+0x754],0              *(uint32_t*)(rbp+0x754) = 0
//   0x6722e7a  mov [rbp+0x815],al                       *(uint8_t*)(rbp+0x815) = (uint8_t)eax
//   0x6722e80  cmp al,3                                 compare the byte just loaded
//   0x6722e82  jne 0x6722FDC                            byte != 3 -> chunk 8
//   0x6722e88  cmp byte ptr [rsi+0xB8],0                compare *(uint8_t*)(rsi+0xB8) with 0
//   0x6722e8f  mov dword ptr [rbp+0x7FC],0              *(uint32_t*)(rbp+0x7FC) = 0
//   0x6722e99  mov dword ptr [rbp+0x800],0              *(uint32_t*)(rbp+0x800) = 0
//   0x6722ea3  je 0x6722FF0                             byte == 0 -> chunk 9 (both zero stores done)
//   0x6722ea9  mov eax,[rsi+0xC0]                       eax = *(uint32_t*)(rsi+0xC0)
//   0x6722eaf  mov [rbp+0x800],eax                      *(uint32_t*)(rbp+0x800) = eax
//   0x6722eb5  mov eax,[rsi+0xC4]                       eax = *(uint32_t*)(rsi+0xC4)
//   0x6722ebb  mov [rbp+0x7FC],eax                      *(uint32_t*)(rbp+0x7FC) = eax
//   0x6722ec1  mov rax,[rbp+0x808]                      rax = *(uintptr_t*)(rbp+0x808)
//   0x6722ec8  mov r14,[rax+0x48]                       r14 = *(uintptr_t*)(rax+0x48)
//   0x6722ecc  mov rcx,[0x1233E1A8]                     rcx = *(uintptr_t*)0x1233E1A8
//   0x6722ed3  mov rax,[rcx]                            rax = *rcx (vtable)
//   0x6722ed6  mov rax,[rax+8]                          rax = *(uintptr_t*)(rax+8) (call target)
//   0x6722eda  mov edx,0x30                             rdx = 0x30 (zero-extended)
//   0x6722edf  call qword ptr [0xF99FFA0]               rax = (*rax)(rcx, 0x30); CFG guard dispatch
//   0x6722ee5  nop
//   0x6722ee6  mov r15,rax                              r15 = rax
//   0x6722ee9  test rax,rax                             set flags on the returned pointer
//   0x6722eec  je 0x672A315                             pointer == 0 -> outside this chunk
//   First instruction of the range: 0x6722e34  mov rdx,[rbp+0x948]
//   Last instruction of the range: 0x6722eec  je 0x672A315   (fallthrough at 0x6722ef2 continues chunk 7)
static inline void sub_6722cb0_chunk_c05(ChunkState_6722cb0_c05& s) {
    uintptr_t r14 = s.r14;
    uintptr_t rax = s.rax;
    uintptr_t rbp = s.rbp;
    uintptr_t rbx = s.rbx;
    uintptr_t rdx = s.rdx;
    uintptr_t rsi = s.rsi;
    uintptr_t rcx = 0;
    uintptr_t r8 = 0;
    uintptr_t r15 = 0;
    uintptr_t slot_ret = 0;
    uint32_t eax = 0;
    uint8_t flag_b8 = 0;
    (void)rbx;

    // The data slot holds the CFG thunk sub_eea6040 (`jmp rax`); rax carries the real vtable entry.
    using SlotFn = uintptr_t (*)(uintptr_t self, uintptr_t arg);

    // 0x6722e34..0x6722e56 (eight instructions: build {p[0],p[1]} at rbp-0x40, call sub_e86b370, nop)
    // 0x6722e34  mov rdx,[rbp+0x948]                                     // 0x6722e34  mov rdx,[rbp+0x948]
    rdx = *reinterpret_cast<uintptr_t*>(rbp + kStack_6722cb0_c05_slot_948);
    // 0x6722e3b  mov rax,[rdx]                                           // 0x6722e3b  mov rax,[rdx]
    rax = *reinterpret_cast<uintptr_t*>(rdx);
    // 0x6722e3e  mov [rbp-0x40],rax                                      // 0x6722e3e  mov [rbp-0x40],rax
    *reinterpret_cast<uintptr_t*>(rbp - kStack_6722cb0_c05_slot_m40) = rax;
    // 0x6722e42  lea rcx,[rbp-0x38]                                      // 0x6722e42  lea rcx,[rbp-0x38]
    rcx = rbp - kStack_6722cb0_c05_slot_m38;
    // 0x6722e46  mov r8,[rdx+8]                                          // 0x6722e46  mov r8,[rdx+8]
    r8 = *reinterpret_cast<uintptr_t*>(rdx + 8);
    // 0x6722e4a  mov rdx,[rbp+0x368]                                     // 0x6722e4a  mov rdx,[rbp+0x368]
    rdx = *reinterpret_cast<uintptr_t*>(rbp + kStack_6722cb0_c05_slot_368);
    // 0x6722e51  call 0xE86B370                                          // 0x6722e51  call 0xE86B370
    sub_e86b370(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    // 0x6722e56  nop                                                     // 0x6722e56  nop  (no architectural effect)

    // 0x6722e57..0x6722e82 (eight instructions: three zero stores, load the byte flag, compare, jne exit)
    // 0x6722e57  mov qword ptr [rbp+0x40],0                              // 0x6722e57  mov qword ptr [rbp+0x40],0
    *reinterpret_cast<uint64_t*>(rbp + kStack_6722cb0_c05_slot_40) = 0;
    // 0x6722e5f  xorps xmm6,xmm6                                         // 0x6722e5f  xorps xmm6,xmm6
    // 0x6722e62  movaps [rbp+0x540],xmm6                                 // 0x6722e62  movaps [rbp+0x540],xmm6
    *reinterpret_cast<__m128i*>(rbp + kStack_6722cb0_c05_slot_540) = _mm_setzero_si128();
    // 0x6722e69  movzx eax,byte ptr [rsi+0xD8]                           // 0x6722e69  movzx eax,byte ptr [rsi+0xD8]
    eax = *reinterpret_cast<uint8_t*>(rsi + kOff_6722cb0_c05_d8);
    rax = static_cast<uintptr_t>(eax);
    // 0x6722e70  mov dword ptr [rbp+0x754],0                             // 0x6722e70  mov dword ptr [rbp+0x754],0
    *reinterpret_cast<uint32_t*>(rbp + kStack_6722cb0_c05_slot_754) = 0;
    // 0x6722e7a  mov [rbp+0x815],al                                      // 0x6722e7a  mov [rbp+0x815],al
    *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c05_slot_815) = static_cast<uint8_t>(eax);
    // 0x6722e80  cmp al,3
    // 0x6722e82  jne 0x6722FDC                                           // 0x6722e80  cmp al,3 ; 0x6722e82  jne 0x6722FDC
    if (static_cast<uint8_t>(eax) != 3)
        goto chunk_exit_jne_6722FDC;

    // 0x6722e88..0x6722ea3 (five instructions: compare the second byte flag, zero two dwords, je exit)
    // 0x6722e88  cmp byte ptr [rsi+0xB8],0                               // 0x6722e88  cmp byte ptr [rsi+0xB8],0
    flag_b8 = *reinterpret_cast<uint8_t*>(rsi + kOff_6722cb0_c05_b8);
    // 0x6722e8f  mov dword ptr [rbp+0x7FC],0                             // 0x6722e8f  mov dword ptr [rbp+0x7FC],0
    *reinterpret_cast<uint32_t*>(rbp + kStack_6722cb0_c05_slot_7fc) = 0;
    // 0x6722e99  mov dword ptr [rbp+0x800],0                             // 0x6722e99  mov dword ptr [rbp+0x800],0
    *reinterpret_cast<uint32_t*>(rbp + kStack_6722cb0_c05_slot_800) = 0;
    // 0x6722ea3  je 0x6722FF0                                            // 0x6722ea3  je 0x6722FF0
    if (flag_b8 == 0)
        goto chunk_exit_je_6722FF0;

    // 0x6722ea9..0x6722eec (fifteen instructions: copy two dwords, load r14, vtable call, test, je exit)
    // 0x6722ea9  mov eax,[rsi+0xC0]                                       // 0x6722ea9  mov eax,[rsi+0xC0]
    eax = *reinterpret_cast<uint32_t*>(rsi + kOff_6722cb0_c05_c0);
    // 0x6722eaf  mov [rbp+0x800],eax                                      // 0x6722eaf  mov [rbp+0x800],eax
    *reinterpret_cast<uint32_t*>(rbp + kStack_6722cb0_c05_slot_800) = eax;
    // 0x6722eb5  mov eax,[rsi+0xC4]                                       // 0x6722eb5  mov eax,[rsi+0xC4]
    eax = *reinterpret_cast<uint32_t*>(rsi + kOff_6722cb0_c05_c4);
    // 0x6722ebb  mov [rbp+0x7FC],eax                                      // 0x6722ebb  mov [rbp+0x7FC],eax
    *reinterpret_cast<uint32_t*>(rbp + kStack_6722cb0_c05_slot_7fc) = eax;
    // 0x6722ec1  mov rax,[rbp+0x808]                                      // 0x6722ec1  mov rax,[rbp+0x808]
    rax = *reinterpret_cast<uintptr_t*>(rbp + kStack_6722cb0_c05_slot_808);
    // 0x6722ec8  mov r14,[rax+0x48]                                       // 0x6722ec8  mov r14,[rax+0x48]
    r14 = *reinterpret_cast<uintptr_t*>(rax + kOff_6722cb0_c05_48);
    // 0x6722ecc  mov rcx,[0x1233E1A8]                                     // 0x6722ecc  mov rcx,[0x1233E1A8]
    rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c05);
    // 0x6722ed3  mov rax,[rcx]                                            // 0x6722ed3  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x6722ed6  mov rax,[rax+8]                                          // 0x6722ed6  mov rax,[rax+8]
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c05);
    // 0x6722eda  mov edx,0x30                                             // 0x6722eda  mov edx,0x30
    rdx = kAllocSize_6722cb0_c05;
    // 0x6722edf  call qword ptr [0xF99FFA0]  CFG guard dispatch: the real target is the vtable function pointer in rax
    // 0x6722edf  call qword ptr [0xF99FFA0]
    slot_ret = reinterpret_cast<SlotFn>(rax)(rcx, kAllocSize_6722cb0_c05);
    // 0x6722ee5  nop                                                      // 0x6722ee5  nop  (no architectural effect)
    // 0x6722ee6  mov r15,rax                                              // 0x6722ee6  mov r15,rax
    rax = slot_ret;
    r15 = slot_ret;
    // 0x6722ee9  test rax,rax
    // 0x6722eec  je 0x672A315                                             // 0x6722ee9  test rax,rax ; 0x6722eec  je 0x672A315
    if (slot_ret == 0)
        goto chunk_exit_je_672A315;

    // Fallthrough 0x6722ef2 = start of chunk 7 (outside this chunk); it reads r15, r14 and the frame slots written above.

chunk_exit_jne_6722FDC:
chunk_exit_je_6722FF0:
chunk_exit_je_672A315:
    // State out: r14 = *(uintptr_t*)([rbp+0x808]+0x48) once block 4 ran; r15 = slot call result;
    // rax = slot call result (or the zero-extended byte flag on the 0x6722FDC / 0x6722FF0 exits);
    // rbp, rbx, rsi unchanged; rdx = [rbp+0x368] on the early exits, 0x30 after 0x6722eda; rsp unchanged.
    // r15 is written only on the path that reaches 0x6722ee6; the exits before it leave this chunk toward
    // successors whose live-in sets (tsv lines 8 and 9) do not contain r15.
    s.r14 = r14;
    s.rax = rax;
    s.rbp = rbp;
    s.rbx = rbx;
    s.rdx = rdx;
    s.rsi = rsi;
    s.r15 = r15;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x6722e34..0x6722ef2; 36 instructions, 2 calls):
0x6722e34  mov rdx,[rbp+0x948]
0x6722e3b  mov rax,[rdx]
0x6722e3e  mov [rbp-0x40],rax
0x6722e42  lea rcx,[rbp-0x38]
0x6722e46  mov r8,[rdx+8]
0x6722e4a  mov rdx,[rbp+0x368]
0x6722e51  call 0xE86B370
0x6722e56  nop
0x6722e57  mov qword ptr [rbp+0x40],0
0x6722e5f  xorps xmm6,xmm6
0x6722e62  movaps [rbp+0x540],xmm6
0x6722e69  movzx eax,byte ptr [rsi+0xD8]
0x6722e70  mov dword ptr [rbp+0x754],0
0x6722e7a  mov [rbp+0x815],al
0x6722e80  cmp al,3
0x6722e82  jne 0x6722FDC
0x6722e88  cmp byte ptr [rsi+0xB8],0
0x6722e8f  mov dword ptr [rbp+0x7FC],0
0x6722e99  mov dword ptr [rbp+0x800],0
0x6722ea3  je 0x6722FF0
0x6722ea9  mov eax,[rsi+0xC0]
0x6722eaf  mov [rbp+0x800],eax
0x6722eb5  mov eax,[rsi+0xC4]
0x6722ebb  mov [rbp+0x7FC],eax
0x6722ec1  mov rax,[rbp+0x808]
0x6722ec8  mov r14,[rax+0x48]
0x6722ecc  mov rcx,[0x1233E1A8]
0x6722ed3  mov rax,[rcx]
0x6722ed6  mov rax,[rax+8]
0x6722eda  mov edx,0x30
0x6722edf  call qword ptr [0xF99FFA0]
0x6722ee5  nop
0x6722ee6  mov r15,rax
0x6722ee9  test rax,rax
0x6722eec  je 0x672A315
#endif
