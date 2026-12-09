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