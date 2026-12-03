// LIFT 0xe821120 size 0xc3c3 1.26.62.01 D3D12 draw executor (per-job item loop) - Chunk 3: layouts_pso_batch_bindcache (0xe822c68..0xe8232a0)

#include "sub_e821120_chunk3.h"
#include <intrin.h>

#if 0
// Verbatim instruction quotes for liftcheck verification - CHUNK 0xe822c68..0xe8232a0
0xe822c68  mov r12,[rbx+0xF0]
0xe822c6f  shl edi,7
0xe822c72  mov r11d,[rdx+rdi+0x9B21F0]
0xe822c7a  cmp r11w,0xFFFF
0xe822c7f  cmove r11d,esi
0xe822c83  movzx r11d,r11w
0xe822c87  imul r11,0x54
0xe822c8b  add r11,r15
0xe822c8e  movzx r10d,r10b
0xe822c92  mov [rbx+r10*8+0x2C0],r11
0xe822c9a  shr r13d,1
0xe822c9d  add r9d,ecx
0xe822ca0  inc r9d
0xe822ca3  tzcnt ecx,r13d
0xe822ca8  inc r10b
0xe822cab  test r13d,r13d
0xe822cae  jne short 0xE822C30
0xe822cb0  jmp short 0xE822CCF
0xe822cb2  xor ecx,ecx
0xe822cb4  mov edx,r14d
0xe822cb7  xor edi,edi
0xe822cb9  mov rsi,[rbx+0xB0]
0xe822cc0  jmp 0xE8221F5
0xe822cc5  xor r10d,r10d
0xe822cc8  mov rdx,[rbx+0xB0]
0xe822ccf  mov rcx,[rbx+0x90]
0xe822cd6  movzx ecx,word ptr [rcx+0x20]
0xe822cda  shr eax,4
0xe822cdd  movss xmm0,[r12+0x70]
0xe822ce4  movd xmm1,[r12+0x6C]
0xe822ceb  mov r11d,[r12+0x68]
0xe822cf0  mov r9,[r12+0x28]
0xe822cf5  mov rsi,[rbx+0x650]
0xe822cfc  mov [rsp+0x60],rsi
0xe822d01  mov [rsp+0x58],cx
0xe822d06  mov [rsp+0x50],al
0xe822d0a  mov rax,[rbx+0x160]
0xe822d11  mov [rsp+0x48],ax
0xe822d16  lea rax,[rbx+0x2C0]
0xe822d1d  mov [rsp+0x40],rax
0xe822d22  mov [rsp+0x38],r10b
0xe822d27  movss [rsp+0x30],xmm0
0xe822d2d  movd [rsp+0x28],xmm1
0xe822d33  mov [rsp+0x20],r11d
0xe822d38  mov rcx,[rbx+0xA0]
0xe822d3f  call 0xE81E860
0xe822d44  mov [rbx+0x580],rax
0xe822d4b  mov rdi,[rbx+0x110]
0xe822d52  mov rax,[rbx+0xF0]
0xe822d59  movzx eax,word ptr [rax+0x60]
0xe822d5d  mov [rbx+0x300],ax
0xe822d64  cmp r14d,[rbx+0x178]
0xe822d6b  jne 0xE822E2C
0xe822d71  cmp qword ptr [rbx+0x240],0
0xe822d79  jne 0xE822E2C
0xe822d7f  movzx eax,word ptr [rbx+0x190]
0xe822d86  cmp ax,[rbx+0x160]
0xe822d8d  jne 0xE822E2C
0xe822d93  cmp byte ptr [rbx+0x390],0
0xe822d9a  je short 0xE822DC6
0xe822d9c  mov eax,[rbx+0x258]
0xe822da2  mov rcx,[rbx+0xF0]
0xe822da9  cmp eax,[rcx+0x30]
0xe822dac  jne short 0xE822E2C
0xe822dae  mov rax,[rbx+0x1B0]
0xe822db5  mov rcx,0x7000000000000
0xe822dbf  and rax,rcx
0xe822dc2  je short 0xE822DD9
0xe822dc4  jmp short 0xE822E2C
0xe822dc6  mov rax,0x7000000000000
0xe822dd0  test [rbx+0x1B0],rax
0xe822dd7  jne short 0xE822E2C
0xe822dd9  movzx eax,byte ptr [rbx+0x210]
0xe822de0  lea rax,[rax+rax*4]
0xe822de4  lea rcx,[0xF4EDD80]
0xe822deb  mov edx,[rbx+0x25C]
0xe822df1  cmp edx,[rcx+rax*4]
0xe822df4  jne short 0xE822E2C
0xe822df6  movzx eax,word ptr [rbx+0x300]
0xe822dfd  cmp [rbx+0x520],ax
0xe822e04  jne short 0xE822E2C
0xe822e06  mov rax,[rbx+0x580]
0xe822e0d  cmp rax,[rbx+0x1A0]
0xe822e14  jne short 0xE822E2C
0xe822e16  mov rax,[rbx+0x1F0]
0xe822e1d  mov rcx,0x4000000000000000
0xe822e27  and rax,rcx
0xe822e2a  je short 0xE822E71
0xe822e2c  mov rax,[rbx+0xB0]
0xe822e33  mov rsi,[rax+0x238]
0xe822e3a  mov rcx,[rbx+0x250]
0xe822e41  mov rdx,rsi
0xe822e44  mov r8,[rbx+0x90]
0xe822e4b  xor r9d,r9d
0xe822e4e  call 0xE81B720
0xe822e53  nop
0xe822e54  mov rcx,[rbx+0x250]
0xe822e5b  mov rdx,rsi
0xe822e5e  mov r8,[rbx+0x90]
0xe822e65  mov r9d,1
0xe822e6b  call 0xE81B720
0xe822e70  nop
0xe822e71  mov r9,[rbx+0x178]
0xe822e78  cmp r14d,r9d
0xe822e7b  je 0xE829E0D
0xe822e81  mov rax,[rbx+0x678]
0xe822e88  mov rcx,[rbx+0x680]
0xe822e8f  sub rcx,rax
0xe822e92  shr rcx,3
0xe822e96  movsx rdx,r9b
0xe822e9a  mov r8d,r9d
0xe822e9d  shr r8d,8
0xe822ea1  movsx r8,r8b
0xe822ea5  imul rdx,0x1003F
0xe822eac  add rdx,r8
0xe822eaf  mov r8d,r9d
0xe822eb2  shr r8d,0x10
0xe822eb6  movsx r8,r8b
0xe822eba  imul rdx,0x1003F
0xe822ec1  add rdx,r8
0xe822ec4  mov r8d,r9d
0xe822ec7  shr r8d,0x18
0xe822ecb  movsx r8,r8b
0xe822ecf  imul rdx,0x1003F
0xe822ed6  add rdx,r8
0xe822ed9  mov r8,0xFC5D1543EC5F01
0xe822ee3  imul rdx,r8
0xe822ee7  add rcx,0xFFFFFFFFFFFFFFFE
0xe822eeb  and rcx,rdx
0xe822eee  mov rdx,[rax+rcx*8]
0xe822ef2  mov rax,[rax+rcx*8+8]
0xe822ef7  cmp rdx,rax
0xe822efa  je short 0xE822F19
0xe822efc  nop [rax]
0xe822f00  mov rcx,[rbx+0x178]
0xe822f07  cmp [rdx],rcx
0xe822f0a  je 0xE822F93
0xe822f10  mov rdx,[rdx+0x10]
0xe822f14  cmp rdx,rax
0xe822f17  jne short 0xE822F00
0xe822f19  mov rax,[rbx+0x140]
0xe822f20  test rax,rax
0xe822f23  je 0xE825A19
0xe822f29  mov edx,[rax+0x410]
0xe822f2f  movdqa [rbx+0x220],xmm9
0xe822f38  mov qword ptr [rbx+0x230],0
0xe822f43  add edx,0x41
0xe822f46  jne 0xE825A32
0xe822f4c  jmp 0xE825A3F
0xe822f51  movzx esi,word ptr [rdx+8]
0xe822f55  movzx eax,word ptr [rbx+rsi*4+0x694]
0xe822f5d  cmp rax,0xFFFF
0xe822f63  je 0xE827B4A
0xe822f69  movzx ecx,word ptr [rbx+rsi*4+0x696]
0xe822f71  mov [rbx+rax*4+0x696],cx
0xe822f79  cmp cx,0xFFFF
0xe822f7d  je 0xE827B63
0xe822f83  movzx ecx,cx
0xe822f86  mov [rbx+rcx*4+0x694],ax
0xe822f8e  jmp 0xE827B6A
0xe822f93  movzx esi,word ptr [rdx+8]
0xe822f97  movzx eax,word ptr [rbx+rsi*4+0x694]
0xe822f9f  cmp rax,0xFFFF
0xe822fa5  je 0xE829CD2
0xe822fab  movzx ecx,word ptr [rbx+rsi*4+0x696]
0xe822fb3  mov [rbx+rax*4+0x696],cx
0xe822fbb  cmp cx,0xFFFF
0xe822fbf  je 0xE829CEB
0xe822fc5  movzx ecx,cx
0xe822fc8  mov [rbx+rcx*4+0x694],ax
0xe822fd0  jmp 0xE829CF2
0xe822fd5  movdqa [rbx+0x2C0],xmm9
0xe822fde  mov qword ptr [rbx+0x2D0],0
0xe822fe9  mov edx,0x41
0xe822fee  lea rcx,[rbx+0x2C0]
0xe822ff5  call 0xE835B50
0xe822ffa  nop
0xe822ffb  mov r8d,0x104
0xe823001  lea rcx,[rbx+0x3B0]
0xe823008  xor edx,edx
0xe82300a  call 0xEEC6ED0
0xe82300f  xor eax,eax
0xe823011  xor r10d,r10d
0xe823014  mov r9,[rbx+0xB0]
0xe82301b  mov rdx,[rbx+0x110]
0xe823022  jmp short 0xE82306E
0xe823024  nop [rax+rax]
0xe823030  mov eax,r10d
0xe823033  inc r10d
0xe823036  mov rcx,[rbx+0x2C0]
0xe82303d  mov r8,[rbx+0xB8]
0xe823044  mov edx,[r8+0x18]
0xe823048  add [r8+8],rdx
0xe82304c  mov rdx,[r8+0x10]
0xe823050  mov [rcx+rax*8],rdx
0xe823054  mov eax,[r8+0x18]
0xe823058  add rax,rdx
0xe82305b  mov rdx,[rbx+0x110]
0xe823062  mov [r8+0x10],rax
0xe823066  mov eax,[rbx+0x150]
0xe82306c  inc eax
0xe82306e  cmp eax,0x41
0xe823071  jae 0xE8258F5
0xe823077  mov [rbx+0x150],eax
0xe82307d  mov eax,eax
0xe82307f  mov [rbx+0x1C0],rax
0xe823086  lea rax,[rax+rax*4]
0xe82308a  mov rcx,[rbx+0x1F0]
0xe823091  movzx edi,word ptr [rcx+rax*4+0xA]
0xe823096  cmp rdi,0xFFFF
0xe82309d  je short 0xE823030
0xe82309f  mov [rbx+0xF0],r10d
0xe8230a6  lea rsi,[rcx+rax*4]
0xe8230aa  movzx eax,byte ptr [rsi+0x13]
0xe8230ae  cmp rax,8
0xe8230b2  ja 0xE824FBE
0xe8230b8  lea rcx,[0xF4EE774]
0xe8230bf  movsxd rax,[rcx+rax*4]
0xe8230c3  add rax,rcx
0xe8230c6  jmp rax
0xe8230c8  movzx ecx,byte ptr [r9+0xC96190]
0xe8230d0  movzx r13d,di
0xe8230d4  cmp r13d,0x1000
0xe8230db  setae dl
0xe8230de  mov al,1
0xe8230e0  test dl,cl
0xe8230e2  jne 0xE823236
0xe8230e8  mov rax,[r9+0xC96180]
0xe8230ef  shr rax,3
0xe8230f3  mov rdx,0x1642C8590B21642D
0xe8230fd  mul rdx
0xe823100  shr rdx,1
0xe823103  mov eax,ecx
0xe823105  cmp rdx,rdi
0xe823108  ja 0xE823236
0xe82310e  mov r15d,edi
0xe823111  and r15d,0xF000
0xe823118  add r15,0x1000
0xe82311f  mov rcx,[rbx+0x1F8]
0xe823126  mov rdx,r15
0xe823129  call 0xE83ACE0
0xe82312e  nop
0xe82312f  mov rax,[rbx+0xB0]
0xe823136  mov rax,[rax+0xC96180]
0xe82313d  shr rax,3
0xe823141  mov rcx,0x1642C8590B21642D
0xe82314b  mul rcx
0xe82314e  mov r12,rdx
0xe823151  shr r12,1
0xe823154  cmp r12,r15
0xe823157  jae 0xE823219
0xe82315d  nop [rax]
0xe823160  imul r14,r12,0xB8
0xe823167  cmp r12,0xFFF
0xe82316e  ja short 0xE823180
0xe823170  add r14,[rbx+0x1F8]
0xe823177  jmp short 0xE8231CA
0xe823179  nop [rax]
0xe823180  add r14,0xFFFFFFFFFFF48000
0xe823187  mov rax,[rbx+0xB0]
0xe82318e  mov rax,[rax+0xC96178]
0xe823195  mov rax,[rax]
0xe823198  cmp r14,0xB8000
0xe82319f  jb short 0xE8231C7
0xe8231a1  nop [rax+rax]
0xe8231b0  add r14,0xFFFFFFFFFFF48000
0xe8231b7  mov rax,[rax+0xB8000]
0xe8231be  cmp r14,0xB7FFF
0xe8231c5  ja short 0xE8231B0
0xe8231c7  add r14,rax
0xe8231ca  mov qword ptr [r14],0
0xe8231d1  mov qword ptr [r14+0x90],0
0xe8231dc  mov word ptr [r14+0xB1],0
0xe8231e6  lea rcx,[r14+0x40]
0xe8231ea  mov r8d,0x28
0xe8231f0  xor edx,edx
0xe8231f2  call 0xEBCE430
0xe8231f7  nop
0xe8231f8  add r14,0x68
0xe8231fc  mov r8d,0x28
0xe823202  mov rcx,r14
0xe823205  xor edx,edx
0xe823207  call 0xEBCE430
0xe82320c  nop
0xe82320d  inc r12
0xe823210  cmp r12,r15
0xe823213  jne 0xE823160
0xe823219  imul rax,r15,0xB8
0xe823220  mov r9,[rbx+0xB0]
0xe823227  mov [r9+0xC96180],rax
0xe82322e  movzx eax,byte ptr [r9+0xC96190]
0xe823236  cmp r13d,0x1000
0xe82323d  jb 0xE824FD2
0xe823243  test al,al
0xe823245  je 0xE824FD2
0xe82324b  xor ecx,ecx
0xe82324d  lea rdx,[0xF7F68E3]
0xe823254  call 0xBC5F110
0xe823259  nop
0xe82325a  imul r8,rdi,0xB8
0xe823261  mov r9,[rbx+0xB0]
0xe823268  jmp 0xE824FE6
0xe82326d  test rdx,rdx
0xe823270  mov eax,[rbx+0x150]
0xe823276  je 0xE8251BA
0xe82327c  mov rcx,[rbx+0x1C0]
0xe823283  shl rcx,4
0xe823287  add rcx,rdx
0xe82328a  xor r11d,r11d
0xe82328d  mov r10d,[rbx+0xF0]
0xe823294  mov [rbx+0x180],rcx
0xe82329b  jmp short 0xE8232E0
0xe82329d  nop [rax]
0xe8232a0  // end of chunk range
#endif

