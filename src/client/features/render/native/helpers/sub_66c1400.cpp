// LIFT 0x66c1400 size 0x350 1.26.62.01 sub_66c1400
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_66c1400.h"


namespace native::helpers {

LIFT_FN(sub_66c1400, "sub_66c1400", 0x66c1400, sub_66c1400, nullptr);

// Verbatim call instructions from the disassembly of [0x66c1400, 0x66c1750) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x66c1523  call 0xE869FF0
0x66c1749  call qword ptr [0xF9A8C78]
#endif

static_assert(offsetof(sub_66c1400_rdx, f1b0) == 0x1b0, "sub_66c1400 dst layout lower bound");

// Ranges: every instruction of [0x66c1400, 0x66c1750) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_66c1400(void* self) {
    // 0x66c1400..0x66c146e: basic block 0
    // 0x66c1400  push rbp
    // 0x66c1401  push r14
    // 0x66c1403  push rsi
    // 0x66c1404  push rdi
    // 0x66c1405  push rbx
    // 0x66c1406  sub rsp,0xF0
    // 0x66c140d  lea rbp,[rsp+0x80]
    // 0x66c1415  movaps [rbp+0x60],xmm12
    // 0x66c141a  movaps [rbp+0x50],xmm11
    // 0x66c141f  movaps [rbp+0x40],xmm10
    // 0x66c1424  movaps [rbp+0x30],xmm9
    // 0x66c1429  movaps [rbp+0x20],xmm8
    // 0x66c142e  movaps [rbp+0x10],xmm7
    // 0x66c1432  movaps [rbp],xmm6
    // 0x66c1436  mov qword ptr [rbp-8],0xFFFFFFFFFFFFFFFE
    // 0x66c143e  mov rsi,rdx
    // 0x66c1441  mov rax,[rcx+8]
    // 0x66c1445  mov rbx,[rcx+0x10]
    // 0x66c1449  mov r9,[rax]
    // 0x66c144c  movzx edx,word ptr [r9+0x178]
    // 0x66c1454  movzx r8d,word ptr [r9+0x1CC]
    // 0x66c145c  mov rax,[rcx+0x18]
    // 0x66c1460  movzx r14d,byte ptr [r9+0x98]
    // 0x66c1468  cmp r14b,0xFF
    // 0x66c146c  je short 0x66C1481
    // -> if u8(*u8(*(*(a0+0x8))+0x98)) == 0xFF goto L_0x66c1481
    // -> if u8(*u8(*(*(a0+0x8))+0x98)) != 0xFF goto L_0x66c146e
    // [open] translate statements for this block
    L_0x66c1400:;
    __debugbreak(); // [open] NOT LIFTED block 0

    // 0x66c146e..0x66c1481: basic block 1
    // 0x66c146e  movups xmm6,[r9+0x80]
    // 0x66c1476  movsd xmm7,[r9+0x90]
    // 0x66c147f  jmp short 0x66C1481
    // -> if jmp goto L_0x66c1481
    // [open] translate statements for this block
    L_0x66c146e:;
    __debugbreak(); // [open] NOT LIFTED block 1

