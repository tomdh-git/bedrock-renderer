// LIFT 0x6664a00 size 0x3b10 1.26.62.01 sub_6664a00
// CHUNK 0x6666c4e..0x66678c7
#if 0
0x6666c6e  call 0x56D55E0
0x6666d74  call 0x66B2730
0x6666e19  call 0xBCABA00
0x6666e4c  call 0xE86B370
0x6666f53  call 0xE869FF0
0x666709f  call 0x5ABA5C0
0x66670f8  call 0x675F3B0
0x666712c  call qword ptr [0xF99FFA0]
0x6667146  call 0x675FB30
0x6667161  call qword ptr [0xF99FFA0]
0x66671a1  call qword ptr [0xF99FFA0]
0x66671d3  call 0xE869FF0
0x6667211  call 0x6760710
0x666722c  call qword ptr [0xF99FFA0]
0x6667261  call qword ptr [0xF99FFA0]
0x666730e  call 0x6760A80
0x6667329  call qword ptr [0xF99FFA0]
0x6667369  call qword ptr [0xF99FFA0]
0x66673ae  call 0x14DB710
0x66673c9  call qword ptr [0xF99FFA0]
0x66673f8  call qword ptr [0xF99FFA0]
0x666743e  call 0x1EF6F90
0x6667459  call qword ptr [0xF99FFA0]
0x6667492  call qword ptr [0xF99FFA0]
0x66674ca  call 0x6760E60
0x66674e5  call qword ptr [0xF99FFA0]
0x6667511  call qword ptr [0xF99FFA0]
0x66675cd  call qword ptr [0xF99FFA0]
0x666760b  call qword ptr [0xF99FFA0]
0x666763a  call 0xEEC6DE0
0x6667654  call 0x9BC830
0x6667675  call 0xEEC6DE0
0x66676bf  call 0xE935700
0x6667706  call qword ptr [0xF99FFA0]
0x6667743  call qword ptr [0xF99FFA0]
0x666776a  call 0xEEC6EC0
0x666778a  call 0x5ABA6D0
0x66677a5  call qword ptr [0xF99FFA0]
0x66677b3  call 0x66A65B0
0x66677fc  call 0xE935700
0x6667825  call qword ptr [0xF99FFA0]
0x666783b  call qword ptr [0xF99FFA0]
0x666789b  call qword ptr [0xF99FFA0]
0x66678b1  call qword ptr [0xF99FFA0]
0x66678bc  call 0x9BC830
#endif
#include "sub_6664a00_c02.h"
#include <cstdint>
#include <intrin.h>

