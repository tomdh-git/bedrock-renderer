// LIFT 0xe870870 size 0x2d7a 1.26.62.01 Material::parseBody
// CHUNK 0xe87216f..0xe8730eb
// Unit U-EX2.e870870.c14: chunk 15/48 -- per-pass parsing block (buffers, uniforms, properties, passes,
// variants, shaders; per-stage platform pick). Translates every instruction in 0xe87216f..0xe8730eb.
// The step function is `static inline`; the live state is passed in ChunkState_e870870_c14 (declared in
// sub_e870870_chunk_c14.h, documented in docs/functions/e870870.md section 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/sub_e870870_chunk_c14.h"

namespace native {
namespace d3d12 {

// Static inline step function for chunk 0xe87216f..0xe8730eb.
// First instruction: 0xe87216f lea rdx,[rbp+0x320]. Last instruction: 0xe8730e6 jmp 0xE87214A.
// Range end 0xe8730eb exclusive.
// Live-in [V]: r13=this (Material*), rsi=stream (std::istream&), r15d=maxPlatform (u8), r14 = loop index;
// frame [rsp,rsp+0x4a8], rbp=rsp+0x80.
// Frame model: &state->frame[0x80+X] aliases [rbp+X]; &state->frame[0x80-X] aliases [rbp-X].
static inline void chunk_e870870_c14_step(ChunkState_e870870_c14* state) {
    ChunkState_e870870_c14& s = *state;

    // Local register models for scratch GPRs used within the chunk.
    uint64_t rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    // Live-in register values [V 0xe8708aa mov r13,rcx; 0xe8708a7 mov ssi,rdx; 0xe8708a4 mov r15d,r8d]:
    r13 = reinterpret_cast<uint64_t>(s.r13_this);
    rsi = reinterpret_cast<uint64_t>(s.rsi_stream);
    r15 = s.r15d_maxPlatform;
    r14 = s.r14;
    r12 = s.r12;
    rdi = s.rdi;
    rbx = s.rbx;
    // Frame base alias: frm[k] == [rbp + k]. frm points at &s.frame[0x80] so [rbp+X] = frm[X]
    // and [rbp-X] = frm[-X] (all within the 0x480-byte frame model [V]).
    std::uint8_t* const frm = reinterpret_cast<std::uint8_t*>(&s.frame[0x80]);

    // 0xe87216f..0xe8730eb -- per-pass parsing block (chunk c14, part 15/48)
    // First instruction: 0xe87216f lea rdx,[rbp+0x320]. Last instruction: 0xe8730e6 jmp 0xE87214A.

    // 0xe87216f  lea rdx,[rbp+0x320]
    rdx = reinterpret_cast<uint64_t>(frm + 0x320);
    // 0xe872176  mov rcx,rsi
    rcx = rsi;
    // 0xe872179  call 0xE874EA0
    if (!sub_e874ea0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx))) return; // -> chunk c12 on read failure
    // 0xe87217e  test al,al
    // 0xe872180  je short 0xE872147
    // 0xe872182  mov rax,[rbp+0x3D0]
    rax = *reinterpret_cast<uint64_t*>(frm + 0x3D0);
    // 0xe872189  lea r14,[rax+0xD0]
    r14 = rax + 0xD0;
    // 0xe872190  xor edi,edi
    rdi = 0;
    // 0xe872192  xorps xmm6,xmm6
    // (xmm6 = 0, transient; not modeled)
    // 0xe872195  lea r12,[rbp+0x340]
    r12 = reinterpret_cast<uint64_t>(frm + 0x340);
    // 0xe87219c  lea r15,[rbp+0x1C0]
    r15 = reinterpret_cast<uint64_t>(frm + 0x1C0);
    // 0xe8721a3  lea r13,[rbp+0x2D0]
    r13 = reinterpret_cast<uint64_t>(frm + 0x2D0);
    // 0xe8721aa  jmp short 0xE8721B7
    goto loc_e8721b7;

loc_e8721ac:
    // 0xe8721ac  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx));
loc_e8721b1:
    // 0xe8721b1  inc edi
    rdi++;
    // 0xe8721b3  test bl,bl
    // 0xe8721b5  je short 0xE872147
    if ((rbx & 0xFF) == 0) return; // -> chunk c12 on read failure
loc_e8721b7:
    // 0xe8721b7  cmp di,[rbp+0x320]
    // 0xe8721be  jae 0xE8723A4
    if (static_cast<uint16_t>(rdi) >= *reinterpret_cast<uint16_t*>(frm + 0x320)) goto loc_e8723a4;
    // 0xe8721c4  movaps [rbp+0x340],xmm6
    *reinterpret_cast<uint64_t*>(frm + 0x340) = 0;
    *reinterpret_cast<uint64_t*>(frm + 0x348) = 0;
    // 0xe8721cb  mov qword ptr [rbp+0x350],0
    *reinterpret_cast<uint64_t*>(frm + 0x350) = 0;
    // 0xe8721d6  mov qword ptr [rbp+0x358],0xF
    *reinterpret_cast<uint64_t*>(frm + 0x358) = 0xF;
    // 0xe8721e1  movaps [rbp+0x100],xmm6
    *reinterpret_cast<uint64_t*>(frm + 0x100) = 0;
    *reinterpret_cast<uint64_t*>(frm + 0x108) = 0;
    // 0xe8721e8  mov qword ptr [rbp+0x110],0
    *reinterpret_cast<uint64_t*>(frm + 0x110) = 0;
    // 0xe8721f3  mov qword ptr [rbp+0x118],0xF
    *reinterpret_cast<uint64_t*>(frm + 0x118) = 0xF;
    // 0xe8721fe  mov rcx,rsi
    rcx = rsi;
    // 0xe872201  mov rdx,r12
    rdx = r12;
    // 0xe872204  call 0xE8706B0
    if (!sub_e8706b0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx))) goto loc_e87238c;
    // 0xe872209  nop
    // 0xe87220a  test al,al
    // 0xe87220c  je 0xE87238C
    // 0xe872212  mov rcx,rsi
    rcx = rsi;
    // 0xe872215  lea rdx,[rbp+0x100]
    rdx = reinterpret_cast<uint64_t>(frm + 0x100);
    // 0xe87221c  call 0xE8706B0
    if (!sub_e8706b0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx))) goto loc_e87238c;
    // 0xe872221  nop
    // 0xe872222  test al,al
    // 0xe872224  je 0xE87238C
    // 0xe87222a  mov rcx,r15
    rcx = r15;
    // 0xe87222d  mov rdx,r12
    rdx = r12;
    // 0xe872230  lea r8,[rbp+0x100]
    r8 = reinterpret_cast<uint64_t>(frm + 0x100);
    // 0xe872237  call 0x3643B0
    {
        native::Boundary<void, void*, void*, void*, void*> sub_3643b0("sub_3643b0");
        sub_3643b0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), nullptr);
    }
    // 0xe87223c  nop
    // 0xe87223d  mov rcx,r14
    rcx = r14;
    // 0xe872240  mov rdx,r13
    rdx = r13;
    // 0xe872243  mov r8,r15
    r8 = r15;
    // 0xe872246  call 0x3DC0E0
    {
        native::Boundary<void, void*, void*, void*, void*> sub_3dc0e0("sub_3dc0e0");
        sub_3dc0e0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), nullptr);
    }
    // 0xe87224b  nop
    // 0xe87224c  movzx ebx,byte ptr [rbp+0x2D8]
    rbx = frm[0x2D8];
    // 0xe872253  mov rax,[rbp+0x1F8]
    rax = *reinterpret_cast<uint64_t*>(frm + 0x1F8);
    // 0xe87225a  cmp rax,0x10
    // 0xe87225e  jb short 0xE872298
    if (rax < 0x10) goto loc_e872298;
    // 0xe872260  mov rcx,[rbp+0x1E0]
    rcx = *reinterpret_cast<uint64_t*>(frm + 0x1E0);
    // 0xe872267  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xe87226b  cmp rdx,0x1000
    // 0xe872272  jb short 0xE872293
    if (rdx < 0x1000) goto loc_e872293;
    // 0xe872274  mov r8,[rcx-8]
    r8 = *reinterpret_cast<uint64_t*>(rcx - 8);
    // 0xe872278  add rcx,0xFFFFFFFFFFFFFFF8
    rcx += 0xFFFFFFFFFFFFFFF8ull;
    // 0xe87227c  sub rcx,r8
    rcx -= r8;
    // 0xe87227f  cmp rcx,0x20
    // 0xe872283  jae 0xE872101
    if (rcx >= 0x20) return; // -> chunk c05 (0xe872101), outside this chunk
    // 0xe872289  add rax,0x28
    rax += 0x28;
    // 0xe87228d  mov rdx,rax
    rdx = rax;
    // 0xe872290  mov rcx,r8
    rcx = r8;

loc_e872293:
    // 0xe872293  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx));

loc_e872298:
    // 0xe872298  mov qword ptr [rbp+0x1F0],0
    *reinterpret_cast<uint64_t*>(frm + 0x1F0) = 0;
    // 0xe8722a3  mov qword ptr [rbp+0x1F8],0xF
    *reinterpret_cast<uint64_t*>(frm + 0x1F8) = 0xF;
    // 0xe8722ae  mov byte ptr [rbp+0x1E0],0
    frm[0x1E0] = 0;
    // 0xe8722b5  mov rax,[rbp+0x1D8]
    rax = *reinterpret_cast<uint64_t*>(frm + 0x1D8);
    // 0xe8722bc  cmp rax,0x10
    // 0xe8722c0  jb short 0xE8722FA
    if (rax < 0x10) goto loc_e8722fa;
    // 0xe8722c2  mov rcx,[rbp+0x1C0]
    rcx = *reinterpret_cast<uint64_t*>(frm + 0x1C0);
    // 0xe8722c9  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xe8722cd  cmp rdx,0x1000
    // 0xe8722d4  jb short 0xE8722F5
    if (rdx < 0x1000) goto loc_e8722f5;
    // 0xe8722d6  mov r8,[rcx-8]
    r8 = *reinterpret_cast<uint64_t*>(rcx - 8);
    // 0xe8722da  add rcx,0xFFFFFFFFFFFFFFF8
    rcx += 0xFFFFFFFFFFFFFFF8ull;
    // 0xe8722de  sub rcx,r8
    rcx -= r8;
    // 0xe8722e1  cmp rcx,0x20
    // 0xe8722e5  jae 0xE872101
    if (rcx >= 0x20) return; // -> chunk c05 (0xe872101), outside this chunk
    // 0xe8722eb  add rax,0x28
    rax += 0x28;
    // 0xe8722ef  mov rdx,rax
    rdx = rax;
    // 0xe8722f2  mov rcx,r8
    rcx = r8;

loc_e8722f5:
    // 0xe8722f5  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx));