    // 0x66c1481..0x66c154f: basic block 2
    // 0x66c1481  movups xmm8,[r9+0x9C]
    // 0x66c1489  movups xmm9,[r9]
    // 0x66c148d  movaps [rbp-0x50],xmm9
    // 0x66c1492  movups xmm10,[r9+0x10]
    // 0x66c1497  movaps [rbp-0x40],xmm10
    // 0x66c149c  movups xmm11,[r9+0x20]
    // 0x66c14a1  movaps [rbp-0x30],xmm11
    // 0x66c14a6  movups xmm12,[r9+0x30]
    // 0x66c14ab  movaps [rbp-0x20],xmm12
    // 0x66c14b0  mov byte ptr [rbp-0x10],0
    // 0x66c14b4  mov rdi,[rcx]
    // 0x66c14b7  mov [rsi+2],dx
    // 0x66c14bb  mov [rsi+6],r8w
    // 0x66c14c0  movups xmm0,[rax]
    // 0x66c14c3  movups [rsi+8],xmm0
    // 0x66c14c7  mov ecx,[rax+0x10]
    // 0x66c14ca  mov [rsi+0x18],ecx
    // 0x66c14cd  movzx ecx,byte ptr [rax+0x14]
    // 0x66c14d1  mov [rsi+0x1C],cl
    // 0x66c14d4  movss xmm0,[rax+0x18]
    // 0x66c14d9  movss [rsi+0x20],xmm0
    // 0x66c14de  movss xmm0,[rax+0x1C]
    // 0x66c14e3  movss [rsi+0x24],xmm0
    // 0x66c14e8  movss xmm0,[rax+0x20]
    // 0x66c14ed  movss [rsi+0x28],xmm0
    // 0x66c14f2  movss xmm0,[rax+0x24]
    // 0x66c14f7  movss [rsi+0x2C],xmm0
    // 0x66c14fc  movups xmm0,[rax+0x28]
    // 0x66c1500  movups xmm1,[rax+0x38]
    // 0x66c1504  movups xmm2,[rax+0x47]
    // 0x66c1508  movups [rsi+0x30],xmm0
    // 0x66c150c  movups [rsi+0x40],xmm1
    // 0x66c1510  movups [rsi+0x4F],xmm2
    // 0x66c1514  mov rax,[rbx]
    // 0x66c1517  mov [rsi+0x60],rax
    // 0x66c151b  lea rcx,[rsi+0x68]
    // 0x66c151f  lea rdx,[rbx+8]
    // 0x66c1523  call 0xE869FF0
    // 0x66c1528  nop
    // 0x66c1529  mov rax,[rbx+0x80]
    // 0x66c1530  mov [rsi+0xE0],rax
    // 0x66c1537  mov qword ptr [rbx+0x80],0
    // 0x66c1542  mov byte ptr [rsi+0x100],0xFF
    // 0x66c1549  cmp r14b,0xFF
    // 0x66c154d  je short 0x66C1564
    // -> if u8(*u8(*(*(a0+0x8))+0x98)) == 0xFF goto L_0x66c1564
    // -> if u8(*u8(*(*(a0+0x8))+0x98)) != 0xFF goto L_0x66c154f
    // [open] translate statements for this block
    L_0x66c1481:;
    __debugbreak(); // [open] NOT LIFTED block 2

    // 0x66c154f..0x66c1564: basic block 3
    // 0x66c154f  movups [rsi+0xE8],xmm6
    // 0x66c1556  movlps [rsi+0xF8],xmm7
    // 0x66c155d  mov byte ptr [rsi+0x100],0
    // -> if fallthrough goto L_0x66c1564
    // [open] translate statements for this block
    L_0x66c154f:;
    __debugbreak(); // [open] NOT LIFTED block 3

    // 0x66c1564..0x66c15d7: basic block 4
    // 0x66c1564  movups [rsi+0x104],xmm8
    // 0x66c156c  movups [rsi+0x118],xmm9
    // 0x66c1574  movups [rsi+0x128],xmm10
    // 0x66c157c  movups [rsi+0x138],xmm11
    // 0x66c1584  movups [rsi+0x148],xmm12
    // 0x66c158c  mov byte ptr [rsi+0x158],0
    // 0x66c1593  movups xmm0,[rdi]
    // 0x66c1596  mov qword ptr [rdi+8],0
    // 0x66c159e  movups [rsi+0x160],xmm0
    // 0x66c15a5  movups xmm0,[rdi+0x10]
    // 0x66c15a9  xorps xmm1,xmm1
    // 0x66c15ac  movups [rdi+0x10],xmm1
    // 0x66c15b0  movups [rsi+0x170],xmm0
    // 0x66c15b7  mov rax,[rdi+0x20]
    // 0x66c15bb  mov [rsi+0x180],rax
    // 0x66c15c2  mov byte ptr [rsi+0x198],0xFF
    // 0x66c15c9  movzx eax,byte ptr [rdi+0x38]
    // 0x66c15cd  cmp rax,3
    // 0x66c15d1  ja 0x66C16CF
    // -> if *u8(*(a0)+0x38) >u 0x3 goto L_0x66c16cf
    // -> if *u8(*(a0)+0x38) <=u 0x3 goto L_0x66c15d7
    // [open] translate statements for this block
    L_0x66c1564:;
    __debugbreak(); // [open] NOT LIFTED block 4

    // 0x66c15d7..0x66c15f3: basic block 5
    // 0x66c15d7  lea rcx,[rsi+0x188]
    // 0x66c15de  lea rdx,[rdi+0x28]
    // 0x66c15e2  lea r8,[0xF2BFA40]
    // 0x66c15e9  movsxd r9,[r8+rax*4]
    // 0x66c15ed  add r9,r8
    // 0x66c15f0  jmp r9
    // -> if switch@66c15f0 index in [1] goto L_0x66c15f3
    // -> if switch@66c15f0 index in [2] goto L_0x66c15fb
    // -> if switch@66c15f0 index in [0] goto L_0x66c1601
    // -> if switch@66c15f0 index in [3] goto L_0x66c1622
    // [open] translate statements for this block
    L_0x66c15d7:;
    __debugbreak(); // [open] NOT LIFTED block 5

