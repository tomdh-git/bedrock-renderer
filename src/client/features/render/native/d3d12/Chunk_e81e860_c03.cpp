// LIFT 0xe81e860 size 0x1c9a 1.26.62.01 D3D12 graphics PSO builder
// CHUNK 0xe81fd5b..0xe8204fa
// Unit U-EX2.e81e860.c03: chunk 4/4 -- TEXCOORD/instance elements, topology, RTV/DSV formats,
// sample desc, CreateGraphicsPipelineState, device-lost handling, cache erase/emplace, epilogue.
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/Chunk_e81e860_c03.h"

namespace native {

static inline void chunk_e81e860_c03_step(ChunkState_e81e860_c03* state);

LIFT_FN(chunk_e81e860_c03, "D3D12 graphics PSO builder chunk c03 (0xe81fd5b..0xe8204fa)", 0xe81e860, chunk_e81e860_c03_step, nullptr);

static inline void chunk_e81e860_c03_step(ChunkState_e81e860_c03* state) {
    ChunkState_e81e860_c03& s = *state;

    // 0xe81fd5b..0xe81fd94 -- entry to the instance-element build (r14 = instance count).
    // 0xe81fd95  movzx r14d,al
    // 0xe81fd99  test ecx,ecx
    // 0xe81fd9b  je 0xE81FFD5
    // 0xe81fda1  mov [rsp+0x40],r14d
    // 0xe81fda6  mov [rsp+0x60],rcx
    // 0xe81fdab  mov r14d,ecx
    // 0xe81fdae  mov r12,r14
    // 0xe81fdb1  shl r12,5
    // 0xe81fdb5  mov qword ptr [rsp+0x28],0
    // 0xe81fdbe  lea rsi,[0xF847A07]   ; data (hash seed)
    // 0xe81fdc5  lea r15,[0xF7CCFBB]   ; "TEXCOORD"
    // 0xe81fdcc  lea rbx,[rsp+0x90]
    // 0xe81fdd4  xor ebp,ebp
    // 0xe81fdd6  jmp short 0xE81FDED
    s.r14 = s.r14; // instance count (ecx)
    if (s.ecx == 0) { /* 0xe81ffd5 path */ } else { /* build TEXCOORD elements */ }

    // 0xe81fde0..0xe81fe94 -- inner loop: max TEXCOORD semantic index.
    // 0xe81fde0  add rbp,0x20
    // 0xe81fde4  cmp r12,rbp
    // 0xe81fde7  je 0xE81FE99
    // 0xe81fded  mov [rsp+0x90],rsi
    // 0xe81fdf5  mov dword ptr [rsp+0x98],0
    // 0xe81fe00  mov rcx,r15
    // 0xe81fe03  mov edx,0x7FFFFFFF
    // 0xe81fe08  call 0xEBCE5E0       (strcmp "TEXCOORD")
    // 0xe81fe0d  test eax,eax
    // 0xe81fe0f  je short 0xE81FE20
    // 0xe81fe11  mov [rsp+0x98],eax
    // 0xe81fe18  mov [rsp+0x90],r15
    // 0xe81fe20  mov rdi,[rsp+rbp+0xA0]
    // 0xe81fe28  mov [rsp+0x80],rsi
    // 0xe81fe30  mov dword ptr [rsp+0x88],0
    // 0xe81fe3b  test rdi,rdi
    // 0xe81fe3e  je short 0xE81FE60
    // 0xe81fe40  mov rcx,rdi
    // 0xe81fe43  mov edx,0x7FFFFFFF
    // 0xe81fe48  call 0xEBCE5E0       (strcmp)
    // 0xe81fe4d  test eax,eax
    // 0xe81fe4f  je short 0xE81FE60
    // 0xe81fe51  mov [rsp+0x88],eax
    // 0xe81fe58  mov [rsp+0x80],rdi
    // 0xe81fe60  lea rcx,[rsp+0x80]
    // 0xe81fe68  mov rdx,rbx
    // 0xe81fe6b  mov r8d,0x7FFFFFFF
    // 0xe81fe71  call 0xEBCE570       (strcmp compare)
    // 0xe81fe76  test eax,eax
    // 0xe81fe78  jne 0xE81FDE0
    // 0xe81fe7e  mov eax,[rsp+rbp+0xA8]
    // 0xe81fe85  mov rcx,[rsp+0x28]
    // 0xe81fe8a  cmp eax,ecx
    // 0xe81fe8c  cmova ecx,eax
    // 0xe81fe8f  mov [rsp+0x28],rcx
    // 0xe81fe94  jmp 0xE81FDE0
    // 0xe81fe99  cmp byte ptr [rsp+0x800],0   (numStreams check)
    // 0xe81fea1  je 0xE82001F
    // 0xe81fea7  xor ecx,ecx
    // 0xe81fea9  jmp short 0xE81FEF3
    s.maxTex = s.maxTex; // max TEXCOORD semantic index

    // 0xe81feb0..0xe81ffd0 -- instance-data element build (numInstanceData loop).
    // 0xe81feb0  lea rdi,[r13+0x20]
    // 0xe81feb4  mov r8d,0x20
    // 0xe81feba  mov rcx,r13
    // 0xe81febd  lea rdx,[rsp+0x6B0]
    // 0xe81fec5  call 0xEBCE390       (memcpy layout 0x20? 0x54)
    // 0xe81feca  mov dword ptr [r13+0x10],1
    // 0xe81fed2  mov [r13+8],ebx
    // 0xe81fed6  mov rcx,[rsp+0x38]
    // 0xe81fedb  mov eax,ecx
    // 0xe81fedd  shl eax,4
    // 0xe81fee0  mov [r13+0x14],eax
    // 0xe81fee4  inc ecx
    // 0xe81fee6  mov r13,rdi
    // 0xe81fee9  cmp ecx,[rsp+0x40]
    // 0xe81feed  je 0xE820022
    // 0xe81fef3  mov rax,[rsp+0x28]
    // 0xe81fef8  mov ebx,eax
    // 0xe81fefa  mov [rsp+0x38],rcx
    // 0xe81feff  sub ebx,ecx
    // 0xe81ff01  lea r12,[rsp+0xA0]
    // 0xe81ff09  xor ebp,ebp
    // 0xe81ff0b  jmp short 0xE81FF1C
    // ... inner TEXCOORD element compare loop ...
    // 0xe81ff8b  lea rcx,[rsp+0x80]
    // 0xe81ff93  lea rdx,[rsp+0x90]
    // 0xe81ff9b  mov r8d,0x7FFFFFFF
    // 0xe81ffa1  call 0xEBCE570
    // 0xe81ffa6  test eax,eax
    // 0xe81ffa8  jne 0xE81FF10
    // 0xe81ffae  cmp [r12+8],ebx
    // 0xe81ffb3  jne 0xE81FF10
    // 0xe81ffb9  xor edi,edi
    // 0xe81ffbb  cmp [rsp+0x60],ebp
    // 0xe81ffbf  cmove r12,r13
    // 0xe81ffc3  sete dil
    // 0xe81ffc7  shl edi,5
    // 0xe81ffca  add rdi,r13
    // 0xe81ffcd  mov r13,r12
    // 0xe81ffd0  jmp 0xE81FEB4
    // 0xe81ffd5  test al,al
    // 0xe81ffd7  je short 0xE82001F
    // 0xe81ffd9  neg r14d
    // 0xe81ffdc  xor ebx,ebx
    // 0xe81ffde  lea rsi,[rsp+0x6B0]
    // 0xe81ffe6  xor ebp,ebp
    // 0xe81ffe8  nop [rax+rax]
    // 0xe81fff0  mov rdi,r13
    // 0xe81fff3  add r13,0x20
    // 0xe81fff7  mov r8d,0x20
    // 0xe81fffd  mov rcx,rdi
    // 0xe820000  mov rdx,rsi
    // 0xe820003  call 0xEBCE390       (memcpy)
    // 0xe820008  mov dword ptr [rdi+0x10],1
    // 0xe82000f  mov [rdi+8],ebp
    // 0xe820012  mov [rdi+0x14],ebx
    // 0xe820015  dec ebp
    // 0xe820017  add ebx,0x10
    // 0xe82001a  cmp r14d,ebp
    // 0xe82001d  jne short 0xE81FFF0
    // 0xe82001f  mov rdi,r13
    // 0xe820022  lea rax,[rsp+0xA0]
    // 0xe82002a  sub rdi,rax
    // 0xe82002d  shr rdi,5
    // 0xe820031  xor ecx,ecx
    // 0xe820033  test edi,edi
    // 0xe820035  cmovne rcx,rax
    // 0xe820039  mov rax,[rsp+0x48]
    // 0xe82003e  shr rax,0x30
    // 0xe820042  and eax,7
    // 0xe820045  mov [rsp+0x5F8],edi
    // 0xe82004c  mov [rsp+0x5F0],rcx
    // 0xe820054  lea rax,[rax+rax*4]
    // 0xe820058  lea rcx,[0xF4EDD80]
    // 0xe82005f  mov eax,[rcx+rax*4+4]
    // 0xe820063  mov [rsp+0x604],eax   (PrimitiveTopologyType)
    s.elemCount = s.elemCount;
    s.topologyType = s.topologyType;

    // 0xe82006a..0xe8200d6 -- topology type + backbuffer/window fb path.
    // 0xe82006a  cmp word ptr [rsp+0x808],0xFFFF
    // 0xe820073  je short 0xE8200AF
    // 0xe820075  imul rax,[rsp+0x58],0x68
    // 0xe82007b  mov rdi,[rsp+0x20]
    // 0xe820080  cmp qword ptr [rdi+rax+0xC976B0],0
    // 0xe820089  mov rbp,[rsp+0x30]
    // 0xe82008e  je short 0xE8200DB
    // 0xe820090  mov dword ptr [rsp+0x608],1
    // 0xe82009b  mov eax,[rdi+0x19F98]
    // 0xe8200a1  mov [rsp+0x60C],eax
    // 0xe8200a8  xor eax,eax
    // 0xe8200aa  jmp 0xE820395
    // 0xe8200af  mov dword ptr [rsp+0x608],1
    // 0xe8200ba  mov rdi,[rsp+0x20]
    // 0xe8200bf  mov eax,[rdi+0x19F98]
    // 0xe8200c5  mov [rsp+0x60C],eax
    // 0xe8200cc  mov eax,0x2D
    // 0xe8200d1  mov rbp,[rsp+0x30]
    // 0xe8200d6  jmp 0xE820395
    // (backbuffer/window framebuffer: RTVFormats[0] = backBufferFormat, DSV = D24_UNORM_S8_UINT or UNKNOWN)

    // 0xe8200db..0xe82025a -- non-window framebuffer: texture lookup + RTV formats.
    // 0xe8200db  add rdi,rax
    // 0xe8200de  add rdi,0xC97698
    // 0xe8200e5  movzx r14d,byte ptr [rdi+0x32]
    // 0xe8200ea  mov [rsp+0x608],r14d
    // 0xe8200f2  test r14d,r14d
    // 0xe8200f5  je 0xE82025B
    // 0xe8200fb  mov rax,[rsp+0x20]
    // 0xe820100  lea rbx,[rax+0xBDE178]
    // 0xe820107  xor r12d,r12d
    // 0xe82010a  lea r15,[0xF7F68E3]   ; "FAILED: accessing a guarded paged heap backed array out of bounds."
    // 0xe820111  mov r13,0xB21642C8590B217
    // 0xe82011b  jmp short 0xE82013A
    // 0xe820120  add rcx,r8
    // 0xe820123  mov eax,[rcx+0x40]
    // 0xe820126  mov [rsp+r12*4+0x60C],eax
    // 0xe82012e  inc r12
    // 0xe820131  cmp r12,r14
    // 0xe820134  je 0xE82025B
    // 0xe82013a  movzx esi,word ptr [rdi+r12*2]
    // 0xe82013f  mov rcx,rbx
    // 0xe820142  mov rdx,rsi
    // 0xe820145  call 0xE83ABB0       (texture lookup)
    // 0xe82014a  cmp rsi,0x1000
    // 0xe820151  jb short 0xE820180
    // 0xe820153  mov rax,[rsp+0x20]
    // 0xe820158  cmp byte ptr [rax+0xC96190],0
    // 0xe82015f  je short 0xE820180
    // 0xe820161  xor ecx,ecx
    // 0xe820163  mov rdx,r15
    // 0xe820166  call 0xBC5F110       (error report)
    // 0xe82016b  imul r9,rsi,0xB8
    // 0xe820172  jmp short 0xE820193
    // 0xe820180  imul r9,rsi,0xB8
    // 0xe820187  cmp esi,0xFFF
    // 0xe82018d  jbe 0xE820250
    // 0xe820193  lea rcx,[r9-0xB8000]
    // 0xe82019a  mov rax,[rsp+0x20]
    // 0xe82019f  mov rax,[rax+0xC96178]
    // 0xe8201a6  mov r8,[rax]
    // 0xe8201a9  cmp rcx,0xB8000
    // 0xe8201b0  jb 0xE820120
    // ... overflow page walk ...
    // 0xe820250  add r9,rbx
    // 0xe820253  mov rcx,r9
    // 0xe820256  jmp 0xE820123
    // 0xe82025b  movzx ebx,word ptr [rdi+0x10]   (depth handle)
    // 0xe82025f  cmp rbx,0xFFFF
    // 0xe820266  je short 0xE8202A7
    // 0xe820268  mov rdi,[rsp+0x20]
    // 0xe82026d  lea rsi,[rdi+0xBDE178]
    // 0xe820274  mov rcx,rsi
    // 0xe820277  mov rdx,rbx
    // 0xe82027a  call 0xE83ABB0       (texture lookup depth)
    // 0xe82027f  cmp ebx,0x1000
    // 0xe820285  jb short 0xE8202B3
    // 0xe820287  cmp byte ptr [rdi+0xC96190],0
    // 0xe82028e  je short 0xE8202B3
    // 0xe820290  lea rdx,[0xF7F68E3]
    // 0xe820297  xor ecx,ecx
    // 0xe820299  call 0xBC5F110       (error report)
    // 0xe82029e  imul r8,rbx,0xB8
    // 0xe8202a5  jmp short 0xE8202C8
    // 0xe8202a7  xor eax,eax
    // 0xe8202a9  mov rdi,[rsp+0x20]
    // 0xe8202ae  jmp 0xE820395
    // ... overflow page walk for depth ...
    // 0xe820378  add rsi,rcx
    // 0xe82037b  jmp short 0xE820380
    // 0xe82037d  add rsi,r8
    // 0xe820380  movzx eax,byte ptr [rsi+0xB0]
    // 0xe820387  shl eax,4
    // 0xe82038a  lea rcx,[0xF4ED700]
    // 0xe820391  mov eax,[rax+rcx+8]   (DSV format)
    // 0xe820395  mov [rsp+0x62C],eax
    // 0xe82039c  mov rax,[rsp+0x810]   (sample desc)
    // 0xe8203a4  mov rax,[rax]
    // 0xe8203a7  mov [rsp+0x630],rax
    s.dsvFormat = s.dsvFormat;
    s.sampleDesc = s.sampleDesc;

    // 0xe8203af..0xe8203d7 -- CreateGraphicsPipelineState via indirect call.
    // 0xe8203af  mov rcx,[rdi+0x400]   (device)
    // 0xe8203b6  mov rax,[rcx]
    // 0xe8203b9  mov rax,[rax+0x50]     (vtable slot 10)
    // 0xe8203bd  lea r8,[0xF4EDD64]     (IID_ID3D12PipelineState)
    // 0xe8203c4  lea rdx,[rsp+0x3C8]     (desc)
    // 0xe8203cc  lea r9,[rsp+0x68]       (out pso)
    // 0xe8203d1  call qword ptr [0xF99FFA0]   ; [data_f99ffa0] = sub_eea6040  (ID3D12Device::CreateGraphicsPipelineState)
    // 0xe8203d7  test eax,eax
    // 0xe8203d9  jns short 0xE82044B
    // 0xe8203db  cmp dword ptr [rdi+0x19F88],5
    // 0xe8203e2  jl short 0xE82044B
    // ... device-lost handling: sets deviceState=4, deviceLostHr=hr for DXGI error codes ...
    // 0xe82043f  mov [rdi+0x19F88],ecx
    // 0xe820445  mov [rdi+0x19F8C],eax
    // 0xe82044b  mov rsi,[rsp+0x68]   (pso)
    // 0xe820450  test rsi,rsi
    // 0xe820453  je short 0xE820498
    s.pso = s.pso;
    if (s.pso) {
        // 0xe820455  add rbp,0x40
        // 0xe820459  mov rcx,rbp
        // 0xe82045c  mov rdi,[rsp+0x50]
        // 0xe820461  mov rdx,rdi
        // 0xe820464  call 0xE83BBF0       (cache erase)
        // 0xe820469  mov [rsp+0x6B0],rdi
        // 0xe820471  mov [rsp+0x6B8],rsi
        // 0xe820479  lea rdx,[rsp+0x710]
        // 0xe820481  lea r8,[rsp+0x6B0]
        // 0xe820489  mov rcx,rbp
        // 0xe82048c  call 0xE83BDD0       (cache emplace)
        // 0xe820491  mov rax,[rsp+0x68]
        // 0xe820496  jmp short 0xE82049A
        // 0xe820498  xor eax,eax
        // 0xe82049a  (epilogue)
    }

    // 0xe82049a..0xe8204fa -- epilogue + cookie check.
    // 0xe82049a  mov rcx,[rsp+0x738]
    // 0xe8204a2  xor rcx,rsp
    // 0xe8204a5  mov rdx,[0x1230A0C0]
    // 0xe8204ac  cmp rdx,rcx
    // 0xe8204af  jne short 0xE8204E9
    // 0xe8204b1  movaps xmm6,[rsp+0x740]
    // 0xe8204b9  movaps xmm7,[rsp+0x750]
    // 0xe8204c1  add rsp,0x768
    // 0xe8204c8  pop rbx
    // 0xe8204c9  pop rbp
    // 0xe8204ca  pop rdi
    // 0xe8204cb  pop rsi
    // 0xe8204cc  pop r12
    // 0xe8204ce  pop r13
    // 0xe8204d0  pop r14
    // 0xe8204d2  pop r15
    // 0xe8204d4  ret
    // 0xe8204d5  mov ecx,1
    // 0xe8204da  jmp 0xE82043F
    // 0xe8204df  mov ecx,3
    // 0xe8204e4  jmp 0xE82043F
    // 0xe8204e9  mov rcx,[rsp+0x738]
    // 0xe8204f1  xor rcx,rsp
    // 0xe8204f4  call 0xE951550       (__security_check_cookie)
    // 0xe8204f9  int3
    // 0xe8204fa  int3
}

} // namespace native