loc_e8722fa:
    // 0xe8722fa  mov rax,[rbp+0x118]
    rax = *reinterpret_cast<uint64_t*>(frm + 0x118);
    // 0xe872301  cmp rax,0x10
    // 0xe872305  jb short 0xE87233F
    if (rax < 0x10) goto loc_e87233f;
    // 0xe872307  mov rcx,[rbp+0x100]
    rcx = *reinterpret_cast<uint64_t*>(frm + 0x100);
    // 0xe87230e  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xe872312  cmp rdx,0x1000
    // 0xe872319  jb short 0xE87233A
    if (rdx < 0x1000) goto loc_e87233a;
    // 0xe87231b  mov r8,[rcx-8]
    r8 = *reinterpret_cast<uint64_t*>(rcx - 8);
    // 0xe87231f  add rcx,0xFFFFFFFFFFFFFFF8
    rcx += 0xFFFFFFFFFFFFFFF8ull;
    // 0xe872323  sub rcx,r8
    rcx -= r8;
    // 0xe872326  cmp rcx,0x20
    // 0xe87232a  jae 0xE872101
    if (rcx >= 0x20) return; // -> chunk c05 (0xe872101), outside this chunk
    // 0xe872330  add rax,0x28
    rax += 0x28;
    // 0xe872334  mov rdx,rax
    rdx = rax;
    // 0xe872337  mov rcx,r8
    rcx = r8;

loc_e87233a:
    // 0xe87233a  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx));

loc_e87233f:
    // 0xe87233f  mov rax,[rbp+0x358]
    rax = *reinterpret_cast<uint64_t*>(frm + 0x358);
    // 0xe872346  cmp rax,0x10
    // 0xe87234a  jb 0xE8721B1
    if (rax < 0x10) goto loc_e8721b1;
    // 0xe872350  mov rcx,[rbp+0x340]
    rcx = *reinterpret_cast<uint64_t*>(frm + 0x340);
    // 0xe872357  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xe87235b  cmp rdx,0x1000
    // 0xe872362  jb 0xE8721AC
    if (rdx < 0x1000) goto loc_e8721ac;
    // 0xe872368  mov r8,[rcx-8]
    r8 = *reinterpret_cast<uint64_t*>(rcx - 8);
    // 0xe87236c  add rcx,0xFFFFFFFFFFFFFFF8
    rcx += 0xFFFFFFFFFFFFFFF8ull;
    // 0xe872370  sub rcx,r8
    rcx -= r8;
    // 0xe872373  cmp rcx,0x20
    // 0xe872377  jae 0xE872101
    if (rcx >= 0x20) return; // -> chunk c05 (0xe872101), outside this chunk
    // 0xe87237d  add rax,0x28
    rax += 0x28;
    // 0xe872381  mov rdx,rax
    rdx = rax;
    // 0xe872384  mov rcx,r8
    rcx = r8;
    // 0xe872387  jmp 0xE8721AC
    goto loc_e8721ac;

loc_e87238c:
    // 0xe87238c  lea rcx,[rbp+0x100]
    rcx = reinterpret_cast<uint64_t>(frm + 0x100);
    // 0xe872393  call 0x73150
    {
        native::Boundary<void, void*> sub_73150("sub_73150");
        sub_73150(reinterpret_cast<void*>(rcx));
    }
    // 0xe872398  lea rcx,[rbp+0x340]
    rcx = reinterpret_cast<uint64_t>(frm + 0x340);
    // 0xe87239f  jmp 0xE872142
    return; // -> chunk c12 (0xe872142), outside this chunk

loc_e8723a4:
    // 0xe8723a4  mov rcx,[rbp+0x3D0]
    rcx = *reinterpret_cast<uint64_t*>(frm + 0x3D0);
    // 0xe8723ab  call 0xE875050
    if (!sub_e875050(reinterpret_cast<void*>(rcx))) return; // -> chunk c12 on read failure
    // 0xe8723b0  lea rdx,[rbp+0x322]
    rdx = reinterpret_cast<uint64_t>(frm + 0x322);
    // 0xe8723b7  mov rcx,rsi
    rcx = rsi;
    // 0xe8723ba  call 0xE874EA0
    if (!sub_e874ea0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx))) goto loc_e8723c4_taken;
    // 0xe8723bf  xor r14d,r14d
    r14 = 0;
    // 0xe8723c2  test al,al
    // 0xe8723c4  je 0xE87214A
loc_e8723c4_taken:
    return; // -> chunk c13 (0xe87214a), outside this chunk
    // 0xe8723ca  call 0xC25A1C0
    rax = sub_c25a1c0();
    // 0xe8723cf  mov [rbp+0x2C8],al
    frm[0x2C8] = static_cast<std::uint8_t>(rax);
    // 0xe8723d5  lea r15,[rbp+0x348]
    r15 = reinterpret_cast<uint64_t>(frm + 0x348);
    // 0xe8723dc  lea r12,[rbp+0x368]
    r12 = reinterpret_cast<uint64_t>(frm + 0x368);
    // 0xe8723e3  xorps xmm6,xmm6
    // (xmm6 = 0, transient; not modeled)
    // 0xe8723e6  lea rdi,[rbp+0x1C0]
    rdi = reinterpret_cast<uint64_t>(frm + 0x1C0);
    // 0xe8723ed  jmp short 0xE87240A
    goto loc_e87240a;

loc_e8723ef:
    // 0xe8723ef  add rax,0x28
    rax += 0x28;
    // 0xe8723f3  mov rdx,rax
    rdx = rax;
    // 0xe8723f6  mov rcx,r8
    rcx = r8;

loc_e8723f9:
    // 0xe8723f9  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx));

loc_e8723fe:
    // 0xe8723fe  inc r14d
    r14++;
    // 0xe872401  test r13b,r13b
    // 0xe872404  je 0xE872147
    if ((r13 & 0xFF) == 0) return; // -> chunk c12 (0xe872147), outside this chunk

loc_e87240a:
    // 0xe87240a  movzx eax,word ptr [rbp+0x322]
    rax = *reinterpret_cast<uint16_t*>(frm + 0x322);
    // 0xe872411  cmp r14d,eax
    // 0xe872414  jae 0xE8730C5
    if (static_cast<uint32_t>(r14) >= static_cast<uint32_t>(rax)) goto loc_e8730c5;
    // 0xe87241a  mov dword ptr [rbp+0x340],0
    *reinterpret_cast<uint32_t*>(frm + 0x340) = 0;
    // 0xe872424  movups [r15],xmm6
    *reinterpret_cast<uint64_t*>(r15) = 0;
    *reinterpret_cast<uint64_t*>(r15 + 8) = 0;
    // 0xe872428  mov qword ptr [r15+0x10],0
    *reinterpret_cast<uint64_t*>(r15 + 0x10) = 0;
    // 0xe872430  mov qword ptr [rbp+0x360],0xF
    *reinterpret_cast<uint64_t*>(frm + 0x360) = 0xF;
    // 0xe87243b  mov dword ptr [rbp+0x1C0],0
    *reinterpret_cast<uint32_t*>(frm + 0x1C0) = 0;
    // 0xe872445  mov rcx,r12
    rcx = r12;
    // 0xe872448  mov rdx,rdi
    rdx = rdi;
    // 0xe87244b  call 0x16CFE40
    {
        native::Boundary<void, void*, void*, void*> sub_16cfe40("sub_16cfe40");
        sub_16cfe40(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr);
    }
    // 0xe872450  nop
    // 0xe872451  lea r15,[rbp+0x348]
    r15 = reinterpret_cast<uint64_t>(frm + 0x348);
    // 0xe872458  movups [r15+0x60],xmm6
    *reinterpret_cast<uint64_t*>(r15 + 0x60) = 0;
    *reinterpret_cast<uint64_t*>(r15 + 0x68) = 0;
    // 0xe87245d  mov qword ptr [r15+0x70],0
    *reinterpret_cast<uint64_t*>(r15 + 0x70) = 0;
    // 0xe872465  mov byte ptr [rbp+0x3C4],0
    frm[0x3C4] = 0;
    // 0xe87246c  mov dword ptr [rbp+0x3C8],0
    *reinterpret_cast<uint32_t*>(frm + 0x3C8) = 0;
    // 0xe872476  mov dword ptr [rbp+0x1C0],0
    *reinterpret_cast<uint32_t*>(frm + 0x1C0) = 0;
    // 0xe872480  lea rcx,[rbp+0x2D0]
    rcx = reinterpret_cast<uint64_t>(frm + 0x2D0);
    // 0xe872487  mov rdx,rdi
    rdx = rdi;
    // 0xe87248a  call 0x16CFE40
    {
        native::Boundary<void, void*, void*, void*> sub_16cfe40("sub_16cfe40");
        sub_16cfe40(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr);
    }
    // 0xe87248f  nop
    // 0xe872490  movaps [rbp+0xE0],xmm6
    *reinterpret_cast<uint64_t*>(frm + 0xE0) = 0;
    *reinterpret_cast<uint64_t*>(frm + 0xE8) = 0;
    // 0xe872497  mov qword ptr [rbp+0xF0],0
    *reinterpret_cast<uint64_t*>(frm + 0xF0) = 0;
    // 0xe8724a2  movaps [rbp+0x50],xmm6
    *reinterpret_cast<uint64_t*>(frm + 0x50) = 0;
    *reinterpret_cast<uint64_t*>(frm + 0x58) = 0;
    // 0xe8724a6  mov qword ptr [rbp+0x60],0
    *reinterpret_cast<uint64_t*>(frm + 0x60) = 0;
    // 0xe8724ae  mov qword ptr [rbp+0x68],0xF
    *reinterpret_cast<uint64_t*>(frm + 0x68) = 0xF;
    // 0xe8724b6  mov rcx,rsi
    rcx = rsi;
    // 0xe8724b9  lea rdx,[rbp+0x50]
    rdx = reinterpret_cast<uint64_t>(frm + 0x50);
    // 0xe8724bd  call 0xE8706B0
    if (!sub_e8706b0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx))) goto loc_e872573;
    // 0xe8724c2  nop
    // 0xe8724c3  test al,al
    // 0xe8724c5  je 0xE872573
    // 0xe8724cb  movaps [rbp+0x20],xmm6
    *reinterpret_cast<uint64_t*>(frm + 0x20) = 0;
    *reinterpret_cast<uint64_t*>(frm + 0x28) = 0;
    // 0xe8724cf  mov qword ptr [rbp+0x30],0
    *reinterpret_cast<uint64_t*>(frm + 0x30) = 0;
    // 0xe8724d7  mov qword ptr [rbp+0x38],0xF
    *reinterpret_cast<uint64_t*>(frm + 0x38) = 0xF;
    // 0xe8724df  mov rcx,rsi
    rcx = rsi;
    // 0xe8724e2  lea rdx,[rbp+0x20]
    rdx = reinterpret_cast<uint64_t>(frm + 0x20);
    // 0xe8724e6  call 0xE8706B0
    if (!sub_e8706b0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx))) goto loc_e87257b;
    // 0xe8724eb  nop
    // 0xe8724ec  test al,al
    // 0xe8724ee  je 0xE87257B
    // 0xe8724f4  mov rcx,rdi
    rcx = rdi;
    // 0xe8724f7  lea rdx,[rbp+0x20]
    rdx = reinterpret_cast<uint64_t>(frm + 0x20);
    // 0xe8724fb  call 0xBCBE100
    sub_bcbe100(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xe872500  nop
    // 0xe872501  mov eax,[rbp+0x1C0]
    rax = *reinterpret_cast<uint32_t*>(frm + 0x1C0);
    // 0xe872507  mov [rbp+0x340],eax
    *reinterpret_cast<uint32_t*>(frm + 0x340) = static_cast<uint32_t>(rax);
    // 0xe87250d  mov rcx,rsi
    rcx = rsi;
    // 0xe872510  mov rdx,r15
    rdx = r15;
    // 0xe872513  call 0xE8706B0
    if (!sub_e8706b0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx))) goto loc_e87257b;
    // 0xe872518  nop
    // 0xe872519  test al,al
    // 0xe87251b  je short 0xE87257B
    // 0xe87251d  mov rcx,rsi
    rcx = rsi;
    // 0xe872520  lea rdx,[rbp+0x3DE]
    rdx = reinterpret_cast<uint64_t>(frm + 0x3DE);
    // 0xe872527  call 0xE874D80
    if (!sub_e874d80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx))) goto loc_e872874;
    // 0xe87252c  nop
    // 0xe87252d  test al,al
    // 0xe87252f  je 0xE872874
    // 0xe872535  cmp byte ptr [rbp+0x3DE],0
    // 0xe87253c  je short 0xE872583
    if (frm[0x3DE] == 0) goto loc_e872583;
    // 0xe87253e  mov rcx,rsi
    rcx = rsi;
    // 0xe872541  lea rdx,[rbp+0x1C0]
    rdx = reinterpret_cast<uint64_t>(frm + 0x1C0);
    // 0xe872548  call 0xE874EA0
    if (!sub_e874ea0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx))) goto loc_e872874;
    // 0xe87254d  nop
    // 0xe87254e  test al,al
    // 0xe872550  je 0xE872874
    // 0xe872556  movzx eax,word ptr [rbp+0x1C0]
    rax = *reinterpret_cast<uint16_t*>(frm + 0x1C0);
    // 0xe87255d  mov rcx,0x100000000
    rcx = 0x100000000ull;
    // 0xe872567  or rax,rcx
    rax |= rcx;
    // 0xe87256a  mov [rbp+0x3C0],rax
    *reinterpret_cast<uint64_t*>(frm + 0x3C0) = rax;
    // 0xe872571  jmp short 0xE87258E
    goto loc_e87258e;