    // 0x66c15f3..0x66c15fb: basic block 6
    // 0x66c15f3  mov rdx,[rdx]
    // 0x66c15f6  mov [rcx],rdx
    // 0x66c15f9  jmp short 0x66C1601
    // -> if jmp goto L_0x66c1601
    // [open] translate statements for this block
    L_0x66c15f3:;
    __debugbreak(); // [open] NOT LIFTED block 6

    // 0x66c15fb..0x66c1601: basic block 7
    // 0x66c15fb  movups xmm0,[rdx]
    // 0x66c15fe  movups [rcx],xmm0
    // -> if fallthrough goto L_0x66c1601
    // [open] translate statements for this block
    L_0x66c15fb:;
    __debugbreak(); // [open] NOT LIFTED block 7

    // 0x66c1601..0x66c1607: basic block 8
    // 0x66c1601  mov [rsi+0x198],al
    // -> if fallthrough goto L_0x66c1607
    // [open] translate statements for this block
    L_0x66c1601:;
    __debugbreak(); // [open] NOT LIFTED block 8

    // 0x66c1607..0x66c1622: basic block 9
    // 0x66c1607  movups xmm0,[rdi+0x40]
    // 0x66c160b  movups [rsi+0x1A0],xmm0
    // 0x66c1612  mov rax,[rdi+0x50]
    // 0x66c1616  mov [rsi+0x1B0],rax
    // 0x66c161d  jmp 0x66C16E5
    // -> if jmp goto L_0x66c16e5
    // [open] translate statements for this block
    L_0x66c1607:;
    __debugbreak(); // [open] NOT LIFTED block 9

    // 0x66c1622..0x66c1635: basic block 10
    // 0x66c1622  xorps xmm0,xmm0
    // 0x66c1625  movups [rcx],xmm0
    // 0x66c1628  mov rax,[rdi+0x30]
    // 0x66c162c  test rax,rax
    // 0x66c162f  je 0x66C1714
    // -> if *(*(a0)+0x30) == 0 goto L_0x66c1714
    // -> if *(*(a0)+0x30) != 0 goto L_0x66c1635
    // [open] translate statements for this block
    L_0x66c1622:;
    __debugbreak(); // [open] NOT LIFTED block 10

    // 0x66c1635..0x66c1667: basic block 11
    // 0x66c1635  lock inc dword ptr [rax+8]
    // 0x66c1639  cmp byte ptr [rbp-0x10],1
    // 0x66c163d  movups xmm0,[rdi+0x28]
    // 0x66c1641  movups [rsi+0x188],xmm0
    // 0x66c1648  mov byte ptr [rsi+0x198],3
    // 0x66c164f  movups xmm0,[rdi+0x40]
    // 0x66c1653  movups [rsi+0x1A0],xmm0
    // 0x66c165a  mov rax,[rdi+0x50]
    // 0x66c165e  mov [rsi+0x1B0],rax
    // 0x66c1665  jne short 0x66C16E5
    // -> if 0x0 != 0x1 goto L_0x66c16e5
    // -> if 0x0 == 0x1 goto L_0x66c1667
    // [open] translate statements for this block
    L_0x66c1635:;
    __debugbreak(); // [open] NOT LIFTED block 11

    // 0x66c1667..0x66c1670: basic block 12
    // 0x66c1667  mov rcx,[rbp-0x50]
    // 0x66c166b  test rcx,rcx
    // 0x66c166e  je short 0x66C16E5
    // -> if ? == 0 goto L_0x66c16e5
    // -> if ? != 0 goto L_0x66c1670
    // [open] translate statements for this block
    L_0x66c1667:;
    __debugbreak(); // [open] NOT LIFTED block 12

    // 0x66c1670..0x66c1680: basic block 13
    // 0x66c1670  mov rdx,[rbp-0x40]
    // 0x66c1674  sub rdx,rcx
    // 0x66c1677  cmp rdx,0x1000
    // 0x66c167e  jb short 0x66C169C
    // -> if ? <u 0x1000 goto L_0x66c169c
    // -> if ? >=u 0x1000 goto L_0x66c1680
    // [open] translate statements for this block
    L_0x66c1670:;
    __debugbreak(); // [open] NOT LIFTED block 13

