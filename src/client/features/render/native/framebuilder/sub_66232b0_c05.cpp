// LIFT 0x66232b0 size 0xb3d0 1.26.62.01 BgfxFrameBuilder::endFrame
// CHUNK 0x662a9f1..0x662b435

#include "client/features/render/native/framebuilder/sub_66232b0_c05.h"
#include <intrin.h>
#include <emmintrin.h>
#include <cstdint>

namespace native {
namespace framebuilder {

// Verbatim instruction quotes for liftcheck --range 0x66232b0 0x662a9f1 0x662b435
#if 0
0x662a9f1  mov rbx,[rbp+0x19D0]
0x662a9f8  mov rax,[rbx+0x358]
0x662a9ff  movss xmm6,[rax+0xC38]
0x662aa07  xorpd xmm0,xmm0
0x662aa0b  movapd [rbp+0x16E0],xmm0
0x662aa13  mov rcx,[rax+0xB50]
0x662aa1a  test rcx,rcx
0x662aa1d  je 0x662AEAD
0x662aa23  lock inc dword ptr [rcx+8]
0x662aa27  mov rdx,[rax+0xB50]
0x662aa2e  mov rcx,[rbx+0x358]
0x662aa35  jmp 0x662AEB2
0x662aa3a  xor eax,eax
0x662aa3c  mov rdx,[rbp+0x17A0]
0x662aa43  mov rcx,[rbp+0x17B8]
0x662aa4a  mov [rbp+0x3C0],rdx
0x662aa51  mov [rbp+0x3C8],rax
0x662aa58  movupd [rbp+0x3D0],xmm0
0x662aa60  test rcx,rcx
0x662aa63  je short 0x662AA72
0x662aa65  lock inc dword ptr [rcx+8]
0x662aa69  mov rax,[rbp+0x17B8]
0x662aa70  jmp short 0x662AA74
0x662aa72  xor eax,eax
0x662aa74  mov rdx,[rbp+0x17B0]
0x662aa7b  mov rcx,[rbp+0x17C8]
0x662aa82  mov [rbp+0x3D0],rdx
0x662aa89  mov [rbp+0x3D8],rax
0x662aa90  movupd [rbp+0x3E0],xmm0
0x662aa98  test rcx,rcx
0x662aa9b  je short 0x662AAAA
0x662aa9d  lock inc dword ptr [rcx+8]
0x662aaa1  mov rax,[rbp+0x17C8]
0x662aaa8  jmp short 0x662AAAC
0x662aaaa  xor eax,eax
0x662aaac  mov rdx,[rbp+0x17C0]
0x662aab3  mov rcx,[rbp+0x17D8]
0x662aaba  mov [rbp+0x3E0],rdx
0x662aac1  mov [rbp+0x3E8],rax
0x662aac8  movupd [rbp+0x3F0],xmm0
0x662aad0  test rcx,rcx
0x662aad3  je short 0x662AAE2
0x662aad5  lock inc dword ptr [rcx+8]
0x662aad9  mov rax,[rbp+0x17D8]
0x662aae0  jmp short 0x662AAE4
0x662aae2  xor eax,eax
0x662aae4  mov rdx,[rbp+0x17D0]
0x662aaeb  mov rcx,[rbp+0x17E8]
0x662aaf2  mov [rbp+0x3F0],rdx
0x662aaf9  mov [rbp+0x3F8],rax
0x662ab00  movupd [rbp+0x400],xmm0
0x662ab08  test rcx,rcx
0x662ab0b  je short 0x662AB1A
0x662ab0d  lock inc dword ptr [rcx+8]
0x662ab11  mov rax,[rbp+0x17E8]
0x662ab18  jmp short 0x662AB1C
0x662ab1a  xor eax,eax
0x662ab1c  mov rcx,[rbp+0x17E0]
0x662ab23  mov [rbp+0x400],rcx
0x662ab2a  mov [rbp+0x408],rax
0x662ab31  mov [rbp+0x410],rdi
0x662ab38  mov [rbp+0x418],rbx
0x662ab3f  mov rcx,rsi
0x662ab42  call 0x5ABA5C0
0x662ab47  nop
0x662ab48  mov rsi,rax
0x662ab4b  xorpd xmm0,xmm0
0x662ab4f  movapd [rbp+0x1660],xmm0
0x662ab57  movapd [rbp+0x1650],xmm0
0x662ab5f  movapd [rbp+0x1640],xmm0
0x662ab67  movapd [rbp+0x1630],xmm0
0x662ab6f  movapd [rbp+0x1620],xmm0
0x662ab77  movapd [rbp+0x1610],xmm0
0x662ab7f  movapd [rbp+0x1600],xmm0
0x662ab87  movapd [rbp+0x15F0],xmm0
0x662ab8f  movapd [rbp+0x15E0],xmm0
0x662ab97  movapd [rbp+0x15D0],xmm0
0x662ab9f  movapd [rbp+0x15C0],xmm0
0x662aba7  movapd [rbp+0x15B0],xmm0
0x662abaf  mov qword ptr [rbp+0x1670],0
0x662abba  mov rcx,[0x1233E1B0]
0x662abc1  mov rax,[rcx]
0x662abc4  mov rax,[rax+0x10]
0x662abc8  mov dl,0x4A
0x662abca  call qword ptr [0xF99FFA0]
0x662abd0  nop
0x662abd1  mov rdi,[rsi+0x50]
0x662abd5  cmp rdi,[rsi+0x58]
0x662abd9  mov [rbp+0x19C8],al
0x662abdf  je 0x662ADE9
0x662abe5  lea rdx,[rbp+0x170]
0x662abec  mov rcx,rdi
0x662abef  call 0x566CB20
0x662abf4  nop
0x662abf5  xorpd xmm0,xmm0
0x662abf9  movupd [rdi+0x250],xmm0
0x662ac01  mov rax,[rbp+0x3C8]
0x662ac08  test rax,rax
0x662ac0b  je short 0x662AC11
0x662ac0d  lock inc dword ptr [rax+8]
0x662ac11  mov rax,[rbp+0x3C0]
0x662ac18  mov [rdi+0x250],rax
0x662ac1f  mov rax,[rbp+0x3C8]
0x662ac26  mov [rdi+0x258],rax
0x662ac2d  movupd [rdi+0x260],xmm0
0x662ac35  mov rax,[rbp+0x3D8]
0x662ac3c  test rax,rax
0x662ac3f  movzx edx,byte ptr [rbp+0x19C8]
0x662ac46  je short 0x662AC4C
0x662ac48  lock inc dword ptr [rax+8]
0x662ac4c  mov rax,[rbp+0x3D0]
0x662ac53  mov [rdi+0x260],rax
0x662ac5a  mov rax,[rbp+0x3D8]
0x662ac61  mov [rdi+0x268],rax
0x662ac68  movupd [rdi+0x270],xmm0
0x662ac70  mov rax,[rbp+0x3E8]
0x662ac77  test rax,rax
0x662ac7a  je short 0x662AC80
0x662ac7c  lock inc dword ptr [rax+8]
0x662ac80  mov rax,[rbp+0x3E0]
0x662ac87  mov [rdi+0x270],rax
0x662ac8e  mov rax,[rbp+0x3E8]
0x662ac95  mov [rdi+0x278],rax
0x662ac9c  movupd [rdi+0x280],xmm0
0x662aca4  mov rax,[rbp+0x3F8]
0x662acab  test rax,rax
0x662acae  je short 0x662ACB4
0x662acb0  lock inc dword ptr [rax+8]
0x662acb4  mov rax,[rbp+0x3F0]
0x662acbb  mov [rdi+0x280],rax
0x662acc2  mov rax,[rbp+0x3F8]
0x662acc9  mov [rdi+0x288],rax
0x662acd0  movupd [rdi+0x290],xmm0
0x662acd8  mov rax,[rbp+0x408]
0x662acdf  test rax,rax
0x662ace2  je short 0x662ACE8
0x662ace4  lock inc dword ptr [rax+8]
0x662ace8  mov rax,[rbp+0x400]
0x662acef  mov [rdi+0x290],rax
0x662acf6  mov rax,[rbp+0x408]
0x662acfd  mov [rdi+0x298],rax
0x662ad04  lea rax,[rbp+0x410]
0x662ad0b  movupd xmm0,[rax]
0x662ad0f  movupd [rdi+0x2A0],xmm0
0x662ad17  add qword ptr [rsi+0x50],0x2B0
0x662ad1f  jmp 0x662D152
0x662ad24  mov r12,rsi
0x662ad27  add r12,0x18
0x662ad2b  mov r13,rbx
0x662ad2e  sub r13,[r12]
0x662ad32  mov rdx,r13
0x662ad35  sar rdx,4
0x662ad39  mov rcx,0x14C1BACF914C1BAD
0x662ad43  imul rcx,rdx
0x662ad47  lea r9,[rcx+1]
0x662ad4b  mov r15,rcx
0x662ad4e  shr r15,1
0x662ad51  mov r8,0x6EB3E45306EB3E
0x662ad5b  mov rdx,r8
0x662ad5e  sub rdx,r15
0x662ad61  add r15,rcx
0x662ad64  cmp r15,r9
0x662ad67  cmovbe r15,r9
0x662ad6b  cmp rcx,rdx
0x662ad6e  cmova r15,r8
0x662ad72  mov rcx,0x6EB3E45306EB3F
0x662ad7c  cmp r15,rcx
0x662ad7f  jae 0x662E66D
0x662ad85  imul rdx,r15,0x250
0x662ad8c  test r15,r15
0x662ad8f  mov [rbp+0x1990],r9
0x662ad96  mov [rbp+0x19A0],rdx
0x662ad9d  je 0x662CC0F
0x662ada3  cmp r15,7
0x662ada7  jb 0x662CBE5
0x662adad  lea r14,[rdx+0x27]
0x662adb1  mov rcx,[0x1233E1A8]
0x662adb8  mov rax,[rcx]
0x662adbb  mov rax,[rax+8]
0x662adbf  mov rdx,r14
0x662adc2  call qword ptr [0xF99FFA0]
0x662adc8  nop
0x662adc9  mov rdi,rax
0x662adcc  test rax,rax
0x662adcf  je 0x662E47C
0x662add5  mov rax,rdi
0x662add8  add rdi,0x27
0x662addc  and rdi,0xFFFFFFFFFFFFFFE0
0x662ade0  mov [rdi-8],rax
0x662ade4  jmp 0x662CC11
0x662ade9  mov r14,rsi
0x662adec  add r14,0x48
0x662adf0  mov r12,rdi
0x662adf3  sub r12,[r14]
0x662adf6  mov rdx,r12
0x662adf9  sar rdx,4
0x662adfd  mov rcx,0x82FA0BE82FA0BE83
0x662ae07  imul rcx,rdx
0x662ae0b  lea r9,[rcx+1]
0x662ae0f  mov rbx,rcx
0x662ae12  shr rbx,1
0x662ae15  mov r8,0x5F417D05F417D0
0x662ae1f  mov rdx,r8
0x662ae22  sub rdx,rbx
0x662ae25  add rbx,rcx
0x662ae28  cmp rbx,r9
0x662ae2b  cmovbe rbx,r9
0x662ae2f  cmp rcx,rdx
0x662ae32  cmova rbx,r8
0x662ae36  mov rcx,0x5F417D05F417D1
0x662ae40  cmp rbx,rcx
0x662ae43  jae 0x662E673
0x662ae49  imul rdx,rbx,0x2B0
0x662ae50  test rbx,rbx
0x662ae53  mov [rbp+0x19A8],r9
0x662ae5a  mov [rbp+0x19C0],rdx
0x662ae61  je 0x662CF19
0x662ae67  cmp rbx,6
0x662ae6b  jb 0x662CEEF
0x662ae71  lea r13,[rdx+0x27]
0x662ae75  mov rcx,[0x1233E1A8]
0x662ae7c  mov rax,[rcx]
0x662ae7f  mov rax,[rax+8]
0x662ae83  mov rdx,r13
0x662ae86  call qword ptr [0xF99FFA0]
0x662ae8c  nop
0x662ae8d  mov r15,rax
0x662ae90  test rax,rax
0x662ae93  je 0x662E48A
0x662ae99  mov rax,r15
0x662ae9c  add r15,0x27
0x662aea0  and r15,0xFFFFFFFFFFFFFFE0
0x662aea4  mov [r15-8],rax
0x662aea8  jmp 0x662CF1C
0x662aead  xor edx,edx
0x662aeaf  mov rcx,rax
0x662aeb2  mov r8,[rax+0xB48]
0x662aeb9  mov [rbp+0x16E0],r8
0x662aec0  mov [rbp+0x16E8],rdx
0x662aec7  movups xmm0,[rax+0xB58]
0x662aece  movaps [rbp+0x16F0],xmm0
0x662aed5  mov eax,[rax+0xB68]
0x662aedb  mov [rbp+0x1700],eax
0x662aee1  movups xmm0,[rcx+0xB24]
0x662aee8  movaps [rbp+0x1780],xmm0
0x662aeef  movsd xmm0,[rcx+0xB34]
0x662aef7  movsd [rbp+0x1790],xmm0
0x662aeff  movss xmm0,[rcx+0xB3C]
0x662af07  movss [rbp+0x1798],xmm0
0x662af0f  mov rax,[rcx+0xB40]
0x662af16  mov [rbp+0x1760],rax
0x662af1d  mov rax,[rcx+0x7CC]
0x662af24  mov [rbp+0x1900],rax
0x662af2b  movupd xmm0,[rcx+0x7AC]
0x662af33  movupd xmm1,[rcx+0x7BC]
0x662af3b  movapd [rbp+0x18F0],xmm1
0x662af43  movapd [rbp+0x18E0],xmm0
0x662af4b  mov rax,[rbx+0x28]
0x662af4f  mov r8,[rbx+0xF0]
0x662af56  mov rcx,[rax+0x10]
0x662af5a  lea rdx,[rbp+0x17A0]
0x662af61  call 0x6637830
0x662af66  nop
0x662af67  mov esi,0x9D0
0x662af6c  add rsi,[rbx+0x380]
0x662af73  mov rax,[rbx+0x28]
0x662af77  mov rdi,[rax+0x18]
0x662af7b  mov rdx,[rbx+0xF0]
0x662af82  mov r8d,0x358
0x662af88  add r8,[rbx+0x20]
0x662af8c  lea rcx,[rbp+0x1880]
0x662af93  call 0x66A6190
0x662af98  nop
0x662af99  mov rcx,[rbp+0x19D0]
0x662afa0  mov rax,[rcx+0x358]
0x662afa7  movzx edx,byte ptr [rax+0x6A1]
0x662afae  movzx r8d,byte ptr [rax+0x7A8]
0x662afb6  movzx r10d,byte ptr [rax+0xA9C]
0x662afbe  movzx r11d,byte ptr [rax+0xB20]
0x662afc6  movzx ebx,byte ptr [rax+0x8CC]
0x662afcd  movss xmm0,[rax+0xA7C]
0x662afd5  movups xmm1,[rax+0xB70]
0x662afdc  movdqu xmm2,[rax+0xB80]
0x662afe4  movups xmm3,[rax+0xB8C]
0x662afeb  movups [rbp+0x181C],xmm3
0x662aff2  movdqa [rbp+0x1810],xmm2
0x662affa  movaps [rbp+0x1800],xmm1
0x662b001  xorps xmm1,xmm1
0x662b004  movaps [rbp+0x1570],xmm1
0x662b00b  mov r9,[rcx+0x2B0]
0x662b012  test r9,r9
0x662b015  mov [rbp+0x1980],bl
0x662b01b  mov [rbp+0x1848],rsi
0x662b022  je short 0x662B032
0x662b024  lock inc dword ptr [r9+8]
0x662b029  mov rbx,[rcx+0x2B0]
0x662b030  jmp short 0x662B034
0x662b032  xor ebx,ebx
0x662b034  lea r9,[rdi+0x958]
0x662b03b  add rdi,0xE60
0x662b042  mov r14,[rcx+0x2A8]
0x662b049  mov [rbp+0x1570],r14
0x662b050  lea rsi,[rax+0x7F0]
0x662b057  mov [rbp+0x1578],rbx
0x662b05e  movaps [rbp+0x1580],xmm1
0x662b065  lea r13,[rax+0x888]
0x662b06c  mov r14,[rcx+0x350]
0x662b073  test r14,r14
0x662b076  mov [rbp+0x19C8],dl
0x662b07c  mov [rbp+0x19B8],r8b
0x662b083  mov [rbp+0x19A0],r10b
0x662b08a  mov [rbp+0x1838],r9
0x662b091  mov [rbp+0x1840],r11b
0x662b098  je short 0x662B0A8
0x662b09a  lock inc dword ptr [r14+8]
0x662b09f  mov r14,[rcx+0x350]
0x662b0a6  jmp short 0x662B0AB
0x662b0a8  xor r14d,r14d
0x662b0ab  mov r12,[rcx+0x348]
0x662b0b2  mov [rbp+0x1580],r12
0x662b0b9  mov [rbp+0x1588],r14
0x662b0c0  mov r14d,0x408
0x662b0c6  add r14,[rcx+0x20]
0x662b0ca  mov r15,[rcx+0x298]
0x662b0d1  mov rbx,[rcx+0x358]
0x662b0d8  lea rcx,[rbx+0xBD0]
0x662b0df  mov r12b,[rbx+0xC18]
0x662b0e6  movzx r9d,byte ptr [rbx+0xC34]
0x662b0ee  mov rdx,[0x128D6FA8]
0x662b0f5  mov rdx,[rdx+0x60]
0x662b0f9  mov rdx,[rdx+0x40]
0x662b0fd  movss xmm1,[rdx]
0x662b101  lea rdx,[rbx+0x7D4]
0x662b108  lea r8,[rbx+0xC1C]
0x662b10f  add rbx,0xC40
0x662b116  lea r10,[r15+0x10]
0x662b11a  lea r11,[r15+0x38]
0x662b11e  mov [rsp+0x1A0],r11
0x662b126  mov [rsp+0x198],r10
0x662b12e  mov [rsp+0x190],rbx
0x662b136  mov [rsp+0x188],r8
0x662b13e  mov [rsp+0x180],rdx
0x662b146  lea rdx,[rbp+0x18E0]
0x662b14d  mov [rsp+0x178],rdx
0x662b155  mov [rsp+0x170],r15
0x662b15d  mov [rsp+0x148],rcx
0x662b165  mov [rsp+0x140],r14
0x662b16d  lea rcx,[rbp+0x1580]
0x662b174  mov [rsp+0x138],rcx
0x662b17c  mov rcx,[rbp+0x1990]
0x662b183  mov [rsp+0x130],rcx
0x662b18b  mov rcx,[rbp+0x1948]
0x662b192  mov [rsp+0x128],rcx
0x662b19a  mov rcx,[rbp+0x1928]
0x662b1a1  mov [rsp+0x120],rcx
0x662b1a9  mov rcx,[rbp+0x1978]
0x662b1b0  mov [rsp+0x118],rcx
0x662b1b8  mov rcx,[rbp+0x19A8]
0x662b1bf  mov [rsp+0x110],rcx
0x662b1c7  mov rcx,[rbp+0x19C0]
0x662b1ce  mov [rsp+0x108],rcx
0x662b1d6  lea rcx,[rbp+0x1570]
0x662b1dd  mov [rsp+0x100],rcx
0x662b1e5  lea rcx,[rbp+0x1800]
0x662b1ec  mov [rsp+0xF8],rcx
0x662b1f4  lea rcx,[rbp+0x1760]
0x662b1fb  mov [rsp+0xF0],rcx
0x662b203  lea rcx,[rbp+0x1780]
0x662b20a  mov [rsp+0xE8],rcx
0x662b212  lea rcx,[rax+0xA80]
0x662b219  mov [rsp+0xD8],rcx
0x662b221  mov [rsp+0xC8],r13
0x662b229  lea rcx,[rax+0xACC]
0x662b230  mov [rsp+0xB8],rcx
0x662b238  lea rcx,[rax+0xAA0]
0x662b23f  mov [rsp+0xB0],rcx
0x662b247  lea rcx,[rax+0xA90]
0x662b24e  mov [rsp+0xA0],rcx
0x662b256  mov [rsp+0x90],rsi
0x662b25e  lea rcx,[rax+0x980]
0x662b265  mov [rsp+0x88],rcx
0x662b26d  lea rcx,[rax+0x928]
0x662b274  mov [rsp+0x80],rcx
0x662b27c  lea rcx,[rax+0x8F4]
0x662b283  mov [rsp+0x78],rcx
0x662b288  lea rcx,[rax+0x8D0]
0x662b28f  mov [rsp+0x70],rcx
0x662b294  lea rcx,[rax+0x6F8]
0x662b29b  mov [rsp+0x68],rcx
0x662b2a0  (bad)
0x662b2a7  mov [rsp+0x60],rcx
0x662b2ac  lea rcx,[rax+0x128]
0x662b2b3  mov [rsp+0x50],rcx
0x662b2b8  lea rcx,[rbp+0x16E0]
0x662b2bf  mov [rsp+0x48],rcx
0x662b2c4  lea rcx,[rax+0x788]
0x662b2cb  mov [rsp+0x40],rcx
0x662b2d0  lea rcx,[rax+0x11C]
0x662b2d7  mov [rsp+0x38],rcx
0x662b2dc  lea rcx,[rax+0x8C]
0x662b2e3  mov [rsp+0x30],rcx
0x662b2e8  mov [rsp+0x158],r9b
0x662b2e8  mov [rsp+0x158],r9b
0x662b2f0  mov [rsp+0x150],r12b
0x662b2f8  movzx ecx,byte ptr [rbp+0x1980]
0x662b2ff  mov [rsp+0xD0],cl
0x662b306  movzx ecx,byte ptr [rbp+0x1840]
0x662b30d  mov [rsp+0xC0],cl
0x662b314  movzx ecx,byte ptr [rbp+0x19A0]
0x662b31b  mov [rsp+0xA8],cl
0x662b322  movzx ecx,byte ptr [rbp+0x19B8]
0x662b329  mov [rsp+0x98],cl
0x662b330  movzx ecx,byte ptr [rbp+0x19C8]
0x662b337  mov [rsp+0x58],cl
0x662b33b  movss [rsp+0x168],xmm1
0x662b344  movss [rsp+0x160],xmm6
0x662b34d  movss [rsp+0xE0],xmm0
0x662b356  mov [rsp+0x28],rax
0x662b35b  lea rax,[rbp+0x1880]
0x662b362  mov [rsp+0x20],rax
0x662b367  lea rcx,[rbp+0x170]
0x662b36e  lea rdx,[rbp+0x11D0]
0x662b375  mov r8,rdi
0x662b378  mov r9,[rbp+0x1838]
0x662b37f  call 0x566B500
0x662b384  nop
0x662b385  mov rcx,[rbp+0x1848]
0x662b38c  call 0x5ABA5C0
0x662b391  nop
0x662b392  mov r15,rax
0x662b395  xorpd xmm0,xmm0
0x662b399  movapd [rbp+0x1660],xmm0
0x662b3a1  movapd [rbp+0x1650],xmm0
0x662b3a9  movapd [rbp+0x1640],xmm0
0x662b3b1  movapd [rbp+0x1630],xmm0
0x662b3b9  movapd [rbp+0x1620],xmm0
0x662b3c1  movapd [rbp+0x1610],xmm0
0x662b3c9  movapd [rbp+0x1600],xmm0
0x662b3d1  movapd [rbp+0x15F0],xmm0
0x662b3d9  movapd [rbp+0x15E0],xmm0
0x662b3e1  movapd [rbp+0x15D0],xmm0
0x662b3e9  movapd [rbp+0x15C0],xmm0
0x662b3f1  movapd [rbp+0x15B0],xmm0
0x662b3f9  mov qword ptr [rbp+0x1670],0
0x662b404  mov rcx,[0x1233E1B0]
0x662b40b  mov rax,[rcx]
0x662b40e  mov rax,[rax+0x10]
0x662b412  mov dl,0x4A
0x662b414  call qword ptr [0xF99FFA0]
0x662b41a  nop
0x662b41b  mov r12,[r15+0x38]
0x662b41f  cmp r12,[r15+0x40]
0x662b423  mov [rbp+0x19B7],al
0x662b429  je short 0x662B448
0x662b42b  lea rdx,[rbp+0x170]
0x662b432  mov rcx,r12
#endif

static inline uintptr_t sub_66232b0_c05_step(ChunkState_66232b0_c05& s) {
    uintptr_t rbp = s.rbp;
    uintptr_t rbx = s.rbx;
    uintptr_t rsi = s.rsi;
    uintptr_t rdi = s.rdi;
    uintptr_t r12 = s.r12;
    uintptr_t r13 = s.r13;
    uintptr_t r14 = s.r14;
    uintptr_t r15 = s.r15;
    uintptr_t rax = 0;
    uintptr_t rdx = 0;
    uintptr_t rcx = 0;
    uintptr_t r8 = 0;
    uintptr_t r9 = 0;
    uintptr_t r10 = 0;
    uintptr_t r11 = 0;
    uint32_t eax = 0;
    uint32_t ebx = 0;
    uint32_t ecx = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    uint32_t r8d = 0;
    uint32_t r9d = 0;
    uint32_t r10d = 0;
    uint32_t r11d = 0;
    uint32_t r12d = 0;
    uint32_t r14d = 0;
    uint32_t edx = 0;
    uint8_t dl = 0;
    uint8_t al = 0;
    uint8_t bl = 0;
    __m128d xmm0 = _mm_setzero_pd();
    __m128d xmm1 = _mm_setzero_pd();
    __m128d xmm6 = _mm_setzero_pd();
    __m128 xmm0_ps = _mm_setzero_ps();
    __m128 xmm1_ps = _mm_setzero_ps();
    __m128 xmm2 = _mm_setzero_ps();
    __m128 xmm3 = _mm_setzero_ps();
    double xmm0_sd = 0.0;
    double xmm1_sd = 0.0;
    double xmm6_sd = 0.0;
    float xmm0_ss = 0.0f;
    float xmm1_ss = 0.0f;

    auto frame = [rbp](uintptr_t off) -> uintptr_t& {
        return *reinterpret_cast<uintptr_t*>(rbp + off);
    };
    auto frame_byte = [rbp](uintptr_t off) -> uint8_t& {
        return *reinterpret_cast<uint8_t*>(rbp + off);
    };
    auto frame_qword = [rbp](uintptr_t off) -> uintptr_t& {
        return *reinterpret_cast<uintptr_t*>(rbp + off);
    };
    auto frame_dword = [rbp](uintptr_t off) -> uint32_t& {
        return *reinterpret_cast<uint32_t*>(rbp + off);
    };
    auto frame_float = [rbp](uintptr_t off) -> float& {
        return *reinterpret_cast<float*>(rbp + off);
    };
    auto frame_double = [rbp](uintptr_t off) -> double& {
        return *reinterpret_cast<double*>(rbp + off);
    };
    auto frame_xmm = [rbp](uintptr_t off) -> __m128d& {
        return *reinterpret_cast<__m128d*>(rbp + off);
    };
    auto frame_xmms = [rbp](uintptr_t off) -> __m128& {
        return *reinterpret_cast<__m128*>(rbp + off);
    };

    // rsp = rbp - 0x80 throughout this chunk; model rsp-relative stores as rbp-0x80+off
    // 0x662a9f1..0x662aa35
    // 0x662a9f1  mov rbx,[rbp+0x19D0]
    rbx = frame(kFrame_66232b0_this);
    // 0x662a9f8  mov rax,[rbx+0x358]
    rax = *reinterpret_cast<uintptr_t*>(rbx + 0x358);
    // 0x662a9ff  movss xmm6,[rax+0xC38]
    xmm6_sd = *reinterpret_cast<float*>(rax + 0xC38);
    // 0x662aa07  xorpd xmm0,xmm0
    xmm0 = _mm_setzero_pd();
    // 0x662aa0b  movapd [rbp+0x16E0],xmm0
    frame_xmm(kFrame_66232b0_slot16E0) = xmm0;
    // 0x662aa13  mov rcx,[rax+0xB50]
    rcx = *reinterpret_cast<uintptr_t*>(rax + 0xB50);
    // 0x662aa1a  test rcx,rcx
    // 0x662aa1d  je 0x662AEAD
    if (rcx == 0) goto loc_662aead;
    // 0x662aa23  lock inc dword ptr [rcx+8]
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rcx + 8));
    // 0x662aa27  mov rdx,[rax+0xB50]
    rdx = *reinterpret_cast<uintptr_t*>(rax + 0xB50);
    // 0x662aa2e  mov rcx,[rbx+0x358]
    rcx = *reinterpret_cast<uintptr_t*>(rbx + 0x358);
    // 0x662aa35  jmp 0x662AEB2
    return 0x662AEB2;

loc_662aa3a:
    // 0x662aa3a  xor eax,eax
    eax = 0;
    // 0x662aa3c  mov rdx,[rbp+0x17A0]
    rdx = frame(kFrame_66232b0_slot17A0);
    // 0x662aa43  mov rcx,[rbp+0x17B8]
    rcx = frame(kFrame_66232b0_slot17B8);
    // 0x662aa4a  mov [rbp+0x3C0],rdx
    frame(kFrame_66232b0_slot3C0) = rdx;
    // 0x662aa51  mov [rbp+0x3C8],rax
    frame(kFrame_66232b0_slot3C8) = rax;
    // 0x662aa58  movupd [rbp+0x3D0],xmm0
    frame_xmm(kFrame_66232b0_slot3D0) = xmm0;