loc_e872573:
    // 0xe872573  xor r13d,r13d
    r13 = 0;
    // 0xe872576  jmp 0xE8728A3 -> loc_e8728fa (add rbx,0x88)
    goto loc_e8728fa;

loc_e87257b:
    // 0xe87257b  xor r13d,r13d
    r13 = 0;
    // 0xe87257e  jmp 0xE87289A
    goto loc_e87289a;

loc_e872583:
    // 0xe872583  mov qword ptr [rbp+0x3C0],0
    *reinterpret_cast<uint64_t*>(frm + 0x3C0) = 0;

loc_e87258e:
    // 0xe87258e  mov rcx,rsi
    rcx = rsi;
    // 0xe872591  lea rdx,[rbp+0x324]
    rdx = reinterpret_cast<uint64_t>(frm + 0x324);
    // 0xe872598  call 0xE874EA0
    if (!sub_e874ea0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx))) goto loc_e87287e;
    // 0xe87259d  nop
    // 0xe87259e  mov dword ptr [rbp+0x3E8],0
    *reinterpret_cast<uint32_t*>(frm + 0x3E8) = 0;
    // 0xe8725a8  test al,al
    // 0xe8725aa  je 0xE87287E

loc_e8725b0:
    // 0xe8725b0  movzx eax,word ptr [rbp+0x324]
    rax = *reinterpret_cast<uint16_t*>(frm + 0x324);
    // 0xe8725b7  cmp [rbp+0x3E8],eax
    // 0xe8725bd  jae 0xE872A22
    if (*reinterpret_cast<uint32_t*>(frm + 0x3E8) >= static_cast<uint32_t>(rax)) goto loc_e872a22;
    // 0xe8725c3  movaps [rbp+0x1C0],xmm6
    *reinterpret_cast<uint64_t*>(frm + 0x1C0) = 0;
    *reinterpret_cast<uint64_t*>(frm + 0x1C8) = 0;
    // 0xe8725ca  mov qword ptr [rbp+0x1D0],0
    *reinterpret_cast<uint64_t*>(frm + 0x1D0) = 0;
    // 0xe8725d5  mov qword ptr [rbp+0x1D8],0xF
    *reinterpret_cast<uint64_t*>(frm + 0x1D8) = 0xF;
    // 0xe8725e0  mov rcx,rsi
    rcx = rsi;
    // 0xe8725e3  lea rdx,[rbp+0x1C0]
    rdx = reinterpret_cast<uint64_t>(frm + 0x1C0);
    // 0xe8725ea  call 0xE8706B0
    if (!sub_e8706b0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx))) goto loc_e872868;
    // 0xe8725ef  nop
    // 0xe8725f0  test al,al
    // 0xe8725f2  je 0xE872868
    // 0xe8725f8  mov rcx,rsi
    rcx = rsi;
    // 0xe8725fb  lea rdx,[rbp+0x90]
    rdx = reinterpret_cast<uint64_t>(frm + 0x90);
    // 0xe872602  call 0xE874EA0
    sub_e874ea0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xe872607  nop
    // 0xe872608  movzx ecx,word ptr [rbp+0x90]
    rcx = *reinterpret_cast<uint16_t*>(frm + 0x90);
    // 0xe87260f  test cx,cx
    // 0xe872612  setne dl
    rdx = (static_cast<uint16_t>(rcx) != 0) ? 1 : 0;
    // 0xe872615  test al,dl
    // 0xe872617  je 0xE872868
    if ((rax & 0xFF) == 0 || rdx == 0) goto loc_e872868;
    // 0xe87261d  movzx edx,cx
    rdx = static_cast<uint16_t>(rcx);
    // 0xe872620  movaps [rbp+0x190],xmm6
    *reinterpret_cast<uint64_t*>(frm + 0x190) = 0;
    *reinterpret_cast<uint64_t*>(frm + 0x198) = 0;
    // 0xe872627  mov qword ptr [rbp+0x1A0],0
    *reinterpret_cast<uint64_t*>(frm + 0x1A0) = 0;
    // 0xe872632  lea rcx,[rbp+0x190]
    rcx = reinterpret_cast<uint64_t>(frm + 0x190);
    // 0xe872639  call 0xE934970
    {
        native::Boundary<void, void*> sub_e934970("sub_e934970");
        sub_e934970(reinterpret_cast<void*>(rcx));
    }
    // 0xe87263e  nop
    // 0xe87263f  cmp word ptr [rbp+0x90],0
    // 0xe872647  je 0xE8727C5
    if (*reinterpret_cast<uint16_t*>(frm + 0x90) == 0) goto loc_e8727c5;
    // 0xe87264d  xor r13d,r13d
    r13 = 0;
    // 0xe872650  jmp short 0xE8726A2
    goto loc_e8726a2;

loc_e872652:
    // 0xe872652  cmp rdi,rbx
    // 0xe872655  jne 0xE872850
    if (rdi != rbx) goto loc_e872850;

loc_e87265b:
    // 0xe87265b  cmp rbx,[rbp+0x1A0]
    // 0xe872662  je 0xE872760
    if (rbx == *reinterpret_cast<uint64_t*>(frm + 0x1A0)) goto loc_e872760;
    // 0xe872668  movups [rbx+0x10],xmm6
    *reinterpret_cast<uint64_t*>(rbx + 0x10) = 0;
    *reinterpret_cast<uint64_t*>(rbx + 0x18) = 0;
    // 0xe87266c  movups [rbx],xmm6
    *reinterpret_cast<uint64_t*>(rbx) = 0;
    *reinterpret_cast<uint64_t*>(rbx + 8) = 0;
    // 0xe87266f  movaps xmm0,[rbp+0x100]
    // (xmm0 = *frm[0x100..0x110], transient)
    // 0xe872676  movaps xmm1,[rbp+0x110]
    // (xmm1 = *frm[0x110..0x120], transient)
    // 0xe87267d  movups [rbx],xmm0
    *reinterpret_cast<uint64_t*>(rbx) = *reinterpret_cast<uint64_t*>(frm + 0x100);
    *reinterpret_cast<uint64_t*>(rbx + 8) = *reinterpret_cast<uint64_t*>(frm + 0x108);
    // 0xe872680  movups [rbx+0x10],xmm1
    *reinterpret_cast<uint64_t*>(rbx + 0x10) = *reinterpret_cast<uint64_t*>(frm + 0x110);
    *reinterpret_cast<uint64_t*>(rbx + 0x18) = *reinterpret_cast<uint64_t*>(frm + 0x118);
    // 0xe872684  add rbx,0x20
    rbx += 0x20;
    // 0xe872688  mov [rbp+0x198],rbx
    *reinterpret_cast<uint64_t*>(frm + 0x198) = rbx;

loc_e87268f:
    // 0xe87268f  inc r13d
    r13++;
    // 0xe872692  movzx eax,word ptr [rbp+0x90]
    rax = *reinterpret_cast<uint16_t*>(frm + 0x90);
    // 0xe872699  cmp r13d,eax
    // 0xe87269c  jae 0xE8727C5
    if (static_cast<uint32_t>(r13) >= static_cast<uint32_t>(rax)) goto loc_e8727c5;

loc_e8726a2:
    // 0xe8726a2  movaps [rbp+0x100],xmm6
    *reinterpret_cast<uint64_t*>(frm + 0x100) = 0;
    *reinterpret_cast<uint64_t*>(frm + 0x108) = 0;
    // 0xe8726a9  mov qword ptr [rbp+0x110],0
    *reinterpret_cast<uint64_t*>(frm + 0x110) = 0;
    // 0xe8726b4  mov qword ptr [rbp+0x118],0xF
    *reinterpret_cast<uint64_t*>(frm + 0x118) = 0xF;
    // 0xe8726bf  mov rcx,rsi
    rcx = rsi;
    // 0xe8726c2  lea rdx,[rbp+0x100]
    rdx = reinterpret_cast<uint64_t>(frm + 0x100);
    // 0xe8726c9  call 0xE8706B0
    if (!sub_e8706b0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx))) goto loc_e872850;
    // 0xe8726ce  nop
    // 0xe8726cf  test al,al
    // 0xe8726d1  je 0xE872850
    // 0xe8726d7  mov rdi,[rbp+0x190]
    rdi = *reinterpret_cast<uint64_t*>(frm + 0x190);
    // 0xe8726de  mov rbx,[rbp+0x198]
    rbx = *reinterpret_cast<uint64_t*>(frm + 0x198);
    // 0xe8726e5  cmp rdi,rbx
    // 0xe8726e8  je 0xE87265B
    if (rdi == rbx) goto loc_e87265b;
    // 0xe8726ee  cmp qword ptr [rbp+0x118],0x10
    // 0xe8726f6  lea r15,[rbp+0x100]
    r15 = reinterpret_cast<uint64_t>(frm + 0x100);
    // 0xe8726fd  jb short 0xE872706
    if (*reinterpret_cast<uint64_t*>(frm + 0x118) < 0x10) goto loc_e872706;
    // 0xe8726ff  mov r15,[rbp+0x100]
    r15 = *reinterpret_cast<uint64_t*>(frm + 0x100);

loc_e872706:
    // 0xe872706  mov r12,[rbp+0x110]
    r12 = *reinterpret_cast<uint64_t*>(frm + 0x110);
    // 0xe87270d  test r12,r12
    // 0xe872710  jne short 0xE87274B
    if (r12 != 0) goto loc_e87274b;