    // 0x66c1680..0x66c1695: basic block 14
    // 0x66c1680  mov rax,[rcx-8]
    // 0x66c1684  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x66c1688  sub rcx,rax
    // 0x66c168b  cmp rcx,0x20
    // 0x66c168f  jae 0x66C1736
    // -> if ? >=u 0x20 goto L_0x66c1736
    // -> if ? <u 0x20 goto L_0x66c1695
    // [open] translate statements for this block
    L_0x66c1680:;
    __debugbreak(); // [open] NOT LIFTED block 14

    // 0x66c1695..0x66c169c: basic block 15
    // 0x66c1695  or rdx,0x27
    // 0x66c1699  mov rcx,rax
    // -> if fallthrough goto L_0x66c169c
    // [open] translate statements for this block
    L_0x66c1695:;
    __debugbreak(); // [open] NOT LIFTED block 15

    // 0x66c169c..0x66c16cf: basic block 16
    // 0x66c169c  movaps xmm6,[rbp]
    // 0x66c16a0  movaps xmm7,[rbp+0x10]
    // 0x66c16a4  movaps xmm8,[rbp+0x20]
    // 0x66c16a9  movaps xmm9,[rbp+0x30]
    // 0x66c16ae  movaps xmm10,[rbp+0x40]
    // 0x66c16b3  movaps xmm11,[rbp+0x50]
    // 0x66c16b8  movaps xmm12,[rbp+0x60]
    // 0x66c16bd  add rsp,0xF0
    // 0x66c16c4  pop rbx
    // 0x66c16c5  pop rdi
    // 0x66c16c6  pop rsi
    // 0x66c16c7  pop r14
    // 0x66c16c9  pop rbp
    // 0x66c16ca  jmp 0xE935700
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x66c169c:;
    __debugbreak(); // [open] NOT LIFTED block 16

    // 0x66c16cf..0x66c16e5: basic block 17
    // 0x66c16cf  mov rax,[rdi+0x50]
    // 0x66c16d3  mov [rsi+0x1B0],rax
    // 0x66c16da  movups xmm0,[rdi+0x40]
    // 0x66c16de  movups [rsi+0x1A0],xmm0
    // -> if fallthrough goto L_0x66c16e5
    // [open] translate statements for this block
    L_0x66c16cf:;
    __debugbreak(); // [open] NOT LIFTED block 17

    // 0x66c16e5..0x66c1714: basic block 18
    // 0x66c16e5  movaps xmm6,[rbp]
    // 0x66c16e9  movaps xmm7,[rbp+0x10]
    // 0x66c16ed  movaps xmm8,[rbp+0x20]
    // 0x66c16f2  movaps xmm9,[rbp+0x30]
    // 0x66c16f7  movaps xmm10,[rbp+0x40]
    // 0x66c16fc  movaps xmm11,[rbp+0x50]
    // 0x66c1701  movaps xmm12,[rbp+0x60]
    // 0x66c1706  add rsp,0xF0
    // 0x66c170d  pop rbx
    // 0x66c170e  pop rdi
    // 0x66c170f  pop rsi
    // 0x66c1710  pop r14
    // 0x66c1712  pop rbp
    // 0x66c1713  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x66c16e5:;
    __debugbreak(); // [open] NOT LIFTED block 18

    // 0x66c1714..0x66c1736: basic block 19
    // 0x66c1714  mov rax,[rdi+0x28]
    // 0x66c1718  mov [rsi+0x188],rax
    // 0x66c171f  mov qword ptr [rsi+0x190],0
    // 0x66c172a  mov byte ptr [rsi+0x198],3
    // 0x66c1731  jmp 0x66C1607
    // -> if jmp goto L_0x66c1607
    // [open] translate statements for this block
    L_0x66c1714:;
    __debugbreak(); // [open] NOT LIFTED block 19

    // 0x66c1736..0x66c1750: basic block 20
    // 0x66c1736  mov qword ptr [rsp+0x20],0
    // 0x66c173f  xor ecx,ecx
    // 0x66c1741  xor edx,edx
    // 0x66c1743  xor r8d,r8d
    // 0x66c1746  xor r9d,r9d
    // 0x66c1749  call qword ptr [0xF9A8C78]
    // 0x66c174f  int3
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x66c1736:;
    __debugbreak(); // [open] NOT LIFTED block 20

    return 0;   // unreachable; kept so the skeleton compiles until every block is translated
}

} // namespace native::helpers
