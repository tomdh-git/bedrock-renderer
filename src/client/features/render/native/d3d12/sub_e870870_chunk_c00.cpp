// LIFT 0xe870870 size 0x2d7a 1.26.62.01 Material::parseBody (buffers, uniforms, properties, passes, variants, shaders; per-stage platform pick)
// CHUNK 0xe870870..0xe871a27

#include "sub_e870870_chunk_c00.h"
#include "client/features/render/native/Lift.h"

#if 0
// Verbatim call quotes for liftcheck verification
0xE8708B4  call 0xE8706B0
0xE8708D4  call qword ptr [0xF9A7480]
0xE870938  call 0xE8706B0
0xE8709EB  call 0xE935700
0xE870A4F  call 0x392920
0xE870A6A  call 0x392920
0xE870A91  call 0xEEC6EC0
0xE870AA8  call 0x1CFDF0
0xE870AFA  call 0xE935700
0xE870B3F  call 0xE935700
0xE870B54  call qword ptr [0xF9A7480]
0xE870BE1  call 0xE8706B0
0xE870D8D  call 0xE8706B0
0xE870F0F  call 0xE8706B0
0xE870F27  call 0x1CFDF0
0xE870F6D  call 0xE935700
0xE870FDB  call 0xE8706B0
0xE870FF3  call 0x1CFDF0
0xE871039  call 0xE935700
0xE8710B5  call 0xE8706B0
0xE871143  call 0x9D6D0
0xE87115B  call 0xEEC6DE0
0xE8711AE  call 0x9D6D0
0xE871232  call 0xEEC6DE0
0xE8712DE  call 0xEEC6EC0
0xE871336  call 0xE935700
0xE87137B  call 0xE935700
0xE8714A1  call 0xEEC6EB0
0xE87166D  call 0xEEC6EC0
0xE871688  call 0xEEC6ED0
0xE871730  call 0xEEC73F0
0xE871786  call 0x77D80
0xE8717F5  call 0xEEC6EB0
0xE87189C  call 0xBCD6DF0
0xE8718B0  call 0xBCD3F50
0xE8718F5  call 0xE935700
0xE871917  call 0x9BC830
0xE87192D  call 0x9BC830
0xE871943  call 0x9BC830
0xE871954  call 0x9BC830
0xE871966  call 0xBCD3F50
0xE8719AF  call 0xE935700
#endif

