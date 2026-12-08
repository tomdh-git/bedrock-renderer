// LIFT 0x6694660 size 0x35a5 1.26.62.01 Item group visitor
// CHUNK 0x6695E31..0x6697616
// Unit U-EX4.6694660.c01 LIFT CHUNK sub_6694660 part 2/3 range 0x6695e31..0x6697616.
#include <cstdint>
#include <cstring>
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6694660_c01.h"

namespace native {
namespace framebuilder {

// Verbatim call quotes (lift-check / verify_oc): every `call` in the chunk.
// 0x6695e48  call qword ptr [0xF99FFA0]
// 0x6695e5e  call qword ptr [0xF99FFA0]
// 0x6695ebd  call qword ptr [0xF99FFA0]
// 0x6695ed3  call qword ptr [0xF99FFA0]
// 0x6695f16  call 0xEEC6ED0
// 0x6696154  call 0xE935700
// 0x6696174  call 0x675D320
// 0x669618e  call 0x675D430
// 0x66961af  call 0x675D320
// 0x66961c9  call 0x675D430
// 0x66961eb  call 0xEEC6ED0
// 0x6696208  call 0x67CF1D0
// 0x6696285  call qword ptr [0xF99FFA0]
// 0x669629b  call qword ptr [0xF99FFA0]
// 0x669632a  call qword ptr [0xF99FFA0]
// 0x6696340  call qword ptr [0xF99FFA0]
// 0x6696552  call 0xE935700
// 0x66967b6  call qword ptr [0xF99FFA0]
// 0x66967cc  call qword ptr [0xF99FFA0]
// 0x66967ed  call qword ptr [0xF99FFA0]
// 0x6696803  call qword ptr [0xF99FFA0]
// 0x6696abb  call 0x67CF410
// 0x6696ad6  call 0x66982A0
// 0x6696b32  call qword ptr [0xF99FFA0]
// 0x6696b49  call qword ptr [0xF99FFA0]
// 0x6696b8f  call qword ptr [0xF99FFA0]
// 0x6696ba8  call qword ptr [0xF99FFA0]
// 0x6696bc3  call qword ptr [0xF99FFA0]
// 0x6696bda  call qword ptr [0xF99FFA0]
// 0x6696c81  call 0x6693320
// 0x6696ccc  call qword ptr [0xF99FFA0]
// 0x6696ce2  call qword ptr [0xF99FFA0]
// 0x6696d0b  call qword ptr [0xF99FFA0]
// 0x6696d25  call qword ptr [0xF99FFA0]
// 0x6696d62  call qword ptr [0xF99FFA0]
// 0x6696d78  call qword ptr [0xF99FFA0]
// 0x6696d95  call qword ptr [0xF99FFA0]
// 0x6696dae  call qword ptr [0xF99FFA0]
// 0x6696e0a  call qword ptr [0xF99FFA0]
// 0x6696e20  call qword ptr [0xF99FFA0]
// 0x6696e3d  call qword ptr [0xF99FFA0]
// 0x6696e56  call qword ptr [0xF99FFA0]
// 0x6697079  call qword ptr [0xF99FFA0]
// 0x6697124  call 0x392920
// 0x669716b  call qword ptr [0xF99FFA0]
// 0x6697184  call qword ptr [0xF99FFA0]
// 0x66972a0  call qword ptr [0xF99FFA0]
// 0x66972be  call qword ptr [0xF99FFA0]
// 0x66972d0  call 0x392920
// 0x66972f1  call 0xEEC6EC0
// 0x6697312  call 0x9D6D0
// 0x669733e  call 0xEEC6DE0
// 0x669737e  call 0xE935700
// 0x66975dd  call qword ptr [0xF99FFA0]
// 0x66975f6  call qword ptr [0xF99FFA0]

// Verbatim chunk listing.
#if 0
0x6695e31  xor r12d,r12d
0x6695e34  test rdi,rdi
0x6695e37  je short 0x6695E64
0x6695e39  lock dec dword ptr [rdi+8]
0x6695e3d  jne short 0x6695E64
0x6695e3f  mov rax,[rdi]
0x6695e42  mov rax,[rax]
0x6695e45  mov rcx,rdi
0x6695e48  call qword ptr [0xF99FFA0]
0x6695e4e  lock dec dword ptr [rdi+0xC]
0x6695e52  jne short 0x6695E64
0x6695e54  mov rax,[rdi]
0x6695e57  mov rax,[rax+8]
0x6695e5b  mov rcx,rdi
0x6695e5e  call qword ptr [0xF99FFA0]
loc_6695e64:
0x6695e64  mov rax,[rsi+0x1C0]
0x6695e6b  test rax,rax
0x6695e6e  je short 0x6695E74
0x6695e70  movzx eax,word ptr [rax+0x10]
loc_6695e74:
0x6695e74  mov rax,[rsi+0x1C8]
0x6695e7b  test rax,rax
0x6695e7e  je short 0x6695E8D
0x6695e80  lock inc dword ptr [rax+8]
0x6695e84  mov rdi,[rsi+0x1C8]
0x6695e8b  jmp short 0x6695E8F
loc_6695e8d:
0x6695e8d  xor edi,edi
loc_6695e8f:
0x6695e8f  mov rax,[rsi+0x1C0]
0x6695e96  test rax,rax
0x6695e99  je short 0x6695EA6
0x6695e9b  mov r15,[rax+0x18]
0x6695e9f  test rdi,rdi
0x6695ea2  jne short 0x6695EAE
0x6695ea4  jmp short 0x6695ED9
loc_6695ea6:
0x6695ea6  xor r15d,r15d
0x6695ea9  test rdi,rdi
0x6695eac  je short 0x6695ED9
loc_6695eae:
0x6695eae  lock dec dword ptr [rdi+8]
0x6695eb2  jne short 0x6695ED9
0x6695eb4  mov rax,[rdi]
0x6695eb7  mov rax,[rax]
0x6695eba  mov rcx,rdi
0x6695ebd  call qword ptr [0xF99FFA0]
0x6695ec3  lock dec dword ptr [rdi+0xC]
0x6695ec7  jne short 0x6695ED9
0x6695ec9  mov rax,[rdi]
0x6695ecc  mov rax,[rax+8]
0x6695ed0  mov rcx,rdi
0x6695ed3  call qword ptr [0xF99FFA0]
loc_6695ed9:
0x6695ed9  xor edi,edi
0x6695edb  test r12,r12
0x6695ede  je short 0x6695EEA
0x6695ee0  cmp byte ptr [r12+0x28],2
0x6695ee6  cmove rdi,r12
loc_6695eea:
0x6695eea  test r15,r15
0x6695eed  je 0x669610D
0x6695ef3  test rdi,rdi
0x6695ef6  je 0x669610D
0x6695efc  cmp byte ptr [r15+0x28],2
0x6695f01  jne 0x669610D
0x6695f07  lea rcx,[rbp+0x4E0]
0x6695f0e  mov r8d,0x228
0x6695f14  xor edx,edx
0x6695f16  call 0xEEC6ED0
0x6695f1b  mov dword ptr [rbp+0x504],0x3F800000
0x6695f25  xorps xmm0,xmm0
0x6695f28  movups [rbp+0x508],xmm0
0x6695f2f  mov dword ptr [rbp+0x518],0x3F800000
0x6695f39  movups [rbp+0x51C],xmm0
0x6695f40  mov dword ptr [rbp+0x52C],0x3F800000
0x6695f4a  movups [rbp+0x530],xmm0
0x6695f51  movsd xmm1,[0xEFD3400]
0x6695f59  movsd [rbp+0x540],xmm1
0x6695f61  movups [rbp+0x548],xmm0
0x6695f68  mov dword ptr [rbp+0x558],0x3F800000
0x6695f72  movups [rbp+0x55C],xmm0
0x6695f79  mov dword ptr [rbp+0x56C],0x3F800000
0x6695f83  movups [rbp+0x570],xmm0
0x6695f8a  movsd [rbp+0x580],xmm1
0x6695f92  movups [rbp+0x588],xmm0
0x6695f99  mov dword ptr [rbp+0x598],0x3F800000
0x6695fa3  movups [rbp+0x59C],xmm0
0x6695faa  mov dword ptr [rbp+0x5AC],0x3F800000
0x6695fb4  movups [rbp+0x5B0],xmm0
0x6695fbb  movsd [rbp+0x5C0],xmm1
0x6695fc3  movups [rbp+0x5C8],xmm0
0x6695fca  mov dword ptr [rbp+0x5D8],0x3F800000
0x6695fd4  movups [rbp+0x5DC],xmm0
0x6695fdb  mov dword ptr [rbp+0x5EC],0x3F800000
0x6695fe5  movups [rbp+0x5F0],xmm0
0x6695fec  movsd [rbp+0x600],xmm1
0x6695ff4  movups [rbp+0x608],xmm0
0x6695ffb  mov dword ptr [rbp+0x618],0x3F800000
0x6696005  movups [rbp+0x61C],xmm0
0x669600c  mov dword ptr [rbp+0x62C],0x3F800000
0x6696016  movups [rbp+0x630],xmm0
0x669601d  movsd [rbp+0x640],xmm1
0x6696025  movups [rbp+0x648],xmm0
0x669602c  mov dword ptr [rbp+0x658],0x3F800000
0x6696036  movups [rbp+0x65C],xmm0
0x669603d  mov dword ptr [rbp+0x66C],0x3F800000
0x6696047  movups [rbp+0x670],xmm0
0x669604e  movsd [rbp+0x680],xmm1
0x6696056  movups [rbp+0x688],xmm0
0x669605d  mov dword ptr [rbp+0x698],0x3F800000
0x6696067  movups [rbp+0x69C],xmm0
0x669606e  mov dword ptr [rbp+0x6AC],0x3F800000
0x6696078  movups [rbp+0x6B0],xmm0
0x669607f  movsd [rbp+0x6C0],xmm1
0x6696087  movups [rbp+0x6C8],xmm0
0x669608e  mov dword ptr [rbp+0x6D8],0x3F800000
0x6696098  movups [rbp+0x6DC],xmm0
0x669609f  mov dword ptr [rbp+0x6EC],0x3F800000
0x66960a9  movups [rbp+0x6F0],xmm0
0x66960b0  mov dword ptr [rbp+0x700],0x3F800000
0x66960ba  movups [rbp+0x708],xmm0
0x66960c1  mov qword ptr [rbp+0x718],0
0x66960cc  mov qword ptr [rbp+0x720],0xF
0x66960d7  mov rax,[rdi+8]
0x66960db  test rax,rax
0x66960de  mov [rbp+0x748],r14
0x66960e5  je 0x6696D30
0x66960eb  lock inc dword ptr [rax+8]
0x66960ef  mov rax,[rdi]
0x66960f2  mov r12,[rdi+8]
0x66960f6  test r12,r12
0x66960f9  je 0x6696D33
0x66960ff  lock inc dword ptr [r12+8]
0x6696105  xor r14d,r14d
0x6696108  jmp 0x6696D39
loc_669610d:
0x669610d  mov byte ptr [rbp+0x1F8],0
loc_6696114:
0x6696114  mov rax,[rbp+0x498]
0x669611b  cmp rax,0x10
0x669611f  jb short 0x6696159
0x6696121  mov rcx,[rbp+0x480]
0x6696128  lea rdx,[rax+1]
0x669612c  cmp rdx,0x1000
0x6696133  jb short 0x6696154
0x6696135  mov r8,[rcx-8]
0x6696139  add rcx,0xFFFFFFFFFFFFFFF8
0x669613d  sub rcx,r8
0x6696140  cmp rcx,0x20
0x6696144  jae 0x6697A72
0x669614a  add rax,0x28
0x669614e  mov rdx,rax
0x6696151  mov rcx,r8
loc_6696154:
0x6696154  call 0xE935700
loc_6696159:
0x6696159  cmp byte ptr [rbp+0x1F8],1
0x6696160  jne 0x66976BE
0x6696166  mov rax,[rbp+0x760]
0x669616d  mov rcx,[rax]
0x6696170  add rcx,8
0x6696174  call 0x675D320
0x6696179  nop
0x669617a  add rax,0xA0
0x6696180  lea rdx,[rbp+0x4E0]
0x6696187  lea r8,[rbp-0x50]
0x669618b  mov rcx,rax
0x669618e  call 0x675D430
0x6696193  nop
0x6696194  cmp byte ptr [rbp+0x1F8],0
0x669619b  je 0x6697A6C
0x66961a1  mov rax,[rbp+0x760]
0x66961a8  mov rcx,[rax]
0x66961ab  add rcx,8
0x66961af  call 0x675D320
0x66961b4  nop
0x66961b5  lea r8,[rbp-0x40]
0x66961b9  add rax,0xA0
0x66961bf  lea rdx,[rbp+0x4E0]
0x66961c6  mov rcx,rax
0x66961c9  call 0x675D430
0x66961ce  nop
0x66961cf  test byte ptr [rbp+0x770],1
0x66961d6  je 0x66976BE
0x66961dc  lea rcx,[rbp+0x210]
0x66961e3  mov r8d,0x250
0x66961e9  xor edx,edx
0x66961eb  call 0xEEC6ED0
0x66961f0  cmp byte ptr [rbp+0x1F8],0
0x66961f7  je 0x6697A99
0x66961fd  lea rcx,[rbp+0x4E0]
0x6696204  lea rdx,[rbp-0x50]
0x6696208  call 0x67CF1D0
0x669620d  nop
0x669620e  cmp byte ptr [rbp+0x458],1
0x6696215  jne short 0x6696230
0x6696217  mov rax,[rbp+0x4E8]
0x669621e  test rax,rax
0x6696221  je short 0x6696253
0x6696223  lock inc dword ptr [rax+8]
0x6696227  mov rax,[rbp+0x4E8]
0x669622e  jmp short 0x6696255
loc_6696230:
0x6696230  xorps xmm0,xmm0
0x6696233  movaps [rbp+0x210],xmm0
0x669623a  mov rax,[rbp+0x4E8]
0x6696241  test rax,rax
0x6696244  je short 0x66962BA
0x6696246  lock inc dword ptr [rax+8]
0x669624a  mov rax,[rbp+0x4E8]
0x6696251  jmp short 0x66962BC
loc_6696253:
0x6696253  xor eax,eax
loc_6696255:
0x6696255  mov rcx,[rbp+0x4E0]
0x669625c  mov [rbp+0x210],rcx
0x6696263  mov rdi,[rbp+0x218]
0x669626a  mov [rbp+0x218],rax
0x6696271  test rdi,rdi
0x6696274  je short 0x66962A1
0x6696276  lock dec dword ptr [rdi+8]
0x669627a  jne short 0x66962A1
0x669627c  mov rax,[rdi]
0x669627f  mov rax,[rax]
0x6696282  mov rcx,rdi
0x6696285  call qword ptr [0xF99FFA0]
0x669628b  lock dec dword ptr [rdi+0xC]
0x669628f  jne short 0x66962A1
0x6696291  mov rax,[rdi]
0x6696294  mov rax,[rax+8]
0x6696298  mov rcx,rdi
0x669629b  call qword ptr [0xF99FFA0]
loc_66962a1:
0x66962a1  mov rax,[rbp+0x4F8]
0x66962a8  test rax,rax
0x66962ab  je short 0x66962F8
0x66962ad  lock inc dword ptr [rax+8]
0x66962b1  mov rax,[rbp+0x4F8]
0x66962b8  jmp short 0x66962FA
loc_66962ba:
0x66962ba  xor eax,eax
loc_66962bc:
0x66962bc  mov rdx,[rbp+0x4E0]
0x66962c3  mov rcx,[rbp+0x4F8]
0x66962ca  mov [rbp+0x210],rdx
0x66962d1  mov [rbp+0x218],rax
0x66962d8  movaps [rbp+0x220],xmm0
0x66962df  test rcx,rcx
0x66962e2  je 0x6696578
0x66962e8  lock inc dword ptr [rcx+8]
0x66962ec  mov rax,[rbp+0x4F8]
0x66962f3  jmp 0x669657A
loc_66962f8:
0x66962f8  xor eax,eax
loc_66962fa:
0x66962fa  mov rcx,[rbp+0x4F0]
0x6696301  mov [rbp+0x220],rcx
0x6696308  mov rdi,[rbp+0x228]
0x669630f  mov [rbp+0x228],rax
0x6696316  test rdi,rdi
0x6696319  je short 0x6696346
0x669631b  lock dec dword ptr [rdi+8]
0x669631f  jne short 0x6696346
0x6696321  mov rax,[rdi]
0x6696324  mov rax,[rax]
0x6696327  mov rcx,rdi
0x669632a  call qword ptr [0xF99FFA0]
0x6696330  lock dec dword ptr [rdi+0xC]
0x6696334  jne short 0x6696346
0x6696336  mov rax,[rdi]
0x6696339  mov rax,[rax+8]
0x669633d  mov rcx,rdi
0x6696340  call qword ptr [0xF99FFA0]
loc_6696346:
0x6696346  mov eax,[rbp+0x500]
0x669634c  mov [rbp+0x230],eax
0x6696352  movups xmm0,[rbp+0x504]
0x6696359  movups [rbp+0x234],xmm0
0x6696360  movups xmm0,[rbp+0x514]
0x6696367  movups [rbp+0x244],xmm0
0x669636e  movups xmm0,[rbp+0x524]
0x6696375  movups [rbp+0x254],xmm0
0x669637c  movups xmm0,[rbp+0x534]
0x6696383  movups [rbp+0x264],xmm0
0x669638a  movups xmm0,[rbp+0x544]
0x6696391  movups [rbp+0x274],xmm0
0x6696398  movups xmm0,[rbp+0x554]
0x669639f  movups [rbp+0x284],xmm0
0x66963a6  movups xmm0,[rbp+0x564]
0x66963ad  movups [rbp+0x294],xmm0
0x66963b4  movups xmm0,[rbp+0x574]
0x66963bb  movups [rbp+0x2A4],xmm0
0x66963c2  movups xmm0,[rbp+0x584]
0x66963c9  movups [rbp+0x2B4],xmm0
0x66963d0  movups xmm0,[rbp+0x594]
0x66963d7  movups xmm1,[rbp+0x5A4]
0x66963de  movups xmm2,[rbp+0x5B4]
0x66963e5  movups xmm3,[rbp+0x5C4]
0x66963ec  movups [rbp+0x2C4],xmm0
0x66963f3  movups [rbp+0x2D4],xmm1
0x66963fa  movups [rbp+0x2E4],xmm2
0x6696401  movups [rbp+0x2F4],xmm3
0x6696408  movups xmm0,[rbp+0x5D4]
0x669640f  movups [rbp+0x304],xmm0
0x6696416  movups xmm0,[rbp+0x5E4]
0x669641d  movups [rbp+0x314],xmm0
0x6696424  movups xmm0,[rbp+0x5F4]
0x669642b  movups [rbp+0x324],xmm0
0x6696432  movups xmm0,[rbp+0x604]
0x6696439  movups [rbp+0x334],xmm0
0x6696440  movups xmm0,[rbp+0x614]
0x6696447  movups [rbp+0x344],xmm0
0x669644e  movups xmm0,[rbp+0x624]
0x6696455  movups xmm1,[rbp+0x634]
0x669645c  movups xmm2,[rbp+0x644]
0x6696463  movups xmm3,[rbp+0x654]
0x669646a  movups [rbp+0x354],xmm0
0x6696471  movups [rbp+0x364],xmm1
0x6696478  movups [rbp+0x374],xmm2
0x669647f  movups [rbp+0x384],xmm3
0x6696486  movups xmm0,[rbp+0x664]
0x669648d  movups [rbp+0x394],xmm0
0x6696494  movups xmm0,[rbp+0x674]
0x669649b  movups [rbp+0x3A4],xmm0
0x66964a2  movups xmm0,[rbp+0x684]
0x66964a9  movups [rbp+0x3B4],xmm0
0x66964b0  movups xmm0,[rbp+0x694]
0x66964b7  movups [rbp+0x3C4],xmm0
0x66964be  movups xmm0,[rbp+0x6A4]
0x66964c5  movups [rbp+0x3D4],xmm0
0x66964cc  movups xmm0,[rbp+0x6B4]
0x66964d3  movups [rbp+0x3E4],xmm0
0x66964da  movups xmm0,[rbp+0x6C4]
0x66964e1  movups [rbp+0x3F4],xmm0
0x66964e8  movups xmm0,[rbp+0x6D4]
0x66964ef  movups [rbp+0x404],xmm0
0x66964f6  movups xmm0,[rbp+0x6E4]
0x66964fd  movups [rbp+0x414],xmm0
0x6696504  movups xmm0,[rbp+0x6F4]
0x669650b  movups [rbp+0x424],xmm0
0x6696512  mov rax,[rbp+0x450]
0x6696519  cmp rax,0x10
0x669651d  jb short 0x6696557
0x669651f  mov rcx,[rbp+0x438]
0x6696526  lea rdx,[rax+1]
0x669652a  cmp rdx,0x1000
0x6696531  jb short 0x6696552
0x6696533  mov r8,[rcx-8]
0x6696537  add rcx,0xFFFFFFFFFFFFFFF8
0x669653b  sub rcx,r8
0x669653e  cmp rcx,0x20
0x6696542  jae 0x6697A72
0x6696548  add rax,0x28
0x669654c  mov rdx,rax
0x669654f  mov rcx,r8
loc_6696552:
0x6696552  call 0xE935700
loc_6696557:
0x6696557  lea rax,[rbp+0x438]
0x669655e  lea rcx,[rbp+0x708]
0x6696565  movups xmm0,[rcx]
0x6696568  movups xmm1,[rcx+0x10]
0x669656c  movups [rax+0x10],xmm1
0x6696570  movups [rax],xmm0
0x6696573  jmp 0x669677E
loc_6696578:
0x6696578  xor eax,eax
loc_669657a:
0x669657a  mov rcx,[rbp+0x4F0]
0x6696581  mov [rbp+0x220],rcx
0x6696588  mov [rbp+0x228],rax
0x669658f  mov eax,[rbp+0x500]
0x6696595  mov [rbp+0x230],eax
0x669659b  movups xmm0,[rbp+0x504]
0x66965a2  movups [rbp+0x234],xmm0
0x66965a9  movups xmm0,[rbp+0x514]
0x66965b0  movups [rbp+0x244],xmm0
0x66965b7  movups xmm0,[rbp+0x524]
0x66965be  movups [rbp+0x254],xmm0
0x66965c5  movups xmm0,[rbp+0x534]
0x66965cc  movups [rbp+0x264],xmm0
0x66965d3  movups xmm0,[rbp+0x544]
0x66965da  movups [rbp+0x274],xmm0
0x66965e1  movups xmm0,[rbp+0x554]
0x66965e8  movups [rbp+0x284],xmm0
0x66965ef  movups xmm0,[rbp+0x564]
0x66965f6  movups [rbp+0x294],xmm0
0x66965fd  movups xmm0,[rbp+0x574]
0x6696604  movups xmm1,[rbp+0x584]
0x669660b  movups xmm2,[rbp+0x594]
0x6696612  movups xmm3,[rbp+0x5A4]
0x6696619  movups [rbp+0x2A4],xmm0
0x6696620  movups [rbp+0x2B4],xmm1
0x6696627  movups [rbp+0x2C4],xmm2
0x669662e  movups [rbp+0x2D4],xmm3
0x6696635  movups xmm0,[rbp+0x5B4]
0x669663c  movups [rbp+0x2E4],xmm0
0x6696643  movups xmm0,[rbp+0x5C4]
0x669664a  movups [rbp+0x2F4],xmm0
0x6696651  movups xmm0,[rbp+0x5D4]
0x6696658  movups [rbp+0x304],xmm0
0x669665f  movups xmm0,[rbp+0x5E4]
0x6696666  movups [rbp+0x314],xmm0
0x669666d  movups xmm0,[rbp+0x5F4]
0x6696674  movups [rbp+0x324],xmm0
0x669667b  movups xmm0,[rbp+0x604]
0x6696682  movups [rbp+0x334],xmm0
0x6696689  movups xmm0,[rbp+0x614]
0x6696690  movups [rbp+0x344],xmm0
0x6696697  movups xmm0,[rbp+0x624]
0x669669e  movups [rbp+0x354],xmm0
0x66966a5  movups xmm0,[rbp+0x634]
0x66966ac  movups [rbp+0x364],xmm0
0x66966b3  movups xmm0,[rbp+0x644]
0x66966ba  movups [rbp+0x374],xmm0
0x66966c1  movups xmm0,[rbp+0x654]
0x66966c8  movups [rbp+0x384],xmm0
0x66966cf  movups xmm0,[rbp+0x664]
0x66966d6  movups [rbp+0x394],xmm0
0x66966dd  movups xmm0,[rbp+0x674]
0x66966e4  movups [rbp+0x3A4],xmm0
0x66966eb  movups xmm0,[rbp+0x684]
0x66966f2  movups [rbp+0x3B4],xmm0
0x66966f9  movups xmm0,[rbp+0x694]
0x6696700  movups [rbp+0x3C4],xmm0
0x6696707  movups xmm0,[rbp+0x6A4]
0x669670e  movups [rbp+0x3D4],xmm0
0x6696715  movups xmm0,[rbp+0x6B4]
0x669671c  movups [rbp+0x3E4],xmm0
0x6696723  movups xmm0,[rbp+0x6C4]
0x669672a  movups [rbp+0x3F4],xmm0
0x6696731  movups xmm0,[rbp+0x6D4]
0x6696738  movups [rbp+0x404],xmm0
0x669673f  movups xmm0,[rbp+0x6E4]
0x6696746  movups [rbp+0x414],xmm0
0x669674d  movups xmm0,[rbp+0x6F4]
0x6696754  movups [rbp+0x424],xmm0
0x669675b  movups xmm0,[rbp+0x708]
0x6696762  movups xmm1,[rbp+0x718]
0x6696769  movups [rbp+0x448],xmm1
0x6696770  movups [rbp+0x438],xmm0
0x6696777  mov byte ptr [rbp+0x458],1
loc_669677e:
0x669677e  mov qword ptr [rbp+0x718],0
0x6696789  mov qword ptr [rbp+0x720],0xF
0x6696794  mov byte ptr [rbp+0x708],0
0x669679b  mov rdi,[rbp+0x4F8]
0x66967a2  test rdi,rdi
0x66967a5  je short 0x66967D2
0x66967a7  lock dec dword ptr [rdi+8]
0x66967ab  jne short 0x66967D2
0x66967ad  mov rax,[rdi]
0x66967b0  mov rax,[rax]
0x66967b3  mov rcx,rdi
0x66967b6  call qword ptr [0xF99FFA0]
0x66967bc  lock dec dword ptr [rdi+0xC]
0x66967c0  jne short 0x66967D2
0x66967c2  mov rax,[rdi]
0x66967c5  mov rax,[rax+8]
0x66967c9  mov rcx,rdi
0x66967cc  call qword ptr [0xF99FFA0]
loc_66967d2:
0x66967d2  mov rdi,[rbp+0x4E8]
0x66967d9  test rdi,rdi
0x66967dc  je short 0x6696809
0x66967de  lock dec dword ptr [rdi+8]
0x66967e2  jne short 0x6696809
0x66967e4  mov rax,[rdi]
0x66967e7  mov rax,[rax]
0x66967ea  mov rcx,rdi
0x66967ed  call qword ptr [0xF99FFA0]
0x66967f3  lock dec dword ptr [rdi+0xC]
0x66967f7  jne short 0x6696809
0x66967f9  mov rax,[rdi]
0x66967fc  mov rax,[rax+8]
0x6696800  mov rcx,rdi
0x6696803  call qword ptr [0xF99FFA0]
loc_6696809:
0x6696809  lea rax,[0xF2BEDC0]
0x6696810  mov [rbp+0x4E0],rax
0x6696817  lea rdx,[rbp+0x4E8]
0x669681e  mov byte ptr [rbp+0x730],0
0x6696825  cmp byte ptr [rbp+0x458],1
0x669682c  jne 0x6696AAB
0x6696832  xorps xmm0,xmm0
0x6696835  movups [rdx],xmm0
0x6696838  mov rax,[rbp+0x218]
0x669683f  test rax,rax
0x6696842  je short 0x6696851
0x6696844  lock inc dword ptr [rax+8]
0x6696848  mov rax,[rbp+0x218]
0x669684f  jmp short 0x6696853
loc_6696851:
0x6696851  xor eax,eax
loc_6696853:
0x6696853  mov r8,[rbp+0x210]
0x669685a  mov rcx,[rbp+0x228]
0x6696861  mov [rbp+0x4E8],r8
0x6696868  mov [rbp+0x4F0],rax
0x669686f  movups [rbp+0x4F8],xmm0
0x6696876  test rcx,rcx
0x6696879  je short 0x6696888
0x669687b  lock inc dword ptr [rcx+8]
0x669687f  mov rax,[rbp+0x228]
0x6696886  jmp short 0x669688A
loc_6696888:
0x6696888  xor eax,eax
loc_669688a:
0x669688a  mov rcx,[rbp+0x220]
0x6696891  mov [rbp+0x4F8],rcx
0x6696898  mov [rbp+0x500],rax
0x669689f  mov eax,[rbp+0x230]
0x66968a5  mov [rbp+0x508],eax
0x66968ab  movups xmm0,[rbp+0x234]
0x66968b2  movups [rbp+0x50C],xmm0
0x66968b9  movups xmm0,[rbp+0x244]
0x66968c0  movups [rbp+0x51C],xmm0
0x66968c7  movups xmm0,[rbp+0x254]
0x66968ce  movups [rbp+0x52C],xmm0
0x66968d5  movups xmm0,[rbp+0x264]
0x66968dc  movups [rbp+0x53C],xmm0
0x66968e3  movups xmm0,[rbp+0x274]
0x66968ea  movups [rbp+0x54C],xmm0
0x66968f1  movups xmm0,[rbp+0x284]
0x66968f8  movups [rbp+0x55C],xmm0
0x66968ff  movups xmm0,[rbp+0x294]
0x6696906  movups [rbp+0x56C],xmm0
0x669690d  movups xmm0,[rbp+0x2A4]
0x6696914  movups xmm1,[rbp+0x2B4]
0x669691b  movups xmm2,[rbp+0x2C4]
0x6696922  movups xmm3,[rbp+0x2D4]
0x6696929  movups [rbp+0x57C],xmm0
0x6696930  movups [rbp+0x58C],xmm1
0x6696937  movups [rbp+0x59C],xmm2
0x669693e  movups [rbp+0x5AC],xmm3
0x6696945  movups xmm0,[rbp+0x2E4]
0x669694c  movups [rbp+0x5BC],xmm0
0x6696953  movups xmm0,[rbp+0x2F4]
0x669695a  movups [rbp+0x5CC],xmm0
0x6696961  movups xmm0,[rbp+0x304]
0x6696968  movups [rbp+0x5DC],xmm0
0x669696f  movups xmm0,[rbp+0x314]
0x6696976  movups [rbp+0x5EC],xmm0
0x669697d  movups xmm0,[rbp+0x324]
0x6696984  movups [rbp+0x5FC],xmm0
0x669698b  movups xmm0,[rbp+0x334]
0x6696992  movups [rbp+0x60C],xmm0
0x6696999  movups xmm0,[rbp+0x344]
0x66969a0  movups [rbp+0x61C],xmm0
0x66969a7  movups xmm0,[rbp+0x354]
0x66969ae  movups [rbp+0x62C],xmm0
0x66969b5  movups xmm0,[rbp+0x364]
0x66969bc  movups [rbp+0x63C],xmm0
0x66969c3  movups xmm0,[rbp+0x374]
0x66969ca  movups [rbp+0x64C],xmm0
0x66969d1  movups xmm0,[rbp+0x384]
0x66969d8  movups [rbp+0x65C],xmm0
0x66969df  movups xmm0,[rbp+0x394]
0x66969e6  movups [rbp+0x66C],xmm0
0x66969ed  movups xmm0,[rbp+0x3A4]
0x66969f4  movups [rbp+0x67C],xmm0
0x66969fb  movups xmm0,[rbp+0x3B4]
0x6696a02  movups [rbp+0x68C],xmm0
0x6696a09  movups xmm0,[rbp+0x3C4]
0x6696a10  movups [rbp+0x69C],xmm0
0x6696a17  movups xmm0,[rbp+0x3D4]
0x6696a1e  movups [rbp+0x6AC],xmm0
0x6696a25  movups xmm0,[rbp+0x3E4]
0x6696a2c  movups [rbp+0x6BC],xmm0
0x6696a33  movups xmm0,[rbp+0x3F4]
0x6696a3a  movups [rbp+0x6CC],xmm0
0x6696a41  movups xmm0,[rbp+0x404]
0x6696a48  movups [rbp+0x6DC],xmm0
0x6696a4f  movups xmm0,[rbp+0x414]
0x6696a56  movups [rbp+0x6EC],xmm0
0x6696a5d  movups xmm0,[rbp+0x424]
0x6696a64  movups [rbp+0x6FC],xmm0
0x6696a6b  movups xmm0,[rbp+0x438]
0x6696a72  movups xmm1,[rbp+0x448]
0x6696a79  movups [rbp+0x720],xmm1
0x6696a80  movups [rbp+0x710],xmm0
0x6696a87  mov qword ptr [rbp+0x448],0
0x6696a92  mov qword ptr [rbp+0x450],0xF
0x6696a9d  mov byte ptr [rbp+0x438],0
0x6696aa4  mov byte ptr [rbp+0x730],1
loc_6696aab:
0x6696aab  mov ecx,0x9D0
0x6696ab0  mov rax,[rbp+0x760]
0x6696ab7  add rcx,[rax+0x10]
0x6696abb  call 0x67CF410
0x6696ac0  nop
0x6696ac1  lea rax,[0xF2BEDC0]
0x6696ac8  mov [rbp+0x4E0],rax
0x6696acf  lea rcx,[rbp+0x4E8]
0x6696ad6  call 0x66982A0
0x6696adb  mov rax,[rbx+0x28]
0x6696adf  mov rcx,[rax+8]
0x6696ae3  test rcx,rcx
0x6696ae6  je short 0x6696B0D
0x6696ae8  lock inc dword ptr [rcx+8]
0x6696aec  mov r15,[rax+8]
0x6696af0  cmp qword ptr [rax],0
0x6696af4  je short 0x6696B1D
0x6696af6  mov rax,[rbx+0x28]
0x6696afa  mov rcx,[rax+8]
0x6696afe  test rcx,rcx
0x6696b01  je short 0x6696B58
0x6696b03  lock inc dword ptr [rcx+8]
0x6696b07  mov r12,[rax+8]
0x6696b0b  jmp short 0x6696B5B
loc_6696b0d:
0x6696b0d  mov rax,[rax]
0x6696b10  test rax,rax
0x6696b13  je short 0x6696B4F
0x6696b15  xor r12d,r12d
0x6696b18  xor r15d,r15d
0x6696b1b  jmp short 0x6696B63
loc_6696b1d:
0x6696b1d  test r15,r15
0x6696b20  je short 0x6696B4F
0x6696b22  lock dec dword ptr [r15+8]
0x6696b27  jne short 0x6696B4F
0x6696b29  mov rax,[r15]
0x6696b2c  mov rax,[rax]
0x6696b2f  mov rcx,r15
0x6696b32  call qword ptr [0xF99FFA0]
0x6696b38  lock dec dword ptr [r15+0xC]
0x6696b3d  jne short 0x6696B4F
0x6696b3f  mov rax,[r15]
0x6696b42  mov rax,[rax+8]
0x6696b46  mov rcx,r15
0x6696b49  call qword ptr [0xF99FFA0]
loc_6696b4f:
0x6696b4f  mov r8,[rbx+0x28]
0x6696b53  jmp 0x6696C62
loc_6696b58:
0x6696b58  xor r12d,r12d
loc_6696b5b:
0x6696b5b  mov rax,[rax]
0x6696b5e  test rax,rax
0x6696b61  je short 0x6696B76
loc_6696b63:
0x6696b63  mov rax,[rax+0x18]
0x6696b67  test rax,rax
0x6696b6a  je short 0x6696B76
0x6696b6c  cmp word ptr [rax],0xFFFF
0x6696b70  setne sil
0x6696b74  jmp short 0x6696B78
loc_6696b76:
0x6696b76  xor esi,esi
loc_6696b78:
0x6696b78  test r12,r12
0x6696b7b  je short 0x6696BAE
0x6696b7d  lock dec dword ptr [r12+8]
0x6696b83  jne short 0x6696BAE
0x6696b85  mov rax,[r12]
0x6696b89  mov rax,[rax]
0x6696b8c  mov rcx,r12
0x6696b8f  call qword ptr [0xF99FFA0]
0x6696b95  lock dec dword ptr [r12+0xC]
0x6696b9b  jne short 0x6696BAE
0x6696b9d  mov rax,[r12]
0x6696ba1  mov rax,[rax+8]
0x6696ba5  mov rcx,r12
0x6696ba8  call qword ptr [0xF99FFA0]
loc_6696bae:
0x6696bae  test r15,r15
0x6696bb1  je short 0x6696BE0
0x6696bb3  lock dec dword ptr [r15+8]
0x6696bb8  jne short 0x6696BE0
0x6696bba  mov rax,[r15]
0x6696bbd  mov rax,[rax]
0x6696bc0  mov rcx,r15
0x6696bc3  call qword ptr [0xF99FFA0]
0x6696bc9  lock dec dword ptr [r15+0xC]
0x6696bce  jne short 0x6696BE0
0x6696bd0  mov rax,[r15]
0x6696bd3  mov rax,[rax+8]
0x6696bd7  mov rcx,r15
0x6696bda  call qword ptr [0xF99FFA0]
loc_6696be0:
0x6696be0  mov r8,[rbx+0x28]
0x6696be4  test sil,sil
0x6696be7  je short 0x6696C62
0x6696be9  mov rsi,[r8+0x1C0]
0x6696bf0  test rsi,rsi
0x6696bf3  je 0x66976B2
0x6696bf9  mov r12,r14
0x6696bfc  mov eax,[0x129C13BC]
0x6696c02  mov ecx,[0x128767C8]
0x6696c08  mov rdx,gs:[0x58]
0x6696c11  mov rcx,[rdx+rcx*8]
0x6696c15  cmp eax,[rcx+4]
0x6696c1b  jg 0x6697AD5
loc_6696c21:
0x6696c21  lock inc word ptr [rsi+0x10]
0x6696c26  movzx eax,byte ptr [rsi+0x12]
0x6696c2a  test al,1
0x6696c2c  je 0x66976B2
0x6696c32  mov rax,[r8+0x1C0]
0x6696c39  test rax,rax
0x6696c3c  je short 0x6696C42
0x6696c3e  movzx eax,word ptr [rax+0x10]
loc_6696c42:
0x6696c42  mov rax,[r8+0x1C8]
0x6696c49  test rax,rax
0x6696c4c  je 0x669713E
0x6696c52  lock inc dword ptr [rax+8]
0x6696c56  mov rdi,[r8+0x1C8]
0x6696c5d  jmp 0x6697140
loc_6696c62:
0x6696c62  add r8,0x10
0x6696c66  xorps xmm0,xmm0
0x6696c69  movaps [rbp+0x4E0],xmm0
0x6696c70  lea rcx,[rbp+0x4E0]
0x6696c77  mov rdx,[rbp+0x760]
0x6696c7e  mov r9d,r14d
0x6696c81  call 0x6693320
0x6696c86  nop
0x6696c87  mov rax,[rbx+0x28]
0x6696c8b  mov rcx,[rbp+0x4E8]
0x6696c92  test rcx,rcx
0x6696c95  je short 0x6696CA4
0x6696c97  lock inc dword ptr [rcx+8]
0x6696c9b  mov rcx,[rbp+0x4E8]
0x6696ca2  jmp short 0x6696CA6
loc_6696ca4:
0x6696ca4  xor ecx,ecx
loc_6696ca6:
0x6696ca6  mov rdx,[rbp+0x4E0]
0x6696cad  mov [rax],rdx
0x6696cb0  mov rdi,[rax+8]
0x6696cb4  mov [rax+8],rcx
0x6696cb8  test rdi,rdi
0x6696cbb  je short 0x6696CE8
loc_6696cbd:
0x6696cbd  lock dec dword ptr [rdi+8]
0x6696cc1  jne short 0x6696CE8
0x6696cc3  mov rax,[rdi]
0x6696cc6  mov rax,[rax]
0x6696cc9  mov rcx,rdi
0x6696ccc  call qword ptr [0xF99FFA0]
0x6696cd2  lock dec dword ptr [rdi+0xC]
0x6696cd6  jne short 0x6696CE8
0x6696cd8  mov rax,[rdi]
0x6696cdb  mov rax,[rax+8]
0x6696cdf  mov rcx,rdi
0x6696ce2  call qword ptr [0xF99FFA0]
loc_6696ce8:
0x6696ce8  mov rdi,[rbp+0x4E8]
0x6696cef  test rdi,rdi
0x6696cf2  je 0x66976B2
0x6696cf8  lock dec dword ptr [rdi+8]
0x6696cfc  jne 0x66976B2
0x6696d02  mov rax,[rdi]
0x6696d05  mov rax,[rax]
0x6696d08  mov rcx,rdi
0x6696d0b  call qword ptr [0xF99FFA0]
0x6696d11  lock dec dword ptr [rdi+0xC]
0x6696d15  jne 0x66976B2
0x6696d1b  mov rax,[rdi]
0x6696d1e  mov rax,[rax+8]
0x6696d22  mov rcx,rdi
0x6696d25  call qword ptr [0xF99FFA0]
0x6696d2b  jmp 0x66976B2
loc_6696d30:
0x6696d30  mov rax,[rdi]
loc_6696d33:
0x6696d33  mov r14b,1
0x6696d36  xor r12d,r12d
loc_6696d39:
0x6696d39  mov [rbp+0x4E0],rax
0x6696d40  mov rdi,[rbp+0x4E8]
0x6696d47  mov [rbp+0x4E8],r12
0x6696d4e  test rdi,rdi
0x6696d51  je short 0x6696D7E
0x6696d53  lock dec dword ptr [rdi+8]
0x6696d57  jne short 0x6696D7E
0x6696d59  mov rax,[rdi]
0x6696d5c  mov rax,[rax]
0x6696d5f  mov rcx,rdi
0x6696d62  call qword ptr [0xF99FFA0]
0x6696d68  lock dec dword ptr [rdi+0xC]
0x6696d6c  jne short 0x6696D7E
0x6696d6e  mov rax,[rdi]
0x6696d71  mov rax,[rax+8]
0x6696d75  mov rcx,rdi
0x6696d78  call qword ptr [0xF99FFA0]
loc_6696d7e:
0x6696d7e  test r14b,r14b
0x6696d81  jne short 0x6696DB4
0x6696d83  lock dec dword ptr [r12+8]
0x6696d89  jne short 0x6696DB4
0x6696d8b  mov rax,[r12]
0x6696d8f  mov rax,[rax]
0x6696d92  mov rcx,r12
0x6696d95  call qword ptr [0xF99FFA0]
0x6696d9b  lock dec dword ptr [r12+0xC]
0x6696da1  jne short 0x6696DB4
0x6696da3  mov rax,[r12]
0x6696da7  mov rax,[rax+8]
0x6696dab  mov rcx,r12
0x6696dae  call qword ptr [0xF99FFA0]
loc_6696db4:
0x6696db4  mov rax,[r15+8]
0x6696db8  test rax,rax
0x6696dbb  je short 0x6696DD8
0x6696dbd  lock inc dword ptr [rax+8]
0x6696dc1  mov rax,[r15]
0x6696dc4  mov r12,[r15+8]
0x6696dc8  test r12,r12
0x6696dcb  je short 0x6696DDB
0x6696dcd  lock inc dword ptr [r12+8]
0x6696dd3  xor r14d,r14d
0x6696dd6  jmp short 0x6696DE1
loc_6696dd8:
0x6696dd8  mov rax,[r15]
loc_6696ddb:
0x6696ddb  mov r14b,1
0x6696dde  xor r12d,r12d
loc_6696de1:
0x6696de1  mov [rbp+0x4F0],rax
0x6696de8  mov rdi,[rbp+0x4F8]
0x6696def  mov [rbp+0x4F8],r12
0x6696df6  test rdi,rdi
0x6696df9  je short 0x6696E26
0x6696dfb  lock dec dword ptr [rdi+8]
0x6696dff  jne short 0x6696E26
0x6696e01  mov rax,[rdi]
0x6696e04  mov rax,[rax]
0x6696e07  mov rcx,rdi
0x6696e0a  call qword ptr [0xF99FFA0]
0x6696e10  lock dec dword ptr [rdi+0xC]
0x6696e14  jne short 0x6696E26
0x6696e16  mov rax,[rdi]
0x6696e19  mov rax,[rax+8]
0x6696e1d  mov rcx,rdi
0x6696e20  call qword ptr [0xF99FFA0]
loc_6696e26:
0x6696e26  test r14b,r14b
0x6696e29  jne short 0x6696E5C
0x6696e2b  lock dec dword ptr [r12+8]
0x6696e31  jne short 0x6696E5C
0x6696e33  mov rax,[r12]
0x6696e37  mov rax,[rax]
0x6696e3a  mov rcx,r12
0x6696e3d  call qword ptr [0xF99FFA0]
0x6696e43  lock dec dword ptr [r12+0xC]
0x6696e49  jne short 0x6696E5C
0x6696e4b  mov rax,[r12]
0x6696e4f  mov rax,[rax+8]
0x6696e53  mov rcx,r12
0x6696e56  call qword ptr [0xF99FFA0]
loc_6696e5c:
0x6696e5c  xor eax,eax
0x6696e5e  cmp byte ptr [r13+0x1D4],0
0x6696e66  mov r14,[rbp+0x748]
0x6696e6d  je short 0x6696E76
0x6696e6f  mov eax,[r13+0x1D0]
loc_6696e76:
0x6696e76  mov [rbp+0x500],eax
0x6696e7c  movups xmm0,[rsi+0x278]
0x6696e83  movups [rbp+0x504],xmm0
0x6696e8a  movups xmm0,[rsi+0x288]
0x6696e91  movups [rbp+0x514],xmm0
0x6696e98  movups xmm0,[rsi+0x298]
0x6696e9f  movups [rbp+0x524],xmm0
0x6696ea6  movups xmm0,[rsi+0x2A8]
0x6696ead  movups [rbp+0x534],xmm0
0x6696eb4  movups xmm0,[rsi+0x2B8]
0x6696ebb  movups [rbp+0x544],xmm0
0x6696ec2  movups xmm0,[rsi+0x2C8]
0x6696ec9  movups [rbp+0x554],xmm0
0x6696ed0  movups xmm0,[rsi+0x2D8]
0x6696ed7  movups [rbp+0x564],xmm0
0x6696ede  movups xmm0,[rsi+0x2E8]
0x6696ee5  movups [rbp+0x574],xmm0
0x6696eec  movups xmm0,[rsi+0x2F8]
0x6696ef3  movups [rbp+0x584],xmm0
0x6696efa  movups xmm0,[rsi+0x308]
0x6696f01  movups [rbp+0x594],xmm0
0x6696f08  movups xmm0,[rsi+0x318]
0x6696f0f  movups [rbp+0x5A4],xmm0
0x6696f16  movups xmm0,[rsi+0x328]
0x6696f1d  movups [rbp+0x5B4],xmm0
0x6696f24  movups xmm0,[rsi+0x338]
0x6696f2b  movups [rbp+0x5C4],xmm0
0x6696f32  movups xmm0,[rsi+0x348]
0x6696f39  movups [rbp+0x5D4],xmm0
0x6696f40  movups xmm0,[rsi+0x358]
0x6696f47  movups [rbp+0x5E4],xmm0
0x6696f4e  movups xmm0,[rsi+0x368]
0x6696f55  movups [rbp+0x5F4],xmm0
0x6696f5c  movups xmm0,[rsi+0x378]
0x6696f63  movups [rbp+0x604],xmm0
0x6696f6a  movups xmm0,[rsi+0x388]
0x6696f71  movups [rbp+0x614],xmm0
0x6696f78  movups xmm0,[rsi+0x398]
0x6696f7f  movups [rbp+0x624],xmm0
0x6696f86  movups xmm0,[rsi+0x3A8]
0x6696f8d  movups [rbp+0x634],xmm0
0x6696f94  movups xmm0,[rsi+0x3B8]
0x6696f9b  movups [rbp+0x644],xmm0
0x6696fa2  movups xmm0,[rsi+0x3C8]
0x6696fa9  movups [rbp+0x654],xmm0
0x6696fb0  movups xmm0,[rsi+0x3D8]
0x6696fb7  movups [rbp+0x664],xmm0
0x6696fbe  movups xmm0,[rsi+0x3E8]
0x6696fc5  movups [rbp+0x674],xmm0
0x6696fcc  movups xmm0,[rsi+0x3F8]
0x6696fd3  movups [rbp+0x684],xmm0
0x6696fda  movups xmm0,[rsi+0x408]
0x6696fe1  movups [rbp+0x694],xmm0
0x6696fe8  movups xmm0,[rsi+0x418]
0x6696fef  movups [rbp+0x6A4],xmm0
0x6696ff6  movups xmm0,[rsi+0x428]
0x6696ffd  movups [rbp+0x6B4],xmm0
0x6697004  movups xmm0,[rsi+0x438]
0x669700b  movups [rbp+0x6C4],xmm0
0x6697012  movups xmm0,[rsi+0x448]
0x6697019  movups [rbp+0x6D4],xmm0
0x6697020  movups xmm0,[rsi+0x458]
0x6697027  movups [rbp+0x6E4],xmm0
0x669702e  movups xmm0,[rsi+0x468]
0x6697035  movups [rbp+0x6F4],xmm0
0x669703c  mov r12,[rbp+0x490]
0x6697043  xorps xmm0,xmm0
0x6697046  movaps [rbp-0x50],xmm0
0x669704a  movaps [rbp-0x40],xmm0
0x669704e  test r12,r12
0x6697051  je short 0x6697066
0x6697053  cmp qword ptr [rbp+0x498],0x10
0x669705b  jb short 0x66970C9
0x669705d  mov rsi,[rbp+0x480]
0x6697064  jmp short 0x66970D0
loc_6697066:
0x6697066  mov rcx,[0x1233E1A8]
0x669706d  mov rax,[rcx]
0x6697070  mov rax,[rax+8]
0x6697074  mov edx,0x20
0x6697079  call qword ptr [0xF99FFA0]
0x669707f  nop
0x6697080  mov r13,rax
0x6697083  test rax,rax
0x6697086  je 0x6697897
loc_669708c:
0x669708c  mov [rbp-0x50],r13
0x6697090  mov qword ptr [rbp-0x40],0x13
0x6697098  mov qword ptr [rbp-0x38],0x1F
0x66970a0  movups xmm0,[0xF5B5F30]
0x66970a7  movups [r13],xmm0
0x66970ac  mov dword ptr [r13+0xF],0x676E696E
0x66970b4  mov byte ptr [r13+0x13],0
0x66970b9  mov r12d,0x13
0x66970bf  mov edi,0x1F
0x66970c4  jmp 0x66972F6
loc_66970c9:
0x66970c9  lea rsi,[rbp+0x480]
loc_66970d0:
0x66970d0  test r12,r12
0x66970d3  js 0x6697B14
0x66970d9  cmp r12,0xF
0x66970dd  ja short 0x6697100
0x66970df  mov [rbp-0x40],r12
0x66970e3  mov qword ptr [rbp-0x38],0xF
0x66970eb  movups xmm0,[rsi]
0x66970ee  movaps [rbp-0x50],xmm0
0x66970f2  lea r13,[rbp-0x50]
0x66970f6  mov edi,0xF
0x66970fb  jmp 0x66972F6
loc_6697100:
0x6697100  mov rax,r12
0x6697103  or rax,0xF
0x6697107  cmp rax,0x17
0x669710b  mov edi,0x16
0x6697110  cmovae rdi,rax
0x6697114  cmp rax,0xFFF
0x669711a  jb 0x66972CC
0x6697120  lea rcx,[rdi+0x28]
0x6697124  call 0x392920
0x6697129  nop
0x669712a  mov r13,rax
0x669712d  add r13,0x27
0x6697131  and r13,0xFFFFFFFFFFFFFFE0
0x6697135  mov [r13-8],rax
0x6697139  jmp 0x66972D9
loc_669713e:
0x669713e  xor edi,edi
loc_6697140:
0x6697140  mov rax,[r8+0x1C0]
0x6697147  test rax,rax
0x669714a  je short 0x6697152
0x669714c  mov rsi,[rax+0x18]
0x6697150  jmp short 0x6697154
loc_6697152:
0x6697152  xor esi,esi
loc_6697154:
0x6697154  test rdi,rdi
0x6697157  je short 0x669718D
0x6697159  lock dec dword ptr [rdi+8]
0x669715d  jne short 0x669718D
0x669715f  mov rax,[rdi]
0x6697162  mov rax,[rax]
0x6697165  mov rcx,rdi
0x6697168  mov r14,r8
0x669716b  call qword ptr [0xF99FFA0]
0x6697171  mov r8,r14
0x6697174  lock dec dword ptr [rdi+0xC]
0x6697178  jne short 0x669718D
0x669717a  mov rax,[rdi]
0x669717d  mov rax,[rax+8]
0x6697181  mov rcx,rdi
0x6697184  call qword ptr [0xF99FFA0]
0x669718a  mov r8,r14
loc_669718d:
0x669718d  test rsi,rsi
0x6697190  je 0x66976B2
0x6697196  mov rdi,[r8+0x10]
0x669719a  test rdi,rdi
0x669719d  je short 0x66971F8
0x669719f  mov eax,[0x129C13BC]
0x66971a5  mov ecx,[0x128767C8]
0x66971ab  mov rdx,gs:[0x58]
0x66971b4  mov rcx,[rdx+rcx*8]
0x66971b8  cmp eax,[rcx+4]
0x66971be  jg 0x6697B1A
loc_66971c4:
0x66971c4  lock inc word ptr [rdi+0x10]
0x66971c9  movzx eax,byte ptr [rdi+0x12]
0x66971cd  test al,1
0x66971cf  je short 0x66971F8
0x66971d1  mov rax,[r8+0x10]
0x66971d5  test rax,rax
0x66971d8  je short 0x66971DE
0x66971da  movzx eax,word ptr [rax+0x10]
loc_66971de:
0x66971de  mov rax,[r8+0x18]
0x66971e2  test rax,rax
0x66971e5  je 0x6697644
0x66971eb  lock inc dword ptr [rax+8]
0x66971ef  mov rdi,[r8+0x18]
0x66971f3  jmp 0x6697646
loc_66971f8:
0x66971f8  xor r14d,r14d
0x66971fb  cmp byte ptr [rsi+0x28],2
0x66971ff  cmove r14,rsi
0x6697203  mov rdi,[rsi]
0x6697206  test rdi,rdi
0x6697209  je 0x66976B2
0x669720f  mov eax,[0x129441AC]
0x6697215  mov ecx,[0x128767C8]
0x669721b  mov rdx,gs:[0x58]
0x6697224  mov rcx,[rdx+rcx*8]
0x6697228  cmp eax,[rcx+4]
0x669722e  jg 0x6697B59
loc_6697234:
0x6697234  cmp byte ptr [rdi+0x10],1
0x6697238  jne 0x66976B2
0x669723e  mov rax,[rbp+0x760]
0x6697245  mov rdi,[rax+0x38]
0x6697249  xorps xmm0,xmm0
0x669724c  movaps [rbp+0x4E0],xmm0
0x6697253  mov rax,[r14+8]
0x6697257  test rax,rax
0x669725a  je 0x669770A
0x6697260  lock inc dword ptr [rax+8]
0x6697264  mov rax,[r14+8]
0x6697268  mov r15,[rbp+0x4E8]
0x669726f  mov rcx,[rsi]
0x6697272  mov [rbp+0x4E0],rcx
0x6697279  mov [rbp+0x4E8],rax
0x6697280  test r15,r15
0x6697283  je 0x669771F
0x6697289  lock dec dword ptr [r15+8]
0x669728e  jne 0x669771F
0x6697294  mov rax,[r15]
0x6697297  mov rax,[rax]
0x669729a  mov rcx,r15
0x669729d  mov rsi,r8
0x66972a0  call qword ptr [0xF99FFA0]
0x66972a6  mov r8,rsi
0x66972a9  lock dec dword ptr [r15+0xC]
0x66972ae  jne 0x669771F
0x66972b4  mov rax,[r15]
0x66972b7  mov rax,[rax+8]
0x66972bb  mov rcx,r15
0x66972be  call qword ptr [0xF99FFA0]
0x66972c4  mov r8,rsi
0x66972c7  jmp 0x669771F
loc_66972cc:
0x66972cc  lea rcx,[rdi+1]
0x66972d0  call 0x392920
0x66972d5  nop
0x66972d6  mov r13,rax
loc_66972d9:
0x66972d9  mov [rbp-0x50],r13
0x66972dd  mov [rbp-0x40],r12
0x66972e1  mov [rbp-0x38],rdi
0x66972e5  mov r8,r12
0x66972e8  inc r8
0x66972eb  mov rcx,r13
0x66972ee  mov rdx,rsi
0x66972f1  call 0xEEC6EC0
loc_66972f6:
0x66972f6  lea r15,[rbp+0x708]
0x66972fd  mov rax,[rbp+0x720]
0x6697304  cmp r12,rax
0x6697307  jbe short 0x669731E
0x6697309  mov rcx,r15
0x669730c  mov rdx,r12
0x669730f  mov r9,r13
0x6697312  call 0x9D6D0
0x6697317  nop
0x6697318  mov rdi,[rbp-0x38]
0x669731c  jmp short 0x6697348
loc_669731e:
0x669731e  mov rsi,r15
0x6697321  cmp rax,0x10
0x6697325  jb short 0x669732E
0x6697327  mov rsi,[rbp+0x708]
loc_669732e:
0x669732e  mov [rbp+0x718],r12
0x6697335  mov rcx,rsi
0x6697338  mov rdx,r13
0x669733b  mov r8,r12
0x669733e  call 0xEEC6DE0
0x6697343  mov byte ptr [rsi+r12],0
loc_6697348:
0x6697348  cmp rdi,0x10
0x669734c  jb short 0x6697383
0x669734e  mov rcx,[rbp-0x50]
0x6697352  lea rdx,[rdi+1]
0x6697356  cmp rdx,0x1000
0x669735d  jb short 0x669737E
0x669735f  mov rax,[rcx-8]
0x6697363  add rcx,0xFFFFFFFFFFFFFFF8
0x6697367  sub rcx,rax
0x669736a  cmp rcx,0x20
0x669736e  jae 0x6697A72
0x6697374  add rdi,0x28
0x6697378  mov rdx,rdi
0x669737b  mov rcx,rax
loc_669737e:
0x669737e  call 0xE935700
loc_6697383:
0x6697383  xorps xmm0,xmm0
0x6697386  movaps [rbp-0x50],xmm0
0x669738a  mov rax,[rbp+0x4E8]
0x6697391  test rax,rax
0x6697394  je short 0x66973A3
0x6697396  lock inc dword ptr [rax+8]
0x669739a  mov rax,[rbp+0x4E8]
0x66973a1  jmp short 0x66973A5
loc_66973a3:
0x66973a3  xor eax,eax
loc_66973a5:
0x66973a5  mov rdx,[rbp+0x4E0]
0x66973ac  mov rcx,[rbp+0x4F8]
0x66973b3  mov [rbp-0x50],rdx
0x66973b7  mov [rbp-0x48],rax
0x66973bb  movaps [rbp-0x40],xmm0
0x66973bf  test rcx,rcx
0x66973c2  je short 0x66973D1
0x66973c4  lock inc dword ptr [rcx+8]
0x66973c8  mov r12,[rbp+0x4F8]
0x66973cf  jmp short 0x66973D4
loc_66973d1:
0x66973d1  xor r12d,r12d
loc_66973d4:
0x66973d4  mov rax,[rbp+0x4F0]
0x66973db  mov [rbp-0x40],rax
0x66973df  mov [rbp-0x38],r12
0x66973e3  mov eax,[rbp+0x500]
0x66973e9  mov [rbp-0x30],eax
0x66973ec  movups xmm0,[rbp+0x504]
0x66973f3  movups [rbp-0x2C],xmm0
0x66973f7  movups xmm0,[rbp+0x514]
0x66973fe  movups [rbp-0x1C],xmm0
0x6697402  movups xmm0,[rbp+0x524]
0x6697409  movups [rbp-0xC],xmm0
0x669740d  movups xmm0,[rbp+0x534]
0x6697414  movups [rbp+4],xmm0
0x6697418  movups xmm0,[rbp+0x544]
0x669741f  movups [rbp+0x14],xmm0
0x6697423  movups xmm0,[rbp+0x554]
0x669742a  movups [rbp+0x24],xmm0
0x669742e  movups xmm0,[rbp+0x564]
0x6697435  movups [rbp+0x34],xmm0
0x6697439  movups xmm0,[rbp+0x574]
0x6697440  movups xmm1,[rbp+0x584]
0x6697447  movups xmm2,[rbp+0x594]
0x669744e  movups xmm3,[rbp+0x5A4]
0x6697455  movups [rbp+0x44],xmm0
0x6697459  movups [rbp+0x54],xmm1
0x669745d  movups [rbp+0x64],xmm2
0x6697461  movups [rbp+0x74],xmm3
0x6697465  movups xmm0,[rbp+0x5B4]
0x669746c  movups [rbp+0x84],xmm0
0x6697473  movups xmm0,[rbp+0x5C4]
0x669747a  movups [rbp+0x94],xmm0
0x6697481  movups xmm0,[rbp+0x5D4]
0x6697488  movups [rbp+0xA4],xmm0
0x669748f  movups xmm0,[rbp+0x5E4]
0x6697496  movups [rbp+0xB4],xmm0
0x669749d  movups xmm0,[rbp+0x5F4]
0x66974a4  movups [rbp+0xC4],xmm0
0x66974ab  movups xmm0,[rbp+0x604]
0x66974b2  movups [rbp+0xD4],xmm0
0x66974b9  movups xmm0,[rbp+0x614]
0x66974c0  movups xmm1,[rbp+0x624]
0x66974c7  movups xmm2,[rbp+0x634]
0x66974ce  movups xmm3,[rbp+0x644]
0x66974d5  movups [rbp+0xE4],xmm0
0x66974dc  movups [rbp+0xF4],xmm1
0x66974e3  movups [rbp+0x104],xmm2
0x66974ea  movups [rbp+0x114],xmm3
0x66974f1  movups xmm0,[rbp+0x654]
0x66974f8  movups [rbp+0x124],xmm0
0x66974ff  movups xmm0,[rbp+0x664]
0x6697506  movups [rbp+0x134],xmm0
0x669750d  movups xmm0,[rbp+0x674]
0x6697514  movups [rbp+0x144],xmm0
0x669751b  movups xmm0,[rbp+0x684]
0x6697522  movups [rbp+0x154],xmm0
0x6697529  movups xmm0,[rbp+0x694]
0x6697530  movups [rbp+0x164],xmm0
0x6697537  movups xmm0,[rbp+0x6A4]
0x669753e  movups [rbp+0x174],xmm0
0x6697545  movups xmm0,[rbp+0x6B4]
0x669754c  movups [rbp+0x184],xmm0
0x6697553  movups xmm0,[rbp+0x6C4]
0x669755a  movups [rbp+0x194],xmm0
0x6697561  movups xmm0,[rbp+0x6D4]
0x6697568  movups [rbp+0x1A4],xmm0
0x669756f  movups xmm0,[rbp+0x6E4]
0x6697576  movups [rbp+0x1B4],xmm0
0x669757d  movups xmm0,[rbp+0x6F4]
0x6697584  movups [rbp+0x1C4],xmm0
0x669758b  movups xmm0,[r15]
0x669758f  movups xmm1,[r15+0x10]
0x6697594  movups [rbp+0x1E8],xmm1
0x669759b  movups [rbp+0x1D8],xmm0
0x66975a2  mov byte ptr [rbp+0x1F8],1
0x66975a9  mov qword ptr [rbp+0x718],0
0x66975b4  mov qword ptr [rbp+0x720],0xF
0x66975bf  mov byte ptr [rbp+0x708],0
0x66975c6  test r12,r12
0x66975c9  je short 0x66975FC
0x66975cb  lock dec dword ptr [r12+8]
0x66975d1  jne short 0x66975FC
0x66975d3  mov rax,[r12]
0x66975d7  mov rax,[rax]
0x66975da  mov rcx,r12
0x66975dd  call qword ptr [0xF99FFA0]
0x66975e3  lock dec dword ptr [r12+0xC]
0x66975e9  jne short 0x66975FC
0x66975eb  mov rax,[r12]
0x66975ef  mov rax,[rax+8]
0x66975f3  mov rcx,r12
0x66975f6  call qword ptr [0xF99FFA0]
loc_66975fc:
0x66975fc  mov rdi,[rbp+0x4E8]
0x6697603  test rdi,rdi
0x6697606  je 0x6696114
0x669760c  lock dec dword ptr [rdi+8]
0x6697610  jne 0x6696114
#endif

static inline void sub_6694660_c01_step(ChunkState_6694660_c01& st) {
    // rbp-relative stack slot accessors (rbp = st.rbp, constant throughout the chunk).
    auto S8  = [&](ptrdiff_t o)->uint8_t&  { return *(uint8_t *)(st.rbp + o); };
    auto S16 = [&](ptrdiff_t o)->uint16_t& { return *(uint16_t*)(st.rbp + o); };
    auto S32 = [&](ptrdiff_t o)->uint32_t& { return *(uint32_t*)(st.rbp + o); };
    auto S64 = [&](ptrdiff_t o)->uint64_t& { return *(uint64_t*)(st.rbp + o); };
    auto S128= [&](ptrdiff_t o)->__m128&   { return *(__m128 *)(st.rbp + o); };

    // Helper to read xmm register from state as __m128.
    auto XMM0 = [&]()->__m128 { return *(__m128*)st.xmm0; };
    auto XMM1 = [&]()->__m128 { return *(__m128*)st.xmm1; };
    auto XMM2 = [&]()->__m128 { return *(__m128*)st.xmm2; };
    auto XMM3 = [&]()->__m128 { return *(__m128*)st.xmm3; };
    auto SET_XMM0 = [&](__m128 v) { *(__m128*)st.xmm0 = v; };
    auto SET_XMM1 = [&](__m128 v) { *(__m128*)st.xmm1 = v; };
    auto SET_XMM2 = [&](__m128 v) { *(__m128*)st.xmm2 = v; };
    auto SET_XMM3 = [&](__m128 v) { *(__m128*)st.xmm3 = v; };

    // Compiler indirect-call guard (slot 0xF99FFA0): the real target is in RAX.
    // Calls are emitted inline at each site as a call through RAX with the live args.

L_0x6695e31:
// 0x6695e31  xor r12d,r12d
    st.r12 = 0;
// 0x6695e34  test rdi,rdi
// 0x6695e37  je short 0x6695E64
    if (st.rdi == 0) goto L_0x6695e64;
// 0x6695e39  lock dec dword ptr [rdi+8]
// 0x6695e3d  jne short 0x6695E64
    if ((--(*(uint32_t*)(st.rdi + 8))) != 0) goto L_0x6695e64;
// 0x6695e3f  mov rax,[rdi]
    st.rax = *(uint64_t*)st.rdi;
// 0x6695e42  mov rax,[rax]
    st.rax = *(uint64_t*)st.rax;
// 0x6695e45  mov rcx,rdi
    st.rcx = st.rdi;
// 0x6695e48  call qword ptr [0xF99FFA0]  (guard; real target in RAX)
    (reinterpret_cast<void(*)(void*)>(st.rax))((void*)st.rcx);
// 0x6695e4e  lock dec dword ptr [rdi+0xC]
// 0x6695e52  jne short 0x6695E64
    if ((--(*(uint32_t*)(st.rdi + 0xC))) != 0) goto L_0x6695e64;
// 0x6695e54  mov rax,[rdi]
    st.rax = *(uint64_t*)st.rdi;
// 0x6695e57  mov rax,[rax+8]
    st.rax = *(uint64_t*)(st.rax + 8);
// 0x6695e5b  mov rcx,rdi
    st.rcx = st.rdi;
// 0x6695e5e  call qword ptr [0xF99FFA0]  (guard; real target in RAX)
    (reinterpret_cast<void(*)(void*)>(st.rax))((void*)st.rcx);
L_0x6695e64:
// 0x6695e64  mov rax,[rsi+0x1C0]
    st.rax = *(uint64_t*)(st.rsi + 0x1C0);
// 0x6695e6b  test rax,rax
// 0x6695e6e  je short 0x6695E74
    if (st.rax == 0) goto L_0x6695e74;
// 0x6695e70  movzx eax,word ptr [rax+0x10]
    st.rax = (st.rax & ~0xFFFFFFFFui64) | (uint64_t)*(uint16_t*)(st.rax + 0x10);
L_0x6695e74:
// 0x6695e74  mov rax,[rsi+0x1C8]
    st.rax = *(uint64_t*)(st.rsi + 0x1C8);
// 0x6695e7b  test rax,rax
// 0x6695e7e  je short 0x6695E8D
    if (st.rax == 0) goto L_0x6695e8d;
// 0x6695e80  lock inc dword ptr [rax+8]
    (*(uint32_t*)(st.rax + 8))++;
// 0x6695e84  mov rdi,[rsi+0x1C8]
    st.rdi = *(uint64_t*)(st.rsi + 0x1C8);
// 0x6695e8b  jmp short 0x6695E8F
    goto L_0x6695e8f;
L_0x6695e8d:
// 0x6695e8d  xor edi,edi
    st.rdi = 0;
L_0x6695e8f:
// 0x6695e8f  mov rax,[rsi+0x1C0]
    st.rax = *(uint64_t*)(st.rsi + 0x1C0);
// 0x6695e96  test rax,rax
// 0x6695e99  je short 0x6695EA6
    if (st.rax == 0) goto L_0x6695ea6;
// 0x6695e9b  mov r15,[rax+0x18]
    st.r15 = *(uint64_t*)(st.rax + 0x18);
// 0x6695e9f  test rdi,rdi
// 0x6695ea2  jne short 0x6695EAE
    if (st.rdi != 0) goto L_0x6695eae;
// 0x6695ea4  jmp short 0x6695ED9
    goto L_0x6695ed9;
L_0x6695ea6:
// 0x6695ea6  xor r15d,r15d
    st.r15 = 0;
// 0x6695ea9  test rdi,rdi
// 0x6695eac  je short 0x6695ED9
    if (st.rdi == 0) goto L_0x6695ed9;
L_0x6695eae:
// 0x6695eae  lock dec dword ptr [rdi+8]
// 0x6695eb2  jne short 0x6695ED9
    if ((--(*(uint32_t*)(st.rdi + 8))) != 0) goto L_0x6695ed9;
// 0x6695eb4  mov rax,[rdi]
    st.rax = *(uint64_t*)st.rdi;
// 0x6695eb7  mov rax,[rax]
    st.rax = *(uint64_t*)st.rax;
// 0x6695eba  mov rcx,rdi
    st.rcx = st.rdi;
// 0x6695ebd  call qword ptr [0xF99FFA0]  (guard; real target in RAX)
    (reinterpret_cast<void(*)(void*)>(st.rax))((void*)st.rcx);
// 0x6695ec3  lock dec dword ptr [rdi+0xC]
// 0x6695ec7  jne short 0x6695ED9
    if ((--(*(uint32_t*)(st.rdi + 0xC))) != 0) goto L_0x6695ed9;
// 0x6695ec9  mov rax,[rdi]
    st.rax = *(uint64_t*)st.rdi;
// 0x6695ecc  mov rax,[rax+8]
    st.rax = *(uint64_t*)(st.rax + 8);
// 0x6695ed0  mov rcx,rdi
    st.rcx = st.rdi;
// 0x6695ed3  call qword ptr [0xF99FFA0]  (guard; real target in RAX)
    (reinterpret_cast<void(*)(void*)>(st.rax))((void*)st.rcx);
L_0x6695ed9:
// 0x6695ed9  xor edi,edi
    st.rdi = 0;
// 0x6695edb  test r12,r12
// 0x6695ede  je short 0x6695EEA
    if (st.r12 == 0) goto L_0x6695eea;
// 0x6695ee0  cmp byte ptr [r12+0x28],2
// 0x6695ee6  cmove rdi,r12
    if (*(uint8_t*)(st.r12 + 0x28) == 2) st.rdi = st.r12;
L_0x6695eea:
// 0x6695eea  test r15,r15
// 0x6695eed  je 0x669610D
    if (st.r15 == 0) goto L_0x669610d;
// 0x6695ef3  test rdi,rdi
// 0x6695ef6  je 0x669610D
    if (st.rdi == 0) goto L_0x669610d;
// 0x6695efc  cmp byte ptr [r15+0x28],2
// 0x6695f01  jne 0x669610D
    if (*(uint8_t*)(st.r15 + 0x28) != 2) goto L_0x669610d;
// 0x6695f07  lea rcx,[rbp+0x4E0]
    st.rcx = st.rbp + 0x4E0;
// 0x6695f0e  mov r8d,0x228
    st.r8 = 0x228;
// 0x6695f14  xor edx,edx
    st.rdx = 0;
// 0x6695f16  call 0xEEC6ED0
    sub_eec6ed0((void*)(st.rbp + 0x4E0), 0u, 0x228);
// 0x6695f1b  mov dword ptr [rbp+0x504],0x3F800000
    S32(0x504) = 0x3F800000u;
// 0x6695f25  xorps xmm0,xmm0
    SET_XMM0(_mm_setzero_ps());
// 0x6695f28  movups [rbp+0x508],xmm0
    S128(0x508) = XMM0();
// 0x6695f2f  mov dword ptr [rbp+0x518],0x3F800000
    S32(0x518) = 0x3F800000u;
// 0x6695f39  movups [rbp+0x51C],xmm0
    S128(0x51C) = XMM0();
// 0x6695f40  mov dword ptr [rbp+0x52C],0x3F800000
    S32(0x52C) = 0x3F800000u;
// 0x6695f4a  movups [rbp+0x530],xmm0
    S128(0x530) = XMM0();
// 0x6695f51  movsd xmm1,[0xEFD3400]
    SET_XMM1(*(__m128*)(native::imageBase() + 0xEFD3400));
// 0x6695f59  movsd [rbp+0x540],xmm1
    S128(0x540) = XMM1();
// 0x6695f61  movups [rbp+0x548],xmm0
    S128(0x548) = XMM0();
// 0x6695f68  mov dword ptr [rbp+0x558],0x3F800000
    S32(0x558) = 0x3F800000u;
// 0x6695f72  movups [rbp+0x55C],xmm0
    S128(0x55C) = XMM0();
// 0x6695f79  mov dword ptr [rbp+0x56C],0x3F800000
    S32(0x56C) = 0x3F800000u;
// 0x6695f83  movups [rbp+0x570],xmm0
    S128(0x570) = XMM0();
// 0x6695f8a  movsd [rbp+0x580],xmm1
    S128(0x580) = XMM1();
// 0x6695f92  movups [rbp+0x588],xmm0
    S128(0x588) = XMM0();
// 0x6695f99  mov dword ptr [rbp+0x598],0x3F800000
    S32(0x598) = 0x3F800000u;
// 0x6695fa3  movups [rbp+0x59C],xmm0
    S128(0x59C) = XMM0();
// 0x6695faa  mov dword ptr [rbp+0x5AC],0x3F800000
    S32(0x5AC) = 0x3F800000u;
// 0x6695fb4  movups [rbp+0x5B0],xmm0
    S128(0x5B0) = XMM0();
// 0x6695fbb  movsd [rbp+0x5C0],xmm1
    S128(0x5C0) = XMM1();
// 0x6695fc3  movups [rbp+0x5C8],xmm0
    S128(0x5C8) = XMM0();
// 0x6695fca  mov dword ptr [rbp+0x5D8],0x3F800000
    S32(0x5D8) = 0x3F800000u;
// 0x6695fd4  movups [rbp+0x5DC],xmm0
    S128(0x5DC) = XMM0();
// 0x6695fdb  mov dword ptr [rbp+0x5EC],0x3F800000
    S32(0x5EC) = 0x3F800000u;
// 0x6695fe5  movups [rbp+0x5F0],xmm0
    S128(0x5F0) = XMM0();
// 0x6695fec  movsd [rbp+0x600],xmm1
    S128(0x600) = XMM1();
// 0x6695ff4  movups [rbp+0x608],xmm0
    S128(0x608) = XMM0();
// 0x6695ffb  mov dword ptr [rbp+0x618],0x3F800000
    S32(0x618) = 0x3F800000u;
// 0x6696005  movups [rbp+0x61C],xmm0
    S128(0x61C) = XMM0();
// 0x669600c  mov dword ptr [rbp+0x62C],0x3F800000
    S32(0x62C) = 0x3F800000u;
// 0x6696016  movups [rbp+0x630],xmm0
    S128(0x630) = XMM0();
// 0x669601d  movsd [rbp+0x640],xmm1
    S128(0x640) = XMM1();
// 0x6696025  movups [rbp+0x648],xmm0
    S128(0x648) = XMM0();
// 0x669602c  mov dword ptr [rbp+0x658],0x3F800000
    S32(0x658) = 0x3F800000u;
// 0x6696036  movups [rbp+0x65C],xmm0
    S128(0x65C) = XMM0();
// 0x669603d  mov dword ptr [rbp+0x66C],0x3F800000
    S32(0x66C) = 0x3F800000u;
// 0x6696047  movups [rbp+0x670],xmm0
    S128(0x670) = XMM0();
// 0x669604e  movsd [rbp+0x680],xmm1
    S128(0x680) = XMM1();
// 0x6696056  movups [rbp+0x688],xmm0
    S128(0x688) = XMM0();
// 0x669605d  mov dword ptr [rbp+0x698],0x3F800000
    S32(0x698) = 0x3F800000u;
// 0x6696067  movups [rbp+0x69C],xmm0
    S128(0x69C) = XMM0();
// 0x669606e  mov dword ptr [rbp+0x6AC],0x3F800000
    S32(0x6AC) = 0x3F800000u;
// 0x6696078  movups [rbp+0x6B0],xmm0
    S128(0x6B0) = XMM0();
// 0x669607f  movsd [rbp+0x6C0],xmm1
    S128(0x6C0) = XMM1();
// 0x6696087  movups [rbp+0x6C8],xmm0
    S128(0x6C8) = XMM0();
// 0x669608e  mov dword ptr [rbp+0x6D8],0x3F800000
    S32(0x6D8) = 0x3F800000u;
// 0x6696098  movups [rbp+0x6DC],xmm0
    S128(0x6DC) = XMM0();
// 0x669609f  mov dword ptr [rbp+0x6EC],0x3F800000
    S32(0x6EC) = 0x3F800000u;
// 0x66960a9  movups [rbp+0x6F0],xmm0
    S128(0x6F0) = XMM0();
// 0x66960b0  mov dword ptr [rbp+0x700],0x3F800000
    S32(0x700) = 0x3F800000u;
// 0x66960ba  movups [rbp+0x708],xmm0
    S128(0x708) = XMM0();
// 0x66960c1  mov qword ptr [rbp+0x718],0
    S64(0x718) = 0;
// 0x66960cc  mov qword ptr [rbp+0x720],0xF
    S64(0x720) = 0xF;
// 0x66960d7  mov rax,[rdi+8]
    st.rax = *(uint64_t*)(st.rdi + 8);
// 0x66960db  test rax,rax
// 0x66960de  mov [rbp+0x748],r14
    S64(0x748) = st.r14;
// 0x66960e5  je 0x6696D30
    if (st.rax == 0) goto L_0x6696d30;
// 0x66960eb  lock inc dword ptr [rax+8]
    (*(uint32_t*)(st.rax + 8))++;
// 0x66960ef  mov rax,[rdi]
    st.rax = *(uint64_t*)st.rdi;
// 0x66960f2  mov r12,[rdi+8]
    st.r12 = *(uint64_t*)(st.rdi + 8);
// 0x66960f6  test r12,r12
// 0x66960f9  je 0x6696D33
    if (st.r12 == 0) goto L_0x6696d33;
// 0x66960ff  lock inc dword ptr [r12+8]
    (*(uint32_t*)(st.r12 + 8))++;
// 0x6696105  xor r14d,r14d
    st.r14 = 0;
// 0x6696108  jmp 0x6696D39
    goto L_0x6696d39;
L_0x669610d:
// 0x669610d  mov byte ptr [rbp+0x1F8],0
    S8(0x1F8) = 0;
L_0x6696114:
// 0x6696114  mov rax,[rbp+0x498]
    st.rax = S64(0x498);
L_0x6696d30:
// 0x6696d30  mov rax,[rdi]
    st.rax = *(uint64_t*)st.rdi;
L_0x6696d33:
// 0x6696d33  mov r14b,1
    st.r14 = 1;
// 0x6696d36  xor r12d,r12d
    st.r12 = 0;
L_0x6696d39:
// 0x6696d39  mov [rbp+0x4E0],rax
    S64(0x4E0) = st.rax;
// 0x6696d40  mov rdi,[rbp+0x4E8]
    st.rdi = S64(0x4E8);
// 0x6696d47  mov [rbp+0x4E8],r12
    S64(0x4E8) = st.r12;
// 0x6696d4e  test rdi,rdi
// 0x6696d51  je short 0x6696D7E
    if (st.rdi == 0) goto L_0x6696d7e;
// 0x6696d53  lock dec dword ptr [rdi+8]
// 0x6696d57  jne short 0x6696D7E
    if ((--(*(uint32_t*)(st.rdi + 8))) != 0) goto L_0x6696d7e;
// 0x6696d59  mov rax,[rdi]
    st.rax = *(uint64_t*)st.rdi;
// 0x6696d5c  mov rax,[rax]
    st.rax = *(uint64_t*)st.rax;
// 0x6696d5f  mov rcx,rdi
    st.rcx = st.rdi;
// 0x6696d62  call qword ptr [0xF99FFA0]  (guard; real target in RAX)
    (reinterpret_cast<void(*)(void*)>(st.rax))((void*)st.rcx);
// 0x6696d68  lock dec dword ptr [rdi+0xC]
// 0x6696d6c  jne short 0x6696D7E
    if ((--(*(uint32_t*)(st.rdi + 0xC))) != 0) goto L_0x6696d7e;
// 0x6696d6e  mov rax,[rdi]
    st.rax = *(uint64_t*)st.rdi;
// 0x6696d71  mov rax,[rax+8]
    st.rax = *(uint64_t*)(st.rax + 8);
// 0x6696d75  mov rcx,rdi
    st.rcx = st.rdi;
// 0x6696d78  call qword ptr [0xF99FFA0]  (guard; real target in RAX)
    (reinterpret_cast<void(*)(void*)>(st.rax))((void*)st.rcx);
L_0x6696d7e:
// 0x6696d7e  test r14b,r14b
// 0x6696d81  jne short 0x6696DB4
    if (st.r14 != 0) goto L_0x6696db4;
// 0x6696d83  lock dec dword ptr [r12+8]
// 0x6696d89  jne short 0x6696DB4
    if ((--(*(uint32_t*)(st.r12 + 8))) != 0) goto L_0x6696db4;
// 0x6696d8b  mov rax,[r12]
    st.rax = *(uint64_t*)st.r12;
// 0x6696d8f  mov rax,[rax]
    st.rax = *(uint64_t*)st.rax;
// 0x6696d92  mov rcx,r12
    st.rcx = st.r12;
// 0x6696d95  call qword ptr [0xF99FFA0]  (guard; real target in RAX)
    (reinterpret_cast<void(*)(void*)>(st.rax))((void*)st.rcx);
// 0x6696d9b  lock dec dword ptr [r12+0xC]
// 0x6696da1  jne short 0x6696DB4
    if ((--(*(uint32_t*)(st.r12 + 0xC))) != 0) goto L_0x6696db4;
// 0x6696da3  mov rax,[r12]
    st.rax = *(uint64_t*)st.r12;
// 0x6696da7  mov rax,[rax+8]
    st.rax = *(uint64_t*)(st.rax + 8);
// 0x6696dab  mov rcx,r12
    st.rcx = st.r12;
// 0x6696dae  call qword ptr [0xF99FFA0]  (guard; real target in RAX)
    (reinterpret_cast<void(*)(void*)>(st.rax))((void*)st.rcx);
L_0x6696db4:
// 0x6696db4  mov rax,[r15+8]
    st.rax = *(uint64_t*)(st.r15 + 8);
// 0x6696db8  test rax,rax
// 0x6696dbb  je short 0x6696DD8
    if (st.rax == 0) goto L_0x6696dd8;
// 0x6696dbd  lock inc dword ptr [rax+8]
    (*(uint32_t*)(st.rax + 8))++;
// 0x6696dc1  mov rax,[r15]
    st.rax = *(uint64_t*)st.r15;
// 0x6696dc4  mov r12,[r15+8]
    st.r12 = *(uint64_t*)(st.r15 + 8);
// 0x6696dc8  test r12,r12
// 0x6696dcb  je short 0x6696DDB
    if (st.r12 == 0) goto L_0x6696ddb;
// 0x6696dcd  lock inc dword ptr [r12+8]
    (*(uint32_t*)(st.r12 + 8))++;
// 0x6696dd3  xor r14d,r14d
    st.r14 = 0;
// 0x6696dd6  jmp short 0x6696DE1
    goto L_0x6696de1;
L_0x6696dd8:
// 0x6696dd8  mov rax,[r15]
    st.rax = *(uint64_t*)st.r15;
L_0x6696ddb:
// 0x6696ddb  mov r14b,1
    st.r14 = 1;
// 0x6696dde  xor r12d,r12d
    st.r12 = 0;
L_0x6696de1:
// 0x6696de1  mov [rbp+0x4F0],rax
    S64(0x4F0) = st.rax;
// 0x6696de8  mov rdi,[rbp+0x4F8]
    st.rdi = S64(0x4F8);
// 0x6696def  mov [rbp+0x4F8],r12
    S64(0x4F8) = st.r12;
// 0x6696df6  test rdi,rdi
// 0x6696df9  je short 0x6696E26
    if (st.rdi == 0) goto L_0x6696e26;
// 0x6696dfb  lock dec dword ptr [rdi+8]
// 0x6696dff  jne short 0x6696E26
    if ((--(*(uint32_t*)(st.rdi + 8))) != 0) goto L_0x6696e26;
// 0x6696e01  mov rax,[rdi]
    st.rax = *(uint64_t*)st.rdi;
// 0x6696e04  mov rax,[rax]
    st.rax = *(uint64_t*)st.rax;
// 0x6696e07  mov rcx,rdi
    st.rcx = st.rdi;
// 0x6696e0a  call qword ptr [0xF99FFA0]  (guard; real target in RAX)
    (reinterpret_cast<void(*)(void*)>(st.rax))((void*)st.rcx);
// 0x6696e10  lock dec dword ptr [rdi+0xC]
// 0x6696e14  jne short 0x6696E26
    if ((--(*(uint32_t*)(st.rdi + 0xC))) != 0) goto L_0x6696e26;
// 0x6696e16  mov rax,[rdi]
    st.rax = *(uint64_t*)st.rdi;
// 0x6696e19  mov rax,[rax+8]
    st.rax = *(uint64_t*)(st.rax + 8);
// 0x6696e1d  mov rcx,rdi
    st.rcx = st.rdi;
// 0x6696e20  call qword ptr [0xF99FFA0]  (guard; real target in RAX)
    (reinterpret_cast<void(*)(void*)>(st.rax))((void*)st.rcx);
L_0x6696e26:
// 0x6696e26  test r14b,r14b
// 0x6696e29  jne short 0x6696E5C
    if (st.r14 != 0) goto L_0x6696e5c;
// 0x6696e2b  lock dec dword ptr [r12+8]
// 0x6696e31  jne short 0x6696E5C
    if ((--(*(uint32_t*)(st.r12 + 8))) != 0) goto L_0x6696e5c;
// 0x6696e33  mov rax,[r12]
    st.rax = *(uint64_t*)st.r12;
// 0x6696e37  mov rax,[rax]
    st.rax = *(uint64_t*)st.rax;
// 0x6696e3a  mov rcx,r12
    st.rcx = st.r12;
// 0x6696e3d  call qword ptr [0xF99FFA0]  (guard; real target in RAX)
    (reinterpret_cast<void(*)(void*)>(st.rax))((void*)st.rcx);
// 0x6696e43  lock dec dword ptr [r12+0xC]
// 0x6696e49  jne short 0x6696E5C
    if ((--(*(uint32_t*)(st.r12 + 0xC))) != 0) goto L_0x6696e5c;
// 0x6696e4b  mov rax,[r12]
    st.rax = *(uint64_t*)st.r12;
// 0x6696e4f  mov rax,[rax+8]
    st.rax = *(uint64_t*)(st.rax + 8);
// 0x6696e53  mov rcx,r12
    st.rcx = st.r12;
// 0x6696e56  call qword ptr [0xF99FFA0]  (guard; real target in RAX)
    (reinterpret_cast<void(*)(void*)>(st.rax))((void*)st.rcx);
L_0x6696e5c:
// 0x6696e5c  xor eax,eax
    st.rax = (st.rax & ~0xFFFFFFFFui64) | 0u;
// 0x6696e5e  cmp byte ptr [r13+0x1D4],0
// 0x6696e66  mov r14,[rbp+0x748]
    st.r14 = S64(0x748);
// 0x6696e6d  je short 0x6696E76
    if (*(uint8_t*)(st.r13 + 0x1D4) == 0) goto L_0x6696e76;
// 0x6696e6f  mov eax,[r13+0x1D0]
    st.rax = (st.rax & ~0xFFFFFFFFui64) | (uint64_t)*(uint32_t*)(st.r13 + 0x1D0);
L_0x6696e76:
// 0x6696e76  mov [rbp+0x500],eax
    S32(0x500) = (uint32_t)st.rax;
// 0x6696e7c  movups xmm0,[rsi+0x278]
    SET_XMM0(*(__m128*)(st.rsi + 0x278));
// 0x6696e83  movups [rbp+0x504],xmm0
    S128(0x504) = XMM0();
// 0x6696e8a  movups xmm0,[rsi+0x288]
    SET_XMM0(*(__m128*)(st.rsi + 0x288));
// 0x6696e91  movups [rbp+0x514],xmm0
    S128(0x514) = XMM0();
// 0x6696e98  movups xmm0,[rsi+0x298]
    SET_XMM0(*(__m128*)(st.rsi + 0x298));
// 0x6696e9f  movups [rbp+0x524],xmm0
    S128(0x524) = XMM0();
// 0x6696ea6  movups xmm0,[rsi+0x2A8]
    SET_XMM0(*(__m128*)(st.rsi + 0x2A8));
// 0x6696ead  movups [rbp+0x534],xmm0
    S128(0x534) = XMM0();
// 0x6696eb4  movups xmm0,[rsi+0x2B8]
    SET_XMM0(*(__m128*)(st.rsi + 0x2B8));
// 0x6696ebb  movups [rbp+0x544],xmm0
    S128(0x544) = XMM0();
// 0x6696ec2  movups xmm0,[rsi+0x2C8]
    SET_XMM0(*(__m128*)(st.rsi + 0x2C8));
// 0x6696ec9  movups [rbp+0x554],xmm0
    S128(0x554) = XMM0();
// 0x6696ed0  movups xmm0,[rsi+0x2D8]
    SET_XMM0(*(__m128*)(st.rsi + 0x2D8));
// 0x6696ed7  movups [rbp+0x564],xmm0
    S128(0x564) = XMM0();
// 0x6696ede  movups xmm0,[rsi+0x2E8]
    SET_XMM0(*(__m128*)(st.rsi + 0x2E8));
// 0x6696ee5  movups [rbp+0x574],xmm0
    S128(0x574) = XMM0();
// 0x6696eec  movups xmm0,[rsi+0x2F8]
    SET_XMM0(*(__m128*)(st.rsi + 0x2F8));
// 0x6696ef3  movups [rbp+0x584],xmm0
    S128(0x584) = XMM0();
// 0x6696efa  movups xmm0,[rsi+0x308]
    SET_XMM0(*(__m128*)(st.rsi + 0x308));
// 0x6696f01  movups [rbp+0x594],xmm0
    S128(0x594) = XMM0();
// 0x6696f08  movups xmm0,[rsi+0x318]
    SET_XMM0(*(__m128*)(st.rsi + 0x318));
// 0x6696f0f  movups [rbp+0x5A4],xmm0
    S128(0x5A4) = XMM0();
// 0x6696f16  movups xmm0,[rsi+0x328]
    SET_XMM0(*(__m128*)(st.rsi + 0x328));
// 0x6696f1d  movups [rbp+0x5B4],xmm0
    S128(0x5B4) = XMM0();
// 0x6696f24  movups xmm0,[rsi+0x338]
    SET_XMM0(*(__m128*)(st.rsi + 0x338));
// 0x6696f2b  movups [rbp+0x5C4],xmm0
    S128(0x5C4) = XMM0();
// 0x6696f32  movups xmm0,[rsi+0x348]
    SET_XMM0(*(__m128*)(st.rsi + 0x348));
// 0x6696f39  movups [rbp+0x5D4],xmm0
    S128(0x5D4) = XMM0();
// 0x6696f40  movups xmm0,[rsi+0x358]
    SET_XMM0(*(__m128*)(st.rsi + 0x358));
// 0x6696f47  movups [rbp+0x5E4],xmm0
    S128(0x5E4) = XMM0();
// 0x6696f4e  movups xmm0,[rsi+0x368]
    SET_XMM0(*(__m128*)(st.rsi + 0x368));
// 0x6696f55  movups [rbp+0x5F4],xmm0
    S128(0x5F4) = XMM0();
// 0x6696f5c  movups xmm0,[rsi+0x378]
    SET_XMM0(*(__m128*)(st.rsi + 0x378));
// 0x6696f63  movups [rbp+0x604],xmm0
    S128(0x604) = XMM0();
// 0x6696f6a  movups xmm0,[rsi+0x388]
    SET_XMM0(*(__m128*)(st.rsi + 0x388));
// 0x6696f71  movups [rbp+0x614],xmm0
    S128(0x614) = XMM0();
// 0x6696f78  movups xmm0,[rsi+0x398]
    SET_XMM0(*(__m128*)(st.rsi + 0x398));
// 0x6696f7f  movups [rbp+0x624],xmm0
    S128(0x624) = XMM0();
// 0x6696f86  movups xmm0,[rsi+0x3A8]
    SET_XMM0(*(__m128*)(st.rsi + 0x3A8));
// 0x6696f8d  movups [rbp+0x634],xmm0
    S128(0x634) = XMM0();
// 0x6696f94  movups xmm0,[rsi+0x3B8]
    SET_XMM0(*(__m128*)(st.rsi + 0x3B8));
// 0x6696f9b  movups [rbp+0x644],xmm0
    S128(0x644) = XMM0();
// 0x6696fa2  movups xmm0,[rsi+0x3C8]
    SET_XMM0(*(__m128*)(st.rsi + 0x3C8));
// 0x6696fa9  movups [rbp+0x654],xmm0
    S128(0x654) = XMM0();
// 0x6696fb0  movups xmm0,[rsi+0x3D8]
    SET_XMM0(*(__m128*)(st.rsi + 0x3D8));
// 0x6696fb7  movups [rbp+0x664],xmm0
    S128(0x664) = XMM0();
// 0x6696fbe  movups xmm0,[rsi+0x3E8]
    SET_XMM0(*(__m128*)(st.rsi + 0x3E8));
// 0x6696fc5  movups [rbp+0x674],xmm0
    S128(0x674) = XMM0();
// 0x6696fcc  movups xmm0,[rsi+0x3F8]
    SET_XMM0(*(__m128*)(st.rsi + 0x3F8));
// 0x6696fd3  movups [rbp+0x684],xmm0
    S128(0x684) = XMM0();
// 0x6696fda  movups xmm0,[rsi+0x408]
    SET_XMM0(*(__m128*)(st.rsi + 0x408));
// 0x6696fe1  movups [rbp+0x694],xmm0
    S128(0x694) = XMM0();
// 0x6696fe8  movups xmm0,[rsi+0x418]
    SET_XMM0(*(__m128*)(st.rsi + 0x418));
// 0x6696fef  movups [rbp+0x6A4],xmm0
    S128(0x6A4) = XMM0();
// 0x6696ff6  movups xmm0,[rsi+0x428]
    SET_XMM0(*(__m128*)(st.rsi + 0x428));
// 0x6696ffd  movups [rbp+0x6B4],xmm0
    S128(0x6B4) = XMM0();
// 0x6697004  movups xmm0,[rsi+0x438]
    SET_XMM0(*(__m128*)(st.rsi + 0x438));
// 0x669700b  movups [rbp+0x6C4],xmm0
    S128(0x6C4) = XMM0();
// 0x6697012  movups xmm0,[rsi+0x448]
    SET_XMM0(*(__m128*)(st.rsi + 0x448));
// 0x6697019  movups [rbp+0x6D4],xmm0
    S128(0x6D4) = XMM0();
// 0x6697020  movups xmm0,[rsi+0x458]
    SET_XMM0(*(__m128*)(st.rsi + 0x458));
// 0x6697027  movups [rbp+0x6E4],xmm0
    S128(0x6E4) = XMM0();
// 0x669702e  movups xmm0,[rsi+0x468]
    SET_XMM0(*(__m128*)(st.rsi + 0x468));
// 0x6697035  movups [rbp+0x6F4],xmm0
    S128(0x6F4) = XMM0();
// 0x669703c  mov r12,[rbp+0x490]
    st.r12 = S64(0x490);
// 0x6697043  xorps xmm0,xmm0
    SET_XMM0(_mm_setzero_ps());
// 0x6697046  movaps [rbp-0x50],xmm0
    S128(-0x50) = XMM0();
// 0x669704a  movaps [rbp-0x40],xmm0
    S128(-0x40) = XMM0();
// 0x669704e  test r12,r12
// 0x6697051  je short 0x6697066
    if (st.r12 == 0) goto L_0x6697066;
// 0x6697053  cmp qword ptr [rbp+0x498],0x10
// 0x669705b  jb short 0x66970C9
    if (S64(0x498) < 0x10) goto L_0x66970c9;
// 0x669705d  mov rsi,[rbp+0x480]
    st.rsi = S64(0x480);
// 0x6697064  jmp short 0x66970D0
    goto L_0x66970d0;
L_0x6697066:
// 0x6697066  mov rcx,[0x1233E1A8]
    st.rcx = *(uint64_t*)(native::imageBase() + 0x1233E1A8);
// 0x669706d  mov rax,[rcx]
    st.rax = *(uint64_t*)st.rcx;
// 0x6697070  mov rax,[rax+8]
    st.rax = *(uint64_t*)(st.rax + 8);
// 0x6697074  mov edx,0x20
    st.rdx = 0x20;
// 0x6697079  call qword ptr [0xF99FFA0]  (guard; real target in RAX)
    (reinterpret_cast<void(*)(void*)>(st.rax))((void*)st.rcx);
// 0x669707f  nop
// 0x6697080  mov r13,rax
    st.r13 = st.rax;
// 0x6697083  test rax,rax
// 0x6697086  je 0x6697897
    if (st.rax == 0) { st.exit_target = 0x6697897; return; }
L_0x669708c:
// 0x669708c  mov [rbp-0x50],r13
    S64(-0x50) = st.r13;
// 0x6697090  mov qword ptr [rbp-0x40],0x13
    S64(-0x40) = 0x13;
// 0x6697098  mov qword ptr [rbp-0x38],0x1F
    S64(-0x38) = 0x1F;
// 0x66970a0  movups xmm0,[0xF5B5F30]
    SET_XMM0(*(__m128*)(native::imageBase() + 0xF5B5F30));
// 0x66970a7  movups [r13],xmm0
    *(__m128*)st.r13 = XMM0();
// 0x66970ac  mov dword ptr [r13+0xF],0x676E696E
    *(uint32_t*)(st.r13 + 0xF) = 0x676E696Eu;
// 0x66970b4  mov byte ptr [r13+0x13],0
    *(uint8_t*)(st.r13 + 0x13) = 0;
// 0x66970b9  mov r12d,0x13
    st.r12 = 0x13;
// 0x66970bf  mov edi,0x1F
    st.rdi = 0x1F;
// 0x66970c4  jmp 0x66972F6
    goto L_0x66972f6;
L_0x66970c9:
// 0x66970c9  lea rsi,[rbp+0x480]
    st.rsi = st.rbp + 0x480;
L_0x66970d0:
// 0x66970d0  test r12,r12
// 0x66970d3  js 0x6697B14
    if ((int64_t)st.r12 < 0) { st.exit_target = 0x6697B14; return; }
// 0x66970d9  cmp r12,0xF
// 0x66970dd  ja short 0x6697100
    if (st.r12 > 0xF) goto L_0x6697100;
// 0x66970df  mov [rbp-0x40],r12
    S64(-0x40) = st.r12;
// 0x66970e3  mov qword ptr [rbp-0x38],0xF
    S64(-0x38) = 0xF;
// 0x66970eb  movups xmm0,[rsi]
    SET_XMM0(*(__m128*)st.rsi);
// 0x66970ee  movaps [rbp-0x50],xmm0
    S128(-0x50) = XMM0();
// 0x66970f2  lea r13,[rbp-0x50]
    st.r13 = st.rbp - 0x50;
// 0x66970f6  mov edi,0xF
    st.rdi = 0xF;
// 0x66970fb  jmp 0x66972F6
    goto L_0x66972f6;
L_0x6697100:
// 0x6697100  mov rax,r12
    st.rax = st.r12;
// 0x6697103  or rax,0xF
    st.rax |= 0xF;
// 0x6697107  cmp rax,0x17
// 0x669710b  mov edi,0x16
    st.rdi = 0x16;
// 0x6697110  cmovae rdi,rax
    if (st.rax >= 0x17) st.rdi = st.rax;
// 0x6697114  cmp rax,0xFFF
// 0x669711a  jb 0x66972CC
    if (st.rax < 0xFFF) goto L_0x66972cc;
// 0x6697120  lea rcx,[rdi+0x28]
    st.rcx = st.rdi + 0x28;
// 0x6697124  call 0x392920
    st.rax = (uint64_t)sub_392920(st.rcx);
// 0x6697129  nop
// 0x669712a  mov r13,rax
    st.r13 = st.rax;
// 0x669712d  add r13,0x27
    st.r13 += 0x27;
// 0x6697131  and r13,0xFFFFFFFFFFFFFFE0
    st.r13 &= ~0x1Fu;
// 0x6697135  mov [r13-8],rax
    *(uint64_t*)(st.r13 - 8) = st.rax;
// 0x6697139  jmp 0x66972D9
    goto L_0x66972d9;
L_0x66972cc:
// 0x66972cc  lea rcx,[rdi+1]
    st.rcx = st.rdi + 1;
// 0x66972d0  call 0x392920
    st.rax = (uint64_t)sub_392920(st.rcx);
// 0x66972d5  nop
// 0x66972d6  mov r13,rax
    st.r13 = st.rax;
L_0x66972d9:
// 0x66972d9  mov [rbp-0x50],r13
    S64(-0x50) = st.r13;
// 0x66972dd  mov [rbp-0x40],r12
    S64(-0x40) = st.r12;
// 0x66972e1  mov [rbp-0x38],rdi
    S64(-0x38) = st.rdi;
// 0x66972e5  mov r8,r12
    st.r8 = st.r12;
// 0x66972e8  inc r8
    st.r8++;
// 0x66972eb  mov rcx,r13
    st.rcx = st.r13;
// 0x66972ee  mov rdx,rsi
    st.rdx = st.rsi;
// 0x66972f1  call 0xEEC6EC0
    sub_eec6ec0((void*)st.rcx, (const void*)st.rdx, st.r8);
L_0x66972f6:
// 0x66972f6  lea r15,[rbp+0x708]
    st.r15 = st.rbp + 0x708;
// 0x66972fd  mov rax,[rbp+0x720]
    st.rax = S64(0x720);
// 0x6697304  cmp r12,rax
// 0x6697307  jbe short 0x669731E
    if (st.r12 <= st.rax) goto L_0x669731e;
// 0x6697309  mov rcx,r15
    st.rcx = st.r15;
// 0x669730c  mov rdx,r12
    st.rdx = st.r12;
// 0x669730f  mov r9,r13
    st.r9 = st.r13;
// 0x6697312  call 0x9D6D0
    sub_9d6d0((void*)st.rcx, st.rdx, (const void*)st.r8);
// 0x6697317  nop
// 0x6697318  mov rdi,[rbp-0x38]
    st.rdi = S64(-0x38);
// 0x669731c  jmp short 0x6697348
    goto L_0x6697348;
L_0x669731e:
// 0x669731e  mov rsi,r15
    st.rsi = st.r15;
// 0x6697321  cmp rax,0x10
// 0x6697325  jb short 0x669732E
    if (st.rax < 0x10) goto L_0x669732e;
// 0x6697327  mov rsi,[rbp+0x708]
    st.rsi = S64(0x708);
L_0x669732e:
// 0x669732e  mov [rbp+0x718],r12
    S64(0x718) = st.r12;
// 0x6697335  mov rcx,rsi
    st.rcx = st.rsi;
// 0x6697338  mov rdx,r13
    st.rdx = st.r13;
// 0x669733b  mov r8,r12
    st.r8 = st.r12;
// 0x669733e  call 0xEEC6DE0
    sub_eec6de0((void*)st.rcx, (const void*)st.rdx, st.r8);
// 0x6697343  mov byte ptr [rsi+r12],0
    *(uint8_t*)(st.rsi + st.r12) = 0;
L_0x6697348:
// 0x6697348  cmp rdi,0x10
// 0x669734c  jb short 0x6697383
    if (st.rdi < 0x10) goto L_0x6697383;
// 0x669734e  mov rcx,[rbp-0x50]
    st.rcx = S64(-0x50);
// 0x6697352  lea rdx,[rdi+1]
    st.rdx = st.rdi + 1;
// 0x6697356  cmp rdx,0x1000
// 0x669735d  jb short 0x669737E
    if (st.rdx < 0x1000) goto L_0x669737e;
// 0x669735f  mov rax,[rcx-8]
    st.rax = *(uint64_t*)(st.rcx - 8);
// 0x6697363  add rcx,0xFFFFFFFFFFFFFFF8
    st.rcx -= 8;
// 0x6697367  sub rcx,rax
    st.rcx -= st.rax;
// 0x669736a  cmp rcx,0x20
// 0x669736e  jae 0x6697A72
    if (st.rcx >= 0x20) { st.exit_target = 0x6697A72; return; }
// 0x6697374  add rdi,0x28
    st.rdi += 0x28;
// 0x6697378  mov rdx,rdi
    st.rdx = st.rdi;
// 0x669737b  mov rcx,rax
    st.rcx = st.rax;
L_0x669737e:
// 0x669737e  call 0xE935700
    sub_e935700((void*)st.rcx, (uint32_t)st.rdx);
L_0x6697383:
// 0x6697383  xorps xmm0,xmm0
    SET_XMM0(_mm_setzero_ps());
// 0x6697386  movaps [rbp-0x50],xmm0
    S128(-0x50) = XMM0();
// 0x669738a  mov rax,[rbp+0x4E8]
    st.rax = S64(0x4E8);
// 0x6697391  test rax,rax
// 0x6697394  je short 0x66973A3
    if (st.rax == 0) goto L_0x66973a3;
// 0x6697396  lock inc dword ptr [rax+8]
    (*(uint32_t*)(st.rax + 8))++;
// 0x669739a  mov rax,[rbp+0x4E8]
    st.rax = S64(0x4E8);
// 0x66973a1  jmp short 0x66973A5
    goto L_0x66973a5;
L_0x66973a3:
// 0x66973a3  xor eax,eax
    st.rax = (st.rax & ~0xFFFFFFFFui64) | 0u;
L_0x66973a5:
// 0x66973a5  mov rdx,[rbp+0x4E0]
    st.rdx = S64(0x4E0);
// 0x66973ac  mov rcx,[rbp+0x4F8]
    st.rcx = S64(0x4F8);
// 0x66973b3  mov [rbp-0x50],rdx
    S64(-0x50) = st.rdx;
// 0x66973b7  mov [rbp-0x48],rax
    S64(-0x48) = st.rax;
// 0x66973bb  movaps [rbp-0x40],xmm0
    S128(-0x40) = XMM0();
// 0x66973bf  test rcx,rcx
// 0x66973c2  je short 0x66973D1
    if (st.rcx == 0) goto L_0x66973d1;
// 0x66973c4  lock inc dword ptr [rcx+8]
    (*(uint32_t*)(st.rcx + 8))++;
// 0x66973c8  mov r12,[rbp+0x4F8]
    st.r12 = S64(0x4F8);
// 0x66973cf  jmp short 0x66973D4
    goto L_0x66973d4;
L_0x66973d1:
// 0x66973d1  xor r12d,r12d
    st.r12 = 0;
L_0x66973d4:
// 0x66973d4  mov rax,[rbp+0x4F0]
    st.rax = S64(0x4F0);
// 0x66973db  mov [rbp-0x40],rax
    S64(-0x40) = st.rax;
// 0x66973df  mov [rbp-0x38],r12
    S64(-0x38) = st.r12;
// 0x66973e3  mov eax,[rbp+0x500]
    st.rax = (st.rax & ~0xFFFFFFFFui64) | (uint64_t)S32(0x500);
// 0x66973e9  mov [rbp-0x30],eax
    S32(-0x30) = (uint32_t)st.rax;
// 0x66973ec  movups xmm0,[rbp+0x504]
    SET_XMM0(S128(0x504));
// 0x66973f3  movups [rbp-0x2C],xmm0
    S128(-0x2C) = XMM0();
// 0x66973f7  movups xmm0,[rbp+0x514]
    SET_XMM0(S128(0x514));
// 0x66973fe  movups [rbp-0x1C],xmm0
    S128(-0x1C) = XMM0();
// 0x6697402  movups xmm0,[rbp+0x524]
    SET_XMM0(S128(0x524));
// 0x6697409  movups [rbp-0xC],xmm0
    S128(-0xC) = XMM0();
// 0x669740d  movups xmm0,[rbp+0x534]
    SET_XMM0(S128(0x534));
// 0x6697414  movups [rbp+4],xmm0
    S128(4) = XMM0();
// 0x6697418  movups xmm0,[rbp+0x544]
    SET_XMM0(S128(0x544));
// 0x669741f  movups [rbp+0x14],xmm0
    S128(0x14) = XMM0();
// 0x6697423  movups xmm0,[rbp+0x554]
    SET_XMM0(S128(0x554));
// 0x669742a  movups [rbp+0x24],xmm0
    S128(0x24) = XMM0();
// 0x669742e  movups xmm0,[rbp+0x564]
    SET_XMM0(S128(0x564));
// 0x6697435  movups [rbp+0x34],xmm0
    S128(0x34) = XMM0();
// 0x6697439  movups xmm0,[rbp+0x574]
    SET_XMM0(S128(0x574));
// 0x6697440  movups xmm1,[rbp+0x584]
    SET_XMM1(S128(0x584));
// 0x6697447  movups xmm2,[rbp+0x594]
    SET_XMM2(S128(0x594));
// 0x669744e  movups xmm3,[rbp+0x5A4]
    SET_XMM3(S128(0x5A4));
// 0x6697455  movups [rbp+0x44],xmm0
    S128(0x44) = XMM0();
// 0x6697459  movups [rbp+0x54],xmm1
    S128(0x54) = XMM1();
// 0x669745d  movups [rbp+0x64],xmm2
    S128(0x64) = XMM2();
// 0x6697461  movups [rbp+0x74],xmm3
    S128(0x74) = XMM3();
// 0x6697465  movups xmm0,[rbp+0x5B4]
    SET_XMM0(S128(0x5B4));
// 0x669746c  movups [rbp+0x84],xmm0
    S128(0x84) = XMM0();
// 0x6697473  movups xmm0,[rbp+0x5C4]
    SET_XMM0(S128(0x5C4));
// 0x669747a  movups [rbp+0x94],xmm0
    S128(0x94) = XMM0();
// 0x6697481  movups xmm0,[rbp+0x5D4]
    SET_XMM0(S128(0x5D4));
// 0x6697488  movups [rbp+0xA4],xmm0
    S128(0xA4) = XMM0();
// 0x669748f  movups xmm0,[rbp+0x5E4]
    SET_XMM0(S128(0x5E4));
// 0x6697496  movups [rbp+0xB4],xmm0
    S128(0xB4) = XMM0();
// 0x669749d  movups xmm0,[rbp+0x5F4]
    SET_XMM0(S128(0x5F4));
// 0x66974a4  movups [rbp+0xC4],xmm0
    S128(0xC4) = XMM0();
// 0x66974ab  movups xmm0,[rbp+0x604]
    SET_XMM0(S128(0x604));
// 0x66974b2  movups [rbp+0xD4],xmm0
    S128(0xD4) = XMM0();
// 0x66974b9  movups xmm0,[rbp+0x614]
    SET_XMM0(S128(0x614));
// 0x66974c0  movups xmm1,[rbp+0x624]
    SET_XMM1(S128(0x624));
// 0x66974c7  movups xmm2,[rbp+0x634]
    SET_XMM2(S128(0x634));
// 0x66974ce  movups xmm3,[rbp+0x644]
    SET_XMM3(S128(0x644));
// 0x66974d5  movups [rbp+0xE4],xmm0
    S128(0xE4) = XMM0();
// 0x66974dc  movups [rbp+0xF4],xmm1
    S128(0xF4) = XMM1();
// 0x66974e3  movups [rbp+0x104],xmm2
    S128(0x104) = XMM2();
// 0x66974ea  movups [rbp+0x114],xmm3
    S128(0x114) = XMM3();
// 0x66974f1  movups xmm0,[rbp+0x654]
    SET_XMM0(S128(0x654));
// 0x66974f8  movups [rbp+0x124],xmm0
    S128(0x124) = XMM0();
// 0x66974ff  movups xmm0,[rbp+0x664]
    SET_XMM0(S128(0x664));
// 0x6697506  movups [rbp+0x134],xmm0
    S128(0x134) = XMM0();
// 0x669750d  movups xmm0,[rbp+0x674]
    SET_XMM0(S128(0x674));
// 0x6697514  movups [rbp+0x144],xmm0
    S128(0x144) = XMM0();
// 0x669751b  movups xmm0,[rbp+0x684]
    SET_XMM0(S128(0x684));
// 0x6697522  movups [rbp+0x154],xmm0
    S128(0x154) = XMM0();
// 0x6697529  movups xmm0,[rbp+0x694]
    SET_XMM0(S128(0x694));
// 0x6697530  movups [rbp+0x164],xmm0
    S128(0x164) = XMM0();
// 0x6697537  movups xmm0,[rbp+0x6A4]
    SET_XMM0(S128(0x6A4));
// 0x669753e  movups [rbp+0x174],xmm0
    S128(0x174) = XMM0();
// 0x6697545  movups xmm0,[rbp+0x6B4]
    SET_XMM0(S128(0x6B4));
// 0x669754c  movups [rbp+0x184],xmm0
    S128(0x184) = XMM0();
// 0x6697553  movups xmm0,[rbp+0x6C4]
    SET_XMM0(S128(0x6C4));
// 0x669755a  movups [rbp+0x194],xmm0
    S128(0x194) = XMM0();
// 0x6697561  movups xmm0,[rbp+0x6D4]
    SET_XMM0(S128(0x6D4));
// 0x6697568  movups [rbp+0x1A4],xmm0
    S128(0x1A4) = XMM0();
// 0x669756f  movups xmm0,[rbp+0x6E4]
    SET_XMM0(S128(0x6E4));
// 0x6697576  movups [rbp+0x1B4],xmm0
    S128(0x1B4) = XMM0();
// 0x669757d  movups xmm0,[rbp+0x6F4]
    SET_XMM0(S128(0x6F4));
// 0x6697584  movups [rbp+0x1C4],xmm0
    S128(0x1C4) = XMM0();
// 0x669758b  movups xmm0,[r15]
    SET_XMM0(*(__m128*)st.r15);
// 0x669758f  movups xmm1,[r15+0x10]
    SET_XMM1(*(__m128*)(st.r15 + 0x10));
// 0x6697594  movups [rbp+0x1E8],xmm1
    S128(0x1E8) = XMM1();
// 0x669759b  movups [rbp+0x1D8],xmm0
    S128(0x1D8) = XMM0();
// 0x66975a2  mov byte ptr [rbp+0x1F8],1
    S8(0x1F8) = 1;
// 0x66975a9  mov qword ptr [rbp+0x718],0
    S64(0x718) = 0;
// 0x66975b4  mov qword ptr [rbp+0x720],0xF
    S64(0x720) = 0xF;
// 0x66975bf  mov byte ptr [rbp+0x708],0
    S8(0x708) = 0;
// 0x66975c6  test r12,r12
// 0x66975c9  je short 0x66975FC
    if (st.r12 == 0) goto L_0x66975fc;
// 0x66975cb  lock dec dword ptr [r12+8]
// 0x66975d1  jne short 0x66975FC
    if ((--(*(uint32_t*)(st.r12 + 8))) != 0) goto L_0x66975fc;
// 0x66975d3  mov rax,[r12]
    st.rax = *(uint64_t*)st.r12;
// 0x66975d7  mov rax,[rax]
    st.rax = *(uint64_t*)st.rax;
// 0x66975da  mov rcx,r12
    st.rcx = st.r12;
// 0x66975dd  call qword ptr [0xF99FFA0]  (guard; real target in RAX)
    (reinterpret_cast<void(*)(void*)>(st.rax))((void*)st.rcx);
// 0x66975e3  lock dec dword ptr [r12+0xC]
// 0x66975e9  jne short 0x66975FC
    if ((--(*(uint32_t*)(st.r12 + 0xC))) != 0) goto L_0x66975fc;
// 0x66975eb  mov rax,[r12]
    st.rax = *(uint64_t*)st.r12;
// 0x66975ef  mov rax,[rax+8]
    st.rax = *(uint64_t*)(st.rax + 8);
// 0x66975f3  mov rcx,r12
    st.rcx = st.r12;
// 0x66975f6  call qword ptr [0xF99FFA0]  (guard; real target in RAX)
    (reinterpret_cast<void(*)(void*)>(st.rax))((void*)st.rcx);
L_0x66975fc:
// 0x66975fc  mov rdi,[rbp+0x4E8]
    st.rdi = S64(0x4E8);
// 0x6697603  test rdi,rdi
// 0x6697606  je 0x6696114
    if (st.rdi == 0) goto L_0x6696114;
// 0x669760c  lock dec dword ptr [rdi+8]
// 0x6697610  jne 0x6696114
    if ((--(*(uint32_t*)(st.rdi + 8))) != 0) goto L_0x6696114;
}

// 0x6695E31..0x6697616
LIFT_FN(sub_6694660_c01_step, "sub_6694660_c01", 0x6695e31, native::framebuilder::sub_6694660_c01_step, nullptr);

} // namespace framebuilder
} // namespace native

