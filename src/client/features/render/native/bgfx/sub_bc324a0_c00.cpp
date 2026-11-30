// LIFT 0xbc324a0 size 0x1e7c 1.26.62.01 sub_bc324a0
// CHUNK 0xbc324a0..0xbc332ae

#include "client/features/render/native/bgfx/sub_bc324a0_c00.h"

// 0xbc324a0..0xbc32517  prologue: push rbp,r15,r14,r13,r12,rsi,rdi,rbx; sub rsp,0xC98; lea rbp,[rsp+0x80]; movaps [rbp+0xC00],xmm6; mov [rbp+0xBF8],-2; mov [rbp+0xBAC],r8d; mov [rbp+0xB28],rcx; add r9,8; mov [rbp+0xB48],r9; xorps xmm6,xmm6; mov r13,[rdx+0x10]; mov rax,[rdx+0x18]; mov [rbp+0xB40],rax; lea rax,[rdx+0x28]; mov [rbp+0xB30],rax; mov [rbp+0xBC0],rdx; lea rax,[rdx+0x60]; mov [rbp+0xB38],rax; jmp 0xbc32527
// 0xbc32520..0xbc32520  loc_bc32520: add r13,0x290
// 0xbc32527..0xbc32593  loc_bc32527: cmp r13,[rbp+0xB40]; je 0xbc342d0; lea rax,[r13+0x240]; mov rcx,[rbp+0xBC0]; mov rsi,[rcx+8]; lea rcx,[0xF43FC80]; mov [rbp+0xAB8],rcx; mov [rbp+0xAC0],rax; lea rax,[rbp+0xAB8]; mov [rbp+0xAF0],rax; mov rdi,[rsi+0xA10]; add rsi,0xA10; cmp rdi,rsi; jne 0xbc325ac; lea rcx,[rbp+0xAB8]; xor edx,edx; call 0x79560; add r13,0x290; jmp 0xbc32527
// 0xbc325a0..0xbc325a6  loc_bc325a0: mov rdi,[rdi]; cmp rdi,rsi; je 0xbc342a1
// 0xbc325ac..0xbc325bf  loc_bc325ac: mov rbx,[rdi+0x10]; mov r14,[rdi+0x18]; cmp rbx,r14; je 0xbc325a0; lea r15,[rdi+0x28]; jmp 0xbc325cc
// 0xbc325c0..0xbc325ca  loc_bc325c0: add rbx,0xC8; cmp rbx,r14; je 0xbc325a0
// 0xbc325cc..0xbc3262f  loc_bc325cc: test byte [rbx],2; je 0xbc325c0; mov rax,[rbx+8]; and eax,0x1000000; je 0xbc325c0; mov rcx,[rbp+0xAF0]; test rcx,rcx; je 0xbc32635; mov [rbp+0x150],rbx; mov [rbp+0x158],r15; mov rax,[rcx]; mov rax,[rax+0x10]; lea rdx,[rbp+0x150]; call qword ptr [0xF99FFA0]; test al,al; je 0xbc325c0; mov rcx,[rbp+0xAF0]; test rcx,rcx; je 0xbc32635; mov rax,[rcx]; lea rdx,[rbp+0xAB8]; cmp rcx,rdx; setne dl; mov rax,[rax+0x20]; call qword ptr [0xF99FFA0]
// 0xbc32635..0xbc32692  loc_bc32635: mov rax,[rbp+0xBC0]; mov rsi,[rax+8]; test byte [rbp+0xBAC],1; mov [rbp+0xBB0],r13; je 0xbc32770; mov rcx,[rsi+0xA10]; mov rax,[rsi+0xA78]; mov r14,[rax]; add r14,0x40; add rsi,0xA10; cmp rcx,rsi; mov [rbp+0xBA0],r14; je 0xbc32881; mov r8,rcx; mov rax,rcx; xor edi,edi; mov rdx,0x8F5C28F5C28F5C29
// 0xbc326a0..0xbc3274f  loc_bc326a0: mov rcx,[rax+0x18]; sub rcx,[rax+0x10]; mov rax,[rax]; sar rcx,3; imul rcx,rdx; add rdi,rcx; cmp rax,rsi; jne 0xbc326a0; mov rax,[r14]; mov [rbp+0xBF0],rax; test rdi,rdi; je 0xbc328a7; mov rax,0xAAAAAAAAAAAAAAB; cmp rdi,rax; jae 0xbc34316; lea rax,[rdi*8]; lea r8,[rax+rax*2]; mov rax,[rbp+0xBF0]; mov rcx,[rax]; mov r9d,1; lea rdx,[rbp+0x150]; call 0xA78940; mov r12,rsi; mov rbx,[rbp+0x160]; mov rax,[rbp+0x150]; mov rsi,[rbp+0x158]; mov r15,[rax]; test rsi,rsi; je 0xbc32755; lock dec [rsi+8]; jne 0xbc32755; mov rax,[rsi]; mov rax,[rax]; mov rcx,rsi; call qword ptr [0xF99FFA0]; lock dec [rsi+0xC]; jne 0xbc32755; mov rax,[rsi]; mov rax,[rax+8]; mov rcx,rsi; call qword ptr [0xF99FFA0]
// 0xbc32755..0xbc3276f  loc_bc32755: add r15,rbx; mov rbx,r15; lea rax,[rdi+rdi*2]; lea r15,[r15+rax*8]; mov rsi,r12; mov rcx,[r12]; jmp 0xbc328af
// 0xbc32770..0xbc3285f  loc_bc32770: mov rdi,[rsi+0xA10]; mov rax,[rsi+0xA78]; mov r14,[rax]; add r14,0x40; add rsi,0xA10; cmp rdi,rsi; mov [rbp+0xBA0],r14; je 0xbc32892; mov r8,rdi; mov rax,rdi; xor edi,edi; mov rdx,0x8F5C28F5C28F5C29; loc_bc327b0: mov rcx,[rax+0x18]; sub rcx,[rax+0x10]; mov rax,[rax]; sar rcx,3; imul rcx,rdx; add rdi,rcx; cmp rax,rsi; jne 0xbc327b0; mov rax,[r14]; mov [rbp+0xBF0],rax; test rdi,rdi; je 0xbc32b48; mov rax,0xAAAAAAAAAAAAAAB; cmp rdi,rax; jae 0xbc34316; lea rax,[rdi*8]; lea r8,[rax+rax*2]; mov rax,[rbp+0xBF0]; mov rcx,[rax]; mov r9d,1; lea rdx,[rbp+0x150]; call 0xA78940; mov r12,rsi; mov rbx,[rbp+0x160]; mov rax,[rbp+0x150]; mov rsi,[rbp+0x158]; mov r15,[rax]; test rsi,rsi; je 0xbc32865; lock dec [rsi+8]; jne 0xbc32865; mov rax,[rsi]; mov rax,[rax]; mov rcx,rsi; call qword ptr [0xF99FFA0]; lock dec [rsi+0xC]; jne 0xbc32865; mov rax,[rsi]; mov rax,[rax+8]; mov rcx,rsi; call qword ptr [0xF99FFA0]
// 0xbc32865..0xbc3287c  loc_bc32865: mov rcx,r15; add rcx,rbx; lea rax,[rdi+rdi*2]; lea r15,[rcx+rax*8]; mov rsi,r12; mov r12,rcx; mov rdi,[rsi]; jmp 0xbc32b51
// 0xbc32881..0xbc32890  loc_bc32881: mov rax,[r14]; mov [rbp+0xBF0],rax; xor r15d,r15d; xor ebx,ebx; jmp 0xbc328af
// 0xbc32892..0xbc328a2  loc_bc32892: mov rax,[r14]; mov [rbp+0xBF0],rax; xor r15d,r15d; xor r12d,r12d; jmp 0xbc32b51
// 0xbc328a7..0xbc328ac  loc_bc328a7: xor r15d,r15d; xor ebx,ebx; mov rcx,r8
// 0xbc328af..0xbc328c6  loc_bc328af: mov r14,rbx; mov [rbp+0xBD0],rsi; cmp rcx,rsi; mov rsi,rcx; jne 0xbc328e0; jmp 0xbc32e60
// 0xbc328d0..0xbc32908  loc_bc328d0: mov rsi,[rsi]; cmp rsi,[rbp+0xBD0]; je 0xbc32ade; loc_bc328e0: mov rdi,[rsi+0x10]; mov r8,[rsi+0x18]; cmp rdi,r8; je 0xbc328d0; lea rax,[rsi+0x28]; mov [rbp+0xBD8],rax; mov [rbp+0xBE0],r8; mov [rbp+0xBC8],rsi; jmp 0xbc3294b
// 0xbc32910..0xbc329ac  loc_bc32910: movzx eax,word [rdi+0x3C]; mov rcx,[rsi+0x6A0]; movzx r12d,word [rcx+rax*2]; cmp r14,r15; je 0xbc329ae; mov [r14],r12; mov [r14+8],rdi; mov rax,[rbp+0xBD8]; mov [r14+0x10],rax; add r14,0x18; loc_bc3293f: add rdi,0xC8; cmp rdi,r8; je 0xbc328d0
// 0xbc3294b..0xbc329ac  loc_bc3294b: mov rax,[rdi]; mov ecx,eax; not ecx; test ecx,0x2407002; jne 0xbc3293f; mov rcx,[rdi+8]; and ecx,0x1000000; je 0xbc3293f; test al,1; je 0xbc32910; mov rcx,[r13+0x240]; mov rdx,[r13+0x248]; cmp rcx,rdx; je 0xbc32910; mov rax,[rsi+0x8B0]; test rax,rax; je 0xbc32910; movzx r8d,word [rdi+0x10]; movzx r8d,word [rax+r8*2]; call 0xE93B480; mov r8,[rbp+0xBE0]; cmp rax,[r13+0x248]; jne 0xbc32910; jmp 0xbc3293f
// 0xbc329ae..0xbc32ad9  loc_bc329ae: mov [rbp+0xBB8],rbx; sub r14,rbx; mov rax,r14; sar rax,3; mov rcx,0xAAAAAAAAAAAAAAAB; imul rax,rcx; lea rbx,[rax+1]; mov r13,rax; shr r13,1; mov rdx,0xAAAAAAAAAAAAAAA; mov rcx,rdx; sub rcx,r13; add r13,rax; cmp r13,rbx; cmovbe r13,rbx; cmp rax,rcx; cmova r13,rdx; lea rax,[r13*8]; lea r8,[rax+rax*2]; mov rax,[rbp+0xBF0]; mov rcx,[rax]; mov r9d,1; lea rdx,[rbp+0x150]; call 0xA78940; mov rcx,[rbp+0x160]; mov rax,[rbp+0x150]; mov r15,[rbp+0x158]; mov rsi,[rax]; test r15,r15; je 0xbc32a80; lock dec [r15+8]; jne 0xbc32a80; mov rax,[r15]; mov rax,[rax]; mov [rbp+0xBE8],rcx; mov rcx,r15; call qword ptr [0xF99FFA0]; mov rcx,[rbp+0xBE8]; lock dec [r15+0xC]; jne 0xbc32a80; mov rax,[r15]; mov rax,[rax+8]; mov rcx,r15; call qword ptr [0xF99FFA0]; mov rcx,[rbp+0xBE8]
// 0xbc32a80..0xbc32ad9  loc_bc32a80: add rsi,rcx; mov [r14+rsi],r12; mov [r14+rsi+8],rdi; mov rax,[rbp+0xBD8]; mov [r14+rsi+0x10],rax; mov rcx,rsi; mov rdx,[rbp+0xBB8]; mov r8,r14; call 0xEEC6DE0; lea rax,[rbx+rbx*2]; lea r14,[rsi+rax*8]; lea rax,[r13*2]; add rax,r13; lea r15,[rsi+rax*8]; mov rbx,rsi; mov r13,[rbp+0xBB0]; mov rsi,[rbp+0xBC8]; mov r8,[rbp+0xBE0]; jmp 0xbc3293f
// 0xbc32ade..0xbc32b43  loc_bc32ade: cmp rbx,r14; je 0xbc32e60; mov r15,r14; sub r15,rbx; mov rsi,r15; sar rsi,3; mov rax,0xAAAAAAAAAAAAAAAB; imul rsi,rax; mov rcx,rbx; mov rdx,r14; mov r8,rsi; call 0x5689800; mov rax,0xAAAAAAAAAAAAAAB; cmp rsi,rax; jae 0xbc34316; mov rax,[rbp+0xBF0]; mov rcx,[rax]; mov r9d,1; lea rdx,[rbp+0x150]; mov r8,r15; call 0xA78940; jmp 0xbc32df3
// 0xbc32b48..0xbc32b4e  loc_bc32b48: xor r15d,r15d; xor r12d,r12d; mov rdi,r8
// 0xbc32b51..0xbc32b65  loc_bc32b51: mov r14,r12; mov [rbp+0xBD0],rsi; cmp rdi,rsi; jne 0xbc32b80; jmp 0xbc32e60
// 0xbc32b70..0xbc32ba8  loc_bc32b70: mov rdi,[rdi]; cmp rdi,[rbp+0xBD0]; je 0xbc32d8b; loc_bc32b80: mov rbx,[rdi+0x10]; mov rsi,[rdi+0x18]; cmp rbx,rsi; je 0xbc32b70; lea rax,[rdi+0x28]; mov [rbp+0xBD8],rax; mov [rbp+0xBB8],rdi; mov [rbp+0xBC8],rsi; jmp 0xbc32beb
// 0xbc32bb0..0xbc32bdb  loc_bc32bb0: lea rcx,[rbp+0x840]; lea rdx,[rbp+0x590]; call 0x56894C0; cmp r14,r15; je 0xbc32c5c; mov [r14],rax; movups xmm0,[rbp+0x590]; movups [r14+8],xmm0; add r14,0x18; loc_bc32bdf: add rbx,0xC8; cmp rbx,rsi; je 0xbc32b70
// 0xbc32beb..0xbc32c5a  loc_bc32beb: mov eax,[rbx]; not eax; test eax,0x2007002; jne 0xbc32bdf; mov rax,[rbx+8]; and eax,0x1000000; je 0xbc32bdf; mov [rbp+0x590],rbx; mov rax,[rbp+0xBD8]; mov [rbp+0x598],rax; mov rcx,[r13+0x240]; mov rdx,[r13+0x248]; cmp rcx,rdx; je 0xbc32bb0; test byte [rbx],1; je 0xbc32bb0; mov rax,[rdi+0x8B0]; test rax,rax; je 0xbc32bb0; movzx r8d,word [rbx+0x10]; movzx r8d,word [rax+r8*2]; call 0xE93B480; cmp rax,[r13+0x248]; jne 0xbc32bb0; jmp 0xbc32bdf
// 0xbc32c5c..0xbc32d2a  loc_bc32c5c: mov rdi,rax; mov [rbp+0xBE0],r12; sub r14,r12; mov rax,r14; sar rax,3; mov rcx,0xAAAAAAAAAAAAAAAB; imul rax,rcx; lea r13,[rax+1]; mov r12,rax; shr r12,1; mov rdx,0xAAAAAAAAAAAAAAA; mov rcx,rdx; sub rcx,r12; add r12,rax; cmp r12,r13; cmovbe r12,r13; cmp rax,rcx; cmova r12,rdx; lea rax,[r12*8]; lea r8,[rax+rax*2]; mov rax,[rbp+0xBF0]; mov rcx,[rax]; mov r9d,1; lea rdx,[rbp+0x150]; call 0xA78940; mov rcx,[rbp+0x160]; mov rax,[rbp+0x150]; mov r15,[rbp+0x158]; mov rsi,[rax]; test r15,r15; je 0xbc32d31; lock dec [r15+8]; jne 0xbc32d31; mov rax,[r15]; mov rax,[rax]; mov [rbp+0xBE8],rcx; mov rcx,r15; call qword ptr [0xF99FFA0]; lock dec [r15+0xC]; jne 0xbc32d31; mov rax,[r15]; mov rax,[rax+8]; mov rcx,r15; call qword ptr [0xF99FFA0]; mov rcx,[rbp+0xBE8]
// 0xbc32d31..0xbc32df2  loc_bc32d31: add rsi,rcx; mov [r14+rsi],rdi; movups xmm0,[rbp+0x590]; movups [r14+rsi+8],xmm0; mov rcx,rsi; mov rdx,[rbp+0xBE0]; mov r8,r14; call 0xEEC6DE0; lea rax,[r13*2]; add rax,r13; lea r14,[rsi+rax*8]; lea rax,[r12+r12*2]; lea r15,[rsi+rax*8]; mov r12,rsi; mov r13,[rbp+0xBB0]; mov rdi,[rbp+0xBB8]; mov rsi,[rbp+0xBC8]; jmp 0xbc32bdf
// 0xbc32df3..0xbc32e3b  loc_bc32df3: mov rdi,[rbp+0x160]; mov rax,[rbp+0x150]; mov rsi,[rbp+0x158]; mov r12,[rax]; test rsi,rsi; je 0xbc32e40; lock dec [rsi+8]; jne 0xbc32e40; mov rax,[rsi]; mov rax,[rax]; mov rcx,rsi; call qword ptr [0xF99FFA0]; lock dec [rsi+0xC]; jne 0xbc32e40; mov rax,[rsi]; mov rax,[rax+8]; mov rcx,rsi; call qword ptr [0xF99FFA0]
// 0xbc32e40..0xbc32e57  loc_bc32e40: add r12,rdi; lea rdi,[r12+r15]; mov rcx,r12; mov rdx,rbx; mov r8,r15; call 0xEEC6DE0; jmp 0xbc32e65
// 0xbc32e60..0xbc32e63  loc_bc32e60: xor r12d,r12d; xor edi,edi
// 0xbc32e65..0xbc32ece  loc_bc32e65: lea rsi,[rbp+0xA58]; mov rax,rdi; sub rax,r12; mov [rbp+0xBE0],rax; mov rcx,rax; sar rcx,3; mov rax,0xAAAAAAAAAAAAAAAB; imul rcx,rax; mov [rbp+0xBD0],rcx; lea rcx,[rbp+0xA88]; mov rdx,[rbp+0xB48]; call 0x76A8A0; lea rax,[r13+0x198]; mov [rbp+0xBB8],rax; lea rax,[r13+0x22C]; mov [rbp+0xBC8],rax; mov r15,r12; mov [rbp+0xBE8],rdi; jmp 0xbc32ee4
// 0xbc32ed0..0xbc32edf  loc_bc32ed0: lea rax,[r14+r14*2]; lea r15,[r15+rax*8]; lea rcx,[rbp+0x840]; call 0x655CEA0
// 0xbc32ee4..0xbc32f43  loc_bc32ee4: cmp r15,rdi; je 0xbc34250; mov r14,rdi; sub r14,r15; sar r14,3; mov rax,0xAAAAAAAAAAAAAAAB; imul r14,rax; cmp r14,0x200; mov eax,0x200; cmovae r14,rax; mov rax,[r13+0x258]; mov [rbp+0x840],rax; movups [rsi-0x210],xmm6; mov rax,[r13+0x268]; test rax,rax; je 0xbc32f50; lock inc [rax+8]; mov rax,[r13+0x268]; jmp 0xbc32f52; loc_bc32f50: xor eax,eax; loc_bc32f52: mov rcx,[r13+0x260]; mov [rbp+0x848],rcx; mov [rbp+0x850],rax; movups [rsi-0x200],xmm6; mov qword [rsi-0x1F0],0; mov byte [rbp+0x870],1; mov byte [rbp+0x8A0],0; mov rax,[rbp+0xBA0]; mov [rbp+0x878],rax; mov rax,[rbp+0xBF0]; mov [rbp+0x880],rax; movups [rsi-0x1D0],xmm6; mov qword [rsi-0x1C0],0; cmp rdi,r12; je 0xbc3308f; mov rax,0xAAAAAAAAAAAAAAB; cmp [rbp+0xBD0],rax; jae 0xbc34310; mov rax,[rbp+0xBF0]; mov rcx,[rax]; mov r9d,1; lea rdx,[rbp+0x150]; mov r8,[rbp+0xBE0]; call 0xA78940; mov rbx,r15; mov rdi,[rbp+0x160]; mov rax,[rbp+0x150]; mov r15,[rbp+0x158]; mov rsi,[rax]; test r15,r15; je 0xbc33050; lock dec [r15+8]; jne 0xbc33050; mov rax,[r15]; mov rax,[rax]; mov rcx,r15; call qword ptr [0xF99FFA0]; lock dec [r15+0xC]; jne 0xbc33050; mov rax,[r15]; mov rax,[rax+8]; mov rcx,r15; call qword ptr [0xF99FFA0]
// 0xbc33050..0xbc3308c  loc_bc33050: add rsi,rdi; mov [rbp+0x888],rsi; mov [rbp+0x890],rsi; mov r8,[rbp+0xBE0]; lea rdi,[rsi+r8]; mov [rbp+0x898],rdi; mov rcx,rsi; mov rdx,r12; call 0xEEC6DE0; mov [rbp+0x890],rdi; lea rsi,[rbp+0xA58]; mov r15,rbx
// 0xbc3308f..0xbc3322d  loc_bc3308f: mov rax,r15; sub rax,r12; sar rax,3; mov rcx,0xAAAAAAAAAAAAAAAB; imul rax,rcx; mov byte [rbp+0x8A0],1; mov [rbp+0x8A8],rax; movups xmm0,[r13+0x118]; movups [rbp+0x8B8],xmm0; movups xmm0,[r13+0x128]; movups [rbp+0x8C8],xmm0; movups xmm0,[r13+0x138]; movups [rbp+0x8D8],xmm0; movups xmm0,[r13+0x148]; movups [rbp+0x8E8],xmm0; movups xmm0,[r13+0x158]; movups [rbp+0x8F8],xmm0; movups xmm0,[r13+0x168]; movups [rbp+0x908],xmm0; movups xmm0,[r13+0x178]; movups [rbp+0x918],xmm0; movups xmm0,[r13+0x188]; movups [rbp+0x928],xmm0; mov rcx,[rbp+0xBB8]; mov eax,[rcx+0x10]; mov [rsi-0x110],eax; movups xmm0,[rcx]; movups [rsi-0x120],xmm0; movups xmm0,[r13+0x1AC]; movups [rbp+0x94C],xmm0; movups xmm0,[r13+0x1BC]; movups [rbp+0x95C],xmm0; movups xmm0,[r13+0x1CC]; movups [rbp+0x96C],xmm0; movups xmm0,[r13+0x1DC]; movups [rbp+0x97C],xmm0; movups xmm0,[r13+0x1EC]; movups [rbp+0x98C],xmm0; movups xmm0,[r13+0x1FC]; movups [rbp+0x99C],xmm0; movups xmm0,[r13+0x20C]; movups [rbp+0x9AC],xmm0; movups xmm0,[r13+0x21C]; movups [rbp+0x9BC],xmm0; mov rax,[rbp+0xBC8]; movups xmm0,[rax]; movups [rsi-0x8C],xmm0; mov byte [rbp+0xA54],0; mov rax,[rbp+0xBC0]; cmp byte [rax+0xA0],1; jne 0xbc33261; mov rax,[rbp+0xB30]; movups xmm0,[rax]; movups xmm1,[rax+0x10]; movups [rsi-0x6C],xmm1; movups [rsi-0x7C],xmm0; mov byte [rbp+0xA10],0; mov rax,[rbp+0xBC0]; cmp byte [rax+0x5C],1; jne 0xbc33234; mov rcx,[rbp+0xBC0]; movzx eax,byte [rcx+0x48]; mov [rbp+0x9FC],al; movups xmm0,[rcx+0x4C]; movaps [rbp+0xA00],xmm0; mov byte [rbp+0xA10],1
// 0xbc33234..0xbc3325a  loc_bc33234: mov rax,[rbp+0xB38]; movups xmm0,[rax]; movups xmm1,[rax+0x10]; movups xmm2,[rax+0x20]; movups xmm3,[rax+0x2E]; movups [rsi-0x16],xmm3; movups [rsi-0x24],xmm2; movups [rsi-0x34],xmm1; movups [rsi-0x44],xmm0; mov byte [rbp+0xA54],1
// 0xbc33261..0xbc332ae  loc_bc33261: mov rax,[rbp+0x8A8]; add rax,r14; mov [rbp+0x8B0],rax; movups [rsi+0x10],xmm6; movups [rsi],xmm6; mov qword [rbp+0xA78],0xF; mov qword [rbp+0xA80],0; mov rsi,[rbp+0xAA0]; cmp qword [rbp+0xAA8],0x10; lea r9,[rbp+0xA90]; jb 0xbc332ae; mov r9,[rbp+0xA90]