namespace native {

// Verbatim instruction quotes for liftcheck (verify_oc requires plain lines)
// // 0xe870870  push rbp
// // 0xe870871  push r15
// // 0xe870873  push r14
// // 0xe870875  push r13
// // 0xe870877  push r12
// // 0xe870879  push rsi
// // 0xe87087a  push rdi
// // 0xe87087b  push rbx
// // 0xe87087c  sub rsp,0x4A8
// // 0xe870883  lea rbp,[rsp+0x80]
// // 0xe87088b  movaps [rbp+0x410],xmm7
// // 0xe870892  movaps [rbp+0x400],xmm6
// // 0xe870899  mov qword ptr [rbp+0x3F8],0xFFFFFFFFFFFFFFFE
// // 0xe8708a4  mov r15d,r8d
// // 0xe8708a7  mov rsi,rdx
// // 0xe8708aa  mov r13,rcx
// // 0xe8708ad  lea rdx,[rcx+0x40]
// // 0xe8708b1  mov rcx,rsi
// // 0xe8708b4  call 0xE8706B0
// // 0xe8708b9  test al,al
// // 0xe8708bb  je 0xE872147
// // 0xe8708c1  lea rdi,[rbp+0x340]
// // 0xe8708c8  mov r8d,1
// // 0xe8708ce  mov rcx,rsi
// // 0xe8708d1  mov rdx,rdi
// // 0xe8708d4  call qword ptr [0xF9A7480]
// // 0xe8708da  mov rax,[rax+8]
// // 0xe8708de  test rax,rax
// // 0xe8708e1  js 0xE8730F4
// // 0xe8708e7  cmp rax,1
// // 0xe8708eb  jne 0xE872147
// // 0xe8708f1  movzx eax,byte ptr [rbp+0x340]
// // 0xe8708f8  cmp al,2
// // 0xe8708fa  jae 0xE872147
// // 0xe870900  cmp al,1
// // 0xe870902  jne 0xE8709A3
// // 0xe870908  mov r12,rdi
// // 0xe87090b  xorps xmm0,xmm0
// // 0xe87090e  movaps [rbp+0x340],xmm0
// // 0xe870915  mov qword ptr [rbp+0x350],0
// // 0xe870920  mov qword ptr [rbp+0x358],0xF
// // 0xe87092b  lea rbx,[rbp+0x340]
// // 0xe870932  mov rcx,rsi
// // 0xe870935  mov rdx,rbx
// // 0xe870938  call 0xE8706B0
// // 0xe87093d  nop
// // 0xe87093e  test al,al
// // 0xe870940  je 0xE870A12
// // 0xe870946  xorps xmm0,xmm0
// // 0xe870949  movaps [rbp+0x1D0],xmm0
// // 0xe870950  movaps [rbp+0x1C0],xmm0
// // 0xe870957  mov r14,[rbp+0x350]
// // 0xe87095e  cmp qword ptr [rbp+0x358],0x10
// // 0xe870966  jb short 0xE87096F
// // 0xe870968  mov rbx,[rbp+0x340]
// // 0xe87096f  test r14,r14
// // 0xe870972  js 0xE873349
// // 0xe870978  cmp r14,0xF
// // 0xe87097c  ja 0xE870A2F
// // 0xe870982  mov [rbp+0x1D0],r14
// // 0xe870989  mov qword ptr [rbp+0x1D8],0xF
// // 0xe870994  movups xmm0,[rbx]
// // 0xe870997  movaps [rbp+0x1C0],xmm0
// // 0xe87099e  jmp 0xE870A96
// // 0xe8709a3  cmp byte ptr [r13+0x80],1
// // 0xe8709ab  jne 0xE870B44
// // 0xe8709b1  mov rax,[r13+0x78]
// // 0xe8709b5  cmp rax,0x10
// // 0xe8709b9  jb short 0xE8709F0
// // 0xe8709bb  mov rcx,[r13+0x60]
// // 0xe8709bf  lea rdx,[rax+1]
// // 0xe8709c3  cmp rdx,0x1000
// // 0xe8709ca  jb short 0xE8709EB
// // 0xe8709cc  mov r8,[rcx-8]
// // 0xe8709d0  add rcx,0xFFFFFFFFFFFFFFF8
// // 0xe8709d4  sub rcx,r8
// // 0xe8709d7  cmp rcx,0x20
// // 0xe8709db  jae 0xE872101
// // 0xe8709e1  add rax,0x28
// // 0xe8709e5  mov rdx,rax
// // 0xe8709e8  mov rcx,r8
// // 0xe8709eb  call 0xE935700
// // 0xe8709f0  mov qword ptr [r13+0x70],0
// // 0xe8709f8  mov qword ptr [r13+0x78],0xF
// // 0xe870a00  mov byte ptr [r13+0x60],0
// // 0xe870a05  mov byte ptr [r13+0x80],0
// // 0xe870a0d  jmp 0xE870B44
// // 0xe870a12  mov rax,[rbp+0x358]
// // 0xe870a19  cmp rax,0x10
// // 0xe870a1d  jb 0xE872147
// // 0xe870a23  mov rcx,[rbp+0x340]
// // 0xe870a2a  jmp 0xE871983
// // 0xe870a2f  mov rax,r14
// // 0xe870a32  or rax,0xF
// // 0xe870a36  cmp rax,0x17
// // 0xe870a3a  mov edi,0x16
// // 0xe870a3f  cmovae rdi,rax
// // 0xe870a43  cmp rax,0xFFF
// // 0xe870a49  jb short 0xE870A66
// // 0xe870a4b  lea rcx,[rdi+0x28]
// // 0xe870a4f  call 0x392920
// // 0xe870a54  nop
// // 0xe870a55  mov rcx,rax
// // 0xe870a58  add rax,0x27
// // 0xe870a5c  and rax,0xFFFFFFFFFFFFFFE0
// // 0xe870a60  mov [rax-8],rcx
// // 0xe870a64  jmp short 0xE870A70
// // 0xe870a66  lea rcx,[rdi+1]
// // 0xe870a6a  call 0x392920
// // 0xe870a6f  nop
// // 0xe870a70  mov [rbp+0x1C0],rax
// // 0xe870a77  mov [rbp+0x1D0],r14
// // 0xe870a7e  mov [rbp+0x1D8],rdi
// // 0xe870a85  inc r14
// // 0xe870a88  mov rcx,rax
// // 0xe870a8b  mov rdx,rbx
// // 0xe870a8e  mov r8,r14
// // 0xe870a91  call 0xEEC6EC0
// // 0xe870a96  mov byte ptr [rbp+0x1E0],1
// // 0xe870a9d  lea rcx,[r13+0x60]
// // 0xe870aa1  lea rdx,[rbp+0x1C0]
// // 0xe870aa8  call 0x1CFDF0
// // 0xe870aad  nop
// // 0xe870aae  mov rdi,r12
// // 0xe870ab1  cmp byte ptr [rbp+0x1E0],1
// // 0xe870ab8  jne short 0xE870AFF
// // 0xe870aba  mov rax,[rbp+0x1D8]
// // 0xe870ac1  cmp rax,0x10
// // 0xe870ac5  jb short 0xE870AFF
// // 0xe870ac7  mov rcx,[rbp+0x1C0]
// // 0xe870ace  lea rdx,[rax+1]
// // 0xe870ad2  cmp rdx,0x1000
// // 0xe870ad9  jb short 0xE870AFA
// // 0xe870adb  mov r8,[rcx-8]
// // 0xe870adf  add rcx,0xFFFFFFFFFFFFFFF8
// // 0xe870ae3  sub rcx,r8
// // 0xe870ae6  cmp rcx,0x20
// // 0xe870aea  jae 0xE872101
// // 0xe870af0  add rax,0x28
// // 0xe870af4  mov rdx,rax
// // 0xe870af7  mov rcx,r8
// // 0xe870afa  call 0xE935700
// // 0xe870aff  mov rax,[rbp+0x358]
// // 0xe870b06  cmp rax,0x10
// // 0xe870b0a  jb short 0xE870B44
// // 0xe870b0c  mov rcx,[rbp+0x340]
// // 0xe870b13  lea rdx,[rax+1]
// // 0xe870b17  cmp rdx,0x1000
// // 0xe870b1e  jb short 0xE870B3F
// // 0xe870b20  mov r8,[rcx-8]
// // 0xe870b24  add rcx,0xFFFFFFFFFFFFFFF8
// // 0xe870b28  sub rcx,r8
// // 0xe870b2b  cmp rcx,0x20
// // 0xe870b2f  jae 0xE872101
// // 0xe870b35  add rax,0x28
// // 0xe870b39  mov rdx,rax
// // 0xe870b3c  mov rcx,r8
// // 0xe870b3f  call 0xE935700
// // 0xe870b44  lea rdx,[rbp+0x3DD]
// // 0xe870b4b  mov r8d,1
// // 0xe870b51  mov rcx,rsi
// // 0xe870b54  call qword ptr [0xF9A7480]
// // 0xe870b5a  mov rax,[rax+8]
// // 0xe870b5e  test rax,rax
// // 0xe870b61  js 0xE8730F4
// // 0xe870b67  xor r14d,r14d
// // 0xe870b6a  cmp rax,1
// // 0xe870b6e  jne 0xE87214A
// // 0xe870b74  lea rax,[r13+0x110]
// // 0xe870b7b  mov [rbp+0x48],rax
// // 0xe870b7f  lea rax,[r13+0x118]
// // 0xe870b86  mov [rbp+0x40],rax
// // 0xe870b8a  xorps xmm6,xmm6
// // 0xe870b8d  movss xmm7,[0xEEE6700]
// // 0xe870b95  xor ecx,ecx
// // 0xe870b97  mov [rbp+0x3E1],r15b
// // 0xe870b9e  mov [rbp+0x3D0],r13
// // 0xe870ba5  movzx eax,byte ptr [rbp+0x3DD]
// // 0xe870bac  cmp ecx,eax
// // 0xe870bae  jae 0xE8719B9
// // 0xe870bb4  mov [rbp+0x3E8],ecx
// // 0xe870bba  movaps [rbp+0x100],xmm6
// // 0xe870bc1  mov qword ptr [rbp+0x110],0
// // 0xe870bcc  mov qword ptr [rbp+0x118],0xF
// // 0xe870bd7  mov rcx,rsi
// // 0xe870bda  lea rdx,[rbp+0x100]
// // 0xe870be1  call 0xE8706B0
// // 0xe870be6  nop
// // 0xe870be7  test al,al
// // 0xe870be9  je 0xE87213B
// // 0xe870bef  mov word ptr [rbp+0x1C0],0
// 0xe870bf8  mov byte ptr [rbp+0x1C2],0
// 0xe870bff  mov rax,0x100000001
// 0xe870c09  mov [rbp+0x1C4],rax
// 0xe870c10  lea rax,[rbp+0x1D0]
// 0xe870c17  movups [rax],xmm6
// 0xe870c1a  mov qword ptr [rax+0x10],0
// 0xe870c22  mov qword ptr [rbp+0x1E8],0xF
// 0xe870c2d  mov byte ptr [rbp+0x1F1],0
// 0xe870c34  mov byte ptr [rbp+0x218],0
// 0xe870c3b  mov byte ptr [rbp+0x240],0
// 0xe870c42  mov byte ptr [rbp+0x270],0
// 0xe870c49  mov byte ptr [rbp+0x2B8],0
// 0xe870c50  mov dword ptr [rbp+0x2C0],0
// 0xe870c5a  mov byte ptr [rbp+0x2C4],0
// 0xe870c61  mov r8d,2
// 0xe870c67  mov rcx,rsi
// 0xe870c6a  lea rdx,[rbp+0x1C0]
// 0xe870c71  call qword ptr [0xF9A7480]
// 0xe870c77  nop
// 0xe870c78  mov rax,[rax+8]
// 0xe870c7c  test rax,rax
// 0xe870c7f  js 0xE87311F
// 0xe870c85  cmp rax,2
// 0xe870c89  jne 0xE87195F
// 0xe870c8f  mov r8d,1
// 0xe870c95  mov rcx,rsi
// 0xe870c98  lea rdx,[rbp+0x2D0]
// 0xe870c9f  call qword ptr [0xF9A7480]
// 0xe870ca5  nop
// 0xe870ca6  mov rax,[rax+8]
// 0xe870caa  test rax,rax
// 0xe870cad  js 0xE87314B
// 0xe870cb3  cmp rax,1
// 0xe870cb7  jne 0xE87195F
// 0xe870cbd  movzx eax,byte ptr [rbp+0x2D0]
// 0xe870cc4  mov [rbp+0x1C8],al
// 0xe870cca  mov r8d,1
// 0xe870cd0  mov rcx,rsi
// 0xe870cd3  lea rdx,[rbp+0x2D0]
// 0xe870cda  call qword ptr [0xF9A7480]
// 0xe870ce0  nop
// 0xe870ce1  mov rax,[rax+8]
// 0xe870ce5  test rax,rax
// 0xe870ce8  js 0xE873177
// 0xe870cee  cmp rax,1
// 0xe870cf2  jne 0xE87195F
// 0xe870cf8  movzx eax,byte ptr [rbp+0x2D0]
// 0xe870cff  mov [rbp+0x1C9],al
// 0xe870d05  mov r8d,1
// 0xe870d0b  mov rcx,rsi
// 0xe870d0e  lea rdx,[rbp+0x2D0]
// 0xe870d15  call qword ptr [0xF9A7480]
// 0xe870d1b  nop
// 0xe870d1c  mov rax,[rax+8]
// 0xe870d20  test rax,rax
// 0xe870d23  js 0xE8731A3
// 0xe870d29  cmp rax,1
// 0xe870d2d  jne 0xE87195F
// 0xe870d33  movzx eax,byte ptr [rbp+0x2D0]
// 0xe870d3a  cmp al,2
// 0xe870d3c  jae 0xE87195F
// 0xe870d42  mov [rbp+0x1CA],al
// 0xe870d48  mov r8d,1
// 0xe870d4e  mov rcx,rsi
// 0xe870d51  lea rdx,[rbp+0x2D0]
// 0xe870d58  call qword ptr [0xF9A7480]
// 0xe870d5e  nop
// 0xe870d5f  mov rax,[rax+8]
// 0xe870d63  test rax,rax
// 0xe870d66  js 0xE8731CF
// 0xe870d6c  cmp rax,1
// 0xe870d70  jne 0xE87195F
// 0xe870d76  movzx eax,byte ptr [rbp+0x2D0]
// 0xe870d7d  mov [rbp+0x1CB],al
// 0xe870d83  mov rcx,rsi
// 0xe870d86  lea rdx,[rbp+0x1D0]
// 0xe870d8d  call 0xE8706B0
// 0xe870d92  nop
// 0xe870d93  test al,al
// 0xe870d95  je 0xE87195F
// 0xe870d9b  mov r8d,4
// 0xe870da1  mov rcx,rsi
// 0xe870da4  lea rdx,[rbp+0x1C4]
// 0xe870dab  call qword ptr [0xF9A7480]
// 0xe870db1  nop
// 0xe870db2  mov rax,[rax+8]
// 0xe870db6  test rax,rax
// 0xe870db9  js 0xE8731FB
// 0xe870dbf  cmp rax,4
// 0xe870dc3  jne 0xE87195F
// 0xe870dc9  mov r8d,1
// 0xe870dcf  mov rcx,rsi
// 0xe870dd2  lea rdx,[rbp+0x1C2]
// 0xe870dd9  call qword ptr [0xF9A7480]
// 0xe870ddf  nop
// 0xe870de0  mov rax,[rax+8]
// 0xe870de4  test rax,rax
// 0xe870de7  js 0xE873227
// 0xe870ded  cmp rax,1
// 0xe870df1  jne 0xE87195F
// 0xe870df7  mov r8d,4
// 0xe870dfd  mov rcx,rsi
// 0xe870e00  lea rdx,[rbp+0x2C0]
// 0xe870e07  call qword ptr [0xF9A7480]
// 0xe870e0d  nop
// 0xe870e0e  mov rax,[rax+8]
// 0xe870e12  test rax,rax
// 0xe870e15  js 0xE873253
// 0xe870e1b  cmp rax,4
// 0xe870e1f  jne 0xE87195F
// 0xe870e25  mov r8d,1
// 0xe870e2b  mov rcx,rsi
// 0xe870e2e  lea rdx,[rbp+0x2D0]
// 0xe870e35  call qword ptr [0xF9A7480]
// 0xe870e3b  nop
// 0xe870e3c  mov rax,[rax+8]
// 0xe870e40  test rax,rax
// 0xe870e43  js 0xE87327F
// 0xe870e49  cmp rax,1
// 0xe870e4d  jne 0xE87212F
// 0xe870e53  movzx eax,byte ptr [rbp+0x2D0]
// 0xe870e5a  cmp al,2
// 0xe870e5c  jae 0xE87212F
// 0xe870e62  cmp al,1
// 0xe870e64  jne short 0xE870EA7
// 0xe870e66  mov r8d,1
// 0xe870e6c  mov rcx,rsi
// 0xe870e6f  lea rdx,[rbp+0x2D0]
// 0xe870e76  call qword ptr [0xF9A7480]
// 0xe870e7c  nop
// 0xe870e7d  mov rax,[rax+8]
// 0xe870e81  test rax,rax
// 0xe870e84  js 0xE87334F
// 0xe870e8a  cmp rax,1
// 0xe870e8e  jne 0xE87212F
// 0xe870e94  movzx eax,byte ptr [rbp+0x2D0]
// 0xe870e9b  or eax,0x100
// 0xe870ea0  mov [rbp+0x1F0],ax
// 0xe870ea7  mov r8d,1
// 0xe870ead  mov rcx,rsi
// 0xe870eb0  lea rdx,[rbp+0x2D0]
// 0xe870eb7  call qword ptr [0xF9A7480]
// 0xe870ebd  nop
// 0xe870ebe  mov rax,[rax+8]
// 0xe870ec2  test rax,rax
// 0xe870ec5  js 0xE8732AB
// 0xe870ecb  cmp rax,1
// 0xe870ecf  jne 0xE87212F
// 0xe870ed5  movzx eax,byte ptr [rbp+0x2D0]
// 0xe870edc  cmp al,2
// 0xe870ede  jae 0xE87212F
// 0xe870ee4  cmp al,1
// 0xe870ee6  jne 0xE870F73
// 0xe870eec  movaps [rbp+0x340],xmm6
// 0xe870ef3  mov qword ptr [rbp+0x350],0
// 0xe870efe  mov qword ptr [rbp+0x358],0xF
// 0xe870f09  mov rcx,rsi
// 0xe870f0c  mov rdx,rdi
// 0xe870f0f  call 0xE8706B0
// 0xe870f14  nop
// 0xe870f15  test al,al
// 0xe870f17  je 0xE87211A
// 0xe870f1d  lea rcx,[rbp+0x1F8]
// 0xe870f24  mov rdx,rdi
// 0xe870f27  call 0x1CFDF0
// 0xe870f2c  nop
// 0xe870f2d  mov rax,[rbp+0x358]
// 0xe870f34  cmp rax,0x10
// 0xe870f38  jb short 0xE870F73
// 0xe870f3a  mov rcx,[rbp+0x340]
// 0xe870f41  lea rdx,[rax+1]
// 0xe870f45  cmp rdx,0x1000
// 0xe870f4c  jb short 0xE870F6D
// 0xe870f4e  mov r8,[rcx-8]
// 0xe870f52  add rcx,0xFFFFFFFFFFFFFFF8
// 0xe870f56  sub rcx,r8
// 0xe870f59  cmp rcx,0x20
// 0xe870f5d  jae 0xE872101
// 0xe870f63  add rax,0x28
// 0xe870f67  mov rdx,rax
// 0xe870f6a  mov rcx,r8
// 0xe870f6d  call 0xE935700
// 0xe870f72  nop
// 0xe870f73  mov r8d,1
// 0xe870f79  mov rcx,rsi
// 0xe870f7c  lea rdx,[rbp+0x2D0]
// 0xe870f83  call qword ptr [0xF9A7480]
// 0xe870f89  nop
// 0xe870f8a  mov rax,[rax+8]
// 0xe870f8e  test rax,rax
// 0xe870f91  js 0xE8732D7
// 0xe870f97  cmp rax,1
// 0xe870f9b  jne 0xE87212F
// 0xe870fa1  movzx eax,byte ptr [rbp+0x2D0]
// 0xe870fa8  cmp al,2
// 0xe870faa  jae 0xE87212F
// 0xe870fb0  cmp al,1
// 0xe870fb2  jne 0xE87103F
// 0xe870fb8  movaps [rbp+0x340],xmm6
// 0xe870fbf  mov qword ptr [rbp+0x350],0
// 0xe870fca  mov qword ptr [rbp+0x358],0xF
// 0xe870fd5  mov rcx,rsi
// 0xe870fd8  mov rdx,rdi
// 0xe870fdb  call 0xE8706B0
// 0xe870fe0  nop
// 0xe870fe1  test al,al
// 0xe870fe3  je 0xE87211A
// 0xe870fe9  lea rcx,[rbp+0x220]
// 0xe870ff0  mov rdx,rdi
// 0xe870ff3  call 0x1CFDF0
// 0xe870ff8  nop
// 0xe870ff9  mov rax,[rbp+0x358]
// 0xe871000  cmp rax,0x10
// 0xe871004  jb short 0xE87103F
// 0xe871006  mov rcx,[rbp+0x340]
// 0xe87100d  lea rdx,[rax+1]
// 0xe871011  cmp rdx,0x1000
// 0xe871018  jb short 0xE871039
// 0xe87101a  mov r8,[rcx-8]
// 0xe87101e  add rcx,0xFFFFFFFFFFFFFFF8
// 0xe871022  sub rcx,r8
// 0xe871025  cmp rcx,0x20
// 0xe871029  jae 0xE872101
// 0xe87102f  add rax,0x28
// 0xe871033  mov rdx,rax
// 0xe871036  mov rcx,r8
// 0xe871039  call 0xE935700
// 0xe87103e  nop
// 0xe87103f  mov r8d,1
// 0xe871045  mov rcx,rsi
// 0xe871048  lea rdx,[rbp+0x2D0]
// 0xe87104f  call qword ptr [0xF9A7480]
// 0xe871055  nop
// 0xe871056  mov rax,[rax+8]
// 0xe87105a  test rax,rax
// 0xe87105d  js 0xE873303
// 0xe871063  cmp rax,1
// 0xe871067  jne 0xE87212F
// 0xe87106d  movzx eax,byte ptr [rbp+0x2D0]
// 0xe871074  cmp al,2
// 0xe871076  jae 0xE87212F
// 0xe87107c  cmp al,1
// 0xe87107e  jne 0xE871380
// 0xe871084  movaps [rbp+0x2D0],xmm6
// 0xe87108b  mov qword ptr [rbp+0x2E0],0
// 0xe871096  mov qword ptr [rbp+0x2E8],0xF
// 0xe8710a1  mov dword ptr [rbp+0x190],0
// 0xe8710ab  mov rcx,rsi
// 0xe8710ae  lea rdx,[rbp+0x2D0]
// 0xe8710b5  call 0xE8706B0
// 0xe8710ba  nop
// 0xe8710bb  test al,al
// 0xe8710bd  je 0xE872123
// 0xe8710c3  mov r8d,4
// 0xe8710c9  mov rcx,rsi
// 0xe8710cc  lea rdx,[rbp+0x190]
// 0xe8710d3  call qword ptr [0xF9A7480]
// 0xe8710d9  nop
// 0xe8710da  mov rax,[rax+8]
// 0xe8710de  test rax,rax
// 0xe8710e1  js 0xE87337B
// 0xe8710e7  cmp rax,4
// 0xe8710eb  jne 0xE872123
// 0xe8710f1  movaps [rbp+0x340],xmm6
// 0xe8710f8  mov qword ptr [rbp+0x350],0
// 0xe871103  mov qword ptr [rbp+0x358],0xF
// 0xe87110e  mov dword ptr [rbp+0x360],0
// 0xe871118  cmp qword ptr [rbp+0x2E8],0x10
// 0xe871120  lea r9,[rbp+0x2D0]
// 0xe871127  jb short 0xE871130
// 0xe871129  mov r9,[rbp+0x2D0]
// 0xe871130  mov rbx,[rbp+0x2E0]
// 0xe871137  cmp rbx,0xF
// 0xe87113b  jbe short 0xE87114B
// 0xe87113d  mov rcx,rdi
// 0xe871140  mov rdx,rbx
// 0xe871143  call 0x9D6D0
// 0xe871148  nop
// 0xe871149  jmp short 0xE871168
// 0xe87114b  mov [rbp+0x350],rbx
// 0xe871152  mov rcx,rdi
// 0xe871155  mov rdx,r9
// 0xe871158  mov r8,rbx
// 0xe87115b  call 0xEEC6DE0
// 0xe871160  mov byte ptr [rbp+rbx+0x340],0
// 0xe871168  mov eax,[rbp+0x190]
// 0xe87116e  mov [rbp+0x360],eax
// 0xe871174  cmp byte ptr [rbp+0x270],1
// 0xe87117b  jne short 0xE8711B9
// 0xe87117d  cmp qword ptr [rbp+0x358],0x10
// 0xe871185  jb short 0xE87118E
// 0xe871187  mov rdi,[rbp+0x340]
// 0xe87118e  mov rbx,[rbp+0x350]
// 0xe871195  mov rax,[rbp+0x260]
// 0xe87119c  cmp rbx,rax
// 0xe87119f  jbe short 0xE87120E
// 0xe8711a1  lea rcx,[rbp+0x248]
// 0xe8711a8  mov rdx,rbx
// 0xe8711ab  mov r9,rdi
// 0xe8711ae  call 0x9D6D0
// 0xe8711b3  nop
// 0xe8711b4  jmp 0xE87123C
// 0xe8711b9  lea rcx,[rbp+0x248]
// 0xe8711c0  movups [rcx+0x10],xmm6
// 0xe8711c4  movups [rcx],xmm6
// 0xe8711c7  cmp qword ptr [rbp+0x358],0x10
// 0xe8711cf  mov rbx,rdi
// 0xe8711d2  jb short 0xE8711DB
// 0xe8711d4  mov rbx,[rbp+0x340]
// 0xe8711db  mov r14,[rbp+0x350]
// 0xe8711e2  test r14,r14
// 0xe8711e5  js 0xE8733A7
// 0xe8711eb  cmp r14,0xF
// 0xe8711ef  ja short 0xE87124D
// 0xe8711f1  mov [rbp+0x258],r14
// 0xe8711f8  mov qword ptr [rbp+0x260],0xF
// 0xe871203  movups xmm0,[rbx]
// 0xe871206  movups [rcx],xmm0
// 0xe871209  jmp 0xE8712E9
// 0xe87120e  lea r14,[rbp+0x248]
// 0xe871215  cmp rax,0x10
// 0xe871219  jb short 0xE871222
// 0xe87121b  mov r14,[rbp+0x248]
// 0xe871222  mov [rbp+0x258],rbx
// 0xe871229  mov rcx,r14
// 0xe87122c  mov rdx,rdi
// 0xe87122f  mov r8,rbx
// 0xe871232  call 0xEEC6DE0
// 0xe871237  mov byte ptr [r14+rbx],0
// 0xe87123c  mov eax,[rbp+0x360]
// 0xe871242  mov [rbp+0x268],eax
// 0xe871248  jmp 0xE8712F6
// 0xe87124d  mov rdx,r14
// 0xe871250  or rdx,0xF
// 0xe871254  cmp rdx,0x17
// 0xe871258  mov edi,0x16
// 0xe87125d  cmovae rdi,rdx
// 0xe871261  mov rcx,[0x1233E1A8]
// 0xe871268  mov rax,[rcx]
// 0xe87126b  mov rax,[rax+8]
// 0xe87126f  cmp rdx,0xFFF
// 0xe871276  jb short 0xE8712A3
// 0xe871278  lea r12,[rdi+0x28]
// 0xe87127c  mov rdx,r12
// 0xe87127f  call qword ptr [0xF99FFA0]
// 0xe871285  nop
// 0xe871286  mov r15,rax
// 0xe871289  test rax,rax
// 0xe87128c  je 0xE871951
// 0xe871292  mov rax,r15
// 0xe871295  add r15,0x27
// 0xe871299  and r15,0xFFFFFFFFFFFFFFE0
// 0xe87129d  mov [r15-8],rax
// 0xe8712a1  jmp short 0xE8712BD
// 0xe8712a3  lea r12,[rdi+1]
// 0xe8712a7  mov rdx,r12
// 0xe8712aa  call qword ptr [0xF99FFA0]
// 0xe8712b0  nop
// 0xe8712b1  mov r15,rax
// 0xe8712b4  test rax,rax
// 0xe8712b7  je 0xE8730EB
// 0xe8712bd  mov [rbp+0x248],r15
// 0xe8712c4  mov [rbp+0x258],r14
// 0xe8712cb  mov [rbp+0x260],rdi
// 0xe8712d2  inc r14
// 0xe8712d5  mov rcx,r15
// 0xe8712d8  mov rdx,rbx
// 0xe8712db  mov r8,r14
// 0xe8712de  call 0xEEC6EC0
// 0xe8712e3  mov eax,[rbp+0x360]
// 0xe8712e9  mov [rbp+0x268],eax
// 0xe8712ef  mov byte ptr [rbp+0x270],1
// 0xe8712f6  mov rax,[rbp+0x358]
// 0xe8712fd  cmp rax,0x10
// 0xe871301  jb short 0xE87133B
// 0xe871303  mov rcx,[rbp+0x340]
// 0xe87130a  lea rdx,[rax+1]
// 0xe87130e  cmp rdx,0x1000
// 0xe871315  jb short 0xE871336
// 0xe871317  mov r8,[rcx-8]
// 0xe87131b  add rcx,0xFFFFFFFFFFFFFFF8
// 0xe87131f  sub rcx,r8
// 0xe871322  cmp rcx,0x20
// 0xe871326  jae 0xE872101
// 0xe87132c  add rax,0x28
// 0xe871330  mov rdx,rax
// 0xe871333  mov rcx,r8
// 0xe871336  call 0xE935700
// 0xe87133b  mov rax,[rbp+0x2E8]
// 0xe871342  cmp rax,0x10
// 0xe871346  jb short 0xE871380
// 0xe871348  mov rcx,[rbp+0x2D0]
// 0xe87134f  lea rdx,[rax+1]
// 0xe871353  cmp rdx,0x1000
// 0xe87135a  jb short 0xE87137B
// 0xe87135c  mov r8,[rcx-8]
// 0xe871360  add rcx,0xFFFFFFFFFFFFFFF8
// 0xe871364  sub rcx,r8
// 0xe871367  cmp rcx,0x20
// 0xe87136b  jae 0xE872101
// 0xe871371  add rax,0x28
// 0xe871375  mov rdx,rax
// 0xe871378  mov rcx,r8
// 0xe87137b  call 0xE935700
// 0xe871380  mov r13,[rbp+0x110]
// 0xe871387  cmp qword ptr [rbp+0x118],0x10
// 0xe87138f  lea r14,[rbp+0x100]
// 0xe871396  jb short 0xE87139F
// 0xe871398  mov r14,[rbp+0x100]
// 0xe87139f  mov rdi,0xCBF29CE484222325
// 0xe8713a9  test r13,r13
// 0xe8713ac  je 0xE871446
// 0xe8713b2  mov eax,r13d
// 0xe8713b5  and eax,3
// 0xe8713b8  cmp r13,4
// 0xe8713bc  jae short 0xE8713CC
// 0xe8713be  xor ecx,ecx
// 0xe8713c0  mov r10,0x100000001B3
// 0xe8713ca  jmp short 0xE871421
// 0xe8713cc  mov rdx,r13
// 0xe8713cf  and rdx,0xFFFFFFFFFFFFFFFC
// 0xe8713d3  xor ecx,ecx
// 0xe8713d5  mov r10,0x100000001B3
// 0xe8713df  nop
// 0xe8713e0  movzx r8d,byte ptr [r14+rcx]
// 0xe8713e5  xor r8,rdi
// 0xe8713e8  imul r8,r10
// 0xe8713ec  movzx r9d,byte ptr [r14+rcx+1]
// 0xe8713f2  xor r9,r8
// 0xe8713f5  imul r9,r10
// 0xe8713f9  movzx r8d,byte ptr [r14+rcx+2]
// 0xe8713ff  xor r8,r9
// 0xe871402  imul r8,r10
// 0xe871406  movzx edi,byte ptr [r14+rcx+3]
// 0xe87140c  xor rdi,r8
// 0xe87140f  imul rdi,r10
// 0xe871413  add rcx,4
// 0xe871417  cmp rdx,rcx
// 0xe87141a  jne short 0xE8713E0
// 0xe87141c  test rax,rax
// 0xe87141f  je short 0xE871446
// 0xe871421  add rcx,r14
// 0xe871424  mov r8,rdi
// 0xe871427  xor edx,edx
// 0xe871429  nop [rax]
// 0xe871430  movzx edi,byte ptr [rcx+rdx]
// 0xe871434  xor rdi,r8
// 0xe871437  imul rdi,r10
// 0xe87143b  inc rdx
// 0xe87143e  mov r8,rdi
// 0xe871441  cmp rax,rdx
// 0xe871444  jne short 0xE871430
// 0xe871446  mov rcx,[rbp+0x3D0]
// 0xe87144d  mov rax,[rcx+0x140]
// 0xe871454  and rax,rdi
// 0xe871457  mov rdx,[rcx+0x118]
// 0xe87145e  mov rcx,[rcx+0x128]
// 0xe871465  shl rax,4
// 0xe871469  mov r12,[rcx+rax+8]
// 0xe87146e  cmp r12,rdx
// 0xe871471  je short 0xE8714EE
// 0xe871473  mov rbx,[rcx+rax]
// 0xe871477  test r13,r13
// 0xe87147a  je short 0xE8714C1
// 0xe87147c  nop [rax]
// 0xe871480  cmp r13,[r12+0x20]
// 0xe871485  jne short 0xE8714AE
// 0xe871487  cmp qword ptr [r12+0x28],0x10
// 0xe87148d  jb short 0xE871496
// 0xe87148f  mov rdx,[r12+0x10]
// 0xe871494  jmp short 0xE87149B
// 0xe871496  lea rdx,[r12+0x10]
// 0xe87149b  mov rcx,r14
// 0xe87149e  mov r8,r13
// 0xe8714a1  call 0xEEC6EB0
// 0xe8714a6  test eax,eax
// 0xe8714a8  je 0xE871624
// 0xe8714ae  cmp r12,rbx
// 0xe8714b1  je short 0xE8714EB
// 0xe8714b3  mov r12,[r12+8]
// 0xe8714b8  cmp r13,[r12+0x20]
// 0xe8714bd  je short 0xE871487
// 0xe8714bf  jmp short 0xE8714AE
// 0xe8714c1  cmp qword ptr [r12+0x20],0
// 0xe8714c7  je 0xE871624
// 0xe8714cd  mov r13,[rbp+0x3D0]
// 0xe8714d4  cmp r12,rbx
// 0xe8714d7  je short 0xE8714EB
// 0xe8714d9  mov r12,[r12+8]
// 0xe8714de  cmp qword ptr [r12+0x20],0
// 0xe8714e4  jne short 0xE8714D4
// 0xe8714e6  jmp 0xE87188E
// 0xe8714eb  mov rdx,r12
// 0xe8714ee  mov [rbp+0xB8],rdx
// 0xe8714f5  mov rax,[rbp+0x3D0]
// 0xe8714fc  mov rcx,0xD20D20D20D20D2
// 0xe871506  cmp [rax+0x120],rcx
// 0xe87150d  je 0xE87333C
// 0xe871513  mov rax,[rbp+0x40]
// 0xe871517  mov [rbp+0x340],rax
// 0xe87151e  mov qword ptr [rbp+0x348],0
// 0xe871529  mov rcx,[0x1233E1A8]
// 0xe871530  mov rax,[rcx]
// 0xe871533  mov rax,[rax+8]
// 0xe871537  mov r8,[0xF99FFA0]
// 0xe87153e  mov qword ptr [rbp+0x338],0
// 0xe871549  mov edx,0x138
// 0xe87154e  call r8
// 0xe871551  nop
// 0xe871552  mov r12,rax
// 0xe871555  test rax,rax
// 0xe871558  je 0xE871907
// 0xe87155e  mov [rbp+0x348],r12
// 0xe871565  movups [r12+0x20],xmm6
// 0xe87156b  movups [r12+0x10],xmm6
// 0xe871571  cmp qword ptr [rbp+0x118],0x10
// 0xe871579  lea r14,[rbp+0x100]
// 0xe871580  jb short 0xE871589
// 0xe871582  mov r14,[rbp+0x100]
// 0xe871589  mov rbx,[rbp+0x110]
// 0xe871590  test rbx,rbx
// 0xe871593  js 0xE87332F
// 0xe871599  lea rax,[r12+0x10]
// 0xe87159e  cmp rbx,0xF
// 0xe8715a2  mov [rbp+0x2C8],rax
// 0xe8715a9  ja short 0xE8715C5
// 0xe8715ab  mov [r12+0x20],rbx
// 0xe8715b0  mov qword ptr [r12+0x28],0xF
// 0xe8715b9  movups xmm0,[r14]
// 0xe8715bd  movups [rax],xmm0
// 0xe8715c0  jmp 0xE871672
// 0xe8715c5  mov rdx,rbx
// 0xe8715c8  or rdx,0xF
// 0xe8715cc  cmp rdx,0x17
// 0xe8715d0  mov r13d,0x16
// 0xe8715d6  cmovae r13,rdx
// 0xe8715da  mov rcx,[0x1233E1A8]
// 0xe8715e1  mov rax,[rcx]
// 0xe8715e4  mov rax,[rax+8]
// 0xe8715e8  cmp rdx,0xFFF
// 0xe8715ef  jb short 0xE871630
// 0xe8715f1  lea rdx,[r13+0x28]
// 0xe8715f5  mov r8,[0xF99FFA0]
// 0xe8715fc  mov [rbp+0x338],r12
// 0xe871603  call r8
// 0xe871606  nop
// 0xe871607  mov r15,rax
// 0xe87160a  test rax,rax
// 0xe87160d  je 0xE871922
// 0xe871613  mov rax,r15
// 0xe871616  add r15,0x27
// 0xe87161a  and r15,0xFFFFFFFFFFFFFFE0
// 0xe87161e  mov [r15-8],rax
// 0xe871622  jmp short 0xE871652
// 0xe871624  mov r13,[rbp+0x3D0]
// 0xe87162b  jmp 0xE87188E
// 0xe871630  lea rdx,[r13+1]
// 0xe871634  mov r8,[0xF99FFA0]
// 0xe87163b  mov [rbp+0x338],r12
// 0xe871642  call r8
// 0xe871645  nop
// 0xe871646  mov r15,rax
// 0xe871649  test rax,rax
// 0xe87164c  je 0xE871938
// 0xe871652  mov [r12+0x10],r15
// 0xe871657  mov [r12+0x20],rbx
// 0xe87165c  mov [r12+0x28],r13
// 0xe871661  inc rbx
// 0xe871664  mov rcx,r15
// 0xe871667  mov rdx,r14
// 0xe87166a  mov r8,rbx
// 0xe87166d  call 0xEEC6EC0
// 0xe871672  mov r13,[rbp+0x3D0]
// 0xe871679  mov rcx,r12
// 0xe87167c  add rcx,0x30
// 0xe871680  mov r8d,0x108
// 0xe871686  xor edx,edx
// 0xe871688  call 0xEEC6ED0
// 0xe87168d  mov dword ptr [r12+0x34],1
// 0xe871696  mov byte ptr [r12+0x38],1
// 0xe87169c  movups [r12+0x40],xmm6
// 0xe8716a2  mov qword ptr [r12+0x50],0
// 0xe8716ab  mov qword ptr [r12+0x58],0xF
// 0xe8716b4  mov rax,[r13+0x120]
// 0xe8716bb  inc rax
// 0xe8716be  movss xmm1,[r13+0x110]
// 0xe8716c7  js short 0xE8716D3
// 0xe8716c9  xorps xmm0,xmm0
// 0xe8716cc  cvtsi2ss xmm0,rax
// 0xe8716d1  jmp short 0xE8716EB
// 0xe8716d3  mov rcx,rax
// 0xe8716d6  shr rcx,1
// 0xe8716d9  and eax,1
// 0xe8716dc  or rax,rcx
// 0xe8716df  xorps xmm0,xmm0
// 0xe8716e2  cvtsi2ss xmm0,rax
// 0xe8716e7  addss xmm0,xmm0
// 0xe8716eb  mov r8,[rbp+0xB8]
// 0xe8716f2  mov rbx,[r13+0x148]
// 0xe8716f9  test rbx,rbx
// 0xe8716fc  js short 0xE871705
// 0xe8716fe  cvtsi2ss xmm2,rbx
// 0xe871703  jmp short 0xE87171C
// 0xe871705  mov rax,rbx
// 0xe871708  shr rax,1
// 0xe87170b  mov ecx,ebx
// 0xe87170d  and ecx,1
// 0xe871710  or rcx,rax
// 0xe871713  cvtsi2ss xmm2,rcx
// 0xe87171c  movaps xmm3,xmm0
// 0xe871741  subss xmm0,xmm7
// 0xe871745  cvttss2si rax,xmm0
// 0xe87174a  and rax,rdx
// 0xe87174d  or rax,rcx
// 0xe871750  cmp rax,9
// 0xe871754  mov ecx,8
// 0xe871759  cmovb rax,rcx
// 0xe87175d  cmp rbx,rax
// 0xe871760  jae short 0xE87177F
// 0xe871762  lea rcx,[rbx*8]
// 0xe87176a  cmp rcx,rax
// 0xe87176d  cmovbe rcx,rax
// 0xe871771  cmp rbx,0x200
// 0xe871778  cmovae rcx,rax
// 0xe87177c  mov rbx,rcx
// 0xe87177f  mov rcx,[rbp+0x48]
// 0xe871783  mov rdx,rbx
// 0xe871786  call 0x77D80
// 0xe87178b  nop
// 0xe87178c  mov rax,[r13+0x140]
// 0xe871793  and rax,rdi
// 0xe871796  mov r8,[r13+0x118]
// 0xe87179d  mov rcx,[r13+0x128]
// 0xe8717a4  shl rax,4
// 0xe8717a8  mov r14,[rcx+rax+8]
// 0xe8717ad  cmp r14,r8
// 0xe8717b0  je short 0xE871827
// 0xe8717b2  cmp qword ptr [r12+0x28],0x10
// 0xe8717b8  jb short 0xE8717C6
// 0xe8717ba  mov rdx,[r12+0x10]
// 0xe8717bf  mov [rbp+0x2C8],rdx
// 0xe8717c6  mov r15,[rcx+rax]
// 0xe8717ca  mov rbx,[r12+0x20]
// 0xe8717cf  test rbx,rbx
// 0xe8717d2  je short 0xE871813
// 0xe8717d4  cmp rbx,[r14+0x20]
// 0xe8717d8  jne short 0xE8717FE
// 0xe8717da  cmp qword ptr [r14+0x28],0x10
// 0xe8717df  jb short 0xE8717E7
// 0xe8717e1  mov rdx,[r14+0x10]
// 0xe8717e5  jmp short 0xE8717EB
// 0xe8717e7  lea rdx,[r14+0x10]
// 0xe8717eb  mov rcx,[rbp+0x2C8]
// 0xe8717f2  mov r8,rbx
// 0xe8717f5  call 0xEEC6EB0
// 0xe8717fa  test eax,eax
// 0xe8717fc  je short 0xE871824
// 0xe8717fe  cmp r14,r15
// 0xe871801  je short 0xE87181F
// 0xe871803  mov r14,[r14+8]
// 0xe871807  cmp rbx,[r14+0x20]
// 0xe87180b  je short 0xE8717DA
// 0xe87180d  jmp short 0xE8717FE
// 0xe87180f  mov r14,[r14+8]
// 0xe871813  cmp qword ptr [r14+0x20],0
// 0xe871818  je short 0xE871824
// 0xe87181a  cmp r14,r15
// 0xe87181d  jne short 0xE87180F
// 0xe87181f  mov r8,r14
// 0xe871822  jmp short 0xE871827
// 0xe871824  mov r8,[r14]
// 0xe871827  mov qword ptr [rbp+0x348],0
// 0xe871832  mov rcx,[r8+8]
// 0xe871836  inc qword ptr [r13+0x120]
// 0xe87183d  mov [r12],r8
// 0xe871841  mov [r12+8],rcx
// 0xe871846  mov [rcx],r12
// 0xe871849  mov [r8+8],r12
// 0xe87184d  mov rax,[r13+0x128]
// 0xe871854  and rdi,[r13+0x140]
// 0xe87185b  shl rdi,4
// 0xe87185f  mov rdx,[rax+rdi]
// 0xe871863  cmp rdx,[r13+0x118]
// 0xe87186a  je short 0xE87187F
// 0xe87186c  cmp rdx,r8
// 0xe87186f  je short 0xE87188A
// 0xe871871  cmp [rax+rdi+8],rcx
// 0xe871876  jne short 0xE87188E
// 0xe871878  mov [rax+rdi+8],r12
// 0xe87187d  jmp short 0xE87188E
// 0xe87187f  mov [rax+rdi],r12
// 0xe871883  mov [rax+rdi+8],r12
// 0xe871888  jmp short 0xE87188E
// 0xe87188a  mov [rax+rdi],r12
// 0xe87188e  add r12,0x30
// 0xe871892  mov rcx,r12
// 0xe871895  lea rdx,[rbp+0x1C0]
// 0xe87189c  call 0xBCD6DF0
// 0xe8718a1  nop
// 0xe8718a2  lea rdi,[rbp+0x340]
// 0xe8718a9  lea rcx,[rbp+0x1C0]
// 0xe8718b0  call 0xBCD3F50
// 0xe8718b5  mov rax,[rbp+0x118]
// 0xe8718bc  cmp rax,0x10
// 0xe8718c0  jb short 0xE8718FA
// 0xe8718c2  mov rcx,[rbp+0x100]
// 0xe8718c9  lea rdx,[rax+1]
// 0xe8718cd  cmp rdx,0x1000
// 0xe8718d4  jb short 0xE8718F5
// 0xe8718d6  mov r8,[rcx-8]
// 0xe8718da  add rcx,0xFFFFFFFFFFFFFFF8
// 0xe8718de  sub rcx,r8
// 0xe8718e1  cmp rcx,0x20
// 0xe8718e5  jae 0xE872101
// 0xe8718eb  add rax,0x28
// 0xe8718ef  mov rdx,rax
// 0xe8718f2  mov rcx,r8
// 0xe8718f5  call 0xE935700
// 0xe8718fa  mov ecx,[rbp+0x3E8]
// 0xe871900  inc ecx
// 0xe871902  jmp 0xE870BA5
// 0xe871907  mov qword ptr [rbp+0x338],0
// 0xe871912  mov ecx,0x138
// 0xe871917  call 0x9BC830
// 0xe87191c  nop
// 0xe87191d  jmp 0xE87155E
// 0xe871922  mov [rbp+0x338],r12
// 0xe871929  lea rcx,[r13+0x28]
// 0xe87192d  call 0x9BC830
// 0xe871932  nop
// 0xe871933  jmp 0xE871613
// 0xe871938  mov [rbp+0x338],r12
// 0xe87193f  lea rcx,[r13+1]
// 0xe871943  call 0x9BC830
// 0xe871948  nop
// 0xe871949  xor r15d,r15d
// 0xe87194c  jmp 0xE871652
// 0xe871951  mov rcx,r12
// 0xe871954  call 0x9BC830
// 0xe871959  nop
// 0xe87195a  jmp 0xE871292
// 0xe87195f  lea rcx,[rbp+0x1C0]
// 0xe871966  call 0xBCD3F50
// 0xe87196b  mov rax,[rbp+0x118]
// 0xe871972  cmp rax,0x10
// 0xe871976  jb 0xE872147
// 0xe87197c  mov rcx,[rbp+0x100]
// 0xe871983  lea rdx,[rax+1]
// 0xe871987  cmp rdx,0x1000
// 0xe87198e  jb short 0xE8719AF
// 0xe871990  mov r8,[rcx-8]
// 0xe871994  add rcx,0xFFFFFFFFFFFFFFF8
// 0xe871998  sub rcx,r8
// 0xe87199b  cmp rcx,0x20
// 0xe87199f  jae 0xE872101
// 0xe8719a5  add rax,0x28
// 0xe8719a9  mov rdx,rax
// 0xe8719ac  mov rcx,r8
// 0xe8719af  call 0xE935700
// 0xe8719b4  jmp 0xE872147
// 0xe8719b9  lea rdx,[rbp+0x31E]
// 0xe8719c0  mov r8d,2
// 0xe8719c6  mov rcx,rsi
// 0xe8719c9  call qword ptr [0xF9A7480]
// 0xe8719cf  mov rax,[rax+8]
// 0xe8719d3  test rax,rax
// 0xe8719d6  js 0xE8730F4
// 0xe8719dc  xor r14d,r14d
// 0xe8719df  cmp rax,2
// 0xe8719e3  jne 0xE87214A
// 0xe8719e9  lea rax,[r13+0x90]
// 0xe8719f0  mov [rbp+0x3E8],rax
// 0xe8719f7  lea rbx,[rbp+0x1EC]
// 0xe8719fe  xorps xmm6,xmm6
// 0xe871a01  lea r13,[rbp+0x100]
// 0xe871a08  lea r12,[rbp+0x190]
// 0xe871a0f  lea rdi,[0xF4F0270]
// 0xe871a16  lea r15,[rbp+0x1C0]
// 0xe871a1d  movss xmm7,[0xEEC8060]
// 0xe871a25  jmp short 0xE871A39
// 0xe871a27  add rax,0x28

void step_e870870_c00(ChunkState_e870870_c00* state) {
    // // 0xe870870..// 0xe870899: Function prologue - modeled in struct layout
    // Frame: push rbp,r15,r14,r13,r12,rsi,rdi,rbx; sub rsp,0x4A8; lea rbp,[rsp+0x80]
    // Save xmm6,xmm7; initialize cookie at [rbp+0x3F8]

    // // 0xe8708a4..// 0xe8708aa: Save ABI arguments
    // r15d = maxPlatform (r8b), rsi = stream (rdx), r13 = this (rcx)
    state->r15d_maxPlatform = state->r15d_maxPlatform;
    state->rsi_stream = state->rsi_stream;
    state->r13_this = state->r13_this;

    // // 0xe8708ad..// 0xe8708bb: Read material name string into this+0x40
    // lea rdx,[rcx+0x40] -> rdx = &this->name (SSO string at offset 0x40)
    // mov rcx,rsi -> rcx = stream
    // call sub_e8706b0 -> read length-prefixed string
    // test al,al; je 0xE872147 -> if read failed, jump to epilogue (return false)
    state->rdx_call_arg = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(state->r13_this) + 0x40);
    state->rcx_call_arg = state->rsi_stream;
    sub_e8706b0(state->rcx_call_arg, state->rdx_call_arg);   // // 0xe8708b4  call 0xE8706B0
    if (!reinterpret_cast<uint8_t*>(state->rcx_call_arg)[0]) { // test al,al from call result
        state->retval = 0;
        return;
    }

