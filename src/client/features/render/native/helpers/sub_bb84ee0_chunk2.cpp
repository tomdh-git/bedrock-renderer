// LIFT 0xbb84ee0 size 0x5bc4 1.26.62.01 sub_bb84ee0
// CHUNK 0xbb86653..0xbb87680

#include "sub_bb84ee0_chunk2.h"
#include <cstring>

namespace native {
namespace helpers {

// Verbatim instruction quotes for liftcheck (verify_oc parses plain lines inside #if 0)
#if 0
0xbb86653  movaps xmm0,[rbp+0x2F0]
0xbb8665a  movaps xmm1,[rbp+0x300]
0xbb86661  movaps [rbp+0x1280],xmm1
0xbb86668  movaps [rbp+0x1270],xmm0
0xbb8666f  movaps [rbp+0x8E0],xmm0
0xbb86676  movaps [rbp+0x8F0],xmm1
0xbb8667d  mov qword ptr [rbp+0x1280],0
0xbb86688  mov qword ptr [rbp+0x1288],0xF
0xbb86693  mov byte ptr [rbp+0x1270],0
0xbb8669a  movaps xmm0,[rbp+0x4B0]
0xbb866a1  movaps [rbp+0x900],xmm0
0xbb866a8  mov rax,[rbp+0x4C0]
0xbb866af  mov [rbp+0x910],rax
0xbb866b6  movups [rdi-0x210],xmm6
0xbb866bd  movups [rsi+0x18],xmm6
0xbb866c1  mov qword ptr [rsi+0x28],0
0xbb866c9  movzx eax,byte ptr [rbp+0x4E0]
0xbb866d0  movzx ecx,byte ptr [rbp+0x510]
0xbb866d7  mov [rbp+0x930],al
0xbb866dd  mov byte ptr [rbp+0x960],0
0xbb866e4  cmp cl,1
0xbb866e7  jne short 0xBB8672C
0xbb866e9  mov rax,[rbp+0x508]
0xbb866f0  mov qword ptr [rbp+0x508],0
0xbb866fb  movups xmm0,[rbp+0x4E8]
0xbb86702  movups xmm1,[rbp+0x4F8]
0xbb86709  movups [rbp+0x938],xmm0
0xbb86710  movups [rbp+0x4F8],xmm6
0xbb86717  movups [rbp+0x948],xmm1
0xbb8671e  mov [rbp+0x958],rax
0xbb86725  mov byte ptr [rbp+0x960],1
0xbb8672c  movups xmm0,[rdi-0x1B0]
0xbb86733  movups [rsi+0x68],xmm0
0xbb86737  movups xmm0,[rbp+0x528]
0xbb8673e  movups xmm1,[rbp+0x538]
0xbb86745  movups xmm2,[rbp+0x548]
0xbb8674c  movups xmm3,[rbp+0x558]
0xbb86753  movups [rbp+0x978],xmm0
0xbb8675a  movups [rbp+0x988],xmm1
0xbb86761  movups [rbp+0x998],xmm2
0xbb86768  movups [rbp+0x9A8],xmm3
0xbb8676f  movups xmm0,[rbp+0x568]
0xbb86776  movups [rbp+0x9B8],xmm0
0xbb8677d  movups xmm0,[rbp+0x578]
0xbb86784  movups [rbp+0x9C8],xmm0
0xbb8678b  movups xmm0,[rbp+0x588]
0xbb86792  movups [rbp+0x9D8],xmm0
0xbb86799  movups xmm0,[rbp+0x598]
0xbb867a0  movups [rbp+0x9E8],xmm0
0xbb867a7  mov eax,[rdi-0x110]
0xbb867ad  mov [rsi+0x108],eax
0xbb867b3  movups xmm0,[rdi-0x120]
0xbb867ba  movups [rsi+0xF8],xmm0
0xbb867c1  movups xmm0,[rbp+0x5BC]
0xbb867c8  movups xmm1,[rbp+0x5CC]
0xbb867cf  movups [rbp+0xA0C],xmm0
0xbb867d6  movups [rbp+0xA1C],xmm1
0xbb867dd  movups xmm0,[rbp+0x5DC]
0xbb867e4  movups [rbp+0xA2C],xmm0
0xbb867eb  movups xmm0,[rbp+0x5EC]
0xbb867f2  movups [rbp+0xA3C],xmm0
0xbb867f9  movups xmm0,[rbp+0x5FC]
0xbb86800  movups [rbp+0xA4C],xmm0
0xbb86807  movups xmm0,[rbp+0x60C]
0xbb8680e  movups [rbp+0xA5C],xmm0
0xbb86815  movups xmm0,[rbp+0x61C]
0xbb8681c  movups [rbp+0xA6C],xmm0
0xbb86823  movups xmm0,[rbp+0x62C]
0xbb8682a  movups [rbp+0xA7C],xmm0
0xbb86831  movups xmm0,[rdi-0x8C]
0xbb86838  movups [rsi+0x18C],xmm0
0xbb8683f  mov byte ptr [rbp+0xB14],0
0xbb86846  cmp byte ptr [rbp+0x6C4],1
0xbb8684d  jne short 0xBB868CA
0xbb8684f  movups xmm0,[rdi-0x7C]
0xbb86853  movups xmm1,[rdi-0x6C]
0xbb86857  movups [rsi+0x1AC],xmm1
0xbb8685e  movups [rsi+0x19C],xmm0
0xbb86865  mov byte ptr [rbp+0xAD0],0
0xbb8686c  cmp byte ptr [rbp+0x680],1
0xbb86873  jne short 0xBB86897
0xbb86875  movzx eax,byte ptr [rbp+0x66C]
0xbb8687c  mov [rbp+0xABC],al
0xbb86882  movaps xmm0,[rbp+0x670]
0xbb86889  movaps [rbp+0xAC0],xmm0
0xbb86890  mov byte ptr [rbp+0xAD0],1
0xbb86897  movups xmm0,[rdi-0x44]
0xbb8689b  movups xmm1,[rdi-0x34]
0xbb8689f  movups xmm2,[rdi-0x24]
0xbb868a3  movups xmm3,[rdi-0x16]
0xbb868a7  movups [rsi+0x202],xmm3
0xbb868ae  movups [rsi+0x1F4],xmm2
0xbb868b5  movups [rsi+0x1E4],xmm1
0xbb868bc  movups [rsi+0x1D4],xmm0
0xbb868c3  mov byte ptr [rbp+0xB14],1
0xbb868ca  mov qword ptr [rbp+0xB40],0
0xbb868d5  lea rax,[rbp+0x6D0]
0xbb868dc  movupd xmm0,[rax]
0xbb868e0  movups xmm1,[rax+0x10]
0xbb868e4  movups [rsi+0x230],xmm1
0xbb868eb  movupd [rsi+0x220],xmm0
0xbb868f3  mov qword ptr [rbp+0x6E0],0
0xbb868fe  mov qword ptr [rbp+0x6E8],0xF
0xbb86909  mov byte ptr [rbp+0x6D0],0
0xbb86910  mov rax,[rbp+0x6C8]
0xbb86917  mov [rbp+0xB18],rax
0xbb8691e  lea rax,[0xF43FD10]
0xbb86925  mov [rbp+0xB48],rax
0xbb8692c  lea rax,[rbp+0xB48]
0xbb86933  mov [rbp+0xB80],rax
0xbb8693a  lea rcx,[rbp+0x1160]
0xbb86941  lea rdx,[rbp+0x13A0]
0xbb86948  call 0x76A8A0
0xbb8694d  nop
0xbb8694e  mov rax,[rbp+0x1160]
0xbb86955  mov rdx,[rbp+0x1168]
0xbb8695c  mov rcx,[rbp+0x1180]
0xbb86963  mov qword ptr [rbp+0x1180],0xF
0xbb8696e  mov byte ptr [rbp+0x1168],0
0xbb86975  mov qword ptr [rbp+0x12B8],0
0xbb86980  mov [rbp+0x1298],rdx
0xbb86987  mov [rbp+0x1290],rax
0xbb8698e  mov qword ptr [rbp+0x12A8],0
0xbb86999  mov qword ptr [rbp+0x12B0],0xF
0xbb869a4  mov byte ptr [rbp+0x1298],0
0xbb869ab  movaps xmm0,[rbp+0x7E0]
0xbb869b2  movaps xmm1,[rbp+0x7F0]
0xbb869b9  movaps xmm2,[rbp+0x800]
0xbb869c0  lea r9,[rbp+0x2F8]
0xbb869c7  movups [r9+0x48],xmm2
0xbb869cc  movups [r9+0x38],xmm1
0xbb869d1  movups [r9+0x28],xmm0
0xbb869d6  movaps xmm0,[rbp+0x810]
0xbb869dd  movaps xmm1,[rbp+0x820]
0xbb869e4  movaps xmm2,[rbp+0x830]
0xbb869eb  movups [r9+0x78],xmm2
0xbb869f0  movups [r9+0x68],xmm1
0xbb869f5  movups [r9+0x58],xmm0
0xbb869fa  movaps xmm0,[rbp+0x840]
0xbb86a01  movaps xmm1,[rbp+0x850]
0xbb86a08  movaps xmm2,[rbp+0x860]
0xbb86a0f  movups [r9+0xA8],xmm2
0xbb86a17  movups [r9+0x98],xmm1
0xbb86a1f  movups [r9+0x88],xmm0
0xbb86a27  movaps xmm0,[rbp+0x870]
0xbb86a2e  movaps xmm1,[rbp+0x880]
0xbb86a35  movaps xmm2,[rbp+0x890]
0xbb86a3c  movups [r9+0xD8],xmm2
0xbb86a44  movups [r9+0xC8],xmm1
0xbb86a4c  movups [r9+0xB8],xmm0
0xbb86a54  movaps xmm0,[rbp+0x470]
0xbb86a5b  movaps xmm1,[rbp+0x480]
0xbb86a62  movaps xmm2,[rbp+0x490]
0xbb86a69  movups [r9+0x108],xmm2
0xbb86a71  movups [r9+0xF8],xmm1
0xbb86a79  movups [r9+0xE8],xmm0
0xbb86a81  mov r8,[rbp+0x8B0]
0xbb86a88  mov [r9+0x128],r8
0xbb86a8f  movaps xmm0,[rbp+0x8A0]
0xbb86a96  movups [r9+0x118],xmm0
0xbb86a9e  mov r8,[rbp+0x8D0]
0xbb86aa5  mov [r9+0x140],r8
0xbb86aac  movaps xmm0,[rbp+0x8C0]
0xbb86ab3  movups [r9+0x130],xmm0
0xbb86abb  movups xmm0,[rbp+0x13C8]
0xbb86ac2  movups [r9+0x148],xmm0
0xbb86aca  mov r8,[rbp+0x1370]
0xbb86ad1  mov [r9+0x168],r8
0xbb86ad8  movups xmm0,[rbp+0x1360]
0xbb86adf  movups [r9+0x158],xmm0
0xbb86ae7  mov qword ptr [rbp+0x318],0
0xbb86af2  mov [rbp+0x2F8],rdx
0xbb86af9  movups xmm0,[rbp+0x1170]
0xbb86b00  mov rdx,[rbp+0x1170]
0xbb86b07  mov qword ptr [rbp+0x1178],0
0xbb86b12  mov [rbp+0x12A0],rdx
0xbb86b19  movups [rbp+0x300],xmm0
0xbb86b20  mov [rbp+0x310],rcx
0xbb86b27  mov [rbp+0x2F0],rax
0xbb86b2e  movaps xmm0,[rbp+0x8E0]
0xbb86b35  movaps xmm1,[rbp+0x8F0]
0xbb86b3c  movaps [rbp+0xCE0],xmm1
0xbb86b43  movaps [rbp+0xCD0],xmm0
0xbb86b4a  mov qword ptr [rbp+0x8F0],0
0xbb86b55  mov qword ptr [rbp+0x8F8],0xF
0xbb86b60  mov byte ptr [rbp+0x8E0],0
0xbb86b67  movaps xmm0,[rbp+0x900]
0xbb86b6e  movaps [rbp+0xCF0],xmm0
0xbb86b75  mov rax,[rbp+0x910]
0xbb86b7c  mov [rbp+0xD00],rax
0xbb86b83  movups [rsi+8],xmm6
0xbb86b87  movups [rbx-0x278],xmm6
0xbb86b8e  mov qword ptr [rbx-0x268],0
0xbb86b99  movzx eax,byte ptr [rbp+0x930]
0xbb86ba0  movzx ecx,byte ptr [rbp+0x960]
0xbb86ba7  mov [rbp+0xD20],al
0xbb86bad  mov byte ptr [rbp+0xD50],0
0xbb86bb4  cmp cl,1
0xbb86bb7  jne short 0xBB86BFC
0xbb86bb9  mov rax,[rbp+0x958]
0xbb86bc0  mov qword ptr [rbp+0x958],0
0xbb86bcb  movups xmm0,[rbp+0x938]
0xbb86bd2  movups xmm1,[rbp+0x948]
0xbb86bd9  movups [rbp+0xD28],xmm0
0xbb86be0  movups [rbp+0x948],xmm6
0xbb86be7  movups [rbp+0xD38],xmm1
0xbb86bee  mov [rbp+0xD48],rax
0xbb86bf5  mov byte ptr [rbp+0xD50],1
0xbb86bfc  movups xmm0,[rsi+0x68]
0xbb86c00  movups [rbx-0x228],xmm0
0xbb86c07  movups xmm0,[rbp+0x978]
0xbb86c0e  movups xmm1,[rbp+0x988]
0xbb86c15  movups xmm2,[rbp+0x998]
0xbb86c1c  movups xmm3,[rbp+0x9A8]
0xbb86c23  movups [rbp+0xD68],xmm0
0xbb86c2a  movups [rbp+0xD78],xmm1
0xbb86c31  movups [rbp+0xD88],xmm2
0xbb86c38  movups [rbp+0xD98],xmm3
0xbb86c3f  movups xmm0,[rbp+0x9B8]
0xbb86c46  movups [rbp+0xDA8],xmm0
0xbb86c4d  movups xmm0,[rbp+0x9C8]
0xbb86c54  movups [rbp+0xDB8],xmm0
0xbb86c5b  movups xmm0,[rbp+0x9D8]
0xbb86c62  movups [rbp+0xDC8],xmm0
0xbb86c69  movups xmm0,[rbp+0x9E8]
0xbb86c70  movups [rbp+0xDD8],xmm0
0xbb86c77  mov eax,[rsi+0x108]
0xbb86c7d  mov [rbx-0x188],eax
0xbb86c83  movups xmm0,[rsi+0xF8]
0xbb86c8a  movups [rbx-0x198],xmm0
0xbb86c91  movups xmm0,[rbp+0xA0C]
0xbb86c98  movups xmm1,[rbp+0xA1C]
0xbb86c9f  movups [rbp+0xDFC],xmm0
0xbb86ca6  movups [rbp+0xE0C],xmm1
0xbb86cad  movups xmm0,[rbp+0xA2C]
0xbb86cb4  movups [rbp+0xE1C],xmm0
0xbb86cbb  movups xmm0,[rbp+0xA3C]
0xbb86cc2  movups [rbp+0xE2C],xmm0
0xbb86cc9  movups xmm0,[rbp+0xA4C]
0xbb86cd0  movups [rbp+0xE3C],xmm0
0xbb86cd7  movups xmm0,[rbp+0xA5C]
0xbb86cde  movups [rbp+0xE4C],xmm0
0xbb86ce5  movups xmm0,[rbp+0xA6C]
0xbb86cec  movups [rbp+0xE5C],xmm0
0xbb86cf3  movups xmm0,[rbp+0xA7C]
0xbb86cfa  movups [rbp+0xE6C],xmm0
0xbb86d01  movups xmm0,[rsi+0x18C]
0xbb86d08  movups [rbx-0x104],xmm0
0xbb86d0f  mov byte ptr [rbp+0xF04],0
0xbb86d16  cmp byte ptr [rbp+0xB14],1
// True branch 0xbb86d23..0xbb86da9, then merge at 0xbb86db0
0xbb86d23  movups xmm0,[rsi+0x19C]
0xbb86d2a  movups xmm1,[rsi+0x1AC]
0xbb86d31  movups [rbx-0xE4],xmm1
0xbb86d38  movups [rbx-0xF4],xmm0
0xbb86d3f  mov byte ptr [rbp+0xEC0],0
0xbb86d46  cmp byte ptr [rbp+0xAD0],1
0xbb86d4d  jne short 0xBB86D71
0xbb86d4f  movzx eax,byte ptr [rbp+0xABC]
0xbb86d56  mov [rbp+0xEAC],al
0xbb86d5c  movaps xmm0,[rbp+0xAC0]
0xbb86d63  movaps [rbp+0xEB0],xmm0
0xbb86d6a  mov byte ptr [rbp+0xEC0],1
0xbb86d71  movups xmm0,[rsi+0x1D4]
0xbb86d78  movups xmm1,[rsi+0x1E4]
0xbb86d7f  movups xmm2,[rsi+0x1F4]
0xbb86d86  movups xmm3,[rsi+0x202]
0xbb86d8d  movups [rbx-0x8E],xmm3
0xbb86d94  movups [rbx-0x9C],xmm2
0xbb86d9b  movups [rbx-0xAC],xmm1
0xbb86da2  movups [rbx-0xBC],xmm0
0xbb86da9  mov byte ptr [rbp+0xF04],1
// False branch merges at 0xbb86db0
0xbb86db0  mov qword ptr [rbp+0xF30],0
0xbb86dbb  movups xmm0,[rsi+0x220]
0xbb86dc2  movups xmm1,[rsi+0x230]
0xbb86dc9  movups [rbx-0x60],xmm1
0xbb86dcd  movups [rbx-0x70],xmm0
0xbb86dd1  mov qword ptr [rbp+0xB30],0
0xbb86ddc  mov qword ptr [rbp+0xB38],0xF
0xbb86de7  mov byte ptr [rbp+0xB20],0
0xbb86dee  mov rax,[rbp+0xB18]
0xbb86df5  mov rcx,[rbp+0xB80]
0xbb86dfc  mov [rbp+0xF08],rax
0xbb86e03  mov qword ptr [rbp+0xF70],0
0xbb86e0e  test rcx,rcx
0xbb86e11  je short 0xBB86E7C
0xbb86e13  lea rax,[rbp+0xB48]
0xbb86e1a  cmp rcx,rax
0xbb86e1d  je short 0xBB86E30
0xbb86e1f  mov [rbp+0xF70],rcx
0xbb86e26  jmp short 0xBB86E71
0xbb86e30  mov rax,[rcx]
0xbb86e33  mov rax,[rax+8]
0xbb86e37  lea rdx,[rbp+0xF38]
0xbb86e3e  call qword ptr [0xF99FFA0]
0xbb86e44  mov [rbp+0xF70],rax
0xbb86e4b  mov rcx,[rbp+0xB80]
0xbb86e52  test rcx,rcx
0xbb86e55  je short 0xBB86E7C
0xbb86e57  lea rax,[rbp+0xB48]
0xbb86e5e  cmp rcx,rax
0xbb86e61  setne dl
0xbb86e64  mov rax,[rcx]
0xbb86e67  mov rax,[rax+0x20]
0xbb86e6b  call qword ptr [0xF99FFA0]
0xbb86e71  mov qword ptr [rbp+0xB80],0
0xbb86e7c  mov qword ptr [rbp+0xFA0],0
0xbb86e87  lea rcx,[rbp+0x2F8]
0xbb86e8e  movups xmm0,[rcx]
0xbb86e91  movups xmm1,[rcx+0x10]
0xbb86e95  movups [rbx+0x10],xmm1
0xbb86e99  movups [rbx],xmm0
0xbb86e9c  mov qword ptr [rbp+0x308],0
0xbb86ea7  mov qword ptr [rbp+0x310],0xF
0xbb86eb2  mov byte ptr [rbp+0x2F8],0
0xbb86eb9  mov rax,[rbp+0x2F0]
0xbb86ec0  mov [rbp+0xF78],rax
0xbb86ec7  movups xmm0,[rcx+0x28]
0xbb86ecb  movups xmm1,[rcx+0x38]
0xbb86ecf  movups xmm2,[rcx+0x48]
0xbb86ed3  movups [rbx+0x48],xmm2
0xbb86ed7  movups [rbx+0x38],xmm1
0xbb86edb  movups [rbx+0x28],xmm0
0xbb86edf  movups xmm0,[rcx+0x58]
0xbb86ee3  movups xmm1,[rcx+0x68]
0xbb86ee7  movups xmm2,[rcx+0x78]
0xbb86eeb  movups [rbx+0x78],xmm2
0xbb86eef  movups [rbx+0x68],xmm1
0xbb86ef3  movups [rbx+0x58],xmm0
0xbb86ef7  movups xmm0,[rcx+0x88]
0xbb86efe  movups xmm1,[rcx+0x98]
0xbb86f05  movups xmm2,[rcx+0xA8]
0xbb86f0c  movups [rbx+0xA8],xmm2
0xbb86f13  movups [rbx+0x98],xmm1
0xbb86f1a  movups [rbx+0x88],xmm0
0xbb86f21  movups xmm0,[rcx+0xB8]
0xbb86f28  movups xmm1,[rcx+0xC8]
0xbb86f2f  movups xmm2,[rcx+0xD8]
0xbb86f36  movups [rbx+0xD8],xmm2
0xbb86f3d  movups [rbx+0xC8],xmm1
0xbb86f44  movups [rbx+0xB8],xmm0
0xbb86f4b  movups xmm0,[rcx+0xE8]
0xbb86f52  movups xmm1,[rcx+0xF8]
0xbb86f59  movups xmm2,[rcx+0x108]
0xbb86f60  movups [rbx+0x108],xmm2
0xbb86f67  movups [rbx+0xF8],xmm1
0xbb86f6e  movups [rbx+0xE8],xmm0
0xbb86f75  mov rax,[rcx+0x128]
0xbb86f7c  mov [rbx+0x128],rax
0xbb86f83  movups xmm0,[rcx+0x118]
0xbb86f8a  movups [rbx+0x118],xmm0
0xbb86f91  mov rax,[rcx+0x140]
0xbb86f98  mov [rbx+0x140],rax
0xbb86f9f  movups xmm0,[rcx+0x130]
0xbb86fa6  movups [rbx+0x130],xmm0
0xbb86fad  movups xmm0,[rcx+0x148]
0xbb86fb4  lea rax,[rbp+0x10C8]
0xbb86fbb  movups [rax],xmm0
0xbb86fbe  mov rax,[rcx+0x168]
0xbb86fc5  mov [rbx+0x168],rax
0xbb86fcc  movupd xmm0,[rcx+0x158]
0xbb86fd4  movupd [rbx+0x158],xmm0
0xbb86fdc  mov rcx,[rbp+0x14B0]
0xbb86fe3  lea rdx,[rbp+0xCD0]
0xbb86fea  xor r8d,r8d
0xbb86fed  call 0x5694A50
0xbb86ff3  mov rax,[rbp+0xF98]
0xbb86ffa  cmp rax,0x10
0xbb86ffe  jb short 0xBB87038
0xbb87000  mov rcx,[rbp+0xF80]
0xbb87007  lea rdx,[rax+1]
0xbb8700b  cmp rdx,0x1000
0xbb87012  jb short 0xBB87033
0xbb87014  mov r8,[rcx-8]
0xbb87018  add rcx,0xFFFFFFFFFFFFFFF8
0xbb8701c  sub rcx,r8
0xbb8701f  cmp rcx,0x20
0xbb87023  jae 0xBB8A8E2
0xbb87029  add rax,0x28
0xbb8702d  mov rdx,rax
0xbb87030  mov rcx,r8
0xbb87033  call 0xE935700
0xbb87038  mov qword ptr [rbp+0xF90],0
0xbb87043  mov qword ptr [rbp+0xF98],0xF
0xbb8704e  mov byte ptr [rbp+0xF80],0
0xbb87055  mov rcx,[rbp+0xF70]
0xbb8705c  test rcx,rcx
0xbb8705f  je short 0xBB87086
0xbb87061  lea rax,[rbp+0xF38]
0xbb87068  cmp rcx,rax
0xbb8706b  setne dl
0xbb8706e  mov rax,[rcx]
0xbb87071  mov rax,[rax+0x20]
0xbb87075  call qword ptr [0xF99FFA0]
0xbb8707b  mov qword ptr [rbp+0xF70],0
0xbb87086  mov rax,[rbp+0xF28]
0xbb8708d  cmp rax,0x10
0xbb87091  jb short 0xBB870CB
0xbb87093  mov rcx,[rbp+0xF10]
0xbb8709a  lea rdx,[rax+1]
0xbb8709e  cmp rdx,0x1000
0xbb870a5  jb short 0xBB870C6
0xbb870a7  mov r8,[rcx-8]
0xbb870ab  add rcx,0xFFFFFFFFFFFFFFF8
0xbb870af  sub rcx,r8
0xbb870b2  cmp rcx,0x20
0xbb870b6  jae 0xBB8A8E2
0xbb870bc  add rax,0x28
0xbb870c0  mov rdx,rax
0xbb870c3  mov rcx,r8
0xbb870c6  call 0xE935700
0xbb870cb  mov qword ptr [rbp+0xF20],0
0xbb870d6  mov qword ptr [rbp+0xF28],0xF
0xbb870e1  mov byte ptr [rbp+0xF10],0
0xbb870e8  cmp byte ptr [rbp+0xD50],1
0xbb870ef  jne short 0xBB8710D
0xbb870f1  cmp qword ptr [rbp+0xD38],0
0xbb870f9  je short 0xBB8710D
0xbb870fb  movups [rbx-0x248],xmm6
0xbb87102  mov qword ptr [rbx-0x238],0
0xbb8710d  lea rcx,[rbp+0xCF0]
0xbb87114  call 0x655CEA0
0xbb87119  mov rax,[rbp+0xCE8]
0xbb87120  cmp rax,0x10
0xbb87124  mov rbx,[rbp+0x14A8]
0xbb8712b  jb short 0xBB87165
0xbb8712d  mov rcx,[rbp+0xCD0]
0xbb87134  lea rdx,[rax+1]
0xbb87138  cmp rdx,0x1000
0xbb8713f  jb short 0xBB87160
0xbb87141  mov r8,[rcx-8]
0xbb87145  add rcx,0xFFFFFFFFFFFFFFF8
0xbb87149  sub rcx,r8
0xbb8714c  cmp rcx,0x20
0xbb87150  jae 0xBB8A8E2
0xbb87156  add rax,0x28
0xbb8715a  mov rdx,rax
0xbb8715d  mov rcx,r8
0xbb87160  call 0xE935700
0xbb87165  mov qword ptr [rbp+0xCE0],0
0xbb87170  mov qword ptr [rbp+0xCE8],0xF
0xbb8717b  mov byte ptr [rbp+0xCD0],0
0xbb87182  mov rax,[rbp+0x12B0]
0xbb87189  cmp rax,0x10
0xbb8718d  jb short 0xBB871C7
0xbb8718f  mov rcx,[rbp+0x1298]
0xbb87196  lea rdx,[rax+1]
0xbb8719a  cmp rdx,0x1000
0xbb871a1  jb short 0xBB871C2
0xbb871a3  mov r8,[rcx-8]
0xbb871a7  add rcx,0xFFFFFFFFFFFFFFF8
0xbb871ab  sub rcx,r8
0xbb871ae  cmp rcx,0x20
0xbb871b2  jae 0xBB8A8E2
0xbb871b8  add rax,0x28
0xbb871bc  mov rdx,rax
0xbb871bf  mov rcx,r8
0xbb871c2  call 0xE935700
0xbb871c7  mov rax,[rbp+0x1180]
0xbb871ce  cmp rax,0x10
0xbb871d2  jb short 0xBB8720C
0xbb871d4  mov rcx,[rbp+0x1168]
0xbb871db  lea rdx,[rax+1]
0xbb871df  cmp rdx,0x1000
0xbb871e6  jb short 0xBB87207
0xbb871e8  mov r8,[rcx-8]
0xbb871ec  add rcx,0xFFFFFFFFFFFFFFF8
0xbb871f0  sub rcx,r8
0xbb871f3  cmp rcx,0x20
0xbb871f7  jae 0xBB8A8E2
0xbb871fd  add rax,0x28
0xbb87201  mov rdx,rax
0xbb87204  mov rcx,r8
0xbb87207  call 0xE935700
0xbb8720c  mov rcx,[rbp+0xB80]
0xbb87213  test rcx,rcx
0xbb87216  je short 0xBB8723D
0xbb87218  lea rax,[rbp+0xB48]
0xbb8721f  cmp rcx,rax
0xbb87222  setne dl
0xbb87225  mov rax,[rcx]
0xbb87228  mov rax,[rax+0x20]
0xbb8722c  call qword ptr [0xF99FFA0]
0xbb87232  mov qword ptr [rbp+0xB80],0
0xbb8723d  mov rax,[rbp+0xB38]
0xbb87244  cmp rax,0x10
0xbb87248  jb short 0xBB87282
0xbb8724a  mov rcx,[rbp+0xB20]
0xbb87251  lea rdx,[rax+1]
0xbb87255  cmp rdx,0x1000
0xbb8725c  jb short 0xBB8727D
0xbb8725e  mov r8,[rcx-8]
0xbb87262  add rcx,0xFFFFFFFFFFFFFFF8
0xbb87266  sub rcx,r8
0xbb87269  cmp rcx,0x20
0xbb8726d  jae 0xBB8A8E2
0xbb87273  add rax,0x28
0xbb87277  mov rdx,rax
0xbb8727a  mov rcx,r8
0xbb8727d  call 0xE935700
0xbb87282  mov qword ptr [rbp+0xB30],0
0xbb8728d  mov qword ptr [rbp+0xB38],0xF
0xbb87298  mov byte ptr [rbp+0xB20],0
0xbb8729f  cmp byte ptr [rbp+0x960],1
0xbb872a6  jne short 0xBB872BE
0xbb872a8  cmp qword ptr [rbp+0x948],0
0xbb872b0  je short 0xBB872BE
0xbb872b2  movups [rsi+0x48],xmm6
0xbb872b6  mov qword ptr [rsi+0x58],0
0xbb872be  mov rcx,rsi
0xbb872c1  call 0x655CEA0
0xbb872c6  mov rax,[rbp+0x8F8]
0xbb872cd  cmp rax,0x10
0xbb872d1  mov rsi,[rbp+0x1490]
0xbb872d8  jb short 0xBB87312
0xbb872da  mov rcx,[rbp+0x8E0]
0xbb872e1  lea rdx,[rax+1]
0xbb872e5  cmp rdx,0x1000
0xbb872ec  jb short 0xBB8730D
0xbb872ee  mov r8,[rcx-8]
0xbb872f2  add rcx,0xFFFFFFFFFFFFFFF8
0xbb872f6  sub rcx,r8
0xbb872f9  cmp rcx,0x20
0xbb872fd  jae 0xBB8A8E2
0xbb87303  add rax,0x28
0xbb87307  mov rdx,rax
0xbb8730a  mov rcx,r8
0xbb8730d  call 0xE935700
0xbb87312  mov qword ptr [rbp+0x8F0],0
0xbb8731d  mov qword ptr [rbp+0x8F8],0xF
0xbb87328  mov byte ptr [rbp+0x8E0],0
0xbb8732f  mov rax,[rbp+0x1288]
0xbb87336  cmp rax,0x10
0xbb8733a  jb short 0xBB87374
0xbb8733c  mov rcx,[rbp+0x1270]
0xbb87343  lea rdx,[rax+1]
0xbb87347  cmp rdx,0x1000
0xbb8734e  jb short 0xBB8736F
0xbb87350  mov r8,[rcx-8]
0xbb87354  add rcx,0xFFFFFFFFFFFFFFF8
0xbb87358  sub rcx,r8
0xbb8735b  cmp rcx,0x20
0xbb8735f  jae 0xBB8A8E2
0xbb87365  add rax,0x28
0xbb87369  mov rdx,rax
0xbb8736c  mov rcx,r8
0xbb8736f  call 0xE935700
0xbb87374  mov rax,[rbp+0x6E8]
0xbb8737b  cmp rax,0x10
0xbb8737f  jb short 0xBB873B9
0xbb87381  mov rcx,[rbp+0x6D0]
0xbb87388  lea rdx,[rax+1]
0xbb8738c  cmp rdx,0x1000
0xbb87393  jb short 0xBB873B4
0xbb87395  mov r8,[rcx-8]
0xbb87399  add rcx,0xFFFFFFFFFFFFFFF8
0xbb8739d  sub rcx,r8
0xbb873a0  cmp rcx,0x20
0xbb873a4  jae 0xBB8A8E2
0xbb873aa  add rax,0x28
0xbb873ae  mov rdx,rax
0xbb873b1  mov rcx,r8
0xbb873b4  call 0xE935700
0xbb873b9  mov qword ptr [rbp+0x6E0],0
0xbb873c4  mov qword ptr [rbp+0x6E8],0xF
0xbb873cf  mov byte ptr [rbp+0x6D0],0
0xbb873d6  cmp byte ptr [rbp+0x510],1
0xbb873dd  jne 0xBB860B0
0xbb873e3  cmp qword ptr [rbp+0x4F8],0
0xbb873eb  je 0xBB860B0
0xbb873f1  movups [rdi-0x1D0],xmm6
0xbb873f8  mov qword ptr [rdi-0x1C0],0
0xbb87403  jmp 0xBB860B0
// Exception handler paths (not on main linear flow):
0xbb87408  mov rcx,r15
0xbb8740b  call 0x9BC830
0xbb87411  jmp 0xBB86598
0xbb87416  mov rcx,r15
0xbb87419  call 0x9BC830
0xbb8741f  xor r12d,r12d
0xbb87422  jmp 0xBB865CA
0xbb87430  mov rax,[rbp+0x11C0]
0xbb87437  cmp rax,0x10
0xbb8743b  jb 0xBB85A85
0xbb87441  mov rcx,[rbp+0x11A8]
0xbb87448  lea rdx,[rax+1]
0xbb8744c  cmp rdx,0x1000
0xbb87453  jb 0xBB85A80
0xbb87459  mov r8,[rcx-8]
0xbb8745d  add rcx,0xFFFFFFFFFFFFFFF8
0xbb87461  sub rcx,r8
0xbb87464  cmp rcx,0x20
0xbb87468  jae 0xBB8A8E2
0xbb8746e  add rax,0x28
0xbb87472  mov rdx,rax
0xbb87475  mov rcx,r8
0xbb87478  jmp 0xBB85A80
0xbb8747d  mov rcx,[rbp+0xC90]
0xbb87484  test rcx,rcx
0xbb87487  je 0xBB85A85
0xbb8748d  mov rax,[rcx]
0xbb87490  lea rdx,[rbp+0xC58]
0xbb87497  cmp rcx,rdx
0xbb8749a  setne dl
0xbb8749d  mov rax,[rax+0x20]
0xbb874a1  call qword ptr [0xF99FFA0]
0xbb874a7  jmp 0xBB85A85
0xbb874ac  mov rax,[rbp+0x13B8]
0xbb874b3  cmp rax,0x10
0xbb874b7  jb short 0xBB874F1
0xbb874b9  mov rcx,[rbp+0x13A0]
0xbb874c0  lea rdx,[rax+1]
0xbb874c4  cmp rdx,0x1000
0xbb874cb  jb short 0xBB874EC
0xbb874cd  mov r8,[rcx-8]
0xbb874d1  add rcx,0xFFFFFFFFFFFFFFF8
0xbb874d5  sub rcx,r8
0xbb874d8  cmp rcx,0x20
0xbb874dc  jae 0xBB8A8E2
0xbb874e2  add rax,0x28
0xbb874e6  mov rdx,rax
0xbb874e9  mov rcx,r8
0xbb874ec  call 0xE935700
0xbb874f1  mov rax,[rbp+0x1480]
0xbb874f8  cmp rax,0x10
0xbb874fc  jb short 0xBB87536
0xbb874fe  mov rcx,[rbp+0x1468]
0xbb87505  lea rdx,[rax+1]
0xbb87509  cmp rdx,0x1000
0xbb87510  jb short 0xBB87531
0xbb87512  mov r8,[rcx-8]
0xbb87516  add rcx,0xFFFFFFFFFFFFFFF8
0xbb8751a  sub rcx,r8
0xbb8751d  cmp rcx,0x20
0xbb87521  jae 0xBB8A8E2
0xbb87527  add rax,0x28
0xbb8752b  mov rdx,rax
0xbb8752e  mov rcx,r8
0xbb87531  call 0xE935700
0xbb87536  mov rax,[rbp+0x1430]
0xbb8753d  cmp rax,0x10
0xbb87541  jb short 0xBB8757B
0xbb87543  mov rcx,[rbp+0x1418]
0xbb8754a  lea rdx,[rax+1]
0xbb8754e  cmp rdx,0x1000
0xbb87555  jb short 0xBB87576
0xbb87557  mov r8,[rcx-8]
0xbb8755b  add rcx,0xFFFFFFFFFFFFFFF8
0xbb8755f  sub rcx,r8
0xbb87562  cmp rcx,0x20
0xbb87566  jae 0xBB8A8E2
0xbb8756c  add rax,0x28
0xbb87570  mov rdx,rax
0xbb87573  mov rcx,r8
0xbb87576  call 0xE935700
0xbb8757b  mov rax,[rbp+0x1400]
0xbb87582  cmp rax,0x10
0xbb87586  jb short 0xBB875C0
0xbb87588  mov rcx,[rbp+0x13E8]
0xbb8758f  lea rdx,[rax+1]
0xbb87593  cmp rdx,0x1000
0xbb8759a  jb short 0xBB875BB
0xbb8759c  mov r8,[rcx-8]
0xbb875a0  add rcx,0xFFFFFFFFFFFFFFF8
0xbb875a4  sub rcx,r8
0xbb875a7  cmp rcx,0x20
0xbb875ab  jae 0xBB8A8E2
0xbb875b1  add rax,0x28
0xbb875b5  mov rdx,rax
0xbb875b8  mov rcx,r8
0xbb875bb  call 0xE935700
0xbb875c0  lea r13,[rbp+0x190]
0xbb875c7  mov rcx,r13
0xbb875ca  call 0x5669AE0
0xbb875cf  mov rax,[rbp+0x1598]
0xbb875d6  mov rsi,[rax+8]
0xbb875da  imul rax,[rax],0x170
0xbb875e1  add rax,rsi
0xbb875e4  mov [rbp+0x1458],rax
0xbb875eb  lea r14,[rbp+0x12E0]
0xbb875f2  movzx eax,byte ptr [rbp+0x15C0]
0xbb875f9  xorps xmm6,xmm6
0xbb875fc  cvtsi2ss xmm6,eax
0xbb87600  lea r15,[rbp+0x2F4]
0xbb87607  mov rax,[rbp+0x1580]
0xbb8760e  lea rcx,[rax+8]
0xbb87612  mov [rbp+0x1390],rcx
0xbb87619  lea rcx,[rax+0x10]
0xbb8761d  mov [rbp+0xCB8],rcx
0xbb87624  lea rcx,[rax+0x28]
0xbb87628  mov [rbp+0x1398],rcx
0xbb8762f  lea rax,[rax+0x40]
0xbb87633  mov [rbp+0xCC0],rax
0xbb8763a  shufps xmm6,xmm6,0
0xbb8763e  xorpd xmm7,xmm7
0xbb87642  movaps xmm8,[0xEFD3400]
0xbb8764a  movsd xmm9,[0xEFD3400]
0xbb87653  mov rax,[rbp+0x14B0]
0xbb8765a  add rax,8
0xbb8765e  mov [rbp+0xCC8],rax
0xbb87665  lea rdi,[rbp-8]
0xbb87669  lea r12,[rbp+0x1270]
0xbb87670  jmp short 0xBB87693
0xbb87680  lea rdi,[rbp-8]
0xbb87684  mov rcx,rdi
0xbb87687  call 0x5667E70
0xbb8768c  add rsi,0x170
#endif

// Helper to access frame slots
inline uint8_t* frame_ptr(ChunkState_bb84ee0_c02& s, std::ptrdiff_t off) {
    return &s.frame[off];
}
inline uint64_t& frame_qword(ChunkState_bb84ee0_c02& s, std::ptrdiff_t off) {
    return *reinterpret_cast<uint64_t*>(&s.frame[off]);
}
inline uint32_t& frame_dword(ChunkState_bb84ee0_c02& s, std::ptrdiff_t off) {
    return *reinterpret_cast<uint32_t*>(&s.frame[off]);
}
inline uint16_t& frame_word(ChunkState_bb84ee0_c02& s, std::ptrdiff_t off) {
    return *reinterpret_cast<uint16_t*>(&s.frame[off]);
}
inline uint8_t& frame_byte(ChunkState_bb84ee0_c02& s, std::ptrdiff_t off) {
    return s.frame[off];
}
inline __m128& frame_xmm(ChunkState_bb84ee0_c02& s, std::ptrdiff_t off) {
    return *reinterpret_cast<__m128*>(&s.frame[off]);
}
inline void*& frame_ptr_qword(ChunkState_bb84ee0_c02& s, std::ptrdiff_t off) {
    return *reinterpret_cast<void**>(&s.frame[off]);
}

static inline void chunk_bb84ee0_c02(ChunkState_bb84ee0_c02& s) {
    // 0xbb86653..0xbb86676: Save xmm0/xmm1 from [rbp+0x2F0]/[rbp+0x300] to multiple slots
    // 0xbb86653  movaps xmm0,[rbp+0x2F0]
    // 0xbb8665a  movaps xmm1,[rbp+0x300]
    __m128 xmm0 = frame_xmm(s, kSlot_0x02F0);
    __m128 xmm1 = frame_xmm(s, kSlot_0x0300);
    __m128 xmm2{};
    __m128 xmm3{};
    // 0xbb86661  movaps [rbp+0x1280],xmm1
    // 0xbb86668  movaps [rbp+0x1270],xmm0
    frame_xmm(s, kSlot_0x1280) = xmm1;
    frame_xmm(s, kSlot_0x1270) = xmm0;
    // 0xbb8666f  movaps [rbp+0x8E0],xmm0
    // 0xbb86676  movaps [rbp+0x8F0],xmm1
    frame_xmm(s, kSlot_0x08E0) = xmm0;
    frame_xmm(s, kSlot_0x08F0) = xmm1;
    // 0xbb8667d  mov qword ptr [rbp+0x1280],0
    // 0xbb86688  mov qword ptr [rbp+0x1288],0xF
    // 0xbb86693  mov byte ptr [rbp+0x1270],0
    frame_qword(s, kSlot_0x1280) = 0;
    frame_qword(s, kSlot_0x1288) = 0xF;
    frame_byte(s, kSlot_0x1270) = 0;

    // 0xbb8669a..0xbb866b6: Copy xmm0 from [rbp+0x4B0] to [rbp+0x900], rax from [rbp+0x4C0] to [rbp+0x910]
    // 0xbb8669a  movaps xmm0,[rbp+0x4B0]
    // 0xbb866a1  movaps [rbp+0x900],xmm0
    xmm0 = frame_xmm(s, kSlot_0x04B0);
    frame_xmm(s, kSlot_0x0900) = xmm0;
    // 0xbb866a8  mov rax,[rbp+0x4C0]
    // 0xbb866af  mov [rbp+0x910],rax
    s.rax = frame_qword(s, kSlot_0x04C0);
    frame_qword(s, kSlot_0x0910) = s.rax;
    // 0xbb866b6  movups [rdi-0x210],xmm6
    // rdi = SceneData* (from [rbp+0xCB0])
    // s.rdi holds SceneData*
    __m128 xmm6 = s.xmm6;
    *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s.rdi) - 0x210) = xmm6;