    // 0x662aa60  test rcx,rcx
    // 0x662aa63  je short 0x662AA72
    if (rcx == 0) goto loc_662aa72;
    // 0x662aa65  lock inc dword ptr [rcx+8]
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rcx + 8));
    // 0x662aa69  mov rax,[rbp+0x17B8]
    rax = frame(kFrame_66232b0_slot17B8);
    // 0x662aa70  jmp short 0x662AA74
    goto loc_662aa74;

loc_662aa72:
    // 0x662aa72  xor eax,eax
    eax = 0;

loc_662aa74:
    // 0x662aa74  mov rdx,[rbp+0x17B0]
    rdx = frame(kFrame_66232b0_slot17B0);
    // 0x662aa7b  mov rcx,[rbp+0x17C8]
    rcx = frame(kFrame_66232b0_slot17C8);
    // 0x662aa82  mov [rbp+0x3D0],rdx
    frame(kFrame_66232b0_slot3D0) = rdx;
    // 0x662aa89  mov [rbp+0x3D8],rax
    frame(kFrame_66232b0_slot3D8) = rax;
    // 0x662aa90  movupd [rbp+0x3E0],xmm0
    frame_xmm(kFrame_66232b0_slot3E0) = xmm0;

    // 0x662aa98  test rcx,rcx
    // 0x662aa9b  je short 0x662AAAA
    if (rcx == 0) goto loc_662aaaa;
    // 0x662aa9d  lock inc dword ptr [rcx+8]
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rcx + 8));
    // 0x662aaa1  mov rax,[rbp+0x17C8]
    rax = frame(kFrame_66232b0_slot17C8);
    // 0x662aaa8  jmp short 0x662AAAC
    goto loc_662aaac;

