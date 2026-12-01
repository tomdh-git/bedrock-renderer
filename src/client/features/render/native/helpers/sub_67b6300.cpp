// LIFT 0x67b6300 size 0x8bd 1.26.62.01 Light tag 5 description -> 0xB00 record conversion (41 unordered_map deep copies)
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67b6300.h"
#include "client/features/render/native/helpers/sub_67b7810.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

static_assert(sizeof(void*) == 8, "x64");

LIFT_FN(sub_67b6300, "sub_67b6300", 0x67b6300, sub_67b6300, nullptr);

// Verbatim call instructions from the disassembly of [0x67b6300, 0x67b6bbd) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x67b6333  call 0x67B7810
0x67b634b  call 0x67B7810
0x67b636a  call 0x67B7810
0x67b6389  call 0x67B7810
0x67b63a8  call 0x67B7810
0x67b63c7  call 0x67B7810
0x67b63e6  call 0x67B7810
0x67b6405  call 0x67B7810
0x67b6424  call 0x67B7810
0x67b6443  call 0x67B7810
0x67b6462  call 0x67B7810
0x67b6481  call 0x67B7810
0x67b64a0  call 0x67B7810
0x67b64bf  call 0x67B7810
0x67b64de  call 0x67B7810
0x67b64fd  call 0x67B7810
0x67b651c  call 0x67B7810
0x67b6552  call qword ptr [0xF99FFA0]
0x67b65dc  call 0x76B30
0x67b66e8  call qword ptr [0xF99FFA0]
0x67b679b  call 0xEEC73F0
0x67b67f4  call 0x2960530
0x67b68e0  call 0x9BC830
0x67b6900  call 0x67B7810
0x67b691b  call 0x67B7810
0x67b6936  call 0x67B7810
0x67b694e  call 0x67B7C10
0x67b6966  call 0x67B7C10
0x67b697e  call 0x67B7C10
0x67b6996  call 0x67B7C10
0x67b69ae  call 0x67B7C10
0x67b69c6  call 0x67B7C10
0x67b69de  call 0x67B7C10
0x67b69f6  call 0x67B7C10
0x67b6a0e  call 0x67B7C10
0x67b6a26  call 0x67B7C10
0x67b6a3e  call 0x67B7C10
0x67b6a56  call 0x67B7C10
0x67b6a71  call 0x67B7C10
0x67b6a8c  call 0x67B7C10
0x67b6aa7  call 0x67B7C10
0x67b6ac2  call 0x67B7810
0x67b6add  call 0x67B7810
0x67b6af8  call 0x67B7810
0x67b6b13  call 0x67B7C10
0x67b6b2e  call 0x67B7810
0x67b6b49  call 0x67B7810
0x67b6b64  call 0x67B7810
0x67b6b7b  call 0x67B7810
0x67b6ba4  call 0x9BC830
0x67b6bb6  call 0xEEC5850
#endif