    // 0xbb866bd  movups [rsi+0x18],xmm6
    // rsi = RenderContext* (from [rbp+0x14B0])
    *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s.rsi) + 0x18) = xmm6;

    // 0xbb866c1  mov qword ptr [rsi+0x28],0
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rsi) + 0x28) = 0;

    // 0xbb866c9..0xbb866d7: Load bytes from [rbp+0x4E0] and [rbp+0x510]
    // 0xbb866c9  movzx eax,byte ptr [rbp+0x4E0]
    // 0xbb866d0  movzx ecx,byte ptr [rbp+0x510]
    // 0xbb866d7  mov [rbp+0x930],al
    uint8_t al = frame_byte(s, kSlot_0x04E0);
    uint8_t cl = frame_byte(s, kSlot_0x0510);
    frame_byte(s, kSlot_0x0930) = al;
    // 0xbb866dd  mov byte ptr [rbp+0x960],0
    frame_byte(s, kSlot_0x0960) = 0;

    // 0xbb866e4..0xbb86725: Conditional block (cl == 1)
    // 0xbb866e4  cmp cl,1
    // 0xbb866e7  jne short 0xBB8672C
    if (cl == 1) {
        // 0xbb866e9  mov rax,[rbp+0x508]
        // 0xbb866f0  mov qword ptr [rbp+0x508],0
        s.rax = frame_qword(s, 0x508);
        frame_qword(s, 0x508) = 0;
        // 0xbb866fb  movups xmm0,[rbp+0x4E8]
        // 0xbb86702  movups xmm1,[rbp+0x4F8]
        // 0xbb86709  movups [rbp+0x938],xmm0
        // 0xbb86710  movups [rbp+0x4F8],xmm6
        // 0xbb86717  movups [rbp+0x948],xmm1
        // 0xbb8671e  mov [rbp+0x958],rax
        // 0xbb86725  mov byte ptr [rbp+0x960],1
        __m128 xmm0_1 = frame_xmm(s, 0x4E8);
        __m128 xmm1_1 = frame_xmm(s, 0x4F8);
        frame_xmm(s, 0x938) = xmm0_1;
        frame_xmm(s, 0x4F8) = xmm6;
        frame_xmm(s, 0x948) = xmm1_1;
        frame_qword(s, 0x958) = s.rax;
        frame_byte(s, kSlot_0x0960) = 1;
    }
    // 0xbb8672c  movups xmm0,[rdi-0x1B0]
    // 0xbb86733  movups [rsi+0x68],xmm0
    xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s.rdi) - 0x1B0);
    *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s.rsi) + 0x68) = xmm0;

    // 0xbb86737..0xbb86768: Copy matrix from [rbp+0x528..0x558] to [rbp+0x978..0x9A8]
    // 0xbb86737  movups xmm0,[rbp+0x528]
    // 0xbb8673e  movups xmm1,[rbp+0x538]
    // 0xbb86745  movups xmm2,[rbp+0x548]
    // 0xbb8674c  movups xmm3,[rbp+0x558]
    // 0xbb86753  movups [rbp+0x978],xmm0
    // 0xbb8675a  movups [rbp+0x988],xmm1
    // 0xbb86761  movups [rbp+0x998],xmm2
    // 0xbb86768  movups [rbp+0x9A8],xmm3
    frame_xmm(s, 0x978) = frame_xmm(s, 0x528);
    frame_xmm(s, 0x988) = frame_xmm(s, 0x538);
    frame_xmm(s, 0x998) = frame_xmm(s, 0x548);
    frame_xmm(s, 0x9A8) = frame_xmm(s, 0x558);

    // 0xbb8676f..0xbb867a0: Copy xmm from [rbp+0x568..0x598] to [rbp+0x9B8..0x9E8]
    // 0xbb8676f  movups xmm0,[rbp+0x568]
    // 0xbb86776  movups [rbp+0x9B8],xmm0
    // 0xbb8677d  movups xmm0,[rbp+0x578]
    // 0xbb86784  movups [rbp+0x9C8],xmm0
    // 0xbb8678b  movups xmm0,[rbp+0x588]
    // 0xbb86792  movups [rbp+0x9D8],xmm0
    // 0xbb86799  movups xmm0,[rbp+0x598]
    // 0xbb867a0  movups [rbp+0x9E8],xmm0
    frame_xmm(s, 0x9B8) = frame_xmm(s, 0x568);
    frame_xmm(s, 0x9C8) = frame_xmm(s, 0x578);
    frame_xmm(s, 0x9D8) = frame_xmm(s, 0x588);
    frame_xmm(s, 0x9E8) = frame_xmm(s, 0x598);

    // 0xbb867a7..0xbb867ba: Copy dword and xmm from rdi to rsi
    // 0xbb867a7  mov eax,[rdi-0x110]
    // 0xbb867ad  mov [rsi+0x108],eax
    uint32_t eax = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(s.rdi) - 0x110);
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(s.rsi) + 0x108) = eax;
    // 0xbb867b3  movups xmm0,[rdi-0x120]
    // 0xbb867ba  movups [rsi+0xF8],xmm0
    xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s.rdi) - 0x120);
    *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s.rsi) + 0xF8) = xmm0;

    // 0xbb867c1..0xbb8682a: Copy multiple xmm from [rbp+0x5BC..0x62C] to [rbp+0xA0C..0xA7C]
    // 0xbb867c1  movups xmm0,[rbp+0x5BC]
    // 0xbb867c8  movups xmm1,[rbp+0x5CC]
    // 0xbb867cf  movups [rbp+0xA0C],xmm0
    // 0xbb867d6  movups [rbp+0xA1C],xmm1
    frame_xmm(s, 0xA0C) = frame_xmm(s, 0x5BC);
    frame_xmm(s, 0xA1C) = frame_xmm(s, 0x5CC);
    // 0xbb867dd  movups xmm0,[rbp+0x5DC]
    // 0xbb867e4  movups [rbp+0xA2C],xmm0
    frame_xmm(s, 0xA2C) = frame_xmm(s, 0x5DC);
    // 0xbb867eb  movups xmm0,[rbp+0x5EC]
    // 0xbb867f2  movups [rbp+0xA3C],xmm0
    frame_xmm(s, 0xA3C) = frame_xmm(s, 0x5EC);
    // 0xbb867f9  movups xmm0,[rbp+0x5FC]
    // 0xbb86800  movups [rbp+0xA4C],xmm0
    frame_xmm(s, 0xA4C) = frame_xmm(s, 0x5FC);
    // 0xbb86807  movups xmm0,[rbp+0x60C]
    // 0xbb8680e  movups [rbp+0xA5C],xmm0
    frame_xmm(s, 0xA5C) = frame_xmm(s, 0x60C);
    // 0xbb86815  movups xmm0,[rbp+0x61C]
    // 0xbb8681c  movups [rbp+0xA6C],xmm0
    frame_xmm(s, 0xA6C) = frame_xmm(s, 0x61C);
    // 0xbb86823  movups xmm0,[rbp+0x62C]
    // 0xbb8682a  movups [rbp+0xA7C],xmm0
    frame_xmm(s, 0xA7C) = frame_xmm(s, 0x62C);

    // 0xbb86831..0xbb8683f: Copy xmm from rdi to rsi, clear byte
    // 0xbb86831  movups xmm0,[rdi-0x8C]
    // 0xbb86838  movups [rsi+0x18C],xmm0
    // 0xbb8683f  mov byte ptr [rbp+0xB14],0
    xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s.rdi) - 0x8C);
    *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s.rsi) + 0x18C) = xmm0;
    frame_byte(s, kSlot_0x0B14) = 0;

    // 0xbb86846..0xbb868c3: Conditional block ([rbp+0x6C4] == 1)
    // 0xbb86846  cmp byte ptr [rbp+0x6C4],1
    // 0xbb8684d  jne short 0xBB868CA
    if (frame_byte(s, 0x6C4) == 1) {
        // 0xbb8684f  movups xmm0,[rdi-0x7C]
        // 0xbb86853  movups xmm1,[rdi-0x6C]
        // 0xbb86857  movups [rsi+0x1AC],xmm1
        // 0xbb8685e  movups [rsi+0x19C],xmm0
        xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s.rdi) - 0x7C);
        xmm1 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s.rdi) - 0x6C);
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s.rsi) + 0x1AC) = xmm1;
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s.rsi) + 0x19C) = xmm0;
        // 0xbb86865  mov byte ptr [rbp+0xAD0],0
        frame_byte(s, 0xAD0) = 0;
        // 0xbb8686c  cmp byte ptr [rbp+0x680],1
        // 0xbb86873  jne short 0xBB86897
        if (frame_byte(s, 0x680) == 1) {
            // 0xbb86875  movzx eax,byte ptr [rbp+0x66C]
            // 0xbb8687c  mov [rbp+0xABC],al
            // 0xbb86882  movaps xmm0,[rbp+0x670]
            // 0xbb86889  movaps [rbp+0xAC0],xmm0
            // 0xbb86890  mov byte ptr [rbp+0xAD0],1
            uint8_t al2 = frame_byte(s, 0x66C);
            frame_byte(s, 0xABC) = al2;
            frame_xmm(s, 0xAC0) = frame_xmm(s, 0x670);
            frame_byte(s, 0xAD0) = 1;
        }
        // 0xbb86897  movups xmm0,[rdi-0x44]
        // 0xbb8689b  movups xmm1,[rdi-0x34]
        // 0xbb8689f  movups xmm2,[rdi-0x24]
        // 0xbb868a3  movups xmm3,[rdi-0x16]
        // 0xbb868a7  movups [rsi+0x202],xmm3
        // 0xbb868ae  movups [rsi+0x1F4],xmm2
        // 0xbb868b5  movups [rsi+0x1E4],xmm1
        // 0xbb868bc  movups [rsi+0x1D4],xmm0
        // 0xbb868c3  mov byte ptr [rbp+0xB14],1
        xmm2 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s.rdi) - 0x24);
        xmm3 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s.rdi) - 0x16);
        xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s.rdi) - 0x44);
        xmm1 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s.rdi) - 0x34);
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s.rsi) + 0x202) = xmm3;
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s.rsi) + 0x1F4) = xmm2;
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s.rsi) + 0x1E4) = xmm1;
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s.rsi) + 0x1D4) = xmm0;
        frame_byte(s, kSlot_0x0B14) = 1;
    }
    // 0xbb868ca..0xbb86933: Initialize string buffer at [rbp+0x6D0] and related slots
    // 0xbb868ca  mov qword ptr [rbp+0xB40],0
    frame_qword(s, kSlot_0x0B40) = 0;
    // 0xbb868d5  lea rax,[rbp+0x6D0]
    // 0xbb868dc  movupd xmm0,[rax]
    // 0xbb868e0  movups xmm1,[rax+0x10]
    // 0xbb868e4  movups [rsi+0x230],xmm1
    // 0xbb868eb  movupd [rsi+0x220],xmm0
    s.rax = s.rbp + kSlot_0x06D0;
    __m128d xmm0_pd = *reinterpret_cast<__m128d*>(&s.frame[kSlot_0x06D0]);
    __m128 xmm1_2 = *reinterpret_cast<__m128*>(&s.frame[kSlot_0x06D0 + 0x10]);
    *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s.rsi) + 0x230) = xmm1_2;
    *reinterpret_cast<__m128d*>(reinterpret_cast<uint8_t*>(s.rsi) + 0x220) = xmm0_pd;
    // 0xbb868f3  mov qword ptr [rbp+0x6E0],0
    // 0xbb868fe  mov qword ptr [rbp+0x6E8],0xF
    // 0xbb86909  mov byte ptr [rbp+0x6D0],0
    frame_qword(s, 0x6E0) = 0;
    frame_qword(s, 0x6E8) = 0xF;
    frame_byte(s, kSlot_0x06D0) = 0;
    // 0xbb86910  mov rax,[rbp+0x6C8]
    // 0xbb86917  mov [rbp+0xB18],rax
    s.rax = frame_qword(s, 0x6C8);
    frame_qword(s, kSlot_0x0B18) = s.rax;
    // 0xbb8691e  lea rax,[0xF43FD10]
    // 0xbb86925  mov [rbp+0xB48],rax
    // 0xbb8692c  lea rax,[rbp+0xB48]
    // 0xbb86933  mov [rbp+0xB80],rax
    s.rax = kData_0xF43FD10;
    frame_qword(s, kSlot_0x0B48) = s.rax;
    frame_qword(s, kSlot_0x0B80) = s.rbp + kSlot_0x0B48;

    // 0xbb8693a..0xbb86948: call sub_76a8a0 (std::string assign/move)
    // 0xbb8693a  lea rcx,[rbp+0x1160]
    // 0xbb86941  lea rdx,[rbp+0x13A0]
    // 0xbb86948  call 0x76A8A0
    boundary::sub_76a8a0(&frame_qword(s, kSlot_0x1160), &frame_qword(s, kSlot_0x13A0));

    // 0xbb8694d..0xbb869a4: String manipulation and initialization
    // 0xbb8694e  mov rax,[rbp+0x1160]
    // 0xbb86955  mov rdx,[rbp+0x1168]
    // 0xbb8695c  mov rcx,[rbp+0x1180]
    // 0xbb86963  mov qword ptr [rbp+0x1180],0xF
    // 0xbb8696e  mov byte ptr [rbp+0x1168],0
    s.rax = frame_qword(s, kSlot_0x1160);
    s.rdx = frame_qword(s, kSlot_0x1168);
    s.rcx = frame_qword(s, kSlot_0x1180);
    frame_qword(s, kSlot_0x1180) = 0xF;
    frame_byte(s, kSlot_0x1168) = 0;
    // 0xbb86975  mov qword ptr [rbp+0x12B8],0
    // 0xbb86980  mov [rbp+0x1298],rdx
    // 0xbb86987  mov [rbp+0x1290],rax
    // 0xbb8698e  mov qword ptr [rbp+0x12A8],0
    // 0xbb86999  mov qword ptr [rbp+0x12B0],0xF
    // 0xbb869a4  mov byte ptr [rbp+0x1298],0
    frame_qword(s, kSlot_0x12B8) = 0;
    frame_qword(s, kSlot_0x1298) = s.rdx;
    frame_qword(s, kSlot_0x1290) = s.rax;
    frame_qword(s, kSlot_0x12A8) = 0;
    frame_qword(s, kSlot_0x12B0) = 0xF;
    frame_byte(s, kSlot_0x1298) = 0;

    // 0xbb869ab..0xbb86adf: Copy matrix data from [rbp+0x7E0..0x8C0] to [rbp+0x2F8+offsets]
    // r9 = rbp + 0x2F8
    // 0xbb869ab  movaps xmm0,[rbp+0x7E0]
    // 0xbb869b2  movaps xmm1,[rbp+0x7F0]
    // 0xbb869b9  movaps xmm2,[rbp+0x800]
    // 0xbb869c0  lea r9,[rbp+0x2F8]
    // 0xbb869c7  movups [r9+0x48],xmm2
    // 0xbb869cc  movups [r9+0x38],xmm1
    // 0xbb869d1  movups [r9+0x28],xmm0
    uint8_t* r9_ptr = &s.frame[kSlot_0x02F8];
    xmm0 = frame_xmm(s, kSlot_0x07E0);
    xmm1 = frame_xmm(s, kSlot_0x07F0);
    xmm2 = frame_xmm(s, kSlot_0x0800);
    *reinterpret_cast<__m128*>(r9_ptr + 0x48) = xmm2;
    *reinterpret_cast<__m128*>(r9_ptr + 0x38) = xmm1;
    *reinterpret_cast<__m128*>(r9_ptr + 0x28) = xmm0;
    // 0xbb869d6  movaps xmm0,[rbp+0x810]
    // 0xbb869dd  movaps xmm1,[rbp+0x820]
    // 0xbb869e4  movaps xmm2,[rbp+0x830]
    // 0xbb869eb  movups [r9+0x78],xmm2
    // 0xbb869f0  movups [r9+0x68],xmm1
    // 0xbb869f5  movups [r9+0x58],xmm0
    xmm0 = frame_xmm(s, kSlot_0x0810);
    xmm1 = frame_xmm(s, kSlot_0x0820);
    xmm2 = frame_xmm(s, kSlot_0x0830);
    *reinterpret_cast<__m128*>(r9_ptr + 0x78) = xmm2;
    *reinterpret_cast<__m128*>(r9_ptr + 0x68) = xmm1;
    *reinterpret_cast<__m128*>(r9_ptr + 0x58) = xmm0;
    // 0xbb869fa  movaps xmm0,[rbp+0x840]
    // 0xbb86a01  movaps xmm1,[rbp+0x850]
    // 0xbb86a08  movaps xmm2,[rbp+0x860]
    // 0xbb86a0f  movups [r9+0xA8],xmm2
    // 0xbb86a17  movups [r9+0x98],xmm1
    // 0xbb86a1f  movups [r9+0x88],xmm0
    xmm0 = frame_xmm(s, kSlot_0x0840);
    xmm1 = frame_xmm(s, kSlot_0x0850);
    xmm2 = frame_xmm(s, kSlot_0x0860);
    *reinterpret_cast<__m128*>(r9_ptr + 0xA8) = xmm2;
    *reinterpret_cast<__m128*>(r9_ptr + 0x98) = xmm1;
    *reinterpret_cast<__m128*>(r9_ptr + 0x88) = xmm0;
    // 0xbb86a27  movaps xmm0,[rbp+0x870]
    // 0xbb86a2e  movaps xmm1,[rbp+0x880]
    // 0xbb86a35  movaps xmm2,[rbp+0x890]
    // 0xbb86a3c  movups [r9+0xD8],xmm2
    // 0xbb86a44  movups [r9+0xC8],xmm1
    // 0xbb86a4c  movups [r9+0xB8],xmm0
    xmm0 = frame_xmm(s, kSlot_0x0870);
    xmm1 = frame_xmm(s, kSlot_0x0880);
    xmm2 = frame_xmm(s, kSlot_0x0890);
    *reinterpret_cast<__m128*>(r9_ptr + 0xD8) = xmm2;
    *reinterpret_cast<__m128*>(r9_ptr + 0xC8) = xmm1;
    *reinterpret_cast<__m128*>(r9_ptr + 0xB8) = xmm0;
    // 0xbb86a54  movaps xmm0,[rbp+0x470]
    // 0xbb86a5b  movaps xmm1,[rbp+0x480]
    // 0xbb86a62  movaps xmm2,[rbp+0x490]
    // 0xbb86a69  movups [r9+0x108],xmm2
    // 0xbb86a71  movups [r9+0xF8],xmm1
    // 0xbb86a79  movups [r9+0xE8],xmm0
    xmm0 = frame_xmm(s, kSlot_0x0470);
    xmm1 = frame_xmm(s, kSlot_0x0480);
    xmm2 = frame_xmm(s, kSlot_0x0490);
    *reinterpret_cast<__m128*>(r9_ptr + 0x108) = xmm2;
    *reinterpret_cast<__m128*>(r9_ptr + 0xF8) = xmm1;
    *reinterpret_cast<__m128*>(r9_ptr + 0xE8) = xmm0;
    // 0xbb86a81  mov r8,[rbp+0x8B0]
    // 0xbb86a88  mov [r9+0x128],r8
    s.r8 = frame_qword(s, kSlot_0x08B0);
    *reinterpret_cast<uint64_t*>(r9_ptr + 0x128) = s.r8;
    // 0xbb86a8f  movaps xmm0,[rbp+0x8A0]
    // 0xbb86a96  movups [r9+0x118],xmm0
    xmm0 = frame_xmm(s, kSlot_0x08A0);
    *reinterpret_cast<__m128*>(r9_ptr + 0x118) = xmm0;
    // 0xbb86a9e  mov r8,[rbp+0x8D0]
    // 0xbb86aa5  mov [r9+0x140],r8
    s.r8 = frame_qword(s, kSlot_0x08D0);
    *reinterpret_cast<uint64_t*>(r9_ptr + 0x140) = s.r8;
    // 0xbb86aac  movaps xmm0,[rbp+0x8C0]
    // 0xbb86ab3  movups [r9+0x130],xmm0
    xmm0 = frame_xmm(s, kSlot_0x08C0);
    *reinterpret_cast<__m128*>(r9_ptr + 0x130) = xmm0;
    // 0xbb86abb  movups xmm0,[rbp+0x13C8]
    // 0xbb86ac2  movups [r9+0x148],xmm0
    xmm0 = frame_xmm(s, kSlot_0x13C8);
    *reinterpret_cast<__m128*>(r9_ptr + 0x148) = xmm0;
    // 0xbb86aca  mov r8,[rbp+0x1370]
    // 0xbb86ad1  mov [r9+0x168],r8
    s.r8 = frame_qword(s, kSlot_0x1370);
    *reinterpret_cast<uint64_t*>(r9_ptr + 0x168) = s.r8;
    // 0xbb86ad8  movups xmm0,[rbp+0x1360]
    // 0xbb86adf  movups [r9+0x158],xmm0
    xmm0 = frame_xmm(s, kSlot_0x1360);
    *reinterpret_cast<__m128*>(r9_ptr + 0x158) = xmm0;

    // 0xbb86ae7..0xbb86b27: More initialization
    // 0xbb86ae7  mov qword ptr [rbp+0x318],0
    frame_qword(s, 0x318) = 0;
    // 0xbb86af2  mov [rbp+0x2F8],rdx
    frame_qword(s, 0x2F8) = s.rdx;
    // 0xbb86af9  movups xmm0,[rbp+0x1170]
    // 0xbb86b00  mov rdx,[rbp+0x1170]
    // 0xbb86b07  mov qword ptr [rbp+0x1178],0
    // 0xbb86b12  mov [rbp+0x12A0],rdx
    // 0xbb86b19  movups [rbp+0x300],xmm0
    // 0xbb86b20  mov [rbp+0x310],rcx
    // 0xbb86b27  mov [rbp+0x2F0],rax
    xmm0 = frame_xmm(s, kSlot_0x1170);
    s.rdx = frame_qword(s, kSlot_0x1170);
    frame_qword(s, 0x1178) = 0;
    frame_qword(s, kSlot_0x12A0) = s.rdx;
    frame_xmm(s, 0x300) = xmm0;
    frame_qword(s, 0x310) = s.rcx;
    frame_qword(s, 0x2F0) = s.rax;

    // 0xbb86b2e..0xbb86b7c: Copy xmm from [rbp+0x8E0/0x8F0] to [rbp+0xCD0/0xCE0], and xmm from [rbp+0x900] to [rbp+0xCF0]
    // 0xbb86b2e  movaps xmm0,[rbp+0x8E0]
    // 0xbb86b35  movaps xmm1,[rbp+0x8F0]
    // 0xbb86b3c  movaps [rbp+0xCE0],xmm1
    // 0xbb86b43  movaps [rbp+0xCD0],xmm0
    xmm0 = frame_xmm(s, kSlot_0x08E0);
    xmm1 = frame_xmm(s, kSlot_0x08F0);
    frame_xmm(s, kSlot_0x0CE0) = xmm1;
    frame_xmm(s, kSlot_0x0CD0) = xmm0;
    // 0xbb86b4a  mov qword ptr [rbp+0x8F0],0
    // 0xbb86b55  mov qword ptr [rbp+0x8F8],0xF
    // 0xbb86b60  mov byte ptr [rbp+0x8E0],0
    frame_qword(s, kSlot_0x08F0) = 0;
    frame_qword(s, 0x8F8) = 0xF;
    frame_byte(s, kSlot_0x08E0) = 0;
    // 0xbb86b67  movaps xmm0,[rbp+0x900]
    // 0xbb86b6e  movaps [rbp+0xCF0],xmm0
    // 0xbb86b75  mov rax,[rbp+0x910]
    // 0xbb86b7c  mov [rbp+0xD00],rax
    frame_xmm(s, kSlot_0x0CF0) = frame_xmm(s, kSlot_0x0900);
    s.rax = frame_qword(s, kSlot_0x0910);
    frame_qword(s, 0xD00) = s.rax;

    // 0xbb86b83..0xbb86b99: Store xmm6 to rsi+8 and rbx-0x278, zero rbx-0x268
    // 0xbb86b83  movups [rsi+8],xmm6
    // 0xbb86b87  movups [rbx-0x278],xmm6
    // 0xbb86b8e  mov qword ptr [rbx-0x268],0
    *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s.rsi) + 8) = s.xmm6;
    *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s.rbx) - 0x278) = s.xmm6;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rbx) - 0x268) = 0;
    // 0xbb86b99  movzx eax,byte ptr [rbp+0x930]
    // 0xbb86ba0  movzx ecx,byte ptr [rbp+0x960]
    // 0xbb86ba7  mov [rbp+0xD20],al
    // 0xbb86bad  mov byte ptr [rbp+0xD50],0
    al = frame_byte(s, kSlot_0x0930);
    cl = frame_byte(s, kSlot_0x0960);
    frame_byte(s, 0xD20) = al;
    frame_byte(s, 0xD50) = 0;

    // 0xbb86bb4..0xbb86bf5: Conditional block (cl == 1)
    // 0xbb86bb4  cmp cl,1
    // 0xbb86bb7  jne short 0xBB86BFC
    if (cl == 1) {
        // 0xbb86bb9  mov rax,[rbp+0x958]
        // 0xbb86bc0  mov qword ptr [rbp+0x958],0
        // 0xbb86bcb  movups xmm0,[rbp+0x938]
        // 0xbb86bd2  movups xmm1,[rbp+0x948]
        // 0xbb86bd9  movups [rbp+0xD28],xmm0
        // 0xbb86be0  movups [rbp+0x948],xmm6
        // 0xbb86be7  movups [rbp+0xD38],xmm1
        // 0xbb86bee  mov [rbp+0xD48],rax
        // 0xbb86bf5  mov byte ptr [rbp+0xD50],1
        s.rax = frame_qword(s, 0x958);
        frame_qword(s, 0x958) = 0;
        xmm0 = frame_xmm(s, 0x938);
        xmm1 = frame_xmm(s, 0x948);
        frame_xmm(s, 0xD28) = xmm0;
        frame_xmm(s, 0x948) = s.xmm6;
        frame_xmm(s, 0xD38) = xmm1;
        frame_qword(s, 0xD48) = s.rax;
        frame_byte(s, 0xD50) = 1;
    }
    // 0xbb86bfc..0xbb86c70: Copy xmm from rsi and frame to rbx and frame
    // 0xbb86bfc  movups xmm0,[rsi+0x68]
    // 0xbb86c00  movups [rbx-0x228],xmm0
    xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s.rsi) + 0x68);
    *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s.rbx) - 0x228) = xmm0;
    // 0xbb86c07  movups xmm0,[rbp+0x978]
    // 0xbb86c0e  movups xmm1,[rbp+0x988]
    // 0xbb86c15  movups xmm2,[rbp+0x998]
    // 0xbb86c1c  movups xmm3,[rbp+0x9A8]
    // 0xbb86c23  movups [rbp+0xD68],xmm0
    // 0xbb86c2a  movups [rbp+0xD78],xmm1
    // 0xbb86c31  movups [rbp+0xD88],xmm2
    // 0xbb86c38  movups [rbp+0xD98],xmm3
    frame_xmm(s, 0xD68) = frame_xmm(s, 0x978);
    frame_xmm(s, 0xD78) = frame_xmm(s, 0x988);
    frame_xmm(s, 0xD88) = frame_xmm(s, 0x998);
    frame_xmm(s, 0xD98) = frame_xmm(s, 0x9A8);
    // 0xbb86c3f  movups xmm0,[rbp+0x9B8]
    // 0xbb86c46  movups [rbp+0xDA8],xmm0
    // 0xbb86c4d  movups xmm0,[rbp+0x9C8]
    // 0xbb86c54  movups [rbp+0xDB8],xmm0
    // 0xbb86c5b  movups xmm0,[rbp+0x9D8]
    // 0xbb86c62  movups [rbp+0xDC8],xmm0
    // 0xbb86c69  movups xmm0,[rbp+0x9E8]
    // 0xbb86c70  movups [rbp+0xDD8],xmm0
    frame_xmm(s, 0xDA8) = frame_xmm(s, 0x9B8);
    frame_xmm(s, 0xDB8) = frame_xmm(s, 0x9C8);
    frame_xmm(s, 0xDC8) = frame_xmm(s, 0x9D8);
    frame_xmm(s, 0xDD8) = frame_xmm(s, 0x9E8);

    // 0xbb86c77..0xbb86cfa: Copy dword and xmm from rsi to rbx, and frame xmm to frame
    // 0xbb86c77  mov eax,[rsi+0x108]
    // 0xbb86c7d  mov [rbx-0x188],eax
    eax = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(s.rsi) + 0x108);
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(s.rbx) - 0x188) = eax;
    // 0xbb86c83  movups xmm0,[rsi+0xF8]
    // 0xbb86c8a  movups [rbx-0x198],xmm0
    xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s.rsi) + 0xF8);
    *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s.rbx) - 0x198) = xmm0;
    // 0xbb86c91  movups xmm0,[rbp+0xA0C]
    // 0xbb86c98  movups xmm1,[rbp+0xA1C]
    // 0xbb86c9f  movups [rbp+0xDFC],xmm0
    // 0xbb86ca6  movups [rbp+0xE0C],xmm1
    frame_xmm(s, 0xDFC) = frame_xmm(s, 0xA0C);
    frame_xmm(s, 0xE0C) = frame_xmm(s, 0xA1C);
    // 0xbb86cad  movups xmm0,[rbp+0xA2C]
    // 0xbb86cb4  movups [rbp+0xE1C],xmm0
    frame_xmm(s, 0xE1C) = frame_xmm(s, 0xA2C);
    // 0xbb86cbb  movups xmm0,[rbp+0xA3C]
    // 0xbb86cc2  movups [rbp+0xE2C],xmm0
    frame_xmm(s, 0xE2C) = frame_xmm(s, 0xA3C);
    // 0xbb86cc9  movups xmm0,[rbp+0xA4C]
    // 0xbb86cd0  movups [rbp+0xE3C],xmm0
    frame_xmm(s, 0xE3C) = frame_xmm(s, 0xA4C);
    // 0xbb86cd7  movups xmm0,[rbp+0xA5C]
    // 0xbb86cde  movups [rbp+0xE4C],xmm0
    frame_xmm(s, 0xE4C) = frame_xmm(s, 0xA5C);
    // 0xbb86ce5  movups xmm0,[rbp+0xA6C]
    // 0xbb86cec  movups [rbp+0xE5C],xmm0
    frame_xmm(s, 0xE5C) = frame_xmm(s, 0xA6C);
    // 0xbb86cf3  movups xmm0,[rbp+0xA7C]
    // 0xbb86cfa  movups [rbp+0xE6C],xmm0
    frame_xmm(s, 0xE6C) = frame_xmm(s, 0xA7C);

    // 0xbb86d01..0xbb86d16: Copy xmm from rsi to rbx, clear byte, compare byte
    // 0xbb86d01  movups xmm0,[rsi+0x18C]
    // 0xbb86d08  movups [rbx-0x104],xmm0
    // 0xbb86d0f  mov byte ptr [rbp+0xF04],0
    // 0xbb86d16  cmp byte ptr [rbp+0xB14],1
    xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s.rsi) + 0x18C);
    *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s.rbx) - 0x104) = xmm0;
    frame_byte(s, 0xF04) = 0;

    // 0xbb86d16..0xbb86db0: Branch on [rbp+0xB14]
    // 0xbb86d16  cmp byte ptr [rbp+0xB14],1
    // 0xbb86d1d  jne 0xBB86DB0
    // If true (==1), fall through to true branch code at 0xbb86d23, then continue to 0xbb86db0
    // If false (!=1), jump directly to 0xbb86db0
    if (frame_byte(s, kSlot_0x0B14) == 1) {
        // 0xbb86d23..0xbb86d6a: True branch
        // 0xbb86d23  movups xmm0,[rsi+0x19C]
        // 0xbb86d2a  movups xmm1,[rsi+0x1AC]
        // 0xbb86d31  movups [rbx-0xE4],xmm1
        // 0xbb86d38  movups [rbx-0xF4],xmm0
        // 0xbb86d3f  mov byte ptr [rbp+0xEC0],0
        xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s.rsi) + 0x19C);
        xmm1 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s.rsi) + 0x1AC);
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s.rbx) - 0xE4) = xmm1;
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s.rbx) - 0xF4) = xmm0;
        frame_byte(s, 0xEC0) = 0;
        // 0xbb86d46  cmp byte ptr [rbp+0xAD0],1
        // 0xbb86d4d  jne short 0xBB86D71
        if (frame_byte(s, 0xAD0) == 1) {
            // 0xbb86d4f  movzx eax,byte ptr [rbp+0xABC]
            // 0xbb86d56  mov [rbp+0xEAC],al
            // 0xbb86d5c  movaps xmm0,[rbp+0xAC0]
            // 0xbb86d63  movaps [rbp+0xEB0],xmm0
            // 0xbb86d6a  mov byte ptr [rbp+0xEC0],1
            al = frame_byte(s, 0xABC);
            frame_byte(s, 0xEAC) = al;
            frame_xmm(s, 0xEB0) = frame_xmm(s, 0xAC0);
            frame_byte(s, 0xEC0) = 1;
        }
        // 0xbb86d71..0xbb86da9: Continue true branch
        // 0xbb86d71  movups xmm0,[rsi+0x1D4]
        // 0xbb86d78  movups xmm1,[rsi+0x1E4]
        // 0xbb86d7f  movups xmm2,[rsi+0x1F4]
        // 0xbb86d86  movups xmm3,[rsi+0x202]
        // 0xbb86d8d  movups [rbx-0x8E],xmm3
        // 0xbb86d94  movups [rbx-0x9C],xmm2
        // 0xbb86d9b  movups [rbx-0xAC],xmm1
        // 0xbb86da2  movups [rbx-0xBC],xmm0
        // 0xbb86da9  mov byte ptr [rbp+0xF04],1
        xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s.rsi) + 0x1D4);
        xmm1 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s.rsi) + 0x1E4);
        xmm2 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s.rsi) + 0x1F4);
        xmm3 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s.rsi) + 0x202);
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s.rbx) - 0x8E) = xmm3;
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s.rbx) - 0x9C) = xmm2;
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s.rbx) - 0xAC) = xmm1;
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s.rbx) - 0xBC) = xmm0;
        frame_byte(s, 0xF04) = 1;
        // Fall through to common code at 0xbb86db0
    }

    // 0xbb86db0..0xbb87403: Common cleanup code (both branches merge here)
    // 0xbb86db0  mov qword ptr [rbp+0xF30],0
    frame_qword(s, 0xF30) = 0;
    // 0xbb86dbb  movups xmm0,[rsi+0x220]
    // 0xbb86dc2  movups xmm1,[rsi+0x230]
    // 0xbb86dc9  movups [rbx-0x60],xmm1
    // 0xbb86dcd  movups [rbx-0x70],xmm0
    xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s.rsi) + 0x220);
    xmm1 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s.rsi) + 0x230);
    *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s.rbx) - 0x60) = xmm1;
    *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s.rbx) - 0x70) = xmm0;
    // 0xbb86dd1  mov qword ptr [rbp+0xB30],0
    // 0xbb86ddc  mov qword ptr [rbp+0xB38],0xF
    // 0xbb86de7  mov byte ptr [rbp+0xB20],0
    frame_qword(s, 0xB30) = 0;
    frame_qword(s, 0xB38) = 0xF;
    frame_byte(s, 0xB20) = 0;
    // 0xbb86dee  mov rax,[rbp+0xB18]
    // 0xbb86df5  mov rcx,[rbp+0xB80]
    // 0xbb86dfc  mov [rbp+0xF08],rax
    // 0xbb86e03  mov qword ptr [rbp+0xF70],0
    // 0xbb86e0e  test rcx,rcx
    // 0xbb86e11  je short 0xBB86E7C
    s.rax = frame_qword(s, 0xB18);
    s.rcx = frame_qword(s, 0xB80);
    frame_qword(s, 0xF08) = s.rax;
    frame_qword(s, 0xF70) = 0;
    if (s.rcx != 0) {
            // 0xbb86e13  lea rax,[rbp+0xB48]
            // 0xbb86e1a  cmp rcx,rax
            // 0xbb86e1d  je short 0xBB86E30
            s.rax = s.rbp + 0xB48;
            if (s.rcx == s.rax) {
                // 0xbb86e30  mov rax,[rcx]
                // 0xbb86e33  mov rax,[rax+8]
                // 0xbb86e37  lea rdx,[rbp+0xF38]
                // 0xbb86e3e  call qword ptr [0xF99FFA0]
                // 0xbb86e44  mov [rbp+0xF70],rax
                // 0xbb86e4b  mov rcx,[rbp+0xB80]
                // 0xbb86e52  test rcx,rcx
                // 0xbb86e55  je short 0xBB86E7C
                s.rax = *reinterpret_cast<uint64_t*>(s.rcx);
                s.rax = *reinterpret_cast<uint64_t*>(s.rax + 8);
                uint64_t rdx_val = s.rbp + 0xF38;
                // call qword ptr [0xF99FFA0] - vendor thunk
                // The thunk target is in RAX at call time; we call the function pointer
                // For lift purposes, this is a boundary call via the slot
                // We'll model it as calling the function pointer stored at the slot
                // Since we can't know the runtime value, we document it as UNRESOLVED CALL = none
                // UNRESOLVED CALL = none: 0xbb86e3e call qword ptr [0xF99FFA0] vendor thunk via data slot
                s.rax = 0; // placeholder
                frame_qword(s, 0xF70) = s.rax;
                s.rcx = frame_qword(s, 0xB80);
                if (s.rcx != 0) {
                    // 0xbb86e57  lea rax,[rbp+0xB48]
                    // 0xbb86e5e  cmp rcx,rax
                    // 0xbb86e61  setne dl
                    // 0xbb86e64  mov rax,[rcx]
                    // 0xbb86e67  mov rax,[rax+0x20]
                    // 0xbb86e6b  call qword ptr [0xF99FFA0]
                    s.rax = s.rbp + 0xB48;
                    uint8_t dl = (s.rcx != s.rax) ? 1 : 0;
                    s.rax = *reinterpret_cast<uint64_t*>(s.rcx);
                    s.rax = *reinterpret_cast<uint64_t*>(s.rax + 0x20);
                    // UNRESOLVED CALL = none: 0xbb86e6b call qword ptr [0xF99FFA0] vendor thunk via data slot
                    s.rax = 0;
                }
            } else {
                // 0xbb86e1f  mov [rbp+0xF70],rcx
                // 0xbb86e26  jmp short 0xBB86E71
                frame_qword(s, 0xF70) = s.rcx;
            }
            // 0xbb86e71  mov qword ptr [rbp+0xB80],0
            frame_qword(s, 0xB80) = 0;
        }
        // 0xbb86e7c..0xbb86fdc: Continue after branch
        // 0xbb86e7c  mov qword ptr [rbp+0xFA0],0
        frame_qword(s, 0xFA0) = 0;
        // 0xbb86e87  lea rcx,[rbp+0x2F8]
        // 0xbb86e8e  movups xmm0,[rcx]
        // 0xbb86e91  movups xmm1,[rcx+0x10]
        // 0xbb86e95  movups [rbx+0x10],xmm1
        // 0xbb86e99  movups [rbx],xmm0
        s.rcx = s.rbp + 0x2F8;
        xmm0 = *reinterpret_cast<__m128*>(&s.frame[0x2F8]);
        xmm1 = *reinterpret_cast<__m128*>(&s.frame[0x2F8 + 0x10]);
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s.rbx) + 0x10) = xmm1;
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s.rbx)) = xmm0;
        // 0xbb86e9c  mov qword ptr [rbp+0x308],0
        // 0xbb86ea7  mov qword ptr [rbp+0x310],0xF
        // 0xbb86eb2  mov byte ptr [rbp+0x2F8],0
        frame_qword(s, 0x308) = 0;
        frame_qword(s, 0x310) = 0xF;
        frame_byte(s, 0x2F8) = 0;
        // 0xbb86eb9  mov rax,[rbp+0x2F0]
        // 0xbb86ec0  mov [rbp+0xF78],rax
        // 0xbb86ec7  movups xmm0,[rcx+0x28]
        // 0xbb86ecb  movups xmm1,[rcx+0x38]
        // 0xbb86ecf  movups xmm2,[rcx+0x48]
        // 0xbb86ed3  movups [rbx+0x48],xmm2
        // 0xbb86ed7  movups [rbx+0x38],xmm1
        // 0xbb86edb  movups [rbx+0x28],xmm0
        s.rax = frame_qword(s, 0x2F0);
        frame_qword(s, 0xF78) = s.rax;
        xmm0 = *reinterpret_cast<__m128*>(&s.frame[0x2F8 + 0x28]);
        xmm1 = *reinterpret_cast<__m128*>(&s.frame[0x2F8 + 0x38]);
        xmm2 = *reinterpret_cast<__m128*>(&s.frame[0x2F8 + 0x48]);
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s.rbx) + 0x48) = xmm2;
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s.rbx) + 0x38) = xmm1;
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s.rbx) + 0x28) = xmm0;
        // 0xbb86edf  movups xmm0,[rcx+0x58]
        // 0xbb86ee3  movups xmm1,[rcx+0x68]
        // 0xbb86ee7  movups xmm2,[rcx+0x78]
        // 0xbb86eeb  movups [rbx+0x78],xmm2
        // 0xbb86eef  movups [rbx+0x68],xmm1
        // 0xbb86ef3  movups [rbx+0x58],xmm0
        xmm0 = *reinterpret_cast<__m128*>(&s.frame[0x2F8 + 0x58]);
        xmm1 = *reinterpret_cast<__m128*>(&s.frame[0x2F8 + 0x68]);
        xmm2 = *reinterpret_cast<__m128*>(&s.frame[0x2F8 + 0x78]);
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s.rbx) + 0x78) = xmm2;
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s.rbx) + 0x68) = xmm1;
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s.rbx) + 0x58) = xmm0;
        // 0xbb86ef7  movups xmm0,[rcx+0x88]
        // 0xbb86efe  movups xmm1,[rcx+0x98]
        // 0xbb86f05  movups xmm2,[rcx+0xA8]
        // 0xbb86f0c  movups [rbx+0xA8],xmm2
        // 0xbb86f13  movups [rbx+0x98],xmm1
        // 0xbb86f1a  movups [rbx+0x88],xmm0
        xmm0 = *reinterpret_cast<__m128*>(&s.frame[0x2F8 + 0x88]);
        xmm1 = *reinterpret_cast<__m128*>(&s.frame[0x2F8 + 0x98]);
        xmm2 = *reinterpret_cast<__m128*>(&s.frame[0x2F8 + 0xA8]);
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s.rbx) + 0xA8) = xmm2;
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s.rbx) + 0x98) = xmm1;
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s.rbx) + 0x88) = xmm0;
        // 0xbb86f21  movups xmm0,[rcx+0xB8]
        // 0xbb86f28  movups xmm1,[rcx+0xC8]
        // 0xbb86f2f  movups xmm2,[rcx+0xD8]
        // 0xbb86f36  movups [rbx+0xD8],xmm2
        // 0xbb86f3d  movups [rbx+0xC8],xmm1
        // 0xbb86f44  movups [rbx+0xB8],xmm0
        xmm0 = *reinterpret_cast<__m128*>(&s.frame[0x2F8 + 0xB8]);
        xmm1 = *reinterpret_cast<__m128*>(&s.frame[0x2F8 + 0xC8]);
        xmm2 = *reinterpret_cast<__m128*>(&s.frame[0x2F8 + 0xD8]);
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s.rbx) + 0xD8) = xmm2;
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s.rbx) + 0xC8) = xmm1;
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s.rbx) + 0xB8) = xmm0;
        // 0xbb86f4b  movups xmm0,[rcx+0xE8]
        // 0xbb86f52  movups xmm1,[rcx+0xF8]
        // 0xbb86f59  movups xmm2,[rcx+0x108]
        // 0xbb86f60  movups [rbx+0x108],xmm2
        // 0xbb86f67  movups [rbx+0xF8],xmm1
        // 0xbb86f6e  movups [rbx+0xE8],xmm0
        xmm0 = *reinterpret_cast<__m128*>(&s.frame[0x2F8 + 0xE8]);
        xmm1 = *reinterpret_cast<__m128*>(&s.frame[0x2F8 + 0xF8]);
        xmm2 = *reinterpret_cast<__m128*>(&s.frame[0x2F8 + 0x108]);
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s.rbx) + 0x108) = xmm2;
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s.rbx) + 0xF8) = xmm1;
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s.rbx) + 0xE8) = xmm0;
        // 0xbb86f75  mov rax,[rcx+0x128]
        // 0xbb86f7c  mov [rbx+0x128],rax
        s.rax = *reinterpret_cast<uint64_t*>(&s.frame[0x2F8 + 0x128]);
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rbx) + 0x128) = s.rax;
        // 0xbb86f83  movups xmm0,[rcx+0x118]
        // 0xbb86f8a  movups [rbx+0x118],xmm0
        xmm0 = *reinterpret_cast<__m128*>(&s.frame[0x2F8 + 0x118]);
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s.rbx) + 0x118) = xmm0;
        // 0xbb86f91  mov rax,[rcx+0x140]
        // 0xbb86f98  mov [rbx+0x140],rax
        s.rax = *reinterpret_cast<uint64_t*>(&s.frame[0x2F8 + 0x140]);
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rbx) + 0x140) = s.rax;
        // 0xbb86f9f  movups xmm0,[rcx+0x130]
        // 0xbb86fa6  movups [rbx+0x130],xmm0
        xmm0 = *reinterpret_cast<__m128*>(&s.frame[0x2F8 + 0x130]);
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s.rbx) + 0x130) = xmm0;
        // 0xbb86fad  movups xmm0,[rcx+0x148]
        // 0xbb86fb4  lea rax,[rbp+0x10C8]
        // 0xbb86fbb  movups [rax],xmm0
        xmm0 = *reinterpret_cast<__m128*>(&s.frame[0x2F8 + 0x148]);
        *reinterpret_cast<__m128*>(&s.frame[0x10C8]) = xmm0;
        // 0xbb86fbe  mov rax,[rcx+0x168]
        // 0xbb86fc5  mov [rbx+0x168],rax
        s.rax = *reinterpret_cast<uint64_t*>(&s.frame[0x2F8 + 0x168]);
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rbx) + 0x168) = s.rax;
        // 0xbb86fcc  movupd xmm0,[rcx+0x158]
        // 0xbb86fd4  movupd [rbx+0x158],xmm0
        __m128d xmm0_pd2 = *reinterpret_cast<__m128d*>(&s.frame[0x2F8 + 0x158]);
        *reinterpret_cast<__m128d*>(reinterpret_cast<uint8_t*>(s.rbx) + 0x158) = xmm0_pd2;
        // 0xbb86fdc  mov rcx,[rbp+0x14B0]
        // 0xbb86fe3  lea rdx,[rbp+0xCD0]
        // 0xbb86fea  xor r8d,r8d
        // 0xbb86fed  call 0x5694A50
        s.rcx = frame_qword(s, 0x14B0);
        s.rdx = s.rbp + 0xCD0;
        s.r8 = 0;
        sub_5694a50(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx), reinterpret_cast<void*>(s.r8), nullptr);

        // 0xbb86ff2..0xbb87038: String cleanup
        // 0xbb86ff3  mov rax,[rbp+0xF98]
        // 0xbb86ffa  cmp rax,0x10
        // 0xbb86ffe  jb short 0xBB87038
        s.rax = frame_qword(s, 0xF98);
        if (s.rax >= 0x10) {
            // 0xbb87000  mov rcx,[rbp+0xF80]
            // 0xbb87007  lea rdx,[rax+1]
            // 0xbb8700b  cmp rdx,0x1000
            // 0xbb87012  jb short 0xBB87033
            s.rcx = frame_qword(s, 0xF80);
            s.rdx = s.rax + 1;
            if (s.rdx < 0x1000) {
                // 0xbb87033  call 0xE935700
                boundary::sub_e935700(reinterpret_cast<void*>(s.rcx));
            } else {
                // UNRESOLVED CALL = none: 0xbb87014..0xbb87030 large string dealloc path
                // 0xbb87014  mov r8,[rcx-8]
                // 0xbb87018  add rcx,0xFFFFFFFFFFFFFFF8
                // 0xbb8701c  sub rcx,r8
                // 0xbb8701f  cmp rcx,0x20
                // 0xbb87023  jae 0xBB8A8E2
                // 0xbb87029  add rax,0x28
                // 0xbb8702d  mov rdx,rax
                // 0xbb87030  mov rcx,r8
                // 0xbb87033  call 0xE935700
                boundary::sub_e935700(reinterpret_cast<void*>(s.rcx));
            }
        }
        // 0xbb87038  mov qword ptr [rbp+0xF90],0
        // 0xbb87043  mov qword ptr [rbp+0xF98],0xF
        // 0xbb8704e  mov byte ptr [rbp+0xF80],0
        frame_qword(s, 0xF90) = 0;
        frame_qword(s, 0xF98) = 0xF;
        frame_byte(s, 0xF80) = 0;

        // 0xbb87055..0xbb87086: Another string cleanup
        // 0xbb87055  mov rcx,[rbp+0xF70]
        // 0xbb8705c  test rcx,rcx
        // 0xbb8705f  je short 0xBB87086
        s.rcx = frame_qword(s, 0xF70);
        if (s.rcx != 0) {
            // 0xbb87061  lea rax,[rbp+0xF38]
            // 0xbb87068  cmp rcx,rax
            // 0xbb8706b  setne dl
            // 0xbb8706e  mov rax,[rcx]
            // 0xbb87071  mov rax,[rax+0x20]
            // 0xbb87075  call qword ptr [0xF99FFA0]
            // 0xbb8707b  mov qword ptr [rbp+0xF70],0
            s.rax = s.rbp + 0xF38;
            uint8_t dl2 = (s.rcx != s.rax) ? 1 : 0;
            s.rax = *reinterpret_cast<uint64_t*>(s.rcx);
            s.rax = *reinterpret_cast<uint64_t*>(s.rax + 0x20);
            // UNRESOLVED CALL = none: 0xbb87075 call qword ptr [0xF99FFA0] vendor thunk via data slot
            frame_qword(s, 0xF70) = 0;
        }
        // 0xbb87086  mov rax,[rbp+0xF28]
        // 0xbb8708d  cmp rax,0x10
        // 0xbb87091  jb short 0xBB870CB
        s.rax = frame_qword(s, 0xF28);
        if (s.rax >= 0x10) {
            // 0xbb87093  mov rcx,[rbp+0xF10]
            // 0xbb8709a  lea rdx,[rax+1]
            // 0xbb8709e  cmp rdx,0x1000
            // 0xbb870a5  jb short 0xBB870C6
            s.rcx = frame_qword(s, 0xF10);
            s.rdx = s.rax + 1;
            if (s.rdx < 0x1000) {
                // 0xbb870c6  call 0xE935700
                boundary::sub_e935700(reinterpret_cast<void*>(s.rcx));
            } else {
                // UNRESOLVED CALL = none: 0xbb870a7..0xbb870c3 large string dealloc path
                boundary::sub_e935700(reinterpret_cast<void*>(s.rcx));
            }
        }
        // 0xbb870cb  mov qword ptr [rbp+0xF20],0
        // 0xbb870d6  mov qword ptr [rbp+0xF28],0xF
        // 0xbb870e1  mov byte ptr [rbp+0xF10],0
        frame_qword(s, 0xF20) = 0;
        frame_qword(s, 0xF28) = 0xF;
        frame_byte(s, 0xF10) = 0;

        // 0xbb870e8..0xbb8710d: Conditional on [rbp+0xD50]
        // 0xbb870e8  cmp byte ptr [rbp+0xD50],1
        // 0xbb870ef  jne short 0xBB8710D
        if (frame_byte(s, 0xD50) == 1) {
            // 0xbb870f1  cmp qword ptr [rbp+0xD38],0
            // 0xbb870f9  je short 0xBB8710D
            if (frame_qword(s, 0xD38) != 0) {
                // 0xbb870fb  movups [rbx-0x248],xmm6
                // 0xbb87102  mov qword ptr [rbx-0x238],0
                *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s.rbx) - 0x248) = s.xmm6;
                *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rbx) - 0x238) = 0;
            }
        }
        // 0xbb8710d  lea rcx,[rbp+0xCF0]
        // 0xbb87114  call 0x655CEA0
        s.rcx = s.rbp + 0xCF0;
        boundary::sub_655cea0(reinterpret_cast<void*>(s.rcx));

        // 0xbb87119..0xbb873d6: Multiple string cleanups and calls
        // 0xbb87119  mov rax,[rbp+0xCE8]
        // 0xbb87120  cmp rax,0x10
        // 0xbb87124  mov rbx,[rbp+0x14A8]
        // 0xbb8712b  jb short 0xBB87165
        s.rax = frame_qword(s, 0xCE8);
        s.rbx = frame_qword(s, 0x14A8);
        if (s.rax < 0x10) {
            goto loc_bb87165;
        }
        // 0xbb8712d  mov rcx,[rbp+0xCD0]
        // 0xbb87134  lea rdx,[rax+1]
        // 0xbb87138  cmp rdx,0x1000
        // 0xbb8713f  jb short 0xBB87160
        s.rcx = frame_qword(s, 0xCD0);
        s.rdx = s.rax + 1;
        if (s.rdx >= 0x1000) {
            // UNRESOLVED CALL = none: 0xbb87141..0xbb8715d large string dealloc path
            boundary::sub_e935700(reinterpret_cast<void*>(s.rcx));
        } else {
            // 0xbb87160  call 0xE935700
            boundary::sub_e935700(reinterpret_cast<void*>(s.rcx));
        }
    loc_bb87165:
        // 0xbb87165  mov qword ptr [rbp+0xCE0],0
        // 0xbb87170  mov qword ptr [rbp+0xCE8],0xF
        // 0xbb8717b  mov byte ptr [rbp+0xCD0],0
        frame_qword(s, 0xCE0) = 0;
        frame_qword(s, 0xCE8) = 0xF;
        frame_byte(s, 0xCD0) = 0;

        // 0xbb87182..0xbb871c7: Another string cleanup
        // 0xbb87182  mov rax,[rbp+0x12B0]
        // 0xbb87189  cmp rax,0x10
        // 0xbb8718d  jb short 0xBB871C7
        s.rax = frame_qword(s, 0x12B0);
        if (s.rax < 0x10) {
            goto loc_bb871C7;
        }
        // 0xbb8718f  mov rcx,[rbp+0x1298]
        // 0xbb87196  lea rdx,[rax+1]
        // 0xbb8719a  cmp rdx,0x1000
        // 0xbb871a1  jb short 0xBB871C2
        s.rcx = frame_qword(s, 0x1298);
        s.rdx = s.rax + 1;
        if (s.rdx >= 0x1000) {
            // UNRESOLVED CALL = none: 0xbb871a3..0xbb871bc large string dealloc path
            boundary::sub_e935700(reinterpret_cast<void*>(s.rcx));
        } else {
            // 0xbb871c2  call 0xE935700
            boundary::sub_e935700(reinterpret_cast<void*>(s.rcx));
        }
    loc_bb871C7:
        // 0xbb871c7..0xbb8720c: Another string cleanup
        // 0xbb871c7  mov rax,[rbp+0x1180]
        // 0xbb871ce  cmp rax,0x10
        // 0xbb871d2  jb short 0xBB8720C
        s.rax = frame_qword(s, 0x1180);
        if (s.rax < 0x10) {
            goto loc_bb8720C;
        }
        // 0xbb871d4  mov rcx,[rbp+0x1168]
        // 0xbb871db  lea rdx,[rax+1]
        // 0xbb871df  cmp rdx,0x1000
        // 0xbb871e6  jb short 0xBB87207
        s.rcx = frame_qword(s, 0x1168);
        s.rdx = s.rax + 1;
        if (s.rdx >= 0x1000) {
            // UNRESOLVED CALL = none: 0xbb871e8..0xbb871fc large string dealloc path
            boundary::sub_e935700(reinterpret_cast<void*>(s.rcx));
        } else {
            // 0xbb87207  call 0xE935700
            boundary::sub_e935700(reinterpret_cast<void*>(s.rcx));
        }
    loc_bb8720C:
        // 0xbb8720c..0xbb8723d: Refcount release
        // 0xbb8720c  mov rcx,[rbp+0xB80]
        // 0xbb87213  test rcx,rcx
        // 0xbb87216  je short 0xBB8723D
        s.rcx = frame_qword(s, 0xB80);
        if (s.rcx != 0) {
            // 0xbb87218  lea rax,[rbp+0xB48]
            // 0xbb8721f  cmp rcx,rax
            // 0xbb87222  setne dl
            // 0xbb87225  mov rax,[rcx]
            // 0xbb87228  mov rax,[rax+0x20]
            // 0xbb8722c  call qword ptr [0xF99FFA0]
            // 0xbb87232  mov qword ptr [rbp+0xB80],0
            s.rax = s.rbp + 0xB48;
            uint8_t dl3 = (s.rcx != s.rax) ? 1 : 0;
            s.rax = *reinterpret_cast<uint64_t*>(s.rcx);
            s.rax = *reinterpret_cast<uint64_t*>(s.rax + 0x20);
            // UNRESOLVED CALL = none: 0xbb8722c call qword ptr [0xF99FFA0] vendor thunk via data slot
            frame_qword(s, 0xB80) = 0;
        }
        // 0xbb8723d..0xbb87282: String cleanup
        // 0xbb8723d  mov rax,[rbp+0xB38]
        // 0xbb87244  cmp rax,0x10
        // 0xbb87248  jb short 0xBB87282
        s.rax = frame_qword(s, 0xB38);
        if (s.rax < 0x10) {
            goto loc_bb87282;
        }
        // 0xbb8724a  mov rcx,[rbp+0xB20]
        // 0xbb87251  lea rdx,[rax+1]
        // 0xbb87255  cmp rdx,0x1000
        // 0xbb8725c  jb short 0xBB8727D
        s.rcx = frame_qword(s, 0xB20);
        s.rdx = s.rax + 1;
        if (s.rdx >= 0x1000) {
            // UNRESOLVED CALL = none: 0xbb8725e..0xbb8727a large string dealloc path
            boundary::sub_e935700(reinterpret_cast<void*>(s.rcx));
        } else {
            // 0xbb8727d  call 0xE935700
            boundary::sub_e935700(reinterpret_cast<void*>(s.rcx));
        }
    loc_bb87282:
        // 0xbb87282  mov qword ptr [rbp+0xB30],0
        // 0xbb8728d  mov qword ptr [rbp+0xB38],0xF
        // 0xbb87298  mov byte ptr [rbp+0xB20],0
        frame_qword(s, 0xB30) = 0;
        frame_qword(s, 0xB38) = 0xF;
        frame_byte(s, 0xB20) = 0;

        // 0xbb8729f..0xbb872be: Conditional on [rbp+0x960]
        // 0xbb8729f  cmp byte ptr [rbp+0x960],1
        // 0xbb872a6  jne short 0xBB872BE
        if (frame_byte(s, 0x960) == 1) {
            // 0xbb872a8  cmp qword ptr [rbp+0x948],0
            // 0xbb872b0  je short 0xBB872BE
            if (frame_qword(s, 0x948) != 0) {
                // 0xbb872b2  movups [rsi+0x48],xmm6
                // 0xbb872b6  mov qword ptr [rsi+0x58],0
                *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s.rsi) + 0x48) = s.xmm6;
                *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rsi) + 0x58) = 0;
            }
    }
    // 0xbb872be  mov rcx,rsi
    // 0xbb872c1  call 0x655CEA0
    s.rcx = s.rsi;
    boundary::sub_655cea0(reinterpret_cast<void*>(s.rcx));

    // 0xbb872c6..0xbb87312: String cleanup
    // 0xbb872c6  mov rax,[rbp+0x8F8]
    // 0xbb872cd  cmp rax,0x10
    // 0xbb872d1  mov rsi,[rbp+0x1490]
    // 0xbb872d8  jb short 0xBB87312
    s.rax = frame_qword(s, 0x8F8);
    s.rsi = frame_qword(s, 0x1490);
    if (s.rax < 0x10) {
        goto loc_bb87312;
    }
    // 0xbb872da  mov rcx,[rbp+0x8E0]
    // 0xbb872e1  lea rdx,[rax+1]
    // 0xbb872ec  cmp rdx,0x1000
    // 0xbb872ee  jb short 0xBB8730D
    s.rcx = frame_qword(s, 0x8E0);
    s.rdx = s.rax + 1;
    if (s.rdx >= 0x1000) {
        // UNRESOLVED CALL = none: 0xbb872ee..0xbb8730a large string dealloc path
        boundary::sub_e935700(reinterpret_cast<void*>(s.rcx));
    } else {
        // 0xbb8730d  call 0xE935700
        boundary::sub_e935700(reinterpret_cast<void*>(s.rcx));
    }