loc_e872712:
    // 0xe872712  cmp qword ptr [rdi+0x10],0
    // 0xe872717  je 0xE872652
    if (*reinterpret_cast<uint64_t*>(rdi + 0x10) == 0) goto loc_e872652;
    // 0xe87271d  add rdi,0x20
    rdi += 0x20;
    // 0xe872721  cmp rdi,rbx
    // 0xe872724  jne short 0xE872712
    if (rdi != rbx) goto loc_e872712;
    // 0xe872726  jmp 0xE87265B
    goto loc_e87265b;

loc_e87272b:
    // 0xe87272b  mov rdx,r15
    rdx = r15;
    // 0xe87272e  mov r8,r12
    r8 = r12;
    // 0xe872731  call 0xEEC6EB0
    {
        native::Boundary<void, void*, void*, void*> sub_eec6eb0("sub_eec6eb0");
        sub_eec6eb0(reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), nullptr);
    }
    // 0xe872736  test eax,eax
    // 0xe872738  je 0xE872652
    if ((rax & 0xFFFFFFFF) == 0) goto loc_e872652;

loc_e87273e:
    // 0xe87273e  add rdi,0x20
    rdi += 0x20;
    // 0xe872742  cmp rdi,rbx
    // 0xe872745  je 0xE87265B
    if (rdi == rbx) goto loc_e87265b;

loc_e87274b:
    // 0xe87274b  cmp [rdi+0x10],r12
    // 0xe87274f  jne short 0xE87273E
    if (*reinterpret_cast<uint64_t*>(rdi + 0x10) != r12) goto loc_e87273e;
    // 0xe872751  cmp qword ptr [rdi+0x18],0x10
    // 0xe872756  mov rcx,rdi
    rcx = rdi;
    // 0xe872759  jb short 0xE87272B
    if (*reinterpret_cast<uint64_t*>(rdi + 0x18) < 0x10) goto loc_e87272b;
    // 0xe87275b  mov rcx,[rdi]
    rcx = *reinterpret_cast<uint64_t*>(rdi);
    // 0xe87275e  jmp short 0xE87272B
    goto loc_e87272b;

loc_e872760:
    // 0xe872760  lea rcx,[rbp+0x190]
    rcx = reinterpret_cast<uint64_t>(frm + 0x190);
    // 0xe872767  mov rdx,rbx
    rdx = rbx;
    // 0xe87276a  lea r8,[rbp+0x100]
    r8 = reinterpret_cast<uint64_t>(frm + 0x100);
    // 0xe872771  call 0x113EA0
    {
        native::Boundary<void*, void*, void*, void*, void*> sub_113ea0("sub_113ea0");
        sub_113ea0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), nullptr);
    }
    // 0xe872776  nop
    // 0xe872777  mov rax,[rbp+0x118]
    rax = *reinterpret_cast<uint64_t*>(frm + 0x118);
    // 0xe87277e  cmp rax,0x10
    // 0xe872782  jb 0xE87268F
    if (rax < 0x10) goto loc_e87268f;
    // 0xe872788  mov rcx,[rbp+0x100]
    rcx = *reinterpret_cast<uint64_t*>(frm + 0x100);
    // 0xe87278f  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xe872793  cmp rdx,0x1000
    // 0xe87279a  jb short 0xE8727BB
    if (rdx < 0x1000) goto loc_e8727bb;
    // 0xe87279c  mov r8,[rcx-8]
    r8 = *reinterpret_cast<uint64_t*>(rcx - 8);
    // 0xe8727a0  add rcx,0xFFFFFFFFFFFFFFF8
    rcx += 0xFFFFFFFFFFFFFFF8ull;
    // 0xe8727a4  sub rcx,r8
    rcx -= r8;
    // 0xe8727a7  cmp rcx,0x20
    // 0xe8727ab  jae 0xE872101
    if (rcx >= 0x20) return; // -> chunk c05 (0xe872101), outside this chunk
    // 0xe8727b1  add rax,0x28
    rax += 0x28;
    // 0xe8727b5  mov rdx,rax
    rdx = rax;
    // 0xe8727b8  mov rcx,r8
    rcx = r8;

loc_e8727bb:
    // 0xe8727bb  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx));
    // 0xe8727c0  jmp 0xE87268F
    goto loc_e87268f;

loc_e8727c5:
    // 0xe8727c5  mov rax,[rbp+0x1A0]
    rax = *reinterpret_cast<uint64_t*>(frm + 0x1A0);
    // 0xe8727cc  mov qword ptr [rbp+0x1A0],0
    *reinterpret_cast<uint64_t*>(frm + 0x1A0) = 0;
    // 0xe8727d7  movaps xmm0,[rbp+0x190]
    // (xmm0 = *frm[0x190..0x1A0], transient)
    // 0xe8727de  movaps [rbp+0x190],xmm6
    *reinterpret_cast<uint64_t*>(frm + 0x190) = 0;
    *reinterpret_cast<uint64_t*>(frm + 0x198) = 0;
    // 0xe8727e5  movaps [rbp+0x100],xmm0
    *reinterpret_cast<uint64_t*>(frm + 0x100) = *reinterpret_cast<uint64_t*>(frm + 0x190);
    *reinterpret_cast<uint64_t*>(frm + 0x108) = *reinterpret_cast<uint64_t*>(frm + 0x198);
    // 0xe8727ec  mov [rbp+0x110],rax
    *reinterpret_cast<uint64_t*>(frm + 0x110) = rax;
    // 0xe8727f3  lea rcx,[rbp+0x2D0]
    rcx = reinterpret_cast<uint64_t>(frm + 0x2D0);
    // 0xe8727fa  lea rdx,[rbp+0xC0]
    rdx = reinterpret_cast<uint64_t>(frm + 0xC0);
    // 0xe872801  lea r8,[rbp+0x1C0]
    r8 = reinterpret_cast<uint64_t>(frm + 0x1C0);
    // 0xe872808  lea r9,[rbp+0x100]
    r9 = reinterpret_cast<uint64_t>(frm + 0x100);
    // 0xe87280f  call 0xE875790
    sub_e875790(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0xe872814  nop
    // 0xe872815  movzx ebx,byte ptr [rbp+0xC8]
    rbx = frm[0xC8];
    // 0xe87281c  lea rcx,[rbp+0x100]
    rcx = reinterpret_cast<uint64_t>(frm + 0x100);
    // 0xe872823  call 0x75C10
    {
        native::Boundary<void, void*> sub_75c10("sub_75c10");
        sub_75c10(reinterpret_cast<void*>(rcx));
    }
    // 0xe872828  lea rcx,[rbp+0x190]
    rcx = reinterpret_cast<uint64_t>(frm + 0x190);
    // 0xe87282f  call 0x75C10
    {
        native::Boundary<void, void*> sub_75c10("sub_75c10");
        sub_75c10(reinterpret_cast<void*>(rcx));
    }
    // 0xe872834  lea rcx,[rbp+0x1C0]
    rcx = reinterpret_cast<uint64_t>(frm + 0x1C0);
    // 0xe87283b  call 0x73150
    {
        native::Boundary<void, void*> sub_73150("sub_73150");
        sub_73150(reinterpret_cast<void*>(rcx));
    }
    // 0xe872840  inc dword ptr [rbp+0x3E8]
    *reinterpret_cast<uint32_t*>(frm + 0x3E8) += 1;
    // 0xe872846  test bl,bl
    // 0xe872848  jne 0xE8725B0
    if ((rbx & 0xFF) != 0) goto loc_e8725b0;
    // 0xe87284e  jmp short 0xE872874
    goto loc_e872874;

loc_e872850:
    // 0xe872850  lea rcx,[rbp+0x100]
    rcx = reinterpret_cast<uint64_t>(frm + 0x100);
    // 0xe872857  call 0x73150
    {
        native::Boundary<void, void*> sub_73150("sub_73150");
        sub_73150(reinterpret_cast<void*>(rcx));
    }
    // 0xe87285c  lea rcx,[rbp+0x190]
    rcx = reinterpret_cast<uint64_t>(frm + 0x190);
    // 0xe872863  call 0x75C10
    {
        native::Boundary<void, void*> sub_75c10("sub_75c10");
        sub_75c10(reinterpret_cast<void*>(rcx));
    }

loc_e872868:
    // 0xe872868  lea rcx,[rbp+0x1C0]
    rcx = reinterpret_cast<uint64_t>(frm + 0x1C0);
    // 0xe87286f  call 0x73150
    {
        native::Boundary<void, void*> sub_73150("sub_73150");
        sub_73150(reinterpret_cast<void*>(rcx));
    }

loc_e872874:
    // 0xe872874  mov dword ptr [rbp+0x3E8],0
    *reinterpret_cast<uint32_t*>(frm + 0x3E8) = 0;

loc_e87287e:
    // 0xe87287e  lea rdi,[rbp+0x1C0]
    rdi = reinterpret_cast<uint64_t>(frm + 0x1C0);
    // 0xe872885  lea r15,[rbp+0x348]
    r15 = reinterpret_cast<uint64_t>(frm + 0x348);
    // 0xe87288c  lea r12,[rbp+0x368]
    r12 = reinterpret_cast<uint64_t>(frm + 0x368);
    // 0xe872893  mov r13d,[rbp+0x3E8]
    r13 = *reinterpret_cast<uint32_t*>(frm + 0x3E8);
loc_e87289a:
    // 0xe87289a  lea rcx,[rbp+0x20]
    rcx = reinterpret_cast<uint64_t>(frm + 0x20);
    // 0xe87289e  call 0x73150
    {
        native::Boundary<void, void*> sub_73150("sub_73150");
        sub_73150(reinterpret_cast<void*>(rcx));
    }

loc_e8728fa:
    // 0xe872902  add rbx,0x88
    rbx += 0x88;
    // 0xe872909  cmp rbx,rdi
    // 0xe87290c  jne short 0xE8728FA
    if (rbx != rdi) goto loc_e8728fa;
    // 0xe87290e  mov rbx,[rbp+0xE0]
    rbx = *reinterpret_cast<uint64_t*>(frm + 0xE0);
    // 0xe872915  mov rdx,[rbp+0xF0]
    rdx = *reinterpret_cast<uint64_t*>(frm + 0xF0);
    // 0xe87291c  sub rdx,rbx
    rdx -= rbx;
    // 0xe87291f  cmp rdx,0x1000
    // 0xe872926  jb short 0xE872944
    if (rdx < 0x1000) goto loc_e872944;
    // 0xe872928  mov rax,[rbx-8]
    rax = *reinterpret_cast<uint64_t*>(rbx - 8);
    // 0xe87292c  add rbx,0xFFFFFFFFFFFFFFF8
    rbx += 0xFFFFFFFFFFFFFFF8ull;
    // 0xe872930  sub rbx,rax
    rbx -= rax;
    // 0xe872933  cmp rbx,0x20
    // 0xe872937  jae 0xE872101
    if (rbx >= 0x20) return; // -> chunk c05 (0xe872101), outside this chunk
    // 0xe87293d  add rdx,0x27
    rdx += 0x27;
    // 0xe872941  mov rbx,rax
    rbx = rax;

loc_e872944:
    // 0xe872944  lea rdi,[rbp+0x1C0]
    rdi = reinterpret_cast<uint64_t>(frm + 0x1C0);
    // 0xe87294b  lea r15,[rbp+0x348]
    r15 = reinterpret_cast<uint64_t>(frm + 0x348);
    // 0xe872952  lea r12,[rbp+0x368]
    r12 = reinterpret_cast<uint64_t>(frm + 0x368);
    // 0xe872959  mov rcx,rbx
    rcx = rbx;
    // 0xe87295c  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx));
    // 0xe872961  mov rcx,[rbp+0x2E8]
    rcx = *reinterpret_cast<uint64_t*>(frm + 0x2E8);
    // 0xe872968  test rcx,rcx
    // 0xe87296b  je short 0xE8729B3
    if (rcx == 0) goto loc_e8729b3;
    // 0xe87296d  mov rdx,[rbp+0x2F8]
    rdx = *reinterpret_cast<uint64_t*>(frm + 0x2F8);
    // 0xe872974  sub rdx,rcx
    rdx -= rcx;
    // 0xe872977  cmp rdx,0x1000
    // 0xe87297e  jb short 0xE87299C
    if (rdx < 0x1000) goto loc_e87299c;
    // 0xe872980  mov rax,[rcx-8]
    rax = *reinterpret_cast<uint64_t*>(rcx - 8);
    // 0xe872984  add rcx,0xFFFFFFFFFFFFFFF8
    rcx += 0xFFFFFFFFFFFFFFF8ull;
    // 0xe872988  sub rcx,rax
    rcx -= rax;
    // 0xe87298b  cmp rcx,0x20
    // 0xe87298f  jae 0xE872101
    if (rcx >= 0x20) return; // -> chunk c05 (0xe872101), outside this chunk
    // 0xe872995  add rdx,0x27
    rdx += 0x27;
    // 0xe872998  mov rcx,rax
    rcx = rax;

loc_e87299c:
    // 0xe87299c  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx));
    // 0xe8729a1  lea rax,[rbp+0x2E8]
    rax = reinterpret_cast<uint64_t>(frm + 0x2E8);
    // 0xe8729a8  movups [rax],xmm6
    *reinterpret_cast<uint64_t*>(rax) = 0;
    *reinterpret_cast<uint64_t*>(rax + 8) = 0;
    // 0xe8729ab  mov qword ptr [rax+0x10],0
    *reinterpret_cast<uint64_t*>(rax + 0x10) = 0;

loc_e8729b3:
    // 0xe8729b3  mov rdx,[rbp+0x2D8]
    rdx = *reinterpret_cast<uint64_t*>(frm + 0x2D8);
    // 0xe8729ba  lea rcx,[rbp+0x2D8]
    rcx = reinterpret_cast<uint64_t>(frm + 0x2D8);
    // 0xe8729c1  call 0x11CC4B0
    {
        native::Boundary<void, void*, void*, void*> sub_11cc4b0("sub_11cc4b0");
        sub_11cc4b0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr);
    }
    // 0xe8729c6  mov rcx,[rbp+0x2D8]
    rcx = *reinterpret_cast<uint64_t*>(frm + 0x2D8);
    // 0xe8729cd  mov edx,0x48
    rdx = 0x48;
    // 0xe8729d2  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx));
    // 0xe8729d7  mov rcx,r12
    rcx = r12;
    // 0xe8729da  call 0xBCD4630
    sub_bcd4630(reinterpret_cast<void*>(rcx));
    // 0xe8729df  mov rax,[rbp+0x360]
    rax = *reinterpret_cast<uint64_t*>(frm + 0x360);
    // 0xe8729e6  cmp rax,0x10
    // 0xe8729ea  jb 0xE8723FE
    if (rax < 0x10) goto loc_e8723fe;
    // 0xe8729ec  mov rcx,[rbp+0x348]
    rcx = *reinterpret_cast<uint64_t*>(frm + 0x348);
    // 0xe8729f3  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xe8729f7  cmp rdx,0x1000
    // 0xe8729fe  jb 0xE8723F9
    if (rdx < 0x1000) goto loc_e8723f9;
    // 0xe872a00  mov r8,[rcx-8]
    r8 = *reinterpret_cast<uint64_t*>(rcx - 8);
    // 0xe872a04  add rcx,0xFFFFFFFFFFFFFFF8
    rcx += 0xFFFFFFFFFFFFFFF8ull;
    // 0xe872a08  sub rcx,r8
    rcx -= r8;
    // 0xe872a0b  cmp rcx,0x20
    // 0xe872a0f  jb 0xE8723EF
    if (rcx < 0x20) goto loc_e8723ef;
    // 0xe872a11  jmp 0xE872101
    return; // -> chunk c05 (0xe872101), outside this chunk