loc_662aaaa:
    // 0x662aaaa  xor eax,eax
    eax = 0;

loc_662aaac:
    // 0x662aaac  mov rdx,[rbp+0x17C0]
    rdx = frame(kFrame_66232b0_slot17C0);
    // 0x662aab3  mov rcx,[rbp+0x17D8]
    rcx = frame(kFrame_66232b0_slot17D8);
    // 0x662aaba  mov [rbp+0x3E0],rdx
    frame(kFrame_66232b0_slot3E0) = rdx;
    // 0x662aac1  mov [rbp+0x3E8],rax
    frame(kFrame_66232b0_slot3E8) = rax;
    // 0x662aac8  movupd [rbp+0x3F0],xmm0
    frame_xmm(kFrame_66232b0_slot3F0) = xmm0;

    // 0x662aad0  test rcx,rcx
    // 0x662aad3  je short 0x662AAE2
    if (rcx == 0) goto loc_662aae2;
    // 0x662aad5  lock inc dword ptr [rcx+8]
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rcx + 8));
    // 0x662aad9  mov rax,[rbp+0x17D8]
    rax = frame(kFrame_66232b0_slot17D8);
    // 0x662aae0  jmp short 0x662AAE4
    goto loc_662aae4;

loc_662aae2:
    // 0x662aae2  xor eax,eax
    eax = 0;

