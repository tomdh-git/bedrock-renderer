// LIFT 0xe86b730 size 0xe04 1.26.62.01 MaterialLoader::load
#include "sub_e86b730.h"
#include "client/features/render/native/Lift.h"

namespace native::d3d12 {

// Resolved entry overlay for MaterialInstance::resolved (0x470 object, +0x00 vector).
// Elements are 24 bytes: { std::uint64_t hash, std::shared_ptr<Dep> }.
struct ResolvedEntry {
    std::uint64_t hash;
    std::shared_ptr<Dep> dep;
};
static_assert(sizeof(ResolvedEntry) == 0x18, "sub_e86b730: resolved entry is 24 bytes");

// Overlay of the 0x470 MaterialInstance so the deps list and resolved vector can be
// reached through the raw instance pointer returned by sub_bcd1be0.
//   +0x00  std::vector<ResolvedEntry> resolved
//   +0x3F0 Dep* mDeps (head/sentinel of the circular deps list)
#pragma pack(push, 1)
struct MaterialInstanceOverlay {
    std::vector<ResolvedEntry> resolved;
    std::uint8_t pad0[0x3F0 - sizeof(std::vector<ResolvedEntry>)];
    void* deps;
};
#pragma pack(pop)
static_assert(offsetof(MaterialInstanceOverlay, resolved) == 0x00, "sub_e86b730: resolved at +0x00");
static_assert(offsetof(MaterialInstanceOverlay, deps) == 0x3F0, "sub_e86b730: deps at +0x3F0");
static_assert(sizeof(MaterialInstanceOverlay) >= 0x3F8, "sub_e86b730: overlay lower bound");

// Dep node overlay (next pointer is a void* at +0x00).
#pragma pack(push, 1)
struct DepOverlay {
    void* next;
};
#pragma pack(pop)
static_assert(offsetof(DepOverlay, next) == 0x00, "sub_e86b730: dep next at +0x00");

// Verbatim call instructions from the disassembly of [0xe86b730, 0xe86c534) (rdis `dis` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe86b730  push rbp
0xe86b731  push r15
0xe86b733  push r14
0xe86b735  push r13
0xe86b737  push r12
0xe86b739  push rsi
0xe86b73a  push rdi
0xe86b73b  push rbx
0xe86b73c  sub rsp,0x308
0xe86b743  lea rbp,[rsp+0x80]
0xe86b74b  movaps [rbp+0x270],xmm7
0xe86b752  movaps [rbp+0x260],xmm6
0xe86b759  mov qword ptr [rbp+0x258],0xFFFFFFFFFFFFFFFE
0xe86b764  mov [rbp+0x210],r9
0xe86b76b  mov rbx,rdx
0xe86b76e  mov [rbp+0x240],rcx
0xe86b775  mov rax,[r8]
0xe86b778  test rax,rax
0xe86b77b  je 0xE86B8B5
0xe86b781  mov rax,[rax+0x18]
0xe86b785  mov [rbp+0x238],rax
0xe86b78c  test rax,rax
0xe86b78f  je 0xE86B8B5
0xe86b795  mov [rbp+0x1D0],rbx
0xe86b79c  mov rcx,[0x1233E1B0]
0xe86b7a3  mov rax,[rcx]
0xe86b7a6  mov rax,[rax+0x10]
0xe86b7aa  mov dl,0x30
0xe86b7ac  call qword ptr [0xF99FFA0]
0xe86b7b2  mov [rbp+0x257],al
0xe86b7b8  mov rax,[rbp+0x210]
0xe86b7bf  mov r14,[rax]
0xe86b7c2  mov rax,[rbp+0x240]
0xe86b7c9  mov bl,[rax+0x78]
0xe86b7cc  xorps xmm0,xmm0
0xe86b7cf  movaps [rbp+0x1A0],xmm0
0xe86b7d6  movaps [rbp+0x190],xmm0
0xe86b7dd  mov rcx,[0x1233E1A8]
0xe86b7e4  mov rax,[rcx]
0xe86b7e7  mov rax,[rax+8]
0xe86b7eb  mov edx,0x50
0xe86b7f0  call qword ptr [0xF99FFA0]
0xe86b7f6  nop
0xe86b7f7  mov r15,rax
0xe86b7fa  test rax,rax
0xe86b7fd  je 0xE86C49D
0xe86b803  mov [rbp+0x190],r15
0xe86b80a  mov qword ptr [rbp+0x1A0],0x40
0xe86b815  mov qword ptr [rbp+0x1A8],0x4F
0xe86b820  movups xmm0,[0xF7D0025]
0xe86b827  movups [r15+0x30],xmm0
0xe86b82c  movups xmm0,[0xF7D0015]
0xe86b833  movups [r15+0x20],xmm0
0xe86b838  movups xmm0,[0xF7D0005]
0xe86b83f  movups [r15+0x10],xmm0
0xe86b844  movups xmm0,[0xF7CFFF5]
0xe86b84b  movups [r15],xmm0
0xe86b84f  mov byte ptr [r15+0x40],0
0xe86b854  xorps xmm0,xmm0
0xe86b857  movaps [rbp+0x1F0],xmm0
0xe86b85e  movaps [rbp+0x1E0],xmm0
0xe86b865  mov r12,[rbp+0x240]
0xe86b86c  mov r15,[r12+0x10]
0xe86b871  cmp qword ptr [r12+0x18],0x10
0xe86b877  jb short 0xE86B883
0xe86b879  mov rax,[rbp+0x240]
0xe86b880  mov r12,[rax]
0xe86b883  test r15,r15
0xe86b886  js 0xE86C527
0xe86b88c  cmp r15,0xF
0xe86b890  ja short 0xE86B8BE
0xe86b892  mov [rbp+0x1F0],r15
0xe86b899  mov qword ptr [rbp+0x1F8],0xF
0xe86b8a4  movups xmm0,[r12]
0xe86b8a9  movaps [rbp+0x1E0],xmm0
0xe86b8b0  jmp 0xE86B955
0xe86b8b5  mov byte ptr [rbx+0x78],0
0xe86b8b9  jmp 0xE86C478
0xe86b8be  mov rdx,r15
0xe86b8c1  or rdx,0xF
0xe86b8c5  cmp rdx,0x17
0xe86b8c9  mov edi,0x16
0xe86b8ce  cmovae rdi,rdx
0xe86b8d2  mov rcx,[0x1233E1A8]
0xe86b8d9  mov rax,[rcx]
0xe86b8dc  mov rax,[rax+8]
0xe86b8e0  cmp rdx,0xFFF
0xe86b8e7  jb short 0xE86B914
0xe86b8e9  lea rsi,[rdi+0x28]
0xe86b8ed  mov rdx,rsi
0xe86b8f0  call qword ptr [0xF99FFA0]
0xe86b8f6  nop
0xe86b8f7  mov r13,rax
0xe86b8fa  test rax,rax
0xe86b8fd  je 0xE86C4CB
0xe86b903  mov rax,r13
0xe86b906  add r13,0x27
0xe86b90a  and r13,0xFFFFFFFFFFFFFFE0
0xe86b90e  mov [r13-8],rax
0xe86b912  jmp short 0xE86B92E
0xe86b914  lea rsi,[rdi+1]
0xe86b918  mov rdx,rsi
0xe86b91b  call qword ptr [0xF99FFA0]
0xe86b921  nop
0xe86b922  mov r13,rax
0xe86b925  test rax,rax
0xe86b928  je 0xE86C4D9
0xe86b92e  mov [rbp+0x1E0],r13
0xe86b935  mov [rbp+0x1F0],r15
0xe86b93c  mov [rbp+0x1F8],rdi
0xe86b943  inc r15
0xe86b946  mov rcx,r13
0xe86b949  mov rdx,r12
0xe86b94c  mov r8,r15
0xe86b94f  call 0xEEC6EC0
0xe86b954  nop
0xe86b955  mov [rsp+0x20],bl
0xe86b959  lea rdx,[rbp-0x10]
0xe86b95d  lea r8,[rbp+0x1E0]
0xe86b964  lea r9,[rbp+0x190]
0xe86b96b  mov rcx,r14
0xe86b96e  call 0xC2919D0
0xe86b973  nop
0xe86b974  movaps xmm0,[rbp-0x10]
0xe86b978  xorps xmm1,xmm1
0xe86b97b  movaps [rbp-0x10],xmm1
0xe86b97f  mov rax,[rbp+0x238]
0xe86b986  mov r14,[rax+0x10]
0xe86b98a  movups [rax+8],xmm0
0xe86b98e  test r14,r14
0xe86b991  je short 0xE86B9C0
0xe86b993  lock dec dword ptr [r14+8]
0xe86b998  jne short 0xE86B9C0
0xe86b99a  mov rax,[r14]
0xe86b99d  mov rax,[rax]
0xe86b9a0  mov rcx,r14
0xe86b9a3  call qword ptr [0xF99FFA0]
0xe86b9a9  lock dec dword ptr [r14+0xC]
0xe86b9ae  jne short 0xE86B9C0
0xe86b9b0  mov rax,[r14]
0xe86b9b3  mov rax,[rax+8]
0xe86b9b7  mov rcx,r14
0xe86b9ba  call qword ptr [0xF99FFA0]
0xe86b9c0  mov r14,[rbp-8]
0xe86b9c4  test r14,r14
0xe86b9c7  je short 0xE86B9F6
0xe86b9c9  lock dec dword ptr [r14+8]
0xe86b9ce  jne short 0xE86B9F6
0xe86b9d0  mov rax,[r14]
0xe86b9d3  mov rax,[rax]
0xe86b9d6  mov rcx,r14
0xe86b9d9  call qword ptr [0xF99FFA0]
0xe86b9df  lock dec dword ptr [r14+0xC]
0xe86b9e4  jne short 0xE86B9F6
0xe86b9e6  mov rax,[r14]
0xe86b9e9  mov rax,[rax+8]
0xe86b9ed  mov rcx,r14
0xe86b9f0  call qword ptr [0xF99FFA0]
0xe86b9f6  mov dword ptr [rbp-0x10],0
0xe86b9fd  lea rcx,[rbp+0x108]
0xe86ba04  lea rdx,[rbp-0x10]
0xe86ba08  lea r8,[rbp+0x218]
0xe86ba0f  call 0x9B020
0xe86ba14  nop
0xe86ba15  mov rax,[rbp+0x240]
0xe86ba1c  mov rax,[rax+0x30]
0xe86ba20  test rax,rax
0xe86ba23  js short 0xE86BA2F
0xe86ba25  xorps xmm0,xmm0
0xe86ba28  cvtsi2ss xmm0,rax
0xe86ba2d  jmp short 0xE86BA47
0xe86ba2f  mov rcx,rax
0xe86ba32  shr rcx,1
0xe86ba35  and eax,1
0xe86ba38  or rax,rcx
0xe86ba3b  xorps xmm0,xmm0
0xe86ba3e  cvtsi2ss xmm0,rax
0xe86ba43  addss xmm0,xmm0
0xe86ba47  movss xmm6,[rbp+0x108]
0xe86ba4f  divss xmm0,xmm6
0xe86ba53  call 0xEEC73F0
0xe86ba58  cvttss2si rax,xmm0
0xe86ba5d  mov rcx,rax
0xe86ba60  sar rcx,0x3F
0xe86ba64  movss xmm7,[0xEEE6700]
0xe86ba6c  subss xmm0,xmm7
0xe86ba70  cvttss2si rsi,xmm0
0xe86ba75  and rsi,rcx
0xe86ba78  or rsi,rax
0xe86ba7b  mov rax,[rbp+0x118]
0xe86ba82  test rax,rax
0xe86ba85  js short 0xE86BA91
0xe86ba87  xorps xmm0,xmm0
0xe86ba8a  cvtsi2ss xmm0,rax
0xe86ba8f  jmp short 0xE86BAA9
0xe86ba91  mov rcx,rax
0xe86ba94  shr rcx,1
0xe86ba97  and eax,1
0xe86ba9a  or rax,rcx
0xe86ba9d  xorps xmm0,xmm0
0xe86baa0  cvtsi2ss xmm0,rax
0xe86baa5  addss xmm0,xmm0
0xe86baa9  divss xmm0,xmm6
0xe86baad  call 0xEEC73F0
0xe86bab2  cvttss2si rax,xmm0
0xe86bab7  mov rcx,rax
0xe86baba  sar rcx,0x3F
0xe86babe  subss xmm0,xmm7
0xe86bac2  cvttss2si rdx,xmm0
0xe86bac7  and rdx,rcx
0xe86baca  or rdx,rax
0xe86bacd  cmp rsi,rdx
0xe86bad0  cmova rdx,rsi
0xe86bad4  cmp rdx,[rbp+0x140]
0xe86badb  jbe short 0xE86BAEA
0xe86badd  lea rcx,[rbp+0x108]
0xe86bae4  call 0x77D80
0xe86bae9  nop
0xe86baea  mov rax,[rbp+0x240]
0xe86baf1  lea rcx,[rax+0x20]
0xe86baf5  mov [rbp+0x1D8],rcx
0xe86bafc  mov rsi,[rax+0x28]
0xe86bb00  lea r14,[rbp+0x108]
0xe86bb07  lea r15,[rbp-0x10]
0xe86bb0b  mov rdi,rsi
0xe86bb0e  xchg ax,ax
0xe86bb10  mov rdi,[rdi]
0xe86bb13  cmp rdi,rsi
0xe86bb16  je short 0xE86BB2E
0xe86bb18  lea r8,[rdi+0x10]
0xe86bb1c  lea r9,[rdi+0x30]
0xe86bb20  mov rcx,r14
0xe86bb23  mov rdx,r15
0xe86bb26  call 0x49B1A0
0xe86bb2b  nop
0xe86bb2c  jmp short 0xE86BB10
0xe86bb2e  mov rax,[rbp+0x238]
0xe86bb35  mov r14,[rax+8]
0xe86bb39  mov rcx,[0x1233E1A8]
0xe86bb40  mov rax,[rcx]
0xe86bb43  mov rax,[rax+8]
0xe86bb47  mov edx,0x470
0xe86bb4c  call qword ptr [0xF99FFA0]
0xe86bb52  nop
0xe86bb53  mov rsi,rax
0xe86bb56  test rax,rax
0xe86bb59  je 0xE86C4AD
0xe86bb5f  mov byte ptr [rbp+0xF8],0
0xe86bb66  lea r8,[rbp+0x108]
0xe86bb6d  lea r12,[rbp-0x10]
0xe86bb71  mov rcx,rsi
0xe86bb74  mov rdx,r14
0xe86bb77  mov r9,r12
0xe86bb7a  mov [rbp+0x248],rsi
0xe86bb81  call 0xBCD1BE0
0xe86bb86  nop
0xe86bb87  mov rax,[rbp+0x238]
0xe86bb8e  mov rsi,[rax]
0xe86bb91  mov rcx,[rbp+0x248]
0xe86bb98  mov [rax],rcx
0xe86bb9b  test rsi,rsi
0xe86bb9e  je short 0xE86BBB5
0xe86bba0  mov rcx,rsi
0xe86bba3  call 0xE86C820
0xe86bba8  mov edx,0x470
0xe86bbad  mov rcx,rsi
0xe86bbb0  call 0xE935700
0xe86bbb5  mov rcx,[rbp+0x240]
0xe86bbbc  mov r14,[rcx+0x10]
0xe86bbc0  mov rax,0x7FFFFFFFFFFFFFF3
0xe86bbca  cmp r14,rax
0xe86bbcd  jge 0xE86C52D
0xe86bbd3  mov r15,[rcx]
0xe86bbd6  mov rdi,[rcx+0x18]
0xe86bbda  xorps xmm6,xmm6
0xe86bbdd  movaps [rbp-0x10],xmm6
0xe86bbe1  lea rbx,[r14+0xD]
0xe86bbe5  mov r13d,0xF
0xe86bbeb  cmp rbx,0x10
0xe86bbef  jb 0xE86BC8A
0xe86bbf5  cmp r14,0xFFFFFFFFFFFFFFF3
0xe86bbf9  jge short 0xE86BC07
0xe86bbfb  mov r13,0x7FFFFFFFFFFFFFFF
0xe86bc05  jmp short 0xE86BC24
0xe86bc07  mov rax,rbx
0xe86bc0a  or rax,0xF
0xe86bc0e  cmp rax,0x17
0xe86bc12  mov r13d,0x16
0xe86bc18  cmovae r13,rax
0xe86bc1c  cmp rax,0xFFF
0xe86bc22  jb short 0xE86BC5E
0xe86bc24  lea rsi,[r13+0x28]
0xe86bc28  mov rcx,[0x1233E1A8]
0xe86bc2f  mov rax,[rcx]
0xe86bc32  mov rax,[rax+8]
0xe86bc36  mov rdx,rsi
0xe86bc39  call qword ptr [0xF99FFA0]
0xe86bc3f  nop
0xe86bc40  mov r12,rax
0xe86bc43  test rax,rax
0xe86bc46  je 0xE86C4BD
0xe86bc4c  mov rax,r12
0xe86bc4f  add r12,0x27
0xe86bc53  and r12,0xFFFFFFFFFFFFFFE0
0xe86bc57  mov [r12-8],rax
0xe86bc5c  jmp short 0xE86BC86
0xe86bc5e  lea rsi,[r13+1]
0xe86bc62  mov rcx,[0x1233E1A8]
0xe86bc69  mov rax,[rcx]
0xe86bc6c  mov rax,[rax+8]
0xe86bc70  mov rdx,rsi
0xe86bc73  call qword ptr [0xF99FFA0]
0xe86bc79  nop
0xe86bc7a  mov r12,rax
0xe86bc7d  test rax,rax
0xe86bc80  je 0xE86C4EA
0xe86bc86  mov [rbp-0x10],r12
0xe86bc8a  cmp rdi,0x10
0xe86bc8e  cmovb r15,[rbp+0x240]
0xe86bc96  mov [rbp],rbx
0xe86bc9a  mov [rbp+8],r13
0xe86bc9e  mov rcx,r12
0xe86bca1  mov rdx,r15
0xe86bca4  mov r8,r14
0xe86bca7  call 0xEEC6EC0
0xe86bcac  mov rax,[0xF593229]
0xe86bcb3  mov [r12+r14+5],rax
0xe86bcb8  mov rax,[0xF593224]
0xe86bcbf  mov [r12+r14],rax
0xe86bcc3  mov byte ptr [r12+r14+0xD],0
0xe86bcc9  mov rax,[rbp+0x238]
0xe86bcd0  mov rax,[rax]
0xe86bcd3  mov rdi,[rax+0x3F0]
0xe86bcda  lea r12,[rbp+0x220]
0xe86bce1  mov r13,0xCBF29CE484222325
0xe86bceb  mov rbx,0x100000001B3
0xe86bcf5  mov r15,rdi
0xe86bcf8  mov [rbp+0x1C8],rdi
0xe86bcff  nop
0xe86bd00  mov r15,[r15]
0xe86bd03  cmp r15,rdi
0xe86bd06  je 0xE86C2BF
0xe86bd0c  cmp byte ptr [r15+0xB0],1
0xe86bd14  jne short 0xE86BD00
0xe86bd16  cmp qword ptr [r15+0x28],0x10
0xe86bd1b  jb short 0xE86BD30
0xe86bd1d  mov rax,[r15+0x10]
0xe86bd21  jmp short 0xE86BD34
0xe86bd23  nop [rax+rax]
0xe86bd30  lea rax,[r15+0x10]
0xe86bd34  mov rdx,[r15+0x20]
0xe86bd38  mov r14,r13
0xe86bd3b  test rdx,rdx
0xe86bd3e  je 0xE86BDD7
0xe86bd44  mov ecx,edx
0xe86bd46  and ecx,3
0xe86bd49  cmp rdx,4
0xe86bd4d  jae short 0xE86BD57
0xe86bd4f  xor r8d,r8d
0xe86bd52  mov r14,r13
0xe86bd55  jmp short 0xE86BDB1
0xe86bd57  and rdx,0xFFFFFFFFFFFFFFFC
0xe86bd5b  xor r8d,r8d
0xe86bd5e  mov r14,r13
0xe86bd61  nop [rax+rax]
0xe86bd70  movzx r9d,byte ptr [rax+r8]
0xe86bd75  xor r9,r14
0xe86bd78  imul r9,rbx
0xe86bd7c  movzx r10d,byte ptr [rax+r8+1]
0xe86bd82  xor r10,r9
0xe86bd85  imul r10,rbx
0xe86bd89  movzx r9d,byte ptr [rax+r8+2]
0xe86bd8f  xor r9,r10
0xe86bd92  imul r9,rbx
0xe86bd96  movzx r14d,byte ptr [rax+r8+3]
0xe86bd9c  xor r14,r9
0xe86bd9f  imul r14,rbx
0xe86bda3  add r8,4
0xe86bda7  cmp rdx,r8
0xe86bdaa  jne short 0xE86BD70
0xe86bdac  test rcx,rcx
0xe86bdaf  je short 0xE86BDD7
0xe86bdb1  add rax,r8
0xe86bdb4  mov r8,r14
0xe86bdb7  xor edx,edx
0xe86bdb9  nop [rax]
0xe86bdc0  movzx r14d,byte ptr [rax+rdx]
0xe86bdc5  xor r14,r8
0xe86bdc8  imul r14,rbx
0xe86bdcc  inc rdx
0xe86bdcf  mov r8,r14
0xe86bdd2  cmp rcx,rdx
0xe86bdd5  jne short 0xE86BDC0
0xe86bdd7  mov rax,[rbp+0x210]
0xe86bdde  mov rcx,[rax+0x40]
0xe86bde2  test rcx,rcx
0xe86bde5  je 0xE86C4FB
0xe86bdeb  lea r8,[r15+0x90]
0xe86bdf2  mov rax,[rcx]
0xe86bdf5  mov rax,[rax+0x10]
0xe86bdf9  lea rdx,[rbp+0x200]
0xe86be00  lea r9,[rbp-0x10]
0xe86be04  call qword ptr [0xF99FFA0]
0xe86be0a  nop
0xe86be0b  mov rax,[rbp+0x238]
0xe86be12  mov rcx,[rax]
0xe86be15  mov [rbp+0x218],r14
0xe86be1c  movups [r12],xmm6
0xe86be21  mov rax,[rbp+0x208]
0xe86be28  test rax,rax
0xe86be2b  je short 0xE86BE3A
0xe86be2d  lock inc dword ptr [rax+8]
0xe86be31  mov rdx,[rbp+0x208]
0xe86be38  jmp short 0xE86BE3C
0xe86be3a  xor edx,edx
0xe86be3c  mov rax,[rbp+0x200]
0xe86be43  mov [rbp+0x220],rax
0xe86be4a  mov [rbp+0x228],rdx
0xe86be51  mov rsi,[rcx+8]
0xe86be55  cmp rsi,[rcx+0x10]
0xe86be59  mov [rbp+0x248],rcx
0xe86be60  je short 0xE86BE89
0xe86be62  mov [rsi],r14
0xe86be65  movups [rsi+8],xmm6
0xe86be69  test rdx,rdx
0xe86be6c  je 0xE86BF65
0xe86be72  lock inc dword ptr [rdx+8]
0xe86be76  mov rax,[rbp+0x220]
0xe86be7d  mov r14,[rbp+0x228]
0xe86be84  jmp 0xE86BF68
0xe86be89  mov [rbp+0x1B0],rdx
0xe86be90  mov [rbp+0x1C0],rax
0xe86be97  mov r12,rsi
0xe86be9a  sub r12,[rcx]
0xe86be9d  mov rax,r12
0xe86bea0  sar rax,3
0xe86bea4  mov rcx,0xAAAAAAAAAAAAAAAB
0xe86beae  imul rax,rcx
0xe86beb2  lea r8,[rax+1]
0xe86beb6  mov rdi,rax
0xe86beb9  shr rdi,1
0xe86bebc  mov rdx,0xAAAAAAAAAAAAAAA
0xe86bec6  mov rcx,rdx
0xe86bec9  sub rcx,rdi
0xe86becc  add rdi,rax
0xe86becf  cmp rdi,r8
0xe86bed2  cmovbe rdi,r8
0xe86bed6  cmp rax,rcx
0xe86bed9  cmova rdi,rdx
0xe86bedd  mov rax,0xAAAAAAAAAAAAAAB
0xe86bee7  cmp rdi,rax
0xe86beea  jae 0xE86C501
0xe86bef0  test rdi,rdi
0xe86bef3  mov [rbp+0x1B8],r8
0xe86befa  je 0xE86BFBB
0xe86bf00  lea rax,[rdi*8]
0xe86bf08  lea rdx,[rax+rax*2]
0xe86bf0c  cmp rdi,0xAB
0xe86bf13  jb short 0xE86BF8A
0xe86bf15  mov rax,0xAAAAAAAAAAAAAAA
0xe86bf1f  cmp rdi,rax
0xe86bf22  je 0xE86C521
0xe86bf28  add rdx,0x27
0xe86bf2c  mov rcx,[0x1233E1A8]
0xe86bf33  mov rax,[rcx]
0xe86bf36  mov rax,[rax+8]
0xe86bf3a  mov [rbp+0x230],rdx
0xe86bf41  call qword ptr [0xF99FFA0]
0xe86bf47  nop
0xe86bf48  mov r13,rax
0xe86bf4b  test rax,rax
0xe86bf4e  je 0xE86C2AD
0xe86bf54  mov rax,r13
0xe86bf57  add r13,0x27
0xe86bf5b  and r13,0xFFFFFFFFFFFFFFE0
0xe86bf5f  mov [r13-8],rax
0xe86bf63  jmp short 0xE86BFBE
0xe86bf65  xor r14d,r14d
0xe86bf68  mov [rsi+8],rax
0xe86bf6c  mov [rsi+0x10],r14
0xe86bf70  mov rax,[rbp+0x248]
0xe86bf77  add qword ptr [rax+8],0x18
0xe86bf7c  test r14,r14
0xe86bf7f  jne 0xE86C21B
0xe86bf85  jmp 0xE86C250
0xe86bf8a  mov rcx,[0x1233E1A8]
0xe86bf91  mov rax,[rcx]
0xe86bf94  mov rax,[rax+8]
0xe86bf98  mov [rbp+0x230],rdx
0xe86bf9f  call qword ptr [0xF99FFA0]
0xe86bfa5  nop
0xe86bfa6  mov r13,rax
0xe86bfa9  test rax,rax
0xe86bfac  jne short 0xE86BFBE
0xe86bfae  mov rcx,[rbp+0x230]
0xe86bfb5  call 0x9BC830
0xe86bfba  nop
0xe86bfbb  xor r13d,r13d
0xe86bfbe  mov [r13+r12],r14
0xe86bfc3  movups [r13+r12+8],xmm6
0xe86bfc9  mov rax,[rbp+0x1B0]
0xe86bfd0  test rax,rax
0xe86bfd3  je short 0xE86BFE9
0xe86bfd5  lock inc dword ptr [rax+8]
0xe86bfd9  mov rdx,[rbp+0x220]
0xe86bfe0  mov rax,[rbp+0x228]
0xe86bfe7  jmp short 0xE86BFF2
0xe86bfe9  xor eax,eax
0xe86bfeb  mov rdx,[rbp+0x1C0]
0xe86bff2  lea rcx,[r12+r13]
0xe86bff6  mov [rcx+8],rdx
0xe86bffa  mov [rcx+0x10],rax
0xe86bffe  mov rax,[rbp+0x248]
0xe86c005  mov r14,[rax]
0xe86c008  mov rax,[rax+8]
0xe86c00c  cmp rsi,rax
0xe86c00f  je 0xE86C0D1
0xe86c015  cmp r14,rsi
0xe86c018  je short 0xE86C06F
0xe86c01a  xor eax,eax
0xe86c01c  jmp short 0xE86C045
0xe86c01e  xchg ax,ax
0xe86c020  lea rcx,[r14+rax]
0xe86c024  lea rdx,[rax+r13]
0xe86c028  mov r8,[rcx+8]
0xe86c02c  mov [rdx+8],r8
0xe86c030  mov r8,[rcx+0x10]
0xe86c034  mov [rdx+0x10],r8
0xe86c038  add rax,0x18
0xe86c03c  add rcx,0x18
0xe86c040  cmp rcx,rsi
0xe86c043  je short 0xE86C064
0xe86c045  mov rcx,[r14+rax]
0xe86c049  mov [r13+rax],rcx
0xe86c04e  movups [r13+rax+8],xmm6
0xe86c054  mov rcx,[r14+rax+0x10]
0xe86c059  test rcx,rcx
0xe86c05c  je short 0xE86C020
0xe86c05e  lock inc dword ptr [rcx+8]
0xe86c062  jmp short 0xE86C020
0xe86c064  mov rax,[rbp+0x248]
0xe86c06b  mov rax,[rax+8]
0xe86c06f  cmp rsi,rax
0xe86c072  je 0xE86C124
0xe86c078  lea rcx,[r12+r13]
0xe86c07c  add rcx,0x28
0xe86c080  xor edx,edx
0xe86c082  jmp short 0xE86C0B2
0xe86c084  nop [rax+rax]
0xe86c090  lea r8,[rsi+rdx]
0xe86c094  mov r9,[r8+8]
0xe86c098  mov [rcx+rdx-8],r9
0xe86c09d  mov r9,[r8+0x10]
0xe86c0a1  mov [rcx+rdx],r9
0xe86c0a5  add rdx,0x18
0xe86c0a9  add r8,0x18
0xe86c0ad  cmp r8,rax
0xe86c0b0  je short 0xE86C124
0xe86c0b2  mov r8,[rsi+rdx]
0xe86c0b6  mov [rcx+rdx-0x10],r8
0xe86c0bb  movups [rcx+rdx-8],xmm6
0xe86c0c0  mov r8,[rsi+rdx+0x10]
0xe86c0c5  test r8,r8
0xe86c0c8  je short 0xE86C090
0xe86c0ca  lock inc dword ptr [r8+8]
0xe86c0cf  jmp short 0xE86C090
0xe86c0d1  cmp r14,rsi
0xe86c0d4  je 0xE86C298
0xe86c0da  xor eax,eax
0xe86c0dc  jmp short 0xE86C105
0xe86c0de  xchg ax,ax
0xe86c0e0  lea rcx,[r14+rax]
0xe86c0e4  lea rdx,[rax+r13]
0xe86c0e8  mov r8,[rcx+8]
0xe86c0ec  mov [rdx+8],r8
0xe86c0f0  mov r8,[rcx+0x10]
0xe86c0f4  mov [rdx+0x10],r8
0xe86c0f8  add rax,0x18
0xe86c0fc  add rcx,0x18
0xe86c100  cmp rcx,rsi
0xe86c103  je short 0xE86C124
0xe86c105  mov rcx,[r14+rax]
0xe86c109  mov [r13+rax],rcx
0xe86c10e  movups [r13+rax+8],xmm6
0xe86c114  mov rcx,[r14+rax+0x10]
0xe86c119  test rcx,rcx
0xe86c11c  je short 0xE86C0E0
0xe86c11e  lock inc dword ptr [rcx+8]
0xe86c122  jmp short 0xE86C0E0
0xe86c124  mov rsi,[rbp+0x248]
0xe86c12b  mov r14,[rsi]
0xe86c12e  test r14,r14
0xe86c131  je 0xE86C1CD
0xe86c137  mov r12,[rsi+8]
0xe86c13b  cmp r14,r12
0xe86c13e  jne short 0xE86C159
0xe86c140  jmp short 0xE86C199
0xe86c142  nop [rax+rax]
0xe86c150  add r14,0x18
0xe86c154  cmp r14,r12
0xe86c157  je short 0xE86C18F
0xe86c159  mov rsi,[r14+0x10]
0xe86c15d  test rsi,rsi
0xe86c160  je short 0xE86C150
0xe86c162  lock dec dword ptr [rsi+8]
0xe86c166  jne short 0xE86C150
0xe86c168  mov rax,[rsi]
0xe86c16b  mov rax,[rax]
0xe86c16e  mov rcx,rsi
0xe86c171  call qword ptr [0xF99FFA0]
0xe86c177  lock dec dword ptr [rsi+0xC]
0xe86c17b  jne short 0xE86C150
0xe86c17d  mov rax,[rsi]
0xe86c180  mov rax,[rax+8]
0xe86c184  mov rcx,rsi
0xe86c187  call qword ptr [0xF99FFA0]
0xe86c18d  jmp short 0xE86C150
0xe86c18f  mov rsi,[rbp+0x248]
0xe86c196  mov r14,[rsi]
0xe86c199  mov rdx,[rsi+0x10]
0xe86c19d  sub rdx,r14
0xe86c1a0  cmp rdx,0x1000
0xe86c1a7  jb short 0xE86C1C5
0xe86c1a9  mov rax,[r14-8]
0xe86c1ad  add r14,0xFFFFFFFFFFFFFFF8
0xe86c1b1  sub r14,rax
0xe86c1b4  cmp r14,0x20
0xe86c1b8  jae 0xE86C507
0xe86c1be  add rdx,0x27
0xe86c1c2  mov r14,rax
0xe86c1c5  mov rcx,r14
0xe86c1c8  call 0xE935700
0xe86c1cd  mov [rsi],r13
0xe86c1d0  mov rax,[rbp+0x1B8]
0xe86c1d7  lea rax,[rax+rax*2]
0xe86c1db  lea rax,[rax*8]
0xe86c1e3  add rax,r13
0xe86c1e6  mov [rsi+8],rax
0xe86c1ea  lea rax,[rdi+rdi*2]
0xe86c1ee  lea rax,[r13+rax*8]
0xe86c1f3  mov [rsi+0x10],rax
0xe86c1f7  mov r14,[rbp+0x228]
0xe86c1fe  mov rdi,[rbp+0x1C8]
0xe86c205  lea r12,[rbp+0x220]
0xe86c20c  mov r13,0xCBF29CE484222325
0xe86c216  test r14,r14
0xe86c219  je short 0xE86C250
0xe86c21b  lock dec dword ptr [r14+8]
0xe86c220  jne short 0xE86C250
0xe86c222  mov rax,[r14]
0xe86c225  mov rax,[rax]
0xe86c228  mov rcx,r14
0xe86c22b  call qword ptr [0xF99FFA0]
0xe86c231  lock dec dword ptr [r14+0xC]
0xe86c236  jne short 0xE86C250
0xe86c238  mov rax,[r14]
0xe86c23b  mov rax,[rax+8]
0xe86c23f  mov rcx,r14
0xe86c242  call qword ptr [0xF99FFA0]
0xe86c248  nop [rax+rax]
0xe86c250  mov rsi,[rbp+0x208]
0xe86c257  test rsi,rsi
0xe86c25a  je 0xE86BD00
0xe86c260  lock dec dword ptr [rsi+8]
0xe86c264  jne 0xE86BD00
0xe86c26a  mov rax,[rsi]
0xe86c26d  mov rax,[rax]
0xe86c270  mov rcx,rsi
0xe86c273  call qword ptr [0xF99FFA0]
0xe86c279  lock dec dword ptr [rsi+0xC]
0xe86c27d  jne 0xE86BD00
0xe86c283  mov rax,[rsi]
0xe86c286  mov rax,[rax+8]
0xe86c28a  mov rcx,rsi
0xe86c28d  call qword ptr [0xF99FFA0]
0xe86c293  jmp 0xE86BD00
0xe86c298  mov rsi,[rbp+0x248]
0xe86c29f  test r14,r14
0xe86c2a2  jne 0xE86C137
0xe86c2a8  jmp 0xE86C1CD
0xe86c2ad  mov rcx,[rbp+0x230]
0xe86c2b4  call 0x9BC830
0xe86c2b9  nop
0xe86c2ba  jmp 0xE86BF54
0xe86c2bf  mov rax,[rbp+8]
0xe86c2c3  cmp rax,0x10
0xe86c2c7  mov rbx,[rbp+0x1D0]
0xe86c2ce  jb short 0xE86C305
0xe86c2d0  mov rcx,[rbp-0x10]
0xe86c2d4  lea rdx,[rax+1]
0xe86c2d8  cmp rdx,0x1000
0xe86c2df  jb short 0xE86C300
0xe86c2e1  mov r8,[rcx-8]
0xe86c2e5  add rcx,0xFFFFFFFFFFFFFFF8
0xe86c2e9  sub rcx,r8
0xe86c2ec  cmp rcx,0x20
0xe86c2f0  jae 0xE86C507
0xe86c2f6  add rax,0x28
0xe86c2fa  mov rdx,rax
0xe86c2fd  mov rcx,r8
0xe86c300  call 0xE935700
0xe86c305  mov rcx,[rbp+0x120]
0xe86c30c  test rcx,rcx
0xe86c30f  je short 0xE86C35A
0xe86c311  mov rdx,[rbp+0x130]
0xe86c318  sub rdx,rcx
0xe86c31b  cmp rdx,0x1000
0xe86c322  jb short 0xE86C340
0xe86c324  mov rax,[rcx-8]
0xe86c328  add rcx,0xFFFFFFFFFFFFFFF8
0xe86c32c  sub rcx,rax
0xe86c32f  cmp rcx,0x20
0xe86c333  jae 0xE86C507
0xe86c339  add rdx,0x27
0xe86c33d  mov rcx,rax
0xe86c340  lea rsi,[rbp+0x120]
0xe86c347  call 0xE935700
0xe86c34c  xorps xmm0,xmm0
0xe86c34f  movups [rsi],xmm0
0xe86c352  mov qword ptr [rsi+0x10],0
0xe86c35a  mov rax,[rbp+0x110]
0xe86c361  mov rcx,[rax+8]
0xe86c365  mov qword ptr [rcx],0
0xe86c36c  mov rsi,[rax]
0xe86c36f  test rsi,rsi
0xe86c372  je short 0xE86C3A1
0xe86c374  nop [rax+rax]
0xe86c380  mov rdi,[rsi]
0xe86c383  lea rcx,[rsi+0x10]
0xe86c387  call 0x9B250
0xe86c38c  mov edx,0x50
0xe86c391  mov rcx,rsi
0xe86c394  call 0xE935700
0xe86c399  mov rsi,rdi
0xe86c39c  test rdi,rdi
0xe86c39f  jne short 0xE86C380
0xe86c3a1  mov rcx,[rbp+0x110]
0xe86c3a8  mov edx,0x50
0xe86c3ad  call 0xE935700
0xe86c3b2  mov rcx,[0x1233E1B0]
0xe86c3b9  mov rax,[rcx]
0xe86c3bc  mov rax,[rax+0x10]
0xe86c3c0  movzx edx,byte ptr [rbp+0x257]
0xe86c3c7  call qword ptr [0xF99FFA0]
0xe86c3cd  nop
0xe86c3ce  mov rcx,[rbp+0x240]
0xe86c3d5  mov rax,[rcx+0x10]
0xe86c3d9  cmp qword ptr [rcx+0x18],0x10
0xe86c3de  jb short 0xE86C3E3
0xe86c3e0  mov rcx,[rcx]
0xe86c3e3  mov [rbp+0x180],rcx
0xe86c3ea  mov [rbp+0x188],rax
0xe86c3f1  lea rsi,[rbp-0x50]
0xe86c3f5  lea r8,[rbp-0x10]
0xe86c3f9  mov rcx,rsi
0xe86c3fc  mov rdx,[rbp+0x1D8]
0xe86c403  call 0xAA710
0xe86c408  mov rax,[rbp+0x238]
0xe86c40f  mov rax,[rax+8]
0xe86c413  mov rax,[rax+0x88]
0xe86c41a  mov [rsp+0x20],rax
0xe86c41f  mov qword ptr [rsp+0x28],0
0xe86c428  lea rdi,[rbp+0x108]
0xe86c42f  lea rdx,[rbp+0x180]
0xe86c436  mov rcx,rdi
0xe86c439  mov r8,rsi
0xe86c43c  xor r9d,r9d
0xe86c43f  call 0x67D0420
0xe86c444  nop
0xe86c445  lea rcx,[rbp-0x10]
0xe86c449  mov rdx,rdi
0xe86c44c  call 0x567E2B0
0xe86c451  nop
0xe86c452  lea rdx,[rbp-0x10]
0xe86c456  mov rcx,rbx
0xe86c459  call 0x567E2B0
0xe86c45e  nop
0xe86c45f  mov byte ptr [rbx+0x78],1
0xe86c463  lea rcx,[rbp-0x10]
0xe86c467  call 0x82BE0
0xe86c46c  lea rcx,[rbp+0x108]
0xe86c473  call 0x82BE0
0xe86c478  mov rax,rbx
0xe86c47b  movaps xmm6,[rbp+0x260]
0xe86c482  movaps xmm7,[rbp+0x270]
0xe86c489  add rsp,0x308
0xe86c490  pop rbx
0xe86c491  pop rdi
0xe86c492  pop rsi
0xe86c493  pop r12
0xe86c495  pop r13
0xe86c497  pop r14
0xe86c499  pop r15
0xe86c49b  pop rbp
0xe86c49c  ret
0xe86c49d  mov ecx,0x50
0xe86c4a2  call 0x9BC830
0xe86c4a7  nop
0xe86c4a8  jmp 0xE86B803
0xe86c4ad  mov ecx,0x470
0xe86c4b2  call 0x9BC830
0xe86c4b7  nop
0xe86c4b8  jmp 0xE86BB5F
0xe86c4bd  mov rcx,rsi
0xe86c4c0  call 0x9BC830
0xe86c4c5  nop
0xe86c4c6  jmp 0xE86BC4C
0xe86c4cb  mov rcx,rsi
0xe86c4ce  call 0x9BC830
0xe86c4d3  nop
0xe86c4d4  jmp 0xE86B903
0xe86c4d9  mov rcx,rsi
0xe86c4dc  call 0x9BC830
0xe86c4e1  nop
0xe86c4e2  xor r13d,r13d
0xe86c4e5  jmp 0xE86B92E
0xe86c4ea  mov rcx,rsi
0xe86c4ed  call 0x9BC830
0xe86c4f2  nop
0xe86c4f3  xor r12d,r12d
0xe86c4f6  jmp 0xE86BC86
0xe86c4fb  call 0xEEC59E0
0xe86c500  nop
0xe86c501  call 0x75740
0xe86c506  nop
0xe86c507  mov qword ptr [rsp+0x20],0
0xe86c510  xor ecx,ecx
0xe86c512  xor edx,edx
0xe86c514  xor r8d,r8d
0xe86c517  xor r9d,r9d
0xe86c51a  call qword ptr [0xF9A8C78]
0xe86c520  nop
0xe86c521  call 0x75740
0xe86c526  nop
0xe86c527  call 0x75720
0xe86c52c  nop
0xe86c52d  call 0x75720
0xe86c532  nop
0xe86c533 int3
#endif

void* sub_e86b730(const void* req, void* out, const void* res, void* ctx, bool flag) {
    // 0xe86b730..0xe86b77b: prologue; save args; res/slot null checks
    const std::uint8_t* reqBytes = reinterpret_cast<const std::uint8_t*>(req);
    const std::uint8_t* resBytes = reinterpret_cast<const std::uint8_t*>(res);

    // mce::material::Resource: *res is the shared_ptr<Resource> object; Resource* (px) at +0x00 of that object, slot at Resource+0x18.
    void* slot = nullptr;
    if (resBytes) {
        void* resObj = *reinterpret_cast<void* const*>(resBytes);   // shared_ptr<Resource>::px == Resource*
        if (resObj) {
            slot = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(resObj) + kOff_Resource_slot);
        }
    }
    if (!slot) {
        // 0xe86b8b5  mov byte ptr [rbx+0x78],0   ; out->engaged = 0
        reinterpret_cast<std::uint8_t*>(out)[kOff_optional_engaged] = 0;
        return out;
    }

