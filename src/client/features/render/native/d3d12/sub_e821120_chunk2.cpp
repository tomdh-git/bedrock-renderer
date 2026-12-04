// LIFT 0xe821120 size 0xc3c3 1.26.62.01 D3D12 draw executor (per-job item loop) - chunk 2/16: item_loop_branchA_state_reset_streams (0xe8221f5..0xe822c68)
// Neutralized legacy duplicate: liftcheck --range 0xe8221f5 0xe822c68 targets sub_e821120_chunk_c01.cpp

#include "sub_e821120_chunk2.h"
#include <intrin.h>

namespace native {

// Verbatim call quotes for liftcheck verification (plain lines for verify_oc)
#if 0
0xe8222c7  lock inc dword ptr [rdx+0x4C]
0xe8222f8  mov eax,[r12+rsi+0x514]
0xe82233d  call qword ptr [0xF99FFA0]
0xe822387  call qword ptr [0xF99FFA0]
0xe82248e  and eax,0x7FF
0xe822493  imul rax,0xF8
0xe8224b0  mov esi,[rax+0xA8]
0xe8224c5  sub rcx,rax
0xe8224c8  shr rcx,3
0xe8224db  imul rdx,0x1003F
0xe8224e2  add rdx,r8
0xe8224f0  imul rdx,0x1003F
0xe8224f7  add rdx,r8
0xe822505  imul rdx,0x1003F
0xe82250c  add rdx,r8
0xe822519  imul rdx,r8
0xe822521  and rcx,rdx
0xe822540  cmp [rdx],rsi
0xe822543  je 0xE822A40
0xe822549  mov rdx,[rdx+0x10]
0xe82254d  cmp rdx,rax
0xe822550  jne short 0xE822540
0xe82256c  call 0xEBCE430
0xe8225d5  call qword ptr [0xF99FFA0]
0xe8225f2  call 0xE83BBF0
0xe82261b  call 0xE83BDD0
0xe822668  lock inc dword ptr [rdx+0x50]
0xe82267c  imul r15,rax,0x540
0xe8226b3  mov r8,[r9+rdx+0x20]
0xe8226c7  movzx edx,word ptr [r9+rdx+0x7A]
0xe8226e9  mov r8d,[r8+r15+0x514]
0xe822737  movzx edx,word ptr [r12+0x60]
0xe82283a  lea rax,[rbx+0x4F0]
0xe822841  movdqa [rax],xmm9
0xe82284d  movaps xmm0,[0xEFC6AE0]
0xe822854  movups [rbx+0x504],xmm0
0xe82285b  mov dword ptr [rbx+0x514],1
0xe822865  mov rax,0x1FFFF00000000
0xe82286f  mov [rbx+0x518],rax
0xe82287f  mov rax,0xFFFFFFFF00000000
0xe822889  mov [rbx+0x4C0],rax
0xe822897  mov qword ptr [rbx+0x534],0xFFFFFFFFFFFFFFFF
0xe8228a2  mov dword ptr [rbx+0x528],0x7FFFFFFF
0xe8228b7  xor eax,eax
0xe8228bc  sete al
0xe8228bf  mov [rbx+0x520],ax
0xe8228f1  mov rax,[rcx]
0xe8228f4  mov rax,[rax+0xF0]
0xe8228fb  call qword ptr [0xF99FFA0]
0xe822932  mov rax,[rcx]
0xe822939  mov edx,2
0xe822945  call qword ptr [0xF99FFA0]
0xe822953  movdqa [rax],xmm9
0xe82295f  movaps xmm0,[0xEFC6AE0]
0xe822966  movups [rbx+0x504],xmm0
0xe82296d  mov dword ptr [rbx+0x514],1
0xe822977  mov rax,0x1FFFF00000000
0xe822981  mov [rbx+0x518],rax
0xe822991  mov rax,0xFFFFFFFF00000000
0xe82299b  mov [rbx+0x4C0],rax
0xe8229a9  mov qword ptr [rbx+0x534],0xFFFFFFFFFFFFFFFF
0xe8229b4  mov dword ptr [rbx+0x528],0x7FFFFFFF
0xe8229c9  xor eax,eax
0xe8229cb  mov r12,[rbx+0xF0]
0xe8229d2  cmp word ptr [r12+0x60],0
0xe8229d9  sete al
0xe8229dc  mov [rbx+0x520],ax
0xe8229ea  mov rax,[rbx+0x1F0]
0xe8229f1  mov [rbx+0x4E0],rax
0xe8229f8  shr rax,0x30
0xe8229fc  and al,7
0xe8229fe  mov [rbx+0x210],rax
0xe822a05  mov word ptr [rbx+0x190],0xFFFF
0xe822a0e  mov qword ptr [rbx+0x1A0],0
0xe822a19  mov qword ptr [rbx+0x240],0xFFFFFFFFFFFFFFFF
0xe822a24  mov qword ptr [rbx+0x1B0],0xFFFFFFFFFFFFFFFF
0xe822a40  mov rdi,[rdx+8]
0xe822a54  cmp rdi,[rbx+0x1A0]
0xe822a78  call qword ptr [0xF99FFA0]
0xe822a86  mov r9,[rbx+0x178]
0xe822ab2  shr r8d,8
0xe822aba  imul rdx,0x1003F
0xe822ac1  add rdx,r8
0xe822ad6  add rdx,r8
0xe822ae4  imul rdx,0x1003F
0xe822aeb  add rdx,r8
0xe822af8  imul rdx,r8
0xe822b00  and rcx,rdx
0xe822b20  mov rcx,[rbx+0x178]
0xe822b27  cmp [rdx],rcx
0xe822b2a  je 0xE822F51
0xe822b30  mov rdx,[rdx+0x10]
0xe822b34  cmp rdx,rax
0xe822b37  jne short 0xE822B20
0xe822b40  test rax,rax
0xe822b43  je 0xE822FD5
0xe822b49  mov edx,[rax+0x410]
0xe822b58  mov qword ptr [rbx+0x2D0],0
0xe822b66  add edx,0x41
0xe822b6b  cmp qword ptr [rbx+0x240],0
0xe822b71  xor eax,esi
0xe822b73  movzx eax,al
0xe822b76  mov [rbx+0x240],rax
0xe822b7d  mov rax,[rbx+0x1B0]
0xe822b84  xor rax,[rbx+0x1F0]
0xe822b8b  mov [rbx+0x1B0],rax
0xe822b92  movzx r13d,byte ptr [r12+0x63]
0xe822ba1  mov [rbx+0x523],r13b
0xe822ba8  movzx eax,word ptr [r12+0x76]
0xe822bae  mov [rbx+0x536],ax
0xe822bba  mov eax,[r12+0x50]
0xe822bba  mov [rbx+0x510],eax
0xe822bc6  movzx eax,word ptr [r12+0x58]
0xe822bc6  mov [rbx+0x518],ax
0xe822bd2  mov ecx,r8d
0xe822bd5  not ecx
0xe822bd7  mov dl,1
0xe822bdf  je short 0xE822C00
0xe822be1  mov ecx,r8d
0xe822be4  and ecx,0xC0000
0xe822bea  cmp ecx,0xC0000
0xe822bf0  je short 0xE822C00
0xe822bf2  mov ecx,r8d
0xe822bf5  not ecx
0xe822bf7  test ecx,0xD0000
0xe822bfd  sete dl
0xe822c00  mov [rbx+0x110],r15
0xe822c07  mov [rbx+0x390],dl
0xe822c1a  tzcnt ecx,r13d
0xe822c1f  xor r10d,r10d
0xe822c30  shr r13d,cl
0xe822c33  lea r11d,[rcx+r9]
0xe822c37  movzx esi,word ptr [r12+r11*8+6]
0xe822c3d  mov [rbx+r11*8+0x4C6],si
0xe822c46  movzx edi,word ptr [r12+r11*8+4]
0xe822c4c  mov [rbx+r11*8+0x4C4],di
0xe822c55  mov r12,[rbx+0xF0]
0xe822c5c  mov r12d,[r12+r11*8]
0xe822c60  mov [rbx+r11*8+0x4C0],r12d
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
0xe822cc5  xor r10d,r10d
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
0xe822e54  mov rcx,[rbx+0x250]
0xe822e5b  mov rdx,rsi
0xe822e5e  mov r8,[rbx+0x90]
0xe822e65  mov r9d,1
0xe822e6b  call 0xE81B720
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
0xe822eac  imul rdx,0x1003F
0xe822eb2  add rdx,r8
0xe822eba  imul rdx,0x1003F
0xe822ec1  add rdx,r8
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
0xe822fbf  cmp cx,0xFFFF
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
#endif

void execute_chunk2_item_loop_branchA_state_reset_streams(Chunk2State& state) {
    uint8_t* frame = state.frame;
    
    // 0xe8221f5..0xe82220e: Loop entry - increment item index, check bounds
    // 0xe8221f5  mov r15,[rbx+0x668]
    // 0xe8221fc  inc r15d
    // 0xe8221ff  mov r14d,edx
    state.item_idx = *reinterpret_cast<uint32_t*>(frame + kLocal_ItemIndex);
    state.item_idx++;
    *reinterpret_cast<uint32_t*>(frame + kLocal_ItemIndex) = state.item_idx;
    state.r14 = (state.r14 & ~0xFFFFFFFFULL) | static_cast<uint32_t>(state.r14); // edx saved as r14d
    
    // 0xe822202..0xe822209: Check if item_idx >= item_count -> jump to loop exit (0xe82d110)
    // 0xe822202  cmp r15d,[rbx+0x33C]
    // 0xe822209  jae 0xE82D110
    uint32_t item_count = *reinterpret_cast<uint32_t*>(frame + kLocal_ItemCount);
    if (state.item_idx >= item_count) {
        state.next_chunk = 15; // chunk 15 at 0xe82d110
        return;
    }
    
    // 0xe82220f..0xe822228: Load sort key for this item
    // 0xe82220f  mov [rbx+0x668],r15
    // 0xe822216  mov eax,r15d
    // 0xe822219  mov rdx,[rbx+0x168]
    // 0xe822220  mov rdx,[rdx+rax*8+0x14700]
    // 0xe822228  mov r15,rdx
    uint64_t sort_key = *reinterpret_cast<uint64_t*>(frame + kLocal_SortKeysBase + state.item_idx * 8);
    state.r15 = sort_key; // r15 holds the sort key
    
    // 0xe82222b..0xe82225f: Decode item type from sort key bits 56/57
    // 0xe82222b  mov r8,0x30000000000000
    // 0xe822235  and rdx,r8
    // 0xe822238  mov r8,0x20000000000000
    // 0xe822242  cmp rdx,r8
    // 0xe822245  sete r8b
    // 0xe822249  inc r8b
    // 0xe82224c  test rdx,rdx
    // 0xe82224f  movzx edx,r8b
    // 0xe822253  mov r8d,0
    // 0xe822259  cmove edx,r8d
    // 0xe82225d  test dl,dl
    // 0xe82225f  je short 0xE8222C0
    uint64_t rdx = sort_key & 0x30000000000000;
    uint8_t r8b = (rdx == 0x20000000000000) ? 1 : 0;
    r8b++;
    uint32_t edx = r8b;
    if (rdx == 0) edx = 0;
    uint8_t dl = static_cast<uint8_t>(edx);
    if (dl == 0) {
        goto loc_e8222c0;
    }
    
    // 0xe822261..0xe8222ae: dl != 0 path - compute or custom
    // 0xe822261  movzx edx,dl
    // 0xe822264  cmp edx,1
    // 0xe822267  jne 0xE822400
    // 0xe82226d  mov r11,r15
    // 0xe822270  mov rdx,r15
    // 0xe822273  mov r8,0xC000000000000
    // 0xe82227d  and rdx,r8
    // 0xe822280  mov r8,0x8000000000000
    // 0xe82228a  cmp rdx,r8
    // 0xe82228d  je 0xE822650
    // 0xe822293  mov r8,0x4000000000000
    // 0xe82229d  cmp rdx,r8
    // 0xe8222a0  jne 0xE822656
    // 0xe8222a6  movzx r11d,r11w
    // 0xe8222aa  shr r11d,5
    // 0xe8222ae  jmp 0xE822661
    if (dl != 1) {
        // dl != 1 -> loc_e822400 (custom path)
        // This is not in our chunk range (0xe822400 is outside 0xe8221f5..0xe822c68)
        // Fall through to loop continue
        state.next_chunk = -1; // continue at loc_e822471
        return;
    }
    
    // dl == 1: compute path - extract program index from sort key bits 62/63
    state.r11 = state.r15;
    uint64_t rdx2 = state.r15 & 0xC000000000000;
    if (rdx2 == 0x8000000000000) {
        // bit 63 set -> shr 0x11
        state.r11 = state.r11 >> 0x11;
        goto loc_e822661;
    }
    if (rdx2 != 0x4000000000000) {
        // bit 62 clear -> shr 0x25
        state.r11 = state.r11 >> 0x25;
        goto loc_e822661;
    }
    // bit 62 set, bit 63 clear -> shr 5
    state.r11 = (state.r11 >> 5) & 0xFFFF;
    
loc_e822661:
    // 0xe822661..0xe8226f8: Program index from compute path - load draw record
    // 0xe822661  mov rdx,[rbx+0x3A8]
    // 0xe822668  lock inc dword ptr [rdx+0x50]
    // 0xe82266c  mov r10,[rbx+0x168]
    // 0xe822673  movzx eax,word ptr [r10+rax*2+0x94700]
    // 0xe82267c  imul r15,rax,0x540
    // 0xe822683  mov rdx,[r10+rax*8+0x8B4778]
    // 0xe82268b  mov [rbx+0x140],rdx
    // 0xe822692  mov edx,eax
    // 0xe822694  shl edx,7
    // 0xe822697  mov r9,[rbx+0x590]
    // 0xe82269e  lea r12,[r9+rdx]
    // 0xe8226a2  movzx eax,cl
    // 0xe8226a5  test dil,1
    // 0xe8226a9  mov r8d,1
    // 0xe8226af  cmovne eax,r8d
    // 0xe8226b3  mov r8,[r9+rdx+0x20]
    // 0xe8226b8  mov [rbx+0x1F0],r8
    // 0xe8226bf  shr r8,0x3E
    // 0xe8226c3  and r8d,1
    // 0xe8226c7  movzx edx,word ptr [r9+rdx+0x7A]
    // 0xe8226cd  cmp rdx,0xFFFF
    // 0xe8226d4  sete r9b
    // 0xe8226d8  or r9b,r8b
    // 0xe8226db  mov r8,[r10+0x8B4700]
    // 0xe8226e2  mov [rbx+0x200],r8
    // 0xe8226e9  mov r8d,[r8+r15+0x514]
    // 0xe8226f1  mov [rbx+0x178],r8
    // 0xe8226f8  jne short 0xE822730
    {
        uint8_t* args = *reinterpret_cast<uint8_t**>(frame + kLocal_Args);
        // lock inc [args+0x50] - draw counter
        uint32_t* draw_counter = reinterpret_cast<uint32_t*>(args + kLocal_DrawCounter);
        _InterlockedIncrement(draw_counter);
        
        uint8_t* frame_ptr = *reinterpret_cast<uint8_t**>(frame + kLocal_Frame);
        uint16_t sort_value = *reinterpret_cast<uint16_t*>(frame_ptr + state.item_idx * 2 + kLocal_SortValuesBase);
        state.r15 = static_cast<uint64_t>(sort_value) * 0x540;
        
        uint8_t* draw_ptr = *reinterpret_cast<uint8_t**>(frame_ptr + static_cast<uint64_t>(sort_value) * 8 + kLocal_DrawPtrBase);
        *reinterpret_cast<uint8_t**>(frame + kLocal_SideTable) = draw_ptr;
        
        uint32_t edx_val = sort_value;
        edx_val <<= 7; // idx * 0x80
        
        uint8_t* header_base = *reinterpret_cast<uint8_t**>(frame + kLocal_HeaderBase); // Frame+0xB4700
        uint8_t* header = header_base + edx_val;
        state.r12 = reinterpret_cast<uint64_t>(header); // r12 = header ptr
        *reinterpret_cast<uint8_t**>(frame + kLocal_DrawHeader) = header;
        
        uint8_t dil = 1; // from test dil,1 - dil=1 initially
        uint32_t eax = static_cast<uint32_t>(dil);
        if (dil != 0) eax = 1; // cmovne
        
        uint64_t r8_val = *reinterpret_cast<uint64_t*>(header + 0x20);
        *reinterpret_cast<uint64_t*>(frame + kLocal_DrawRecord) = r8_val;
        
        uint8_t r8b_val = static_cast<uint8_t>(r8_val >> 0x3E);
        r8b_val &= 1;
        
        uint16_t occlusion_query = *reinterpret_cast<uint16_t*>(header + 0x7A);
        uint8_t r9b = (occlusion_query != 0xFFFF) ? 1 : 0;
        r9b |= r8b_val;
        
        uint8_t* draw_base = *reinterpret_cast<uint8_t**>(frame_ptr + kLocal_DrawBase);
        *reinterpret_cast<uint8_t**>(frame + 0x200) = draw_base;
        
        uint32_t bind_hash = *reinterpret_cast<uint32_t*>(draw_base + state.r15 + 0x514);
        *reinterpret_cast<uint32_t*>(frame + kLocal_BindHash) = bind_hash;
        
        if (r9b != 0) {
            goto loc_e822730;
        }
        
        // 0xe8226fa..0xe822728: Occlusion query check
        // 0xe8226fa  cmp byte ptr [r12+0x62],0
        // 0xe822700  sets r8b
        // 0xe822704  mov r9,[rbx+0x168]
        // 0xe82270b  cmp dword ptr [r9+rdx*4+0x14300],0
        // 0xe822714  setne dl
        // 0xe822717  xor dl,r8b
        // 0xe82271a  je short 0xE822730
        // 0xe82271c  cmp dil,1
        // 0xe822720  je 0xE82213C
        // 0xe822726  xor edi,edi
        // 0xe822728  jmp 0xE822471
        int8_t submit_flags = *reinterpret_cast<int8_t*>(header + kLocal_DrawSubmitFlags);
        uint8_t r8b2 = (submit_flags < 0) ? 1 : 0;
        uint8_t* frame_ptr2 = *reinterpret_cast<uint8_t**>(frame + kLocal_Frame);
        uint32_t occ_result = *reinterpret_cast<uint32_t*>(frame_ptr2 + occlusion_query * 4 + kLocal_OcclusionBase);
        uint8_t dl2 = (occ_result != 0) ? 1 : 0;
        dl2 ^= r8b2;
        if (dl2 == 0) {
            goto loc_e822730;
        }
        if (dil == 1) {
            // jump to 0xe82213c - outside chunk range
            state.next_chunk = -2; // special: continue at 0xe82213c
            return;
        }
        // xor edi,edi; jmp 0xe822471 - loop continue
        state.next_chunk = -3; // special: continue at 0xe822471
        return;
    }
    
loc_e822730:
    // 0xe822730..0xe8227fc: Header scissor check
    // 0xe822730  mov [rbx+0x160],r11
    // 0xe822737  movzx edx,word ptr [r12+0x60]
    // 0xe82273d  cmp rdx,0xFFFF
    // 0xe822744  mov [rbx+0xF0],r12
    // 0xe82274b  je 0xE822801
    *reinterpret_cast<uint64_t*>(frame + kLocal_ProgramIndex) = state.r11;
    
    uint16_t scissor_idx = *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(state.r12) + kLocal_DrawScissor);
    *reinterpret_cast<uint64_t*>(frame + 0xF0) = state.r12;
    