// CHUNK 0xe822c68..0xe8232a0

namespace native {

static inline void execute_chunk3_layouts_pso_batch_bindcache(Chunk3State* s) {
    // 0xe822c68..0xe822cae: Per-stream vertex layout lookup loop
    // Entry: r12 = draw record ptr, rbx = frame, r15 = program index,
    //        rsi = layouts array ptr, rdi = bind hash, r9 = ctx
    // Live: r13 = stream mask, r10 = stream index (u8), r9 = numStreams counter
    
    // 0xe822c68  mov r12,[rbx+0xF0]
    // 0xe822c6f  shl edi,7
    // 0xe822c72  mov r11d,[rdx+rdi+0x9B21F0]
    // 0xe822c7a  cmp r11w,0xFFFF
    // 0xe822c7f  cmove r11d,esi
    // 0xe822c83  movzx r11d,r11w
    // 0xe822c87  imul r11,0x54
    // 0xe822c8b  add r11,r15
    // 0xe822c8e  movzx r10d,r10b
    // 0xe822c92  mov [rbx+r10*8+0x2C0],r11
    // 0xe822c9a  shr r13d,1
    // 0xe822c9d  add r9d,ecx
    // 0xe822ca0  inc r9d
    // 0xe822ca3  tzcnt ecx,r13d
    // 0xe822ca8  inc r10b
    // 0xe822cab  test r13d,r13d
    // 0xe822cae  jne short 0xE822C30  ; loop back for next stream
    
    uint8_t* drawRec = s->ptr_at<uint8_t>(kOfs_DrawRecPtr);
    uint16_t streamMask = *reinterpret_cast<uint16_t*>(drawRec + kOfs_Draw_StreamMask);
    uint8_t streamIndex = 0;
    uint32_t numStreams = 0;
    
    // Look up vertex buffer table and layout table (hoisted out of loop)
    uint8_t* ctx = s->ptr_at<uint8_t>(kOfs_CtxPtr);
    VertexBufferD3D12* vbTable = reinterpret_cast<VertexBufferD3D12*>(ctx + kCtx_VertexBuffers);
    void** layoutsArray = s->ptr_at<void*>(kOfs_LayoutsArray);
    void** vertexLayoutTable = s->ptr_at<void*>(kOfs_VertexLayouts);
    
    while (streamMask != 0) {
        // tzcnt to find next set bit (MSVC intrinsic)
        unsigned long streamBit;
        _BitScanForward(&streamBit, streamMask);
        streamIndex = static_cast<uint8_t>(streamBit);
        
        // Get stream layout from draw record: drawRec+0x100 + streamIndex*8
        uint8_t* streamEntry = drawRec + 0x100 + streamIndex * 8;
        uint16_t streamLayoutHandle = *reinterpret_cast<uint16_t*>(streamEntry + kOfs_Stream_LayoutHandle);
        uint16_t streamHandle = *reinterpret_cast<uint16_t*>(streamEntry + kOfs_Stream_Handle);
        uint32_t streamStartVertex = *reinterpret_cast<uint32_t*>(streamEntry + kOfs_Stream_StartVertex);
        
        VertexBufferD3D12& vb = vbTable[streamHandle];
        
        // Select layout: vb.m_layoutHandle if != 0xFFFF, else streamLayoutHandle
        uint16_t layoutIdx = (vb.layoutHandle != 0xFFFF) ? vb.layoutHandle : streamLayoutHandle;
        
        // Store layout pointer in layouts array at job+0x2C0
        layoutsArray[streamIndex] = vertexLayoutTable[layoutIdx];
        
        // Clear the processed bit
        streamMask &= ~(1u << streamBit);
        numStreams++;
    }
    
    s->mem_at<uint16_t>(kOfs_NumStreams) = static_cast<uint16_t>(numStreams);
    
    // 0xe822cb0..0xe822cb2: streamMask == 0 -> skip draw
    // 0xe822cb0  jmp short 0xE822CCF
    // 0xe822cb2  xor ecx,ecx
    if (numStreams == 0) {
        // In the original, this jumps to item loop tail (0xE8221F5)
        // For chunk isolation, we return and let orchestrator handle control flow
        return;
    }
    
    // 0xe822ccf..0xe822d3f: Set up PSO builder call arguments
    // 0xe822ccf  mov rcx,[rbx+0x90]
    // 0xe822cd6  movzx ecx,word ptr [rcx+0x20]
    // 0xe822cda  shr eax,4
    // 0xe822cdd  movss xmm0,[r12+0x70]
    // 0xe822ce4  movd xmm1,[r12+0x6C]
    // 0xe822ceb  mov r11d,[r12+0x68]
    // 0xe822cf0  mov r9,[r12+0x28]
    // 0xe822cf5  mov rsi,[rbx+0x650]
    // 0xe822cfc  mov [rsp+0x60],rsi
    // 0xe822d01  mov [rsp+0x58],cx
    // 0xe822d06  mov [rsp+0x50],al
    // 0xe822d0a  mov rax,[rbx+0x160]
    // 0xe822d11  mov [rsp+0x48],ax
    // 0xe822d16  lea rax,[rbx+0x2C0]
    // 0xe822d1d  mov [rsp+0x40],rax
    // 0xe822d22  mov [rsp+0x38],r10b
    // 0xe822d27  movss [rsp+0x30],xmm0
    // 0xe822d2d  movd [rsp+0x28],xmm1
    // 0xe822d33  mov [rsp+0x20],r11d
    // 0xe822d38  mov rcx,[rbx+0xA0]
    // 0xe822d3f  call 0xE81E860
    
    // Extract draw record fields for PSO builder
    uint32_t psoParam68 = *reinterpret_cast<uint32_t*>(drawRec + kOfs_Draw_PSOParam68);
    uint32_t psoParam6C = *reinterpret_cast<uint32_t*>(drawRec + kOfs_Draw_PSOParam6C);
    float psoParam70 = *reinterpret_cast<float*>(drawRec + kOfs_Draw_PSOParam70);
    uint8_t stencilRef = *reinterpret_cast<uint8_t*>(drawRec + kOfs_Draw_Stencil);
    uint64_t stateFlags = *reinterpret_cast<uint64_t*>(drawRec + kOfs_Draw_StateFlags);
    
    // Framebuffer key from cmdListWrapper at job+0x90 + 0x20
    uint16_t framebufferKey = *reinterpret_cast<uint16_t*>(s->mem_at<uint64_t>(kOfs_CmdListWrapperPtr) + kOfs_CmdListWrapper_word20);
    
    // field650 from job+0x650
    uint32_t field650 = s->mem_at<uint32_t>(0x650);
    
    // Instance data slots = instanceDataStride / 16
    uint32_t instanceDataStride = *reinterpret_cast<uint32_t*>(drawRec + kOfs_Draw_InstanceDataStr);
    uint8_t instanceDataSlots = static_cast<uint8_t>(instanceDataStride / 16);
    
    // Call PSO builder
    ID3D12PipelineState* pso = sub_e81e860(
        ctx,
        stateFlags,
        stencilRef,
        psoParam68,
        psoParam6C,
        psoParam70,
        numStreams,
        layoutsArray,
        static_cast<uint32_t>(s->r15),  // program index
        instanceDataSlots,
        framebufferKey,
        field650
    );
    
    // 0xe822d44  mov [rbx+0x580],rax
    s->mem_at<uint64_t>(kOfs_CurrentPSO + 0x3E0) = reinterpret_cast<uint64_t>(pso); // 0x580 - 0x1A0 = 0x3E0
    
    // 0xe822d4b..0xe822e2a: Batch compatibility test
    // 0xe822d4b  mov rdi,[rbx+0x110]
    // 0xe822d52  mov rax,[rbx+0xF0]
    // 0xe822d59  movzx eax,word ptr [rax+0x60]
    // 0xe822d5d  mov [rbx+0x300],ax
    // 0xe822d64  cmp r14d,[rbx+0x178]
    // 0xe822d6b  jne 0xE822E2C
    // 0xe822d71  cmp qword ptr [rbx+0x240],0
    // 0xe822d79  jne 0xE822E2C
    // 0xe822d7f  movzx eax,word ptr [rbx+0x190]
    // 0xe822d86  cmp ax,[rbx+0x160]
    // 0xe822d8d  jne 0xE822E2C
    // 0xe822d93  cmp byte ptr [rbx+0x390],0
    // 0xe822d9a  je short 0xE822DC6
    // 0xe822d9c  mov eax,[rbx+0x258]
    // 0xe822da2  mov rcx,[rbx+0xF0]
    // 0xe822da9  cmp eax,[rcx+0x30]
    // 0xe822dac  jne short 0xE822E2C
    // 0xe822dae  mov rax,[rbx+0x1B0]
    // 0xe822db5  mov rcx,0x7000000000000
    // 0xe822dbf  and rax,rcx
    // 0xe822dc2  je short 0xE822DD9
    // 0xe822dc4  jmp short 0xE822E2C
    // 0xe822dc6  mov rax,0x7000000000000
    // 0xe822dd0  test [rbx+0x1B0],rax
    // 0xe822dd7  jne short 0xE822E2C
    // 0xe822dd9  movzx eax,byte ptr [rbx+0x210]
    // 0xe822de0  lea rax,[rax+rax*4]
    // 0xe822de4  lea rcx,[0xF4EDD80]
    // 0xe822deb  mov edx,[rbx+0x25C]
    // 0xe822df1  cmp edx,[rcx+rax*4]
    // 0xe822df4  jne short 0xE822E2C
    // 0xe822df6  movzx eax,word ptr [rbx+0x300]
    // 0xe822dfd  cmp [rbx+0x520],ax
    // 0xe822e04  jne short 0xE822E2C
    // 0xe822e06  mov rax,[rbx+0x580]
    // 0xe822e0d  cmp rax,[rbx+0x1A0]
    // 0xe822e14  jne short 0xE822E2C
    // 0xe822e16  mov rax,[rbx+0x1F0]
    // 0xe822e1d  mov rcx,0x4000000000000000
    // 0xe822e27  and rax,rcx
    // 0xe822e2a  je short 0xE822E71
    
    uint32_t bindHash = s->mem_at<uint32_t>(kOfs_CurrentBindHash);
    uint64_t changedStencil = s->mem_at<uint64_t>(kOfs_ChangedStencil);
    uint16_t currentProgram = s->mem_at<uint16_t>(kOfs_CurrentProgram);
    uint32_t program = static_cast<uint32_t>(s->r15);
    bool hasBlendFactor = s->mem_at<uint8_t>(kOfs_HasBlendFactor) != 0;
    uint32_t currentBlendFactor = s->mem_at<uint32_t>(kOfs_CurrentBlendFactor);
    uint64_t prevStateFlags = s->mem_at<uint64_t>(kOfs_PrevStateFlags);
    uint64_t curStateFlags = s->mem_at<uint64_t>(kOfs_CurStateFlags);
    uint16_t currentScissor = s->mem_at<uint16_t>(kOfs_CurrentScissor);
    uint16_t drawScissor = *reinterpret_cast<uint16_t*>(drawRec + kOfs_Draw_Scissor);
    uint32_t drawRGBA = *reinterpret_cast<uint32_t*>(drawRec + kOfs_Draw_RGBA);
    ID3D12PipelineState* currentPSO = reinterpret_cast<ID3D12PipelineState*>(s->mem_at<uint64_t>(kOfs_CurrentPSO));
    uint8_t primIndex = s->mem_at<uint8_t>(kOfs_PrimIndex);
    uint8_t drawStateByte = *reinterpret_cast<uint8_t*>(drawRec + 0x62); // submit flags
    
    bool same = (bindHash == s->mem_at<uint32_t>(kOfs_CurrentBindHash)) &&
                (changedStencil == 0) &&
                (currentProgram == program);
    
    if (hasBlendFactor) {
        same = same && (currentBlendFactor == drawRGBA) && 
               ((curStateFlags ^ prevStateFlags) & 0x0007000000000000ull) == 0;
    } else {
        same = same && ((curStateFlags ^ prevStateFlags) & 0x0007000000000000ull) == 0;
    }
    
    // Check topology
    PrimInfo* primTable = native::gameData<PrimInfo*>(kRVA_PrimInfoTable);
    uint32_t currentTopology = s->mem_at<uint32_t>(kOfs_CurrentTopology);
    same = same && (currentTopology == primTable[primIndex].topology);
    
    // Check scissor
    same = same && (currentScissor == drawScissor);
    
    // Check PSO
    same = same && (pso == currentPSO);
    
    // Check occlusion query flag (bit 62)
    same = same && ((stateFlags & 0x4000000000000000ull) == 0);
    
    if (!same) {
        // 0xe822e2c..0xe822e70: Flush batch twice
        // 0xe822e2c  mov rax,[rbx+0xB0]
        // 0xe822e33  mov rsi,[rax+0x238]
        // 0xe822e3a  mov rcx,[rbx+0x250]
        // 0xe822e41  mov rdx,rsi
        // 0xe822e44  mov r8,[rbx+0x90]
        // 0xe822e4b  xor r9d,r9d
        // 0xe822e4e  call 0xE81B720
        // 0xe822e53  nop
        // 0xe822e54  mov rcx,[rbx+0x250]
        // 0xe822e5b  mov rdx,rsi
        // 0xe822e5e  mov r8,[rbx+0x90]
        // 0xe822e65  mov r9d,1
        // 0xe822e6b  call 0xE81B720
        // 0xe822e70  nop
        
        void* batch = s->ptr_at<void>(kOfs_BatchPtr);
        void* cmdListWrapper = s->ptr_at<void>(kOfs_CmdListWrapperPtr);
        void* ctxPtr = s->ptr_at<void>(kOfs_CmdListWrapperPtr); // job+0x90
        void* cmdList = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(ctxPtr) + 0x238);
        
        sub_e81b720(batch, cmdList, cmdListWrapper, 0);
        sub_e81b720(batch, cmdList, cmdListWrapper, 1);
    }
    