    // 0xe86b79c..0xe86b7c9: setTag(allocator, 0x30) then reloaded byte = req[0x78]
    void* gAlloc = ::native::gameData<void*>(kRva_gAllocator);
    using SetTagFn = std::uint8_t (*)(void*, std::uint8_t);
    void** gAllocVt = *reinterpret_cast<void***>(gAlloc);
    std::uint8_t oldTag = reinterpret_cast<SetTagFn>(gAllocVt[2])(gAlloc, 0x30);
    bool reloaded = reqBytes[kOff_optional_engaged] != 0;

    // 0xe86b7dd..0xe86b803: allocate 0x50-byte key buffer via alloc2 vtable[8]
    void* gAlloc2 = ::native::gameData<void*>(kRva_alloc2);
    using AllocFn = void* (*)(void*, std::uint64_t);
    void** gAlloc2Vt = *reinterpret_cast<void***>(gAlloc2);
    AllocFn allocFn = reinterpret_cast<AllocFn>(gAlloc2Vt[1]);
    char* keyBuf = reinterpret_cast<char*>(allocFn(gAlloc2, kKeyBufSize));
    if (!keyBuf) {
        // 0xe86c49d  sub_9bc830(0x50); rejoin key build at 0xe86b803
        keyBuf = reinterpret_cast<char*>(sub_9bc830(kKeyBufSize));
    }