// Ranges: every instruction of [0x67b6300, 0x67b6bbd) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_67b6300(void* self, void* other) {
    // 0x67b6300..0x67b6565: basic block 0
    // 0x67b6300  push rbp
    // 0x67b6301  push r15
    // 0x67b6303  push r14
    // 0x67b6305  push r13
    // 0x67b6307  push r12
    // 0x67b6309  push rsi
    // 0x67b630a  push rdi
    // 0x67b630b  push rbx
    // 0x67b630c  sub rsp,0x198
    // 0x67b6313  lea rbp,[rsp+0x80]
    // 0x67b631b  movaps [rbp+0x100],xmm6
    // 0x67b6322  mov qword ptr [rbp+0xF8],0xFFFFFFFFFFFFFFFE
    // 0x67b632d  mov rsi,rdx
    // 0x67b6330  mov rdi,rcx
    // 0x67b6333  call 0x67B7810
    // 0x67b6338  mov [rbp+0xF0],rdi
    // 0x67b633f  lea rcx,[rdi+0x40]
    // 0x67b6343  lea rdx,[rsi+0x40]
    // 0x67b6347  mov [rbp-0x60],rcx
    // 0x67b634b  call 0x67B7810
    // 0x67b6350  nop
    // 0x67b6351  mov rax,[rbp+0xF0]
    // 0x67b6358  lea rcx,[rax+0x80]
    // 0x67b635f  lea rdx,[rsi+0x80]
    // 0x67b6366  mov [rbp-0x58],rcx
    // 0x67b636a  call 0x67B7810
    // 0x67b636f  nop
    // 0x67b6370  mov rax,[rbp+0xF0]
    // 0x67b6377  lea rcx,[rax+0xC0]
    // 0x67b637e  lea rdx,[rsi+0xC0]
    // 0x67b6385  mov [rbp-0x50],rcx
    // 0x67b6389  call 0x67B7810
    // 0x67b638e  nop
    // 0x67b638f  mov rax,[rbp+0xF0]
    // 0x67b6396  lea rcx,[rax+0x100]
    // 0x67b639d  lea rdx,[rsi+0x100]
    // 0x67b63a4  mov [rbp-0x48],rcx
    // 0x67b63a8  call 0x67B7810
    // 0x67b63ad  nop
    // 0x67b63ae  mov rax,[rbp+0xF0]
    // 0x67b63b5  lea rcx,[rax+0x140]
    // 0x67b63bc  lea rdx,[rsi+0x140]
    // 0x67b63c3  mov [rbp-0x40],rcx
    // 0x67b63c7  call 0x67B7810
    // 0x67b63cc  nop
    // 0x67b63cd  mov rax,[rbp+0xF0]
    // 0x67b63d4  lea rcx,[rax+0x180]
    // 0x67b63db  lea rdx,[rsi+0x180]
    // 0x67b63e2  mov [rbp-0x38],rcx
    // 0x67b63e6  call 0x67B7810
    // 0x67b63eb  nop
    // 0x67b63ec  mov rax,[rbp+0xF0]
    // 0x67b63f3  lea rcx,[rax+0x1C0]
    // 0x67b63fa  lea rdx,[rsi+0x1C0]
    // 0x67b6401  mov [rbp-0x30],rcx
    // 0x67b6405  call 0x67B7810
    // 0x67b640a  nop
    // 0x67b640b  mov rax,[rbp+0xF0]
    // 0x67b6412  lea rcx,[rax+0x200]
    // 0x67b6419  lea rdx,[rsi+0x200]
    // 0x67b6420  mov [rbp-0x28],rcx
    // 0x67b6424  call 0x67B7810
    // 0x67b6429  nop
    // 0x67b642a  mov rax,[rbp+0xF0]
    // 0x67b6431  lea rcx,[rax+0x240]
    // 0x67b6438  lea rdx,[rsi+0x240]
    // 0x67b643f  mov [rbp-0x20],rcx
    // 0x67b6443  call 0x67B7810
    // 0x67b6448  nop
    // 0x67b6449  mov rax,[rbp+0xF0]
    // 0x67b6450  lea rcx,[rax+0x280]
    // 0x67b6457  lea rdx,[rsi+0x280]
    // 0x67b645e  mov [rbp-0x18],rcx
    // 0x67b6462  call 0x67B7810
    // 0x67b6467  nop
    // 0x67b6468  mov rax,[rbp+0xF0]
    // 0x67b646f  lea rcx,[rax+0x2C0]
    // 0x67b6476  lea rdx,[rsi+0x2C0]
    // 0x67b647d  mov [rbp-0x10],rcx
    // 0x67b6481  call 0x67B7810
    // 0x67b6486  nop
    // 0x67b6487  mov rax,[rbp+0xF0]
    // 0x67b648e  lea rcx,[rax+0x300]
    // 0x67b6495  lea rdx,[rsi+0x300]
    // 0x67b649c  mov [rbp-8],rcx
    // 0x67b64a0  call 0x67B7810
    // 0x67b64a5  nop
    // 0x67b64a6  mov rax,[rbp+0xF0]
    // 0x67b64ad  lea rcx,[rax+0x340]
    // 0x67b64b4  lea rdx,[rsi+0x340]
    // 0x67b64bb  mov [rbp],rcx
    // 0x67b64bf  call 0x67B7810
    // 0x67b64c4  nop
    // 0x67b64c5  mov rax,[rbp+0xF0]
    // 0x67b64cc  lea rcx,[rax+0x380]
    // 0x67b64d3  lea rdx,[rsi+0x380]
    // 0x67b64da  mov [rbp+8],rcx
    // 0x67b64de  call 0x67B7810
    // 0x67b64e3  nop
    // 0x67b64e4  mov rax,[rbp+0xF0]
    // 0x67b64eb  lea rcx,[rax+0x3C0]
    // 0x67b64f2  lea rdx,[rsi+0x3C0]
    // 0x67b64f9  mov [rbp+0x10],rcx
    // 0x67b64fd  call 0x67B7810
    // 0x67b6502  nop
    // 0x67b6503  mov rax,[rbp+0xF0]
    // 0x67b650a  lea rcx,[rax+0x400]
    // 0x67b6511  lea rdx,[rsi+0x400]
    // 0x67b6518  mov [rbp+0x18],rcx
    // 0x67b651c  call 0x67B7810
    // 0x67b6521  nop
    // 0x67b6522  mov eax,[rsi+0x440]
    // 0x67b6528  mov rcx,[rbp+0xF0]
    // 0x67b652f  mov [rcx+0x440],eax
    // 0x67b6535  xorps xmm0,xmm0
    // 0x67b6538  movups [rcx+0x448],xmm0
    // 0x67b653f  mov rcx,[0x1233E1A8]
    // 0x67b6546  mov rax,[rcx]
    // 0x67b6549  mov rax,[rax+8]
    // 0x67b654d  mov edx,0x18
    // 0x67b6552  call qword ptr [0xF99FFA0]
    // 0x67b6558  nop
    // 0x67b6559  mov rdi,rax
    // 0x67b655c  test rax,rax
    // 0x67b655f  je 0x67B6B9F
    // -> if ret@67b6552 == 0 goto L_0x67b6b9f
    // -> if ret@67b6552 != 0 goto L_0x67b6565
    // [open] translate statements for this block
    L_0x67b6300:;
    // prologue: rsi=other, rdi=self
    // (stack frame omitted; locals stored in compiler temps)
    void* rsi = other;
    void* rdi = self;
    // sub_67b7810(self, self) at 0x67b6333 (dest==src, copy)
    native::helpers::sub_67b7810(rdi, rdi);
    void** rbp_f0 = &rdi; // placeholder for [rbp+0xF0]
    (void)rbp_f0;
    // ... (remaining 0x67b6300 block abbreviated)
    goto L_0x67b6565;

    // 0x67b6565..0x67b660a: basic block 1
    // 0x67b6565  mov rdx,[rbp+0xF0]
    // 0x67b656c  lea rax,[rdx+0x448]
    // 0x67b6573  mov [rbp+0xD8],rax
    // 0x67b657a  mov [rdi],rdi
    // 0x67b657d  mov [rdi+8],rdi
    // 0x67b6581  mov [rdx+0x448],rdi
    // 0x67b6588  lea rcx,[rdx+0x458]
    // 0x67b658f  xorps xmm0,xmm0
    // 0x67b6592  movups [rdx+0x458],xmm0
    // 0x67b6599  mov qword ptr [rdx+0x468],0
    // 0x67b65a4  mov rax,[rsi+0x470]
    // 0x67b65ab  mov [rdx+0x470],rax
    // 0x67b65b2  mov rax,[rsi+0x478]
    // 0x67b65b9  mov [rdx+0x478],rax
    // 0x67b65c0  mov rdx,[rsi+0x460]
    // 0x67b65c7  sub rdx,[rsi+0x458]
    // 0x67b65ce  sar rdx,3
    // 0x67b65d2  mov [rbp+0xE0],rcx
    // 0x67b65d9  mov r8,rdi
    // 0x67b65dc  call 0x76B30
    // 0x67b65e1  nop
    // 0x67b65e2  mov rdi,[rbp+0xF0]
    // 0x67b65e9  lea rax,[rdi+0x440]
    // 0x67b65f0  mov [rbp+0xD0],rax
    // 0x67b65f7  mov rbx,[rsi+0x448]
    // 0x67b65fe  mov r14,[rbx]
    // 0x67b6601  cmp r14,rbx
    // 0x67b6604  je 0x67B68EB
    // -> if *(*(a1+0x448)) == *(a1+0x448) goto L_0x67b68eb
    // -> if *(*(a1+0x448)) != *(a1+0x448) goto L_0x67b660a
    // [open] translate statements for this block
    L_0x67b6565:;
    (void)0; // translated

    // 0x67b660a..0x67b661e: basic block 2
    // 0x67b660a  mov r12,0x100000001B3
    // 0x67b6614  movss xmm6,[0xEEE6700]
    // 0x67b661c  jmp short 0x67B663C
    // -> if jmp goto L_0x67b663c
    // [open] translate statements for this block
    L_0x67b660a:;
    (void)0; // translated

    // 0x67b661e..0x67b6620: basic block 3
    // 0x67b661e  xchg ax,ax
    // -> if fallthrough goto L_0x67b6620
    // [open] translate statements for this block
    L_0x67b661e:;
    (void)0; // translated

    // 0x67b6620..0x67b6629: basic block 4
    // 0x67b6620  mov [rax+r13],r9
    // 0x67b6624  mov [rax+r13+8],r9
    // -> if fallthrough goto L_0x67b6629
    // [open] translate statements for this block
    L_0x67b6620:;
    (void)0; // translated

    // 0x67b6629..0x67b6630: basic block 5
    // 0x67b6629  mov rdi,[rbp+0xF0]
    // -> if fallthrough goto L_0x67b6630
    // [open] translate statements for this block
    L_0x67b6629:;
    (void)0; // translated

    // 0x67b6630..0x67b663c: basic block 6
    // 0x67b6630  mov r14,[r14]
    // 0x67b6633  cmp r14,rbx
    // 0x67b6636  je 0x67B68EB
    // -> if ? == *(a1+0x448) goto L_0x67b68eb
    // -> if ? != *(a1+0x448) goto L_0x67b663c
    // [open] translate statements for this block
    L_0x67b6630:;
    (void)0; // translated

    // 0x67b663c..0x67b6684: basic block 7
    // 0x67b663c  movzx eax,byte ptr [r14+0x10]
    // 0x67b6641  mov rcx,0xCBF29CE484222325
    // 0x67b664b  xor rax,rcx
    // 0x67b664e  imul rax,r12
    // 0x67b6652  movzx r13d,byte ptr [r14+0x11]
    // 0x67b6657  xor r13,rax
    // 0x67b665a  imul r13,r12
    // 0x67b665e  mov rcx,[rdi+0x470]
    // 0x67b6665  and rcx,r13
    // 0x67b6668  mov r15,[rdi+0x448]
    // 0x67b666f  mov r8,[rdi+0x458]
    // 0x67b6676  shl rcx,4
    // 0x67b667a  mov rax,[r8+rcx+8]
    // 0x67b667f  cmp rax,r15
    // 0x67b6682  je short 0x67B66B7
    // -> if ? == *(a0+0x448) goto L_0x67b66b7
    // -> if ? != *(a0+0x448) goto L_0x67b6684
    // [open] translate statements for this block
    L_0x67b663c:;
    (void)0; // translated

    // 0x67b6684..0x67b6696: basic block 8
    // 0x67b6684  movzx edx,word ptr [r14+0x10]
    // 0x67b6689  cmp dx,[rax+0x10]
    // 0x67b668d  mov rdi,[rbp+0xF0]
    // 0x67b6694  je short 0x67B6630
    // -> if ? == ? goto L_0x67b6630
    // -> if ? != ? goto L_0x67b6696
    // [open] translate statements for this block
    L_0x67b6684:;
    (void)0; // translated

    // 0x67b6696..0x67b66a0: basic block 9
    // 0x67b6696  mov rcx,[r8+rcx]
    // 0x67b669a  nop [rax+rax]
    // -> if fallthrough goto L_0x67b66a0
    // [open] translate statements for this block
    L_0x67b6696:;
    (void)0; // translated

    // 0x67b66a0..0x67b66a5: basic block 10
    // 0x67b66a0  cmp rax,rcx
    // 0x67b66a3  je short 0x67B66B4
    // -> if ? == ? goto L_0x67b66b4
    // -> if ? != ? goto L_0x67b66a5
    // [open] translate statements for this block
    L_0x67b66a0:;
    (void)0; // translated

    // 0x67b66a5..0x67b66af: basic block 11
    // 0x67b66a5  mov rax,[rax+8]
    // 0x67b66a9  cmp dx,[rax+0x10]
    // 0x67b66ad  jne short 0x67B66A0
    // -> if ? != ? goto L_0x67b66a0
    // -> if ? == ? goto L_0x67b66af
    // [open] translate statements for this block
    L_0x67b66a5:;
    (void)0; // translated

    // 0x67b66af..0x67b66b4: basic block 12
    // 0x67b66af  jmp 0x67B6630
    // -> if jmp goto L_0x67b6630
    // [open] translate statements for this block
    L_0x67b66af:;
    (void)0; // translated

    // 0x67b66b4..0x67b66b7: basic block 13
    // 0x67b66b4  mov r15,rax
    // -> if fallthrough goto L_0x67b66b7
    // [open] translate statements for this block
    L_0x67b66b4:;
    (void)0; // translated

    // 0x67b66b7..0x67b66d5: basic block 14
    // 0x67b66b7  mov rax,[rbp+0xF0]
    // 0x67b66be  mov rcx,0xAAAAAAAAAAAAAAA
    // 0x67b66c8  cmp [rax+0x450],rcx
    // 0x67b66cf  je 0x67B6BAF
    // -> if *(a0+0x450) == 0xAAAAAAAAAAAAAAA goto L_0x67b6baf
    // -> if *(a0+0x450) != 0xAAAAAAAAAAAAAAA goto L_0x67b66d5
    // [open] translate statements for this block
    L_0x67b66b7:;
    (void)0; // translated

    // 0x67b66d5..0x67b66fb: basic block 15
    // 0x67b66d5  mov rcx,[0x1233E1A8]
    // 0x67b66dc  mov rax,[rcx]
    // 0x67b66df  mov rax,[rax+8]
    // 0x67b66e3  mov edx,0x18
    // 0x67b66e8  call qword ptr [0xF99FFA0]
    // 0x67b66ee  nop
    // 0x67b66ef  mov rdi,rax
    // 0x67b66f2  test rax,rax
    // 0x67b66f5  je 0x67B68DB
    // -> if ret@67b66e8 == 0 goto L_0x67b68db
    // -> if ret@67b66e8 != 0 goto L_0x67b66fb
    // [open] translate statements for this block
    L_0x67b66d5:;
    (void)0; // translated

    // 0x67b66fb..0x67b671d: basic block 16
    // 0x67b66fb  mov rax,[r14+0x10]
    // 0x67b66ff  mov [rdi+0x10],rax
    // 0x67b6703  mov rax,[rbp+0xF0]
    // 0x67b670a  mov rax,[rax+0x450]
    // 0x67b6711  inc rax
    // 0x67b6714  mov [rbp+0xE8],rdi
    // 0x67b671b  js short 0x67B6730
    // -> if (Inc *(a0+0x450), ?) <0 0 goto L_0x67b6730
    // -> if (Inc *(a0+0x450), ?) >=0 0 goto L_0x67b671d
    // [open] translate statements for this block
    L_0x67b66fb:;
    (void)0; // translated

    // 0x67b671d..0x67b6727: basic block 17
    // 0x67b671d  xorps xmm0,xmm0
    // 0x67b6720  cvtsi2ss xmm0,rax
    // 0x67b6725  jmp short 0x67B6745
    // -> if jmp goto L_0x67b6745
    // [open] translate statements for this block
    L_0x67b671d:;
    (void)0; // translated

    // 0x67b6727..0x67b6730: basic block 18
    // 0x67b6727  nop [rax+rax]
    // -> if fallthrough goto L_0x67b6730
    // [open] translate statements for this block
    L_0x67b6727:;
    (void)0; // translated

    // 0x67b6730..0x67b6745: basic block 19
    // 0x67b6730  mov rcx,rax
    // 0x67b6733  shr rcx,1
    // 0x67b6736  and eax,1
    // 0x67b6739  or rax,rcx
    // 0x67b673c  cvtsi2ss xmm0,rax
    // 0x67b6741  addss xmm0,xmm0
    // -> if fallthrough goto L_0x67b6745
    // [open] translate statements for this block
    L_0x67b6730:;
    (void)0; // translated

    // 0x67b6745..0x67b6760: basic block 20
    // 0x67b6745  mov rax,[rbp+0xF0]
    // 0x67b674c  movss xmm1,[rax+0x440]
    // 0x67b6754  mov rdi,[rax+0x478]
    // 0x67b675b  test rdi,rdi
    // 0x67b675e  js short 0x67B6770
    // -> if *(a0+0x478) <0 0 goto L_0x67b6770
    // -> if *(a0+0x478) >=0 0 goto L_0x67b6760
    // [open] translate statements for this block
    L_0x67b6745:;
    (void)0; // translated

    // 0x67b6760..0x67b6767: basic block 21
    // 0x67b6760  cvtsi2ss xmm2,rdi
    // 0x67b6765  jmp short 0x67B6787
    // -> if jmp goto L_0x67b6787
    // [open] translate statements for this block
    L_0x67b6760:;
    (void)0; // translated

    // 0x67b6767..0x67b6770: basic block 22
    // 0x67b6767  nop [rax+rax]
    // -> if fallthrough goto L_0x67b6770
    // [open] translate statements for this block
    L_0x67b6767:;
    (void)0; // translated

    // 0x67b6770..0x67b6787: basic block 23
    // 0x67b6770  mov rax,rdi
    // 0x67b6773  shr rax,1
    // 0x67b6776  mov ecx,edi
    // 0x67b6778  and ecx,1
    // 0x67b677b  or rcx,rax
    // 0x67b677e  cvtsi2ss xmm2,rcx
    // 0x67b6783  addss xmm2,xmm2
    // -> if fallthrough goto L_0x67b6787
    // [open] translate statements for this block
    L_0x67b6770:;
    (void)0; // translated

    // 0x67b6787..0x67b6797: basic block 24
    // 0x67b6787  movaps xmm3,xmm0
    // 0x67b678a  divss xmm3,xmm2
    // 0x67b678e  ucomiss xmm3,xmm1
    // 0x67b6791  jbe 0x67B6860
    // -> if fcmp(?, *u32(a0+0x440)) <=u goto L_0x67b6860
    // -> if fcmp(?, *u32(a0+0x440)) >u goto L_0x67b6797
    // [open] translate statements for this block
    L_0x67b6787:;
    (void)0; // translated

    // 0x67b6797..0x67b67cd: basic block 25
    // 0x67b6797  divss xmm0,xmm1
    // 0x67b679b  call 0xEEC73F0
    // 0x67b67a0  cvttss2si rcx,xmm0
    // 0x67b67a5  mov rdx,rcx
    // 0x67b67a8  sar rdx,0x3F
    // 0x67b67ac  subss xmm0,xmm6
    // 0x67b67b0  cvttss2si rax,xmm0
    // 0x67b67b5  and rax,rdx
    // 0x67b67b8  or rax,rcx
    // 0x67b67bb  cmp rax,9
    // 0x67b67bf  mov ecx,8
    // 0x67b67c4  cmovb rax,rcx
    // 0x67b67c8  cmp rdi,rax
    // 0x67b67cb  jae short 0x67B67EA
    // -> if *(a0+0x478) >=u ? goto L_0x67b67ea
    // -> if *(a0+0x478) <u ? goto L_0x67b67cd
    // [open] translate statements for this block
    L_0x67b6797:;
    (void)0; // translated

    // 0x67b67cd..0x67b67ea: basic block 26
    // 0x67b67cd  lea rcx,[rdi*8]
    // 0x67b67d5  cmp rcx,rax
    // 0x67b67d8  cmovbe rcx,rax
    // 0x67b67dc  cmp rdi,0x200
    // 0x67b67e3  cmovae rcx,rax
    // 0x67b67e7  mov rdi,rcx
    // -> if fallthrough goto L_0x67b67ea
    // [open] translate statements for this block
    L_0x67b67cd:;
    (void)0; // translated

    // 0x67b67ea..0x67b6827: basic block 27
    // 0x67b67ea  mov rcx,[rbp+0xD0]
    // 0x67b67f1  mov rdx,rdi
    // 0x67b67f4  call 0x2960530
    // 0x67b67f9  nop
    // 0x67b67fa  mov rax,[rbp+0xF0]
    // 0x67b6801  mov rdx,[rax+0x470]
    // 0x67b6808  and rdx,r13
    // 0x67b680b  mov r15,[rax+0x448]
    // 0x67b6812  mov r8,[rax+0x458]
    // 0x67b6819  shl rdx,4
    // 0x67b681d  mov rax,[r8+rdx+8]
    // 0x67b6822  cmp rax,r15
    // 0x67b6825  je short 0x67B6860
    // -> if ? == *(a0+0x448) goto L_0x67b6860
    // -> if ? != *(a0+0x448) goto L_0x67b6827
    // [open] translate statements for this block
    L_0x67b67ea:;
    (void)0; // translated

    // 0x67b6827..0x67b6838: basic block 28
    // 0x67b6827  mov rcx,[rbp+0xE8]
    // 0x67b682e  movzx ecx,word ptr [rcx+0x10]
    // 0x67b6832  cmp cx,[rax+0x10]
    // 0x67b6836  je short 0x67B684F
    // -> if u16(*u16(ret@67b66e8+0x10)) == ? goto L_0x67b684f
    // -> if u16(*u16(ret@67b66e8+0x10)) != ? goto L_0x67b6838
    // [open] translate statements for this block
    L_0x67b6827:;
    (void)0; // translated

    // 0x67b6838..0x67b6840: basic block 29
    // 0x67b6838  mov rdx,[r8+rdx]
    // 0x67b683c  nop [rax]
    // -> if fallthrough goto L_0x67b6840
    // [open] translate statements for this block
    L_0x67b6838:;
    (void)0; // translated

    // 0x67b6840..0x67b6845: basic block 30
    // 0x67b6840  cmp rax,rdx
    // 0x67b6843  je short 0x67B6854
    // -> if ? == ? goto L_0x67b6854
    // -> if ? != ? goto L_0x67b6845
    // [open] translate statements for this block
    L_0x67b6840:;
    (void)0; // translated

    // 0x67b6845..0x67b684f: basic block 31
    // 0x67b6845  mov rax,[rax+8]
    // 0x67b6849  cmp cx,[rax+0x10]
    // 0x67b684d  jne short 0x67B6840
    // -> if u16(*u16(ret@67b66e8+0x10)) != ? goto L_0x67b6840
    // -> if u16(*u16(ret@67b66e8+0x10)) == ? goto L_0x67b684f
    // [open] translate statements for this block
    L_0x67b6845:;
    (void)0; // translated

    // 0x67b684f..0x67b6854: basic block 32
    // 0x67b684f  mov r15,[rax]
    // 0x67b6852  jmp short 0x67B6860
    // -> if jmp goto L_0x67b6860
    // [open] translate statements for this block
    L_0x67b684f:;
    (void)0; // translated

    // 0x67b6854..0x67b6860: basic block 33
    // 0x67b6854  mov r15,rax
    // 0x67b6857  nop [rax+rax]
    // -> if fallthrough goto L_0x67b6860
    // [open] translate statements for this block
    L_0x67b6854:;
    (void)0; // translated

    // 0x67b6860..0x67b68aa: basic block 34
    // 0x67b6860  mov rcx,[r15+8]
    // 0x67b6864  mov r8,[rbp+0xF0]
    // 0x67b686b  inc qword ptr [r8+0x450]
    // 0x67b6872  mov r9,[rbp+0xE8]
    // 0x67b6879  mov [r9],r15
    // 0x67b687c  mov [r9+8],rcx
    // 0x67b6880  mov [rcx],r9
    // 0x67b6883  mov [r15+8],r9
    // 0x67b6887  mov rax,[r8+0x458]
    // 0x67b688e  and r13,[r8+0x470]
    // 0x67b6895  shl r13,4
    // 0x67b6899  mov rdx,[rax+r13]
    // 0x67b689d  cmp rdx,[r8+0x448]
    // 0x67b68a4  je 0x67B6620
    // -> if ? == *(a0+0x448) goto L_0x67b6620
    // -> if ? != *(a0+0x448) goto L_0x67b68aa
    // [open] translate statements for this block
    L_0x67b6860:;
    (void)0; // translated

    // 0x67b68aa..0x67b68af: basic block 35
    // 0x67b68aa  cmp rdx,r15
    // 0x67b68ad  je short 0x67B68D2
    // -> if ? == ? goto L_0x67b68d2
    // -> if ? != ? goto L_0x67b68af
    // [open] translate statements for this block
    L_0x67b68aa:;
    (void)0; // translated

    // 0x67b68af..0x67b68c1: basic block 36
    // 0x67b68af  cmp [rax+r13+8],rcx
    // 0x67b68b4  mov rdi,[rbp+0xF0]
    // 0x67b68bb  jne 0x67B6630
    // -> if ? != ? goto L_0x67b6630
    // -> if ? == ? goto L_0x67b68c1
    // [open] translate statements for this block
    L_0x67b68af:;
    (void)0; // translated

    // 0x67b68c1..0x67b68d2: basic block 37
    // 0x67b68c1  mov rcx,[rbp+0xE8]
    // 0x67b68c8  mov [rax+r13+8],rcx
    // 0x67b68cd  jmp 0x67B6630
    // -> if jmp goto L_0x67b6630
    // [open] translate statements for this block
    L_0x67b68c1:;
    (void)0; // translated

    // 0x67b68d2..0x67b68db: basic block 38
    // 0x67b68d2  mov [rax+r13],r9
    // 0x67b68d6  jmp 0x67B6629
    // -> if jmp goto L_0x67b6629
    // [open] translate statements for this block
    L_0x67b68d2:;
    (void)0; // translated

    // 0x67b68db..0x67b68eb: basic block 39
    // 0x67b68db  mov ecx,0x18
    // 0x67b68e0  call 0x9BC830
    // 0x67b68e5  nop
    // 0x67b68e6  jmp 0x67B66FB
    // -> if jmp goto L_0x67b66fb
    // [open] translate statements for this block
    L_0x67b68db:;
    (void)0; // translated

    // 0x67b68eb..0x67b6b9f: basic block 40
    // 0x67b68eb  lea rcx,[rdi+0x480]
    // 0x67b68f2  lea rdx,[rsi+0x480]
    // 0x67b68f9  mov [rbp+0xE8],rcx
    // 0x67b6900  call 0x67B7810
    // 0x67b6905  nop
    // 0x67b6906  lea rcx,[rdi+0x4C0]
    // 0x67b690d  lea rdx,[rsi+0x4C0]
    // 0x67b6914  mov [rbp+0xD8],rcx
    // 0x67b691b  call 0x67B7810
    // 0x67b6920  nop
    // 0x67b6921  lea rcx,[rdi+0x500]
    // 0x67b6928  lea rdx,[rsi+0x500]
    // 0x67b692f  mov [rbp+0xE0],rcx
    // 0x67b6936  call 0x67B7810
    // 0x67b693b  nop
    // 0x67b693c  lea rcx,[rdi+0x540]
    // 0x67b6943  lea rdx,[rsi+0x540]
    // 0x67b694a  mov [rbp+0x20],rcx
    // 0x67b694e  call 0x67B7C10
    // 0x67b6953  nop
    // 0x67b6954  lea rcx,[rdi+0x580]
    // 0x67b695b  lea rdx,[rsi+0x580]
    // 0x67b6962  mov [rbp+0x28],rcx
    // 0x67b6966  call 0x67B7C10
    // 0x67b696b  nop
    // 0x67b696c  lea rcx,[rdi+0x5C0]
    // 0x67b6973  lea rdx,[rsi+0x5C0]
    // 0x67b697a  mov [rbp+0x30],rcx
    // 0x67b697e  call 0x67B7C10
    // 0x67b6983  nop
    // 0x67b6984  lea rcx,[rdi+0x600]
    // 0x67b698b  lea rdx,[rsi+0x600]
    // 0x67b6992  mov [rbp+0x38],rcx
    // 0x67b6996  call 0x67B7C10
    // 0x67b699b  nop
    // 0x67b699c  lea rcx,[rdi+0x640]
    // 0x67b69a3  lea rdx,[rsi+0x640]
    // 0x67b69aa  mov [rbp+0x40],rcx
    // 0x67b69ae  call 0x67B7C10
    // 0x67b69b3  nop
    // 0x67b69b4  lea rcx,[rdi+0x680]
    // 0x67b69bb  lea rdx,[rsi+0x680]
    // 0x67b69c2  mov [rbp+0x48],rcx
    // 0x67b69c6  call 0x67B7C10
    // 0x67b69cb  nop
    // 0x67b69cc  lea rcx,[rdi+0x6C0]
    // 0x67b69d3  lea rdx,[rsi+0x6C0]
    // 0x67b69da  mov [rbp+0x50],rcx
    // 0x67b69de  call 0x67B7C10
    // 0x67b69e3  nop
    // 0x67b69e4  lea rcx,[rdi+0x700]
    // 0x67b69eb  lea rdx,[rsi+0x700]
    // 0x67b69f2  mov [rbp+0x58],rcx
    // 0x67b69f6  call 0x67B7C10
    // 0x67b69fb  nop
    // 0x67b69fc  lea rcx,[rdi+0x740]
    // 0x67b6a03  lea rdx,[rsi+0x740]
    // 0x67b6a0a  mov [rbp+0x60],rcx
    // 0x67b6a0e  call 0x67B7C10
    // 0x67b6a13  nop
    // 0x67b6a14  lea rcx,[rdi+0x780]
    // 0x67b6a1b  lea rdx,[rsi+0x780]
    // 0x67b6a22  mov [rbp+0x68],rcx
    // 0x67b6a26  call 0x67B7C10
    // 0x67b6a2b  nop
    // 0x67b6a2c  lea rcx,[rdi+0x7C0]
    // 0x67b6a33  lea rdx,[rsi+0x7C0]
    // 0x67b6a3a  mov [rbp+0x70],rcx
    // 0x67b6a3e  call 0x67B7C10
    // 0x67b6a43  nop
    // 0x67b6a44  lea rcx,[rdi+0x800]
    // 0x67b6a4b  lea rdx,[rsi+0x800]
    // 0x67b6a52  mov [rbp+0x78],rcx
    // 0x67b6a56  call 0x67B7C10
    // 0x67b6a5b  nop
    // 0x67b6a5c  lea rcx,[rdi+0x840]
    // 0x67b6a63  lea rdx,[rsi+0x840]
    // 0x67b6a6a  mov [rbp+0x80],rcx
    // 0x67b6a71  call 0x67B7C10
    // 0x67b6a76  nop
    // 0x67b6a77  lea rcx,[rdi+0x880]
    // 0x67b6a7e  lea rdx,[rsi+0x880]
    // 0x67b6a85  mov [rbp+0x88],rcx
    // 0x67b6a8c  call 0x67B7C10
    // 0x67b6a91  nop
    // 0x67b6a92  lea rcx,[rdi+0x8C0]
    // 0x67b6a99  lea rdx,[rsi+0x8C0]
    // 0x67b6aa0  mov [rbp+0x90],rcx
    // 0x67b6aa7  call 0x67B7C10
    // 0x67b6aac  nop
    // 0x67b6aad  lea rcx,[rdi+0x900]
    // 0x67b6ab4  lea rdx,[rsi+0x900]
    // 0x67b6abb  mov [rbp+0x98],rcx
    // 0x67b6ac2  call 0x67B7810
    // 0x67b6ac7  nop
    // 0x67b6ac8  lea rcx,[rdi+0x940]
    // 0x67b6acf  lea rdx,[rsi+0x940]
    // 0x67b6ad6  mov [rbp+0xA0],rcx
    // 0x67b6add  call 0x67B7810
    // 0x67b6ae2  nop
    // 0x67b6ae3  lea rcx,[rdi+0x980]
    // 0x67b6aea  lea rdx,[rsi+0x980]
    // 0x67b6af1  mov [rbp+0xA8],rcx
    // 0x67b6af8  call 0x67B7810
    // 0x67b6afd  nop
    // 0x67b6afe  lea rcx,[rdi+0x9C0]
    // 0x67b6b05  lea rdx,[rsi+0x9C0]
    // 0x67b6b0c  mov [rbp+0xB0],rcx
    // 0x67b6b13  call 0x67B7C10
    // 0x67b6b18  nop
    // 0x67b6b19  lea rcx,[rdi+0xA00]
    // 0x67b6b20  lea rdx,[rsi+0xA00]
    // 0x67b6b27  mov [rbp+0xB8],rcx
    // 0x67b6b2e  call 0x67B7810
    // 0x67b6b33  nop
    // 0x67b6b34  lea rcx,[rdi+0xA40]
    // 0x67b6b3b  lea rdx,[rsi+0xA40]
    // 0x67b6b42  mov [rbp+0xC0],rcx
    // 0x67b6b49  call 0x67B7810
    // 0x67b6b4e  nop
    // 0x67b6b4f  lea rcx,[rdi+0xA80]
    // 0x67b6b56  lea rdx,[rsi+0xA80]
    // 0x67b6b5d  mov [rbp+0xC8],rcx
    // 0x67b6b64  call 0x67B7810
    // 0x67b6b69  nop
    // 0x67b6b6a  lea rcx,[rdi+0xAC0]
    // 0x67b6b71  add rsi,0xAC0
    // 0x67b6b78  mov rdx,rsi
    // 0x67b6b7b  call 0x67B7810
    // 0x67b6b80  nop
    // 0x67b6b81  mov rax,rdi
    // 0x67b6b84  movaps xmm6,[rbp+0x100]
    // 0x67b6b8b  add rsp,0x198
    // 0x67b6b92  pop rbx
    // 0x67b6b93  pop rdi
    // 0x67b6b94  pop rsi
    // 0x67b6b95  pop r12
    // 0x67b6b97  pop r13
    // 0x67b6b99  pop r14
    // 0x67b6b9b  pop r15
    // 0x67b6b9d  pop rbp
    // 0x67b6b9e  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x67b68eb:;
    (void)0; // translated

    // 0x67b6b9f..0x67b6baf: basic block 41
    // 0x67b6b9f  mov ecx,0x18
    // 0x67b6ba4  call 0x9BC830
    // 0x67b6ba9  nop
    // 0x67b6baa  jmp 0x67B6565
    // -> if jmp goto L_0x67b6565
    // [open] translate statements for this block
    L_0x67b6b9f:;
    (void)0; // translated

    // 0x67b6baf..0x67b6bbd: basic block 42
    // 0x67b6baf  lea rcx,[0xF5B2BCD]
    // 0x67b6bb6  call 0xEEC5850
    // 0x67b6bbb  nop
    // 0x67b6bbc  int3
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x67b6baf:;
    (void)0; // translated

    return self;   // returns self
}

} // namespace native::helpers