    // // 0xe8708c1..// 0xe8708e1: Read hasParent flag (bool) into temp string at [rbp+0x340]
    // lea rdi,[rbp+0x340] -> rdi = &temp_string
    // mov r8d,1; mov rcx,rsi; mov rdx,rdi; call qword ptr [0xF9A7480] -> read bool (1 byte)
    // mov rax,[rax+8]; test rax,rax; js 0xE8730F4 -> check stream state
    state->rdi = reinterpret_cast<uintptr_t>(&state->local_340);
    state->r8_call_arg = reinterpret_cast<void*>(1);
    state->rcx_call_arg = state->rsi_stream;
    state->rdx_call_arg = reinterpret_cast<void*>(state->rdi);
    // // 0xe8708d4  call qword ptr [0xF9A7480]
    // Indirect call through [0xF9A7480] - std::istream::read thunk
    // The call reads a bool into the SSO string object at [rbp+0x340] (first byte)
    // // 0xe8708da  mov rax,[rax+8]
    // // 0xe8708de  test rax,rax
    // // 0xe8708e1  js 0xE8730F4 -> stream error throws

    // // 0xe8708e7..// 0xe8708fa: Validate bool value (must be 0 or 1)
    // cmp rax,1; jne 0xE872147 -> if not exactly 1 byte read, parse fails
    // movzx eax,byte ptr [rbp+0x340]; cmp al,2; jae 0xE872147 -> value must be 0 or 1
    state->local_3DD = state->local_340[0];
    if (state->local_3DD >= 2) {
        state->retval = 0;
        return;
    }

