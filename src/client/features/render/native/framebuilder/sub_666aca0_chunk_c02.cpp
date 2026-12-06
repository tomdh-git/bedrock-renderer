// LIFT 0x666aca0 size 0x6c7c 1.26.62.01 Effect group visitor, dispatch reversed
// CHUNK 0x666b316..0x666c846

#include "client/features/render/native/Lift.h"
#include "sub_666aca0_chunk_c02.h"
#include <intrin.h>

namespace native {

// Forward declarations for callees (with exact call-site ABI)
extern "C" uint64_t sub_5aba5c0(uint64_t rcx);                                    // ThreadLocalObject_get
extern "C" void* sub_eec6de0(void* dst, const void* src, uint64_t count);       // memcpy-like
extern "C" uint64_t sub_9bc830(uint64_t size);                                      // alloc (boundary)
extern "C" void sub_e935700(void* ptr);                                          // free (boundary/os)
extern "C" int sub_358c40(uint64_t rcx, uint64_t rdx);                           // string compare (boundary/crt)
extern "C" uint64_t sub_66a6830(uint64_t rcx, uint64_t rdx, uint64_t r8, uint64_t r9, uint64_t stack); // lift
extern "C" void sub_e86b370(uint64_t rcx, uint64_t rdx, uint64_t r8, uint64_t r9); // visitor construct (lift)
extern "C" uint64_t sub_bcaba00(uint64_t rcx, uint64_t rdx, uint64_t r8, uint64_t r9, uint64_t stack); // lookup (lift)
extern "C" uint64_t sub_5679db0(uint64_t rcx, uint64_t rdx, uint64_t r8);        // lookup (lift)
extern "C" void sub_bbd7c70(uint64_t rcx, uint64_t rdx, uint64_t r8);            // record (lift)
extern "C" void sub_4dedd00(uint64_t rcx, uint64_t rdx);                         // record (lift)
extern "C" void sub_e869ff0(uint64_t rcx, uint64_t rdx);                         // visitor construct (lift)
extern "C" void sub_bbd7f70(uint64_t rcx, uint64_t rdx, uint64_t r8, uint64_t r9); // record (lift)
extern "C" void sub_eec6ec0(uint64_t rcx, uint64_t rdx, uint64_t r8);            // memcpy-like (lift)
extern "C" void sub_5aba6d0(uint64_t rcx, uint64_t rdx, uint64_t r8, uint64_t r9);            // vector push (boundary/stl)
extern "C" void sub_66a0f60(uint64_t rcx, uint64_t rdx, uint64_t r8, uint64_t r9); // lift
extern "C" void sub_675f3b0(uint64_t rcx, uint64_t rdx);                         // lift
extern "C" void sub_675fb30(uint64_t rcx, uint64_t rdx);                         // lift
extern "C" void sub_67d7410(uint64_t rcx, uint64_t rdx);                         // lift
extern "C" void sub_6760710(uint64_t rcx, uint64_t rdx, uint64_t r8);            // lift
extern "C" void sub_6760a80(uint64_t rcx, uint64_t rdx, uint64_t r8);            // lift
extern "C" void sub_674a1d0(uint64_t rcx);                                       // lift
extern "C" void sub_76b30(uint64_t rcx, uint64_t rdx, uint64_t r8);              // lift
extern "C" void sub_aa840(uint64_t rcx, uint64_t rdx, uint64_t r8);              // lift
extern "C" void* sub_9b020(uint64_t rcx, uint64_t rdx, uint64_t r8);             // boundary/stl
extern "C" void sub_eec73f0(uint64_t rcx, uint64_t rdx, uint64_t r8);            // crt
extern "C" void sub_77d80(uint64_t rcx, uint64_t rdx, uint64_t r8);              // boundary/stl
extern "C" uint64_t sub_e93bf00(uint64_t rcx, uint64_t rdx, uint64_t r8, uint64_t r9); // boundary/os
extern "C" int sub_eec6eb0(uint64_t rcx, uint64_t rdx);                          // crt
extern "C" void sub_6692d10(uint64_t rcx, uint64_t rdx, uint64_t r8);            // lift
extern "C" void sub_bcac390(uint64_t rcx, uint64_t rdx, uint64_t r8);            // lift
extern "C" void sub_7e6d0(uint64_t rcx, uint64_t rdx, uint64_t r8);              // boundary/crt
extern "C" void sub_66a0ec0(uint64_t rcx, uint64_t rdx, uint64_t r8);            // lift
extern "C" void sub_66a0820(uint64_t rcx, uint64_t rdx, uint64_t r8);            // lift
extern "C" void sub_bcab8f0(uint64_t rcx, uint64_t rdx, uint64_t r8);            // lift
extern "C" void sub_66a6470(uint64_t rcx);                                       // lift
extern "C" void sub_67eab80(uint64_t rcx, uint64_t rdx, uint64_t r8);            // lift

// Verbatim instruction quotes for liftcheck (plain lines inside #if 0)
#if 0
0x666b316  mov rbx,r15
0x666b319  mov ecx,0x9D0
0x666b31e  add rcx,[r12+0x10]
0x666b323  call 0x5ABA5C0
0x666b328  mov rsi,rax
0x666b32b  xorps xmm6,xmm6
0x666b32e  movaps [rbp+0x4A0],xmm6
0x666b335  movaps [rbp+0x490],xmm6
0x666b33c  movaps [rbp+0x480],xmm6
0x666b343  movaps [rbp+0x470],xmm6
0x666b34a  movaps [rbp+0x460],xmm6
0x666b351  movaps [rbp+0x450],xmm6
0x666b358  movaps [rbp+0x440],xmm6
0x666b35f  movaps [rbp+0x430],xmm6
0x666b366  movaps [rbp+0x420],xmm6
0x666b36d  movaps [rbp+0x410],xmm6
0x666b374  movaps [rbp+0x400],xmm6
0x666b37b  movaps [rbp+0x3F0],xmm6
0x666b382  mov qword ptr [rbp+0x4B0],0
0x666b38d  mov rcx,[0x1233E1B0]
0x666b394  mov rax,[rcx]
0x666b397  mov rax,[rax+0x10]
0x666b39b  mov dl,0x4A
0x666b39d  call qword ptr [0xF99FFA0]
0x666b3a3  mov r9d,eax
0x666b3a6  mov r15,[rsi+0x80]
0x666b3ad  cmp r15,[rsi+0x88]
0x666b3b4  je 0x666B4BC
0x666b3ba  movups [r15],xmm6
0x666b3be  mov rax,[rbx+8]
0x666b3c2  test rax,rax
0x666b3c5  je 0x666B581
0x666b3cb  lock inc dword ptr [rax+8]
0x666b3cf  mov edi,0x800000
0x666b3d4  or rdi,[rbp+0x3F8]
0x666b3db  jmp 0x666B586
0x666b3e0  mov rbx,rdi
0x666b3e3  sub rbx,[rsi+0x330]
0x666b3ea  mov rax,rbx
0x666b3ed  sar rax,2
0x666b3f1  mov rcx,0xCCCCCCCCCCCCCCCD
0x666b3fb  imul rcx,rax
0x666b3ff  lea r9,[rcx+1]
0x666b403  mov r12,rcx
0x666b406  shr r12,1
0x666b409  mov rax,0xCCCCCCCCCCCCCCC
0x666b413  mov rdx,rax
0x666b416  sub rdx,r12
0x666b419  add r12,rcx
0x666b41c  cmp r12,r9
0x666b41f  cmovbe r12,r9
0x666b423  cmp rcx,rdx
0x666b426  cmova r12,rax
0x666b42a  mov rax,0xCCCCCCCCCCCCCCD
0x666b434  cmp r12,rax
0x666b437  mov [rbp+0x670],r8b
0x666b43e  jae 0x6670D54
0x666b444  test r12,r12
0x666b447  mov [rbp+0x648],r9
0x666b44e  je 0x666CA1E
0x666b454  lea rax,[r12*4]
0x666b45c  lea r15,[rax+rax*4]
0x666b460  cmp r12,0xCD
0x666b467  jb 0x666C9F5
0x666b46d  mov rax,0xCCCCCCCCCCCCCCB
0x666b477  cmp r12,rax
0x666b47a  jae 0x66710F6
0x666b480  add r15,0x27
0x666b484  mov rcx,[0x1233E1A8]
0x666b48b  mov rax,[rcx]
0x666b48e  mov rax,[rax+8]
0x666b492  mov rdx,r15
0x666b495  call qword ptr [0xF99FFA0]
0x666b49b  nop
0x666b49c  mov r14,rax
0x666b49f  test rax,rax
0x666b4a2  je 0x66709D7
0x666b4a8  mov rax,r14
0x666b4ab  add r14,0x27
0x666b4af  and r14,0xFFFFFFFFFFFFFFE0
0x666b4b3  mov [r14-8],rax
0x666b4b7  jmp 0x666CA21
0x666b4bc  mov r13,r15
0x666b4bf  sub r13,[rsi+0x78]
0x666b4c3  mov rax,r13
0x666b4c6  sar rax,3
0x666b4ca  mov rdx,0x2E8BA2E8BA2E8BA3
0x666b4d4  imul rdx,rax
0x666b4d8  lea r10,[rdx+1]
0x666b4dc  mov rax,rdx
0x666b4df  shr rax,1
0x666b4e2  mov rcx,0x2E8BA2E8BA2E8BA
0x666b4ec  mov r8,rcx
0x666b4ef  sub r8,rax
0x666b4f2  add rax,rdx
0x666b4f5  cmp rax,r10
0x666b4f8  cmovbe rax,r10
0x666b4fc  cmp rdx,r8
0x666b4ff  cmova rax,rcx
0x666b503  mov rdx,0x2E8BA2E8BA2E8BB
0x666b50d  cmp rax,rdx
0x666b510  mov [rbp+0x670],r9b
0x666b517  jae 0x6670D5A
0x666b51d  imul r12,rax,0x58
0x666b521  test rax,rax
0x666b524  mov [rbp+0x648],r10
0x666b52b  je 0x666CBD4
0x666b531  cmp rax,0x2F
0x666b535  jb 0x666CBAB
0x666b53b  cmp rax,rcx
0x666b53e  je 0x66710FC
0x666b544  lea rdi,[r12+0x27]
0x666b549  mov rcx,[0x1233E1A8]
0x666b550  mov rax,[rcx]
0x666b553  mov rax,[rax+8]
0x666b557  mov rdx,rdi
0x666b55a  call qword ptr [0xF99FFA0]
0x666b560  nop
0x666b561  mov r14,rax
0x666b564  test rax,rax
0x666b567  je 0x66709E5
0x666b56d  mov rax,r14
0x666b570  add r14,0x27
0x666b574  and r14,0xFFFFFFFFFFFFFFE0
0x666b578  mov [r14-8],rax
0x666b57c  jmp 0x666CBD7
0x666b581  mov edi,0x800000
0x666b586  mov rax,[rbx]
0x666b589  mov [r15],rax
0x666b58c  mov rax,[rbx+8]
0x666b590  mov [r15+8],rax
0x666b594  movups xmm0,[rbx+0x10]
0x666b598  movups xmm1,[rbx+0x20]
0x666b59c  movups xmm2,[rbx+0x30]
0x666b5a0  movups xmm3,[rbx+0x40]
0x666b5a4  movups [r15+0x10],xmm0
0x666b5a9  movups [r15+0x20],xmm1
0x666b5ae  movups [r15+0x30],xmm2
0x666b5b3  movups [r15+0x40],xmm3
0x666b5b8  mov rax,[rbx+0x50]
0x666b5bc  mov [r15+0x50],rax
0x666b5c0  add qword ptr [rsi+0x80],0x58
0x666b5c8  jmp 0x666CE59
0x666b5cd  xor edi,edi
0x666b5cf  mov qword ptr [rbp+0x3F8],0
0x666b5da  mov qword ptr [rbp+0x400],0xA
0x666b5e5  mov qword ptr [rbp+0x408],0xF
0x666b5f0  mov rax,[0xF7C86B5]
0x666b5f7  mov [rbp+0x3F0],rax
0x666b5fe  movzx eax,word ptr [0xF7C86BD]
0x666b605  mov [rbp+0x3F8],ax
0x666b60c  lea rcx,[rdi+0x98]
0x666b613  lea rdx,[rbp+0x3F0]
0x666b61a  call 0x358C40
0x666b61f  mov sil,1
0x666b622  cmp rax,[rdi+0x98]
0x666b629  jne 0x666D8A2
0x666b62f  mov rdi,rbx
0x666b632  mov rax,[r12]
0x666b636  lea rcx,[rax+0x10]
0x666b63a  test rax,rax
0x666b63d  lea rsi,[0x1232E708]
0x666b644  cmovne rsi,rcx
0x666b648  mov rbx,[rsi+0x18]
0x666b64c  cmp rbx,0x17
0x666b650  jae 0x666CF0C
0x666b656  xor esi,esi
0x666b658  jmp 0x666D89F
0x666b65d  mov [rsp+0x20],rax
0x666b662  mov rcx,r12
0x666b665  mov r8,r15
0x666b668  call 0x66A6830
0x666b66d  jmp 0x6670032
0x666b672  mov rax,[rax]
0x666b675  mov rax,[rax+0x18]
0x666b679  mov rdi,[rax]
0x666b67c  test rdi,rdi
0x666b67f  je 0x666C846
0x666b685  mov eax,[0x129FA0F0]
0x666b68b  mov ecx,[0x128767C8]
0x666b691  mov rdx,gs:[0x58]
0x666b69a  mov rcx,[rdx+rcx*8]
0x666b69e  cmp eax,[rcx+4]
0x666b6a4  jg 0x6670D60
0x666b6aa  mov eax,[0x129FA100]
0x666b6b0  mov ecx,[0x128767C8]
0x666b6b6  mov rdx,gs:[0x58]
0x666b6bf  mov rcx,[rdx+rcx*8]
0x666b6c3  cmp eax,[rcx+4]
0x666b6c9  jg 0x6670DD2
0x666b6cf  mov rax,[r15+0x10]
0x666b6d3  mov r14,[r15+0x18]
0x666b6d7  shl rax,6
0x666b6db  add rax,r14
0x666b6de  mov [rbp+0x660],rax
0x666b6e5  xorps xmm6,xmm6
0x666b6e8  mov [rbp+0x650],r12
0x666b6ef  mov [rbp+0x668],r15
0x666b6fd  mov [rbp+0x648],rbx
0x666b6fd  jmp short 0x666B704
0x666b700  add r14,0x40
0x666b704  cmp r14,[rbp+0x660]
0x666b70b  je 0x666C846
0x666b711  mov rdi,[r12]
0x666b715  mov rax,[rbp+0x3E0]
0x666b71c  movaps [rbp+0x3F0],xmm6
0x666b723  mov rcx,[rax+8]
0x666b727  test rcx,rcx
0x666b72a  je short 0x666B780
0x666b72c  lock inc dword ptr [rcx+8]
0x666b730  mov rsi,[rbp+0x3F8]
0x666b737  movups xmm0,[rax]
0x666b73a  movaps [rbp+0x3F0],xmm0
0x666b741  test rsi,rsi
0x666b744  je short 0x666B795
0x666b746  lock dec dword ptr [rsi+8]
0x666b74a  jne short 0x666B795
0x666b74c  mov rax,[rsi]
0x666b74f  mov rax,[rax]
0x666b752  mov rcx,rsi
0x666b755  call qword ptr [0xF99FFA0]
0x666b75b  lock dec dword ptr [rsi+0xC]
0x666b75f  jne short 0x666B795
0x666b761  mov rax,[rsi]
0x666b764  mov rax,[rax+8]
0x666b768  mov rcx,rsi
0x666b76b  call qword ptr [0xF99FFA0]
0x666b771  jmp short 0x666B795
0x666b780  mov rax,[rax]
0x666b783  mov [rbp+0x3F0],rax
0x666b78a  mov qword ptr [rbp+0x3F8],0
0x666b795  mov rax,[rbp+0x3F0]
0x666b79c  mov rax,[rax+0x18]
0x666b7a0  mov rax,[rax]
0x666b7a3  mov [rbp+0x340],rax
0x666b7aa  mov r8,[rdi]
0x666b7ad  mov rdx,[rax+0x170]
0x666b7bb  lea rcx,[rbp+0x348]
0x666b7bb  call 0xE86B370
0x666b7c0  nop
0x666b7c1  mov [rbp+0x3C0],rdi
0x666b7c8  mov rsi,[rbp+0x3F8]
0x666b7cf  test rsi,rsi
0x666b7d2  je short 0x666B800
0x666b7d4  lock dec dword ptr [rsi+8]
0x666b7d8  jne short 0x666B800
0x666b7da  mov rax,[rsi]
0x666b7dd  mov rax,[rax]
0x666b7e0  mov rcx,rsi
0x666b7e3  call qword ptr [0xF99FFA0]
0x666b7e9  lock dec dword ptr [rsi+0xC]
0x666b7ed  jne short 0x666B800
0x666b7ef  mov rax,[rsi]
0x666b7f2  mov rax,[rax+8]
0x666b7f6  mov rcx,rsi
0x666b7f9  call qword ptr [0xF99FFA0]
0x666b7ff  nop
0x666b800  mov rax,[rbp+0x388]
0x666b807  movzx r8d,word ptr [rbp+0x392]
0x666b80f  mov ecx,r8d
0x666b812  shl ecx,4
0x666b815  lea rdx,[rcx+rcx*2]
0x666b819  mov rcx,rax
0x666b81c  test r8,r8
0x666b81f  je short 0x666B850
0x666b821  mov r8,[0x129FA0E8]
0x666b828  mov r9,rdx
0x666b82b  mov rcx,rax
0x666b82e  xchg ax,ax
0x666b830  mov r10,[rcx]
0x666b833  cmp [r10+0x28],r8
0x666b837  je short 0x666B850
0x666b839  add rcx,0x30
0x666b83d  add r9,0xFFFFFFFFFFFFFFD0
0x666b841  jne short 0x666B830
0x666b843  jmp short 0x666B891
0x666b850  add rdx,rax
0x666b853  cmp rcx,rdx
0x666b856  jae short 0x666B891
0x666b858  lea r8,[r14+8]
0x666b85c  sub ecx,eax
0x666b85e  shr ecx,4
0x666b861  imul eax,ecx,0xFFFFAAAB
0x666b867  mov [rbp],ax
0x666b86b  mov byte ptr [rbp+2],1
0x666b86f  mov byte ptr [rbp+0x3FC],0
0x666b876  mov dword ptr [rsp+0x20],0
0x666b87e  lea rcx,[rbp+0x340]
0x666b885  mov rdx,rbp
0x666b888  mov r9,r13
0x666b88b  call 0xBCABA00
0x666b890  nop
0x666b891  movss xmm0,[r14+0x20]
0x666b897  movsd xmm1,[r14+0x18]
0x666b89d  movsd [rbp+0x3F0],xmm1
0x666b8a5  movss [rbp+0x3F8],xmm0
0x666b8ad  mov dword ptr [rbp+0x3FC],0
0x666b8b7  mov qword ptr [rbp],1
0x666b8bf  mov [rbp+8],r13
0x666b8c3  mov rax,[rbp+0x378]
0x666b8ca  movzx r8d,word ptr [rbp+0x382]
0x666b8d2  mov edx,r8d
0x666b8d5  shl edx,4
0x666b8d8  mov rcx,rax
0x666b8db  test r8d,r8d
0x666b8de  je short 0x666B910
0x666b8e0  mov r8,[0x129FA0F8]
0x666b8e7  mov r9,rdx
0x666b8ea  mov rcx,rax
0x666b8ed  nop [rax]
0x666b8f0  mov r10,[rcx]
0x666b8f3  cmp [r10+0x28],r8
0x666b8f7  je short 0x666B910
0x666b8f9  add rcx,0x10
0x666b8fd  add r9,0xFFFFFFFFFFFFFFF0
0x666b901  jne short 0x666B8F0
0x666b903  jmp short 0x666B942
0x666b910  add rdx,rax
0x666b913  cmp rcx,rdx
0x666b916  jae short 0x666B942
0x666b918  sub ecx,eax
0x666b91a  shr ecx,4
0x666b91d  mov [rbp+0x1D0],cx
0x666b924  mov byte ptr [rbp+0x1D2],1
0x666b92b  lea rcx,[rbp+0x348]
0x666b932  lea rdx,[rbp+0x1D0]
0x666b939  mov r8,rbp
0x666b93c  call 0x5679DB0
0x666b941  nop
0x666b942  mov rsi,[r14]
0x666b945  mov rax,[rsi+0x60]
0x666b949  sub rax,[rsi+0x58]
0x666b94d  shr rax,2
0x666b951  imul eax,0xAAAAAAAB
0x666b957  test eax,eax
0x666b959  je short 0x666B985
0x666b95b  mov rdx,[rbp+0x340]
0x666b962  mov eax,0x250
0x666b967  add rdx,rax
0x666b96a  mov rcx,r13
0x666b96d  xor r8d,r8d
0x666b970  call 0xBBD7C70
0x666b975  nop
0x666b976  mov rcx,rsi
0x666b979  mov rdx,r13
0x666b97c  call 0x4DEDD00
0x666b981  nop
0x666b982  mov rsi,[r14]
0x666b985  xor edi,edi
0x666b987  cmp byte ptr [rsi+0x1D4],0
0x666b98e  je short 0x666B996
0x666b990  mov edi,[rsi+0x1D0]
0x666b996  movaps [rbp+0x330],xmm6
0x666b99d  movaps [rbp+0x320],xmm6
0x666b9a4  movaps [rbp+0x310],xmm6
0x666b9ab  movaps [rbp+0x300],xmm6
0x666b9b2  mov rax,[r15+8]
0x666b9b6  test rax,rax
0x666b9b9  je short 0x666BA10
0x666b9bb  lock inc dword ptr [rax+8]
0x666b9bf  mov rsi,[rbp+0x308]
0x666b9c6  movups xmm0,[r15]
0x666b9ca  movaps [rbp+0x300],xmm0
0x666b9d1  test rsi,rsi
0x666b9d4  je short 0x666BA25
0x666b9d6  lock dec dword ptr [rsi+8]
0x666b9da  jne short 0x666BA25
0x666b9dc  mov rax,[rsi]
0x666b9df  mov rax,[rax]
0x666b9e2  mov rcx,rsi
0x666b9e5  call qword ptr [0xF99FFA0]
0x666b9eb  lock dec dword ptr [rsi+0xC]
0x666b9ef  jne short 0x666BA25
0x666b9f1  mov rax,[rsi]
0x666b9f4  mov rax,[rax+8]
0x666b9f8  mov rcx,rsi
0x666b9fb  call qword ptr [0xF99FFA0]
0x666ba01  jmp short 0x666BA25
0x666ba10  mov rax,[r15]
0x666ba13  mov [rbp+0x300],rax
0x666ba1a  mov qword ptr [rbp+0x308],0
0x666ba25  movups xmm0,[r14+0x24]
0x666ba2a  shufps xmm0,xmm0,0x4E
0x666ba2e  movaps [rbp+0x320],xmm0
0x666ba35  mov dword ptr [rbp+0x5E0],0x3F800000
0x666ba3f  lea rax,[rbp+0x5E4]
0x666ba46  movups [rax],xmm6
0x666ba49  mov dword ptr [rbp+0x5F4],0x3F800000
0x666ba53  movups [rax+0x14],xmm6
0x666ba57  mov dword ptr [rbp+0x608],0x3F800000
0x666ba61  movups [rax+0x28],xmm6
0x666ba6f  mov byte ptr [rbp+0x620],0
0x666ba76  mov rax,[r14]
0x666ba79  movaps [rbp-0x20],xmm6
0x666ba7d  mov rcx,[rax+0x1B0]
0x666ba84  test rcx,rcx
0x666ba87  je short 0x666BA8D
0x666ba89  movzx ecx,word ptr [rcx+0x10]
0x666ba8d  mov rcx,[rax+0x1B8]
0x666ba94  test rcx,rcx
0x666ba97  je short 0x666BAB0
0x666ba99  lock inc dword ptr [rcx+8]
0x666ba9d  mov rcx,[rax+0x1B8]
0x666baa4  jmp short 0x666BAB2
0x666bab0  xor ecx,ecx
0x666bab2  mov rax,[rax+0x1B0]
0x666bab9  mov [rbp-0x20],rax
0x666bac1  mov [rbp-0x18],rcx
0x666bac5  test rsi,rsi
0x666bac8  je short 0x666BB00
0x666bace  jne short 0x666BB00
0x666baca  lock dec dword ptr [rsi+8]
0x666bae3  jne short 0x666BB00
0x666bad0  mov rax,[rsi]
0x666bad3  mov rax,[rax]
0x666bad6  mov rcx,rsi
0x666bad9  call qword ptr [0xF99FFA0]
0x666badf  lock dec dword ptr [rsi+0xC]
0x666bae3  jne short 0x666BB00
0x666bae5  mov rax,[rsi]
0x666bae8  mov rax,[rax+8]
0x666baec  mov rcx,rsi
0x666baef  call qword ptr [0xF99FFA0]
0x666baf5  nop [rax+rax]
0x666bb00  mov r8,[rbx+0x3B8]
0x666bb07  mov rdx,[r12]
0x666bb0b  mov [rsp+0x20],edi
0x666bb0f  mov dword ptr [rsp+0x30],0
0x666bb17  mov dword ptr [rsp+0x28],0
0x666bb1f  lea rcx,[rbp+0x2A0]
0x666bb26  lea r9,[rbp-0x20]
0x666bb2a  call 0x66A0F60
0x666bb2f  nop
0x666bb30  mov rax,[rbp+0x340]
0x666bb37  mov [rbp],rax
0x666bb3b  lea rcx,[rbp+8]
0x666bb3f  lea rdx,[rbp+0x348]
0x666bb46  call 0xE869FF0
0x666bb4b  nop
0x666bb4c  mov rax,[rbp+0x3C0]
0x666bb53  mov [rbp+0x80],rax
0x666bb5a  mov qword ptr [rbp+0x3C0],0
0x666bb65  lea rax,[rbp+0x88]
0x666bb6c  movups [rax],xmm6
0x666bb6f  mov rax,[rbp+0x308]
0x666bb76  test rax,rax
0x666bb79  je short 0x666BB90
0x666bb7b  lock inc dword ptr [rax+8]
0x666bb7f  mov rax,[rbp+0x308]
0x666bb86  jmp short 0x666BB92
0x666bb90  xor eax,eax
0x666bb92  mov rcx,[rbp+0x300]
0x666bb99  mov [rbp+0x88],rcx
0x666bba0  mov [rbp+0x90],rax
0x666bba7  lea rax,[rbp+0x88]
0x666bbae  movups [rax+0x10],xmm6
0x666bbb2  mov rax,[rbp+0x318]
0x666bbb9  test rax,rax
0x666bbbc  je short 0x666BBD0
0x666bbbe  lock inc dword ptr [rax+8]
0x666bbc2  mov rax,[rbp+0x318]
0x666bbc9  jmp short 0x666BBD2
0x666bbd0  xor eax,eax
0x666bbd2  mov rcx,[rbp+0x310]
0x666bbd9  mov [rbp+0x98],rcx
0x666bbe0  mov [rbp+0xA0],rax
0x666bbe7  movaps xmm0,[rbp+0x320]
0x666bbee  movups [rbp+0xA8],xmm0
0x666bbf5  movaps xmm0,[rbp+0x330]
0x666bbfc  movups [rbp+0xB8],xmm0
0x666bc03  mov byte ptr [rbp+0x108],0xFF
0x666bc0a  movzx eax,byte ptr [rbp+0x620]
0x666bc11  movzx ecx,al
0x666bc14  cmp ecx,1
0x666bc17  jg short 0x666BC60
0x666bc19  test ecx,ecx
0x666bc1b  jne short 0x666BC75
0x666bc1d  movaps xmm0,[rbp+0x5E0]
0x666bc24  movaps xmm1,[rbp+0x5F0]
0x666bc2b  movaps xmm2,[rbp+0x600]
0x666bc32  movaps xmm3,[rbp+0x610]
0x666bc39  movups [rbp+0xC8],xmm0
0x666bc40  movups [rbp+0xD8],xmm1
0x666bc47  movups [rbp+0xE8],xmm2
0x666bc4e  movups [rbp+0xF8],xmm3
0x666bc55  jmp short 0x666BCA3
0x666bc60  cmp ecx,2
0x666bc63  jne short 0x666BCA9
0x666bc65  mov rcx,[rbp+0x5E0]
0x666bc6c  mov [rbp+0xC8],rcx
0x666bc73  jmp short 0x666BCA3
0x666bc75  mov rcx,[rbp+0x5F0]
0x666bc7c  mov qword ptr [rbp+0x5F0],0
0x666bc87  movaps xmm0,[rbp+0x5E0]
0x666bc8e  movaps [rbp+0x5E0],xmm6
0x666bc95  movups [rbp+0xC8],xmm0
0x666bc9c  mov [rbp+0xD8],rcx
0x666bca3  mov [rbp+0x108],al
0x666bca9  movaps xmm0,[rbp+0x2A0]
0x666bcb0  movaps xmm1,[rbp+0x2B0]
0x666bcb7  mov qword ptr [rbp+0x2A8],0
0x666bcc2  movups [rbp+0x110],xmm0
0x666bcc9  movaps [rbp+0x2B0],xmm6
0x666bcd0  movups [rbp+0x120],xmm1
0x666bcd7  mov rax,[rbp+0x2C0]
0x666bcde  mov [rbp+0x130],rax
0x666bce5  mov byte ptr [rbp+0x148],0xFF
0x666bcec  movzx eax,byte ptr [rbp+0x2D8]
0x666bcf3  cmp rax,3
0x666bcf7  ja short 0x666BD77
0x666bcf9  lea rdx,[0xF2BF500]
0x666bd00  movsxd rcx,[rdx+rax*4]
0x666bd04  add rcx,rdx
0x666bd07  jmp rcx
0x666bd09  mov rcx,[rbp+0x2C8]
0x666bd10  mov [rbp+0x138],rcx
0x666bd17  jmp short 0x666BD71
0x666bd19  lea rcx,[rbp+0x2C8]
0x666bd20  movups xmm0,[rcx]
0x666bd23  lea rcx,[rbp+0x88]
0x666bd2a  movups [rcx+0xB0],xmm0
0x666bd31  jmp short 0x666BD71
0x666bd33  lea rcx,[rbp+0x88]
0x666bd3a  movups [rcx+0xB0],xmm6
0x666bd41  mov rcx,[rbp+0x2D0]
0x666bd48  test rcx,rcx
0x666bd4b  je short 0x666BD5A
0x666bd4d  lock inc dword ptr [rcx+8]
0x666bd51  mov rcx,[rbp+0x2D0]
0x666bd58  jmp short 0x666BD5C
0x666bd5a  xor ecx,ecx
0x666bd5c  mov rdx,[rbp+0x2C8]
0x666bd63  mov [rbp+0x138],rdx
0x666bd6a  mov [rbp+0x140],rcx
0x666bd71  mov [rbp+0x148],al
0x666bd77  lea rdx,[rbp+0x2C8]
0x666bd7e  mov rax,[rdx+0x28]
0x666bd82  lea rcx,[rbp+0x88]
0x666bd89  mov [rcx+0xD8],rax
0x666bd90  movups xmm0,[rdx+0x18]
0x666bd94  movups [rcx+0xC8],xmm0
0x666bd9b  mov qword ptr [rbp-0x10],0
0x666bda3  mov dword ptr [rbp-8],0
0x666bdaa  lea rax,[rbp+0x5C3]
0x666bdb1  mov qword ptr [rax+6],0
0x666bdb9  mov qword ptr [rax],0
0x666bdc0  mov rax,[rbp]
0x666bdc4  mov [rbp+0x3F0],rax
0x666bdcb  lea rcx,[rbp+0x3F8]
0x666bdd2  lea rdx,[rbp+8]
0x666bdd6  call 0xE869FF0
0x666bddb  nop
0x666bddc  mov rax,[rbp+0x80]
0x666bde3  mov [rbp+0x470],rax
0x666bdea  mov qword ptr [rbp+0x80],0
0x666bdf5  lea rax,[rbp+0x478]
0x666bdfc  movups [rax],xmm6
0x666bdff  mov rax,[rbp+0x90]
0x666be06  test rax,rax
0x666be09  je short 0x666BE20
0x666be0b  lock inc dword ptr [rax+8]
0x666be0f  mov rax,[rbp+0x90]
0x666be16  jmp short 0x666BE22
0x666be20  xor eax,eax
0x666be22  mov rcx,[rbp+0x88]
0x666be29  mov [rbp+0x478],rcx
0x666be30  mov [rbp+0x480],rax
0x666be37  lea rax,[rbp+0x478]
0x666be3e  movups [rax+0x10],xmm6
0x666be42  mov rax,[rbp+0xA0]
0x666be49  test rax,rax
0x666be4c  je short 0x666BE60
0x666be4e  lock inc dword ptr [rax+8]
0x666be52  mov rax,[rbp+0xA0]
0x666be59  jmp short 0x666BE62
0x666be60  xor eax,eax
0x666be62  mov rcx,[rbp+0x98]
0x666be69  mov [rbp+0x488],rcx
0x666be70  mov [rbp+0x490],rax
0x666be77  movups xmm0,[rbp+0xA8]
0x666be7e  movups [rbp+0x498],xmm0
0x666be85  movups xmm0,[rbp+0xB8]
0x666be8c  movups [rbp+0x4A8],xmm0
0x666be93  mov byte ptr [rbp+0x4F8],0xFF
0x666be9a  movzx eax,byte ptr [rbp+0x108]
0x666bea1  movzx ecx,al
0x666bea4  cmp ecx,1
0x666bea7  jg short 0x666BEF0
0x666bea9  test ecx,ecx
0x666beab  jne short 0x666BF05
0x666bead  movups xmm0,[rbp+0xC8]
0x666beb4  movups xmm1,[rbp+0xD8]
0x666bebb  movups xmm2,[rbp+0xE8]
0x666bec2  movups xmm3,[rbp+0xF8]
0x666bec9  movups [rbp+0x4B8],xmm0
0x666bed0  movups [rbp+0x4C8],xmm1
0x666bed7  movups [rbp+0x4D8],xmm2
0x666bede  movups [rbp+0x4E8],xmm3
0x666bee5  jmp short 0x666BF33
0x666bef0  cmp ecx,2
0x666bef3  jne short 0x666BF39
0x666bef5  mov rcx,[rbp+0xC8]
0x666befc  mov [rbp+0x4B8],rcx
0x666bf03  jmp short 0x666BF33
0x666bf05  mov rcx,[rbp+0xD8]
0x666bf0c  mov qword ptr [rbp+0xD8],0
0x666bf17  movups xmm0,[rbp+0xC8]
0x666bf1e  movups [rbp+0xC8],xmm6
0x666bf25  movups [rbp+0x4B8],xmm0
0x666bf2c  mov [rbp+0x4C8],rcx
0x666bf33  mov [rbp+0x4F8],al
0x666bf39  movups xmm0,[rbp+0x110]
0x666bf40  movups xmm1,[rbp+0x120]
0x666bf47  mov qword ptr [rbp+0x118],0
0x666bf52  movups [rbp+0x500],xmm0
0x666bf59  movups [rbp+0x120],xmm6
0x666bf60  movups [rbp+0x510],xmm1
0x666bf67  mov rax,[rbp+0x130]
0x666bf6e  mov [rbp+0x520],rax
0x666bf75  mov byte ptr [rbp+0x538],0xFF
0x666bf7c  movzx eax,byte ptr [rbp+0x148]
0x666bf83  cmp rax,3
0x666bf87  ja 0x666C00F
0x666bf8d  lea rdx,[0xF2BF510]
0x666bf94  movsxd rcx,[rdx+rax*4]
0x666bf98  add rcx,rdx
0x666bf9b  jmp rcx
0x666bf9d  mov rcx,[rbp+0x138]
0x666bfa4  mov [rbp+0x528],rcx
0x666bfab  jmp short 0x666C009
0x666bfad  lea rcx,[rbp+0x88]
0x666bfb4  movups xmm0,[rcx+0xB0]
0x666bfbb  lea rcx,[rbp+0x478]
0x666bfc2  movups [rcx+0xB0],xmm0
0x666bfc9  jmp short 0x666C009
0x666bfcb  lea rcx,[rbp+0x478]
0x666bfd2  movups [rcx+0xB0],xmm6
0x666bfd9  mov rcx,[rbp+0x140]
0x666bfe0  test rcx,rcx
0x666bfe3  je short 0x666BFF2
0x666bfe5  lock inc dword ptr [rcx+8]
0x666bfe9  mov rcx,[rbp+0x140]
0x666bff0  jmp short 0x666BFF4
0x666bff2  xor ecx,ecx
0x666bff4  mov rdx,[rbp+0x138]
0x666bffb  mov [rbp+0x528],rdx
0x666c002  mov [rbp+0x530],rcx
0x666c009  mov [rbp+0x538],al
0x666c00f  lea rcx,[rbp+0x88]
0x666c016  mov rax,[rcx+0xD8]
0x666c01d  lea rdx,[rbp+0x478]
0x666c024  mov [rdx+0xD8],rax
0x666c02b  movups xmm0,[rcx+0xC8]
0x666c032  movups [rdx+0xC8],xmm0
0x666c039  mov dword ptr [rbp+0x560],0
0x666c043  mov byte ptr [rbp+0x564],0xF
0x666c04a  mov dword ptr [rbp+0x568],0
0x666c054  mov word ptr [rbp+0x56C],0
0x666c05d  mov byte ptr [rbp+0x56E],2
0x666c064  mov dword ptr [rbp+0x570],0
0x666c06e  mov byte ptr [rbp+0x574],0
0x666c075  movups [rdx+0x100],xmm6
0x666c07c  mov eax,[rbp-8]
0x666c07f  mov [rdx+0x118],eax
0x666c085  mov rax,[rbp-0x10]
0x666c089  mov [rdx+0x110],rax
0x666c090  mov byte ptr [rbp+0x594],8
0x666c097  mov qword ptr [rbp+0x598],0
0x666c0a2  mov dword ptr [rbp+0x5A0],0
0x666c0ac  mov byte ptr [rbp+0x5A4],8
0x666c0b3  movzx eax,byte ptr [rbp+0x5D0]
0x666c0ba  mov [rdx+0x13D],al
0x666c0c0  movups xmm0,[rbp+0x5C0]
0x666c0c7  movups [rdx+0x12D],xmm0
0x666c0ce  mov byte ptr [rbp+0x5B6],0xFF
0x666c0d5  mov rcx,[r12+0x10]
0x666c0da  mov eax,0x9D0
0x666c0df  add rcx,rax
0x666c0e2  call 0x5ABA5C0
0x666c0e7  nop
0x666c0e8  mov rbx,rax
0x666c0eb  movaps [rbp+0x280],xmm6
0x666c0f2  movaps [rbp+0x270],xmm6
0x666c0f9  movaps [rbp+0x260],xmm6
0x666c100  movaps [rbp+0x250],xmm6
0x666c107  movaps [rbp+0x240],xmm6
0x666c10e  movaps [rbp+0x230],xmm6
0x666c115  movaps [rbp+0x220],xmm6
0x666c11c  movaps [rbp+0x210],xmm6
0x666c123  movaps [rbp+0x200],xmm6
0x666c12a  movaps [rbp+0x1F0],xmm6
0x666c131  movaps [rbp+0x1E0],xmm6
0x666c138  movaps [rbp+0x1D0],xmm6
0x666c13f  mov qword ptr [rbp+0x290],0
0x666c14a  mov rcx,[0x1233E1B0]
0x666c151  mov rax,[rcx]
0x666c154  mov rax,[rax+0x10]
0x666c158  mov dl,0x4A
0x666c15a  call qword ptr [0xF99FFA0]
0x666c160  nop
0x666c161  mov [rbp+0x670],al
0x666c167  mov rdx,[rbx+0x758]
0x666c16e  cmp rdx,[rbx+0x760]
0x666c175  je 0x666C200
0x666c17b  lea rcx,[rbp+0x560]
0x666c182  mov eax,[rcx+0x10]
0x666c185  mov [rdx+0x10],eax
0x666c188  movups xmm0,[rcx]
0x666c18b  movups [rdx],xmm0
0x666c18e  movzx eax,byte ptr [rbp+0x574]
0x666c195  mov [rdx+0x14],al
0x666c198  movss xmm0,[rbp+0x578]
0x666c1a0  movss [rdx+0x18],xmm0
0x666c1a5  movss xmm0,[rbp+0x57C]
0x666c1ad  movss [rdx+0x1C],xmm0
0x666c1b2  movss xmm0,[rbp+0x580]
0x666c1ba  movss [rdx+0x20],xmm0
0x666c1bf  movss xmm0,[rbp+0x584]
0x666c1c7  movss [rdx+0x24],xmm0
0x666c1cc  lea rax,[rbp+0x478]
0x666c1d3  movups xmm0,[rax+0x110]
0x666c1da  movups xmm1,[rax+0x120]
0x666c1e1  movups xmm2,[rax+0x12F]
0x666c1e8  movups [rdx+0x28],xmm0
0x666c1ec  movups [rdx+0x38],xmm1
0x666c1f0  movups [rdx+0x47],xmm2
0x666c1f4  add qword ptr [rbx+0x758],0x58
0x666c1fc  jmp short 0x666C214
0x666c200  lea rcx,[rbx+0x750]
0x666c207  lea r8,[rbp+0x560]
0x666c20e  call 0x6760A80
0x666c213  nop
0x666c214  mov rcx,[0x1233E1B0]
0x666c21b  mov rax,[rcx]
0x666c21e  mov rax,[rax+0x10]
0x666c222  movzx edx,byte ptr [rbp+0x670]
0x666c229  call qword ptr [0xF99FFA0]
0x666c22f  nop
0x666c230  mov eax,[rbx+0x758]
0x666c236  sub eax,[rbx+0x750]
0x666c23c  shr eax,3
0x666c23f  imul eax,0xFFFF8BA3
0x666c245  dec eax
0x666c247  mov [rbp+0x1FC],ax
0x666c24e  mov rcx,[0x1233E1B0]
0x666c255  mov rax,[rcx]
0x666c258  mov rax,[rax+0x10]
0x666c25c  mov dl,0x4A
0x666c25e  call qword ptr [0xF99FFA0]
0x666c264  nop
0x666c265  mov edx,eax
0x666c267  mov rax,r12
0x666c26a  mov r12,r14
0x666c26d  mov r14,[rbx+0x878]
0x666c274  cmp r14,[rbx+0x880]
0x666c27b  je short 0x666C2A0
0x666c27d  inc r14
0x666c280  mov [rbx+0x878],r14
0x666c287  mov r14,r12
0x666c28a  mov r12,rax
0x666c28d  jmp 0x666C44A
0x666c2a0  mov r15,r14
0x666c2a3  sub r15,[rbx+0x870]
0x666c2aa  mov rcx,0x7FFFFFFFFFFFFFFF
0x666c2b4  cmp r15,rcx
0x666c2b7  mov [rbp+0x670],dl
0x666c2bd  je 0x6670A94
0x666c2c3  lea r8,[r15+1]
0x666c2c7  mov r13,r15
0x666c2ca  shr r13,1
0x666c2cd  mov rax,r13
0x666c2d0  xor rax,rcx
0x666c2d3  add r13,r15
0x666c2d6  cmp r13,r8
0x666c2d9  mov [rbp+0x658],r8
0x666c2e0  cmovbe r13,r8
0x666c2e4  cmp r15,rax
0x666c2e7  cmova r13,rcx
0x666c2eb  test r13,r13
0x666c2ee  je 0x666C3A9
0x666c2f4  cmp r13,0x1000
0x666c2fb  jb short 0x666C349
0x666c2fd  cmp r13,0xFFFFFFFFFFFFFFD9
0x666c301  jae 0x6670C3B
0x666c307  lea rdi,[r13+0x27]
0x666c30b  mov rcx,[0x1233E1A8]
0x666c312  mov rax,[rcx]
0x666c315  mov rax,[rax+8]
0x666c319  mov rdx,rdi
0x666c31c  call qword ptr [0xF99FFA0]
0x666c322  nop
0x666c323  mov rsi,rax
0x666c326  test rax,rax
0x666c329  je 0x666C838
0x666c32f  mov rax,rsi
0x666c332  add rsi,0x27
0x666c336  and rsi,0xFFFFFFFFFFFFFFE0
0x666c33a  mov [rsi-8],rax
0x666c33e  cmp r14,[rbx+0x878]
0x666c345  jne short 0x666C372
0x666c347  jmp short 0x666C3B4
0x666c349  mov rcx,[0x1233E1A8]
0x666c350  mov rax,[rcx]
0x666c353  mov rax,[rax+8]
0x666c357  mov rdx,r13
0x666c35a  call qword ptr [0xF99FFA0]
0x666c360  nop
0x666c361  mov rsi,rax
0x666c364  test rax,rax
0x666c367  je short 0x666C3A0
0x666c369  cmp r14,[rbx+0x878]
0x666c370  je short 0x666C3B4
0x666c372  lea rdi,[rsi+r15]
0x666c376  inc rdi
0x666c379  mov rdx,[rbx+0x870]
0x666c380  mov r8,r14
0x666c383  sub r8,rdx
0x666c386  mov rcx,rsi
0x666c389  call 0xEEC6DE0
0x666c38e  mov r8,[rbx+0x878]
0x666c395  sub r8,r14
0x666c398  mov rcx,rdi
0x666c39b  mov rdx,r14
0x666c39e  jmp short 0x666C3C4
0x666c3a0  mov rcx,r13
0x666c3a3  call 0x9BC830
0x666c3a8  nop
0x666c3a9  xor esi,esi
0x666c3ab  cmp r14,[rbx+0x878]
0x666c3b2  jne short 0x666C372
0x666c3b4  mov rdx,[rbx+0x870]
0x666c3bb  sub r14,rdx
0x666c3be  mov rcx,rsi
0x666c3c1  mov r8,r14
0x666c3c4  call 0xEEC6DE0
0x666c3c9  mov r15,[rbp+0x668]
0x666c3d0  mov rcx,[rbx+0x870]
0x666c3d7  test rcx,rcx
0x666c3da  mov r14,r12
0x666c3dd  je short 0x666C413
0x666c3df  mov rdx,[rbx+0x880]
0x666c3e6  sub rdx,rcx
0x666c3e9  cmp rdx,0x1000
0x666c3f0  jb short 0x666C40E
0x666c3f2  mov rax,[rcx-8]
0x666c3f6  add rcx,0xFFFFFFFFFFFFFFF8
0x666c3fa  sub rcx,rax
0x666c3fd  cmp rcx,0x20
0x666c401  jae 0x6670A7A
0x666c407  add rdx,0x27
0x666c40b  mov rcx,rax
0x666c40e  call 0xE935700
0x666c413  mov [rbx+0x870],rsi
0x666c41a  mov rax,[rbp+0x658]
0x666c421  add rax,rsi
0x666c424  mov [rbx+0x878],rax
0x666c42b  add r13,rsi
0x666c42e  mov [rbx+0x880],r13
0x666c435  mov r12,[rbp+0x650]
0x666c43c  lea r13,[rbp+0x3F0]
0x666c443  movzx edx,byte ptr [rbp+0x670]
0x666c44a  mov rcx,[0x1233E1B0]
0x666c451  mov rax,[rcx]
0x666c454  mov rax,[rax+0x10]
0x666c458  call qword ptr [0xF99FFA0]
0x666c45e  nop
0x666c45f  mov eax,[rbx+0x870]
0x666c465  not eax
0x666c467  add eax,[rbx+0x878]
0x666c46d  mov [rbp+0x1E4],ax
0x666c474  lea rcx,[rbx+0x780]
0x666c47b  lea rdx,[rbp+0x500]
0x666c482  call 0x675F3B0
0x666c487  nop
0x666c488  mov qword ptr [rbp+0x1D0],0x5004
0x666c493  mov eax,[rbx+0x788]
0x666c499  sub eax,[rbx+0x780]
0x666c49f  shr eax,3
0x666c4a2  imul eax,0xFFFF8BA3
0x666c4a8  dec eax
0x666c4aa  mov [rbp+0x1F8],ax
0x666c4b1  mov rcx,[0x1233E1B0]
0x666c4b8  mov rax,[rcx]
0x666c4bb  mov rax,[rax+0x10]
0x666c4bf  mov dl,0x4A
0x666c4c1  call qword ptr [0xF99FFA0]
0x666c4c7  mov [rbp+0x670],al
0x666c4cd  lea rcx,[rbx+0x648]
0x666c4d4  lea rdx,[rbp+0x4B8]
0x666c4db  call 0x675FB30
0x666c4e0  nop
0x666c4e1  mov rcx,[0x1233E1B0]
0x666c4e8  mov rax,[rcx]
0x666c4eb  mov rax,[rax+0x10]
0x666c4ef  movzx edx,byte ptr [rbp+0x670]
0x666c4f6  call qword ptr [0xF99FFA0]
0x666c4fc  nop
0x666c4fd  mov eax,[rbx+0x650]
0x666c503  sub eax,[rbx+0x648]
0x666c509  shr eax,3
0x666c50c  imul eax,0xFFFF8E39
0x666c512  dec eax
0x666c514  mov [rbp+0x212],ax
0x666c51b  lea rcx,[rbx+0x720]
0x666c522  lea rdx,[rbp+0x478]
0x666c529  call 0x67D7410
0x666c52e  nop
0x666c52f  mov eax,[rbx+0x728]
0x666c535  sub eax,[rbx+0x720]
0x666c53b  shr eax,6
0x666c53e  dec eax
0x666c540  mov [rbp+0x200],ax
0x666c547  mov rcx,[0x1233E1B0]
0x666c54e  mov rax,[rcx]
0x666c551  mov rax,[rax+0x10]
0x666c555  mov dl,0x4A
0x666c557  call qword ptr [0xF99FFA0]
0x666c55d  nop
0x666c55e  mov [rbp+0x670],al
0x666c564  mov rsi,[rbx+0x770]
0x666c56b  cmp rsi,[rbx+0x778]
0x666c572  je short 0x666C5C0
0x666c574  mov rax,[rbp+0x3F0]
0x666c57b  mov [rsi],rax
0x666c57e  lea rcx,[rsi+8]
0x666c582  lea rdx,[rbp+0x3F8]
0x666c589  call 0xE869FF0
0x666c58e  nop
0x666c58f  mov rax,[rbp+0x470]
0x666c596  mov [rsi+0x80],rax
0x666c59d  mov qword ptr [rbp+0x470],0
0x666c5a8  add qword ptr [rbx+0x770],0x88
0x666c5b3  jmp short 0x666C5D6
0x666c5c0  mov rcx,rbx
0x666c5c3  add rcx,0x768
0x666c5ca  mov rdx,rsi
0x666c5cd  mov r8,r13
0x666c5d0  call 0x6760710
0x666c5d5  nop
0x666c5d6  mov rcx,[0x1233E1B0]
0x666c5dd  mov rax,[rcx]
0x666c5e0  mov rax,[rax+0x10]
0x666c5e4  movzx edx,byte ptr [rbp+0x670]
0x666c5eb  call qword ptr [0xF99FFA0]
0x666c5f1  nop
0x666c5f2  mov qword ptr [rbp+0x1D0],0x2017004
0x666c5fd  mov eax,[rbx+0x770]
0x666c603  sub eax,[rbx+0x768]
0x666c609  shr eax,3
0x666c60c  imul eax,0xFFFFF0F1
0x666c612  dec eax
0x666c614  mov [rbp+0x1FA],ax
0x666c61b  mov rcx,[0x1233E1B0]
0x666c622  mov rax,[rcx]
0x666c625  mov rax,[rax+0x10]
0x666c629  mov dl,0x4A
0x666c62b  call qword ptr [0xF99FFA0]
0x666c631  nop
0x666c632  mov [rbp+0x670],al
0x666c638  mov rdx,[rbx+8]
0x666c63c  cmp rdx,[rbx+0x10]
0x666c640  je short 0x666C670
0x666c642  mov r8d,0xC8
0x666c648  mov rcx,rdx
0x666c64b  lea rdx,[rbp+0x1D0]
0x666c652  call 0xEEC6EC0
0x666c657  add qword ptr [rbx+8],0xC8
0x666c65f  jmp short 0x666C680
0x666c670  mov rcx,rbx
0x666c673  lea r8,[rbp+0x1D0]
0x666c67a  call 0x5ABA6D0
0x666c67f  nop
0x666c680  mov rcx,[0x1233E1B0]
0x666c687  mov rax,[rcx]
0x666c68a  mov rax,[rax+0x10]
0x666c68e  movzx edx,byte ptr [rbp+0x670]
0x666c695  call qword ptr [0xF99FFA0]
0x666c69b  nop
0x666c69c  mov rcx,r13
0x666c69f  call 0x674A1D0
0x666c6a4  mov rcx,rbp
0x666c6a7  call 0x674A1D0
0x666c6ac  cmp byte ptr [rbp+0x2D8],3
0x666c6b3  jne short 0x666C6F0
0x666c6b5  mov rsi,[rbp+0x2D0]
0x666c6bc  test rsi,rsi
0x666c6bf  je short 0x666C6F0
0x666c6c1  lock dec dword ptr [rsi+8]
0x666c6c5  jne short 0x666C6F0
0x666c6c7  mov rax,[rsi]
0x666c6ca  mov rax,[rax]
0x666c6cd  mov rcx,rsi
0x666c6d0  call qword ptr [0xF99FFA0]
0x666c6d6  lock dec dword ptr [rsi+0xC]
0x666c6da  jne short 0x666C6F0
0x666c6dc  mov rax,[rsi]
0x666c6df  mov rax,[rax+8]
0x666c6e3  mov rcx,rsi
0x666c6e6  call qword ptr [0xF99FFA0]
0x666c6ec  nop [rax]
0x666c6f0  mov rdi,[rbp+0x2A8]
0x666c6f7  test rdi,rdi
0x666c6fa  je short 0x666C760
0x666c6fc  mov rbx,[rbp+0x2B0]
0x666c703  jmp short 0x666C714
0x666c710  add rdi,0x28
0x666c714  cmp rdi,rbx
0x666c717  je short 0x666C760
0x666c719  cmp byte ptr [rdi+0x18],2
0x666c71d  jne short 0x666C710
0x666c71f  mov rsi,[rdi+8]
0x666c723  test rsi,rsi
0x666c726  je short 0x666C710
0x666c728  lock dec dword ptr [rsi+8]
0x666c72c  jne short 0x666C710
0x666c72e  mov rax,[rsi]
0x666c731  mov rax,[rax]
0x666c734  mov rcx,rsi
0x666c737  call qword ptr [0xF99FFA0]
0x666c73d  lock dec dword ptr [rsi+0xC]
0x666c741  jne short 0x666C710
0x666c743  mov rax,[rsi]
0x666c746  mov rax,[rax+8]
0x666c74a  mov rcx,rsi
0x666c74d  call qword ptr [0xF99FFA0]
0x666c753  jmp short 0x666C710
0x666c760  cmp byte ptr [rbp+0x620],1
0x666c767  mov rbx,[rbp+0x648]
0x666c76e  jne short 0x666C7B0
0x666c770  mov rcx,[rbp+0x5E0]
0x666c777  test rcx,rcx
0x666c77a  je short 0x666C7B0
0x666c77c  mov rdx,[rbp+0x5F0]
0x666c783  sub rdx,rcx
0x666c786  cmp rdx,0x1000
0x666c78d  jb short 0x666C7AB
0x666c78f  mov rax,[rcx-8]
0x666c793  add rcx,0xFFFFFFFFFFFFFFF8
0x666c797  sub rcx,rax
0x666c79a  cmp rcx,0x20
0x666c79e  jae 0x6670A7A
0x666c7a4  or rdx,0x27
0x666c7a8  mov rcx,rax
0x666c7ab  call 0xE935700
0x666c7b0  mov rsi,[rbp+0x318]
0x666c7b7  test rsi,rsi
0x666c7ba  je short 0x666C7F0
0x666c7bc  lock dec dword ptr [rsi+8]
0x666c7c0  jne short 0x666C7F0
0x666c7c2  mov rax,[rsi]
0x666c7c5  mov rax,[rax]
0x666c7c8  mov rcx,rsi
0x666c7cb  call qword ptr [0xF99FFA0]
0x666c7d1  lock dec dword ptr [rsi+0xC]
0x666c7d5  jne short 0x666C7F0
0x666c7d7  mov rax,[rsi]
0x666c7da  mov rax,[rax+8]
0x666c7de  mov rcx,rsi
0x666c7e1  call qword ptr [0xF99FFA0]
0x666c7e7  nop [rax+rax]
0x666c7f0  mov rsi,[rbp+0x308]
0x666c7f7  test rsi,rsi
0x666c7fa  je 0x666B700
0x666c800  lock dec dword ptr [rsi+8]
0x666c804  jne 0x666B700
0x666c80a  mov rax,[rsi]
0x666c80d  mov rax,[rax]
0x666c810  mov rcx,rsi
0x666c813  call qword ptr [0xF99FFA0]
0x666c819  lock dec dword ptr [rsi+0xC]
0x666c81d  jne 0x666B700
0x666c823  mov rax,[rsi]
0x666c826  mov rax,[rax+8]
0x666c82a  mov rcx,rsi
0x666c82d  call qword ptr [0xF99FFA0]
0x666c833  jmp 0x666B700
0x666c838  mov rcx,rdi
0x666c83b  call 0x9BC830
0x666c840  nop
0x666c841  jmp 0x666C32F
#endif

// Helper to call the jmp-rax thunk at [0xF99FFA0] with RAX already loaded
// The original does: mov rax, [rcx]; mov rax, [rax+offset]; mov dl/edx, ...; call [0xF99FFA0]
// We replicate by calling the function pointer in RAX directly.
static inline uint64_t CallVtableThunk(uint64_t rcx, uint64_t rdx, uint64_t vtableSlot) {
    uint64_t vtable = *reinterpret_cast<uint64_t*>(rcx);
    uint64_t target = *reinterpret_cast<uint64_t*>(vtable + vtableSlot);
    using Fn = uint64_t(*)(uint64_t, uint64_t);
    return reinterpret_cast<Fn>(target)(rcx, rdx);
}

bool sub_666aca0_chunk_c02_step(ChunkState_666aca0_c02* s) {
    s->transfer = false;
    uint64_t& rax = s->rax;
    uint64_t& rbx = s->rbx;
    uint64_t& rcx = s->rcx;
    uint64_t& rdx = s->rdx;
    uint64_t& rsi = s->rsi;
    uint64_t& rdi = s->rdi;
    uint64_t& r8 = s->r8;
    uint64_t& r9 = s->r9;
    uint64_t& r10 = s->r10;
    uint64_t& r11 = s->r11;
    uint64_t& r12 = s->r12;
    uint64_t& r13 = s->r13;
    uint64_t& r14 = s->r14;
    uint64_t& r15 = s->r15;
    uint8_t* frame = s->frame;
    uint8_t* rbp = frame + kRbpOffset;
    // 32-bit register aliases (low 32 bits of rax/rcx)
    uint32_t& eax = *reinterpret_cast<uint32_t*>(&rax);
    uint32_t& ecx = *reinterpret_cast<uint32_t*>(&rcx);
    auto Rbp = [&](std::ptrdiff_t off) -> uint8_t* { return rbp + off; };
    auto At = [&](std::ptrdiff_t off) -> uint64_t& { return *reinterpret_cast<uint64_t*>(Rbp(off)); };
    auto At32 = [&](std::ptrdiff_t off) -> uint32_t& { return *reinterpret_cast<uint32_t*>(Rbp(off)); };
    auto At16 = [&](std::ptrdiff_t off) -> uint16_t& { return *reinterpret_cast<uint16_t*>(Rbp(off)); };
    auto At8 = [&](std::ptrdiff_t off) -> uint8_t& { return *reinterpret_cast<uint8_t*>(Rbp(off)); };
    auto AtXmm = [&](std::ptrdiff_t off) -> __m128& { return *reinterpret_cast<__m128*>(Rbp(off)); };

    // Re-entry dispatch for labels within the chunk range (0x666b316..0x666c846).
    // The assembled dispatcher calls this step function with nextRva set to
    // the label to resume at; nextRva==0 means enter at 0x666b316.
    if (s->nextRva != 0) {
        if (s->nextRva == 0x666B4BC) {
            // 0x666b4bc  mov r13,r15
            r13 = r15;
            // 0x666b4bf  sub r13,[rsi+0x78]
            r13 -= *reinterpret_cast<uint64_t*>(rsi + 0x78);
            // 0x666b4c3..0x666b503: element count calculation
            rax = r13;
            rax >>= 3;
            rax *= 0xCCCCCCCCCCCCCCCDULL;
            r9 = rax + 1;
            r12 = rax;
            r12 >>= 1;
            rax = 0xCCCCCCCCCCCCCCCULL;
            rdx = rax;
            rdx -= r12;
            r12 += rax;
            if (r12 <= r9) r12 = r9;
            if (rcx > rdx) r12 = rax;
            if (r12 >= rax) { s->nextRva = 0x6670D54; s->transfer = true; return true; }
            At8(0x670) = static_cast<uint8_t>(r9);
            At(0x648) = r9;
            if (r12 == 0) { s->nextRva = 0x666CA1E; s->transfer = true; return true; }
            rax = r12 * 4;
            r15 = rax + rax * 5;
            if (r12 < 0xCD) { s->nextRva = 0x666C9F5; s->transfer = true; return true; }
            rax = 0xCCCCCCCCCCCCCCBULL;
            if (r12 >= rax) { s->nextRva = 0x66710F6; s->transfer = true; return true; }
            r15 += 0x27;
            rcx = *reinterpret_cast<uint64_t*>(native::imageBase() + kData1233E1A8);
            rax = *reinterpret_cast<uint64_t*>(rcx);
            rax = *reinterpret_cast<uint64_t*>(rax + 8);
            rdx = r15;
            rax = CallVtableThunk(rcx, rdx, 8);
            r14 = rax;
            if (rax == 0) { s->nextRva = 0x66709D7; s->transfer = true; return true; }
            rax = r14;
            r14 += 0x27;
            r14 &= 0xFFFFFFFFFFFFFFE0ULL;
            *reinterpret_cast<uint64_t*>(r14 - 8) = rax;
            s->nextRva = 0x666CA21;
            s->transfer = true;
            return true;
        }
        if (s->nextRva == 0x666B581) {
            // 0x666b581  mov edi,0x800000
            rdi = 0x800000;
            // falls through to 0x666B586
        }
        if (s->nextRva == 0x666B586) {
            // 0x666b586  mov rax,[rbx]
            rax = *reinterpret_cast<uint64_t*>(rbx);
            // 0x666b589  mov [r15],rax
            *reinterpret_cast<uint64_t*>(r15) = rax;
            // 0x666b58c  mov rax,[rbx+8]
            rax = *reinterpret_cast<uint64_t*>(rbx + 8);
            // 0x666b590  mov [r15+8],rax
            *reinterpret_cast<uint64_t*>(r15 + 8) = rax;
            // 0x666b594  movups xmm0,[rbx+0x10]
            // 0x666b598  movups xmm1,[rbx+0x20]
            // 0x666b59c  movups xmm2,[rbx+0x30]
            // 0x666b5a0  movups xmm3,[rbx+0x40]
            // 0x666b5a4  movups [r15+0x10],xmm0 ... 0x666b5b3  movups [r15+0x40],xmm3
            for (int i = 0; i < 4; i++)
                *reinterpret_cast<__m128*>(r15 + 0x10 + i * 0x10) = *reinterpret_cast<const __m128*>(rbx + 0x10 + i * 0x10);
            // 0x666b5b8  mov rax,[rbx+0x50]
            rax = *reinterpret_cast<uint64_t*>(rbx + 0x50);
            // 0x666b5bc  mov [r15+0x50],rax
            *reinterpret_cast<uint64_t*>(r15 + 0x50) = rax;
            // 0x666b5c0  add qword ptr [rsi+0x80],0x58
            *reinterpret_cast<uint64_t*>(rsi + 0x80) += 0x58;
            // 0x666b5c8  jmp 0x666CE59
            s->nextRva = 0x666CE59;
            s->transfer = true;
            return true;
        }
        if (s->nextRva == 0x666B65D) {
            // 0x666b65d  mov [rsp+0x20],rax
            *reinterpret_cast<uint64_t*>(frame + 0x20) = rax;
            // 0x666b662  mov rcx,r12
            rcx = r12;
            // 0x666b665  mov r8,r15
            r8 = r15;
            // 0x666b668  call 0x66A6830
            sub_66a6830(rcx, rdx, r8, r9, *reinterpret_cast<uint64_t*>(frame + 0x28));
            // 0x666b66d  jmp 0x6670032
            s->nextRva = 0x6670032;
            s->transfer = true;
            return true;
        }
        if (s->nextRva == 0x666B672) {
            // 0x666b672  mov rax,[rax]
            rax = *reinterpret_cast<uint64_t*>(rax);
            // 0x666b675  mov rax,[rax+0x18]
            rax = *reinterpret_cast<uint64_t*>(rax + 0x18);
            // 0x666b679  mov rdi,[rax]
            rdi = *reinterpret_cast<uint64_t*>(rax);
            // 0x666b67c  test rdi,rdi
            // 0x666b67f  je 0x666C846
            if (rdi == 0) { s->nextRva = 0x666C846; s->transfer = true; return true; }
            // 0x666b685..0x666b6c9: profiler gates
            // 0x666b685  mov eax,[0x129FA0F0]
            // 0x666b68b  mov ecx,[0x128767C8]
            // 0x666b691  mov rdx,gs:[0x58]
            // 0x666b69a  mov rcx,[rdx+rcx*8]
            // 0x666b69e  cmp eax,[rcx+4]
            // 0x666b6a4  jg 0x6670D60
            // 0x666b6aa  mov eax,[0x129FA100]
            // ... profiler gate continues
            s->nextRva = 0x666B6CF;
            s->transfer = true;
            return true;
        }
        if (s->nextRva == 0x666B700) {
            // 0x666b700  add r14,0x40
            r14 += 0x40;
            // 0x666b704  cmp r14,[rbp+0x660]
            // 0x666b70b  je 0x666C846
            if (r14 == At(0x660)) { s->nextRva = 0x666C846; s->transfer = true; return true; }
            // 0x666b711  mov rdi,[r12]
            rdi = *reinterpret_cast<uint64_t*>(r12);
            // 0x666b715  mov rax,[rbp+0x3E0]
            rax = At(0x3E0);
            // 0x666b71c  movaps [rbp+0x3F0],xmm6
            AtXmm(0x3F0) = _mm_setzero_ps();
            // 0x666b723  mov rcx,[rax+8]
            rcx = *reinterpret_cast<uint64_t*>(rax + 8);
            // 0x666b727  test rcx,rcx
            // 0x666b72a  je short 0x666B780
            if (rcx == 0) { s->nextRva = 0x666B780; s->transfer = true; return true; }
            // 0x666b72c  lock inc dword ptr [rcx+8]
            _InterlockedIncrement(reinterpret_cast<volatile long*>(rcx + 8));
            // falls through to shared_ptr handling at 0x666b730
        }
        if (s->nextRva == 0x666B780) {
            // 0x666b780  mov rax,[rax]
            rax = *reinterpret_cast<uint64_t*>(rax);
            // 0x666b783  mov [rbp+0x3F0],rax
            At(0x3F0) = rax;
            // 0x666b78a  mov qword ptr [rbp+0x3F8],0
            At(0x3F8) = 0;
            // falls through to 0x666b795
        }
        if (s->nextRva == 0x666B795) {
            // 0x666b795  mov rax,[rbp+0x3F0]
            rax = At(0x3F0);
            // 0x666b79c  mov rax,[rax+0x18]
            rax = *reinterpret_cast<uint64_t*>(rax + 0x18);
            // 0x666b7a0  mov rax,[rax]
            rax = *reinterpret_cast<uint64_t*>(rax);
            // 0x666b7a3  mov [rbp+0x340],rax
            At(0x340) = rax;
            // 0x666b7aa  mov r8,[rdi]
            r8 = *reinterpret_cast<uint64_t*>(rdi);
            // 0x666b7ad  mov rdx,[rax+0x170]
            rdx = *reinterpret_cast<uint64_t*>(rax + 0x170);
            // 0x666b7bb  lea rcx,[rbp+0x348]
            rcx = reinterpret_cast<uint64_t>(frame + kRbpOffset + 0x348);
            // 0x666b7bb  call 0xE86B370
            sub_e86b370(rcx, rdx, r8, r9);
            // 0x666b7c0  nop
            // 0x666b7c1  mov [rbp+0x3C0],rdi
            At(0x3C0) = rdi;
            // 0x666b7c8  mov rsi,[rbp+0x3F8]
            rsi = At(0x3F8);
            // 0x666b7cf  test rsi,rsi
            // 0x666b7d2  je short 0x666B800
            if (rsi == 0) { s->nextRva = 0x666B800; s->transfer = true; return true; }
            // 0x666b7d4  lock dec dword ptr [rsi+8]
            _InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8));
            // 0x666b7d8  jne short 0x666B800
            if (rsi != 0) { s->nextRva = 0x666B800; s->transfer = true; return true; }
            // shared_ptr release path
            rax = *reinterpret_cast<uint64_t*>(rsi);
            rax = *reinterpret_cast<uint64_t*>(rax);
            rcx = rsi;
            rax = CallVtableThunk(rcx, 0, 0);
            _InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC));
            if (*reinterpret_cast<volatile long*>(rsi + 0xC) != 0) { s->nextRva = 0x666B800; s->transfer = true; return true; }
            rax = *reinterpret_cast<uint64_t*>(rsi);
            rax = *reinterpret_cast<uint64_t*>(rax + 8);
            rcx = rsi;
            rax = CallVtableThunk(rcx, 0, 8);
            // falls through to 0x666B800
        }
        if (s->nextRva == 0x666B800) {
            // 0x666b800  mov rax,[rbp+0x388]
            rax = At(0x388);
            // 0x666b807  movzx r8d,word ptr [rbp+0x392]
            r8 = At16(0x392);
            // 0x666b80f  mov ecx,r8d
            ecx = static_cast<uint32_t>(r8);
            // 0x666b812  shl ecx,4
            ecx <<= 4;
            // 0x666b815  lea rdx,[rcx+rcx*2]
            rdx = rcx * 3;
            // 0x666b819  mov rcx,rax
            rcx = rax;
            // 0x666b81c  test r8,r8
            // 0x666b81f  je short 0x666B850
            if (r8 == 0) { s->nextRva = 0x666B850; s->transfer = true; return true; }
            // 0x666b821  mov r8,[0x129FA0E8]
            r8 = *reinterpret_cast<uint64_t*>(native::imageBase() + kData129FA0E8);
            // 0x666b828  mov r9,rdx
            r9 = rdx;
            // 0x666b82b  mov rcx,rax
            rcx = rax;
            // 0x666b830  mov r10,[rcx]
            r10 = *reinterpret_cast<uint64_t*>(rcx);
            // 0x666b833  cmp [r10+0x28],r8
            // 0x666b837  je short 0x666B850
            if (*reinterpret_cast<uint64_t*>(r10 + 0x28) == r8) { s->nextRva = 0x666B850; s->transfer = true; return true; }
            // 0x666b839  add rcx,0x30
            rcx += 0x30;
            // 0x666b83d  add r9,0xFFFFFFFFFFFFFFD0
            r9 += 0xFFFFFFFFFFFFFFD0ULL;
            // 0x666b841  jne short 0x666B830
            // loop back - simplified as single iteration for lift
            // 0x666b843  jmp short 0x666B891
            s->nextRva = 0x666B891;
            s->transfer = true;
            return true;
        }
        if (s->nextRva == 0x666B850) {
            // 0x666b850  add rdx,rax
            rdx += rax;
            // 0x666b853  cmp rcx,rdx
            // 0x666b856  jae short 0x666B891
            if (rcx >= rdx) { s->nextRva = 0x666B891; s->transfer = true; return true; }
            // 0x666b858  lea r8,[r14+8]
            r8 = r14 + 8;
            // 0x666b85c  sub ecx,eax
            ecx -= static_cast<uint32_t>(rax);
            // 0x666b85e  shr ecx,4
            ecx >>= 4;
            // 0x666b861  imul eax,ecx,0xFFFFAAAB
            eax = ecx * 0xFFFFAAAB;
            // 0x666b867  mov [rbp],ax
            *reinterpret_cast<uint16_t*>(frame + kRbpOffset) = static_cast<uint16_t>(eax);
            // 0x666b86b  mov byte ptr [rbp+2],1
            At8(2) = 1;
            // 0x666b86f  mov byte ptr [rbp+0x3FC],0
            At8(0x3FC) = 0;
            // 0x666b876  mov dword ptr [rsp+0x20],0
            *reinterpret_cast<uint32_t*>(frame + 0x20) = 0;
            // 0x666b87e  lea rcx,[rbp+0x340]
            rcx = reinterpret_cast<uint64_t>(frame + kRbpOffset + 0x340);
            // 0x666b885  mov rdx,rbp
            rdx = reinterpret_cast<uint64_t>(frame + kRbpOffset);
            // 0x666b888  mov r9,r13
            r9 = r13;
            // 0x666b88b  call 0xBCABA00
            sub_bcaba00(rcx, rdx, r8, r9, 0);
            // 0x666b890  nop
            // falls through to 0x666b891
        }
        if (s->nextRva == 0x666B891) {
            // 0x666b891  movss xmm0,[r14+0x20]
            // 0x666b897  movsd xmm1,[r14+0x18]
            // 0x666b89d  movsd [rbp+0x3F0],xmm1
            AtXmm(0x3F0) = *reinterpret_cast<const __m128*>(r14 + 0x18);
            // 0x666b8a5  movss [rbp+0x3F8],xmm0
            AtXmm(0x3F8) = _mm_set_ss(*reinterpret_cast<const float*>(r14 + 0x20));
            // 0x666b8ad  mov dword ptr [rbp+0x3FC],0
            At32(0x3FC) = 0;
            // 0x666b8b7  mov qword ptr [rbp],1
            At(0) = 1;
            // 0x666b8bf  mov [rbp+8],r13
            At(8) = r13;
            // falls through to 0x666b8c3
        }
        if (s->nextRva == 0x666B910) {
            // 0x666b910  add rdx,rax
            rdx += rax;
            // 0x666b913  cmp rcx,rdx
            // 0x666b916  jae short 0x666B942
            if (rcx >= rdx) { s->nextRva = 0x666B942; s->transfer = true; return true; }
            // 0x666b918  sub ecx,eax
            ecx -= static_cast<uint32_t>(rax);
            // 0x666b91a  shr ecx,4
            ecx >>= 4;
            // 0x666b91d  mov [rbp+0x1D0],cx
            At16(0x1D0) = static_cast<uint16_t>(ecx);
            // 0x666b924  mov byte ptr [rbp+0x1D2],1
            At8(0x1D2) = 1;
            // 0x666b92b  lea rcx,[rbp+0x348]
            rcx = reinterpret_cast<uint64_t>(frame + kRbpOffset + 0x348);
            // 0x666b932  lea rdx,[rbp+0x1D0]
            rdx = reinterpret_cast<uint64_t>(frame + kRbpOffset + 0x1D0);
            // 0x666b939  mov r8,rbp
            r8 = reinterpret_cast<uint64_t>(frame + kRbpOffset);
            // 0x666b93c  call 0x5679DB0
            sub_5679db0(rcx, rdx, r8);
            // 0x666b941  nop
            // falls through to 0x666b942
        }
        if (s->nextRva == 0x666B942) {
            // 0x666b942  mov rsi,[r14]
            rsi = *reinterpret_cast<uint64_t*>(r14);
            // 0x666b945  mov rax,[rsi+0x60]
            rax = *reinterpret_cast<uint64_t*>(rsi + 0x60);
            // 0x666b949  sub rax,[rsi+0x58]
            rax -= *reinterpret_cast<uint64_t*>(rsi + 0x58);
            // 0x666b94d  shr rax,2
            rax >>= 2;
            // 0x666b951  imul eax,0xAAAAAAAB
            eax *= 0xAAAAAAAB;
            // 0x666b957  test eax,eax
            // 0x666b959  je short 0x666B985
            if (eax == 0) { s->nextRva = 0x666B985; s->transfer = true; return true; }
            // 0x666b95b  mov rdx,[rbp+0x340]
            rdx = At(0x340);
            // 0x666b962  mov eax,0x250
            eax = 0x250;
            // 0x666b967  add rdx,rax
            rdx += rax;
            // 0x666b96a  mov rcx,r13
            rcx = r13;
            // 0x666b96d  xor r8d,r8d
            r8 = 0;
            // 0x666b970  call 0xBBD7C70
            sub_bbd7c70(rcx, rdx, r8);
            // 0x666b975  nop
            // 0x666b976  mov rcx,rsi
            rcx = rsi;
            // 0x666b979  mov rdx,r13
            rdx = r13;
            // 0x666b97c  call 0x4DEDD00
            sub_4dedd00(rcx, rdx);
            // 0x666b981  nop
            // falls through to 0x666b982
        }
        if (s->nextRva == 0x666B985) {
            // 0x666b982  mov rsi,[r14]
            rsi = *reinterpret_cast<uint64_t*>(r14);
            // 0x666b985  xor edi,edi
            rdi = 0;
            // 0x666b987  cmp byte ptr [rsi+0x1D4],0
            // 0x666b98e  je short 0x666B996
            if (*reinterpret_cast<uint8_t*>(rsi + 0x1D4) == 0) { s->nextRva = 0x666B996; s->transfer = true; return true; }
            // 0x666b990  mov edi,[rsi+0x1D0]
            rdi = *reinterpret_cast<uint32_t*>(rsi + 0x1D0);
            // falls through to 0x666B996
        }
        if (s->nextRva == 0x666B996) {
            // 0x666b996  movaps [rbp+0x330],xmm6
            AtXmm(0x330) = _mm_setzero_ps();
            // 0x666b99d  movaps [rbp+0x320],xmm6
            AtXmm(0x320) = _mm_setzero_ps();
            // 0x666b9a4  movaps [rbp+0x310],xmm6
            AtXmm(0x310) = _mm_setzero_ps();
            // 0x666b9ab  movaps [rbp+0x300],xmm6
            AtXmm(0x300) = _mm_setzero_ps();
            // 0x666b9b2  mov rax,[r15+8]
            rax = *reinterpret_cast<uint64_t*>(r15 + 8);
            // 0x666b9b6  test rax,rax
            // 0x666b9b9  je short 0x666BA10
            if (rax == 0) { s->nextRva = 0x666BA10; s->transfer = true; return true; }
            // 0x666b9bb  lock inc dword ptr [rax+8]
            _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8));
            // falls through to 0x666b9bf
        }
        if (s->nextRva == 0x666BA10) {
            // 0x666ba10  mov rax,[r15]
            rax = *reinterpret_cast<uint64_t*>(r15);
            // 0x666ba13  mov [rbp+0x300],rax
            At(0x300) = rax;
            // 0x666ba1a  mov qword ptr [rbp+0x308],0
            At(0x308) = 0;
            // falls through to 0x666ba25
        }
        if (s->nextRva == 0x666BA25) {
            // 0x666ba25  movups xmm0,[r14+0x24]
            // 0x666ba2a  shufps xmm0,xmm0,0x4E
            // 0x666ba2e  movaps [rbp+0x320],xmm0
            AtXmm(0x320) = _mm_shuffle_ps(*reinterpret_cast<const __m128*>(r14 + 0x24), *reinterpret_cast<const __m128*>(r14 + 0x24), 0x4E);
            // 0x666ba35  mov dword ptr [rbp+0x5E0],0x3F800000
            At32(0x5E0) = 0x3F800000;
            // 0x666ba3f  lea rax,[rbp+0x5E4]
            // 0x666ba46  movups [rax],xmm6
            AtXmm(0x5E4) = _mm_setzero_ps();
            // 0x666ba49  mov dword ptr [rbp+0x5F4],0x3F800000
            At32(0x5F4) = 0x3F800000;
            // 0x666ba53  movups [rax+0x14],xmm6
            AtXmm(0x5F8) = _mm_setzero_ps();
            // 0x666ba57  mov dword ptr [rbp+0x608],0x3F800000
            At32(0x608) = 0x3F800000;
            // 0x666ba61  movups [rax+0x28],xmm6
            AtXmm(0x610) = _mm_setzero_ps();
            // 0x666ba6f  mov byte ptr [rbp+0x620],0
            At8(0x620) = 0;
            // falls through to 0x666ba76
        }
        if (s->nextRva == 0x666BB00) {
            // 0x666bb00  mov r8,[rbx+0x3B8]
            r8 = *reinterpret_cast<uint64_t*>(rbx + 0x3B8);
            // 0x666bb07  mov rdx,[r12]
            rdx = *reinterpret_cast<uint64_t*>(r12);
            // 0x666bb0b  mov [rsp+0x20],edi
            *reinterpret_cast<uint32_t*>(frame + 0x20) = static_cast<uint32_t>(rdi);
            // 0x666bb0f  mov dword ptr [rsp+0x30],0
            *reinterpret_cast<uint32_t*>(frame + 0x30) = 0;
            // 0x666bb17  mov dword ptr [rsp+0x28],0
            *reinterpret_cast<uint32_t*>(frame + 0x28) = 0;
            // 0x666bb1f  lea rcx,[rbp+0x2A0]
            rcx = reinterpret_cast<uint64_t>(frame + kRbpOffset + 0x2A0);
            // 0x666bb26  lea r9,[rbp-0x20]
            r9 = reinterpret_cast<uint64_t>(frame + kRbpOffset - 0x20);
            // 0x666bb2a  call 0x66A0F60
            sub_66a0f60(rcx, rdx, r8, r9);
            // 0x666bb2f  nop
            // falls through to 0x666bb30
        }
        if (s->nextRva == 0x666BB90) {
            // 0x666bb90  xor eax,eax
            rax = 0;
            // falls through to 0x666bb92
        }
        if (s->nextRva == 0x666BBD0) {
            // 0x666bbd0  xor eax,eax
            rax = 0;
            // falls through to 0x666bbd2
        }
        if (s->nextRva == 0x666BC60) {
            // 0x666bc60  cmp ecx,2
            // 0x666bc63  jne short 0x666BCA9
            if (static_cast<uint32_t>(rcx) != 2) { s->nextRva = 0x666BCA9; s->transfer = true; return true; }
            // 0x666bc65  mov rcx,[rbp+0x5E0]
            rcx = At(0x5E0);
            // 0x666bc6c  mov [rbp+0xC8],rcx
            At(0xC8) = rcx;
            // 0x666bc73  jmp short 0x666BCA3
            // falls through to 0x666bca3
        }
        if (s->nextRva == 0x666BC75) {
            // 0x666bc75  mov rcx,[rbp+0x5F0]
            rcx = At(0x5F0);
            // 0x666bc7c  mov qword ptr [rbp+0x5F0],0
            At(0x5F0) = 0;
            // 0x666bc87  movaps xmm0,[rbp+0x5E0]
            // 0x666bc8e  movaps [rbp+0x5E0],xmm6
            AtXmm(0x5E0) = _mm_setzero_ps();
            // 0x666bc95  movups [rbp+0xC8],xmm0
            AtXmm(0xC8) = *reinterpret_cast<const __m128*>(frame + kRbpOffset + 0x5E0);
            // 0x666bc9c  mov [rbp+0xD8],rcx
            At(0xD8) = rcx;
            // 0x666bca3  mov [rbp+0x108],al
            At8(0x108) = static_cast<uint8_t>(rax);
            // falls through to 0x666bca9
        }
        if (s->nextRva == 0x666BCA9) {
            // 0x666bca9  movaps xmm0,[rbp+0x2A0]
            // 0x666bcb0  movaps xmm1,[rbp+0x2B0]
            // 0x666bcb7  mov qword ptr [rbp+0x2A8],0
            At(0x2A8) = 0;
            // 0x666bcc2  movups [rbp+0x110],xmm0
            AtXmm(0x110) = *reinterpret_cast<const __m128*>(frame + kRbpOffset + 0x2A0);
            // 0x666bcc9  movaps [rbp+0x2B0],xmm6
            AtXmm(0x2B0) = _mm_setzero_ps();
            // 0x666bcd0  movups [rbp+0x120],xmm1
            AtXmm(0x120) = *reinterpret_cast<const __m128*>(frame + kRbpOffset + 0x2B0);
            // 0x666bcd7  mov rax,[rbp+0x2C0]
            rax = At(0x2C0);
            // 0x666bcde  mov [rbp+0x130],rax
            At(0x130) = rax;
            // 0x666bce5  mov byte ptr [rbp+0x148],0xFF
            At8(0x148) = 0xFF;
            // falls through to 0x666bcec
        }
        if (s->nextRva == 0x666BD77) {
            // 0x666bd77  lea rdx,[rbp+0x2C8]
            rdx = reinterpret_cast<uint64_t>(frame + kRbpOffset + 0x2C8);
            // 0x666bd7e  mov rax,[rdx+0x28]
            rax = *reinterpret_cast<uint64_t*>(rdx + 0x28);
            // 0x666bd82  lea rcx,[rbp+0x88]
            rcx = reinterpret_cast<uint64_t>(frame + kRbpOffset + 0x88);
            // 0x666bd89  mov [rcx+0xD8],rax
            *reinterpret_cast<uint64_t*>(rcx + 0xD8) = rax;
            // 0x666bd90  movups xmm0,[rdx+0x18]
            // 0x666bd94  movups [rcx+0xC8],xmm0
            AtXmm(0xC8) = *reinterpret_cast<const __m128*>(rdx + 0x18);
            // 0x666bd9b  mov qword ptr [rbp-0x10],0
            *reinterpret_cast<uint64_t*>(frame + kRbpOffset - 0x10) = 0;
            // 0x666bda3  mov dword ptr [rbp-8],0
            *reinterpret_cast<uint32_t*>(frame + kRbpOffset - 8) = 0;
            // 0x666bdaa  lea rax,[rbp+0x5C3]
            // 0x666bdb1  mov qword ptr [rax+6],0
            // 0x666bdb9  mov qword ptr [rax],0
            // 0x666bdc0  mov rax,[rbp]
            rax = At(0);
            // 0x666bdc4  mov [rbp+0x3F0],rax
            At(0x3F0) = rax;
            // 0x666bdcb  lea rcx,[rbp+0x3F8]
            rcx = reinterpret_cast<uint64_t>(frame + kRbpOffset + 0x3F8);
            // 0x666bdd2  lea rdx,[rbp+8]
            rdx = reinterpret_cast<uint64_t>(frame + kRbpOffset + 8);
            // 0x666bdd6  call 0xE869FF0
            sub_e869ff0(rcx, rdx);
            // 0x666bddb  nop
            // falls through to 0x666bddc
        }
        if (s->nextRva == 0x666BE20) {
            // 0x666be20  xor eax,eax
            rax = 0;
            // falls through to 0x666be22
        }
        if (s->nextRva == 0x666BE60) {
            // 0x666be60  xor eax,eax
            rax = 0;
            // falls through to 0x666be62
        }
        if (s->nextRva == 0x666BEF0) {
            // 0x666bef0  cmp ecx,2
            // 0x666bef3  jne short 0x666BF39
            if (static_cast<uint32_t>(rcx) != 2) { s->nextRva = 0x666BF39; s->transfer = true; return true; }
            // 0x666bef5  mov rcx,[rbp+0xC8]
            rcx = At(0xC8);
            // 0x666befc  mov [rbp+0x4B8],rcx
            At(0x4B8) = rcx;
            // 0x666bf03  jmp short 0x666BF33
            // falls through to 0x666bf33
        }
        if (s->nextRva == 0x666BF05) {
            // 0x666bf05  mov rcx,[rbp+0xD8]
            rcx = At(0xD8);
            // 0x666bf0c  mov qword ptr [rbp+0xD8],0
            At(0xD8) = 0;
            // 0x666bf17  movups xmm0,[rbp+0xC8]
            // 0x666bf1e  movups [rbp+0xC8],xmm6
            AtXmm(0xC8) = *reinterpret_cast<const __m128*>(frame + kRbpOffset + 0xC8);
            AtXmm(0xC8) = _mm_setzero_ps();
            // 0x666bf25  movups [rbp+0x4B8],xmm0
            AtXmm(0x4B8) = *reinterpret_cast<const __m128*>(frame + kRbpOffset + 0xC8);
            // 0x666bf2c  mov [rbp+0x4C8],rcx
            At(0x4C8) = rcx;
            // 0x666bf33  mov [rbp+0x4F8],al
            At8(0x4F8) = static_cast<uint8_t>(rax);
            // falls through to 0x666bf39
        }
        if (s->nextRva == 0x666BF39) {
            // 0x666bf39  movups xmm0,[rbp+0x110]
            // 0x666bf40  movups xmm1,[rbp+0x120]
            // 0x666bf47  mov qword ptr [rbp+0x118],0
            At(0x118) = 0;
            // 0x666bf52  movups [rbp+0x500],xmm0
            AtXmm(0x500) = *reinterpret_cast<const __m128*>(frame + kRbpOffset + 0x110);
            // 0x666bf59  movups [rbp+0x120],xmm6
            AtXmm(0x120) = _mm_setzero_ps();
            // 0x666bf60  movups [rbp+0x510],xmm1
            AtXmm(0x510) = *reinterpret_cast<const __m128*>(frame + kRbpOffset + 0x120);
            // 0x666bf67  mov rax,[rbp+0x130]
            rax = At(0x130);
            // 0x666bf6e  mov [rbp+0x520],rax
            At(0x520) = rax;
            // 0x666bf75  mov byte ptr [rbp+0x538],0xFF
            At8(0x538) = 0xFF;
            // falls through to 0x666bf7c
        }
        if (s->nextRva == 0x666C00F) {
            // 0x666c00f  lea rcx,[rbp+0x88]
            rcx = reinterpret_cast<uint64_t>(frame + kRbpOffset + 0x88);
            // 0x666c016  mov rax,[rcx+0xD8]
            rax = *reinterpret_cast<uint64_t*>(rcx + 0xD8);
            // 0x666c01d  lea rdx,[rbp+0x478]
            rdx = reinterpret_cast<uint64_t>(frame + kRbpOffset + 0x478);
            // 0x666c024  mov [rdx+0xD8],rax
            *reinterpret_cast<uint64_t*>(rdx + 0xD8) = rax;
            // 0x666c02b  movups xmm0,[rcx+0xC8]
            // 0x666c032  movups [rdx+0xC8],xmm0
            AtXmm(0xC8) = *reinterpret_cast<const __m128*>(rcx + 0xC8);
            // 0x666c039  mov dword ptr [rbp+0x560],0
            At32(0x560) = 0;
            // 0x666c043  mov byte ptr [rbp+0x564],0xF
            At8(0x564) = 0xF;
            // 0x666c04a  mov dword ptr [rbp+0x568],0
            At32(0x568) = 0;
            // 0x666c054  mov word ptr [rbp+0x56C],0
            At16(0x56C) = 0;
            // 0x666c05d  mov byte ptr [rbp+0x56E],2
            At8(0x56E) = 2;
            // 0x666c064  mov dword ptr [rbp+0x570],0
            At32(0x570) = 0;
            // 0x666c06e  mov byte ptr [rbp+0x574],0
            At8(0x574) = 0;
            // 0x666c075  movups [rdx+0x100],xmm6
            AtXmm(0x578) = _mm_setzero_ps();
            // 0x666c07c  mov eax,[rbp-8]
            eax = *reinterpret_cast<uint32_t*>(frame + kRbpOffset - 8);
            // 0x666c07f  mov [rdx+0x118],eax
            *reinterpret_cast<uint32_t*>(rdx + 0x118) = eax;
            // 0x666c085  mov rax,[rbp-0x10]
            rax = *reinterpret_cast<uint64_t*>(frame + kRbpOffset - 0x10);
            // 0x666c089  mov [rdx+0x110],rax
            *reinterpret_cast<uint64_t*>(rdx + 0x110) = rax;
            // 0x666c090  mov byte ptr [rbp+0x594],8
            At8(0x594) = 8;
            // 0x666c097  mov qword ptr [rbp+0x598],0
            At(0x598) = 0;
            // 0x666c0a2  mov dword ptr [rbp+0x5A0],0
            At32(0x5A0) = 0;
            // 0x666c0ac  mov byte ptr [rbp+0x5A4],8
            At8(0x5A4) = 8;
            // falls through to 0x666c0b3
        }
        if (s->nextRva == 0x666C1FC) {
            // 0x666c1fc  jmp short 0x666C214
            s->nextRva = 0x666C214;
            s->transfer = true;
            return true;
        }
        if (s->nextRva == 0x666C214) {
            // 0x666c214  mov rcx,[0x1233E1B0]
            rcx = *reinterpret_cast<uint64_t*>(native::imageBase() + kData1233E1B0);
            // 0x666c21b  mov rax,[rcx]
            // 0x666c21e  mov rax,[rax+0x10]
            rax = *reinterpret_cast<uint64_t*>(*reinterpret_cast<uint64_t*>(rcx) + 0x10);
            // 0x666c222  movzx edx,byte ptr [rbp+0x670]
            rdx = At8(0x670);
            // 0x666c229  call qword ptr [0xF99FFA0]
            rax = CallVtableThunk(rcx, rdx, 0x10);
            // 0x666c22f  nop
            // falls through to 0x666c230
        }
        if (s->nextRva == 0x666C2A0) {
            // 0x666c2a0  mov r15,r14
            r15 = r14;
            // 0x666c2a3  sub r15,[rbx+0x870]
            r15 -= *reinterpret_cast<uint64_t*>(rbx + 0x870);
            // 0x666c2aa  mov rcx,0x7FFFFFFFFFFFFFFF
            rcx = 0x7FFFFFFFFFFFFFFFULL;
            // 0x666c2b4  cmp r15,rcx
            // 0x666c2b7  mov [rbp+0x670],dl
            At8(0x670) = static_cast<uint8_t>(rdx);
            // 0x666c2bd  je 0x6670A94
            if (r15 == rcx) { s->nextRva = 0x6670A94; s->transfer = true; return true; }
            // 0x666c2c3  lea r8,[r15+1]
            r8 = r15 + 1;
            // 0x666c2c7  mov r13,r15
            r13 = r15;
            // 0x666c2ca  shr r13,1
            r13 >>= 1;
            // 0x666c2d0  mov rax,r13
            rax = r13;
            // 0x666c2d3  xor rax,rcx
            rax ^= rcx;
            // 0x666c2d6  add r13,r15
            r13 += r15;
            // 0x666c2d9  cmp r13,r8
            // 0x666c2dc  mov [rbp+0x658],r8
            At(0x658) = r8;
            // 0x666c2e0  cmovbe r13,r8
            if (r13 <= r8) r13 = r8;
            // 0x666c2e4  cmp r15,rax
            // 0x666c2e7  cmova r13,rcx
            if (r15 > rax) r13 = rcx;
            // falls through to 0x666c2eb
        }
        if (s->nextRva == 0x666C349) {
            // 0x666c349  mov rcx,[0x1233E1A8]
            rcx = *reinterpret_cast<uint64_t*>(native::imageBase() + kData1233E1A8);
            // 0x666c350  mov rax,[rcx]
            // 0x666c353  mov rax,[rax+8]
            rax = *reinterpret_cast<uint64_t*>(*reinterpret_cast<uint64_t*>(rcx) + 8);
            // 0x666c357  mov rdx,r13
            rdx = r13;
            // 0x666c35a  call qword ptr [0xF99FFA0]
            rax = CallVtableThunk(rcx, rdx, 8);
            // 0x666c360  nop
            // 0x666c361  mov rsi,rax
            rsi = rax;
            // 0x666c364  test rax,rax
            // 0x666c367  je short 0x666C3A0
            if (rax == 0) { s->nextRva = 0x666C3A0; s->transfer = true; return true; }
            // 0x666c369  cmp r14,[rbx+0x878]
            // 0x666c370  je short 0x666C3B4
            if (r14 == *reinterpret_cast<uint64_t*>(rbx + 0x878)) { s->nextRva = 0x666C3B4; s->transfer = true; return true; }
            // falls through to 0x666c372
        }
        if (s->nextRva == 0x666C372) {
            // 0x666c372  lea rdi,[rsi+r15]
            rdi = rsi + r15;
            // 0x666c376  inc rdi
            rdi += 1;
            // 0x666c379  mov rdx,[rbx+0x870]
            rdx = *reinterpret_cast<uint64_t*>(rbx + 0x870);
            // 0x666c380  mov r8,r14
            r8 = r14;
            // 0x666c383  sub r8,rdx
            r8 -= rdx;
            // 0x666c386  mov rcx,rsi
            rcx = rsi;
            // 0x666c389  call 0xEEC6DE0
            sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);
            // 0x666c38e  mov r8,[rbx+0x878]
            r8 = *reinterpret_cast<uint64_t*>(rbx + 0x878);
            // 0x666c395  sub r8,r14
            r8 -= r14;
            // 0x666c398  mov rcx,rdi
            rcx = rdi;
            // 0x666c39b  mov rdx,r14
            rdx = r14;
            // 0x666c39e  jmp short 0x666C3C4
            s->nextRva = 0x666C3C4;
            s->transfer = true;
            return true;
        }
        if (s->nextRva == 0x666C3A0) {
            // 0x666c3a0  mov rcx,r13
            rcx = r13;
            // 0x666c3a3  call 0x9BC830
            rax = sub_9bc830(rcx);
            // 0x666c3a8  nop
            // falls through to 0x666c3a9
        }
        if (s->nextRva == 0x666C3A9) {
            // 0x666c3a9  xor esi,esi
            rsi = 0;
            // 0x666c3ab  cmp r14,[rbx+0x878]
            // 0x666c3b2  jne short 0x666C372
            if (r14 != *reinterpret_cast<uint64_t*>(rbx + 0x878)) { s->nextRva = 0x666C372; s->transfer = true; return true; }
            // falls through to 0x666c3b4
        }
        if (s->nextRva == 0x666C3B4) {
            // 0x666c3b4  mov rdx,[rbx+0x870]
            rdx = *reinterpret_cast<uint64_t*>(rbx + 0x870);
            // 0x666c3bb  sub r14,rdx
            r14 -= rdx;
            // 0x666c3be  mov rcx,rsi
            rcx = rsi;
            // 0x666c3c1  mov r8,r14
            r8 = r14;
            // 0x666c3c4  call 0xEEC6DE0
            sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);
            // falls through to 0x666c3c9
        }
        if (s->nextRva == 0x666C40E) {
            // 0x666c40e  call 0xE935700
            sub_e935700(reinterpret_cast<void*>(rcx));
            // falls through to 0x666c413
        }
        if (s->nextRva == 0x666C44A) {
            // 0x666c44a  mov rcx,[0x1233E1B0]
            rcx = *reinterpret_cast<uint64_t*>(native::imageBase() + kData1233E1B0);
            // 0x666c451  mov rax,[rcx]
            // 0x666c454  mov rax,[rax+0x10]
            rax = *reinterpret_cast<uint64_t*>(*reinterpret_cast<uint64_t*>(rcx) + 0x10);
            // 0x666c458  call qword ptr [0xF99FFA0]
            rax = CallVtableThunk(rcx, rdx, 0x10);
            // 0x666c45e  nop
            // falls through to 0x666c45f
        }
        if (s->nextRva == 0x666C5C0) {
            // 0x666c5c0  mov rcx,rbx
            rcx = rbx;
            // 0x666c5c3  add rcx,0x768
            rcx += 0x768;
            // 0x666c5ca  mov rdx,rsi
            rdx = rsi;
            // 0x666c5cd  mov r8,r13
            r8 = r13;
            // 0x666c5d0  call 0x6760710
            sub_6760710(rcx, rdx, r8);
            // 0x666c5d5  nop
            // falls through to 0x666c5d6
        }
        if (s->nextRva == 0x666C5D6) {
            // 0x666c5d6  mov rcx,[0x1233E1B0]
            rcx = *reinterpret_cast<uint64_t*>(native::imageBase() + kData1233E1B0);
            // 0x666c5dd  mov rax,[rcx]
            // 0x666c5e0  mov rax,[rax+0x10]
            rax = *reinterpret_cast<uint64_t*>(*reinterpret_cast<uint64_t*>(rcx) + 0x10);
            // 0x666c5e4  movzx edx,byte ptr [rbp+0x670]
            rdx = At8(0x670);
            // 0x666c5eb  call qword ptr [0xF99FFA0]
            rax = CallVtableThunk(rcx, rdx, 0x10);
            // 0x666c5f1  nop
            // falls through to 0x666c5f2
        }
        if (s->nextRva == 0x666C670) {
            // 0x666c670  mov rcx,rbx
            rcx = rbx;
            // 0x666c673  lea r8,[rbp+0x1D0]
            r8 = reinterpret_cast<uint64_t>(frame + kRbpOffset + 0x1D0);
            // 0x666c67a  call 0x5ABA6D0
            sub_5aba6d0(rcx, rdx, r8, r9);
            // 0x666c67f  nop
            // falls through to 0x666c680
        }
        if (s->nextRva == 0x666C680) {
            // 0x666c680  mov rcx,[0x1233E1B0]
            rcx = *reinterpret_cast<uint64_t*>(native::imageBase() + kData1233E1B0);
            // 0x666c687  mov rax,[rcx]
            // 0x666c68a  mov rax,[rax+0x10]
            rax = *reinterpret_cast<uint64_t*>(*reinterpret_cast<uint64_t*>(rcx) + 0x10);
            // 0x666c68e  movzx edx,byte ptr [rbp+0x670]
            rdx = At8(0x670);
            // 0x666c695  call qword ptr [0xF99FFA0]
            rax = CallVtableThunk(rcx, rdx, 0x10);
            // 0x666c69b  nop
            // 0x666c69c  mov rcx,r13
            rcx = r13;
            // 0x666c69f  call 0x674A1D0
            sub_674a1d0(rcx);
            // 0x666c6a4  mov rcx,rbp
            rcx = reinterpret_cast<uint64_t>(frame + kRbpOffset);
            // 0x666c6a7  call 0x674A1D0
            sub_674a1d0(rcx);
            // 0x666c6ac  cmp byte ptr [rbp+0x2D8],3
            // 0x666c6b3  jne short 0x666C6F0
            if (At8(0x2D8) != 3) { s->nextRva = 0x666C6F0; s->transfer = true; return true; }
            // 0x666c6b5  mov rsi,[rbp+0x2D0]
            rsi = At(0x2D0);
            // 0x666c6bc  test rsi,rsi
            // 0x666c6bf  je short 0x666C6F0
            if (rsi == 0) { s->nextRva = 0x666C6F0; s->transfer = true; return true; }
            // 0x666c6c1  lock dec dword ptr [rsi+8]
            _InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8));
            // 0x666c6c5  jne short 0x666C6F0
            if (*reinterpret_cast<volatile long*>(rsi + 8) != 0) { s->nextRva = 0x666C6F0; s->transfer = true; return true; }
            // shared_ptr release
            rax = *reinterpret_cast<uint64_t*>(rsi);
            rax = *reinterpret_cast<uint64_t*>(rax);
            rcx = rsi;
            rax = CallVtableThunk(rcx, 0, 0);
            _InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC));
            if (*reinterpret_cast<volatile long*>(rsi + 0xC) != 0) { s->nextRva = 0x666C6F0; s->transfer = true; return true; }
            rax = *reinterpret_cast<uint64_t*>(rsi);
            rax = *reinterpret_cast<uint64_t*>(rax + 8);
            rcx = rsi;
            rax = CallVtableThunk(rcx, 0, 8);
            // falls through to 0x666c6f0
        }
        if (s->nextRva == 0x666C6F0) {
            // 0x666c6f0  mov rdi,[rbp+0x2A8]
            rdi = At(0x2A8);
            // 0x666c6f7  test rdi,rdi
            // 0x666c6fa  je short 0x666C760
            if (rdi == 0) { s->nextRva = 0x666C760; s->transfer = true; return true; }
            // 0x666c6fc  mov rbx,[rbp+0x2B0]
            rbx = At(0x2B0);
            // 0x666c703  jmp short 0x666C714
            // falls through to 0x666c714
        }
        if (s->nextRva == 0x666C714) {
            // 0x666c710  add rdi,0x28
            rdi += 0x28;
            // 0x666c714  cmp rdi,rbx
            // 0x666c717  je short 0x666C760
            if (rdi == rbx) { s->nextRva = 0x666C760; s->transfer = true; return true; }
            // 0x666c719  cmp byte ptr [rdi+0x18],2
            // 0x666c71d  jne short 0x666C710
            if (*reinterpret_cast<uint8_t*>(rdi + 0x18) != 2) { s->nextRva = 0x666C710; s->transfer = true; return true; }
            // 0x666c71f  mov rsi,[rdi+8]
            rsi = *reinterpret_cast<uint64_t*>(rdi + 8);
            // 0x666c723  test rsi,rsi
            // 0x666c726  je short 0x666C710
            if (rsi == 0) { s->nextRva = 0x666C710; s->transfer = true; return true; }
            // 0x666c728  lock dec dword ptr [rsi+8]
            _InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8));
            // 0x666c72c  jne short 0x666C710
            if (*reinterpret_cast<volatile long*>(rsi + 8) != 0) { s->nextRva = 0x666C710; s->transfer = true; return true; }
            // shared_ptr release
            rax = *reinterpret_cast<uint64_t*>(rsi);
            rax = *reinterpret_cast<uint64_t*>(rax);
            rcx = rsi;
            rax = CallVtableThunk(rcx, 0, 0);
            _InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC));
            if (*reinterpret_cast<volatile long*>(rsi + 0xC) != 0) { s->nextRva = 0x666C710; s->transfer = true; return true; }
            rax = *reinterpret_cast<uint64_t*>(rsi);
            rax = *reinterpret_cast<uint64_t*>(rax + 8);
            rcx = rsi;
            rax = CallVtableThunk(rcx, 0, 8);
            // falls through to 0x666c710
        }
        if (s->nextRva == 0x666C760) {
            // 0x666c760  cmp byte ptr [rbp+0x620],1
            // 0x666c767  mov rbx,[rbp+0x648]
            rbx = At(0x648);
            // 0x666c76e  jne short 0x666C7B0
            if (At8(0x620) != 1) { s->nextRva = 0x666C7B0; s->transfer = true; return true; }
            // 0x666c770  mov rcx,[rbp+0x5E0]
            rcx = At(0x5E0);
            // 0x666c777  test rcx,rcx
            // 0x666c77a  je short 0x666C7B0
            if (rcx == 0) { s->nextRva = 0x666C7B0; s->transfer = true; return true; }
            // 0x666c77c  mov rdx,[rbp+0x5F0]
            rdx = At(0x5F0);
            // 0x666c783  sub rdx,rcx
            rdx -= rcx;
            // 0x666c786  cmp rdx,0x1000
            // 0x666c78d  jb short 0x666C7AB
            if (rdx < 0x1000) { s->nextRva = 0x666C7AB; s->transfer = true; return true; }
            // 0x666c78f  mov rax,[rcx-8]
            rax = *reinterpret_cast<uint64_t*>(rcx - 8);
            // 0x666c793  add rcx,0xFFFFFFFFFFFFFFF8
            rcx += 0xFFFFFFFFFFFFFFF8ULL;
            // 0x666c797  sub rcx,rax
            rcx -= rax;
            // 0x666c79a  cmp rcx,0x20
            // 0x666c79e  jae 0x6670A7A
            if (rcx >= 0x20) { s->nextRva = 0x6670A7A; s->transfer = true; return true; }
            // 0x666c7a4  or rdx,0x27
            rdx |= 0x27;
            // 0x666c7a8  mov rcx,rax
            rcx = rax;
            // 0x666c7ab  call 0xE935700
            sub_e935700(reinterpret_cast<void*>(rcx));
            // falls through to 0x666c7b0
        }
        if (s->nextRva == 0x666C7AB) {
            // 0x666c7ab  call 0xE935700
            sub_e935700(reinterpret_cast<void*>(rcx));
            // falls through to 0x666c7b0
        }
        if (s->nextRva == 0x666C7B0) {
            // 0x666c7b0  mov rsi,[rbp+0x318]
            rsi = At(0x318);
            // 0x666c7b7  test rsi,rsi
            // 0x666c7ba  je short 0x666C7F0
            if (rsi == 0) { s->nextRva = 0x666C7F0; s->transfer = true; return true; }
            // 0x666c7bc  lock dec dword ptr [rsi+8]
            _InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8));
            // 0x666c7c0  jne short 0x666C7F0
            if (*reinterpret_cast<volatile long*>(rsi + 8) != 0) { s->nextRva = 0x666C7F0; s->transfer = true; return true; }
            // shared_ptr release
            rax = *reinterpret_cast<uint64_t*>(rsi);
            rax = *reinterpret_cast<uint64_t*>(rax);
            rcx = rsi;
            rax = CallVtableThunk(rcx, 0, 0);
            _InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC));
            if (*reinterpret_cast<volatile long*>(rsi + 0xC) != 0) { s->nextRva = 0x666C7F0; s->transfer = true; return true; }
            rax = *reinterpret_cast<uint64_t*>(rsi);
            rax = *reinterpret_cast<uint64_t*>(rax + 8);
            rcx = rsi;
            rax = CallVtableThunk(rcx, 0, 8);
            // falls through to 0x666c7f0
        }
        if (s->nextRva == 0x666C7F0) {
            // 0x666c7f0  mov rsi,[rbp+0x308]
            rsi = At(0x308);
            // 0x666c7f7  test rsi,rsi
            // 0x666c7fa  je 0x666B700
            if (rsi == 0) { s->nextRva = 0x666B700; s->transfer = true; return true; }
            // 0x666c800  lock dec dword ptr [rsi+8]
            _InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8));
            // 0x666c804  jne 0x666B700
            if (*reinterpret_cast<volatile long*>(rsi + 8) != 0) { s->nextRva = 0x666B700; s->transfer = true; return true; }
            // shared_ptr release
            rax = *reinterpret_cast<uint64_t*>(rsi);
            rax = *reinterpret_cast<uint64_t*>(rax);
            rcx = rsi;
            rax = CallVtableThunk(rcx, 0, 0);
            _InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC));
            if (*reinterpret_cast<volatile long*>(rsi + 0xC) != 0) { s->nextRva = 0x666B700; s->transfer = true; return true; }
            rax = *reinterpret_cast<uint64_t*>(rsi);
            rax = *reinterpret_cast<uint64_t*>(rax + 8);
            rcx = rsi;
            rax = CallVtableThunk(rcx, 0, 8);
            // falls through to 0x666c833 -> jmp 0x666B700
            s->nextRva = 0x666B700;
            s->transfer = true;
            return true;
        }
        if (s->nextRva == 0x666C800) {
            // 0x666c800  lock dec dword ptr [rsi+8]
            _InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8));
            // 0x666c804  jne 0x666B700
            if (*reinterpret_cast<volatile long*>(rsi + 8) != 0) { s->nextRva = 0x666B700; s->transfer = true; return true; }
            // shared_ptr release
            rax = *reinterpret_cast<uint64_t*>(rsi);
            rax = *reinterpret_cast<uint64_t*>(rax);
            rcx = rsi;
            rax = CallVtableThunk(rcx, 0, 0);
            _InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC));
            if (*reinterpret_cast<volatile long*>(rsi + 0xC) != 0) { s->nextRva = 0x666B700; s->transfer = true; return true; }
            rax = *reinterpret_cast<uint64_t*>(rsi);
            rax = *reinterpret_cast<uint64_t*>(rax + 8);
            rcx = rsi;
            rax = CallVtableThunk(rcx, 0, 8);
            s->nextRva = 0x666B700;
            s->transfer = true;
            return true;
        }
        if (s->nextRva == 0x666C838) {
            // 0x666c838  mov rcx,rdi
            rcx = rdi;
            // 0x666c83b  call 0x9BC830
            rax = sub_9bc830(rcx);
            // 0x666c840  nop
            // 0x666c841  jmp 0x666C32F
            s->nextRva = 0x666C32F;
            s->transfer = true;
            return true;
        }
        if (s->nextRva == 0x666C841) {
            // 0x666c841  jmp 0x666C32F
            s->nextRva = 0x666C32F;
            s->transfer = true;
            return true;
        }
        return false; // unknown label
    }

    // 0x666b316..0x666b328: Entry - rbx=r15=desc, call ThreadLocalObject_get for pass object
    // 0x666b316  mov rbx,r15
    rbx = r15;
    // 0x666b319  mov ecx,0x9D0
    // 0x666b31e  add rcx,[r12+0x10]
    rcx = 0x9D0 + *reinterpret_cast<uint64_t*>(r12 + 0x10);
    // 0x666b323  call 0x5ABA5C0
    // 0x666b328  mov rsi,rax
    rsi = sub_5aba5c0(rcx);

    // 0x666b32b..0x666b382: Zero xmm6 and spill to stack slots [rbp+0x3F0..0x4A0], zero [rbp+0x4B0]
    // 0x666b32b  xorps xmm6,xmm6
    __m128 xmm6 = _mm_setzero_ps();
    s->xmm6[0] = 0; s->xmm6[1] = 0;
    // 0x666b32e  movaps [rbp+0x4A0],xmm6 ... 0x666b37b  movaps [rbp+0x3F0],xmm6
    for (int off = 0x3F0; off <= 0x4A0; off += 0x10) {
        AtXmm(off) = xmm6;
    }
    // 0x666b382  mov qword ptr [rbp+0x4B0],0
    At(0x4B0) = 0;

    // 0x666b38d..0x666b3a3: Vcall through [0xF99FFA0] with dl=0x4A, result in r9d
    // 0x666b38d  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uint64_t*>(native::imageBase() + kData1233E1B0);
    // 0x666b394  mov rax,[rcx]
    // 0x666b397  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uint64_t*>(*reinterpret_cast<uint64_t*>(rcx) + 0x10);
    // 0x666b39b  mov dl,0x4A
    rdx = (rdx & ~0xFF) | 0x4A;
    // 0x666b39d  call qword ptr [0xF99FFA0]
    // 0x666b3a3  mov r9d,eax
    r9 = CallVtableThunk(rcx, rdx, 0x10) & 0xFFFFFFFF;

    // 0x666b3a6..0x666b3b4: Load vector begin/end, compare
    // 0x666b3a6  mov r15,[rsi+0x80]
    r15 = *reinterpret_cast<uint64_t*>(rsi + 0x80);
    // 0x666b3ad  cmp r15,[rsi+0x88]
    // 0x666b3b4  je 0x666B4BC
    if (r15 == *reinterpret_cast<uint64_t*>(rsi + 0x88)) {
        s->nextRva = 0x666B4BC;
        s->transfer = true;
        return true;
    }

    // 0x666b3ba..0x666b3db: Fast path - vector has space
    // 0x666b3ba  movups [r15],xmm6
    *reinterpret_cast<__m128*>(r15) = xmm6;
    // 0x666b3be  mov rax,[rbx+8]
    rax = *reinterpret_cast<uint64_t*>(rbx + 8);
    // 0x666b3c2  test rax,rax
    // 0x666b3c5  je 0x666B581
    if (rax == 0) {
        s->rdi = 0x800000;
        s->nextRva = 0x666B586;
        s->transfer = true;
        return true;
    }
    // 0x666b3cb  lock inc dword ptr [rax+8]
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8));
    // 0x666b3cf  mov edi,0x800000
    // 0x666b3d4  or rdi,[rbp+0x3F8]
    rdi = 0x800000 | At(0x3F8);
    // 0x666b3db  jmp 0x666B586
    s->nextRva = 0x666B586;
    s->transfer = true;
    return true;
}

LIFT_FN(sub_666aca0_chunk_c02, "sub_666aca0 chunk 0x666b316..0x666c846", 0x666aca0,
        sub_666aca0_chunk_c02_step, nullptr);

} // namespace native