loc_e872a22:
    // 0xe872a22  mov rcx,rsi
    rcx = rsi;
    // 0xe872a25  lea rdx,[rbp+0x3C8]
    rdx = reinterpret_cast<uint64_t>(frm + 0x3C8);
    // 0xe872a2c  call 0xE8707F0
    rax = sub_e8707f0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xe872a31  nop
    // 0xe872a32  test al,al
    // 0xe872a34  je 0xE872874
    if ((rax & 0xFF) == 0) goto loc_e872874;
    // 0xe872a3a  mov rcx,rsi
    rcx = rsi;
    // 0xe872a3d  lea rdx,[rbp+0x326]
    rdx = reinterpret_cast<uint64_t>(frm + 0x326);
    // 0xe872a44  call 0xE874EA0
    if (!sub_e874ea0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx))) goto loc_e872874;
    // 0xe872a49  nop
    // 0xe872a4a  xor ebx,ebx
    rbx = 0;
    // 0xe872a4d  mov dword ptr [rbp+0x3E8],0
    *reinterpret_cast<uint32_t*>(frm + 0x3E8) = 0;
    // 0xe872a54  test al,al
    // 0xe872a56  je 0xE87287E
    // 0xe872a5c  movzx eax,word ptr [rbp+0x326]
    rax = *reinterpret_cast<uint16_t*>(frm + 0x326);
    // 0xe872a63  cmp ebx,eax
    // 0xe872a65  jae 0xE873034
    if (static_cast<uint32_t>(rbx) >= static_cast<uint32_t>(rax)) goto loc_e873034;
    // 0xe872a6b  mov byte ptr [rbp+0x3E5],0
    frm[0x3E5] = 0;
    // 0xe872a72  mov rcx,rsi
    rcx = rsi;
    // 0xe872a75  lea rdx,[rbp+0x3E5]
    rdx = reinterpret_cast<uint64_t>(frm + 0x3E5);
    // 0xe872a7e  call 0xE874D80
    if (!sub_e874d80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx))) goto loc_e872874;
    // 0xe872a83  nop
    // 0xe872a84  test al,al
    // 0xe872a86  je 0xE872874
    // 0xe872a8c  mov word ptr [rbp+0x3E2],0
    *reinterpret_cast<uint16_t*>(frm + 0x3E2) = 0;
    // 0xe872a93  mov word ptr [rbp+0x3D8],0
    *reinterpret_cast<uint16_t*>(frm + 0x3D8) = 0;
    // 0xe872a9a  mov rcx,rsi
    rcx = rsi;
    // 0xe872a9d  lea rdx,[rbp+0x3E2]
    rdx = reinterpret_cast<uint64_t>(frm + 0x3E2);
    // 0xe872aa4  call 0xE874EA0
    if (!sub_e874ea0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx))) goto loc_e872874;
    // 0xe872aa9  nop
    // 0xe872aaa  test al,al
    // 0xe872aac  je 0xE872874
    // 0xe872ab2  mov rcx,rsi
    rcx = rsi;
    // 0xe872ab5  lea rdx,[rbp+0x3D8]
    rdx = reinterpret_cast<uint64_t>(frm + 0x3D8);
    // 0xe872abc  call 0xE874EA0
    if (!sub_e874ea0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx))) goto loc_e872874;
    // 0xe872ac1  nop
    // 0xe872ac2  test al,al
    // 0xe872ac4  je 0xE872874
    // 0xe872aca  lea rcx,[rbp+0x100]
    rcx = reinterpret_cast<uint64_t>(frm + 0x100);
    // 0xe872ad1  call 0xE8760C0
    sub_e8760c0(reinterpret_cast<void*>(rcx));
    // 0xe872ad6  nop
    // 0xe872ad7  movzx eax,byte ptr [rbp+0x3E5]
    rax = frm[0x3E5];
    // 0xe872ade  mov [rbp+0x100],al
    frm[0x100] = static_cast<std::uint8_t>(rax);
    // 0xe872ae4  cmp word ptr [rbp+0x3E2],0
    // 0xe872aec  je 0xE872BB2
    if (*reinterpret_cast<uint16_t*>(frm + 0x3E2) == 0) goto loc_e872bb2;
    // 0xe872af2  xor edi,edi   (fall through into loc_e872af8)
    rdi = 0;

loc_e872af8:
    // 0xe872af8  movaps [rbp+0x1C0],xmm6
    *reinterpret_cast<uint64_t*>(frm + 0x1C0) = 0;
    *reinterpret_cast<uint64_t*>(frm + 0x1C8) = 0;
    // 0xe872aff  mov qword ptr [rbp+0x1D0],0
    *reinterpret_cast<uint64_t*>(frm + 0x1D0) = 0;
    // 0xe872b0a  mov qword ptr [rbp+0x1D8],0xF
    *reinterpret_cast<uint64_t*>(frm + 0x1D8) = 0xF;
    // 0xe872b15  lea rax,[rbp+0x1E0]
    rax = reinterpret_cast<uint64_t>(frm + 0x1E0);
    // 0xe872b1c  movups [rax],xmm6
    *reinterpret_cast<uint64_t*>(rax) = 0;
    *reinterpret_cast<uint64_t*>(rax + 8) = 0;
    // 0xe872b1f  mov qword ptr [rax+0x10],0
    *reinterpret_cast<uint64_t*>(rax + 0x10) = 0;
    // 0xe872b27  mov qword ptr [rbp+0x1F8],0xF
    *reinterpret_cast<uint64_t*>(frm + 0x1F8) = 0xF;
    // 0xe872b32  mov rcx,rsi
    rcx = rsi;
    // 0xe872b35  lea rdx,[rbp+0x1C0]
    rdx = reinterpret_cast<uint64_t>(frm + 0x1C0);
    // 0xe872b3c  call 0xE8706B0
    if (!sub_e8706b0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx))) goto loc_e873017;
    // 0xe872b41  nop
    // 0xe872b42  test al,al
    // 0xe872b44  je 0xE873017
    // 0xe872b4a  mov rcx,rsi
    rcx = rsi;
    // 0xe872b4d  lea rdx,[rbp+0x1E0]
    rdx = reinterpret_cast<uint64_t>(frm + 0x1E0);
    // 0xe872b54  call 0xE8706B0
    if (!sub_e8706b0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx))) goto loc_e873017;
    // 0xe872b59  nop
    // 0xe872b5a  test al,al
    // 0xe872b5c  je 0xE873017
    // 0xe872b62  lea rcx,[rbp+0x108]
    rcx = reinterpret_cast<uint64_t>(frm + 0x108);
    // 0xe872b69  lea rdx,[rbp+0x190]
    rdx = reinterpret_cast<uint64_t>(frm + 0x190);
    // 0xe872b70  lea r8,[rbp+0x1C0]
    r8 = reinterpret_cast<uint64_t>(frm + 0x1C0);
    // 0xe872b77  call 0x1336D0
    {
        native::Boundary<void, void*, void*, void*> sub_1336d0("sub_1336d0");
        sub_1336d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    }
    // 0xe872b7c  nop
    // 0xe872b7d  mov rcx,[rbp+0x190]
    rcx = *reinterpret_cast<uint64_t*>(frm + 0x190);
    // 0xe872b84  add rcx,0x30
    rcx += 0x30;
    // 0xe872b88  lea rdx,[rbp+0x1E0]
    rdx = reinterpret_cast<uint64_t>(frm + 0x1E0);
    // 0xe872b8f  call 0x15C7B0
    {
        native::Boundary<void, void*, void*> sub_15c7b0("sub_15c7b0");
        sub_15c7b0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    }
    // 0xe872b94  nop
    // 0xe872b95  lea rcx,[rbp+0x1C0]
    rcx = reinterpret_cast<uint64_t>(frm + 0x1C0);
    // 0xe872b9c  call 0x9B250
    {
        native::Boundary<void, void*> sub_9b250("sub_9b250");
        sub_9b250(reinterpret_cast<void*>(rcx));
    }
    // 0xe872ba1  inc edi
    rdi++;
    // 0xe872ba3  movzx eax,word ptr [rbp+0x3E2]
    rax = *reinterpret_cast<uint16_t*>(frm + 0x3E2);
    // 0xe872baa  cmp edi,eax
    // 0xe872bac  jb 0xE872AF8
    if (static_cast<uint32_t>(rdi) < static_cast<uint32_t>(rax)) goto loc_e872af8;