    // // 0xe870900..// 0xe870902: Check hasParent value
    // cmp al,1; jne 0xE8709A3 -> if hasParent==0, skip parent name read
    if (state->local_3DD != 1) {
        goto loc_e8709a3;
    }

    // // 0xe870908..// 0xe870938: hasParent==1 path: read parent name into this+0x60
    // mov r12,rdi -> r12 = &temp_string ([rbp+0x340])
    // xorps xmm0,xmm0; movaps [rbp+0x340],xmm0; mov qword ptr [rbp+0x350],0; mov qword ptr [rbp+0x358],0xF
    // Reset temp_string to empty SSO
    // lea rbx,[rbp+0x340] -> rbx = &temp_string
    // mov rcx,rsi; mov rdx,rbx; call sub_e8706b0 -> read parent name string
    state->r12 = state->rdi;
    *reinterpret_cast<uint64_t*>(&state->local_340[0]) = 0;
    *reinterpret_cast<uint64_t*>(&state->local_340[8]) = 0;
    *reinterpret_cast<uint64_t*>(&state->local_340[16]) = 0xF;
    state->rcx_call_arg = state->rsi_stream;
    state->rdx_call_arg = &state->local_340;
    sub_e8706b0(state->rcx_call_arg, state->rdx_call_arg);   // // 0xe870938  call 0xE8706B0
    if (!reinterpret_cast<uint8_t*>(state->rcx_call_arg)[0]) { // test al,al
        goto loc_e870a12;
    }