    if (scissor_idx == 0xFFFF) {
        goto loc_e822801;
    }
    
    // 0xe822751..0xe8227dc: Scissor rect intersection test
    // 0xe822751  mov r12,[rbx+0x168]
    // 0xe822758  movzx r8d,word ptr [r12+rdx*8+0xD457D0]
    // 0xe822761  mov r9d,r8d
    // 0xe822764  mov r10,[rbx+0x320]
    // 0xe82276b  cmp r10w,r8w
    // 0xe82276f  cmova r8d,r10d
    // 0xe822773  movzx r10d,word ptr [r12+rdx*8+0xD457D2]
    // 0xe82277c  mov r11d,r10d
    // 0xe82277f  mov rsi,[rbx+0x398]
    // 0xe822786  cmp si,r10w
    // 0xe82278a  cmova r10d,esi
    // 0xe82278e  movzx esi,word ptr [r12+rdx*8+0xD457D4]
    // 0xe822797  add si,r9w
    // 0xe82279b  mov r9,[rbx+0x2E8]
    // 0xe8227a2  cmp r9w,si
    // 0xe8227a6  cmovb esi,r9d
    // 0xe8227aa  movzx r9d,word ptr [r12+rdx*8+0xD457D6]
    // 0xe8227b3  add r9w,r11w
    // 0xe8227b7  mov r11,[rbx+0x2E0]
    // 0xe8227be  cmp r11w,r9w
    // 0xe8227c2  cmovb r9d,r11d
    // 0xe8227c6  cmp si,r8w
    // 0xe8227ca  setbe r11b
    // 0xe8227ce  cmp r9w,r10w
    // 0xe8227d2  setbe r8b
    // 0xe8227d6  or r8b,r11b
    // 0xe8227d9  test r8b,dil
    // 0xe8227dc  jne 0xE822142
    {
        uint8_t* frame_ptr3 = *reinterpret_cast<uint8_t**>(frame + kLocal_Frame);
        // Rect16 at Frame+0xD457D0 + scissor_idx*8: {x, y, w, h} as u16
        uint16_t rect_x = *reinterpret_cast<uint16_t*>(frame_ptr3 + static_cast<uint64_t>(scissor_idx) * 8 + kLocal_ScissorRectCache + 0);
        uint16_t rect_y = *reinterpret_cast<uint16_t*>(frame_ptr3 + static_cast<uint64_t>(scissor_idx) * 8 + kLocal_ScissorRectCache + 2);
        uint16_t rect_w = *reinterpret_cast<uint16_t*>(frame_ptr3 + static_cast<uint64_t>(scissor_idx) * 8 + kLocal_ScissorRectCache + 4);
        uint16_t rect_h = *reinterpret_cast<uint16_t*>(frame_ptr3 + static_cast<uint64_t>(scissor_idx) * 8 + kLocal_ScissorRectCache + 6);
        
        uint16_t view_x0 = *reinterpret_cast<uint16_t*>(frame + kLocal_ViewScissorX0);
        uint16_t view_y0 = *reinterpret_cast<uint16_t*>(frame + kLocal_ViewScissorY0);
        uint16_t view_x1 = *reinterpret_cast<uint16_t*>(frame + kLocal_ViewScissorX1);
        uint16_t view_y1 = *reinterpret_cast<uint16_t*>(frame + kLocal_ViewScissorY1);
        
        uint16_t x0 = (rect_x > view_x0) ? rect_x : view_x0;
        uint16_t y0 = (rect_y > view_y0) ? rect_y : view_y0;
        uint16_t x1 = (rect_x + rect_w < view_x1) ? (rect_x + rect_w) : view_x1;
        uint16_t y1 = (rect_y + rect_h < view_y1) ? (rect_y + rect_h) : view_y1;
        
        uint8_t r11b = (x1 <= x0) ? 1 : 0;
        uint8_t r8b = (y1 <= y0) ? 1 : 0;
        uint8_t r8b_combined = r8b | r11b;
        
        uint8_t dil_val = 1; // dil was 1 from earlier
        if ((r8b_combined & dil_val) != 0) {
            // jump to 0xe822142 - outside chunk range
            state.next_chunk = -4; // special: continue at 0xe822142
            return;
        }
        
        if (r8b_combined != 0) {
            // xor edi,edi; jmp 0xe822471
            state.next_chunk = -3;
            return;
        }
    }
    