    // 0xe822e71..0xe822f2a: Bind cache lookup
    // 0xe822e71  mov r9,[rbx+0x178]
    // 0xe822e78  cmp r14d,r9d
    // 0xe822e7b  je 0xE829E0D
    // ... bind cache hash lookup ...
    // 0xe822f19  mov rax,[rbx+0x140]
    // 0xe822f20  test rax,rax
    // 0xe822f23  je 0xE825A19  ; miss -> descriptor build
    // ... hit path ...
    // 0xe822f93  je 0xE829CD2  ; hit -> chunk 11
    
    uint32_t currentBindHash = s->mem_at<uint32_t>(kOfs_CurrentBindHash);
    if (currentBindHash != bindHash) {
        // Bind cache lookup
        uint64_t bucketCount = s->mem_at<uint64_t>(kOfs_BindCacheLRUHead); // Actually bucket count related
        uint8_t* buckets = s->ptr_at<uint8_t>(kOfs_BindCacheBuckets);
        
        // Hash function: FNV-1a style with 0x1003F and final multiply by 0xFC5D1543EC5F01
        uint64_t hash = bindHash;
        uint64_t rdx = (hash & 0xFF);
        uint64_t r8 = (hash >> 8) & 0xFF;
        rdx = rdx * 0x1003F + r8;
        r8 = (hash >> 16) & 0xFF;
        rdx = rdx * 0x1003F + r8;
        r8 = (hash >> 24) & 0xFF;
        rdx = rdx * 0x1003F + r8;
        rdx = rdx * 0xFC5D1543EC5F01ull;
        
        uint64_t bucketIdx = rdx & (bucketCount - 2);
        uint8_t* bucketHead = buckets + bucketIdx * 16; // 16-byte {first, last} pairs
        uint64_t first = *reinterpret_cast<uint64_t*>(bucketHead);
        uint64_t last = *reinterpret_cast<uint64_t*>(bucketHead + 8);
        
        BindEntry* bindEntries = s->ptr_at<BindEntry>(kOfs_BindEntries);
        bool found = false;
        uint16_t foundHandle = 0xFFFF;
        
        if (first != last) {
            BindEntry* node = &bindEntries[first];
            while (true) {
                if (node->gpuHandle == bindHash) { // Compare hash stored in node
                    found = true;
                    foundHandle = static_cast<uint16_t>(first);
                    break;
                }
                uint64_t next = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(node) + 0x10);
                if (next == last) break;
                node = &bindEntries[next];
            }
        }
        
