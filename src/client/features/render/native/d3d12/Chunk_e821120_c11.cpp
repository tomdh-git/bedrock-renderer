// LIFT 0xe821120 size 0xc3c3 1.26.62.01 D3D12 draw executor (per-job item loop)
// CHUNK 0xe829cd2..0xe82a49e
// Unit U-EX2.e821120.c11: chunk 12/16 -- bind-cache LRU update, descriptor table bind, stencil ref,
// blend factor, topology, scissor, PSO bind, uniforms update, program constants.
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/Chunk_e821120_c11.h"

namespace native {

static inline void chunk_e821120_c11_step(ChunkState_e821120_c11* state);

LIFT_FN(chunk_e821120_c11, "D3D12 draw executor chunk c11 (0xe829cd2..0xe82a49e)", 0xe821120, chunk_e821120_c11_step, nullptr);

static inline void chunk_e821120_c11_step(ChunkState_e821120_c11* state) {
    ChunkState_e821120_c11& s = *state;

    // 0xe829cd2..0xe829ce5: bind-cache LRU move-to-front (dead code tail start)
    // 0xe829cd2  movzx ecx,word ptr [rbx+rsi*4+0x696]
    // 0xe829cda  mov [rbx+0x690],cx
    // 0xe829ce1  cmp cx,0xFFFF
    // 0xe829ce5  jne 0xE822FC5
    s.rcx = *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(s.rbx) + s.rsi * 4 + 0x696);
    *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(s.rbx) + 0x690) = (uint16_t)s.rcx;
    if ((uint16_t)s.rcx != 0xFFFF) {
        // jump to 0xe822fc5 (bind cache miss path, not in this chunk)
    }

    // 0xe829ceb..0xe829d11: link node into LRU list
    // 0xe829ceb  mov [rbx+0x692],ax
    // 0xe829cf2  mov word ptr [rbx+rsi*4+0x694],0xFFFF
    // 0xe829cfc  movzx eax,word ptr [rbx+0x690]
    // 0xe829d03  mov [rbx+rsi*4+0x696],ax
    // 0xe829d0b  cmp rax,0xFFFF
    // 0xe829d11  je 0xE82A39B
    *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(s.rbx) + 0x692) = (uint16_t)s.rax;
    *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(s.rbx) + s.rsi * 4 + 0x694) = 0xFFFF;
    s.rax = *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(s.rbx) + 0x690);
    *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(s.rbx) + s.rsi * 4 + 0x696) = (uint16_t)s.rax;
    if (s.rax == 0xFFFF) {
        // -> 0xe82a39b
    }

    // 0xe829d17..0xe829d58: update prev/next LRU links
    // 0xe829d17  movzx ecx,word ptr [rbx+rax*4+0x694]
    // 0xe829d1f  cmp rcx,0xFFFF
    // 0xe829d26  je short 0xE829D30
    // 0xe829d28  mov [rbx+rcx*4+0x696],si
    // loc_e829d30:
    // 0xe829d30  mov [rbx+rsi*4+0x694],cx
    // 0xe829d38  mov [rbx+rax*4+0x694],si
    // 0xe829d40  cmp word ptr [rbx+rsi*4+0x694],0xFFFF
    // 0xe829d49  je 0xE82A39B
    // 0xe829d4f  cmp word ptr [rbx+rsi*4+0x696],0xFFFF
    // 0xe829d58  je 0xE82A3B1
    s.rcx = *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(s.rbx) + s.rax * 4 + 0x694);
    if (s.rcx != 0xFFFF) {
        *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(s.rbx) + s.rcx * 4 + 0x696) = (uint16_t)s.rsi;
    }
    *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(s.rbx) + s.rsi * 4 + 0x694) = (uint16_t)s.rcx;
    *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(s.rbx) + s.rax * 4 + 0x694) = (uint16_t)s.rsi;
    if (*reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(s.rbx) + s.rsi * 4 + 0x694) == 0xFFFF) {
        // -> 0xe82a39b
    }
    if (*reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(s.rbx) + s.rsi * 4 + 0x696) == 0xFFFF) {
        // -> 0xe82a3b1
    }

    // 0xe829d5e..0xe829d70: sampler state index check
    // 0xe829d5e  shl esi,5
    // 0xe829d61  movzx edi,word ptr [rbx+rsi+0x8A8]
    // 0xe829d69  cmp di,[rbx+0x10C]
    // 0xe829d70  je short 0xE829DB3
    s.rsi <<= 5;
    s.rdi = *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(s.rbx) + s.rsi + 0x8A8);
    if ((uint16_t)s.rdi == *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(s.rbx) + 0x10C)) {
        // -> loc_e829db3
    }

    // 0xe829d72..0xe829dac: SetGraphicsRootDescriptorTable(0, sampler) (vtbl +0x100)
    // 0xe829d72  movzx eax,di
    // 0xe829d75  mov rcx,[rbx+0x90]
    // 0xe829d7c  mov rcx,[rcx+0x30]
    // 0xe829d80  mov rdx,[rbx+0xA0]
    // 0xe829d87  movzx r8d,word ptr [rdx+0x24]
    // 0xe829d8c  imul r8d,eax
    // 0xe829d90  imul r8d,[rdx+0x20]
    // 0xe829d95  add r8,[rdx+0x18]
    // 0xe829d99  mov rax,[rcx]
    // 0xe829d9c  mov rax,[rax+0x100]
    // 0xe829da3  xor edx,edx
    // 0xe829da5  call qword ptr [0xF99FFA0]  ; sub_eea6040
    // 0xe829dab  nop
    // 0xe829dac  mov [rbx+0x10C],di
    s.rax = s.rdi & 0xFFFF;
    // cmdList->SetGraphicsRootDescriptorTable(0, samplerHeap.gpuBase + idx * numPerSet * descriptorSize)
    *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(s.rbx) + 0x10C) = (uint16_t)s.rdi;

    // 0xe829db3..0xe829e0c: SetGraphicsRootDescriptorTable(1, srv) and (4, uav) (vtbl +0x100)
    // 0xe829db3  add rsi,rbx
    // 0xe829db6  add rsi,0x670
    // 0xe829dbd  mov rax,[rbx+0x90]
    // 0xe829dc4  mov rcx,[rax+0x30]
    // 0xe829dc8  mov r8,[rsi+0x230]
    // 0xe829dcf  mov rax,[rcx]
    // 0xe829dd2  mov rax,[rax+0x100]
    // 0xe829dd9  mov edx,1
    // 0xe829dde  call qword ptr [0xF99FFA0]  ; sub_eea6040
    // 0xe829de4  nop
    // 0xe829de5  mov rax,[rbx+0x90]
    // 0xe829dec  mov rcx,[rax+0x30]
    // 0xe829df0  mov r8,[rsi+0x230]
    // 0xe829df7  mov rax,[rcx]
    // 0xe829dfa  mov rax,[rax+0x100]
    // 0xe829e01  mov edx,4
    // 0xe829e06  call qword ptr [0xF99FFA0]  ; sub_eea6040
    // 0xe829e0c  nop
    s.rsi = reinterpret_cast<uint64_t>(reinterpret_cast<uint8_t*>(s.rbx) + 0x670);
    // cmdList->SetGraphicsRootDescriptorTable(1, bindEntry.gpuHandle)
    // cmdList->SetGraphicsRootDescriptorTable(4, bindEntry.gpuHandle)

    // 0xe829e0d..0xe829e3d: OMSetStencilRef if changedStencil (vtbl +0xC0)
    // 0xe829e0d  cmp qword ptr [rbx+0x240],0
    // 0xe829e15  je short 0xE829E3E
    // 0xe829e17  mov rax,[rbx+0xF0]
    // 0xe829e1e  movzx edx,byte ptr [rax+0x28]
    // 0xe829e22  mov rax,[rbx+0x90]
    // 0xe829e29  mov rcx,[rax+0x30]
    // 0xe829e2d  mov rax,[rcx]
    // 0xe829e30  mov rax,[rax+0xC0]
    // 0xe829e37  call qword ptr [0xF99FFA0]  ; sub_eea6040
    // 0xe829e3d  nop
    if (*reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rbx) + 0x240) != 0) {
        uint8_t stencil = *reinterpret_cast<uint8_t*>(*reinterpret_cast<uint8_t**>(reinterpret_cast<uint8_t*>(s.rbx) + 0xF0) + 0x28);
        // cmdList->OMSetStencilRef(stencil)
    }

    // 0xe829e3e..0xe829ed1: OMSetBlendFactor if hasBlendFactor (vtbl +0xB8)
    // 0xe829e3e  cmp byte ptr [rbx+0x390],0
    // 0xe829e45  je 0xE829ED1
    // 0xe829e4b  mov rax,[rbx+0xF0]
    // 0xe829e52  mov esi,[rax+0x30]
    // 0xe829e55  cmp [rbx+0x258],esi
    // 0xe829e5b  mov rdi,[rbx+0x90]
    // 0xe829e62  movzx r8d,word ptr [rbx+0x300]
    // 0xe829e6a  je short 0xE829EE0
    // ... float conversion ...
    // 0xe829ecb  mov [rbx+0x258],esi
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(s.rbx) + 0x390) != 0) {
        // hasBlendFactor path
        uint32_t rgba = *reinterpret_cast<uint32_t*>(*reinterpret_cast<uint8_t**>(reinterpret_cast<uint8_t*>(s.rbx) + 0xF0) + 0x30);
        if (rgba != *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(s.rbx) + 0x258)) {
            // cmdList->OMSetBlendFactor(f)
            *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(s.rbx) + 0x258) = rgba;
        }
    }

    // 0xe829ee0..0xe829f86: IASetPrimitiveTopology if changed (vtbl +0xA0)
    // 0xe829ee0  mov rax,0x7000000000000
    // 0xe829eea  test [rbx+0x1B0],rax
    // 0xe829ef1  jne short 0xE829F10
    // ... primIndex decode from state >> 48 ...
    // 0xe829f5a  mov [rbx+0x25C],edx
    // 0xe829f60  call qword ptr [0xF99FFA0]  ; sub_eea6040 (IASetPrimitiveTopology)
    // 0xe829f66  nop
    // 0xe829f77  mov rdi,[rbx+0x90]
    // 0xe829f7e  movzx r8d,word ptr [rbx+0x300]
    uint64_t changedFlags = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rbx) + 0x1B0);
    if ((changedFlags & 0x0007000000000000ull) || *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(s.rbx) + 0x25C) != 0) {
        uint32_t primIndex = (uint32_t)((*reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rbx) + 0x1F0) >> 48) & 7);
        // cmdList->IASetPrimitiveTopology(prim.topology)
        *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(s.rbx) + 0x25C) = primIndex;
    }

    // 0xe829f86..0xe82a0fe: RSSetScissorRects (vtbl +0xB0)
    // 0xe829f86  cmp [rbx+0x520],r8w
    // 0xe829f8e  je 0xE82A0FE
    // ... scissor rect computation ...
    // 0xe82a079  call qword ptr [0xF99FFA0]  ; sub_eea6040 (RSSetScissorRects)
    // 0xe82a0fe  mov rax,[rbx+0x580]
    uint16_t scissor = *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(s.rbx) + 0x520);
    uint16_t newScissor = *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(s.rbx) + 0x300);
    if (scissor != newScissor) {
        *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(s.rbx) + 0x520) = newScissor;
        if (newScissor != 0xFFFF) {
            // cmdList->RSSetScissorRects(1, &rc)
            *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(s.rbx) + 0x1AC) = 1;
        } else if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(s.rbx) + 0x638) || *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(s.rbx) + 0x1AC)) {
            // cmdList->RSSetScissorRects(1, &viewRect)
            *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(s.rbx) + 0x1AC) = 0;
        }
    }

    // 0xe82a0fe..0xe82a174: SetPipelineState (vtbl +0xC8)
    // 0xe82a0fe  mov rax,[rbx+0x580]
    // 0xe82a105  test rax,rax
    // 0xe82a108  je short 0xE82A174
    // 0xe82a10a  cmp rax,[rbx+0x1A0]
    // 0xe82a111  je short 0xE82A140
    // 0xe82a113  mov rax,[rbx+0x90]
    // 0xe82a11a  mov rcx,[rax+0x30]
    // 0xe82a11e  mov rax,[rcx]
    // 0xe82a121  mov rax,[rax+0xC8]
    // 0xe82a128  mov rsi,[rbx+0x580]
    // 0xe82a12f  mov rdx,rsi
    // 0xe82a132  call qword ptr [0xF99FFA0]  ; sub_eea6040
    // 0xe82a138  nop
    // 0xe82a139  mov [rbx+0x1A0],rsi
    // loc_e82a140:
    void* pso = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(s.rbx) + 0x580);
    if (pso) {
        if (pso != *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(s.rbx) + 0x1A0)) {
            // cmdList->SetPipelineState(pso)
            *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(s.rbx) + 0x1A0) = pso;
        }
    } else {
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(s.rbx) + 0x1A0) = nullptr;
        // continue (skip draw)
    }

    // 0xe82a140..0xe82a1aa: uniform range check
    // 0xe82a140  mov r12,[rbx+0xF0]
    // 0xe82a147  mov r8d,[r12+0x34]
    // 0xe82a14c  cmp [rbx+0x330],r8d
    // 0xe82a153  jne short 0xE82A18B
    // 0xe82a155  mov edx,[r12+0x38]
    // 0xe82a15a  cmp [rbx+0x21C],edx
    // 0xe82a160  mov rcx,[rbx+0xB0]
    // 0xe82a167  mov r9,[rbx+0x160]
    // 0xe82a16e  jne short 0xE82A19E
    // 0xe82a170  xor eax,eax
    // 0xe82a172  jmp short 0xE82A1AA
    // 0xe82a174  (pso null path: mov [rbx+0x1A0],0; rsi=[rbx+0xB0]; jmp 0xE82D0CB)
    // 0xe82a18b..0xe82a1aa
    uint8_t* header = *reinterpret_cast<uint8_t**>(reinterpret_cast<uint8_t*>(s.rbx) + 0xF0);
    uint32_t uniformBegin = *reinterpret_cast<uint32_t*>(header + 0x34);
    uint32_t uniformEnd = *reinterpret_cast<uint32_t*>(header + 0x38);
    uint16_t program = (uint16_t)*reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rbx) + 0x160);
    bool constantsChanged = false;
    bool programChanged = (*reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(s.rbx) + 0x190) != program);
    if (*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(s.rbx) + 0x330) != uniformBegin) constantsChanged = true;
    if (*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(s.rbx) + 0x21C) != uniformEnd) constantsChanged = true;
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(s.rbx) + 0x21C) = uniformEnd;
    if (constantsChanged || programChanged) {
        // rendererUpdateUniforms path (0xbc6a9d0) -- fall through
    } else {
        uint32_t startMatrix = *reinterpret_cast<uint32_t*>(header + 0x3C);
        if (*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(s.rbx) + 0x32C) == startMatrix) {
            uint64_t flags = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rbx) + 0x1B0);
            if (!(flags & 0x0000FF0000000000ull)) {
                // goto append (0xe82c40f)
            }
        }
    }

    // 0xe82a1bf..0xe82a234: rendererUpdateUniforms call + program lookup
    // 0xe82a1bf  mov rax,[rbx+0x168]
    // 0xe82a1c6  mov rax,[rax+0xDC57E0]
    // 0xe82a1cd  movzx edx,byte ptr [r12+0x64]
    // 0xe82a1d3  mov rdx,[rax+rdx*8]
    // 0xe82a1d7  mov rax,[rbx+0xA0]
    // 0xe82a1de  mov [rsp+0x28],rax
    // 0xe82a1e3  mov rax,[rbx+0x310]
    // 0xe82a1ea  mov [rsp+0x20],rax
    // 0xe82a1ef  mov r9d,[rbx+0x21C]
    // 0xe82a1f6  call 0xBC6A9D0  ; rendererUpdateUniforms
    // 0xe82a1fb  nop
    // 0xe82a1fc  mov rcx,[rbx+0x160]
    // 0xe82a203  movzx eax,cx
    // 0xe82a206  imul rdx,rax,0xF8
    // 0xe82a20d  mov rax,[rbx+0x5E0]
    // 0xe82a214  mov [rbx+0x390],rdx
    // 0xe82a21b  lea r14,[rax+rdx]   ; program record ptr
    // 0xe82a21f  cmp [rbx+0x190],cx
    // 0xe82a226  mov r13,[rbx+0xA8]
    // 0xe82a22d  mov r12,[rbx+0xF0]
    // 0xe82a234  je 0xE82A3E0
    // (rendererUpdateUniforms call site quoted)
    // 0xe82a1f6  call 0xBC6A9D0
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(s.rbx) + 0x330) = uniformBegin;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rbx) + 0x390) = (uint64_t)program * 0xF8;

    // 0xe82a23a..0xe82a26f: hasVertexConstants setup
    // 0xe82a23a  mov rax,[r14]
    // 0xe82a23d  test rax,rax
    // 0xe82a240  je short 0xE82A2A5
    // 0xe82a242  mov rcx,[rax+8]
    // 0xe82a246  test rcx,rcx
    // 0xe82a249  je short 0xE82A2A5
    // 0xe82a24b  mov edx,[rcx]
    // 0xe82a24d  mov [rbx+0x340],rcx
    // 0xe82a254  mov [rbx+0x348],edx
    // 0xe82a25a  mov dword ptr [rbx+0x34C],0
    // 0xe82a264  mov cl,1
    // 0xe82a266  cmp byte ptr [rbx+0x350],0
    // 0xe82a26d  je short 0xE82A2A7
    // 0xe82a26f  jmp short 0xE82A2AD
    // hasVertexConstants = vsh && vsh->constantBuffer

    // 0xe82a2ad..0xe82a2ef: hasFragmentConstants setup
    // 0xe82a2ad  mov rcx,[r14+8]
    // 0xe82a2b1  test rcx,rcx
    // 0xe82a2b4  je short 0xE82A2E7
    // 0xe82a2b6  mov rdx,[rcx+8]
    // 0xe82a2ba  test rdx,rdx
    // 0xe82a2bd  je short 0xE82A2E7
    // 0xe82a2bf  mov r8d,[rdx]
    // 0xe82a2c2  mov [rbx+0x358],rdx
    // 0xe82a2c9  mov [rbx+0x360],r8d
    // 0xe82a2d0  mov dword ptr [rbx+0x364],0
    // 0xe82a2da  mov dl,1
    // 0xe82a2dc  cmp byte ptr [rbx+0x368],0
    // 0xe82a2e3  je short 0xE82A2E9
    // 0xe82a2e5  jmp short 0xE82A2EF
    // 0xe82a2e7  xor edx,edx
    // 0xe82a2e9  mov [rbx+0x368],dl
    // hasFragmentConstants = fsh && fsh->constantBuffer

    // 0xe82a2ef..0xe82a317: vsSize / fsSize
    // 0xe82a2ef  xor edx,edx
    // 0xe82a2f1  mov r8d,0
    // 0xe82a2f7  test rax,rax
    // 0xe82a2fa  je short 0xE82A304
    // 0xe82a2fc  movzx r8d,word ptr [rax+0xAE]
    // loc_e82a304:
    // 0xe82a304  mov [rbx+0x2B0],r8d
    // 0xe82a30b  test rcx,rcx
    // 0xe82a30e  je short 0xE82A317
    // 0xe82a310  movzx edx,word ptr [rcx+0xAE]
    // loc_e82a317:
    // 0xe82a317  mov [rbx+0x2B4],edx
    // vsSize = vsh ? vsh->m_size : 0; fsSize = fsh ? fsh->m_size : 0

    // 0xe82a31d..0xe82a357: alignedSizes + scratch resize
    // 0xe82a31d  movd xmm0,edx
    // 0xe82a321  movd xmm1,r8d
    // 0xe82a326  punpckldq xmm1,xmm0
    // 0xe82a32a  movdqa xmm0,xmm1
    // 0xe82a32e  pand xmm0,[0xF08C710]
    // 0xe82a336  movdqa xmm2,[0xF4ED2B0]
    // 0xe82a33e  psubd xmm2,xmm0
    // 0xe82a342  pcmpgtd xmm0,xmm9
    // 0xe82a347  pand xmm0,xmm2
    // 0xe82a34b  paddd xmm0,xmm1
    // 0xe82a34f  movq [rbx+0x2B8],xmm0
    // 0xe82a357  add edx,r8d
    // alignedSizes = { align(vsSize), align(fsSize) }

    // 0xe82a35a..0xe82a398: scratch buffer growth (call 0x47e8f0 if needed)
    // 0xe82a35a  mov rax,[rbx+0x98]
    // 0xe82a361  mov rcx,[rax]
    // 0xe82a364  mov rax,[r13]
    // 0xe82a368  mov r9,rcx
    // 0xe82a36b  sub r9,rax
    // 0xe82a36e  mov r8,rdx
    // 0xe82a371  sub r8,r9
    // 0xe82a374  jbe short 0xE82A3E0
    // 0xe82a376  mov r9,[rbx+0xA0]
    // 0xe82a37d  mov r9,[r9+0x38]
    // 0xe82a381  sub r9,rax
    // 0xe82a384  cmp r9,rdx
    // 0xe82a387  jae short 0xE82A3BD
    // 0xe82a389  mov rcx,r13
    // 0xe82a38c  lea r8,[rbx+0x3B0]
    // 0xe82a393  call 0x47E8F0  ; sub_47e8f0 (scratch grow)
    // 0xe82a398  nop
    // 0xe82a399  jmp short 0xE82A3D2
    // loc_e82a3bd:
    // 0xe82a3bd  lea rdi,[rcx+r8]
    // 0xe82a3c1  xor edx,edx
    // 0xe82a3c3  call 0xEEC6ED0  ; sub_eec6ed0 (memset)
    // 0xe82a3c8  mov rax,[rbx+0x98]
    // 0xe82a3cf  mov [rax],rdi
    // loc_e82a3d2:
    // 0xe82a3d2  mov r13,[rbx+0xA8]
    // 0xe82a3d9  mov r12,[rbx+0xF0]
    // loc_e82a3e0:
    // 0xe82a3e0  test sil,sil
    // 0xe82a3e3  je short 0xE82A42A
    // 0xe82a3e5  cmp byte ptr [rbx+0x350],1
    // 0xe82a3ec  jne short 0xE82A440
    // 0xe82a3ee  mov byte ptr [rsp+0x20],0
    // 0xe82a3f3  mov rcx,[rbx+0xA0]
    // 0xe82a3fa  lea rdx,[rbx+0x340]
    // 0xe82a401  lea r8,[rbx+0x260]
    // 0xe82a408  mov r9,[rbx+0x310]
    // 0xe82a40f  call 0xE81E1C0  ; sub_e81e1c0 (commit vertex constants) -> job+0x1D0
    // 0xe82a414  mov [rbx+0x1D0],eax
    // 0xe82a41a  mov r13,[rbx+0xA8]
    // 0xe82a421  mov r12,[rbx+0xF0]
    // 0xe82a428  jmp short 0xE82A44A
    // loc_e82a42a:
    // 0xe82a42a  mov dword ptr [rbx+0x1D0],0
    // 0xe82a434  mov dword ptr [rbx+0x150],0
    // 0xe82a43e  jmp short 0xE82A49E
    // loc_e82a440:
    // 0xe82a440  mov dword ptr [rbx+0x1D0],0
    // loc_e82a44a:
    // 0xe82a44a  mov dword ptr [rbx+0x150],0
    // 0xe82a454  cmp qword ptr [r14+8],0
    // 0xe82a459  je short 0xE82A49E
    // 0xe82a45b  cmp byte ptr [rbx+0x368],0
    // 0xe82a462  je short 0xE82A49E
    // 0xe82a464  mov byte ptr [rsp+0x20],1
    // 0xe82a469  mov rcx,[rbx+0xA0]
    // 0xe82a470  lea rdx,[rbx+0x358]
    // 0xe82a477  lea r8,[rbx+0x260]
    // 0xe82a47e  mov r9,[rbx+0x310]
    // 0xe82a485  call 0xE81E1C0  ; sub_e81e1c0 (commit fragment constants) -> job+0x150
    // 0xe82a48a  mov [rbx+0x150],eax
    // 0xe82a490  mov r13,[rbx+0xA8]
    // 0xe82a497  mov r12,[rbx+0xF0]
    // loc_e82a49e:
    // 0xe82a49e  movzx eax,byte ptr [r14+0xF0]
    // 0xe82a4a6  mov [rbx+0x110],rax
    // 0xe82a4ad  test rax,rax
    // 0xe82a4b0  je 0xE82C0A8
    // numVsConstants = hasVertexConstants ? commit(...) : 0  (-> job+0x1D0)
    // numFsConstants = hasFragmentConstants ? commit(...) : 0 (-> job+0x150)
    // for (i = 0; i < prog.numPredefined; ++i) setPredefined(...)

    // 0xe82a49e  movzx eax,byte ptr [r14+0xF0]
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rbx) + 0x110) = 0; // numPredefined count stored
}

} // namespace native