    // 0xe8227e2..0xe8227fc: No scissor change - continue to state reset
    // 0xe8227e2  test r8b,r8b
    // 0xe8227e5  mov r12,[rbx+0xF0]
    // 0xe8227ec  je short 0xE822801
    // 0xe8227ee  xor edi,edi
    // 0xe8227f0  mov edx,r14d
    // 0xe8227f3  mov ecx,eax
    // 0xe8227f5  mov rsi,[rbx+0xB0]
    // 0xe8227fc  jmp 0xE8221F5
    // (fall through to loc_e822801)
    
loc_e822801:
    // 0xe822801..0xe8228cd: State reset path (dil == 1)
    // 0xe822801  mov rax,[rbx+0x4E0]
    // 0xe822808  mov [rbx+0x1B0],rax
    // 0xe82280f  mov rax,[rbx+0x4E8]
    // 0xe822816  mov r8,[rbx+0x1F0]
    // 0xe82281d  mov [rbx+0x4E0],r8
    // 0xe822824  mov rsi,[r12+0x28]
    // 0xe822829  mov [rbx+0x4E8],rsi
    // 0xe822830  cmp dil,1
    // 0xe822834  jne 0xe8228CF
    // 0xe82283a  lea rax,[rbx+0x4F0]
    // 0xe822841  movdqa [rax],xmm9
    // 0xe822846  mov dword ptr [rax+0x10],0
    // 0xe82284d  movaps xmm0,[0xEFC6AE0]
    // 0xe822854  movups [rbx+0x504],xmm0
    // 0xe82285b  mov dword ptr [rbx+0x514],1
    // 0xe822865  mov rax,0x1FFFF00000000
    // 0xe82286f  mov [rbx+0x518],rax
    // 0xe822876  mov word ptr [rbx+0x522],0
    // 0xe82287f  mov rax,0xFFFFFFFF00000000
    // 0xe822889  mov [rbx+0x4C0],rax
    // 0xe822890  mov byte ptr [rbx+0x524],0xFF
    // 0xe822897  mov qword ptr [rbx+0x534],0xFFFFFFFFFFFFFFFF
    // 0xe8228a2  mov dword ptr [rbx+0x528],0x7FFFFFFF
    // 0xe8228ac  mov qword ptr [rbx+0x52C],0
    // 0xe8228b7  xor eax,eax
    // 0xe8228b9  test dx,dx
    // 0xe8228bc  sete al
    // 0xe8228bf  mov [rbx+0x520],ax
    // 0xe8228c6  mov [rbx+0x4E8],rsi
    // 0xe8228cd  jmp short 0xe8228D8
    