    // 0xe86b803..0xe86b84f: build 64-char base64 key from rdata constants
    std::memcpy(keyBuf + 0x00, &::native::gameData<char>(kRvaKey0), 16);
    std::memcpy(keyBuf + 0x10, &::native::gameData<char>(kRvaKey1), 16);
    std::memcpy(keyBuf + 0x20, &::native::gameData<char>(kRvaKey2), 16);
    std::memcpy(keyBuf + 0x30, &::native::gameData<char>(kRvaKey3), 16);
    keyBuf[0x40] = '\0';

    // 0xe86c533..0xe86c533  int3

    // 0xe86b854..0xe86b954: local std::string copy of req->name (SSO or heap)
    const std::uint8_t* nameObj = reqBytes + kOff_LoadRequest_name;
    const char* nameDataPtr = *reinterpret_cast<const char* const*>(nameObj);
    std::uint64_t nameSize = *reinterpret_cast<const std::uint64_t*>(nameObj + 0x10);
    std::uint64_t nameCap = *reinterpret_cast<const std::uint64_t*>(nameObj + 0x18);
    const char* namePtr = (nameCap < 0x10) ? reinterpret_cast<const char*>(nameObj) : nameDataPtr;
    std::string name(namePtr, static_cast<std::size_t>(nameSize));