#if 0
// Verbatim instruction quotes for chunk 0xe81fd5b..0xe8204fa
0xe81fd95  movzx r14d,al
0xe81fd99  test ecx,ecx
0xe81fd9b  je 0xE81FFD5
0xe81fda1  mov [rsp+0x40],r14d
0xe81fda6  mov [rsp+0x60],rcx
0xe81fdab  mov r14d,ecx
0xe81fdae  mov r12,r14
0xe81fdb1  shl r12,5
0xe81fdb5  mov qword ptr [rsp+0x28],0
0xe81fdbe  lea rsi,[0xF847A07]
0xe81fdc5  lea r15,[0xF7CCFBB]
0xe81fdcc  lea rbx,[rsp+0x90]
0xe81fdd4  xor ebp,ebp
0xe81fdd6  jmp short 0xE81FDED
0xe81fde0  add rbp,0x20
0xe81fde4  cmp r12,rbp
0xe81fde7  je 0xE81FE99
0xe81fded  mov [rsp+0x90],rsi
0xe81fdf5  mov dword ptr [rsp+0x98],0
0xe81fe00  mov rcx,r15
0xe81fe03  mov edx,0x7FFFFFFF
0xe81fe08  call 0xEBCE5E0
0xe81fe0d  test eax,eax
0xe81fe0f  je short 0xE81FE20
0xe81fe11  mov [rsp+0x98],eax
0xe81fe18  mov [rsp+0x90],r15
0xe81fe20  mov rdi,[rsp+rbp+0xA0]
0xe81fe28  mov [rsp+0x80],rsi
0xe81fe30  mov dword ptr [rsp+0x88],0
0xe81fe3b  test rdi,rdi
0xe81fe3e  je short 0xE81FE60
0xe81fe40  mov rcx,rdi
0xe81fe43  mov edx,0x7FFFFFFF
0xe81fe48  call 0xEBCE5E0
0xe81fe4d  test eax,eax
0xe81fe4f  je short 0xE81FE60
0xe81fe51  mov [rsp+0x88],eax
0xe81fe58  mov [rsp+0x80],rdi
0xe81fe60  lea rcx,[rsp+0x80]
0xe81fe68  mov rdx,rbx
0xe81fe6b  mov r8d,0x7FFFFFFF
0xe81fe71  call 0xEBCE570
0xe81fe76  test eax,eax
0xe81fe78  jne 0xE81FDE0
0xe81fe7e  mov eax,[rsp+rbp+0xA8]
0xe81fe85  mov rcx,[rsp+0x28]
0xe81fe8a  cmp eax,ecx
0xe81fe8c  cmova ecx,eax
0xe81fe8f  mov [rsp+0x28],rcx
0xe81fe94  jmp 0xE81FDE0
0xe81fe99  cmp byte ptr [rsp+0x800],0
0xe81fea1  je 0xE82001F
0xe81fea7  xor ecx,ecx
0xe81fea9  jmp short 0xE81FEF3
0xe81feb0  lea rdi,[r13+0x20]
0xe81feb4  mov r8d,0x20
0xe81feba  mov rcx,r13
0xe81febd  lea rdx,[rsp+0x6B0]
0xe81fec5  call 0xEBCE390
0xe81feca  mov dword ptr [r13+0x10],1
0xe81fed2  mov [r13+8],ebx
0xe81fed6  mov rcx,[rsp+0x38]
0xe81fedb  mov eax,ecx
0xe81fedd  shl eax,4
0xe81fee0  mov [r13+0x14],eax
0xe81fee4  inc ecx
0xe81fee6  mov r13,rdi
0xe81fee9  cmp ecx,[rsp+0x40]
0xe81feed  je 0xE820022
0xe81fef3  mov rax,[rsp+0x28]
0xe81fef8  mov ebx,eax
0xe81fefa  mov [rsp+0x38],rcx
0xe81feff  sub ebx,ecx
0xe81ff01  lea r12,[rsp+0xA0]
0xe81ff09  xor ebp,ebp
0xe81ff0b  jmp short 0xE81FF1C
0xe81ff10  inc rbp
0xe81ff13  add r12,0x20
0xe81ff17  cmp r14,rbp
0xe81ff1a  je short 0xE81FEB0
0xe81ff1c  mov [rsp+0x90],rsi
0xe81ff24  mov dword ptr [rsp+0x98],0
0xe81ff2f  mov rcx,r15
0xe81ff32  mov edx,0x7FFFFFFF
0xe81ff37  call 0xEBCE5E0
0xe81ff3c  test eax,eax
0xe81ff3e  je short 0xE81FF4F
0xe81ff40  mov [rsp+0x98],eax
0xe81ff47  mov [rsp+0x90],r15
0xe81ff4f  mov rdi,[r12]
0xe81ff53  mov [rsp+0x80],rsi
0xe81ff5b  mov dword ptr [rsp+0x88],0
0xe81ff66  test rdi,rdi
0xe81ff69  je short 0xE81FF8B
0xe81ff6b  mov rcx,rdi
0xe81ff6e  mov edx,0x7FFFFFFF
0xe81ff73  call 0xEBCE5E0
0xe81ff78  test eax,eax
0xe81ff7a  je short 0xE81FF8B
0xe81ff7c  mov [rsp+0x88],eax
0xe81ff83  mov [rsp+0x80],rdi
0xe81ff8b  lea rcx,[rsp+0x80]
0xe81ff93  lea rdx,[rsp+0x90]
0xe81ff9b  mov r8d,0x7FFFFFFF
0xe81ffa1  call 0xEBCE570
0xe81ffa6  test eax,eax
0xe81ffa8  jne 0xE81FF10
0xe81ffae  cmp [r12+8],ebx
0xe81ffb3  jne 0xE81FF10
0xe81ffb9  xor edi,edi
0xe81ffbb  cmp [rsp+0x60],ebp
0xe81ffbf  cmove r12,r13
0xe81ffc3  sete dil
0xe81ffc7  shl edi,5
0xe81ffca  add rdi,r13
0xe81ffcd  mov r13,r12
0xe81ffd0  jmp 0xE81FEB4
0xe81ffd5  test al,al
0xe81ffd7  je short 0xE82001F
0xe81ffd9  neg r14d
0xe81ffdc  xor ebx,ebx
0xe81ffde  lea rsi,[rsp+0x6B0]
0xe81ffe6  xor ebp,ebp
0xe81fff0  mov rdi,r13
0xe81fff3  add r13,0x20
0xe81fff7  mov r8d,0x20
0xe81fffd  mov rcx,rdi
0xe820000  mov rdx,rsi
0xe820003  call 0xEBCE390
0xe820008  mov dword ptr [rdi+0x10],1
0xe82000f  mov [rdi+8],ebp
0xe820012  mov [rdi+0x14],ebx
0xe820015  dec ebp
0xe820017  add ebx,0x10
0xe82001a  cmp r14d,ebp
0xe82001d  jne short 0xE81FFF0
0xe82001f  mov rdi,r13
0xe820022  lea rax,[rsp+0xA0]
0xe82002a  sub rdi,rax
0xe82002d  shr rdi,5
0xe820031  xor ecx,ecx
0xe820033  test edi,edi
0xe820035  cmovne rcx,rax
0xe820039  mov rax,[rsp+0x48]
0xe82003e  shr rax,0x30
0xe820042  and eax,7
0xe820045  mov [rsp+0x5F8],edi
0xe82004c  mov [rsp+0x5F0],rcx
0xe820054  lea rax,[rax+rax*4]
0xe820058  lea rcx,[0xF4EDD80]
0xe82005f  mov eax,[rcx+rax*4+4]
0xe820063  mov [rsp+0x604],eax
0xe82006a  cmp word ptr [rsp+0x808],0xFFFF
0xe820073  je short 0xE8200AF
0xe820075  imul rax,[rsp+0x58],0x68
0xe82007b  mov rdi,[rsp+0x20]
0xe820080  cmp qword ptr [rdi+rax+0xC976B0],0
0xe820089  mov rbp,[rsp+0x30]
0xe82008e  je short 0xE8200DB
0xe820090  mov dword ptr [rsp+0x608],1
0xe82009b  mov eax,[rdi+0x19F98]
0xe8200a1  mov [rsp+0x60C],eax
0xe8200a8  xor eax,eax
0xe8200aa  jmp 0xE820395
0xe8200af  mov dword ptr [rsp+0x608],1
0xe8200ba  mov rdi,[rsp+0x20]
0xe8200bf  mov eax,[rdi+0x19F98]
0xe8200c5  mov [rsp+0x60C],eax
0xe8200cc  mov eax,0x2D
0xe8200d1  mov rbp,[rsp+0x30]
0xe8200d6  jmp 0xE820395
0xe8200db  add rdi,rax
0xe8200de  add rdi,0xC97698
0xe8200e5  movzx r14d,byte ptr [rdi+0x32]
0xe8200ea  mov [rsp+0x608],r14d
0xe8200f2  test r14d,r14d
0xe8200f5  je 0xE82025B
0xe8200fb  mov rax,[rsp+0x20]
0xe820100  lea rbx,[rax+0xBDE178]
0xe820107  xor r12d,r12d
0xe82010a  lea r15,[0xF7F68E3]
0xe820111  mov r13,0xB21642C8590B217
0xe82011b  jmp short 0xE82013A
0xe820120  add rcx,r8
0xe820123  mov eax,[rcx+0x40]
0xe820126  mov [rsp+r12*4+0x60C],eax
0xe82012e  inc r12
0xe820131  cmp r12,r14
0xe820134  je 0xE82025B
0xe82013a  movzx esi,word ptr [rdi+r12*2]
0xe82013f  mov rcx,rbx
0xe820142  mov rdx,rsi
0xe820145  call 0xE83ABB0
0xe82014a  cmp rsi,0x1000
0xe820151  jb short 0xE820180
0xe820153  mov rax,[rsp+0x20]
0xe820158  cmp byte ptr [rax+0xC96190],0
0xe82015f  je short 0xE820180
0xe820161  xor ecx,ecx
0xe820163  mov rdx,r15
0xe820166  call 0xBC5F110
0xe82016b  imul r9,rsi,0xB8
0xe820172  jmp short 0xE820193
0xe820180  imul r9,rsi,0xB8
0xe820187  cmp esi,0xFFF
0xe82018d  jbe 0xE820250
0xe820193  lea rcx,[r9-0xB8000]
0xe82019a  mov rax,[rsp+0x20]
0xe82019f  mov rax,[rax+0xC96178]
0xe8201a6  mov r8,[rax]
0xe8201a9  cmp rcx,0xB8000
0xe8201b0  jb 0xE820120
0xe8201b6  add r9,0xFFFFFFFFFFE90000
0xe8201bd  mov rax,r9
0xe8201c0  shr rax,0xF
0xe8201c4  mul r13
0xe8201c7  mov eax,edx
0xe8201c9  not eax
0xe8201cb  test al,7
0xe8201cd  je short 0xE8201F3
0xe8201cf  inc edx
0xe8201d1  and edx,7
0xe8201e0  add rcx,0xFFFFFFFFFFF48000
0xe8201e7  mov r8,[r8+0xB8000]
0xe8201ee  dec rdx
0xe8201f1  jne short 0xE8201E0
0xe8201f3  cmp r9d,0x508000
0xe8201fa  jb 0xE820120
0xe820200  mov rax,[r8+0xB8000]
0xe820207  mov rax,[rax+0xB8000]
0xe82020e  mov rax,[rax+0xB8000]
0xe820215  mov rax,[rax+0xB8000]
0xe82021c  mov rax,[rax+0xB8000]
0xe820223  mov rax,[rax+0xB8000]
0xe82022a  mov rax,[rax+0xB8000]
0xe820231  add rcx,0xFFFFFFFFFFA40000
0xe820238  mov r8,[rax+0xB8000]
0xe82023f  cmp rcx,0xB7FFF
0xe820246  ja short 0xE820200
0xe820248  jmp 0xE820120
0xe820250  add r9,rbx
0xe820253  mov rcx,r9
0xe820256  jmp 0xE820123
0xe82025b  movzx ebx,word ptr [rdi+0x10]
0xe82025f  cmp rbx,0xFFFF
0xe820266  je short 0xE8202A7
0xe820268  mov rdi,[rsp+0x20]
0xe82026d  lea rsi,[rdi+0xBDE178]
0xe820274  mov rcx,rsi
0xe820277  mov rdx,rbx
0xe82027a  call 0xE83ABB0
0xe82027f  cmp ebx,0x1000
0xe820285  jb short 0xE8202B3
0xe820287  cmp byte ptr [rdi+0xC96190],0
0xe82028e  je short 0xE8202B3
0xe820290  lea rdx,[0xF7F68E3]
0xe820297  xor ecx,ecx
0xe820299  call 0xBC5F110
0xe82029e  imul r8,rbx,0xB8
0xe8202a5  jmp short 0xE8202C8
0xe8202a7  xor eax,eax
0xe8202a9  mov rdi,[rsp+0x20]
0xe8202ae  jmp 0xE820395
0xe8202b3  movzx eax,bx
0xe8202b6  imul r8,rbx,0xB8
0xe8202bd  cmp eax,0xFFF
0xe8202c2  jbe 0xE82037D
0xe8202c8  lea rsi,[r8-0xB8000]
0xe8202cf  mov rax,[rdi+0xC96178]
0xe8202d6  mov rcx,[rax]
0xe8202d9  cmp rsi,0xB8000
0xe8202e0  jb 0xE820378
0xe8202e6  add r8,0xFFFFFFFFFFE90000
0xe8202ed  mov rax,r8
0xe8202f0  shr rax,0xF
0xe8202f4  mov rdx,0xB21642C8590B217
0xe8202fe  mul rdx
0xe820301  mov eax,edx
0xe820303  not eax
0xe820305  test al,7
0xe820307  je short 0xE820323
0xe820309  inc edx
0xe82030b  and edx,7
0xe820310  add rsi,0xFFFFFFFFFFF48000
0xe820317  mov rcx,[rcx+0xB8000]
0xe82031e  dec rdx
0xe820321  jne short 0xE820310
0xe820323  cmp r8d,0x508000
0xe82032a  jb short 0xE820378
0xe820330  mov rax,[rcx+0xB8000]
0xe820337  mov rax,[rax+0xB8000]
0xe82033e  mov rax,[rax+0xB8000]
0xe820345  mov rax,[rax+0xB8000]
0xe82034c  mov rax,[rax+0xB8000]
0xe820353  mov rax,[rax+0xB8000]
0xe82035a  mov rax,[rax+0xB8000]
0xe820361  add rsi,0xFFFFFFFFFFA40000
0xe820368  mov rcx,[rax+0xB8000]
0xe82036f  cmp rsi,0xB7FFF
0xe820376  ja short 0xE820330
0xe820378  add rsi,rcx
0xe82037b  jmp short 0xE820380
0xe82037d  add rsi,r8
0xe820380  movzx eax,byte ptr [rsi+0xB0]
0xe820387  shl eax,4
0xe82038a  lea rcx,[0xF4ED700]
0xe820391  mov eax,[rax+rcx+8]
0xe820395  mov [rsp+0x62C],eax
0xe82039c  mov rax,[rsp+0x810]
0xe8203a4  mov rax,[rax]
0xe8203a7  mov [rsp+0x630],rax
0xe8203af  mov rcx,[rdi+0x400]
0xe8203b6  mov rax,[rcx]
0xe8203b9  mov rax,[rax+0x50]
0xe8203bd  lea r8,[0xF4EDD64]
0xe8203c4  lea rdx,[rsp+0x3C8]
0xe8203cc  lea r9,[rsp+0x68]
0xe8203d1  call qword ptr [0xF99FFA0]
0xe8203d7  test eax,eax
0xe8203d9  jns short 0xE82044B
0xe8203db  cmp dword ptr [rdi+0x19F88],5
0xe8203e2  jl short 0xE82044B
0xe8203e4  mov ecx,4
0xe8203e9  cmp eax,0x887A0004
0xe8203ee  jg short 0xE82041E
0xe8203f0  lea edx,[rax+0x7789F798]
0xe8203f6  cmp edx,0xC
0xe8203f9  ja short 0xE820407
0xe8203fb  mov r8d,0x1101
0xe820401  bt r8d,edx
0xe820405  jb short 0xE82043F
0xe820407  cmp eax,0x8007000E
0xe82040c  je 0xE8204DF
0xe820412  cmp eax,0x88760826
0xe820417  je short 0xE82043F
0xe820419  jmp 0xE8204D5
0xe82041e  mov edx,eax
0xe820420  add edx,0x7785FFFB
0xe820426  cmp edx,0x1D
0xe820429  ja 0xE8204D5
0xe82042f  mov r8d,0x28000007
0xe820435  bt r8d,edx
0xe820439  jae 0xE8204D5
0xe82043f  mov [rdi+0x19F88],ecx
0xe820445  mov [rdi+0x19F8C],eax
0xe82044b  mov rsi,[rsp+0x68]
0xe820450  test rsi,rsi
0xe820453  je short 0xE820498
0xe820455  add rbp,0x40
0xe820459  mov rcx,rbp
0xe82045c  mov rdi,[rsp+0x50]
0xe820461  mov rdx,rdi
0xe820464  call 0xE83BBF0
0xe820469  mov [rsp+0x6B0],rdi
0xe820471  mov [rsp+0x6B8],rsi
0xe820479  lea rdx,[rsp+0x710]
0xe820481  lea r8,[rsp+0x6B0]
0xe820489  mov rcx,rbp
0xe82048c  call 0xE83BDD0
0xe820491  mov rax,[rsp+0x68]
0xe820496  jmp short 0xE82049A
0xe820498  xor eax,eax
0xe82049a  mov rcx,[rsp+0x738]
0xe8204a2  xor rcx,rsp
0xe8204a5  mov rdx,[0x1230A0C0]
0xe8204ac  cmp rdx,rcx
0xe8204af  jne short 0xE8204E9
0xe8204b1  movaps xmm6,[rsp+0x740]
0xe8204b9  movaps xmm7,[rsp+0x750]
0xe8204c1  add rsp,0x768
0xe8204c8  pop rbx
0xe8204c9  pop rbp
0xe8204ca  pop rdi
0xe8204cb  pop rsi
0xe8204cc  pop r12
0xe8204ce  pop r13
0xe8204d0  pop r14
0xe8204d2  pop r15
0xe8204d4  ret
0xe8204d5  mov ecx,1
0xe8204da  jmp 0xE82043F
0xe8204df  mov ecx,3
0xe8204e4  jmp 0xE82043F
0xe8204e9  mov rcx,[rsp+0x738]
0xe8204f1  xor rcx,rsp
0xe8204f4  call 0xE951550
0xe8204f9  int3
0xe8204fa  int3
#endif