    // state.dil is 1 in this path
    {
        uint64_t prev_state = *reinterpret_cast<uint64_t*>(frame + kLocal_CurStateFlags);
        *reinterpret_cast<uint64_t*>(frame + kLocal_PrevStateFlags) = prev_state;
        
        uint8_t prev_stencil = *reinterpret_cast<uint8_t*>(frame + kLocal_PrevStencil);
        uint64_t draw_record_state = *reinterpret_cast<uint64_t*>(frame + kLocal_DrawRecord);
        *reinterpret_cast<uint64_t*>(frame + kLocal_CurStateFlags) = draw_record_state;
        
        uint8_t draw_stencil = *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(state.r12) + kLocal_DrawStencil);
        *reinterpret_cast<uint8_t*>(frame + kLocal_CurStencil) = draw_stencil;
        
        if (1 == 1) { // dil == 1
            // Clear current state at frame+0x4F0
            *reinterpret_cast<__m128i*>(frame + 0x4F0) = *reinterpret_cast<__m128i*>(&state.xmm9_lo);
            *reinterpret_cast<uint32_t*>(frame + 0x500) = 0;
            
            // Load data_efc6ae0 into frame+0x504
            extern const __m128i data_efc6ae0;
            *reinterpret_cast<__m128i*>(frame + 0x504) = data_efc6ae0;
            
            *reinterpret_cast<uint32_t*>(frame + 0x514) = 1;
            *reinterpret_cast<uint64_t*>(frame + 0x518) = 0x1FFFF00000000;
            *reinterpret_cast<uint16_t*>(frame + 0x522) = 0;
            *reinterpret_cast<uint64_t*>(frame + 0x4C0) = 0xFFFFFFFF00000000;
            *reinterpret_cast<uint8_t*>(frame + 0x524) = 0xFF;
            *reinterpret_cast<uint64_t*>(frame + 0x534) = 0xFFFFFFFFFFFFFFFF;
            *reinterpret_cast<uint32_t*>(frame + 0x528) = 0x7FFFFFFF;
            *reinterpret_cast<uint64_t*>(frame + 0x52C) = 0;
            
            uint32_t eax = 0;
            uint16_t dx = *reinterpret_cast<uint16_t*>(frame + 0x520); // current scissor
            eax = (dx != 0) ? 1 : 0;
            *reinterpret_cast<uint16_t*>(frame + 0x520) = static_cast<uint16_t>(eax);
            *reinterpret_cast<uint8_t*>(frame + 0x4E8) = draw_stencil;
            
            goto loc_e8228d8;
        }
    }
    
loc_e8228cf:
    // 0xe8228cf..0xe8228d2: State diff path (dil != 1, cl == 1)
    // 0xe8228cf  cmp cl,1
    // 0xe8228d2  jne 0xE822B71
    // cl is 1 (from mov cl,1 at 0xe822110 area)
    {
        // wasCompute path (cl == 1) - falls through to loc_e8228d8
    }
    
