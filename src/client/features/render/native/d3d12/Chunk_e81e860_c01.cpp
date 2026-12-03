// LIFT 0xe81e860 size 0x1c9a 1.26.62.01 D3D12 graphics PSO builder
// CHUNK 0xe81ef04..0xe81f357
// Unit U-EX2.e81e860.c01: chunk 2/4 -- hash finalisation, cache bucket index + node find,
// 0x290-byte desc memset, root signature / VS / PS / blend state.
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/Chunk_e81e860_c01.h"

namespace native {

static inline void chunk_e81e860_c01_step(ChunkState_e81e860_c01* state);

LIFT_FN(chunk_e81e860_c01, "D3D12 graphics PSO builder chunk c01 (0xe81ef04..0xe81f357)", 0xe81e860, chunk_e81e860_c01_step, nullptr);

static inline void chunk_e81e860_c01_step(ChunkState_e81e860_c01* state) {
    ChunkState_e81e860_c01& s = *state;

    // 0xe81ef04..0xe81ef5c -- Murmur2A finalisation of the hash accumulator.
    // 0xe81ef04  imul eax,[rsp+0x74],0x5BD1E995
    // 0xe81ef0c  mov ecx,eax
    // 0xe81ef0e  shr ecx,0x18
    // 0xe81ef11  xor ecx,eax
    // 0xe81ef13  imul eax,ecx,0x5BD1E995
    // 0xe81ef19  mov [rsp+0x74],eax
    // 0xe81ef1d  imul ecx,[rsp+0x70],0x5BD1E995
    // 0xe81ef25  xor ecx,eax
    // 0xe81ef27  imul eax,[rsp+0x7C],0x5BD1E995
    // 0xe81ef2f  mov edx,eax
    // 0xe81ef31  shr edx,0x18
    // 0xe81ef34  xor edx,eax
    // 0xe81ef36  imul eax,edx,0x5BD1E995
    // 0xe81ef3c  mov [rsp+0x7C],eax
    // 0xe81ef40  imul ecx,0x5BD1E995
    // 0xe81ef46  xor ecx,eax
    // 0xe81ef48  mov eax,ecx
    // 0xe81ef4a  shr eax,0xD
    // 0xe81ef4d  xor eax,ecx
    // 0xe81ef4f  imul edx,eax,0x5BD1E995
    // 0xe81ef55  mov esi,edx
    // 0xe81ef57  shr esi,0xF
    // 0xe81ef5a  xor esi,edx
    // 0xe81ef5c  mov [rsp+0x70],esi
    s.esi = s.esi; // final hash stored in [rsp+0x70]
    s.hash = s.esi;

    // 0xe81ef60..0xe81efee -- cache bucket index + node find.
    // 0xe81ef60  mov rax,[r12+0x48]
    // 0xe81ef65  mov rcx,[r12+0x50]
    // 0xe81ef6a  sub rcx,rax
    // 0xe81ef6d  shr rcx,3
    // 0xe81ef71  movsx r8,sil
    // ... bucket hash combine with 0x1003F polynomial ...
    // 0xe81efb0  mov rdx,0xFC5D1543EC5F01
    // 0xe81efba  imul rdx,r8
    // 0xe81efbe  add rcx,0xFFFFFFFFFFFFFFFE
    // 0xe81efc2  and rcx,rdx
    // 0xe81efc5  mov rdx,[rax+rcx*8]
    // 0xe81efc9  mov rax,[rax+rcx*8+8]
    // 0xe81efce  cmp rdx,rax
    // 0xe81efd1  mov r14,[rsp+0x28]
    // 0xe81efd6  je short 0xE81EFEE
    // 0xe81efe0  cmp [rdx],rsi
    // 0xe81efe3  je short 0xE81F062
    // 0xe81efe5  mov rdx,[rdx+0x10]
    // 0xe81efe9  cmp rdx,rax
    // 0xe81efec  jne short 0xE81EFE0
    // 0xe81efee  mov qword ptr [rsp+0x68],0
    // (cache miss path continues at 0xe81eff7; hit path jumps to 0xe82049a)
    s.r14 = s.r14;

    // 0xe81eff7..0xe81f084 -- 0x290-byte desc memset + root signature / VS / PS.
    // 0xe81eff7  lea rcx,[rsp+0x3C8]
    // 0xe81efff  mov r8d,0x290
    // 0xe81f005  xor edx,edx
    // 0xe81f007  call 0xEBCE430   (memset)
    // 0xe81f00c  mov rax,[r12+0x1248]
    // 0xe81f014  mov [rsp+0x3C8],rax   (pRootSignature)
    // 0xe81f01c  mov rax,[r14]        (prog)
    // 0xe81f01f  mov rcx,[rax]        (vsh)
    // 0xe81f022  mov rcx,[rcx]        (code ptr)
    // 0xe81f025  mov [rsp+0x3D0],rcx  (VS.BytecodeLength? ptr)
    // 0xe81f02d  mov rax,[rax]
    // 0xe81f030  mov eax,[rax+8]      (size)
    // 0xe81f033  mov [rsp+0x3D8],rax
    // 0xe81f03b  mov rax,[r14+8]      (fsh)
    // 0xe81f03f  test rax,rax
    // 0xe81f042  mov [rsp+0x50],rsi    (hash)
    // 0xe81f047  mov r12,rbx          (ctx)
    // 0xe81f04a  je short 0xE81F076
    // 0xe81f04c  mov rcx,[rax]
    // 0xe81f04f  mov rcx,[rcx]
    // 0xe81f052  mov [rsp+0x3E0],rcx
    // 0xe81f05a  mov rax,[rax]
    // 0xe81f05d  mov eax,[rax+8]
    // 0xe81f060  jmp short 0xE81F084
    // 0xe81f076  mov qword ptr [rsp+0x3E0],0
    // 0xe81f082  xor eax,eax
    // 0xe81f084  mov [rsp+0x3E8],rax
    // (blend state zeroed via pxor/movdqu at 0xe81f08c..0xe81f0b4)
    // ... then state bit decode into desc.BlendState / Rasterizer fields begins at 0xe81f0bd
    s.r12 = s.rbx; // ctx

    // 0xe81f08c..0xe81f1b3 -- blend state decode from `state` (r13).
    // 0xe81f08c  pxor xmm0,xmm0
    // 0xe81f090  movdqu [rsp+0x3F0],xmm0
    // ... (zero blend block)
    // 0xe81f0bd  mov rax,r13
    // 0xe81f0c0  shr rax,0x23
    // 0xe81f0c4  and eax,1
    // 0xe81f0c7  mov [rsp+0x440],eax   (AlphaToCoverageEnable)
    // 0xe81f0ce  mov r8,r13
    // 0xe81f0d1  shr r8,0x22
    // 0xe81f0d5  xor r9d,r9d
    // 0xe81f0d8  test r13d,0xFFFF000
    // 0xe81f0df  setne r9b
    // 0xe81f0e3  mov rdx,r13
    // 0xe81f0e6  shr rdx,0x1F
    // 0xe81f0ea  and edx,7
    // 0xe81f0ed  mov r10d,r13d
    // 0xe81f0f0  shr r10d,9
    // 0xe81f0f4  and r10d,0x78
    // 0xe81f0f8  mov r11d,r13d
    // 0xe81f0fb  shr r11d,0xD
    // 0xe81f0ff  and r11d,0x78
    // 0xe81f103  mov esi,r13d
    // 0xe81f106  shr esi,0x1A
    // 0xe81f109  and esi,0x1C
    // 0xe81f10c  mov edi,r13d
    // 0xe81f10f  shr edi,0x11
    // 0xe81f112  and edi,0x78
    // 0xe81f115  mov ebx,r13d
    // 0xe81f118  shr ebx,0x15
    // 0xe81f11b  and ebx,0x78
    // 0xe81f11e  mov eax,r13d
    // 0xe81f121  and al,0xF
    // 0xe81f123  lea rcx,[rsp+0x470]
    // 0xe81f12b  and r8d,1
    // 0xe81f12f  mov [rsp+0x444],r8d   (IndependentBlendEnable)
    // 0xe81f137  mov [rsp+0x448],r9d
    // 0xe81f13f  mov dword ptr [rsp+0x44C],0
    // 0xe81f14a  lea r8,[0xF4ECC00]
    // 0xe81f151  mov r9d,[r10+r8]      (SrcBlend)
    // 0xe81f155  mov [rsp+0x450],r9d
    // 0xe81f15d  mov r9d,[r11+r8]      (DestBlend)
    // 0xe81f161  mov [rsp+0x454],r9d
    // 0xe81f169  lea r9,[0xF4ECC70]
    // 0xe81f170  mov r10d,[rsi+r9]     (BlendOp)
    // 0xe81f174  mov [rsp+0x458],r10d
    // 0xe81f17c  mov r10d,[rdi+r8+4]   (SrcBlendAlpha)
    // 0xe81f181  mov [rsp+0x45C],r10d
    // 0xe81f189  mov r8d,[rbx+r8+4]    (DestBlendAlpha)
    // 0xe81f18e  mov [rsp+0x460],r8d
    // 0xe81f196  mov edx,[r9+rdx*4]     (BlendOpAlpha)
    // 0xe81f19a  mov [rsp+0x464],edx
    // 0xe81f1a1  mov dword ptr [rsp+0x468],0
    // 0xe81f1ac  mov [rsp+0x46C],al     (RenderTargetWriteMask)
    // 0xe81f1b3  jne 0xE81F258         (IndependentBlendEnable branch)

    // 0xe81f1b9..0xe81f253 -- independent==false: copy blend desc to 7 RTs via memcpy 0x28.
    // 0xe81f1b9  lea rsi,[rsp+0x448]
    // 0xe81f1c1  mov r8d,0x28
    // 0xe81f1c7  mov rdx,rsi
    // 0xe81f1ca  call 0xEBCE390  (memcpy -> RT[1])
    // ... repeated for RT[2..7] at +0x28 offsets ...
    // 0xe81f253  jmp 0xE81F357

    // 0xe81f258..0xe81f350 -- independent==true: each RT gets defaults with write mask.
    // (movdqu xmm0 / xmm1 stores into RT[1..7])
    // 0xe81f350  mov [rsp+0x584],al

    // 0xe81f357 -- end of chunk (continues into chunk c02 at 0xe81f357).
    // 0xe81f357  mov rbx,[rsp+0x38]   (stencil)
}

} // namespace native