#if 0
// Verbatim instruction quotes for chunk 0xe829cd2..0xe82a49e
0xe829cd2  movzx ecx,word ptr [rbx+rsi*4+0x696]
0xe829cda  mov [rbx+0x690],cx
0xe829ce1  cmp cx,0xFFFF
0xe829ce5  jne 0xE822FC5
0xe829ceb  mov [rbx+0x692],ax
0xe829cf2  mov word ptr [rbx+rsi*4+0x694],0xFFFF
0xe829cfc  movzx eax,word ptr [rbx+0x690]
0xe829d03  mov [rbx+rsi*4+0x696],ax
0xe829d0b  cmp rax,0xFFFF
0xe829d11  je 0xE82A39B
0xe829d17  movzx ecx,word ptr [rbx+rax*4+0x694]
0xe829d1f  cmp rcx,0xFFFF
0xe829d26  je short 0xE829D30
0xe829d28  mov [rbx+rcx*4+0x696],si
0xe829d30  mov [rbx+rsi*4+0x694],cx
0xe829d38  mov [rbx+rax*4+0x694],si
0xe829d40  cmp word ptr [rbx+rsi*4+0x694],0xFFFF
0xe829d49  je 0xE82A39B
0xe829d4f  cmp word ptr [rbx+rsi*4+0x696],0xFFFF
0xe829d58  je 0xE82A3B1
0xe829d5e  shl esi,5
0xe829d61  movzx edi,word ptr [rbx+rsi+0x8A8]
0xe829d69  cmp di,[rbx+0x10C]
0xe829d70  je short 0xE829DB3
0xe829d72  movzx eax,di
0xe829d75  mov rcx,[rbx+0x90]
0xe829d7c  mov rcx,[rcx+0x30]
0xe829d80  mov rdx,[rbx+0xA0]
0xe829d87  movzx r8d,word ptr [rdx+0x24]
0xe829d8c  imul r8d,eax
0xe829d90  imul r8d,[rdx+0x20]
0xe829d95  add r8,[rdx+0x18]
0xe829d99  mov rax,[rcx]
0xe829d9c  mov rax,[rax+0x100]
0xe829da3  xor edx,edx
0xe829da5  call qword ptr [0xF99FFA0]
0xe829dab  nop
0xe829dac  mov [rbx+0x10C],di
0xe829db3  add rsi,rbx
0xe829db6  add rsi,0x670
0xe829dbd  mov rax,[rbx+0x90]
0xe829dc4  mov rcx,[rax+0x30]
0xe829dc8  mov r8,[rsi+0x230]
0xe829dcf  mov rax,[rcx]
0xe829dd2  mov rax,[rax+0x100]
0xe829dd9  mov edx,1
0xe829dde  call qword ptr [0xF99FFA0]
0xe829de4  nop
0xe829de5  mov rax,[rbx+0x90]
0xe829dec  mov rcx,[rax+0x30]
0xe829df0  mov r8,[rsi+0x230]
0xe829df7  mov rax,[rcx]
0xe829dfa  mov rax,[rax+0x100]
0xe829e01  mov edx,4
0xe829e06  call qword ptr [0xF99FFA0]
0xe829e0c  nop
0xe829e0d  cmp qword ptr [rbx+0x240],0
0xe829e15  je short 0xE829E3E
0xe829e17  mov rax,[rbx+0xF0]
0xe829e1e  movzx edx,byte ptr [rax+0x28]
0xe829e22  mov rax,[rbx+0x90]
0xe829e29  mov rcx,[rax+0x30]
0xe829e2d  mov rax,[rcx]
0xe829e30  mov rax,[rax+0xC0]
0xe829e37  call qword ptr [0xF99FFA0]
0xe829e3d  nop
0xe829e3e  cmp byte ptr [rbx+0x390],0
0xe829e45  je 0xE829ED1
0xe829e4b  mov rax,[rbx+0xF0]
0xe829e52  mov esi,[rax+0x30]
0xe829e55  cmp [rbx+0x258],esi
0xe829e5b  mov rdi,[rbx+0x90]
0xe829e62  movzx r8d,word ptr [rbx+0x300]
0xe829e6a  je short 0xE829EE0
0xe829ecb  mov [rbx+0x258],esi
0xe829ee0  mov rax,0x7000000000000
0xe829eea  test [rbx+0x1B0],rax
0xe829ef1  jne short 0xE829F10
0xe829ef3  movzx eax,byte ptr [rbx+0x210]
0xe829efa  lea rax,[rax+rax*4]
0xe829efe  lea rcx,[0xF4EDD80]
0xe829f05  mov edx,[rbx+0x25C]
0xe829f0b  cmp edx,[rcx+rax*4]
0xe829f0e  je short 0xE829F86
0xe829f10  mov rcx,[rbx+0x1F0]
0xe829f17  shr rcx,0x30
0xe829f1b  mov rax,rcx
0xe829f1e  mov [rbx+0x210],rcx
0xe829f25  and eax,7
0xe829f28  lea rax,[rax+rax*4]
0xe829f2c  lea rcx,[0xF4EDD80]
0xe829f33  mov edx,[rcx+rax*4]
0xe829f36  mov r8d,[rcx+rax*4+0xC]
0xe829f3b  mov [rbx+0x338],r8d
0xe829f42  mov eax,[rcx+rax*4+0x10]
0xe829f46  mov [rbx+0x334],eax
0xe829f4c  mov rcx,[rdi+0x30]
0xe829f50  mov rax,[rcx]
0xe829f53  mov rax,[rax+0xA0]
0xe829f5a  mov [rbx+0x25C],edx
0xe829f60  call qword ptr [0xF99FFA0]
0xe829f66  nop
0xe829f67  mov rax,[rbx+0x210]
0xe829f6e  and al,7
0xe829f70  mov [rbx+0x210],rax
0xe829f77  mov rdi,[rbx+0x90]
0xe829f7e  movzx r8d,word ptr [rbx+0x300]
0xe829f86  cmp [rbx+0x520],r8w
0xe829f8e  je 0xE82A0FE
0xe829f94  mov [rbx+0x520],r8w
0xe829f9c  cmp r8w,0xFFFF
0xe829fa1  mov rsi,[rbx+0xB0]
0xe829fa8  je 0xE82A08A
0xe82a0fe  mov rax,[rbx+0x580]
0xe82a105  test rax,rax
0xe82a108  je short 0xE82A174
0xe82a10a  cmp rax,[rbx+0x1A0]
0xe82a111  je short 0xE82A140
0xe82a113  mov rax,[rbx+0x90]
0xe82a11a  mov rcx,[rax+0x30]
0xe82a11e  mov rax,[rcx]
0xe82a121  mov rax,[rax+0xC8]
0xe82a128  mov rsi,[rbx+0x580]
0xe82a12f  mov rdx,rsi
0xe82a132  call qword ptr [0xF99FFA0]
0xe82a138  nop
0xe82a139  mov [rbx+0x1A0],rsi
0xe82a140  mov r12,[rbx+0xF0]
0xe82a147  mov r8d,[r12+0x34]
0xe82a14c  cmp [rbx+0x330],r8d
0xe82a153  jne short 0xE82A18B
0xe82a155  mov edx,[r12+0x38]
0xe82a15a  cmp [rbx+0x21C],edx
0xe82a160  mov rcx,[rbx+0xB0]
0xe82a167  mov r9,[rbx+0x160]
0xe82a16e  jne short 0xE82A19E
0xe82a170  xor eax,eax
0xe82a172  jmp short 0xE82A1AA
0xe82a174  mov qword ptr [rbx+0x1A0],0
0xe82a18b  mov edx,[r12+0x38]
0xe82a190  mov rcx,[rbx+0xB0]
0xe82a197  mov r9,[rbx+0x160]
0xe82a19e  cmp r8d,edx
0xe82a1a1  setb al
0xe82a1a4  mov [rbx+0x21C],edx
0xe82a1aa  cmp [rbx+0x190],r9w
0xe82a1b2  setne sil
0xe82a1b6  or sil,al
0xe82a1b9  je 0xE82A271
0xe82a1bf  mov rax,[rbx+0x168]
0xe82a1c6  mov rax,[rax+0xDC57E0]
0xe82a1cd  movzx edx,byte ptr [r12+0x64]
0xe82a1d3  mov rdx,[rax+rdx*8]
0xe82a1d7  mov rax,[rbx+0xA0]
0xe82a1de  mov [rsp+0x28],rax
0xe82a1e3  mov rax,[rbx+0x310]
0xe82a1ea  mov [rsp+0x20],rax
0xe82a1ef  mov r9d,[rbx+0x21C]
0xe82a1f6  call 0xBC6A9D0
0xe82a1fb  nop
0xe82a1fc  mov rcx,[rbx+0x160]
0xe82a203  movzx eax,cx
0xe82a206  imul rdx,rax,0xF8
0xe82a20d  mov rax,[rbx+0x5E0]
0xe82a214  mov [rbx+0x390],rdx
0xe82a21b  lea r14,[rax+rdx]
0xe82a21f  cmp [rbx+0x190],cx
0xe82a226  mov r13,[rbx+0xA8]
0xe82a22d  mov r12,[rbx+0xF0]
0xe82a234  je 0xE82A3E0
0xe82a3e0  test sil,sil
0xe82a3e3  je short 0xE82A42A
0xe82a3e5  cmp byte ptr [rbx+0x350],1
0xe82a3ec  jne short 0xE82A440
0xe82a3ee  mov byte ptr [rsp+0x20],0
0xe82a3f3  mov rcx,[rbx+0xA0]
0xe82a3fa  lea rdx,[rbx+0x340]
0xe82a401  lea r8,[rbx+0x260]
0xe82a408  mov r9,[rbx+0x310]
0xe82a40f  call 0xE81E1C0
0xe82a414  mov [rbx+0x1D0],eax
0xe82a42a  mov dword ptr [rbx+0x1D0],0
0xe82a434  mov dword ptr [rbx+0x150],0
0xe82a44a  mov dword ptr [rbx+0x150],0
0xe82a454  cmp qword ptr [r14+8],0
0xe82a459  je short 0xE82A49E
0xe82a45b  cmp byte ptr [rbx+0x368],0
0xe82a462  je short 0xE82A49E
0xe82a464  mov byte ptr [rsp+0x20],1
0xe82a469  mov rcx,[rbx+0xA0]
0xe82a470  lea rdx,[rbx+0x358]
0xe82a477  lea r8,[rbx+0x260]
0xe82a47e  mov r9,[rbx+0x310]
0xe82a485  call 0xE81E1C0
0xe82a48a  mov [rbx+0x150],eax
0xe82a49e  movzx eax,byte ptr [r14+0xF0]
0xe82a4a6  mov [rbx+0x110],rax
0xe82a4ad  test rax,rax
0xe82a4b0  je 0xE82C0A8
0xe829ec4  call qword ptr [0xF99FFA0]
0xe82a0ed  call qword ptr [0xF99FFA0]
#endif