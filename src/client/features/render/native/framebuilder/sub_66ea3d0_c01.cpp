// LIFT 0x66ea3d0 size 0xF430 1.26.62.01 terrain/chunk draw builder
// CHUNK 0x66ea7fb..0x66eb581
// Unit X4.66ea3d0.c01 -- chunk 2/22 (phase 2: material selection + render state + uniforms).
// Static inline step function; live state in ChunkState_66ea3d0_c01 (docs/functions/66ea3d0.md section 'Chunk state').
#include <cstdint>
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_66ea3d0_c01.h"

namespace native {
namespace framebuilder {

// Boundary callees of this chunk (docs/data/native_boundary.tsv: thread-local static init = os).
namespace boundary {
void sub_66f81e5(void* guard);   // 0x66F81E5  (os: _Init_thread_header, guard 0x129F9930)
void sub_66f824d(void* guard);   // 0x66F824D  (os: _Init_thread_header, guard 0x129F9948)
void sub_66f84b6(void* guard);   // 0x66F84B6  (os: _Init_thread_header, guard 0x129F9970)
void sub_66f8500(void* guard);   // 0x66F8500  (os: _Init_thread_header, guard 0x129F9988)
void sub_66f85a5(void* guard);   // 0x66F85A5  (os: _Init_thread_header, guard 0x129F99B0)
void sub_66f85ef(void* guard);   // 0x66F85EF  (os: _Init_thread_header, guard 0x129F99C8)
void sub_66f853d(void* guard);   // 0x66F853D  (os: _Init_thread_header, guard 0x129F99E0)
void sub_66f87d5(void* guard);   // 0x66F87D5  (os: _Init_thread_header, guard 0x129F9A08)
void sub_66f881f(void* guard);   // 0x66F881F  (os: _Init_thread_header, guard 0x129F9A30)
void sub_66f8632(void* guard);   // 0x66F8632  (os: _Init_thread_header, guard 0x129F9A40)
void sub_66f86a4(void* guard);   // 0x66F86A4  (os: _Init_thread_header, guard 0x129F9A50)
void sub_66f8908(void* guard);   // 0x66F8908  (os: _Init_thread_header, guard 0x129F9A58)
void sub_66f893b(void* guard);   // 0x66F893B  (os: _Init_thread_header, guard 0x129F9A68)
void sub_66f89ef(void* guard);   // 0x66F89EF  (os: _Init_thread_header, guard 0x129F9A78)
void sub_66f8a61(void* guard);   // 0x66F8A61  (os: _Init_thread_header, guard 0x129F9A88)
void sub_66f8196(void* guard);   // 0x66F8196  (os: _Init_thread_header, guard 0x129CA5E0)
} // namespace boundary

// Verbatim chunk listing, for tools/sigs/liftcheck.py --range and verify_oc.
#if 0
0x66ea7fb  cmp rax,1
0x66ea7ff  jne 0x66EA89A
0x66ea805  mov eax,[0x128767C8]
0x66ea80b  mov rcx,gs:[0x58]
0x66ea814  mov rax,[rcx+rax*8]
0x66ea818  mov eax,[rax+4]
0x66ea81e  cmp dword ptr [rbp+0x1698],1
0x66ea825  jne 0x66EA923
0x66ea82b  cmp [0x129F9930],eax
0x66ea831  jg 0x66F81E5
0x66ea837  mov rax,[rbp+0x16A8]
0x66ea83e  mov r9,[rax+0x40]
0x66ea842  mov rcx,[rax+0x68]
0x66ea846  xorps xmm0,xmm0
0x66ea849  movaps [rbp+0x1440],xmm0
0x66ea850  lea rax,[0xF7CA24E]
0x66ea857  mov [rbp+0xF70],rax
0x66ea85e  mov qword ptr [rbp+0xF78],0x13
0x66ea869  lea rax,[rbp+0x1440]
0x66ea870  mov [rsp+0x28],rax
0x66ea875  lea rax,[rbp+0xF70]
0x66ea87c  mov [rsp+0x20],rax
0x66ea881  lea r8,[0x129F9920]
0x66ea888  lea rdx,[rbp+0x1130]
0x66ea88f  call 0x675E440
0x66ea894  nop
0x66ea895  jmp 0x66EAC32
0x66ea89a  cmp byte ptr [rbp+0x16D4],0
0x66ea8a1  je 0x66EA992
0x66ea8a7  mov eax,[0x128767C8]
0x66ea8ad  mov rcx,gs:[0x58]
0x66ea8b6  mov rax,[rcx+rax*8]
0x66ea8ba  mov eax,[rax+4]
0x66ea8c0  test sil,sil
0x66ea8c3  je 0x66EAA24
0x66ea8c9  cmp [0x129F9970],eax
0x66ea8cf  jg 0x66F84B6
0x66ea8d5  mov eax,[0x129F9988]
0x66ea8db  mov ecx,[0x128767C8]
0x66ea8e1  mov rdx,gs:[0x58]
0x66ea8ea  mov rcx,[rdx+rcx*8]
0x66ea8ee  cmp eax,[rcx+4]
0x66ea8f4  jg 0x66F8500
0x66ea8fa  mov rax,[rbp+0x16A8]
0x66ea901  mov r9,[rax+0x40]
0x66ea905  mov rcx,[rax+0x68]
0x66ea909  cmp qword ptr [0x129F9968],0x10
0x66ea911  jb 0x66EAB8C
0x66ea917  mov rax,[0x129F9950]
0x66ea91e  jmp 0x66EAB93
0x66ea923  cmp [0x129F9948],eax
0x66ea929  jg 0x66F824D
0x66ea92f  mov rax,[rbp+0x16A8]
0x66ea936  mov r9,[rax+0x40]
0x66ea93a  mov rcx,[rax+0x68]
0x66ea93e  xorps xmm0,xmm0
0x66ea941  movaps [rbp+0x1440],xmm0
0x66ea948  lea rax,[0xF5A5179]
0x66ea94f  mov [rbp+0xF70],rax
0x66ea956  mov qword ptr [rbp+0xF78],9
0x66ea961  lea rax,[rbp+0x1440]
0x66ea968  mov [rsp+0x28],rax
0x66ea96d  lea rax,[rbp+0xF70]
0x66ea974  mov [rsp+0x20],rax
0x66ea979  lea r8,[0x129F9938]
0x66ea980  lea rdx,[rbp+0x1130]
0x66ea987  call 0x675E440
0x66ea98c  nop
0x66ea98d  jmp 0x66EAC32
0x66ea992  cmp rax,0xB
0x66ea996  jne 0x66EAA7E
0x66ea99c  mov eax,[0x129F99E0]
0x66ea9a2  mov ecx,[0x128767C8]
0x66ea9a8  mov rdx,gs:[0x58]
0x66ea9b1  mov rcx,[rdx+rcx*8]
0x66ea9b5  cmp eax,[rcx+4]
0x66ea9bb  jg 0x66F853D
0x66ea9c1  mov rax,[rbp+0x16A8]
0x66ea9c8  mov r9,[rax+0x40]
0x66ea9cc  mov rcx,[rax+0x68]
0x66ea9d0  xorps xmm0,xmm0
0x66ea9d3  movaps [rbp+0x1440],xmm0
0x66ea9da  lea rax,[0xF5490E6]
0x66ea9e1  mov [rbp+0xF70],rax
0x66ea9e8  mov qword ptr [rbp+0xF78],0xC
0x66ea9f3  lea rax,[rbp+0x1440]
0x66ea9fa  mov [rsp+0x28],rax
0x66ea9ff  lea rax,[rbp+0xF70]
0x66eaa06  mov [rsp+0x20],rax
0x66eaa0b  lea r8,[0x129F99D0]
0x66eaa12  lea rdx,[rbp+0x1130]
0x66eaa19  call 0x675E440
0x66eaa1e  nop
0x66eaa1f  jmp 0x66EAC32
0x66eaa24  cmp [0x129F99B0],eax
0x66eaa2a  jg 0x66F85A5
0x66eaa30  mov eax,[0x129F99C8]
0x66eaa36  mov ecx,[0x128767C8]
0x66eaa3c  mov rdx,gs:[0x58]
0x66eaa45  mov rcx,[rdx+rcx*8]
0x66eaa49  cmp eax,[rcx+4]
0x66eaa4f  jg 0x66F85EF
0x66eaa55  mov rax,[rbp+0x16A8]
0x66eaa5c  mov r9,[rax+0x40]
0x66eaa60  mov rcx,[rax+0x68]
0x66eaa64  cmp qword ptr [0x129F99A8],0x10
0x66eaa6c  jb 0x66EABE0
0x66eaa72  mov rax,[0x129F9990]
0x66eaa79  jmp 0x66EABE7
0x66eaa7e  add r14,r13
0x66eaa81  mov eax,[0x128767C8]
0x66eaa87  mov rcx,gs:[0x58]
0x66eaa90  mov rax,[rcx+rax*8]
0x66eaa94  mov eax,[rax+4]
0x66eaa9a  test bl,bl
0x66eaa9c  je short 0x66EAAE1
0x66eaa9e  cmp [0x129F9A08],eax
0x66eaaa4  jg 0x66F87D5
0x66eaaaa  mov rax,[rbp+0x16A8]
0x66eaab1  mov r9,[rax+0x40]
0x66eaab5  mov rcx,[rax+0x68]
0x66eaab9  shl r13,6
0x66eaabd  lea rax,[0x129F93D0]
0x66eaac4  add rax,r13
0x66eaac7  cmp qword ptr [0x129F9A00],0x10
0x66eaacf  jb 0x66EAE20
0x66eaad5  mov rdx,[0x129F99E8]
0x66eaadc  jmp 0x66EAE27
0x66eaae1  cmp [0x129F9A30],eax
0x66eaae7  jg 0x66F881F
0x66eaaed  test sil,sil
0x66eaaf0  mov rax,0x68437265646E6552
0x66eaafa  cmovne rax,[0x129F9A10]
0x66eab02  mov edx,0xB
0x66eab07  cmovne rdx,[0x129F9A20]
0x66eab0f  lea rcx,[0x129F9A10]
0x66eab16  cmp qword ptr [0x129F9A28],0x10
0x66eab1e  cmovb rax,rcx
0x66eab22  test sil,sil
0x66eab25  mov rcx,[rbp+0x16A8]
0x66eab2c  mov r9,[rcx+0x40]
0x66eab30  mov rcx,[rcx+0x68]
0x66eab34  lea r10,[0xF2BE508]
0x66eab3b  cmovne r10,rax
0x66eab3f  shl r15d,6
0x66eab43  lea rax,[0x129F93D0]
0x66eab4a  add rax,r15
0x66eab4d  shl r14,4
0x66eab51  lea r8,[0x129F96D8]
0x66eab58  add r8,r14
0x66eab5b  mov [rbp+0x1440],r10
0x66eab62  mov [rbp+0x1448],rdx
0x66eab69  mov [rsp+0x28],rax
0x66eab6e  lea rax,[rbp+0x1440]
0x66eab75  mov [rsp+0x20],rax
0x66eab7a  lea rdx,[rbp+0xF70]
0x66eab81  call 0x67CFD80
0x66eab86  nop
0x66eab87  jmp 0x66EAE68
0x66eab8c  lea rax,[0x129F9950]
0x66eab93  mov rdx,[0x129F9960]
0x66eab9a  xorps xmm0,xmm0
0x66eab9d  movaps [rbp+0x1440],xmm0
0x66eaba4  mov [rbp+0xF70],rax
0x66eabab  mov [rbp+0xF78],rdx
0x66eabb2  lea rax,[rbp+0x1440]
0x66eabb9  mov [rsp+0x28],rax
0x66eabbe  lea rax,[rbp+0xF70]
0x66eabc5  mov [rsp+0x20],rax
0x66eabca  lea r8,[0x129F9978]
0x66eabd1  lea rdx,[rbp+0x1130]
0x66eabd8  call 0x675E440
0x66eabdd  nop
0x66eabde  jmp short 0x66EAC32
0x66eabe0  lea rax,[0x129F9990]
0x66eabe7  mov rdx,[0x129F99A0]
0x66eabee  xorps xmm0,xmm0
0x66eabf1  movaps [rbp+0x1440],xmm0
0x66eabf8  mov [rbp+0xF70],rax
0x66eabff  mov [rbp+0xF78],rdx
0x66eac06  lea rax,[rbp+0x1440]
0x66eac0d  mov [rsp+0x28],rax
0x66eac12  lea rax,[rbp+0xF70]
0x66eac19  mov [rsp+0x20],rax
0x66eac1e  lea r8,[0x129F99B8]
0x66eac25  lea rdx,[rbp+0x1130]
0x66eac2c  call 0x675E440
0x66eac31  nop
0x66eac32  mov r13,[rbp+0x1130]
0x66eac39  mov r14,[rbp+0x1138]
0x66eac40  mov [rbp+0x12D0],r13
0x66eac47  mov [rbp+0x12D8],r14
0x66eac4e  mov r15,[r13]
0x66eac52  test r15,r15
0x66eac55  je 0x66F6E42
0x66eac5b  mov eax,[0x129CA5E0]
0x66eac61  mov ecx,[0x128767C8]
0x66eac67  mov rdx,gs:[0x58]
0x66eac70  mov rcx,[rdx+rcx*8]
0x66eac74  cmp eax,[rcx+4]
0x66eac7a  jg 0x66F8196
0x66eac80  cmp byte ptr [r15+0x10],1
0x66eac85  jne 0x66F6E42
0x66eac8b  mov rax,[r13+8]
0x66eac8f  test rax,rax
0x66eac92  je short 0x66EACDB
0x66eac94  lock inc dword ptr [rax+8]
0x66eac98  mov rax,[r13]
0x66eac9c  mov r15,[r13+8]
0x66eaca0  mov rax,[rax+0x18]
0x66eaca4  mov r12,[rax]
0x66eaca7  test r15,r15
0x66eacaa  je short 0x66EACE6
0x66eacac  lock dec dword ptr [r15+8]
0x66eacb1  jne short 0x66EACE6
0x66eacb3  mov rax,[r15]
0x66eacb6  mov rax,[rax]
0x66eacb9  mov rcx,r15
0x66eacbc  call qword ptr [0xF99FFA0]
0x66eacc2  lock dec dword ptr [r15+0xC]
0x66eacc7  jne short 0x66EACE6
0x66eacc9  mov rax,[r15]
0x66eaccc  mov rax,[rax+8]
0x66eacd0  mov rcx,r15
0x66eacd3  call qword ptr [0xF99FFA0]
0x66eacd9  jmp short 0x66EACE6
0x66eacdb  mov rax,[r13]
0x66eacdf  mov rax,[rax+0x18]
0x66eace3  mov r12,[rax]
0x66eace6  test r12,r12
0x66eace9  mov r15d,[rbp+0x1698]
0x66eacf0  je 0x66F6E42
0x66eacf6  and dil,[rbp+0x16CF]
0x66eacfd  movzx eax,byte ptr [rbp+0x16B0]
0x66ead04  and al,[rbp+0x16D0]
0x66ead0a  mov dword ptr [rbp+0xD28],0
0x66ead14  mov byte ptr [rbp+0xD2C],7
0x66ead1b  mov word ptr [rbp+0xD34],0x101
0x66ead24  mov byte ptr [rbp+0xD36],2
0x66ead2b  mov dword ptr [rbp+0xD38],0
0x66ead35  mov byte ptr [rbp+0xD3C],0
0x66ead3c  xorps xmm0,xmm0
0x66ead3f  movups [rbp+0xD40],xmm0
0x66ead46  movups [rbp+0xD4C],xmm0
0x66ead4d  mov byte ptr [rbp+0xD5C],8
0x66ead54  mov qword ptr [rbp+0xD60],0
0x66ead5f  mov dword ptr [rbp+0xD68],0
0x66ead69  mov byte ptr [rbp+0xD6C],8
0x66ead70  mov qword ptr [rbp+0xD70],0
0x66ead7b  mov qword ptr [rbp+0xD76],0
0x66ead86  mov byte ptr [rbp+0xD7E],0xFF
0x66ead8d  or sil,al
0x66ead90  or bl,sil
0x66ead93  cmp bl,1
0x66ead96  jne short 0x66EAD9F
0x66ead98  mov byte ptr [rbp+0xD2C],0xF
0x66ead9f  xor dil,1
0x66eada3  movzx eax,dil
0x66eada7  mov [rbp+0xD30],eax
0x66eadad  test al,al
0x66eadaf  mov rax,[rbp+0x1690]
0x66eadb6  jne short 0x66EADC2
0x66eadb8  mov dword ptr [rbp+0xD50],0xFFFFFFFE
0x66eadc2  cmp byte ptr [rbp+0x16CF],0
0x66eadc9  je 0x66EAE8C
0x66eadcf  cmp rax,0xA
0x66eadd3  jne short 0x66EAE03
0x66eadd5  mov dword ptr [rbp+0xD28],2
0x66eaddf  mov rax,[rbp+0x16C0]
0x66eade6  mov rax,[rax+0x48]
0x66eadea  cmp qword ptr [rax],0xB
0x66eadee  jne 0x66EAE7B
0x66eadf4  mov dword ptr [rbp+0xD54],0x3F800000
0x66eadfe  jmp 0x66EAE85
0x66eae03  mov rax,[rbp+0x16C0]
0x66eae0a  mov rax,[rax+0x48]
0x66eae0e  cmp qword ptr [rax],1
0x66eae12  jne short 0x66EAE8C
0x66eae14  mov dword ptr [rbp+0xD28],4
0x66eae1e  jmp short 0x66EAE8C
0x66eae20  lea rdx,[0x129F99E8]
0x66eae27  mov r10,[0x129F99F8]
0x66eae2e  shl r14,4
0x66eae32  lea r8,[0x129F96D8]
0x66eae39  add r8,r14
0x66eae3c  mov [rbp+0x1440],rdx
0x66eae43  mov [rbp+0x1448],r10
0x66eae4a  mov [rsp+0x28],rax
0x66eae4f  lea rax,[rbp+0x1440]
0x66eae56  mov [rsp+0x20],rax
0x66eae5b  lea rdx,[rbp+0xF70]
0x66eae62  call 0x67CFD80
0x66eae67  nop
0x66eae68  mov r13,[rbp+0xF70]
0x66eae6f  mov r14,[rbp+0xF78]
0x66eae76  jmp 0x66EAC40
0x66eae7b  mov dword ptr [rbp+0xD50],0xFFFFFFFE
0x66eae85  mov byte ptr [rbp+0xD35],0
0x66eae8c  mov byte ptr [rbp+0xD36],4
0x66eae93  mov rax,[rbp+0x16C0]
0x66eae9a  mov [rbp+0xDA8],rax
0x66eaea1  lea rax,[rbp+0xD28]
0x66eaea8  mov [rbp+0xDB0],rax
0x66eaeaf  mov rax,[rbp+0x16A8]
0x66eaeb6  mov rsi,[rax]
0x66eaeb9  movaps [rbp+0x1440],xmm0
0x66eaec0  mov rax,[r13+8]
0x66eaec4  test rax,rax
0x66eaec7  je short 0x66EAF14
0x66eaec9  lock inc dword ptr [rax+8]
0x66eaecd  mov r14,[rbp+0x1448]
0x66eaed4  movups xmm0,[r13]
0x66eaed9  movaps [rbp+0x1440],xmm0
0x66eaee0  test r14,r14
0x66eaee3  je short 0x66EAF2A
0x66eaee5  lock dec dword ptr [r14+8]
0x66eaeea  jne short 0x66EAF2A
0x66eaeec  mov rax,[r14]
0x66eaeef  mov rax,[rax]
0x66eaef2  mov rcx,r14
0x66eaef5  call qword ptr [0xF99FFA0]
0x66eaefb  lock dec dword ptr [r14+0xC]
0x66eaf00  jne short 0x66EAF2A
0x66eaf02  mov rax,[r14]
0x66eaf05  mov rax,[rax+8]
0x66eaf09  mov rcx,r14
0x66eaf0c  call qword ptr [0xF99FFA0]
0x66eaf12  jmp short 0x66EAF2A
0x66eaf14  mov rax,[r13]
0x66eaf18  mov [rbp+0x1440],rax
0x66eaf1f  mov qword ptr [rbp+0x1448],0
0x66eaf2a  mov rax,[rbp+0x1440]
0x66eaf31  mov rax,[rax+0x18]
0x66eaf35  mov rax,[rax]
0x66eaf38  mov [rbp+0xEE8],rax
0x66eaf3f  lea rcx,[rbp+0xEF0]
0x66eaf46  mov r8,[rsi]
0x66eaf49  mov rdx,[rax+0x170]
0x66eaf50  call 0xE86B370
0x66eaf55  nop
0x66eaf56  mov rbx,[rbp+0x16C0]
0x66eaf5d  mov r13,[rbp+0x16A0]
0x66eaf64  mov [rbp+0xF68],rsi
0x66eaf6b  mov r14,[rbp+0x1448]
0x66eaf72  test r14,r14
0x66eaf75  je short 0x66EAFA4
0x66eaf77  lock dec dword ptr [r14+8]
0x66eaf7c  jne short 0x66EAFA4
0x66eaf7e  mov rax,[r14]
0x66eaf81  mov rax,[rax]
0x66eaf84  mov rcx,r14
0x66eaf87  call qword ptr [0xF99FFA0]
0x66eaf8d  lock dec dword ptr [r14+0xC]
0x66eaf92  jne short 0x66EAFA4
0x66eaf94  mov rax,[r14]
0x66eaf97  mov rax,[rax+8]
0x66eaf9b  mov rcx,r14
0x66eaf9e  call qword ptr [0xF99FFA0]
0x66eafa4  mov rax,[rbx+0x48]
0x66eafa8  cmp qword ptr [rax],1
0x66eafac  jne short 0x66EAFD2
0x66eafae  xorps xmm0,xmm0
0x66eafb1  movaps [rbp+0xF70],xmm0
0x66eafb8  mov rax,[rbx+8]
0x66eafbc  test rax,rax
0x66eafbf  je 0x66EB05C
0x66eafc5  lock inc dword ptr [rax+8]
0x66eafc9  mov rax,[rbx+8]
0x66eafcd  jmp 0x66EB05E
0x66eafd2  cmp qword ptr [rbx+0x30],2
0x66eafd7  jb 0x66EB581
0x66eafdd  mov eax,[0x129F9A58]
0x66eafe3  mov ecx,[0x128767C8]
0x66eafe9  mov rdx,gs:[0x58]
0x66eaff2  mov rcx,[rdx+rcx*8]
0x66eaff6  cmp eax,[rcx+4]
0x66eaffc  jg 0x66F8908
0x66eb002  movzx eax,word ptr [0x129F9A54]
0x66eb009  mov rcx,[rbp+0xF30]
0x66eb010  movzx r9d,word ptr [rbp+0xF3A]
0x66eb018  mov edx,r9d
0x66eb01b  shl edx,4
0x66eb01e  lea r8,[rdx+rdx*2]
0x66eb022  mov rdx,rcx
0x66eb025  test r9,r9
0x66eb028  je 0x66EB2CE
0x66eb02e  mov r9,[0x129F8318]
0x66eb035  mov r10,r8
0x66eb038  mov rdx,rcx
0x66eb03b  nop [rax+rax]
0x66eb040  mov r11,[rdx]
0x66eb043  cmp [r11+0x28],r9
0x66eb047  je 0x66EB2CE
0x66eb04d  add rdx,0x30
0x66eb051  add r10,0xFFFFFFFFFFFFFFD0
0x66eb055  jne short 0x66EB040
0x66eb057  jmp 0x66EB334
0x66eb05c  xor eax,eax
0x66eb05e  mov rcx,[rbx]
0x66eb061  mov [rbp+0xF70],rcx
0x66eb068  mov [rbp+0xF78],rax
0x66eb06f  lea r15,[rbx+0x10]
0x66eb073  movaps [rbp+0x1130],xmm0
0x66eb07a  mov rax,[rbx+0x18]
0x66eb07e  test rax,rax
0x66eb081  je short 0x66EB08D
0x66eb083  lock inc dword ptr [rax+8]
0x66eb087  mov r14,[rbx+0x18]
0x66eb08b  jmp short 0x66EB090
0x66eb08d  xor r14d,r14d
0x66eb090  mov rax,[r15]
0x66eb093  mov [rbp+0x1130],rax
0x66eb09a  mov [rbp+0x1138],r14
0x66eb0a1  movzx esi,word ptr [0x128C1A5E]
0x66eb0a8  mov eax,[0x129F9A40]
0x66eb0ae  mov ecx,[0x128767C8]
0x66eb0b4  mov rdx,gs:[0x58]
0x66eb0bd  mov rcx,[rdx+rcx*8]
0x66eb0c1  cmp eax,[rcx+4]
0x66eb0c7  jg 0x66F8632
0x66eb0cd  mov rax,[rbp+0xF30]
0x66eb0d4  movzx r8d,word ptr [rbp+0xF3A]
0x66eb0dc  mov ecx,r8d
0x66eb0df  shl ecx,4
0x66eb0e2  lea rdx,[rcx+rcx*2]
0x66eb0e6  mov rcx,rax
0x66eb0e9  test r8,r8
0x66eb0ec  je short 0x66EB115
0x66eb0ee  mov r8,[0x129F9A38]
0x66eb0f5  mov r9,rdx
0x66eb0f8  mov rcx,rax
0x66eb0fb  nop [rax+rax]
0x66eb100  mov r10,[rcx]
0x66eb103  cmp [r10+0x28],r8
0x66eb107  je short 0x66EB115
0x66eb109  add rcx,0x30
0x66eb10d  add r9,0xFFFFFFFFFFFFFFD0
0x66eb111  jne short 0x66EB100
0x66eb113  jmp short 0x66EB17B
0x66eb115  add rdx,rax
0x66eb118  cmp rcx,rdx
0x66eb11b  jae short 0x66EB17B
0x66eb11d  sub ecx,eax
0x66eb11f  shr ecx,4
0x66eb122  imul eax,ecx,0xFFFFAAAB
0x66eb128  mov [rbp+0xC78],ax
0x66eb12f  mov byte ptr [rbp+0xC7A],1
0x66eb136  mov [rbp+0x1440],si
0x66eb13d  mov dword ptr [rbp+0x1444],0
0x66eb147  mov byte ptr [rbp+0x1448],1
0x66eb14e  mov byte ptr [rbp+0x144C],1
0x66eb155  mov dword ptr [rsp+0x20],0
0x66eb15d  lea rcx,[rbp+0xEE8]
0x66eb164  lea rdx,[rbp+0xC78]
0x66eb16b  lea r9,[rbp+0x1440]
0x66eb172  mov r8,rbx
0x66eb175  call 0xBCABA00
0x66eb17a  nop
0x66eb17b  mov eax,[0x129F9A50]
0x66eb181  mov ecx,[0x128767C8]
0x66eb187  mov rdx,gs:[0x58]
0x66eb190  mov rcx,[rdx+rcx*8]
0x66eb194  cmp eax,[rcx+4]
0x66eb19a  jg 0x66F86A4
0x66eb1a0  mov rax,[rbp+0xF30]
0x66eb1a7  movzx r8d,word ptr [rbp+0xF3A]
0x66eb1af  mov ecx,r8d
0x66eb1b2  shl ecx,4
0x66eb1b5  lea rdx,[rcx+rcx*2]
0x66eb1b9  mov rcx,rax
0x66eb1bc  test r8,r8
0x66eb1bf  je short 0x66EB1E5
0x66eb1c1  mov r8,[0x129F9A48]
0x66eb1c8  mov r9,rdx
0x66eb1cb  mov rcx,rax
0x66eb1ce  xchg ax,ax
0x66eb1d0  mov r10,[rcx]
0x66eb1d3  cmp [r10+0x28],r8
0x66eb1d7  je short 0x66EB1E5
0x66eb1d9  add rcx,0x30
0x66eb1dd  add r9,0xFFFFFFFFFFFFFFD0
0x66eb1e1  jne short 0x66EB1D0
0x66eb1e3  jmp short 0x66EB24B
0x66eb1e5  add rdx,rax
0x66eb1e8  cmp rcx,rdx
0x66eb1eb  jae short 0x66EB24B
0x66eb1ed  sub ecx,eax
0x66eb1ef  shr ecx,4
0x66eb1f2  imul eax,ecx,0xFFFFAAAB
0x66eb1f8  mov [rbp+0xC78],ax
0x66eb1ff  mov byte ptr [rbp+0xC7A],1
0x66eb206  mov [rbp+0x1440],si
0x66eb20d  mov dword ptr [rbp+0x1444],0
0x66eb217  mov byte ptr [rbp+0x1448],1
0x66eb21e  mov byte ptr [rbp+0x144C],1
0x66eb225  mov dword ptr [rsp+0x20],0
0x66eb22d  lea rcx,[rbp+0xEE8]
0x66eb234  lea rdx,[rbp+0xC78]
0x66eb23b  lea r9,[rbp+0x1440]
0x66eb242  mov r8,r15
0x66eb245  call 0xBCABA00
0x66eb24a  nop
0x66eb24b  test r14,r14
0x66eb24e  je short 0x66EB27D
0x66eb250  lock dec dword ptr [r14+8]
0x66eb255  jne short 0x66EB27D
0x66eb257  mov rax,[r14]
0x66eb25a  mov rax,[rax]
0x66eb25d  mov rcx,r14
0x66eb260  call qword ptr [0xF99FFA0]
0x66eb266  lock dec dword ptr [r14+0xC]
0x66eb26b  jne short 0x66EB27D
0x66eb26d  mov rax,[r14]
0x66eb270  mov rax,[rax+8]
0x66eb274  mov rcx,r14
0x66eb277  call qword ptr [0xF99FFA0]
0x66eb27d  mov r14,[rbp+0xF78]
0x66eb284  test r14,r14
0x66eb287  mov r15d,[rbp+0x1698]
0x66eb28e  je 0x66EB581
0x66eb294  lock dec dword ptr [r14+8]
0x66eb299  jne 0x66EB581
0x66eb29f  mov rax,[r14]
0x66eb2a2  mov rax,[rax]
0x66eb2a5  mov rcx,r14
0x66eb2a8  call qword ptr [0xF99FFA0]
0x66eb2ae  lock dec dword ptr [r14+0xC]
0x66eb2b3  jne 0x66EB581
0x66eb2b9  mov rax,[r14]
0x66eb2bc  mov rax,[rax+8]
0x66eb2c0  mov rcx,r14
0x66eb2c3  call qword ptr [0xF99FFA0]
0x66eb2c9  jmp 0x66EB581
0x66eb2ce  add r8,rcx
0x66eb2d1  cmp rdx,r8
0x66eb2d4  jae short 0x66EB334
0x66eb2d6  sub edx,ecx
0x66eb2d8  shr edx,4
0x66eb2db  imul ecx,edx,0xFFFFAAAB
0x66eb2e1  mov [rbp+0xF70],cx
0x66eb2e8  mov byte ptr [rbp+0xF72],1
0x66eb2ef  mov [rbp+0x1440],ax
0x66eb2f6  mov dword ptr [rbp+0x1444],0
0x66eb300  mov byte ptr [rbp+0x1448],1
0x66eb307  mov byte ptr [rbp+0x144C],1
0x66eb30e  mov dword ptr [rsp+0x20],0
0x66eb316  lea rcx,[rbp+0xEE8]
0x66eb31d  lea rdx,[rbp+0xF70]
0x66eb324  lea r9,[rbp+0x1440]
0x66eb32b  mov r8,rbx
0x66eb32e  call 0xBCABA00
0x66eb333  nop
0x66eb334  mov eax,[0x129F9A68]
0x66eb33a  mov ecx,[0x128767C8]
0x66eb340  mov rdx,gs:[0x58]
0x66eb349  mov rcx,[rdx+rcx*8]
0x66eb34d  cmp eax,[rcx+4]
0x66eb353  jg 0x66F893B
0x66eb359  movzx eax,word ptr [0x128C1A5C]
0x66eb360  mov rcx,[rbp+0xF30]
0x66eb367  movzx r9d,word ptr [rbp+0xF3A]
0x66eb36f  mov edx,r9d
0x66eb372  shl edx,4
0x66eb375  lea r8,[rdx+rdx*2]
0x66eb379  mov rdx,rcx
0x66eb37c  test r9,r9
0x66eb37f  je short 0x66EB3A5
0x66eb381  mov r9,[0x129F9A60]
0x66eb388  mov r10,r8
0x66eb38b  mov rdx,rcx
0x66eb38e  xchg ax,ax
0x66eb390  mov r11,[rdx]
0x66eb393  cmp [r11+0x28],r9
0x66eb397  je short 0x66EB3A5
0x66eb399  add rdx,0x30
0x66eb39d  add r10,0xFFFFFFFFFFFFFFD0
0x66eb3a1  jne short 0x66EB390
0x66eb3a3  jmp short 0x66EB40C
0x66eb3a5  add r8,rcx
0x66eb3a8  cmp rdx,r8
0x66eb3ab  jae short 0x66EB40C
0x66eb3ad  lea r8,[rbx+0x10]
0x66eb3b1  sub edx,ecx
0x66eb3b3  shr edx,4
0x66eb3b6  imul ecx,edx,0xFFFFAAAB
0x66eb3bc  mov [rbp+0xF70],cx
0x66eb3c3  mov byte ptr [rbp+0xF72],1
0x66eb3ca  mov [rbp+0x1440],ax
0x66eb3d1  mov dword ptr [rbp+0x1444],0
0x66eb3db  mov byte ptr [rbp+0x1448],0
0x66eb3e2  mov byte ptr [rbp+0x144C],1
0x66eb3e9  mov dword ptr [rsp+0x20],0
0x66eb3f1  lea rcx,[rbp+0xEE8]
0x66eb3f8  lea rdx,[rbp+0xF70]
0x66eb3ff  lea r9,[rbp+0x1440]
0x66eb406  call 0xBCABA00
0x66eb40b  nop
0x66eb40c  cmp qword ptr [rbx+0x30],3
0x66eb411  setae al
0x66eb414  test [rbp+0x1388],al
0x66eb41a  je short 0x66EB493
0x66eb41c  mov eax,[0x129F9A78]
0x66eb422  mov ecx,[0x128767C8]
0x66eb428  mov rdx,gs:[0x58]
0x66eb431  mov rcx,[rdx+rcx*8]
0x66eb435  cmp eax,[rcx+4]
0x66eb43b  jg 0x66F89EF
0x66eb441  movzx eax,word ptr [0x128C1A58]
0x66eb448  mov [rbp+0x1440],ax
0x66eb44f  mov dword ptr [rbp+0x1444],0
0x66eb459  mov byte ptr [rbp+0x1448],0
0x66eb460  lea r9,[rbx+0x20]
0x66eb464  lea rax,[rbp+0x1440]
0x66eb46b  mov [rsp+0x20],rax
0x66eb470  mov dword ptr [rsp+0x28],0
0x66eb478  lea r8,[0x129F9A70]
0x66eb47f  lea rcx,[rbp+0xEE8]
0x66eb486  lea rdx,[rbp+0xF70]
0x66eb48d  call 0xBCAB8F0
0x66eb492  nop
0x66eb493  cmp byte ptr [rbp+0x16D4],0
0x66eb49a  je 0x66EB581
0x66eb4a0  mov eax,[0x129F9A88]
0x66eb4a6  mov ecx,[0x128767C8]
0x66eb4ac  mov rdx,gs:[0x58]
0x66eb4b5  mov rcx,[rdx+rcx*8]
0x66eb4b9  cmp eax,[rcx+4]
0x66eb4bf  jg 0x66F8A61
0x66eb4c5  xorps xmm0,xmm0
0x66eb4c8  movaps [rbp+0x1440],xmm0
0x66eb4cf  mov rax,[r13+0x450]
0x66eb4d6  test rax,rax
0x66eb4d9  je short 0x66EB529
0x66eb4db  lock inc dword ptr [rax+8]
0x66eb4df  mov r14,[rbp+0x1448]
0x66eb4e6  movups xmm0,[r13+0x448]
0x66eb4ee  movaps [rbp+0x1440],xmm0
0x66eb4f5  test r14,r14
0x66eb4f8  je short 0x66EB542
0x66eb4fa  lock dec dword ptr [r14+8]
0x66eb4ff  jne short 0x66EB542
0x66eb501  mov rax,[r14]
0x66eb504  mov rax,[rax]
0x66eb507  mov rcx,r14
0x66eb50a  call qword ptr [0xF99FFA0]
0x66eb510  lock dec dword ptr [r14+0xC]
0x66eb515  jne short 0x66EB542
0x66eb517  mov rax,[r14]
0x66eb51a  mov rax,[rax+8]
0x66eb51e  mov rcx,r14
0x66eb521  call qword ptr [0xF99FFA0]
0x66eb527  jmp short 0x66EB542
0x66eb529  mov rax,[r13+0x448]
0x66eb530  mov [rbp+0x1440],rax
0x66eb537  mov qword ptr [rbp+0x1448],0
0x66eb542  mov dword ptr [rsp+0x28],0
0x66eb54a  mov byte ptr [rsp+0x20],1
0x66eb54f  lea r8,[0x129F9A80]
0x66eb556  lea rcx,[rbp+0xEE8]
0x66eb55d  lea rdx,[rbp+0xF70]
0x66eb564  lea r9,[rbp+0x1440]
0x66eb56b  call 0xBCAC390
0x66eb570  nop
0x66eb571  mov r14,[rbp+0x1448]
0x66eb578  test r14,r14
0x66eb57b  jne 0x66EB294
#endif

// ---------------------------------------------------------------------------------------------------------------
// Shared_ptr control-block release.  The original calls the control-block vtable through [0xF99FFA0]; the
// control block's first qword is its vtable and the two slots are destroy-object / free-control.
static inline void c01_release_control(uintptr_t control) {
    if (control == 0) return;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(control + 8)) != 0) return;
    uintptr_t vtable = *reinterpret_cast<uintptr_t*>(control);
    reinterpret_cast<void (*)(void*)>(*reinterpret_cast<uintptr_t*>(vtable))(reinterpret_cast<void*>(control));
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(control + 0xC)) != 0) return;
    vtable = *reinterpret_cast<uintptr_t*>(control);
    reinterpret_cast<void (*)(void*)>(*reinterpret_cast<uintptr_t*>(vtable + 8))(reinterpret_cast<void*>(control));
}