loc_e872bb2:
    // 0xe872bb2  mov byte ptr [rbp+0x3F7],1
    frm[0x3F7] = 1;
    // 0xe872bb9  lea rcx,[rbp+0x1C0]
    rcx = reinterpret_cast<uint64_t>(frm + 0x1C0);
    // 0xe872bc0  mov [rbp+0x188],rcx
    *reinterpret_cast<uint64_t*>(frm + 0x188) = rcx;
    // 0xe872bc7  call 0xE8762D0
    if (sub_e8762d0(reinterpret_cast<void*>(rcx)) == 0) goto loc_e872f1b;
    // 0xe872bcc  nop
    // 0xe872bcd  mov byte ptr [rbp+0x3F7],0
    frm[0x3F7] = 0;
    // 0xe872bd4  lea rcx,[rbp+0x1F0]
    rcx = reinterpret_cast<uint64_t>(frm + 0x1F0);
    // 0xe872bdb  mov [rbp+0x188],rcx
    *reinterpret_cast<uint64_t*>(frm + 0x188) = rcx;
    // 0xe872be2  call 0xE8762D0
    if (sub_e8762d0(reinterpret_cast<void*>(rcx)) == 0) goto loc_e872f1b;
    // 0xe872be7  nop
    // 0xe872be8  mov byte ptr [rbp+0x3F7],0
    frm[0x3F7] = 0;
    // 0xe872bef  lea rcx,[rbp+0x220]
    rcx = reinterpret_cast<uint64_t>(frm + 0x220);
    // 0xe872bf6  mov [rbp+0x188],rcx
    *reinterpret_cast<uint64_t*>(frm + 0x188) = rcx;
    // 0xe872bfd  call 0xE8762D0
    if (sub_e8762d0(reinterpret_cast<void*>(rcx)) == 0) goto loc_e872f1b;
    // 0xe872c02  nop

loc_e872ca6:
    // 0xe872ca6  mov byte ptr [rbp+0x3E6],0
    frm[0x3E6] = 0;
    // 0xe872cad  mov byte ptr [rbp+0x3E7],0
    frm[0x3E7] = 0;
    // 0xe872cb4  mov rcx,rsi
    rcx = rsi;
    // 0xe872cb7  lea rdx,[rbp+0x3E6]
    rdx = reinterpret_cast<uint64_t>(frm + 0x3E6);
    // 0xe872cbe  call 0xE874E20
    sub_e874e20(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xe872cc3  nop
    // 0xe872cc4  test al,al
    // 0xe872cc6  je 0xE872F1B
    // 0xe872ccc  mov rcx,rsi
    rcx = rsi;
    // 0xe872ccf  lea rdx,[rbp+0x3E7]
    rdx = reinterpret_cast<uint64_t>(frm + 0x3E7);
    // 0xe872cd6  call 0xE874E20
    sub_e874e20(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xe872cdb  nop
    // 0xe872cdc  test al,al
    // 0xe872cde  je 0xE872F1B
    // 0xe872ce4  lea rcx,[rbp+0x190]
    rcx = reinterpret_cast<uint64_t>(frm + 0x190);
    // 0xe872ceb  call 0xE8762D0
    if (sub_e8762d0(reinterpret_cast<void*>(rcx)) == 0) goto loc_e872f1b;
    // 0xe872cf0  nop
    // 0xe872cf1  mov rcx,rsi
    rcx = rsi;
    // 0xe872cf4  lea rdx,[rbp+0x3DA]
    rdx = reinterpret_cast<uint64_t>(frm + 0x3DA);
    // 0xe872cfb  call 0xE874EA0
    if (!sub_e874ea0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx))) goto loc_e872f0f;
    // 0xe872d00  nop
    // 0xe872d01  test al,al
    // 0xe872d03  je 0xE872F0F
    // 0xe872d09  cmp word ptr [rbp+0x3DA],0
    // 0xe872d11  je 0xE872E5D
    if (*reinterpret_cast<uint16_t*>(frm + 0x3DA) == 0) goto loc_e872e5d;
    // 0xe872d17  xor edi,edi
    rdi = 0;