namespace native { namespace framebuilder {
static inline void sub_6664a00_chunk_c02(ChunkState_6664a00_c02& s) {
    void* rbp=s.rbp; void* r13=s.r13; void* r14=s.r14; void* rbx=s.rbx; void* rsi=s.rsi; void* r12=s.r12; void* r15=s.r15; void* rdi=s.rdi;
    (void)rbp;(void)r13;(void)r14;(void)rbx;(void)rsi;(void)r12;(void)r15;(void)rdi;
    // 0x6666c4e  mov rsi,[rbp+0x520]
    // 0x6666c55  lea r9,[rsi+0x38]
    // 0x6666c59  lea r8,[0x129F8F58]
    // 0x6666c60  lea rdx,[rbp+0x1E0]
    // 0x6666c67  lea rcx,[rbp+0xE8]
    // 0x6666c6e  call 0x56D55E0
    // 0x6666c73  nop
    // 0x6666c74  mov rax,[rsi+0x28]
    // 0x6666c78  mov r15,[rsi+0x30]
    // 0x6666c7c  lea rax,[rax+rax*4]
    // 0x6666c80  lea rax,[r15+rax*8]
    // 0x6666c84  mov [rbp+0x518],rax
    // 0x6666c8b  lea rdi,[rbp+0x1E2]
    // 0x6666c92  lea rbx,[rbp+0x58]
    // 0x6666c96  xorps xmm6,xmm6
    // 0x6666c99  mov [rbp+0x28],r14
    // 0x6666c9d  mov [rbp+0x1D8],r13
    // 0x6666ca4  jmp short 0x6666CBF
    // 0x6666ca6  nop [rax+rax]
    // 0x6666cb0  add r15,0x28
    // 0x6666cb4  lea rdi,[rbp+0x1E2]
    // 0x6666cbb  lea rbx,[rbp+0x58]
    // 0x6666cbf  cmp r15,[rbp+0x518]
    // 0x6666cc6  je 0x66678C7
    // 0x6666ccc  movups xmm7,[r15]
    // 0x6666cd0  mov eax,[r15+0x10]
    // 0x6666cd4  mov ecx,[r15+0x14]
    // 0x6666cd8  movaps [rbp+0x4E0],xmm6
    // 0x6666cdf  mov rdx,[rbp+0x188]
    // 0x6666ce6  test rdx,rdx
    // 0x6666ce9  je short 0x6666D00
    // 0x6666ceb  lock inc dword ptr [rdx+8]
    // 0x6666cef  mov rdx,[rbp+0x188]
    // 0x6666cf6  jmp short 0x6666D02
    // 0x6666cf8  nop [rax+rax]
    // 0x6666d00  xor edx,edx
    // 0x6666d02  mov r8,[rbp+0x180]
    // 0x6666d09  mov [rbp+0x4E0],r8
    // 0x6666d10  mov [rbp+0x4E8],rdx
    // 0x6666d17  movaps [rbp+0x30],xmm6
    // 0x6666d1b  mov rdx,[rbp+0x178]
    // 0x6666d22  test rdx,rdx
    // 0x6666d25  je short 0x6666D40
    // 0x6666d27  lock inc dword ptr [rdx+8]
    // 0x6666d2b  mov rdx,[rbp+0x178]
    // 0x6666d32  jmp short 0x6666D42
    // 0x6666d34  nop [rax+rax]
    // 0x6666d40  xor edx,edx
    // 0x6666d42  mov r8,[rbp+0x170]
    // 0x6666d49  mov [rbp+0x30],r8
    // 0x6666d4d  mov [rbp+0x38],rdx
    // 0x6666d51  mov rdx,[r14]
    // 0x6666d54  mov [rsp+0x30],eax
    // 0x6666d58  mov [rsp+0x28],rcx
    // 0x6666d5d  mov [rsp+0x20],r12
    // 0x6666d62  lea rcx,[rbp+0x3A0]
    // 0x6666d69  lea r8,[rbp+0x30]
    // 0x6666d6d  lea r9,[rbp+0x4E0]
    // 0x6666d74  call 0x66B2730
    // 0x6666d79  nop
    // 0x6666d7a  mov rax,[rbp+0x128]
    // 0x6666d81  movzx r8d,word ptr [rbp+0x132]
    // 0x6666d89  mov ecx,r8d
    // 0x6666d8c  shl ecx,4
    // 0x6666d8f  lea rdx,[rcx+rcx*2]
    // 0x6666d93  mov rcx,rax
    // 0x6666d96  test r8,r8
    // 0x6666d99  je short 0x6666DD0
    // 0x6666d9b  mov r8,[0x129F8318]
    // 0x6666da2  mov r9,rdx
    // 0x6666da5  mov rcx,rax
    // 0x6666da8  nop [rax+rax]
    // 0x6666db0  mov r10,[rcx]
    // 0x6666db3  cmp [r10+0x28],r8
    // 0x6666db7  je short 0x6666DD0
    // 0x6666db9  add rcx,0x30
    // 0x6666dbd  add r9,0xFFFFFFFFFFFFFFD0
    // 0x6666dc1  jne short 0x6666DB0
    // 0x6666dc3  jmp short 0x6666E1F
    // 0x6666dc5  nop [rax+rax]
    // 0x6666dd0  add rdx,rax
    // 0x6666dd3  cmp rcx,rdx
    // 0x6666dd6  jae short 0x6666E1F
    // 0x6666dd8  lea r8,[r15+0x18]
    // 0x6666ddc  sub ecx,eax
    // 0x6666dde  shr ecx,4
    // 0x6666de1  imul eax,ecx,0xFFFFAAAB
    // 0x6666de7  mov [rbp+0x400],ax
    // 0x6666dee  mov byte ptr [rbp+0x402],1
    // 0x6666df5  mov byte ptr [rbp+0x1EC],0
    // 0x6666dfc  mov dword ptr [rsp+0x20],0
    // 0x6666e04  lea rcx,[rbp+0xE0]
    // 0x6666e0b  lea rdx,[rbp+0x400]
    // 0x6666e12  lea r9,[rbp+0x1E0]
    // 0x6666e19  call 0xBCABA00
    // 0x6666e1e  nop
    // 0x6666e1f  mov esi,[r13+0x3B0]
    // 0x6666e26  inc esi
    // 0x6666e28  mov [r13+0x3B0],si
    // 0x6666e30  mov rax,[rbp+0xE0]
    // 0x6666e37  mov r8,[rbp+0xE8]
    // 0x6666e3e  mov [rbp+0x50],rax
    // 0x6666e42  mov rcx,rbx
    // 0x6666e45  lea rdx,[rbp+0xE8]
    // 0x6666e4c  call 0xE86B370
    // 0x6666e51  nop
    // 0x6666e52  mov qword ptr [rbp+0xD0],0
    // 0x6666e5d  mov dword ptr [rbp+0x190],0x3F800000
    // 0x6666e67  lea rax,[rbp+0x194]
    // 0x6666e6e  movups [rax],xmm6
    // 0x6666e71  mov dword ptr [rbp+0x1A4],0x3F800000
    // 0x6666e7b  movups [rax+0x14],xmm6
    // 0x6666e7f  mov dword ptr [rbp+0x1B8],0x3F800000
    // 0x6666e89  movups [rax+0x28],xmm6
    // 0x6666e8d  mov dword ptr [rbp+0x1CC],0x3F800000
    // 0x6666e97  mov byte ptr [rbp+0x1D0],0
    // 0x6666e9e  mov [rbp+0x1E2],si
    // 0x6666ea5  mov rax,0x200000000
    // 0x6666eaf  mov [rbp+0x1E4],rax
    // 0x6666eb6  mov byte ptr [rbp+0x1EC],7
    // 0x6666ebd  mov dword ptr [rbp+0x1F0],0
    // 0x6666ec7  mov word ptr [rbp+0x1F4],0
    // 0x6666ed0  mov byte ptr [rbp+0x1F6],8
    // 0x6666ed7  mov dword ptr [rbp+0x1F8],0
    // 0x6666ee1  mov byte ptr [rbp+0x1FC],1
    // 0x6666ee8  movups [rbp+0x200],xmm7
    // 0x6666eef  mov dword ptr [rbp+0x210],0
    // 0x6666ef9  mov qword ptr [rbp+0x214],0
    // 0x6666f04  mov byte ptr [rbp+0x21C],8
    // 0x6666f0b  mov qword ptr [rbp+0x220],0
    // 0x6666f16  mov dword ptr [rbp+0x228],0
    // 0x6666f20  mov byte ptr [rbp+0x22C],8
    // 0x6666f27  mov qword ptr [rdi+0x54],0
    // 0x6666f2f  mov qword ptr [rdi+0x4E],0
    // 0x6666f37  mov byte ptr [rbp+0x23E],0xFF
    // 0x6666f3e  mov rax,[rbp+0x50]
    // 0x6666f42  mov [rbp+0x240],rax
    // 0x6666f49  lea rcx,[rbp+0x248]
    // 0x6666f50  mov rdx,rbx
    // 0x6666f53  call 0xE869FF0
    // 0x6666f58  nop
    // 0x6666f59  mov rax,[rbp+0xD0]
    // 0x6666f60  mov [rbp+0x2C0],rax
    // 0x6666f67  mov qword ptr [rbp+0xD0],0
    // 0x6666f72  mov dword ptr [rbp+0x2C8],0x3F800000
    // 0x6666f7c  movups [rdi+0xEA],xmm6
    // 0x6666f83  mov dword ptr [rbp+0x2DC],0x3F800000
    // 0x6666f8d  movups [rdi+0xFE],xmm6
    // 0x6666f94  mov dword ptr [rbp+0x2F0],0x3F800000
    // 0x6666f9e  movups [rdi+0x112],xmm6
    // 0x6666fa5  mov dword ptr [rbp+0x304],0x3F800000
    // 0x6666faf  mov byte ptr [rbp+0x308],0
    // 0x6666fb6  movaps xmm0,[rbp+0x3A0]
    // 0x6666fbd  movaps xmm1,[rbp+0x3B0]
    // 0x6666fc4  mov qword ptr [rbp+0x3A8],0
    // 0x6666fcf  movups [rbp+0x310],xmm0
    // 0x6666fd6  movaps [rbp+0x3B0],xmm6
    // 0x6666fdd  movups [rbp+0x320],xmm1
    // 0x6666fe4  mov rax,[rbp+0x3C0]
    // 0x6666feb  mov [rbp+0x330],rax
    // 0x6666ff2  mov byte ptr [rbp+0x348],0xFF
    // 0x6666ff9  movzx eax,byte ptr [rbp+0x3D8]
    // 0x6667000  cmp rax,3
    // 0x6667004  ja short 0x6667076
    // 0x6667006  lea rdx,[0xF2BF47C]
    // 0x666700d  movsxd rcx,[rdx+rax*4]
    // 0x6667011  add rcx,rdx
    // 0x6667014  jmp rcx
    // 0x6667016  mov rcx,[rbp+0x3C8]
    // 0x666701d  mov [rbp+0x338],rcx
    // 0x6667024  jmp short 0x6667070
    // 0x6667026  lea rcx,[rbp+0x3C8]
    // 0x666702d  movups xmm0,[rcx]
    // 0x6667030  movups [rdi+0x156],xmm0
    // 0x6667037  jmp short 0x6667070
    // 0x6667039  movups [rdi+0x156],xmm6
    // 0x6667040  mov rcx,[rbp+0x3D0]
    // 0x6667047  test rcx,rcx
    // 0x666704a  je short 0x6667059
    // 0x666704c  lock inc dword ptr [rcx+8]
    // 0x6667050  mov rcx,[rbp+0x3D0]
    // 0x6667057  jmp short 0x666705B
    // 0x6667059  xor ecx,ecx
    // 0x666705b  mov rdx,[rbp+0x3C8]
    // 0x6667062  mov [rbp+0x338],rdx
    // 0x6667069  mov [rbp+0x340],rcx
    // 0x6667070  mov [rbp+0x348],al
    // 0x6667076  lea rcx,[rbp+0x3C8]
    // 0x666707d  mov rax,[rcx+0x28]
    // 0x6667081  mov [rdi+0x17E],rax
    // 0x6667088  movups xmm0,[rcx+0x18]
    // 0x666708c  movups [rdi+0x16E],xmm0
    // 0x6667093  mov rcx,[r14+0x10]
    // 0x6667097  mov eax,0x9D0
    // 0x666709c  add rcx,rax
    // 0x666709f  call 0x5ABA5C0
    // 0x66670a4  nop
    // 0x66670a5  mov rbx,rax
    // 0x66670a8  lea rax,[rbp+0x408]
    // 0x66670af  movups [rax+0xB0],xmm6
    // 0x66670b6  movups [rax+0xA0],xmm6
    // 0x66670bd  movups [rax+0x90],xmm6
    // 0x66670c4  movups [rax+0x80],xmm6
    // 0x66670cb  movups [rax+0x70],xmm6
    // 0x66670cf  movups [rax+0x60],xmm6
    // 0x66670d3  movups [rax+0x50],xmm6
    // 0x66670d7  movups [rax+0x40],xmm6
    // 0x66670db  movups [rax+0x30],xmm6
    // 0x66670df  movups [rax+0x20],xmm6
    // 0x66670e3  movups [rax+0x10],xmm6
    // 0x66670e7  movups [rax],xmm6
    // 0x66670ea  lea rcx,[rbx+0x780]
    // 0x66670f1  lea rdx,[rbp+0x310]
    // 0x66670f8  call 0x675F3B0
    // 0x66670fd  nop
    // 0x66670fe  mov eax,[rbx+0x788]
    // 0x6667104  sub eax,[rbx+0x780]
    // 0x666710a  shr eax,3
    // 0x666710d  imul eax,0xFFFF8BA3
    // 0x6667113  dec eax
    // 0x6667115  mov [rbp+0x428],ax
    // 0x666711c  mov rcx,[0x1233E1B0]
    // 0x6667123  mov rax,[rcx]
    // 0x6667126  mov rax,[rax+0x10]
    // 0x666712a  mov dl,0x4A
    // 0x666712c  call qword ptr [0xF99FFA0]
    // 0x6667132  mov [rbp+0x520],al
    // 0x6667138  lea rcx,[rbx+0x648]
    // 0x666713f  lea rdx,[rbp+0x2C8]
    // 0x6667146  call 0x675FB30
    // 0x666714b  nop
    // 0x666714c  mov rcx,[0x1233E1B0]
    // 0x6667153  mov rax,[rcx]
    // 0x6667156  mov rax,[rax+0x10]
    // 0x666715a  movzx edx,byte ptr [rbp+0x520]
    // 0x6667161  call qword ptr [0xF99FFA0]
    // 0x6667167  nop
    // 0x6667168  mov qword ptr [rbp+0x400],0x2001000
    // 0x6667173  mov eax,[rbx+0x650]
    // 0x6667179  sub eax,[rbx+0x648]
    // 0x666717f  shr eax,3
    // 0x6667182  imul eax,0xFFFF8E39
    // 0x6667188  dec eax
    // 0x666718a  mov [rbp+0x442],ax
    // 0x6667191  mov rcx,[0x1233E1B0]
    // 0x6667198  mov rax,[rcx]
    // 0x666719b  mov rax,[rax+0x10]
    // 0x666719f  mov dl,0x4A
    // 0x66671a1  call qword ptr [0xF99FFA0]
    // 0x66671a7  nop
    // 0x66671a8  mov [rbp+0x520],al
    // 0x66671ae  mov rdi,[rbx+0x770]
    // 0x66671b5  cmp rdi,[rbx+0x778]
    // 0x66671bc  je short 0x6667200
    // 0x66671be  mov rax,[rbp+0x240]
    // 0x66671c5  mov [rdi],rax
    // 0x66671c8  lea rcx,[rdi+8]
    // 0x66671cc  lea rdx,[rbp+0x248]
    // 0x66671d3  call 0xE869FF0
    // 0x66671d8  nop
    // 0x66671d9  mov rax,[rbp+0x2C0]
    // 0x66671e0  mov [rdi+0x80],rax
    // 0x66671e7  mov qword ptr [rbp+0x2C0],0
    // 0x66671f2  add qword ptr [rbx+0x770],0x88
    // 0x66671fd  jmp short 0x6667217
    // 0x66671ff  nop
    // 0x6667200  lea rcx,[rbx+0x768]
    // 0x6667207  mov rdx,rdi
    // 0x666720a  lea r8,[rbp+0x240]
    // 0x6667211  call 0x6760710
    // 0x6667216  nop
    // 0x6667217  mov rcx,[0x1233E1B0]
    // 0x666721e  mov rax,[rcx]
    // 0x6667221  mov rax,[rax+0x10]
    // 0x6667225  movzx edx,byte ptr [rbp+0x520]
    // 0x666722c  call qword ptr [0xF99FFA0]
    // 0x6667232  nop
    // 0x6667233  mov eax,[rbx+0x770]
    // 0x6667239  sub eax,[rbx+0x768]
    // 0x666723f  shr eax,3
    // 0x6667242  imul eax,0xFFFFF0F1
    // 0x6667248  dec eax
    // 0x666724a  mov [rbp+0x42A],ax
    // 0x6667251  mov rcx,[0x1233E1B0]
    // 0x6667258  mov rax,[rcx]
    // 0x666725b  mov rax,[rax+0x10]
    // 0x666725f  mov dl,0x4A
    // 0x6667261  call qword ptr [0xF99FFA0]
    // 0x6667267  nop
    // 0x6667268  mov [rbp+0x520],al
    // 0x666726e  mov rdx,[rbx+0x758]
    // 0x6667275  cmp rdx,[rbx+0x760]
    // 0x666727c  je 0x6667300
    // 0x6667282  lea rcx,[rbp+0x1E8]
    // 0x6667289  mov eax,[rcx+0x10]
    // 0x666728c  mov [rdx+0x10],eax
    // 0x666728f  movups xmm0,[rcx]
    // 0x6667292  movups [rdx],xmm0
    // 0x6667295  movzx eax,byte ptr [rbp+0x1FC]
    // 0x666729c  mov [rdx+0x14],al
    // 0x666729f  movss xmm0,[rbp+0x200]
    // 0x66672a7  movss [rdx+0x18],xmm0
    // 0x66672ac  movss xmm0,[rbp+0x204]
    // 0x66672b4  movss [rdx+0x1C],xmm0
    // 0x66672b9  movss xmm0,[rbp+0x208]
    // 0x66672c1  movss [rdx+0x20],xmm0
    // 0x66672c6  movss xmm0,[rbp+0x20C]
    // 0x66672ce  movss [rdx+0x24],xmm0
    // 0x66672d3  lea rax,[rbp+0x1E2]
    // 0x66672da  movups xmm0,[rax+0x2E]
    // 0x66672de  movups xmm1,[rax+0x3E]
    // 0x66672e2  movups xmm2,[rax+0x4D]
    // 0x66672e6  movups [rdx+0x28],xmm0
    // 0x66672ea  movups [rdx+0x38],xmm1
    // 0x66672ee  movups [rdx+0x47],xmm2
    // 0x66672f2  add qword ptr [rbx+0x758],0x58
    // 0x66672fa  jmp short 0x6667314
    // 0x66672fc  nop [rax]
    // 0x6667300  lea rcx,[rbx+0x750]
    // 0x6667307  lea r8,[rbp+0x1E8]
    // 0x666730e  call 0x6760A80
    // 0x6667313  nop
    // 0x6667314  mov rcx,[0x1233E1B0]
    // 0x666731b  mov rax,[rcx]
    // 0x666731e  mov rax,[rax+0x10]
    // 0x6667322  movzx edx,byte ptr [rbp+0x520]
    // 0x6667329  call qword ptr [0xF99FFA0]
    // 0x666732f  nop
    // 0x6667330  mov qword ptr [rbp+0x400],0x2007000
    // 0x666733b  mov eax,[rbx+0x758]
    // 0x6667341  sub eax,[rbx+0x750]
    // 0x6667347  shr eax,3
    // 0x666734a  imul eax,0xFFFF8BA3
    // 0x6667350  dec eax
    // 0x6667352  mov [rbp+0x42C],ax
    // 0x6667359  mov rcx,[0x1233E1B0]
    // 0x6667360  mov rax,[rcx]
    // 0x6667363  mov rax,[rax+0x10]
    // 0x6667367  mov dl,0x4A
    // 0x6667369  call qword ptr [0xF99FFA0]
    // 0x666736f  nop
    // 0x6667370  mov [rbp+0x520],al
    // 0x6667376  mov rdx,[rbx+0x638]
    // 0x666737d  cmp rdx,[rbx+0x640]
    // 0x6667384  je short 0x66673A0
    // 0x6667386  mov eax,[rbp+0x1E4]
    // 0x666738c  mov [rdx],eax
    // 0x666738e  add qword ptr [rbx+0x638],4
    // 0x6667396  jmp short 0x66673B4
    // 0x6667398  nop [rax+rax]
    // 0x66673a0  lea rcx,[rbx+0x630]
    // 0x66673a7  lea r8,[rbp+0x1E4]
    // 0x66673ae  call 0x14DB710
    // 0x66673b3  nop
    // 0x66673b4  mov rcx,[0x1233E1B0]
    // 0x66673bb  mov rax,[rcx]
    // 0x66673be  mov rax,[rax+0x10]
    // 0x66673c2  movzx edx,byte ptr [rbp+0x520]
    // 0x66673c9  call qword ptr [0xF99FFA0]
    // 0x66673cf  nop
    // 0x66673d0  mov eax,[rbx+0x638]
    // 0x66673d6  sub eax,[rbx+0x630]
    // 0x66673dc  shr eax,2
    // 0x66673df  dec eax
    // 0x66673e1  mov [rbp+0x444],ax
    // 0x66673e8  mov rcx,[0x1233E1B0]
    // 0x66673ef  mov rax,[rcx]
    // 0x66673f2  mov rax,[rax+0x10]
    // 0x66673f6  mov dl,0x4A
    // 0x66673f8  call qword ptr [0xF99FFA0]
    // 0x66673fe  nop
    // 0x66673ff  mov [rbp+0x520],al
    // 0x6667405  mov rdx,[rbx+0x698]
    // 0x666740c  cmp rdx,[rbx+0x6A0]
    // 0x6667413  je short 0x6667430
    // 0x6667415  movzx eax,word ptr [rbp+0x1E2]
    // 0x666741c  mov [rdx],ax
    // 0x666741f  add qword ptr [rbx+0x698],2
    // 0x6667427  jmp short 0x6667444
    // 0x6667429  nop [rax]
    // 0x6667430  lea rcx,[rbx+0x690]
    // 0x6667437  lea r8,[rbp+0x1E2]
    // 0x666743e  call 0x1EF6F90
    // 0x6667443  nop
    // 0x6667444  mov rcx,[0x1233E1B0]
    // 0x666744b  mov rax,[rcx]
    // 0x666744e  mov rax,[rax+0x10]
    // 0x6667452  movzx edx,byte ptr [rbp+0x520]
    // 0x6667459  call qword ptr [0xF99FFA0]
    // 0x666745f  nop
    // 0x6667460  mov qword ptr [rbp+0x400],0x6407000
    // 0x666746b  mov eax,[rbx+0x698]
    // 0x6667471  sub eax,[rbx+0x690]
    // 0x6667477  shr eax,1
    // 0x6667479  dec eax
    // 0x666747b  mov [rbp+0x43C],ax
    // 0x6667482  mov rcx,[0x1233E1B0]
    // 0x6667489  mov rax,[rcx]
    // 0x666748c  mov rax,[rax+0x10]
    // 0x6667490  mov dl,0x4A
    // 0x6667492  call qword ptr [0xF99FFA0]
    // 0x6667498  nop
    // 0x6667499  mov [rbp+0x520],al
    // 0x666749f  mov rdx,[rbx+0x818]
    // 0x66674a6  cmp rdx,[rbx+0x820]
    // 0x66674ad  je short 0x66674C0
    // 0x66674af  inc rdx
    // 0x66674b2  mov [rbx+0x818],rdx
    // 0x66674b9  jmp short 0x66674D0
    // 0x66674bb  nop [rax+rax]
    // 0x66674c0  mov rcx,rbx
    // 0x66674c3  add rcx,0x810
    // 0x66674ca  call 0x6760E60
    // 0x66674cf  nop
    // 0x66674d0  mov rcx,[0x1233E1B0]
    // 0x66674d7  mov rax,[rcx]
    // 0x66674da  mov rax,[rax+0x10]
    // 0x66674de  movzx edx,byte ptr [rbp+0x520]
    // 0x66674e5  call qword ptr [0xF99FFA0]
    // 0x66674eb  nop
    // 0x66674ec  mov eax,[rbx+0x810]
    // 0x66674f2  not eax
    // 0x66674f4  add eax,[rbx+0x818]
    // 0x66674fa  mov [rbp+0x41C],ax
    // 0x6667501  mov rcx,[0x1233E1B0]
    // 0x6667508  mov rax,[rcx]
    // 0x666750b  mov rax,[rax+0x10]
    // 0x666750f  mov dl,0x4A
    // 0x6667511  call qword ptr [0xF99FFA0]
    // 0x6667517  nop
    // 0x6667518  mov edx,eax
    // 0x666751a  mov rax,r14
    // 0x666751d  mov r14,r15
    // 0x6667520  mov r15,[rbx+0x3B0]
    // 0x6667527  cmp r15,[rbx+0x3B8]
    // 0x666752e  je short 0x6667550
    // 0x6667530  inc r15
    // 0x6667533  mov [rbx+0x3B0],r15
    // 0x666753a  mov r15,r14
    // 0x666753d  mov r14,rax
    // 0x6667540  jmp 0x66676F8
    // 0x6667545  nop [rax+rax]
    // 0x6667550  mov r12,r15
    // 0x6667553  sub r12,[rbx+0x3A8]
    // 0x666755a  mov rcx,0x7FFFFFFFFFFFFFFF
    // 0x6667564  cmp r12,rcx
    // 0x6667567  mov [rbp+0x520],dl
    // 0x666756d  je 0x6668213
    // 0x6667573  lea r8,[r12+1]
    // 0x6667578  mov r13,r12
    // 0x666757b  shr r13,1
    // 0x666757e  mov rax,r13
    // 0x6667581  xor rax,rcx
    // 0x6667584  add r13,r12
    // 0x6667587  cmp r13,r8
    // 0x666758a  mov [rbp+0x510],r8
    // 0x6667591  cmovbe r13,r8
    // 0x6667595  cmp r12,rax
    // 0x6667598  cmova r13,rcx
    // 0x666759c  test r13,r13
    // 0x666759f  je 0x666765A
    // 0x66675a5  cmp r13,0x1000
    // 0x66675ac  jb short 0x66675FA
    // 0x66675ae  cmp r13,0xFFFFFFFFFFFFFFD9
    // 0x66675b2  jae 0x66682F9
    // 0x66675b8  lea rsi,[r13+0x27]
    // 0x66675bc  mov rcx,[0x1233E1A8]
    // 0x66675c3  mov rax,[rcx]
    // 0x66675c6  mov rax,[rax+8]
    // 0x66675ca  mov rdx,rsi
    // 0x66675cd  call qword ptr [0xF99FFA0]
    // 0x66675d3  nop
    // 0x66675d4  mov rdi,rax
    // 0x66675d7  test rax,rax
    // 0x66675da  je 0x66678B9
    // 0x66675e0  mov rax,rdi
    // 0x66675e3  add rdi,0x27
    // 0x66675e7  and rdi,0xFFFFFFFFFFFFFFE0
    // 0x66675eb  mov [rdi-8],rax
    // 0x66675ef  cmp r15,[rbx+0x3B0]
    // 0x66675f6  jne short 0x6667623
    // 0x66675f8  jmp short 0x6667665
    // 0x66675fa  mov rcx,[0x1233E1A8]
    // 0x6667601  mov rax,[rcx]
    // 0x6667604  mov rax,[rax+8]
    // 0x6667608  mov rdx,r13
    // 0x666760b  call qword ptr [0xF99FFA0]
    // 0x6667611  nop
    // 0x6667612  mov rdi,rax
    // 0x6667615  test rax,rax
    // 0x6667618  je short 0x6667651
    // 0x666761a  cmp r15,[rbx+0x3B0]
    // 0x6667621  je short 0x6667665
    // 0x6667623  lea rsi,[rdi+r12]
    // 0x6667627  inc rsi
    // 0x666762a  mov rdx,[rbx+0x3A8]
    // 0x6667631  mov r8,r15
    // 0x6667634  sub r8,rdx
    // 0x6667637  mov rcx,rdi
    // 0x666763a  call 0xEEC6DE0
    // 0x666763f  mov r8,[rbx+0x3B0]
    // 0x6667646  sub r8,r15
    // 0x6667649  mov rcx,rsi
    // 0x666764c  mov rdx,r15
    // 0x666764f  jmp short 0x6667675
    // 0x6667651  mov rcx,r13
    // 0x6667654  call 0x9BC830
    // 0x6667659  nop
    // 0x666765a  xor edi,edi
    // 0x666765c  cmp r15,[rbx+0x3B0]
    // 0x6667663  jne short 0x6667623
    // 0x6667665  mov rdx,[rbx+0x3A8]
    // 0x666766c  sub r15,rdx
    // 0x666766f  mov rcx,rdi
    // 0x6667672  mov r8,r15
    // 0x6667675  call 0xEEC6DE0
    // 0x666767a  mov r12,[rbp+0x508]
    // 0x6667681  mov rcx,[rbx+0x3A8]
    // 0x6667688  test rcx,rcx
    // 0x666768b  mov r15,r14
    // 0x666768e  je short 0x66676C4
    // 0x6667690  mov rdx,[rbx+0x3B8]
    // 0x6667697  sub rdx,rcx
    // 0x666769a  cmp rdx,0x1000
    // 0x66676a1  jb short 0x66676BF
    // 0x66676a3  mov rax,[rcx-8]
    // 0x66676a7  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x66676ab  sub rcx,rax
    // 0x66676ae  cmp rcx,0x20
    // 0x66676b2  jae 0x6668219
    // 0x66676b8  add rdx,0x27
    // 0x66676bc  mov rcx,rax
    // 0x66676bf  call 0xE935700
    // 0x66676c4  mov [rbx+0x3A8],rdi
    // 0x66676cb  mov rax,[rbp+0x510]
    // 0x66676d2  add rax,rdi
    // 0x66676d5  mov [rbx+0x3B0],rax
    // 0x66676dc  add r13,rdi
    // 0x66676df  mov [rbx+0x3B8],r13
    // 0x66676e6  mov r14,[rbp+0x28]
    // 0x66676ea  mov r13,[rbp+0x1D8]
    // 0x66676f1  movzx edx,byte ptr [rbp+0x520]
    // 0x66676f8  mov rcx,[0x1233E1B0]
    // 0x66676ff  mov rax,[rcx]
    // 0x6667702  mov rax,[rax+0x10]
    // 0x6667706  call qword ptr [0xF99FFA0]
    // 0x666770c  nop
    // 0x666770d  mov rax,0x20000006407040
    // 0x6667717  mov [rbp+0x400],rax
    // 0x666771e  mov eax,[rbx+0x3A8]
    // 0x6667724  not eax
    // 0x6667726  add eax,[rbx+0x3B0]
    // 0x666772c  mov [rbp+0x47A],ax
    // 0x6667733  mov rcx,[0x1233E1B0]
    // 0x666773a  mov rax,[rcx]
    // 0x666773d  mov rax,[rax+0x10]
    // 0x6667741  mov dl,0x4A
    // 0x6667743  call qword ptr [0xF99FFA0]
    // 0x6667749  nop
    // 0x666774a  mov [rbp+0x520],al
    // 0x6667750  mov rdx,[rbx+8]
    // 0x6667754  cmp rdx,[rbx+0x10]
    // 0x6667758  je short 0x6667780
    // 0x666775a  mov r8d,0xC8
    // 0x6667760  mov rcx,rdx
    // 0x6667763  lea rdx,[rbp+0x400]
    // 0x666776a  call 0xEEC6EC0
    // 0x666776f  add qword ptr [rbx+8],0xC8
    // 0x6667777  jmp short 0x6667790
    // 0x6667779  nop [rax]
    // 0x6667780  mov rcx,rbx
    // 0x6667783  lea r8,[rbp+0x400]
    // 0x666778a  call 0x5ABA6D0
    // 0x666778f  nop
    // 0x6667790  mov rcx,[0x1233E1B0]
    // 0x6667797  mov rax,[rcx]
    // 0x666779a  mov rax,[rax+0x10]
    // 0x666779e  movzx edx,byte ptr [rbp+0x520]
    // 0x66677a5  call qword ptr [0xF99FFA0]
    // 0x66677ab  nop
    // 0x66677ac  lea rcx,[rbp+0x1E0]
    // 0x66677b3  call 0x66A65B0
    // 0x66677b8  cmp byte ptr [rbp+0x1D0],1
    // 0x66677bf  jne short 0x6667801
    // 0x66677c1  mov rcx,[rbp+0x190]
    // 0x66677c8  test rcx,rcx
    // 0x66677cb  je short 0x6667801
    // 0x66677cd  mov rdx,[rbp+0x1A0]
    // 0x66677d4  sub rdx,rcx
    // 0x66677d7  cmp rdx,0x1000
    // 0x66677de  jb short 0x66677FC
    // 0x66677e0  mov rax,[rcx-8]
    // 0x66677e4  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x66677e8  sub rcx,rax
    // 0x66677eb  cmp rcx,0x20
    // 0x66677ef  jae 0x6668219
    // 0x66677f5  or rdx,0x27
    // 0x66677f9  mov rcx,rax
    // 0x66677fc  call 0xE935700
    // 0x6667801  cmp byte ptr [rbp+0x3D8],3
    // 0x6667808  jne short 0x6667850
    // 0x666780a  mov rdi,[rbp+0x3D0]
    // 0x6667811  test rdi,rdi
    // 0x6667814  je short 0x6667850
    // 0x6667816  lock dec dword ptr [rdi+8]
    // 0x666781a  jne short 0x6667850
    // 0x666781c  mov rax,[rdi]
    // 0x666781f  mov rax,[rax]
    // 0x6667822  mov rcx,rdi
    // 0x6667825  call qword ptr [0xF99FFA0]
    // 0x666782b  lock dec dword ptr [rdi+0xC]
    // 0x666782f  jne short 0x6667850
    // 0x6667831  mov rax,[rdi]
    // 0x6667834  mov rax,[rax+8]
    // 0x6667838  mov rcx,rdi
    // 0x666783b  call qword ptr [0xF99FFA0]
    // 0x6667841  nop [rax+rax]
    // 0x6667850  mov rsi,[rbp+0x3A8]
    // 0x6667857  test rsi,rsi
    // 0x666785a  je 0x6666CB0
    // 0x6667860  mov rbx,[rbp+0x3B0]
    // 0x6667867  jmp short 0x6667874
    // 0x6667869  nop [rax]
    // 0x6667870  add rsi,0x28
    // 0x6667874  cmp rsi,rbx
    // 0x6667877  je 0x6666CB0
    // 0x666787d  cmp byte ptr [rsi+0x18],2
    // 0x6667881  jne short 0x6667870
    // 0x6667883  mov rdi,[rsi+8]
    // 0x6667887  test rdi,rdi
    // 0x666788a  je short 0x6667870
    // 0x666788c  lock dec dword ptr [rdi+8]
    // 0x6667890  jne short 0x6667870
    // 0x6667892  mov rax,[rdi]
    // 0x6667895  mov rax,[rax]
    // 0x6667898  mov rcx,rdi
    // 0x666789b  call qword ptr [0xF99FFA0]
    // 0x66678a1  lock dec dword ptr [rdi+0xC]
    // 0x66678a5  jne short 0x6667870
    // 0x66678a7  mov rax,[rdi]
    // 0x66678aa  mov rax,[rax+8]
    // 0x66678ae  mov rcx,rdi
    // 0x66678b1  call qword ptr [0xF99FFA0]
    // 0x66678b7  jmp short 0x6667870
    // 0x66678b9  mov rcx,rsi
    // 0x66678bc  call 0x9BC830
    // 0x66678c1  nop
    // 0x66678c2  jmp 0x66675E0
    return;
}
} }