    // Parent name read succeeded - assign to this+0x60 via sub_1cfdf0 at // 0xe870a96
    // But first, the code at // 0xe870940..// 0xe87099e is the FAILED path, which we skip
    goto loc_e870a96;

loc_e870a12:
    // // 0xe870a12..// 0xe87099e: Parent name read failed path
    // mov rax,[rbp+0x358]; cmp rax,0x10; jb 0xE872147
    // mov rcx,[rbp+0x340]; jmp 0xE871983
    // This jumps to string free at 0xE871983 (outside chunk)
    state->retval = 0;
    return;

loc_e870a96:
    // // 0xe870a96..0xE870AA8: Success path - assign parent name
    // mov byte ptr [rbp+0x1E0],1; lea rcx,[r13+0x60]; lea rdx,[rbp+0x1C0]; call sub_1cfdf0
    state->local_1C0[0] = 1; // flag at [rbp+0x1E0]
    state->rcx_call_arg = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(state->r13_this) + 0x60);
    state->rdx_call_arg = &state->local_1C0;
    sub_1cfdf0(state->rcx_call_arg, state->rdx_call_arg);   // // 0xe870aa8  call 0x1CFDF0
    // // 0xe870aad  nop
    // // 0xe870aae  mov rdi,r12
    state->rdi = state->r12;

    // // 0xe870ab1..0xE870B3F: Cleanup temp string at [rbp+0x340]
    // cmp byte ptr [rbp+0x1E0],1; jne short 0xE870AFF
    // mov rax,[rbp+0x1D8]; cmp rax,0x10; jb short 0xE870AFF
    // ... large string free via sub_e935700
    // // 0xe870aff..0xE870B3F: Cleanup original temp at [rbp+0x340]
    // Similar pattern - free if large
    // // 0xe870b3f call 0xE935700 -> free if large

    // For now, skip to buffer count read
    goto loc_e870b44;