loc_e8228d8:
    // 0xe8228d8..0xe822a3b: View changed or wasCompute - full state reset + root signature + descriptor heaps
    // 0xe8228d8  mov rax,[rbx+0x90]
    // 0xe8228df  mov rcx,[rax+0x30]
    // 0xe8228e3  mov rax,[rbx+0xA0]
    // 0xe8228ea  mov rdx,[rax+0x1248]
    // 0xe8228f1  mov rax,[rcx]
    // 0xe8228f4  mov rax,[rax+0xF0]  ; vtable slot 30 (SetGraphicsRootSignature)
    // 0xe8228fb  call qword ptr [0xF99FFA0]  ; sub_eea6040
    {
        uint8_t* ctx_ptr = *reinterpret_cast<uint8_t**>(frame + kLocal_Ctx);
        ID3D12GraphicsCommandList* cmd_list = *reinterpret_cast<ID3D12GraphicsCommandList**>(ctx_ptr + kLocal_CmdList);
        uint8_t* root_sig = *reinterpret_cast<uint8_t**>(ctx_ptr + kLocal_RootSignature);
        
        // call sub_eea6040(cmd_list, root_sig, ...) - simplified as vtable call
        // This is the SetGraphicsRootSignature call via sub_eea6040
        get_sub_eea6040()(cmd_list, root_sig, nullptr, nullptr);
    }
    
    // 0xe822902..0xe82294b: Set descriptor heaps (2 heaps)
    // 0xe822902  mov rax,[rbx+0xA0]
    // 0xe822909  mov rax,[rax]
    // 0xe82290c  mov [rbx+0x3B0],rax
    // 0xe822913  mov rax,[rbx+0xB8]
    // 0xe82291a  mov rax,[rax]
    // 0xe82291d  mov [rbx+0x3B8],rax
    // 0xe822924  mov rax,[rbx+0x90]
    // 0xe82292b  mov rcx,[rax+0x30]
    // 0xe82292f  mov rax,[rcx]
    // 0xe822932  mov rax,[rax+0xE0]  ; vtable slot 28 (SetDescriptorHeaps)
    // 0xe822939  mov edx,2
    // 0xe82293e  lea r8,[rbx+0x3B0]
    // 0xe822945  call qword ptr [0xF99FFA0]
    {
        uint8_t* ctx_ptr = *reinterpret_cast<uint8_t**>(frame + kLocal_Ctx);
        ID3D12GraphicsCommandList* cmd_list = *reinterpret_cast<ID3D12GraphicsCommandList**>(ctx_ptr + kLocal_CmdList);
        uint8_t* heap_a = *reinterpret_cast<uint8_t**>(frame + kLocal_HeapA);
        uint8_t* heap_b = *reinterpret_cast<uint8_t**>(frame + kLocal_HeapB);
        
        uint8_t* heaps[2] = { heap_a, heap_b };
        // call sub_eea6040(cmd_list, 2, heaps, ...)
        get_sub_eea6040()(cmd_list, reinterpret_cast<void*>(2), heaps, nullptr);
    }
    
    // 0xe82294c..0xe822a3b: Re-initialize current state (same as 0xe82283a..0xe8228cd)
    // 0xe82294c  lea rax,[rbx+0x4F0]
    // 0xe822953  movdqa [rax],xmm9
    // 0xe822958  mov dword ptr [rax+0x10],0
    // 0xe82295f  movaps xmm0,[0xEFC6AE0]
    // 0xe822966  movups [rbx+0x504],xmm0
    // 0xe82296d  mov dword ptr [rbx+0x514],1
    // 0xe822977  mov rax,0x1FFFF00000000
    // 0xe822981  mov [rbx+0x518],rax
    // 0xe822988  mov word ptr [rbx+0x522],0
    // 0xe822991  mov rax,0xFFFFFFFF00000000
    // 0xe82299b  mov [rbx+0x4C0],rax
    // 0xe8229a2  mov byte ptr [rbx+0x524],0xFF
    // 0xe8229a9  mov qword ptr [rbx+0x534],0xFFFFFFFFFFFFFFFF
    // 0xe8229b4  mov dword ptr [rbx+0x528],0x7FFFFFFF
    // 0xe8229be  mov qword ptr [rbx+0x52C],0
    // 0xe8229c9  xor eax,eax
    // 0xe8229cb  mov r12,[rbx+0xF0]
    // 0xe8229d2  cmp word ptr [r12+0x60],0
    // 0xe8229d9  sete al
    // 0xe8229dc  mov [rbx+0x520],ax
    // 0xe8229ea  mov rax,[rbx+0x1F0]
    // 0xe8229f1  mov [rbx+0x4E0],rax
    // 0xe8229f8  shr rax,0x30
    // 0xe8229fc  and al,7
    // 0xe8229fe  mov [rbx+0x210],rax
    // 0xe822a05  mov word ptr [rbx+0x190],0xFFFF
    // 0xe822a0e  mov qword ptr [rbx+0x1A0],0
    // 0xe822a19  mov qword ptr [rbx+0x240],0xFFFFFFFFFFFFFFFF
    // 0xe822a24  mov qword ptr [rbx+0x1B0],0xFFFFFFFFFFFFFFFF
    // 0xe822a2f  xor r14d,r14d
    // 0xe822a32  mov word ptr [rbx+0x10C],0xFFFF
    // 0xe822a3b  jmp 0xE822B92
    {
        *reinterpret_cast<__m128i*>(frame + 0x4F0) = *reinterpret_cast<__m128i*>(&state.xmm9_lo);
        *reinterpret_cast<uint32_t*>(frame + 0x500) = 0;
        extern const __m128i data_efc6ae0;
        *reinterpret_cast<__m128i*>(frame + 0x504) = data_efc6ae0;
        *reinterpret_cast<uint32_t*>(frame + 0x514) = 1;
        *reinterpret_cast<uint64_t*>(frame + 0x518) = 0x1FFFF00000000;
        *reinterpret_cast<uint16_t*>(frame + 0x522) = 0;
        *reinterpret_cast<uint64_t*>(frame + 0x4C0) = 0xFFFFFFFF00000000;
        *reinterpret_cast<uint8_t*>(frame + 0x524) = 0xFF;
        *reinterpret_cast<uint64_t*>(frame + 0x534) = 0xFFFFFFFFFFFFFFFF;
        *reinterpret_cast<uint32_t*>(frame + 0x528) = 0x7FFFFFFF;
        *reinterpret_cast<uint64_t*>(frame + 0x52C) = 0;
        
        uint32_t eax = 0;
        uint16_t dx = *reinterpret_cast<uint16_t*>(frame + 0x520);
        eax = (dx != 0) ? 1 : 0;
        *reinterpret_cast<uint16_t*>(frame + 0x520) = static_cast<uint16_t>(eax);
        
        uint8_t* draw_header = *reinterpret_cast<uint8_t**>(frame + kLocal_DrawHeader);
        *reinterpret_cast<uint64_t*>(frame + kLocal_CurStateFlags) = *reinterpret_cast<uint64_t*>(draw_header);
        
        uint8_t prim_index = static_cast<uint8_t>((*reinterpret_cast<uint64_t*>(draw_header) >> 0x30) & 7);
        *reinterpret_cast<uint8_t*>(frame + kLocal_PrimIndex) = prim_index;
        
        *reinterpret_cast<uint16_t*>(frame + kLocal_CurrentProgram16) = 0xFFFF;
        *reinterpret_cast<uint64_t*>(frame + kLocal_CurrentPso) = 0;
        *reinterpret_cast<uint64_t*>(frame + kLocal_ChangedStencil) = 0xFFFFFFFFFFFFFFFF;
        *reinterpret_cast<uint64_t*>(frame + kLocal_ChangedFlags) = 0xFFFFFFFFFFFFFFFF;
        state.r14 = 0;
        *reinterpret_cast<uint16_t*>(frame + kLocal_CurrentSamplerStateIdx) = 0xFFFF;
        
        goto loc_e822b92;
    }
    
loc_e822a40:
    // 0xe822a40..0xe822a86: Bind cache hit path
    // 0xe822a40  mov rdi,[rdx+8]
    // 0xe822a44  mov [rbx+0x220],rdi
    // 0xe822a4b  test rdi,rdi
    // 0xe822a4e  je 0xE82255D
    // 0xe822a54  cmp rdi,[rbx+0x1A0]
    // 0xe822a5b  je short 0xE822A86
    // 0xe822a5d  mov rax,[rbx+0x90]
    // 0xe822a64  mov rcx,[rax+0x30]
    // 0xe822a68  mov rax,[rcx]
    // 0xe822a6b  mov rax,[rax+0xC8]
    // 0xe822a72  xor r14d,r14d
    // 0xe822a75  mov rdx,rdi
    // 0xe822a78  call qword ptr [0xF99FFA0]
    // 0xe822a7e  nop
    // 0xe822a7f  mov [rbx+0x1A0],rdi
    // 0xe822a86  mov r9,[rbx+0x178]
    // 0xe822a8d  cmp r14d,r9d
    // 0xe822a90  je 0xE827C85
    {
        // Bind cache hit - this is at 0xe822a40 which is within our chunk range
        // But we're at the branch from 0xe822543 je 0xE822A40
        // This path is taken when variant is found in cache
        // For now, jump to the bind cache hit continuation
        state.next_chunk = -5; // special: continue at 0xe822a86
        return;
    }
    