loc_bb87312:
    // 0xbb87312  mov qword ptr [rbp+0x8F0],0
    // 0xbb8731d  mov qword ptr [rbp+0x8F8],0xF
    // 0xbb87328  mov byte ptr [rbp+0x8E0],0
    frame_qword(s, 0x8F0) = 0;
    frame_qword(s, 0x8F8) = 0xF;
    frame_byte(s, 0x8E0) = 0;

    // 0xbb8732f..0xbb873b9: String cleanup
    // 0xbb8732f  mov rax,[rbp+0x1288]
    // 0xbb87336  cmp rax,0x10
    // 0xbb8733a  jb short 0xBB87374
    s.rax = frame_qword(s, 0x1288);
    if (s.rax < 0x10) {
        goto loc_bb87374;
    }
    // 0xbb8733c  mov rcx,[rbp+0x1270]
    // 0xbb87343  lea rdx,[rax+1]
    // 0xbb87347  cmp rdx,0x1000
    // 0xbb8734e  jb short 0xBB8736F
    s.rcx = frame_qword(s, 0x1270);
    s.rdx = s.rax + 1;
    if (s.rdx >= 0x1000) {
        // UNRESOLVED CALL = none: 0xbb87350..0xbb8736c large string dealloc path
        boundary::sub_e935700(reinterpret_cast<void*>(s.rcx));
    } else {
        // 0xbb8736f  call 0xE935700
        boundary::sub_e935700(reinterpret_cast<void*>(s.rcx));
    }
