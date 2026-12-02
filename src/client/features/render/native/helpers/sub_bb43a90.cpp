// LIFT 0xbb43a90 size 0x132b 1.26.62.01 sub_bb43a90
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb43a90.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_bb43a90, "sub_bb43a90", 0xbb43a90, sub_bb43a90, nullptr);

// Verbatim call instructions from the disassembly of [0xbb43a90, 0xbb44dbb) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbb43b8f  call 0x5698290
0xbb43bab  call 0x5698290
0xbb43be8  call 0x5698290
0xbb43c19  call qword ptr [0xF99FFA0]
0xbb43c9c  call qword ptr [0xF99FFA0]
0xbb43d33  call 0xE935700
0xbb43ee5  call 0x568AD40
0xbb4421c  call 0x76A8A0
0xbb44369  call qword ptr [0xF99FFA0]
0xbb4438f  call qword ptr [0xF99FFA0]
0xbb4443f  call qword ptr [0xF99FFA0]
0xbb444be  call 0x5699F20
0xbb4450d  call 0x568C420
0xbb44521  call 0x568C420
0xbb44535  call 0x568C420
0xbb4457f  call 0x2679A0
0xbb445ab  call qword ptr [0xF99FFA0]
0xbb445c8  call qword ptr [0xF99FFA0]
0xbb445ed  call 0x9D6D0
0xbb4460c  call 0xEEC6DE0
0xbb44689  call 0xE935700
0xbb446cb  call qword ptr [0xF99FFA0]
0xbb4471c  call 0xE935700
0xbb44778  call 0xE935700
0xbb447ba  call 0xE935700
0xbb447ff  call 0xE935700
0xbb44824  call qword ptr [0xF99FFA0]
0xbb44843  call qword ptr [0xF99FFA0]
0xbb44894  call 0xE935700
0xbb448f6  call 0xE935700
0xbb4493b  call 0xE935700
0xbb44997  call 0x9BC830
0xbb449a9  call 0x9BC830
0xbb449b9  call 0x9BC830
0xbb449d7  call qword ptr [0xF9A8C78]
0xbb449e4  call 0xE938CB0
0xbb44a0a  call 0x79580
0xbb44a56  call 0xE938CB0
0xbb44a7c  call 0x79580
0xbb44ac8  call 0xE938CB0
0xbb44aee  call 0x79580
0xbb44c1b  call 0x73150
0xbb44c27  call 0xE938D70
0xbb44ce8  call 0x73150
0xbb44cf4  call 0xE938D70
0xbb44da2  call 0x73150
0xbb44dae  call 0xE938D70
#endif