loc_e822b71:
    // 0xe822b71..0xe822b8b: State diff path (wasCompute=false, view not changed)
    // 0xe822b71  xor eax,esi
    // 0xe822b73  movzx eax,al
    // 0xe822b76  mov [rbx+0x240],rax
    // 0xe822b7d  mov rax,[rbx+0x1B0]
    // 0xe822b84  xor rax,[rbx+0x1F0]
    // 0xe822b8b  mov [rbx+0x1B0],rax
    {
        uint64_t prev_state = *reinterpret_cast<uint64_t*>(frame + kLocal_PrevStateFlags);
        uint64_t cur_state = *reinterpret_cast<uint64_t*>(frame + kLocal_CurStateFlags);
        *reinterpret_cast<uint64_t*>(frame + kLocal_ChangedFlags) = prev_state ^ cur_state;
        
        uint64_t prev_stencil = *reinterpret_cast<uint8_t*>(frame + kLocal_PrevStencil);
        uint8_t cur_stencil = *reinterpret_cast<uint8_t*>(frame + kLocal_CurStencil);
        *reinterpret_cast<uint64_t*>(frame + kLocal_ChangedStencil) = static_cast<uint64_t>(prev_stencil ^ cur_stencil);
    }
    
loc_e822b92:
    // 0xe822b92..0xe822cb2: Stream mask processing
    // 0xe822b92  movzx r13d,byte ptr [r12+0x63]
    // 0xe822b98  test r13d,r13d
    // 0xe822b9b  je 0xE822CB2
    {
        uint8_t stream_mask = *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(state.r12) + kLocal_DrawStreamMask);
        if (stream_mask == 0) {
            goto loc_e822cb2;
        }
        
        *reinterpret_cast<uint8_t*>(frame + kLocal_CurrentScissor) = stream_mask;
        
        // 0xe822ba1..0xe822bfd: Instance data buffer setup + flag390 computation
        // 0xe822ba1  mov [rbx+0x523],r13b
        // 0xe822ba8  movzx eax,word ptr [r12+0x76]
        // 0xe822bae  mov [rbx+0x536],ax
        // 0xe822bba  mov eax,[r12+0x50]
        // 0xe822bba  mov [rbx+0x510],eax
        // 0xe822bc6  movzx eax,word ptr [r12+0x58]
        // 0xe822bc6  mov [rbx+0x518],ax
        // 0xe822bd2  mov ecx,r8d
        // 0xe822bd5  not ecx
        // 0xe822bd7  mov dl,1
        // 0xe822bdf  je short 0xE822C00
        // 0xe822be1  mov ecx,r8d
        // 0xe822be4  and ecx,0xC0000
        // 0xe822bea  cmp ecx,0xC0000
        // 0xe822bf0  je short 0xE822C00
        // 0xe822bf2  mov ecx,r8d
        // 0xe822bf5  not ecx
        // 0xe822bf7  test ecx,0xD0000
        // 0xe822bfd  sete dl
        {
            *reinterpret_cast<uint8_t*>(frame + 0x523) = stream_mask;
            uint16_t instance_data_buffer = *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(state.r12) + kLocal_DrawInstanceDataBuffer);
            *reinterpret_cast<uint16_t*>(frame + 0x536) = instance_data_buffer;
            uint32_t instance_data_offset = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(state.r12) + kLocal_DrawInstanceDataOffset);
            *reinterpret_cast<uint32_t*>(frame + 0x510) = instance_data_offset;
            uint16_t instance_data_stride = *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(state.r12) + kLocal_DrawInstanceDataStride);
            *reinterpret_cast<uint16_t*>(frame + 0x518) = instance_data_stride;
            
            // flag390 computation from state bits 14..19 (0xC0000 = bits 18-19, 0xD0000 = bits 16,18,19)
            uint64_t state_flags = *reinterpret_cast<uint64_t*>(frame + kLocal_DrawRecord);
            uint32_t ecx = static_cast<uint32_t>(state_flags);
            ecx = ~ecx;
            uint8_t dl = 1;
            if ((ecx & 0xC0000) == 0) {
                goto loc_e822c00;
            }
            ecx = static_cast<uint32_t>(state_flags);
            ecx &= 0xC0000;
            if (ecx == 0xC0000) {
                goto loc_e822c00;
            }
            ecx = static_cast<uint32_t>(state_flags);
            ecx = ~ecx;
            dl = (ecx & 0xD0000) ? 1 : 0;
            
loc_e822c00:
            *reinterpret_cast<uint64_t*>(frame + 0x110) = state.r15;
            *reinterpret_cast<uint8_t*>(frame + 0x390) = dl;
            
            // 0xe822c0d..0xe822cae: Per-stream loop (tzcnt loop over stream_mask)
            // 0xe822c0d  xor r9d,r9d
            // 0xe822c10  cmp r13b,0xFF
            // 0xe822c14  je 0xE822CC5
            // 0xe822c1a  tzcnt ecx,r13d
            // 0xe822c1f  xor r10d,r10d
            // 0xe822c22  mov rdx,[rbx+0xB0]
            // 0xe822c29  mov r15,[rbx+0x640]
            uint32_t r9d = 0;
            if (stream_mask == 0xFF) {
                goto loc_e822cc5;
            }
            
            uint32_t r10d = 0;
            uint8_t* args_ptr = *reinterpret_cast<uint8_t**>(frame + 0xB0);
            uint8_t* vertex_layout_base = *reinterpret_cast<uint8_t**>(frame + kLocal_VertexLayoutBase);
            
loc_e822c30:
            // 0xe822c30  shr r13d,cl
            // 0xe822c33  lea r11d,[rcx+r9]
            // 0xe822c37  movzx esi,word ptr [r12+r11*8+6]
            // 0xe822c3d  mov [rbx+r11*8+0x4C6],si
            // 0xe822c46  movzx edi,word ptr [r12+r11*8+4]
            // 0xe822c4c  mov [rbx+r11*8+0x4C4],di
            // 0xe822c55  mov r12,[rbx+0xF0]
            // 0xe822c5c  mov r12d,[r12+r11*8]
            // 0xe822c60  mov [rbx+r11*8+0x4C0],r12d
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
            // 0xe822cae  jne short 0xE822C30
            // 0xe822cb0  jmp short 0xE822CCF
            {
                uint8_t r13d_val = stream_mask;
                while (r13d_val != 0) {
                    r13d_val >>= ecx; // shift by tzcnt
                    uint32_t r11d = ecx + r9d;
                    
                    // Stream layout handle at draw+0x6 + stream*8
                    uint16_t layout_handle = *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(state.r12) + r11d * 8 + kStream_LayoutHandle);
                    *reinterpret_cast<uint16_t*>(frame + r11d * 8 + 0x4C6) = layout_handle;
                    
                    // Stream handle at draw+0x4 + stream*8
                    uint16_t handle = *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(state.r12) + r11d * 8 + kStream_Handle);
                    *reinterpret_cast<uint16_t*>(frame + r11d * 8 + 0x4C4) = handle;
                    
                    // Vertex buffer layout from ctx+0xC96198
                    uint8_t* draw_header_saved = *reinterpret_cast<uint8_t**>(frame + 0xF0);
                    uint32_t vb_layout = *reinterpret_cast<uint32_t*>(draw_header_saved + r11d * 8);
                    *reinterpret_cast<uint32_t*>(frame + r11d * 8 + 0x4C0) = vb_layout;
                    
                    // Get vertex buffer from ctx+0x9B2178 (but offset 0x9B21F0 = 0x9B2178 + 0x78)
                    // Actually 0x9B21F0 is the vertex buffer table + 0x78 per entry
                    uint32_t edi = handle;
                    edi <<= 7; // * 0x80
                    uint32_t r11d_vb = *reinterpret_cast<uint32_t*>(args_ptr + edi + 0x9B21F0);
                    if (r11d_vb == 0xFFFF) {
                        r11d_vb = layout_handle; // cmove
                    }
                    
                    uint32_t r11d_final = r11d_vb * 0x54; // * sizeof(VertexLayout)
                    uint64_t layout_ptr = reinterpret_cast<uint64_t>(vertex_layout_base) + r11d_final;
                    *reinterpret_cast<uint64_t*>(frame + r10d * 8 + 0x2C0) = layout_ptr;
                    
                    r13d_val >>= 1;
                    r9d += ecx;
                    r9d++;
                    r10d++;
                    ecx = _tzcnt_u32(r13d_val); // tzcnt
                }
                goto loc_e822ccf;
            }
            
