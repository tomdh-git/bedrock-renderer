// LIFT 0x661a770 size 0x3529 1.26.62.01 BgfxFrameBuilder slot 15
// CHUNK 0x661a770..0x661be6c

#include "sub_661a770_c00.h"

#include <cstdint>
#include <cstring>

#include "client/features/render/native/Lift.h"

// Verbatim instruction quotes for liftcheck --range 0x661a770 0x661a770 0x661be6c
#if 0
0x661a770  push rbp
0x661a771  push r15
0x661a773  push r14
0x661a775  push r13
0x661a777  push r12
0x661a779  push rsi
0x661a77a  push rdi
0x661a77b  push rbx
0x661a77c  sub rsp,0x318
0x661a783  lea rbp,[rsp+0x80]
0x661a78b  movaps [rbp+0x280],xmm6
0x661a792  mov qword ptr [rbp+0x278],0xFFFFFFFFFFFFFFFE
0x661a79d  mov rbx,rcx
0x661a7a0  mov r14,[rcx+8]
0x661a7a4  mov rdi,[r14+0x10]
0x661a7a8  cmp qword ptr [r14+0x18],0x10
0x661a7ad  jb short 0x661A7B2
0x661a7af  mov r14,[r14]
loc_661a7b2:
0x661a7b2  mov r12,[rbx]
0x661a7b5  xorps xmm0,xmm0
0x661a7b8  movaps [rbp+0x1C0],xmm0
0x661a7bf  test rdi,rdi
0x661a7c2  js 0x661DBBE
0x661a7c8  cmp rdi,0x10
0x661a7cc  mov [rbp+0x198],r12
0x661a7d3  jae short 0x661A7E3
0x661a7d5  lea r15,[rbp+0x1C0]
0x661a7dc  mov esi,0xF
0x661a7e1  jmp short 0x661A85C
loc_661a7e3:
0x661a7e3  mov rdx,rdi
0x661a7e6  or rdx,0xF
0x661a7ea  cmp rdx,0x17
0x661a7ee  mov esi,0x16
0x661a7f3  cmovae rsi,rdx
0x661a7f7  mov rcx,[0x1233E1A8]
0x661a7fe  mov rax,[rcx]
0x661a801  mov rax,[rax+8]
0x661a805  cmp rdx,0xFFF
0x661a80c  jb short 0x661A835
0x661a80e  lea r15,[rsi+0x28]
0x661a812  mov rdx,r15
0x661a815  call qword ptr [0xF99FFA0]
0x661a81b  test rax,rax
0x661a81e  je 0x661DAA4
0x661a824  mov r15,rax
0x661a827  add r15,0x27
0x661a82b  and r15,0xFFFFFFFFFFFFFFE0
0x661a82f  mov [r15-8],rax
0x661a833  jmp short 0x661A84E
loc_661a835:
0x661a835  lea r12,[rsi+1]
0x661a839  mov rdx,r12
0x661a83c  call qword ptr [0xF99FFA0]
0x661a842  mov r15,rax
0x661a845  test rax,rax
0x661a848  je 0x661DAB7
loc_661a84e:
0x661a84e  mov [rbp+0x1C0],r15
0x661a855  mov r12,[rbp+0x198]
loc_661a85c:
0x661a85c  mov [rbp+0x1D0],rdi
0x661a863  mov [rbp+0x1D8],rsi
0x661a86a  mov rcx,r15
0x661a86d  mov rdx,r14
0x661a870  mov r8,rdi
0x661a873  call 0xEEC6EC0
0x661a878  mov byte ptr [r15+rdi],0
0x661a87d  lea r15,[r12+0x3D0]
0x661a885  mov rax,[r12+0x3E8]
0x661a88d  cmp rax,0x10
0x661a891  jb short 0x661A8C7
0x661a893  mov rcx,[r15]
0x661a896  lea rdx,[rax+1]
0x661a89a  cmp rdx,0x1000
0x661a8a1  jb short 0x661A8C2
0x661a8a3  mov r8,[rcx-8]
0x661a8a7  add rcx,0xFFFFFFFFFFFFFFF8
0x661a8ab  sub rcx,r8
0x661a8ae  cmp rcx,0x20
0x661a8b2  jae 0x661DB44
0x661a8b8  add rax,0x28
0x661a8bc  mov rdx,rax
0x661a8bf  mov rcx,r8
loc_661a8c2:
0x661a8c2  call 0xE935700
loc_661a8c7:
0x661a8c7  movaps xmm0,[rbp+0x1C0]
0x661a8ce  movaps xmm1,[rbp+0x1D0]
0x661a8d5  movups [r15+0x10],xmm1
0x661a8da  movups [r15],xmm0
0x661a8de  mov rax,[rbx+0x10]
0x661a8e2  lea r14,[r12+0x390]
0x661a8ea  mov qword ptr [rbp+0xF8],0
0x661a8f5  mov rcx,[rax+0x38]
0x661a8f9  test rcx,rcx
0x661a8fc  je short 0x661A940
0x661a8fe  mov rax,[rcx]
0x661a901  mov rax,[rax]
0x661a904  lea rdx,[rbp+0xC0]
0x661a90b  call qword ptr [0xF99FFA0]
0x661a911  nop
0x661a912  mov [rbp+0xF8],rax
0x661a919  lea rsi,[rbp+0xC0]
0x661a920  cmp rax,rsi
0x661a923  je short 0x661A973
0x661a925  mov rcx,[r12+0x3C8]
0x661a92d  cmp rcx,r14
0x661a930  je 0x661A9C0
0x661a936  lea rdx,[r12+0x3C8]
0x661a93e  jmp short 0x661A95B
loc_661a940:
0x661a940  mov rcx,[r12+0x3C8]
0x661a948  cmp rcx,r14
0x661a94b  je 0x661A9E4
0x661a951  lea rdx,[r12+0x3C8]
0x661a959  xor eax,eax
loc_661a95b:
0x661a95b  mov [rbp+0xF8],rcx
0x661a962  mov [rdx],rax
0x661a965  test rcx,rcx
0x661a968  jne 0x661AAC1
0x661a96e  jmp 0x661AADB
loc_661a973:
0x661a973  mov qword ptr [rbp+0x1F8],0
0x661a97e  mov rcx,[rax]
0x661a981  mov r8,[rcx+8]
0x661a985  lea rdx,[rbp+0x1C0]
0x661a98c  mov rcx,rax
0x661a98f  mov rax,r8
0x661a992  call qword ptr [0xF99FFA0]
0x661a998  mov [rbp+0x1F8],rax
0x661a99f  mov rcx,[rbp+0xF8]
0x661a9a6  test rcx,rcx
0x661a9a9  je short 0x661A9EF
0x661a9ab  cmp rcx,rsi
0x661a9ae  setne dl
0x661a9b1  mov rax,[rcx]
0x661a9b4  mov rax,[rax+0x20]
0x661a9b8  call qword ptr [0xF99FFA0]
0x661a9be  jmp short 0x661A9D7
loc_661a9c0:
0x661a9c0  mov qword ptr [rbp+0x1F8],0
0x661a9cb  test rax,rax
0x661a9ce  je short 0x661A9EF
0x661a9d0  mov [rbp+0x1F8],rax
loc_661a9d7:
0x661a9d7  mov qword ptr [rbp+0xF8],0
0x661a9e2  jmp short 0x661A9EF
loc_661a9e4:
0x661a9e4  mov qword ptr [rbp+0x1F8],0
loc_661a9ef:
0x661a9ef  mov rcx,[r12+0x3C8]
0x661a9f7  test rcx,rcx
0x661a9fa  je short 0x661AA51
0x661a9fc  cmp rcx,r14
0x661a9ff  je short 0x661AA0A
0x661aa01  mov [rbp+0xF8],rcx
0x661aa08  jmp short 0x661AA45
loc_661aa0a:
0x661aa0a  mov rax,[rcx]
0x661aa0d  mov rax,[rax+8]
0x661aa11  lea rdx,[rbp+0xC0]
0x661aa18  call qword ptr [0xF99FFA0]
0x661aa1e  mov [rbp+0xF8],rax
0x661aa25  mov rcx,[r12+0x3C8]
0x661aa2d  test rcx,rcx
0x661aa30  je short 0x661AA51
0x661aa32  cmp rcx,r14
0x661aa35  setne dl
0x661aa38  mov rax,[rcx]
0x661aa3b  mov rax,[rax+0x20]
0x661aa3f  call qword ptr [0xF99FFA0]
loc_661aa45:
0x661aa45  mov qword ptr [r12+0x3C8],0
loc_661aa51:
0x661aa51  mov rcx,[rbp+0x1F8]
0x661aa58  test rcx,rcx
0x661aa5b  je short 0x661AAB5
0x661aa5d  lea rsi,[rbp+0x1C0]
0x661aa64  cmp rcx,rsi
0x661aa67  je short 0x661AA73
0x661aa69  mov [r12+0x3C8],rcx
0x661aa71  jmp short 0x661AAAA
loc_661aa73:
0x661aa73  mov rax,[rcx]
0x661aa76  mov rax,[rax+8]
0x661aa7a  mov rdx,r14
0x661aa7d  call qword ptr [0xF99FFA0]
0x661aa83  mov [r12+0x3C8],rax
0x661aa8b  mov rcx,[rbp+0x1F8]
0x661aa92  test rcx,rcx
0x661aa95  je short 0x661AAB5
0x661aa97  cmp rcx,rsi
0x661aa9a  setne dl
0x661aa9d  mov rax,[rcx]
0x661aaa0  mov rax,[rax+0x20]
0x661aaa4  call qword ptr [0xF99FFA0]
loc_661aaaa:
0x661aaaa  mov qword ptr [rbp+0x1F8],0
loc_661aab5:
0x661aab5  mov rcx,[rbp+0xF8]
0x661aabc  test rcx,rcx
0x661aabf  je short 0x661AADB
loc_661aac1:
0x661aac1  lea rax,[rbp+0xC0]
0x661aac8  cmp rcx,rax
0x661aacb  setne dl
0x661aace  mov rax,[rcx]
0x661aad1  mov rax,[rax+0x20]
0x661aad5  call qword ptr [0xF99FFA0]
loc_661aadb:
0x661aadb  mov rax,[rbx+0x10]
0x661aadf  mov r14,[rbx+0x18]
0x661aae3  mov qword ptr [rbp+0x38],0
0x661aaeb  mov rcx,[rax+0x38]
0x661aaef  test rcx,rcx
0x661aaf2  je short 0x661AB40
0x661aaf4  mov rax,[rcx]
0x661aaf7  mov rax,[rax]
0x661aafa  mov rdx,rbp
0x661aafd  call qword ptr [0xF99FFA0]
0x661ab03  nop
0x661ab04  mov [rbp+0x38],rax
0x661ab08  mov rbx,[r12+0x20]
0x661ab0d  mov qword ptr [rbp+0xF8],0
0x661ab18  test rax,rax
0x661ab1b  je short 0x661AB50
0x661ab1d  mov rcx,[rax]
0x661ab20  mov r8,[rcx]
0x661ab23  lea rdx,[rbp+0xC0]
0x661ab2a  mov rcx,rax
0x661ab2d  mov rax,r8
0x661ab30  call qword ptr [0xF99FFA0]
0x661ab36  nop
0x661ab37  mov [rbp+0xF8],rax
0x661ab3e  jmp short 0x661AB50
loc_661ab40:
0x661ab40  mov rbx,[r12+0x20]
0x661ab45  mov qword ptr [rbp+0xF8],0
loc_661ab50:
0x661ab50  mov rcx,[0x1233E1A8]
0x661ab57  mov rax,[rcx]
0x661ab5a  mov rax,[rax+8]
0x661ab5e  mov edx,0xE8
0x661ab63  call qword ptr [0xF99FFA0]
0x661ab69  nop
0x661ab6a  mov rsi,rax
0x661ab6d  test rax,rax
0x661ab70  je 0x661D9C4
0x661ab76  mov dword ptr [rbp+0x1C0],0
0x661ab80  lea rdx,[rbp+0x1C0]
0x661ab87  lea r8,[rbp+0x170]
0x661ab8e  mov rcx,rsi
0x661ab91  mov [rbp+0x210],rsi
0x661ab98  call 0xBCBF3E0
0x661ab9d  nop
0x661ab9e  mov rax,[rbp+0x210]
0x661aba5  lea rcx,[rax+0x40]
0x661aba9  mov dword ptr [rbp+0x1C0],0
0x661abb3  lea rdx,[rbp+0x1C0]
0x661abba  lea r8,[rbp+0x170]
0x661abc1  call 0x433020
0x661abc6  nop
0x661abc7  mov rsi,[rbp+0x210]
0x661abce  mov rcx,rsi
0x661abd1  add rcx,0x98
0x661abd8  xorps xmm0,xmm0
0x661abdb  movups [rsi+0xD0],xmm0
0x661abe2  movups [rsi+0xC0],xmm0
0x661abe9  movups [rsi+0xB0],xmm0
0x661abf0  movups [rsi+0xA0],xmm0
0x661abf7  mov qword ptr [rsi+0xE0],0
0x661ac02  movups [rsi+0x80],xmm0
0x661ac09  movups [rsi+0x8C],xmm0
0x661ac10  mov edx,2
0x661ac15  call 0xEEC5870
0x661ac1a  mov rdi,[rbx+0x3A8]
0x661ac21  mov [rbx+0x3A8],rsi
0x661ac28  test rdi,rdi
0x661ac2b  je short 0x661AC42
0x661ac2d  mov rcx,rdi
0x661ac30  call 0xBCBF110
0x661ac35  mov edx,0xE8
0x661ac3a  mov rcx,rdi
0x661ac3d  call 0xE935700
loc_661ac42:
0x661ac42  mov [rbp+0x210],r15
0x661ac49  mov rcx,[rbp+0xF8]
0x661ac50  test rcx,rcx
0x661ac53  je short 0x661AC6F
0x661ac55  lea rax,[rbp+0xC0]
0x661ac5c  cmp rcx,rax
0x661ac5f  setne dl
0x661ac62  mov rax,[rcx]
0x661ac65  mov rax,[rax+0x20]
0x661ac69  call qword ptr [0xF99FFA0]
loc_661ac6f:
0x661ac6f  mov rcx,[0x1233E1A8]
0x661ac76  mov rax,[rcx]
0x661ac79  mov rax,[rax+8]
0x661ac7d  mov edx,8
0x661ac82  call qword ptr [0xF99FFA0]
0x661ac88  nop
0x661ac89  mov r15,rax
0x661ac8c  test rax,rax
0x661ac8f  je 0x661D9D4
0x661ac95  mov [rbp+0x170],r15
0x661ac9c  mov rax,r15
0x661ac9f  add rax,8
0x661aca3  mov [rbp+0x180],rax
0x661acaa  mov rcx,0x180000000C
0x661acb4  mov [r15],rcx
0x661acb7  mov [rbp+0x178],rax
0x661acbe  mov rax,0x2400000002
0x661acc8  mov [rbp+0x188],rax
0x661accf  mov byte ptr [rbp+0x190],1
0x661acd6  cmp byte ptr [r14+0x708],0
0x661acde  je 0x661AD9B
0x661ace4  mov qword ptr [rbp+0x1C8],0
0x661acef  mov rcx,[0x1233E1A8]
0x661acf6  mov rax,[rcx]
0x661acf9  mov rax,[rax+8]
0x661acfd  mov edx,0x20
0x661ad02  call qword ptr [0xF99FFA0]
0x661ad08  nop
0x661ad09  mov r15,rax
0x661ad0c  test rax,rax
0x661ad0f  je 0x661D9E4
0x661ad15  mov [rbp+0x1C0],r15
0x661ad1c  mov qword ptr [rbp+0x1D0],0x13
0x661ad27  mov qword ptr [rbp+0x1D8],0x1F
0x661ad32  mov eax,[0xF58B3C5]
0x661ad38  mov [r15+0xF],eax
0x661ad3c  movups xmm0,[0xF58B3B6]
0x661ad43  movups [r15],xmm0
0x661ad47  mov byte ptr [r15+0x13],0
0x661ad4c  lea rcx,[0x123BB1D8]
0x661ad53  lea rdx,[0x1287EBE0]
0x661ad5a  call 0xEEC6E70
0x661ad5f  mov r15,rax
0x661ad62  xorps xmm0,xmm0
0x661ad65  movaps [rbp+0x1A0],xmm0
0x661ad6c  mov rcx,rax
0x661ad6f  call 0xEEC7570
0x661ad74  test rax,rax
0x661ad77  js 0x661DC02
0x661ad7d  mov r12,rax
0x661ad80  cmp rax,0x10
0x661ad84  jae 0x661AF29
0x661ad8a  lea r13,[rbp+0x1A0]
0x661ad91  mov esi,0xF
0x661ad96  jmp 0x661AFA0
loc_661ad9b:
0x661ad9b  xorps xmm0,xmm0
0x661ad9e  movaps [rbp+0x220],xmm0
0x661ada5  mov rcx,[0x1233E1A8]
0x661adac  mov rax,[rcx]
0x661adaf  mov rax,[rax+8]
0x661adb3  mov edx,0x30
0x661adb8  call qword ptr [0xF99FFA0]
0x661adbe  nop
0x661adbf  mov rsi,rax
0x661adc2  test rax,rax
0x661adc5  je 0x661DA34
0x661adcb  mov rax,0x100000001
0x661add5  mov [rsi+8],rax
0x661add9  lea rax,[0xF0F9C30]
0x661ade0  mov [rsi],rax
0x661ade3  mov rax,rsi
0x661ade6  add rax,0x10
0x661adea  mov [rbp+0x128],rax
0x661adf1  xorps xmm0,xmm0
0x661adf4  movups [rsi+0x10],xmm0
0x661adf8  mov [rbp+0x218],rsi
0x661adff  mov byte ptr [rsi+0x20],0
0x661ae03  mov rcx,[0x1233E1A8]
0x661ae0a  mov rax,[rcx]
0x661ae0d  mov rax,[rax+8]
0x661ae11  mov edx,0x70
0x661ae16  call qword ptr [0xF99FFA0]
0x661ae1c  nop
0x661ae1d  mov r15,rax
0x661ae20  test rax,rax
0x661ae23  je 0x661DA44
0x661ae29  xorps xmm0,xmm0
0x661ae2c  movaps [r15],xmm0
0x661ae30  movaps [r15+0x60],xmm0
0x661ae35  movaps [r15+0x50],xmm0
0x661ae3a  movaps [r15+0x40],xmm0
0x661ae3f  movaps [r15+0x30],xmm0
0x661ae44  movaps [r15+0x20],xmm0
0x661ae49  movaps [r15+0x10],xmm0
0x661ae4e  mov word ptr [r15],0xFFFF
0x661ae54  mov word ptr [r15+0xC],0xFFFF
0x661ae5b  mov rdi,[rbp+0x218]
0x661ae62  mov [rdi+0x28],r15
0x661ae66  mov rsi,[rbp+0x128]
0x661ae6d  mov [rbp+0x220],rsi
0x661ae74  mov r15,[rbp+0x228]
0x661ae7b  mov [rbp+0x228],rdi
0x661ae82  test r15,r15
0x661ae85  je short 0x661AEC2
0x661ae87  lock dec dword ptr [r15+8]
0x661ae8c  jne short 0x661AEB4
0x661ae8e  mov rax,[r15]
0x661ae91  mov rax,[rax]
0x661ae94  mov rcx,r15
0x661ae97  call qword ptr [0xF99FFA0]
0x661ae9d  lock dec dword ptr [r15+0xC]
0x661aea2  jne short 0x661AEB4
0x661aea4  mov rax,[r15]
0x661aea7  mov rax,[rax+8]
0x661aeab  mov rcx,r15
0x661aeae  call qword ptr [0xF99FFA0]
loc_661aeb4:
0x661aeb4  mov rsi,[rbp+0x220]
0x661aebb  mov rdi,[rbp+0x228]
loc_661aec2:
0x661aec2  mov rcx,[0x1233E1A8]
0x661aec9  mov rax,[rcx]
0x661aecc  mov rax,[rax+8]
0x661aed0  mov edx,0x128
0x661aed5  call qword ptr [0xF99FFA0]
0x661aedb  nop
0x661aedc  mov r15,rax
0x661aedf  test rax,rax
0x661aee2  je 0x661DA54
0x661aee8  mov qword ptr [rbp+0x1C8],0
0x661aef3  lea rax,[0xF2BEDE0]
0x661aefa  mov [rbp+0x1C0],rax
0x661af01  test rdi,rdi
0x661af04  je 0x661B295
0x661af0a  lock inc dword ptr [rdi+0xC]
0x661af0e  lea rax,[0xF0F9C50]
0x661af15  mov [r15],rax
0x661af18  mov [r15+8],rsi
0x661af1c  mov [r15+0x10],rdi
0x661af20  lock inc dword ptr [rdi+0xC]
0x661af24  jmp 0x661B2A7
loc_661af29:
0x661af29  mov rdx,r12
0x661af2c  or rdx,0xF
0x661af30  cmp rdx,0x17
0x661af34  mov esi,0x16
0x661af39  cmovae rsi,rdx
0x661af3d  mov rcx,[0x1233E1A8]
0x661af44  mov rax,[rcx]
0x661af47  mov rax,[rax+8]
0x661af4b  cmp rdx,0xFFF
0x661af52  jb short 0x661AF7F
0x661af54  lea rdi,[rsi+0x28]
0x661af58  mov rdx,rdi
0x661af5b  call qword ptr [0xF99FFA0]
0x661af61  nop
0x661af62  mov r13,rax
0x661af65  test rax,rax
0x661af68  je 0x661DAD5
0x661af6e  mov rax,r13
0x661af71  add r13,0x27
0x661af75  and r13,0xFFFFFFFFFFFFFFE0
0x661af79  mov [r13-8],rax
0x661af7d  jmp short 0x661AF99
loc_661af7f:
0x661af7f  lea rdi,[rsi+1]
0x661af83  mov rdx,rdi
0x661af86  call qword ptr [0xF99FFA0]
0x661af8c  nop
0x661af8d  mov r13,rax
0x661af90  test rax,rax
0x661af93  je 0x661DAE3
loc_661af99:
0x661af99  mov [rbp+0x1A0],r13
loc_661afa0:
0x661afa0  mov [rbp+0x1B0],r12
0x661afa7  mov [rbp+0x1B8],rsi
0x661afae  mov rcx,r13
0x661afb1  mov rdx,r15
0x661afb4  mov r8,r12
0x661afb7  call 0xEEC6EC0
0x661afbc  mov byte ptr [r13+r12],0
0x661afc2  xorps xmm0,xmm0
0x661afc5  movaps [rbp+0x150],xmm0
0x661afcc  mov qword ptr [rbp+0x160],1
0x661afd7  mov qword ptr [rbp+0x168],0xF
0x661afe2  mov byte ptr [rbp+0x150],0x3C
0x661afe9  lea r15,[rbp+0x250]
0x661aff0  lea r8,[rbp+0x150]
0x661aff7  lea r9,[rbp+0x1A0]
0x661affe  mov rcx,r15
0x661b001  call 0x11D1F0
0x661b006  nop
0x661b007  mov rax,[rbp+0x260]
0x661b00e  mov rcx,[rbp+0x268]
0x661b015  mov rdx,rcx
0x661b018  sub rdx,rax
0x661b01b  cmp rdx,2
0x661b01f  jae short 0x661B048
0x661b021  mov qword ptr [rsp+0x20],2
0x661b02a  lea r9,[0xF8407B6]
0x661b031  lea rcx,[rbp+0x250]
0x661b038  mov edx,2
0x661b03d  call 0xA0850
0x661b042  nop
0x661b043  mov r15,rax
0x661b046  jmp short 0x661B06E
loc_661b048:
0x661b048  lea rdx,[rax+2]
0x661b04c  mov [rbp+0x260],rdx
0x661b053  mov rdx,r15
0x661b056  cmp rcx,0x10
0x661b05a  jb short 0x661B063
0x661b05c  mov rdx,[rbp+0x250]
loc_661b063:
0x661b063  mov word ptr [rdx+rax],0x203E
0x661b069  mov byte ptr [rdx+rax+2],0
loc_661b06e:
0x661b06e  movups xmm0,[r15]
0x661b072  movups xmm1,[r15+0x10]
0x661b077  movaps [rbp+0x230],xmm1
0x661b07e  movaps [rbp+0x220],xmm0
0x661b085  mov qword ptr [r15+0x10],0
0x661b08d  mov qword ptr [r15+0x18],0xF
0x661b095  mov byte ptr [r15],0
0x661b099  lea rcx,[rbp+0x100]
0x661b0a0  lea r8,[rbp+0x220]
0x661b0a7  lea r9,[rbp+0x1C0]
0x661b0ae  call 0x11D1F0
0x661b0b3  nop
0x661b0b4  mov rax,[rbp+0x238]
0x661b0bb  cmp rax,0x10
0x661b0bf  jb short 0x661B0F9
0x661b0c1  mov rcx,[rbp+0x220]
0x661b0c8  lea rdx,[rax+1]
0x661b0cc  cmp rdx,0x1000
0x661b0d3  jb short 0x661B0F4
0x661b0d5  mov r8,[rcx-8]
0x661b0d9  add rcx,0xFFFFFFFFFFFFFFF8
0x661b0dd  sub rcx,r8
0x661b0e0  cmp rcx,0x20
0x661b0e4  jae 0x661DB44
0x661b0ea  add rax,0x28
0x661b0ee  mov rdx,rax
0x661b0f1  mov rcx,r8
loc_661b0f4:
0x661b0f4  call 0xE935700
loc_661b0f9:
0x661b0f9  mov qword ptr [rbp+0x230],0
0x661b104  mov qword ptr [rbp+0x238],0xF
0x661b10f  mov byte ptr [rbp+0x220],0
0x661b116  mov rax,[rbp+0x268]
0x661b11d  cmp rax,0x10
0x661b121  jb short 0x661B15B
0x661b123  mov rcx,[rbp+0x250]
0x661b12a  lea rdx,[rax+1]
0x661b12e  cmp rdx,0x1000
0x661b135  jb short 0x661B156
0x661b137  mov r8,[rcx-8]
0x661b13b  add rcx,0xFFFFFFFFFFFFFFF8
0x661b13f  sub rcx,r8
0x661b142  cmp rcx,0x20
0x661b146  jae 0x661DB44
0x661b14c  add rax,0x28
0x661b150  mov rdx,rax
0x661b153  mov rcx,r8
loc_661b156:
0x661b156  call 0xE935700
loc_661b15b:
0x661b15b  mov qword ptr [rbp+0x260],0
0x661b166  mov qword ptr [rbp+0x268],0xF
0x661b171  mov byte ptr [rbp+0x250],0
0x661b178  mov rax,[rbp+0x168]
0x661b17f  cmp rax,0x10
0x661b183  jb short 0x661B1BD
0x661b185  mov rcx,[rbp+0x150]
0x661b18c  lea rdx,[rax+1]
0x661b190  cmp rdx,0x1000
0x661b197  jb short 0x661B1B8
0x661b199  mov r8,[rcx-8]
0x661b19d  add rcx,0xFFFFFFFFFFFFFFF8
0x661b1a1  sub rcx,r8
0x661b1a4  cmp rcx,0x20
0x661b1a8  jae 0x661DB44
0x661b1ae  add rax,0x28
0x661b1b2  mov rdx,rax
0x661b1b5  mov rcx,r8
loc_661b1b8:
0x661b1b8  call 0xE935700
loc_661b1bd:
0x661b1bd  mov rax,[rbp+0x1B8]
0x661b1c4  cmp rax,0x10
0x661b1c8  jb short 0x661B202
0x661b1ca  mov rcx,[rbp+0x1A0]
0x661b1d1  lea rdx,[rax+1]
0x661b1d5  cmp rdx,0x1000
0x661b1dc  jb short 0x661B1FD
0x661b1de  mov r8,[rcx-8]
0x661b1e2  add rcx,0xFFFFFFFFFFFFFFF8
0x661b1e6  sub rcx,r8
0x661b1e9  cmp rcx,0x20
0x661b1ed  jae 0x661DB44
0x661b1f3  add rax,0x28
0x661b1f7  mov rdx,rax
0x661b1fa  mov rcx,r8
loc_661b1fd:
0x661b1fd  call 0xE935700
loc_661b202:
0x661b202  mov rax,[rbp+0x1D8]
0x661b209  cmp rax,0x10
0x661b20d  jb short 0x661B247
0x661b20f  mov rcx,[rbp+0x1C0]
0x661b216  lea rdx,[rax+1]
0x661b21a  cmp rdx,0x1000
0x661b221  jb short 0x661B242
0x661b223  mov r8,[rcx-8]
0x661b227  add rcx,0xFFFFFFFFFFFFFFF8
0x661b22b  sub rcx,r8
0x661b22e  cmp rcx,0x20
0x661b232  jae 0x661DB44
0x661b238  add rax,0x28
0x661b23c  mov rdx,rax
0x661b23f  mov rcx,r8
loc_661b242:
0x661b242  call 0xE935700
loc_661b247:
0x661b247  mov rax,[rbp+0x118]
0x661b24e  cmp rax,0x10
0x661b252  jb short 0x661B28C
0x661b254  mov rcx,[rbp+0x100]
0x661b25b  lea rdx,[rax+1]
0x661b25f  cmp rdx,0x1000
0x661b266  jb short 0x661B287
0x661b268  mov r8,[rcx-8]
0x661b26c  add rcx,0xFFFFFFFFFFFFFFF8
0x661b270  sub rcx,r8
0x661b273  cmp rcx,0x20
0x661b277  jae 0x661DB44
0x661b27d  add rax,0x28
0x661b281  mov rdx,rax
0x661b284  mov rcx,r8
loc_661b287:
0x661b287  call 0xE935700
loc_661b28c:
0x661b28c  xor eax,eax
0x661b28e  xor esi,esi
0x661b290  jmp 0x661B446
loc_661b295:
0x661b295  lea rax,[0xF0F9C50]
0x661b29c  mov [r15],rax
0x661b29f  xorps xmm0,xmm0
0x661b2a2  movups [r15+8],xmm0
loc_661b2a7:
0x661b2a7  lea rsi,[r14+0x6F0]
0x661b2ae  xorps xmm6,xmm6
0x661b2b1  movups [r15+0x18],xmm6
0x661b2b6  mov rax,[rbp+0x1C0]
0x661b2bd  test rax,rax
0x661b2c0  je short 0x661B2E2
0x661b2c2  mov rdx,r15
0x661b2c5  add rdx,0x18
0x661b2c9  mov rax,[rax]
0x661b2cc  lea rcx,[rbp+0x1C0]
0x661b2d3  call qword ptr [0xF99FFA0]
0x661b2d9  mov rax,[rbp+0x1C0]
0x661b2e0  jmp short 0x661B2E4
loc_661b2e2:
0x661b2e2  xor eax,eax
loc_661b2e4:
0x661b2e4  mov qword ptr [rbp+0x1C0],0
0x661b2ef  mov [r15+0x18],rax
0x661b2f3  movups [r15+0x58],xmm6
0x661b2f8  movups [r15+0x68],xmm6
0x661b2fd  movups [r15+0x78],xmm6
0x661b302  mov qword ptr [r15+0x88],0
0x661b30d  mov qword ptr [r15+0x90],0xF
0x661b318  movups [r15+0x98],xmm6
0x661b320  movups [r15+0xA8],xmm6
0x661b328  movups [r15+0xB8],xmm6
0x661b330  movups [r15+0xC8],xmm6
0x661b338  movups [r15+0xD8],xmm6
0x661b340  movups [r15+0xE8],xmm6
0x661b348  movups [r15+0xF8],xmm6
0x661b350  movups [r15+0x108],xmm6
0x661b358  mov qword ptr [r15+0x118],0
0x661b363  mov [r15+0x120],rsi
0x661b36a  test rdi,rdi
0x661b36d  je short 0x661B385
0x661b36f  lock dec dword ptr [rdi+0xC]
0x661b373  jne short 0x661B385
0x661b375  mov rax,[rdi]
0x661b378  mov rax,[rax+8]
0x661b37c  mov rcx,rdi
0x661b37f  call qword ptr [0xF99FFA0]
loc_661b385:
0x661b385  lea r12,[r14+0x4C8]
0x661b38c  mov rax,[rbp+0x1C0]
0x661b393  test rax,rax
0x661b396  je short 0x661B3A9
0x661b398  mov rax,[rax+8]
0x661b39c  lea rcx,[rbp+0x1C0]
0x661b3a3  call qword ptr [0xF99FFA0]
loc_661b3a9:
0x661b3a9  mov [rbp+0x1C0],r15
0x661b3b0  lea rdx,[rbp+0x220]
0x661b3b7  mov rcx,r12
0x661b3ba  call 0xA77BE0
0x661b3bf  nop
0x661b3c0  lea rdx,[rbp+0x220]
0x661b3c7  lea r8,[rbp+0x1C0]
0x661b3ce  mov rcx,r12
0x661b3d1  call 0x1771500
0x661b3d6  nop
0x661b3d7  mov rcx,[rbp+0x1C0]
0x661b3de  test rcx,rcx
0x661b3e1  je short 0x661B3F4
0x661b3e3  mov rax,[rcx]
0x661b3e6  mov rax,[rax]
0x661b3e9  mov edx,1
0x661b3ee  call qword ptr [0xF99FFA0]
loc_661b3f4:
0x661b3f4  mov rsi,[rbp+0x220]
0x661b3fb  test rsi,rsi
0x661b3fe  je short 0x661B40D
0x661b400  mov byte ptr [rsi+0x10],1
0x661b404  mov rax,[rbp+0x228]
0x661b40b  jmp short 0x661B446
loc_661b40d:
0x661b40d  mov rdi,[rbp+0x228]
0x661b414  test rdi,rdi
0x661b417  je short 0x661B444
0x661b419  lock dec dword ptr [rdi+8]
0x661b41d  jne short 0x661B444
0x661b41f  mov rax,[rdi]
0x661b422  mov rax,[rax]
0x661b425  mov rcx,rdi
0x661b428  call qword ptr [0xF99FFA0]
0x661b42e  lock dec dword ptr [rdi+0xC]
0x661b432  jne short 0x661B444
0x661b434  mov rax,[rdi]
0x661b437  mov rax,[rax+8]
0x661b43b  mov rcx,rdi
0x661b43e  call qword ptr [0xF99FFA0]
loc_661b444:
0x661b444  xor eax,eax
loc_661b446:
0x661b446  mov [rbp+0x80],rsi
0x661b44d  mov [rbp+0x88],rax
0x661b454  cmp byte ptr [r14+0x950],0
0x661b45c  je 0x661B519
0x661b462  mov qword ptr [rbp+0x1C8],0
0x661b46d  mov rcx,[0x1233E1A8]
0x661b474  mov rax,[rcx]
0x661b477  mov rax,[rax+8]
0x661b47b  mov edx,0x20
0x661b480  call qword ptr [0xF99FFA0]
0x661b486  nop
0x661b487  mov r14,rax
0x661b48a  test rax,rax
0x661b48d  je 0x661D9F4
0x661b493  mov [rbp+0x1C0],r14
0x661b49a  mov qword ptr [rbp+0x1D0],0x13
0x661b4a5  mov qword ptr [rbp+0x1D8],0x1F
0x661b4b0  mov eax,[0xF58B3C5]
0x661b4b6  mov [r14+0xF],eax
0x661b4ba  movups xmm0,[0xF58B3B6]
0x661b4c1  movups [r14],xmm0
0x661b4c5  mov byte ptr [r14+0x13],0
0x661b4ca  lea rcx,[0x123BB218]
0x661b4d1  lea rdx,[0x1287EBE0]
0x661b4d8  call 0xEEC6E70
0x661b4dd  mov r14,rax
0x661b4e0  xorps xmm0,xmm0
0x661b4e3  movaps [rbp+0x1A0],xmm0
0x661b4ea  mov rcx,rax
0x661b4ed  call 0xEEC7570
0x661b4f2  test rax,rax
0x661b4f5  js 0x661DC08
0x661b4fb  mov r15,rax
0x661b4fe  cmp rax,0x10
0x661b502  jae 0x661B704
0x661b508  lea r12,[rbp+0x1A0]
0x661b50f  mov esi,0xF
0x661b514  jmp 0x661B77C
loc_661b519:
0x661b519  xorps xmm0,xmm0
0x661b51c  movaps [rbp+0x220],xmm0
0x661b523  mov rcx,[0x1233E1A8]
0x661b52a  mov rax,[rcx]
0x661b52d  mov rax,[rax+8]
0x661b531  mov edx,0x30
0x661b536  call qword ptr [0xF99FFA0]
0x661b53c  nop
0x661b53d  mov rsi,rax
0x661b540  test rax,rax
0x661b543  je 0x661DA64
0x661b549  mov rax,0x100000001
0x661b553  mov [rsi+8],rax
0x661b557  lea rax,[0xF0F9C60]
0x661b55e  mov [rsi],rax
0x661b561  mov rax,rsi
0x661b564  add rax,0x10
0x661b568  mov [rbp+0x128],rax
0x661b56f  xorps xmm0,xmm0
0x661b572  movups [rsi+0x10],xmm0
0x661b576  mov [rbp+0x218],rsi
0x661b57d  mov byte ptr [rsi+0x20],0
0x661b581  mov rcx,[0x1233E1A8]
0x661b588  mov rax,[rcx]
0x661b58b  mov rax,[rax+8]
0x661b58f  mov edx,0x18
0x661b594  call qword ptr [0xF99FFA0]
0x661b59a  nop
0x661b59b  mov r15,rax
0x661b59e  test rax,rax
0x661b5a1  je 0x661DA74
0x661b5a7  mov byte ptr [r15+2],0
0x661b5ac  mov qword ptr [r15+0x10],0
0x661b5b4  mov qword ptr [r15+4],0
0x661b5bc  mov byte ptr [r15+0xC],0
0x661b5c1  mov word ptr [r15],0xFFFF
0x661b5c7  mov rax,[rbp+0x218]
0x661b5ce  mov [rax+0x28],r15
0x661b5d2  mov rcx,[rbp+0x128]
0x661b5d9  mov [rbp+0x220],rcx
0x661b5e0  mov r15,[rbp+0x228]
0x661b5e7  mov [rbp+0x228],rax
0x661b5ee  test r15,r15
0x661b5f1  je short 0x661B620
0x661b5f3  lock dec dword ptr [r15+8]
0x661b5f8  jne short 0x661B620
0x661b5fa  mov rax,[r15]
0x661b5fd  mov rax,[rax]
0x661b600  mov rcx,r15
0x661b603  call qword ptr [0xF99FFA0]
0x661b609  lock dec dword ptr [r15+0xC]
0x661b60e  jne short 0x661B620
0x661b610  mov rax,[r15]
0x661b613  mov rax,[rax+8]
0x661b617  mov rcx,r15
0x661b61a  call qword ptr [0xF99FFA0]
loc_661b620:
0x661b620  mov rcx,[0x1233E1A8]
0x661b627  mov rax,[rcx]
0x661b62a  mov rax,[rax+8]
0x661b62e  mov edx,0xA0
0x661b633  call qword ptr [0xF99FFA0]
0x661b639  nop
0x661b63a  mov rsi,rax
0x661b63d  test rax,rax
0x661b640  je 0x661DA84
0x661b646  mov [rbp+0x218],rsi
0x661b64d  lea rax,[0xF2BEDF8]
0x661b654  mov [rbp+0x1C0],rax
0x661b65b  mov rcx,[0x1233E1A8]
0x661b662  mov rax,[rcx]
0x661b665  mov rax,[rax+8]
0x661b669  mov edx,0x48
0x661b66e  call qword ptr [0xF99FFA0]
0x661b674  nop
0x661b675  mov r15,rax
0x661b678  test rax,rax
0x661b67b  je 0x661DA94
0x661b681  movups xmm0,[0xF2BE4B0]
0x661b688  movups [r15+0x30],xmm0
0x661b68d  movups xmm0,[0xF2BE4A0]
0x661b694  movups [r15+0x20],xmm0
0x661b699  movups xmm0,[0xF2BE490]
0x661b6a0  movups [r15+0x10],xmm0
0x661b6a5  movups xmm0,[0xF2BE480]
0x661b6ac  movups [r15],xmm0
0x661b6b0  mov rax,0x16001700150016
0x661b6ba  mov [r15+0x40],rax
0x661b6be  mov [rbp+0x1C8],r15
0x661b6c5  mov r15,[rbp+0x228]
0x661b6cc  test r15,r15
0x661b6cf  je 0x661BA70
0x661b6d5  mov rax,[rbp+0x220]
0x661b6dc  lock inc dword ptr [r15+0xC]
0x661b6e1  lea rcx,[0xF0F9C80]
0x661b6e8  mov rdi,[rbp+0x218]
0x661b6ef  mov [rdi],rcx
0x661b6f2  mov [rdi+8],rax
0x661b6f6  mov [rdi+0x10],r15
0x661b6fa  lock inc dword ptr [r15+0xC]
0x661b6ff  jmp 0x661BA88
loc_661b704:
0x661b704  mov rdx,r15
0x661b707  or rdx,0xF
0x661b70b  cmp rdx,0x17
0x661b70f  mov esi,0x16
0x661b714  cmovae rsi,rdx
0x661b718  mov rcx,[0x1233E1A8]
0x661b71f  mov rax,[rcx]
0x661b722  mov rax,[rax+8]
0x661b726  cmp rdx,0xFFF
0x661b72d  jb short 0x661B75B
0x661b72f  lea rdi,[rsi+0x28]
0x661b733  mov rdx,rdi
0x661b736  call qword ptr [0xF99FFA0]
0x661b73c  nop
0x661b73d  mov r12,rax
0x661b740  test rax,rax
0x661b743  je 0x661DAF4
0x661b749  mov rax,r12
0x661b74c  add r12,0x27
0x661b750  and r12,0xFFFFFFFFFFFFFFE0
0x661b754  mov [r12-8],rax
0x661b759  jmp short 0x661B775
loc_661b75b:
0x661b75b  lea rdi,[rsi+1]
0x661b75f  mov rdx,rdi
0x661b762  call qword ptr [0xF99FFA0]
0x661b768  nop
0x661b769  mov r12,rax
0x661b76c  test rax,rax
0x661b76f  je 0x661DB02
loc_661b775:
0x661b775  mov [rbp+0x1A0],r12
loc_661b77c:
0x661b77c  mov [rbp+0x1B0],r15
0x661b783  mov [rbp+0x1B8],rsi
0x661b78a  mov rcx,r12
0x661b78d  mov rdx,r14
0x661b790  mov r8,r15
0x661b793  call 0xEEC6EC0
0x661b798  mov byte ptr [r12+r15],0
0x661b79d  xorps xmm0,xmm0
0x661b7a0  movaps [rbp+0x150],xmm0
0x661b7a7  mov qword ptr [rbp+0x160],1
0x661b7b2  mov qword ptr [rbp+0x168],0xF
0x661b7bd  mov byte ptr [rbp+0x150],0x3C
0x661b7c4  lea r14,[rbp+0x250]
0x661b7cb  lea r8,[rbp+0x150]
0x661b7d2  lea r9,[rbp+0x1A0]
0x661b7d9  mov rcx,r14
0x661b7dc  call 0x11D1F0
0x661b7e1  nop
0x661b7e2  mov rax,[rbp+0x260]
0x661b7e9  mov rcx,[rbp+0x268]
0x661b7f0  mov rdx,rcx
0x661b7f3  sub rdx,rax
0x661b7f6  cmp rdx,2
0x661b7fa  jae short 0x661B823
0x661b7fc  mov qword ptr [rsp+0x20],2
0x661b805  lea r9,[0xF8407B6]
0x661b80c  lea rcx,[rbp+0x250]
0x661b813  mov edx,2
0x661b818  call 0xA0850
0x661b81d  nop
0x661b81e  mov r14,rax
0x661b821  jmp short 0x661B849
loc_661b823:
0x661b823  lea rdx,[rax+2]
0x661b827  mov [rbp+0x260],rdx
0x661b82e  mov rdx,r14
0x661b831  cmp rcx,0x10
0x661b835  jb short 0x661B83E
0x661b837  mov rdx,[rbp+0x250]
loc_661b83e:
0x661b83e  mov word ptr [rdx+rax],0x203E
0x661b844  mov byte ptr [rdx+rax+2],0
loc_661b849:
0x661b849  movups xmm0,[r14]
0x661b84d  movups xmm1,[r14+0x10]
0x661b852  movaps [rbp+0x230],xmm1
0x661b859  movaps [rbp+0x220],xmm0
0x661b860  mov qword ptr [r14+0x10],0
0x661b868  mov qword ptr [r14+0x18],0xF
0x661b870  mov byte ptr [r14],0
0x661b874  lea rcx,[rbp+0x100]
0x661b87b  lea r8,[rbp+0x220]
0x661b882  lea r9,[rbp+0x1C0]
0x661b889  call 0x11D1F0
0x661b88e  nop
0x661b88f  mov rax,[rbp+0x238]
0x661b896  cmp rax,0x10
0x661b89a  jb short 0x661B8D4
0x661b89c  mov rcx,[rbp+0x220]
0x661b8a3  lea rdx,[rax+1]
0x661b8a7  cmp rdx,0x1000
0x661b8ae  jb short 0x661B8CF
0x661b8b0  mov r8,[rcx-8]
0x661b8b4  add rcx,0xFFFFFFFFFFFFFFF8
0x661b8b8  sub rcx,r8
0x661b8bb  cmp rcx,0x20
0x661b8bf  jae 0x661DB44
0x661b8c5  add rax,0x28
0x661b8c9  mov rdx,rax
0x661b8cc  mov rcx,r8
loc_661b8cf:
0x661b8cf  call 0xE935700
loc_661b8d4:
0x661b8d4  mov qword ptr [rbp+0x230],0
0x661b8df  mov qword ptr [rbp+0x238],0xF
0x661b8ea  mov byte ptr [rbp+0x220],0
0x661b8f1  mov rax,[rbp+0x268]
0x661b8f8  cmp rax,0x10
0x661b8fc  jb short 0x661B936
0x661b8fe  mov rcx,[rbp+0x250]
0x661b905  lea rdx,[rax+1]
0x661b909  cmp rdx,0x1000
0x661b910  jb short 0x661B931
0x661b912  mov r8,[rcx-8]
0x661b916  add rcx,0xFFFFFFFFFFFFFFF8
0x661b91a  sub rcx,r8
0x661b91d  cmp rcx,0x20
0x661b921  jae 0x661DB44
0x661b927  add rax,0x28
0x661b92b  mov rdx,rax
0x661b92e  mov rcx,r8
loc_661b931:
0x661b931  call 0xE935700
loc_661b936:
0x661b936  mov qword ptr [rbp+0x260],0
0x661b941  mov qword ptr [rbp+0x268],0xF
0x661b94c  mov byte ptr [rbp+0x250],0
0x661b953  mov rax,[rbp+0x168]
0x661b95a  cmp rax,0x10
0x661b95e  jb short 0x661B998
0x661b960  mov rcx,[rbp+0x150]
0x661b967  lea rdx,[rax+1]
0x661b96b  cmp rdx,0x1000
0x661b972  jb short 0x661B993
0x661b974  mov r8,[rcx-8]
0x661b978  add rcx,0xFFFFFFFFFFFFFFF8
0x661b97c  sub rcx,r8
0x661b97f  cmp rcx,0x20
0x661b983  jae 0x661DB44
0x661b989  add rax,0x28
0x661b98d  mov rdx,rax
0x661b990  mov rcx,r8
loc_661b993:
0x661b993  call 0xE935700
loc_661b998:
0x661b998  mov rax,[rbp+0x1B8]
0x661b99f  cmp rax,0x10
0x661b9a3  jb short 0x661B9DD
0x661b9a5  mov rcx,[rbp+0x1A0]
0x661b9ac  lea rdx,[rax+1]
0x661b9b0  cmp rdx,0x1000
0x661b9b7  jb short 0x661B9D8
0x661b9b9  mov r8,[rcx-8]
0x661b9bd  add rcx,0xFFFFFFFFFFFFFFF8
0x661b9c1  sub rcx,r8
0x661b9c4  cmp rcx,0x20
0x661b9c8  jae 0x661DB44
0x661b9ce  add rax,0x28
0x661b9d2  mov rdx,rax
0x661b9d5  mov rcx,r8
loc_661b9d8:
0x661b9d8  call 0xE935700
loc_661b9dd:
0x661b9dd  mov rax,[rbp+0x1D8]
0x661b9e4  cmp rax,0x10
0x661b9e8  jb short 0x661BA22
0x661b9ea  mov rcx,[rbp+0x1C0]
0x661b9f1  lea rdx,[rax+1]
0x661b9f5  cmp rdx,0x1000
0x661b9fc  jb short 0x661BA1D
0x661b9fe  mov r8,[rcx-8]
0x661ba02  add rcx,0xFFFFFFFFFFFFFFF8
0x661ba06  sub rcx,r8
0x661ba09  cmp rcx,0x20
0x661ba0d  jae 0x661DB44
0x661ba13  add rax,0x28
0x661ba17  mov rdx,rax
0x661ba1a  mov rcx,r8
loc_661ba1d:
0x661ba1d  call 0xE935700
loc_661ba22:
0x661ba22  mov rax,[rbp+0x118]
0x661ba29  cmp rax,0x10
0x661ba2d  jb short 0x661BA67
0x661ba2f  mov rcx,[rbp+0x100]
0x661ba36  lea rdx,[rax+1]
0x661ba3a  cmp rdx,0x1000
0x661ba41  jb short 0x661BA62
0x661ba43  mov r8,[rcx-8]
0x661ba47  add rcx,0xFFFFFFFFFFFFFFF8
0x661ba4b  sub rcx,r8
0x661ba4e  cmp rcx,0x20
0x661ba52  jae 0x661DB44
0x661ba58  add rax,0x28
0x661ba5c  mov rdx,rax
0x661ba5f  mov rcx,r8
loc_661ba62:
0x661ba62  call 0xE935700
loc_661ba67:
0x661ba67  xor esi,esi
loc_661ba69:
0x661ba69  xor eax,eax
0x661ba6b  jmp 0x661BBA2
loc_661ba70:
0x661ba70  lea rax,[0xF0F9C80]
0x661ba77  mov rdi,[rbp+0x218]
0x661ba7e  mov [rdi],rax
0x661ba81  xorps xmm0,xmm0
0x661ba84  movups [rdi+8],xmm0
loc_661ba88:
0x661ba88  lea rsi,[r14+0x938]
0x661ba8f  xorps xmm6,xmm6
0x661ba92  movups [rdi+0x18],xmm6
0x661ba96  mov rax,[rbp+0x1C0]
0x661ba9d  test rax,rax
0x661baa0  je short 0x661BAC2
0x661baa2  mov rdx,rdi
0x661baa5  add rdx,0x18
0x661baa9  mov rax,[rax]
0x661baac  lea rcx,[rbp+0x1C0]
0x661bab3  call qword ptr [0xF99FFA0]
0x661bab9  mov rax,[rbp+0x1C0]
0x661bac0  jmp short 0x661BAC4
loc_661bac2:
0x661bac2  xor eax,eax
loc_661bac4:
0x661bac4  mov qword ptr [rbp+0x1C0],0
0x661bacf  mov [rdi+0x18],rax
0x661bad3  movups [rdi+0x58],xmm6
0x661bad7  movups [rdi+0x68],xmm6
0x661badb  movups [rdi+0x78],xmm6
0x661badf  mov qword ptr [rdi+0x88],0
0x661baea  mov qword ptr [rdi+0x90],0xF
0x661baf5  mov [rdi+0x98],rsi
0x661bafc  test r15,r15
0x661baff  je short 0x661BB18
0x661bb01  lock dec dword ptr [r15+0xC]
0x661bb06  jne short 0x661BB18
0x661bb08  mov rax,[r15]
0x661bb0b  mov rax,[rax+8]
0x661bb0f  mov rcx,r15
0x661bb12  call qword ptr [0xF99FFA0]
loc_661bb18:
0x661bb18  add r14,0x710
0x661bb1f  mov rax,[rbp+0x1C0]
0x661bb26  test rax,rax
0x661bb29  je short 0x661BB3C
0x661bb2b  mov rax,[rax+8]
0x661bb2f  lea rcx,[rbp+0x1C0]
0x661bb36  call qword ptr [0xF99FFA0]
loc_661bb3c:
0x661bb3c  mov [rbp+0x1C0],rdi
0x661bb43  lea rdx,[rbp+0x220]
0x661bb4a  mov rcx,r14
0x661bb4d  call 0xA77BE0
0x661bb52  nop
0x661bb53  lea rdx,[rbp+0x220]
0x661bb5a  lea r8,[rbp+0x1C0]
0x661bb61  mov rcx,r14
0x661bb64  call 0x1771500
0x661bb69  nop
0x661bb6a  mov rcx,[rbp+0x1C0]
0x661bb71  test rcx,rcx
0x661bb74  je short 0x661BB87
0x661bb76  mov rax,[rcx]
0x661bb79  mov rax,[rax]
0x661bb7c  mov edx,1
0x661bb81  call qword ptr [0xF99FFA0]
loc_661bb87:
0x661bb87  mov rsi,[rbp+0x220]
0x661bb8e  test rsi,rsi
0x661bb91  je 0x661BE24
0x661bb97  mov byte ptr [rsi+0x10],1
0x661bb9b  mov rax,[rbp+0x228]
loc_661bba2:
0x661bba2  mov [rbp+0xA0],rsi
0x661bba9  mov [rbp+0xA8],rax
0x661bbb0  lea rcx,[rbp+0x1C0]
0x661bbb7  lea rdx,[rbp+0x170]
0x661bbbe  lea r8,[rbp+0x80]
0x661bbc5  lea r15,[rbp+0xA0]
0x661bbcc  mov r9,r15
0x661bbcf  call 0x1751BF0
0x661bbd4  nop
0x661bbd5  add rbx,0x358
0x661bbdc  lea rdx,[rbp+0x1C0]
0x661bbe3  mov rcx,rbx
0x661bbe6  call 0x17516E0
0x661bbeb  nop
0x661bbec  lea rcx,[rbp+0x1C0]
0x661bbf3  call 0x1751590
0x661bbf8  mov r12,[rbp+0xA8]
0x661bbff  test r12,r12
0x661bc02  je short 0x661BC35
0x661bc04  lock dec dword ptr [r12+8]
0x661bc0a  jne short 0x661BC35
0x661bc0c  mov rax,[r12]
0x661bc10  mov rax,[rax]
0x661bc13  mov rcx,r12
0x661bc16  call qword ptr [0xF99FFA0]
0x661bc1c  lock dec dword ptr [r12+0xC]
0x661bc22  jne short 0x661BC35
0x661bc24  mov rax,[r12]
0x661bc28  mov rax,[rax+8]
0x661bc2c  mov rcx,r12
0x661bc2f  call qword ptr [0xF99FFA0]
loc_661bc35:
0x661bc35  mov r12,[rbp+0x88]
0x661bc3c  test r12,r12
0x661bc3f  je short 0x661BC72
0x661bc41  lock dec dword ptr [r12+8]
0x661bc47  jne short 0x661BC72
0x661bc49  mov rax,[r12]
0x661bc4d  mov rax,[rax]
0x661bc50  mov rcx,r12
0x661bc53  call qword ptr [0xF99FFA0]
0x661bc59  lock dec dword ptr [r12+0xC]
0x661bc5f  jne short 0x661BC72
0x661bc61  mov rax,[r12]
0x661bc65  mov rax,[rax+8]
0x661bc69  mov rcx,r12
0x661bc6c  call qword ptr [0xF99FFA0]
loc_661bc72:
0x661bc72  mov rcx,[rbp+0x170]
0x661bc79  test rcx,rcx
0x661bc7c  mov rsi,[rbp+0x198]
0x661bc83  je short 0x661BCB9
0x661bc85  mov rdx,[rbp+0x180]
0x661bc8c  sub rdx,rcx
0x661bc8f  cmp rdx,0x1000
0x661bc96  jb short 0x661BCB4
0x661bc98  mov rax,[rcx-8]
0x661bc9c  add rcx,0xFFFFFFFFFFFFFFF8
0x661bca0  sub rcx,rax
0x661bca3  cmp rcx,0x20
0x661bca7  jae 0x661DB44
0x661bcad  add rdx,0x27
0x661bcb1  mov rcx,rax
loc_661bcb4:
0x661bcb4  call 0xE935700
loc_661bcb9:
0x661bcb9  mov rcx,[rbp+0x38]
0x661bcbd  test rcx,rcx
0x661bcc0  je short 0x661BCD8
0x661bcc2  mov rax,rbp
0x661bcc5  cmp rcx,rax
0x661bcc8  setne dl
0x661bccb  mov rax,[rcx]
0x661bcce  mov rax,[rax+0x20]
0x661bcd2  call qword ptr [0xF99FFA0]
loc_661bcd8:
0x661bcd8  mov rax,[rsi]
0x661bcdb  mov rax,[rax+0x220]
0x661bce2  mov rcx,rsi
0x661bce5  call qword ptr [0xF99FFA0]
0x661bceb  test al,al
0x661bced  je short 0x661BD2B
0x661bcef  mov qword ptr [rbp-8],0
0x661bcf7  mov rcx,[rsi+0x3C8]
0x661bcfe  test rcx,rcx
0x661bd01  je short 0x661BD18
0x661bd03  mov rax,[rcx]
0x661bd06  mov rax,[rax]
0x661bd09  lea rdx,[rbp-0x40]
0x661bd0d  call qword ptr [0xF99FFA0]
0x661bd13  nop
0x661bd14  mov [rbp-8],rax
loc_661bd18:
0x661bd18  lea r8,[rbp-0x40]
0x661bd1c  mov rcx,rsi
0x661bd1f  mov rdx,[rbp+0x210]
0x661bd26  call 0x6632fd0
loc_661bd2b:
0x661bd2b  mov qword ptr [rbp+0x78],0
0x661bd33  mov rcx,[rsi+0x3C8]
0x661bd3a  test rcx,rcx
0x661bd3d  je short 0x661BD63
0x661bd3f  mov rax,[rcx]
0x661bd42  mov rax,[rax]
0x661bd45  lea rdx,[rbp+0x40]
0x661bd49  call qword ptr [0xF99FFA0]
0x661bd4f  nop
0x661bd50  mov [rbp+0x78],rax
0x661bd54  cmp qword ptr [rsi+0x298],0
0x661bd5c  jne short 0x661BD73
0x661bd5e  jmp 0x661C597
loc_661bd63:
0x661bd63  xor eax,eax
0x661bd65  cmp qword ptr [rsi+0x298],0
0x661bd6d  je 0x661C597
loc_661bd73:
0x661bd73  mov r12,[rsi+0x3E0]
0x661bd7a  mov rax,0x7FFFFFFFFFFFFFF6
0x661bd84  cmp r12,rax
0x661bd87  jge 0x661DC0E
0x661bd8d  mov rdi,[rsi+0x3D0]
0x661bd94  mov r14,[rsi+0x3E8]
0x661bd9b  xorps xmm6,xmm6
0x661bd9e  movaps [rbp+0xA0],xmm6
0x661bda5  lea rbx,[r12+0xA]
0x661bdaa  mov esi,0xF
0x661bdaf  cmp rbx,0x10
0x661bdb3  jb 0x661BE9B
0x661bdb9  cmp r12,0xFFFFFFFFFFFFFFF6
0x661bdbd  jge short 0x661BDCB
0x661bdbf  mov rsi,0x7FFFFFFFFFFFFFFF
0x661bdc9  jmp short 0x661BDEB
loc_661bdcb:
0x661bdcb  mov rax,rbx
0x661bdce  or rax,0xF
0x661bdd2  cmp rax,0x17
0x661bdd6  mov esi,0x16
0x661bddb  cmovae rsi,rax
0x661bddf  cmp rax,0xFFF
0x661bde5  jb 0x661BE6C
loc_661bdeb:
0x661bdeb  lea r13,[rsi+0x28]
0x661bdef  mov rcx,[0x1233E1A8]
0x661bdf6  mov rax,[rcx]
0x661bdf9  mov rax,[rax+8]
0x661bdfd  mov rdx,r13
0x661be00  call qword ptr [0xF99FFA0]
0x661be06  nop
0x661be07  mov r15,rax
0x661be0a  test rax,rax
0x661be0d  je 0x661DAC7
0x661be13  mov rax,r15
0x661be16  add r15,0x27
0x661be1a  and r15,0xFFFFFFFFFFFFFFE0
0x661be1e  mov [r15-8],rax
0x661be22  jmp short 0x661BE94
loc_661be24:
0x661be24  mov rdi,[rbp+0x228]
0x661be2b  test rdi,rdi
0x661be2e  je 0x661BA69
0x661be34  lock dec dword ptr [rdi+8]
0x661be38  jne 0x661BA69
0x661be3e  mov rax,[rdi]
0x661be41  mov rax,[rax]
0x661be44  mov rcx,rdi
0x661be47  call qword ptr [0xF99FFA0]
0x661be4d  lock dec dword ptr [rdi+0xC]
0x661be51  jne 0x661BA69
0x661be57  mov rax,[rdi]
0x661be5a  mov rax,[rax+8]
0x661be5e  mov rcx,rdi
0x661be61  call qword ptr [0xF99FFA0]
0x661be67  jmp 0x661BA69
#endif

namespace native {
namespace framebuilder {

using namespace native;

static inline uintptr_t sub_661a770_c00_step(ChunkState_661a770_c00& s, C00Entry entry) {
    const uintptr_t base = imageBase();
    const uintptr_t rbp = s.rbp;
    const uintptr_t rsp = rbp - 0x80;
    uintptr_t& rbx = s.rbx;
    uintptr_t& r14 = s.r14;
    uintptr_t& r12 = s.r12;
    uintptr_t& rsi = s.rsi;
    uintptr_t& rdi = s.rdi;
    uintptr_t& r13 = s.r13;
    uintptr_t& r15 = s.r15;
    uintptr_t rax = 0;
    uintptr_t rcx = 0;
    uintptr_t rdx = 0;
    uintptr_t r8 = 0;
    uintptr_t r9 = 0;
    uint32_t t32 = 0;
    uint32_t eax = 0;
    uint8_t dl = 0;
    (void)base; (void)rsp; (void)r8; (void)r9; (void)t32; (void)eax; (void)dl;

    auto q = [](uintptr_t a) -> uint64_t& { return *reinterpret_cast<uint64_t*>(a); };
    auto d = [](uintptr_t a) -> uint32_t& { return *reinterpret_cast<uint32_t*>(a); };
    auto b = [](uintptr_t a) -> uint8_t& { return *reinterpret_cast<uint8_t*>(a); };

    switch (entry) {
        case C00Entry::Start: goto L_661a770;
    }

    // 0x661a770..0x661a7c2  prologue + entry setup
L_661a770: // push rbp ; push r15 ; push r14 ; push r13 ; push r12 ; push rsi ; push rdi ; push rbx ; sub rsp,0x318 ; lea rbp,[rsp+0x80] ; movaps [rbp+0x280],xmm6 ; mov [rbp+0x278],-2 ; mov rbx,rcx
    rbx = rcx;                                                       // 0x661a79d  mov rbx,rcx
    r14 = q(rcx + 8);                                                // 0x661a7a0  mov r14,[rcx+8]
    rdi = q(r14 + 0x10);                                             // 0x661a7a4  mov rdi,[r14+0x10]
    if (q(r14 + 0x18) < 0x10) goto L_661a7b2;                        // 0x661a7a8  cmp qword ptr [r14+0x18],0x10 ; jb 0x661A7B2
    r14 = q(r14);                                                    // 0x661a7af  mov r14,[r14]
L_661a7b2: // loc_661a7b2:
    r12 = q(rbx);                                                    // 0x661a7b2  mov r12,[rbx]
    // xorps xmm0,xmm0 ; movaps [rbp+0x1C0],xmm0
    q(rbp + kFrame_661a770_c00_slot1C0) = 0;                         // 0x661a7b8  movaps [rbp+0x1C0],xmm0
    if ((int64_t)rdi < 0) return 0x661DBBE;                            // 0x661a7bf  test rdi,rdi ; js 0x661DBBE
    q(rbp + kFrame_661a770_c00_slot198) = r12;                       // 0x661a7cc  mov [rbp+0x198],r12
    if (rdi >= 0x10) goto L_661a7e3;                                 // 0x661a7c8  cmp rdi,0x10 ; jae short 0x661A7E3
    r15 = rbp + kFrame_661a770_c00_slot1C0;                          // 0x661a7d5  lea r15,[rbp+0x1C0]
    rsi = 0xF;                                                       // 0x661a7dc  mov esi,0xF
    goto L_661a85c;                                                  // 0x661a7e1  jmp short 0x661A85C
L_661a7e3: // loc_661a7e3:
    rdx = rdi | 0xF;                                                 // 0x661a7e3..0x661a7e6  mov rdx,rdi ; or rdx,0xF
    rsi = (rdx >= 0x17) ? rdx : (uintptr_t)0x16;                    // 0x661a7ea..0x661a7f3  cmp rdx,0x17 ; mov esi,0x16 ; cmovae rsi,rdx
    rcx = q(base + kHeapBaseSlot_661a770_c00);                              // 0x661a7f7  mov rcx,[0x1233E1A8]
    rax = q(rcx);                                                    // 0x661a7fe  mov rax,[rcx]
    rax = q(rax + 8);                                                // 0x661a801  mov rax,[rax+8]
    if (rdx < 0xFFF) goto L_661a835;                                 // 0x661a805  cmp rdx,0xFFF ; jb short 0x661A835
    r15 = rsi + 0x28;                                                // 0x661a80e  lea r15,[rsi+0x28]
    rdx = r15;                                                       // 0x661a812  mov rdx,r15
    rax = reinterpret_cast<uintptr_t(*)(void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x661a815  call qword ptr [0xF99FFA0]
    if (rax == 0) return 0x661DAA4;                                    // 0x661a81b  test rax,rax ; je 0x661DAA4
    r15 = rax;                                                       // 0x661a824  mov r15,rax
    r15 = (r15 + 0x27) & 0xFFFFFFFFFFFFFFE0ull;                      // 0x661a827..0x661a82b  add r15,0x27 ; and r15,0xFFFFFFFFFFFFFFE0
    q(r15 - 8) = rax;                                                // 0x661a82f  mov [r15-8],rax
    goto L_661a84e;                                                  // 0x661a833  jmp short 0x661A84E
L_661a835: // loc_661a835:
    r12 = rsi + 1;                                                   // 0x661a835  lea r12,[rsi+1]
    rdx = r12;                                                       // 0x661a839  mov rdx,r12
    rax = reinterpret_cast<uintptr_t(*)(void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x661a83c  call qword ptr [0xF99FFA0]
    r15 = rax;                                                       // 0x661a842  mov r15,rax
    if (rax == 0) return 0x661DAB7;                                    // 0x661a845  test rax,rax ; je 0x661DAB7
L_661a84e: // loc_661a84e:
    q(rbp + kFrame_661a770_c00_slot1C0) = r15;                       // 0x661a84e  mov [rbp+0x1C0],r15
    r12 = q(rbp + kFrame_661a770_c00_slot198);                       // 0x661a855  mov r12,[rbp+0x198]
L_661a85c: // loc_661a85c:
    q(rbp + kFrame_661a770_c00_slot1D0) = rdi;                       // 0x661a85c  mov [rbp+0x1D0],rdi
    q(rbp + kFrame_661a770_c00_slot1D8) = rsi;                       // 0x661a863  mov [rbp+0x1D8],rsi
    rcx = r15;                                                       // 0x661a86a  mov rcx,r15
    rdx = r14;                                                       // 0x661a86d  mov rdx,r14
    r8 = rdi;                                                        // 0x661a870  mov r8,rdi
    reinterpret_cast<void*(__fastcall*)(void*, void*, uintptr_t)>(::native::gameData<void*>(0xEEC6EC0))(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8); // 0x661a873  call 0xEEC6EC0
    b(r15 + rdi) = 0;                                                // 0x661a878  mov byte ptr [r15+rdi],0
    r15 = r12 + 0x3D0;                                               // 0x661a87d  lea r15,[r12+0x3D0]
    rax = q(r12 + 0x3E8);                                            // 0x661a885  mov rax,[r12+0x3E8]
    if (rax < 0x10) goto L_661a8c7;                                  // 0x661a88d  cmp rax,0x10 ; jb short 0x661A8C7
    rcx = q(r15);                                                    // 0x661a893  mov rcx,[r15]
    rdx = rax + 1;                                                   // 0x661a896  lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_661a8c2;                                // 0x661a89a  cmp rdx,0x1000 ; jb short 0x661A8C2
    r8 = q(rcx - 8);                                                 // 0x661a8a3  mov r8,[rcx-8]
    rcx = rcx + 0xFFFFFFFFFFFFFFF8ull - r8;                          // 0x661a8a7..0x661a8ab  add rcx,... ; sub rcx,r8
    if (rcx >= 0x20) return 0x661DB44;                                 // 0x661a8ae  cmp rcx,0x20 ; jae 0x661DB44
    rax = rax + 0x28;                                                // 0x661a8b8  add rax,0x28
    rdx = rax;                                                       // 0x661a8bc  mov rdx,rax
    rcx = r8;                                                        // 0x661a8bf  mov rcx,r8
L_661a8c2: // loc_661a8c2:
    native::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x661a8c2  call 0xE935700
L_661a8c7: // loc_661a8c7:
    // movaps xmm0,[rbp+0x1C0] ; movaps xmm1,[rbp+0x1D0]
    // movups [r15+0x10],xmm1 ; movups [r15],xmm0
    rax = q(rbx + 0x10);                                             // 0x661a8de  mov rax,[rbx+0x10]
    r14 = r12 + 0x390;                                               // 0x661a8e2  lea r14,[r12+0x390]
    q(rbp + kFrame_661a770_c00_slotF8) = 0;                          // 0x661a8ea  mov qword ptr [rbp+0xF8],0
    rcx = q(rax + 0x38);                                             // 0x661a8f5  mov rcx,[rax+0x38]
    if (rcx == 0) goto L_661a940;                                    // 0x661a8f9  test rcx,rcx ; je short 0x661A940
    rax = q(rcx);                                                    // 0x661a8fe  mov rax,[rcx]
    rax = q(rax);                                                    // 0x661a901  mov rax,[rax]
    rdx = rbp + kFrame_661a770_c00_slotC0;                           // 0x661a904  lea rdx,[rbp+0xC0]
    rax = reinterpret_cast<uintptr_t(*)(void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x661a90b  call qword ptr [0xF99FFA0]
    q(rbp + kFrame_661a770_c00_slotF8) = rax;                        // 0x661a912  mov [rbp+0xF8],rax
    rsi = rbp + kFrame_661a770_c00_slotC0;                           // 0x661a919  lea rsi,[rbp+0xC0]
    if (rax == rsi) goto L_661a973;                                  // 0x661a920  cmp rax,rsi ; je short 0x661A973
    rcx = q(r12 + 0x3C8);                                            // 0x661a925  mov rcx,[r12+0x3C8]
    if (rcx == r14) goto L_661a9c0;                                  // 0x661a92d  cmp rcx,r14 ; je 0x661A9C0
    rdx = r12 + 0x3C8;                                               // 0x661a936  lea rdx,[r12+0x3C8]
    rax = 0;                                                         // 0x661a93e  jmp short 0x661A95B ; (xor eax,eax at target)
    goto L_661a95b;
L_661a940: // loc_661a940:
    rcx = q(r12 + 0x3C8);                                            // 0x661a940  mov rcx,[r12+0x3C8]
    if (rcx == r14) goto L_661a9e4;                                  // 0x661a948  cmp rcx,r14 ; je 0x661A9E4
    rdx = r12 + 0x3C8;                                               // 0x661a951  lea rdx,[r12+0x3C8]
    rax = 0;                                                         // 0x661a959  xor eax,eax
L_661a95b: // loc_661a95b:
    q(rbp + kFrame_661a770_c00_slotF8) = rcx;                        // 0x661a95b  mov [rbp+0xF8],rcx
    q(rdx) = rax;                                                    // 0x661a962  mov [rdx],rax
    if (rcx != 0) goto L_661aac1;                                    // 0x661a965  test rcx,rcx ; jne 0x661AAC1
    goto L_661aadb;                                                  // 0x661a96e  jmp 0x661AADB
L_661a973: // loc_661a973:
    q(rbp + kFrame_661a770_c00_slot1F8) = 0;                         // 0x661a973  mov qword ptr [rbp+0x1F8],0
    rcx = q(rax);                                                    // 0x661a97e  mov rcx,[rax]
    r8 = q(rcx + 8);                                                 // 0x661a981  mov r8,[rcx+8]
    rdx = rbp + kFrame_661a770_c00_slot1C0;                          // 0x661a985  lea rdx,[rbp+0x1C0]
    rcx = rax;                                                       // 0x661a98c  mov rcx,rax
    rax = r8;                                                        // 0x661a98f  mov rax,r8
    rax = reinterpret_cast<uintptr_t(*)(void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x661a992  call qword ptr [0xF99FFA0]
    q(rbp + kFrame_661a770_c00_slot1F8) = rax;                       // 0x661a998  mov [rbp+0x1F8],rax
    rcx = q(rbp + kFrame_661a770_c00_slotF8);                        // 0x661a99f  mov rcx,[rbp+0xF8]
    if (rcx == 0) goto L_661a9ef;                                    // 0x661a9a6  test rcx,rcx ; je short 0x661A9EF
    if (rcx != rsi) { dl = 1; } else { dl = 0; }                     // 0x661a9ab  cmp rcx,rsi ; setne dl
    rax = q(rcx);                                                    // 0x661a9b1  mov rax,[rcx]
    rax = q(rax + 0x20);                                             // 0x661a9b4  mov rax,[rax+0x20]
    rax = reinterpret_cast<uintptr_t(*)(void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rax)); // 0x661a9b8  call qword ptr [0xF99FFA0]
    goto L_661a9d7;                                                  // 0x661a9be  jmp short 0x661A9D7
L_661a9c0: // loc_661a9c0:
    q(rbp + kFrame_661a770_c00_slot1F8) = 0;                         // 0x661a9c0  mov qword ptr [rbp+0x1F8],0
    if (rax == 0) goto L_661a9ef;                                    // 0x661a9cb  test rax,rax ; je short 0x661A9EF
    q(rbp + kFrame_661a770_c00_slot1F8) = rax;                       // 0x661a9d0  mov [rbp+0x1F8],rax
L_661a9d7: // loc_661a9d7:
    q(rbp + kFrame_661a770_c00_slotF8) = 0;                          // 0x661a9d7  mov qword ptr [rbp+0xF8],0
    goto L_661a9ef;                                                  // 0x661a9e2  jmp short 0x661A9EF
L_661a9e4: // loc_661a9e4:
    q(rbp + kFrame_661a770_c00_slot1F8) = 0;                         // 0x661a9e4  mov qword ptr [rbp+0x1F8],0
L_661a9ef: // loc_661a9ef:
    rcx = q(r12 + 0x3C8);                                            // 0x661a9ef  mov rcx,[r12+0x3C8]
    if (rcx == 0) goto L_661aa51;                                    // 0x661a9f7  test rcx,rcx ; je short 0x661AA51
    if (rcx == r14) goto L_661aa0a;                                  // 0x661a9fc  cmp rcx,r14 ; je short 0x661AA0A
    q(rbp + kFrame_661a770_c00_slotF8) = rcx;                        // 0x661aa01  mov [rbp+0xF8],rcx
    goto L_661aa45;                                                  // 0x661aa08  jmp short 0x661AA45
L_661aa0a: // loc_661aa0a:
    rax = q(rcx);                                                    // 0x661aa0a  mov rax,[rcx]
    rax = q(rax + 8);                                                // 0x661aa0d  mov rax,[rax+8]
    rdx = rbp + kFrame_661a770_c00_slotC0;                           // 0x661aa11  lea rdx,[rbp+0xC0]
    rax = reinterpret_cast<uintptr_t(*)(void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x661aa18  call qword ptr [0xF99FFA0]
    q(rbp + kFrame_661a770_c00_slotF8) = rax;                        // 0x661aa1e  mov [rbp+0xF8],rax
    rcx = q(r12 + 0x3C8);                                            // 0x661aa25  mov rcx,[r12+0x3C8]
    if (rcx == 0) goto L_661aa51;                                    // 0x661aa2d  test rcx,rcx ; je short 0x661AA51
    if (rcx != r14) dl = 1;                                          // 0x661aa32  cmp rcx,r14 ; setne dl
    rax = q(rcx);                                                    // 0x661aa38  mov rax,[rcx]
    rax = q(rax + 0x20);                                             // 0x661aa3b  mov rax,[rax+0x20]
    rax = reinterpret_cast<uintptr_t(*)(void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rax)); // 0x661aa3f  call qword ptr [0xF99FFA0]
L_661aa45: // loc_661aa45:
    q(r12 + 0x3C8) = 0;                                              // 0x661aa45  mov qword ptr [r12+0x3C8],0
L_661aa51: // loc_661aa51:
    rcx = q(rbp + kFrame_661a770_c00_slot1F8);                       // 0x661aa51  mov rcx,[rbp+0x1F8]
    if (rcx == 0) goto L_661aab5;                                    // 0x661aa58  test rcx,rcx ; je short 0x661AAB5
    rsi = rbp + kFrame_661a770_c00_slot1C0;                          // 0x661aa5d  lea rsi,[rbp+0x1C0]
    if (rcx == rsi) goto L_661aa73;                                  // 0x661aa64  cmp rcx,rsi ; je short 0x661AA73
    q(r12 + 0x3C8) = rcx;                                            // 0x661aa69  mov [r12+0x3C8],rcx
    goto L_661aaaa;                                                  // 0x661aa71  jmp short 0x661AAAA
L_661aa73: // loc_661aa73:
    rax = q(rcx);                                                    // 0x661aa73  mov rax,[rcx]
    rax = q(rax + 8);                                                // 0x661aa76  mov rax,[rax+8]
    rdx = r14;                                                       // 0x661aa7a  mov rdx,r14
    rax = reinterpret_cast<uintptr_t(*)(void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x661aa7d  call qword ptr [0xF99FFA0]
    q(r12 + 0x3C8) = rax;                                            // 0x661aa83  mov [r12+0x3C8],rax
    rcx = q(rbp + kFrame_661a770_c00_slot1F8);                       // 0x661aa8b  mov rcx,[rbp+0x1F8]
    if (rcx == 0) goto L_661aab5;                                    // 0x661aa92  test rcx,rcx ; je short 0x661AAB5
    if (rcx != rsi) dl = 1;                                          // 0x661aa97  cmp rcx,rsi ; setne dl
    rax = q(rcx);                                                    // 0x661aa9d  mov rax,[rcx]
    rax = q(rax + 0x20);                                             // 0x661aaa0  mov rax,[rax+0x20]
    rax = reinterpret_cast<uintptr_t(*)(void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rax)); // 0x661aaa4  call qword ptr [0xF99FFA0]
L_661aaaa: // loc_661aaaa:
    q(rbp + kFrame_661a770_c00_slot1F8) = 0;                         // 0x661aaaa  mov qword ptr [rbp+0x1F8],0
L_661aab5: // loc_661aab5:
    rcx = q(rbp + kFrame_661a770_c00_slotF8);                        // 0x661aab5  mov rcx,[rbp+0xF8]
    if (rcx == 0) goto L_661aadb;                                    // 0x661aabc  test rcx,rcx ; je short 0x661AADB
L_661aac1: // loc_661aac1:
    rax = rbp + kFrame_661a770_c00_slotC0;                           // 0x661aac1  lea rax,[rbp+0xC0]
    if (rcx != rax) dl = 1;                                          // 0x661aac8  cmp rcx,rax ; setne dl
    rax = q(rcx);                                                    // 0x661aace  mov rax,[rcx]
    rax = q(rax + 0x20);                                             // 0x661aad1  mov rax,[rax+0x20]
    rax = reinterpret_cast<uintptr_t(*)(void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rax)); // 0x661aad5  call qword ptr [0xF99FFA0]
L_661aadb: // loc_661aadb:
    rax = q(rbx + 0x10);                                             // 0x661aadb  mov rax,[rbx+0x10]
    r14 = q(rbx + 0x18);                                             // 0x661aadf  mov r14,[rbx+0x18]
    q(rbp + kFrame_661a770_c00_slot38) = 0;                          // 0x661aae3  mov qword ptr [rbp+0x38],0
    rcx = q(rax + 0x38);                                             // 0x661aaeb  mov rcx,[rax+0x38]
    if (rcx == 0) goto L_661ab40;                                    // 0x661aaef  test rcx,rcx ; je short 0x661AB40
    rax = q(rcx);                                                    // 0x661aaf4  mov rax,[rcx]
    rax = q(rax);                                                    // 0x661aaf7  mov rax,[rax]
    rdx = rbp;                                                       // 0x661aafa  mov rdx,rbp
    rax = reinterpret_cast<uintptr_t(*)(void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x661aafd  call qword ptr [0xF99FFA0]
    q(rbp + kFrame_661a770_c00_slot38) = rax;                        // 0x661ab04  mov [rbp+0x38],rax
    rbx = q(r12 + 0x20);                                             // 0x661ab08  mov rbx,[r12+0x20]
    q(rbp + kFrame_661a770_c00_slotF8) = 0;                          // 0x661ab0d  mov qword ptr [rbp+0xF8],0
    if (rax == 0) goto L_661ab50;                                    // 0x661ab18  test rax,rax ; je short 0x661AB50
    rcx = q(rax);                                                    // 0x661ab1d  mov rcx,[rax]
    r8 = q(rcx);                                                     // 0x661ab20  mov r8,[rcx]
    rdx = rbp + kFrame_661a770_c00_slotC0;                           // 0x661ab23  lea rdx,[rbp+0xC0]
    rcx = rax;                                                       // 0x661ab2a  mov rcx,rax
    rax = r8;                                                        // 0x661ab2d  mov rax,r8
    rax = reinterpret_cast<uintptr_t(*)(void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x661ab30  call qword ptr [0xF99FFA0]
    q(rbp + kFrame_661a770_c00_slotF8) = rax;                        // 0x661ab37  mov [rbp+0xF8],rax
    goto L_661ab50;                                                  // 0x661ab3e  jmp short 0x661AB50
L_661ab40: // loc_661ab40:
    rbx = q(r12 + 0x20);                                             // 0x661ab40  mov rbx,[r12+0x20]
    q(rbp + kFrame_661a770_c00_slotF8) = 0;                          // 0x661ab45  mov qword ptr [rbp+0xF8],0
L_661ab50: // loc_661ab50:
    rcx = q(base + kHeapBaseSlot_661a770_c00);                              // 0x661ab50  mov rcx,[0x1233E1A8]
    rax = q(rcx);                                                    // 0x661ab57  mov rax,[rcx]
    rax = q(rax + 8);                                                // 0x661ab5a  mov rax,[rax+8]
    rdx = 0xE8;                                                      // 0x661ab5e  mov edx,0xE8
    rax = reinterpret_cast<uintptr_t(*)(void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rax)); // 0x661ab63  call qword ptr [0xF99FFA0]
    rsi = rax;                                                       // 0x661ab6a  mov rsi,rax
    if (rax == 0) return 0x661D9C4;                                    // 0x661ab6d  test rax,rax ; je 0x661D9C4
    d(rbp + kFrame_661a770_c00_slot1C0) = 0;                         // 0x661ab76  mov dword ptr [rbp+0x1C0],0
    rdx = rbp + kFrame_661a770_c00_slot1C0;                          // 0x661ab80  lea rdx,[rbp+0x1C0]
    r8 = rbp + kFrame_661a770_c00_slot170;                           // 0x661ab87  lea r8,[rbp+0x170]
    rcx = rsi;                                                       // 0x661ab8e  mov rcx,rsi
    q(rbp + kFrame_661a770_c00_slot210) = rsi;                       // 0x661ab91  mov [rbp+0x210],rsi
    native::sub_bcbf3e0(reinterpret_cast<void*>(rcx)); // 0x661ab98  call 0xBCBF3E0
    rax = q(rbp + kFrame_661a770_c00_slot210);                       // 0x661ab9e  mov rax,[rbp+0x210]
    rcx = rax + 0x40;                                                // 0x661aba5  lea rcx,[rax+0x40]
    d(rbp + kFrame_661a770_c00_slot1C0) = 0;                         // 0x661aba9  mov dword ptr [rbp+0x1C0],0
    rdx = rbp + kFrame_661a770_c00_slot1C0;                          // 0x661abb3  lea rdx,[rbp+0x1C0]
    r8 = rbp + kFrame_661a770_c00_slot170;                           // 0x661abba  lea r8,[rbp+0x170]
    native::sub_433020(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8)); // 0x661abc1  call 0x433020
    rsi = q(rbp + kFrame_661a770_c00_slot210);                       // 0x661abc7  mov rsi,[rbp+0x210]
    rcx = rsi;                                                       // 0x661abce  mov rcx,rsi
    rcx += 0x98;                                                     // 0x661abd1  add rcx,0x98
    // xorps xmm0,xmm0
    q(rsi + 0xD0) = 0; q(rsi + 0xC0) = 0;                            // 0x661abdb..0x661abe2  movups [rsi+0xD0],xmm0 ; [rsi+0xC0],xmm0
    q(rsi + 0xB0) = 0; q(rsi + 0xA0) = 0;                            // 0x661abe9..0x661abf0  movups [rsi+0xB0],xmm0 ; [rsi+0xA0],xmm0
    q(rsi + 0xE0) = 0;                                               // 0x661abf7  mov qword ptr [rsi+0xE0],0
    q(rsi + 0x80) = 0; q(rsi + 0x88) = 0;                            // 0x661ac02..0x661ac09  movups [rsi+0x80],xmm0 ; [rsi+0x8C],xmm0
    rdx = 2;                                                         // 0x661ac10  mov edx,2
    reinterpret_cast<void*(__fastcall*)(void*, uint32_t)>(::native::gameData<void*>(0xEEC5870))(reinterpret_cast<void*>(rcx), static_cast<uint32_t>(rdx)); // 0x661ac15  call 0xEEC5870
    rdi = q(rbx + 0x3A8);                                            // 0x661ac1a  mov rdi,[rbx+0x3A8]
    q(rbx + 0x3A8) = rsi;                                            // 0x661ac21  mov [rbx+0x3A8],rsi
    if (rdi == 0) goto L_661ac42;                                    // 0x661ac28  test rdi,rdi ; je short 0x661AC42
    rcx = rdi;                                                       // 0x661ac2d  mov rcx,rdi
    native::sub_bcbf110(reinterpret_cast<void*>(rcx));               // 0x661ac30  call 0xBCBF110
    rdx = 0xE8; rcx = rdi;                                           // 0x661ac35..0x661ac3a
    native::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x661ac3d  call 0xE935700
L_661ac42: // loc_661ac42:
    q(rbp + kFrame_661a770_c00_slot210) = r15;                       // 0x661ac42  mov [rbp+0x210],r15
    rcx = q(rbp + kFrame_661a770_c00_slotF8);                        // 0x661ac49  mov rcx,[rbp+0xF8]
    if (rcx == 0) goto L_661ac6f;                                    // 0x661ac50  test rcx,rcx ; je short 0x661AC6F
    rax = rbp + kFrame_661a770_c00_slotC0;                           // 0x661ac55  lea rax,[rbp+0xC0]
    if (rcx != rax) dl = 1;                                          // 0x661ac5c  cmp rcx,rax ; setne dl
    rax = q(rcx);                                                    // 0x661ac62  mov rax,[rcx]
    rax = q(rax + 0x20);                                             // 0x661ac65  mov rax,[rax+0x20]
    rax = reinterpret_cast<uintptr_t(*)(void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rax)); // 0x661ac69  call qword ptr [0xF99FFA0]
L_661ac6f: // loc_661ac6f:
    rcx = q(base + kHeapBaseSlot_661a770_c00);                              // 0x661ac6f  mov rcx,[0x1233E1A8]
    rax = q(rcx);                                                    // 0x661ac76  mov rax,[rcx]
    rax = q(rax + 8);                                                // 0x661ac79  mov rax,[rax+8]
    rdx = 8;                                                         // 0x661ac7d  mov edx,8
    rax = reinterpret_cast<uintptr_t(*)(void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rax)); // 0x661ac82  call qword ptr [0xF99FFA0]
    r15 = rax;                                                       // 0x661ac89  mov r15,rax
    if (rax == 0) return 0x661D9D4;                                    // 0x661ac8c  test rax,rax ; je 0x661D9D4
    q(rbp + kFrame_661a770_c00_slot170) = r15;                       // 0x661ac95  mov [rbp+0x170],r15
    rax = r15;                                                       // 0x661ac9c  mov rax,r15
    rax += 8;                                                        // 0x661ac9f  add rax,8
    q(rbp + kFrame_661a770_c00_slot180) = rax;                       // 0x661aca3  mov [rbp+0x180],rax
    q(r15) = 0x180000000Cull;                                        // 0x661acaa  mov rcx,0x180000000C ; mov [r15],rcx
    q(rbp + kFrame_661a770_c00_slot178) = rax;                       // 0x661acb7  mov [rbp+0x178],rax
    q(rbp + kFrame_661a770_c00_slot188) = 0x2400000002ull;           // 0x661acbe..0x661acc8  mov rax,0x2400000002 ; mov [rbp+0x188],rax
    b(rbp + kFrame_661a770_c00_slot190) = 1;                         // 0x661accf  mov byte ptr [rbp+0x190],1
    if (b(r14 + 0x708) == 0) goto L_661ad9b;                         // 0x661acd6  cmp byte ptr [r14+0x708],0 ; je 0x661AD9B
    q(rbp + kFrame_661a770_c00_slot1C8) = 0;                         // 0x661ace4  mov qword ptr [rbp+0x1C8],0
    rcx = q(base + kHeapBaseSlot_661a770_c00);                              // 0x661acef  mov rcx,[0x1233E1A8]
    rax = q(rcx);                                                    // 0x661acf6  mov rax,[rcx]
    rax = q(rax + 8);                                                // 0x661acf9  mov rax,[rax+8]
    rdx = 0x20;                                                      // 0x661acfd  mov edx,0x20
    rax = reinterpret_cast<uintptr_t(*)(void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rax)); // 0x661ad02  call qword ptr [0xF99FFA0]
    r15 = rax;                                                       // 0x661ad09  mov r15,rax
    if (rax == 0) return 0x661D9E4;                                    // 0x661ad0c  test rax,rax ; je 0x661D9E4
    q(rbp + kFrame_661a770_c00_slot1C0) = r15;                       // 0x661ad15  mov [rbp+0x1C0],r15
    q(rbp + kFrame_661a770_c00_slot1D0) = 0x13;                      // 0x661ad1c  mov qword ptr [rbp+0x1D0],0x13
    q(rbp + kFrame_661a770_c00_slot1D8) = 0x1F;                      // 0x661ad27  mov qword ptr [rbp+0x1D8],0x1F
    eax = d(::native::imageBase() + 0xF58B3C5);                                                 // 0x661ad32  mov eax,[0xF58B3C5] "tion"
    q(r15 + 0xF) = eax;                                              // 0x661ad38  mov [r15+0xF],eax
    // movups xmm0,[0xF58B3B6] "Unnamed Transaction"
    q(r15) = q(base + 0xF58B3B6); q(r15 + 8) = q(base + 0xF58B3BE);                                      // 0x661ad43  movups [r15],xmm0
    b(r15 + 0x13) = 0;                                               // 0x661ad47  mov byte ptr [r15+0x13],0
    rcx = ::native::imageBase() + 0x123BB1D8;                                                // 0x661ad4c  lea rcx,[0x123BB1D8]
    rdx = ::native::imageBase() + 0x1287EBE0;                                                // 0x661ad53  lea rdx,[0x1287EBE0]
    rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(__fastcall*)(void*, void*)>(::native::gameData<void*>(0xEEC6E70))(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx))); // 0x661ad5a  call 0xEEC6E70
    r15 = rax;                                                       // 0x661ad5f  mov r15,rax
    // xorps xmm0,xmm0
    q(rbp + kFrame_661a770_c00_slot1A0) = 0;                         // 0x661ad65  movaps [rbp+0x1A0],xmm0
    rcx = rax;                                                       // 0x661ad6c  mov rcx,rax
    rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(__fastcall*)(void*)>(::native::gameData<void*>(0xEEC7570))(reinterpret_cast<void*>(rcx)));          // 0x661ad6f  call 0xEEC7570
    if ((int64_t)rax < 0) return 0x661DC02;                            // 0x661ad74  test rax,rax ; js 0x661DC02
    r12 = rax;                                                       // 0x661ad7d  mov r12,rax
    if (rax >= 0x10) goto L_661af29;                                 // 0x661ad80  cmp rax,0x10 ; jae 0x661AF29
    r13 = rbp + kFrame_661a770_c00_slot1A0;                          // 0x661ad8a  lea r13,[rbp+0x1A0]
    rsi = 0xF;                                                       // 0x661ad91  mov esi,0xF
    goto L_661afa0;                                                  // 0x661ad96  jmp 0x661AFA0
L_661ad9b: // loc_661ad9b:
    // xorps xmm0,xmm0
    q(rbp + kFrame_661a770_c00_slot220) = 0;                         // 0x661ad9e  movaps [rbp+0x220],xmm0
    rcx = q(base + kHeapBaseSlot_661a770_c00);                              // 0x661ada5  mov rcx,[0x1233E1A8]
    rax = q(rcx);                                                    // 0x661adac  mov rax,[rcx]
    rax = q(rax + 8);                                                // 0x661adaf  mov rax,[rax+8]
    rdx = 0x30;                                                      // 0x661adb3  mov edx,0x30
    rax = reinterpret_cast<uintptr_t(*)(void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rax)); // 0x661adb8  call qword ptr [0xF99FFA0]
    rsi = rax;                                                       // 0x661adbf  mov rsi,rax
    if (rax == 0) return 0x661DA34;                                    // 0x661adc2  test rax,rax ; je 0x661DA34
    q(rsi + 8) = 0x100000001ull;                                     // 0x661adcb  mov rax,0x100000001 ; mov [rsi+8],rax
    q(rsi) = ::native::imageBase() + 0xF0F9C30;                                              // 0x661add9  lea rax,[0xF0F9C30] ; mov [rsi],rax
    rax = rsi + 0x10;                                                // 0x661ade3..0x661ade6  mov rax,rsi ; add rax,0x10
    q(rbp + kFrame_661a770_c00_slot128) = rax;                       // 0x661adea  mov [rbp+0x128],rax
    // xorps xmm0,xmm0
    q(rsi + 0x10) = 0; q(rsi + 0x18) = 0;                            // 0x661adf4  movups [rsi+0x10],xmm0
    q(rbp + kFrame_661a770_c00_slot218) = rsi;                       // 0x661adf8  mov [rbp+0x218],rsi
    b(rsi + 0x20) = 0;                                               // 0x661adff  mov byte ptr [rsi+0x20],0
    rcx = q(base + kHeapBaseSlot_661a770_c00);                              // 0x661ae03  mov rcx,[0x1233E1A8]
    rax = q(rcx);                                                    // 0x661ae0a  mov rax,[rcx]
    rax = q(rax + 8);                                                // 0x661ae0d  mov rax,[rax+8]
    rdx = 0x70;                                                      // 0x661ae11  mov edx,0x70
    rax = reinterpret_cast<uintptr_t(*)(void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rax)); // 0x661ae16  call qword ptr [0xF99FFA0]
    r15 = rax;                                                       // 0x661ae1d  mov r15,rax
    if (rax == 0) return 0x661DA44;                                    // 0x661ae20  test rax,rax ; je 0x661DA44
    // xorps xmm0,xmm0 ; zero r15+0x00..0x60
    q(r15) = 0; q(r15 + 0x60) = 0;                                   // 0x661ae2c  movaps [r15],xmm0 ; [r15+0x60],xmm0
    q(r15 + 0x50) = 0; q(r15 + 0x40) = 0;                            // 0x661ae35  movaps [r15+0x50],xmm0 ; [r15+0x40],xmm0
    q(r15 + 0x30) = 0; q(r15 + 0x20) = 0;                            // 0x661ae3a  movaps [r15+0x30],xmm0 ; [r15+0x20],xmm0
    q(r15 + 0x10) = 0;                                               // 0x661ae44  movaps [r15+0x10],xmm0
    b(r15) = 0xFF; b(r15 + 1) = 0xFF;                                // 0x661ae4e  mov word ptr [r15],0xFFFF
    b(r15 + 0xC) = 0xFF; b(r15 + 0xD) = 0xFF;                        // 0x661ae54  mov word ptr [r15+0xC],0xFFFF
    rdi = q(rbp + kFrame_661a770_c00_slot218);                       // 0x661ae5b  mov rdi,[rbp+0x218]
    q(rdi + 0x28) = r15;                                             // 0x661ae62  mov [rdi+0x28],r15
    rsi = q(rbp + kFrame_661a770_c00_slot128);                       // 0x661ae66  mov rsi,[rbp+0x128]
    q(rbp + kFrame_661a770_c00_slot220) = rsi;                       // 0x661ae6d  mov [rbp+0x220],rsi
    r15 = q(rbp + kFrame_661a770_c00_slot228);                       // 0x661ae74  mov r15,[rbp+0x228]
    q(rbp + kFrame_661a770_c00_slot228) = rdi;                       // 0x661ae7b  mov [rbp+0x228],rdi
    if (r15 == 0) goto L_661aec2;                                    // 0x661ae82  test r15,r15 ; je short 0x661AEC2
    // shared_ptr release shape on r15
    if (reinterpret_cast<std::atomic<uint32_t>*>(r15 + 8)->fetch_sub(1) != 1) goto L_661aeb4; // 0x661ae87..0x661ae8c
    rax = q(r15); rax = q(rax); rcx = r15;                           // 0x661ae8e..0x661ae94
    rax = reinterpret_cast<uintptr_t(*)(void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rax)); // 0x661ae97  call qword ptr [0xF99FFA0]
    if (reinterpret_cast<std::atomic<uint32_t>*>(r15 + 0xC)->fetch_sub(1) != 1) goto L_661aeb4; // 0x661ae9d..0x661aea2
    rax = q(r15); rax = q(rax + 8); rcx = r15;                       // 0x661aea4..0x661aeab
    rax = reinterpret_cast<uintptr_t(*)(void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rax)); // 0x661aeae  call qword ptr [0xF99FFA0]
L_661aeb4: // loc_661aeb4:
    rsi = q(rbp + kFrame_661a770_c00_slot220);                       // 0x661aeb4  mov rsi,[rbp+0x220]
    rdi = q(rbp + kFrame_661a770_c00_slot228);                       // 0x661aebb  mov rdi,[rbp+0x228]
L_661aec2: // loc_661aec2:
    rcx = q(base + kHeapBaseSlot_661a770_c00);                              // 0x661aec2  mov rcx,[0x1233E1A8]
    rax = q(rcx);                                                    // 0x661aec9  mov rax,[rcx]
    rax = q(rax + 8);                                                // 0x661aecc  mov rax,[rax+8]
    rdx = 0x128;                                                     // 0x661aed0  mov edx,0x128
    rax = reinterpret_cast<uintptr_t(*)(void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rax)); // 0x661aed5  call qword ptr [0xF99FFA0]
    r15 = rax;                                                       // 0x661aedc  mov r15,rax
    if (rax == 0) return 0x661DA54;                                    // 0x661aedf  test rax,rax ; je 0x661DA54
    q(rbp + kFrame_661a770_c00_slot1C8) = 0;                         // 0x661aee8  mov qword ptr [rbp+0x1C8],0
    q(rbp + kFrame_661a770_c00_slot1C0) = ::native::imageBase() + 0xF2BEDE0;                // 0x661aef3  lea rax,[0xF2BEDE0] ; mov [rbp+0x1C0],rax
    if (rdi == 0) goto L_661b295;                                    // 0x661af01  test rdi,rdi ; je 0x661B295
    // lock inc dword ptr [rdi+0xC]
    reinterpret_cast<std::atomic<uint32_t>*>(rdi + 0xC)->fetch_add(1, std::memory_order_relaxed); // 0x661af0a
    q(r15) = ::native::imageBase() + 0xF0F9C50;                                              // 0x661af0e  lea rax,[0xF0F9C50] ; mov [r15],rax
    q(r15 + 8) = rsi;                                                // 0x661af18  mov [r15+8],rsi
    q(r15 + 0x10) = rdi;                                             // 0x661af1c  mov [r15+0x10],rdi
    reinterpret_cast<std::atomic<uint32_t>*>(rdi + 0xC)->fetch_add(1, std::memory_order_relaxed); // 0x661af20  lock inc dword ptr [rdi+0xC]
    goto L_661b2a7;                                                  // 0x661af24  jmp 0x661B2A7
L_661af29: // loc_661af29:
    rdx = r12 | 0xF;                                                 // 0x661af29..0x661af2c  mov rdx,r12 ; or rdx,0xF
    rsi = (rdx >= 0x17) ? rdx : (uintptr_t)0x16;                    // 0x661af30..0x661af39  cmp rdx,0x17 ; mov esi,0x16 ; cmovae rsi,rdx
    rcx = q(base + kHeapBaseSlot_661a770_c00);                              // 0x661af3d  mov rcx,[0x1233E1A8]
    rax = q(rcx);                                                    // 0x661af44  mov rax,[rcx]
    rax = q(rax + 8);                                                // 0x661af47  mov rax,[rax+8]
    if (rdx < 0xFFF) goto L_661af7f;                                 // 0x661af4b  cmp rdx,0xFFF ; jb short 0x661AF7F
    rdi = rsi + 0x28;                                                // 0x661af54  lea rdi,[rsi+0x28]
    rdx = rdi;                                                       // 0x661af58  mov rdx,rdi
    rax = reinterpret_cast<uintptr_t(*)(void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x661af5b  call qword ptr [0xF99FFA0]
    r13 = rax;                                                       // 0x661af62  mov r13,rax
    if (rax == 0) return 0x661DAD5;                                    // 0x661af65  test rax,rax ; je 0x661DAD5
    rax = r13;                                                       // 0x661af6e  mov rax,r13
    r13 = (r13 + 0x27) & 0xFFFFFFFFFFFFFFE0ull;                      // 0x661af71..0x661af75  add r13,0x27 ; and r13,0xFFFFFFFFFFFFFFE0
    q(r13 - 8) = rax;                                                // 0x661af79  mov [r13-8],rax
    goto L_661af99;                                                  // 0x661af7d  jmp short 0x661AF99
L_661af7f: // loc_661af7f:
    rdi = rsi + 1;                                                   // 0x661af7f  lea rdi,[rsi+1]
    rdx = rdi;                                                       // 0x661af83  mov rdx,rdi
    rax = reinterpret_cast<uintptr_t(*)(void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x661af86  call qword ptr [0xF99FFA0]
    r13 = rax;                                                       // 0x661af8d  mov r13,rax
    if (rax == 0) return 0x661DAE3;                                    // 0x661af90  test rax,rax ; je 0x661DAE3
L_661af99: // loc_661af99:
    q(rbp + kFrame_661a770_c00_slot1A0) = r13;                       // 0x661af99  mov [rbp+0x1A0],r13
L_661afa0: // loc_661afa0:
    q(rbp + kFrame_661a770_c00_slot1B0) = r12;                       // 0x661afa0  mov [rbp+0x1B0],r12
    q(rbp + kFrame_661a770_c00_slot1B8) = rsi;                       // 0x661afa7  mov [rbp+0x1B8],rsi
    rcx = r13;                                                       // 0x661afae  mov rcx,r13
    rdx = r15;                                                       // 0x661afb1  mov rdx,r15
    r8 = r12;                                                        // 0x661afb4  mov r8,r12
    reinterpret_cast<void*(__fastcall*)(void*, void*, uintptr_t)>(::native::gameData<void*>(0xEEC6EC0))(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8); // 0x661afb7  call 0xEEC6EC0
    b(r13 + r12) = 0;                                                // 0x661afbc  mov byte ptr [r13+r12],0
    // xorps xmm0,xmm0
    q(rbp + kFrame_661a770_c00_slot150) = 0;                         // 0x661afc5  movaps [rbp+0x150],xmm0
    q(rbp + kFrame_661a770_c00_slot160) = 1;                         // 0x661afcc  mov qword ptr [rbp+0x160],1
    q(rbp + kFrame_661a770_c00_slot168) = 0xF;                       // 0x661afd7  mov qword ptr [rbp+0x168],0xF
    b(rbp + kFrame_661a770_c00_slot150) = 0x3C;                      // 0x661afe2  mov byte ptr [rbp+0x150],0x3C
    r15 = rbp + kFrame_661a770_c00_slot250;                          // 0x661afe9  lea r15,[rbp+0x250]
    r8 = rbp + kFrame_661a770_c00_slot150;                           // 0x661aff0  lea r8,[rbp+0x150]
    r9 = rbp + kFrame_661a770_c00_slot1A0;                           // 0x661aff7  lea r9,[rbp+0x1A0]
    rcx = r15;                                                       // 0x661affe  mov rcx,r15
    native::sub_11d1f0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9)); // 0x661b001  call 0x11D1F0
    rax = q(rbp + kFrame_661a770_c00_slot260);                       // 0x661b007  mov rax,[rbp+0x260]
    rcx = q(rbp + kFrame_661a770_c00_slot268);                       // 0x661b00e  mov rcx,[rbp+0x268]
    rdx = rcx - rax;                                                 // 0x661b015  mov rdx,rcx ; sub rdx,rax
    if (rdx >= 2) goto L_661b048;                                    // 0x661b01b  cmp rdx,2 ; jae short 0x661B048
    q(rsp + 0x20) = 2;                                               // 0x661b021  mov qword ptr [rsp+0x20],2
    r9 = ::native::imageBase() + 0xF8407B6;                                                  // 0x661b02a  lea r9,[0xF8407B6]
    rcx = rbp + kFrame_661a770_c00_slot250;                          // 0x661b031  lea rcx,[rbp+0x250]
    rdx = 2;                                                         // 0x661b038  mov edx,2
    rax = reinterpret_cast<uintptr_t>(native::sub_a0850(reinterpret_cast<void*>(rcx), static_cast<uint32_t>(rdx), reinterpret_cast<void*>(r9), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(rsp + 0x20))); // 0x661b03d  call 0xA0850
    r15 = rax;                                                       // 0x661b043  mov r15,rax
    goto L_661b06e;                                                  // 0x661b046  jmp short 0x661B06E
L_661b048: // loc_661b048:
    rdx = rax + 2;                                                   // 0x661b048  lea rdx,[rax+2]
    q(rbp + kFrame_661a770_c00_slot260) = rdx;                       // 0x661b04c  mov [rbp+0x260],rdx
    rdx = r15;                                                       // 0x661b053  mov rdx,r15
    if (rcx >= 0x10) rdx = q(rbp + kFrame_661a770_c00_slot250);      // 0x661b056  cmp rcx,0x10 ; jb short 0x661B063 ; mov rdx,[rbp+0x250]
L_661b063: // loc_661b063:
    b(rdx + rax) = 0x3E; b(rdx + rax + 1) = 0x20;                    // 0x661b063  mov word ptr [rdx+rax],0x203E
    b(rdx + rax + 2) = 0;                                            // 0x661b069  mov byte ptr [rdx+rax+2],0
L_661b06e: // loc_661b06e:
    // movups xmm0,[r15] ; movups xmm1,[r15+0x10]
    q(rbp + kFrame_661a770_c00_slot230) = q(r15 + 0x10); q(rbp + kFrame_661a770_c00_slot238) = q(r15 + 0x18); // 0x661b077  movaps [rbp+0x230],xmm1
    q(rbp + kFrame_661a770_c00_slot220) = q(r15); q(rbp + kFrame_661a770_c00_slot228) = q(r15 + 8); // 0x661b07e  movaps [rbp+0x220],xmm0
    q(r15 + 0x10) = 0;                                               // 0x661b085  mov qword ptr [r15+0x10],0
    q(r15 + 0x18) = 0xF;                                             // 0x661b08d  mov qword ptr [r15+0x18],0xF
    b(r15) = 0;                                                      // 0x661b095  mov byte ptr [r15],0
    rcx = rbp + kFrame_661a770_c00_slot100;                          // 0x661b099  lea rcx,[rbp+0x100]
    r8 = rbp + kFrame_661a770_c00_slot220;                           // 0x661b0a0  lea r8,[rbp+0x220]
    r9 = rbp + kFrame_661a770_c00_slot1C0;                           // 0x661b0a7  lea r9,[rbp+0x1C0]
    native::sub_11d1f0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9)); // 0x661b0ae  call 0x11D1F0
    rax = q(rbp + kFrame_661a770_c00_slot238);                       // 0x661b0b4  mov rax,[rbp+0x238]
    if (rax < 0x10) goto L_661b0f9;                                  // 0x661b0bb  cmp rax,0x10 ; jb short 0x661B0F9
    rcx = q(rbp + kFrame_661a770_c00_slot220);                       // 0x661b0c1  mov rcx,[rbp+0x220]
    rdx = rax + 1;                                                   // 0x661b0c8  lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_661b0f4;                                // 0x661b0cc  cmp rdx,0x1000 ; jb short 0x661B0F4
    r8 = q(rcx - 8);                                                 // 0x661b0d5  mov r8,[rcx-8]
    rcx = rcx + 0xFFFFFFFFFFFFFFF8ull - r8;                          // 0x661b0d9..0x661b0dd
    if (rcx >= 0x20) return 0x661DB44;                                 // 0x661b0e0  cmp rcx,0x20 ; jae 0x661DB44
    rax = rax + 0x28;                                                // 0x661b0ea  add rax,0x28
    rdx = rax;                                                       // 0x661b0ee  mov rdx,rax
    rcx = r8;                                                        // 0x661b0f1  mov rcx,r8
L_661b0f4: // loc_661b0f4:
    native::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x661b0f4  call 0xE935700
L_661b0f9: // loc_661b0f9:
    q(rbp + kFrame_661a770_c00_slot230) = 0;                         // 0x661b0f9  mov qword ptr [rbp+0x230],0
    q(rbp + kFrame_661a770_c00_slot238) = 0xF;                       // 0x661b104  mov qword ptr [rbp+0x238],0xF
    b(rbp + kFrame_661a770_c00_slot220) = 0;                         // 0x661b10f  mov byte ptr [rbp+0x220],0
    rax = q(rbp + kFrame_661a770_c00_slot268);                       // 0x661b116  mov rax,[rbp+0x268]
    if (rax < 0x10) goto L_661b15b;                                  // 0x661b11d  cmp rax,0x10 ; jb short 0x661B15B
    rcx = q(rbp + kFrame_661a770_c00_slot250);                       // 0x661b123  mov rcx,[rbp+0x250]
    rdx = rax + 1;                                                   // 0x661b12a  lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_661b156;                                // 0x661b12e  cmp rdx,0x1000 ; jb short 0x661B156
    r8 = q(rcx - 8);                                                 // 0x661b137  mov r8,[rcx-8]
    rcx = rcx + 0xFFFFFFFFFFFFFFF8ull - r8;                          // 0x661b13b..0x661b13f
    if (rcx >= 0x20) return 0x661DB44;                                 // 0x661b142  cmp rcx,0x20 ; jae 0x661DB44
    rax = rax + 0x28;                                                // 0x661b14c  add rax,0x28
    rdx = rax;                                                       // 0x661b150  mov rdx,rax
    rcx = r8;                                                        // 0x661b153  mov rcx,r8
L_661b156: // loc_661b156:
    native::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x661b156  call 0xE935700
L_661b15b: // loc_661b15b:
    q(rbp + kFrame_661a770_c00_slot260) = 0;                         // 0x661b15b  mov qword ptr [rbp+0x260],0
    q(rbp + kFrame_661a770_c00_slot268) = 0xF;                       // 0x661b166  mov qword ptr [rbp+0x268],0xF
    b(rbp + kFrame_661a770_c00_slot250) = 0;                         // 0x661b171  mov byte ptr [rbp+0x250],0
    rax = q(rbp + kFrame_661a770_c00_slot168);                       // 0x661b178  mov rax,[rbp+0x168]
    if (rax < 0x10) goto L_661b1bd;                                  // 0x661b17f  cmp rax,0x10 ; jb short 0x661B1BD
    rcx = q(rbp + kFrame_661a770_c00_slot150);                       // 0x661b185  mov rcx,[rbp+0x150]
    rdx = rax + 1;                                                   // 0x661b18c  lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_661b1b8;                                // 0x661b190  cmp rdx,0x1000 ; jb short 0x661B1B8
    r8 = q(rcx - 8);                                                 // 0x661b199  mov r8,[rcx-8]
    rcx = rcx + 0xFFFFFFFFFFFFFFF8ull - r8;                          // 0x661b19d..0x661b1a1
    if (rcx >= 0x20) return 0x661DB44;                                 // 0x661b1a4  cmp rcx,0x20 ; jae 0x661DB44
    rax = rax + 0x28;                                                // 0x661b1ae  add rax,0x28
    rdx = rax;                                                       // 0x661b1b2  mov rdx,rax
    rcx = r8;                                                        // 0x661b1b5  mov rcx,r8
L_661b1b8: // loc_661b1b8:
    native::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x661b1b8  call 0xE935700
L_661b1bd: // loc_661b1bd:
    rax = q(rbp + kFrame_661a770_c00_slot1B8);                       // 0x661b1bd  mov rax,[rbp+0x1B8]
    if (rax < 0x10) goto L_661b202;                                  // 0x661b1c4  cmp rax,0x10 ; jb short 0x661B202
    rcx = q(rbp + kFrame_661a770_c00_slot1A0);                       // 0x661b1ca  mov rcx,[rbp+0x1A0]
    rdx = rax + 1;                                                   // 0x661b1d1  lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_661b1fd;                                // 0x661b1d5  cmp rdx,0x1000 ; jb short 0x661B1FD
    r8 = q(rcx - 8);                                                 // 0x661b1de  mov r8,[rcx-8]
    rcx = rcx + 0xFFFFFFFFFFFFFFF8ull - r8;                          // 0x661b1e2..0x661b1e6
    if (rcx >= 0x20) return 0x661DB44;                                 // 0x661b1e9  cmp rcx,0x20 ; jae 0x661DB44
    rax = rax + 0x28;                                                // 0x661b1f3  add rax,0x28
    rdx = rax;                                                       // 0x661b1f7  mov rdx,rax
    rcx = r8;                                                        // 0x661b1fa  mov rcx,r8
L_661b1fd: // loc_661b1fd:
    native::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x661b1fd  call 0xE935700
L_661b202: // loc_661b202:
    rax = q(rbp + kFrame_661a770_c00_slot1D8);                       // 0x661b202  mov rax,[rbp+0x1D8]
    if (rax < 0x10) goto L_661b247;                                  // 0x661b20d  cmp rax,0x10 ; jb short 0x661B247
    rcx = q(rbp + kFrame_661a770_c00_slot1C0);                       // 0x661b20f  mov rcx,[rbp+0x1C0]
    rdx = rax + 1;                                                   // 0x661b216  lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_661b242;                                // 0x661b21a  cmp rdx,0x1000 ; jb short 0x661B242
    r8 = q(rcx - 8);                                                 // 0x661b223  mov r8,[rcx-8]
    rcx = rcx + 0xFFFFFFFFFFFFFFF8ull - r8;                          // 0x661b227..0x661b22b
    if (rcx >= 0x20) return 0x661DB44;                                 // 0x661b22e  cmp rcx,0x20 ; jae 0x661DB44
    rax = rax + 0x28;                                                // 0x661b238  add rax,0x28
    rdx = rax;                                                       // 0x661b23c  mov rdx,rax
    rcx = r8;                                                        // 0x661b23f  mov rcx,r8
L_661b242: // loc_661b242:
    native::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x661b242  call 0xE935700
L_661b247: // loc_661b247:
    rax = q(rbp + kFrame_661a770_c00_slot118);                       // 0x661b247  mov rax,[rbp+0x118]
    if (rax < 0x10) goto L_661b28c;                                  // 0x661b24e  cmp rax,0x10 ; jb short 0x661B28C
    rcx = q(rbp + kFrame_661a770_c00_slot100);                       // 0x661b254  mov rcx,[rbp+0x100]
    rdx = rax + 1;                                                   // 0x661b25b  lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_661b287;                                // 0x661b25f  cmp rdx,0x1000 ; jb short 0x661B287
    r8 = q(rcx - 8);                                                 // 0x661b268  mov r8,[rcx-8]
    rcx = rcx + 0xFFFFFFFFFFFFFFF8ull - r8;                          // 0x661b26c..0x661b270
    if (rcx >= 0x20) return 0x661DB44;                                 // 0x661b273  cmp rcx,0x20 ; jae 0x661DB44
    rax = rax + 0x28;                                                // 0x661b27d  add rax,0x28
    rdx = rax;                                                       // 0x661b281  mov rdx,rax
    rcx = r8;                                                        // 0x661b284  mov rcx,r8
L_661b287: // loc_661b287:
    native::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x661b287  call 0xE935700
L_661b28c: // loc_661b28c:
    rax = 0; rsi = 0;                                                // 0x661b28c..0x661b28e  xor eax,eax ; xor esi,esi
    goto L_661b446;                                                  // 0x661b290  jmp 0x661B446
L_661b295: // loc_661b295:
    q(r15) = ::native::imageBase() + 0xF0F9C50;                                              // 0x661b295  lea rax,[0xF0F9C50] ; mov [r15],rax
    // xorps xmm0,xmm0
    q(r15 + 8) = 0; q(r15 + 16) = 0;                                 // 0x661b2a2  movups [r15+8],xmm0
L_661b2a7: // loc_661b2a7:
    rsi = r14 + 0x6F0;                                             // 0x661b2a7  lea rsi,[r14+0x6F0]
    // xorps xmm6,xmm6
    q(r15 + 0x18) = 0; q(r15 + 0x20) = 0; q(r15 + 0x24) = 0; q(r15 + 0x28) = 0; // 0x661b2b1  movups [r15+0x18],xmm6
    rax = q(rbp + kFrame_661a770_c00_slot1C0);                     // 0x661b2b6  mov rax,[rbp+0x1C0]
    if (rax == 0) goto L_661b2e2;                                  // 0x661b2bd  test rax,rax ; je short 0x661B2E2
    rdx = r15 + 0x18;                                              // 0x661b2c2  mov rdx,r15 ; add rdx,0x18
    rax = q(rax);                                                  // 0x661b2c9  mov rax,[rax]
    rcx = rbp + kFrame_661a770_c00_slot1C0;                        // 0x661b2cc  lea rcx,[rbp+0x1C0]
    rax = reinterpret_cast<uintptr_t(*)(void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x661b2d3  call qword ptr [0xF99FFA0]
    rax = q(rbp + kFrame_661a770_c00_slot1C0);                     // 0x661b2d9  mov rax,[rbp+0x1C0]
    goto L_661b2e4;                                                // 0x661b2e0  jmp short 0x661B2E4
L_661b2e2: // loc_661b2e2:
    rax = 0;                                                       // 0x661b2e2  xor eax,eax
L_661b2e4: // loc_661b2e4:
    q(rbp + kFrame_661a770_c00_slot1C0) = 0;                       // 0x661b2e4  mov qword ptr [rbp+0x1C0],0
    q(r15 + 0x18) = rax;                                           // 0x661b2ef  mov [r15+0x18],rax
    // movups xmm6 [r15+0x58],[r15+0x68],[r15+0x78]
    q(r15 + 0x58) = 0; q(r15 + 0x60) = 0; q(r15 + 0x68) = 0; q(r15 + 0x70) = 0; // 0x661b2f3
    q(r15 + 0x78) = 0; q(r15 + 0x80) = 0; q(r15 + 0x88) = 0; q(r15 + 0x90) = 0; // 0x661b2fd
    q(r15 + 0x88) = 0;                                             // 0x661b302  mov qword ptr [r15+0x88],0
    q(r15 + 0x90) = 0xF;                                           // 0x661b30d  mov qword ptr [r15+0x90],0xF
    // movups xmm6 [r15+0x98]..[r15+0x108]
    q(r15 + 0x98) = 0; q(r15 + 0xA0) = 0; q(r15 + 0xA8) = 0; q(r15 + 0xB0) = 0; // 0x661b318
    q(r15 + 0xB8) = 0; q(r15 + 0xC0) = 0; q(r15 + 0xC8) = 0; q(r15 + 0xD0) = 0; // 0x661b320
    q(r15 + 0xD8) = 0; q(r15 + 0xE0) = 0; q(r15 + 0xE8) = 0; q(r15 + 0xF0) = 0; // 0x661b328
    q(r15 + 0xF8) = 0; q(r15 + 0x100) = 0; q(r15 + 0x108) = 0; q(r15 + 0x110) = 0; // 0x661b330..0x661b350
    q(r15 + 0x118) = 0;                                            // 0x661b358  mov qword ptr [r15+0x118],0
    q(r15 + 0x120) = rsi;                                          // 0x661b363  mov [r15+0x120],rsi
    if (rdi == 0) goto L_661b385;                                  // 0x661b36a  test rdi,rdi ; je short 0x661B385
    // lock dec dword ptr [rdi+0xC]
    if (reinterpret_cast<std::atomic<uint32_t>*>(rdi + 0xC)->fetch_sub(1) != 1) goto L_661b385; // 0x661b36f..0x661b373
    rax = q(rdi); rax = q(rax + 8); rcx = rdi;                     // 0x661b375..0x661b37c
    rax = reinterpret_cast<uintptr_t(*)(void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rax)); // 0x661b37f  call qword ptr [0xF99FFA0]
L_661b385: // loc_661b385:
    r12 = r14 + 0x4C8;                                             // 0x661b385  lea r12,[r14+0x4C8]
    rax = q(rbp + kFrame_661a770_c00_slot1C0);                     // 0x661b38c  mov rax,[rbp+0x1C0]
    if (rax == 0) goto L_661b3a9;                                  // 0x661b393  test rax,rax ; je short 0x661B3A9
    rax = q(rax + 8);                                              // 0x661b398  mov rax,[rax+8]
    rcx = rbp + kFrame_661a770_c00_slot1C0;                        // 0x661b39c  lea rcx,[rbp+0x1C0]
    rax = reinterpret_cast<uintptr_t(*)(void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rax)); // 0x661b3a3  call qword ptr [0xF99FFA0]
L_661b3a9: // loc_661b3a9:
    q(rbp + kFrame_661a770_c00_slot1C0) = r15;                     // 0x661b3a9  mov [rbp+0x1C0],r15
    rdx = rbp + kFrame_661a770_c00_slot220;                        // 0x661b3b0  lea rdx,[rbp+0x220]
    rcx = r12;                                                     // 0x661b3b7  mov rcx,r12
    native::sub_a77be0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x661b3ba  call 0xA77BE0
    rdx = rbp + kFrame_661a770_c00_slot220;                        // 0x661b3c0  lea rdx,[rbp+0x220]
    r8 = rbp + kFrame_661a770_c00_slot1C0;                         // 0x661b3c7  lea r8,[rbp+0x1C0]
    rcx = r12;                                                     // 0x661b3ce  mov rcx,r12
    native::sub_1771500(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8)); // 0x661b3d1  call 0x1771500
    rcx = q(rbp + kFrame_661a770_c00_slot1C0);                     // 0x661b3d7  mov rcx,[rbp+0x1C0]
    if (rcx == 0) goto L_661b3f4;                                  // 0x661b3de  test rcx,rcx ; je short 0x661B3F4
    rax = q(rcx); rax = q(rax);                                    // 0x661b3e3  mov rax,[rcx] ; mov rax,[rax]
    rdx = 1;                                                       // 0x661b3e9  mov edx,1
    rax = reinterpret_cast<uintptr_t(*)(void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x661b3ee  call qword ptr [0xF99FFA0]
L_661b3f4: // loc_661b3f4:
    rsi = q(rbp + kFrame_661a770_c00_slot220);                     // 0x661b3f4  mov rsi,[rbp+0x220]
    if (rsi == 0) goto L_661b40d;                                  // 0x661b3fb  test rsi,rsi ; je short 0x661B40D
    b(rsi + 0x10) = 1;                                             // 0x661b400  mov byte ptr [rsi+0x10],1
    rax = q(rbp + kFrame_661a770_c00_slot228);                     // 0x661b404  mov rax,[rbp+0x228]
    goto L_661b446;                                                // 0x661b40b  jmp short 0x661B446
L_661b40d: // loc_661b40d:
    rdi = q(rbp + kFrame_661a770_c00_slot228);                     // 0x661b40d  mov rdi,[rbp+0x228]
    if (rdi == 0) goto L_661b444;                                  // 0x661b414  test rdi,rdi ; je short 0x661B444
    // lock dec dword ptr [rdi+8]
    if (reinterpret_cast<std::atomic<uint32_t>*>(rdi + 8)->fetch_sub(1) != 1) goto L_661b444; // 0x661b419..0x661b41d
    rax = q(rdi); rax = q(rax); rcx = rdi;                         // 0x661b41f..0x661b425
    rax = reinterpret_cast<uintptr_t(*)(void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rax)); // 0x661b428  call qword ptr [0xF99FFA0]
    if (reinterpret_cast<std::atomic<uint32_t>*>(rdi + 0xC)->fetch_sub(1) != 1) goto L_661b444; // 0x661b42e..0x661b432
    rax = q(rdi); rax = q(rax + 8); rcx = rdi;                     // 0x661b434..0x661b43b
    rax = reinterpret_cast<uintptr_t(*)(void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rax)); // 0x661b43e  call qword ptr [0xF99FFA0]
L_661b444: // loc_661b444:
    rax = 0;                                                       // 0x661b444  xor eax,eax
L_661b446: // loc_661b446:
    q(rbp + kFrame_661a770_c00_slot80) = rsi;                       // 0x661b446  mov [rbp+0x80],rsi
    q(rbp + kFrame_661a770_c00_slot88) = rax;                       // 0x661b44d  mov [rbp+0x88],rax
    if (b(r14 + 0x950) == 0) goto L_661b519;                        // 0x661b454  cmp byte ptr [r14+0x950],0 ; je 0x661B519
    q(rbp + kFrame_661a770_c00_slot1C8) = 0;                        // 0x661b462  mov qword ptr [rbp+0x1C8],0
    rcx = q(base + kHeapBaseSlot_661a770_c00);                             // 0x661b46d  mov rcx,[0x1233E1A8]
    rax = q(rcx);                                                    // 0x661b474  mov rax,[rcx]
    rax = q(rax + 8);                                                // 0x661b477  mov rax,[rax+8]
    rdx = 0x20;                                                      // 0x661b47b  mov edx,0x20
    rax = reinterpret_cast<uintptr_t(*)(void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rax)); // 0x661b480  call qword ptr [0xF99FFA0]
    r14 = rax;                                                       // 0x661b487  mov r14,rax
    if (rax == 0) return 0x661D9F4;                                    // 0x661b48a  test rax,rax ; je 0x661D9F4
    q(rbp + kFrame_661a770_c00_slot1C0) = r14;                       // 0x661b493  mov [rbp+0x1C0],r14
    q(rbp + kFrame_661a770_c00_slot1D0) = 0x13;                      // 0x661b49a  mov qword ptr [rbp+0x1D0],0x13
    q(rbp + kFrame_661a770_c00_slot1D8) = 0x1F;                      // 0x661b4a5  mov qword ptr [rbp+0x1D8],0x1F
    eax = d(::native::imageBase() + 0xF58B3C5);                                                 // 0x661b4b0  mov eax,[0xF58B3C5] "tion"
    q(r14 + 0xF) = eax;                                              // 0x661b4b6  mov [r14+0xF],eax
    q(r14) = q(base + 0xF58B3B6); q(r14 + 8) = q(base + 0xF58B3BE);                                      // 0x661b4ba  movups xmm0,[0xF58B3B6] ; movups [r14],xmm0
    b(r14 + 0x13) = 0;                                               // 0x661b4c5  mov byte ptr [r14+0x13],0
    rcx = ::native::imageBase() + 0x123BB218;                                                // 0x661b4ca  lea rcx,[0x123BB218]
    rdx = ::native::imageBase() + 0x1287EBE0;                                                // 0x661b4d1  lea rdx,[0x1287EBE0]
    rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(__fastcall*)(void*, void*)>(::native::gameData<void*>(0xEEC6E70))(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx))); // 0x661b4d8  call 0xEEC6E70
    r14 = rax;                                                       // 0x661b4dd  mov r14,rax
    q(rbp + kFrame_661a770_c00_slot1A0) = 0;                         // 0x661b4e3  movaps [rbp+0x1A0],xmm0
    rcx = rax;                                                       // 0x661b4ea  mov rcx,rax
    rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(__fastcall*)(void*)>(::native::gameData<void*>(0xEEC7570))(reinterpret_cast<void*>(rcx)));          // 0x661b4ed  call 0xEEC7570
    if ((int64_t)rax < 0) return 0x661DC08;                            // 0x661b4f2  test rax,rax ; js 0x661DC08
    r15 = rax;                                                       // 0x661b4fb  mov r15,rax
    if (rax >= 0x10) goto L_661b704;                                 // 0x661b4fe  cmp rax,0x10 ; jae 0x661B704
    r12 = rbp + kFrame_661a770_c00_slot1A0;                          // 0x661b508  lea r12,[rbp+0x1A0]
    rsi = 0xF;                                                       // 0x661b50f  mov esi,0xF
    goto L_661b77c;                                                  // 0x661b514  jmp 0x661B77C
L_661b519: // loc_661b519:
    q(rbp + kFrame_661a770_c00_slot220) = 0; q(rbp + kFrame_661a770_c00_slot228) = 0; // 0x661b51c  movaps [rbp+0x220],xmm0
    rcx = q(base + kHeapBaseSlot_661a770_c00);                             // 0x661b523  mov rcx,[0x1233E1A8]
    rax = q(rcx);                                                    // 0x661b52a  mov rax,[rcx]
    rax = q(rax + 8);                                                // 0x661b52d  mov rax,[rax+8]
    rdx = 0x30;                                                      // 0x661b531  mov edx,0x30
    rax = reinterpret_cast<uintptr_t(*)(void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rax)); // 0x661b536  call qword ptr [0xF99FFA0]
    rsi = rax;                                                       // 0x661b53d  mov rsi,rax
    if (rax == 0) return 0x661DA64;                                    // 0x661b540  test rax,rax ; je 0x661DA64
    q(rsi + 8) = 0x100000001ull;                                     // 0x661b549  mov rax,0x100000001 ; mov [rsi+8],rax
    q(rsi) = ::native::imageBase() + 0xF0F9C60;                                              // 0x661b557  lea rax,[0xF0F9C60] ; mov [rsi],rax
    rax = rsi + 0x10;                                                // 0x661b561..0x661b564
    q(rbp + kFrame_661a770_c00_slot128) = rax;                       // 0x661b568  mov [rbp+0x128],rax
    q(rsi + 0x10) = 0; q(rsi + 0x18) = 0;                            // 0x661b572  movups [rsi+0x10],xmm0
    q(rbp + kFrame_661a770_c00_slot218) = rsi;                       // 0x661b576  mov [rbp+0x218],rsi
    b(rsi + 0x20) = 0;                                               // 0x661b57d  mov byte ptr [rsi+0x20],0
    rcx = q(base + kHeapBaseSlot_661a770_c00);                             // 0x661b581  mov rcx,[0x1233E1A8]
    rax = q(rcx);                                                    // 0x661b588  mov rax,[rcx]
    rax = q(rax + 8);                                                // 0x661b58b  mov rax,[rax+8]
    rdx = 0x18;                                                      // 0x661b58f  mov edx,0x18
    rax = reinterpret_cast<uintptr_t(*)(void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rax)); // 0x661b594  call qword ptr [0xF99FFA0]
    r15 = rax;                                                       // 0x661b59b  mov r15,rax
    if (rax == 0) return 0x661DA74;                                    // 0x661b59e  test rax,rax ; je 0x661DA74
    b(r15 + 2) = 0;                                                  // 0x661b5a7  mov byte ptr [r15+2],0
    q(r15 + 0x10) = 0; q(r15 + 4) = 0;                               // 0x661b5ac  mov qword ptr [r15+0x10],0 ; mov qword ptr [r15+4],0
    b(r15 + 0xC) = 0;                                                // 0x661b5bc  mov byte ptr [r15+0xC],0
    b(r15) = 0xFF; b(r15 + 1) = 0xFF;                                // 0x661b5c1  mov word ptr [r15],0xFFFF
    rax = q(rbp + kFrame_661a770_c00_slot218);                       // 0x661b5c7  mov rax,[rbp+0x218]
    q(rax + 0x28) = r15;                                             // 0x661b5ce  mov [rax+0x28],r15
    rcx = q(rbp + kFrame_661a770_c00_slot128);                       // 0x661b5d2  mov rcx,[rbp+0x128]
    q(rbp + kFrame_661a770_c00_slot220) = rcx;                       // 0x661b5d9  mov [rbp+0x220],rcx
    r15 = q(rbp + kFrame_661a770_c00_slot228);                       // 0x661b5e0  mov r15,[rbp+0x228]
    q(rbp + kFrame_661a770_c00_slot228) = rax;                       // 0x661b5e7  mov [rbp+0x228],rax
    if (r15 == 0) goto L_661b620;                                    // 0x661b5ee  test r15,r15 ; je short 0x661B620
    // lock dec dword ptr [r15+8]
    if (reinterpret_cast<std::atomic<uint32_t>*>(r15 + 8)->fetch_sub(1) != 1) goto L_661b620; // 0x661b5f3..0x661b5f8
    rax = q(r15); rax = q(rax); rcx = r15;                           // 0x661b5fa..0x661b600
    rax = reinterpret_cast<uintptr_t(*)(void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rax)); // 0x661b603  call qword ptr [0xF99FFA0]
    if (reinterpret_cast<std::atomic<uint32_t>*>(r15 + 0xC)->fetch_sub(1) != 1) goto L_661b620; // 0x661b609..0x661b60e
    rax = q(r15); rax = q(rax + 8); rcx = r15;                       // 0x661b610..0x661b617
    rax = reinterpret_cast<uintptr_t(*)(void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rax)); // 0x661b61a  call qword ptr [0xF99FFA0]
L_661b620: // loc_661b620:
    rcx = q(base + kHeapBaseSlot_661a770_c00);                             // 0x661b620  mov rcx,[0x1233E1A8]
    rax = q(rcx);                                                    // 0x661b627  mov rax,[rcx]
    rax = q(rax + 8);                                                // 0x661b62a  mov rax,[rax+8]
    rdx = 0xA0;                                                      // 0x661b62e  mov edx,0xA0
    rax = reinterpret_cast<uintptr_t(*)(void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rax)); // 0x661b633  call qword ptr [0xF99FFA0]
    rsi = rax;                                                       // 0x661b63a  mov rsi,rax
    if (rax == 0) return 0x661DA84;                                    // 0x661b63d  test rax,rax ; je 0x661DA84
    q(rbp + kFrame_661a770_c00_slot218) = rsi;                       // 0x661b646  mov [rbp+0x218],rsi
    q(rbp + kFrame_661a770_c00_slot1C0) = ::native::imageBase() + 0xF2BEDF8;                 // 0x661b64d..0x661b654
    rcx = q(base + kHeapBaseSlot_661a770_c00);                             // 0x661b65b  mov rcx,[0x1233E1A8]
    rax = q(rcx);                                                    // 0x661b662  mov rax,[rcx]
    rax = q(rax + 8);                                                // 0x661b665  mov rax,[rax+8]
    rdx = 0x48;                                                      // 0x661b669  mov edx,0x48
    rax = reinterpret_cast<uintptr_t(*)(void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rax)); // 0x661b66e  call qword ptr [0xF99FFA0]
    r15 = rax;                                                       // 0x661b675  mov r15,rax
    if (rax == 0) return 0x661DA94;                                    // 0x661b678  test rax,rax ; je 0x661DA94
    q(r15 + 0x30) = q(base + 0xF2BE4B0); q(r15 + 0x38) = q(base + 0xF2BE4B8); // 0x661b681  movups xmm0,[0xF2BE4B0] ; movups [r15+0x30],xmm0
    q(r15 + 0x20) = q(base + 0xF2BE4A0); q(r15 + 0x28) = q(base + 0xF2BE4A8); // 0x661b68d  movups xmm0,[0xF2BE4A0] ; movups [r15+0x20],xmm0
    q(r15 + 0x10) = q(base + 0xF2BE490); q(r15 + 0x18) = q(base + 0xF2BE498); // 0x661b699  movups xmm0,[0xF2BE490] ; movups [r15+0x10],xmm0
    q(r15) = q(base + 0xF2BE480); q(r15 + 8) = q(base + 0xF2BE488); // 0x661b6a5  movups xmm0,[0xF2BE480] ; movups [r15],xmm0
    q(r15 + 0x40) = 0x16001700150016ull;                             // 0x661b6b0  mov rax,0x16001700150016 ; mov [r15+0x40],rax
    q(rbp + kFrame_661a770_c00_slot1C8) = r15;                       // 0x661b6be  mov [rbp+0x1C8],r15
    r15 = q(rbp + kFrame_661a770_c00_slot228);                       // 0x661b6c5  mov r15,[rbp+0x228]
    if (r15 == 0) goto L_661ba70;                                    // 0x661b6cc  test r15,r15 ; je 0x661BA70
    rax = q(rbp + kFrame_661a770_c00_slot220);                       // 0x661b6d5  mov rax,[rbp+0x220]
    reinterpret_cast<std::atomic<uint32_t>*>(r15 + 0xC)->fetch_add(1, std::memory_order_relaxed); // 0x661b6dc  lock inc dword ptr [r15+0xC]
    rcx = ::native::imageBase() + 0xF0F9C80;                                                 // 0x661b6e1  lea rcx,[0xF0F9C80]
    rdi = q(rbp + kFrame_661a770_c00_slot218);                       // 0x661b6e8  mov rdi,[rbp+0x218]
    q(rdi) = rcx;                                                    // 0x661b6ef  mov [rdi],rcx
    q(rdi + 8) = rax;                                                // 0x661b6f2  mov [rdi+8],rax
    q(rdi + 0x10) = r15;                                             // 0x661b6f6  mov [rdi+0x10],r15
    reinterpret_cast<std::atomic<uint32_t>*>(r15 + 0xC)->fetch_add(1, std::memory_order_relaxed); // 0x661b6fa  lock inc dword ptr [r15+0xC]
    goto L_661ba88;                                                  // 0x661b6ff  jmp 0x661BA88
L_661b704: // loc_661b704:
    rdx = r15 | 0xF;                                                 // 0x661b704..0x661b707  mov rdx,r15 ; or rdx,0xF
    rsi = (rdx >= 0x17) ? rdx : (uintptr_t)0x16;                    // 0x661b70b..0x661b714  cmp rdx,0x17 ; mov esi,0x16 ; cmovae rsi,rdx
    rcx = q(base + kHeapBaseSlot_661a770_c00);                             // 0x661b718  mov rcx,[0x1233E1A8]
    rax = q(rcx);                                                    // 0x661b71f  mov rax,[rcx]
    rax = q(rax + 8);                                                // 0x661b722  mov rax,[rax+8]
    if (rdx < 0xFFF) goto L_661b75b;                                 // 0x661b726  cmp rdx,0xFFF ; jb short 0x661B75B
    rdi = rsi + 0x28;                                                // 0x661b72f  lea rdi,[rsi+0x28]
    rdx = rdi;                                                       // 0x661b733  mov rdx,rdi
    rax = reinterpret_cast<uintptr_t(*)(void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x661b736  call qword ptr [0xF99FFA0]
    r12 = rax;                                                       // 0x661b73d  mov r12,rax
    if (rax == 0) return 0x661DAF4;                                    // 0x661b740  test rax,rax ; je 0x661DAF4
    rax = r12;                                                       // 0x661b749  mov rax,r12
    r12 = (r12 + 0x27) & 0xFFFFFFFFFFFFFFE0ull;                      // 0x661b74c..0x661b750  add r12,0x27 ; and r12,0xFFFFFFFFFFFFFFE0
    q(r12 - 8) = rax;                                                // 0x661b754  mov [r12-8],rax
    goto L_661b775;                                                  // 0x661b759  jmp short 0x661B775
L_661b75b: // loc_661b75b:
    rdi = rsi + 1;                                                   // 0x661b75b  lea rdi,[rsi+1]
    rdx = rdi;                                                       // 0x661b75f  mov rdx,rdi
    rax = reinterpret_cast<uintptr_t(*)(void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x661b762  call qword ptr [0xF99FFA0]
    r12 = rax;                                                       // 0x661b769  mov r12,rax
    if (rax == 0) return 0x661DB02;                                    // 0x661b76c  test rax,rax ; je 0x661DB02
L_661b775: // loc_661b775:
    q(rbp + kFrame_661a770_c00_slot1A0) = r12;                       // 0x661b775  mov [rbp+0x1A0],r12
L_661b77c: // loc_661b77c:
    q(rbp + kFrame_661a770_c00_slot1B0) = r15;                       // 0x661b77c  mov [rbp+0x1B0],r15
    q(rbp + kFrame_661a770_c00_slot1B8) = rsi;                       // 0x661b783  mov [rbp+0x1B8],rsi
    rcx = r12;                                                       // 0x661b78a  mov rcx,r12
    rdx = r14;                                                       // 0x661b78d  mov rdx,r14
    r8 = r15;                                                        // 0x661b790  mov r8,r15
    reinterpret_cast<void*(__fastcall*)(void*, void*, uintptr_t)>(::native::gameData<void*>(0xEEC6EC0))(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8); // 0x661b793  call 0xEEC6EC0
    b(r12 + r15) = 0;                                                // 0x661b798  mov byte ptr [r12+r15],0
    q(rbp + kFrame_661a770_c00_slot150) = 0;                         // 0x661b7a0  movaps [rbp+0x150],xmm0
    q(rbp + kFrame_661a770_c00_slot160) = 1;                         // 0x661b7a7  mov qword ptr [rbp+0x160],1
    q(rbp + kFrame_661a770_c00_slot168) = 0xF;                       // 0x661b7b2  mov qword ptr [rbp+0x168],0xF
    b(rbp + kFrame_661a770_c00_slot150) = 0x3C;                      // 0x661b7bd  mov byte ptr [rbp+0x150],0x3C
    r14 = rbp + kFrame_661a770_c00_slot250;                          // 0x661b7c4  lea r14,[rbp+0x250]
    r8 = rbp + kFrame_661a770_c00_slot150;                           // 0x661b7cb  lea r8,[rbp+0x150]
    r9 = rbp + kFrame_661a770_c00_slot1A0;                           // 0x661b7d2  lea r9,[rbp+0x1A0]
    rcx = r14;                                                       // 0x661b7d9  mov rcx,r14
    native::sub_11d1f0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9)); // 0x661b7dc  call 0x11D1F0
    rax = q(rbp + kFrame_661a770_c00_slot260);                       // 0x661b7e2  mov rax,[rbp+0x260]
    rcx = q(rbp + kFrame_661a770_c00_slot268);                       // 0x661b7e9  mov rcx,[rbp+0x268]
    rdx = rcx - rax;                                                 // 0x661b7f0  mov rdx,rcx ; sub rdx,rax
    if (rdx >= 2) goto L_661b823;                                    // 0x661b7f6  cmp rdx,2 ; jae short 0x661B823
    q(rsp + 0x20) = 2;                                               // 0x661b7fc  mov qword ptr [rsp+0x20],2
    r9 = ::native::imageBase() + 0xF8407B6;                                                  // 0x661b805  lea r9,[0xF8407B6]
    rcx = rbp + kFrame_661a770_c00_slot250;                          // 0x661b80c  lea rcx,[rbp+0x250]
    rdx = 2;                                                         // 0x661b813  mov edx,2
    rax = reinterpret_cast<uintptr_t>(native::sub_a0850(reinterpret_cast<void*>(rcx), static_cast<uint32_t>(rdx), reinterpret_cast<void*>(r9), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(rsp + 0x20))); // 0x661b818  call 0xA0850
    r14 = rax;                                                       // 0x661b81e  mov r14,rax
    goto L_661b849;                                                  // 0x661b821  jmp short 0x661B849
L_661b823: // loc_661b823:
    rdx = rax + 2;                                                   // 0x661b823  lea rdx,[rax+2]
    q(rbp + kFrame_661a770_c00_slot260) = rdx;                       // 0x661b827  mov [rbp+0x260],rdx
    rdx = r14;                                                       // 0x661b82e  mov rdx,r14
    if (rcx >= 0x10) rdx = q(rbp + kFrame_661a770_c00_slot250);      // 0x661b831  cmp rcx,0x10 ; jb short 0x661B83E ; mov rdx,[rbp+0x250]
L_661b83e: // loc_661b83e:
    b(rdx + rax) = 0x3E; b(rdx + rax + 1) = 0x20;                    // 0x661b83e  mov word ptr [rdx+rax],0x203E
    b(rdx + rax + 2) = 0;                                            // 0x661b844  mov byte ptr [rdx+rax+2],0
L_661b849: // loc_661b849:
    q(rbp + kFrame_661a770_c00_slot230) = q(r14 + 0x10); q(rbp + kFrame_661a770_c00_slot238) = q(r14 + 0x18); // movups xmm1,[r14+0x10]
    q(rbp + kFrame_661a770_c00_slot220) = q(r14); q(rbp + kFrame_661a770_c00_slot228) = q(r14 + 8); // movups xmm0,[r14]
    q(r14 + 0x10) = 0;                                               // 0x661b860  mov qword ptr [r14+0x10],0
    q(r14 + 0x18) = 0xF;                                             // 0x661b868  mov qword ptr [r14+0x18],0xF
    b(r14) = 0;                                                      // 0x661b870  mov byte ptr [r14],0
    rcx = rbp + kFrame_661a770_c00_slot100;                          // 0x661b874  lea rcx,[rbp+0x100]
    r8 = rbp + kFrame_661a770_c00_slot220;                           // 0x661b87b  lea r8,[rbp+0x220]
    r9 = rbp + kFrame_661a770_c00_slot1C0;                           // 0x661b882  lea r9,[rbp+0x1C0]
    native::sub_11d1f0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9)); // 0x661b889  call 0x11D1F0
    rax = q(rbp + kFrame_661a770_c00_slot238);                       // 0x661b88f  mov rax,[rbp+0x238]
    if (rax < 0x10) goto L_661b8d4;                                  // 0x661b896  cmp rax,0x10 ; jb short 0x661B8D4
    rcx = q(rbp + kFrame_661a770_c00_slot220);                       // 0x661b89c  mov rcx,[rbp+0x220]
    rdx = rax + 1;                                                   // 0x661b8a3  lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_661b8cf;                                // 0x661b8a7  cmp rdx,0x1000 ; jb short 0x661B8CF
    r8 = q(rcx - 8);                                                 // 0x661b8b0  mov r8,[rcx-8]
    rcx = rcx + 0xFFFFFFFFFFFFFFF8ull - r8;                          // 0x661b8b4..0x661b8b8
    if (rcx >= 0x20) return 0x661DB44;                                 // 0x661b8bb  cmp rcx,0x20 ; jae 0x661DB44
    rax = rax + 0x28;                                                // 0x661b8c5  add rax,0x28
    rdx = rax;                                                       // 0x661b8c9  mov rdx,rax
    rcx = r8;                                                        // 0x661b8cc  mov rcx,r8
L_661b8cf: // loc_661b8cf:
    native::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x661b8cf  call 0xE935700
L_661b8d4: // loc_661b8d4:
    q(rbp + kFrame_661a770_c00_slot230) = 0;                         // 0x661b8d4  mov qword ptr [rbp+0x230],0
    q(rbp + kFrame_661a770_c00_slot238) = 0xF;                       // 0x661b8df  mov qword ptr [rbp+0x238],0xF
    b(rbp + kFrame_661a770_c00_slot220) = 0;                         // 0x661b8ea  mov byte ptr [rbp+0x220],0
    rax = q(rbp + kFrame_661a770_c00_slot268);                       // 0x661b8f1  mov rax,[rbp+0x268]
    if (rax < 0x10) goto L_661b936;                                  // 0x661b8f8  cmp rax,0x10 ; jb short 0x661B936
    rcx = q(rbp + kFrame_661a770_c00_slot250);                       // 0x661b8fe  mov rcx,[rbp+0x250]
    rdx = rax + 1;                                                   // 0x661b905  lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_661b931;                                // 0x661b909  cmp rdx,0x1000 ; jb short 0x661B931
    r8 = q(rcx - 8);                                                 // 0x661b912  mov r8,[rcx-8]
    rcx = rcx + 0xFFFFFFFFFFFFFFF8ull - r8;                          // 0x661b916..0x661b91a
    if (rcx >= 0x20) return 0x661DB44;                                 // 0x661b91d  cmp rcx,0x20 ; jae 0x661DB44
    rax = rax + 0x28;                                                // 0x661b927  add rax,0x28
    rdx = rax;                                                       // 0x661b92b  mov rdx,rax
    rcx = r8;                                                        // 0x661b92e  mov rcx,r8
L_661b931: // loc_661b931:
    native::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x661b931  call 0xE935700
L_661b936: // loc_661b936:
    q(rbp + kFrame_661a770_c00_slot260) = 0;                         // 0x661b936  mov qword ptr [rbp+0x260],0
    q(rbp + kFrame_661a770_c00_slot268) = 0xF;                       // 0x661b941  mov qword ptr [rbp+0x268],0xF
    b(rbp + kFrame_661a770_c00_slot250) = 0;                         // 0x661b94c  mov byte ptr [rbp+0x250],0
    rax = q(rbp + kFrame_661a770_c00_slot168);                       // 0x661b953  mov rax,[rbp+0x168]
    if (rax < 0x10) goto L_661b998;                                  // 0x661b95a  cmp rax,0x10 ; jb short 0x661B998
    rcx = q(rbp + kFrame_661a770_c00_slot150);                       // 0x661b960  mov rcx,[rbp+0x150]
    rdx = rax + 1;                                                   // 0x661b967  lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_661b993;                                // 0x661b96b  cmp rdx,0x1000 ; jb short 0x661B993
    r8 = q(rcx - 8);                                                 // 0x661b974  mov r8,[rcx-8]
    rcx = rcx + 0xFFFFFFFFFFFFFFF8ull - r8;                          // 0x661b978..0x661b97c
    if (rcx >= 0x20) return 0x661DB44;                                 // 0x661b97f  cmp rcx,0x20 ; jae 0x661DB44
    rax = rax + 0x28;                                                // 0x661b989  add rax,0x28
    rdx = rax;                                                       // 0x661b98d  mov rdx,rax
    rcx = r8;                                                        // 0x661b990  mov rcx,r8
L_661b993: // loc_661b993:
    native::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x661b993  call 0xE935700
L_661b998: // loc_661b998:
    rax = q(rbp + kFrame_661a770_c00_slot1B8);                       // 0x661b998  mov rax,[rbp+0x1B8]
    if (rax < 0x10) goto L_661b9dd;                                  // 0x661b99f  cmp rax,0x10 ; jb short 0x661B9DD
    rcx = q(rbp + kFrame_661a770_c00_slot1A0);                       // 0x661b9a5  mov rcx,[rbp+0x1A0]
    rdx = rax + 1;                                                   // 0x661b9ac  lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_661b9d8;                                // 0x661b9b0  cmp rdx,0x1000 ; jb short 0x661B9D8
    r8 = q(rcx - 8);                                                 // 0x661b9b9  mov r8,[rcx-8]
    rcx = rcx + 0xFFFFFFFFFFFFFFF8ull - r8;                          // 0x661b9bd..0x661b9c1
    if (rcx >= 0x20) return 0x661DB44;                                 // 0x661b9c4  cmp rcx,0x20 ; jae 0x661DB44
    rax = rax + 0x28;                                                // 0x661b9ce  add rax,0x28
    rdx = rax;                                                       // 0x661b9d2  mov rdx,rax
    rcx = r8;                                                        // 0x661b9d5  mov rcx,r8
L_661b9d8: // loc_661b9d8:
    native::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x661b9d8  call 0xE935700
L_661b9dd: // loc_661b9dd:
    rax = q(rbp + kFrame_661a770_c00_slot1D8);                       // 0x661b9dd  mov rax,[rbp+0x1D8]
    if (rax < 0x10) goto L_661ba22;                                  // 0x661b9e4  cmp rax,0x10 ; jb short 0x661BA22
    rcx = q(rbp + kFrame_661a770_c00_slot1C0);                       // 0x661b9ea  mov rcx,[rbp+0x1C0]
    rdx = rax + 1;                                                   // 0x661b9f1  lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_661ba1d;                                // 0x661b9f5  cmp rdx,0x1000 ; jb short 0x661BA1D
    r8 = q(rcx - 8);                                                 // 0x661b9fe  mov r8,[rcx-8]
    rcx = rcx + 0xFFFFFFFFFFFFFFF8ull - r8;                          // 0x661ba02..0x661ba06
    if (rcx >= 0x20) return 0x661DB44;                                 // 0x661ba09  cmp rcx,0x20 ; jae 0x661DB44
    rax = rax + 0x28;                                                // 0x661ba13  add rax,0x28
    rdx = rax;                                                       // 0x661ba17  mov rdx,rax
    rcx = r8;                                                        // 0x661ba1a  mov rcx,r8
L_661ba1d: // loc_661ba1d:
    native::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x661ba1d  call 0xE935700
L_661ba22: // loc_661ba22:
    rax = q(rbp + kFrame_661a770_c00_slot118);                       // 0x661ba22  mov rax,[rbp+0x118]
    if (rax < 0x10) goto L_661ba67;                                  // 0x661ba29  cmp rax,0x10 ; jb short 0x661BA67
    rcx = q(rbp + kFrame_661a770_c00_slot100);                       // 0x661ba2f  mov rcx,[rbp+0x100]
    rdx = rax + 1;                                                   // 0x661ba36  lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_661ba62;                                // 0x661ba3a  cmp rdx,0x1000 ; jb short 0x661BA62
    r8 = q(rcx - 8);                                                 // 0x661ba43  mov r8,[rcx-8]
    rcx = rcx + 0xFFFFFFFFFFFFFFF8ull - r8;                          // 0x661ba47..0x661ba4b
    if (rcx >= 0x20) return 0x661DB44;                                 // 0x661ba4e  cmp rcx,0x20 ; jae 0x661DB44
    rax = rax + 0x28;                                                // 0x661ba58  add rax,0x28
    rdx = rax;                                                       // 0x661ba5c  mov rdx,rax
    rcx = r8;                                                        // 0x661ba5f  mov rcx,r8
L_661ba62: // loc_661ba62:
    native::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x661ba62  call 0xE935700
L_661ba67: // loc_661ba67:
    rsi = 0;
L_661ba69: // loc_661ba69:                                                         // 0x661ba67  xor esi,esi
    rax = 0;                                                         // 0x661ba69  xor eax,eax
    goto L_661bba2;                                                  // 0x661ba6b  jmp 0x661BBA2
L_661ba70: // loc_661ba70:
    rax = ::native::imageBase() + 0xF0F9C80;                                                 // 0x661ba70  lea rax,[0xF0F9C80]
    rdi = q(rbp + kFrame_661a770_c00_slot218);                       // 0x661ba77  mov rdi,[rbp+0x218]
    q(rdi) = rax;                                                    // 0x661ba7e  mov [rdi],rax
    // xorps xmm0,xmm0
    q(rdi + 8) = 0; q(rdi + 16) = 0;                                 // 0x661ba84  movups [rdi+8],xmm0
L_661ba88: // loc_661ba88:
    rsi = r14 + 0x938;                                               // 0x661ba88  lea rsi,[r14+0x938]
    // xorps xmm6,xmm6
    q(rdi + 0x18) = 0; q(rdi + 0x20) = 0; q(rdi + 0x24) = 0; q(rdi + 0x28) = 0; // 0x661ba92  movups [rdi+0x18],xmm6
    rax = q(rbp + kFrame_661a770_c00_slot1C0);                       // 0x661ba96  mov rax,[rbp+0x1C0]
    if (rax == 0) goto L_661bac2;                                    // 0x661ba9d  test rax,rax ; je short 0x661BAC2
    rdx = rdi + 0x18;                                                // 0x661baa2  mov rdx,rdi ; add rdx,0x18
    rax = q(rax);                                                    // 0x661baa9  mov rax,[rax]
    rcx = rbp + kFrame_661a770_c00_slot1C0;                          // 0x661baac  lea rcx,[rbp+0x1C0]
    rax = reinterpret_cast<uintptr_t(*)(void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x661bab3  call qword ptr [0xF99FFA0]
    rax = q(rbp + kFrame_661a770_c00_slot1C0);                       // 0x661bab9  mov rax,[rbp+0x1C0]
    goto L_661bac4;                                                  // 0x661bac0  jmp short 0x661BAC4
L_661bac2: // loc_661bac2:
    rax = 0;                                                         // 0x661bac2  xor eax,eax
L_661bac4: // loc_661bac4:
    q(rbp + kFrame_661a770_c00_slot1C0) = 0;                         // 0x661bac4  mov qword ptr [rbp+0x1C0],0
    q(rdi + 0x18) = rax;                                             // 0x661bacf  mov [rdi+0x18],rax
    // movups xmm6 [rdi+0x58],[rdi+0x68],[rdi+0x78]
    q(rdi + 0x58) = 0; q(rdi + 0x60) = 0; q(rdi + 0x68) = 0; q(rdi + 0x70) = 0; // 0x661bad3
    q(rdi + 0x78) = 0; q(rdi + 0x80) = 0; q(rdi + 0x88) = 0; q(rdi + 0x90) = 0; // 0x661badb
    q(rdi + 0x88) = 0;                                               // 0x661badf  mov qword ptr [rdi+0x88],0
    q(rdi + 0x90) = 0xF;                                             // 0x661baea  mov qword ptr [rdi+0x90],0xF
    q(rdi + 0x98) = rsi;                                             // 0x661baf5  mov [rdi+0x98],rsi
    if (r15 == 0) goto L_661bb18;                                    // 0x661bafc  test r15,r15 ; je short 0x661BB18
    // lock dec dword ptr [r15+0xC]
    if (reinterpret_cast<std::atomic<uint32_t>*>(r15 + 0xC)->fetch_sub(1) != 1) goto L_661bb18; // 0x661bb01..0x661bb06
    rax = q(r15); rax = q(rax + 8); rcx = r15;                       // 0x661bb08..0x661bb0f
    rax = reinterpret_cast<uintptr_t(*)(void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rax)); // 0x661bb12  call qword ptr [0xF99FFA0]
L_661bb18: // loc_661bb18:
    r14 += 0x710;                                                    // 0x661bb18  add r14,0x710
    rax = q(rbp + kFrame_661a770_c00_slot1C0);                       // 0x661bb1f  mov rax,[rbp+0x1C0]
    if (rax == 0) goto L_661bb3c;                                    // 0x661bb26  test rax,rax ; je short 0x661BB3C
    rax = q(rax + 8);                                                // 0x661bb2b  mov rax,[rax+8]
    rcx = rbp + kFrame_661a770_c00_slot1C0;                          // 0x661bb2f  lea rcx,[rbp+0x1C0]
    rax = reinterpret_cast<uintptr_t(*)(void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rax)); // 0x661bb36  call qword ptr [0xF99FFA0]
L_661bb3c: // loc_661bb3c:
    q(rbp + kFrame_661a770_c00_slot1C0) = rdi;                       // 0x661bb3c  mov [rbp+0x1C0],rdi
    rdx = rbp + kFrame_661a770_c00_slot220;                          // 0x661bb43  lea rdx,[rbp+0x220]
    rcx = r14;                                                       // 0x661bb4a  mov rcx,r14
    native::sub_a77be0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x661bb4d  call 0xA77BE0
    rdx = rbp + kFrame_661a770_c00_slot220;                          // 0x661bb53  lea rdx,[rbp+0x220]
    r8 = rbp + kFrame_661a770_c00_slot1C0;                           // 0x661bb5a  lea r8,[rbp+0x1C0]
    rcx = r14;                                                       // 0x661bb61  mov rcx,r14
    native::sub_1771500(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8)); // 0x661bb64  call 0x1771500
    rcx = q(rbp + kFrame_661a770_c00_slot1C0);                       // 0x661bb6a  mov rcx,[rbp+0x1C0]
    if (rcx == 0) goto L_661bb87;                                    // 0x661bb71  test rcx,rcx ; je short 0x661BB87
    rax = q(rcx); rax = q(rax);                                      // 0x661bb76  mov rax,[rcx] ; mov rax,[rax]
    rdx = 1;                                                         // 0x661bb7c  mov edx,1
    rax = reinterpret_cast<uintptr_t(*)(void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x661bb81  call qword ptr [0xF99FFA0]
L_661bb87: // loc_661bb87:
    rsi = q(rbp + kFrame_661a770_c00_slot220);                       // 0x661bb87  mov rsi,[rbp+0x220]
    if (rsi == 0) goto L_661be24;                                    // 0x661bb8e  test rsi,rsi ; je 0x661BE24
    b(rsi + 0x10) = 1;                                               // 0x661bb97  mov byte ptr [rsi+0x10],1
    rax = q(rbp + kFrame_661a770_c00_slot228);                       // 0x661bb9b  mov rax,[rbp+0x228]
L_661bba2: // loc_661bba2:
    q(rbp + kFrame_661a770_c00_slotA0) = rsi;                         // 0x661bba2  mov [rbp+0xA0],rsi
    q(rbp + kFrame_661a770_c00_slotA8) = rax;                         // 0x661bba9  mov [rbp+0xA8],rax
    rcx = rbp + kFrame_661a770_c00_slot1C0;                          // 0x661bbb0  lea rcx,[rbp+0x1C0]
    rdx = rbp + kFrame_661a770_c00_slot170;                          // 0x661bbb7  lea rdx,[rbp+0x170]
    r8 = rbp + kFrame_661a770_c00_slot80;                            // 0x661bbbe  lea r8,[rbp+0x80]
    r15 = rbp + kFrame_661a770_c00_slotA0;                           // 0x661bbc5  lea r15,[rbp+0xA0]
    r9 = r15;                                                         // 0x661bbcc  mov r9,r15
    native::sub_1751bf0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9)); // 0x661bbcf  call 0x1751BF0
    rbx += 0x358;                                                    // 0x661bbd5  add rbx,0x358
    rdx = rbp + kFrame_661a770_c00_slot1C0;                          // 0x661bbdc  lea rdx,[rbp+0x1C0]
    rcx = rbx;                                                       // 0x661bbe3  mov rcx,rbx
    native::sub_17516e0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x661bbe6  call 0x17516E0
    rcx = rbp + kFrame_661a770_c00_slot1C0;                          // 0x661bbec  lea rcx,[rbp+0x1C0]
    native::sub_1751590(reinterpret_cast<void*>(rcx));               // 0x661bbf3  call 0x1751590
    r12 = q(rbp + kFrame_661a770_c00_slotA8);                        // 0x661bbf8  mov r12,[rbp+0xA8]
    if (r12 == 0) goto L_661bc35;                                    // 0x661bbff  test r12,r12 ; je short 0x661BC35
    // lock dec dword ptr [r12+8]
    if (reinterpret_cast<std::atomic<uint32_t>*>(r12 + 8)->fetch_sub(1) != 1) goto L_661bc35; // 0x661bc04..0x661bc0a
    rax = q(r12); rax = q(rax); rcx = r12;                           // 0x661bc0c..0x661bc13
    rax = reinterpret_cast<uintptr_t(*)(void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rax)); // 0x661bc16  call qword ptr [0xF99FFA0]
    if (reinterpret_cast<std::atomic<uint32_t>*>(r12 + 0xC)->fetch_sub(1) != 1) goto L_661bc35; // 0x661bc1c..0x661bc22
    rax = q(r12); rax = q(rax + 8); rcx = r12;                       // 0x661bc24..0x661bc2c
    rax = reinterpret_cast<uintptr_t(*)(void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rax)); // 0x661bc2f  call qword ptr [0xF99FFA0]
L_661bc35: // loc_661bc35:
    r12 = q(rbp + kFrame_661a770_c00_slot88);                       // 0x661bc35  mov r12,[rbp+0x88]
    if (r12 == 0) goto L_661bc72;                                    // 0x661bc3c  test r12,r12 ; je short 0x661BC72
    // lock dec dword ptr [r12+8]
    if (reinterpret_cast<std::atomic<uint32_t>*>(r12 + 8)->fetch_sub(1) != 1) goto L_661bc72; // 0x661bc41..0x661bc47
    rax = q(r12); rax = q(rax); rcx = r12;                           // 0x661bc49..0x661bc50
    rax = reinterpret_cast<uintptr_t(*)(void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rax)); // 0x661bc53  call qword ptr [0xF99FFA0]
    if (reinterpret_cast<std::atomic<uint32_t>*>(r12 + 0xC)->fetch_sub(1) != 1) goto L_661bc72; // 0x661bc59..0x661bc5f
    rax = q(r12); rax = q(rax + 8); rcx = r12;                       // 0x661bc61..0x661bc69
    rax = reinterpret_cast<uintptr_t(*)(void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rax)); // 0x661bc6c  call qword ptr [0xF99FFA0]
L_661bc72: // loc_661bc72:
    rcx = q(rbp + kFrame_661a770_c00_slot170);                       // 0x661bc72  mov rcx,[rbp+0x170]
    if (rcx == 0) goto L_661bcb9;                                    // 0x661bc79  test rcx,rcx ; je short 0x661BCB9
    rsi = q(rbp + kFrame_661a770_c00_slot198);                       // 0x661bc7c  mov rsi,[rbp+0x198]
    rdx = q(rbp + kFrame_661a770_c00_slot180) - rcx;                 // 0x661bc85..0x661bc8c
    if (rdx < 0x1000) goto L_661bcb4;                                // 0x661bc8f  cmp rdx,0x1000 ; jb short 0x661BCB4
    rax = q(rcx - 8);                                                // 0x661bc98  mov rax,[rcx-8]
    rcx = rcx + 0xFFFFFFFFFFFFFFF8ull - rax;                          // 0x661bc9c..0x661bca0
    if (rcx >= 0x20) return 0x661DB44;                                 // 0x661bca3  cmp rcx,0x20 ; jae 0x661DB44
    rdx += 0x27;                                                     // 0x661bcad  add rdx,0x27
    rcx = rax;                                                       // 0x661bcb1  mov rcx,rax
L_661bcb4: // loc_661bcb4:
    native::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x661bcb4  call 0xE935700
L_661bcb9: // loc_661bcb9:
    rcx = q(rbp + kFrame_661a770_c00_slot38);                        // 0x661bcb9  mov rcx,[rbp+0x38]
    if (rcx == 0) goto L_661bcd8;                                    // 0x661bcbd  test rcx,rcx ; je short 0x661BCD8
    rax = rbp;                                                       // 0x661bcc2  mov rax,rbp
    if (rcx != rax) dl = 1;                                          // 0x661bcc5  cmp rcx,rax ; setne dl
    rax = q(rcx); rax = q(rax + 0x20);                               // 0x661bccb..0x661bcce
    rax = reinterpret_cast<uintptr_t(*)(void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rax)); // 0x661bcd2  call qword ptr [0xF99FFA0]
L_661bcd8: // loc_661bcd8:
    rax = q(rsi);                                                    // 0x661bcd8  mov rax,[rsi]
    rax = q(rax + 0x220);                                            // 0x661bcdb  mov rax,[rax+0x220]
    rcx = rsi;                                                       // 0x661bce2  mov rcx,rsi
    rax = reinterpret_cast<uintptr_t(*)(void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rax)); // 0x661bce5  call qword ptr [0xF99FFA0]
    if (rax == 0) goto L_661bd2b;                                    // 0x661bceb  test al,al ; je short 0x661BD2B
    q(rbp - 8) = 0;                                                  // 0x661bcef  mov qword ptr [rbp-8],0
    rcx = q(rsi + 0x3C8);                                            // 0x661bcf7  mov rcx,[rsi+0x3C8]
    if (rcx == 0) goto L_661bd18;                                    // 0x661bcfe  test rcx,rcx ; je short 0x661BD18
    rax = q(rcx); rax = q(rax);                                      // 0x661bd03..0x661bd06
    rdx = rbp - 0x40;                                                // 0x661bd09  lea rdx,[rbp-0x40]
    rax = reinterpret_cast<uintptr_t(*)(void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x661bd0d  call qword ptr [0xF99FFA0]
    q(rbp - 8) = rax;                                                // 0x661bd14  mov [rbp-8],rax
L_661bd18: // loc_661bd18:
    r8 = rbp - 0x40;                                                 // 0x661bd18  lea r8,[rbp-0x40]
    rcx = rsi;                                                       // 0x661bd1c  mov rcx,rsi
    rdx = q(rbp + kFrame_661a770_c00_slot210);                       // 0x661bd1f  mov rdx,[rbp+0x210]
    native::sub_6632fd0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8)); // 0x661bd26  call 0x6632FD0
L_661bd2b: // loc_661bd2b:
    q(rbp + kFrame_661a770_c00_slot78) = 0;                          // 0x661bd2b  mov qword ptr [rbp+0x78],0
    rcx = q(rsi + 0x3C8);                                            // 0x661bd33  mov rcx,[rsi+0x3C8]
    if (rcx == 0) goto L_661bd63;                                    // 0x661bd3a  test rcx,rcx ; je short 0x661BD63
    rax = q(rcx); rax = q(rax);                                      // 0x661bd3f..0x661bd42
    rdx = rbp + kFrame_661a770_c00_slot40;                           // 0x661bd45  lea rdx,[rbp+0x40]
    rax = reinterpret_cast<uintptr_t(*)(void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x661bd49  call qword ptr [0xF99FFA0]
    q(rbp + kFrame_661a770_c00_slot78) = rax;                        // 0x661bd50  mov [rbp+0x78],rax
    if (q(rsi + 0x298) != 0) goto L_661bd73;                         // 0x661bd54  cmp qword ptr [rsi+0x298],0 ; jne short 0x661BD73
    return 0x661C597;                                                  // 0x661bd5e  jmp 0x661C597
L_661bd63: // loc_661bd63:
    rax = 0;                                                         // 0x661bd63  xor eax,eax
    if (q(rsi + 0x298) == 0) return 0x661C597;                         // 0x661bd65  cmp qword ptr [rsi+0x298],0 ; je 0x661C597
L_661bd73: // loc_661bd73:
    r12 = q(rsi + 0x3E0);                                            // 0x661bd73  mov r12,[rsi+0x3E0]
    rax = 0x7FFFFFFFFFFFFFF6ull;                                     // 0x661bd7a  mov rax,0x7FFFFFFFFFFFFFF6
    if (r12 >= rax) return 0x661DC0E;                                  // 0x661bd84  cmp r12,rax ; jge 0x661DC0E
    rdi = q(rsi + 0x3D0);                                            // 0x661bd8d  mov rdi,[rsi+0x3D0]
    r14 = q(rsi + 0x3E8);                                            // 0x661bd94  mov r14,[rsi+0x3E8]
    // xorps xmm6,xmm6
    q(rbp + kFrame_661a770_c00_slotA0) = 0;                          // 0x661bd9e  movaps [rbp+0xA0],xmm6
    rbx = r12 + 0xA;                                                 // 0x661bda5  lea rbx,[r12+0xA]
    rsi = 0xF;                                                       // 0x661bdaa  mov esi,0xF
    if (rbx < 0x10) return 0x661BE9B;                                  // 0x661bdaf  cmp rbx,0x10 ; jb 0x661BE9B
    if (r12 < 0xFFFFFFFFFFFFFFF6ull) rsi = 0x7FFFFFFFFFFFFFFF;        // 0x661bdb9  cmp r12,0xFFFFFFFFFFFFFFF6 ; jge short 0x661BDCB ; mov rsi,0x7FFFFFFFFFFFFFFF
    else {
        rax = rbx | 0xF;                                              // 0x661bdcb  mov rax,rbx ; or rax,0xF
        rsi = (rax >= 0x17) ? rax : (uintptr_t)0x16;                 // 0x661bdd2..0x661bddb  cmp rax,0x17 ; mov esi,0x16 ; cmovae rsi,rax
        if (rax < 0xFFF) return 0x661BE6C;                               // 0x661bddf  cmp rax,0xFFF ; jb 0x661BE6C
    }
    r13 = rsi + 0x28;                                                // 0x661bdeb  lea r13,[rsi+0x28]
    rcx = q(base + kHeapBaseSlot_661a770_c00);                             // 0x661bdef  mov rcx,[0x1233E1A8]
    rax = q(rcx);                                                    // 0x661bdf6  mov rax,[rcx]
    rax = q(rax + 8);                                                // 0x661bdf9  mov rax,[rax+8]
    rdx = r13;                                                       // 0x661bdfd  mov rdx,r13
    rax = reinterpret_cast<uintptr_t(*)(void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x661be00  call qword ptr [0xF99FFA0]
    r15 = rax;                                                       // 0x661be07  mov r15,rax
    if (rax == 0) return 0x661DAC7;                                    // 0x661be0a  test rax,rax ; je 0x661DAC7
    rax = r15;                                                       // 0x661be13  mov rax,r15
    r15 = (r15 + 0x27) & 0xFFFFFFFFFFFFFFE0ull;                      // 0x661be16..0x661be1a
    q(r15 - 8) = rax;                                                // 0x661be1e  mov [r15-8],rax
    return 0x661BE94;                                                  // 0x661be22  jmp short 0x661BE94
L_661be24: // loc_661be24:
    rdi = q(rbp + kFrame_661a770_c00_slot228);                       // 0x661be24  mov rdi,[rbp+0x228]
    if (rdi == 0) goto L_661ba69;                                    // 0x661be2b  test rdi,rdi ; je 0x661BA69
    // lock dec dword ptr [rdi+8]
    if (reinterpret_cast<std::atomic<uint32_t>*>(rdi + 8)->fetch_sub(1) != 1) goto L_661ba69; // 0x661be34..0x661be38
    rax = q(rdi); rax = q(rax); rcx = rdi;                           // 0x661be3e..0x661be44
    rax = reinterpret_cast<uintptr_t(*)(void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rax)); // 0x661be47  call qword ptr [0xF99FFA0]
    if (reinterpret_cast<std::atomic<uint32_t>*>(rdi + 0xC)->fetch_sub(1) != 1) goto L_661ba69; // 0x661be4d..0x661be51
    rax = q(rdi); rax = q(rax + 8); rcx = rdi;                       // 0x661be57..0x661be5e
    rax = reinterpret_cast<uintptr_t(*)(void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rax)); // 0x661be61  call qword ptr [0xF99FFA0]
    goto L_661ba69;                                                  // 0x661be67  jmp 0x661BA69
} // end of sub_661a770_c00_step

} // namespace framebuilder
} // namespace native

// Registry entry for the assembled chunk step (LIFT_FN).
LIFT_FN(sub_661a770, "sub_661a770", 0x661a770, native::framebuilder::sub_661a770_c00_step, nullptr);

// ===== CHUNK 1: src/client/features/render/native/framebuilder/sub_661a770_c01.cpp =====
// LIFT 0x661a770 size 0x3529 1.26.62.01 BgfxFrameBuilder slot 15
// CHUNK 0x661be6c..0x661d662

#include "sub_661a770_c01.h"

#include <cstdint>
#include <cstring>

#include "client/features/render/native/Lift.h"

// Verbatim instruction quotes for liftcheck --range 0x661a770 0x661be6c 0x661d662
#if 0
0x661be6c  lea r13,[rsi+1]
0x661be70  mov rcx,[0x1233E1A8]
0x661be77  mov rax,[rcx]
0x661be7a  mov rax,[rax+8]
0x661be7e  mov rdx,r13
0x661be81  call qword ptr [0xF99FFA0]
0x661be87  nop
0x661be88  mov r15,rax
0x661be8b  test rax,rax
0x661be8e  je 0x661DB13
loc_661be94:
0x661be94  mov [rbp+0xA0],r15
0x661be9b  cmp r14,0x10
0x661be9f  mov rdx,[rbp+0x210]
0x661bea6  cmovae rdx,rdi
0x661beaa  mov [rbp+0xB0],rbx
0x661beb1  mov [rbp+0xB8],rsi
0x661beb8  mov rcx,r15
0x661bebb  mov r8,r12
0x661bebe  call 0xEEC6EC0
0x661bec3  mov rax,0x657265646E65722F
0x661becd  mov [r15+r12],rax
0x661bed1  mov word ptr [r15+r12+8],0x2F72
0x661bed9  mov byte ptr [r15+r12+0xA],0
0x661bedf  mov qword ptr [rbp+0x1C8],0x1C
0x661beea  mov dword ptr [rbp+0x1D0],1
0x661bef4  mov dword ptr [rbp+0x1D4],1
0x661befe  mov qword ptr [rbp+0x1E0],0
0x661bf09  mov qword ptr [rbp+0x1F0],0xF
0x661bf14  mov dword ptr [rbp+0x1F8],0
0x661bf1e  mov byte ptr [rbp+0x1FD],0
0x661bf25  mov rax,0x10000000100
0x661bf2f  mov [rbp+0x1C0],rax
0x661bf36  mov qword ptr [rbp+0x1E8],8
0x661bf41  mov rax,0x54554C2046445242
0x661bf4b  mov [rbp+0x1D8],rax
0x661bf52  mov qword ptr [rbp+0x178],0
0x661bf5d  mov qword ptr [rbp+0x180],0xC
0x661bf68  mov qword ptr [rbp+0x188],0xF
0x661bf73  mov rax,0x74756C5F66647262
0x661bf7d  mov [rbp+0x170],rax
0x661bf84  mov dword ptr [rbp+0x178],0x676E702E
0x661bf8e  movaps [rbp+0x230],xmm6
0x661bf95  movaps [rbp+0x220],xmm6
0x661bf9c  mov rcx,[0x1233E1A8]
0x661bfa3  mov rax,[rcx]
0x661bfa6  mov rax,[rax+8]
0x661bfaa  mov edx,0x20
0x661bfaf  call qword ptr [0xF99FFA0]
0x661bfb5  nop
0x661bfb6  mov rdi,rax
0x661bfb9  test rax,rax
0x661bfbc  je 0x661DA04
loc_661bfc2:
0x661bfc2  mov [rbp+0x220],rdi
0x661bfc9  mov qword ptr [rbp+0x230],0x10
0x661bfd4  mov qword ptr [rbp+0x238],0x1F
0x661bfdf  movups xmm0,[0xF5C7015]
0x661bfe6  movups [rdi],xmm0
0x661bfe9  mov byte ptr [rdi+0x10],0
0x661bfed  mov qword ptr [rbp+0xF8],0
0x661bff8  mov rcx,[rbp+0x78]
0x661bffc  test rcx,rcx
0x661bfff  mov rsi,[rbp+0x198]
0x661c006  lea rdi,[rbp+0x170]
0x661c00d  je short 0x661C02A
0x661c00f  mov rax,[rcx]
0x661c012  mov rax,[rax]
0x661c015  lea rdx,[rbp+0xC0]
0x661c01c  call qword ptr [0xF99FFA0]
0x661c022  nop
0x661c023  mov [rbp+0xF8],rax
loc_661c02a:
0x661c02a  lea rax,[rbp+0x1C0]
0x661c031  mov [rsp+0x30],rax
0x661c036  mov [rsp+0x28],rdi
0x661c03b  lea rax,[rbp+0x220]
0x661c042  mov [rsp+0x20],rax
0x661c047  mov dword ptr [rsp+0x38],4
0x661c04f  lea rdx,[rbp+0x250]
0x661c056  lea r8,[rbp+0xA0]
0x661c05d  lea r9,[rbp+0xC0]
0x661c064  mov rcx,rsi
0x661c067  call 0x668A140
0x661c06c  nop
0x661c06d  mov rax,[rbp+0x238]
0x661c074  cmp rax,0x10
0x661c078  jb short 0x661C0B2
0x661c07a  mov rcx,[rbp+0x220]
0x661c081  lea rdx,[rax+1]
0x661c085  cmp rdx,0x1000
0x661c08c  jb short 0x661C0AD
0x661c08e  mov r8,[rcx-8]
0x661c092  add rcx,0xFFFFFFFFFFFFFFF8
0x661c096  sub rcx,r8
0x661c099  cmp rcx,0x20
0x661c09d  jae 0x661DB44
0x661c0a3  add rax,0x28
0x661c0a7  mov rdx,rax
0x661c0aa  mov rcx,r8
loc_661c0ad:
0x661c0ad  call 0xE935700
loc_661c0b2:
0x661c0b2  mov rax,[rbp+0x188]
0x661c0b9  cmp rax,0x10
0x661c0bd  jb short 0x661C0F7
0x661c0bf  mov rcx,[rbp+0x170]
0x661c0c6  lea rdx,[rax+1]
0x661c0ca  cmp rdx,0x1000
0x661c0d1  jb short 0x661C0F2
0x661c0d3  mov r8,[rcx-8]
0x661c0d7  add rcx,0xFFFFFFFFFFFFFFF8
0x661c0db  sub rcx,r8
0x661c0de  cmp rcx,0x20
0x661c0e2  jae 0x661DB44
0x661c0e8  add rax,0x28
0x661c0ec  mov rdx,rax
0x661c0ef  mov rcx,r8
loc_661c0f2:
0x661c0f2  call 0xE935700
loc_661c0f7:
0x661c0f7  cmp byte ptr [rbp+0x260],1
0x661c0fe  jne short 0x661C174
0x661c100  mov rax,[rsi+0x298]
0x661c107  mov rcx,[rbp+0x250]
0x661c10e  test rcx,rcx
0x661c111  je short 0x661C117
0x661c113  movzx ecx,word ptr [rcx+0x10]
loc_661c117:
0x661c117  mov rcx,[rbp+0x258]
0x661c11e  test rcx,rcx
0x661c121  je short 0x661C130
0x661c123  lock inc dword ptr [rcx+8]
0x661c127  mov rcx,[rbp+0x258]
0x661c12e  jmp short 0x661C132
loc_661c130:
0x661c130  xor ecx,ecx
loc_661c132:
0x661c132  mov rdx,[rbp+0x250]
0x661c139  mov [rax],rdx
0x661c13c  mov rdi,[rax+8]
0x661c140  mov [rax+8],rcx
0x661c144  test rdi,rdi
0x661c147  je short 0x661C174
0x661c149  lock dec dword ptr [rdi+8]
0x661c14d  jne short 0x661C174
0x661c14f  mov rax,[rdi]
0x661c152  mov rax,[rax]
0x661c155  mov rcx,rdi
0x661c158  call qword ptr [0xF99FFA0]
0x661c15e  lock dec dword ptr [rdi+0xC]
0x661c162  jne short 0x661C174
0x661c164  mov rax,[rdi]
0x661c167  mov rax,[rax+8]
0x661c16b  mov rcx,rdi
0x661c16e  call qword ptr [0xF99FFA0]
loc_661c174:
0x661c174  cmp byte ptr [rbp+0x260],1
0x661c17b  jne short 0x661C1B4
0x661c17d  mov rdi,[rbp+0x258]
0x661c184  test rdi,rdi
0x661c187  je short 0x661C1B4
0x661c189  lock dec dword ptr [rdi+8]
0x661c18d  jne short 0x661C1B4
0x661c18f  mov rax,[rdi]
0x661c192  mov rax,[rax]
0x661c195  mov rcx,rdi
0x661c198  call qword ptr [0xF99FFA0]
0x661c19e  lock dec dword ptr [rdi+0xC]
0x661c1a2  jne short 0x661C1B4
0x661c1a4  mov rax,[rdi]
0x661c1a7  mov rax,[rax+8]
0x661c1ab  mov rcx,rdi
0x661c1ae  call qword ptr [0xF99FFA0]
loc_661c1b4:
0x661c1b4  mov rax,[rbp+0x1F0]
0x661c1bb  cmp rax,0x10
0x661c1bf  jb short 0x661C1F9
0x661c1c1  mov rcx,[rbp+0x1D8]
0x661c1c8  lea rdx,[rax+1]
0x661c1cc  cmp rdx,0x1000
0x661c1d3  jb short 0x661C1F4
0x661c1d5  mov r8,[rcx-8]
0x661c1d9  add rcx,0xFFFFFFFFFFFFFFF8
0x661c1dd  sub rcx,r8
0x661c1e0  cmp rcx,0x20
0x661c1e4  jae 0x661DB44
0x661c1ea  add rax,0x28
0x661c1ee  mov rdx,rax
0x661c1f1  mov rcx,r8
loc_661c1f4:
0x661c1f4  call 0xE935700
loc_661c1f9:
0x661c1f9  mov r12,[rsi+0x298]
0x661c200  mov rsi,[r12+0x10]
0x661c205  test rsi,rsi
0x661c208  je short 0x661C247
0x661c20a  mov eax,[0x129CFEAC]
0x661c210  mov ecx,[0x128767C8]
0x661c216  mov rdx,gs:[0x58]
0x661c21f  mov rcx,[rdx+rcx*8]
0x661c223  cmp eax,[rcx+4]
0x661c229  jg 0x661DC14
loc_661c22f:
0x661c22f  mov rax,[rbp+0x198]
0x661c236  mov r12,[rax+0x298]
0x661c23d  cmp byte ptr [rsi+0x10],0
0x661c241  jne 0x661C394
loc_661c247:
0x661c247  xorps xmm0,xmm0
0x661c24a  movaps [rbp+0x140],xmm0
0x661c251  movaps [rbp+0x130],xmm0
0x661c258  mov rcx,[0x1233E1A8]
0x661c25f  mov rax,[rcx]
0x661c262  mov rax,[rax+8]
0x661c266  mov edx,0x20
0x661c26b  call qword ptr [0xF99FFA0]
0x661c271  nop
0x661c272  mov rdi,rax
0x661c275  test rax,rax
0x661c278  je 0x661DA14
loc_661c27e:
0x661c27e  mov [rbp+0x130],rdi
0x661c285  mov qword ptr [rbp+0x140],0x18
0x661c290  mov qword ptr [rbp+0x148],0x1F
0x661c29b  movups xmm0,[0xF56EB5C]
0x661c2a2  movups [rdi],xmm0
0x661c2a5  mov rax,0x726566667562206C
0x661c2af  mov [rdi+0x10],rax
0x661c2b3  mov byte ptr [rdi+0x18],0
0x661c2b7  lea r14,[0x128C4FD0]
0x661c2be  mov rcx,r14
0x661c2c1  call 0xE943178
0x661c2c6  lock inc qword ptr [0x128C5030]
0x661c2ce  mov rcx,r14
0x661c2d1  call 0xE94319C
0x661c2d6  mov rsi,[0x128C5038]
0x661c2dd  test rsi,rsi
0x661c2e0  je short 0x661C30E
0x661c2e2  cmp byte ptr [rsi],1
0x661c2e5  jne short 0x661C30E
0x661c2e7  mov rax,[0x128C5040]
0x661c2ee  test rax,rax
0x661c2f1  je 0x661C5D4
0x661c2f7  lock inc dword ptr [rax+8]
0x661c2fb  mov rsi,[0x128C5038]
0x661c302  mov rdi,[0x128C5040]
0x661c309  jmp 0x661C5D6
loc_661c30e:
0x661c30e  mov qword ptr [rbp+0x170],0
0x661c319  mov byte ptr [rbp+0x178],0
0x661c320  lea rcx,[0x128C4FD0]
0x661c327  call 0x3B2020
0x661c32c  mov rsi,[rbp+0x198]
loc_661c333:
0x661c333  cmp byte ptr [rbp+0x178],1
0x661c33a  jne short 0x661C348
0x661c33c  mov rcx,[rbp+0x170]
0x661c343  call 0x3B2020
loc_661c348:
0x661c348  mov rax,[rbp+0x148]
0x661c34f  cmp rax,0x10
0x661c353  jb short 0x661C38D
0x661c355  mov rcx,[rbp+0x130]
0x661c35c  lea rdx,[rax+1]
0x661c360  cmp rdx,0x1000
0x661c367  jb short 0x661C388
0x661c369  mov r8,[rcx-8]
0x661c36d  add rcx,0xFFFFFFFFFFFFFFF8
0x661c371  sub rcx,r8
0x661c374  cmp rcx,0x20
0x661c378  jae 0x661DB44
0x661c37e  add rax,0x28
0x661c382  mov rdx,rax
0x661c385  mov rcx,r8
loc_661c388:
0x661c388  call 0xE935700
loc_661c38d:
0x661c38d  mov r12,[rsi+0x298]
loc_661c394:
0x661c394  mov rsi,[r12+0x38]
0x661c399  test rsi,rsi
0x661c39c  je short 0x661C3DB
0x661c39e  mov eax,[0x129CFEAC]
0x661c3a4  mov ecx,[0x128767C8]
0x661c3aa  mov rdx,gs:[0x58]
0x661c3b3  mov rcx,[rdx+rcx*8]
0x661c3b7  cmp eax,[rcx+4]
0x661c3bd  jg 0x661DC4A
loc_661c3c3:
0x661c3c3  cmp byte ptr [rsi+0x10],0
0x661c3c7  mov rsi,[rbp+0x198]
0x661c3ce  jne 0x661C51E
0x661c3d4  mov r12,[rsi+0x298]
loc_661c3db:
0x661c3db  xorps xmm0,xmm0
0x661c3de  movaps [rbp+0x140],xmm0
0x661c3e5  movaps [rbp+0x130],xmm0
0x661c3ec  mov rcx,[0x1233E1A8]
0x661c3f3  mov rax,[rcx]
0x661c3f6  mov rax,[rax+8]
0x661c3fa  mov edx,0x20
0x661c3ff  call qword ptr [0xF99FFA0]
0x661c405  nop
0x661c406  mov rdi,rax
0x661c409  test rax,rax
0x661c40c  je 0x661DA24
loc_661c412:
0x661c412  mov [rbp+0x130],rdi
0x661c419  mov qword ptr [rbp+0x140],0x1D
0x661c424  mov qword ptr [rbp+0x148],0x1F
0x661c42f  movups xmm0,[0xF57DCC3]
0x661c436  movups [rdi+0xD],xmm0
0x661c43a  movups xmm0,[0xF57DCB6]
0x661c441  movups [rdi],xmm0
0x661c444  mov byte ptr [rdi+0x1D],0
0x661c448  lea r14,[0x128C4FD0]
0x661c44f  mov rcx,r14
0x661c452  call 0xE943178
0x661c457  lock inc qword ptr [0x128C5030]
0x661c45f  mov rcx,r14
0x661c462  call 0xE94319C
0x661c467  mov rsi,[0x128C5038]
0x661c46e  test rsi,rsi
0x661c471  je short 0x661C49F
0x661c473  cmp byte ptr [rsi],1
0x661c476  jne short 0x661C49F
0x661c478  mov rax,[0x128C5040]
0x661c47f  test rax,rax
0x661c482  je 0x661C6A2
0x661c488  lock inc dword ptr [rax+8]
0x661c48c  mov rsi,[0x128C5038]
0x661c493  mov rdi,[0x128C5040]
0x661c49a  jmp 0x661C6A4
loc_661c49f:
0x661c49f  mov qword ptr [rbp+0x170],0
0x661c4aa  mov byte ptr [rbp+0x178],0
0x661c4b1  lea rcx,[0x128C4FD0]
0x661c4b8  call 0x3B2020
0x661c4bd  mov rsi,[rbp+0x198]
loc_661c4c4:
0x661c4c4  cmp byte ptr [rbp+0x178],1
0x661c4cb  jne short 0x661C4D9
0x661c4cd  mov rcx,[rbp+0x170]
0x661c4d4  call 0x3B2020
loc_661c4d9:
0x661c4d9  mov rax,[rbp+0x148]
0x661c4e0  cmp rax,0x10
0x661c4e4  jb short 0x661C51E
0x661c4e6  mov rcx,[rbp+0x130]
0x661c4ed  lea rdx,[rax+1]
0x661c4f1  cmp rdx,0x1000
0x661c4f8  jb short 0x661C519
0x661c4fa  mov r8,[rcx-8]
0x661c4fe  add rcx,0xFFFFFFFFFFFFFFF8
0x661c502  sub rcx,r8
0x661c505  cmp rcx,0x20
0x661c509  jae 0x661DB44
0x661c50f  add rax,0x28
0x661c513  mov rdx,rax
0x661c516  mov rcx,r8
loc_661c519:
0x661c519  call 0xE935700
loc_661c51e:
0x661c51e  lea rax,[0xF5573D6]
0x661c525  mov [rbp+0x1C0],rax
0x661c52c  mov qword ptr [rbp+0x1C8],0x1E
0x661c537  add rsi,0x3F0
0x661c53e  lea rdx,[rbp+0x1C0]
0x661c545  mov rcx,rsi
0x661c548  call 0x6622610
0x661c54d  nop
0x661c54e  mov rax,[rbp+0xB8]
0x661c555  cmp rax,0x10
0x661c559  jb short 0x661C593
0x661c55b  mov rcx,[rbp+0xA0]
0x661c562  lea rdx,[rax+1]
0x661c566  cmp rdx,0x1000
0x661c56d  jb short 0x661C58E
0x661c56f  mov r8,[rcx-8]
0x661c573  add rcx,0xFFFFFFFFFFFFFFF8
0x661c577  sub rcx,r8
0x661c57a  cmp rcx,0x20
0x661c57e  jae 0x661DB44
0x661c584  add rax,0x28
0x661c588  mov rdx,rax
0x661c58b  mov rcx,r8
loc_661c58e:
0x661c58e  call 0xE935700
loc_661c593:
0x661c593  mov rax,[rbp+0x78]
0x661c597  test rax,rax
0x661c59a  je short 0x661C5B9
0x661c59c  lea rcx,[rbp+0x40]
0x661c5a0  cmp rax,rcx
0x661c5a3  setne dl
0x661c5a6  mov rcx,[rax]
0x661c5a9  mov r8,[rcx+0x20]
0x661c5ad  mov rcx,rax
0x661c5b0  mov rax,r8
0x661c5b3  call qword ptr [0xF99FFA0]
loc_661c5b9:
0x661c5b9  movaps xmm6,[rbp+0x280]
0x661c5c0  add rsp,0x318
0x661c5c7  pop rbx
0x661c5c8  pop rdi
0x661c5c9  pop rsi
0x661c5ca  pop r12
0x661c5cc  pop r13
0x661c5ce  pop r14
0x661c5d0  pop r15
0x661c5d2  pop rbp
0x661c5d3  ret
loc_661c5d4:
0x661c5d4  xor edi,edi
loc_661c5d6:
0x661c5d6  mov rbx,[0x128C5048]
0x661c5dd  mov [rbp+0x170],r14
0x661c5e4  mov byte ptr [rbp+0x178],1
0x661c5eb  mov [rbp+0x180],rsi
0x661c5f2  mov [rbp+0x188],rdi
0x661c5f9  mov [rbp+0x190],rbx
0x661c600  test rsi,rsi
0x661c603  je 0x661D68D
0x661c609  cmp byte ptr [rsi],1
0x661c60c  jne 0x661D68D
0x661c612  mov rax,[rbx]
0x661c615  mov rax,[rax+8]
0x661c619  mov rcx,rbx
0x661c61c  call qword ptr [0xF99FFA0]
0x661c622  nop
0x661c623  test al,al
0x661c625  je 0x661D68D
0x661c62b  mov dword ptr [r12+0x30],2
0x661c634  cmp byte ptr [rsi],0
0x661c637  jne short 0x661C644
0x661c639  mov dword ptr [0],0xDEADC0DE
loc_661c644:
0x661c644  mov rax,[rbx]
0x661c647  mov rax,[rax+0x1D8]
0x661c64e  mov rcx,rbx
0x661c651  call qword ptr [0xF99FFA0]
0x661c657  nop
0x661c658  mov rdi,rax
0x661c65b  mov eax,[r12+0x30]
0x661c660  mov [rbp+0x220],eax
0x661c666  xorps xmm0,xmm0
0x661c669  movups [rbp+0x224],xmm0
0x661c670  movups [rbp+0x234],xmm0
0x661c677  mov dword ptr [rbp+0x244],0
0x661c681  mov rbx,[rbp+0x140]
0x661c688  cmp qword ptr [rbp+0x148],0x10
0x661c690  jb 0x661C770
0x661c696  mov r14,[rbp+0x130]
0x661c69d  jmp 0x661C777
loc_661C6A2:
0x661C6A2  xor edi,edi
loc_661C6A4:
0x661C6A4  mov rbx,[0x128C5048]
0x661C6AB  mov [rbp+0x170],r14
0x661C6B2  mov byte ptr [rbp+0x178],1
0x661C6B9  mov [rbp+0x180],rsi
0x661C6C0  mov [rbp+0x188],rdi
0x661C6C7  mov [rbp+0x190],rbx
0x661C6CE  test rsi,rsi
0x661C6D1  je 0x661D8E1
0x661C6D7  cmp byte ptr [rsi],1
0x661C6DA  jne 0x661D8E1
0x661C6E0  mov rax,[rbx]
0x661C6E3  mov rax,[rax+8]
0x661C6E7  mov rcx,rbx
0x661C6EA  call qword ptr [0xF99FFA0]
0x661C6F0  nop
0x661C6F1  test al,al
0x661C6F3  je 0x661D8E1
0x661C6F9  mov dword ptr [r12+0x58],2
0x661C702  cmp byte ptr [rsi],0
0x661C705  jne short 0x661C712
0x661C707  mov dword ptr [0],0xDEADC0DE
loc_661C712:
0x661C712  mov rax,[rbx]
0x661C715  mov rax,[rax+0x1D8]
0x661C71C  mov rcx,rbx
0x661C71F  call qword ptr [0xF99FFA0]
0x661C725  nop
0x661C726  mov rdi,rax
0x661C729  mov eax,[r12+0x58]
0x661C72E  mov [rbp+0x220],eax
0x661C734  xorps xmm0,xmm0
0x661C737  movups [rbp+0x224],xmm0
0x661C73E  movups [rbp+0x234],xmm0
0x661C745  mov dword ptr [rbp+0x244],0
0x661C74F  mov rbx,[rbp+0x140]
0x661C756  cmp qword ptr [rbp+0x148],0x10
0x661C75E  jb 0x661C7EA
0x661C764  mov r14,[rbp+0x130]
0x661C76B  jmp 0x661C7F1
loc_661C770:
0x661C770  lea r14,[rbp+0x130]
loc_661C777:
0x661C777  test rbx,rbx
0x661C77A  js 0x661DC80
0x661C780  lea r15,[rbp+0x228]
0x661C787  cmp rbx,0xF
0x661C78B  ja short 0x661C7AC
0x661C78D  mov [rbp+0x238],rbx
0x661C794  mov qword ptr [rbp+0x240],0xF
0x661C79F  movups xmm0,[r14]
0x661C7A3  movups [r15],xmm0
0x661C7A7  jmp 0x661C894
loc_661C7AC:
0x661C7AC  mov rax,rbx
0x661C7AF  or rax,0xF
0x661C7B3  cmp rax,0x17
0x661C7B7  mov esi,0x16
0x661C7BC  cmovae rsi,rax
0x661C7C0  cmp rax,0xFFF
0x661C7C6  jb 0x661C864
0x661C7CC  lea rcx,[rsi+0x28]
0x661C7D0  call 0x392920
0x661C7D5  nop
0x661C7D6  mov rcx,rax
0x661C7D9  add rax,0x27
0x661C7DD  and rax,0xFFFFFFFFFFFFFFE0
0x661C7E1  mov [rax-8],rcx
0x661C7E5  jmp 0x661C86E
loc_661C7EA:
0x661C7EA  lea r14,[rbp+0x130]
loc_661C7F1:
0x661C7F1  test rbx,rbx
0x661C7F4  js 0x661DC86
0x661C7FA  lea r15,[rbp+0x228]
0x661C801  cmp rbx,0xF
0x661C805  ja short 0x661C826
0x661C807  mov [rbp+0x238],rbx
0x661C80E  mov qword ptr [rbp+0x240],0xF
0x661C819  movups xmm0,[r14]
0x661C81D  movups [r15],xmm0
0x661C821  jmp 0x661CBAB
loc_661C826:
0x661C826  mov rax,rbx
0x661C829  or rax,0xF
0x661C82D  cmp rax,0x17
0x661C831  mov esi,0x16
0x661C836  cmovae rsi,rax
0x661C83A  cmp rax,0xFFF
0x661C840  jb 0x661CB7B
0x661C846  lea rcx,[rsi+0x28]
0x661C84A  call 0x392920
0x661C84F  nop
0x661C850  mov rcx,rax
0x661C853  add rax,0x27
0x661C857  and rax,0xFFFFFFFFFFFFFFE0
0x661C85B  mov [rax-8],rcx
0x661C85F  jmp 0x661CB85
loc_661C864:
0x661C864  lea rcx,[rsi+1]
0x661C868  call 0x392920
0x661C86D  nop
loc_661C86E:
0x661C86E  mov [rbp+0x228],rax
0x661C875  mov [rbp+0x238],rbx
0x661C87C  mov [rbp+0x240],rsi
0x661C883  inc rbx
0x661C886  mov rcx,rax
0x661C889  mov rdx,r14
0x661C88C  mov r8,rbx
0x661C88F  call 0xEEC6EC0
loc_661C894:
0x661C894  cmp byte ptr [rdi+0x240],0
0x661C89B  je 0x661C955
0x661C8A1  mov qword ptr [rbp+0x1C8],0
0x661C8AC  mov rcx,[0x1233E1A8]
0x661C8B3  mov rax,[rcx]
0x661C8B6  mov rax,[rax+8]
0x661C8BA  mov edx,0x20
0x661C8BF  call qword ptr [0xF99FFA0]
0x661C8C5  nop
0x661C8C6  mov rdi,rax
0x661C8C9  test rax,rax
0x661C8CC  je 0x661DB24
loc_661C8D2:
0x661C8D2  mov [rbp+0x1C0],rdi
0x661C8D9  mov qword ptr [rbp+0x1D0],0x13
0x661C8E4  mov qword ptr [rbp+0x1D8],0x1F
0x661C8EF  mov eax,[0xF58B3C5]
0x661C8F5  mov [rdi+0xF],eax
0x661C8F8  movups xmm0,[0xF58B3B6]
0x661C8FF  movups [rdi],xmm0
0x661C902  mov byte ptr [rdi+0x13],0
0x661C906  lea rcx,[0x12591968]
0x661C90D  lea rdx,[0x1287EBE0]
0x661C914  call 0xEEC6E70
0x661C919  mov rdi,rax
0x661C91C  xorps xmm0,xmm0
0x661C91F  movaps [rbp+0x150],xmm0
0x661C926  mov rcx,rax
0x661C929  call 0xEEC7570
0x661C92E  test rax,rax
0x661C931  js 0x661DC8C
0x661C937  mov rbx,rax
0x661C93A  cmp rax,0x10
0x661C93E  jae 0x661CB1E
0x661C944  lea r14,[rbp+0x150]
0x661C94B  mov esi,0xF
0x661C950  jmp 0x661CEB3
loc_661C955:
0x661C955  xorps xmm0,xmm0
0x661C958  movaps [rbp+0x250],xmm0
0x661C95F  mov rcx,[0x1233E1A8]
0x661C966  mov rax,[rcx]
0x661C969  mov rax,[rax+8]
0x661C96D  mov edx,0x30
0x661C972  call qword ptr [0xF99FFA0]
0x661C978  nop
0x661C979  mov rsi,rax
0x661C97C  test rax,rax
0x661C97F  je 0x661DB5E
loc_661C985:
0x661C985  mov rax,0x100000001
0x661C98F  mov [rsi+8],rax
0x661C993  lea rax,[0xF276AC0]
0x661C99A  mov [rsi],rax
0x661C99D  mov rax,rsi
0x661C9A0  add rax,0x10
0x661C9A4  mov [rbp+0x218],rax
0x661C9AB  xorps xmm0,xmm0
0x661C9AE  movups [rsi+0x10],xmm0
0x661C9B2  mov [rbp+0x210],rsi
0x661C9B9  mov byte ptr [rsi+0x20],0
0x661C9BD  mov rcx,[0x1233E1A8]
0x661C9C4  mov rax,[rcx]
0x661C9C7  mov rax,[rax+8]
0x661C9CB  mov edx,0xC
0x661C9D0  call qword ptr [0xF99FFA0]
0x661C9D6  nop
0x661C9D7  mov rbx,rax
0x661C9DA  test rax,rax
0x661C9DD  je 0x661DB6E
loc_661C9E3:
0x661C9E3  mov qword ptr [rbx],0xFFFF
0x661C9EA  mov dword ptr [rbx+8],0
0x661C9F1  mov rax,[rbp+0x210]
0x661C9F8  mov [rax+0x28],rbx
0x661C9FC  mov rcx,[rbp+0x218]
0x661CA03  mov [rbp+0x250],rcx
0x661CA0A  mov rbx,[rbp+0x258]
0x661CA11  mov [rbp+0x258],rax
0x661CA18  test rbx,rbx
0x661CA1B  je short 0x661CA48
0x661CA1D  lock dec dword ptr [rbx+8]
0x661CA21  jne short 0x661CA48
0x661CA23  mov rax,[rbx]
0x661CA26  mov rax,[rax]
0x661CA29  mov rcx,rbx
0x661CA2C  call qword ptr [0xF99FFA0]
0x661CA32  lock dec dword ptr [rbx+0xC]
0x661CA36  jne short 0x661CA48
0x661CA38  mov rax,[rbx]
0x661CA3B  mov rax,[rax+8]
0x661CA3F  mov rcx,rbx
0x661CA42  call qword ptr [0xF99FFA0]
loc_661CA48:
0x661CA48  mov rcx,[0x1233E1A8]
0x661CA4F  mov rax,[rcx]
0x661CA52  mov rax,[rax+8]
0x661CA56  mov edx,0xA8
0x661CA5B  call qword ptr [0xF99FFA0]
0x661CA61  nop
0x661CA62  mov rbx,rax
0x661CA65  test rax,rax
0x661CA68  je 0x661DB8E
loc_661CA6E:
0x661CA6E  mov rsi,rdi
0x661CA71  add rsi,0x228
0x661CA78  lea rax,[0xF2BED30]
0x661CA7F  mov [rbp+0x1C0],rax
0x661CA86  mov rcx,[rbp+0x220]
0x661CA8D  mov [rbp+0x1C8],rcx
0x661CA94  movups xmm0,[r15]
0x661CA98  movups xmm1,[r15+0x10]
0x661CA9D  movups [rbp+0x1D0],xmm0
0x661CAA4  movups [rbp+0x1E0],xmm1
0x661CAAB  mov qword ptr [rbp+0x238],0
0x661CAB6  mov qword ptr [rbp+0x240],0xF
0x661CAC1  mov byte ptr [rbp+0x228],0
0x661CAC8  mov r14,[rbp+0x258]
0x661CACF  test r14,r14
0x661CAD2  je 0x661D4B6
0x661CAD8  mov rax,[rbp+0x250]
0x661CADF  lock inc dword ptr [r14+0xC]
0x661CAE4  lea rcx,[0xF276AE0]
0x661CAEB  mov [rbx],rcx
0x661CAEE  mov [rbx+8],rax
0x661CAF2  mov [rbx+0x10],r14
0x661CAF6  lock inc dword ptr [r14+0xC]
0x661CAFB  mov rax,[rbp+0x1C0]
0x661CB02  xorps xmm0,xmm0
0x661CB05  movups [rbx+0x18],xmm0
0x661CB09  test rax,rax
0x661CB0C  je 0x661D51C
0x661CB12  mov rdx,rbx
0x661CB15  add rdx,0x18
0x661CB19  jmp 0x661D4D2
loc_661CB1E:
0x661CB1E  mov rdx,rbx
0x661CB21  or rdx,0xF
0x661CB25  cmp rdx,0x17
0x661CB29  mov esi,0x16
0x661CB2E  cmovae rsi,rdx
0x661CB32  mov rcx,[0x1233E1A8]
0x661CB39  mov rax,[rcx]
0x661CB3C  mov rax,[rax+8]
0x661CB40  cmp rdx,0xFFF
0x661CB47  jb 0x661CE92
0x661CB4D  lea r15,[rsi+0x28]
0x661CB51  mov rdx,r15
0x661CB54  call qword ptr [0xF99FFA0]
0x661CB5A  nop
0x661CB5B  mov r14,rax
0x661CB5E  test rax,rax
0x661CB61  je 0x661DBC4
loc_661CB67:
0x661CB67  mov rax,r14
0x661CB6A  add r14,0x27
0x661CB6E  and r14,0xFFFFFFFFFFFFFFE0
0x661CB72  mov [r14-8],rax
0x661CB76  jmp 0x661CEAC
loc_661CB7B:
0x661CB7B  lea rcx,[rsi+1]
0x661CB7F  call 0x392920
0x661CB84  nop
loc_661CB85:
0x661CB85  mov [rbp+0x228],rax
0x661CB8C  mov [rbp+0x238],rbx
0x661CB93  mov [rbp+0x240],rsi
0x661CB9A  inc rbx
0x661CB9D  mov rcx,rax
0x661CBA0  mov rdx,r14
0x661CBA3  mov r8,rbx
0x661CBA6  call 0xEEC6EC0
loc_661CBAB:
0x661CBAB  cmp byte ptr [rdi+0x240],0
0x661CBB2  je 0x661CC6C
0x661CBB8  mov qword ptr [rbp+0x1C8],0
0x661CBC3  mov rcx,[0x1233E1A8]
0x661CBCA  mov rax,[rcx]
0x661CBCD  mov rax,[rax+8]
0x661CBD1  mov edx,0x20
0x661CBD6  call qword ptr [0xF99FFA0]
0x661CBDC  nop
0x661CBDD  mov rdi,rax
0x661CBE0  test rax,rax
0x661CBE3  je 0x661DB34
loc_661CBE9:
0x661CBE9  mov [rbp+0x1C0],rdi
0x661CBF0  mov qword ptr [rbp+0x1D0],0x13
0x661CBFB  mov qword ptr [rbp+0x1D8],0x1F
0x661CC06  mov eax,[0xF58B3C5]
0x661CC0C  mov [rdi+0xF],eax
0x661CC0F  movups xmm0,[0xF58B3B6]
0x661CC16  movups [rdi],xmm0
0x661CC19  mov byte ptr [rdi+0x13],0
0x661CC1D  lea rcx,[0x12591968]
0x661CC24  lea rdx,[0x1287EBE0]
0x661CC2B  call 0xEEC6E70
0x661CC30  mov rdi,rax
0x661CC33  xorps xmm0,xmm0
0x661CC36  movaps [rbp+0x150],xmm0
0x661CC3D  mov rcx,rax
0x661CC40  call 0xEEC7570
0x661CC45  test rax,rax
0x661CC48  js 0x661DC92
0x661CC4E  mov rbx,rax
0x661CC51  cmp rax,0x10
0x661CC55  jae 0x661CE35
0x661CC5B  lea r14,[rbp+0x150]
0x661CC62  mov esi,0xF
0x661CC67  jmp 0x661D1C5
loc_661CC6C:
0x661CC6C  xorps xmm0,xmm0
0x661CC6F  movaps [rbp+0x250],xmm0
0x661CC76  mov rcx,[0x1233E1A8]
0x661CC7D  mov rax,[rcx]
0x661CC80  mov rax,[rax+8]
0x661CC84  mov edx,0x30
0x661CC89  call qword ptr [0xF99FFA0]
0x661CC8F  nop
0x661CC90  mov rsi,rax
0x661CC93  test rax,rax
0x661CC96  je 0x661DB7E
loc_661CC9C:
0x661CC9C  mov rax,0x100000001
0x661CCA6  mov [rsi+8],rax
0x661CCAA  lea rax,[0xF276AC0]
0x661CCB1  mov [rsi],rax
0x661CCB4  mov rax,rsi
0x661CCB7  add rax,0x10
0x661CCBB  mov [rbp+0x218],rax
0x661CCC2  xorps xmm0,xmm0
0x661CCC5  movups [rsi+0x10],xmm0
0x661CCC9  mov [rbp+0x210],rsi
0x661CCD0  mov byte ptr [rsi+0x20],0
0x661CCD4  mov rcx,[0x1233E1A8]
0x661CCDB  mov rax,[rcx]
0x661CCDE  mov rax,[rax+8]
0x661CCE2  mov edx,0xC
0x661CCE7  call qword ptr [0xF99FFA0]
0x661CCED  nop
0x661CCEE  mov rbx,rax
0x661CCF1  test rax,rax
0x661CCF4  je 0x661DB9E
loc_661CCFA:
0x661CCFA  mov qword ptr [rbx],0xFFFF
0x661CD01  mov dword ptr [rbx+8],0
0x661CD08  mov rax,[rbp+0x210]
0x661CD0F  mov [rax+0x28],rbx
0x661CD13  mov rcx,[rbp+0x218]
0x661CD1A  mov [rbp+0x250],rcx
0x661CD21  mov rbx,[rbp+0x258]
0x661CD28  mov [rbp+0x258],rax
0x661CD2F  test rbx,rbx
0x661CD32  je short 0x661CD5F
0x661CD34  lock dec dword ptr [rbx+8]
0x661CD38  jne short 0x661CD5F
0x661CD3A  mov rax,[rbx]
0x661CD3D  mov rax,[rax]
0x661CD40  mov rcx,rbx
0x661CD43  call qword ptr [0xF99FFA0]
0x661CD49  lock dec dword ptr [rbx+0xC]
0x661CD4D  jne short 0x661CD5F
0x661CD4F  mov rax,[rbx]
0x661CD52  mov rax,[rax+8]
0x661CD56  mov rcx,rbx
0x661CD59  call qword ptr [0xF99FFA0]
loc_661CD5F:
0x661CD5F  mov rcx,[0x1233E1A8]
0x661CD66  mov rax,[rcx]
0x661CD69  mov rax,[rax+8]
0x661CD6D  mov edx,0xA8
0x661CD72  call qword ptr [0xF99FFA0]
0x661CD78  nop
0x661CD79  mov rbx,rax
0x661CD7C  test rax,rax
0x661CD7F  je 0x661DBAE
loc_661CD85:
0x661CD85  mov rsi,rdi
0x661CD88  add rsi,0x228
0x661CD8F  lea rax,[0xF2BED48]
0x661CD96  mov [rbp+0x1C0],rax
0x661CD9D  mov rcx,[rbp+0x220]
0x661CDA4  mov [rbp+0x1C8],rcx
0x661CDAB  movups xmm0,[r15]
0x661CDAF  movups xmm1,[r15+0x10]
0x661CDB4  movups [rbp+0x1D0],xmm0
0x661CDBB  movups [rbp+0x1E0],xmm1
0x661CDC2  mov qword ptr [rbp+0x238],0
0x661CDCD  mov qword ptr [rbp+0x240],0xF
0x661CDD8  mov byte ptr [rbp+0x228],0
0x661CDDF  mov r14,[rbp+0x258]
0x661CDE6  lea rcx,[0xF276AE0]
0x661CDED  test r14,r14
0x661CDF0  je 0x661D4EB
0x661CDF6  mov rax,[rbp+0x250]
0x661CDFD  lock inc dword ptr [r14+0xC]
0x661CE02  mov [rbx],rcx
0x661CE05  mov [rbx+8],rax
0x661CE09  mov [rbx+0x10],r14
0x661CE0D  lock inc dword ptr [r14+0xC]
0x661CE12  mov rax,[rbp+0x1C0]
0x661CE19  xorps xmm0,xmm0
0x661CE1C  movups [rbx+0x18],xmm0
0x661CE20  test rax,rax
0x661CE23  je 0x661D770
0x661CE29  mov rdx,rbx
0x661CE2C  add rdx,0x18
0x661CE30  jmp 0x661D500
loc_661CE35:
0x661CE35  mov rdx,rbx
0x661CE38  or rdx,0xF
0x661CE3C  cmp rdx,0x17
0x661CE40  mov esi,0x16
0x661CE45  cmovae rsi,rdx
0x661CE49  mov rcx,[0x1233E1A8]
0x661CE50  mov rax,[rcx]
0x661CE53  mov rax,[rax+8]
0x661CE57  cmp rdx,0xFFF
0x661CE5E  jb 0x661D1A4
0x661CE64  lea r15,[rsi+0x28]
0x661CE68  mov rdx,r15
0x661CE6B  call qword ptr [0xF99FFA0]
0x661CE71  nop
0x661CE72  mov r14,rax
0x661CE75  test rax,rax
0x661CE78  je 0x661DBE3
loc_661CE7E:
0x661CE7E  mov rax,r14
0x661CE81  add r14,0x27
0x661CE85  and r14,0xFFFFFFFFFFFFFFE0
0x661CE89  mov [r14-8],rax
0x661CE8D  jmp 0x661D1BE
loc_661CE92:
0x661CE92  lea r15,[rsi+1]
0x661CE96  mov rdx,r15
0x661CE99  call qword ptr [0xF99FFA0]
0x661CE9F  nop
0x661CEA0  mov r14,rax
0x661CEA3  test rax,rax
0x661CEA6  je 0x661DBD2
loc_661CEAC:
0x661CEAC  mov [rbp+0x150],r14
loc_661CEB3:
0x661CEB3  mov [rbp+0x160],rbx
0x661CEBA  mov [rbp+0x168],rsi
0x661CEC1  mov rcx,r14
0x661CEC4  mov rdx,rdi
0x661CEC7  mov r8,rbx
0x661CECA  call 0xEEC6EC0
0x661CECF  mov byte ptr [r14+rbx],0
0x661CED4  xorps xmm0,xmm0
0x661CED7  movaps [rbp+0x100],xmm0
0x661CEDE  mov qword ptr [rbp+0x110],1
0x661CEE9  mov qword ptr [rbp+0x118],0xF
0x661CEF4  mov byte ptr [rbp+0x100],0x3C
0x661CEFB  lea rdi,[rbp+0x1A0]
0x661CF02  lea r8,[rbp+0x100]
0x661CF09  lea r9,[rbp+0x150]
0x661CF10  mov rcx,rdi
0x661CF13  call 0x11D1F0
0x661CF18  nop
0x661CF19  mov rax,[rbp+0x1B0]
0x661CF20  mov rcx,[rbp+0x1B8]
0x661CF27  mov rdx,rcx
0x661CF2A  sub rdx,rax
0x661CF2D  cmp rdx,2
0x661CF31  jae short 0x661CF5A
0x661CF33  mov qword ptr [rsp+0x20],2
0x661CF3C  lea r9,[0xF8407B6]
0x661CF43  lea rcx,[rbp+0x1A0]
0x661CF4A  mov edx,2
0x661CF4F  call 0xA0850
0x661CF54  nop
0x661CF55  mov rdi,rax
0x661CF58  jmp short 0x661CF80
loc_661CF5A:
0x661CF5A  lea rdx,[rax+2]
0x661CF5E  mov [rbp+0x1B0],rdx
0x661CF65  mov rdx,rdi
0x661CF68  cmp rcx,0x10
0x661CF6C  jb short 0x661CF75
0x661CF6E  mov rdx,[rbp+0x1A0]
loc_661CF75:
0x661CF75  mov word ptr [rdx+rax],0x203E
0x661CF7B  mov byte ptr [rdx+rax+2],0
loc_661CF80:
0x661CF80  movups xmm0,[rdi]
0x661CF83  movups xmm1,[rdi+0x10]
0x661CF87  movaps [rbp+0x260],xmm1
0x661CF8E  movaps [rbp+0x250],xmm0
0x661CF95  mov qword ptr [rdi+0x10],0
0x661CF9D  mov qword ptr [rdi+0x18],0xF
0x661CFA5  mov byte ptr [rdi],0
0x661CFA8  lea rcx,[rbp+0x80]
0x661CFAF  lea r8,[rbp+0x250]
0x661CFB6  lea r9,[rbp+0x1C0]
0x661CFBD  call 0x11D1F0
0x661CFC2  nop
0x661CFC3  mov rax,[rbp+0x268]
0x661CFCA  cmp rax,0x10
0x661CFCE  jb short 0x661D008
0x661CFD0  mov rcx,[rbp+0x250]
0x661CFD7  lea rdx,[rax+1]
0x661CFDB  cmp rdx,0x1000
0x661CFE2  jb short 0x661D003
0x661CFE4  mov r8,[rcx-8]
0x661CFE8  add rcx,0xFFFFFFFFFFFFFFF8
0x661CFEC  sub rcx,r8
0x661CFEF  cmp rcx,0x20
0x661CFF3  jae 0x661DB44
0x661CFF9  add rax,0x28
0x661CFFD  mov rdx,rax
0x661D000  mov rcx,r8
loc_661D003:
0x661D003  call 0xE935700
loc_661D008:
0x661D008  mov qword ptr [rbp+0x260],0
0x661D013  mov qword ptr [rbp+0x268],0xF
0x661D01E  mov byte ptr [rbp+0x250],0
0x661D025  mov rax,[rbp+0x1B8]
0x661D02C  cmp rax,0x10
0x661D030  jb short 0x661D06A
0x661D032  mov rcx,[rbp+0x1A0]
0x661D039  lea rdx,[rax+1]
0x661D03D  cmp rdx,0x1000
0x661D044  jb short 0x661D065
0x661D046  mov r8,[rcx-8]
0x661D04A  add rcx,0xFFFFFFFFFFFFFFF8
0x661D04E  sub rcx,r8
0x661D051  cmp rcx,0x20
0x661D055  jae 0x661DB44
0x661D05B  add rax,0x28
0x661D05F  mov rdx,rax
0x661D062  mov rcx,r8
loc_661D065:
0x661D065  call 0xE935700
loc_661D06A:
0x661D06A  mov qword ptr [rbp+0x1B0],0
0x661D075  mov qword ptr [rbp+0x1B8],0xF
0x661D080  mov byte ptr [rbp+0x1A0],0
0x661D087  mov rax,[rbp+0x118]
0x661D08E  cmp rax,0x10
0x661D092  jb short 0x661D0CC
0x661D094  mov rcx,[rbp+0x100]
0x661D09B  lea rdx,[rax+1]
0x661D09F  cmp rdx,0x1000
0x661D0A6  jb short 0x661D0C7
0x661D0A8  mov r8,[rcx-8]
0x661D0AC  add rcx,0xFFFFFFFFFFFFFFF8
0x661D0B0  sub rcx,r8
0x661D0B3  cmp rcx,0x20
0x661D0B7  jae 0x661DB44
0x661D0BD  add rax,0x28
0x661D0C1  mov rdx,rax
0x661D0C4  mov rcx,r8
loc_661D0C7:
0x661D0C7  call 0xE935700
loc_661D0CC:
0x661D0CC  mov rax,[rbp+0x168]
0x661D0D3  cmp rax,0x10
0x661D0D7  jb short 0x661D111
0x661D0D9  mov rcx,[rbp+0x150]
0x661D0E0  lea rdx,[rax+1]
0x661D0E4  cmp rdx,0x1000
0x661D0EB  jb short 0x661D10C
0x661D0ED  mov r8,[rcx-8]
0x661D0F1  add rcx,0xFFFFFFFFFFFFFFF8
0x661D0F5  sub rcx,r8
0x661D0F8  cmp rcx,0x20
0x661D0FC  jae 0x661DB44
0x661D102  add rax,0x28
0x661D106  mov rdx,rax
0x661D109  mov rcx,r8
loc_661D10C:
0x661D10C  call 0xE935700
loc_661D111:
0x661D111  mov rax,[rbp+0x1D8]
0x661D118  cmp rax,0x10
0x661D11C  jb short 0x661D156
0x661D11E  mov rcx,[rbp+0x1C0]
0x661D125  lea rdx,[rax+1]
0x661D129  cmp rdx,0x1000
0x661D130  jb short 0x661D151
0x661D132  mov r8,[rcx-8]
0x661D136  add rcx,0xFFFFFFFFFFFFFFF8
0x661D13A  sub rcx,r8
0x661D13D  cmp rcx,0x20
0x661D141  jae 0x661DB44
0x661D147  add rax,0x28
0x661D14B  mov rdx,rax
0x661D14E  mov rcx,r8
loc_661D151:
0x661D151  call 0xE935700
loc_661D156:
0x661D156  mov rax,[rbp+0x98]
0x661D15D  cmp rax,0x10
0x661D161  jb short 0x661D19B
0x661D163  mov rcx,[rbp+0x80]
0x661D16A  lea rdx,[rax+1]
0x661D16E  cmp rdx,0x1000
0x661D175  jb short 0x661D196
0x661D177  mov r8,[rcx-8]
0x661D17B  add rcx,0xFFFFFFFFFFFFFFF8
0x661D17F  sub rcx,r8
0x661D182  cmp rcx,0x20
0x661D186  jae 0x661DB44
0x661D18C  add rax,0x28
0x661D190  mov rdx,rax
0x661D193  mov rcx,r8
loc_661D196:
0x661D196  call 0xE935700
loc_661D19B:
0x661D19B  xor esi,esi
loc_661D19D:
0x661D19D  xor eax,eax
0x661D19F  jmp 0x661D602
loc_661D1A4:
0x661D1A4  lea r15,[rsi+1]
0x661D1A8  mov rdx,r15
0x661D1AB  call qword ptr [0xF99FFA0]
0x661D1B1  nop
0x661D1B2  mov r14,rax
0x661D1B5  test rax,rax
0x661D1B8  je 0x661DBF1
loc_661D1BE:
0x661D1BE  mov [rbp+0x150],r14
loc_661D1C5:
0x661D1C5  mov [rbp+0x160],rbx
0x661D1CC  mov [rbp+0x168],rsi
0x661D1D3  mov rcx,r14
0x661D1D6  mov rdx,rdi
0x661D1D9  mov r8,rbx
0x661D1DC  call 0xEEC6EC0
0x661D1E1  mov byte ptr [r14+rbx],0
0x661D1E6  xorps xmm0,xmm0
0x661D1E9  movaps [rbp+0x100],xmm0
0x661D1F0  mov qword ptr [rbp+0x110],1
0x661D1FB  mov qword ptr [rbp+0x118],0xF
0x661D206  mov byte ptr [rbp+0x100],0x3C
0x661D20D  lea rdi,[rbp+0x1A0]
0x661D214  lea r8,[rbp+0x100]
0x661D21B  lea r9,[rbp+0x150]
0x661D222  mov rcx,rdi
0x661D225  call 0x11D1F0
0x661D22A  nop
0x661D22B  mov rax,[rbp+0x1B0]
0x661D232  mov rcx,[rbp+0x1B8]
0x661D239  mov rdx,rcx
0x661D23C  sub rdx,rax
0x661D23F  cmp rdx,2
0x661D243  jae short 0x661D26C
0x661D245  mov qword ptr [rsp+0x20],2
0x661D24E  lea r9,[0xF8407B6]
0x661D255  lea rcx,[rbp+0x1A0]
0x661D25C  mov edx,2
0x661D261  call 0xA0850
0x661D266  nop
0x661D267  mov rdi,rax
0x661D26A  jmp short 0x661D292
loc_661D26C:
0x661D26C  lea rdx,[rax+2]
0x661D270  mov [rbp+0x1B0],rdx
0x661D277  mov rdx,rdi
0x661D27A  cmp rcx,0x10
0x661D27E  jb short 0x661D287
0x661D280  mov rdx,[rbp+0x1A0]
loc_661D287:
0x661D287  mov word ptr [rdx+rax],0x203E
0x661D28D  mov byte ptr [rdx+rax+2],0
loc_661D292:
0x661D292  movups xmm0,[rdi]
0x661D295  movups xmm1,[rdi+0x10]
0x661D299  movaps [rbp+0x260],xmm1
0x661D2A0  movaps [rbp+0x250],xmm0
0x661D2A7  mov qword ptr [rdi+0x10],0
0x661D2AF  mov qword ptr [rdi+0x18],0xF
0x661D2B7  mov byte ptr [rdi],0
0x661D2BA  lea rcx,[rbp+0x80]
0x661D2C1  lea r8,[rbp+0x250]
0x661D2C8  lea r9,[rbp+0x1C0]
0x661D2CF  call 0x11D1F0
0x661D2D4  nop
0x661D2D5  mov rax,[rbp+0x268]
0x661D2DC  cmp rax,0x10
0x661D2E0  jb short 0x661D31A
0x661D2E2  mov rcx,[rbp+0x250]
0x661D2E9  lea rdx,[rax+1]
0x661D2ED  cmp rdx,0x1000
0x661D2F4  jb short 0x661D315
0x661D2F6  mov r8,[rcx-8]
0x661D2FA  add rcx,0xFFFFFFFFFFFFFFF8
0x661D2FE  sub rcx,r8
0x661D301  cmp rcx,0x20
0x661D305  jae 0x661DB44
0x661D30B  add rax,0x28
0x661D30F  mov rdx,rax
0x661D312  mov rcx,r8
loc_661D315:
0x661D315  call 0xE935700
loc_661D31A:
0x661D31A  mov qword ptr [rbp+0x260],0
0x661D325  mov qword ptr [rbp+0x268],0xF
0x661D330  mov byte ptr [rbp+0x250],0
0x661D337  mov rax,[rbp+0x1B8]
0x661D33E  cmp rax,0x10
0x661D342  jb short 0x661D37C
0x661D344  mov rcx,[rbp+0x1A0]
0x661D34B  lea rdx,[rax+1]
0x661D34F  cmp rdx,0x1000
0x661D356  jb short 0x661D377
0x661D358  mov r8,[rcx-8]
0x661D35C  add rcx,0xFFFFFFFFFFFFFFF8
0x661D360  sub rcx,r8
0x661D363  cmp rcx,0x20
0x661D367  jae 0x661DB44
0x661D36D  add rax,0x28
0x661D371  mov rdx,rax
0x661D374  mov rcx,r8
loc_661D377:
0x661D377  call 0xE935700
loc_661D37C:
0x661D37C  mov qword ptr [rbp+0x1B0],0
0x661D387  mov qword ptr [rbp+0x1B8],0xF
0x661D392  mov byte ptr [rbp+0x1A0],0
0x661D399  mov rax,[rbp+0x118]
0x661D3A0  cmp rax,0x10
0x661D3A4  jb short 0x661D3DE
0x661D3A6  mov rcx,[rbp+0x100]
0x661D3AD  lea rdx,[rax+1]
0x661D3B1  cmp rdx,0x1000
0x661D3B8  jb short 0x661D3D9
0x661D3BA  mov r8,[rcx-8]
0x661D3BE  add rcx,0xFFFFFFFFFFFFFFF8
0x661D3C2  sub rcx,r8
0x661D3C5  cmp rcx,0x20
0x661D3C9  jae 0x661DB44
0x661D3CF  add rax,0x28
0x661D3D3  mov rdx,rax
0x661D3D6  mov rcx,r8
loc_661D3D9:
0x661D3D9  call 0xE935700
loc_661D3DE:
0x661D3DE  mov rax,[rbp+0x168]
0x661D3E5  cmp rax,0x10
0x661D3E9  jb short 0x661D423
0x661D3EB  mov rcx,[rbp+0x150]
0x661D3F2  lea rdx,[rax+1]
0x661D3F6  cmp rdx,0x1000
0x661D3FD  jb short 0x661D41E
0x661D3FF  mov r8,[rcx-8]
0x661D403  add rcx,0xFFFFFFFFFFFFFFF8
0x661D407  sub rcx,r8
0x661D40A  cmp rcx,0x20
0x661D40E  jae 0x661DB44
0x661D414  add rax,0x28
0x661D418  mov rdx,rax
0x661D41B  mov rcx,r8
loc_661D41E:
0x661D41E  call 0xE935700
loc_661D423:
0x661D423  mov rax,[rbp+0x1D8]
0x661D42A  cmp rax,0x10
0x661D42E  jb short 0x661D468
0x661D430  mov rcx,[rbp+0x1C0]
0x661D437  lea rdx,[rax+1]
0x661D43B  cmp rdx,0x1000
0x661D442  jb short 0x661D463
0x661D444  mov r8,[rcx-8]
0x661D448  add rcx,0xFFFFFFFFFFFFFFF8
0x661D44C  sub rcx,r8
0x661D44F  cmp rcx,0x20
0x661D453  jae 0x661DB44
0x661D459  add rax,0x28
0x661D45D  mov rdx,rax
0x661D460  mov rcx,r8
loc_661D463:
0x661D463  call 0xE935700
loc_661D468:
0x661D468  mov rax,[rbp+0x98]
0x661D46F  cmp rax,0x10
0x661D473  jb short 0x661D4AD
0x661D475  mov rcx,[rbp+0x80]
0x661D47C  lea rdx,[rax+1]
0x661D480  cmp rdx,0x1000
0x661D487  jb short 0x661D4A8
0x661D489  mov r8,[rcx-8]
0x661D48D  add rcx,0xFFFFFFFFFFFFFFF8
0x661D491  sub rcx,r8
0x661D494  cmp rcx,0x20
0x661D498  jae 0x661DB44
0x661D49E  add rax,0x28
0x661D4A2  mov rdx,rax
0x661D4A5  mov rcx,r8
loc_661D4A8:
0x661D4A8  call 0xE935700
loc_661D4AD:
0x661D4AD  xor esi,esi
loc_661D4AF:
0x661D4AF  xor eax,eax
0x661D4B1  jmp 0x661D856
loc_661D4B6:
0x661D4B6  lea rcx,[0xF276AE0]
0x661D4BD  mov [rbx],rcx
0x661D4C0  mov rdx,rbx
0x661D4C3  add rdx,0x18
0x661D4C7  xorps xmm0,xmm0
0x661D4CA  movups [rbx+8],xmm0
0x661D4CE  movups [rbx+0x18],xmm0
loc_661D4D2:
0x661D4D2  mov rax,[rax]
0x661D4D5  lea rcx,[rbp+0x1C0]
0x661D4DC  call qword ptr [0xF99FFA0]
0x661D4E2  mov rax,[rbp+0x1C0]
0x661D4E9  jmp short 0x661D51E
loc_661D4EB:
0x661D4EB  mov [rbx],rcx
0x661D4EE  mov rdx,rbx
0x661D4F1  add rdx,0x18
0x661D4F5  xorps xmm0,xmm0
0x661D4F8  movups [rbx+8],xmm0
0x661D4FC  movups [rbx+0x18],xmm0
loc_661D500:
0x661D500  mov rax,[rax]
0x661D503  lea rcx,[rbp+0x1C0]
0x661D50A  call qword ptr [0xF99FFA0]
0x661D510  mov rax,[rbp+0x1C0]
0x661D517  jmp 0x661D772
loc_661D51C:
0x661D51C  xor eax,eax
loc_661D51E:
0x661D51E  mov qword ptr [rbp+0x1C0],0
0x661D529  mov [rbx+0x18],rax
0x661D52D  xorps xmm0,xmm0
0x661D530  movups [rbx+0x58],xmm0
0x661D534  movups [rbx+0x68],xmm0
0x661D538  movups [rbx+0x78],xmm0
0x661D53C  mov qword ptr [rbx+0x88],0xF
0x661D547  mov qword ptr [rbx+0x90],0
0x661D552  mov dword ptr [rbx+0x98],0
0x661D55C  mov [rbx+0xA0],rsi
0x661D563  test r14,r14
0x661D566  je short 0x661D57F
0x661D568  lock dec dword ptr [r14+0xC]
0x661D56D  jne short 0x661D57F
0x661D56F  mov rax,[r14]
0x661D572  mov rax,[rax+8]
0x661D576  mov rcx,r14
0x661D579  call qword ptr [0xF99FFA0]
loc_661D57F:
0x661D57F  mov rax,[rbp+0x1C0]
0x661D586  test rax,rax
0x661D589  je short 0x661D59C
0x661D58B  mov rax,[rax+8]
0x661D58F  lea rcx,[rbp+0x1C0]
0x661D596  call qword ptr [0xF99FFA0]
loc_661D59C:
0x661D59C  mov [rbp+0x1C0],rbx
0x661D5A3  lea rdx,[rbp+0x250]
0x661D5AA  mov rcx,rdi
0x661D5AD  call 0xA77BE0
0x661D5B2  nop
0x661D5B3  lea rdx,[rbp+0x250]
0x661D5BA  lea r8,[rbp+0x1C0]
0x661D5C1  mov rcx,rdi
0x661D5C4  call 0x1771500
0x661D5C9  nop
0x661D5CA  mov rcx,[rbp+0x1C0]
0x661D5D1  test rcx,rcx
0x661D5D4  je short 0x661D5E7
0x661D5D6  mov rax,[rcx]
0x661D5D9  mov rax,[rax]
0x661D5DC  mov edx,1
0x661D5E1  call qword ptr [0xF99FFA0]
loc_661D5E7:
0x661D5E7  mov rsi,[rbp+0x250]
0x661D5EE  test rsi,rsi
0x661D5F1  je 0x661D728
0x661D5F7  mov byte ptr [rsi+0x10],1
0x661D5FB  mov rax,[rbp+0x258]
loc_661D602:
0x661D602  mov [r12+0x10],rsi
0x661D607  mov rdi,[r12+0x18]
0x661D60C  mov [r12+0x18],rax
0x661D611  test rdi,rdi
0x661D614  je short 0x661D641
0x661D616  lock dec dword ptr [rdi+8]
0x661D61A  jne short 0x661D641
0x661D61C  mov rax,[rdi]
0x661D61F  mov rax,[rax]
0x661D622  mov rcx,rdi
0x661D625  call qword ptr [0xF99FFA0]
0x661D62B  lock dec dword ptr [rdi+0xC]
0x661D62F  jne short 0x661D641
0x661D631  mov rax,[rdi]
0x661D634  mov rax,[rax+8]
0x661D638  mov rcx,rdi
0x661D63B  call qword ptr [0xF99FFA0]
loc_661D641:
0x661D641  mov rax,[rbp+0x240]
0x661D648  cmp rax,0x10
0x661D64C  jb short 0x661D686
0x661D64E  mov rcx,[rbp+0x228]
0x661D655  lea rdx,[rax+1]
0x661D659  cmp rdx,0x1000
0x661D660  jb short 0x661D681
#endif

namespace native {
namespace framebuilder {

static inline void sub_661a770_c01_step(ChunkState_661a770_c01& s, C01Entry entry) {
    // ---- locals declared before any label (C2362) ----
    uintptr_t rbx = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    uintptr_t rsi = 0, rdi = 0, rbp = 0;
    uintptr_t rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
    uintptr_t t_130 = 0, t_220 = 0;
    uint8_t b_260 = 0, b_1FD = 0, b_178 = 0, dl = 0;
    uint32_t ecx32 = 0, eax32 = 0, edi32 = 0;
    uint64_t rsi_tmp = 0;
    uint8_t* stk = nullptr;

    // ---- load entry state ----
    rbx = s.rbx; r12 = s.r12; r13 = s.r13; r14 = s.r14; r15 = s.r15;
    rsi = s.rsi; rdi = s.rdi; rbp = s.rbp;
    stk = reinterpret_cast<uint8_t*>(rbp);

    // ===== 0x661be6c: lea r13,[rsi+1] =====
    r13 = rsi + 1;

    // ===== 0x661be70..0x661be81: allocator call =====
    // 0x661be70  mov rcx,[0x1233E1A8]
    // 0x661be77  mov rax,[rcx]
    // 0x661be7a  mov rax,[rax+8]
    // 0x661be7e  mov rdx,r13
    // 0x661be81  call qword ptr [0xF99FFA0]
    {
        void* obj = ::native::gameData<void*>(0x1233E1A8);
        auto fn = reinterpret_cast<void*(*)(void*, void*)>((*reinterpret_cast<void***>(obj))[1]);
        void* alloc_rdx = reinterpret_cast<void*>(r13);
        rax = reinterpret_cast<uintptr_t>(fn(obj, alloc_rdx));
    }
    r15 = rax;
    if (rax == 0) { goto loc_661DB13; }

loc_661be94:
    // 0x661be94  mov [rbp+0xA0],r15
    s.s_A0 = reinterpret_cast<uintptr_t>(reinterpret_cast<void*>(r15));
    // 0x661be9b  cmp r14,0x10
    // 0x661be9f  mov rdx,[rbp+0x210]
    // 0x661bea6  cmovae rdx,rdi
    rdx = s.s_210;
    if (r14 >= 0x10) rdx = rdi;
    // 0x661beaa  mov [rbp+0xB0],rbx
    s.s_B0 = reinterpret_cast<uintptr_t>(reinterpret_cast<void*>(rbx));
    // 0x661beb1  mov [rbp+0xB8],rsi
    s.s_B8 = reinterpret_cast<uintptr_t>(reinterpret_cast<void*>(rsi));
    // 0x661beb8  mov rcx,r15
    // 0x661bebb  mov r8,r12
    // 0x661bebe  call 0xEEC6EC0
    rcx = r15; r8 = r12;
    rax = reinterpret_cast<uintptr_t>(sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8));
    // 0x661bec3  mov rax,0x657265646E65722F
    // 0x661becd  mov [r15+r12],rax
    // 0x661bed1  mov word ptr [r15+r12+8],0x2F72
    // 0x661bed9  mov byte ptr [r15+r12+0xA],0
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(r15) + r12) = 0x657265646E65722FULL;
    *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(r15) + r12 + 8) = 0x2F72;
    reinterpret_cast<uint8_t*>(r15)[r12 + 0xA] = 0;
    // 0x661bedf  mov qword ptr [rbp+0x1C8],0x1C
    s.s_1C8 = reinterpret_cast<uintptr_t>(reinterpret_cast<void*>(0x1C));
    // 0x661beea  mov dword ptr [rbp+0x1D0],1
    *reinterpret_cast<uint32_t*>(stk + 0x1D0) = 1;
    // 0x661bef4  mov dword ptr [rbp+0x1D4],1
    *reinterpret_cast<uint32_t*>(stk + 0x1D4) = 1;
    // 0x661befe  mov qword ptr [rbp+0x1E0],0
    *reinterpret_cast<uint64_t*>(stk + 0x1E0) = 0;
    // 0x661bf09  mov qword ptr [rbp+0x1F0],0xF
    *reinterpret_cast<uint64_t*>(stk + 0x1F0) = 0xF;
    // 0x661bf14  mov dword ptr [rbp+0x1F8],0
    *reinterpret_cast<uint32_t*>(stk + 0x1F8) = 0;
    // 0x661bf1e  mov byte ptr [rbp+0x1FD],0
    reinterpret_cast<uint8_t*>(stk + 0x1FD)[0] = 0;
    // 0x661bf25  mov rax,0x10000000100
    // 0x661bf2f  mov [rbp+0x1C0],rax
    *reinterpret_cast<uint64_t*>(stk + 0x1C0) = 0x10000000100ULL;
    // 0x661bf36  mov qword ptr [rbp+0x1E8],8
    *reinterpret_cast<uint64_t*>(stk + 0x1E8) = 8;
    // 0x661bf41  mov rax,0x54554C2046445242
    // 0x661bf4b  mov [rbp+0x1D8],rax
    *reinterpret_cast<uint64_t*>(stk + 0x1D8) = 0x54554C2046445242ULL;
    // 0x661bf52  mov qword ptr [rbp+0x178],0
    *reinterpret_cast<uint64_t*>(stk + 0x178) = 0;
    // 0x661bf5d  mov qword ptr [rbp+0x180],0xC
    *reinterpret_cast<uint64_t*>(stk + 0x180) = 0xC;
    // 0x661bf68  mov qword ptr [rbp+0x188],0xF
    *reinterpret_cast<uint64_t*>(stk + 0x188) = 0xF;
    // 0x661bf73  mov rax,0x74756C5F66647262
    // 0x661bf7d  mov [rbp+0x170],rax
    *reinterpret_cast<uint64_t*>(stk + 0x170) = 0x74756C5F66647262ULL;
    // 0x661bf84  mov dword ptr [rbp+0x178],0x676E702E
    *reinterpret_cast<uint32_t*>(stk + 0x178) = 0x676E702E;
    // 0x661bf8e  movaps [rbp+0x230],xmm6
    // 0x661bf95  movaps [rbp+0x220],xmm6
    *reinterpret_cast<uint64_t*>(stk + 0x230) = 0;
    *reinterpret_cast<uint64_t*>(stk + 0x220) = 0;

    // ===== 0x661bf9c: second allocation =====
    // 0x661bf9c  mov rcx,[0x1233E1A8]
    // 0x661bfa3  mov rax,[rcx]
    // 0x661bfa6  mov rax,[rax+8]
    // 0x661bfaa  mov edx,0x20
    // 0x661bfaf  call qword ptr [0xF99FFA0]
    {
        void* obj = ::native::gameData<void*>(0x1233E1A8);
        auto fn = reinterpret_cast<void*(*)(void*, void*)>((*reinterpret_cast<void***>(obj))[1]);
        void* alloc_rdx = reinterpret_cast<void*>(0x20);
        rax = reinterpret_cast<uintptr_t>(fn(obj, alloc_rdx));
    }
    rdi = rax;
    if (rax == 0) { goto loc_661DA04; }

loc_661bfc2:
    // 0x661bfc2  mov [rbp+0x220],rdi
    t_220 = rdi;
    // 0x661bfc9  mov qword ptr [rbp+0x230],0x10
    *reinterpret_cast<uint64_t*>(stk + 0x230) = 0x10;
    // 0x661bfd4  mov qword ptr [rbp+0x238],0x1F
    *reinterpret_cast<uint64_t*>(stk + 0x238) = 0x1F;
    // 0x661bfdf  movups xmm0,[0xF5C7015]
    // 0x661bfe6  movups [rdi],xmm0
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rdi)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(0xF5C7015));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rdi) + 8) = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(0xF5C7015) + 8);
    // 0x661bfe9  mov byte ptr [rdi+0x10],0
    reinterpret_cast<uint8_t*>(rdi)[0x10] = 0;
    // 0x661bfed  mov qword ptr [rbp+0xF8],0
    *reinterpret_cast<uint64_t*>(stk + 0xF8) = 0;
    // 0x661bff8  mov rcx,[rbp+0x78]
    rcx = *reinterpret_cast<uint64_t*>(stk + 0x78);
    // 0x661bffc  test rcx,rcx
    // 0x661bfff  mov rsi,[rbp+0x198]
    // 0x661c006  lea rdi,[rbp+0x170]
    // 0x661c00d  je short 0x661C02A
    if (rcx == 0) { goto loc_661c02a; }
    rsi = *reinterpret_cast<uintptr_t*>(stk + 0x198);
    rdi = reinterpret_cast<uintptr_t>(stk + 0x170);
    // 0x661c00f  mov rax,[rcx]
    // 0x661c012  mov rax,[rax]
    // 0x661c015  lea rdx,[rbp+0xC0]
    // 0x661c01c  call qword ptr [0xF99FFA0]
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rcx));
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rax));
    rdx = reinterpret_cast<uintptr_t>(stk + 0xC0);
    {
        void* obj = ::native::gameData<void*>(0x1233E1A8);
        auto fn = reinterpret_cast<void*(*)(void*, void*)>((*reinterpret_cast<void***>(obj))[1]);
        rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(*)(void*, void*)>(fn)(obj, reinterpret_cast<void*>(rcx)));
    }
    // 0x661c022  nop
    // 0x661c023  mov [rbp+0xF8],rax
    *reinterpret_cast<uint64_t*>(stk + 0xF8) = rax;

loc_661c02a:
    // ===== 0x661c02a..0x661c067: sub_668a140 call =====
    // 0x661c02a  lea rax,[rbp+0x1C0]
    // 0x661c031  mov [rsp+0x30],rax
    // 0x661c036  mov [rsp+0x28],rdi
    // 0x661c03b  lea rax,[rbp+0x220]
    // 0x661c042  mov [rsp+0x20],rax
    // 0x661c047  mov dword ptr [rsp+0x38],4
    // 0x661c04f  lea rdx,[rbp+0x250]
    // 0x661c056  lea r8,[rbp+0xA0]
    // 0x661c05d  lea r9,[rbp+0xC0]
    // 0x661c064  mov rcx,rsi
    // 0x661c067  call 0x668A140
    {
        uintptr_t stk_rsp20 = reinterpret_cast<uintptr_t>(stk + 0x220);
        uintptr_t stk_rsp28 = rdi;
        uintptr_t stk_rsp30 = reinterpret_cast<uintptr_t>(stk + 0x1C0);
        uint32_t  stk_rsp38 = 4;
        rdx = reinterpret_cast<uintptr_t>(stk + 0x250);
        r8 = reinterpret_cast<uintptr_t>(stk + 0xA0);
        r9 = reinterpret_cast<uintptr_t>(stk + 0xC0);
        rcx = rsi;
        rax = reinterpret_cast<uintptr_t>(sub_668a140(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9), reinterpret_cast<void*>(stk_rsp20), reinterpret_cast<void*>(stk_rsp28)));
        (void)stk_rsp30; (void)stk_rsp38;
    }

    // ===== 0x661c06d..0x661c0ad: first free (sub_e935700) =====
    // 0x661c06d  mov rax,[rbp+0x238]
    // 0x661c074  cmp rax,0x10
    // 0x661c078  jb short 0x661C0B2
    // 0x661c07a  mov rcx,[rbp+0x220]
    // 0x661c081  lea rdx,[rax+1]
    // 0x661c085  cmp rdx,0x1000
    // 0x661c08c  jb short 0x661C0AD
    // 0x661c08e  mov r8,[rcx-8]
    // 0x661c092  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x661c096  sub rcx,r8
    // 0x661c099  cmp rcx,0x20
    // 0x661c09d  jae 0x661DB44
    // 0x661c0a3  add rax,0x28
    // 0x661c0a7  mov rdx,rax
    // 0x661c0aa  mov rcx,r8
    // loc_661c0ad:
    // 0x661c0ad  call 0xE935700
    rax = *reinterpret_cast<uint64_t*>(stk + 0x238);
    if (rax < 0x10) { goto loc_661c0b2; }
    rcx = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(stk + 0x220));
    rdx = rax + 1;
    if (rdx < 0x1000) { goto loc_661c0ad; }
    r8 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rcx) - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) { goto loc_661DB44; }
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

loc_661c0ad:
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

loc_661c0b2:
    // ===== 0x661c0b2..0x661c0f2: second free (sub_e935700) =====
    rax = *reinterpret_cast<uint64_t*>(stk + 0x188);
    if (rax < 0x10) { goto loc_661c0f7; }
    rcx = *reinterpret_cast<uint64_t*>(stk + 0x170);
    rdx = rax + 1;
    if (rdx < 0x1000) { goto loc_661c0f2; }
    r8 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rcx) - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) { goto loc_661DB44; }
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

loc_661c0f2:
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

loc_661c0f7:
    // ===== 0x661c0f7..0x661c174: refcount ops + first release =====
    b_260 = *reinterpret_cast<uint8_t*>(stk + 0x260);
    if (b_260 != 1) { goto loc_661c174; }
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rsi) + 0x298);
    rcx = *reinterpret_cast<uint64_t*>(stk + 0x250);
    if (rcx == 0) { goto loc_661c117; }
    ecx32 = *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(rcx) + 0x10);
    rcx = static_cast<uintptr_t>(ecx32);

loc_661c117:
    rcx = *reinterpret_cast<uint64_t*>(stk + 0x258);
    if (rcx == 0) { goto loc_661c130; }
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rcx) + 8) += 1;
    rcx = *reinterpret_cast<uint64_t*>(stk + 0x258);
    goto loc_661c132;

loc_661c130:
    rcx = 0;

loc_661c132:
    rdx = *reinterpret_cast<uint64_t*>(stk + 0x250);
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rax)) = rdx;
    rdi = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rax) + 8);
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rax) + 8) = rcx;
    if (rdi == 0) { goto loc_661c174; }
    if ((*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rdi) + 8)) -= 1) { goto loc_661c174; }
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rdi));
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rax));
    rcx = rdi;
    {
        void* obj = ::native::gameData<void*>(0x1233E1A8);
        auto fn = reinterpret_cast<void*(*)(void*, void*)>((*reinterpret_cast<void***>(obj))[1]);
        rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(*)(void*, void*)>(fn)(obj, reinterpret_cast<void*>(rcx)));
    }
    if ((*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rdi) + 0xC)) -= 1) { goto loc_661c174; }
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rdi));
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rax) + 8);
    rcx = rdi;
    {
        void* obj = ::native::gameData<void*>(0x1233E1A8);
        auto fn = reinterpret_cast<void*(*)(void*, void*)>((*reinterpret_cast<void***>(obj))[1]);
        rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(*)(void*, void*)>(fn)(obj, reinterpret_cast<void*>(rcx)));
    }

loc_661c174:
    // ===== 0x661c174..0x661c1b4: second release =====
    b_260 = *reinterpret_cast<uint8_t*>(stk + 0x260);
    if (b_260 != 1) { goto loc_661c1b4; }
    rdi = *reinterpret_cast<uint64_t*>(stk + 0x258);
    if (rdi == 0) { goto loc_661c1b4; }
    if ((*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rdi) + 8)) -= 1) { goto loc_661c1b4; }
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rdi));
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rax));
    rcx = rdi;
    {
        void* obj = ::native::gameData<void*>(0x1233E1A8);
        auto fn = reinterpret_cast<void*(*)(void*, void*)>((*reinterpret_cast<void***>(obj))[1]);
        rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(*)(void*, void*)>(fn)(obj, reinterpret_cast<void*>(rcx)));
    }
    if ((*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rdi) + 0xC)) -= 1) { goto loc_661c1b4; }
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rdi));
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rax) + 8);
    rcx = rdi;
    {
        void* obj = ::native::gameData<void*>(0x1233E1A8);
        auto fn = reinterpret_cast<void*(*)(void*, void*)>((*reinterpret_cast<void***>(obj))[1]);
        rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(*)(void*, void*)>(fn)(obj, reinterpret_cast<void*>(rcx)));
    }

loc_661c1b4:
    // ===== 0x661c1b4..0x661c1f4: third free (sub_e935700) =====
    rax = *reinterpret_cast<uint64_t*>(stk + 0x1F0);
    if (rax < 0x10) { goto loc_661c1f9; }
    rcx = *reinterpret_cast<uint64_t*>(stk + 0x1D8);
    rdx = rax + 1;
    if (rdx < 0x1000) { goto loc_661c1f4; }
    r8 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rcx) - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) { goto loc_661DB44; }
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

loc_661c1f4:
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

loc_661c1f9:
    // ===== 0x661c1f9..0x661c247: r12/rsi setup + TLS check =====
    r12 = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rsi) + 0x298);
    rsi = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(r12) + 0x10);
    if (rsi == 0) { goto loc_661c247; }
    {
        uint32_t eax = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(0x129CFEAC));
        uintptr_t ecx_g = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(0x128767C8));
        uintptr_t rdx_tls = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(0x58)); // gs:[0x58] TLS
        rcx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rdx_tls) + ecx_g * 8);
        if (eax > *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rcx) + 4)) { goto loc_661DC14; }
    }
    rax = *reinterpret_cast<uintptr_t*>(stk + 0x198);
    r12 = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rax) + 0x298);
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rsi) + 0x10) != 0) { goto loc_661c394; }

loc_661c247:
    // ===== 0x661c247..0x661c27e: zero xmm0 + third allocation =====
    *reinterpret_cast<uint64_t*>(stk + 0x140) = 0;
    *reinterpret_cast<uint64_t*>(stk + 0x148) = 0;
    *reinterpret_cast<uint64_t*>(stk + 0x130) = 0;
    *reinterpret_cast<uint64_t*>(stk + 0x138) = 0;
    {
        void* obj = ::native::gameData<void*>(0x1233E1A8);
        auto fn = reinterpret_cast<void*(*)(void*, void*)>((*reinterpret_cast<void***>(obj))[1]);
        void* alloc_rdx = reinterpret_cast<void*>(0x20);
        rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(*)(void*, void*)>(fn)(obj, alloc_rdx));
    }
    rdi = rax;
    if (rax == 0) { goto loc_661DA14; }

    // ===== 0x661c27e..0x661c348: store rdi, copy "Empty scene voxel buffer" =====
    t_130 = rdi;
    *reinterpret_cast<uint64_t*>(stk + 0x140) = 0x18;
    *reinterpret_cast<uint64_t*>(stk + 0x148) = 0x1F;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rdi)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(0xF56EB5C));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rdi) + 8) = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(0xF56EB5C) + 8);
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rdi) + 0x10) = 0x726566667562206CULL;
    reinterpret_cast<uint8_t*>(rdi)[0x18] = 0;
    r14 = 0x128C4FD0;
    rcx = r14;
    rax = reinterpret_cast<uintptr_t>(sub_e943178(reinterpret_cast<void*>(rcx)));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(0x128C5030)) += 1;
    rcx = r14;
    rax = reinterpret_cast<uintptr_t>(sub_e94319c(reinterpret_cast<void*>(rcx)));
    rsi = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(0x128C5038));
    if (rsi == 0) { goto loc_661c30e; }
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rsi)) != 1) { goto loc_661c30e; }
    rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(0x128C5040));
    if (rax == 0) { goto loc_661C5D4; }
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rax) + 8) += 1;
    rsi = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(0x128C5038));
    rdi = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(0x128C5040));
    goto loc_661C5D6;

loc_661c30e:
    // ===== 0x661c30e..0x661c388: sub_3b2020 calls + fourth free =====
    *reinterpret_cast<uint64_t*>(stk + 0x170) = 0;
    reinterpret_cast<uint8_t*>(stk + 0x178)[0] = 0;
    rcx = 0x128C4FD0;
    rax = reinterpret_cast<uintptr_t>(sub_3b2020(reinterpret_cast<void*>(rcx)));
    rsi = s.rsi;
    if (*reinterpret_cast<uint8_t*>(stk + 0x178) == 1) {
        rcx = *reinterpret_cast<uint64_t*>(stk + 0x170);
        rax = reinterpret_cast<uintptr_t>(sub_3b2020(reinterpret_cast<void*>(rcx)));
    }
    rax = *reinterpret_cast<uint64_t*>(stk + 0x148);
    if (rax < 0x10) { goto loc_661c38d; }
    rcx = *reinterpret_cast<uint64_t*>(stk + 0x130);
    rdx = rax + 1;
    if (rdx < 0x1000) { goto loc_661c388; }
    r8 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rcx) - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) { goto loc_661DB44; }
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

loc_661c388:
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

loc_661c38d:
    r12 = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rsi) + 0x298);

loc_661c394:
    // ===== 0x661c394..0x661c462: fourth allocation =====
    rsi = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(r12) + 0x38);
    if (rsi == 0) { goto loc_661c3db; }
    {
        uint32_t eax = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(0x129CFEAC));
        uintptr_t ecx_g = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(0x128767C8));
        uintptr_t rdx_tls = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(0x58));
        rcx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rdx_tls) + ecx_g * 8);
        if (eax > *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rcx) + 4)) { goto loc_661DC4A; }
    }
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rsi) + 0x10) != 0) { goto loc_661c51e; }
    rsi = *reinterpret_cast<uintptr_t*>(stk + 0x198);
    r12 = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rsi) + 0x298);

loc_661c3db:
    // ===== 0x661c3db..0x661c462: zero xmm0 + fourth allocation =====
    *reinterpret_cast<uint64_t*>(stk + 0x140) = 0;
    *reinterpret_cast<uint64_t*>(stk + 0x148) = 0;
    *reinterpret_cast<uint64_t*>(stk + 0x130) = 0;
    *reinterpret_cast<uint64_t*>(stk + 0x138) = 0;
    {
        void* obj = ::native::gameData<void*>(0x1233E1A8);
        auto fn = reinterpret_cast<void*(*)(void*, void*)>((*reinterpret_cast<void***>(obj))[1]);
        void* alloc_rdx = reinterpret_cast<void*>(0x20);
        rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(*)(void*, void*)>(fn)(obj, alloc_rdx));
    }
    rdi = rax;
    if (rax == 0) { goto loc_661DA24; }
    t_130 = rdi;
    *reinterpret_cast<uint64_t*>(stk + 0x140) = 0x1D;
    *reinterpret_cast<uint64_t*>(stk + 0x148) = 0x1F;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rdi) + 0xD) = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(0xF57DCC3));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rdi)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(0xF57DCB6));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rdi) + 8) = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(0xF57DCB6) + 8);
    reinterpret_cast<uint8_t*>(rdi)[0x1D] = 0;
    r14 = 0x128C4FD0;
    rcx = r14;
    rax = reinterpret_cast<uintptr_t>(sub_e943178(reinterpret_cast<void*>(rcx)));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(0x128C5030)) += 1;
    rcx = r14;
    rax = reinterpret_cast<uintptr_t>(sub_e94319c(reinterpret_cast<void*>(rcx)));
    rsi = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(0x128C5038));
    if (rsi == 0) { goto loc_661c49f; }
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rsi)) != 1) { goto loc_661c49f; }
    rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(0x128C5040));
    if (rax == 0) { goto loc_661C6A2; }
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rax) + 8) += 1;
    rsi = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(0x128C5038));
    rdi = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(0x128C5040));
    goto loc_661C6A4;

loc_661c49f:
    *reinterpret_cast<uint64_t*>(stk + 0x170) = 0;
    reinterpret_cast<uint8_t*>(stk + 0x178)[0] = 0;
    rcx = 0x128C4FD0;
    rax = reinterpret_cast<uintptr_t>(sub_3b2020(reinterpret_cast<void*>(rcx)));
    rsi = s.rsi;
    if (*reinterpret_cast<uint8_t*>(stk + 0x178) == 1) {
        rcx = *reinterpret_cast<uint64_t*>(stk + 0x170);
        rax = reinterpret_cast<uintptr_t>(sub_3b2020(reinterpret_cast<void*>(rcx)));
    }
    rax = *reinterpret_cast<uint64_t*>(stk + 0x148);
    if (rax < 0x10) { goto loc_661c51e; }
    rcx = *reinterpret_cast<uint64_t*>(stk + 0x130);
    rdx = rax + 1;
    if (rdx < 0x1000) { goto loc_661c519; }
    r8 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rcx) - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) { goto loc_661DB44; }
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

loc_661c519:
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

loc_661c51e:
    // ===== 0x661c51e..0x661c593: sub_6622610 call + sixth free =====
    rax = 0xF5573D6ULL;
    *reinterpret_cast<uintptr_t*>(stk + 0x1C0) = rax;
    *reinterpret_cast<uint64_t*>(stk + 0x1C8) = 0x1E;
    rsi = rsi + 0x3F0;
    rdx = reinterpret_cast<uintptr_t>(stk + 0x1C0);
    rcx = rsi;
    rax = reinterpret_cast<uintptr_t>(sub_6622610(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)));
    // 0x661c54e: mov rax,[rbp+0xB8] ... free
    rax = s.s_B8;
    if (rax < 0x10) { goto loc_661c593; }
    rcx = s.s_A0;
    rdx = rax + 1;
    if (rdx < 0x1000) { goto loc_661c58e; }
    r8 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rcx) - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) { goto loc_661DB44; }
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

loc_661c58e:
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

loc_661c593:
    // ===== 0x661c593..0x661c5b3: seventh free + epilogue entry =====
    rax = *reinterpret_cast<uint64_t*>(stk + 0x78);
    if (rax == 0) { goto loc_661c5b9; }
    rcx = reinterpret_cast<uintptr_t>(stk + 0x40);
    dl = (rax != rcx) ? 1 : 0;
    rcx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rax));
    r8 = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rcx) + 0x20);
    rcx = rax;
    rax = r8;
    {
        void* obj = ::native::gameData<void*>(0x1233E1A8);
        auto fn = reinterpret_cast<void*(*)(void*, void*)>((*reinterpret_cast<void***>(obj))[1]);
        rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(*)(void*, void*)>(fn)(obj, reinterpret_cast<void*>(rcx)));
    }
    // fall through to epilogue at 0x661c5b9
    (void)dl;

loc_661c5b9:
    // ===== epilogue =====
    // movaps xmm6,[rbp+0x280]; add rsp,0x318; pop registers; ret
    s.rbx = rbx; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rsi = rsi; s.rdi = rdi; s.rbp = rbp;
    return;

loc_661C5D4:
    // ===== 0x661c5d4..0x661c68d: fifth setup block =====
    // 0x661c5d4: xor edi,edi
    rdi = 0;
loc_661C5D6:
    // 0x661c5d6: mov rbx,[0x128C5048]
    rbx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(0x128C5048));
    // 0x661c5dd: mov [rbp+0x170],r14
    *reinterpret_cast<uint64_t*>(stk + 0x170) = r14;
    // 0x661c5e4: mov byte ptr [rbp+0x178],1
    reinterpret_cast<uint8_t*>(stk + 0x178)[0] = 1;
    // 0x661c5eb: mov [rbp+0x180],rsi
    *reinterpret_cast<uint64_t*>(stk + 0x180) = rsi;
    // 0x661c5f2: mov [rbp+0x188],rdi
    *reinterpret_cast<uint64_t*>(stk + 0x188) = rdi;
    // 0x661c5f9: mov [rbp+0x190],rbx
    *reinterpret_cast<uint64_t*>(stk + 0x190) = rbx;
    // 0x661c600: test rsi,rsi ; 0x661c603: je 0x661D68D (outside chunk)
    if (rsi == 0) { goto loc_661D68D; }
    // 0x661c609: cmp byte ptr [rsi],1 ; 0x661c60c: jne 0x661D68D (outside chunk)
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rsi)) != 1) { goto loc_661D68D; }
    // 0x661c612: mov rax,[rbx] ; 0x661c615: mov rax,[rax+8]
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rbx));
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rax) + 8);
    // 0x661c619: mov rcx,rbx ; 0x661c61c: call qword ptr [0xF99FFA0]
    rcx = rbx;
    {
        void* obj = ::native::gameData<void*>(0x1233E1A8);
        auto fn = reinterpret_cast<void*(*)(void*, void*)>((*reinterpret_cast<void***>(obj))[1]);
        rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(*)(void*, void*)>(fn)(obj, reinterpret_cast<void*>(rcx)));
    }
    // 0x661c623: test al,al ; 0x661c625: je 0x661D68D (outside chunk)
    if ((rax & 0xFF) == 0) { goto loc_661D68D; }
    // 0x661c62b: mov dword ptr [r12+0x30],2
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(r12) + 0x30) = 2;
    // 0x661c634: cmp byte ptr [rsi],0 ; 0x661c637: jne short 0x661C644
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rsi)) != 0) { goto loc_661C644; }
    // 0x661c639: mov dword ptr [0],0xDEADC0DE
    *reinterpret_cast<uint32_t*>(0) = 0xDEADC0DE;
loc_661C644:
    // 0x661c644: mov rax,[rbx] ; 0x661c647: mov rax,[rax+0x1D8]
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rbx));
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rax) + 0x1D8);
    // 0x661c64e: mov rcx,rbx ; 0x661c651: call qword ptr [0xF99FFA0]
    rcx = rbx;
    {
        void* obj = ::native::gameData<void*>(0x1233E1A8);
        auto fn = reinterpret_cast<void*(*)(void*, void*)>((*reinterpret_cast<void***>(obj))[1]);
        rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(*)(void*, void*)>(fn)(obj, reinterpret_cast<void*>(rcx)));
    }
    // 0x661c658: mov rdi,rax
    rdi = rax;
    // 0x661c65b: mov eax,[r12+0x30] ; 0x661c660: mov [rbp+0x220],eax
    eax32 = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(r12) + 0x30);
    *reinterpret_cast<uint32_t*>(stk + 0x220) = eax32;
    // 0x661c666: xorps xmm0,xmm0 ; 0x661c669: movups [rbp+0x224],xmm0 ; 0x661c670: movups [rbp+0x234],xmm0
    *reinterpret_cast<uint64_t*>(stk + 0x224) = 0;
    *reinterpret_cast<uint64_t*>(stk + 0x22c) = 0;
    *reinterpret_cast<uint64_t*>(stk + 0x234) = 0;
    *reinterpret_cast<uint64_t*>(stk + 0x23c) = 0;
    // 0x661c677: mov dword ptr [rbp+0x244],0
    *reinterpret_cast<uint32_t*>(stk + 0x244) = 0;
    // 0x661c681: mov rbx,[rbp+0x140]
    rbx = *reinterpret_cast<uintptr_t*>(stk + 0x140);
    // 0x661c688: cmp qword ptr [rbp+0x148],0x10 ; 0x661c690: jb 0x661C770
    if (*reinterpret_cast<uint64_t*>(stk + 0x148) < 0x10) { goto loc_661C770; }
    // 0x661c696: mov r14,[rbp+0x130]
    r14 = *reinterpret_cast<uintptr_t*>(stk + 0x130);
    // 0x661c69d: jmp 0x661C777
    goto loc_661C777;

loc_661C6A2:
    // ===== 0x661c6a2..0x661c728: sixth setup block =====
    // 0x661c6a2: xor edi,edi
    rdi = 0;
loc_661C6A4:
    // 0x661c6a4: mov rbx,[0x128C5048]
    rbx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(0x128C5048));
    // 0x661c6ab: mov [rbp+0x170],r14
    *reinterpret_cast<uint64_t*>(stk + 0x170) = r14;
    // 0x661c6b2: mov byte ptr [rbp+0x178],1
    reinterpret_cast<uint8_t*>(stk + 0x178)[0] = 1;
    // 0x661c6b9: mov [rbp+0x180],rsi
    *reinterpret_cast<uint64_t*>(stk + 0x180) = rsi;
    // 0x661c6c0: mov [rbp+0x188],rdi
    *reinterpret_cast<uint64_t*>(stk + 0x188) = rdi;
    // 0x661c6c7: mov [rbp+0x190],rbx
    *reinterpret_cast<uint64_t*>(stk + 0x190) = rbx;
    // 0x661c6ce: test rsi,rsi ; 0x661c6d1: je 0x661D8E1 (outside chunk)
    if (rsi == 0) { goto loc_661D8E1; }
    // 0x661c6d7: cmp byte ptr [rsi],1 ; 0x661c6da: jne 0x661D8E1 (outside chunk)
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rsi)) != 1) { goto loc_661D8E1; }
    // 0x661c6e0: mov rax,[rbx] ; 0x661c6e3: mov rax,[rax+8]
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rbx));
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rax) + 8);
    // 0x661c6e7: mov rcx,rbx ; 0x661c6ea: call qword ptr [0xF99FFA0]
    rcx = rbx;
    {
        void* obj = ::native::gameData<void*>(0x1233E1A8);
        auto fn = reinterpret_cast<void*(*)(void*, void*)>((*reinterpret_cast<void***>(obj))[1]);
        rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(*)(void*, void*)>(fn)(obj, reinterpret_cast<void*>(rcx)));
    }
    // 0x661c6f1: test al,al ; 0x661c6f3: je 0x661D8E1 (outside chunk)
    if ((rax & 0xFF) == 0) { goto loc_661D8E1; }
    // 0x661c6f9: mov dword ptr [r12+0x58],2
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(r12) + 0x58) = 2;
    // 0x661c702: cmp byte ptr [rsi],0 ; 0x661c705: jne short 0x661C712
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rsi)) != 0) { goto loc_661C712; }
    // 0x661c707: mov dword ptr [0],0xDEADC0DE
    *reinterpret_cast<uint32_t*>(0) = 0xDEADC0DE;
loc_661C712:
    // 0x661c712: mov rax,[rbx] ; 0x661c715: mov rax,[rax+0x1D8]
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rbx));
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rax) + 0x1D8);
    // 0x661c71c: mov rcx,rbx ; 0x661c71f: call qword ptr [0xF99FFA0]
    rcx = rbx;
    {
        void* obj = ::native::gameData<void*>(0x1233E1A8);
        auto fn = reinterpret_cast<void*(*)(void*, void*)>((*reinterpret_cast<void***>(obj))[1]);
        rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(*)(void*, void*)>(fn)(obj, reinterpret_cast<void*>(rcx)));
    }
    // 0x661c726: mov rdi,rax
    rdi = rax;
    // 0x661c729: mov eax,[r12+0x58] ; 0x661c72e: mov [rbp+0x220],eax
    eax32 = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(r12) + 0x58);
    *reinterpret_cast<uint32_t*>(stk + 0x220) = eax32;
    // 0x661c734: xorps xmm0,xmm0 ; 0x661c737: movups [rbp+0x224],xmm0 ; 0x661c73e: movups [rbp+0x234],xmm0
    *reinterpret_cast<uint64_t*>(stk + 0x224) = 0;
    *reinterpret_cast<uint64_t*>(stk + 0x22c) = 0;
    *reinterpret_cast<uint64_t*>(stk + 0x234) = 0;
    *reinterpret_cast<uint64_t*>(stk + 0x23c) = 0;
    // 0x661c745: mov dword ptr [rbp+0x244],0
    *reinterpret_cast<uint32_t*>(stk + 0x244) = 0;
    // 0x661c74f: mov rbx,[rbp+0x140]
    rbx = *reinterpret_cast<uintptr_t*>(stk + 0x140);
    // 0x661c756: cmp qword ptr [rbp+0x148],0x10 ; 0x661c75e: jb 0x661C7EA
    if (*reinterpret_cast<uint64_t*>(stk + 0x148) < 0x10) { goto loc_661C7EA; }
    // 0x661c764: mov r14,[rbp+0x130]
    r14 = *reinterpret_cast<uintptr_t*>(stk + 0x130);
    // 0x661c76b: jmp 0x661C7F1
    goto loc_661C7F1;

loc_661C770:
    // ===== 0x661c770 : small string copy path =====
    // 0x661c770: lea r14,[rbp+0x130]
    r14 = reinterpret_cast<uintptr_t>(stk + 0x130);

loc_661C777:
    // ===== 0x661c777 : string store =====
    // 0x661c777: test rbx,rbx ; 0x661c77a: js 0x661DC80 (outside chunk - cold tail)
    if ((int64_t)rbx < 0) { goto loc_661DC80; }
    // 0x661c780: lea r15,[rbp+0x228]
    r15 = reinterpret_cast<uintptr_t>(stk + 0x228);
    // 0x661c787: cmp rbx,0xF ; 0x661c78b: ja short 0x661C7AC
    if (rbx > 0xF) { goto loc_661C7AC; }
    // 0x661c78d: mov [rbp+0x238],rbx
    *reinterpret_cast<uint64_t*>(stk + 0x238) = rbx;
    // 0x661c794: mov qword ptr [rbp+0x240],0xF
    *reinterpret_cast<uint64_t*>(stk + 0x240) = 0xF;
    // 0x661c79f: movups xmm0,[r14] ; 0x661c7a3: movups [r15],xmm0
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(r15)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(r14));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(r15) + 8) = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(r14) + 8);
    // 0x661c7a7: jmp 0x661C894
    goto loc_661C894;

loc_661C7AC:
    // ===== 0x661c7ac : large string allocation =====
    // 0x661c7ac: mov rax,rbx ; 0x661c7af: or rax,0xF
    rax = rbx | 0xF;
    // 0x661c7b3: cmp rax,0x17 ; 0x661c7b7: mov esi,0x16 ; 0x661c7bc: cmovae rsi,rax
    if (rax >= 0x17) rsi_tmp = rax;
    // 0x661c7c0: cmp rax,0xFFF ; 0x661c7c6: jb 0x661C864
    if (rax < 0xFFF) { goto loc_661C864; }
    // 0x661c7cc: lea rcx,[rsi+0x28]
    rcx = rsi_tmp + 0x28;
    // 0x661c7d0: call 0x392920
    rax = reinterpret_cast<uintptr_t>(sub_392920(rcx));
    // 0x661c7d5: nop
    // 0x661c7d6: mov rcx,rax ; 0x661c7d9: add rax,0x27 ; 0x661c7dd: and rax,0xFFFFFFFFFFFFFFE0
    rcx = rax;
    rax = (rax + 0x27) & 0xFFFFFFFFFFFFFFE0ULL;
    // 0x661c7e1: mov [rax-8],rcx
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rax) - 8) = rcx;
    // 0x661c7e5: jmp 0x661C86E
    goto loc_661C86E;

loc_661C864:
    // ===== 0x661c864 : small allocation =====
    // 0x661c864: lea rcx,[rsi+1]
    rcx = rsi_tmp + 1;
    // 0x661c868: call 0x392920
    rax = reinterpret_cast<uintptr_t>(sub_392920(rcx));

loc_661C86E:
    // ===== 0x661c86e : store string result =====
    // 0x661c86e: mov [rbp+0x228],rax
    *reinterpret_cast<uint64_t*>(stk + 0x228) = rax;
    // 0x661c875: mov [rbp+0x238],rbx
    *reinterpret_cast<uint64_t*>(stk + 0x238) = rbx;
    // 0x661c87c: mov [rbp+0x240],rsi
    *reinterpret_cast<uint64_t*>(stk + 0x240) = rsi_tmp;
    // 0x661c883: inc rbx
    rbx += 1;
    // 0x661c886: mov rcx,rax ; 0x661c889: mov rdx,r14 ; 0x661c88c: mov r8,rbx
    rcx = rax;
    rdx = r14;
    r8 = rbx;
    // 0x661c88f: call 0xEEC6EC0
    sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);

loc_661C894:
    // ===== 0x661c894 : null-terminated string check =====
    // 0x661c894: cmp byte ptr [rdi+0x240],0
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rdi) + 0x240) == 0) { goto loc_661C955; }

loc_661DB13:
loc_661DA04:
loc_661DA14:
loc_661DA24:
loc_661DB44:
loc_661DC14:
loc_661DC4A:
loc_661D68D:
loc_661D8E1:
loc_661DC80:
loc_661C7EA:
    r14 = reinterpret_cast<uintptr_t>(stk + 0x130);
    goto loc_661C7F1;
loc_661C7F1:
loc_661C955:
    // ===== 0x661c955 : zero [rbp+0x250] + allocation 0x30 =====
    *reinterpret_cast<uint64_t*>(stk + 0x250) = 0;
    *reinterpret_cast<uint64_t*>(stk + 0x258) = 0;
    {
        void* obj = ::native::gameData<void*>(0x1233E1A8);
        auto fn = reinterpret_cast<void*(*)(void*, void*)>((*reinterpret_cast<void***>(obj))[1]);
        void* alloc_rdx = reinterpret_cast<void*>(0x30);
        rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(*)(void*, void*)>(fn)(obj, alloc_rdx));
    }
    rsi = rax;
    if (rax == 0) { goto loc_661DB5E; }
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rsi) + 8) = 0x100000001ULL;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rsi)) = 0xF276AC0ULL;
    *reinterpret_cast<uintptr_t*>(stk + 0x218) = rsi + 0x10;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rsi) + 0x10) = 0;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rsi) + 0x18) = 0;
    *reinterpret_cast<uintptr_t*>(stk + 0x210) = rsi;
    reinterpret_cast<uint8_t*>(rsi)[0x20] = 0;
    {
        void* obj = ::native::gameData<void*>(0x1233E1A8);
        auto fn = reinterpret_cast<void*(*)(void*, void*)>((*reinterpret_cast<void***>(obj))[1]);
        void* alloc_rdx = reinterpret_cast<void*>(0xC);
        rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(*)(void*, void*)>(fn)(obj, alloc_rdx));
    }
    rbx = rax;
    if (rax == 0) { goto loc_661DB6E; }
    *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(rbx)) = 0xFFFF;
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rbx) + 8) = 0;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(*reinterpret_cast<uintptr_t*>(stk + 0x210)) + 0x28) = rbx;
    *reinterpret_cast<uintptr_t*>(stk + 0x250) = *reinterpret_cast<uintptr_t*>(stk + 0x218);
    rbx = *reinterpret_cast<uintptr_t*>(stk + 0x258);
    *reinterpret_cast<uintptr_t*>(stk + 0x258) = rax;
    if (rbx == 0) { goto loc_661ca48; }
    if ((*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rbx) + 8)) -= 1) { goto loc_661ca48; }
    rcx = rbx;
    {
        void* obj = ::native::gameData<void*>(0x1233E1A8);
        auto fn = reinterpret_cast<void*(*)(void*, void*)>((*reinterpret_cast<void***>(obj))[1]);
        rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(*)(void*, void*)>(fn)(obj, reinterpret_cast<void*>(rcx)));
    }
    if ((*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rbx) + 0xC)) -= 1) { goto loc_661ca48; }
    rcx = rbx;
    {
        void* obj = ::native::gameData<void*>(0x1233E1A8);
        auto fn = reinterpret_cast<void*(*)(void*, void*)>((*reinterpret_cast<void***>(obj))[1]);
        rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(*)(void*, void*)>(fn)(obj, reinterpret_cast<void*>(rcx)));
    }
loc_661ca48:
    {
        void* obj = ::native::gameData<void*>(0x1233E1A8);
        auto fn = reinterpret_cast<void*(*)(void*, void*)>((*reinterpret_cast<void***>(obj))[1]);
        void* alloc_rdx = reinterpret_cast<void*>(0xA8);
        rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(*)(void*, void*)>(fn)(obj, alloc_rdx));
    }
    rbx = rax;
    if (rax == 0) { goto loc_661DB8E; }
loc_661ca6e:
    rsi = rdi + 0x228;
    *reinterpret_cast<uintptr_t*>(stk + 0x1C0) = 0xF2BED30ULL;
    *reinterpret_cast<uintptr_t*>(stk + 0x1C8) = *reinterpret_cast<uintptr_t*>(stk + 0x220);
    *reinterpret_cast<uint64_t*>(stk + 0x1D0) = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(r15));
    *reinterpret_cast<uint64_t*>(stk + 0x1D8) = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(r15) + 8);
    *reinterpret_cast<uint64_t*>(stk + 0x1E0) = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(r15) + 0x10);
    *reinterpret_cast<uint64_t*>(stk + 0x1E8) = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(r15) + 0x18);
    *reinterpret_cast<uint64_t*>(stk + 0x238) = 0;
    *reinterpret_cast<uint64_t*>(stk + 0x240) = 0xF;
    reinterpret_cast<uint8_t*>(stk + 0x228)[0] = 0;
    r14 = *reinterpret_cast<uintptr_t*>(stk + 0x258);
    if (r14 == 0) { goto loc_661D4B6; }
    rax = *reinterpret_cast<uintptr_t*>(stk + 0x250);
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(r14) + 0xC) += 1;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rbx)) = 0xF276AE0ULL;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rbx) + 8) = rax;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rbx) + 0x10) = r14;
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(r14) + 0xC) += 1;
    rax = *reinterpret_cast<uintptr_t*>(stk + 0x1C0);
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rbx) + 0x18) = 0;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rbx) + 0x20) = 0;
    if (rax == 0) { goto loc_661D51C; }
    rdx = rbx + 0x18;
    goto loc_661D4D2;
loc_661cb1e:
    rdx = rbx | 0xF;
    rsi_tmp = 0x16;
    if (rdx >= 0x17) { rsi_tmp = rdx; }
    if (rdx < 0xFFF) { goto loc_661CE92; }
    r15 = rsi_tmp + 0x28;
    rdx = r15;
    {
        void* obj = ::native::gameData<void*>(0x1233E1A8);
        auto fn = reinterpret_cast<void*(*)(void*, void*)>((*reinterpret_cast<void***>(obj))[1]);
        rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(*)(void*, void*)>(fn)(obj, reinterpret_cast<void*>(rdx)));
    }
    r14 = rax;
    if (rax == 0) { goto loc_661DBC4; }
    {
        uintptr_t alloc = r14;
        r14 = (r14 + 0x27) & 0xFFFFFFFFFFFFFFE0ULL;
        *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(r14) - 8) = alloc;
    }
    goto loc_661CEAC;
loc_661cb7b:
    rcx = rsi_tmp + 1;
    rax = reinterpret_cast<uintptr_t>(sub_392920(rcx));
loc_661cb85:
    *reinterpret_cast<uintptr_t*>(stk + 0x228) = rax;
    *reinterpret_cast<uintptr_t*>(stk + 0x238) = rbx;
    *reinterpret_cast<uintptr_t*>(stk + 0x240) = rsi_tmp;
    rbx += 1;
    rcx = rax;
    rdx = r14;
    r8 = rbx;
    sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);
loc_661cbab:
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rdi) + 0x240) == 0) { goto loc_661CC6C; }
    *reinterpret_cast<uintptr_t*>(stk + 0x1C8) = 0;
    {
        void* obj = ::native::gameData<void*>(0x1233E1A8);
        auto fn = reinterpret_cast<void*(*)(void*, void*)>((*reinterpret_cast<void***>(obj))[1]);
        void* alloc_rdx = reinterpret_cast<void*>(0x20);
        rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(*)(void*, void*)>(fn)(obj, alloc_rdx));
    }
    rdi = rax;
    if (rax == 0) { goto loc_661DB34; }
loc_661cbe9:
    *reinterpret_cast<uintptr_t*>(stk + 0x1C0) = rdi;
    *reinterpret_cast<uint64_t*>(stk + 0x1D0) = 0x13;
    *reinterpret_cast<uint64_t*>(stk + 0x1D8) = 0x1F;
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rdi) + 0xF) = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(0xF58B3C5));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rdi)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(0xF58B3B6));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rdi) + 8) = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(0xF58B3B6) + 8);
    reinterpret_cast<uint8_t*>(rdi)[0x13] = 0;
    rcx = 0x12591968ULL;
    rdx = 0x1287EBE0ULL;
    rdi = reinterpret_cast<uintptr_t>(sub_eec6e70(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)));
    *reinterpret_cast<uint64_t*>(stk + 0x150) = 0;
    *reinterpret_cast<uint64_t*>(stk + 0x158) = 0;
    rcx = rdi;
    rax = reinterpret_cast<uintptr_t>(sub_eec7570(reinterpret_cast<void*>(rcx)));
    if ((int64_t)rax < 0) { goto loc_661DC92; }
    rbx = rax;
    if (rax >= 0x10) { goto loc_661CE35; }
    r14 = reinterpret_cast<uintptr_t>(stk + 0x150);
    rsi = 0xF;
    goto loc_661D1C5;
loc_661CC6C:
    *reinterpret_cast<uint64_t*>(stk + 0x250) = 0;
    *reinterpret_cast<uint64_t*>(stk + 0x258) = 0;
    {
        void* obj = ::native::gameData<void*>(0x1233E1A8);
        auto fn = reinterpret_cast<void*(*)(void*, void*)>((*reinterpret_cast<void***>(obj))[1]);
        void* alloc_rdx = reinterpret_cast<void*>(0x30);
        rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(*)(void*, void*)>(fn)(obj, alloc_rdx));
    }
    rsi = rax;
    if (rax == 0) { goto loc_661DB7E; }
loc_661CC9C:
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rsi) + 8) = 0x100000001ULL;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rsi)) = 0xF276AC0ULL;
    *reinterpret_cast<uintptr_t*>(stk + 0x218) = rsi + 0x10;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rsi) + 0x10) = 0;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rsi) + 0x18) = 0;
    *reinterpret_cast<uintptr_t*>(stk + 0x210) = rsi;
    reinterpret_cast<uint8_t*>(rsi)[0x20] = 0;
    {
        void* obj = ::native::gameData<void*>(0x1233E1A8);
        auto fn = reinterpret_cast<void*(*)(void*, void*)>((*reinterpret_cast<void***>(obj))[1]);
        void* alloc_rdx = reinterpret_cast<void*>(0xC);
        rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(*)(void*, void*)>(fn)(obj, alloc_rdx));
    }
    rbx = rax;
    if (rax == 0) { goto loc_661DB9E; }
loc_661CCFA:
    *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(rbx)) = 0xFFFF;
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rbx) + 8) = 0;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(*reinterpret_cast<uintptr_t*>(stk + 0x210)) + 0x28) = rbx;
    *reinterpret_cast<uintptr_t*>(stk + 0x250) = *reinterpret_cast<uintptr_t*>(stk + 0x218);
    rbx = *reinterpret_cast<uintptr_t*>(stk + 0x258);
    *reinterpret_cast<uintptr_t*>(stk + 0x258) = rax;
    if (rbx == 0) { goto loc_661cd5f; }
    if ((*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rbx) + 8)) -= 1) { goto loc_661cd5f; }
    rcx = rbx;
    {
        void* obj = ::native::gameData<void*>(0x1233E1A8);
        auto fn = reinterpret_cast<void*(*)(void*, void*)>((*reinterpret_cast<void***>(obj))[1]);
        rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(*)(void*, void*)>(fn)(obj, reinterpret_cast<void*>(rcx)));
    }
    if ((*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rbx) + 0xC)) -= 1) { goto loc_661cd5f; }
    rcx = rbx;
    {
        void* obj = ::native::gameData<void*>(0x1233E1A8);
        auto fn = reinterpret_cast<void*(*)(void*, void*)>((*reinterpret_cast<void***>(obj))[1]);
        rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(*)(void*, void*)>(fn)(obj, reinterpret_cast<void*>(rcx)));
    }
loc_661cd5f:
    {
        void* obj = ::native::gameData<void*>(0x1233E1A8);
        auto fn = reinterpret_cast<void*(*)(void*, void*)>((*reinterpret_cast<void***>(obj))[1]);
        void* alloc_rdx = reinterpret_cast<void*>(0xA8);
        rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(*)(void*, void*)>(fn)(obj, alloc_rdx));
    }
    rbx = rax;
    if (rax == 0) { goto loc_661DBAE; }
loc_661cd85:
    rsi = rdi + 0x228;
    *reinterpret_cast<uintptr_t*>(stk + 0x1C0) = 0xF2BED48ULL;
    *reinterpret_cast<uintptr_t*>(stk + 0x1C8) = *reinterpret_cast<uintptr_t*>(stk + 0x220);
    *reinterpret_cast<uint64_t*>(stk + 0x1D0) = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(r15));
    *reinterpret_cast<uint64_t*>(stk + 0x1D8) = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(r15) + 8);
    *reinterpret_cast<uint64_t*>(stk + 0x1E0) = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(r15) + 0x10);
    *reinterpret_cast<uint64_t*>(stk + 0x1E8) = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(r15) + 0x18);
    *reinterpret_cast<uint64_t*>(stk + 0x238) = 0;
    *reinterpret_cast<uint64_t*>(stk + 0x240) = 0xF;
    reinterpret_cast<uint8_t*>(stk + 0x228)[0] = 0;
    r14 = *reinterpret_cast<uintptr_t*>(stk + 0x258);
    rcx = 0xF276AE0ULL;
    if (r14 == 0) { goto loc_661D4EB; }
    rax = *reinterpret_cast<uintptr_t*>(stk + 0x250);
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(r14) + 0xC) += 1;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rbx)) = rcx;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rbx) + 8) = rax;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rbx) + 0x10) = r14;
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(r14) + 0xC) += 1;
    rax = *reinterpret_cast<uintptr_t*>(stk + 0x1C0);
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rbx) + 0x18) = 0;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rbx) + 0x20) = 0;
    if (rax == 0) { goto loc_661D770; }
    rdx = rbx + 0x18;
    goto loc_661D500;
loc_661CE35:
    rdx = rbx | 0xF;
    rsi_tmp = 0x16;
    if (rdx >= 0x17) { rsi_tmp = rdx; }
    if (rdx < 0xFFF) { goto loc_661D1A4; }
    r15 = rsi_tmp + 0x28;
    rdx = r15;
    {
        void* obj = ::native::gameData<void*>(0x1233E1A8);
        auto fn = reinterpret_cast<void*(*)(void*, void*)>((*reinterpret_cast<void***>(obj))[1]);
        rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(*)(void*, void*)>(fn)(obj, reinterpret_cast<void*>(rdx)));
    }
    r14 = rax;
    if (rax == 0) { goto loc_661DBE3; }
    {
        uintptr_t alloc = r14;
        r14 = (r14 + 0x27) & 0xFFFFFFFFFFFFFFE0ULL;
        *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(r14) - 8) = alloc;
    }
    goto loc_661D1BE;

loc_661CE92:
    r15 = rsi_tmp + 1;
    rdx = r15;
    {
        void* obj = ::native::gameData<void*>(0x1233E1A8);
        auto fn = reinterpret_cast<void*(*)(void*, void*)>((*reinterpret_cast<void***>(obj))[1]);
        rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(*)(void*, void*)>(fn)(obj, reinterpret_cast<void*>(rdx)));
    }
    r14 = rax;
loc_661CEAC:
    *reinterpret_cast<uintptr_t*>(stk + 0x150) = r14;
loc_661CEB3:
    *reinterpret_cast<uintptr_t*>(stk + 0x160) = rbx;
    *reinterpret_cast<uintptr_t*>(stk + 0x168) = rsi_tmp;
    rcx = r14;
    rdx = rdi;
    r8 = rbx;
    sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);
    reinterpret_cast<uint8_t*>(r14)[rbx] = 0;
    *reinterpret_cast<uint64_t*>(stk + 0x100) = 0;
    *reinterpret_cast<uint64_t*>(stk + 0x108) = 0;
    *reinterpret_cast<uint64_t*>(stk + 0x110) = 1;
    *reinterpret_cast<uint64_t*>(stk + 0x118) = 0xF;
    reinterpret_cast<uint8_t*>(stk + 0x100)[0] = 0x3C;
    rdi = reinterpret_cast<uintptr_t>(stk + 0x1A0);
    r8 = reinterpret_cast<uintptr_t>(stk + 0x100);
    r9 = reinterpret_cast<uintptr_t>(stk + 0x150);
    rcx = rdi;
    sub_11d1f0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    rax = *reinterpret_cast<uintptr_t*>(stk + 0x1B0);
    rcx = *reinterpret_cast<uintptr_t*>(stk + 0x1B8);
    rdx = rcx - rax;
    if (rdx >= 2) { goto loc_661cf5a; }
    rcx = reinterpret_cast<uintptr_t>(stk + 0x1A0);
    rdx = 2;
    r9 = 0xF8407B6ULL;
    rax = reinterpret_cast<uintptr_t>(sub_a0850(reinterpret_cast<void*>(rcx), 2, reinterpret_cast<void*>(r9), nullptr, nullptr));
    rdi = rax;
    goto loc_661cf80;
loc_661cf5a:
    rdx = rax + 2;
    *reinterpret_cast<uintptr_t*>(stk + 0x1B0) = rdx;
    rdx = rdi;
    if (rcx < 0x10) { goto loc_661cf75; }
    rdx = *reinterpret_cast<uintptr_t*>(stk + 0x1A0);
loc_661cf75:
    *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(rdx) + rax) = 0x203E;
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rdx) + rax + 2) = 0;
loc_661cf80:
    *reinterpret_cast<uint64_t*>(stk + 0x250) = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rdi));
    *reinterpret_cast<uint64_t*>(stk + 0x258) = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rdi) + 8);
    *reinterpret_cast<uint64_t*>(stk + 0x260) = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rdi) + 0x10);
    *reinterpret_cast<uint64_t*>(stk + 0x268) = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rdi) + 0x18);
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rdi) + 0x10) = 0;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rdi) + 0x18) = 0xF;
    reinterpret_cast<uint8_t*>(rdi)[0] = 0;
    rcx = reinterpret_cast<uintptr_t>(stk + 0x80);
    r8 = reinterpret_cast<uintptr_t>(stk + 0x250);
    r9 = reinterpret_cast<uintptr_t>(stk + 0x1C0);
    sub_11d1f0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    rax = *reinterpret_cast<uintptr_t*>(stk + 0x268);
    if (rax < 0x10) { goto loc_661d008; }
    rcx = *reinterpret_cast<uintptr_t*>(stk + 0x250);
    rdx = rax + 1;
    if (rdx < 0x1000) { goto loc_661d003; }
    r8 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rcx) - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) { goto loc_661DB44; }
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

loc_661d003:
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

loc_661d008:
    *reinterpret_cast<uint64_t*>(stk + 0x260) = 0;
    *reinterpret_cast<uint64_t*>(stk + 0x268) = 0xF;
    reinterpret_cast<uint8_t*>(stk + 0x250)[0] = 0;
    rax = *reinterpret_cast<uintptr_t*>(stk + 0x1B8);
    if (rax < 0x10) { goto loc_661d06a; }
    rcx = *reinterpret_cast<uintptr_t*>(stk + 0x1A0);
    rdx = rax + 1;
    if (rdx < 0x1000) { goto loc_661d065; }
    r8 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rcx) - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) { goto loc_661DB44; }
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

loc_661d065:
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

loc_661d06a:
    *reinterpret_cast<uintptr_t*>(stk + 0x1B0) = 0;
    *reinterpret_cast<uint64_t*>(stk + 0x1B8) = 0xF;
    reinterpret_cast<uint8_t*>(stk + 0x1A0)[0] = 0;
    rax = *reinterpret_cast<uint64_t*>(stk + 0x118);
    if (rax < 0x10) { goto loc_661d0cc; }
    rcx = *reinterpret_cast<uintptr_t*>(stk + 0x100);
    rdx = rax + 1;
    if (rdx < 0x1000) { goto loc_661d0c7; }
    r8 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rcx) - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) { goto loc_661DB44; }
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

loc_661d0c7:
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

loc_661d0cc:
    rax = *reinterpret_cast<uintptr_t*>(stk + 0x168);
    if (rax < 0x10) { goto loc_661d111; }
    rcx = *reinterpret_cast<uintptr_t*>(stk + 0x150);
    rdx = rax + 1;
    if (rdx < 0x1000) { goto loc_661d10c; }
    r8 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rcx) - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) { goto loc_661DB44; }
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

loc_661d10c:
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

loc_661d111:
    rax = *reinterpret_cast<uint64_t*>(stk + 0x1D8);
    if (rax < 0x10) { goto loc_661d156; }
    rcx = *reinterpret_cast<uintptr_t*>(stk + 0x1C0);
    rdx = rax + 1;
    if (rdx < 0x1000) { goto loc_661d151; }
    r8 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rcx) - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) { goto loc_661DB44; }
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

loc_661d151:
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

loc_661d156:
    rax = *reinterpret_cast<uint64_t*>(stk + 0x98);
    if (rax < 0x10) { goto loc_661d19b; }
    rcx = *reinterpret_cast<uintptr_t*>(stk + 0x80);
    rdx = rax + 1;
    if (rdx < 0x1000) { goto loc_661d196; }
    r8 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rcx) - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) { goto loc_661DB44; }
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

loc_661d196:
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

loc_661d19b:
    rsi = 0;
loc_661d19d:
    rax = 0;
    goto loc_661d602;

loc_661d1a4:
    r15 = rsi + 1;
    rdx = r15;
    {
        void* obj = ::native::gameData<void*>(0x1233E1A8);
        auto fn = reinterpret_cast<void*(*)(void*, void*)>((*reinterpret_cast<void***>(obj))[1]);
        rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(*)(void*, void*)>(fn)(obj, reinterpret_cast<void*>(rdx)));
    }
    r14 = rax;
    if (rax == 0) { goto loc_661DBF1; }
loc_661d1be:
    *reinterpret_cast<uintptr_t*>(stk + 0x150) = r14;
loc_661d1c5:
    *reinterpret_cast<uintptr_t*>(stk + 0x160) = rbx;
    *reinterpret_cast<uintptr_t*>(stk + 0x168) = rsi;
    rcx = r14;
    rdx = rdi;
    r8 = rbx;
    sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);
    reinterpret_cast<uint8_t*>(r14)[rbx] = 0;
    *reinterpret_cast<uint64_t*>(stk + 0x100) = 0;
    *reinterpret_cast<uint64_t*>(stk + 0x108) = 0;
    *reinterpret_cast<uint64_t*>(stk + 0x110) = 1;
    *reinterpret_cast<uint64_t*>(stk + 0x118) = 0xF;
    reinterpret_cast<uint8_t*>(stk + 0x100)[0] = 0x3C;
    rdi = reinterpret_cast<uintptr_t>(stk + 0x1A0);
    r8 = reinterpret_cast<uintptr_t>(stk + 0x100);
    r9 = reinterpret_cast<uintptr_t>(stk + 0x150);
    rcx = rdi;
    sub_11d1f0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    rax = *reinterpret_cast<uintptr_t*>(stk + 0x1B0);
    rcx = *reinterpret_cast<uintptr_t*>(stk + 0x1B8);
    rdx = rcx - rax;
    if (rdx >= 2) { goto loc_661d26c; }
    *reinterpret_cast<uint64_t*>(stk + 0x20) = 2;
    r9 = 0xF8407B6ULL;
    rcx = reinterpret_cast<uintptr_t>(stk + 0x1A0);
    rdx = 2;
    rax = reinterpret_cast<uintptr_t>(sub_a0850(reinterpret_cast<void*>(rcx), 2, reinterpret_cast<void*>(r9), nullptr, nullptr));
    rdi = rax;
    goto loc_661d292;
loc_661d26c:
    rdx = rax + 2;
    *reinterpret_cast<uintptr_t*>(stk + 0x1B0) = rdx;
    rdx = rdi;
    if (rcx < 0x10) { goto loc_661d287; }
    rdx = *reinterpret_cast<uintptr_t*>(stk + 0x1A0);
loc_661d287:
    *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(rdx) + rax) = 0x203E;
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rdx) + rax + 2) = 0;
loc_661d292:
    *reinterpret_cast<uint64_t*>(stk + 0x250) = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rdi));
    *reinterpret_cast<uint64_t*>(stk + 0x258) = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rdi) + 8);
    *reinterpret_cast<uint64_t*>(stk + 0x260) = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rdi) + 0x10);
    *reinterpret_cast<uint64_t*>(stk + 0x268) = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rdi) + 0x18);
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rdi) + 0x10) = 0;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rdi) + 0x18) = 0xF;
    reinterpret_cast<uint8_t*>(rdi)[0] = 0;
    rcx = reinterpret_cast<uintptr_t>(stk + 0x80);
    r8 = reinterpret_cast<uintptr_t>(stk + 0x250);
    r9 = reinterpret_cast<uintptr_t>(stk + 0x1C0);
    sub_11d1f0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    rax = *reinterpret_cast<uintptr_t*>(stk + 0x268);
    if (rax < 0x10) { goto loc_661d31a; }
    rcx = *reinterpret_cast<uintptr_t*>(stk + 0x250);
    rdx = rax + 1;
    if (rdx < 0x1000) { goto loc_661d315; }
    r8 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rcx) - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) { goto loc_661DB44; }
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

loc_661d315:
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

loc_661d31a:
    *reinterpret_cast<uint64_t*>(stk + 0x260) = 0;
    *reinterpret_cast<uint64_t*>(stk + 0x268) = 0xF;
    reinterpret_cast<uint8_t*>(stk + 0x250)[0] = 0;
    rax = *reinterpret_cast<uintptr_t*>(stk + 0x1B8);
    if (rax < 0x10) { goto loc_661d37c; }
    rcx = *reinterpret_cast<uintptr_t*>(stk + 0x1A0);
    rdx = rax + 1;
    if (rdx < 0x1000) { goto loc_661d377; }
    r8 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rcx) - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) { goto loc_661DB44; }
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

loc_661d377:
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

loc_661d37c:
    *reinterpret_cast<uintptr_t*>(stk + 0x1B0) = 0;
    *reinterpret_cast<uint64_t*>(stk + 0x1B8) = 0xF;
    reinterpret_cast<uint8_t*>(stk + 0x1A0)[0] = 0;
    rax = *reinterpret_cast<uint64_t*>(stk + 0x118);
    if (rax < 0x10) { goto loc_661d3de; }
    rcx = *reinterpret_cast<uintptr_t*>(stk + 0x100);
    rdx = rax + 1;
    if (rdx < 0x1000) { goto loc_661d3d9; }
    r8 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rcx) - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) { goto loc_661DB44; }
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

loc_661d3d9:
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

loc_661d3de:
    rax = *reinterpret_cast<uintptr_t*>(stk + 0x168);
    if (rax < 0x10) { goto loc_661d423; }
    rcx = *reinterpret_cast<uintptr_t*>(stk + 0x150);
    rdx = rax + 1;
    if (rdx < 0x1000) { goto loc_661d41e; }
    r8 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rcx) - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) { goto loc_661DB44; }
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

loc_661d41e:
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

loc_661d423:
    rax = *reinterpret_cast<uint64_t*>(stk + 0x1D8);
    if (rax < 0x10) { goto loc_661d468; }
    rcx = *reinterpret_cast<uintptr_t*>(stk + 0x1C0);
    rdx = rax + 1;
    if (rdx < 0x1000) { goto loc_661d463; }
    r8 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rcx) - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) { goto loc_661DB44; }
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

loc_661d463:
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

loc_661d468:
    rax = *reinterpret_cast<uint64_t*>(stk + 0x98);
    if (rax < 0x10) { goto loc_661d4ad; }
    rcx = *reinterpret_cast<uintptr_t*>(stk + 0x80);
    rdx = rax + 1;
    if (rdx < 0x1000) { goto loc_661d4a8; }
    r8 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rcx) - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) { goto loc_661DB44; }
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

loc_661d4a8:
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

loc_661d4ad:
    rsi = 0;
loc_661d4af:
    rax = 0;
    goto loc_661d856;

// ---- Chunk-exit labels (targets outside 0x661be6c..0x661d662, handled by other chunks) ----
loc_661DB5E:
loc_661DB6E:
loc_661DB8E:
loc_661DBC4:
loc_661DB34:
loc_661DC92:
loc_661DB7E:
loc_661DB9E:
loc_661DBAE:
loc_661D770:
loc_661DBE3:
loc_661DBF1:
loc_661d856:
    return;

// ---- Within-chunk labels (targets inside 0x661be6c..0x661d662) ----
loc_661D4B6:
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rbx)) = 0xF276AE0ULL;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rbx) + 8) = 0;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rbx) + 0x10) = 0;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rbx) + 0x18) = 0;
    goto loc_661D4D2;
loc_661D51C:
    eax32 = 0;
    goto loc_661d51e;
loc_661D4D2:
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rax));
    rcx = reinterpret_cast<uintptr_t>(stk + 0x1C0);
    {
        void* obj = ::native::gameData<void*>(0x1233E1A8);
        auto fn = reinterpret_cast<void*(*)(void*, void*)>((*reinterpret_cast<void***>(obj))[1]);
        rax = reinterpret_cast<uintptr_t>(fn(obj, reinterpret_cast<void*>(rcx)));
    }
    rax = *reinterpret_cast<uintptr_t*>(stk + 0x1C0);
    goto loc_661d51e;
loc_661D1C5:
    *reinterpret_cast<uintptr_t*>(stk + 0x160) = rbx;
    *reinterpret_cast<uintptr_t*>(stk + 0x168) = rsi;
    rcx = r14;
    rdx = rdi;
    r8 = rbx;
    sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);
    reinterpret_cast<uint8_t*>(r14)[rbx] = 0;
    *reinterpret_cast<uint64_t*>(stk + 0x100) = 0;
    *reinterpret_cast<uint64_t*>(stk + 0x108) = 0;
    *reinterpret_cast<uint64_t*>(stk + 0x110) = 1;
    *reinterpret_cast<uint64_t*>(stk + 0x118) = 0xF;
    reinterpret_cast<uint8_t*>(stk + 0x100)[0] = 0x3C;
    rdi = reinterpret_cast<uintptr_t>(stk + 0x1A0);
    r8 = reinterpret_cast<uintptr_t>(stk + 0x100);
    r9 = reinterpret_cast<uintptr_t>(stk + 0x150);
    rcx = rdi;
    sub_11d1f0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    rax = *reinterpret_cast<uintptr_t*>(stk + 0x1B0);
    rcx = *reinterpret_cast<uintptr_t*>(stk + 0x1B8);
    rdx = rcx - rax;
    if (rdx >= 2) { goto loc_661d26c; }
    *reinterpret_cast<uint64_t*>(stk + 0x20) = 2;
    r9 = 0xF8407B6ULL;
    rcx = reinterpret_cast<uintptr_t>(stk + 0x1A0);
    rdx = 2;
    rax = reinterpret_cast<uintptr_t>(sub_a0850(reinterpret_cast<void*>(rcx), 2, reinterpret_cast<void*>(r9), nullptr, nullptr));
    rdi = rax;
    goto loc_661d292;
loc_661D4EB:
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rbx)) = rcx;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rbx) + 8) = 0;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rbx) + 0x10) = 0;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rbx) + 0x18) = 0;
    goto loc_661D500;
loc_661D500:
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rax));
    rcx = reinterpret_cast<uintptr_t>(stk + 0x1C0);
    {
        void* obj = ::native::gameData<void*>(0x1233E1A8);
        auto fn = reinterpret_cast<void*(*)(void*, void*)>((*reinterpret_cast<void***>(obj))[1]);
        rax = reinterpret_cast<uintptr_t>(fn(obj, reinterpret_cast<void*>(rcx)));
    }
    rax = *reinterpret_cast<uintptr_t*>(stk + 0x1C0);
    goto loc_661D772;
loc_661D1A4:
    r15 = rsi + 1;
    rdx = r15;
    {
        void* obj = ::native::gameData<void*>(0x1233E1A8);
        auto fn = reinterpret_cast<void*(*)(void*, void*)>((*reinterpret_cast<void***>(obj))[1]);
        rax = reinterpret_cast<uintptr_t>(fn(obj, reinterpret_cast<void*>(rdx)));
    }
    r14 = rax;
    if (rax == 0) { goto loc_661DBF1; }
    goto loc_661D1BE;
loc_661D1BE:
    *reinterpret_cast<uintptr_t*>(stk + 0x150) = r14;
    goto loc_661D1C5;
loc_661d602:
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(r12) + 0x10) = rsi;
    rdi = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(r12) + 0x18);
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(r12) + 0x18) = rax;
    if (rdi == 0) { goto loc_661D641; }
    if ((*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rdi) + 8)) -= 1) { goto loc_661D641; }
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rdi));
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rax));
    rcx = rdi;
    {
        void* obj = ::native::gameData<void*>(0x1233E1A8);
        auto fn = reinterpret_cast<void*(*)(void*, void*)>((*reinterpret_cast<void***>(obj))[1]);
        rax = reinterpret_cast<uintptr_t>(fn(obj, reinterpret_cast<void*>(rcx)));
    }
    if ((*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rdi) + 0xC)) -= 1) { goto loc_661D641; }
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rdi));
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rax) + 8);
    rcx = rdi;
    {
        void* obj = ::native::gameData<void*>(0x1233E1A8);
        auto fn = reinterpret_cast<void*(*)(void*, void*)>((*reinterpret_cast<void***>(obj))[1]);
        rax = reinterpret_cast<uintptr_t>(fn(obj, reinterpret_cast<void*>(rcx)));
    }
    goto loc_661D641;

// ---- Remaining referenced labels (targets outside this chunk's defined flow) ----
loc_661d51e:
loc_661D772:
loc_661D641:
    return;

} // sub_661a770_c01_step

} // namespace framebuilder
} // namespace native


// ===== CHUNK 2: src/client/features/render/native/framebuilder/sub_661a770_c02.cpp =====
// LIFT 0x661a770 size 0x3529 1.26.62.01 BgfxFrameBuilder slot 15
// CHUNK 0x661d662..0x661dc80

#include "sub_661a770_c02.h"

#include <cstdint>
#include <cstring>

#include "client/features/render/native/Lift.h"

// Verbatim instruction quotes for liftcheck --range 0x661a770 0x661d662 0x661dc80
#if 0
0x661d662  mov r8,[rcx-8]
0x661d666  add rcx,0xFFFFFFFFFFFFFFF8
0x661d66a  sub rcx,r8
0x661d66d  cmp rcx,0x20
0x661d671  jae 0x661DB44
0x661d677  add rax,0x28
0x661d67b  mov rdx,rax
0x661d67e  mov rcx,r8
0x661d681  call 0xE935700
0x661d686  mov rdi,[rbp+0x188]
0x661d68d  lea rax,[rbp+0x180]
0x661d694  xorps xmm0,xmm0
0x661d697  movups [rax],xmm0
0x661d69a  test rdi,rdi
0x661d69d  mov rsi,[rbp+0x198]
0x661d6a4  je 0x661C333
0x661d6aa  lock dec dword ptr [rdi+8]
0x661d6ae  jne short 0x661D6D5
0x661d6b0  mov rax,[rdi]
0x661d6b3  mov rax,[rax]
0x661d6b6  mov rcx,rdi
0x661d6b9  call qword ptr [0xF99FFA0]
0x661d6bf  lock dec dword ptr [rdi+0xC]
0x661d6c3  jne short 0x661D6D5
0x661d6c5  mov rax,[rdi]
0x661d6c8  mov rax,[rax+8]
0x661d6cc  mov rcx,rdi
0x661d6cf  call qword ptr [0xF99FFA0]
0x661d6d5  mov rdi,[rbp+0x188]
0x661d6dc  mov qword ptr [rbp+0x190],0
0x661d6e7  test rdi,rdi
0x661d6ea  je 0x661C333
0x661d6f0  lock dec dword ptr [rdi+8]
0x661d6f4  jne 0x661C333
0x661d6fa  mov rax,[rdi]
0x661d6fd  mov rax,[rax]
0x661d700  mov rcx,rdi
0x661d703  call qword ptr [0xF99FFA0]
0x661d709  lock dec dword ptr [rdi+0xC]
0x661d70d  jne 0x661C333
0x661d713  mov rax,[rdi]
0x661d716  mov rax,[rax+8]
0x661d71a  mov rcx,rdi
0x661d71d  call qword ptr [0xF99FFA0]
0x661d723  jmp 0x661C333
0x661d728  mov rdi,[rbp+0x258]
0x661d72f  test rdi,rdi
0x661d732  je 0x661D19D
0x661d738  lock dec dword ptr [rdi+8]
0x661d73c  jne 0x661D19D
0x661d742  mov rax,[rdi]
0x661d745  mov rax,[rax]
0x661d748  mov rcx,rdi
0x661d74b  call qword ptr [0xF99FFA0]
0x661d751  lock dec dword ptr [rdi+0xC]
0x661d755  jne 0x661D19D
0x661d75b  mov rax,[rdi]
0x661d75e  mov rax,[rax+8]
0x661d762  mov rcx,rdi
0x661d765  call qword ptr [0xF99FFA0]
0x661d76b  jmp 0x661D19D
0x661d770  xor eax,eax
0x661d772  mov qword ptr [rbp+0x1C0],0
0x661d77d  mov [rbx+0x18],rax
0x661d781  xorps xmm0,xmm0
0x661d784  movups [rbx+0x58],xmm0
0x661d788  movups [rbx+0x68],xmm0
0x661d78c  movups [rbx+0x78],xmm0
0x661d790  mov qword ptr [rbx+0x88],0xF
0x661d79b  mov qword ptr [rbx+0x90],0
0x661d7a6  mov dword ptr [rbx+0x98],0
0x661d7b0  mov [rbx+0xA0],rsi
0x661d7b7  test r14,r14
0x661d7ba  je short 0x661D7D3
0x661d7bc  lock dec dword ptr [r14+0xC]
0x661d7c1  jne short 0x661D7D3
0x661d7c3  mov rax,[r14]
0x661d7c6  mov rax,[rax+8]
0x661d7ca  mov rcx,r14
0x661d7cd  call qword ptr [0xF99FFA0]
0x661d7d3  mov rax,[rbp+0x1C0]
0x661d7da  test rax,rax
0x661d7dd  je short 0x661D7F0
0x661d7df  mov rax,[rax+8]
0x661d7e3  lea rcx,[rbp+0x1C0]
0x661d7ea  call qword ptr [0xF99FFA0]
0x661d7f0  mov [rbp+0x1C0],rbx
0x661d7f7  lea rdx,[rbp+0x250]
0x661d7fe  mov rcx,rdi
0x661d801  call 0xA77BE0
0x661d806  nop
0x661d807  lea rdx,[rbp+0x250]
0x661d80e  lea r8,[rbp+0x1C0]
0x661d815  mov rcx,rdi
0x661d818  call 0x1771500
0x661d81d  nop
0x661d81e  mov rcx,[rbp+0x1C0]
0x661d825  test rcx,rcx
0x661d828  je short 0x661D83B
0x661d82a  mov rax,[rcx]
0x661d82d  mov rax,[rax]
0x661d830  mov edx,1
0x661d835  call qword ptr [0xF99FFA0]
0x661d83b  mov rsi,[rbp+0x250]
0x661d842  test rsi,rsi
0x661d845  je 0x661D97C
0x661d84b  mov byte ptr [rsi+0x10],1
0x661d84f  mov rax,[rbp+0x258]
0x661d856  mov [r12+0x38],rsi
0x661d85b  mov rdi,[r12+0x40]
0x661d860  mov [r12+0x40],rax
0x661d865  test rdi,rdi
0x661d868  je short 0x661D895
0x661d86a  lock dec dword ptr [rdi+8]
0x661d86e  jne short 0x661D895
0x661d870  mov rax,[rdi]
0x661d873  mov rax,[rax]
0x661d876  mov rcx,rdi
0x661d879  call qword ptr [0xF99FFA0]
0x661d87f  lock dec dword ptr [rdi+0xC]
0x661d883  jne short 0x661D895
0x661d885  mov rax,[rdi]
0x661d888  mov rax,[rax+8]
0x661d88c  mov rcx,rdi
0x661d88f  call qword ptr [0xF99FFA0]
0x661d895  mov rax,[rbp+0x240]
0x661d89c  cmp rax,0x10
0x661d8a0  jb short 0x661D8DA
0x661d8a2  mov rcx,[rbp+0x228]
0x661d8a9  lea rdx,[rax+1]
0x661d8ad  cmp rdx,0x1000
0x661d8b4  jb short 0x661D8D5
0x661d8b6  mov r8,[rcx-8]
0x661d8ba  add rcx,0xFFFFFFFFFFFFFFF8
0x661d8be  sub rcx,r8
0x661d8c1  cmp rcx,0x20
0x661d8c5  jae 0x661DB44
0x661d8cb  add rax,0x28
0x661d8cf  mov rdx,rax
0x661d8d2  mov rcx,r8
0x661d8d5  call 0xE935700
0x661d8da  mov rdi,[rbp+0x188]
0x661d8e1  lea rax,[rbp+0x180]
0x661d8e8  xorps xmm0,xmm0
0x661d8eb  movups [rax],xmm0
0x661d8ee  test rdi,rdi
0x661d8f1  mov rsi,[rbp+0x198]
0x661d8f8  je 0x661C4C4
0x661d8fe  lock dec dword ptr [rdi+8]
0x661d902  jne short 0x661D929
0x661d904  mov rax,[rdi]
0x661d907  mov rax,[rax]
0x661d90a  mov rcx,rdi
0x661d90d  call qword ptr [0xF99FFA0]
0x661d913  lock dec dword ptr [rdi+0xC]
0x661d917  jne short 0x661D929
0x661d919  mov rax,[rdi]
0x661d91c  mov rax,[rax+8]
0x661d920  mov rcx,rdi
0x661d923  call qword ptr [0xF99FFA0]
0x661d929  mov rdi,[rbp+0x188]
0x661d930  mov qword ptr [rbp+0x190],0
0x661d93b  test rdi,rdi
0x661d93e  je 0x661C4C4
0x661d944  lock dec dword ptr [rdi+8]
0x661d948  jne 0x661C4C4
0x661d94e  mov rax,[rdi]
0x661d951  mov rax,[rax]
0x661d954  mov rcx,rdi
0x661d957  call qword ptr [0xF99FFA0]
0x661d95d  lock dec dword ptr [rdi+0xC]
0x661d961  jne 0x661C4C4
0x661d967  mov rax,[rdi]
0x661d96a  mov rax,[rax+8]
0x661d96e  mov rcx,rdi
0x661d971  call qword ptr [0xF99FFA0]
0x661d977  jmp 0x661C4C4
0x661d97c  mov rdi,[rbp+0x258]
0x661d983  test rdi,rdi
0x661d986  je 0x661D4AF
0x661d98c  lock dec dword ptr [rdi+8]
0x661d990  jne 0x661D4AF
0x661d996  mov rax,[rdi]
0x661d999  mov rax,[rax]
0x661d99c  mov rcx,rdi
0x661d99f  call qword ptr [0xF99FFA0]
0x661d9a5  lock dec dword ptr [rdi+0xC]
0x661d9a9  jne 0x661D4AF
0x661d9af  mov rax,[rdi]
0x661d9b2  mov rax,[rax+8]
0x661d9b6  mov rcx,rdi
0x661d9b9  call qword ptr [0xF99FFA0]
0x661d9bf  jmp 0x661D4AF
0x661d9c4  mov ecx,0xE8
0x661d9c9  call 0x9BC830
0x661d9ce  nop
0x661d9cf  jmp 0x661AB76
0x661d9d4  mov ecx,8
0x661d9d9  call 0x9BC830
0x661d9de  nop
0x661d9df  jmp 0x661AC95
0x661d9e4  mov ecx,0x20
0x661d9e9  call 0x9BC830
0x661d9ee  nop
0x661d9ef  jmp 0x661AD15
0x661d9f4  mov ecx,0x20
0x661d9f9  call 0x9BC830
0x661d9fe  nop
0x661d9ff  jmp 0x661B493
0x661da04  mov ecx,0x20
0x661da09  call 0x9BC830
0x661da0e  nop
0x661da0f  jmp 0x661BFC2
0x661da14  mov ecx,0x20
0x661da19  call 0x9BC830
0x661da1e  nop
0x661da1f  jmp 0x661C27E
0x661da24  mov ecx,0x20
0x661da29  call 0x9BC830
0x661da2e  nop
0x661da2f  jmp 0x661C412
0x661da34  mov ecx,0x30
0x661da39  call 0x9BC830
0x661da3e  nop
0x661da3f  jmp 0x661ADCB
0x661da44  mov ecx,0x70
0x661da49  call 0x9BC830
0x661da4e  nop
0x661da4f  jmp 0x661AE29
0x661da54  mov ecx,0x128
0x661da59  call 0x9BC830
0x661da5e  nop
0x661da5f  jmp 0x661AEE8
0x661da64  mov ecx,0x30
0x661da69  call 0x9BC830
0x661da6e  nop
0x661da6f  jmp 0x661B549
0x661da74  mov ecx,0x18
0x661da79  call 0x9BC830
0x661da7e  nop
0x661da7f  jmp 0x661B5A7
0x661da84  mov ecx,0xA0
0x661da89  call 0x9BC830
0x661da8e  nop
0x661da8f  jmp 0x661B646
0x661da94  mov ecx,0x48
0x661da99  call 0x9BC830
0x661da9e  nop
0x661da9f  jmp 0x661B681
0x661daa4  mov rcx,r15
0x661daa7  mov r15,rax
0x661daaa  call 0x9BC830
0x661daaf  mov rax,r15
0x661dab2  jmp 0x661A824
0x661dab7  mov rcx,r12
0x661daba  call 0x9BC830
0x661dabf  xor r15d,r15d
0x661dac2  jmp 0x661A84E
0x661dac7  mov rcx,r13
0x661daca  call 0x9BC830
0x661dacf  nop
0x661dad0  jmp 0x661BE13
0x661dad5  mov rcx,rdi
0x661dad8  call 0x9BC830
0x661dadd  nop
0x661dade  jmp 0x661AF6E
0x661dae3  mov rcx,rdi
0x661dae6  call 0x9BC830
0x661daeb  nop
0x661daec  xor r13d,r13d
0x661daef  jmp 0x661AF99
0x661daf4  mov rcx,rdi
0x661daf7  call 0x9BC830
0x661dafc  nop
0x661dafd  jmp 0x661B749
0x661db02  mov rcx,rdi
0x661db05  call 0x9BC830
0x661db0a  nop
0x661db0b  xor r12d,r12d
0x661db0e  jmp 0x661B775
0x661db13  mov rcx,r13
0x661db16  call 0x9BC830
0x661db1b  nop
0x661db1c  xor r15d,r15d
0x661db1f  jmp 0x661BE94
0x661db24  mov ecx,0x20
0x661db29  call 0x9BC830
0x661db2e  nop
0x661db2f  jmp 0x661C8D2
0x661db34  mov ecx,0x20
0x661db39  call 0x9BC830
0x661db3e  nop
0x661db3f  jmp 0x661CBE9
0x661db44  mov qword ptr [rsp+0x20],0
0x661db4d  xor ecx,ecx
0x661db4f  xor edx,edx
0x661db51  xor r8d,r8d
0x661db54  xor r9d,r9d
0x661db57  call qword ptr [0xF9A8C78]
0x661db5d  nop
0x661db5e  mov ecx,0x30
0x661db63  call 0x9BC830
0x661db68  nop
0x661db69  jmp 0x661C985
0x661db6e  mov ecx,0xC
0x661db73  call 0x9BC830
0x661db78  nop
0x661db79  jmp 0x661C9E3
0x661db7e  mov ecx,0x30
0x661db83  call 0x9BC830
0x661db88  nop
0x661db89  jmp 0x661CC9C
0x661db8e  mov ecx,0xA8
0x661db93  call 0x9BC830
0x661db98  nop
0x661db99  jmp 0x661CA6E
0x661db9e  mov ecx,0xC
0x661dba3  call 0x9BC830
0x661dba8  nop
0x661dba9  jmp 0x661CCFA
0x661dbae  mov ecx,0xA8
0x661dbb3  call 0x9BC830
0x661dbb8  nop
0x661dbb9  jmp 0x661CD85
0x661dbbe  call 0x75720
0x661dbc3  nop
0x661dbc4  mov rcx,r15
0x661dbc7  call 0x9BC830
0x661dbcc  nop
0x661dbcd  jmp 0x661CB67
0x661dbd2  mov rcx,r15
0x661dbd5  call 0x9BC830
0x661dbda  nop
0x661dbdb  xor r14d,r14d
0x661dbde  jmp 0x661CEAC
0x661dbe3  mov rcx,r15
0x661dbe6  call 0x9BC830
0x661dbeb  nop
0x661dbec  jmp 0x661CE7E
0x661dbf1  mov rcx,r15
0x661dbf4  call 0x9BC830
0x661dbf9  nop
0x661dbfa  xor r14d,r14d
0x661dbfd  jmp 0x661D1BE
0x661dc02  call 0x75720
0x661dc07  nop
0x661dc08  call 0x75720
0x661dc0d  nop
0x661dc0e  call 0x75720
0x661dc13  nop
0x661dc14  lea rcx,[0x129CFEAC]
0x661dc1b  call 0xE938CB0
0x661dc20  cmp dword ptr [0x129CFEAC],0xFFFFFFFF
0x661dc27  jne 0x661C22F
0x661dc2d  lea rcx,[0x5AF5D60]
0x661dc34  call 0xE935740
0x661dc39  lea rcx,[0x129CFEAC]
0x661dc40  call 0xE938D70
0x661dc45  jmp 0x661C22F
0x661dc4a  lea rcx,[0x129CFEAC]
0x661dc51  call 0xE938CB0
0x661dc56  cmp dword ptr [0x129CFEAC],0xFFFFFFFF
0x661dc5d  jne 0x661C3C3
0x661dc63  lea rcx,[0x5AF5D60]
0x661dc6a  call 0xE935740
0x661dc6f  lea rcx,[0x129CFEAC]
0x661dc76  call 0xE938D70
0x661dc7b  jmp 0x661C3C3
#endif

namespace native {
namespace framebuilder {

using namespace native;

static inline void sub_661a770_c02_step(ChunkState_661a770_c02& s, C02Entry entry) {
    const uintptr_t base = imageBase();
    const uintptr_t rbp = s.rbp;
    const uintptr_t rsp = rbp - 0x80;
    uintptr_t& rbx = s.rbx;
    uintptr_t& rsi = s.rsi;
    uintptr_t& rdi = s.rdi;
    uintptr_t& r12 = s.r12;
    uintptr_t& r14 = s.r14;
    uintptr_t& r15 = s.r15;
    uintptr_t rax = 0;
    uintptr_t rcx = 0;
    uintptr_t rdx = 0;
    uintptr_t r8 = 0;
    uintptr_t r9 = 0;
    uint32_t t32 = 0;
    (void)rsp;
    (void)r8;
    (void)r9;
    (void)t32;

    auto q = [](uintptr_t a) -> uint64_t& { return *reinterpret_cast<uint64_t*>(a); };
    auto d = [](uintptr_t a) -> uint32_t& { return *reinterpret_cast<uint32_t*>(a); };
    auto b = [](uintptr_t a) -> uint8_t& { return *reinterpret_cast<uint8_t*>(a); };

    switch (entry) {
        case C02Entry::StartD662: goto L_661d662;
    }

L_661d662: // 0x661d662..0x661d671
    r8 = q(rcx - 8);                                               // 0x661d662  mov r8,[rcx-8]
    rcx = rcx + 0xFFFFFFFFFFFFFFF8ull;                             // 0x661d666  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - r8;                                                // 0x661d66a  sub rcx,r8
    if (rcx >= 0x20) goto L_661db44;                               // 0x661d66d..0x661d671  cmp rcx,0x20 ; jae 0x661DB44

L_661d677: // 0x661d677..0x661d681
    rax = rax + 0x28;                                              // 0x661d677  add rax,0x28
    rdx = rax;                                                     // 0x661d67b  mov rdx,rax
    rcx = r8;                                                      // 0x661d67e  mov rcx,r8
    native::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x661d681  call 0xE935700

L_661d686: // 0x661d686..0x661d6a4
    rdi = q(rbp + kFrame_661a770_c02_slot188);                   // 0x661d686  mov rdi,[rbp+0x188]
    rax = rbp + kFrame_661a770_c02_slot180;                       // 0x661d68d  lea rax,[rbp+0x180]
    // xmm0 zeroed
    q(rax) = 0; q(rax + 8) = 0;                                    // 0x661d694..0x661d697  xorps/movups
    if (rdi == 0) goto L_661c333;                                  // 0x661d69a..0x661d6a4  test rdi,rdi ; je 0x661C333
    // shared_ptr release shape
    if (reinterpret_cast<std::atomic<uint32_t>*>(rdi + 8)->fetch_sub(1) != 1) goto L_661d6d5; // 0x661d6aa..0x661d6ae
    rax = q(rdi);                                                  // 0x661d6b0  mov rax,[rdi]
    rax = q(rax);                                                  // 0x661d6b3  mov rax,[rax]
    rcx = rdi;                                                     // 0x661d6b6  mov rcx,rdi
    reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx)); // 0x661d6b9  call qword ptr [0xF99FFA0]
    if (reinterpret_cast<std::atomic<uint32_t>*>(rdi + 0xC)->fetch_sub(1) != 1) goto L_661d6d5; // 0x661d6bf..0x661d6c3
    rax = q(rdi);                                                  // 0x661d6c5  mov rax,[rdi]
    rax = q(rax + 8);                                              // 0x661d6c8  mov rax,[rax+8]
    rcx = rdi;                                                     // 0x661d6cc  mov rcx,rdi
    reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx)); // 0x661d6cf  call qword ptr [0xF99FFA0]

L_661d6d5: // 0x661d6d5..0x661d6ea
    rdi = q(rbp + kFrame_661a770_c02_slot188);                   // 0x661d6d5  mov rdi,[rbp+0x188]
    q(rbp + kFrame_661a770_c02_slot190) = 0;                      // 0x661d6dc  mov qword ptr [rbp+0x190],0
    if (rdi == 0) goto L_661c333;                                  // 0x661d6e7..0x661d6ea  test rdi,rdi ; je 0x661C333
    if (reinterpret_cast<std::atomic<uint32_t>*>(rdi + 8)->fetch_sub(1) != 1) goto L_661c333; // 0x661d6f0..0x661d6f4
    rax = q(rdi);                                                  // 0x661d6fa  mov rax,[rdi]
    rax = q(rax);                                                  // 0x661d6fd  mov rax,[rax]
    rcx = rdi;                                                     // 0x661d700  mov rcx,rdi
    reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx)); // 0x661d703  call qword ptr [0xF99FFA0]
    if (reinterpret_cast<std::atomic<uint32_t>*>(rdi + 0xC)->fetch_sub(1) != 1) goto L_661c333; // 0x661d709..0x661d70d
    rax = q(rdi);                                                  // 0x661d713  mov rax,[rdi]
    rax = q(rax + 8);                                              // 0x661d716  mov rax,[rax+8]
    rcx = rdi;                                                     // 0x661d71a  mov rcx,rdi
    reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx)); // 0x661d71d  call qword ptr [0xF99FFA0]
    goto L_661c333;                                                // 0x661d723  jmp 0x661C333

L_661d728: // 0x661d728..0x661d76b
    rdi = q(rbp + 0x258);                                         // 0x661d728  mov rdi,[rbp+0x258]
    if (rdi == 0) goto L_661d19d;                                  // 0x661d72f..0x661d732  test rdi,rdi ; je 0x661D19D
    if (reinterpret_cast<std::atomic<uint32_t>*>(rdi + 8)->fetch_sub(1) != 1) goto L_661d19d; // 0x661d738..0x661d73c
    rax = q(rdi);                                                  // 0x661d742  mov rax,[rdi]
    rax = q(rax);                                                  // 0x661d745  mov rax,[rax]
    rcx = rdi;                                                     // 0x661d748  mov rcx,rdi
    reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx)); // 0x661d74b  call qword ptr [0xF99FFA0]
    if (reinterpret_cast<std::atomic<uint32_t>*>(rdi + 0xC)->fetch_sub(1) != 1) goto L_661d19d; // 0x661d751..0x661d755
    rax = q(rdi);                                                  // 0x661d75b  mov rax,[rdi]
    rax = q(rax + 8);                                              // 0x661d75e  mov rax,[rax+8]
    rcx = rdi;                                                     // 0x661d762  mov rcx,rdi
    reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx)); // 0x661d765  call qword ptr [0xF99FFA0]
    goto L_661d19d;                                                // 0x661d76b  jmp 0x661D19D

L_661d770: // 0x661d770..0x661d7b0
    rax = 0;                                                       // 0x661d770  xor eax,eax
    q(rbp + 0x1C0) = 0;                                           // 0x661d772  mov qword ptr [rbp+0x1C0],0
    q(rbx + 0x18) = rax;                                          // 0x661d77d  mov [rbx+0x18],rax
    // xmm0 zeroed
    q(rbx + 0x58) = 0; q(rbx + 0x60) = 0;                        // 0x661d781..0x661d784  xorps/movups
    q(rbx + 0x68) = 0; q(rbx + 0x70) = 0;                        // 0x661d788  movups
    q(rbx + 0x78) = 0; q(rbx + 0x80) = 0;                        // 0x661d78c  movups
    q(rbx + 0x88) = 0xF;                                          // 0x661d790  mov qword ptr [rbx+0x88],0xF
    q(rbx + 0x90) = 0;                                            // 0x661d79b  mov qword ptr [rbx+0x90],0
    d(rbx + 0x98) = 0;                                            // 0x661d7a6  mov dword ptr [rbx+0x98],0
    q(rbx + 0xA0) = rsi;                                          // 0x661d7b0  mov [rbx+0xA0],rsi

L_661d7b7: // 0x661d7b7..0x661d7cd
    if (r14 == 0) goto L_661d7d3;                                 // 0x661d7b7..0x661d7ba  test r14,r14 ; je short 0x661D7D3
    if (reinterpret_cast<std::atomic<uint32_t>*>(r14 + 0xC)->fetch_sub(1) != 1) goto L_661d7d3; // 0x661d7bc..0x661d7c1
    rax = q(r14);                                                  // 0x661d7c3  mov rax,[r14]
    rax = q(rax + 8);                                              // 0x661d7c6  mov rax,[rax+8]
    rcx = r14;                                                     // 0x661d7ca  mov rcx,r14
    reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx)); // 0x661d7cd  call qword ptr [0xF99FFA0]

L_661d7d3: // 0x661d7d3..0x661d7ea
    rax = q(rbp + 0x1C0);                                         // 0x661d7d3  mov rax,[rbp+0x1C0]
    if (rax == 0) goto L_661d7f0;                                  // 0x661d7da..0x661d7dd  test rax,rax ; je short 0x661D7F0
    rax = q(rax + 8);                                              // 0x661d7df  mov rax,[rax+8]
    rcx = rbp + 0x1C0;                                             // 0x661d7e3  lea rcx,[rbp+0x1C0]
    reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx)); // 0x661d7ea  call qword ptr [0xF99FFA0]

L_661d7f0: // 0x661d7f0..0x661d818
    q(rbp + 0x1C0) = rbx;                                          // 0x661d7f0  mov [rbp+0x1C0],rbx
    rdx = rbp + 0x250;                                            // 0x661d7f7  lea rdx,[rbp+0x250]
    rcx = rdi;                                                     // 0x661d7fe  mov rcx,rdi
    native::sub_a77be0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x661d801  call 0xA77BE0
    rdx = rbp + 0x250;                                            // 0x661d807  lea rdx,[rbp+0x250]
    r8 = rbp + 0x1C0;                                             // 0x661d80e  lea r8,[rbp+0x1C0]
    rcx = rdi;                                                     // 0x661d815  mov rcx,rdi
    native::sub_1771500(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8)); // 0x661d818  call 0x1771500

L_661d81e: // 0x661d81e..0x661d835
    rcx = q(rbp + 0x1C0);                                         // 0x661d81e  mov rcx,[rbp+0x1C0]
    if (rcx == 0) goto L_661d83b;                                  // 0x661d825..0x661d828  test rcx,rcx ; je short 0x661D83B
    rax = q(rcx);                                                  // 0x661d82a  mov rax,[rcx]
    rax = q(rax);                                                  // 0x661d82d  mov rax,[rax]
    rdx = 1;                                                       // 0x661d830  mov edx,1
    reinterpret_cast<void(*)(void*, uint32_t)>(rax)(reinterpret_cast<void*>(rcx), static_cast<uint32_t>(rdx)); // 0x661d835  call qword ptr [0xF99FFA0]

L_661d83b: // 0x661d83b..0x661d845
    rsi = q(rbp + 0x250);                                         // 0x661d83b  mov rsi,[rbp+0x250]
    if (rsi == 0) goto L_661d97c;                                  // 0x661d842..0x661d845  test rsi,rsi ; je 0x661D97C

L_661d84b: // 0x661d84b..0x661d895
    b(rsi + 0x10) = 1;                                            // 0x661d84b  mov byte ptr [rsi+0x10],1
    rax = q(rbp + 0x258);                                         // 0x661d84f  mov rax,[rbp+0x258]
    q(r12 + 0x38) = rsi;                                          // 0x661d856  mov [r12+0x38],rsi
    rdi = q(r12 + 0x40);                                          // 0x661d85b  mov rdi,[r12+0x40]
    q(r12 + 0x40) = rax;                                          // 0x661d860  mov [r12+0x40],rax
    if (rdi == 0) goto L_661d895;                                 // 0x661d865..0x661d868  test rdi,rdi ; je short 0x661D895
    if (reinterpret_cast<std::atomic<uint32_t>*>(rdi + 8)->fetch_sub(1) != 1) goto L_661d895; // 0x661d86a..0x661d86e
    rax = q(rdi);                                                  // 0x661d870  mov rax,[rdi]
    rax = q(rax);                                                  // 0x661d873  mov rax,[rax]
    rcx = rdi;                                                     // 0x661d876  mov rcx,rdi
    reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx)); // 0x661d879  call qword ptr [0xF99FFA0]
    if (reinterpret_cast<std::atomic<uint32_t>*>(rdi + 0xC)->fetch_sub(1) != 1) goto L_661d895; // 0x661d87f..0x661d883
    rax = q(rdi);                                                  // 0x661d885  mov rax,[rdi]
    rax = q(rax + 8);                                              // 0x661d888  mov rax,[rax+8]
    rcx = rdi;                                                     // 0x661d88c  mov rcx,rdi
    reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx)); // 0x661d88f  call qword ptr [0xF99FFA0]

L_661d895: // 0x661d895..0x661d8d5
    rax = q(rbp + kFrame_661a770_c02_slot240);                   // 0x661d895  mov rax,[rbp+0x240]
    if (rax < 0x10) goto L_661d8da;                                // 0x661d89c..0x661d8a0  cmp rax,0x10 ; jb short 0x661D8DA
    rcx = q(rbp + kFrame_661a770_c02_slot228);                   // 0x661d8a2  mov rcx,[rbp+0x228]
    rdx = rax + 1;                                                 // 0x661d8a9  lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_661d8d5;                             // 0x661d8ad..0x661d8b4  cmp rdx,0x1000 ; jb short 0x661D8D5
    r8 = q(rcx - 8);                                               // 0x661d8b6  mov r8,[rcx-8]
    rcx = rcx - 8;                                                 // 0x661d8ba  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - r8;                                                // 0x661d8be  sub rcx,r8
    if (rcx >= 0x20) goto L_661db44;                               // 0x661d8c1..0x661d8c5  cmp rcx,0x20 ; jae 0x661DB44
    rax = rax + 0x28;                                              // 0x661d8cb  add rax,0x28
    rdx = rax;                                                     // 0x661d8cf  mov rdx,rax
    rcx = r8;                                                      // 0x661d8d2  mov rcx,r8
L_661d8d5:                                                        // 0x661d8d5
    native::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x661d8d5  call 0xE935700

L_661d8da: // 0x661d8da..0x661d8f8
    rdi = q(rbp + kFrame_661a770_c02_slot188);                   // 0x661d8da  mov rdi,[rbp+0x188]
    rax = rbp + kFrame_661a770_c02_slot180;                       // 0x661d8e1  lea rax,[rbp+0x180]
    q(rax) = 0; q(rax + 8) = 0;                                    // 0x661d8e8..0x661d8eb  xorps/movups
    if (rdi == 0) goto L_661c4c4;                                  // 0x661d8ee..0x661d8f8  test rdi,rdi ; je 0x661C4C4
    if (reinterpret_cast<std::atomic<uint32_t>*>(rdi + 8)->fetch_sub(1) != 1) goto L_661d929; // 0x661d8fe..0x661d902
    rax = q(rdi);                                                  // 0x661d904  mov rax,[rdi]
    rax = q(rax);                                                  // 0x661d907  mov rax,[rax]
    rcx = rdi;                                                     // 0x661d90a  mov rcx,rdi
    reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx)); // 0x661d90d  call qword ptr [0xF99FFA0]
    if (reinterpret_cast<std::atomic<uint32_t>*>(rdi + 0xC)->fetch_sub(1) != 1) goto L_661d929; // 0x661d913..0x661d917
    rax = q(rdi);                                                  // 0x661d919  mov rax,[rdi]
    rax = q(rax + 8);                                              // 0x661d91c  mov rax,[rax+8]
    rcx = rdi;                                                     // 0x661d920  mov rcx,rdi
    reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx)); // 0x661d923  call qword ptr [0xF99FFA0]

L_661d929: // 0x661d929..0x661d93e
    rdi = q(rbp + kFrame_661a770_c02_slot188);                   // 0x661d929  mov rdi,[rbp+0x188]
    q(rbp + kFrame_661a770_c02_slot190) = 0;                      // 0x661d930  mov qword ptr [rbp+0x190],0
    if (rdi == 0) goto L_661c4c4;                                  // 0x661d93b..0x661d93e  test rdi,rdi ; je 0x661C4C4
    if (reinterpret_cast<std::atomic<uint32_t>*>(rdi + 8)->fetch_sub(1) != 1) goto L_661c4c4; // 0x661d944..0x661d948
    rax = q(rdi);                                                  // 0x661d94e  mov rax,[rdi]
    rax = q(rax);                                                  // 0x661d951  mov rax,[rax]
    rcx = rdi;                                                     // 0x661d954  mov rcx,rdi
    reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx)); // 0x661d957  call qword ptr [0xF99FFA0]
    if (reinterpret_cast<std::atomic<uint32_t>*>(rdi + 0xC)->fetch_sub(1) != 1) goto L_661c4c4; // 0x661d95d..0x661d961
    rax = q(rdi);                                                  // 0x661d967  mov rax,[rdi]
    rax = q(rax + 8);                                              // 0x661d96a  mov rax,[rax+8]
    rcx = rdi;                                                     // 0x661d96e  mov rcx,rdi
    reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx)); // 0x661d971  call qword ptr [0xF99FFA0]
    goto L_661c4c4;                                                // 0x661d977  jmp 0x661C4C4

L_661d97c: // 0x661d97c..0x661d9bf
    rdi = q(rbp + 0x258);                                         // 0x661d97c  mov rdi,[rbp+0x258]
    if (rdi == 0) goto L_661d4af;                                  // 0x661d983..0x661d986  test rdi,rdi ; je 0x661D4AF
    if (reinterpret_cast<std::atomic<uint32_t>*>(rdi + 8)->fetch_sub(1) != 1) goto L_661d4af; // 0x661d98c..0x661d990
    rax = q(rdi);                                                  // 0x661d996  mov rax,[rdi]
    rax = q(rax);                                                  // 0x661d999  mov rax,[rax]
    rcx = rdi;                                                     // 0x661d99c  mov rcx,rdi
    reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx)); // 0x661d99f  call qword ptr [0xF99FFA0]
    if (reinterpret_cast<std::atomic<uint32_t>*>(rdi + 0xC)->fetch_sub(1) != 1) goto L_661d4af; // 0x661d9a5..0x661d9a9
    rax = q(rdi);                                                  // 0x661d9af  mov rax,[rdi]
    rax = q(rax + 8);                                              // 0x661d9b2  mov rax,[rax+8]
    rcx = rdi;                                                     // 0x661d9b6  mov rcx,rdi
    reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx)); // 0x661d9b9  call qword ptr [0xF99FFA0]
    goto L_661d4af;                                                // 0x661d9bf  jmp 0x661D4AF

L_661db44: // 0x661db44..0x661db57
    q(rsp + 0x20) = 0;                                            // 0x661db44  mov qword ptr [rsp+0x20],0
    rcx = 0; rdx = 0; r8 = 0; r9 = 0;                             // 0x661db4d..0x661db54
    reinterpret_cast<void(*)(void*,void*,void*,void*,void*)>(q(base + 0xF9A8C78))(nullptr,nullptr,nullptr,nullptr,reinterpret_cast<void*>(q(rsp+0x20))); // 0x661db57  call qword ptr [0xF9A8C78]

L_661dc02: // 0x661dc02..0x661dc13
    native::sub_75720();                                           // 0x661dc02  call 0x75720
    native::sub_75720();                                           // 0x661dc08  call 0x75720
    native::sub_75720();                                           // 0x661dc0e  call 0x75720

L_661dc14: // 0x661dc14..0x661dc45
    rcx = base + 0x129CFEAC;                                       // 0x661dc14  lea rcx,[0x129CFEAC]
    native::sub_e938cb0(reinterpret_cast<void*>(rcx));             // 0x661dc1b  call 0xE938CB0
    if (d(base + 0x129CFEAC) != 0xFFFFFFFFu) goto L_661c22f;      // 0x661dc20..0x661dc27  cmp dword ptr [0x129CFEAC],0xFFFFFFFF ; jne 0x661C22F
    rcx = base + 0x5AF5D60;                                        // 0x661dc2d  lea rcx,[0x5AF5D60]
    native::sub_e935740(reinterpret_cast<void*>(rcx));             // 0x661dc34  call 0xE935740
    rcx = base + 0x129CFEAC;                                       // 0x661dc39  lea rcx,[0x129CFEAC]
    native::sub_e938d70(reinterpret_cast<void*>(rcx));             // 0x661dc40  call 0xE938D70
    goto L_661c22f;                                                // 0x661dc45  jmp 0x661C22F

L_661dc4a: // 0x661dc4a..0x661dc7b
    rcx = base + 0x129CFEAC;                                       // 0x661dc4a  lea rcx,[0x129CFEAC]
    native::sub_e938cb0(reinterpret_cast<void*>(rcx));             // 0x661dc51  call 0xE938CB0
    if (d(base + 0x129CFEAC) != 0xFFFFFFFFu) goto L_661c3c3;      // 0x661dc56..0x661dc5d  cmp dword ptr [0x129CFEAC],0xFFFFFFFF ; jne 0x661C3C3
    rcx = base + 0x5AF5D60;                                        // 0x661dc63  lea rcx,[0x5AF5D60]
    native::sub_e935740(reinterpret_cast<void*>(rcx));             // 0x661dc6a  call 0xE935740
    rcx = base + 0x129CFEAC;                                       // 0x661dc6f  lea rcx,[0x129CFEAC]
    native::sub_e938d70(reinterpret_cast<void*>(rcx));             // 0x661dc76  call 0xE938D70
    goto L_661c3c3;                                                // 0x661dc7b  jmp 0x661C3C3

    // labels referenced but not defined in this chunk are out-of-range targets:
L_661c333: (void)0; // 0x661C333 (target outside this chunk)
L_661c4c4: (void)0; // 0x661C4C4 (target outside this chunk)
L_661d19d: (void)0; // 0x661D19D (target outside this chunk)
L_661d4af: (void)0; // 0x661D4AF (target outside this chunk)
L_661c22f: (void)0; // 0x661C22F (target outside this chunk)
L_661c3c3: (void)0; // 0x661C3C3 (target outside this chunk)
}

} // namespace framebuilder
} // namespace native

// ===== CHUNK 3: src/client/features/render/native/framebuilder/sub_661a770_c03.cpp =====
// LIFT 0x661a770 size 0x3529 1.26.62.01 BgfxFrameBuilder slot 15
// CHUNK 0x661dc80..0x661dc99
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_661a770_c03.h"
#include <intrin.h>

namespace native {
namespace framebuilder {

// 0x661dc80..0x661dc98  cold tail: sub_75720 x4 then int3
static inline void sub_661a770_chunk_c03(ChunkState_661a770_c03& s) {
    (void)s;  // live-in state: rbp only; this chunk reads no stack slot
    // 0x661dc80  call 0x75720
    boundary::sub_75720();
    // 0x661dc85  nop
    // 0x661dc86  call 0x75720
    boundary::sub_75720();
    // 0x661dc8b  nop
    // 0x661dc8c  call 0x75720
    boundary::sub_75720();
    // 0x661dc91  nop
    // 0x661dc92  call 0x75720
    boundary::sub_75720();
    // 0x661dc97  nop
    // 0x661dc98  int3
    __debugbreak();
}

} // namespace framebuilder
} // namespace native

// Verbatim call quotes for the chunk (liftcheck reads plain lines here).
#if 0
0x661dc80  call 0x75720
0x661dc85  nop
0x661dc86  call 0x75720
0x661dc8b  nop
0x661dc8c  call 0x75720
0x661dc91  nop
0x661dc92  call 0x75720
0x661dc97  nop
0x661dc98  int3
#endif


// 0x661a770..0x661dc99
static_assert(sizeof(void*) == 8, "x64 lift");