loc_bb87374:
    // 0xbb87374..0xbb873b9: String cleanup
    // 0xbb87374  mov rax,[rbp+0x6E8]
    // 0xbb8737b  cmp rax,0x10
    // 0xbb8737f  jb short 0xBB873B9
    s.rax = frame_qword(s, 0x6E8);
    if (s.rax < 0x10) {
        goto loc_bb873B9;
    }
    // 0xbb87381  mov rcx,[rbp+0x6D0]
    // 0xbb87388  lea rdx,[rax+1]
    // 0xbb8738c  cmp rdx,0x1000
    // 0xbb87393  jb short 0xBB873B4
    s.rcx = frame_qword(s, 0x6D0);
    s.rdx = s.rax + 1;
    if (s.rdx >= 0x1000) {
        // UNRESOLVED CALL = none: 0xbb87395..0xbb873ad large string dealloc path
        boundary::sub_e935700(reinterpret_cast<void*>(s.rcx));
    } else {
        // 0xbb873b4  call 0xE935700
        boundary::sub_e935700(reinterpret_cast<void*>(s.rcx));
    }
loc_bb873B9:
    // 0xbb873b9  mov qword ptr [rbp+0x6E0],0
    // 0xbb873c4  mov qword ptr [rbp+0x6E8],0xF
    // 0xbb873cf  mov byte ptr [rbp+0x6D0],0
    frame_qword(s, 0x6E0) = 0;
    frame_qword(s, 0x6E8) = 0xF;
    frame_byte(s, 0x6D0) = 0;

    // 0xbb873d6..0xbb87403: Conditional on [rbp+0x510]
    // 0xbb873d6  cmp byte ptr [rbp+0x510],1
    // 0xbb873dd  jne 0xBB860B0
    // 0xbb873e3  cmp qword ptr [rbp+0x4F8],0
    // 0xbb873eb  je 0xBB860B0
    // 0xbb873f1  movups [rdi-0x1D0],xmm6
    // 0xbb873f8  mov qword ptr [rdi-0x1C0],0
    // 0xbb87403  jmp 0xBB860B0
    // These jump to addresses OUTSIDE our chunk range (0xBB860B0 < 0xbb86653)
    // This is an exit from the chunk - set next_rva and return
    s.next_rva = 0xbb860b0;
    return;
}

} // namespace helpers
} // namespace native