loc_e872d19:
    // 0xe872d19  mov byte ptr [rbp+0x334],0
    frm[0x334] = 0;
    // 0xe872d20  mov word ptr [rbp+0x336],0
    *reinterpret_cast<uint16_t*>(frm + 0x336) = 0;
    // 0xe872d29  mov dword ptr [rbp+0x32C],0
    *reinterpret_cast<uint32_t*>(frm + 0x32C) = 0;
    // 0xe872d33  mov dword ptr [rbp+0x32F],0
    *reinterpret_cast<uint32_t*>(frm + 0x32F) = 0;
    // 0xe872d3d  movaps [rbp+0x70],xmm6
    *reinterpret_cast<uint64_t*>(frm + 0x70) = 0;
    *reinterpret_cast<uint64_t*>(frm + 0x78) = 0;
    // 0xe872d41  mov qword ptr [rbp+0x80],0
    *reinterpret_cast<uint64_t*>(frm + 0x80) = 0;
    // 0xe872d4c  mov qword ptr [rbp+0x88],0xF
    *reinterpret_cast<uint64_t*>(frm + 0x88) = 0xF;
    // 0xe872d57  mov rcx,rsi
    rcx = rsi;
    // 0xe872d5a  lea rdx,[rbp+0x70]
    rdx = reinterpret_cast<uint64_t>(frm + 0x70);
    // 0xe872d5e  call 0xE8706B0
    if (!sub_e8706b0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx))) goto loc_e872f06;
    // 0xe872d63  nop
    // 0xe872d64  test al,al
    // 0xe872d66  je 0xE872F06
    // 0xe872d6c  mov rcx,rsi
    rcx = rsi;
    // 0xe872d6f  lea rdx,[rbp+0x3DF]
    rdx = reinterpret_cast<uint64_t>(frm + 0x3DF);
    // 0xe872d76  call 0xE874E20
    sub_e874e20(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xe872d7b  nop
    // 0xe872d7c  test al,al
    // 0xe872d7e  je 0xE872F06
    // 0xe872d84  movzx eax,byte ptr [rbp+0x3DF]
    rax = frm[0x3DF];
    // 0xe872d8b  mov [rbp+0x32C],eax
    *reinterpret_cast<uint32_t*>(frm + 0x32C) = static_cast<uint32_t>(rax);
    // 0xe872d91  mov rcx,rsi
    rcx = rsi;
    // 0xe872d94  lea rdx,[rbp+0x3E0]
    rdx = reinterpret_cast<uint64_t>(frm + 0x3E0);
    // 0xe872d9b  call 0xE874E20
    sub_e874e20(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xe872da0  nop
    // 0xe872da1  test al,al
    // 0xe872da3  je 0xE872F06
    // 0xe872da9  movzx eax,byte ptr [rbp+0x3E0]
    rax = frm[0x3E0];
    // 0xe872db0  mov [rbp+0x331],al
    frm[0x331] = static_cast<std::uint8_t>(rax);
    // 0xe872db6  mov rcx,rsi
    rcx = rsi;
    // 0xe872db9  lea rdx,[rbp+0x332]
    rdx = reinterpret_cast<uint64_t>(frm + 0x332);
    // 0xe872dc0  call 0xE874E20
    sub_e874e20(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xe872dc5  nop
    // 0xe872dc6  test al,al
    // 0xe872dc8  je 0xE872F06
    // 0xe872dce  mov rcx,rsi
    rcx = rsi;
    // 0xe872dd1  lea rdx,[rbp+0x330]
    rdx = reinterpret_cast<uint64_t>(frm + 0x330);
    // 0xe872dd8  call 0xE874D80
    if (!sub_e874d80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx))) goto loc_e872f06;
    // 0xe872ddd  nop
    // 0xe872dde  test al,al
    // 0xe872de0  je 0xE872F06
    // 0xe872de6  mov rcx,rsi
    rcx = rsi;
    // 0xe872de9  lea rdx,[rbp+0x333]
    rdx = reinterpret_cast<uint64_t>(frm + 0x333);
    // 0xe872df0  call 0xE876420
    if (!sub_e876420(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx))) goto loc_e872f06;
    // 0xe872df5  nop
    // 0xe872df6  test al,al
    // 0xe872df8  je 0xE872F06
    // 0xe872dfe  mov rcx,rsi
    rcx = rsi;
    // 0xe872e01  lea rdx,[rbp+0x335]
    rdx = reinterpret_cast<uint64_t>(frm + 0x335);
    // 0xe872e08  call 0xE876420
    if (!sub_e876420(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx))) goto loc_e872f06;
    // 0xe872e0d  nop
    // 0xe872e0e  test al,al
    // 0xe872e10  je 0xE872F06
    // 0xe872e16  lea rcx,[rbp+0x1B0]
    rcx = reinterpret_cast<uint64_t>(frm + 0x1B0);
    // 0xe872e1d  lea rdx,[rbp-0x10]
    rdx = reinterpret_cast<uint64_t>(frm - 0x10);
    // 0xe872e21  lea r8,[rbp+0x70]
    r8 = reinterpret_cast<uint64_t>(frm + 0x70);
    // 0xe872e25  call 0xE878010
    sub_e878010(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    // 0xe872e2a  nop
    // 0xe872e2b  mov rax,[rbp-0x10]
    rax = *reinterpret_cast<uint64_t*>(frm - 0x10);
    // 0xe872e2f  mov ecx,[rbp+0x334]
    rcx = *reinterpret_cast<uint32_t*>(frm + 0x334);
    // 0xe872e35  mov [rax+0x48],ecx
    *reinterpret_cast<uint32_t*>(rax + 0x48) = static_cast<uint32_t>(rcx);
    // 0xe872e38  mov rcx,[rbp+0x32C]
    rcx = *reinterpret_cast<uint32_t*>(frm + 0x32C);
    // 0xe872e3f  mov [rax+0x40],rcx
    *reinterpret_cast<uint32_t*>(rax + 0x40) = static_cast<uint32_t>(rcx);
    // 0xe872e43  lea rcx,[rbp+0x70]
    rcx = reinterpret_cast<uint64_t>(frm + 0x70);
    // 0xe872e47  call 0x73150
    {
        native::Boundary<void, void*> sub_73150("sub_73150");
        sub_73150(reinterpret_cast<void*>(rcx));
    }
    // 0xe872e4c  inc edi
    rdi++;
    // 0xe872e4e  movzx eax,word ptr [rbp+0x3DA]
    rax = *reinterpret_cast<uint16_t*>(frm + 0x3DA);
    // 0xe872e55  cmp edi,eax
    // 0xe872e57  jb 0xE872D19
    if (static_cast<uint32_t>(rdi) < static_cast<uint32_t>(rax)) goto loc_e872d19;

loc_e872e5d:
    // 0xe872e5d  mov rcx,rsi
    rcx = rsi;
    // 0xe872e60  lea rdx,[rbp+0x190]
    rdx = reinterpret_cast<uint64_t>(frm + 0x190);
    // 0xe872e67  call 0xE870630
    sub_e870630(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xe872e6c  nop
    // 0xe872e6d  test al,al
    // 0xe872e6f  je 0xE872F0F
    // 0xe872e75  mov rcx,rsi
    rcx = rsi;
    // 0xe872e78  lea rdx,[rbp+0x198]
    rdx = reinterpret_cast<uint64_t>(frm + 0x198);
    // 0xe872e7f  call 0xE8764F0
    sub_e8764f0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xe872e84  nop
    // 0xe872e85  test al,al
    // 0xe872e87  je 0xE872F0F
    // 0xe872e8d  movzx eax,byte ptr [rbp+0x3E7]
    rax = frm[0x3E7];
    // 0xe872e94  cmp al,[rbp+0x3E1]
    // 0xe872e9a  ja short 0xE872EDA
    if (static_cast<uint8_t>(rax) > frm[0x3E1]) goto loc_e872eda;
    // 0xe872e9c  cmp al,[rbp+0x2C8]
    // 0xe872ea2  ja short 0xE872EDA
    if (static_cast<uint8_t>(rax) > frm[0x2C8]) goto loc_e872eda;
    // 0xe872ea4  movzx ecx,byte ptr [rbp+0x3E6]
    rcx = frm[0x3E6];
    // 0xe872eab  cmp al,[rbp+rcx+0x328]
    // 0xe872eb2  jb short 0xE872EDA
    if (static_cast<uint8_t>(rax) < frm[rcx + 0x328]) goto loc_e872eda;
    // 0xe872eb4  mov [rbp+rcx+0x328],al
    frm[rcx + 0x328] = static_cast<std::uint8_t>(rax);
    // 0xe872ebb  lea rax,[rcx+rcx*2]
    rax = rcx + rcx * 2;
    // 0xe872ebf  shl eax,4
    rax = rax << 4;
    // 0xe872ec2  lea rcx,[rax+rbp]   ; [rbp + rax] = frm[rax]
    rcx = reinterpret_cast<uint64_t>(frm) + rax;
    // 0xe872ec6  add rcx,0x1C0
    rcx += 0x1C0;
    // 0xe872ecd  lea rdx,[rbp+0x190]
    rdx = reinterpret_cast<uint64_t>(frm + 0x190);
    // 0xe872ed4  call 0xE876600
    sub_e876600(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xe872ed9  nop

loc_e872eda:
    // 0xe872eda  lea rcx,[rbp+0x190]
    rcx = reinterpret_cast<uint64_t>(frm + 0x190);
    // 0xe872ee1  call 0xE876380
    sub_e876380(reinterpret_cast<void*>(rcx));
    // 0xe872ee6  lea rcx,[rbp+0x90]
    rcx = reinterpret_cast<uint64_t>(frm + 0x90);
    // 0xe872eed  call 0x73150
    {
        native::Boundary<void, void*> sub_73150("sub_73150");
        sub_73150(reinterpret_cast<void*>(rcx));
    }
    // 0xe872ef2  lea rcx,[rbp+0xC0]
    rcx = reinterpret_cast<uint64_t>(frm + 0xC0);
    // 0xe872ef9  call 0x73150
    {
        native::Boundary<void, void*> sub_73150("sub_73150");
        sub_73150(reinterpret_cast<void*>(rcx));
    }
    // 0xe872efe  inc r15d
    r15++;
    // 0xe872f01  jmp 0xE872C2B
    goto loc_e872c2b;

loc_e872f06:
    // 0xe872f06  lea rcx,[rbp+0x70]
    rcx = reinterpret_cast<uint64_t>(frm + 0x70);
    // 0xe872f0a  call 0x73150
    {
        native::Boundary<void, void*> sub_73150("sub_73150");
        sub_73150(reinterpret_cast<void*>(rcx));
    }
    // falls through to loc_e872f0f

loc_e872f0f:
    // 0xe872f0f  lea rcx,[rbp+0x190]
    rcx = reinterpret_cast<uint64_t>(frm + 0x190);
    // 0xe872f16  call 0xE876380
    sub_e876380(reinterpret_cast<void*>(rcx));

loc_e872f1b:
    // 0xe872f1b  lea rcx,[rbp+0x90]
    rcx = reinterpret_cast<uint64_t>(frm + 0x90);
    // 0xe872f22  call 0x73150
    {
        native::Boundary<void, void*> sub_73150("sub_73150");
        sub_73150(reinterpret_cast<void*>(rcx));
    }
    // 0xe872f27  lea rcx,[rbp+0xC0]
    rcx = reinterpret_cast<uint64_t>(frm + 0xC0);
    // 0xe872f2e  call 0x73150
    {
        native::Boundary<void, void*> sub_73150("sub_73150");
        sub_73150(reinterpret_cast<void*>(rcx));
    }
    // falls through to loc_e872f33

loc_e872c2b:
    // 0xe872c2b  movzx r12d,word ptr [rbp+0x3D8]
    r12 = *reinterpret_cast<uint16_t*>(frm + 0x3D8);
    // 0xe872c33  cmp r15d,r12d
    // 0xe872c36  jae 0xE872F89
    if (static_cast<uint32_t>(r15) >= static_cast<uint32_t>(r12)) goto loc_e872f89;
    // 0xe872c3c  movaps [rbp+0xC0],xmm6
    *reinterpret_cast<uint64_t*>(frm + 0xC0) = 0;
    *reinterpret_cast<uint64_t*>(frm + 0xC8) = 0;
    // 0xe872c43  mov qword ptr [rbp+0xD0],0
    *reinterpret_cast<uint64_t*>(frm + 0xD0) = 0;
    // 0xe872c4e  mov qword ptr [rbp+0xD8],0xF
    *reinterpret_cast<uint64_t*>(frm + 0xD8) = 0xF;
    // 0xe872c59  movaps [rbp+0x90],xmm6
    *reinterpret_cast<uint64_t*>(frm + 0x90) = 0;
    *reinterpret_cast<uint64_t*>(frm + 0x98) = 0;
    // 0xe872c60  mov qword ptr [rbp+0xA0],0
    *reinterpret_cast<uint64_t*>(frm + 0xA0) = 0;
    // 0xe872c6b  mov qword ptr [rbp+0xA8],0xF
    *reinterpret_cast<uint64_t*>(frm + 0xA8) = 0xF;
    // 0xe872c76  mov rcx,rsi
    rcx = rsi;
    // 0xe872c79  lea rdx,[rbp+0xC0]
    rdx = reinterpret_cast<uint64_t>(frm + 0xC0);
    // 0xe872c80  call 0xE8706B0
    if (!sub_e8706b0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx))) goto loc_e872f1b;
    // 0xe872c85  nop
    // 0xe872c86  test al,al
    // 0xe872c88  je 0xE872F1B
    // 0xe872c8e  mov rcx,rsi
    rcx = rsi;
    // 0xe872c91  lea rdx,[rbp+0x90]
    rdx = reinterpret_cast<uint64_t>(frm + 0x90);
    // 0xe872c98  call 0xE8706B0
    if (!sub_e8706b0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx))) goto loc_e872f1b;
    // 0xe872c9d  nop
    // 0xe872c9e  test al,al
    // 0xe872ca0  je 0xE872F1B
    goto loc_e872f1b;

loc_e872f33:
    // 0xe872f33  lea rcx,[rbp+0x250]
    rcx = reinterpret_cast<uint64_t>(frm + 0x250);
    // 0xe872f3a  call 0xE876380
    sub_e876380(reinterpret_cast<void*>(rcx));
    // 0xe872f3f  lea rcx,[rbp+0x220]
    rcx = reinterpret_cast<uint64_t>(frm + 0x220);
    // 0xe872f46  call 0xE876380
    sub_e876380(reinterpret_cast<void*>(rcx));
    // 0xe872f4b  lea rcx,[rbp+0x1F0]
    rcx = reinterpret_cast<uint64_t>(frm + 0x1F0);
    // 0xe872f52  call 0xE876380
    sub_e876380(reinterpret_cast<void*>(rcx));
    // 0xe872f57  lea rcx,[rbp+0x1C0]
    rcx = reinterpret_cast<uint64_t>(frm + 0x1C0);
    // 0xe872f5e  call 0xE876380
    sub_e876380(reinterpret_cast<void*>(rcx));
    // 0xe872f63  lea rcx,[rbp+0x100]
    rcx = reinterpret_cast<uint64_t>(frm + 0x100);
    // 0xe872f6a  call 0xBCD4740
    sub_bcd4740(reinterpret_cast<void*>(rcx));
    // 0xe872f6f  inc ebx
    rbx++;
    // 0xe872f71  mov dword ptr [rbp+0x3E8],0
    *reinterpret_cast<uint32_t*>(frm + 0x3E8) = 0;
    // 0xe872f7b  cmp r15d,r12d
    // 0xe872f7e  jae 0xE872A5E
    if (static_cast<uint32_t>(r15) >= static_cast<uint32_t>(r12)) goto loc_e872a5e;
    // 0xe872f84  jmp 0xE87287E
    goto loc_e87287e;

loc_e872a5e:
    // 0xe872a5e  movzx eax,word ptr [rbp+0x326]
    rax = *reinterpret_cast<uint16_t*>(frm + 0x326);
    // 0xe872a65  cmp ebx,eax
    // 0xe872a67  jae 0xE873034
    if (static_cast<uint32_t>(rbx) >= static_cast<uint32_t>(rax)) goto loc_e873034;
    // 0xe872a6d  mov byte ptr [rbp+0x3E5],0
    frm[0x3E5] = 0;
    // 0xe872a74  mov rcx,rsi
    rcx = rsi;
    // 0xe872a77  lea rdx,[rbp+0x3E5]
    rdx = reinterpret_cast<uint64_t>(frm + 0x3E5);
    // 0xe872a7e  call 0xE874D80
    if (!sub_e874d80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx))) goto loc_e872874;
    // 0xe872a83  nop
    // 0xe872a84  test al,al
    // 0xe872a86  je 0xE872874
    // 0xe872a8c  mov word ptr [rbp+0x3E2],0
    *reinterpret_cast<uint16_t*>(frm + 0x3E2) = 0;
    // 0xe872a95  mov word ptr [rbp+0x3D8],0
    *reinterpret_cast<uint16_t*>(frm + 0x3D8) = 0;
    // 0xe872a9e  mov rcx,rsi
    rcx = rsi;
    // 0xe872aa1  lea rdx,[rbp+0x3E2]
    rdx = reinterpret_cast<uint64_t>(frm + 0x3E2);
    // 0xe872aa8  call 0xE874EA0
    if (!sub_e874ea0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx))) goto loc_e872874;
    // 0xe872aad  nop
    // 0xe872aae  test al,al
    // 0xe872ab0  je 0xE872874
    // 0xe872ab6  mov rcx,rsi
    rcx = rsi;
    // 0xe872ab9  lea rdx,[rbp+0x3D8]
    rdx = reinterpret_cast<uint64_t>(frm + 0x3D8);
    // 0xe872abc  call 0xE874EA0
    if (!sub_e874ea0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx))) goto loc_e872874;
    // 0xe872ac1  nop
    // 0xe872ac2  test al,al
    // 0xe872ac4  je 0xE872874
    goto loc_e87287e;

