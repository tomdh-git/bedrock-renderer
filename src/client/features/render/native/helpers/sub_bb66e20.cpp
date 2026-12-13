// LIFT 0xbb66e20 size 0xbed 1.26.62.01 sub_bb66e20

#include "client/features/render/native/helpers/sub_bb66e20.h"
#include "client/features/render/native/helpers/sub_5667860.h"
#include "client/features/render/native/helpers/sub_56c04d0.h"
#include "client/features/render/native/helpers/sub_56c0280.h"
#include "client/features/render/native/passes/sub_567e430.h"
#include "client/features/render/native/bgfx/sub_bc5e1f0.h"
#include <cstring>
#include <intrin.h>

namespace native::helpers {

// Boundary wrappers
namespace {
    native::Boundary<void> gSub75b60{"sub_75b60"};
    native::Boundary<void, void*> gSub9bc830{"sub_9bc830"};
    native::Boundary<void, void*> gSub655cea0{"sub_655cea0"};
    native::Boundary<void, void*, void*, void*> gSubBc02820{"sub_bc02820"};
    native::Boundary<void, void*, void*, uint64_t> gSubEec6de0{"sub_eec6de0"};
    native::Boundary<void*, void*, uint64_t> gSubE935700{"sub_e935700"};
}

// Verbatim instruction quotes for liftcheck verification.
#if 0
0xbb66e20  push rbp
0xbb66e21  push r15
0xbb66e23  push r14
0xbb66e25  push r13
0xbb66e27  push r12
0xbb66e29  push rsi
0xbb66e2a  push rdi
0xbb66e2b  push rbx
0xbb66e2c  sub rsp,0x488
0xbb66e33  lea rbp,[rsp+0x80]
0xbb66e3b  movaps [rbp+0x3F0],xmm15
0xbb66e43  movaps [rbp+0x3E0],xmm14
0xbb66e4b  movaps [rbp+0x3D0],xmm13
0xbb66e53  movaps [rbp+0x3C0],xmm12
0xbb66e5b  movaps [rbp+0x3B0],xmm11
0xbb66e63  movaps [rbp+0x3A0],xmm10
0xbb66e6b  movaps [rbp+0x390],xmm9
0xbb66e73  movaps [rbp+0x380],xmm8
0xbb66e7b  movaps [rbp+0x370],xmm7
0xbb66e82  movaps [rbp+0x360],xmm6
0xbb66e89  mov qword ptr [rbp+0x358],0xFFFFFFFFFFFFFFFE
0xbb66e94  mov rsi,r9
0xbb66e97  mov [rbp+0x300],r8
0xbb66e9e  mov rbx,rdx
0xbb66ea1  mov rdi,rcx
0xbb66ea4  mov rax,[rbp+0x478]
0xbb66eab  xorps xmm0,xmm0
0xbb66eae  movaps [rbp+0x310],xmm0
0xbb66eb5  mov qword ptr [rbp+0x320],0
0xbb66ec0  movaps [rbp+0x330],xmm0
0xbb66ec7  mov qword ptr [rbp+0x340],0
0xbb66ed2  lea r14,[rbp+0x2B8]
0xbb66ed9  xor ecx,ecx
0xbb66edb  mov [rbp+0x308],rdi
0xbb66ee2  mov [rbp+0x2F0],rdx
0xbb66ee9  mov [rbp+0x2F8],r9
0xbb66ef0  jmp short 0xBB66F45
0xbb66f00  lea rcx,[rbp+0x330]
0xbb66f07  lea r8,[rbp-0x58]
0xbb66f0b  call 0xBC02820
0xbb66f10  nop
0xbb66f11  mov rdi,[rbp+0x308]
0xbb66f18  lea r14,[rbp+0x2B8]
0xbb66f1f  lea rcx,[rbp-0x58]
0xbb66f23  call 0x567E430
0xbb66f28  lea rcx,[rbp+0x2B0]
0xbb66f2f  call 0x655CEA0
0xbb66f34  mov rcx,[rbp+0x238]
0xbb66f3b  inc rcx
0xbb66f3e  mov rax,[rbp+0x478]
0xbb66f45  cmp rcx,[rsi]
0xbb66f48  jae 0xBB676DC
0xbb66f4e  imul rdi,rcx,0x170
0xbb66f55  xorps xmm0,xmm0
0xbb66f58  movaps [rbp+0x240],xmm0
0xbb66f5f  xorps xmm0,xmm0
0xbb66f62  movss [rbp+0x354],xmm0
0xbb66f6a  cmp byte ptr [rax+0x10],1
0xbb66f6e  jne 0xBB67050
0xbb66f74  movss xmm2,[0xEEC8060]
0xbb66f7c  movaps [rbp+0x250],xmm2
0xbb66f83  movsd xmm1,[0xEFD32F0]
0xbb66f8b  movaps [rbp+0x260],xmm1
0xbb66f92  movaps xmm8,[0xF092AF0]
0xbb66f9a  movaps [rbp+0x270],xmm8
0xbb66fa2  movaps xmm6,[0xF0922E0]
0xbb66fa9  movaps [rbp+0x280],xmm6
0xbb66fb0  movaps [rbp+0x290],xmm2
0xbb66fb7  movaps [rbp+0x2A0],xmm1
0xbb66fbe  cmp rcx,[rax]
0xbb66fc1  jae 0xBB6709A
0xbb66fc7  mov rax,[rax+8]
0xbb66fcb  movups xmm0,[rax+rdi+0x58]
0xbb66fd0  movaps [rbp+0x250],xmm0
0xbb66fd7  movups xmm0,[rax+rdi+0x68]
0xbb66fdc  movaps [rbp+0x260],xmm0
0xbb66fe3  movups xmm0,[rax+rdi+0x78]
0xbb66fe8  movaps [rbp+0x270],xmm0
0xbb66fef  movups xmm0,[rax+rdi+0x88]
0xbb66ff7  movaps [rbp+0x280],xmm0
0xbb66ffe  movups xmm0,[rax+rdi+0x18]
0xbb67003  movaps [rbp+0x290],xmm0
0xbb6700a  movups xmm0,[rax+rdi+0x28]
0xbb6700f  movaps [rbp+0x2A0],xmm0
0xbb67016  movups xmm8,[rax+rdi+0x38]
0xbb6701c  movups xmm6,[rax+rdi+0x48]
0xbb67021  mov rax,[rbp+0x480]
0xbb67028  movsd xmm0,[rax]
0xbb6702c  movaps [rbp+0x240],xmm0
0xbb67033  movss xmm0,[rax+8]
0xbb67038  movss [rbp+0x354],xmm0
0xbb67040  jmp short 0xBB6709A
0xbb67050  movss xmm2,[0xEEC8060]
0xbb67058  movaps [rbp+0x250],xmm2
0xbb6705f  movsd xmm1,[0xEFD32F0]
0xbb67067  movaps [rbp+0x260],xmm1
0xbb6706e  movaps xmm8,[0xF092AF0]
0xbb67076  movaps [rbp+0x270],xmm8
0xbb6707e  movaps xmm6,[0xF0922E0]
0xbb67085  movaps [rbp+0x280],xmm6
0xbb6708c  movaps [rbp+0x290],xmm2
0xbb67093  movaps [rbp+0x2A0],xmm1
0xbb6709a  add rdi,[rsi+8]
0xbb6709e  mov r13,[rdi+8]
0xbb670a2  mov rax,[rdi+0x10]
0xbb670a6  mov [rbp+0x2E8],rax
0xbb670ad  movups xmm11,[rdi+0x48]
0xbb670b2  movups xmm12,[rdi+0x38]
0xbb670b7  movups xmm13,[rdi+0x28]
0xbb670bc  movups xmm14,[rdi+0x18]
0xbb670c1  movups xmm15,[rdi+0x88]
0xbb670c9  movups xmm7,[rdi+0x78]
0xbb670cd  movups xmm10,[rdi+0x68]
0xbb670d2  movups xmm9,[rdi+0x58]
0xbb670d7  cmp byte ptr [rdi+0x168],1
0xbb670de  mov [rbp+0x238],rcx
0xbb670e5  jne short 0xBB67120
0xbb670e7  lea rax,[rdi+0x130]
0xbb670ee  mov rcx,[rdi+0x130]
0xbb670f5  mov [rbp+0x2B0],rcx
0xbb670fc  xorps xmm0,xmm0
0xbb670ff  movups [r14],xmm0
0xbb67103  mov rcx,[rdi+0x140]
0xbb6710a  test rcx,rcx
0xbb6710d  je short 0xBB6714A
0xbb6710f  lock inc dword ptr [rcx+8]
0xbb67113  mov rcx,[rdi+0x140]
0xbb6711a  jmp short 0xBB6714C
0xbb67120  mov rax,[rbx]
0xbb67123  mov [rbp+0x2B0],rax
0xbb6712a  xorps xmm0,xmm0
0xbb6712d  movups [r14],xmm0
0xbb67131  mov rax,[rbx+0x10]
0xbb67135  test rax,rax
0xbb67138  je short 0xBB67147
0xbb6713a  lock inc dword ptr [rax+8]
0xbb6713e  mov rcx,[rbx+0x10]
0xbb67142  mov rax,rbx
0xbb67145  jmp short 0xBB6714C
0xbb67147  mov rax,rbx
0xbb6714a  xor ecx,ecx
0xbb6714c  mov rax,[rax+8]
0xbb67150  mov [rbp+0x2B8],rax
0xbb67157  mov [rbp+0x2C0],rcx
0xbb6715e  movups [r14+0x10],xmm0
0xbb67163  mov qword ptr [r14+0x20],0
0xbb6716b  mov byte ptr [rbp+0x2E0],1
0xbb67172  cmp byte ptr [rdi+0x168],1
0xbb67179  jne short 0xBB6718B
0xbb6717b  lea rcx,[rbp+0x2B0]
0xbb67182  mov rdx,rbx
0xbb67185  call 0xBC5E1F0
0xbb6718a  nop
0xbb6718b  lea rcx,[rbp-0x58]
0xbb6718f  mov rdx,rdi
0xbb67192  call 0x5667860
0xbb67197  nop
0xbb67198  movups [rbp+0xC0],xmm9
0xbb671a0  movups [rbp+0xD0],xmm10
0xbb671a8  movups [rbp+0xE0],xmm7
0xbb671af  movups [rbp+0xF0],xmm15
0xbb671b7  movups [rbp+0x100],xmm14
0xbb671bf  movups [rbp+0x110],xmm13
0xbb671c7  movups [rbp+0x120],xmm12
0xbb671cf  movups [rbp+0x130],xmm11
0xbb671d7  mov [rbp+0x140],r13
0xbb671de  mov rax,[rbp+0x2E8]
0xbb671e5  mov [rbp+0x148],rax
0xbb671ec  mov dword ptr [rbp+0x150],1
0xbb671f6  movaps xmm0,[rbp+0x250]
0xbb671fd  movups [rbp+0x154],xmm0
0xbb67204  movaps xmm0,[rbp+0x260]
0xbb6720b  movups [rbp+0x164],xmm0
0xbb67212  movaps xmm0,[rbp+0x270]
0xbb67219  movups [rbp+0x174],xmm0
0xbb67220  movaps xmm0,[rbp+0x280]
0xbb67227  movups [rbp+0x184],xmm0
0xbb6722e  movaps xmm0,[rbp+0x290]
0xbb67235  movups [rbp+0x194],xmm0
0xbb6723c  movaps xmm0,[rbp+0x2A0]
0xbb67243  movups [rbp+0x1A4],xmm0
0xbb6724a  movups [rbp+0x1B4],xmm8
0xbb67252  movups [rbp+0x1C4],xmm6
0xbb67259  movaps xmm0,[rbp+0x240]
0xbb67260  movlps [rbp+0x1D4],xmm0
0xbb67267  movss xmm0,[rbp+0x354]
0xbb6726f  movss [rbp+0x1DC],xmm0
0xbb67277  mov dword ptr [rbp+0x1E0],0
0xbb67281  xorps xmm0,xmm0
0xbb67284  lea rax,[rbp+0x1E8]
0xbb6728b  movups [rax],xmm0
0xbb6728e  mov qword ptr [rax+0x10],0
0xbb67296  mov rsi,[rdi+0x120]
0xbb6729d  mov rcx,[rdi+0x118]
0xbb672a4  mov rax,rsi
0xbb672a7  sub rax,rcx
0xbb672aa  sub rsi,rcx
0xbb672ad  je 0xBB67369
0xbb672b3  sar rax,1
0xbb672b6  js 0xBB679E7
0xbb672bc  cmp rax,0x800
0xbb672c2  jb short 0xBB67300
0xbb672c4  lea r12,[rsi+0x27]
0xbb672c8  mov rcx,[0x1233E1A8]
0xbb672cf  mov rax,[rcx]
0xbb672d2  mov rax,[rax+8]
0xbb672d6  mov rdx,r12
0xbb672d9  call qword ptr [0xF99FFA0]
0xbb672df  nop
0xbb672e0  mov rbx,rax
0xbb672e3  test rax,rax
0xbb672e6  je 0xBB676A0
0xbb672ec  mov rax,rbx
0xbb672ef  add rbx,0x27
0xbb672f3  and rbx,0xFFFFFFFFFFFFFFE0
0xbb672f7  mov [rbx-8],rax
0xbb672fb  jmp short 0xBB67324
0xbb67300  mov rcx,[0x1233E1A8]
0xbb67307  mov rax,[rcx]
0xbb6730a  mov rax,[rax+8]
0xbb6730e  mov rdx,rsi
0xbb67311  call qword ptr [0xF99FFA0]
0xbb67317  nop
0xbb67318  mov rbx,rax
0xbb6731b  test rax,rax
0xbb6731e  je 0xBB676AE
0xbb67324  mov [rbp+0x1E8],rbx
0xbb6732b  mov [rbp+0x1F0],rbx
0xbb67332  add rsi,rbx
0xbb67335  mov [rbp+0x1F8],rsi
0xbb6733c  mov rdx,[rdi+0x118]
0xbb67343  mov rsi,[rdi+0x120]
0xbb6734a  sub rsi,rdx
0xbb6734d  mov rcx,rbx
0xbb67350  mov r8,rsi
0xbb67353  call 0xEEC6DE0
0xbb67358  add rsi,rbx
0xbb6735b  mov [rbp+0x1F0],rsi
0xbb67362  mov rbx,[rbp+0x2F0]
0xbb67369  mov rax,[rbp+0x2B0]
0xbb67370  mov [rbp+0x200],rax
0xbb67377  xorps xmm0,xmm0
0xbb6737a  lea rax,[rbp+0x1E8]
0xbb67381  movups [rax+0x20],xmm0
0xbb67385  mov rax,[rbp+0x2C0]
0xbb6738c  test rax,rax
0xbb6738f  je short 0xBB673A0
0xbb67391  lock inc dword ptr [rax+8]
0xbb67395  mov r15,[rbp+0x2C0]
0xbb6739c  jmp short 0xBB673A3
0xbb673a0  xor r15d,r15d
0xbb673a3  mov r14,[rbp+0x2B8]
0xbb673aa  mov [rbp+0x208],r14
0xbb673b1  mov [rbp+0x210],r15
0xbb673b8  lea rax,[rbp+0x1E8]
0xbb673bf  movups [rax+0x30],xmm0
0xbb673c3  mov qword ptr [rax+0x40],0
0xbb673cb  mov byte ptr [rbp+0x230],1
0xbb673d2  mov rdx,[rbp+0x318]
0xbb673d9  cmp rdx,[rbp+0x320]
0xbb673e0  je short 0xBB67400
0xbb673e2  mov rcx,rdx
0xbb673e5  lea rdx,[rbp-0x58]
0xbb673e9  call 0x56C04D0
0xbb673ee  nop
0xbb673ef  add qword ptr [rbp+0x318],0x290
0xbb673fa  jmp short 0xBB67411
0xbb67400  lea rcx,[rbp+0x310]
0xbb67407  lea r8,[rbp-0x58]
0xbb6740b  call 0xBC02820
0xbb67410  nop
0xbb67411  lea rsi,[rbp-0x58]
0xbb67415  mov rcx,rsi
0xbb67418  call 0x567E430
0xbb6741d  nop
0xbb6741e  mov rcx,rsi
0xbb67421  mov rdx,rdi
0xbb67424  call 0x5667860
0xbb67429  nop
0xbb6742a  movups [rbp+0xC0],xmm9
0xbb67432  movups [rbp+0xD0],xmm10
0xbb6743a  movups [rbp+0xE0],xmm7
0xbb67441  movups [rbp+0xF0],xmm15
0xbb67449  movups [rbp+0x100],xmm14
0xbb67451  movups [rbp+0x110],xmm13
0xbb67459  movups [rbp+0x120],xmm12
0xbb67461  movups [rbp+0x130],xmm11
0xbb67469  mov [rbp+0x140],r13
0xbb67470  mov rax,[rbp+0x2E8]
0xbb67477  mov [rbp+0x148],rax
0xbb6747e  mov dword ptr [rbp+0x150],1
0xbb67488  movaps xmm0,[rbp+0x250]
0xbb6748f  movups [rbp+0x154],xmm0
0xbb67496  movaps xmm0,[rbp+0x260]
0xbb6749d  movups [rbp+0x164],xmm0
0xbb674a4  movaps xmm0,[rbp+0x270]
0xbb674ab  movups [rbp+0x174],xmm0
0xbb674b2  movaps xmm0,[rbp+0x280]
0xbb674b9  movups [rbp+0x184],xmm0
0xbb674c0  movaps xmm0,[rbp+0x290]
0xbb674c7  movups [rbp+0x194],xmm0
0xbb674ce  movaps xmm0,[rbp+0x2A0]
0xbb674d5  movups [rbp+0x1A4],xmm0
0xbb674dc  movups [rbp+0x1B4],xmm8
0xbb674e4  movups [rbp+0x1C4],xmm6
0xbb674eb  movaps xmm0,[rbp+0x240]
0xbb674f2  movlps [rbp+0x1D4],xmm0
0xbb674f9  movss xmm0,[rbp+0x354]
0xbb67501  movss [rbp+0x1DC],xmm0
0xbb67509  mov dword ptr [rbp+0x1E0],0
0xbb67513  xorps xmm0,xmm0
0xbb67516  lea rax,[rbp+0x1E8]
0xbb6751d  movups [rax],xmm0
0xbb67520  mov qword ptr [rax+0x10],0
0xbb67528  mov rsi,[rdi+0x120]
0xbb6752f  mov rcx,[rdi+0x118]
0xbb67536  mov rax,rsi
0xbb67539  sub rax,rcx
0xbb6753c  sub rsi,rcx
0xbb6753f  je 0xBB675F9
0xbb67545  sar rax,1
0xbb67548  js 0xBB679ED
0xbb6754e  cmp rax,0x800
0xbb67554  jb short 0xBB67590
0xbb67556  lea r12,[rsi+0x27]
0xbb6755a  mov rcx,[0x1233E1A8]
0xbb67561  mov rax,[rcx]
0xbb67564  mov rax,[rax+8]
0xbb67568  mov rdx,r12
0xbb6756b  call qword ptr [0xF99FFA0]
0xbb67571  nop
0xbb67572  mov rbx,rax
0xbb67575  test rax,rax
0xbb67578  je 0xBB676BE
0xbb6757e  mov rax,rbx
0xbb67581  add rbx,0x27
0xbb67585  and rbx,0xFFFFFFFFFFFFFFE0
0xbb67589  mov [rbx-8],rax
0xbb6758d  jmp short 0xBB675B4
0xbb67590  mov rcx,[0x1233E1A8]
0xbb67597  mov rax,[rcx]
0xbb6759a  mov rax,[rax+8]
0xbb6759e  mov rdx,rsi
0xbb675a1  call qword ptr [0xF99FFA0]
0xbb675a7  nop
0xbb675a8  mov rbx,rax
0xbb675ab  test rax,rax
0xbb675ae  je 0xBB676CC
0xbb675b4  mov [rbp+0x1E8],rbx
0xbb675bb  mov [rbp+0x1F0],rbx
0xbb675c2  add rsi,rbx
0xbb675c5  mov [rbp+0x1F8],rsi
0xbb675cc  mov rdx,[rdi+0x118]
0xbb675d3  mov rsi,[rdi+0x120]
0xbb675da  sub rsi,rdx
0xbb675dd  mov rcx,rbx
0xbb675e0  mov r8,rsi
0xbb675e3  call 0xEEC6DE0
0xbb675e8  add rsi,rbx
0xbb675eb  mov [rbp+0x1F0],rsi
0xbb675f2  mov rbx,[rbp+0x2F0]
0xbb675f9  mov rax,[rbp+0x2B0]
0xbb67600  mov [rbp+0x200],rax
0xbb67607  xorps xmm0,xmm0
0xbb6760a  lea rax,[rbp+0x1E8]
0xbb67611  movups [rax+0x20],xmm0
0xbb67615  test r15,r15
0xbb67618  je short 0xBB67630
0xbb6761a  lock inc dword ptr [r15+8]
0xbb6761f  mov r14,[rbp+0x2B8]
0xbb67626  mov rax,[rbp+0x2C0]
0xbb6762d  jmp short 0xBB67632
0xbb67630  xor eax,eax
0xbb67632  mov rsi,[rbp+0x2F8]
0xbb67639  mov [rbp+0x208],r14
0xbb67640  mov [rbp+0x210],rax
0xbb67647  lea rax,[rbp+0x1E8]
0xbb6764e  movups [rax+0x30],xmm0
0xbb67652  mov qword ptr [rax+0x40],0
0xbb6765a  mov byte ptr [rbp+0x230],1
0xbb67661  mov rdx,[rbp+0x338]
0xbb67668  cmp rdx,[rbp+0x340]
0xbb6766f  je 0xBB66F00
0xbb67675  mov rcx,rdx
0xbb67678  lea rdx,[rbp-0x58]
0xbb6767c  call 0x56C04D0
0xbb67681  nop
0xbb67682  mov rdi,[rbp+0x308]
0xbb67689  lea r14,[rbp+0x2B8]
0xbb67690  add qword ptr [rbp+0x338],0x290
0xbb6769b  jmp 0xBB66F1F
0xbb676a0  mov rcx,r12
0xbb676a3  call 0x9BC830
0xbb676a8  nop
0xbb676a9  jmp 0xBB672EC
0xbb676ae  mov rcx,rsi
0xbb676b1  call 0x9BC830
0xbb676b6  nop
0xbb676b7  xor ebx,ebx
0xbb676b9  jmp 0xBB67324
0xbb676be  mov rcx,r12
0xbb676c1  call 0x9BC830
0xbb676c6  nop
0xbb676c7  jmp 0xBB6757E
0xbb676cc  mov rcx,rsi
0xbb676cf  call 0x9BC830
0xbb676d4  nop
0xbb676d5  xor ebx,ebx
0xbb676d7  jmp 0xBB675B4
0xbb676dc  mov rcx,[rbp+0x300]
0xbb676e3  mov rax,[rcx+0x518]
0xbb676ea  mov rax,[rax]
0xbb676ed  mov [rdi],rax
0xbb676f0  mov [rdi+8],rcx
0xbb676f4  lea rcx,[rdi+0x10]
0xbb676f8  xorps xmm0,xmm0
0xbb676fb  movups [rdi+0x10],xmm0
0xbb676ff  mov rdx,[rbp+0x338]
0xbb67706  sub rdx,[rbp+0x330]
0xbb6770d  mov qword ptr [rdi+0x20],0
0xbb67715  sar rdx,4
0xbb67719  mov rsi,0x8F9C18F9C18F9C19
0xbb67723  imul rdx,rsi
0xbb67727  lea r8,[rbp+0x330]
0xbb6772e  lea r9,[rbp+0x338]
0xbb67735  call 0x56C0280
0xbb6773a  nop
0xbb6773b  mov byte ptr [rdi+0xA0],0
0xbb67742  mov rax,[rbp+0x470]
0xbb67749  cmp byte ptr [rax+0x78],1
0xbb6774d  jne short 0xBB677AF
0xbb6774f  mov rcx,[rbp+0x470]
0xbb67756  movups xmm0,[rcx]
0xbb67759  movups xmm1,[rcx+0x10]
0xbb6775d  movups [rdi+0x38],xmm1
0xbb67761  movups [rdi+0x28],xmm0
0xbb67765  mov byte ptr [rdi+0x5C],0
0xbb67769  cmp byte ptr [rcx+0x34],1
0xbb6776d  jne short 0xBB67782
0xbb6776f  movzx eax,byte ptr [rcx+0x20]
0xbb67773  mov [rdi+0x48],al
0xbb6777a  movups [rdi+0x4C],xmm0
0xbb6777e  mov byte ptr [rdi+0x5C],1
0xbb6777e  mov byte ptr [rdi+0x5C],1
0xbb67782  movups xmm0,[rcx+0x38]
0xbb67786  movups xmm1,[rcx+0x48]
0xbb6778a  movups xmm2,[rcx+0x58]
0xbb6778e  movups xmm3,[rcx+0x66]
0xbb67792  movups [rdi+0x8E],xmm3
0xbb67799  movups [rdi+0x80],xmm2
0xbb677a0  movups [rdi+0x70],xmm1
0xbb677a4  movups [rdi+0x60],xmm0
0xbb677a8  mov byte ptr [rdi+0xA0],1
0xbb677af  mov rcx,[rbp+0x300]
0xbb677b6  mov rax,[rcx+0x518]
0xbb677bd  mov rax,[rax]
0xbb677c0  mov [rdi+0xA8],rax
0xbb677c7  mov [rdi+0xB0],rcx
0xbb677ce  lea rcx,[rdi+0xB8]
0xbb677d5  xorps xmm0,xmm0
0xbb677d8  movups [rdi+0xB8],xmm0
0xbb677df  mov qword ptr [rdi+0xC8],0
0xbb677ea  mov rdx,[rbp+0x318]
0xbb677f1  sub rdx,[rbp+0x310]
0xbb677f8  sar rdx,4
0xbb677fc  imul rdx,rsi
0xbb67800  lea r8,[rbp+0x310]
0xbb67807  lea r9,[rbp+0x318]
0xbb6780e  call 0x56C0280
0xbb67813  nop
0xbb67814  mov rbx,[rbp+0x308]
0xbb6781b  mov byte ptr [rbx+0x148],0
0xbb67822  mov rcx,[rbp+0x470]
0xbb67829  cmp byte ptr [rcx+0x78],1
0xbb6782d  jne short 0xBB678A0
0xbb6782f  movups xmm0,[rcx]
0xbb67832  movups xmm1,[rcx+0x10]
0xbb67836  movups [rbx+0xE0],xmm1
0xbb6783d  movups [rbx+0xD0],xmm0
0xbb67844  mov byte ptr [rbx+0x104],0
0xbb6784b  cmp byte ptr [rcx+0x34],1
0xbb6784f  jne short 0xBB6786D
0xbb67851  movzx eax,byte ptr [rcx+0x20]
0xbb67855  mov [rbx+0xF0],al
0xbb6785b  movups xmm0,[rcx+0x24]
0xbb6785f  movups [rbx+0xF4],xmm0
0xbb67866  mov byte ptr [rbx+0x104],1
0xbb6786d  movups xmm0,[rcx+0x38]
0xbb67871  movups xmm1,[rcx+0x48]
0xbb67875  movups xmm2,[rcx+0x58]
0xbb67879  movups xmm3,[rcx+0x66]
0xbb6787d  movups [rbx+0x136],xmm3
0xbb67884  movups [rbx+0x128],xmm2
0xbb6788b  movups [rbx+0x118],xmm1
0xbb67892  movups [rbx+0x108],xmm0
0xbb67899  mov byte ptr [rbx+0x148],1
0xbb678a0  mov rsi,[rbp+0x330]
0xbb678a7  test rsi,rsi
0xbb678aa  je short 0xBB67912
0xbb678ac  mov rdi,[rbp+0x338]
0xbb678b3  cmp rsi,rdi
0xbb678b6  je short 0xBB678DB
0xbb678c0  mov rcx,rsi
0xbb678c3  call 0x567E430
0xbb678c8  add rsi,0x290
0xbb678cf  cmp rsi,rdi
0xbb678d2  jne short 0xBB678C0
0xbb678d4  mov rsi,[rbp+0x330]
0xbb678db  mov rdx,[rbp+0x340]
0xbb678e2  sub rdx,rsi
0xbb678e5  cmp rdx,0x1000
0xbb678ec  jb short 0xBB6790A
0xbb678ee  mov rax,[rsi-8]
0xbb678f2  add rsi,0xFFFFFFFFFFFFFFF8
0xbb678f6  sub rsi,rax
0xbb678f9  cmp rsi,0x20
0xbb678fd  jae 0xBB679F3
0xbb67903  add rdx,0x27
0xbb67907  mov rsi,rax
0xbb6790a  mov rcx,rsi
0xbb6790d  call 0xE935700
0xbb67912  mov rsi,[rbp+0x310]
0xbb67919  test rsi,rsi
0xbb6791c  je short 0xBB67982
0xbb6791e  mov rdi,[rbp+0x318]
0xbb67925  cmp rsi,rdi
0xbb67928  je short 0xBB6794B
0xbb67930  mov rcx,rsi
0xbb67933  call 0x567E430
0xbb67938  add rsi,0x290
0xbb6793f  cmp rsi,rdi
0xbb67942  jne short 0xBB67930
0xbb67944  mov rsi,[rbp+0x310]
0xbb6794b  mov rdx,[rbp+0x320]
0xbb67952  sub rdx,rsi
0xbb67955  cmp rdx,0x1000
0xbb6795c  jb short 0xBB6797A
0xbb6795e  mov rax,[rsi-8]
0xbb67962  add rsi,0xFFFFFFFFFFFFFFF8
0xbb67966  sub rsi,rax
0xbb67969  cmp rsi,0x20
0xbb6796d  jae 0xBB679F3
0xbb67973  add rdx,0x27
0xbb67977  mov rsi,rax
0xbb6797a  mov rcx,rsi
0xbb6797d  call 0xE935700
0xbb67982  mov rax,rbx
0xbb67985  movaps xmm6,[rbp+0x360]
0xbb6798c  movaps xmm7,[rbp+0x370]
0xbb67993  movaps xmm8,[rbp+0x380]
0xbb6799b  movaps xmm9,[rbp+0x390]
0xbb679a3  movaps xmm10,[rbp+0x3A0]
0xbb679ab  movaps xmm11,[rbp+0x3B0]
0xbb679b3  movaps xmm12,[rbp+0x3C0]
0xbb679bb  movaps xmm13,[rbp+0x3D0]
0xbb679c3  movaps xmm14,[rbp+0x3E0]
0xbb679cb  movaps xmm15,[rbp+0x3F0]
0xbb679d3  add rsp,0x488
0xbb679da  pop rbx
0xbb679db  pop rdi
0xbb679dc  pop rsi
0xbb679dd  pop r12
0xbb679df  pop r13
0xbb679e1  pop r14
0xbb679e3  pop r15
0xbb679e5  pop rbp
0xbb679e6  ret
0xbb679e7  call 0x75B60
0xbb679ec  nop
0xbb679ed  call 0x75B60
0xbb679f2  nop
0xbb679f3  mov qword ptr [rsp+0x20],0
0xbb679fc  xor ecx,ecx
0xbb679fe  xor edx,edx
0xbb67a00  xor r8d,r8d
0xbb67a03  xor r9d,r9d
0xbb67a06  call qword ptr [0xF9A8C78]
0xbb67a0c  int3
0xbb67a0d  nop [rax]
#endif

namespace {

// Allocator reached through the context at gameData(0x1233E1A8):
// [context] is the object's table; table[+8] is the allocation entry; the
// context itself is the first argument. The slot is re-read on every call.
void* alloc_via_context(std::uintptr_t size) {
    std::uintptr_t context = native::gameData<std::uintptr_t>(0x1233E1A8);
    void* table = *reinterpret_cast<void**>(context);
    using AllocFn = void* (*)(std::uintptr_t, std::uintptr_t);
    AllocFn fn = reinterpret_cast<AllocFn>(
        *reinterpret_cast<void**>(static_cast<std::uint8_t*>(table) + 8));
    return fn(context, size);
}

// 0xbb679f3..0xbb67a0c: five zero arguments (the fifth is stored at [rsp+0x20]),
// call through the data slot, then int3. Never returns on the original.
[[noreturn]] void fail_fast() {
    using FailFn = void (*)(std::uint64_t, std::uint64_t, std::uint64_t,
                            std::uint64_t, std::uint64_t);
    native::gameData<FailFn>(0xF9A8C78)(0, 0, 0, 0, 0);
    __debugbreak();
    __assume(0);
}

inline void copy16(void* dst, const void* src) {
    std::memcpy(dst, src, 16);
}

// The two vector-like triples at rbp+0x310 / rbp+0x330. They must be
// contiguous because sub_bc02820 and sub_56c0280 take the begin/end/cap
// fields by address.
struct Vec3 {
    std::uint8_t* begin;
    std::uint8_t* end;
    std::uint8_t* cap;
};
static_assert(offsetof(Vec3, end) == 0x08, "sub_bb66e20: vec end at +0x08");
static_assert(offsetof(Vec3, cap) == 0x10, "sub_bb66e20: vec cap at +0x10");
static_assert(sizeof(Vec3) == 0x18, "sub_bb66e20: vec size");

constexpr std::uint64_t kElementStride = 0x170;
constexpr std::uint64_t kElementSize = 0x290;
constexpr std::uint64_t kCountMagic = 0x8F9C18F9C18F9C19ULL;

} // namespace

// 0xbb66e20..0xbb67a0d. The loop appends one synthesized 0x290-byte state to
// each of two vectors per input element; the epilogue copies vec2 then vec1
// into a0 (a0+0x10 and a0+0xB8), overlays the optional a4 block, and releases
// both vectors with the sized-delete large-block protocol.
void* sub_bb66e20(
    void* a0,           // RCX: output object
    void* a1,           // RDX: input object 1
    void* a2,           // R8:  input object 2
    void* a3,           // R9:  bound object: [0]=count, [8]=element array
    void* a4,           // [rsp+0x28]: optional overlay block
    void* a5,           // [rsp+0x30]: context object
    const double* a6    // [rsp+0x38]: two scalar overrides
) {
    std::uint8_t* const out = static_cast<std::uint8_t*>(a0);
    std::uint8_t* const in1 = static_cast<std::uint8_t*>(a1);
    std::uint8_t* const in2 = static_cast<std::uint8_t*>(a2);
    std::uint8_t* const bound = static_cast<std::uint8_t*>(a3);
    std::uint8_t* const in4 = static_cast<std::uint8_t*>(a4);
    std::uint8_t* const in5 = static_cast<std::uint8_t*>(a5);
    const std::uint8_t* const in6 = reinterpret_cast<const std::uint8_t*>(a6);

    // 0xbb66eab..0xbb66ef0: vec1 and vec2 start empty.
    Vec3 vec1{nullptr, nullptr, nullptr};
    Vec3 vec2{nullptr, nullptr, nullptr};

    // The 0x290-byte source state based at rbp-0x58. Its first 0x114 bytes are
    // a sub_5667860_state; +0x118..+0x23B is the synthesized middle block; the
    // +0x240..+0x288 tail is the sub_56c04d0 buffer/pointer section.
    sub_56c04d0_state src;

    // rbp+0x2B0: the temporary 0x31-byte reference/container object. Its first
    // three pointers are also the values copied into src+0x258/+0x260/+0x268.
    alignas(16) std::uint8_t obj2b0[0x38];

    for (std::uint64_t i = 0; i < *reinterpret_cast<const std::uint64_t*>(bound); ++i) {
        // 0xbb66f4e: imul rdi,rcx,0x170
        const std::uint64_t element_offset = i * kElementStride;

        // 0xbb66f55..0xbb66f62: [rbp+0x240] = 0, [rbp+0x354] = 0
        alignas(16) std::uint8_t tmp[0x70];
        std::memset(tmp, 0, 0x10);
        float tmp354 = 0.0f;
        alignas(16) std::uint8_t m8[16];
        alignas(16) std::uint8_t m6[16];

        // 0xbb66f74..0xbb66fb7 and 0xbb67050..0xbb67093 (same ten stores).
        auto load_defaults = [&]() {
            const float f = *reinterpret_cast<const float*>(native::imageBase() + 0xEEC8060);
            const double d = *reinterpret_cast<const double*>(native::imageBase() + 0xEFD32F0);
            std::memset(tmp + 0x10, 0, 16);
            std::memcpy(tmp + 0x10, &f, 4);
            std::memset(tmp + 0x20, 0, 16);
            std::memcpy(tmp + 0x20, &d, 8);
            std::memcpy(tmp + 0x30, reinterpret_cast<const void*>(native::imageBase() + 0xF092AF0), 16);
            std::memcpy(tmp + 0x40, reinterpret_cast<const void*>(native::imageBase() + 0xF0922E0), 16);
            std::memset(tmp + 0x50, 0, 16);
            std::memcpy(tmp + 0x50, &f, 4);
            std::memset(tmp + 0x60, 0, 16);
            std::memcpy(tmp + 0x60, &d, 8);
            std::memcpy(m8, reinterpret_cast<const void*>(native::imageBase() + 0xF092AF0), 16);
            std::memcpy(m6, reinterpret_cast<const void*>(native::imageBase() + 0xF0922E0), 16);
        };

        // 0xbb66f6a: cmp byte ptr [rax+0x10],1
        if (in5[0x10] == 1) {
            load_defaults();
            // 0xbb66fbe..0xbb6701c: per-index data from [a5+8] + i*0x170.
            if (i < *reinterpret_cast<const std::uint64_t*>(in5)) {
                std::uint8_t* const p = *reinterpret_cast<std::uint8_t**>(in5 + 8) + element_offset;
                copy16(tmp + 0x10, p + 0x58);
                copy16(tmp + 0x20, p + 0x68);
                copy16(tmp + 0x30, p + 0x78);
                copy16(tmp + 0x40, p + 0x88);
                copy16(tmp + 0x50, p + 0x18);
                copy16(tmp + 0x60, p + 0x28);
                copy16(m8, p + 0x38);
                copy16(m6, p + 0x48);
            }
            // 0xbb67021..0xbb67038: a6 always overrides [rbp+0x240] and [rbp+0x354].
            std::memset(tmp, 0, 16);
            std::memcpy(tmp, in6, 8);
            std::memcpy(&tmp354, in6 + 8, 4);
        } else {
            load_defaults();
        }

        // 0xbb6709a: add rdi,[rsi+8]; rdi is now the element.
        std::uint8_t* const element =
            *reinterpret_cast<std::uint8_t**>(bound + 8) + element_offset;

        // 0xbb670d7..0xbb6718a: reference selection and the 0x2B0 object.
        const bool flag168 = element[0x168] == 1;
        void* ref258;
        if (flag168) {
            ref258 = *reinterpret_cast<void**>(element + 0x130);
        } else {
            ref258 = *reinterpret_cast<void**>(in1);
        }
        *reinterpret_cast<void**>(obj2b0) = ref258;
        std::memset(obj2b0 + 8, 0, 16);

        void* control;
        if (flag168) {
            control = *reinterpret_cast<void**>(element + 0x140);
        } else {
            control = *reinterpret_cast<void**>(in1 + 0x10);
        }
        void* ref268 = nullptr;
        if (control != nullptr) {
            _InterlockedIncrement(
                reinterpret_cast<volatile long*>(static_cast<std::uint8_t*>(control) + 8));
            ref268 = flag168 ? *reinterpret_cast<void**>(element + 0x140)
                             : *reinterpret_cast<void**>(in1 + 0x10);
        }
        void* const ref260 = flag168 ? *reinterpret_cast<void**>(element + 0x138)
                                     : *reinterpret_cast<void**>(in1 + 8);
        *reinterpret_cast<void**>(obj2b0 + 8) = ref260;
        *reinterpret_cast<void**>(obj2b0 + 0x10) = ref268;
        std::memset(obj2b0 + 0x18, 0, 16);
        *reinterpret_cast<std::uint64_t*>(obj2b0 + 0x28) = 0;
        obj2b0[0x30] = 1;

        // 0xbb67172..0xbb6718a: second read of the element flag gates the copy.
        if (element[0x168] == 1) {
            native::bgfx::sub_bc5e1f0(obj2b0, in1);
        }

        // 0xbb6718b..0xbb673cb and 0xbb67421..0xbb6765a: build the source state.
        auto build_source = [&]() {
            // 0xbb6718b..0xbb67192 (and 0xbb6741e..0xbb67424)
            sub_5667860(reinterpret_cast<sub_5667860_state*>(&src),
                        reinterpret_cast<const sub_5667860_state*>(element));

            // 0xbb67198..0xbb67277 (and 0xbb6742a..0xbb67509): middle block.
            std::uint8_t* const mid = reinterpret_cast<std::uint8_t*>(&src) + 0x118;
            copy16(mid + 0x00, element + 0x58);
            copy16(mid + 0x10, element + 0x68);
            copy16(mid + 0x20, element + 0x78);
            copy16(mid + 0x30, element + 0x88);
            copy16(mid + 0x40, element + 0x18);
            copy16(mid + 0x50, element + 0x28);
            copy16(mid + 0x60, element + 0x38);
            copy16(mid + 0x70, element + 0x48);
            std::memcpy(mid + 0x80, element + 8, 8);
            std::memcpy(mid + 0x88, element + 0x10, 8);
            *reinterpret_cast<std::uint32_t*>(mid + 0x90) = 1;
            copy16(mid + 0x94, tmp + 0x10);
            copy16(mid + 0xA4, tmp + 0x20);
            copy16(mid + 0xB4, tmp + 0x30);
            copy16(mid + 0xC4, tmp + 0x40);
            copy16(mid + 0xD4, tmp + 0x50);
            copy16(mid + 0xE4, tmp + 0x60);
            copy16(mid + 0xF4, m8);
            copy16(mid + 0x104, m6);
            std::memcpy(mid + 0x114, tmp, 8);
            std::memcpy(mid + 0x11C, &tmp354, 4);
            *reinterpret_cast<std::uint32_t*>(mid + 0x120) = 0;

            // 0xbb67281..0xbb6735b (and 0xbb67513..0xbb675eb): buffer tail.
            src.buffer_begin = nullptr;
            src.buffer_end = nullptr;
            src.buffer_capacity = nullptr;
            std::uint8_t* const begin = *reinterpret_cast<std::uint8_t**>(element + 0x118);
            std::uint8_t* const end = *reinterpret_cast<std::uint8_t**>(element + 0x120);
            const std::uint64_t size = static_cast<std::uint64_t>(end - begin);
            if (size != 0) {
                // 0xbb672b3: sar rax,1; 0xbb672b6: js abort
                const std::int64_t half = static_cast<std::int64_t>(size) >> 1;
                if (half < 0) {
                    gSub75b60();
                    fail_fast();
                }
                void* buf;
                // 0xbb672bc: cmp rax,0x800; jb small
                if (static_cast<std::uint64_t>(half) >= 0x800) {
                    // 0xbb672c4..0xbb672f7: alloc(size+0x27), align, header.
                    void* const raw = alloc_via_context(size + 0x27);
                    if (raw == nullptr) {
                        gSub9bc830(reinterpret_cast<void*>(size + 0x27));
                    }
                    const std::uintptr_t raw_value = reinterpret_cast<std::uintptr_t>(raw);
                    buf = reinterpret_cast<void*>(
                        (raw_value + 0x27) & ~static_cast<std::uintptr_t>(0x1F));
                    *reinterpret_cast<void**>(static_cast<std::uint8_t*>(buf) - 8) =
                        reinterpret_cast<void*>(raw_value);
                } else {
                    // 0xbb67300..0xbb67318: alloc(size), no header.
                    buf = alloc_via_context(size);
                    if (buf == nullptr) {
                        gSub9bc830(reinterpret_cast<void*>(size));
                    }
                }
                // 0xbb67324..0xbb6735b: install, memmove, set end.
                src.buffer_begin = buf;
                src.buffer_end = buf;
                src.buffer_capacity = static_cast<std::uint8_t*>(buf) + size;
                gSubEec6de0(buf, begin, size);
                src.buffer_end = static_cast<std::uint8_t*>(buf) + size;
            }

            // 0xbb67369..0xbb673cb (and 0xbb675f9..0xbb6765a): pointer tail.
            src.field_258 = reinterpret_cast<std::uint64_t>(ref258);
            src.field_260 = 0;
            src.ref_obj_268 = nullptr;
            if (ref268 != nullptr) {
                _InterlockedIncrement(
                    reinterpret_cast<volatile long*>(static_cast<std::uint8_t*>(ref268) + 8));
            }
            src.field_260 = reinterpret_cast<std::uint64_t>(ref260);
            src.ref_obj_268 = ref268;
            src.zero_270[0] = 0;
            src.zero_270[1] = 0;
            src.flag_280 = 0;
            src.flag_288 = 1;
        };

        // 0xbb673d2..0xbb67410 (and 0xbb67661..0xbb6769b): append or grow.
        auto append = [&](Vec3& v) {
            if (v.end != v.cap) {
                // 0xbb673e2..0xbb673ef: sub_56c04d0(end, &src); end += 0x290
                sub_56c04d0(reinterpret_cast<sub_56c04d0_state*>(v.end), &src);
                v.end += kElementSize;
            } else {
                // 0xbb67400..0xbb6740b: sub_bc02820(&v, end, &src)
                gSubBc02820(&v, v.end, &src);
            }
        };

        // 0xbb6718b..0xbb67411: vec1.
        build_source();
        append(vec1);

        // 0xbb67411..0xbb67424: release the synthesized state, then rebuild it.
        sub_567e430(&src);

        // 0xbb67421..0xbb66f1f: vec2.
        build_source();
        append(vec2);

        // 0xbb66f1f..0xbb66f45: destroy the state and the 0x2B0 object.
        sub_567e430(&src);
        gSub655cea0(obj2b0);
    }

    // 0xbb676dc..0xbb6773a: a0 = {[a2[0x518]], a2, vec2 copy at +0x10}
    // a2[0x518] is an object pointer; the stored value is its table entry 0.
    // The slot is re-read for the second store below, as the original does.
    auto table_entry0 = [&]() -> void* {
        void* const owner = *reinterpret_cast<void**>(in2 + 0x518);
        return *reinterpret_cast<void**>(owner);
    };
    *reinterpret_cast<void**>(out) = table_entry0();
    *reinterpret_cast<void**>(out + 8) = in2;
    std::memset(out + 0x10, 0, 16);
    *reinterpret_cast<std::uint64_t*>(out + 0x20) = 0;
    sub_56c0280(out + 0x10,
                 (static_cast<std::uint64_t>(vec2.end - vec2.begin) >> 4) * kCountMagic,
                 &vec2.begin, &vec2.end);

    // 0xbb6773b..0xbb677af: optional a4 block at a0+0x28.
    out[0xA0] = 0;
    if (in4[0x78] == 1) {
        copy16(out + 0x28, in4 + 0x00);
        copy16(out + 0x38, in4 + 0x10);
        out[0x5C] = 0;
        if (in4[0x34] == 1) {
            out[0x48] = in4[0x20];
            copy16(out + 0x4C, in4 + 0x24);
            out[0x5C] = 1;
        }
        copy16(out + 0x60, in4 + 0x38);
        copy16(out + 0x70, in4 + 0x48);
        copy16(out + 0x80, in4 + 0x58);
        copy16(out + 0x8E, in4 + 0x66);
        out[0xA0] = 1;
    }

    // 0xbb677af..0xbb67813: a0+0xA8 = {[a2[0x518]], a2, vec1 copy at +0xB8}
    *reinterpret_cast<void**>(out + 0xA8) = table_entry0();
    *reinterpret_cast<void**>(out + 0xB0) = in2;
    std::memset(out + 0xB8, 0, 16);
    *reinterpret_cast<std::uint64_t*>(out + 0xC8) = 0;
    sub_56c0280(out + 0xB8,
                 (static_cast<std::uint64_t>(vec1.end - vec1.begin) >> 4) * kCountMagic,
                 &vec1.begin, &vec1.end);

    // 0xbb67814..0xbb678a0: second optional a4 block at a0+0xD0.
    out[0x148] = 0;
    if (in4[0x78] == 1) {
        copy16(out + 0xD0, in4 + 0x00);
        copy16(out + 0xE0, in4 + 0x10);
        out[0x104] = 0;
        if (in4[0x34] == 1) {
            out[0xF0] = in4[0x20];
            copy16(out + 0xF4, in4 + 0x24);
            out[0x104] = 1;
        }
        copy16(out + 0x108, in4 + 0x38);
        copy16(out + 0x118, in4 + 0x48);
        copy16(out + 0x128, in4 + 0x58);
        copy16(out + 0x136, in4 + 0x66);
        out[0x148] = 1;
    }

    // 0xbb678a0..0xbb67982: release vec2 then vec1.
    auto release = [&](Vec3& v) {
        std::uint8_t* p = v.begin;
        if (p == nullptr) {
            return;
        }
        std::uint8_t* const e = v.end;
        if (p != e) {
            std::uint8_t* cur = p;
            do {
                sub_567e430(cur);
                cur += kElementSize;
            } while (cur != e);
            p = v.begin;
        }
        const std::uint64_t size = static_cast<std::uint64_t>(v.cap - p);
        if (size >= 0x1000) {
            // Large block: h = *(u64*)(p-8); require (p-8)-h < 0x20.
            const std::uint64_t h = *reinterpret_cast<const std::uint64_t*>(p - 8);
            if (static_cast<std::uint64_t>(reinterpret_cast<std::uintptr_t>(p - 8) - h) >= 0x20) {
                fail_fast();
            }
            gSubE935700(reinterpret_cast<void*>(h), size + 0x27);
        } else {
            gSubE935700(p, size);
        }
    };
    release(vec2);
    release(vec1);

    // 0xbb67982..0xbb679e6: return a0.
    return a0;
}

// Registry registration
LIFT_FN(sub_bb66e20, "sub_bb66e20", 0xBB66E20, native::helpers::sub_bb66e20, nullptr);

} // namespace native::helpers