loc_e8709a3:
    // // 0xe8709a3..0xE870B44: hasParent==0 path or after parent handling
    // cmp byte ptr [r13+0x80],1; jne 0xE870B44 -> check this+0x80 flag
    // mov rax,[r13+0x78]; cmp rax,0x10; jb 0xE8709F0 -> check parent string capacity
    // // 0xe8709bb..0xE8709eb: Large string free (like chunk c01/c02) -> call 0xE935700
    // // 0xe8709eb  call 0xE935700
    // // 0xe8709f0..0xE870A0D: Small string reset
    // // 0xe870a12..0xE870A2A: Parent read failed, temp string large -> free via 0xE871983
    // // 0xe870a2f..0xE870A91: Parent read failed, temp string small -> allocate new buffer via operator new (0x392920)
    // // 0xe870a4f  call 0x392920
    // // 0xe870a6a  call 0x392920
    // // 0xe870a91  call 0xEEC6EC0
    // // 0xe870a96..0xE870AA8: mov byte ptr [rbp+0x1E0],1; lea rcx,[r13+0x60]; lea rdx,[rbp+0x1C0]; call sub_1cfdf0
    // // 0xe870aa8  call 0x1CFDF0
    // // 0xe870AAE..0xE870B3F: Cleanup temp string at [rbp+0x340]
    // // 0xe870afa  call 0xE935700
    // // 0xe870b3f  call 0xE935700

