// LIFT 0x67aa700 size 0x2cae 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x67ad1aa..0x67ad25f
// Unit X4.67aa700.c40 -- chunk 40/50 (RenderChunkFogAlpha draw-builder part 41/50; 181 bytes, 30 instructions).
// Static inline step function; live state in ChunkState_67aa700_c40 (docs/functions/67aa700.md 'Chunk state').
#include "client/features/render/native/framebuilder/sub_67aa700_c40.h"

namespace native {
namespace framebuilder {

// 0x67ad1aa..0x67ad25f : RenderChunkFogAlpha draw-builder, chunk 40/50 (181 bytes).
// Live-in state at 0x67ad1aa (docs/data/native_chunks/67aa700.tsv line 42): body chunk;
// regs CFG-merged (no fixed entry annotation); stack live-in: none. rsp is the stack pointer
// (implicit, frame-live). Stack = 0x8C8-byte frame, rbp = rsp + 0x80.
//   0x67ad1aa  mov rsi,[rbp+0x728]           rsi = [rbp+0x728]
//   0x67ad1b1  test rsi,rsi                  flags = rsi & rsi
//   0x67ad1b4  je short 0x67AD1E1            if (rsi == 0) goto loc_67ad1e1
//   0x67ad1b6  lock dec dword ptr [rsi+8]    atomic_decrement([rsi+8])
//   0x67ad1ba  jne short 0x67AD1E1           if (result != 0) goto loc_67ad1e1
//   0x67ad1bc  mov rax,[rsi]                 rax = [rsi] (vtable pointer)
//   0x67ad1bf  mov rax,[rax]                 rax = vtable[0] (unused)
//   0x67ad1c2  mov rcx,rsi                   rcx = rsi (this pointer for vcall)
//   0x67ad1c5  call qword ptr [0xF99FFA0]    rax = data_f99ffa0(rcx, dl)  (vcall slot 2)
//   0x67ad1cb  lock dec dword ptr [rsi+0xC]  atomic_decrement([rsi+0xC])
//   0x67ad1cf  jne short 0x67AD1E1           if (result != 0) goto loc_67ad1e1
//   0x67ad1d1  mov rax,[rsi]                 rax = [rsi] (vtable pointer)
//   0x67ad1d4  mov rax,[rax+8]               rax = vtable[1] (unused)
//   0x67ad1d8  mov rcx,rsi                   rcx = rsi (this pointer for vcall)
//   0x67ad1db  call qword ptr [0xF99FFA0]    rax = data_f99ffa0(rcx, dl)  (vcall slot 2)
//
// loc_67ad1e1:
//   0x67ad1e1  mov rcx,[0x1233E1B0]          rcx = data_1233e1b0
//   0x67ad1e8  mov rax,[rcx]                 rax = *rcx (vtable pointer)
//   0x67ad1eb  mov rax,[rax+0x10]            rax = vtable[2] (slot 2, unused)
//   0x67ad1ef  movzx edx,byte ptr [rbp+0x756]   edx = zero_extend([rbp+0x756])
//   0x67ad1f6  call qword ptr [0xF99FFA0]    rax = data_f99ffa0(rcx, dl)  (vcall slot 2) -- return value
//   0x67ad1fc  nop                           no architectural effect
//
// Epilogue:
//   0x67ad1fd  movaps xmm6,[rbp+0x760]       restore xmm6
//   0x67ad204  movaps xmm7,[rbp+0x770]       restore xmm7
//   0x67ad20b  movaps xmm8,[rbp+0x780]       restore xmm8
//   0x67ad213  movaps xmm9,[rbp+0x790]       restore xmm9
//   0x67ad21b  movaps xmm10,[rbp+0x7A0]      restore xmm10
//   0x67ad223  movaps xmm11,[rbp+0x7B0]      restore xmm11
//   0x67ad22b  movaps xmm12,[rbp+0x7C0]      restore xmm12
//   0x67ad233  movaps xmm13,[rbp+0x7D0]      restore xmm13
//   0x67ad23b  movaps xmm14,[rbp+0x7E0]      restore xmm14
//   0x67ad243  movaps xmm15,[rbp+0x7F0]      restore xmm15
//   0x67ad24b  add rsp,0x888                 rsp += 0x888 (deallocate local frame)
//   0x67ad252  pop rbx                       rbx = [rsp]; rsp += 8
//   0x67ad253  pop rdi                       rdi = [rsp]; rsp += 8
//   0x67ad254  pop rsi                       rsi = [rsp]; rsp += 8
//   0x67ad255  pop r12                       r12 = [rsp]; rsp += 8
//   0x67ad257  pop r13                       r13 = [rsp]; rsp += 8
//   0x67ad259  pop r14                       r14 = [rsp]; rsp += 8
//   0x67ad25b  pop r15                       r15 = [rsp]; rsp += 8
//   0x67ad25d  pop rbp                       rbp = [rsp]; rsp += 8
//   0x67ad25e  ret                           return with rax
//
// State out: rax = return value (from 0x67ad1f6 vcall); rbx, rdi, rsi, r12, r13, r14, r15, rbp
//            restored to original values from stack; rcx, rdx, r8, r9, r12..r15 (original) as per
//            popped values; rsp = entry rsp (implicit). Flags dead at ret.
// First instruction of the range: 0x67ad1aa  mov rsi,[rbp+0x728]
// Last instruction of the range:  0x67ad25e  ret
static inline void sub_67aa700_chunk_c40(ChunkState_67aa700_c40& s) {
    uintptr_t r12 = s.r12;
    uintptr_t r13 = s.r13;
    uintptr_t r14 = s.r14;
    uintptr_t r15 = s.r15;
    uintptr_t rax = s.rax;
    uintptr_t rbp = s.rbp;
    uintptr_t rbx = s.rbx;
    uintptr_t rdi = s.rdi;
    uintptr_t rsi = s.rsi;
    uintptr_t rcx = s.rcx;
    uintptr_t rdx = s.rdx;
    uintptr_t r8 = s.r8;
    uintptr_t r9 = s.r9;
    (void)r12; (void)r13; (void)r14; (void)r15;
    (void)rbx; (void)rdi; (void)r8; (void)r9;

    // 0x67ad1aa..0x67ad25f
    // 0x67ad1aa  mov rsi,[rbp+0x728]
    rsi = *reinterpret_cast<uintptr_t*>(rbp + 0x728);              // 0x67ad1aa  mov rsi,[rbp+0x728]
    // 0x67ad1b1  test rsi,rsi
    // 0x67ad1b4  je short 0x67AD1E1
    if (rsi == 0) {                                                // 0x67ad1b1  test rsi,rsi
                                                                   // 0x67ad1b4  je short 0x67AD1E1
        goto loc_67ad1e1;
    }
    // 0x67ad1b6  lock dec dword ptr [rsi+8]
    {
        volatile long* refcnt = reinterpret_cast<volatile long*>(rsi + 8);
        long new_val = _InterlockedDecrement(refcnt);              // 0x67ad1b6  lock dec dword ptr [rsi+8]
        (void)new_val;
        // 0x67ad1ba  jne short 0x67AD1E1
        if (new_val != 0) {                                        // 0x67ad1ba  jne short 0x67AD1E1
            goto loc_67ad1e1;
        }
    }
    // 0x67ad1bc  mov rax,[rsi]
    rax = *reinterpret_cast<uintptr_t*>(rsi);                      // 0x67ad1bc  mov rax,[rsi]
    // 0x67ad1bf  mov rax,[rax]
    rax = *reinterpret_cast<uintptr_t*>(rax);                      // 0x67ad1bf  mov rax,[rax]
    // 0x67ad1c2  mov rcx,rsi
    rcx = rsi;                                                     // 0x67ad1c2  mov rcx,rsi
    // 0x67ad1c5  call qword ptr [0xF99FFA0]  -> data_f99ffa0 (vcall slot 2)
    rax = data_f99ffa0(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx)); // 0x67ad1c5  call qword ptr [0xF99FFA0]
    // 0x67ad1cb  lock dec dword ptr [rsi+0xC]
    {
        volatile long* refcnt2 = reinterpret_cast<volatile long*>(rsi + 0xC);
        long new_val2 = _InterlockedDecrement(refcnt2);            // 0x67ad1cb  lock dec dword ptr [rsi+0xC]
        (void)new_val2;
        // 0x67ad1cf  jne short 0x67AD1E1
        if (new_val2 != 0) {                                       // 0x67ad1cf  jne short 0x67AD1E1
            goto loc_67ad1e1;
        }
    }
    // 0x67ad1d1  mov rax,[rsi]
    rax = *reinterpret_cast<uintptr_t*>(rsi);                      // 0x67ad1d1  mov rax,[rsi]
    // 0x67ad1d4  mov rax,[rax+8]
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);                  // 0x67ad1d4  mov rax,[rax+8]
    // 0x67ad1d8  mov rcx,rsi
    rcx = rsi;                                                     // 0x67ad1d8  mov rcx,rsi
    // 0x67ad1db  call qword ptr [0xF99FFA0]  -> data_f99ffa0 (vcall slot 2)
    rax = data_f99ffa0(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx)); // 0x67ad1db  call qword ptr [0xF99FFA0]