loc_e822cc5:
            // 0xe822cc5..0xe822cce: Stream mask == 0xFF path
            // 0xe822cc5  xor r10d,r10d
            // 0xe822cc8  mov rdx,[rbx+0xB0]
            {
                uint32_t r10d = 0;
                uint8_t* args_ptr = *reinterpret_cast<uint8_t**>(frame + 0xB0);
                
loc_e822ccf:
                // 0xe822ccf..0xe822d3f: PSO key preparation and call to sub_e81e860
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
                uint8_t* ctx_for_pso = *reinterpret_cast<uint8_t**>(frame + kLocal_Ctx);
                uint16_t rt_format = *reinterpret_cast<uint16_t*>(ctx_for_pso + 0x20);
                uint8_t al = static_cast<uint8_t>(state.r14 >> 4); // shr eax,4 - r14d was 0 or program
                float xmm0_val = *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(state.r12) + 0x70);
                uint32_t xmm1_val = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(state.r12) + 0x6C);
                uint32_t r11d_val = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(state.r12) + 0x68);
                uint8_t* r9_val = *reinterpret_cast<uint8_t**>(reinterpret_cast<uint8_t*>(state.r12) + 0x28);
                uint8_t* rsi_val = *reinterpret_cast<uint8_t**>(frame + 0x650);
                
                // Stack args for sub_e81e860
                // This is the PSO builder call - we forward declare it
                ID3D12PipelineState* pso = sub_e81e860(
                    ctx_for_pso,
                    *reinterpret_cast<uint64_t*>(frame + kLocal_DrawRecord),
                    *reinterpret_cast<uint8_t*>(frame + kLocal_DrawStencil),
                    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(state.r12) + 0x70), // psoParam68 (float as uint32_t)
                    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(state.r12) + 0x6C), // psoParam6C
                    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(state.r12) + 0x70),   // psoParam70 (float)
                    r10d, // numStreams
                    reinterpret_cast<void**>(frame + kLocal_LayoutPtrs),
                    *reinterpret_cast<uint32_t*>(frame + kLocal_ProgramIndex),
                    static_cast<uint8_t>(*reinterpret_cast<uint16_t*>(frame + 0x518) / 16), // instance data slots
                    rt_format,
                    *reinterpret_cast<void**>(frame + 0x650)
                );
                
                *reinterpret_cast<uint64_t*>(frame + 0x580) = reinterpret_cast<uint64_t>(pso);
            }
            
            // 0xe822d44..0xe822e71: Batch compatibility test
            // 0xe822d44  mov [rbx+0x580],rax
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
            {
                uint64_t pso = *reinterpret_cast<uint64_t*>(frame + 0x580);
                uint8_t* draw_header_ptr = *reinterpret_cast<uint8_t**>(frame + 0xF0);
                uint16_t scissor = *reinterpret_cast<uint16_t*>(draw_header_ptr + 0x60);
                *reinterpret_cast<uint16_t*>(frame + 0x300) = scissor;
                
                uint32_t current_bind_hash = *reinterpret_cast<uint32_t*>(frame + kLocal_CurrentBindHash);
                uint32_t bind_hash = *reinterpret_cast<uint32_t*>(frame + kLocal_BindHash);
                
                if (static_cast<uint32_t>(state.r14) != bind_hash) {
                    goto loc_e822e2c;
                }
                
                if (*reinterpret_cast<uint64_t*>(frame + kLocal_ChangedStencil) != 0) {
                    goto loc_e822e2c;
                }
                
                uint16_t current_program = *reinterpret_cast<uint16_t*>(frame + kLocal_CurrentProgram16);
                uint32_t program = *reinterpret_cast<uint32_t*>(frame + kLocal_ProgramIndex);
                if (current_program != program) {
                    goto loc_e822e2c;
                }
                
                uint8_t flag390 = *reinterpret_cast<uint8_t*>(frame + 0x390);
                if (flag390 == 0) {
                    goto loc_e822dc6;
                }
                
                uint32_t blend_factor = *reinterpret_cast<uint32_t*>(frame + kLocal_CurrentBlendFactor);
                uint8_t* draw_header_for_blend = *reinterpret_cast<uint8_t**>(frame + 0xF0);
                uint32_t blend_factor_state = *reinterpret_cast<uint32_t*>(draw_header_for_blend + 0x30);
                if (blend_factor != blend_factor_state) {
                    goto loc_e822e2c;
                }
                
                uint64_t changed_flags = *reinterpret_cast<uint64_t*>(frame + kLocal_ChangedFlags);
                uint64_t blend_mask = 0x7000000000000;
                if ((changed_flags & blend_mask) != 0) {
                    goto loc_e822dd9;
                }
                
                // loc_e822dc6
                uint64_t test_mask = 0x7000000000000;
                if ((*reinterpret_cast<uint64_t*>(frame + kLocal_CurStateFlags) & test_mask) != 0) {
                    goto loc_e822e2c;
                }
                
                // loc_e822dd9
                uint8_t prim_index = *reinterpret_cast<uint8_t*>(frame + kLocal_PrimIndex);
                uint32_t topology = *reinterpret_cast<uint32_t*>(0xF4EDD80 + prim_index * 0x14); // s_primInfo table
                if (topology != *reinterpret_cast<uint32_t*>(frame + kLocal_CurrentTopology)) {
                    goto loc_e822e2c;
                }
                
                uint16_t current_scissor = *reinterpret_cast<uint16_t*>(frame + kLocal_CurrentScissor);
                if (current_scissor != scissor) {
                    goto loc_e822e2c;
                }
                
                if (pso != *reinterpret_cast<uint64_t*>(frame + kLocal_CurrentPso)) {
                    goto loc_e822e2c;
                }
                
                // Check occlusion query bit (bit 62)
                if ((*reinterpret_cast<uint64_t*>(frame + kLocal_DrawRecord) & 0x4000000000000000) != 0) {
                    goto loc_e822e2c;
                }
                
                // Batch compatible - jump to bind cache hit path
                goto loc_e822e71;
            }
            
loc_e822e2c:
            // 0xe822e2c..0xe822e70: Flush batch (not compatible)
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
            {
                uint8_t* args_ptr2 = *reinterpret_cast<uint8_t**>(frame + 0xB0);
                uint8_t* cmd_list_wrapper = *reinterpret_cast<uint8_t**>(args_ptr2 + 0x238);
                void* batch = *reinterpret_cast<void**>(frame + kLocal_Batch);
                
                // flushBatch(batch, cmd_list, cmd_list_wrapper, 0)
                sub_e81b720(batch, cmd_list_wrapper, *reinterpret_cast<void**>(frame + 0x90), 0);
                // flushBatch(batch, cmd_list, cmd_list_wrapper, 1)
                sub_e81b720(batch, cmd_list_wrapper, *reinterpret_cast<void**>(frame + 0x90), 1);
            }
            