loc_e872f89:
    // 0xe872f89  lea rdx,[rbp+0x148]
    rdx = reinterpret_cast<uint64_t>(frm + 0x148);
    // 0xe872f90  lea r8,[rbp+0xC0]
    r8 = reinterpret_cast<uint64_t>(frm + 0xC0);
    // 0xe872fda  call 0xE878800   (at 0xe872fda, after inner loop)
    sub_e878800(reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), nullptr);
    // falls through to loc_e872ffe

loc_e872ffe:
    // 0xe872ffe  lea rcx,[rbp+0xE0]
    rcx = reinterpret_cast<uint64_t>(frm + 0xE0);
    // 0xe873005  lea rdx,[rbp+0x100]
    rdx = reinterpret_cast<uint64_t>(frm + 0x100);
    // 0xe87300c  call 0xE876760
    sub_e876760(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xe873011  nop
    // 0xe873012  jmp 0xE872F33
    goto loc_e872f33;

loc_e873017:
    // 0xe873017  lea rcx,[rbp+0x1C0]
    rcx = reinterpret_cast<uint64_t>(frm + 0x1C0);
    // 0xe87301e  call 0x9B250
    {
        native::Boundary<void, void*> sub_9b250("sub_9b250");
        sub_9b250(reinterpret_cast<void*>(rcx));
    }
    // 0xe873023  lea rcx,[rbp+0x100]
    rcx = reinterpret_cast<uint64_t>(frm + 0x100);
    // 0xe87302a  call 0xBCD4740
    sub_bcd4740(reinterpret_cast<void*>(rcx));
    // 0xe87302f  jmp 0xE872874
    goto loc_e872874;

loc_e873034:
    // 0xe873034  mov rax,[rbp+0xF0]
    rax = *reinterpret_cast<uint64_t*>(frm + 0xF0);
    // 0xe87303b  mov qword ptr [rbp+0xF0],0
    *reinterpret_cast<uint64_t*>(frm + 0xF0) = 0;
    // 0xe873042  movaps xmm0,[rbp+0xE0]
    // (xmm0 = *frm[0xE0..0xF0], transient)
    // 0xe873049  movaps [rbp+0xE0],xmm6
    *reinterpret_cast<uint64_t*>(frm + 0xE0) = 0;
    *reinterpret_cast<uint64_t*>(frm + 0xE8) = 0;
    // 0xe873050  movaps [rbp],xmm0
    *reinterpret_cast<uint64_t*>(frm + 0) = *reinterpret_cast<uint64_t*>(frm + 0xE0);
    *reinterpret_cast<uint64_t*>(frm + 8) = *reinterpret_cast<uint64_t*>(frm + 0xE8);
    // 0xe873057  mov [rbp+0x10],rax
    *reinterpret_cast<uint64_t*>(frm + 0x10) = rax;
    // 0xe87305e  lea rcx,[rbp-0x50]
    rcx = reinterpret_cast<uint64_t>(frm - 0x50);
    // 0xe873065  lea rdx,[rbp+0x2D0]
    rdx = reinterpret_cast<uint64_t>(frm + 0x2D0);
    // 0xe87306c  call 0x11CD340
    {
        native::Boundary<void*, void*, void*> sub_11cd340("sub_11cd340");
        sub_11cd340(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    }
    // 0xe873071  nop
    // 0xe873072  lea rcx,[rbp+0x368]
    rcx = reinterpret_cast<uint64_t>(frm + 0x368);
    // 0xe873079  lea rdx,[rbp-0x50]
    rdx = reinterpret_cast<uint64_t>(frm - 0x50);
    // 0xe873080  mov r8,rbp
    r8 = reinterpret_cast<uint64_t>(frm);
    // 0xe873087  call 0xE87AC30
    rax = sub_e87ac30(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    // 0xe87308c  nop
    // 0xe87308d  test al,al
    // 0xe87308f  je 0xE872874
    if ((rax & 0xFF) == 0) goto loc_e872874;
    // 0xe873095  mov rcx,[rbp+0x3D0]
    rcx = *reinterpret_cast<uint64_t*>(frm + 0x3D0);
    // 0xe87309c  lea rdx,[rbp+0x1C0]
    rdx = reinterpret_cast<uint64_t>(frm + 0x1C0);
    // 0xe8730a3  lea r8,[rbp+0x50]
    r8 = reinterpret_cast<uint64_t>(frm + 0x50);
    // 0xe8730aa  call 0xE879100
    sub_e879100(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), nullptr);
    // 0xe8730af  nop
    // 0xe8730b0  mov rcx,[rbp+0x1C0]
    rcx = *reinterpret_cast<uint64_t*>(frm + 0x1C0);
    // 0xe8730b7  add rcx,0x30
    rcx += 0x30;
    // 0xe8730ba  lea rdx,[rbp+0x340]
    rdx = reinterpret_cast<uint64_t>(frm + 0x340);
    // 0xe872c1? call 0xE877670
    sub_e877670(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xe8730bf  mov al,1
    rax = 1;
    // 0xe8730c1  mov [rbp+0x3E8],eax
    *reinterpret_cast<uint32_t*>(frm + 0x3E8) = static_cast<uint32_t>(rax);
    // 0xe8730c7  jmp 0xE87287E
    goto loc_e87287e;

loc_e8730c5:
    // 0xe8730c5  lea rdx,[rbp+0x1C0]
    rdx = reinterpret_cast<uint64_t>(frm + 0x1C0);
    // 0xe8730cc  mov rcx,rsi
    rcx = rsi;
    // 0xe8730cf  call 0xE870630
    sub_e870630(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xe8730d4  cmp qword ptr [rbp+0x1C0],0xA11DA1A
    // 0xe8730df  sete r14b
    r14 = (*reinterpret_cast<uint64_t*>(frm + 0x1C0) == 0xA11DA1Aull) ? 1 : 0;
    // 0xe8730e3  and r14b,al
    r14 &= (rax & 0xFF);
    // 0xe8730e6  jmp 0xE87214A   (last instruction in range; range end 0xe8730eb exclusive)
    return; // -> chunk c13 (0xe87214a), outside this chunk
} // chunk_e870870_c14_step

#if 0
0xe872179  call 0xE874EA0
0xe8721ac  call 0xE935700
0xe872204  call 0xE8706B0
0xe87221c  call 0xE8706B0
0xe872237  call 0x3643B0
0xe872246  call 0x3DC0E0
0xe872293  call 0xE935700
0xe8722f5  call 0xE935700
0xe87233a  call 0xE935700
0xe872393  call 0x73150
0xe8723ab  call 0xE875050
0xe8723ba  call 0xE874EA0
0xe8723ca  call 0xC25A1C0
0xe8723f9  call 0xE935700
0xe87244b  call 0x16CFE40
0xe87248a  call 0x16CFE40
0xe8724bd  call 0xE8706B0
0xe8724e6  call 0xE8706B0
0xe8724fb  call 0xBCBE100
0xe872513  call 0xE8706B0
0xe872527  call 0xE874D80
0xe872548  call 0xE874EA0
0xe872598  call 0xE874EA0
0xe8725ea  call 0xE8706B0
0xe872602  call 0xE874EA0
0xe872639  call 0xE934970
0xe8726c9  call 0xE8706B0
0xe872731  call 0xEEC6EB0
0xe872771  call 0x113EA0
0xe8727bb  call 0xE935700
0xe87280f  call 0xE875790
0xe872823  call 0x75C10
0xe87282f  call 0x75C10
0xe87283b  call 0x73150
0xe872857  call 0x73150
0xe872863  call 0x75C10
0xe87286f  call 0x73150
0xe87289e  call 0x73150
0xe8728dd  call 0xE935700
0xe8728fd  call 0xBCD4740
0xe87295c  call 0xE935700
0xe87299c  call 0xE935700
0xe8729c1  call 0x11CC4B0
0xe8729d2  call 0xE935700
0xe8729da  call 0xBCD4630
0xe872a2c  call 0xE8707F0
0xe872a44  call 0xE874EA0
0xe872a7e  call 0xE874D80
0xe872aa8  call 0xE874EA0
0xe872ac0  call 0xE874EA0
0xe872ad5  call 0xE8760C0
0xe872b3c  call 0xE8706B0
0xe872b54  call 0xE8706B0
0xe872b77  call 0x1336D0
0xe872b8f  call 0x15C7B0
0xe872b9c  call 0x9B250
0xe872bc7  call 0xE8762D0
0xe872be2  call 0xE8762D0
0xe872bfd  call 0xE8762D0
0xe872c18  call 0xE8762D0
0xe872c80  call 0xE8706B0
0xe872c98  call 0xE8706B0
0xe872cbe  call 0xE874E20
0xe872cd6  call 0xE874E20
0xe872ceb  call 0xE8762D0
0xe872cfb  call 0xE874EA0
0xe872d5e  call 0xE8706B0
0xe872d76  call 0xE874E20
0xe872d9b  call 0xE874E20
0xe872dc0  call 0xE874E20
0xe872dd8  call 0xE874D80
0xe872df0  call 0xE876420
0xe872e08  call 0xE876420
0xe872e25  call 0xE878010
0xe872e47  call 0x73150
0xe872e67  call 0xE870630
0xe872e7f  call 0xE8764F0
0xe872ed4  call 0xE876600
0xe872ee1  call 0xE876380
0xe872eed  call 0x73150
0xe872ef9  call 0x73150
0xe872f0a  call 0x73150
0xe872f16  call 0xE876380
0xe872f22  call 0x73150
0xe872f2e  call 0x73150
0xe872f3a  call 0xE876380
0xe872f46  call 0xE876380
0xe872f52  call 0xE876380
0xe872f5e  call 0xE876380
0xe872f6a  call 0xBCD4740
0xe872fda  call 0xE878800
0xe872ff6  call 0xE876600
0xe87300c  call 0xE876760
0xe87301e  call 0x9B250
0xe87302a  call 0xBCD4740
0xe873067  call 0x11CD340
0xe87307b  call 0xE87AC30
0xe87309b  call 0xE879100
0xe8730b3  call 0xE877670
0xe8730cf  call 0xE870630
#endif

LIFT_FN(chunk_e870870_c14, "Material::parseBody chunk c14 (0xe87216f..0xe8730eb)", 0xe870870, chunk_e870870_c14_step, nullptr);

} // namespace d3d12
} // namespace native