loc_662aae4:
    // 0x662aae4  mov rdx,[rbp+0x17D0]
    rdx = frame(kFrame_66232b0_slot17D0);
    // 0x662aaeb  mov rcx,[rbp+0x17E8]
    rcx = frame(kFrame_66232b0_slot17E8);
    // 0x662aaf2  mov [rbp+0x3F0],rdx
    frame(kFrame_66232b0_slot3F0) = rdx;
    // 0x662aaf9  mov [rbp+0x3F8],rax
    frame(kFrame_66232b0_slot3F8) = rax;
    // 0x662ab00  movupd [rbp+0x400],xmm0
    frame_xmm(kFrame_66232b0_slot400) = xmm0;

    // 0x662ab08  test rcx,rcx
    // 0x662ab0b  je short 0x662AB1A
    if (rcx == 0) goto loc_662ab1a;
    // 0x662ab0d  lock inc dword ptr [rcx+8]
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rcx + 8));
    // 0x662ab11  mov rax,[rbp+0x17E8]
    rax = frame(kFrame_66232b0_slot17E8);
    // 0x662ab18  jmp short 0x662AB1C
    goto loc_662ab1c;

loc_662ab1a:
    // 0x662ab1a  xor eax,eax
    eax = 0;

loc_662ab1c:
    // 0x662ab1c  mov rcx,[rbp+0x17E0]
    rcx = frame(kFrame_66232b0_slot17E0);
    // 0x662ab23  mov [rbp+0x400],rcx
    frame(kFrame_66232b0_slot400) = rcx;
    // 0x662ab2a  mov [rbp+0x408],rax
    frame(kFrame_66232b0_slot408) = rax;
    // 0x662ab31  mov [rbp+0x410],rdi
    frame(kFrame_66232b0_slot410) = rdi;
    // 0x662ab38  mov [rbp+0x418],rbx
    frame(kFrame_66232b0_slot418) = rbx;
    // 0x662ab3f  mov rcx,rsi
    rcx = rsi;
    // 0x662ab42  call 0x5ABA5C0
    sub_5aba5c0(reinterpret_cast<void*>(rcx));
    // 0x662ab47  nop
    // 0x662ab48  mov rsi,rax
    rsi = rax;
    // 0x662ab4b  xorpd xmm0,xmm0
    xmm0 = _mm_setzero_pd();
    // 0x662ab4f  movapd [rbp+0x1660],xmm0
    frame_xmm(kFrame_66232b0_slot1660) = xmm0;
    // 0x662ab57  movapd [rbp+0x1650],xmm0
    frame_xmm(0x1650) = xmm0;
    // 0x662ab5f  movapd [rbp+0x1640],xmm0
    frame_xmm(0x1640) = xmm0;
    // 0x662ab67  movapd [rbp+0x1630],xmm0
    frame_xmm(0x1630) = xmm0;
    // 0x662ab6f  movapd [rbp+0x1620],xmm0
    frame_xmm(0x1620) = xmm0;
    // 0x662ab77  movapd [rbp+0x1610],xmm0
    frame_xmm(0x1610) = xmm0;
    // 0x662ab7f  movapd [rbp+0x1600],xmm0
    frame_xmm(0x1600) = xmm0;
    // 0x662ab87  movapd [rbp+0x15F0],xmm0
    frame_xmm(0x15F0) = xmm0;
    // 0x662ab8f  movapd [rbp+0x15E0],xmm0
    frame_xmm(0x15E0) = xmm0;
    // 0x662ab97  movapd [rbp+0x15D0],xmm0
    frame_xmm(0x15D0) = xmm0;
    // 0x662ab9f  movapd [rbp+0x15C0],xmm0
    frame_xmm(0x15C0) = xmm0;
    // 0x662aba7  movapd [rbp+0x15B0],xmm0
    frame_xmm(kFrame_66232b0_slot15B0) = xmm0;
    // 0x662abaf  mov qword ptr [rbp+0x1670],0
    frame(kFrame_66232b0_slot1670) = 0;
    // 0x662abba  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(kData_0x1233E1B0);
    // 0x662abc1  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x662abc4  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
    // 0x662abc8  mov dl,0x4A
    dl = 0x4A;
    // 0x662abca  call qword ptr [0xF99FFA0]  ; CFG guard - real target in RAX
    reinterpret_cast<cfg_guard_fn>(rax)(
        reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x662abd0  nop
    // 0x662abd1  mov rdi,[rsi+0x50]
    rdi = *reinterpret_cast<uintptr_t*>(rsi + 0x50);
    // 0x662abd5  cmp rdi,[rsi+0x58]
    // 0x662abd9  mov [rbp+0x19C8],al
    al = static_cast<uint8_t>((rdi == *reinterpret_cast<uintptr_t*>(rsi + 0x58)) ? 1 : 0);
    frame_byte(kFrame_66232b0_slot19C8) = al;
    // 0x662abdf  je 0x662ADE9
    if (rdi == *reinterpret_cast<uintptr_t*>(rsi + 0x58)) goto loc_662ade9;

    // 0x662abe5  lea rdx,[rbp+0x170]
    rdx = rbp + 0x170;
    // 0x662abec  mov rcx,rdi
    rcx = rdi;
    // 0x662abef  call 0x566CB20
    sub_566cb20(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x662abf4  nop
    // 0x662abf5  xorpd xmm0,xmm0
    xmm0 = _mm_setzero_pd();
    // 0x662abf9  movupd [rdi+0x250],xmm0
    *reinterpret_cast<__m128d*>(rdi + 0x250) = xmm0;
    // 0x662ac01  mov rax,[rbp+0x3C8]
    rax = frame(kFrame_66232b0_slot3C8);
    // 0x662ac08  test rax,rax
    // 0x662ac0b  je short 0x662AC11
    if (rax != 0) {
        // 0x662ac0d  lock inc dword ptr [rax+8]
        _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8));
    }
    // 0x662ac11  mov rax,[rbp+0x3C0]
    rax = frame(kFrame_66232b0_slot3C0);
    // 0x662ac18  mov [rdi+0x250],rax
    *reinterpret_cast<uintptr_t*>(rdi + 0x250) = rax;
    // 0x662ac26  mov rax,[rbp+0x3C8]
    rax = frame(kFrame_66232b0_slot3C8);
    // 0x662ac2d  mov [rdi+0x258],rax
    *reinterpret_cast<uintptr_t*>(rdi + 0x258) = rax;
    // 0x662ac35  mov rax,[rbp+0x3D8]
    rax = frame(kFrame_66232b0_slot3D8);
    // 0x662ac3c  test rax,rax
    // 0x662ac3f  movzx edx,byte ptr [rbp+0x19C8]
    // 0x662ac46  je short 0x662AC4C
    edx = frame_byte(kFrame_66232b0_slot19C8);
    if (rax != 0) {
        // 0x662ac48  lock inc dword ptr [rax+8]
        _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8));
    }
    // 0x662ac4c  mov rax,[rbp+0x3D0]
    rax = frame(kFrame_66232b0_slot3D0);
    // 0x662ac53  mov [rdi+0x260],rax
    *reinterpret_cast<uintptr_t*>(rdi + 0x260) = rax;
    // 0x662ac5a  mov rax,[rbp+0x3D8]
    rax = frame(kFrame_66232b0_slot3D8);
    // 0x662ac61  mov [rdi+0x268],rax
    *reinterpret_cast<uintptr_t*>(rdi + 0x268) = rax;
    // 0x662ac68  movupd [rdi+0x270],xmm0
    *reinterpret_cast<__m128d*>(rdi + 0x270) = xmm0;
    // 0x662ac70  mov rax,[rbp+0x3E8]
    rax = frame(kFrame_66232b0_slot3E8);
    // 0x662ac77  test rax,rax
    // 0x662ac7a  je short 0x662AC80
    if (rax != 0) {
        // 0x662ac7c  lock inc dword ptr [rax+8]
        _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8));
    }
    // 0x662ac80  mov rax,[rbp+0x3E0]
    rax = frame(kFrame_66232b0_slot3E0);
    // 0x662ac87  mov [rdi+0x270],rax
    *reinterpret_cast<uintptr_t*>(rdi + 0x270) = rax;
    // 0x662ac8e  mov rax,[rbp+0x3E8]
    rax = frame(kFrame_66232b0_slot3E8);
    // 0x662ac95  mov [rdi+0x278],rax
    *reinterpret_cast<uintptr_t*>(rdi + 0x278) = rax;
    // 0x662ac9c  movupd [rdi+0x280],xmm0
    *reinterpret_cast<__m128d*>(rdi + 0x280) = xmm0;
    // 0x662aca4  mov rax,[rbp+0x3F8]
    rax = frame(kFrame_66232b0_slot3F8);
    // 0x662acab  test rax,rax
    // 0x662acae  je short 0x662ACB4
    if (rax != 0) {
        // 0x662acb0  lock inc dword ptr [rax+8]
        _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8));
    }
    // 0x662acb4  mov rax,[rbp+0x3F0]
    rax = frame(kFrame_66232b0_slot3F0);
    // 0x662acbb  mov [rdi+0x280],rax
    *reinterpret_cast<uintptr_t*>(rdi + 0x280) = rax;
    // 0x662acc2  mov rax,[rbp+0x3F8]
    rax = frame(kFrame_66232b0_slot3F8);
    // 0x662acc9  mov [rdi+0x288],rax
    *reinterpret_cast<uintptr_t*>(rdi + 0x288) = rax;
    // 0x662acd0  movupd [rdi+0x290],xmm0
    *reinterpret_cast<__m128d*>(rdi + 0x290) = xmm0;
    // 0x662acd8  mov rax,[rbp+0x408]
    rax = frame(kFrame_66232b0_slot408);
    // 0x662acdf  test rax,rax
    // 0x662ace2  je short 0x662ACE8
    if (rax != 0) {
        // 0x662ace4  lock inc dword ptr [rax+8]
        _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8));
    }
    // 0x662ace8  mov rax,[rbp+0x400]
    rax = frame(kFrame_66232b0_slot400);
    // 0x662acef  mov [rdi+0x290],rax
    *reinterpret_cast<uintptr_t*>(rdi + 0x290) = rax;
    // 0x662acf6  mov rax,[rbp+0x408]
    rax = frame(kFrame_66232b0_slot408);
    // 0x662acfd  mov [rdi+0x298],rax
    *reinterpret_cast<uintptr_t*>(rdi + 0x298) = rax;
    // 0x662ad04  lea rax,[rbp+0x410]
    rax = rbp + 0x410;
    // 0x662ad0b  movupd xmm0,[rax]
    xmm0 = *reinterpret_cast<__m128d*>(rax);
    // 0x662ad0f  movupd [rdi+0x2A0],xmm0
    *reinterpret_cast<__m128d*>(rdi + 0x2A0) = xmm0;
    // 0x662ad17  add qword ptr [rsi+0x50],0x2B0
    *reinterpret_cast<uintptr_t*>(rsi + 0x50) += 0x2B0;
    // 0x662ad1f  jmp 0x662D152
    return 0x662D152;

