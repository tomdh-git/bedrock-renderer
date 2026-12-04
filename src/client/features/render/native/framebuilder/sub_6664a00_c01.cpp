// LIFT 0x6664a00 size 0x3b10 1.26.62.01 sub_6664a00
// CHUNK 0x666581e..0x6666c4e
#if 0
0x6665898  call qword ptr [0xF99FFA0]
0x66658d1  call qword ptr [0xF99FFA0]
0x6665902  call 0xEEC6DE0
0x666594d  call qword ptr [0xF99FFA0]
0x66659a2  call 0xEEC6E70
0x66659b7  call 0xEEC7570
0x6665a01  call qword ptr [0xF99FFA0]
0x6665a5f  call qword ptr [0xF99FFA0]
0x6665ad6  call qword ptr [0xF99FFA0]
0x6665aec  call qword ptr [0xF99FFA0]
0x6665b05  call qword ptr [0xF99FFA0]
0x6665b4b  call qword ptr [0xF99FFA0]
0x6665be2  call qword ptr [0xF99FFA0]
0x6665cf1  call qword ptr [0xF99FFA0]
0x6665d22  call 0xEEC6EC0
0x6665d68  call 0x11D1F0
0x6665da2  call 0xA0850
0x6665e0a  call 0x11D1F0
0x6665e50  call 0xE935700
0x6665eac  call 0xE935700
0x6665f05  call 0xE935700
0x6665f4a  call 0xE935700
0x6665f8f  call 0xE935700
0x6665fd4  call 0xE935700
0x6666128  call qword ptr [0xF99FFA0]
0x66661d4  call qword ptr [0xF99FFA0]
0x66661f8  call qword ptr [0xF99FFA0]
0x666620f  call 0xA77BE0
0x6666226  call 0x1771500
0x6666243  call qword ptr [0xF99FFA0]
0x666627d  call qword ptr [0xF99FFA0]
0x6666293  call qword ptr [0xF99FFA0]
0x66662e4  call 0xE935700
0x6666351  call qword ptr [0xF99FFA0]
0x666638a  call qword ptr [0xF99FFA0]
0x66663bb  call 0xEEC6DE0
0x66663f9  call qword ptr [0xF99FFA0]
0x666644e  call 0xEEC6E70
0x6666460  call 0xEEC7570
0x66664a7  call qword ptr [0xF99FFA0]
0x6666505  call qword ptr [0xF99FFA0]
0x6666570  call qword ptr [0xF99FFA0]
0x6666586  call qword ptr [0xF99FFA0]
0x666659f  call qword ptr [0xF99FFA0]
0x6666674  call qword ptr [0xF99FFA0]
0x66666a0  call qword ptr [0xF99FFA0]
0x66666c8  call 0xEEC6EC0
0x666670e  call 0x11D1F0
0x6666751  call 0xA0850
0x66667bf  call 0x11D1F0
0x6666805  call 0xE935700
0x6666867  call 0xE935700
0x66668c9  call 0xE935700
0x6666908  call 0xE935700
0x666694d  call 0xE935700
0x6666992  call 0xE935700
0x66669d2  call qword ptr [0xF99FFA0]
0x6666a31  call qword ptr [0xF99FFA0]
0x6666a55  call qword ptr [0xF99FFA0]
0x6666a6c  call 0xA77BE0
0x6666a83  call 0x1771500
0x6666aa0  call qword ptr [0xF99FFA0]
0x6666ada  call qword ptr [0xF99FFA0]
0x6666af0  call qword ptr [0xF99FFA0]
0x6666b41  call 0xE935700
0x6666b8c  call qword ptr [0xF99FFA0]
0x6666ba2  call qword ptr [0xF99FFA0]
0x6666be5  call 0xE86B370
0x6666c0d  call qword ptr [0xF99FFA0]
0x6666c23  call qword ptr [0xF99FFA0]
#endif
#include "sub_6664a00_c01.h"
#include <cstdint>
#include <intrin.h>