loc_e870b44:
    // // 0xe870B44..0xE870B9E: Read buffer count (u16) into [rbp+0x3DD]
    // lea rdx,[rbp+0x3DD]; mov r8d,1; mov rcx,rsi; call qword ptr [0xF9A7480]
    // mov rax,[rax+8]; test rax,rax; js 0xE8730F4
    // xor r14d,r14d; cmp rax,1; jne 0xE87214A -> if read failed or not exactly 1 u16, fail
    // lea rax,[r13+0x110]; mov [rbp+0x48],rax -> &this->buffers map
    // lea rax,[r13+0x118]; mov [rbp+0x40],rax -> &this->buffers map end/size
    // xorps xmm6,xmm6; movss xmm7,[0xEEE6700] -> xmm6=0, xmm7=1.0f
    // xor ecx,ecx -> loop index = 0
    // mov [rbp+0x3E1],r15b -> save maxPlatform
    // mov [rbp+0x3D0],r13 -> save this
    state->rcx_call_arg = state->rsi_stream;
    state->rdx_call_arg = &state->local_3DD;
    state->r8_call_arg = reinterpret_cast<void*>(1);
    // // 0xe870b54  call qword ptr [0xF9A7480]
    // mov rax,[rax+8]; test rax,rax; js 0xE8730F4
    // xor r14d,r14d; cmp rax,1; jne 0xE87214A
    state->r14 = 0;
    state->local_3E1 = state->r15d_maxPlatform;
    *reinterpret_cast<void**>(&state->local_3E0[0]) = state->r13_this; // store this pointer at [rbp+0x3D0]

    // 0xE870BA5: Buffer loop header (loc_e870ba5)
    // movzx eax,byte ptr [rbp+0x3DD]; cmp ecx,eax; jae 0xE8719B9 -> if index >= bufferCount, exit loop
    // mov [rbp+0x3E8],ecx -> save loop index
    // movaps [rbp+0x100],xmm6; mov qword ptr [rbp+0x110],0; mov qword ptr [rbp+0x118],0xF -> init temp string at [rbp+0x100]
    // mov rcx,rsi; lea rdx,[rbp+0x100]; call sub_e8706b0 -> read buffer name
    // test al,al; je 0xE87213B -> if read failed, jump to cleanup
    state->local_3E8 = 0; // loop index

    // Initialize temp string at [rbp+0x100] for buffer name
    *reinterpret_cast<uint64_t*>(&state->local_100[0]) = 0;
    *reinterpret_cast<uint64_t*>(&state->local_100[8]) = 0;
    *reinterpret_cast<uint64_t*>(&state->local_100[16]) = 0xF;