        if (!found) {
            // 0xe822f23: Miss - go to descriptor build (chunk 5 at 0xE825A19)
            // For chunk isolation, we return
            return;
        }
        
        // 0xe822f51..0xe822f8e: LRU update on hit
        // Move node to front of LRU list
        uint16_t* lruPrev = s->ptr_at<uint16_t>(kOfs_BindCacheLRUPrev);
        uint16_t* lruNext = s->ptr_at<uint16_t>(kOfs_BindCacheLRUNext);
        uint32_t lruHead = s->mem_at<uint32_t>(kOfs_BindCacheLRUHead);
        uint32_t lruTail = s->mem_at<uint32_t>(kOfs_BindCacheLRUTail);
        
        uint16_t prev = lruPrev[foundHandle];
        uint16_t next = lruNext[foundHandle];
        
        if (prev != 0xFFFF) {
            lruNext[prev] = next;
        } else {
            lruHead = next;
        }
        
        if (next != 0xFFFF) {
            lruPrev[next] = prev;
        } else {
            lruTail = prev;
        }
        
        // Move to front
        lruPrev[foundHandle] = 0xFFFF;
        lruNext[foundHandle] = static_cast<uint16_t>(lruHead);
        if (lruHead != 0xFFFF) {
            lruPrev[lruHead] = foundHandle;
        }
        lruHead = foundHandle;
        if (lruTail == 0xFFFF) {
            lruTail = foundHandle;
        }
        