// The MSVC std::string layout used by the lazily-hashed names: buf/ptr at +0, size at +0x10, cap at +0x18.
static inline uintptr_t c01_string_data(uintptr_t base) {
    if (*reinterpret_cast<uint64_t*>(base + 0x18) < 0x10) return base;
    return *reinterpret_cast<uintptr_t*>(base);
}

static inline void c01_zero16(uintptr_t p) {
    *reinterpret_cast<uint64_t*>(p) = 0;
    *reinterpret_cast<uint64_t*>(p + 8) = 0;
}

// Binding-list scan: array of 0x30-byte entries, each entry's first qword is a record whose +0x28 is the name hash.
// The 16-bit index is the original's (offset >> 4) * 0xFFFFAAAB trick (the low 16 bits are the entry index).
static inline bool c01_scan_binding(uintptr_t base, uint16_t count, uint64_t key, uint16_t& slot) {
    uintptr_t end = base + static_cast<uintptr_t>(count) * 0x30;
    for (uintptr_t p = base; p < end; p += 0x30) {
        uintptr_t record = *reinterpret_cast<uintptr_t*>(p);
        if (*reinterpret_cast<uint64_t*>(record + 0x28) == key) {
            slot = static_cast<uint16_t>((static_cast<uint32_t>(p - base) >> 4) * 0xFFFFAAABu);
            return true;
        }
    }
    return false;
}