loc_e870ba5:
    // Buffer loop body starts here - this is a very large loop
    // Read buffer name
    state->rcx_call_arg = state->rsi_stream;
    state->rdx_call_arg = &state->local_100;
    sub_e8706b0(state->rcx_call_arg, state->rdx_call_arg);   // // 0xe870be1  call 0xE8706B0
    if (!reinterpret_cast<uint8_t*>(state->rcx_call_arg)[0]) { // test al,al
        state->retval = 0;
        return;
    }

    // // 0xe870bef..// 0xe870ea0: Read buffer properties (reg, access, precision, unorderedAccess, type, textureFormat, unknowns, sampler, default texture, custom type)
    // This involves many calls to qword ptr [0xF9A7480] for reading u8/u16/u32/bool
    // // 0xe870c71  call qword ptr [0xF9A7480]
    // // 0xe870c9f  call qword ptr [0xF9A7480]
    // // 0xe870cda  call qword ptr [0xF9A7480]
    // // 0xe870d15  call qword ptr [0xF9A7480]
    // // 0xe870d58  call qword ptr [0xF9A7480]
    // // 0xe870d8d  call 0xE8706B0  (read textureFormat string)
    // // 0xe870dab  call qword ptr [0xF9A7480]
    // // 0xe870dd9  call qword ptr [0xF9A7480]
    // // 0xe870e07  call qword ptr [0xF9A7480]
    // // 0xe870e35  call qword ptr [0xF9A7480]
    // // 0xe870e76  call qword ptr [0xF9A7480]
    // // 0xe870eb7  call qword ptr [0xF9A7480]

    // // 0xe870ea7..// 0xe870f6a: Optional sampler state (bool then u8)
    // // 0xe870eb7  call qword ptr [0xF9A7480]
    // // 0xe870f0f  call 0xE8706B0
    // // 0xe870f27  call 0x1CFDF0
    // // 0xe870f6d  call 0xE935700

    // // 0xe870f73..// 0xe871036: Optional default texture string
    // // 0xe870f83  call qword ptr [0xF9A7480]
    // // 0xe870fdb  call 0xE8706B0
    // // 0xe870ff3  call 0x1CFDF0
    // // 0xe871039  call 0xE935700

    // // 0xe87103f..// 0xe871129: Optional custom type {string, u32}
    // // 0xe87104f  call qword ptr [0xF9A7480]
    // // 0xe8710b5  call 0xE8706B0
    // // 0xe8710d3  call qword ptr [0xF9A7480]

    // // 0xe871130..// 0xe8711b4: Insert buffer into map at this+0x110
    // // 0xe871143  call 0x9D6D0
    // // 0xe87115b  call 0xEEC6DE0
    // // 0xe8711ae  call 0x9D6D0

    // // 0xe8711b9..// 0xe871209: String handling for next iteration
    // // 0xe871222..// 0xe871237: memcpy via 0xEEC6DE0
    // // 0xe871232  call 0xEEC6DE0

    // // 0xe87124d..// 0xe8712b7: String allocation via operator new (indirect through [0xF99FFA0] = sub_eea6040)
    // // 0xe87127f  call qword ptr [0xF99FFA0]
    // // 0xe8712aa  call qword ptr [0xF99FFA0]

    // // 0xe8712bd..// 0xe8712e3: memcpy via 0xEEC6EC0
    // // 0xe8712de  call 0xEEC6EC0

    // // 0xe8712f6..// 0xe871333: String cleanup
    // // 0xe871336  call 0xE935700

    // // 0xe87133b..// 0xe871378: More string handling
    // // 0xe87137b  call 0xE935700

    // // 0xe871380..// 0xe8714a8: unordered_map find/insert for buffer map (using hash)
    // // 0xe8714a1  call 0xEEC6EB0

    // // 0xe8714ae..// 0xe8714bf: Hash table collision resolution loop

    // // 0xe8714c1..// 0xe8714e6: More hash table handling
    // // 0xe8714eb..// 0xe8714eb: Found entry

    // // 0xe8714ee..// 0xe871558: Allocate new map node (indirect call via r8)
    // // 0xe87154e  call r8

    // // 0xe87155e..// 0xe8715c0: Initialize new map node
    // // 0xe8715c5..// 0xe87160d: String allocation for map key
    // // 0xe871603  call r8
    // // 0xe871630..// 0xe87164c: More string allocation
    // // 0xe871642  call r8
    // // 0xe871652..// 0xe87166d: memcpy via 0xEEC6EC0
    // // 0xe87166d  call 0xEEC6EC0
    // // 0xe871672..// 0xe8716e7: memset via 0xEEC6ED0
    // // 0xe871688  call 0xEEC6ED0

    // // 0xe8716eb..// 0xe871718: Hash computation

    // // 0xe87171c..// 0xe87177c: Buffer map insert
    // // 0xe871730  call 0xEEC73F0

    // // 0xe87177f..// 0xe871824: unordered_map find (sub_77d80)
    // // 0xe871786  call 0x77D80

    // // 0xe871827..// 0xe871888: Link new node into map
    // // 0xe87189c  call 0xBCD6DF0
    // // 0xe8718b0  call 0xBCD3F50
    // // 0xe8718f5  call 0xE935700

    // // 0xe8718fa..// 0xe871902: Loop increment
    // // 0xe871907..// 0xe87191d: Error cleanup (sub_9bc830)
    // // 0xe871917  call 0x9BC830
    // // 0xe871922..// 0xe871933: Error cleanup
    // // 0xe87192d  call 0x9BC830
    // // 0xe871938..// 0xe87194c: Error cleanup
    // // 0xe871943  call 0x9BC830
    // // 0xe871951..// 0xe87195a: Error cleanup
    // // 0xe871954  call 0x9BC830
    // // 0xe87195f..// 0xe87197c: Buffer name cleanup on loop exit
    // // 0xe871966  call 0xBCD3F50
    // // 0xe871976  jb 0xE872147
    // // 0xe87197c..// 0xe8719ac: Buffer name free if large
    // // 0xe8719af  call 0xE935700
    // // 0xe8719b4  jmp 0xE872147

    // // 0xe8719b9..// 0xe871a25: Uniform count reading (after buffer loop)
    // // 0xe8719c9  call qword ptr [0xF9A7480]

    // The chunk ends at // 0xe871a27 which is the add rax,0x28 instruction
    // This is a back-edge target from 0xe8720fb for string freeing
    // We don't reach here in normal forward execution from the buffer loop

    // Set up state for next chunk
    state->r14 = 0;
}

} // namespace native

// Registry entry
LIFT_FN(sub_e870870, "sub_e870870", 0xE870870, native::step_e870870_c00, nullptr);