loc_67ad1e1:  // from 0x67ad1b4, 0x67ad1ba, 0x67ad1cf
    // 0x67ad1e1  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(0x1233E1B0);               // 0x67ad1e1  mov rcx,[0x1233E1B0]
    // 0x67ad1e8  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);                      // 0x67ad1e8  mov rax,[rcx]
    // 0x67ad1eb  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);               // 0x67ad1eb  mov rax,[rax+0x10]
    // 0x67ad1ef  movzx edx,byte ptr [rbp+0x756]
    rdx = *reinterpret_cast<uint8_t*>(rbp + 0x756);                // 0x67ad1ef  movzx edx,byte ptr [rbp+0x756]
    // 0x67ad1f6  call qword ptr [0xF99FFA0]  -> data_f99ffa0 (vcall slot 2) -- RETURN VALUE
    rax = data_f99ffa0(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx)); // 0x67ad1f6  call qword ptr [0xF99FFA0]
    // 0x67ad1fc  nop                                                // 0x67ad1fc  nop

    // Epilogue: xmm restores (not modeled in GP state; executed for side effect on real hardware)
    // 0x67ad1fd  movaps xmm6,[rbp+0x760]
    // 0x67ad204  movaps xmm7,[rbp+0x770]
    // 0x67ad20b  movaps xmm8,[rbp+0x780]
    // 0x67ad213  movaps xmm9,[rbp+0x790]
    // 0x67ad21b  movaps xmm10,[rbp+0x7A0]
    // 0x67ad223  movaps xmm11,[rbp+0x7B0]
    // 0x67ad22b  movaps xmm12,[rbp+0x7C0]
    // 0x67ad233  movaps xmm13,[rbp+0x7D0]
    // 0x67ad23b  movaps xmm14,[rbp+0x7E0]
    // 0x67ad243  movaps xmm15,[rbp+0x7F0]
    // In lifted C++ these are no-ops for GP state; the real registers are restored when
    // the assembled function returns to the game.

    // 0x67ad24b  add rsp,0x888
    // rsp = rbp - 0x80 + 0x888 = rbp + 0x808 (implicit; not in state)

    // 0x67ad252  pop rbx
    // rbx = [rsp] = [rbp + 0x808]; rsp += 8
    rbx = *reinterpret_cast<uintptr_t*>(rbp + 0x808);              // 0x67ad252  pop rbx
    // 0x67ad253  pop rdi
    rdi = *reinterpret_cast<uintptr_t*>(rbp + 0x810);              // 0x67ad253  pop rdi
    // 0x67ad254  pop rsi
    rsi = *reinterpret_cast<uintptr_t*>(rbp + 0x818);              // 0x67ad254  pop rsi
    // 0x67ad255  pop r12
    r12 = *reinterpret_cast<uintptr_t*>(rbp + 0x820);              // 0x67ad255  pop r12
    // 0x67ad257  pop r13
    r13 = *reinterpret_cast<uintptr_t*>(rbp + 0x828);              // 0x67ad257  pop r13
    // 0x67ad259  pop r14
    r14 = *reinterpret_cast<uintptr_t*>(rbp + 0x830);              // 0x67ad259  pop r14
    // 0x67ad25b  pop r15
    r15 = *reinterpret_cast<uintptr_t*>(rbp + 0x838);              // 0x67ad25b  pop r15
    // 0x67ad25d  pop rbp
    rbp = *reinterpret_cast<uintptr_t*>(rbp + 0x840);              // 0x67ad25d  pop rbp

    // 0x67ad25e  ret  -- function returns with rax; assembled function will return s.rax

    s.r12 = r12;
    s.r13 = r13;
    s.r14 = r14;
    s.r15 = r15;
    s.rax = rax;
    s.rbp = rbp;
    s.rbx = rbx;
    s.rdi = rdi;
    s.rsi = rsi;
    s.rcx = rcx;
    s.rdx = rdx;
    s.r8 = r8;
    s.r9 = r9;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x67ad1aa..0x67ad25f);