namespace native { namespace framebuilder {
static inline void sub_6664a00_chunk_c01(ChunkState_6664a00_c01& s) {
    void* rbp=s.rbp; void* r13=s.r13; void* r14=s.r14; void* rbx=s.rbx; void* rsi=s.rsi; void* r12=s.r12; void* r15=s.r15; void* rdi=s.rdi;
    (void)rbp;(void)r13;(void)r14;(void)rbx;(void)rsi;(void)r12;(void)r15;(void)rdi;
    // 0x666581e  mov [rbp+0x260],r8w
    // 0x6665826  mov rax,r12
    // 0x6665829  shr rax,0x20
    // 0x666582d  jne 0x6668385
    // 0x6665833  mov [rbp+0x268],r12d
    // 0x666583a  mov rax,[rbp+0x520]
    // 0x6665841  mov rdi,[rax+0x10]
    // 0x6665845  xorps xmm0,xmm0
    // 0x6665848  movups [rbp+0x270],xmm0
    // 0x666584f  mov qword ptr [rbp+0x280],0
    // 0x666585a  test r15,r15
    // 0x666585d  mov [rbp+0x508],r12
    // 0x6665864  je 0x6665922
    // 0x666586a  mov [rbp+0x518],rbx
    // 0x6665871  js 0x666844f
    // 0x6665877  mov rbx,r13
    // 0x666587a  cmp r15,0x1000
    // 0x6665881  jb short 0x66658c0
    // 0x6665883  lea r13,[r15+0x27]
    // 0x6665887  mov rcx,[0x1233E1A8]
    // 0x666588e  mov rax,[rcx]
    // 0x6665891  mov rax,[rax+8]
    // 0x6665895  mov rdx,r13
    // 0x666589e  nop
    // 0x666589f  mov r12,rax
    // 0x66658a2  test rax,rax
    // 0x66658a5  je 0x6668197
    // 0x66658ab  mov r13,r14
    // 0x66658ae  mov rax,r12
    // 0x66658b1  add r12,0x27
    // 0x66658b5  and r12,0xFFFFFFFFFFFFFFE0
    // 0x66658b9  mov [r12-8],rax
    // 0x66658be  jmp short 0x66658e7
    // 0x66658c0  mov rcx,[0x1233E1A8]
    // 0x66658c7  mov rax,[rcx]
    // 0x66658ca  mov rax,[rax+8]
    // 0x66658ce  mov rdx,r15
    // 0x66658d7  nop
    // 0x66658d8  mov r12,rax
    // 0x66658db  mov r13,r14
    // 0x66658de  test rax,rax
    // 0x66658e1  je 0x66681a5
    // 0x66658e7  mov [rbp+0x270],r12
    // 0x66658ee  lea r14,[r12+r15]
    // 0x66658f2  mov [rbp+0x280],r14
    // 0x66658f9  mov rcx,r12
    // 0x66658fc  mov rdx,rdi
    // 0x66658ff  mov r8,r15
    // 0x6665907  mov [rbp+0x278],r14
    // 0x666590e  mov r14,r13
    // 0x6665911  mov r13,rbx
    // 0x6665914  mov r12,[rbp+0x508]
    // 0x666591b  mov rbx,[rbp+0x518]
    // 0x6665922  cmp byte ptr [rbx+0x9C8],0
    // 0x6665929  je 0x66659e4
    // 0x666592f  mov qword ptr [rbp+0x408],0
    // 0x666593a  mov rcx,[0x1233E1A8]
    // 0x6665941  mov rax,[rcx]
    // 0x6665944  mov rax,[rax+8]
    // 0x6665948  mov edx,0x20
    // 0x6665953  nop
    // 0x6665954  mov rdi,rax
    // 0x6665957  test rax,rax
    // 0x666595a  je 0x6668107
    // 0x6665960  mov [rbp+0x400],rdi
    // 0x6665967  mov qword ptr [rbp+0x410],0x13
    // 0x6665972  mov qword ptr [rbp+0x418],0x1F
    // 0x666597d  mov eax,[0xF58B3C5]
    // 0x6665983  mov [rdi+0xF],eax
    // 0x6665986  movups xmm0,[0xF58B3B6]
    // 0x666598d  movups [rdi],xmm0
    // 0x6665990  mov byte ptr [rdi+0x13],0
    // 0x6665994  lea rcx,[0x123BB1D8]
    // 0x666599b  lea rdx,[0x1287EBE0]
    // 0x66659a7  mov rdi,rax
    // 0x66659aa  xorps xmm0,xmm0
    // 0x66659ad  movaps [rbp+0x3A0],xmm0
    // 0x66659b4  mov rcx,rax
    // 0x66659bc  test rax,rax
    // 0x66659bf  js 0x666845b
    // 0x66659c5  mov rbx,rax
    // 0x66659c8  cmp rax,0x10
    // 0x66659cc  jae 0x6665baa
    // 0x66659d2  lea r15,[rbp+0x3A0]
    // 0x66659d9  mov r12d,0xF
    // 0x66659df  jmp 0x6665d0b
    // 0x66659e4  xorps xmm0,xmm0
    // 0x66659e7  movaps [rbp+0xE0],xmm0
    // 0x66659ee  mov rcx,[0x1233E1A8]
    // 0x66659f5  mov rax,[rcx]
    // 0x66659f8  mov rax,[rax+8]
    // 0x66659fc  mov edx,0x30
    // 0x6665a07  nop
    // 0x6665a08  mov rdi,rax
    // 0x6665a0b  test rax,rax
    // 0x6665a0e  je 0x6668127
    // 0x6665a14  mov rax,0x100000001
    // 0x6665a1e  mov [rdi+8],rax
    // 0x6665a22  lea rax,[0xF0F9C30]
    // 0x6665a29  mov [rdi],rax
    // 0x6665a2c  mov rax,rdi
    // 0x6665a2f  add rax,0x10
    // 0x6665a33  mov [rbp+0x510],rax
    // 0x6665a3a  xorps xmm0,xmm0
    // 0x6665a3d  movups [rdi+0x10],xmm0
    // 0x6665a41  mov [rbp+0x518],rdi
    // 0x6665a48  mov byte ptr [rdi+0x20],0
    // 0x6665a4c  mov rcx,[0x1233E1A8]
    // 0x6665a53  mov rax,[rcx]
    // 0x6665a56  mov rax,[rax+8]
    // 0x6665a5a  mov edx,0x70
    // 0x6665a65  nop
    // 0x6665a66  mov rdi,rax
    // 0x6665a69  test rax,rax
    // 0x6665a6c  je 0x6668137
    // 0x6665a72  xorps xmm0,xmm0
    // 0x6665a75  movaps [rdi],xmm0
    // 0x6665a78  movaps [rdi+0x60],xmm0
    // 0x6665a7c  movaps [rdi+0x50],xmm0
    // 0x6665a80  movaps [rdi+0x40],xmm0
    // 0x6665a84  movaps [rdi+0x30],xmm0
    // 0x6665a88  movaps [rdi+0x20],xmm0
    // 0x6665a8c  movaps [rdi+0x10],xmm0
    // 0x6665a90  mov word ptr [rdi],0xFFFF
    // 0x6665a95  mov word ptr [rdi+0xC],0xFFFF
    // 0x6665a9b  mov rax,[rbp+0x518]
    // 0x6665aa6  mov rcx,[rbp+0x510]
    // 0x6665aad  mov [rbp+0xE0],rcx
    // 0x6665ab4  mov rdi,[rbp+0xE8]
    // 0x6665abb  mov [rbp+0xE8],rax
    // 0x6665ac2  test rdi,rdi
    // 0x6665ac5  je short 0x6665af2
    // 0x6665ac7  lock dec dword ptr [rdi+8]
    // 0x6665acb  jne short 0x6665af2
    // 0x6665acd  mov rax,[rdi]
    // 0x6665ad0  mov rax,[rax]
    // 0x6665ad3  mov rcx,rdi
    // 0x6665adc  lock dec dword ptr [rdi+0xC]
    // 0x6665ae0  jne short 0x6665af2
    // 0x6665ae2  mov rax,[rdi]
    // 0x6665ae5  mov rax,[rax+8]
    // 0x6665ae9  mov rcx,rdi
    // 0x6665af2  mov rcx,[0x1233E1A8]
    // 0x6665af9  mov rax,[rcx]
    // 0x6665afc  mov rax,[rax+8]
    // 0x6665b00  mov edx,0x128
    // 0x6665b0b  nop
    // 0x6665b0c  mov rdi,rax
    // 0x6665b0f  test rax,rax
    // 0x6665b12  je 0x6668147
    // 0x6665b18  mov [rbp+0x518],rdi
    // 0x6665b1f  mov qword ptr [rbp+0x408],0
    // 0x6665b2a  lea rax,[0xF2BEE70]
    // 0x6665b31  mov [rbp+0x400],rax
    // 0x6665b38  mov rcx,[0x1233E1A8]
    // 0x6665b3f  mov rax,[rcx]
    // 0x6665b42  mov rax,[rax+8]
    // 0x6665b46  mov edx,0xA8
    // 0x6665b51  nop
    // 0x6665b52  mov rdi,rax
    // 0x6665b55  test rax,rax
    // 0x6665b58  je 0x6668157
    // 0x6665b5e  mov qword ptr [rdi+0x78],0
    // 0x6665b66  mov rax,[rbp+0x258]
    // 0x6665b6d  test rax,rax
    // 0x6665b70  mov r15,[rbp+0x518]
    // 0x6665b77  je 0x6666061
    // 0x6665b7d  lea rax,[rax+rax*2]
    // 0x6665b81  lea rcx,[rax*2-6]
    // 0x6665b89  mov rdx,0xAAAAAAAAAAAAAAAB
    // 0x6665b93  mov rax,rcx
    // 0x6665b96  mul rdx
    // 0x6665b99  cmp rcx,6
    // 0x6665b9d  jae 0x6665fe2
    // 0x6665ba3  xor ecx,ecx
    // 0x6665ba5  jmp 0x666604b
    // 0x6665baa  mov rdx,rbx
    // 0x6665bad  or rdx,0xF
    // 0x6665bb1  cmp rdx,0x17
    // 0x6665bb5  mov r12d,0x16
    // 0x6665bbb  cmovae r12,rdx
    // 0x6665bbf  mov rcx,[0x1233E1A8]
    // 0x6665bc6  mov rax,[rcx]
    // 0x6665bc9  mov rax,[rax+8]
    // 0x6665bcd  cmp rdx,0xFFF
    // 0x6665bd4  jb 0x6665ce9
    // 0x6665bda  lea rsi,[r12+0x28]
    // 0x6665bdf  mov rdx,rsi
    // 0x6665be8  nop
    // 0x6665be9  mov r15,rax
    // 0x6665bec  test rax,rax
    // 0x6665bef  je 0x66681d5
    // 0x6665bf5  mov rax,r15
    // 0x6665bf8  add r15,0x27
    // 0x6665bfc  and r15,0xFFFFFFFFFFFFFFE0
    // 0x6665c00  mov [r15-8],rax
    // 0x6665c04  jmp 0x6665d04
    // 0x6665c09  mov rcx,[rbp+0x3B0]
    // 0x6665c10  mov qword ptr [rbp+0x3B0],0
    // 0x6665c1b  movaps xmm0,[rbp+0x3A0]
    // 0x6665c22  xorps xmm1,xmm1
    // 0x6665c25  movaps [rbp+0x3A0],xmm1
    // 0x6665c2c  movups [rbp+0x2E0],xmm0
    // 0x6665c33  mov [rbp+0x2F0],rcx
    // 0x6665c3a  mov [rbp+0x320],al
    // 0x6665c40  mov [rbp+0x328],si
    // 0x6665c47  movaps xmm0,[rbp+0x50]
    // 0x6665c4b  movaps xmm1,[rbp+0x60]
    // 0x6665c4f  mov qword ptr [rbp+0x58],0
    // 0x6665c57  movups [rbp+0x330],xmm0
    // 0x6665c5e  xorps xmm0,xmm0
    // 0x6665c61  movaps [rbp+0x60],xmm0
    // 0x6665c65  movups [rbp+0x340],xmm1
    // 0x6665c6c  mov rax,[rbp+0x70]
    // 0x6665c70  mov [rbp+0x350],rax
    // 0x6665c77  mov byte ptr [rbp+0x368],0xFF
    // 0x6665c7e  movzx eax,byte ptr [rbp+0x88]
    // 0x6665c85  cmp rax,3
    // 0x6665c89  ja 0x6667964
    // 0x6665c8f  lea rcx,[rbp+0x358]
    // 0x6665c96  lea rdx,[0xF2BF48C]
    // 0x6665c9d  movsxd r8,[rdx+rax*4]
    // 0x6665ca1  add r8,rdx
    // 0x6665ca4  jmp r8
    // 0x6665ca7  mov rcx,[rbp+0x78]
    // 0x6665cab  mov [rbp+0x358],rcx
    // 0x6665cb2  jmp 0x666795e
    // 0x6665cb7  lea rdx,[rbp+0x78]
    // 0x6665cbb  movups xmm0,[rdx]
    // 0x6665cbe  movups [rcx],xmm0
    // 0x6665cc1  jmp 0x666795e
    // 0x6665cc6  movups [rcx],xmm0
    // 0x6665cc9  mov rcx,[rbp+0x80]
    // 0x6665cd0  test rcx,rcx
    // 0x6665cd3  je 0x666794a
    // 0x6665cd9  lock inc dword ptr [rcx+8]
    // 0x6665cdd  mov rcx,[rbp+0x80]
    // 0x6665ce4  jmp 0x666794c
    // 0x6665ce9  lea rsi,[r12+1]
    // 0x6665cee  mov rdx,rsi
    // 0x6665cf1  call qword ptr [0xF99FFA0]
    // 0x6665cf7  nop
    // 0x6665cf8  mov r15,rax
    // 0x6665cfb  test rax,rax
    // 0x6665cfe  je 0x66681e3
    // 0x6665d04  mov [rbp+0x3A0],r15
    // 0x6665d0b  mov [rbp+0x3B0],rbx
    // 0x6665d12  mov [rbp+0x3B8],r12
    // 0x6665d19  mov rcx,r15
    // 0x6665d1c  mov rdx,rdi
    // 0x6665d1f  mov r8,rbx
    // 0x6665d22  call 0xEEC6EC0
    // 0x6665d27  mov byte ptr [r15+rbx],0
    // 0x6665d2c  xorps xmm0,xmm0
    // 0x6665d2f  movaps [rbp+0x190],xmm0
    // 0x6665d36  mov qword ptr [rbp+0x1A0],1
    // 0x6665d41  mov qword ptr [rbp+0x1A8],0xF
    // 0x6665d4c  mov byte ptr [rbp+0x190],0x3C
    // 0x6665d53  lea rdi,[rbp+0x50]
    // 0x6665d57  lea r8,[rbp+0x190]
    // 0x6665d5e  lea r9,[rbp+0x3A0]
    // 0x6665d65  mov rcx,rdi
    // 0x6665d68  call 0x11D1F0
    // 0x6665d6d  nop
    // 0x6665d6e  mov rax,[rbp+0x60]
    // 0x6665d72  mov rcx,[rbp+0x68]
    // 0x6665d76  mov rdx,rcx
    // 0x6665d79  sub rdx,rax
    // 0x6665d7c  cmp rdx,2
    // 0x6665d80  mov r12,[rbp+0x508]
    // 0x6665d87  jae short 0x6665dad
    // 0x6665d89  mov qword ptr [rsp+0x20],2
    // 0x6665d92  lea r9,[0xF8407B6]
    // 0x6665d99  lea rcx,[rbp+0x50]
    // 0x6665d9d  mov edx,2
    // 0x6665da2  call 0xA0850
    // 0x6665da7  nop
    // 0x6665da8  mov rdi,rax
    // 0x6665dab  jmp short 0x6665dcd
    // 0x6665dad  lea rdx,[rax+2]
    // 0x6665db1  mov [rbp+0x60],rdx
    // 0x6665db5  mov rdx,rdi
    // 0x6665db8  cmp rcx,0x10
    // 0x6665dbc  jb short 0x6665dc2
    // 0x6665dbe  mov rdx,[rbp+0x50]
    // 0x6665dc2  mov word ptr [rdx+rax],0x203E
    // 0x6665dc8  mov byte ptr [rdx+rax+2],0
    // 0x6665dcd  movups xmm0,[rdi]
    // 0x6665dd0  movups xmm1,[rdi+0x10]
    // 0x6665dd4  movaps [rbp+0xF0],xmm1
    // 0x6665ddb  movaps [rbp+0xE0],xmm0
    // 0x6665de2  mov qword ptr [rdi+0x10],0
    // 0x6665dea  mov qword ptr [rdi+0x18],0xF
    // 0x6665df2  mov byte ptr [rdi],0
    // 0x6665df5  lea rcx,[rbp+0x4E0]
    // 0x6665dfc  lea r8,[rbp+0xE0]
    // 0x6665e03  lea r9,[rbp+0x400]
    // 0x6665e0a  call 0x11D1F0
    // 0x6665e0f  nop
    // 0x6665e10  mov rax,[rbp+0xF8]
    // 0x6665e17  cmp rax,0x10
    // 0x6665e1b  jb short 0x6665e55
    // 0x6665e1d  mov rcx,[rbp+0xE0]
    // 0x6665e24  lea rdx,[rax+1]
    // 0x6665e28  cmp rdx,0x1000
    // 0x6665e2f  jb short 0x6665e50
    // 0x6665e31  mov r8,[rcx-8]
    // 0x6665e35  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x6665e39  sub rcx,r8
    // 0x6665e3c  cmp rcx,0x20
    // 0x6665e40  jae 0x6668219
    // 0x6665e46  add rax,0x28
    // 0x6665e4a  mov rdx,rax
    // 0x6665e4d  mov rcx,r8
    // 0x6665e50  call 0xE935700
    // 0x6665e55  mov qword ptr [rbp+0xF0],0
    // 0x6665e60  mov qword ptr [rbp+0xF8],0xF
    // 0x6665e6b  mov byte ptr [rbp+0xE0],0
    // 0x6665e72  mov rax,[rbp+0x68]
    // 0x6665e76  cmp rax,0x10
    // 0x6665e7a  jb short 0x6665eb1
    // 0x6665e7c  mov rcx,[rbp+0x50]
    // 0x6665e80  lea rdx,[rax+1]
    // 0x6665e84  cmp rdx,0x1000
    // 0x6665e8b  jb short 0x6665eac
    // 0x6665e8d  mov r8,[rcx-8]
    // 0x6665e91  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x6665e95  sub rcx,r8
    // 0x6665e98  cmp rcx,0x20
    // 0x6665e9c  jae 0x6668219
    // 0x6665ea2  add rax,0x28
    // 0x6665ea6  mov rdx,rax
    // 0x6665ea9  mov rcx,r8
    // 0x6665eac  call 0xE935700
    // 0x6665eb1  mov qword ptr [rbp+0x60],0
    // 0x6665eb9  mov qword ptr [rbp+0x68],0xF
    // 0x6665ec1  mov byte ptr [rbp+0x50],0
    // 0x6665ec5  mov rax,[rbp+0x1A8]
    // 0x6665ecc  cmp rax,0x10
    // 0x6665ed0  jb short 0x6665f0a
    // 0x6665ed2  mov rcx,[rbp+0x190]
    // 0x6665ed9  lea rdx,[rax+1]
    // 0x6665edd  cmp rdx,0x1000
    // 0x6665ee4  jb short 0x6665f05
    // 0x6665ee6  mov r8,[rcx-8]
    // 0x6665eea  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x6665eee  sub rcx,r8
    // 0x6665ef1  cmp rcx,0x20
    // 0x6665ef5  jae 0x6668219
    // 0x6665efb  add rax,0x28
    // 0x6665eff  mov rdx,rax
    // 0x6665f02  mov rcx,r8
    // 0x6665f05  call 0xE935700
    // 0x6665f0a  mov rax,[rbp+0x3B8]
    // 0x6665f11  cmp rax,0x10
    // 0x6665f15  jb short 0x6665f4f
    // 0x6665f17  mov rcx,[rbp+0x3A0]
    // 0x6665f1e  lea rdx,[rax+1]
    // 0x6665f22  cmp rdx,0x1000
    // 0x6665f29  jb short 0x6665f4a
    // 0x6665f2b  mov r8,[rcx-8]
    // 0x6665f2f  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x6665f33  sub rcx,r8
    // 0x6665f36  cmp rcx,0x20
    // 0x6665f3a  jae 0x6668219
    // 0x6665f40  add rax,0x28
    // 0x6665f44  mov rdx,rax
    // 0x6665f47  mov rcx,r8
    // 0x6665f4a  call 0xE935700
    // 0x6665f4f  mov rax,[rbp+0x418]
    // 0x6665f56  cmp rax,0x10
    // 0x6665f5a  jb short 0x6665f94
    // 0x6665f5c  mov rcx,[rbp+0x400]
    // 0x6665f63  lea rdx,[rax+1]
    // 0x6665f67  cmp rdx,0x1000
    // 0x6665f6e  jb short 0x6665f8f
    // 0x6665f70  mov r8,[rcx-8]
    // 0x6665f74  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x6665f78  sub rcx,r8
    // 0x6665f7b  cmp rcx,0x20
    // 0x6665f7f  jae 0x6668219
    // 0x6665f85  add rax,0x28
    // 0x6665f89  mov rdx,rax
    // 0x6665f8c  mov rcx,r8
    // 0x6665f8f  call 0xE935700
    // 0x6665f94  mov rax,[rbp+0x4F8]
    // 0x6665f9b  cmp rax,0x10
    // 0x6665f9f  jb short 0x6665fd9
    // 0x6665fa1  mov rcx,[rbp+0x4E0]
    // 0x6665fa8  lea rdx,[rax+1]
    // 0x6665fac  cmp rdx,0x1000
    // 0x6665fb3  jb short 0x6665fd4
    // 0x6665fb5  mov r8,[rcx-8]
    // 0x6665fb9  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x6665fbd  sub rcx,r8
    // 0x6665fc0  cmp rcx,0x20
    // 0x6665fc4  jae 0x6668219
    // 0x6665fca  add rax,0x28
    // 0x6665fce  mov rdx,rax
    // 0x6665fd1  mov rcx,r8
    // 0x6665fd4  call 0xE935700
    // 0x6665fd9  xor eax,eax
    // 0x6665fdb  xor edi,edi
    // 0x6665fdd  jmp 0x666629b
    // 0x6665fe2  shr rdx,2
    // 0x6665fe6  inc rdx
    // 0x6665fe9  mov rax,rdx
    // 0x6665fec  and rax,0xFFFFFFFFFFFFFFFE
    // 0x6665ff0  lea rsi,[rbp+0x1E0]
    // 0x6665ff7  xor ecx,ecx
    // 0x6665ff9  lea rcx,[rcx+rcx*2]
    // 0x6665ffd  movzx r8d,word ptr [rsi+4]
    // 0x6666002  mov [rdi+rcx*2+4],r8w
    // 0x6666008  mov r8d,[rsi]
    // 0x666600b  mov [rdi+rcx*2],r8d
    // 0x666600f  mov rcx,[rdi+0x78]
    // 0x6666013  inc rcx
    // 0x6666016  mov [rdi+0x78],rcx
    // 0x666601a  lea rcx,[rcx+rcx*2]
    // 0x666601e  movzx r8d,word ptr [rsi+0xA]
    // 0x6666023  mov [rdi+rcx*2+4],r8w
    // 0x6666029  mov r8d,[rsi+6]
    // 0x666602d  mov [rdi+rcx*2],r8d
    // 0x6666031  mov rcx,[rdi+0x78]
    // 0x6666035  inc rcx
    // 0x6666038  mov [rdi+0x78],rcx
    // 0x666603c  add rsi,0xC
    // 0x6666040  add rax,0xFFFFFFFFFFFFFFFE
    // 0x6666044  jne short 0x6665ff9
    // 0x6666046  test dl,1
    // 0x6666049  je short 0x6666061
    // 0x666604b  lea rax,[rcx+rcx*2]
    // 0x666604f  movzx ecx,word ptr [rsi+4]
    // 0x6666053  mov [rdi+rax*2+4],cx
    // 0x6666058  mov ecx,[rsi]
    // 0x666605a  mov [rdi+rax*2],ecx
    // 0x666605d  inc qword ptr [rdi+0x78]
    // 0x6666061  mov qword ptr [rbp+0x258],0
    // 0x666606c  movzx eax,word ptr [rbp+0x260]
    // 0x6666073  mov [rdi+0x80],ax
    // 0x666607a  mov eax,[rbp+0x268]
    // 0x6666080  mov [rdi+0x88],eax
    // 0x6666086  mov rax,[rbp+0x280]
    // 0x666608d  mov qword ptr [rbp+0x280],0
    // 0x6666098  movups xmm1,[rbp+0x270]
    // 0x666609f  xorps xmm0,xmm0
    // 0x66660a2  movups [rbp+0x270],xmm0
    // 0x66660a9  movups [rdi+0x90],xmm1
    // 0x66660b0  mov [rdi+0xA0],rax
    // 0x66660b7  mov [rbp+0x408],rdi
    // 0x66660be  mov rdi,[rbp+0xE8]
    // 0x66660c5  test rdi,rdi
    // 0x66660c8  je short 0x66660ed
    // 0x66660ca  mov rax,[rbp+0xE0]
    // 0x66660d1  lock inc dword ptr [rdi+0xC]
    // 0x66660d5  lea rcx,[0xF0F9C50]
    // 0x66660dc  mov [r15],rcx
    // 0x66660df  mov [r15+8],rax
    // 0x66660e3  mov [r15+0x10],rdi
    // 0x66660e7  lock inc dword ptr [rdi+0xC]
    // 0x66660eb  jmp short 0x66660fc
    // 0x66660ed  lea rax,[0xF0F9C50]
    // 0x66660f4  mov [r15],rax
    // 0x66660f7  movups [r15+8],xmm0
    // 0x66660fc  lea rsi,[rbx+0x9B0]
    // 0x6666103  xorps xmm6,xmm6
    // 0x6666106  movups [r15+0x18],xmm6
    // 0x666610b  mov rax,[rbp+0x400]
    // 0x6666112  test rax,rax
    // 0x6666115  je short 0x6666137
    // 0x6666117  mov rdx,r15
    // 0x666611a  add rdx,0x18
    // 0x666611e  mov rax,[rax]
    // 0x6666121  lea rcx,[rbp+0x400]
    // 0x6666128  call qword ptr [0xF99FFA0]
    // 0x666612e  mov rax,[rbp+0x400]
    // 0x6666135  jmp short 0x6666139
    // 0x6666137  xor eax,eax
    // 0x6666139  mov qword ptr [rbp+0x400],0
    // 0x6666144  mov [r15+0x18],rax
    // 0x6666148  movups [r15+0x58],xmm6
    // 0x666614d  movups [r15+0x68],xmm6
    // 0x6666152  movups [r15+0x78],xmm6
    // 0x6666157  mov qword ptr [r15+0x88],0
    // 0x6666162  mov qword ptr [r15+0x90],0xF
    // 0x666616d  movups [r15+0x98],xmm6
    // 0x6666175  movups [r15+0xA8],xmm6
    // 0x666617d  movups [r15+0xB8],xmm6
    // 0x6666185  movups [r15+0xC8],xmm6
    // 0x666618d  movups [r15+0xD8],xmm6
    // 0x6666195  movups [r15+0xE8],xmm6
    // 0x666619d  movups [r15+0xF8],xmm6
    // 0x66661a5  movups [r15+0x108],xmm6
    // 0x66661ad  mov qword ptr [r15+0x118],0
    // 0x66661b8  mov [r15+0x120],rsi
    // 0x66661bf  test rdi,rdi
    // 0x66661c2  je short 0x66661da
    // 0x66661c4  lock dec dword ptr [rdi+0xC]
    // 0x66661c8  jne short 0x66661da
    // 0x66661ca  mov rax,[rdi]
    // 0x66661cd  mov rax,[rax+8]
    // 0x66661d1  mov rcx,rdi
    // 0x66661d4  call qword ptr [0xF99FFA0]
    // 0x66661da  add rbx,0x788
    // 0x66661e1  mov rax,[rbp+0x400]
    // 0x66661e8  test rax,rax
    // 0x66661eb  je short 0x66661fe
    // 0x66661ed  mov rax,[rax+8]
    // 0x66661f1  lea rcx,[rbp+0x400]
    // 0x66661f8  call qword ptr [0xF99FFA0]
    // 0x66661fe  mov [rbp+0x400],r15
    // 0x6666205  lea rdx,[rbp+0xE0]
    // 0x666620c  mov rcx,rbx
    // 0x666620f  call 0xA77BE0
    // 0x6666214  nop
    // 0x6666215  lea rdx,[rbp+0xE0]
    // 0x666621c  lea r8,[rbp+0x400]
    // 0x6666223  mov rcx,rbx
    // 0x6666226  call 0x1771500
    // 0x666622b  nop
    // 0x666622c  mov rcx,[rbp+0x400]
    // 0x6666233  test rcx,rcx
    // 0x6666236  je short 0x6666249
    // 0x6666238  mov rax,[rcx]
    // 0x666623b  mov rax,[rax]
    // 0x666623e  mov edx,1
    // 0x6666243  call qword ptr [0xF99FFA0]
    // 0x6666249  mov rdi,[rbp+0xE0]
    // 0x6666250  test rdi,rdi
    // 0x6666253  je short 0x6666262
    // 0x6666255  mov byte ptr [rdi+0x10],1
    // 0x6666259  mov rax,[rbp+0xE8]
    // 0x6666260  jmp short 0x666629b
    // 0x6666262  mov rsi,[rbp+0xE8]
    // 0x6666269  test rsi,rsi
    // 0x666626c  je short 0x6666299
    // 0x666626e  lock dec dword ptr [rsi+8]
    // 0x6666272  jne short 0x6666299
    // 0x6666274  mov rax,[rsi]
    // 0x6666277  mov rax,[rax]
    // 0x666627a  mov rcx,rsi
    // 0x666627d  call qword ptr [0xF99FFA0]
    // 0x6666283  lock dec dword ptr [rsi+0xC]
    // 0x6666287  jne short 0x6666299
    // 0x6666289  mov rax,[rsi]
    // 0x666628c  mov rax,[rax+8]
    // 0x6666290  mov rcx,rsi
    // 0x6666293  call qword ptr [0xF99FFA0]
    // 0x6666299  xor eax,eax
    // 0x666629b  mov [rbp+0x170],rdi
    // 0x66662a2  mov [rbp+0x178],rax
    // 0x66662a9  mov rcx,[rbp+0x270]
    // 0x66662b0  test rcx,rcx
    // 0x66662b3  je short 0x66662e9
    // 0x66662b5  mov rdx,[rbp+0x280]
    // 0x66662bc  sub rdx,rcx
    // 0x66662bf  cmp rdx,0x1000
    // 0x66662c6  jb short 0x66662e4
    // 0x66662c8  mov rax,[rcx-8]
    // 0x66662cc  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x66662d0  sub rcx,rax
    // 0x66662d3  cmp rcx,0x20
    // 0x66662d7  jae 0x6668219
    // 0x66662dd  add rdx,0x27
    // 0x66662e1  mov rcx,rax
    // 0x66662e4  call 0xE935700
    // 0x66662e9  mov rdx,[rbp+0x520]
    // 0x66662f0  mov rax,[rdx+0x18]
    // 0x66662f4  mov rcx,rax
    // 0x66662f7  shr rcx,0x20
    // 0x66662fb  jne 0x66683b1
    // 0x6666301  mov rdi,[rdx+0x20]
    // 0x6666305  mov rbx,[r14+0x10]
    // 0x6666309  mov [rbp+0x4E0],eax
    // 0x666630f  xorps xmm0,xmm0
    // 0x6666312  movups [rbp+0x4E8],xmm0
    // 0x6666319  mov qword ptr [rbp+0x4F8],0
    // 0x6666324  test rax,rax
    // 0x6666327  je 0x66663ce
    // 0x666632d  lea r15,[rax+rax]
    // 0x6666331  mov rsi,r13
    // 0x6666334  cmp rax,0x800
    // 0x666633a  jb short 0x6666379
    // 0x666633c  lea r13,[r15+0x27]
    // 0x6666340  mov rcx,[0x1233E1A8]
    // 0x6666347  mov rax,[rcx]
    // 0x666634a  mov rax,[rax+8]
    // 0x666634e  mov rdx,r13
    // 0x6666351  call qword ptr [0xF99FFA0]
    // 0x6666357  nop
    // 0x6666358  mov r12,rax
    // 0x666635b  test rax,rax
    // 0x666635e  je 0x66681b6
    // 0x6666364  mov rax,r12
    // 0x6666367  add r12,0x27
    // 0x666636b  and r12,0xFFFFFFFFFFFFFFE0
    // 0x666636f  mov [r12-8],rax
    // 0x6666374  mov r13,rsi
    // 0x6666377  jmp short 0x66663a0
    // 0x6666379  mov rcx,[0x1233E1A8]
    // 0x6666380  mov rax,[rcx]
    // 0x6666383  mov rax,[rax+8]
    // 0x6666387  mov rdx,r15
    // 0x666638a  call qword ptr [0xF99FFA0]
    // 0x6666390  nop
    // 0x6666391  mov r12,rax
    // 0x6666394  test rax,rax
    // 0x6666397  mov r13,rsi
    // 0x666639a  je 0x66681c4
    // 0x66663a0  mov [rbp+0x4E8],r12
    // 0x66663a7  lea rsi,[r12+r15]
    // 0x66663ab  mov [rbp+0x4F8],rsi
    // 0x66663b2  mov rcx,r12
    // 0x66663b5  mov rdx,rdi
    // 0x66663b8  mov r8,r15
    // 0x66663bb  call 0xEEC6DE0
    // 0x66663c0  mov [rbp+0x4F0],rsi
    // 0x66663c7  mov r12,[rbp+0x508]
    // 0x66663ce  cmp byte ptr [rbx+0x780],0
    // 0x66663d5  je 0x666648a
    // 0x66663db  mov qword ptr [rbp+0x1E8],0
    // 0x66663e6  mov rcx,[0x1233E1A8]
    // 0x66663ed  mov rax,[rcx]
    // 0x66663f0  mov rax,[rax+8]
    // 0x66663f4  mov edx,0x20
    // 0x66663f9  call qword ptr [0xF99FFA0]
    // 0x66663ff  nop
    // 0x6666400  mov rdi,rax
    // 0x6666403  test rax,rax
    // 0x6666406  je 0x6668117
    // 0x666640c  mov [rbp+0x1E0],rdi
    // 0x6666413  mov qword ptr [rbp+0x1F0],0x13
    // 0x666641e  mov qword ptr [rbp+0x1F8],0x1F
    // 0x6666429  mov eax,[0xF58B3C5]
    // 0x666642f  mov [rdi+0xF],eax
    // 0x6666432  movups xmm0,[0xF58B3B6]
    // 0x6666439  movups [rdi],xmm0
    // 0x666643c  mov byte ptr [rdi+0x13],0
    // 0x6666440  lea rcx,[0x123BB218]
    // 0x6666447  lea rdx,[0x1287EBE0]
    // 0x666644e  call 0xEEC6E70
    // 0x6666453  mov rdi,rax
    // 0x6666456  xorps xmm0,xmm0
    // 0x6666459  movaps [rbp+0x50],xmm0
    // 0x666645d  mov rcx,rax
    // 0x6666460  call 0xEEC7570
    // 0x6666465  test rax,rax
    // 0x6666468  js 0x6668461
    // 0x666646e  mov rbx,rax
    // 0x6666471  cmp rax,0x10
    // 0x6666475  jae 0x6666640
    // 0x666647b  lea r15,[rbp+0x50]
    // 0x666647f  mov r12d,0xF
    // 0x6666485  jmp 0x66666b7
    // 0x666648a  xorps xmm0,xmm0
    // 0x666648d  movaps [rbp+0x400],xmm0
    // 0x6666494  mov rcx,[0x1233E1A8]
    // 0x666649b  mov rax,[rcx]
    // 0x666649e  mov rax,[rax+8]
    // 0x66664a2  mov edx,0x30
    // 0x66664a7  call qword ptr [0xF99FFA0]
    // 0x66664ad  nop
    // 0x66664ae  mov rsi,rax
    // 0x66664b1  test rax,rax
    // 0x66664b4  je 0x6668167
    // 0x66664ba  mov rax,0x100000001
    // 0x66664c4  mov [rsi+8],rax
    // 0x66664c8  lea rax,[0xF0F9C60]
    // 0x66664cf  mov [rsi],rax
    // 0x66664d2  mov rax,rsi
    // 0x66664d5  add rax,0x10
    // 0x66664d9  mov [rbp+0x510],rax
    // 0x66664e0  xorps xmm0,xmm0
    // 0x66664e3  movups [rsi+0x10],xmm0
    // 0x66664e7  mov [rbp+0x518],rsi
    // 0x66664ee  mov byte ptr [rsi+0x20],0
    // 0x66664f2  mov rcx,[0x1233E1A8]
    // 0x66664f9  mov rax,[rcx]
    // 0x66664fc  mov rax,[rax+8]
    // 0x6666500  mov edx,0x18
    // 0x6666505  call qword ptr [0xF99FFA0]
    // 0x666650b  nop
    // 0x666650c  mov rdi,rax
    // 0x666650f  test rax,rax
    // 0x6666512  je 0x6668177
    // 0x6666518  mov byte ptr [rdi+2],0
    // 0x666651c  mov qword ptr [rdi+0x10],0
    // 0x6666524  mov qword ptr [rdi+4],0
    // 0x666652c  mov byte ptr [rdi+0xC],0
    // 0x6666530  mov word ptr [rdi],0xFFFF
    // 0x6666535  mov rax,[rbp+0x518]
    // 0x666653c  mov [rax+0x28],rdi
    // 0x6666540  mov rcx,[rbp+0x510]
    // 0x6666547  mov [rbp+0x400],rcx
    // 0x666654e  mov rdi,[rbp+0x408]
    // 0x6666555  mov [rbp+0x408],rax
    // 0x666655c  test rdi,rdi
    // 0x666655f  je short 0x666658c
    // 0x6666561  lock dec dword ptr [rdi+8]
    // 0x6666565  jne short 0x666658c
    // 0x6666567  mov rax,[rdi]
    // 0x666656a  mov rax,[rax]
    // 0x666656d  mov rcx,rdi
    // 0x6666570  call qword ptr [0xF99FFA0]
    // 0x6666576  lock dec dword ptr [rdi+0xC]
    // 0x666657a  jne short 0x666658c
    // 0x666657c  mov rax,[rdi]
    // 0x666657f  mov rax,[rax+8]
    // 0x6666583  mov rcx,rdi
    // 0x6666586  call qword ptr [0xF99FFA0]
    // 0x666658c  mov rcx,[0x1233E1A8]
    // 0x6666593  mov rax,[rcx]
    // 0x6666596  mov rax,[rax+8]
    // 0x666659a  mov edx,0xA0
    // 0x666659f  call qword ptr [0xF99FFA0]
    // 0x66665a5  nop
    // 0x66665a6  mov rdi,rax
    // 0x66665a9  test rax,rax
    // 0x66665ac  je 0x6668187
    // 0x66665b2  mov qword ptr [rbp+0x1E8],0
    // 0x66665bd  lea rax,[0xF2BEE88]
    // 0x66665c4  mov [rbp+0x1E0],rax
    // 0x66665cb  mov eax,[rbp+0x4E0]
    // 0x66665d1  mov [rbp+0x1E8],eax
    // 0x66665d7  mov rax,[rbp+0x4F8]
    // 0x66665de  mov qword ptr [rbp+0x4F8],0
    // 0x66665e9  movups xmm1,[rbp+0x4E8]
    // 0x66665f0  xorps xmm0,xmm0
    // 0x66665f3  movups [rbp+0x4E8],xmm0
    // 0x66665fa  movups [rbp+0x1F0],xmm1
    // 0x6666601  mov [rbp+0x200],rax
    // 0x6666608  mov r15,[rbp+0x408]
    // 0x666660f  lea rax,[0xF0F9C80]
    // 0x6666616  test r15,r15
    // 0x6666619  je 0x66669A0
    // 0x666661f  mov rcx,[rbp+0x400]
    // 0x6666626  lock inc dword ptr [r15+0xC]
    // 0x666662b  mov [rdi],rax
    // 0x666662e  mov [rdi+8],rcx
    // 0x6666632  mov [rdi+0x10],r15
    // 0x6666636  lock inc dword ptr [r15+0xC]
    // 0x666663b  jmp 0x66669A7
    // 0x6666640  mov rdx,rbx
    // 0x6666643  or rdx,0xF
    // 0x6666647  cmp rdx,0x17
    // 0x666664b  mov r12d,0x16
    // 0x6666651  cmovae r12,rdx
    // 0x6666655  mov rcx,[0x1233E1A8]
    // 0x666665c  mov rax,[rcx]
    // 0x666665f  mov rax,[rax+8]
    // 0x6666663  cmp rdx,0xFFF
    // 0x666666a  jb short 0x6666698
    // 0x666666c  lea rsi,[r12+0x28]
    // 0x6666671  mov rdx,rsi
    // 0x6666674  call qword ptr [0xF99FFA0]
    // 0x666667a  nop
    // 0x666667b  mov r15,rax
    // 0x666667e  test rax,rax
    // 0x6666681  je 0x66681F4
    // 0x6666687  mov rax,r15
    // 0x666668a  add r15,0x27
    // 0x666668e  and r15,0xFFFFFFFFFFFFFFE0
    // 0x6666692  mov [r15-8],rax
    // 0x6666696  jmp short 0x66666B3
    // 0x6666698  lea rsi,[r12+1]
    // 0x666669d  mov rdx,rsi
    // 0x66666a0  call qword ptr [0xF99FFA0]
    // 0x66666a6  nop
    // 0x66666a7  mov r15,rax
    // 0x66666aa  test rax,rax
    // 0x66666ad  je 0x6668202
    // 0x66666b3  mov [rbp+0x50],r15
    // 0x66666b7  mov [rbp+0x60],rbx
    // 0x66666bb  mov [rbp+0x68],r12
    // 0x66666bf  mov rcx,r15
    // 0x66666c2  mov rdx,rdi
    // 0x66666c5  mov r8,rbx
    // 0x66666c8  call 0xEEC6EC0
    // 0x66666cd  mov byte ptr [r15+rbx],0
    // 0x66666d2  xorps xmm0,xmm0
    // 0x66666d5  movaps [rbp+0x3A0],xmm0
    // 0x66666dc  mov qword ptr [rbp+0x3B0],1
    // 0x66666e7  mov qword ptr [rbp+0x3B8],0xF
    // 0x66666f2  mov byte ptr [rbp+0x3A0],0x3C
    // 0x66666f9  lea rdi,[rbp+0xE0]
    // 0x6666700  lea r8,[rbp+0x3A0]
    // 0x6666707  lea r9,[rbp+0x50]
    // 0x666670b  mov rcx,rdi
    // 0x666670e  call 0x11D1F0
    // 0x6666713  nop
    // 0x6666714  mov rax,[rbp+0xF0]
    // 0x666671b  mov rcx,[rbp+0xF8]
    // 0x6666722  mov rdx,rcx
    // 0x6666725  sub rdx,rax
    // 0x6666728  cmp rdx,2
    // 0x666672c  mov r12,[rbp+0x508]
    // 0x6666733  jae short 0x666675C
    // 0x6666735  mov qword ptr [rsp+0x20],2
    // 0x666673e  lea r9,[0xF8407B6]
    // 0x6666745  lea rcx,[rbp+0xE0]
    // 0x666674c  mov edx,2
    // 0x6666751  call 0xA0850
    // 0x6666756  nop
    // 0x6666757  mov rdi,rax
    // 0x666675a  jmp short 0x6666782
    // 0x666675c  lea rdx,[rax+2]
    // 0x6666760  mov [rbp+0xF0],rdx
    // 0x6666767  mov rdx,rdi
    // 0x666676a  cmp rcx,0x10
    // 0x666676e  jb short 0x6666777
    // 0x6666770  mov rdx,[rbp+0xE0]
    // 0x6666777  mov word ptr [rdx+rax],0x203E
    // 0x666677d  mov byte ptr [rdx+rax+2],0
    // 0x6666782  movups xmm0,[rdi]
    // 0x6666785  movups xmm1,[rdi+0x10]
    // 0x6666789  movaps [rbp+0x410],xmm1
    // 0x6666790  movaps [rbp+0x400],xmm0
    // 0x6666797  mov qword ptr [rdi+0x10],0
    // 0x666679f  mov qword ptr [rdi+0x18],0xF
    // 0x66667a7  mov byte ptr [rdi],0
    // 0x66667aa  lea rcx,[rbp+0x190]
    // 0x66667b1  lea r8,[rbp+0x400]
    // 0x66667b8  lea r9,[rbp+0x1E0]
    // 0x66667bf  call 0x11D1F0
    // 0x66667c4  nop
    // 0x66667c5  mov rax,[rbp+0x418]
    // 0x66667cc  cmp rax,0x10
    // 0x66667d0  jb short 0x666680A
    // 0x66667d2  mov rcx,[rbp+0x400]
    // 0x66667d9  lea rdx,[rax+1]
    // 0x66667dd  cmp rdx,0x1000
    // 0x66667e4  jb short 0x6666805
    // 0x66667e6  mov r8,[rcx-8]
    // 0x66667ea  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x66667ee  sub rcx,r8
    // 0x66667f1  cmp rcx,0x20
    // 0x66667f5  jae 0x6668219
    // 0x66667fb  add rax,0x28
    // 0x66667ff  mov rdx,rax
    // 0x6666802  mov rcx,r8
    // 0x6666805  call 0xE935700
    // 0x666680a  mov qword ptr [rbp+0x410],0
    // 0x6666815  mov qword ptr [rbp+0x418],0xF
    // 0x6666820  mov byte ptr [rbp+0x400],0
    // 0x6666827  mov rax,[rbp+0xF8]
    // 0x666682e  cmp rax,0x10
    // 0x6666832  jb short 0x666686C
    // 0x6666834  mov rcx,[rbp+0xE0]
    // 0x666683b  lea rdx,[rax+1]
    // 0x666683f  cmp rdx,0x1000
    // 0x6666846  jb short 0x6666867
    // 0x6666848  mov r8,[rcx-8]
    // 0x666684c  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x6666850  sub rcx,r8
    // 0x6666853  cmp rcx,0x20
    // 0x6666857  jae 0x6668219
    // 0x666685d  add rax,0x28
    // 0x6666861  mov rdx,rax
    // 0x6666864  mov rcx,r8
    // 0x6666867  call 0xE935700
    // 0x666686c  mov qword ptr [rbp+0xF0],0
    // 0x6666877  mov qword ptr [rbp+0xF8],0xF
    // 0x6666882  mov byte ptr [rbp+0xE0],0
    // 0x6666889  mov rax,[rbp+0x3B8]
    // 0x6666890  cmp rax,0x10
    // 0x6666894  jb short 0x66668CE
    // 0x6666896  mov rcx,[rbp+0x3A0]
    // 0x666689d  lea rdx,[rax+1]
    // 0x66668a1  cmp rdx,0x1000
    // 0x66668a8  jb short 0x66668C9
    // 0x66668aa  mov r8,[rcx-8]
    // 0x66668ae  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x66668b2  sub rcx,r8
    // 0x66668b5  cmp rcx,0x20
    // 0x66668b9  jae 0x6668219
    // 0x66668bf  add rax,0x28
    // 0x66668c3  mov rdx,rax
    // 0x66668c6  mov rcx,r8
    // 0x66668c9  call 0xE935700
    // 0x66668ce  mov rax,[rbp+0x68]
    // 0x66668d2  cmp rax,0x10
    // 0x66668d6  jb short 0x666690D
    // 0x66668d8  mov rcx,[rbp+0x50]
    // 0x66668dc  lea rdx,[rax+1]
    // 0x66668e0  cmp rdx,0x1000
    // 0x66668e7  jb short 0x6666908
    // 0x66668e9  mov r8,[rcx-8]
    // 0x66668ed  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x66668f1  sub rcx,r8
    // 0x66668f4  cmp rcx,0x20
    // 0x66668f8  jae 0x6668219
    // 0x66668fe  add rax,0x28
    // 0x6666902  mov rdx,rax
    // 0x6666905  mov rcx,r8
    // 0x6666908  call 0xE935700
    // 0x666690d  mov rax,[rbp+0x1F8]
    // 0x6666914  cmp rax,0x10
    // 0x6666918  jb short 0x6666952
    // 0x666691a  mov rcx,[rbp+0x1E0]
    // 0x6666921  lea rdx,[rax+1]
    // 0x6666925  cmp rdx,0x1000
    // 0x666692c  jb short 0x666694D
    // 0x666692e  mov r8,[rcx-8]
    // 0x6666932  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x6666936  sub rcx,r8
    // 0x6666939  cmp rcx,0x20
    // 0x666693d  jae 0x6668219
    // 0x6666943  add rax,0x28
    // 0x6666947  mov rdx,rax
    // 0x666694a  mov rcx,r8
    // 0x666694d  call 0xE935700
    // 0x6666952  mov rax,[rbp+0x1A8]
    // 0x6666959  cmp rax,0x10
    // 0x666695d  jb short 0x6666997
    // 0x666695f  mov rcx,[rbp+0x190]
    // 0x6666966  lea rdx,[rax+1]
    // 0x666696a  cmp rdx,0x1000
    // 0x6666971  jb short 0x6666992
    // 0x6666973  mov r8,[rcx-8]
    // 0x6666977  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x666697b  sub rcx,r8
    // 0x666697e  cmp rcx,0x20
    // 0x6666982  jae 0x6668219
    // 0x6666988  add rax,0x28
    // 0x666698c  mov rdx,rax
    // 0x666698f  mov rcx,r8
    // 0x6666992  call 0xE935700
    // 0x6666997  xor eax,eax
    // 0x6666999  xor edi,edi
    // 0x666699b  jmp 0x6666AF8
    // 0x66669a0  mov [rdi],rax
    // 0x66669a3  movups [rdi+8],xmm0
    // 0x66669a7  lea rsi,[rbx+0x768]
    // 0x66669ae  xorps xmm6,xmm6
    // 0x66669b1  movups [rdi+0x18],xmm6
    // 0x66669b5  mov rax,[rbp+0x1E0]
    // 0x66669bc  test rax,rax
    // 0x66669bf  je short 0x66669E1
    // 0x66669c1  mov rdx,rdi
    // 0x66669c4  add rdx,0x18
    // 0x66669c8  mov rax,[rax]
    // 0x66669cb  lea rcx,[rbp+0x1E0]
    // 0x66669d2  call qword ptr [0xF99FFA0]
    // 0x66669d8  mov rax,[rbp+0x1E0]
    // 0x66669df  jmp short 0x66669E3
    // 0x66669e1  xor eax,eax
    // 0x66669e3  mov qword ptr [rbp+0x1E0],0
    // 0x66669ee  mov [rdi+0x18],rax
    // 0x66669f2  movups [rdi+0x58],xmm6
    // 0x66669f6  movups [rdi+0x68],xmm6
    // 0x66669fa  movups [rdi+0x78],xmm6
    // 0x66669fe  (bad)
    // 0x66669ff  mov dword ptr [rdi+0x88],0
    // 0x6666a09  mov qword ptr [rdi+0x90],0xF
    // 0x6666a14  mov [rdi+0x98],rsi
    // 0x6666a1b  test r15,r15
    // 0x6666a1e  je short 0x6666A37
    // 0x6666a20  lock dec dword ptr [r15+0xC]
    // 0x6666a25  jne short 0x6666A37
    // 0x6666a27  mov rax,[r15]
    // 0x6666a2a  mov rax,[rax+8]
    // 0x6666a2e  mov rcx,r15
    // 0x6666a31  call qword ptr [0xF99FFA0]
    // 0x6666a37  add rbx,0x540
    // 0x6666a3e  mov rax,[rbp+0x1E0]
    // 0x6666a45  test rax,rax
    // 0x6666a48  je short 0x6666A5B
    // 0x6666a4a  mov rax,[rax+8]
    // 0x6666a4e  lea rcx,[rbp+0x1E0]
    // 0x6666a55  call qword ptr [0xF99FFA0]
    // 0x6666a5b  mov [rbp+0x1E0],rdi
    // 0x6666a62  lea rdx,[rbp+0x400]
    // 0x6666a69  mov rcx,rbx
    // 0x6666a6c  call 0xA77BE0
    // 0x6666a71  nop
    // 0x6666a72  lea rdx,[rbp+0x400]
    // 0x6666a79  lea r8,[rbp+0x1E0]
    // 0x6666a80  mov rcx,rbx
    // 0x6666a83  call 0x1771500
    // 0x6666a88  nop
    // 0x6666a89  mov rcx,[rbp+0x1E0]
    // 0x6666a90  test rcx,rcx
    // 0x6666a93  je short 0x6666AA6
    // 0x6666a95  mov rax,[rcx]
    // 0x6666a98  mov rax,[rax]
    // 0x6666a9b  mov edx,1
    // 0x6666aa0  call qword ptr [0xF99FFA0]
    // 0x6666aa6  mov rdi,[rbp+0x400]
    // 0x6666aad  test rdi,rdi
    // 0x6666ab0  je short 0x6666ABF
    // 0x6666ab2  mov byte ptr [rdi+0x10],1
    // 0x6666ab6  mov rax,[rbp+0x408]
    // 0x6666abd  jmp short 0x6666AF8
    // 0x6666abf  mov rsi,[rbp+0x408]
    // 0x6666ac6  test rsi,rsi
    // 0x6666ac9  je short 0x6666AF6
    // 0x6666acb  lock dec dword ptr [rsi+8]
    // 0x6666acf  jne short 0x6666AF6
    // 0x6666ad1  mov rax,[rsi]
    // 0x6666ad4  mov rax,[rax]
    // 0x6666ad7  mov rcx,rsi
    // 0x6666ada  call qword ptr [0xF99FFA0]
    // 0x6666ae0  lock dec dword ptr [rsi+0xC]
    // 0x6666ae4  jne short 0x6666AF6
    // 0x6666ae6  mov rax,[rsi]
    // 0x6666ae9  mov rax,[rax+8]
    // 0x6666aed  mov rcx,rsi
    // 0x6666af0  call qword ptr [0xF99FFA0]
    // 0x6666af6  xor eax,eax
    // 0x6666af8  mov [rbp+0x180],rdi
    // 0x6666aff  mov [rbp+0x188],rax
    // 0x6666b06  mov rcx,[rbp+0x4E8]
    // 0x6666b0d  test rcx,rcx
    // 0x6666b10  je short 0x6666B46
    // 0x6666b12  mov rdx,[rbp+0x4F8]
    // 0x6666b19  sub rdx,rcx
    // 0x6666b1c  cmp rdx,0x1000
    // 0x6666b23  jb short 0x6666B41
    // 0x6666b25  mov rax,[rcx-8]
    // 0x6666b29  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x6666b2d  sub rcx,rax
    // 0x6666b30  cmp rcx,0x20
    // 0x6666b34  jae 0x6668219
    // 0x6666b3a  add rdx,0x27
    // 0x6666b3e  mov rcx,rax
    // 0x6666b41  call 0xE935700
    // 0x6666b46  mov rsi,[r14]
    // 0x6666b49  mov rax,[rbp+0x4D0]
    // 0x6666b50  xorps xmm0,xmm0
    // 0x6666b53  movaps [rbp+0x1E0],xmm0
    // 0x6666b5a  mov rcx,[rax+8]
    // 0x6666b5e  test rcx,rcx
    // 0x6666b61  je short 0x6666BAA
    // 0x6666b63  lock inc dword ptr [rcx+8]
    // 0x6666b67  mov rdi,[rbp+0x1E8]
    // 0x6666b6e  movups xmm0,[rax]
    // 0x6666b71  movaps [rbp+0x1E0],xmm0
    // 0x6666b78  test rdi,rdi
    // 0x6666b7b  je short 0x6666BBF
    // 0x6666b7d  lock dec dword ptr [rdi+8]
    // 0x6666b81  jne short 0x6666BBF
    // 0x6666b83  mov rax,[rdi]
    // 0x6666b86  mov rax,[rax]
    // 0x6666b89  mov rcx,rdi
    // 0x6666b8c  call qword ptr [0xF99FFA0]
    // 0x6666b92  lock dec dword ptr [rdi+0xC]
    // 0x6666b96  jne short 0x6666BBF
    // 0x6666b98  mov rax,[rdi]
    // 0x6666b9b  mov rax,[rax+8]
    // 0x6666b9f  mov rcx,rdi
    // 0x6666ba2  call qword ptr [0xF99FFA0]
    // 0x6666ba8  jmp short 0x6666BBF
    // 0x6666baa  mov rax,[rax]
    // 0x6666bad  mov [rbp+0x1E0],rax
    // 0x6666bb4  mov qword ptr [rbp+0x1E8],0
    // 0x6666bbf  mov rax,[rbp+0x1E0]
    // 0x6666bc6  mov rax,[rax+0x18]
    // 0x6666bca  mov rax,[rax]
    // 0x6666bcd  mov [rbp+0xE0],rax
    // 0x6666bd4  lea rcx,[rbp+0xE8]
    // 0x6666bdb  mov r8,[rsi]
    // 0x6666bde  mov rdx,[rax+0x170]
    // 0x6666be5  call 0xE86B370
    // 0x6666bea  nop
    // 0x6666beb  mov [rbp+0x160],rsi
    // 0x6666bf2  mov rdi,[rbp+0x1E8]
    // 0x6666bf9  test rdi,rdi
    // 0x6666bfc  je short 0x6666C29
    // 0x6666bfe  lock dec dword ptr [rdi+8]
    // 0x6666c02  jne short 0x6666C29
    // 0x6666c04  mov rax,[rdi]
    // 0x6666c07  mov rax,[rax]
    // 0x6666c0a  mov rcx,rdi
    // 0x6666c0d  call qword ptr [0xF99FFA0]
    // 0x6666c13  lock dec dword ptr [rdi+0xC]
    // 0x6666c17  jne short 0x6666C29
    // 0x6666c19  mov rax,[rdi]
    // 0x6666c1c  mov rax,[rax+8]
    // 0x6666c20  mov rcx,rdi
    // 0x6666c23  call qword ptr [0xF99FFA0]
    // 0x6666c29  mov eax,[0x129F8F60]
    // 0x6666c2f  mov ecx,[0x128767C8]
    // 0x6666c35  mov rdx,gs:[0x58]
    // 0x6666c3e  mov rcx,[rdx+rcx*8]
    // 0x6666c42  cmp eax,[rcx+4]
    // 0x6666c48  jg 0x66683DD
    return;
}

} // namespace framebuilder
} // namespace native