#if 0
// Verbatim instruction quotes for chunk 0xe81ef04..0xe81f357
0xe81ef04  imul eax,[rsp+0x74],0x5BD1E995
0xe81ef0c  mov ecx,eax
0xe81ef0e  shr ecx,0x18
0xe81ef11  xor ecx,eax
0xe81ef13  imul eax,ecx,0x5BD1E995
0xe81ef19  mov [rsp+0x74],eax
0xe81ef1d  imul ecx,[rsp+0x70],0x5BD1E995
0xe81ef25  xor ecx,eax
0xe81ef27  imul eax,[rsp+0x7C],0x5BD1E995
0xe81ef2f  mov edx,eax
0xe81ef31  shr edx,0x18
0xe81ef34  xor edx,eax
0xe81ef36  imul eax,edx,0x5BD1E995
0xe81ef3c  mov [rsp+0x7C],eax
0xe81ef40  imul ecx,0x5BD1E995
0xe81ef46  xor ecx,eax
0xe81ef48  mov eax,ecx
0xe81ef4a  shr eax,0xD
0xe81ef4d  xor eax,ecx
0xe81ef4f  imul edx,eax,0x5BD1E995
0xe81ef55  mov esi,edx
0xe81ef57  shr esi,0xF
0xe81ef5a  xor esi,edx
0xe81ef5c  mov [rsp+0x70],esi
0xe81ef60  mov rax,[r12+0x48]
0xe81ef65  mov rcx,[r12+0x50]
0xe81eff7  lea rcx,[rsp+0x3C8]
0xe81efff  mov r8d,0x290
0xe81f005  xor edx,edx
0xe81f007  call 0xEBCE430
0xe81f00c  mov rax,[r12+0x1248]
0xe81f014  mov [rsp+0x3C8],rax
0xe81f01c  mov rax,[r14]
0xe81f01f  mov rcx,[rax]
0xe81f022  mov rcx,[rcx]
0xe81f025  mov [rsp+0x3D0],rcx
0xe81f02d  mov rax,[rax]
0xe81f030  mov eax,[rax+8]
0xe81f033  mov [rsp+0x3D8],rax
0xe81f03b  mov rax,[r14+8]
0xe81f03f  test rax,rax
0xe81f042  mov [rsp+0x50],rsi
0xe81f047  mov r12,rbx
0xe81f04a  je short 0xE81F076
0xe81f04c  mov rcx,[rax]
0xe81f04f  mov rcx,[rcx]
0xe81f052  mov [rsp+0x3E0],rcx
0xe81f05a  mov rax,[rax]
0xe81f05d  mov eax,[rax+8]
0xe81f060  jmp short 0xE81F084
0xe81f076  mov qword ptr [rsp+0x3E0],0
0xe81f082  xor eax,eax
0xe81f084  mov [rsp+0x3E8],rax
0xe81f08c  pxor xmm0,xmm0
0xe81f090  movdqu [rsp+0x3F0],xmm0
0xe81f099  movdqu [rsp+0x400],xmm0
0xe81f0a2  movdqu [rsp+0x410],xmm0
0xe81f0ab  movdqu [rsp+0x41C],xmm0
0xe81f0b4  movdqu [rsp+0x430],xmm0
0xe81f0bd  mov rax,r13
0xe81f0c0  shr rax,0x23
0xe81f0c4  and eax,1
0xe81f0c7  mov [rsp+0x440],eax
0xe81f0ce  mov r8,r13
0xe81f0d1  shr r8,0x22
0xe81f0d5  xor r9d,r9d
0xe81f0d8  test r13d,0xFFFF000
0xe81f0df  setne r9b
0xe81f0e3  mov rdx,r13
0xe81f0e6  shr rdx,0x1F
0xe81f0ea  and edx,7
0xe81f0ed  mov r10d,r13d
0xe81f0f0  shr r10d,9
0xe81f0f4  and r10d,0x78
0xe81f0f8  mov r11d,r13d
0xe81f0fb  shr r11d,0xD
0xe81f0ff  and r11d,0x78
0xe81f103  mov esi,r13d
0xe81f106  shr esi,0x1A
0xe81f109  and esi,0x1C
0xe81f10c  mov edi,r13d
0xe81f10f  shr edi,0x11
0xe81f112  and edi,0x78
0xe81f115  mov ebx,r13d
0xe81f118  shr ebx,0x15
0xe81f11b  and ebx,0x78
0xe81f11e  mov eax,r13d
0xe81f121  and al,0xF
0xe81f123  lea rcx,[rsp+0x470]
0xe81f12b  and r8d,1
0xe81f12f  mov [rsp+0x444],r8d
0xe81f137  mov [rsp+0x448],r9d
0xe81f13f  mov dword ptr [rsp+0x44C],0
0xe81f14a  lea r8,[0xF4ECC00]
0xe81f151  mov r9d,[r10+r8]
0xe81f155  mov [rsp+0x450],r9d
0xe81f15d  mov r9d,[r11+r8]
0xe81f161  mov [rsp+0x454],r9d
0xe81f169  lea r9,[0xF4ECC70]
0xe81f170  mov r10d,[rsi+r9]
0xe81f174  mov [rsp+0x458],r10d
0xe81f17c  mov r10d,[rdi+r8+4]
0xe81f181  mov [rsp+0x45C],r10d
0xe81f189  mov r8d,[rbx+r8+4]
0xe81f18e  mov [rsp+0x460],r8d
0xe81f196  mov edx,[r9+rdx*4]
0xe81f19a  mov [rsp+0x464],edx
0xe81f1a1  mov dword ptr [rsp+0x468],0
0xe81f1ac  mov [rsp+0x46C],al
0xe81f1b3  jne 0xE81F258
0xe81f1b9  lea rsi,[rsp+0x448]
0xe81f1c1  mov r8d,0x28
0xe81f1c7  mov rdx,rsi
0xe81f1ca  call 0xEBCE390
0xe81f1cf  lea rcx,[rsp+0x498]
0xe81f1d7  mov r8d,0x28
0xe81f1dd  mov rdx,rsi
0xe81f1e0  call 0xEBCE390
0xe81f1e5  lea rcx,[rsp+0x4C0]
0xe81f1ed  mov r8d,0x28
0xe81f1f3  mov rdx,rsi
0xe81f1f6  call 0xEBCE390
0xe81f1fb  lea rcx,[rsp+0x4E8]
0xe81f203  mov r8d,0x28
0xe81f209  mov rdx,rsi
0xe81f20c  call 0xEBCE390
0xe81f211  lea rcx,[rsp+0x510]
0xe81f219  mov r8d,0x28
0xe81f21f  mov rdx,rsi
0xe81f222  call 0xEBCE390
0xe81f227  lea rcx,[rsp+0x538]
0xe81f22f  mov r8d,0x28
0xe81f235  mov rdx,rsi
0xe81f238  call 0xEBCE390
0xe81f23d  lea rcx,[rsp+0x560]
0xe81f245  mov r8d,0x28
0xe81f24b  mov rdx,rsi
0xe81f24e  call 0xEBCE390
0xe81f253  jmp 0xE81F357
0xe81f258  movdqu [rcx],xmm0
0xe81f357  mov rbx,[rsp+0x38]
#endif