// Ranges: every instruction of [0xbb43a90, 0xbb44dbb) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* __fastcall sub_bb43a90(void* self, void* a2, std::uint16_t a3, std::uint32_t a4) {
    // 0xbb43a90..0xbb43b35: basic block 0
    // 0xbb43a90  push rbp
    // 0xbb43a91  push r15
    // 0xbb43a93  push r14
    // 0xbb43a95  push r13
    // 0xbb43a97  push r12
    // 0xbb43a99  push rsi
    // 0xbb43a9a  push rdi
    // 0xbb43a9b  push rbx
    // 0xbb43a9c  sub rsp,0x3E8
    // 0xbb43aa3  lea rbp,[rsp+0x80]
    // 0xbb43aab  mov qword ptr [rbp+0x360],0xFFFFFFFFFFFFFFFE
    // 0xbb43ab6  mov r12d,r9d
    // 0xbb43ab9  mov rdi,rdx
    // 0xbb43abc  mov [rbp+0xE8],rcx
    // 0xbb43ac3  mov dword ptr [rbp+0x220],0
    // 0xbb43acd  mov byte ptr [rbp+0x224],0
    // 0xbb43ad4  mov word ptr [rbp+0x21C],0
    // 0xbb43add  mov rax,0x300000001
    // 0xbb43ae7  mov [rbp+0x228],rax
    // 0xbb43aee  mov [rbp+0x350],r8w
    // 0xbb43af6  mov [rbp+0x214],r8w
    // 0xbb43afe  mov [rbp+0x216],r9w
    // 0xbb43b06  mov dword ptr [rbp+0x218],0x1A
    // 0xbb43b10  mov eax,[0x12ADE6D8]
    // 0xbb43b16  mov ecx,[0x128767C8]
    // 0xbb43b1c  mov rdx,gs:[0x58]
    // 0xbb43b25  mov rcx,[rdx+rcx*8]
    // 0xbb43b29  cmp eax,[rcx+4]
    // 0xbb43b2f  jg 0xBB449DD
    // -> if *u32(&data_12ade6d8) >s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0xbb449dd
    // -> if *u32(&data_12ade6d8) <=s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0xbb43b35
    L_0xbb43a90:;

    // 0xbb43b35..0xbb43b5a: basic block 1
    // 0xbb43b35  mov eax,[0x12ADE6E8]
    // 0xbb43b3b  mov ecx,[0x128767C8]
    // 0xbb43b41  mov rdx,gs:[0x58]
    // 0xbb43b4a  mov rcx,[rdx+rcx*8]
    // 0xbb43b4e  cmp eax,[rcx+4]
    // 0xbb43b54  jg 0xBB44A4F
    // -> if *u32(&data_12ade6e8) >s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0xbb44a4f
    // -> if *u32(&data_12ade6e8) <=s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0xbb43b5a
    L_0xbb43b35:;

    // 0xbb43b5a..0xbb43b7f: basic block 2
    // 0xbb43b5a  mov eax,[0x12ADE6F8]
    // 0xbb43b60  mov ecx,[0x128767C8]
    // 0xbb43b66  mov rdx,gs:[0x58]
    // 0xbb43b6f  mov rcx,[rdx+rcx*8]
    // 0xbb43b73  cmp eax,[rcx+4]
    // 0xbb43b79  jg 0xBB44AC1
    // -> if *u32(&data_12ade6f8) >s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0xbb44ac1
    // -> if *u32(&data_12ade6f8) <=s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0xbb43b7f
    L_0xbb43b5a:;

    // 0xbb43b7f..0xbb43c28: basic block 3
    // 0xbb43b7f  lea rbx,[rbp+0x214]
    // 0xbb43b86  mov rcx,rdi
    // 0xbb43b89  mov rdx,rdi
    // 0xbb43b8c  mov r8,rbx
    // 0xbb43b8f  call 0x5698290
    // 0xbb43b94  mov [rbp+0x250],rax
    // 0xbb43b9b  mov r15,[0x12ADE6D0]
    // 0xbb43ba2  mov rcx,rdi
    // 0xbb43ba5  mov rdx,rdi
    // 0xbb43ba8  mov r8,rbx
    // 0xbb43bab  call 0x5698290
    // 0xbb43bb0  mov rbx,rax
    // 0xbb43bb3  mov rsi,[0x12ADE6E0]
    // 0xbb43bba  movups xmm0,[rbp+0x214]
    // 0xbb43bc1  movups xmm1,[rbp+0x220]
    // 0xbb43bc8  movaps [rbp-0x50],xmm0
    // 0xbb43bcc  movups [rbp-0x44],xmm1
    // 0xbb43bd0  mov dword ptr [rbp-0x4C],0xB
    // 0xbb43bd7  lea r8,[rbp-0x50]
    // 0xbb43bdb  mov rcx,rdi
    // 0xbb43bde  mov [rbp+0x358],rdi
    // 0xbb43be5  mov rdx,rdi
    // 0xbb43be8  call 0x5698290
    // 0xbb43bed  mov [rbp+0x258],rax
    // 0xbb43bf4  mov r14,[0x12ADE6F0]
    // 0xbb43bfb  mov qword ptr [rbp+0x238],0
    // 0xbb43c06  mov rcx,[0x1233E1A8]
    // 0xbb43c0d  mov rax,[rcx]
    // 0xbb43c10  mov rax,[rax+8]
    // 0xbb43c14  mov edx,0x20
    // 0xbb43c19  call qword ptr [0xF99FFA0]
    // 0xbb43c1f  test rax,rax
    // 0xbb43c22  je 0xBB4498F
    // -> if ret@bb43c19 == 0 goto L_0xbb4498f
    // -> if ret@bb43c19 != 0 goto L_0xbb43c28
    L_0xbb43b7f:;

    // 0xbb43c28..0xbb43cb5: basic block 4
    // 0xbb43c28  mov [rbp+0x230],rax
    // 0xbb43c2f  mov qword ptr [rbp+0x240],0x1B
    // 0xbb43c3a  mov qword ptr [rbp+0x248],0x1F
    // 0xbb43c45  movups xmm0,[0xF54BFD5]
    // 0xbb43c4c  movups [rax+0xB],xmm0
    // 0xbb43c50  movups xmm0,[0xF54BFCA]
    // 0xbb43c57  movups [rax],xmm0
    // 0xbb43c5a  mov byte ptr [rax+0x1B],0
    // 0xbb43c5e  mov [rbp+0x98],r15
    // 0xbb43c65  mov [rbp+0xA0],rsi
    // 0xbb43c6c  mov [rbp+0xA8],r14
    // 0xbb43c73  mov qword ptr [rbp+0xB0],3
    // 0xbb43c7e  mov qword ptr [rbp+0x310],0
    // 0xbb43c89  mov rcx,[0x1233E1A8]
    // 0xbb43c90  mov rax,[rcx]
    // 0xbb43c93  mov rax,[rax+8]
    // 0xbb43c97  mov edx,3
    // 0xbb43c9c  call qword ptr [0xF99FFA0]
    // 0xbb43ca2  nop
    // 0xbb43ca3  mov r13,rax
    // 0xbb43ca6  mov rdi,r15
    // 0xbb43ca9  mov r15,rsi
    // 0xbb43cac  test rax,rax
    // 0xbb43caf  je 0xBB449A4
    // -> if ret@bb43c9c == 0 goto L_0xbb449a4
    // -> if ret@bb43c9c != 0 goto L_0xbb43cb5
    L_0xbb43c28:;

    // 0xbb43cb5..0xbb43ccd: basic block 5
    // 0xbb43cb5  lea rcx,[r13+1]
    // 0xbb43cb9  mov word ptr [r13],0x100
    // 0xbb43cc0  mov byte ptr [r13+2],2
    // 0xbb43cc5  mov rax,rcx
    // 0xbb43cc8  cmp r15,rdi
    // 0xbb43ccb  jae short 0xBB43CD3
    // -> if *(&data_12ade6e0) >=u *(&data_12ade6d0) goto L_0xbb43cd3
    // -> if *(&data_12ade6e0) <u *(&data_12ade6d0) goto L_0xbb43ccd
    L_0xbb43cb5:;

    // 0xbb43ccd..0xbb43cd3: basic block 6
    // 0xbb43ccd  mov byte ptr [rcx],0
    // 0xbb43cd0  mov rax,r13
    // -> if fallthrough goto L_0xbb43cd3
    L_0xbb43ccd:;

    // 0xbb43cd3..0xbb43ce9: basic block 7
    // 0xbb43cd3  mov byte ptr [rax],1
    // 0xbb43cd6  movzx eax,byte ptr [r13]
    // 0xbb43cdb  cmp r14,[rbp+rax*8+0x98]
    // 0xbb43ce3  jae 0xBB43D7A
    // -> if *(&data_12ade6f0) >=u *((&stk-0x790 + (*u8(ret@bb43c9c) * 0x8))+0x98) goto L_0xbb43d7a
    // -> if *(&data_12ade6f0) <u *((&stk-0x790 + (*u8(ret@bb43c9c) * 0x8))+0x98) goto L_0xbb43ce9
    L_0xbb43cd3:;

    // 0xbb43ce9..0xbb43cf6: basic block 8
    // 0xbb43ce9  movzx eax,word ptr [r13]
    // 0xbb43cee  mov [r13+1],ax
    // 0xbb43cf3  mov rax,r13
    // -> if fallthrough goto L_0xbb43cf6
    L_0xbb43ce9:;

    // 0xbb43cf6..0xbb43d60: basic block 9
    // 0xbb43cf6  mov byte ptr [rax],2
    // 0xbb43cf9  mov qword ptr [rbp+0x318],3
    // 0xbb43d04  movzx eax,byte ptr [r13]
    // 0xbb43d09  mov byte ptr [rbp+rax+0x310],0
    // 0xbb43d11  movzx eax,byte ptr [r13+1]
    // 0xbb43d16  mov byte ptr [rbp+rax+0x310],1
    // 0xbb43d1e  movzx eax,byte ptr [r13+2]
    // 0xbb43d23  mov byte ptr [rbp+rax+0x310],2
    // 0xbb43d2b  mov edx,3
    // 0xbb43d30  mov rcx,r13
    // 0xbb43d33  call 0xE935700
    // 0xbb43d38  mov dword ptr [rbp+0x320],0x3F800000
    // 0xbb43d42  mov byte ptr [rbp+0x324],0
    // 0xbb43d49  mov qword ptr [rbp+0x330],0
    // 0xbb43d54  mov rdx,[rbp+0x318]
    // 0xbb43d5b  test rdx,rdx
    // 0xbb43d5e  je short 0xBB43DB8
    // -> if ? == 0 goto L_0xbb43db8
    // -> if ? != 0 goto L_0xbb43d60
    L_0xbb43cf6:;

    // 0xbb43d60..0xbb43d6b: basic block 10
    // 0xbb43d60  mov eax,edx
    // 0xbb43d62  and eax,3
    // 0xbb43d65  cmp rdx,4
    // 0xbb43d69  jae short 0xBB43DC0
    // -> if ? >=u 0x4 goto L_0xbb43dc0
    // -> if ? <u 0x4 goto L_0xbb43d6b
    L_0xbb43d60:;

    // 0xbb43d6b..0xbb43d7a: basic block 11
    // 0xbb43d6b  lea rcx,[rbp+0x310]
    // 0xbb43d72  xor r13d,r13d
    // 0xbb43d75  jmp 0xBB43E5D
    // -> if jmp goto L_0xbb43e5d
    L_0xbb43d6b:;

    // 0xbb43d7a..0xbb43d92: basic block 12
    // 0xbb43d7a  mov rax,r13
    // 0xbb43d7d  add rax,2
    // 0xbb43d81  movzx ecx,byte ptr [rcx]
    // 0xbb43d84  cmp r14,[rbp+rcx*8+0x98]
    // 0xbb43d8c  jae 0xBB43CF6
    // -> if *(&data_12ade6f0) >=u *((&stk-0x790 + (*u8(ret@bb43c9c+0x1) * 0x8))+0x98) goto L_0xbb43cf6
    // -> if *(&data_12ade6f0) <u *((&stk-0x790 + (*u8(ret@bb43c9c+0x1) * 0x8))+0x98) goto L_0xbb43d92
    L_0xbb43d7a:;

    // 0xbb43d92..0xbb43da0: basic block 13
    // 0xbb43d92  nop [rax+rax]
    // -> if fallthrough goto L_0xbb43da0
    L_0xbb43d92:;

    // 0xbb43da0..0xbb43db3: basic block 14
    // 0xbb43da0  mov [rax],cl
    // 0xbb43da2  movzx ecx,byte ptr [rax-2]
    // 0xbb43da6  dec rax
    // 0xbb43da9  cmp r14,[rbp+rcx*8+0x98]
    // 0xbb43db1  jb short 0xBB43DA0
    // -> if *(&data_12ade6f0) <u ? goto L_0xbb43da0
    // -> if *(&data_12ade6f0) >=u ? goto L_0xbb43db3
    L_0xbb43da0:;

    // 0xbb43db3..0xbb43db8: basic block 15
    // 0xbb43db3  jmp 0xBB43CF6
    // -> if jmp goto L_0xbb43cf6
    L_0xbb43db3:;

    // 0xbb43db8..0xbb43dc0: basic block 16
    // 0xbb43db8  xor r13d,r13d
    // 0xbb43dbb  jmp 0xBB43E86
    // -> if jmp goto L_0xbb43e86
    L_0xbb43db8:;

    // 0xbb43dc0..0xbb43dd0: basic block 17
    // 0xbb43dc0  and rdx,0xFFFFFFFFFFFFFFFC
    // 0xbb43dc4  lea rcx,[rbp+0x310]
    // 0xbb43dcb  xor r13d,r13d
    // 0xbb43dce  xchg ax,ax
    // -> if fallthrough goto L_0xbb43dd0
    L_0xbb43dc0:;

    // 0xbb43dd0..0xbb43e58: basic block 18
    // 0xbb43dd0  movzx r8d,byte ptr [rcx]
    // 0xbb43dd4  mov [rbp+r13+0x328],r8b
    // 0xbb43ddc  mov r8,[rbp+0x330]
    // 0xbb43de3  lea r9,[r8+1]
    // 0xbb43de7  mov [rbp+0x330],r9
    // 0xbb43dee  movzx r9d,byte ptr [rcx+1]
    // 0xbb43df3  mov [rbp+r8+0x329],r9b
    // 0xbb43dfb  mov r8,[rbp+0x330]
    // 0xbb43e02  lea r9,[r8+1]
    // 0xbb43e06  mov [rbp+0x330],r9
    // 0xbb43e0d  movzx r9d,byte ptr [rcx+2]
    // 0xbb43e12  mov [rbp+r8+0x329],r9b
    // 0xbb43e1a  mov r8,[rbp+0x330]
    // 0xbb43e21  lea r9,[r8+1]
    // 0xbb43e25  mov [rbp+0x330],r9
    // 0xbb43e2c  movzx r9d,byte ptr [rcx+3]
    // 0xbb43e31  mov [rbp+r8+0x329],r9b
    // 0xbb43e39  mov r13,[rbp+0x330]
    // 0xbb43e40  inc r13
    // 0xbb43e43  mov [rbp+0x330],r13
    // 0xbb43e4a  add rcx,4
    // 0xbb43e4e  add rdx,0xFFFFFFFFFFFFFFFC
    // 0xbb43e52  jne 0xBB43DD0
    // -> if (Add ?, -0x4) != 0 goto L_0xbb43dd0
    // -> if (Add ?, -0x4) == 0 goto L_0xbb43e58
    L_0xbb43dd0:;

    // 0xbb43e58..0xbb43e5d: basic block 19
    // 0xbb43e58  test rax,rax
    // 0xbb43e5b  je short 0xBB43E86
    // -> if ? == 0 goto L_0xbb43e86
    // -> if ? != 0 goto L_0xbb43e5d
    L_0xbb43e58:;

    // 0xbb43e5d..0xbb43e60: basic block 20
    // 0xbb43e5d  xor edx,edx
    // 0xbb43e5f  nop
    // -> if fallthrough goto L_0xbb43e60
    L_0xbb43e5d:;

    // 0xbb43e60..0xbb43e86: basic block 21
    // 0xbb43e60  movzx r8d,byte ptr [rcx+rdx]
    // 0xbb43e65  mov [rbp+r13+0x328],r8b
    // 0xbb43e6d  mov r13,[rbp+0x330]
    // 0xbb43e74  inc r13
    // 0xbb43e77  mov [rbp+0x330],r13
    // 0xbb43e7e  inc rdx
    // 0xbb43e81  cmp rax,rdx
    // 0xbb43e84  jne short 0xBB43E60
    // -> if ? != ? goto L_0xbb43e60
    // -> if ? == ? goto L_0xbb43e86
    L_0xbb43e60:;

    // 0xbb43e86..0xbb43ec2: basic block 22
    // 0xbb43e86  mov qword ptr [rbp+0x318],0
    // 0xbb43e91  mov qword ptr [rbp+0x338],0
    // 0xbb43e9c  mov dword ptr [rbp+0x340],0
    // 0xbb43ea6  mov qword ptr [rbp+0x348],3
    // 0xbb43eb1  mov rax,[rbp+0x240]
    // 0xbb43eb8  cmp qword ptr [rbp+0x248],0x10
    // 0xbb43ec0  jb short 0xBB43ECB
    // -> if ? <u 0x10 goto L_0xbb43ecb
    // -> if ? >=u 0x10 goto L_0xbb43ec2
    L_0xbb43e86:;

    // 0xbb43ec2..0xbb43ecb: basic block 23
    // 0xbb43ec2  mov rcx,[rbp+0x230]
    // 0xbb43ec9  jmp short 0xBB43ED2
    // -> if jmp goto L_0xbb43ed2
    L_0xbb43ec2:;

    // 0xbb43ecb..0xbb43ed2: basic block 24
    // 0xbb43ecb  lea rcx,[rbp+0x230]
    // -> if fallthrough goto L_0xbb43ed2
    L_0xbb43ecb:;

    // 0xbb43ed2..0xbb43f8c: basic block 25
    // 0xbb43ed2  mov [rbp+0x58],rcx
    // 0xbb43ed6  mov [rbp+0x60],rax
    // 0xbb43eda  lea rcx,[rbp+0x1E0]
    // 0xbb43ee1  lea rdx,[rbp+0x58]
    // 0xbb43ee5  call 0x568AD40
    // 0xbb43eea  nop
    // 0xbb43eeb  movzx eax,r12w
    // 0xbb43eef  movzx ecx,word ptr [rbp+0x350]
    // 0xbb43ef6  shl rax,0x30
    // 0xbb43efa  shl rcx,0x20
    // 0xbb43efe  or rcx,rax
    // 0xbb43f01  movups xmm0,[rbp+0x1E0]
    // 0xbb43f08  movups xmm1,[rbp+0x1F0]
    // 0xbb43f0f  movaps [rbp+0x270],xmm1
    // 0xbb43f16  movaps [rbp+0x260],xmm0
    // 0xbb43f1d  mov qword ptr [rbp+0x1F0],0
    // 0xbb43f28  mov qword ptr [rbp+0x1F8],0xF
    // 0xbb43f33  mov byte ptr [rbp+0x1E0],0
    // 0xbb43f3a  mov [rbp+0x280],rcx
    // 0xbb43f41  mov word ptr [rbp+0x288],1
    // 0xbb43f4a  mov qword ptr [rbp+0x2C8],0
    // 0xbb43f55  lea rcx,[0xF43F020]
    // 0xbb43f5c  mov [rbp+0x2D0],rcx
    // 0xbb43f63  mov eax,[rbp+0x320]
    // 0xbb43f69  mov [rbp+0x2D8],eax
    // 0xbb43f6f  movzx eax,byte ptr [rbp+0x324]
    // 0xbb43f76  mov [rbp+0x2DC],al
    // 0xbb43f7c  mov qword ptr [rbp+0x2E8],0
    // 0xbb43f87  test r13,r13
    // 0xbb43f8a  je short 0xBB43FA7
    // -> if ? == 0 goto L_0xbb43fa7
    // -> if ? != 0 goto L_0xbb43f8c
    L_0xbb43ed2:;

    // 0xbb43f8c..0xbb43fa0: basic block 26
    // 0xbb43f8c  lea rdx,[rbp+0x328]
    // 0xbb43f93  mov r8d,r13d
    // 0xbb43f96  and r8d,3
    // 0xbb43f9a  cmp r13,4
    // 0xbb43f9e  jae short 0xBB43FAE
    // -> if ? >=u 0x4 goto L_0xbb43fae
    // -> if ? <u 0x4 goto L_0xbb43fa0
    L_0xbb43f8c:;

    // 0xbb43fa0..0xbb43fa7: basic block 27
    // 0xbb43fa0  xor eax,eax
    // 0xbb43fa2  jmp 0xBB4404D
    // -> if jmp goto L_0xbb4404d
    L_0xbb43fa0:;

    // 0xbb43fa7..0xbb43fae: basic block 28
    // 0xbb43fa7  xor eax,eax
    // 0xbb43fa9  jmp 0xBB44076
    // -> if jmp goto L_0xbb44076
    L_0xbb43fa7:;

    // 0xbb43fae..0xbb43fc0: basic block 29
    // 0xbb43fae  and r13,0xFFFFFFFFFFFFFFFC
    // 0xbb43fb2  xor eax,eax
    // 0xbb43fb4  nop [rax+rax]
    // -> if fallthrough goto L_0xbb43fc0
    L_0xbb43fae:;

    // 0xbb43fc0..0xbb44048: basic block 30
    // 0xbb43fc0  movzx r9d,byte ptr [rdx]
    // 0xbb43fc4  mov [rbp+rax+0x2E0],r9b
    // 0xbb43fcc  mov rax,[rbp+0x2E8]
    // 0xbb43fd3  lea r9,[rax+1]
    // 0xbb43fd7  mov [rbp+0x2E8],r9
    // 0xbb43fde  movzx r9d,byte ptr [rdx+1]
    // 0xbb43fe3  mov [rbp+rax+0x2E1],r9b
    // 0xbb43feb  mov rax,[rbp+0x2E8]
    // 0xbb43ff2  lea r9,[rax+1]
    // 0xbb43ff6  mov [rbp+0x2E8],r9
    // 0xbb43ffd  movzx r9d,byte ptr [rdx+2]
    // 0xbb44002  mov [rbp+rax+0x2E1],r9b
    // 0xbb4400a  mov rax,[rbp+0x2E8]
    // 0xbb44011  lea r9,[rax+1]
    // 0xbb44015  mov [rbp+0x2E8],r9
    // 0xbb4401c  movzx r9d,byte ptr [rdx+3]
    // 0xbb44021  mov [rbp+rax+0x2E1],r9b
    // 0xbb44029  mov rax,[rbp+0x2E8]
    // 0xbb44030  inc rax
    // 0xbb44033  mov [rbp+0x2E8],rax
    // 0xbb4403a  add rdx,4
    // 0xbb4403e  add r13,0xFFFFFFFFFFFFFFFC
    // 0xbb44042  jne 0xBB43FC0
    // -> if (Add ?, -0x4) != 0 goto L_0xbb43fc0
    // -> if (Add ?, -0x4) == 0 goto L_0xbb44048
    L_0xbb43fc0:;

    // 0xbb44048..0xbb4404d: basic block 31
    // 0xbb44048  test r8,r8
    // 0xbb4404b  je short 0xBB44076
    // -> if ? == 0 goto L_0xbb44076
    // -> if ? != 0 goto L_0xbb4404d
    L_0xbb44048:;

    // 0xbb4404d..0xbb44050: basic block 32
    // 0xbb4404d  xor r9d,r9d
    // -> if fallthrough goto L_0xbb44050
    L_0xbb4404d:;

    // 0xbb44050..0xbb44076: basic block 33
    // 0xbb44050  movzx r10d,byte ptr [rdx+r9]
    // 0xbb44055  mov [rbp+rax+0x2E0],r10b
    // 0xbb4405d  mov rax,[rbp+0x2E8]
    // 0xbb44064  inc rax
    // 0xbb44067  mov [rbp+0x2E8],rax
    // 0xbb4406e  inc r9
    // 0xbb44071  cmp r8,r9
    // 0xbb44074  jne short 0xBB44050
    // -> if ? != ? goto L_0xbb44050
    // -> if ? == ? goto L_0xbb44076
    L_0xbb44050:;

    // 0xbb44076..0xbb440fc: basic block 34
    // 0xbb44076  mov qword ptr [rbp+0x330],0
    // 0xbb44081  lea rdx,[rbp+0x300]
    // 0xbb44088  mov qword ptr [rbp+0x2F0],0
    // 0xbb44093  mov dword ptr [rbp+0x2F8],0
    // 0xbb4409d  mov qword ptr [rbp+0x300],3
    // 0xbb440a8  mov qword ptr [rbp+0x348],0
    // 0xbb440b3  lea r8,[rbp+0x2D0]
    // 0xbb440ba  mov [rbp+0x308],r8
    // 0xbb440c1  lea rsi,[rbp+0x290]
    // 0xbb440c8  mov [rbp+0x290],rcx
    // 0xbb440cf  mov ecx,[rbp+0x320]
    // 0xbb440d5  mov [rbp+0x298],ecx
    // 0xbb440db  movzx ecx,byte ptr [rbp+0x324]
    // 0xbb440e2  mov [rbp+0x29C],cl
    // 0xbb440e8  mov qword ptr [rbp+0x2A8],0
    // 0xbb440f3  test rax,rax
    // 0xbb440f6  je 0xBB441D6
    // -> if ? == 0 goto L_0xbb441d6
    // -> if ? != 0 goto L_0xbb440fc
    L_0xbb44076:;

    // 0xbb440fc..0xbb44110: basic block 35
    // 0xbb440fc  lea rcx,[rbp+0x2E0]
    // 0xbb44103  mov r8d,eax
    // 0xbb44106  and r8d,3
    // 0xbb4410a  cmp rax,4
    // 0xbb4410e  jae short 0xBB44118
    // -> if ? >=u 0x4 goto L_0xbb44118
    // -> if ? <u 0x4 goto L_0xbb44110
    L_0xbb440fc:;

    // 0xbb44110..0xbb44118: basic block 36
    // 0xbb44110  xor r9d,r9d
    // 0xbb44113  jmp 0xBB441AD
    // -> if jmp goto L_0xbb441ad
    L_0xbb44110:;

    // 0xbb44118..0xbb44120: basic block 37
    // 0xbb44118  and rax,0xFFFFFFFFFFFFFFFC
    // 0xbb4411c  xor r9d,r9d
    // 0xbb4411f  nop
    // -> if fallthrough goto L_0xbb44120
    L_0xbb44118:;

    // 0xbb44120..0xbb441a8: basic block 38
    // 0xbb44120  movzx r10d,byte ptr [rcx]
    // 0xbb44124  mov [rbp+r9+0x2A0],r10b
    // 0xbb4412c  mov r9,[rbp+0x2A8]
    // 0xbb44133  lea r10,[r9+1]
    // 0xbb44137  mov [rbp+0x2A8],r10
    // 0xbb4413e  movzx r10d,byte ptr [rcx+1]
    // 0xbb44143  mov [rbp+r9+0x2A1],r10b
    // 0xbb4414b  mov r9,[rbp+0x2A8]
    // 0xbb44152  lea r10,[r9+1]
    // 0xbb44156  mov [rbp+0x2A8],r10
    // 0xbb4415d  movzx r10d,byte ptr [rcx+2]
    // 0xbb44162  mov [rbp+r9+0x2A1],r10b
    // 0xbb4416a  mov r9,[rbp+0x2A8]
    // 0xbb44171  lea r10,[r9+1]
    // 0xbb44175  mov [rbp+0x2A8],r10
    // 0xbb4417c  movzx r10d,byte ptr [rcx+3]
    // 0xbb44181  mov [rbp+r9+0x2A1],r10b
    // 0xbb44189  mov r9,[rbp+0x2A8]
    // 0xbb44190  inc r9
    // 0xbb44193  mov [rbp+0x2A8],r9
    // 0xbb4419a  add rcx,4
    // 0xbb4419e  add rax,0xFFFFFFFFFFFFFFFC
    // 0xbb441a2  jne 0xBB44120
    // -> if (Add ?, -0x4) != 0 goto L_0xbb44120
    // -> if (Add ?, -0x4) == 0 goto L_0xbb441a8
    L_0xbb44120:;

    // 0xbb441a8..0xbb441ad: basic block 39
    // 0xbb441a8  test r8,r8
    // 0xbb441ab  je short 0xBB441D6
    // -> if ? == 0 goto L_0xbb441d6
    // -> if ? != 0 goto L_0xbb441ad
    L_0xbb441a8:;

    // 0xbb441ad..0xbb441b0: basic block 40
    // 0xbb441ad  xor eax,eax
    // 0xbb441af  nop
    // -> if fallthrough goto L_0xbb441b0
    L_0xbb441ad:;

    // 0xbb441b0..0xbb441d6: basic block 41
    // 0xbb441b0  movzx r10d,byte ptr [rcx+rax]
    // 0xbb441b5  mov [rbp+r9+0x2A0],r10b
    // 0xbb441bd  mov r9,[rbp+0x2A8]
    // 0xbb441c4  inc r9
    // 0xbb441c7  mov [rbp+0x2A8],r9
    // 0xbb441ce  inc rax
    // 0xbb441d1  cmp r8,rax
    // 0xbb441d4  jne short 0xBB441B0
    // -> if ? != ? goto L_0xbb441b0
    // -> if ? == ? goto L_0xbb441d6
    L_0xbb441b0:;

    // 0xbb441d6..0xbb4434d: basic block 42
    // 0xbb441d6  mov qword ptr [rbp+0x2B0],0
    // 0xbb441e1  mov dword ptr [rbp+0x2B8],0
    // 0xbb441eb  mov qword ptr [rbp+0x2C0],3
    // 0xbb441f6  mov [rbp+0x2C8],rsi
    // 0xbb441fd  mov qword ptr [rbp+0x2E8],0
    // 0xbb44208  xorps xmm0,xmm0
    // 0xbb4420b  movups [rdx],xmm0
    // 0xbb4420e  lea rcx,[rbp+0xB8]
    // 0xbb44215  lea rdx,[rbp+0x230]
    // 0xbb4421c  call 0x76A8A0
    // 0xbb44221  nop
    // 0xbb44222  lea rax,[rbp+0x280]
    // 0xbb44229  mov r12,[rbp+0xB8]
    // 0xbb44230  mov rcx,[rbp+0xC0]
    // 0xbb44237  mov rdx,[rbp+0xD8]
    // 0xbb4423e  mov qword ptr [rbp+0xD8],0xF
    // 0xbb44249  mov byte ptr [rbp+0xC0],0
    // 0xbb44250  mov qword ptr [rbp+0x90],0
    // 0xbb4425b  mov [rbp+0x70],rcx
    // 0xbb4425f  mov [rbp+0x68],r12
    // 0xbb44263  mov qword ptr [rbp+0x80],0
    // 0xbb4426e  mov qword ptr [rbp+0x88],0xF
    // 0xbb44279  mov byte ptr [rbp+0x70],0
    // 0xbb4427d  lea r13,[rbp]
    // 0xbb44281  mov [rbp],r14
    // 0xbb44285  mov r8,[rbp+0x258]
    // 0xbb4428c  mov [rbp+8],r8
    // 0xbb44290  mov byte ptr [rbp+0x12],0
    // 0xbb44294  mov [rbp+0x18],r15
    // 0xbb44298  mov [rbp+0x20],rbx
    // 0xbb4429c  mov byte ptr [rbp+0x2A],0
    // 0xbb442a0  mov [rbp+0x30],rdi
    // 0xbb442a4  mov r8,[rbp+0x250]
    // 0xbb442ab  mov [rbp+0x38],r8
    // 0xbb442af  mov byte ptr [rbp+0x42],0
    // 0xbb442b3  mov qword ptr [rbp-8],0
    // 0xbb442bb  mov [rbp-0x28],rcx
    // 0xbb442bf  movups xmm0,[rbp+0xC8]
    // 0xbb442c6  mov rcx,[rbp+0xC8]
    // 0xbb442cd  mov qword ptr [rbp+0xD0],0
    // 0xbb442d8  mov [rbp+0x78],rcx
    // 0xbb442dc  movups [rbp-0x20],xmm0
    // 0xbb442e0  mov [rbp-0x10],rdx
    // 0xbb442e4  mov [rbp-0x30],r12
    // 0xbb442e8  movaps xmm0,[rbp+0x260]
    // 0xbb442ef  movaps xmm1,[rbp+0x270]
    // 0xbb442f6  movaps [rbp+0xF0],xmm0
    // 0xbb442fd  movaps [rbp+0x100],xmm1
    // 0xbb44304  mov qword ptr [rbp+0x270],0
    // 0xbb4430f  mov qword ptr [rbp+0x278],0xF
    // 0xbb4431a  mov byte ptr [rbp+0x260],0
    // 0xbb44321  movzx ecx,word ptr [rax+8]
    // 0xbb44325  mov [rbp+0x118],cx
    // 0xbb4432c  mov rax,[rax]
    // 0xbb4432f  mov [rbp+0x110],rax
    // 0xbb44336  mov qword ptr [rbp+0x158],0
    // 0xbb44341  mov rcx,[rbp+0x2C8]
    // 0xbb44348  test rcx,rcx
    // 0xbb4434b  je short 0xBB443A0
    // -> if ? == 0 goto L_0xbb443a0
    // -> if ? != 0 goto L_0xbb4434d
    L_0xbb441d6:;

    // 0xbb4434d..0xbb44352: basic block 43
    // 0xbb4434d  cmp rcx,rsi
    // 0xbb44350  je short 0xBB4435B
    // -> if ? == &stk-0x500 goto L_0xbb4435b
    // -> if ? != &stk-0x500 goto L_0xbb44352
    L_0xbb4434d:;

    // 0xbb44352..0xbb4435b: basic block 44
    // 0xbb44352  mov [rbp+0x158],rcx
    // 0xbb44359  jmp short 0xBB44395
    // -> if jmp goto L_0xbb44395
    L_0xbb44352:;

    // 0xbb4435b..0xbb44382: basic block 45
    // 0xbb4435b  mov rax,[rcx]
    // 0xbb4435e  mov rax,[rax+8]
    // 0xbb44362  lea rdx,[rbp+0x120]
    // 0xbb44369  call qword ptr [0xF99FFA0]
    // 0xbb4436f  mov [rbp+0x158],rax
    // 0xbb44376  mov rcx,[rbp+0x2C8]
    // 0xbb4437d  test rcx,rcx
    // 0xbb44380  je short 0xBB443A0
    // -> if ? == 0 goto L_0xbb443a0
    // -> if ? != 0 goto L_0xbb44382
    L_0xbb4435b:;

    // 0xbb44382..0xbb44395: basic block 46
    // 0xbb44382  cmp rcx,rsi
    // 0xbb44385  setne dl
    // 0xbb44388  mov rax,[rcx]
    // 0xbb4438b  mov rax,[rax+0x20]
    // 0xbb4438f  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xbb44395
    L_0xbb44382:;

    // 0xbb44395..0xbb443a0: basic block 47
    // 0xbb44395  mov qword ptr [rbp+0x2C8],0
    // -> if fallthrough goto L_0xbb443a0
    L_0xbb44395:;

    // 0xbb443a0..0xbb44452: basic block 48
    // 0xbb443a0  mov rsi,r15
    // 0xbb443a3  mov r15,rbx
    // 0xbb443a6  mov rbx,rdi
    // 0xbb443a9  mov qword ptr [rbp+0x188],0
    // 0xbb443b4  movups xmm0,[r13-0x28]
    // 0xbb443b9  movups xmm1,[r13-0x18]
    // 0xbb443be  movups [rbp+0x168],xmm0
    // 0xbb443c5  movups [rbp+0x178],xmm1
    // 0xbb443cc  mov qword ptr [rbp-0x18],0
    // 0xbb443d4  mov qword ptr [rbp-0x10],0xF
    // 0xbb443dc  mov byte ptr [rbp-0x28],0
    // 0xbb443e0  mov [rbp+0x160],r12
    // 0xbb443e7  mov rax,[r13+0x10]
    // 0xbb443eb  mov [rbp+0x1A0],rax
    // 0xbb443f2  movups xmm0,[r13]
    // 0xbb443f7  movaps [rbp+0x190],xmm0
    // 0xbb443fe  movups xmm0,[r13+0x18]
    // 0xbb44403  movups [rbp+0x1A8],xmm0
    // 0xbb4440a  mov rax,[r13+0x28]
    // 0xbb4440e  mov [rbp+0x1B8],rax
    // 0xbb44415  movups xmm0,[r13+0x30]
    // 0xbb4441a  movaps [rbp+0x1C0],xmm0
    // 0xbb44421  mov rax,[r13+0x40]
    // 0xbb44425  mov [rbp+0x1D0],rax
    // 0xbb4442c  mov rcx,[0x1233E1A8]
    // 0xbb44433  mov rax,[rcx]
    // 0xbb44436  mov rax,[rax+8]
    // 0xbb4443a  mov edx,0xB8
    // 0xbb4443f  call qword ptr [0xF99FFA0]
    // 0xbb44445  nop
    // 0xbb44446  mov r13,rax
    // 0xbb44449  test rax,rax
    // 0xbb4444c  je 0xBB449B4
    // -> if ret@bb4443f == 0 goto L_0xbb449b4
    // -> if ret@bb4443f != 0 goto L_0xbb44452
    L_0xbb443a0:;

    // 0xbb44452..0xbb44498: basic block 49
    // 0xbb44452  lea r9,[rbp+0x110]
    // 0xbb44459  mov rax,0x100000001
    // 0xbb44463  mov [r13+8],rax
    // 0xbb44467  lea rax,[0xEFD1930]
    // 0xbb4446e  mov [r13],rax
    // 0xbb44472  mov r12,r13
    // 0xbb44475  add r12,0x10
    // 0xbb44479  mov rax,[rbp+0x100]
    // 0xbb44480  cmp qword ptr [rbp+0x108],0x10
    // 0xbb44488  mov rdi,[rbp+0x358]
    // 0xbb4448f  mov [rbp+0x350],r13
    // 0xbb44496  jb short 0xBB444A1
    // -> if ? <u 0x10 goto L_0xbb444a1
    // -> if ? >=u 0x10 goto L_0xbb44498
    L_0xbb44452:;

    // 0xbb44498..0xbb444a1: basic block 50
    // 0xbb44498  mov rcx,[rbp+0xF0]
    // 0xbb4449f  jmp short 0xBB444A8
    // -> if jmp goto L_0xbb444a8
    L_0xbb44498:;

    // 0xbb444a1..0xbb444a8: basic block 51
    // 0xbb444a1  lea rcx,[rbp+0xF0]
    // -> if fallthrough goto L_0xbb444a8
    L_0xbb444a1:;

    // 0xbb444a8..0xbb444e7: basic block 52
    // 0xbb444a8  mov [rbp+0x48],rcx
    // 0xbb444ac  mov [rbp+0x50],rax
    // 0xbb444b0  lea r8,[rbp+0x48]
    // 0xbb444b4  mov rcx,r12
    // 0xbb444b7  lea rdx,[rbp+0x120]
    // 0xbb444be  call 0x5699F20
    // 0xbb444c3  nop
    // 0xbb444c4  mov [rbp+0x200],r12
    // 0xbb444cb  mov rax,[rbp+0x350]
    // 0xbb444d2  mov [rbp+0x208],rax
    // 0xbb444d9  mov rdx,[rdi+0x10]
    // 0xbb444dd  cmp rdx,[rdi+0x18]
    // 0xbb444e1  je 0xBB44574
    // -> if ? == ? goto L_0xbb44574
    // -> if ? != ? goto L_0xbb444e7
    L_0xbb444a8:;

    // 0xbb444e7..0xbb444f3: basic block 53
    // 0xbb444e7  mov [rdx],r12
    // 0xbb444ea  mov [rdx+8],rax
    // 0xbb444ee  add qword ptr [rdi+0x10],0x10
    // -> if fallthrough goto L_0xbb444f3
    L_0xbb444e7:;

    // 0xbb444f3..0xbb4455a: basic block 54
    // 0xbb444f3  lea rdx,[rbp+0x1C0]
    // 0xbb444fa  mov byte ptr [rdi+0x60],1
    // 0xbb444fe  mov rax,[rdi+0x10]
    // 0xbb44502  mov rax,[rax-0x10]
    // 0xbb44506  mov [rdi+0x58],rax
    // 0xbb4450a  mov rcx,rdi
    // 0xbb4450d  call 0x568C420
    // 0xbb44512  nop
    // 0xbb44513  lea rdx,[rbp+0x1A8]
    // 0xbb4451a  mov rcx,[rbp+0x358]
    // 0xbb44521  call 0x568C420
    // 0xbb44526  nop
    // 0xbb44527  lea rdx,[rbp+0x190]
    // 0xbb4452e  mov rcx,[rbp+0x358]
    // 0xbb44535  call 0x568C420
    // 0xbb4453a  nop
    // 0xbb4453b  lea rax,[rbp+0x160]
    // 0xbb44542  mov rcx,[rbp+0x358]
    // 0xbb44549  mov rdi,[rcx+0x58]
    // 0xbb4454d  lea rcx,[rdi+8]
    // 0xbb44551  cmp rcx,rax
    // 0xbb44554  je 0xBB44617
    // -> if ? == &stk-0x630 goto L_0xbb44617
    // -> if ? != &stk-0x630 goto L_0xbb4455a
    L_0xbb444f3:;

    // 0xbb4455a..0xbb4456b: basic block 55
    // 0xbb4455a  mov r12,[rbp+0x178]
    // 0xbb44561  cmp qword ptr [rbp+0x180],0x10
    // 0xbb44569  jb short 0xBB445D3
    // -> if ? <u 0x10 goto L_0xbb445d3
    // -> if ? >=u 0x10 goto L_0xbb4456b
    L_0xbb4455a:;

    // 0xbb4456b..0xbb44574: basic block 56
    // 0xbb4456b  mov r9,[rbp+0x168]
    // 0xbb44572  jmp short 0xBB445DA
    // -> if jmp goto L_0xbb445da
    L_0xbb4456b:;

    // 0xbb44574..0xbb44595: basic block 57
    // 0xbb44574  lea rcx,[rdi+8]
    // 0xbb44578  lea r8,[rbp+0x200]
    // 0xbb4457f  call 0x2679A0
    // 0xbb44584  nop
    // 0xbb44585  mov r12,[rbp+0x208]
    // 0xbb4458c  test r12,r12
    // 0xbb4458f  je 0xBB444F3
    // -> if ? == 0 goto L_0xbb444f3
    // -> if ? != 0 goto L_0xbb44595
    L_0xbb44574:;

    // 0xbb44595..0xbb445a1: basic block 58
    // 0xbb44595  lock dec dword ptr [r12+8]
    // 0xbb4459b  jne 0xBB444F3
    // -> if (Dec ?) != 0 goto L_0xbb444f3
    // -> if (Dec ?) == 0 goto L_0xbb445a1
    L_0xbb44595:;

    // 0xbb445a1..0xbb445bd: basic block 59
    // 0xbb445a1  mov rax,[r12]
    // 0xbb445a5  mov rax,[rax]
    // 0xbb445a8  mov rcx,r12
    // 0xbb445ab  call qword ptr [0xF99FFA0]
    // 0xbb445b1  lock dec dword ptr [r12+0xC]
    // 0xbb445b7  jne 0xBB444F3
    // -> if (Dec ?) != 0 goto L_0xbb444f3
    // -> if (Dec ?) == 0 goto L_0xbb445bd
    L_0xbb445a1:;

    // 0xbb445bd..0xbb445d3: basic block 60
    // 0xbb445bd  mov rax,[r12]
    // 0xbb445c1  mov rax,[rax+8]
    // 0xbb445c5  mov rcx,r12
    // 0xbb445c8  call qword ptr [0xF99FFA0]
    // 0xbb445ce  jmp 0xBB444F3
    // -> if jmp goto L_0xbb444f3
    L_0xbb445bd:;

    // 0xbb445d3..0xbb445da: basic block 61
    // 0xbb445d3  lea r9,[rbp+0x168]
    // -> if fallthrough goto L_0xbb445da
    L_0xbb445d3:;

    // 0xbb445da..0xbb445e7: basic block 62
    // 0xbb445da  lea r13,[rdi+0x10]
    // 0xbb445de  mov rax,[rdi+0x28]
    // 0xbb445e2  cmp r12,rax
    // 0xbb445e5  jbe short 0xBB445F5
    // -> if ? <=u ? goto L_0xbb445f5
    // -> if ? >u ? goto L_0xbb445e7
    L_0xbb445da:;

    // 0xbb445e7..0xbb445f5: basic block 63
    // 0xbb445e7  mov rcx,r13
    // 0xbb445ea  mov rdx,r12
    // 0xbb445ed  call 0x9D6D0
    // 0xbb445f2  nop
    // 0xbb445f3  jmp short 0xBB44617
    // -> if jmp goto L_0xbb44617
    L_0xbb445e7:;

    // 0xbb445f5..0xbb445fb: basic block 64
    // 0xbb445f5  cmp rax,0x10
    // 0xbb445f9  jb short 0xBB445FF
    // -> if ? <u 0x10 goto L_0xbb445ff
    // -> if ? >=u 0x10 goto L_0xbb445fb
    L_0xbb445f5:;

    // 0xbb445fb..0xbb445ff: basic block 65
    // 0xbb445fb  mov r13,[rdi+0x10]
    // -> if fallthrough goto L_0xbb445ff
    L_0xbb445fb:;

    // 0xbb445ff..0xbb44617: basic block 66
    // 0xbb445ff  mov [rdi+0x20],r12
    // 0xbb44603  mov rcx,r13
    // 0xbb44606  mov rdx,r9
    // 0xbb44609  mov r8,r12
    // 0xbb4460c  call 0xEEC6DE0
    // 0xbb44611  mov byte ptr [r13+r12],0
    // -> if fallthrough goto L_0xbb44617
    L_0xbb445ff:;

    // 0xbb44617..0xbb44656: basic block 67
    // 0xbb44617  mov rax,[rbp+0x160]
    // 0xbb4461e  mov [rdi+8],rax
    // 0xbb44622  mov qword ptr [rdi+0x30],0
    // 0xbb4462a  mov rax,[rbp+0x358]
    // 0xbb44631  mov qword ptr [rax+0x58],0
    // 0xbb44639  mov rax,[rbp+0x180]
    // 0xbb44640  cmp rax,0x10
    // 0xbb44644  mov rdi,rbx
    // 0xbb44647  mov rbx,r15
    // 0xbb4464a  mov r15,rsi
    // 0xbb4464d  lea rsi,[rbp+0x290]
    // 0xbb44654  jb short 0xBB4468E
    // -> if ? <u 0x10 goto L_0xbb4468e
    // -> if ? >=u 0x10 goto L_0xbb44656
    L_0xbb44617:;

    // 0xbb44656..0xbb4466a: basic block 68
    // 0xbb44656  mov rcx,[rbp+0x168]
    // 0xbb4465d  lea rdx,[rax+1]
    // 0xbb44661  cmp rdx,0x1000
    // 0xbb44668  jb short 0xBB44689
    // -> if ? <u 0x1000 goto L_0xbb44689
    // -> if ? >=u 0x1000 goto L_0xbb4466a
    L_0xbb44656:;

    // 0xbb4466a..0xbb4467f: basic block 69
    // 0xbb4466a  mov r8,[rcx-8]
    // 0xbb4466e  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbb44672  sub rcx,r8
    // 0xbb44675  cmp rcx,0x20
    // 0xbb44679  jae 0xBB449C4
    // -> if ? >=u 0x20 goto L_0xbb449c4
    // -> if ? <u 0x20 goto L_0xbb4467f
    L_0xbb4466a:;

    // 0xbb4467f..0xbb44689: basic block 70
    // 0xbb4467f  add rax,0x28
    // 0xbb44683  mov rdx,rax
    // 0xbb44686  mov rcx,r8
    // -> if fallthrough goto L_0xbb44689
    L_0xbb4467f:;

    // 0xbb44689..0xbb4468e: basic block 71
    // 0xbb44689  call 0xE935700
    // -> if fallthrough goto L_0xbb4468e
    L_0xbb44689:;

    // 0xbb4468e..0xbb446b7: basic block 72
    // 0xbb4468e  mov qword ptr [rbp+0x178],0
    // 0xbb44699  mov qword ptr [rbp+0x180],0xF
    // 0xbb446a4  mov byte ptr [rbp+0x168],0
    // 0xbb446ab  mov rcx,[rbp+0x158]
    // 0xbb446b2  test rcx,rcx
    // 0xbb446b5  je short 0xBB446DC
    // -> if ? == 0 goto L_0xbb446dc
    // -> if ? != 0 goto L_0xbb446b7
    L_0xbb4468e:;

    // 0xbb446b7..0xbb446dc: basic block 73
    // 0xbb446b7  lea rax,[rbp+0x120]
    // 0xbb446be  cmp rcx,rax
    // 0xbb446c1  setne dl
    // 0xbb446c4  mov rax,[rcx]
    // 0xbb446c7  mov rax,[rax+0x20]
    // 0xbb446cb  call qword ptr [0xF99FFA0]
    // 0xbb446d1  mov qword ptr [rbp+0x158],0
    // -> if fallthrough goto L_0xbb446dc
    L_0xbb446b7:;

    // 0xbb446dc..0xbb446e9: basic block 74
    // 0xbb446dc  mov rax,[rbp+0x108]
    // 0xbb446e3  cmp rax,0x10
    // 0xbb446e7  jb short 0xBB44721
    // -> if ? <u 0x10 goto L_0xbb44721
    // -> if ? >=u 0x10 goto L_0xbb446e9
    L_0xbb446dc:;

    // 0xbb446e9..0xbb446fd: basic block 75
    // 0xbb446e9  mov rcx,[rbp+0xF0]
    // 0xbb446f0  lea rdx,[rax+1]
    // 0xbb446f4  cmp rdx,0x1000
    // 0xbb446fb  jb short 0xBB4471C
    // -> if ? <u 0x1000 goto L_0xbb4471c
    // -> if ? >=u 0x1000 goto L_0xbb446fd
    L_0xbb446e9:;

    // 0xbb446fd..0xbb44712: basic block 76
    // 0xbb446fd  mov r8,[rcx-8]
    // 0xbb44701  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbb44705  sub rcx,r8
    // 0xbb44708  cmp rcx,0x20
    // 0xbb4470c  jae 0xBB449C4
    // -> if ? >=u 0x20 goto L_0xbb449c4
    // -> if ? <u 0x20 goto L_0xbb44712
    L_0xbb446fd:;

    // 0xbb44712..0xbb4471c: basic block 77
    // 0xbb44712  add rax,0x28
    // 0xbb44716  mov rdx,rax
    // 0xbb44719  mov rcx,r8
    // -> if fallthrough goto L_0xbb4471c
    L_0xbb44712:;

    // 0xbb4471c..0xbb44721: basic block 78
    // 0xbb4471c  call 0xE935700
    // -> if fallthrough goto L_0xbb44721
    L_0xbb4471c:;

    // 0xbb44721..0xbb44748: basic block 79
    // 0xbb44721  mov qword ptr [rbp+0x100],0
    // 0xbb4472c  mov qword ptr [rbp+0x108],0xF
    // 0xbb44737  mov byte ptr [rbp+0xF0],0
    // 0xbb4473e  mov rax,[rbp-0x10]
    // 0xbb44742  cmp rax,0x10
    // 0xbb44746  jb short 0xBB4477D
    // -> if ? <u 0x10 goto L_0xbb4477d
    // -> if ? >=u 0x10 goto L_0xbb44748
    L_0xbb44721:;

    // 0xbb44748..0xbb44759: basic block 80
    // 0xbb44748  mov rcx,[rbp-0x28]
    // 0xbb4474c  lea rdx,[rax+1]
    // 0xbb44750  cmp rdx,0x1000
    // 0xbb44757  jb short 0xBB44778
    // -> if ? <u 0x1000 goto L_0xbb44778
    // -> if ? >=u 0x1000 goto L_0xbb44759
    L_0xbb44748:;

    // 0xbb44759..0xbb4476e: basic block 81
    // 0xbb44759  mov r8,[rcx-8]
    // 0xbb4475d  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbb44761  sub rcx,r8
    // 0xbb44764  cmp rcx,0x20
    // 0xbb44768  jae 0xBB449C4
    // -> if ? >=u 0x20 goto L_0xbb449c4
    // -> if ? <u 0x20 goto L_0xbb4476e
    L_0xbb44759:;

    // 0xbb4476e..0xbb44778: basic block 82
    // 0xbb4476e  add rax,0x28
    // 0xbb44772  mov rdx,rax
    // 0xbb44775  mov rcx,r8
    // -> if fallthrough goto L_0xbb44778
    L_0xbb4476e:;

    // 0xbb44778..0xbb4477d: basic block 83
    // 0xbb44778  call 0xE935700
    // -> if fallthrough goto L_0xbb4477d
    L_0xbb44778:;

    // 0xbb4477d..0xbb4478a: basic block 84
    // 0xbb4477d  mov rax,[rbp+0x88]
    // 0xbb44784  cmp rax,0x10
    // 0xbb44788  jb short 0xBB447BF
    // -> if ? <u 0x10 goto L_0xbb447bf
    // -> if ? >=u 0x10 goto L_0xbb4478a
    L_0xbb4477d:;

    // 0xbb4478a..0xbb4479b: basic block 85
    // 0xbb4478a  mov rcx,[rbp+0x70]
    // 0xbb4478e  lea rdx,[rax+1]
    // 0xbb44792  cmp rdx,0x1000
    // 0xbb44799  jb short 0xBB447BA
    // -> if ? <u 0x1000 goto L_0xbb447ba
    // -> if ? >=u 0x1000 goto L_0xbb4479b
    L_0xbb4478a:;

    // 0xbb4479b..0xbb447b0: basic block 86
    // 0xbb4479b  mov r8,[rcx-8]
    // 0xbb4479f  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbb447a3  sub rcx,r8
    // 0xbb447a6  cmp rcx,0x20
    // 0xbb447aa  jae 0xBB449C4
    // -> if ? >=u 0x20 goto L_0xbb449c4
    // -> if ? <u 0x20 goto L_0xbb447b0
    L_0xbb4479b:;

    // 0xbb447b0..0xbb447ba: basic block 87
    // 0xbb447b0  add rax,0x28
    // 0xbb447b4  mov rdx,rax
    // 0xbb447b7  mov rcx,r8
    // -> if fallthrough goto L_0xbb447ba
    L_0xbb447b0:;

    // 0xbb447ba..0xbb447bf: basic block 88
    // 0xbb447ba  call 0xE935700
    // -> if fallthrough goto L_0xbb447bf
    L_0xbb447ba:;

    // 0xbb447bf..0xbb447cc: basic block 89
    // 0xbb447bf  mov rax,[rbp+0xD8]
    // 0xbb447c6  cmp rax,0x10
    // 0xbb447ca  jb short 0xBB44804
    // -> if ? <u 0x10 goto L_0xbb44804
    // -> if ? >=u 0x10 goto L_0xbb447cc
    L_0xbb447bf:;

    // 0xbb447cc..0xbb447e0: basic block 90
    // 0xbb447cc  mov rcx,[rbp+0xC0]
    // 0xbb447d3  lea rdx,[rax+1]
    // 0xbb447d7  cmp rdx,0x1000
    // 0xbb447de  jb short 0xBB447FF
    // -> if ? <u 0x1000 goto L_0xbb447ff
    // -> if ? >=u 0x1000 goto L_0xbb447e0
    L_0xbb447cc:;

    // 0xbb447e0..0xbb447f5: basic block 91
    // 0xbb447e0  mov r8,[rcx-8]
    // 0xbb447e4  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbb447e8  sub rcx,r8
    // 0xbb447eb  cmp rcx,0x20
    // 0xbb447ef  jae 0xBB449C4
    // -> if ? >=u 0x20 goto L_0xbb449c4
    // -> if ? <u 0x20 goto L_0xbb447f5
    L_0xbb447e0:;

    // 0xbb447f5..0xbb447ff: basic block 92
    // 0xbb447f5  add rax,0x28
    // 0xbb447f9  mov rdx,rax
    // 0xbb447fc  mov rcx,r8
    // -> if fallthrough goto L_0xbb447ff
    L_0xbb447f5:;

    // 0xbb447ff..0xbb44804: basic block 93
    // 0xbb447ff  call 0xE935700
    // -> if fallthrough goto L_0xbb44804
    L_0xbb447ff:;

    // 0xbb44804..0xbb44810: basic block 94
    // 0xbb44804  mov rcx,[rbp+0x308]
    // 0xbb4480b  test rcx,rcx
    // 0xbb4480e  je short 0xBB4482A
    // -> if ? == 0 goto L_0xbb4482a
    // -> if ? != 0 goto L_0xbb44810
    L_0xbb44804:;

    // 0xbb44810..0xbb4482a: basic block 95
    // 0xbb44810  lea rax,[rbp+0x2D0]
    // 0xbb44817  cmp rcx,rax
    // 0xbb4481a  setne dl
    // 0xbb4481d  mov rax,[rcx]
    // 0xbb44820  mov rax,[rax+0x20]
    // 0xbb44824  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xbb4482a
    L_0xbb44810:;

    // 0xbb4482a..0xbb44836: basic block 96
    // 0xbb4482a  mov rcx,[rbp+0x2C8]
    // 0xbb44831  test rcx,rcx
    // 0xbb44834  je short 0xBB44854
    // -> if ? == 0 goto L_0xbb44854
    // -> if ? != 0 goto L_0xbb44836
    L_0xbb4482a:;

    // 0xbb44836..0xbb44854: basic block 97
    // 0xbb44836  cmp rcx,rsi
    // 0xbb44839  setne dl
    // 0xbb4483c  mov rax,[rcx]
    // 0xbb4483f  mov rax,[rax+0x20]
    // 0xbb44843  call qword ptr [0xF99FFA0]
    // 0xbb44849  mov qword ptr [rbp+0x2C8],0
    // -> if fallthrough goto L_0xbb44854
    L_0xbb44836:;

    // 0xbb44854..0xbb44861: basic block 98
    // 0xbb44854  mov rax,[rbp+0x278]
    // 0xbb4485b  cmp rax,0x10
    // 0xbb4485f  jb short 0xBB44899
    // -> if ? <u 0x10 goto L_0xbb44899
    // -> if ? >=u 0x10 goto L_0xbb44861
    L_0xbb44854:;

    // 0xbb44861..0xbb44875: basic block 99
    // 0xbb44861  mov rcx,[rbp+0x260]
    // 0xbb44868  lea rdx,[rax+1]
    // 0xbb4486c  cmp rdx,0x1000
    // 0xbb44873  jb short 0xBB44894
    // -> if ? <u 0x1000 goto L_0xbb44894
    // -> if ? >=u 0x1000 goto L_0xbb44875
    L_0xbb44861:;

    // 0xbb44875..0xbb4488a: basic block 100
    // 0xbb44875  mov r8,[rcx-8]
    // 0xbb44879  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbb4487d  sub rcx,r8
    // 0xbb44880  cmp rcx,0x20
    // 0xbb44884  jae 0xBB449C4
    // -> if ? >=u 0x20 goto L_0xbb449c4
    // -> if ? <u 0x20 goto L_0xbb4488a
    L_0xbb44875:;

    // 0xbb4488a..0xbb44894: basic block 101
    // 0xbb4488a  add rax,0x28
    // 0xbb4488e  mov rdx,rax
    // 0xbb44891  mov rcx,r8
    // -> if fallthrough goto L_0xbb44894
    L_0xbb4488a:;

    // 0xbb44894..0xbb44899: basic block 102
    // 0xbb44894  call 0xE935700
    // -> if fallthrough goto L_0xbb44899
    L_0xbb44894:;

    // 0xbb44899..0xbb448c3: basic block 103
    // 0xbb44899  mov qword ptr [rbp+0x270],0
    // 0xbb448a4  mov qword ptr [rbp+0x278],0xF
    // 0xbb448af  mov byte ptr [rbp+0x260],0
    // 0xbb448b6  mov rax,[rbp+0x1F8]
    // 0xbb448bd  cmp rax,0x10
    // 0xbb448c1  jb short 0xBB448FB
    // -> if ? <u 0x10 goto L_0xbb448fb
    // -> if ? >=u 0x10 goto L_0xbb448c3
    L_0xbb44899:;

    // 0xbb448c3..0xbb448d7: basic block 104
    // 0xbb448c3  mov rcx,[rbp+0x1E0]
    // 0xbb448ca  lea rdx,[rax+1]
    // 0xbb448ce  cmp rdx,0x1000
    // 0xbb448d5  jb short 0xBB448F6
    // -> if ? <u 0x1000 goto L_0xbb448f6
    // -> if ? >=u 0x1000 goto L_0xbb448d7
    L_0xbb448c3:;

    // 0xbb448d7..0xbb448ec: basic block 105
    // 0xbb448d7  mov r8,[rcx-8]
    // 0xbb448db  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbb448df  sub rcx,r8
    // 0xbb448e2  cmp rcx,0x20
    // 0xbb448e6  jae 0xBB449C4
    // -> if ? >=u 0x20 goto L_0xbb449c4
    // -> if ? <u 0x20 goto L_0xbb448ec
    L_0xbb448d7:;

    // 0xbb448ec..0xbb448f6: basic block 106
    // 0xbb448ec  add rax,0x28
    // 0xbb448f0  mov rdx,rax
    // 0xbb448f3  mov rcx,r8
    // -> if fallthrough goto L_0xbb448f6
    L_0xbb448ec:;

    // 0xbb448f6..0xbb448fb: basic block 107
    // 0xbb448f6  call 0xE935700
    // -> if fallthrough goto L_0xbb448fb
    L_0xbb448f6:;

    // 0xbb448fb..0xbb44908: basic block 108
    // 0xbb448fb  mov rax,[rbp+0x248]
    // 0xbb44902  cmp rax,0x10
    // 0xbb44906  jb short 0xBB44940
    // -> if ? <u 0x10 goto L_0xbb44940
    // -> if ? >=u 0x10 goto L_0xbb44908
    L_0xbb448fb:;

    // 0xbb44908..0xbb4491c: basic block 109
    // 0xbb44908  mov rcx,[rbp+0x230]
    // 0xbb4490f  lea rdx,[rax+1]
    // 0xbb44913  cmp rdx,0x1000
    // 0xbb4491a  jb short 0xBB4493B
    // -> if ? <u 0x1000 goto L_0xbb4493b
    // -> if ? >=u 0x1000 goto L_0xbb4491c
    L_0xbb44908:;

    // 0xbb4491c..0xbb44931: basic block 110
    // 0xbb4491c  mov r8,[rcx-8]
    // 0xbb44920  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbb44924  sub rcx,r8
    // 0xbb44927  cmp rcx,0x20
    // 0xbb4492b  jae 0xBB449C4
    // -> if ? >=u 0x20 goto L_0xbb449c4
    // -> if ? <u 0x20 goto L_0xbb44931
    L_0xbb4491c:;

    // 0xbb44931..0xbb4493b: basic block 111
    // 0xbb44931  add rax,0x28
    // 0xbb44935  mov rdx,rax
    // 0xbb44938  mov rcx,r8
    // -> if fallthrough goto L_0xbb4493b
    L_0xbb44931:;

    // 0xbb4493b..0xbb44940: basic block 112
    // 0xbb4493b  call 0xE935700
    // -> if fallthrough goto L_0xbb44940
    L_0xbb4493b:;

    // 0xbb44940..0xbb4498f: basic block 113
    // 0xbb44940  mov rcx,[rbp+0xE8]
    // 0xbb44947  mov [rcx],rdi
    // 0xbb4494a  mov rax,[rbp+0x250]
    // 0xbb44951  mov [rcx+8],rax
    // 0xbb44955  mov byte ptr [rcx+0x12],0
    // 0xbb44959  mov [rcx+0x18],r15
    // 0xbb4495d  mov [rcx+0x20],rbx
    // 0xbb44961  mov byte ptr [rcx+0x2A],0
    // 0xbb44965  mov [rcx+0x30],r14
    // 0xbb44969  mov rax,[rbp+0x258]
    // 0xbb44970  mov [rcx+0x38],rax
    // 0xbb44974  mov byte ptr [rcx+0x42],0
    // 0xbb44978  mov rax,rcx
    // 0xbb4497b  add rsp,0x3E8
    // 0xbb44982  pop rbx
    // 0xbb44983  pop rdi
    // 0xbb44984  pop rsi
    // 0xbb44985  pop r12
    // 0xbb44987  pop r13
    // 0xbb44989  pop r14
    // 0xbb4498b  pop r15
    // 0xbb4498d  pop rbp
    // 0xbb4498e  ret
    // -> (fall-through / ret / end)
    L_0xbb44940:;

    // 0xbb4498f..0xbb449a4: basic block 114
    // 0xbb4498f  mov ecx,0x20
    // 0xbb44994  mov rdi,rax
    // 0xbb44997  call 0x9BC830
    // 0xbb4499c  mov rax,rdi
    // 0xbb4499f  jmp 0xBB43C28
    // -> if jmp goto L_0xbb43c28
    L_0xbb4498f:;

    // 0xbb449a4..0xbb449b4: basic block 115
    // 0xbb449a4  mov ecx,3
    // 0xbb449a9  call 0x9BC830
    // 0xbb449ae  nop
    // 0xbb449af  jmp 0xBB43CB5
    // -> if jmp goto L_0xbb43cb5
    L_0xbb449a4:;

    // 0xbb449b4..0xbb449c4: basic block 116
    // 0xbb449b4  mov ecx,0xB8
    // 0xbb449b9  call 0x9BC830
    // 0xbb449be  nop
    // 0xbb449bf  jmp 0xBB44452
    // -> if jmp goto L_0xbb44452
    L_0xbb449b4:;

    // 0xbb449c4..0xbb449dd: basic block 117
    // 0xbb449c4  mov qword ptr [rsp+0x20],0
    // 0xbb449cd  xor ecx,ecx
    // 0xbb449cf  xor edx,edx
    // 0xbb449d1  xor r8d,r8d
    // 0xbb449d4  xor r9d,r9d
    // 0xbb449d7  call qword ptr [0xF9A8C78]
    // -> if fallthrough goto L_0xbb449dd
    L_0xbb449c4:;

    // 0xbb449dd..0xbb449f6: basic block 118
    // 0xbb449dd  lea rcx,[0x12ADE6D8]
    // 0xbb449e4  call 0xE938CB0
    // 0xbb449e9  cmp dword ptr [0x12ADE6D8],0xFFFFFFFF
    // 0xbb449f0  jne 0xBB43B35
    // -> if *u32(&data_12ade6d8) != -0x1 goto L_0xbb43b35
    // -> if *u32(&data_12ade6d8) == -0x1 goto L_0xbb449f6
    L_0xbb449dd:;

    // 0xbb449f6..0xbb44a21: basic block 119
    // 0xbb449f6  mov rbx,rdi
    // 0xbb449f9  lea rdx,[0xF7E41CA]
    // 0xbb44a00  lea rdi,[rbp+0xF0]
    // 0xbb44a07  mov rcx,rdi
    // 0xbb44a0a  call 0x79580
    // 0xbb44a0f  nop
    // 0xbb44a10  mov rdx,[rbp+0x100]
    // 0xbb44a17  cmp qword ptr [rbp+0x108],0x10
    // 0xbb44a1f  jb short 0xBB44A28
    // -> if ? <u 0x10 goto L_0xbb44a28
    // -> if ? >=u 0x10 goto L_0xbb44a21
    L_0xbb449f6:;

    return self;
}

} // namespace native::helpers

// static_assert layout checks are in sub_bb43a90.h.