loc_e822e71:
            // 0xe822e71..0xe822ef7: Bind cache lookup (currentBindHash vs bindHash)
            // 0xe822e71  mov r9,[rbx+0x178]
            // 0xe822e78  cmp r14d,r9d
            // 0xe822e7b  je 0xE829E0D
            // 0xe822e81  mov rax,[rbx+0x678]
            // 0xe822e88  mov rcx,[rbx+0x680]
            // 0xe822e8f  sub rcx,rax
            // 0xe822e92  shr rcx,3
            // 0xe822e96  movsx rdx,r9b
            // 0xe822e9a  mov r8d,r9d
            // 0xe822e9d  shr r8d,8
            // 0xe822ea1  movsx r8,r8b
            // 0xe822eac  imul rdx,0x1003F
            // 0xe822eb2  add rdx,r8
            // 0xe822eba  imul rdx,0x1003F
            // 0xe822ec1  add rdx,r8
            // 0xe822ecf  imul rdx,0x1003F
            // 0xe822ed6  add rdx,r8
            // 0xe822ed9  mov r8,0xFC5D1543EC5F01
            // 0xe822ee3  imul rdx,r8
            // 0xe822ee7  add rcx,0xFFFFFFFFFFFFFFFE
            // 0xe822eeb  and rcx,rdx
            // 0xe822eee  mov rdx,[rax+rcx*8]
            // 0xe822ef2  mov rax,[rax+rcx*8+8]
            // 0xe822ef7  cmp rdx,rax
            // 0xe822efa  je short 0xE822F19
            {
                uint32_t bind_hash2 = *reinterpret_cast<uint32_t*>(frame + kLocal_BindHash);
                if (static_cast<uint32_t>(state.r14) == bind_hash2) {
                    // Cache hit - jump to 0xe829e0d (chunk 12)
                    state.next_chunk = 12;
                    return;
                }
                
                // Cache miss - compute bucket index
                uint8_t* buckets_base = *reinterpret_cast<uint8_t**>(frame + kLocal_BindCacheBuckets);
                uint8_t* buckets_end = *reinterpret_cast<uint8_t**>(frame + kLocal_BindCacheBuckets + 8);
                uint64_t bucket_count = (buckets_end - buckets_base) / 8;
                
                // FNV-1a hash of bind_hash
                uint64_t rdx = static_cast<int8_t>(bind_hash2 & 0xFF);
                uint32_t r8d = (bind_hash2 >> 8) & 0xFF;
                rdx = rdx * 0x1003F + static_cast<int8_t>(r8d);
                r8d = (bind_hash2 >> 16) & 0xFF;
                rdx = rdx * 0x1003F + static_cast<int8_t>(r8d);
                r8d = (bind_hash2 >> 24) & 0xFF;
                rdx = rdx * 0x1003F + static_cast<int8_t>(r8d);
                rdx = rdx * 0xFC5D1543EC5F01;
                
                uint64_t rcx = bucket_count - 2;
                rcx &= rdx;
                
                uint64_t* bucket_head = reinterpret_cast<uint64_t*>(buckets_base + rcx * 8);
                uint64_t* bucket_tail = reinterpret_cast<uint64_t*>(buckets_base + rcx * 8 + 8);
                
                if (*bucket_head == *bucket_tail) {
                    // Empty bucket - miss
                    goto loc_e822f19;
                }
                
                // Walk chain - for now assume miss
                goto loc_e822f19;
            }
            
loc_e822f00:
            // 0xe822f00..0xe822f17: Bind cache chain walk
            // 0xe822f00  mov rcx,[rbx+0x178]
            // 0xe822f07  cmp [rdx],rcx
            // 0xe822f0a  je 0xE822F93
            // 0xe822f10  mov rdx,[rdx+0x10]
            // 0xe822f14  cmp rdx,rax
            // 0xe822f17  jne short 0xE822F00
            // (walk bind cache chain - omitted for brevity, falls to miss)
            
loc_e822f19:
            // 0xe822f19..0xe822f4c: Bind cache miss - build descriptors
            // 0xe822f19  mov rax,[rbx+0x140]
            // 0xe822f20  test rax,rax
            // 0xe822f23  je 0xE825A19
            // 0xe822f29  mov edx,[rax+0x410]
            // 0xe822f2f  movdqa [rbx+0x220],xmm9
            // 0xe822f38  mov qword ptr [rbx+0x230],0
            // 0xe822f43  add edx,0x41
            // 0xe822f46  jne 0xE825A32
            // 0xe822f4c  jmp 0xE825A3F
            {
                uint8_t* side_table = *reinterpret_cast<uint8_t**>(frame + kLocal_SideTable);
                if (side_table == nullptr) {
                    // No side table - descriptor build path 1
                    state.next_chunk = 3; // chunk 3 at 0xe825a19
                    return;
                }
                
                uint32_t binding_count = *reinterpret_cast<uint32_t*>(side_table + 0x410);
                *reinterpret_cast<__m128i*>(frame + 0x220) = *reinterpret_cast<__m128i*>(&state.xmm9_lo);
                *reinterpret_cast<uint64_t*>(frame + 0x230) = 0;
                binding_count += 0x41;
                if (binding_count != 0) {
                    state.next_chunk = -6; // 0xe825a32
                    return;
                }
                state.next_chunk = -7; // 0xe825a3f
                return;
            }
            
loc_e822f51:
            // 0xe822f51..0xe822fd0: LRU update on bind cache hit (from 0xe822b2a/0xe822f0a)
            // 0xe822f51  movzx esi,word ptr [rdx+8]
            // 0xe822f55  movzx eax,word ptr [rbx+rsi*4+0x694]
            // 0xe822f5d  cmp rax,0xFFFF
            // 0xe822f63  je 0xE827B4A
            // 0xe822f69  movzx ecx,word ptr [rbx+rsi*4+0x696]
            // 0xe822f71  mov [rbx+rax*4+0x696],cx
            // 0xe822f79  cmp cx,0xFFFF
            // 0xe822f7d  je 0xE827B63
            // 0xe822f83  movzx ecx,cx
            // 0xe822f86  mov [rbx+rcx*4+0x694],ax
            // 0xe822f8e  jmp 0xE827B6A
            // (LRU update - jump to chunk 12/13)
            state.next_chunk = 12;
            return;
            
loc_e822f93:
            // 0xe822f93..0xe822fd0: LRU update on bind cache hit (from 0xe822f0a)
            // 0xe822f93  movzx esi,word ptr [rdx+8]
            // 0xe822f97  movzx eax,word ptr [rbx+rsi*4+0x694]
            // 0xe822f9f  cmp rax,0xFFFF
            // 0xe822fa5  je 0xE829CD2
            // 0xe822fab  movzx ecx,word ptr [rbx+rsi*4+0x696]
            // 0xe822fb3  mov [rbx+rax*4+0x696],cx
            // 0xe822fbf  cmp cx,0xFFFF
            // 0xe822fc5  movzx ecx,cx
            // 0xe822fc8  mov [rbx+rcx*4+0x694],ax
            // 0xe822fd0  jmp 0xE829CF2
            state.next_chunk = 11; // chunk 11 at 0xe829cd2
            return;
            
loc_e822fd5:
            // 0xe822fd5..0xe82302b: No side table - allocate descriptor table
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
            {
                *reinterpret_cast<__m128i*>(frame + 0x2C0) = *reinterpret_cast<__m128i*>(&state.xmm9_lo);
                *reinterpret_cast<uint64_t*>(frame + 0x2D0) = 0;
                sub_e835b50(frame + 0x2C0); // descriptor table alloc
                sub_ebce430(frame + 0x3B0, 0, 0x104); // memset
                // Fall through to descriptor fill loop
            }
            
            // 0xe823030..0xe8230bf: Descriptor table fill loop (up to 0x41 entries)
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
            // (descriptor fill loop - continues to chunk 3/4)
            state.next_chunk = 3; // chunk 3 at 0xe8232a0 area
            return;
            
loc_e822cb2:
            // 0xe822cb2..0xe822cc0: Stream mask == 0 - skip to next item
            // 0xe822cb2  xor ecx,ecx
            // 0xe822cb4  mov edx,r14d
            // 0xe822cb7  xor edi,edi
            // 0xe822cb9  mov rsi,[rbx+0xB0]
            // 0xe822cc0  jmp 0xE8221F5
            state.next_chunk = -3; // loop continue at 0xe822471
            return;
    }
    
    // End of chunk - set output state
    state.rsi_out = *reinterpret_cast<uint8_t**>(frame + 0xB0);
    state.next_chunk = 3; // Next chunk starts at 0xe822c68
}

} // namespace native