// first instruction of the range: 0x67ad1aa  mov rsi,[rbp+0x728]
// last instruction of the range:  0x67ad25e  ret
// calls in the range (three vcalls through data_f99ffa0):
0x67ad1aa  mov rsi,[rbp+0x728]
0x67ad1b1  test rsi,rsi
0x67ad1b4  je short 0x67AD1E1
0x67ad1b6  lock dec dword ptr [rsi+8]
0x67ad1ba  jne short 0x67AD1E1
0x67ad1bc  mov rax,[rsi]
0x67ad1bf  mov rax,[rax]
0x67ad1c2  mov rcx,rsi
0x67ad1c5  call qword ptr [0xF99FFA0]
0x67ad1cb  lock dec dword ptr [rsi+0xC]
0x67ad1cf  jne short 0x67AD1E1
0x67ad1d1  mov rax,[rsi]
0x67ad1d4  mov rax,[rax+8]
0x67ad1d8  mov rcx,rsi
0x67ad1db  call qword ptr [0xF99FFA0]
0x67ad1e1  mov rcx,[0x1233E1B0]
0x67ad1e8  mov rax,[rcx]
0x67ad1eb  mov rax,[rax+0x10]
0x67ad1ef  movzx edx,byte ptr [rbp+0x756]
0x67ad1f6  call qword ptr [0xF99FFA0]
0x67ad1fc  nop
0x67ad1fd  movaps xmm6,[rbp+0x760]
0x67ad204  movaps xmm7,[rbp+0x770]
0x67ad20b  movaps xmm8,[rbp+0x780]
0x67ad213  movaps xmm9,[rbp+0x790]
0x67ad21b  movaps xmm10,[rbp+0x7A0]
0x67ad223  movaps xmm11,[rbp+0x7B0]
0x67ad22b  movaps xmm12,[rbp+0x7C0]
0x67ad233  movaps xmm13,[rbp+0x7D0]
0x67ad23b  movaps xmm14,[rbp+0x7E0]
0x67ad243  movaps xmm15,[rbp+0x7F0]
0x67ad24b  add rsp,0x888
0x67ad252  pop rbx
0x67ad253  pop rdi
0x67ad254  pop rsi
0x67ad255  pop r12
0x67ad257  pop r13
0x67ad259  pop r14
0x67ad25b  pop r15
0x67ad25d  pop rbp
0x67ad25e  ret
#endif