static inline uint32_t c01_tls_epoch(void*& guard) {
    uintptr_t tls = __readgsqword(0x58);
    uint32_t index = *reinterpret_cast<uint32_t*>(kSlot_66ea3d0_c01_tlsIndex);
    guard = *reinterpret_cast<void**>(tls + static_cast<uintptr_t>(index) * 8);
    return *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(guard) + 4);
}

static inline bool c01_guard_stale(uintptr_t slot, uint32_t epoch) {
    return static_cast<int32_t>(*reinterpret_cast<uint32_t*>(slot)) > static_cast<int32_t>(epoch);
}

// ---------------------------------------------------------------------------------------------------------------
// Main step function for chunk 2: executes 0x66ea7fb..0x66eb581.
static inline uintptr_t sub_66ea3d0_c01_step(ChunkState_66ea3d0_c01& s) {
    const uintptr_t rbp = s.rbp;
    const uintptr_t desc = s.r12;
    const uintptr_t ctx = *reinterpret_cast<uintptr_t*>(rbp + kFrame_66ea3d0_c01_ctx);
    const uintptr_t builder = *reinterpret_cast<uintptr_t*>(rbp + kFrame_66ea3d0_c01_builder);

    const uint64_t K = *reinterpret_cast<uint64_t*>(*reinterpret_cast<uintptr_t*>(desc + 0x48));
    const uint32_t mode = *reinterpret_cast<uint32_t*>(rbp + kFrame_66ea3d0_c01_mode);
    const uint8_t descB8 = *reinterpret_cast<uint8_t*>(rbp + kFrame_66ea3d0_c01_descB8);
    const uint8_t isAB = *reinterpret_cast<uint8_t*>(rbp + kFrame_66ea3d0_c01_isAB);
    const uint8_t f16cf = *reinterpret_cast<uint8_t*>(rbp + kFrame_66ea3d0_c01_f16cf);
    const uint8_t isMode3 = *reinterpret_cast<uint8_t*>(rbp + kFrame_66ea3d0_c01_isMode3);
    const uint8_t fogA = *reinterpret_cast<uint8_t*>(rbp + kFrame_66ea3d0_c01_fogA);
    const uint32_t f16d4 = *reinterpret_cast<uint32_t*>(rbp + kFrame_66ea3d0_c01_f16d4);
    const uint64_t Kand1 = *reinterpret_cast<uint64_t*>(rbp + kFrame_66ea3d0_c01_Kand1);

    // Recompute the flags c00 left in bl / sil / dil (0x66ea5ff..0x66ea655, 0x66ea70a..0x66ea7e5).
    const uint8_t descE0 = *reinterpret_cast<uint8_t*>(desc + 0xE0);
    const bool mode1 = (mode == 1);
    const uint8_t seasons = static_cast<uint8_t>(mode1 && ((descE0 | isAB) != 0));
    const uint8_t sil = static_cast<uint8_t>(mode1 && ((descE0 | isAB) == 0));
    uint8_t dither = 0;
    if (*reinterpret_cast<uint8_t*>(desc + 0x50) == 0) {
        dither = static_cast<uint8_t>((K == 0xF) || (K == 9) || ((K & ~1ull) == 6));
    }

    void* guard = nullptr;
    const uint32_t epoch = c01_tls_epoch(guard);
    uintptr_t matObj = 0;
    uintptr_t matCtl = 0;

    // 0x66ea7fb..0x66eac32: choose the material name and resolve it through the cache.
    if (K == 1) {
        if (mode == 1) {
            // 0x66ea805..0x66ea895: EndPortalForwardPBR, mode == 1.
            if (c01_guard_stale(kSlot_66ea3d0_c01_guardEndPortalPbr, epoch)) boundary::sub_66f81e5(guard);
            c01_zero16(rbp + kFrame_66ea3d0_c01_scratch1440);
            *reinterpret_cast<uintptr_t*>(rbp + kFrame_66ea3d0_c01_scratchF70) = 0xF7CA24E;
            *reinterpret_cast<uint64_t*>(rbp + kFrame_66ea3d0_c01_scratchF78) = 0x13;
            native::sub_675e440(
                reinterpret_cast<void*>(*reinterpret_cast<uintptr_t*>(ctx + 0x68)),
                reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c01_materialOut),
                reinterpret_cast<const void*>(kSlot_66ea3d0_c01_keyEndPortalPbr),
                reinterpret_cast<void*>(*reinterpret_cast<uintptr_t*>(ctx + 0x40)),
                reinterpret_cast<const void*>(rbp + kFrame_66ea3d0_c01_scratchF70),
                reinterpret_cast<const void*>(rbp + kFrame_66ea3d0_c01_scratch1440));
            matObj = *reinterpret_cast<uintptr_t*>(rbp + kFrame_66ea3d0_c01_materialOut);
            matCtl = *reinterpret_cast<uintptr_t*>(rbp + kFrame_66ea3d0_c01_materialCtl);
        } else {
            // 0x66ea923..0x66ea98d: EndPortal, mode != 1.
            if (c01_guard_stale(kSlot_66ea3d0_c01_guardEndPortal, epoch)) boundary::sub_66f824d(guard);
            c01_zero16(rbp + kFrame_66ea3d0_c01_scratch1440);
            *reinterpret_cast<uintptr_t*>(rbp + kFrame_66ea3d0_c01_scratchF70) = 0xF5A5179;
            *reinterpret_cast<uint64_t*>(rbp + kFrame_66ea3d0_c01_scratchF78) = 0x9;
            native::sub_675e440(
                reinterpret_cast<void*>(*reinterpret_cast<uintptr_t*>(ctx + 0x68)),
                reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c01_materialOut),
                reinterpret_cast<const void*>(kSlot_66ea3d0_c01_keyEndPortal),
                reinterpret_cast<void*>(*reinterpret_cast<uintptr_t*>(ctx + 0x40)),
                reinterpret_cast<const void*>(rbp + kFrame_66ea3d0_c01_scratchF70),
                reinterpret_cast<const void*>(rbp + kFrame_66ea3d0_c01_scratch1440));
            matObj = *reinterpret_cast<uintptr_t*>(rbp + kFrame_66ea3d0_c01_materialOut);
            matCtl = *reinterpret_cast<uintptr_t*>(rbp + kFrame_66ea3d0_c01_materialCtl);
        }
    } else if (f16d4 != 0) {
        if (sil) {
            // 0x66ea8c9..0x66eabde: string 0x129F9950, key 0x129F9978.
            if (c01_guard_stale(kSlot_66ea3d0_c01_guardString1, epoch)) boundary::sub_66f84b6(guard);
            if (c01_guard_stale(kSlot_66ea3d0_c01_guardString1b, epoch)) boundary::sub_66f8500(guard);
            uintptr_t namePtr = c01_string_data(kSlot_66ea3d0_c01_stringEndPortal);
            uint64_t nameLen = *reinterpret_cast<uint64_t*>(kSlot_66ea3d0_c01_stringEndPortal + 0x10);
            c01_zero16(rbp + kFrame_66ea3d0_c01_scratch1440);
            *reinterpret_cast<uintptr_t*>(rbp + kFrame_66ea3d0_c01_scratchF70) = namePtr;
            *reinterpret_cast<uint64_t*>(rbp + kFrame_66ea3d0_c01_scratchF78) = nameLen;
            native::sub_675e440(
                reinterpret_cast<void*>(*reinterpret_cast<uintptr_t*>(ctx + 0x68)),
                reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c01_materialOut),
                reinterpret_cast<const void*>(kSlot_66ea3d0_c01_keyString1),
                reinterpret_cast<void*>(*reinterpret_cast<uintptr_t*>(ctx + 0x40)),
                reinterpret_cast<const void*>(rbp + kFrame_66ea3d0_c01_scratchF70),
                reinterpret_cast<const void*>(rbp + kFrame_66ea3d0_c01_scratch1440));
            matObj = *reinterpret_cast<uintptr_t*>(rbp + kFrame_66ea3d0_c01_materialOut);
            matCtl = *reinterpret_cast<uintptr_t*>(rbp + kFrame_66ea3d0_c01_materialCtl);
        } else {
            // 0x66eaa24..0x66eac31: string 0x129F9990, key 0x129F99B8.
            if (c01_guard_stale(kSlot_66ea3d0_c01_guardString2, epoch)) boundary::sub_66f85a5(guard);
            if (c01_guard_stale(kSlot_66ea3d0_c01_guardString2b, epoch)) boundary::sub_66f85ef(guard);
            uintptr_t namePtr = c01_string_data(kSlot_66ea3d0_c01_stringEndPortalPbr);
            uint64_t nameLen = *reinterpret_cast<uint64_t*>(kSlot_66ea3d0_c01_stringEndPortalPbr + 0x10);
            c01_zero16(rbp + kFrame_66ea3d0_c01_scratch1440);
            *reinterpret_cast<uintptr_t*>(rbp + kFrame_66ea3d0_c01_scratchF70) = namePtr;
            *reinterpret_cast<uint64_t*>(rbp + kFrame_66ea3d0_c01_scratchF78) = nameLen;
            native::sub_675e440(
                reinterpret_cast<void*>(*reinterpret_cast<uintptr_t*>(ctx + 0x68)),
                reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c01_materialOut),
                reinterpret_cast<const void*>(kSlot_66ea3d0_c01_keyString2),
                reinterpret_cast<void*>(*reinterpret_cast<uintptr_t*>(ctx + 0x40)),
                reinterpret_cast<const void*>(rbp + kFrame_66ea3d0_c01_scratchF70),
                reinterpret_cast<const void*>(rbp + kFrame_66ea3d0_c01_scratch1440));
            matObj = *reinterpret_cast<uintptr_t*>(rbp + kFrame_66ea3d0_c01_materialOut);
            matCtl = *reinterpret_cast<uintptr_t*>(rbp + kFrame_66ea3d0_c01_materialCtl);
        }
    } else if (K == 0xB) {
        // 0x66ea992..0x66eaa1f: WaterPrepass.
        if (c01_guard_stale(kSlot_66ea3d0_c01_guardWater, epoch)) boundary::sub_66f853d(guard);
        c01_zero16(rbp + kFrame_66ea3d0_c01_scratch1440);
        *reinterpret_cast<uintptr_t*>(rbp + kFrame_66ea3d0_c01_scratchF70) = 0xF5490E6;
        *reinterpret_cast<uint64_t*>(rbp + kFrame_66ea3d0_c01_scratchF78) = 0xC;
        native::sub_675e440(
            reinterpret_cast<void*>(*reinterpret_cast<uintptr_t*>(ctx + 0x68)),
            reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c01_materialOut),
            reinterpret_cast<const void*>(kSlot_66ea3d0_c01_keyWater),
            reinterpret_cast<void*>(*reinterpret_cast<uintptr_t*>(ctx + 0x40)),
            reinterpret_cast<const void*>(rbp + kFrame_66ea3d0_c01_scratchF70),
            reinterpret_cast<const void*>(rbp + kFrame_66ea3d0_c01_scratch1440));
        matObj = *reinterpret_cast<uintptr_t*>(rbp + kFrame_66ea3d0_c01_materialOut);
        matCtl = *reinterpret_cast<uintptr_t*>(rbp + kFrame_66ea3d0_c01_materialCtl);
    } else {
        // 0x66eaa7e..0x66eae76: RenderChunk family through 0x67CFD80.
        const uintptr_t r14sum = s.r13 + s.r14;
        if (seasons != 0) {
            if (c01_guard_stale(kSlot_66ea3d0_c01_guardSeasons, epoch)) boundary::sub_66f87d5(guard);
            const uintptr_t table1 = kSlot_66ea3d0_c01_table1 + (s.r13 << 6);
            const uintptr_t table2 = kSlot_66ea3d0_c01_table2 + (r14sum << 4);
            const uintptr_t namePtr = c01_string_data(kSlot_66ea3d0_c01_stringSeasons);
            const uint64_t nameLen = *reinterpret_cast<uint64_t*>(kSlot_66ea3d0_c01_stringSeasons + 0x10);
            *reinterpret_cast<uintptr_t*>(rbp + kFrame_66ea3d0_c01_scratch1440) = namePtr;
            *reinterpret_cast<uint64_t*>(rbp + kFrame_66ea3d0_c01_scratch1448) = nameLen;
            native::sub_67cfd80(
                reinterpret_cast<void*>(*reinterpret_cast<uintptr_t*>(ctx + 0x68)),
                reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c01_scratchF70),
                reinterpret_cast<void*>(table2),
                reinterpret_cast<void*>(*reinterpret_cast<uintptr_t*>(ctx + 0x40)),
                reinterpret_cast<const void*>(rbp + kFrame_66ea3d0_c01_scratch1440),
                reinterpret_cast<const void*>(table1));
        } else {
            if (c01_guard_stale(kSlot_66ea3d0_c01_guardRender, epoch)) boundary::sub_66f881f(guard);
            uintptr_t namePtr = 0xF2BE508;
            uint64_t nameLen = 0xB;
            if (sil) {
                namePtr = c01_string_data(kSlot_66ea3d0_c01_stringRender);
                nameLen = *reinterpret_cast<uint64_t*>(kSlot_66ea3d0_c01_stringRender + 0x10);
            }
            const uintptr_t table1 = kSlot_66ea3d0_c01_table1 + (s.r15 << 6);
            const uintptr_t table2 = kSlot_66ea3d0_c01_table2 + (r14sum << 4);
            *reinterpret_cast<uintptr_t*>(rbp + kFrame_66ea3d0_c01_scratch1440) = namePtr;
            *reinterpret_cast<uint64_t*>(rbp + kFrame_66ea3d0_c01_scratch1448) = nameLen;
            native::sub_67cfd80(
                reinterpret_cast<void*>(*reinterpret_cast<uintptr_t*>(ctx + 0x68)),
                reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c01_scratchF70),
                reinterpret_cast<void*>(table2),
                reinterpret_cast<void*>(*reinterpret_cast<uintptr_t*>(ctx + 0x40)),
                reinterpret_cast<const void*>(rbp + kFrame_66ea3d0_c01_scratch1440),
                reinterpret_cast<const void*>(table1));
        }
        matObj = *reinterpret_cast<uintptr_t*>(rbp + kFrame_66ea3d0_c01_scratchF70);
        matCtl = *reinterpret_cast<uintptr_t*>(rbp + kFrame_66ea3d0_c01_scratchF78);
    }

    // 0x66eac32..0x66eacd9: validate the material and extract the resource object.
    *reinterpret_cast<uintptr_t*>(rbp + kFrame_66ea3d0_c01_materialSaved) = matObj;
    *reinterpret_cast<uintptr_t*>(rbp + kFrame_66ea3d0_c01_materialSavedCtl) = matCtl;
    const uintptr_t inst = *reinterpret_cast<uintptr_t*>(matObj);
    if (inst == 0) return kExit_66ea3d0_c01_fail;
    if (c01_guard_stale(kSlot_66ea3d0_c01_materialGuard, epoch)) boundary::sub_66f8196(guard);
    if (*reinterpret_cast<uint8_t*>(inst + 0x10) != 1) return kExit_66ea3d0_c01_fail;

    uintptr_t resource;
    if (matCtl != 0) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(matCtl + 8));
        resource = *reinterpret_cast<uintptr_t*>(*reinterpret_cast<uintptr_t*>(inst + 0x18));
        c01_release_control(matCtl);
    } else {
        resource = *reinterpret_cast<uintptr_t*>(*reinterpret_cast<uintptr_t*>(inst + 0x18));
    }
    if (resource == 0) return kExit_66ea3d0_c01_fail;

    // 0x66eacf6..0x66eaead: build the render-state record at rbp+0xD28.
    const uintptr_t st = rbp + kFrame_66ea3d0_c01_stateD28;
    *reinterpret_cast<uint32_t*>(st + 0x00) = 0;
    *reinterpret_cast<uint8_t*>(st + 0x04) = 7;
    *reinterpret_cast<uint16_t*>(st + 0x0C) = 0x101;
    *reinterpret_cast<uint8_t*>(st + 0x0E) = 2;
    *reinterpret_cast<uint32_t*>(st + 0x10) = 0;
    *reinterpret_cast<uint8_t*>(st + 0x14) = 0;
    *reinterpret_cast<uint64_t*>(st + 0x18) = 0;
    *reinterpret_cast<uint64_t*>(st + 0x20) = 0;
    *reinterpret_cast<uint64_t*>(st + 0x28) = 0;
    *reinterpret_cast<uint64_t*>(st + 0x30) = 0;
    *reinterpret_cast<uint8_t*>(st + 0x34) = 8;
    *reinterpret_cast<uint64_t*>(st + 0x38) = 0;
    *reinterpret_cast<uint32_t*>(st + 0x40) = 0;
    *reinterpret_cast<uint8_t*>(st + 0x44) = 8;
    *reinterpret_cast<uint64_t*>(st + 0x48) = 0;
    *reinterpret_cast<uint64_t*>(st + 0x4E) = 0;
    *reinterpret_cast<uint8_t*>(st + 0x56) = 0xFF;

    const uint8_t al = static_cast<uint8_t>(descB8 & isMode3);
    const uint8_t sil2 = static_cast<uint8_t>(sil | al);
    const uint8_t bl2 = static_cast<uint8_t>(seasons | sil2);
    if (bl2 == 1) *reinterpret_cast<uint8_t*>(st + 0x04) = 0xF;

    uint8_t d = static_cast<uint8_t>(dither & f16cf);
    d = static_cast<uint8_t>(d ^ 1);
    *reinterpret_cast<uint32_t*>(st + 0x08) = d;
    if (d == 0) *reinterpret_cast<uint32_t*>(st + 0x28) = 0xFFFFFFFEu;
    if (f16cf != 0) {
        if (Kand1 == 0xA) {
            *reinterpret_cast<uint32_t*>(st + 0x00) = 2;
            if (K == 0xB) {
                *reinterpret_cast<uint32_t*>(st + 0x2C) = 0x3F800000u;
                *reinterpret_cast<uint8_t*>(st + 0x0D) = 0;
            } else {
                *reinterpret_cast<uint32_t*>(st + 0x28) = 0xFFFFFFFEu;
                *reinterpret_cast<uint8_t*>(st + 0x0D) = 0;
            }
        } else if (K == 1) {
            *reinterpret_cast<uint32_t*>(st + 0x00) = 4;
        }
    }
    *reinterpret_cast<uint8_t*>(st + 0x0E) = 4;
    *reinterpret_cast<uintptr_t*>(st + 0x80) = desc;
    *reinterpret_cast<uintptr_t*>(st + 0x88) = st;

    // 0x66eaeaf..0x66eafa4: clone the pass record and save the resource instance.
    const uintptr_t ctx0 = *reinterpret_cast<uintptr_t*>(ctx);
    c01_zero16(rbp + kFrame_66ea3d0_c01_scratch1440);
    const uintptr_t tempCtl = *reinterpret_cast<uintptr_t*>(matObj + 8);
    if (tempCtl != 0) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(tempCtl + 8));
        const uintptr_t oldCtl = *reinterpret_cast<uintptr_t*>(rbp + kFrame_66ea3d0_c01_scratch1448);
        *reinterpret_cast<uintptr_t*>(rbp + kFrame_66ea3d0_c01_scratch1440) = *reinterpret_cast<uintptr_t*>(matObj);
        *reinterpret_cast<uintptr_t*>(rbp + kFrame_66ea3d0_c01_scratch1448) = tempCtl;
        c01_release_control(oldCtl);
    } else {
        *reinterpret_cast<uintptr_t*>(rbp + kFrame_66ea3d0_c01_scratch1440) = *reinterpret_cast<uintptr_t*>(matObj);
        *reinterpret_cast<uintptr_t*>(rbp + kFrame_66ea3d0_c01_scratch1448) = 0;
    }
    const uintptr_t obj1440 = *reinterpret_cast<uintptr_t*>(rbp + kFrame_66ea3d0_c01_scratch1440);
    const uintptr_t resource2 = *reinterpret_cast<uintptr_t*>(*reinterpret_cast<uintptr_t*>(obj1440 + 0x18));
    *reinterpret_cast<uintptr_t*>(rbp + kFrame_66ea3d0_c01_materialInst) = resource2;
    native::sub_e86b370(
        reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c01_passRecord),
        reinterpret_cast<void*>(*reinterpret_cast<uintptr_t*>(resource2 + 0x170)),
        reinterpret_cast<void*>(*reinterpret_cast<uintptr_t*>(ctx0)));
    *reinterpret_cast<uintptr_t*>(rbp + kFrame_66ea3d0_c01_ctx0Saved) = ctx0;
    c01_release_control(*reinterpret_cast<uintptr_t*>(rbp + kFrame_66ea3d0_c01_scratch1448));

    // 0x66eafa4..0x66eb2c9: K == 1 uniform path (two descriptors, four binding scans).
    if (K == 1) {
        c01_zero16(rbp + kFrame_66ea3d0_c01_scratchF70);
        uintptr_t c0 = *reinterpret_cast<uintptr_t*>(desc + 8);
        if (c0 != 0) _InterlockedIncrement(reinterpret_cast<volatile long*>(c0 + 8));
        else c0 = 0;
        *reinterpret_cast<uintptr_t*>(rbp + kFrame_66ea3d0_c01_scratchF70) = *reinterpret_cast<uintptr_t*>(desc);
        *reinterpret_cast<uintptr_t*>(rbp + kFrame_66ea3d0_c01_scratchF78) = c0;

        c01_zero16(rbp + kFrame_66ea3d0_c01_materialOut);
        uintptr_t c1 = *reinterpret_cast<uintptr_t*>(desc + 0x18);
        if (c1 != 0) _InterlockedIncrement(reinterpret_cast<volatile long*>(c1 + 8));
        else c1 = 0;
        *reinterpret_cast<uintptr_t*>(rbp + kFrame_66ea3d0_c01_materialOut) = *reinterpret_cast<uintptr_t*>(desc + 0x10);
        *reinterpret_cast<uintptr_t*>(rbp + kFrame_66ea3d0_c01_materialCtl) = c1;

        const uint16_t value = *reinterpret_cast<uint16_t*>(kSlot_66ea3d0_c01_value1);
        const uintptr_t bindBase = *reinterpret_cast<uintptr_t*>(rbp + kFrame_66ea3d0_c01_bindingArray);
        const uint16_t bindCount = *reinterpret_cast<uint16_t*>(rbp + kFrame_66ea3d0_c01_bindingCount);
        uint16_t slot = 0;

        if (c01_guard_stale(kSlot_66ea3d0_c01_guardKey1, epoch)) boundary::sub_66f8632(guard);
        if (c01_scan_binding(bindBase, bindCount, *reinterpret_cast<uint64_t*>(kSlot_66ea3d0_c01_bindingKey1), slot)) {
            *reinterpret_cast<uint16_t*>(rbp + kFrame_66ea3d0_c01_indexC78) = slot;
            *reinterpret_cast<uint8_t*>(rbp + kFrame_66ea3d0_c01_indexC78 + 2) = 1;
            *reinterpret_cast<uint16_t*>(rbp + kFrame_66ea3d0_c01_scratch1440) = value;
            *reinterpret_cast<uint32_t*>(rbp + kFrame_66ea3d0_c01_scratch1440 + 4) = 0;
            *reinterpret_cast<uint8_t*>(rbp + kFrame_66ea3d0_c01_scratch1440 + 8) = 1;
            *reinterpret_cast<uint8_t*>(rbp + kFrame_66ea3d0_c01_scratch1440 + 0xC) = 1;
            native::sub_bcaba00(
                reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c01_materialInst),
                reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c01_indexC78),
                reinterpret_cast<void*>(desc),
                reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c01_scratch1440),
                0);
        }

        if (c01_guard_stale(kSlot_66ea3d0_c01_guardKey2, epoch)) boundary::sub_66f86a4(guard);
        if (c01_scan_binding(bindBase, bindCount, *reinterpret_cast<uint64_t*>(kSlot_66ea3d0_c01_bindingKey2), slot)) {
            *reinterpret_cast<uint16_t*>(rbp + kFrame_66ea3d0_c01_indexC78) = slot;
            *reinterpret_cast<uint8_t*>(rbp + kFrame_66ea3d0_c01_indexC78 + 2) = 1;
            *reinterpret_cast<uint16_t*>(rbp + kFrame_66ea3d0_c01_scratch1440) = value;
            *reinterpret_cast<uint32_t*>(rbp + kFrame_66ea3d0_c01_scratch1440 + 4) = 0;
            *reinterpret_cast<uint8_t*>(rbp + kFrame_66ea3d0_c01_scratch1440 + 8) = 1;
            *reinterpret_cast<uint8_t*>(rbp + kFrame_66ea3d0_c01_scratch1440 + 0xC) = 1;
            native::sub_bcaba00(
                reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c01_materialInst),
                reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c01_indexC78),
                reinterpret_cast<void*>(desc + 0x10),
                reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c01_scratch1440),
                0);
        }

        c01_release_control(c1);
        c01_release_control(*reinterpret_cast<uintptr_t*>(rbp + kFrame_66ea3d0_c01_scratchF78));
        return kNext_66ea3d0_c01_end;
    }

    // 0x66eafd2..0x66eb581: K != 1 uniform path.
    if (*reinterpret_cast<uint64_t*>(desc + 0x30) < 2) return kNext_66ea3d0_c01_end;

    {
        const uintptr_t bindBase = *reinterpret_cast<uintptr_t*>(rbp + kFrame_66ea3d0_c01_bindingArray);
        const uint16_t bindCount = *reinterpret_cast<uint16_t*>(rbp + kFrame_66ea3d0_c01_bindingCount);
        uint16_t slot = 0;

        const uint16_t value2 = *reinterpret_cast<uint16_t*>(kSlot_66ea3d0_c01_value2);
        if (c01_guard_stale(kSlot_66ea3d0_c01_guardKey3, epoch)) boundary::sub_66f8908(guard);
        if (c01_scan_binding(bindBase, bindCount, *reinterpret_cast<uint64_t*>(kSlot_66ea3d0_c01_bindingKey3), slot)) {
            *reinterpret_cast<uint16_t*>(rbp + kFrame_66ea3d0_c01_scratchF70) = slot;
            *reinterpret_cast<uint8_t*>(rbp + kFrame_66ea3d0_c01_scratchF70 + 2) = 1;
            *reinterpret_cast<uint16_t*>(rbp + kFrame_66ea3d0_c01_scratch1440) = value2;
            *reinterpret_cast<uint32_t*>(rbp + kFrame_66ea3d0_c01_scratch1440 + 4) = 0;
            *reinterpret_cast<uint8_t*>(rbp + kFrame_66ea3d0_c01_scratch1440 + 8) = 1;
            *reinterpret_cast<uint8_t*>(rbp + kFrame_66ea3d0_c01_scratch1440 + 0xC) = 1;
            native::sub_bcaba00(
                reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c01_materialInst),
                reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c01_scratchF70),
                reinterpret_cast<void*>(desc),
                reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c01_scratch1440),
                0);
        }

        const uint16_t value3 = *reinterpret_cast<uint16_t*>(kSlot_66ea3d0_c01_value3);
        if (c01_guard_stale(kSlot_66ea3d0_c01_guardKey4, epoch)) boundary::sub_66f893b(guard);
        if (c01_scan_binding(bindBase, bindCount, *reinterpret_cast<uint64_t*>(kSlot_66ea3d0_c01_bindingKey4), slot)) {
            *reinterpret_cast<uint16_t*>(rbp + kFrame_66ea3d0_c01_scratchF70) = slot;
            *reinterpret_cast<uint8_t*>(rbp + kFrame_66ea3d0_c01_scratchF70 + 2) = 1;
            *reinterpret_cast<uint16_t*>(rbp + kFrame_66ea3d0_c01_scratch1440) = value3;
            *reinterpret_cast<uint32_t*>(rbp + kFrame_66ea3d0_c01_scratch1440 + 4) = 0;
            *reinterpret_cast<uint8_t*>(rbp + kFrame_66ea3d0_c01_scratch1440 + 8) = 0;
            *reinterpret_cast<uint8_t*>(rbp + kFrame_66ea3d0_c01_scratch1440 + 0xC) = 1;
            native::sub_bcaba00(
                reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c01_materialInst),
                reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c01_scratchF70),
                reinterpret_cast<void*>(desc + 0x10),
                reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c01_scratch1440),
                0);
        }
    }

    if (*reinterpret_cast<uint64_t*>(desc + 0x30) >= 3 && fogA != 0) {
        const uint16_t value4 = *reinterpret_cast<uint16_t*>(kSlot_66ea3d0_c01_value4);
        if (c01_guard_stale(kSlot_66ea3d0_c01_guardKey5, epoch)) boundary::sub_66f89ef(guard);
        *reinterpret_cast<uint16_t*>(rbp + kFrame_66ea3d0_c01_scratch1440) = value4;
        *reinterpret_cast<uint32_t*>(rbp + kFrame_66ea3d0_c01_scratch1440 + 4) = 0;
        *reinterpret_cast<uint8_t*>(rbp + kFrame_66ea3d0_c01_scratch1440 + 8) = 0;
        native::sub_bcab8f0(
            reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c01_materialInst),
            reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c01_scratchF70),
            reinterpret_cast<const void*>(kSlot_66ea3d0_c01_bindingKey5),
            reinterpret_cast<void*>(desc + 0x20),
            reinterpret_cast<const void*>(rbp + kFrame_66ea3d0_c01_scratch1440),
            0);
    }

    if (f16d4 != 0) {
        if (c01_guard_stale(kSlot_66ea3d0_c01_guardKey6, epoch)) boundary::sub_66f8a61(guard);
        c01_zero16(rbp + kFrame_66ea3d0_c01_scratch1440);
        const uintptr_t builderCtl = *reinterpret_cast<uintptr_t*>(builder + 0x450);
        if (builderCtl != 0) {
            _InterlockedIncrement(reinterpret_cast<volatile long*>(builderCtl + 8));
            const uintptr_t oldCtl = *reinterpret_cast<uintptr_t*>(rbp + kFrame_66ea3d0_c01_scratch1448);
            *reinterpret_cast<uintptr_t*>(rbp + kFrame_66ea3d0_c01_scratch1440) = *reinterpret_cast<uintptr_t*>(builder + 0x448);
            *reinterpret_cast<uintptr_t*>(rbp + kFrame_66ea3d0_c01_scratch1448) = builderCtl;
            c01_release_control(oldCtl);
        } else {
            *reinterpret_cast<uintptr_t*>(rbp + kFrame_66ea3d0_c01_scratch1440) = *reinterpret_cast<uintptr_t*>(builder + 0x448);
            *reinterpret_cast<uintptr_t*>(rbp + kFrame_66ea3d0_c01_scratch1448) = 0;
        }
        native::sub_bcac390(
            reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c01_materialInst),
            reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c01_scratchF70),
            reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c01_scratch1440),
            reinterpret_cast<const void*>(kSlot_66ea3d0_c01_bindingKey6),
            0,
            1);
        c01_release_control(*reinterpret_cast<uintptr_t*>(rbp + kFrame_66ea3d0_c01_scratch1448));
    }

    return kNext_66ea3d0_c01_end;
}

} // namespace framebuilder
} // namespace native

// Registry entry for the assembled function (LIFT_FN). Full body = chunks 1..22; this unit provides chunk 2.
LIFT_FN(sub_66ea3d0, "sub_66ea3d0", 0x66ea3d0, native::sub_66ea3d0, nullptr);