loc_662ad24:
    // 0x662ad24  mov r12,rsi
    r12 = rsi;
    // 0x662ad27  add r12,0x18
    r12 += 0x18;
    // 0x662ad2b  mov r13,rbx
    r13 = rbx;
    // 0x662ad2e  sub r13,[r12]
    r13 -= *reinterpret_cast<uintptr_t*>(r12);
    // 0x662ad32  mov rdx,r13
    rdx = r13;
    // 0x662ad35  sar rdx,4
    rdx = static_cast<int64_t>(rdx) >> 4;
    // 0x662ad39  mov rcx,0x14C1BACF914C1BAD
    rcx = 0x14C1BACF914C1BADull;
    // 0x662ad43  imul rcx,rdx
    rcx = static_cast<int64_t>(rcx) * static_cast<int64_t>(rdx);
    // 0x662ad47  lea r9,[rcx+1]
    r9 = rcx + 1;
    // 0x662ad4b  mov r15,rcx
    r15 = rcx;
    // 0x662ad4e  shr r15,1
    r15 >>= 1;
    // 0x662ad51  mov r8,0x6EB3E45306EB3E
    r8 = 0x6EB3E45306EB3Eull;
    // 0x662ad5b  mov rdx,r8
    rdx = r8;
    // 0x662ad5e  sub rdx,r15
    rdx -= r15;
    // 0x662ad61  add r15,rcx
    r15 += rcx;
    // 0x662ad64  cmp r15,r9
    // 0x662ad67  cmovbe r15,r9
    if (r15 <= r9) r15 = r9;
    // 0x662ad6b  cmp rcx,rdx
    // 0x662ad6e  cmova r15,r8
    if (rcx > rdx) r15 = r8;
    // 0x662ad72  mov rcx,0x6EB3E45306EB3F
    rcx = 0x6EB3E45306EB3Full;
    // 0x662ad7c  cmp r15,rcx
    // 0x662ad7f  jae 0x662E66D
    if (r15 >= rcx) return 0x662E66D;
    // 0x662ad85  imul rdx,r15,0x250
    rdx = r15 * 0x250;
    // 0x662ad8c  test r15,r15
    // 0x662ad8f  mov [rbp+0x1990],r9
    frame(kFrame_66232b0_slot1990) = r9;
    // 0x662ad96  mov [rbp+0x19A0],rdx
    frame(kFrame_66232b0_slot19A0) = rdx;
    // 0x662ad9d  je 0x662CC0F
    if (r15 == 0) return 0x662CC0F;
    // 0x662ada3  cmp r15,7
    // 0x662ada7  jb 0x662CBE5
    if (r15 < 7) return 0x662CBE5;
    // 0x662adad  lea r14,[rdx+0x27]
    r14 = rdx + 0x27;
    // 0x662adb1  mov rcx,[0x1233E1A8]
    rcx = *reinterpret_cast<uintptr_t*>(kData_0x1233E1A8);
    // 0x662adb8  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x662adbb  mov rax,[rax+8]
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0x662adbf  mov rdx,r14
    rdx = r14;
    // 0x662adc2  call qword ptr [0xF99FFA0]  ; CFG guard - real target in RAX
    reinterpret_cast<cfg_guard_fn>(rax)(
        reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x662adc8  nop
    // 0x662adc9  mov rdi,rax
    rdi = rax;
    // 0x662adcc  test rax,rax
    // 0x662adcf  je 0x662E47C
    if (rax == 0) return 0x662E47C;
    // 0x662add5  mov rax,rdi
    rax = rdi;
    // 0x662add8  add rdi,0x27
    rdi += 0x27;
    // 0x662addc  and rdi,0xFFFFFFFFFFFFFFE0
    rdi &= 0xFFFFFFFFFFFFFFE0ull;
    // 0x662ade0  mov [rdi-8],rax
    *reinterpret_cast<uintptr_t*>(rdi - 8) = rax;
    // 0x662ade4  jmp 0x662CC11
    return 0x662CC11;

loc_662ade9:
    // 0x662ade9  mov r14,rsi
    r14 = rsi;
    // 0x662adec  add r14,0x48
    r14 += 0x48;
    // 0x662adf0  mov r12,rdi
    r12 = rdi;
    // 0x662adf3  sub r12,[r14]
    r12 -= *reinterpret_cast<uintptr_t*>(r14);
    // 0x662adf6  mov rdx,r12
    rdx = r12;
    // 0x662adf9  sar rdx,4
    rdx = static_cast<int64_t>(rdx) >> 4;
    // 0x662adfd  mov rcx,0x82FA0BE82FA0BE83
    rcx = 0x82FA0BE82FA0BE83ull;
    // 0x662ae07  imul rcx,rdx
    rcx = static_cast<int64_t>(rcx) * static_cast<int64_t>(rdx);
    // 0x662ae0b  lea r9,[rcx+1]
    r9 = rcx + 1;
    // 0x662ae0f  mov rbx,rcx
    rbx = rcx;
    // 0x662ae12  shr rbx,1
    rbx >>= 1;
    // 0x662ae15  mov r8,0x5F417D05F417D0
    r8 = 0x5F417D05F417D0ull;
    // 0x662ae1f  mov rdx,r8
    rdx = r8;
    // 0x662ae22  sub rdx,rbx
    rdx -= rbx;
    // 0x662ae25  add rbx,rcx
    rbx += rcx;
    // 0x662ae28  cmp rbx,r9
    // 0x662ae2b  cmovbe rbx,r9
    if (rbx <= r9) rbx = r9;
    // 0x662ae2f  cmp rcx,rdx
    // 0x662ae32  cmova rbx,r8
    if (rcx > rdx) rbx = r8;
    // 0x662ae36  mov rcx,0x5F417D05F417D1
    rcx = 0x5F417D05F417D1ull;
    // 0x662ae40  cmp rbx,rcx
    // 0x662ae43  jae 0x662E673
    if (rbx >= rcx) return 0x662E673;
    // 0x662ae49  imul rdx,rbx,0x2B0
    rdx = rbx * 0x2B0;
    // 0x662ae50  test rbx,rbx
    // 0x662ae53  mov [rbp+0x19A8],r9
    frame(kFrame_66232b0_slot19A8) = r9;
    // 0x662ae5a  mov [rbp+0x19C0],rdx
    frame(kFrame_66232b0_slot19C0) = rdx;
    // 0x662ae61  je 0x662CF19
    if (rbx == 0) return 0x662CF19;
    // 0x662ae67  cmp rbx,6
    // 0x662ae6b  jb 0x662CEEF
    if (rbx < 6) return 0x662CEEF;
    // 0x662ae71  lea r13,[rdx+0x27]
    r13 = rdx + 0x27;
    // 0x662ae75  mov rcx,[0x1233E1A8]
    rcx = *reinterpret_cast<uintptr_t*>(kData_0x1233E1A8);
    // 0x662ae7c  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x662ae7f  mov rax,[rax+8]
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0x662ae83  mov rdx,r13
    rdx = r13;
    // 0x662ae86  call qword ptr [0xF99FFA0]  ; CFG guard - real target in RAX
    reinterpret_cast<cfg_guard_fn>(rax)(
        reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x662ae8c  nop
    // 0x662ae8d  mov r15,rax
    r15 = rax;
    // 0x662ae90  test rax,rax
    // 0x662ae93  je 0x662E48A
    if (rax == 0) return 0x662E48A;
    // 0x662ae99  mov rax,r15
    rax = r15;
    // 0x662ae9c  add r15,0x27
    r15 += 0x27;
    // 0x662aea0  and r15,0xFFFFFFFFFFFFFFE0
    r15 &= 0xFFFFFFFFFFFFFFE0ull;
    // 0x662aea4  mov [r15-8],rax
    *reinterpret_cast<uintptr_t*>(r15 - 8) = rax;
    // 0x662aea8  jmp 0x662CF1C
    return 0x662CF1C;

loc_662aead:
    // 0x662aead  xor edx,edx
    edx = 0;
    // 0x662aeaf  mov rcx,rax
    rcx = rax;
    // 0x662aeb2  mov r8,[rax+0xB48]
    r8 = *reinterpret_cast<uintptr_t*>(rax + 0xB48);
    // 0x662aeb9  mov [rbp+0x16E0],r8
    frame(kFrame_66232b0_slot16E0) = r8;
    // 0x662aec0  mov [rbp+0x16E8],rdx
    frame(kFrame_66232b0_slot16E8) = rdx;
    // 0x662aec7  movups xmm0,[rax+0xB58]
    xmm0 = *reinterpret_cast<__m128d*>(rax + 0xB58);
    // 0x662aece  movaps [rbp+0x16F0],xmm0
    frame_xmm(kFrame_66232b0_slot16F0) = xmm0;
    // 0x662aed5  mov eax,[rax+0xB68]
    eax = *reinterpret_cast<uint32_t*>(rax + 0xB68);
    // 0x662aedb  mov [rbp+0x1700],eax
    frame_dword(kFrame_66232b0_slot1700) = eax;
    // 0x662aee1  movups xmm0,[rcx+0xB24]
    xmm0 = *reinterpret_cast<__m128d*>(rcx + 0xB24);
    // 0x662aee8  movaps [rbp+0x1780],xmm0
    frame_xmm(kFrame_66232b0_slot1780) = xmm0;
    // 0x662aeef  movsd xmm0,[rcx+0xB34]
    xmm0_sd = *reinterpret_cast<double*>(rcx + 0xB34);
    // 0x662aef7  movsd [rbp+0x1790],xmm0
    frame_double(kFrame_66232b0_slot1790) = xmm0_sd;
    // 0x662aeff  movss xmm0,[rcx+0xB3C]
    xmm0_ss = *reinterpret_cast<float*>(rcx + 0xB3C);
    // 0x662af07  movss [rbp+0x1798],xmm0
    frame_float(kFrame_66232b0_slot1798) = xmm0_ss;
    // 0x662af0f  mov rax,[rcx+0xB40]
    rax = *reinterpret_cast<uintptr_t*>(rcx + 0xB40);
    // 0x662af16  mov [rbp+0x1760],rax
    frame(kFrame_66232b0_slot1760) = rax;
    // 0x662af1d  mov rax,[rcx+0x7CC]
    rax = *reinterpret_cast<uintptr_t*>(rcx + 0x7CC);
    // 0x662af24  mov [rbp+0x1900],rax
    frame(kFrame_66232b0_slot1900) = rax;
    // 0x662af2b  movupd xmm0,[rcx+0x7AC]
    xmm0 = *reinterpret_cast<__m128d*>(rcx + 0x7AC);
    // 0x662af33  movupd xmm1,[rcx+0x7BC]
    xmm1 = *reinterpret_cast<__m128d*>(rcx + 0x7BC);
    // 0x662af3b  movapd [rbp+0x18F0],xmm1
    frame_xmm(kFrame_66232b0_slot18F0) = xmm1;
    // 0x662af43  movapd [rbp+0x18E0],xmm0
    frame_xmm(kFrame_66232b0_slot18E0) = xmm0;
    // 0x662af4b  mov rax,[rbx+0x28]
    rax = *reinterpret_cast<uintptr_t*>(rbx + 0x28);
    // 0x662af4f  mov r8,[rbx+0xF0]
    r8 = *reinterpret_cast<uintptr_t*>(rbx + 0xF0);
    // 0x662af56  mov rcx,[rax+0x10]
    rcx = *reinterpret_cast<uintptr_t*>(rax + 0x10);
    // 0x662af5a  lea rdx,[rbp+0x17A0]
    rdx = rbp + 0x17A0;
    // 0x662af61  call 0x6637830
    sub_6637830(reinterpret_cast<void*>(rcx));
    // 0x662af66  nop
    // 0x662af67  mov esi,0x9D0
    esi = 0x9D0;
    // 0x662af6c  add rsi,[rbx+0x380]
    rsi += *reinterpret_cast<uintptr_t*>(rbx + 0x380);
    // 0x662af73  mov rax,[rbx+0x28]
    rax = *reinterpret_cast<uintptr_t*>(rbx + 0x28);
    // 0x662af77  mov rdi,[rax+0x18]
    rdi = *reinterpret_cast<uintptr_t*>(rax + 0x18);
    // 0x662af7b  mov rdx,[rbx+0xF0]
    rdx = *reinterpret_cast<uintptr_t*>(rbx + 0xF0);
    // 0x662af82  mov r8d,0x358
    r8d = 0x358;
    // 0x662af88  add r8,[rbx+0x20]
    r8 += *reinterpret_cast<uintptr_t*>(rbx + 0x20);
    // 0x662af8c  lea rcx,[rbp+0x1880]
    rcx = rbp + 0x1880;
    // 0x662af93  call 0x66A6190
    sub_66a6190(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(rsi));
    // 0x662af98  nop
    // 0x662af99  mov rcx,[rbp+0x19D0]
    rcx = frame(kFrame_66232b0_this);
    // 0x662afa0  mov rax,[rcx+0x358]
    rax = *reinterpret_cast<uintptr_t*>(rcx + 0x358);
    // 0x662afa7  movzx edx,byte ptr [rax+0x6A1]
    edx = *reinterpret_cast<uint8_t*>(rax + 0x6A1);
    // 0x662afae  movzx r8d,byte ptr [rax+0x7A8]
    r8d = *reinterpret_cast<uint8_t*>(rax + 0x7A8);
    // 0x662afb6  movzx r10d,byte ptr [rax+0xA9C]
    r10d = *reinterpret_cast<uint8_t*>(rax + 0xA9C);
    // 0x662afbe  movzx r11d,byte ptr [rax+0xB20]
    r11d = *reinterpret_cast<uint8_t*>(rax + 0xB20);
    // 0x662afc6  movzx ebx,byte ptr [rax+0x8CC]
    ebx = *reinterpret_cast<uint8_t*>(rax + 0x8CC);
    // 0x662afcd  movss xmm0,[rax+0xA7C]
    xmm0_ss = *reinterpret_cast<float*>(rax + 0xA7C);
    // 0x662afd5  movups xmm1,[rax+0xB70]
    xmm1 = *reinterpret_cast<__m128d*>(rax + 0xB70);
    // 0x662afdc  movdqu xmm2,[rax+0xB80]
    xmm2 = *reinterpret_cast<__m128*>(rax + 0xB80);
    // 0x662afe4  movups xmm3,[rax+0xB8C]
    xmm3 = *reinterpret_cast<__m128*>(rax + 0xB8C);
    // 0x662afeb  movups [rbp+0x181C],xmm3
    *reinterpret_cast<__m128*>(rbp + 0x181C) = xmm3;
    // 0x662aff2  movdqa [rbp+0x1810],xmm2
    *reinterpret_cast<__m128*>(rbp + 0x1810) = xmm2;
    // 0x662affa  movaps [rbp+0x1800],xmm1
    frame_xmm(kFrame_66232b0_slot1800) = xmm1;
    // 0x662b001  xorps xmm1,xmm1
    xmm1_ps = _mm_setzero_ps();
    // 0x662b004  movaps [rbp+0x1570],xmm1
    frame_xmms(kFrame_66232b0_slot1570) = xmm1_ps;
    // 0x662b00b  mov r9,[rcx+0x2B0]
    r9 = *reinterpret_cast<uintptr_t*>(rcx + 0x2B0);
    // 0x662b012  test r9,r9
    // 0x662b015  mov [rbp+0x1980],bl
    frame_byte(kFrame_66232b0_slot1980) = static_cast<uint8_t>(bl);
    // 0x662b01b  mov [rbp+0x1848],rsi
    frame(kFrame_66232b0_slot1848) = rsi;
    // 0x662b022  je short 0x662B032
    if (r9 == 0) goto loc_662b032;
    // 0x662b024  lock inc dword ptr [r9+8]
    _InterlockedIncrement(reinterpret_cast<volatile long*>(r9 + 8));
    // 0x662b029  mov rbx,[rcx+0x2B0]
    rbx = *reinterpret_cast<uintptr_t*>(rcx + 0x2B0);
    // 0x662b030  jmp short 0x662B034
    goto loc_662b034;

loc_662b032:
    // 0x662b032  xor ebx,ebx
    ebx = 0;

loc_662b034:
    // 0x662b034  lea r9,[rdi+0x958]
    r9 = rdi + 0x958;
    // 0x662b03b  add rdi,0xE60
    rdi += 0xE60;
    // 0x662b042  mov r14,[rcx+0x2A8]
    r14 = *reinterpret_cast<uintptr_t*>(rcx + 0x2A8);
    // 0x662b049  mov [rbp+0x1570],r14
    frame(kFrame_66232b0_slot1570) = r14;
    // 0x662b050  lea rsi,[rax+0x7F0]
    rsi = rax + 0x7F0;
    // 0x662b057  mov [rbp+0x1578],rbx
    frame(kFrame_66232b0_slot1578) = rbx;
    // 0x662b05e  movaps [rbp+0x1580],xmm1
    frame_xmms(kFrame_66232b0_slot1580) = xmm1_ps;
    // 0x662b065  lea r13,[rax+0x888]
    r13 = rax + 0x888;
    // 0x662b06c  mov r14,[rcx+0x350]
    r14 = *reinterpret_cast<uintptr_t*>(rcx + 0x350);
    // 0x662b073  test r14,r14
    // 0x662b076  mov [rbp+0x19C8],dl
    frame_byte(kFrame_66232b0_slot19C8) = static_cast<uint8_t>(dl);
    // 0x662b07c  mov [rbp+0x19B8],r8b
    frame_byte(kFrame_66232b0_slot19B8) = static_cast<uint8_t>(r8d);
    // 0x662b083  mov [rbp+0x19A0],r10b
    frame_byte(kFrame_66232b0_slot19A0) = static_cast<uint8_t>(r10d);
    // 0x662b08a  mov [rbp+0x1838],r9
    frame(kFrame_66232b0_slot1838) = r9;
    // 0x662b091  mov [rbp+0x1840],r11b
    frame_byte(kFrame_66232b0_slot1840) = static_cast<uint8_t>(r11d);
    // 0x662b098  je short 0x662B0A8
    if (r14 == 0) goto loc_662b0a8;
    // 0x662b09a  lock inc dword ptr [r14+8]
    _InterlockedIncrement(reinterpret_cast<volatile long*>(r14 + 8));
    // 0x662b09f  mov r14,[rcx+0x350]
    r14 = *reinterpret_cast<uintptr_t*>(rcx + 0x350);
    // 0x662b0a6  jmp short 0x662B0AB
    goto loc_662b0ab;

loc_662b0a8:
    // 0x662b0a8  xor r14d,r14d
    r14 = 0;

loc_662b0ab:
    // 0x662b0ab  mov r12,[rcx+0x348]
    r12 = *reinterpret_cast<uintptr_t*>(rcx + 0x348);
    // 0x662b0b2  mov [rbp+0x1580],r12
    frame(kFrame_66232b0_slot1580) = r12;
    // 0x662b0b9  mov [rbp+0x1588],r14
    frame(kFrame_66232b0_slot1588) = r14;
    // 0x662b0c0  mov r14d,0x408
    r14d = 0x408;
    // 0x662b0c6  add r14,[rcx+0x20]
    r14 += *reinterpret_cast<uintptr_t*>(rcx + 0x20);
    // 0x662b0ca  mov r15,[rcx+0x298]
    r15 = *reinterpret_cast<uintptr_t*>(rcx + 0x298);
    // 0x662b0d1  mov rbx,[rcx+0x358]
    rbx = *reinterpret_cast<uintptr_t*>(rcx + 0x358);
    // 0x662b0d8  lea rcx,[rbx+0xBD0]
    rcx = rbx + 0xBD0;
    // 0x662b0df  mov r12b,[rbx+0xC18]
    r12d = *reinterpret_cast<uint8_t*>(rbx + 0xC18);
    // 0x662b0e6  movzx r9d,byte ptr [rbx+0xC34]
    r9d = *reinterpret_cast<uint8_t*>(rbx + 0xC34);
    // 0x662b0ee  mov rdx,[0x128D6FA8]
    rdx = *reinterpret_cast<uintptr_t*>(kData_0x128D6FA8);
    // 0x662b0f5  mov rdx,[rdx+0x60]
    rdx = *reinterpret_cast<uintptr_t*>(rdx + 0x60);
    // 0x662b0f9  mov rdx,[rdx+0x40]
    rdx = *reinterpret_cast<uintptr_t*>(rdx + 0x40);
    // 0x662b0fd  movss xmm1,[rdx]
    xmm1_ss = *reinterpret_cast<float*>(rdx);
    // 0x662b101  lea rdx,[rbx+0x7D4]
    rdx = rbx + 0x7D4;
    // 0x662b108  lea r8,[rbx+0xC1C]
    r8 = rbx + 0xC1C;
    // 0x662b10f  add rbx,0xC40
    rbx += 0xC40;
    // 0x662b116  lea r10,[r15+0x10]
    r10 = r15 + 0x10;
    // 0x662b11a  lea r11,[r15+0x38]
    r11 = r15 + 0x38;
    // 0x662b11e  mov [rsp+0x1A0],r11
    *reinterpret_cast<uintptr_t*>(rbp - 0x80 + 0x1A0) = r11;
    // 0x662b126  mov [rsp+0x198],r10
    *reinterpret_cast<uintptr_t*>(rbp - 0x80 + 0x198) = r10;
    // 0x662b12e  mov [rsp+0x190],rbx
    *reinterpret_cast<uintptr_t*>(rbp - 0x80 + 0x190) = rbx;
    // 0x662b136  mov [rsp+0x188],r8
    *reinterpret_cast<uintptr_t*>(rbp - 0x80 + 0x188) = r8;
    // 0x662b13e  mov [rsp+0x180],rdx
    *reinterpret_cast<uintptr_t*>(rbp - 0x80 + 0x180) = rdx;
    // 0x662b146  lea rdx,[rbp+0x18E0]
    rdx = rbp + 0x18E0;
    // 0x662b14d  mov [rsp+0x178],rdx
    *reinterpret_cast<uintptr_t*>(rbp - 0x80 + 0x178) = rdx;
    // 0x662b155  mov [rsp+0x170],r15
    *reinterpret_cast<uintptr_t*>(rbp - 0x80 + 0x170) = r15;
    // 0x662b15d  mov [rsp+0x148],rcx
    *reinterpret_cast<uintptr_t*>(rbp - 0x80 + 0x148) = rcx;
    // 0x662b165  mov [rsp+0x140],r14
    *reinterpret_cast<uintptr_t*>(rbp - 0x80 + 0x140) = r14;
    // 0x662b16d  lea rcx,[rbp+0x1580]
    rcx = rbp + 0x1580;
    // 0x662b174  mov [rsp+0x138],rcx
    *reinterpret_cast<uintptr_t*>(rbp - 0x80 + 0x138) = rcx;
    // 0x662b17c  mov rcx,[rbp+0x1990]
    rcx = frame(kFrame_66232b0_slot1990);
    // 0x662b183  mov [rsp+0x130],rcx
    *reinterpret_cast<uintptr_t*>(rbp - 0x80 + 0x130) = rcx;
    // 0x662b18b  mov rcx,[rbp+0x1948]
    rcx = frame(0x1948);
    // 0x662b192  mov [rsp+0x128],rcx
    *reinterpret_cast<uintptr_t*>(rbp - 0x80 + 0x128) = rcx;
    // 0x662b19a  mov rcx,[rbp+0x1928]
    rcx = frame(0x1928);
    // 0x662b1a1  mov [rsp+0x120],rcx
    *reinterpret_cast<uintptr_t*>(rbp - 0x80 + 0x120) = rcx;
    // 0x662b1a9  mov rcx,[rbp+0x1978]
    rcx = frame(0x1978);
    // 0x662b1b0  mov [rsp+0x118],rcx
    *reinterpret_cast<uintptr_t*>(rbp - 0x80 + 0x118) = rcx;
    // 0x662b1b8  mov rcx,[rbp+0x19A8]
    rcx = frame(kFrame_66232b0_slot19A8);
    // 0x662b1bf  mov [rsp+0x110],rcx
    *reinterpret_cast<uintptr_t*>(rbp - 0x80 + 0x110) = rcx;
    // 0x662b1c7  mov rcx,[rbp+0x19C0]
    rcx = frame(kFrame_66232b0_slot19C0);
    // 0x662b1ce  mov [rsp+0x108],rcx
    *reinterpret_cast<uintptr_t*>(rbp - 0x80 + 0x108) = rcx;
    // 0x662b1d6  lea rcx,[rbp+0x1570]
    rcx = rbp + 0x1570;
    // 0x662b1dd  mov [rsp+0x100],rcx
    *reinterpret_cast<uintptr_t*>(rbp - 0x80 + 0x100) = rcx;
    // 0x662b1e5  lea rcx,[rbp+0x1800]
    rcx = rbp + 0x1800;
    // 0x662b1ec  mov [rsp+0xF8],rcx
    *reinterpret_cast<uintptr_t*>(rbp - 0x80 + 0xF8) = rcx;
    // 0x662b1f4  lea rcx,[rbp+0x1760]
    rcx = rbp + 0x1760;
    // 0x662b1fb  mov [rsp+0xF0],rcx
    *reinterpret_cast<uintptr_t*>(rbp - 0x80 + 0xF0) = rcx;
    // 0x662b203  lea rcx,[rbp+0x1780]
    rcx = rbp + 0x1780;
    // 0x662b20a  mov [rsp+0xE8],rcx
    *reinterpret_cast<uintptr_t*>(rbp - 0x80 + 0xE8) = rcx;
    // 0x662b212  lea rcx,[rax+0xA80]
    rcx = rax + 0xA80;
    // 0x662b219  mov [rsp+0xD8],rcx
    *reinterpret_cast<uintptr_t*>(rbp - 0x80 + 0xD8) = rcx;
    // 0x662b221  mov [rsp+0xC8],r13
    *reinterpret_cast<uintptr_t*>(rbp - 0x80 + 0xC8) = r13;
    // 0x662b229  lea rcx,[rax+0xACC]
    rcx = rax + 0xACC;
    // 0x662b230  mov [rsp+0xB8],rcx
    *reinterpret_cast<uintptr_t*>(rbp - 0x80 + 0xB8) = rcx;
    // 0x662b238  lea rcx,[rax+0xAA0]
    rcx = rax + 0xAA0;
    // 0x662b23f  mov [rsp+0xB0],rcx
    *reinterpret_cast<uintptr_t*>(rbp - 0x80 + 0xB0) = rcx;
    // 0x662b247  lea rcx,[rax+0xA90]
    rcx = rax + 0xA90;
    // 0x662b24e  mov [rsp+0xA0],rcx
    *reinterpret_cast<uintptr_t*>(rbp - 0x80 + 0xA0) = rcx;
    // 0x662b256  mov [rsp+0x90],rsi
    *reinterpret_cast<uintptr_t*>(rbp - 0x80 + 0x90) = rsi;
    // 0x662b25e  lea rcx,[rax+0x980]
    rcx = rax + 0x980;
    // 0x662b265  mov [rsp+0x88],rcx
    *reinterpret_cast<uintptr_t*>(rbp - 0x80 + 0x88) = rcx;
    // 0x662b274  lea rcx,[rax+0x928]
    rcx = rax + 0x928;
    // 0x662b27c  mov [rsp+0x80],rcx
    *reinterpret_cast<uintptr_t*>(rbp - 0x80 + 0x80) = rcx;
    // 0x662b288  lea rcx,[rax+0x8F4]
    rcx = rax + 0x8F4;
    // 0x662b28f  mov [rsp+0x78],rcx
    *reinterpret_cast<uintptr_t*>(rbp - 0x80 + 0x78) = rcx;
    // 0x662b294  lea rcx,[rax+0x8D0]
    rcx = rax + 0x8D0;
    // 0x662b29b  mov [rsp+0x70],rcx
    *reinterpret_cast<uintptr_t*>(rbp - 0x80 + 0x70) = rcx;
    // 0x662b2a0  lea rcx,[rax+0x6F8]
    rcx = rax + 0x6F8;
    // 0x662b2a7  mov [rsp+0x68],rcx
    *reinterpret_cast<uintptr_t*>(rbp - 0x80 + 0x68) = rcx;
    // 0x662b2ac  lea ecx,[rax+0x6A4]
    ecx = static_cast<uint32_t>(rax + 0x6A4);
    // 0x662b2b3  mov [rsp+0x60],rcx
    *reinterpret_cast<uintptr_t*>(rbp - 0x80 + 0x60) = rcx;
    // 0x662b2b8  lea rcx,[rax+0x128]
    rcx = rax + 0x128;
    // 0x662b2bf  mov [rsp+0x50],rcx
    *reinterpret_cast<uintptr_t*>(rbp - 0x80 + 0x50) = rcx;
    // 0x662b2c4  lea rcx,[rbp+0x16E0]
    rcx = rbp + 0x16E0;
    // 0x662b2bf  mov [rsp+0x48],rcx
    *reinterpret_cast<uintptr_t*>(rbp - 0x80 + 0x48) = rcx;
    // 0x662b2d0  lea rcx,[rax+0x788]
    rcx = rax + 0x788;
    // 0x662b2cb  mov [rsp+0x40],rcx
    *reinterpret_cast<uintptr_t*>(rbp - 0x80 + 0x40) = rcx;
    // 0x662b2d7  lea rcx,[rax+0x11C]
    rcx = rax + 0x11C;
    // 0x662b2dc  mov [rsp+0x38],rcx
    *reinterpret_cast<uintptr_t*>(rbp - 0x80 + 0x38) = rcx;
    // 0x662b2e3  lea rcx,[rax+0x8C]
    rcx = rax + 0x8C;
    // 0x662b2e8  mov [rsp+0x30],rcx
    *reinterpret_cast<uintptr_t*>(rbp - 0x80 + 0x30) = rcx;
    // 0x662b2e8  mov [rsp+0x158],r9b
    *reinterpret_cast<uint8_t*>(rbp - 0x80 + 0x158) = static_cast<uint8_t>(r9d);
    // 0x662b2f0  mov [rsp+0x150],r12b
    *reinterpret_cast<uint8_t*>(rbp - 0x80 + 0x150) = static_cast<uint8_t>(r12d);
    // 0x662b2f8  movzx ecx,byte ptr [rbp+0x1980]
    ecx = frame_byte(kFrame_66232b0_slot1980);
    // 0x662b2ff  mov [rsp+0xD0],cl
    *reinterpret_cast<uint8_t*>(rbp - 0x80 + 0xD0) = static_cast<uint8_t>(ecx);
    // 0x662b306  movzx ecx,byte ptr [rbp+0x1840]
    ecx = frame_byte(kFrame_66232b0_slot1840);
    // 0x662b30d  mov [rsp+0xC0],cl
    *reinterpret_cast<uint8_t*>(rbp - 0x80 + 0xC0) = static_cast<uint8_t>(ecx);
    // 0x662b314  movzx ecx,byte ptr [rbp+0x19A0]
    ecx = frame_byte(kFrame_66232b0_slot19A0);
    // 0x662b31b  mov [rsp+0xA8],cl
    *reinterpret_cast<uint8_t*>(rbp - 0x80 + 0xA8) = static_cast<uint8_t>(ecx);
    // 0x662b322  movzx ecx,byte ptr [rbp+0x19B8]
    ecx = frame_byte(kFrame_66232b0_slot19B8);
    // 0x662b329  mov [rsp+0x98],cl
    *reinterpret_cast<uint8_t*>(rbp - 0x80 + 0x98) = static_cast<uint8_t>(ecx);
    // 0x662b330  movzx ecx,byte ptr [rbp+0x19C8]
    ecx = frame_byte(kFrame_66232b0_slot19C8);
    // 0x662b337  mov [rsp+0x58],cl
    *reinterpret_cast<uint8_t*>(rbp - 0x80 + 0x58) = static_cast<uint8_t>(ecx);
    // 0x662b33b  movss [rsp+0x168],xmm1
    *reinterpret_cast<float*>(rbp - 0x80 + 0x168) = xmm1_ss;
    // 0x662b344  movss [rsp+0x160],xmm6
    *reinterpret_cast<float*>(rbp - 0x80 + 0x160) = xmm6_sd;
    // 0x662b34d  movss [rsp+0xE0],xmm0
    *reinterpret_cast<float*>(rbp - 0x80 + 0xE0) = xmm0_ss;
    // 0x662b356  mov [rsp+0x28],rax
    *reinterpret_cast<uintptr_t*>(rbp - 0x80 + 0x28) = rax;
    // 0x662b35b  lea rax,[rbp+0x1880]
    rax = rbp + 0x1880;
    // 0x662b362  mov [rsp+0x20],rax
    *reinterpret_cast<uintptr_t*>(rbp - 0x80 + 0x20) = rax;
    // 0x662b367  lea rcx,[rbp+0x170]
    rcx = rbp + 0x170;
    // 0x662b36e  lea rdx,[rbp+0x11D0]
    rdx = rbp + 0x11D0;
    // 0x662b375  mov r8,rdi
    r8 = rdi;
    // 0x662b378  mov r9,[rbp+0x1838]
    r9 = frame(kFrame_66232b0_slot1838);
    // 0x662b37f  call 0x566B500
    sub_566b500(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x662b384  nop
    // 0x662b385  mov rcx,[rbp+0x1848]
    rcx = frame(kFrame_66232b0_slot1848);
    // 0x662b38c  call 0x5ABA5C0
    sub_5aba5c0(reinterpret_cast<void*>(rcx));
    // 0x662b391  nop
    // 0x662b392  mov r15,rax
    r15 = rax;
    // 0x662b395  xorpd xmm0,xmm0
    xmm0 = _mm_setzero_pd();
    // 0x662b399  movapd [rbp+0x1660],xmm0
    frame_xmm(kFrame_66232b0_slot1660) = xmm0;
    // 0x662b3a1  movapd [rbp+0x1650],xmm0
    frame_xmm(0x1650) = xmm0;
    // 0x662b3a9  movapd [rbp+0x1640],xmm0
    frame_xmm(0x1640) = xmm0;
    // 0x662b3b1  movapd [rbp+0x1630],xmm0
    frame_xmm(0x1630) = xmm0;
    // 0x662b3b9  movapd [rbp+0x1620],xmm0
    frame_xmm(0x1620) = xmm0;
    // 0x662b3c1  movapd [rbp+0x1610],xmm0
    frame_xmm(0x1610) = xmm0;
    // 0x662b3c9  movapd [rbp+0x1600],xmm0
    frame_xmm(0x1600) = xmm0;
    // 0x662b3d1  movapd [rbp+0x15F0],xmm0
    frame_xmm(0x15F0) = xmm0;
    // 0x662b3d9  movapd [rbp+0x15E0],xmm0
    frame_xmm(0x15E0) = xmm0;
    // 0x662b3e1  movapd [rbp+0x15D0],xmm0
    frame_xmm(0x15D0) = xmm0;
    // 0x662b3e9  movapd [rbp+0x15C0],xmm0
    frame_xmm(0x15C0) = xmm0;
    // 0x662b3f1  movapd [rbp+0x15B0],xmm0
    frame_xmm(kFrame_66232b0_slot15B0) = xmm0;
    // 0x662b3f9  mov qword ptr [rbp+0x1670],0
    frame(kFrame_66232b0_slot1670) = 0;
    // 0x662b404  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(kData_0x1233E1B0);
    // 0x662b40b  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x662b40e  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
    // 0x662b412  mov dl,0x4A
    dl = 0x4A;
    // 0x662b414  call qword ptr [0xF99FFA0]  ; CFG guard - real target in RAX
    reinterpret_cast<cfg_guard_fn>(rax)(
        reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x662b41a  nop
    // 0x662b41b  mov r12,[r15+0x38]
    r12 = *reinterpret_cast<uintptr_t*>(r15 + 0x38);
    // 0x662b41f  cmp r12,[r15+0x40]
    // 0x662b423  mov [rbp+0x19B7],al
    al = static_cast<uint8_t>((r12 == *reinterpret_cast<uintptr_t*>(r15 + 0x40)) ? 1 : 0);
    frame_byte(kFrame_66232b0_slot19B7) = al;
    // 0x662b429  je short 0x662B448
    if (r12 == *reinterpret_cast<uintptr_t*>(r15 + 0x40)) goto loc_662b448;
    // 0x662b42b  lea rdx,[rbp+0x170]
    rdx = rbp + 0x170;
    // 0x662b432  mov rcx,r12
    rcx = r12;

loc_662b435:
    // 0x662b435  call 0x67C82F0  (this is at exclusive end - belongs to next chunk c06)
    // Return next chunk address
    return kNext_66232b0_c05_end;

loc_662b448:
    // Target from 0x662b429 - not in range, would continue in c06
    return 0x662B448;

loc_662d152:
    // Target from 0x662ad1f - not in range
    return 0x662D152;

loc_662e66d:
    // Target from 0x662ad7f - not in range
    return 0x662E66D;

loc_662cc0f:
    // Target from 0x662ad9d - not in range
    return 0x662CC0F;

loc_662cbe5:
    // Target from 0x662ada7 - not in range
    return 0x662CBE5;

loc_662cc11:
    // Target from 0x662ade4 - not in range
    return 0x662CC11;

loc_662e47c:
    // Target from 0x662adcf - not in range
    return 0x662E47C;

loc_662cf19:
    // Target from 0x662ae61 - not in range
    return 0x662CF19;

loc_662ceef:
    // Target from 0x662ae6b - not in range
    return 0x662CEEF;

loc_662e48a:
    // Target from 0x662ae93 - not in range
    return 0x662E48A;

loc_662cf1c:
    // Target from 0x662aea8 - not in range
    return 0x662CF1C;

loc_662e673:
    // Target from 0x662ae43 - not in range
    return 0x662E673;

} // sub_66232b0_c05_step

} // namespace framebuilder
} // namespace native