#if 0
0xbc32585  call 0x79560
0xbc32604  call qword ptr [0xF99FFA0]
0xbc3262f  call qword ptr [0xF99FFA0]
0xbc32704  call 0xA78940
0xbc32739  call qword ptr [0xF99FFA0]
0xbc3274f  call qword ptr [0xF99FFA0]
0xbc32814  call 0xA78940
0xbc32849  call qword ptr [0xF99FFA0]
0xbc3285f  call qword ptr [0xF99FFA0]
0xbc32993  call 0xE93B480
0xbc32a1b  call 0xA78940
0xbc32a55  call qword ptr [0xF99FFA0]
0xbc32a73  call qword ptr [0xF99FFA0]
0xbc32aa5  call 0xEEC6DE0
0xbc32b0b  call 0x5689800
0xbc32b3d  call 0xA78940
0xbc32bbe  call 0x56894C0
0xbc32c48  call 0xE93B480
0xbc32ccc  call 0xA78940
0xbc32d06  call qword ptr [0xF99FFA0]
0xbc32d24  call qword ptr [0xF99FFA0]
0xbc32d52  call 0xEEC6DE0
0xbc32db8  call 0x5689800
0xbc32ded  call 0xA78940
0xbc32e1f  call qword ptr [0xF99FFA0]
0xbc32e35  call qword ptr [0xF99FFA0]
0xbc32e50  call 0xEEC6DE0
0xbc32ea3  call 0x76A8A0
0xbc32edf  call 0x655CEA0
0xbc32ff3  call 0xA78940
0xbc33029  call qword ptr [0xF99FFA0]
0xbc33040  call qword ptr [0xF99FFA0]
0xbc33079  call 0xEEC6DE0
#endif

static inline void sub_bc324a0_chunk00(ChunkState_bc324a0_c00& s) {
    (void)s;
}