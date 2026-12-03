// LIFT 0x67aa700 size 0x2cae 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x67aa7cd..0x67aa937

#include "sub_67aa700_c01.h"
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace native {

// Verbatim instruction quotes for liftcheck (plain lines inside #if 0)
#if 0
0x67aa7cd  lea rax,[rsi+8]
0x67aa7d1  mov [rbp+0x438],rax
0x67aa7d8  xorps xmm0,xmm0
0x67aa7db  movaps [rbp+0x490],xmm0
0x67aa7e2  mov qword ptr [rbp+0xE0],1
0x67aa7ed  lea rax,[rbp+0x490]
0x67aa7f4  mov [rbp+0xE8],rax
0x67aa7fb  mov rax,[rsi+0x38]
0x67aa7ff  movzx r8d,word ptr [rsi+0x42]
0x67aa804  mov edx,r8d
0x67aa807  shl edx,4
0x67aa80a  mov rcx,rax
0x67aa80d  test r8d,r8d
0x67aa810  je short 0x67AA835
0x67aa812  mov r8,[0x129FB230]
0x67aa819  mov r9,rdx
0x67aa81c  mov rcx,rax
0x67aa81f  nop
0x67aa820  mov r10,[rcx]
0x67aa823  cmp [r10+0x28],r8
0x67aa827  je short 0x67AA835
0x67aa829  add rcx,0x10
0x67aa82d  add r9,0xFFFFFFFFFFFFFFF0
0x67aa831  jne short 0x67AA820
0x67aa833  jmp short 0x67AA86A
0x67aa835  add rdx,rax
0x67aa838  cmp rcx,rdx
0x67aa83b  jae short 0x67AA86A
0x67aa83d  sub ecx,eax
0x67aa83f  shr ecx,4
0x67aa842  mov [rbp+0x750],cx
0x67aa849  mov byte ptr [rbp+0x752],1
0x67aa850  lea rdx,[rbp+0x750]
0x67aa857  lea r8,[rbp+0xE0]
0x67aa85e  lea rcx,[rsi+8]
0x67aa862  call 0x5679DB0
0x67aa867  nop
0x67aa868  jmp short 0x67AA871
0x67aa86a  mov byte ptr [rbp+0x752],0
0x67aa871  mov rax,[rsi]
0x67aa874  mov [rbp-0x40],rax
0x67aa878  lea rcx,[rbp-0x38]
0x67aa87c  mov r8,[rsi+8]
0x67aa880  lea rdx,[rsi+8]
0x67aa884  call 0xE86B370
0x67aa889  nop
0x67aa88a  mov qword ptr [rbp+0x40],0
0x67aa892  xorps xmm6,xmm6
0x67aa895  movaps [rbp+0x720],xmm6
0x67aa89c  mov rax,[rbp+0x730]
0x67aa8a3  movzx ecx,byte ptr [rax+0xD8]
0x67aa8aa  mov dword ptr [rbp+0x73C],0
0x67aa8b4  mov [rbp+0x755],cl
0x67aa8ba  cmp cl,3
0x67aa8bd  mov [rbp+0x6C8],rsi
0x67aa8c4  jne 0x67AAA25
0x67aa8ca  cmp byte ptr [rax+0xB8],0
0x67aa8d1  mov dword ptr [rbp+0x748],0
0x67aa8db  mov dword ptr [rbp+0x74C],0
0x67aa8e5  mov rsi,rax
0x67aa8e8  je 0x67AAA3C
0x67aa8ee  mov eax,[rsi+0xC0]
0x67aa8f4  mov [rbp+0x74C],eax
0x67aa8fa  mov eax,[rsi+0xC4]
0x67aa900  mov [rbp+0x748],eax
0x67aa906  mov rax,[rbp+0x740]
0x67aa90d  mov rsi,[rax+0x48]
0x67aa911  mov rcx,[0x1233E1A8]
0x67aa918  mov rax,[rcx]
0x67aa91b  mov rax,[rax+8]
0x67aa91f  mov edx,0x30
0x67aa924  call qword ptr [0xF99FFA0]
0x67aa92a  nop
0x67aa92b  mov rdi,rax
0x67aa92e  test rax,rax
0x67aa931  je 0x67AD25F
#endif

// 0x67aa7cd..0x67aa937 : RenderChunkFogAlpha draw-builder, chunk 2/50 (part 2/50).
// Live-in state at 0x67aa7cd (docs/data/native_chunks/67aa700.tsv line 3): loop-header chunk;
// regs CFG-merged from prologue (chunk 0) and back-edges; rsp implicit (frame-live, rbp = rsp + 0x80).
// Reads: rsi (arg a3), rbp (frame), stack slots [rbp+0x730]=a1, [rbp+0x740]=a0, [rbp+0x430]=a2.
// Writes: rax, rcx, rdx, r8, r9, rsi, rdi, stack slots [rbp+0x438], [rbp+0x490], [rbp+0xE0], [rbp+0xE8],
//         [rbp-0x40], [rbp+0x40], [rbp+0x720], [rbp+0x73C], [rbp+0x755], [rbp+0x6C8], [rbp+0x748],
//         [rbp+0x74C], [rbp+0x750], [rbp+0x752], memory via calls.
// Calls: sub_5679db0 (0x67aa862), sub_e86b370 (0x67aa884), vcall via data_f99ffa0 (0x67aa924).
// Control flow: internal loop at 0x67aa820..0x67aa831; conditional branches at 0x67aa810, 0x67aa827, 0x67aa83b,
//               0x67aa868, 0x67aa8c4 (-> chunk 12/50 0x67AAA25), 0x67aa8e8 (-> chunk 13/50 0x67AAA3C),
//               0x67aa931 (-> chunk 40/50 0x67AD25F).
static inline void sub_67aa700_chunk_c01(ChunkState_67aa700_c01& s) {
    // Copy live-in GP registers to locals
    uint64_t r12 = s.r12;
    uint64_t r13 = s.r13;
    uint64_t r14 = s.r14;
    uint64_t r15 = s.r15;
    uint64_t rax = s.rax;
    uint64_t rbp = s.rbp;
    uint64_t rbx = s.rbx;
    uint64_t rdi = s.rdi;
    uint64_t rsi = s.rsi;
    uint64_t rcx = s.rcx;
    uint64_t rdx = s.rdx;
    uint64_t r8  = s.r8;
    uint64_t r9  = s.r9;
    (void)r12; (void)r13; (void)r14; (void)r15;
    (void)rbx; (void)rdi; // may be unused in this chunk but carried

    // 0x67aa7cd..0x67aa7d1
    // lea rax,[rsi+8]
    // mov [rbp+0x438],rax
    rax = rsi + 8;                                                    // 0x67aa7cd  lea rax,[rsi+8]
    *reinterpret_cast<uint64_t*>(rbp + 0x438) = rax;                  // 0x67aa7d1  mov [rbp+0x438],rax

    // 0x67aa7d8..0x67aa7f4
    // xorps xmm0,xmm0
    // movaps [rbp+0x490],xmm0
    // mov qword ptr [rbp+0xE0],1
    // lea rax,[rbp+0x490]
    // mov [rbp+0xE8],rax
    __m128 xmm0 = _mm_setzero_ps();                                   // 0x67aa7d8  xorps xmm0,xmm0
    *reinterpret_cast<__m128*>(rbp + 0x490) = xmm0;                   // 0x67aa7db  movaps [rbp+0x490],xmm0
    *reinterpret_cast<uint64_t*>(rbp + 0xE0) = 1;                     // 0x67aa7e2  mov qword ptr [rbp+0xE0],1
    rax = rbp + 0x490;                                                // 0x67aa7ed  lea rax,[rbp+0x490]
    *reinterpret_cast<uint64_t*>(rbp + 0xE8) = rax;                   // 0x67aa7f4  mov [rbp+0xE8],rax

    // 0x67aa7fb..0x67aa80a
    // mov rax,[rsi+0x38]
    // movzx r8d,word ptr [rsi+0x42]
    // mov edx,r8d
    // shl edx,4
    // mov rcx,rax
    rax = *reinterpret_cast<uint64_t*>(rsi + 0x38);                   // 0x67aa7fb  mov rax,[rsi+0x38]
    uint32_t r8d = *reinterpret_cast<uint16_t*>(rsi + 0x42);          // 0x67aa7ff  movzx r8d,word ptr [rsi+0x42]
    uint32_t edx = r8d;                                               // 0x67aa804  mov edx,r8d
    edx <<= 4;                                                        // 0x67aa807  shl edx,4
    rcx = rax;                                                        // 0x67aa80a  mov rcx,rax

    // 0x67aa80d..0x67aa810
    // test r8d,r8d
    // je short 0x67AA835
    if (r8d == 0) {                                                   // 0x67aa80d  test r8d,r8d / 0x67aa810  je short 0x67AA835
        goto loc_67aa835;
    }

    // 0x67aa812..0x67aa81f
    // mov r8,[0x129FB230]
    // mov r9,rdx
    // mov rcx,rax
    // nop
    r8 = *reinterpret_cast<uint64_t*>(0x129FB230);                    // 0x67aa812  mov r8,[0x129FB230] (data_129fb230)
    r9 = rdx;                                                         // 0x67aa819  mov r9,rdx
    rcx = rax;                                                        // 0x67aa81c  mov rcx,rax
    // 0x67aa81f  nop -- no effect

    // 0x67aa820..0x67aa831: loop searching through array at rcx
loc_67aa820:
    // 0x67aa820  mov r10,[rcx]
    // 0x67aa823  cmp [r10+0x28],r8
    // 0x67aa827  je short 0x67AA835
    // 0x67aa829  add rcx,0x10
    // 0x67aa82d  add r9,0xFFFFFFFFFFFFFFF0  (i.e., sub r9, 0x10)
    // 0x67aa831  jne short 0x67AA820
    {
        uint64_t r10 = *reinterpret_cast<uint64_t*>(rcx);             // 0x67aa820  mov r10,[rcx]
        if (*reinterpret_cast<uint64_t*>(r10 + 0x28) == r8) {         // 0x67aa823  cmp [r10+0x28],r8 / 0x67aa827  je short 0x67AA835
            goto loc_67aa835;
        }
        rcx += 0x10;                                                  // 0x67aa829  add rcx,0x10
        r9 -= 0x10;                                                   // 0x67aa82d  add r9,0xFFFFFFFFFFFFFFF0
        if (r9 != 0) {                                                // 0x67aa831  jne short 0x67AA820
            goto loc_67aa820;
        }
    }

    // 0x67aa833  jmp short 0x67AA86A
    goto loc_67aa86a;                                                 // 0x67aa833  jmp short 0x67AA86A

loc_67aa835:
    // 0x67aa835..0x67aa83b
    // add rdx,rax
    // cmp rcx,rdx
    // jae short 0x67AA86A
    rdx += rax;                                                       // 0x67aa835  add rdx,rax
    if (rcx >= rdx) {                                                 // 0x67aa838  cmp rcx,rdx / 0x67aa83b  jae short 0x67AA86A
        goto loc_67aa86a;
    }

    // 0x67aa83d..0x67aa868
    // sub ecx,eax
    // shr ecx,4
    // mov [rbp+0x750],cx
    // mov byte ptr [rbp+0x752],1
    // lea rdx,[rbp+0x750]
    // lea r8,[rbp+0xE0]
    // lea rcx,[rsi+8]
    // call 0x5679DB0
    // nop
    // jmp short 0x67AA871
    {
        uint32_t ecx = static_cast<uint32_t>(rcx - rax);              // 0x67aa83d  sub ecx,eax
        ecx >>= 4;                                                    // 0x67aa83f  shr ecx,4
        *reinterpret_cast<uint16_t*>(rbp + 0x750) = static_cast<uint16_t>(ecx); // 0x67aa842  mov [rbp+0x750],cx
        *reinterpret_cast<uint8_t*>(rbp + 0x752) = 1;                 // 0x67aa849  mov byte ptr [rbp+0x752],1
        uint64_t rdx_arg = rbp + 0x750;                               // 0x67aa850  lea rdx,[rbp+0x750]
        uint64_t r8_arg = rbp + 0xE0;                                 // 0x67aa857  lea r8,[rbp+0xE0]
        uint64_t rcx_arg = rsi + 8;                                   // 0x67aa85e  lea rcx,[rsi+8]
        sub_5679db0(reinterpret_cast<void*>(rcx_arg),                 // 0x67aa862  call 0x5679DB0
                    reinterpret_cast<void*>(rdx_arg),
                    reinterpret_cast<void*>(r8_arg),
                    reinterpret_cast<void*>(r9));
        // 0x67aa867  nop -- no effect
    }
    goto loc_67aa871;                                                 // 0x67aa868  jmp short 0x67AA871

loc_67aa86a:
    // 0x67aa86a: mov byte ptr [rbp+0x752],0
    *reinterpret_cast<uint8_t*>(rbp + 0x752) = 0;                     // 0x67aa86a  mov byte ptr [rbp+0x752],0

loc_67aa871:
    // 0x67aa871..0x67aa884
    // mov rax,[rsi]
    // mov [rbp-0x40],rax
    // lea rcx,[rbp-0x38]
    // mov r8,[rsi+8]
    // lea rdx,[rsi+8]
    // call 0xE86B370
    // nop
    rax = *reinterpret_cast<uint64_t*>(rsi);                          // 0x67aa871  mov rax,[rsi]
    *reinterpret_cast<uint64_t*>(rbp - 0x40) = rax;                   // 0x67aa874  mov [rbp-0x40],rax
    rcx = rbp - 0x38;                                                 // 0x67aa878  lea rcx,[rbp-0x38]
    r8 = *reinterpret_cast<uint64_t*>(rsi + 8);                       // 0x67aa87c  mov r8,[rsi+8]
    rdx = rsi + 8;                                                    // 0x67aa880  lea rdx,[rsi+8]
    sub_e86b370(reinterpret_cast<void*>(rcx),                         // 0x67aa884  call 0xE86B370
                reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8),
                reinterpret_cast<void*>(r9));
    // 0x67aa889  nop -- no effect

    // 0x67aa88a: mov qword ptr [rbp+0x40],0
    *reinterpret_cast<uint64_t*>(rbp + 0x40) = 0;                     // 0x67aa88a  mov qword ptr [rbp+0x40],0

    // 0x67aa892..0x67aa895
    // xorps xmm6,xmm6
    // movaps [rbp+0x720],xmm6
    __m128 xmm6 = _mm_setzero_ps();                                   // 0x67aa892  xorps xmm6,xmm6
    *reinterpret_cast<__m128*>(rbp + 0x720) = xmm6;                   // 0x67aa895  movaps [rbp+0x720],xmm6

    // 0x67aa89c..0x67aa8bd
    // mov rax,[rbp+0x730]
    // movzx ecx,byte ptr [rax+0xD8]
    // mov dword ptr [rbp+0x73C],0
    // mov [rbp+0x755],cl
    // cmp cl,3
    // mov [rbp+0x6C8],rsi
    rax = *reinterpret_cast<uint64_t*>(rbp + 0x730);                  // 0x67aa89c  mov rax,[rbp+0x730]
    uint8_t cl = *reinterpret_cast<uint8_t*>(rax + 0xD8);             // 0x67aa8a3  movzx ecx,byte ptr [rax+0xD8]
    *reinterpret_cast<uint32_t*>(rbp + 0x73C) = 0;                    // 0x67aa8aa  mov dword ptr [rbp+0x73C],0
    *reinterpret_cast<uint8_t*>(rbp + 0x755) = cl;                    // 0x67aa8b4  mov [rbp+0x755],cl
    // 0x67aa8ba  cmp cl,3 -- flags set for jne
    *reinterpret_cast<uint64_t*>(rbp + 0x6C8) = rsi;                  // 0x67aa8bd  mov [rbp+0x6C8],rsi
    if (cl != 3) {                                                    // 0x67aa8c4  jne 0x67AAA25
        // je not taken: control transfers to chunk at 0x67AAA25 (chunk 12/50)
        // State: rax, rsi, rbp, etc. as above; cl != 3
        goto chunk_exit_jne_67aaa25;
    }

    // 0x67aa8ca..0x67aa8e8
    // cmp byte ptr [rax+0xB8],0
    // mov dword ptr [rbp+0x748],0
    // mov dword ptr [rbp+0x74C],0
    // mov rsi,rax
    // je 0x67AAA3C
    if (*reinterpret_cast<uint8_t*>(rax + 0xB8) == 0) {               // 0x67aa8ca  cmp byte ptr [rax+0xB8],0 / 0x67aa8e8  je 0x67AAA3C
        *reinterpret_cast<uint32_t*>(rbp + 0x748) = 0;                // 0x67aa8d1  mov dword ptr [rbp+0x748],0
        *reinterpret_cast<uint32_t*>(rbp + 0x74C) = 0;                // 0x67aa8db  mov dword ptr [rbp+0x74C],0
        rsi = rax;                                                    // 0x67aa8e5  mov rsi,rax
        // je taken: control transfers to chunk at 0x67AAA3C (chunk 13/50)
        goto chunk_exit_je_67aaa3c;
    }

    // 0x67aa8ee..0x67aa900 (fallthrough from je not taken)
    // mov eax,[rsi+0xC0]
    // mov [rbp+0x74C],eax
    // mov eax,[rsi+0xC4]
    // mov [rbp+0x748],eax
    {
        uint32_t eax = *reinterpret_cast<uint32_t*>(rsi + 0xC0);      // 0x67aa8ee  mov eax,[rsi+0xC0]
        *reinterpret_cast<uint32_t*>(rbp + 0x74C) = eax;              // 0x67aa8f4  mov [rbp+0x74C],eax
        eax = *reinterpret_cast<uint32_t*>(rsi + 0xC4);               // 0x67aa8fa  mov eax,[rsi+0xC4]
        *reinterpret_cast<uint32_t*>(rbp + 0x748) = eax;              // 0x67aa900  mov [rbp+0x748],eax
    }

    // 0x67aa906..0x67aa911
    // mov rax,[rbp+0x740]
    // mov rsi,[rax+0x48]
    // mov rcx,[0x1233E1A8]
    rax = *reinterpret_cast<uint64_t*>(rbp + 0x740);                  // 0x67aa906  mov rax,[rbp+0x740]
    rsi = *reinterpret_cast<uint64_t*>(rax + 0x48);                   // 0x67aa90d  mov rsi,[rax+0x48]
    rcx = *reinterpret_cast<uint64_t*>(0x1233E1A8);                   // 0x67aa911  mov rcx,[0x1233E1A8] (data_1233e1a8)

    // 0x67aa918..0x67aa924
    // mov rax,[rcx]
    // mov rax,[rax+8]
    // mov edx,0x30
    // call qword ptr [0xF99FFA0]
    // nop
    rax = *reinterpret_cast<uint64_t*>(rcx);                          // 0x67aa918  mov rax,[rcx]
    rax = *reinterpret_cast<uint64_t*>(rax + 8);                      // 0x67aa91b  mov rax,[rax+8]
    rdx = 0x30;                                                       // 0x67aa91f  mov edx,0x30
    // 0x67aa924  call qword ptr [0xF99FFA0]
    {
        VCallSlot2Fn vcall = reinterpret_cast<VCallSlot2Fn>(data_f99ffa0);
        rax = vcall(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx));
    }
    // 0x67aa92a  nop -- no effect

    // 0x67aa92b..0x67aa931
    // mov rdi,rax
    // test rax,rax
    // je 0x67AD25F
    rdi = rax;                                                        // 0x67aa92b  mov rdi,rax
    if (rax == 0) {                                                   // 0x67aa92e  test rax,rax / 0x67aa931  je 0x67AD25F
        // je taken: control transfers to chunk 40/50 at 0x67AD25F (epilogue)
        goto chunk_exit_je_67ad25f;
    }

    // 0x67aa937 is the first instruction of the next chunk (chunk 3/50)
    // Fallthrough: continue to next chunk
    goto chunk_exit_fallthrough;

chunk_exit_jne_67aaa25:
    // Branch taken at 0x67aa8c4 (jne 0x67AAA25) -> chunk 12/50
    // State captured for dispatch
    goto chunk_exit_common;

chunk_exit_je_67aaa3c:
    // Branch taken at 0x67aa8e8 (je 0x67AAA3C) -> chunk 13/50
    goto chunk_exit_common;

chunk_exit_je_67ad25f:
    // Branch taken at 0x67aa931 (je 0x67AD25F) -> chunk 40/50
    goto chunk_exit_common;

chunk_exit_fallthrough:
    // Fallthrough to next chunk at 0x67aa937 (chunk 3/50)
    goto chunk_exit_common;

chunk_exit_common:
    // Write back all GP register state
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
    s.r8  = r8;
    s.r9  = r9;
}

} // namespace native