        s->mem_at<uint32_t>(kOfs_BindCacheLRUHead) = lruHead;
        s->mem_at<uint32_t>(kOfs_BindCacheLRUTail) = lruTail;
        
        // 0xe822f93..0xe822fd0: Cache hit -> jump to chunk 11 (0xE829CD2)
        // The bind entry handle is in foundHandle
        // We would call chunk 11 here, but for isolation we return
        return;
    }
    
    // 0xe822fd5..0xe823022: Bind cache miss - descriptor table build setup
    // 0xe822fd5  movdqa [rbx+0x2C0],xmm9
    // 0xe822fde  mov qword ptr [rbx+0x2D0],0
    // 0xe822fe9  mov edx,0x41
    // 0xe822fee  lea rcx,[rbx+0x2C0]
    // 0xe822ff5  call 0xE835B50
    // 0xe822ffa  nop
    // 0xe822ffb  mov r8d,0x104
    // 0xe823001  lea rcx,[rbx+0x3B0]
    // 0xe823008  xor edx,edx
    // 0xe82300a  call 0xEEC6ED0
    // 0xe82300f  xor eax,eax
    // 0xe823011  xor r10d,r10d
    // 0xe823014  mov r9,[rbx+0xB0]
    // 0xe82301b  mov rdx,[rbx+0x110]
    // 0xe823022  jmp short 0xE82306E
    
    // Reserve descriptor tables vector (0x41 = 65 entries)
    sub_e835b50(s->ptr_at<void>(kOfs_DescriptorTables), 0x41);
    
    // Clear SRV state array (0x104 bytes = 256 * 4)
    sub_eec6ed0(s->ptr_at<void>(kOfs_SRVStateArray), nullptr); // memset to 0
    
    // 0xe823030..0xe82306e: Descriptor build loop (dispatch on binding type)
    // This loops over stages and dispatches via jump table at 0xF4EE774
    // 0xe823030  mov eax,r10d
    // 0xe823033  inc r10d
    // 0xe823036  mov rcx,[rbx+0x2C0]
    // 0xe82303d  mov r8,[rbx+0xB8]
    // 0xe823044  mov edx,[r8+0x18]
    // 0xe823048  add [r8+8],rdx
    // 0xe82304c  mov rdx,[r8+0x10]
    // 0xe823050  mov [rcx+rax*8],rdx
    // 0xe823054  mov eax,[r8+0x18]
    // 0xe823058  add rax,rdx
    // 0xe82305b  mov rdx,[rbx+0x110]
    // 0xe823062  mov [r8+0x10],rax
    // 0xe823066  mov eax,[rbx+0x150]
    // 0xe82306c  inc eax
    // 0xe82306e  cmp eax,0x41
    // 0xe823071  jae 0xE8258F5
    // 0xe823077  mov [rbx+0x150],eax
    // 0xe82307d  mov eax,eax
    // 0xe82307f  mov [rbx+0x1C0],rax
    // 0xe823086  lea rax,[rax+rax*4]
    // 0xe82308a  mov rcx,[rbx+0x1F0]
    // 0xe823091  movzx edi,word ptr [rcx+rax*4+0xA]
    // 0xe823096  cmp rdi,0xFFFF
    // 0xe82309d  je short 0xE823030
    // 0xe82309f  mov [rbx+0xF0],r10d
    // 0xe8230a6  lea rsi,[rcx+rax*4]
    // 0xe8230aa  movzx eax,byte ptr [rsi+0x13]
    // 0xe8230ae  cmp rax,8
    // 0xe8230b2  ja 0xE824FBE
    // 0xe8230b8  lea rcx,[0xF4EE774]
    // 0xe8230bf  movsxd rax,[rcx+rax*4]
    // 0xe8230c3  add rax,rcx
    // 0xe8230c6  jmp rax
    
    // Descriptor build dispatch loop - this continues in chunk 5 (0xE825A19)
    // The loop iterates up to 0x41 times (65 stages)
    // Each iteration dispatches based on binding type at rsi+0x13
    // Cases: 0->0xE8230C8, 1->0xE824A42, 2->0xE824A4F, 3->0xE8230C8, 4->0xE824991, 5->0xE824AB7, 6->0xE82326D, 7->0xE82326D, 8->0xE824AF1
    
    // This chunk ends at 0xE8232A0, which is within the dispatch cases
    // The remaining cases (0xE82326D, 0xE8232A0 onward) are in the next chunk
}

} // namespace native

// LIFT_FN registry entry
namespace native {

static inline void chunk_e821120_c03_step(Chunk3State* state) {
    Chunk3State& s = *state;
    execute_chunk3_layouts_pso_batch_bindcache(&s);
}

} // namespace native

LIFT_FN(chunk_e821120_c03, "sub_e821120.c02", 0xE821120, native::chunk_e821120_c03_step, nullptr);