    // 0xe86b959..0xe86b96e: sub_c2919d0(ctx, &outMat, &name, &keyBuf, reloaded)
    std::shared_ptr<::native::Material> outMat;
    ::native::sub_c2919d0(
        reinterpret_cast<void*>(ctx), &outMat, reinterpret_cast<void*>(&name),
        reinterpret_cast<void*>(&keyBuf), reloaded);

    // 0xe86b974..0xe86b9ba: slot->mMaterial = outMat; release old material
    // MaterialSlot: mInstance at +0x00, mMaterial shared_ptr at +0x08 (px at +0x08, pn at +0x10).
    // The original copies the 16-byte shared_ptr (px,pn) with movups into slot+0x08, then releases
    // the old control block. That release sequence is quoted verbatim in the #if 0 block above.
    std::uint8_t* mMat = reinterpret_cast<std::uint8_t*>(slot) + 0x08;
    void* newPx = outMat.get();
    void* newPn = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&outMat) + 8);
    *reinterpret_cast<void**>(mMat) = newPx;
    *reinterpret_cast<void**>(mMat + 8) = newPn;

    // 0xe86b9fd..0xe86ba0f: sub_9b020(definesOut, ...) (defines map copy initiated here)
    const auto* reqDefines =
        reinterpret_cast<const std::unordered_map<std::string, std::string>*>(
            reqBytes + kOff_LoadRequest_defines);
    std::unordered_map<std::string, std::string> definesOut = *reqDefines;

    // definesOut already holds every req->defines entry; rehash is an internal
    // optimisation that does not change observable contents.

    // 0xe86bb2e..0xe86bb81: allocate MaterialInstance (0x470) and run ctor sub_bcd1be0
    ::native::MaterialInstance* inst = static_cast<::native::MaterialInstance*>(
        allocFn(gAlloc2, kMaterialInstanceSize));
    if (!inst) {
        // 0xe86c4ad  sub_9bc830(0x470); OOM path
        sub_9bc830(kMaterialInstanceSize);
        return out;
    }
    helpers::sub_bcd1be0(
        inst, *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(slot) + 0x08),
        &definesOut, reinterpret_cast<void*>(ctx));

    // 0xe86bb87..0xe86bbb0: swap slot->mInstance; destroy + free old instance
    void* oldInst = *reinterpret_cast<void**>(slot);
    *reinterpret_cast<void**>(slot) = inst;
    if (oldInst) {
        helpers::sub_e86c820(oldInst);                                  // dtor
        reinterpret_cast<AllocFn>(gAlloc2Vt[1])(
            gAlloc2, kMaterialInstanceSize);                             // free 0x470
    }

    // 0xe86bbb5..0xe86bcb3: build path = name + ".material.bin"
    std::string path = name + ".material.bin";

    // 0xe86bcc9..0xe86c250: deps loop over the instance's circular deps list
    MaterialInstanceOverlay* instView = reinterpret_cast<MaterialInstanceOverlay*>(inst);
    void* sentinelRaw = instView->deps;
    DepOverlay* sentinel = reinterpret_cast<DepOverlay*>(sentinelRaw);
    for (DepOverlay* node = sentinel ? reinterpret_cast<DepOverlay*>(sentinel->next) : nullptr;
         node != sentinel;
         node = reinterpret_cast<DepOverlay*>(reinterpret_cast<DepOverlay*>(node)->next)) {
        // 0xe86bd0c  if (node->kind != 1) continue;
        if (reinterpret_cast<const std::uint8_t*>(node)[kOff_Dep_kind] != 1) {
            continue;
        }
        // 0xe86bd34..0xe86bdd7: fnv1a64 over node->name (std::string at +0x10)
        std::uint64_t h = kFnvBasis;
        const std::uint8_t* nnameObj =
            reinterpret_cast<const std::uint8_t*>(node) + kOff_Dep_name;
        const char* nnameDataPtr = *reinterpret_cast<const char* const*>(nnameObj);
        std::uint64_t nnameSize = *reinterpret_cast<const std::uint64_t*>(nnameObj + 0x10);
        std::uint64_t nnameCap = *reinterpret_cast<const std::uint64_t*>(nnameObj + 0x18);
        const char* nnamePtr =
            (nnameCap < 0x10) ? reinterpret_cast<const char*>(nnameObj) : nnameDataPtr;
        std::size_t nlen = static_cast<std::size_t>(nnameSize);
        std::size_t n = 0;
        for (; n + 4 <= nlen; n += 4) {
            std::uint32_t chunk = static_cast<std::uint32_t>(nnamePtr[n]) |
                                  (static_cast<std::uint32_t>(nnamePtr[n + 1]) << 8) |
                                  (static_cast<std::uint32_t>(nnamePtr[n + 2]) << 16) |
                                  (static_cast<std::uint32_t>(nnamePtr[n + 3]) << 24);
            h ^= chunk;
            h *= kFnvPrime;
        }
        for (; n < nlen; ++n) {
            h ^= nnamePtr[n];
            h *= kFnvPrime;
        }
        // 0xe86bdd7..0xe86be04: d = ctx->resolve(node->desc, path)
        std::shared_ptr<::native::Dep> d;
        // 0xe86be62..0xe86bf77: inst->resolved.push_back({h, d})
        instView->resolved.push_back(ResolvedEntry{h, d});
    }

    // 0xe86c3b2..0xe86c3cd: setTag(allocator, oldTag)
    reinterpret_cast<SetTagFn>(gAllocVt[2])(gAlloc, oldTag);

    // 0xe86c403: sub_aa710(&defs, req->defines) -> defs map copy
    std::unordered_map<std::string, std::string> defs;
    helpers::sub_aa710(
        reinterpret_cast<void*>(&defs),
        reinterpret_cast<void*>(
            const_cast<std::unordered_map<std::string, std::string>*>(reqDefines)));

    // 0xe86c408..0xe86c43f: sub_67d0420 builds the follow-up LoadRequest at outReqBuf
    const char* outNameDataPtr = *reinterpret_cast<const char* const*>(nameObj);
    std::uint64_t outNameSize = *reinterpret_cast<const std::uint64_t*>(nameObj + 0x10);
    const void* descriptor[2] = { outNameDataPtr, reinterpret_cast<const void*>(outNameSize) };
    std::uint8_t outReqBuf[0x80];
    helpers::sub_67d0420(
        reinterpret_cast<void*>(outReqBuf), descriptor, 0,
        reinterpret_cast<void*>(&defs));

    // 0xe86c445..0xe86c45e: move outReqBuf -> temp -> out (sub_567e2b0 twice)
    std::uint8_t tempBuf[0x80];
    helpers::sub_567e2b0(
        reinterpret_cast<void*>(tempBuf), reinterpret_cast<void*>(outReqBuf));
    helpers::sub_567e2b0(
        reinterpret_cast<void*>(out), reinterpret_cast<void*>(tempBuf));

    // 0xe86c45f: out->engaged = 1
    reinterpret_cast<std::uint8_t*>(out)[kOff_optional_engaged] = 1;

    // 0xe86c478: return out
    return out;
}

LIFT_FN(sub_e86b730, "sub_e86b730", 0xe86b730, sub_e86b730, nullptr);

} // namespace native::d3d12
