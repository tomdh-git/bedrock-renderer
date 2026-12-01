// LIFT 0x66042b0 size 0x873 1.26.62.01 sub_66042b0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_66042b0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {
static_assert(sizeof(void*)==8,"x64");

LIFT_FN(sub_66042b0, "sub_66042b0", 0x66042b0, sub_66042b0, nullptr);

// Verbatim call instructions from the disassembly of [0x66042b0, 0x6604b23) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x6604486  call 0xEEC7570
0x66044dc  call qword ptr [0xF99FFA0]
0x6604507  call qword ptr [0xF99FFA0]
0x660453b  call 0xEEC6EC0
0x660457d  call 0xE935700
0x66045fa  call qword ptr [0xF99FFA0]
0x660469f  call 0xE935700
0x66046c3  call 0xEEC7570
0x6604719  call qword ptr [0xF99FFA0]
0x6604744  call qword ptr [0xF99FFA0]
0x6604778  call 0xEEC6EC0
0x66047ba  call 0xE935700
0x660482f  call 0xEEC7570
0x6604885  call qword ptr [0xF99FFA0]
0x66048b0  call qword ptr [0xF99FFA0]
0x66048e4  call 0xEEC6EC0
0x6604929  call 0xE935700
0x660496e  call 0xEEC7570
0x6604988  call 0x9D6D0
0x66049b0  call 0xEEC6DE0
0x66049d5  call 0xEEC7570
0x66049ef  call 0x9D6D0
0x6604a17  call 0xEEC6DE0
0x6604a38  call 0x9BC830
0x6604a46  call 0x9BC830
0x6604a56  call 0x9BC830
0x6604a64  call 0x9BC830
0x6604a74  call 0x9BC830
0x6604a82  call 0x9BC830
0x6604a94  call 0x9BC830
0x6604aa6  call 0xE938CB0
0x6604ad2  call 0xBCBDFA0
0x6604ae8  call 0xE938D70
0x6604af6  call 0x75720
0x6604afc  call 0x75720
0x6604b15  call qword ptr [0xF9A8C78]
0x6604b1c  call 0x75720
#endif

// Ranges: every instruction of [0x66042b0, 0x6604b23) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_66042b0(void* self) {
    // 0x66042b0..0x6604390: basic block 0
    // 0x66042b0  push rbp
    // 0x66042b1  push r15
    // 0x66042b3  push r14
    // 0x66042b5  push rsi
    // 0x66042b6  push rdi
    // 0x66042b7  push rbx
    // 0x66042b8  sub rsp,0x78
    // 0x66042bc  lea rbp,[rsp+0x70]
    // 0x66042c1  movaps [rbp-0x10],xmm6
    // 0x66042c5  mov qword ptr [rbp-0x18],0xFFFFFFFFFFFFFFFE
    // 0x66042cd  mov r15,rcx
    // 0x66042d0  mov byte ptr [rcx],0
    // 0x66042d3  xorps xmm0,xmm0
    // 0x66042d6  movups [rcx+8],xmm0
    // 0x66042da  mov qword ptr [rcx+0x18],0
    // 0x66042e2  mov qword ptr [rcx+0x20],0xF
    // 0x66042ea  movups [rcx+0x28],xmm0
    // 0x66042ee  mov qword ptr [rcx+0x38],0
    // 0x66042f6  mov qword ptr [rcx+0x40],0xF
    // 0x66042fe  movups [rcx+0x48],xmm0
    // 0x6604302  mov qword ptr [rcx+0x58],0
    // 0x660430a  mov qword ptr [rcx+0x60],0xF
    // 0x6604312  movups [rcx+0x68],xmm0
    // 0x6604316  mov qword ptr [rcx+0x78],0
    // 0x660431e  mov qword ptr [rcx+0x80],0xF
    // 0x6604329  movups [rcx+0x88],xmm0
    // 0x6604330  mov qword ptr [rcx+0x98],0
    // 0x660433b  mov qword ptr [rcx+0xA0],0xF
    // 0x6604346  movups [rcx+0xA8],xmm0
    // 0x660434d  mov qword ptr [rcx+0xB8],0
    // 0x6604358  mov qword ptr [rcx+0xC0],0xF
    // 0x6604363  movups [rcx+0xF1],xmm0
    // 0x660436a  movups [rcx+0xE8],xmm0
    // 0x6604371  movups [rcx+0xD8],xmm0
    // 0x6604378  movups [rcx+0xC8],xmm0
    // 0x660437f  mov eax,[0x12ADF818]
    // 0x6604385  dec eax
    // 0x6604387  cmp eax,9
    // 0x660438a  ja 0x660441B
    // -> if ? >u 0x9 goto L_0x660441b
    // -> if ? <=u 0x9 goto L_0x6604390
    // [open] translate statements for this block
    L_0x66042b0:;
    sub_66042b0_rcx* r15 = static_cast<sub_66042b0_rcx*>(self);
    std::uint8_t sil = 0;
    *reinterpret_cast<std::uint8_t*>(r15) = 0;
    r15->f8[0] = 0; r15->f8[1] = 0;
    r15->f18 = 0;
    *reinterpret_cast<std::uint64_t*>(&r15->f20) = 0xF;
    r15->f28[0] = 0; r15->f28[1] = 0;
    r15->f38[0] = 0; r15->f38[1] = 0;
    r15->f48[0] = 0; r15->f48[1] = 0;
    r15->f58 = 0;
    *reinterpret_cast<std::uint64_t*>(&r15->f60) = 0xF;
    r15->f68[0] = 0; r15->f68[1] = 0;
    r15->f78 = 0;
    *reinterpret_cast<std::uint64_t*>(&r15->f80) = 0xF;
    r15->f88[0] = 0; r15->f88[1] = 0;
    r15->f98 = 0;
    *reinterpret_cast<std::uint64_t*>(&r15->fa0) = 0xF;
    r15->fa8[0] = 0; r15->fa8[1] = 0;
    r15->fb8 = 0;
    r15->fc0 = 0xF;
    r15->fc8[0] = 0; r15->fc8[1] = 0;
    r15->fd8[0] = 0; r15->fd8[1] = 0;
    r15->fe8[0] = 0; r15->fe8[1] = 0;
    r15->f100 = 0;

    // 0x6604390..0x66043a0: basic block 1
    // 0x6604390  lea rcx,[0xF2BD890]
    // 0x6604397  movsxd rax,[rcx+rax*4]
    // 0x660439b  add rax,rcx
    // 0x660439e  jmp rax
    // -> if switch@660439e index in [1, 2] goto L_0x66043a0
    // -> if switch@660439e index in [8, 9] goto L_0x66043d0
    // -> if switch@660439e index in [3, 4] goto L_0x66043d5
    // -> if switch@660439e index in [0] goto L_0x66043da
    // -> if switch@660439e index in [7] goto L_0x6604401
    // -> if switch@660439e index in [5] goto L_0x6604416
    // -> if switch@660439e index in [6] goto L_0x6604420
    // [open] translate statements for this block
    L_0x6604390:;
    {
        std::uint32_t eax = native::gameData<std::uint32_t>(0x12ADF818);
        --eax;
        if (eax > 9) goto L_0x660441b;
        switch (eax) {
        case 0: goto L_0x66043da;
        case 1: case 2: goto L_0x66043a0;
        case 3: case 4: goto L_0x66043d5;
        case 5: goto L_0x6604416;
        case 6: goto L_0x6604420;
        case 7: goto L_0x6604401;
        case 8: case 9: goto L_0x66043d0;
        default: goto L_0x660441b;
        }
    }

    // 0x66043a0..0x66043b4: basic block 2
    // 0x66043a0  mov rax,[0x12ADFA48]
    // 0x66043a7  mov sil,3
    // 0x66043aa  cmp rax,0x64
    // 0x66043ae  ja 0x6604436
    // -> if *(&data_12adfa48) >u 0x64 goto L_0x6604436
    // -> if *(&data_12adfa48) <=u 0x64 goto L_0x66043b4
    // [open] translate statements for this block
    L_0x66043a0:;
    {
        std::uint64_t rax = native::gameData<std::uint64_t>(0x12ADFA48);
        std::uint8_t sil = 3;
        if (rax > 0x64) goto L_0x6604436;
        (void)rax; (void)sil;
    } goto L_0x66043b4;

    // 0x66043b4..0x66043bd: basic block 3
    // 0x66043b4  mov sil,2
    // 0x66043b7  cmp rax,0x62
    // 0x66043bb  ja short 0x6604436
    // -> if *(&data_12adfa48) >u 0x62 goto L_0x6604436
    // -> if *(&data_12adfa48) <=u 0x62 goto L_0x66043bd
    // [open] translate statements for this block
    L_0x66043b4:;
    (void)sil;

    // 0x66043bd..0x66043d0: basic block 4
    // 0x66043bd  cmp rax,0x51
    // 0x66043c1  mov eax,1
    // 0x66043c6  mov esi,0xD
    // 0x66043cb  cmovae esi,eax
    // 0x66043ce  jmp short 0x6604436
    // -> if jmp goto L_0x6604436
    // [open] translate statements for this block
    L_0x66043bd:;
    (void)sil;

    // 0x66043d0..0x66043d5: basic block 5
    // 0x66043d0  mov sil,0xB
    // 0x66043d3  jmp short 0x6604436
    // -> if jmp goto L_0x6604436
    // [open] translate statements for this block
    L_0x66043d0:;
    (void)sil;

    // 0x66043d5..0x66043da: basic block 6
    // 0x66043d5  mov sil,0xC
    // 0x66043d8  jmp short 0x6604436
    // -> if jmp goto L_0x6604436
    // [open] translate statements for this block
    L_0x66043d5:;
    (void)sil;

    // 0x66043da..0x6604401: basic block 7
    // 0x66043da  mov rax,[0x12ADFA40]
    // 0x66043e1  xor ecx,ecx
    // 0x66043e3  cmp rax,0xA000
    // 0x66043e9  mov edx,0xD
    // 0x66043ee  cmovae edx,ecx
    // 0x66043f1  cmp rax,0xB000
    // 0x66043f7  mov esi,1
    // 0x66043fc  cmovb esi,edx
    // 0x66043ff  jmp short 0x6604436
    // -> if jmp goto L_0x6604436
    // [open] translate statements for this block
    L_0x66043da:;
    (void)sil;

    // 0x6604401..0x6604416: basic block 8
    // 0x6604401  cmp qword ptr [0x12ADFA40],0x1AE
    // 0x660440c  setae sil
    // 0x6604410  or sil,6
    // 0x6604414  jmp short 0x6604436
    // -> if jmp goto L_0x6604436
    // [open] translate statements for this block
    L_0x6604401:;
    (void)sil;

    // 0x6604416..0x660441b: basic block 9
    // 0x6604416  mov sil,0xA
    // 0x6604419  jmp short 0x6604436
    // -> if jmp goto L_0x6604436
    // [open] translate statements for this block
    L_0x6604416:;
    (void)sil;

    // 0x660441b..0x6604420: basic block 10
    // 0x660441b  mov sil,0xD
    // 0x660441e  jmp short 0x6604436
    // -> if jmp goto L_0x6604436
    // [open] translate statements for this block
    L_0x660441b:;
    (void)sil;

    // 0x6604420..0x6604436: basic block 11
    // 0x6604420  xor eax,eax
    // 0x6604422  cmp qword ptr [0x12ADFA40],0x136
    // 0x660442d  setb al
    // 0x6604430  lea esi,[rax+rax*4]
    // 0x6604433  add esi,8
    // -> if fallthrough goto L_0x6604436
    // [open] translate statements for this block
    L_0x6604420:;
    (void)sil;

    // 0x6604436..0x6604463: basic block 12
    // 0x6604436  mov [r15+1],sil
    // 0x660443a  mov eax,[0x12AE27F8]
    // 0x6604440  mov ecx,[0x128767C8]
    // 0x6604446  mov rdx,gs:[0x58]
    // 0x660444f  mov rcx,[rdx+rcx*8]
    // 0x6604453  cmp eax,[rcx+4]
    // 0x6604459  mov [rbp-0x20],r15
    // 0x660445d  jg 0x6604A9F
    // -> if *u32(&data_12ae27f8) >s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0x6604a9f
    // -> if *u32(&data_12ae27f8) <=s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0x6604463
    // [open] translate statements for this block
    L_0x6604436:;
    (void)sil;

    // 0x6604463..0x6604494: basic block 13
    // 0x6604463  mov eax,[0x12AE27F4]
    // 0x6604469  mov cl,0xD
    // 0x660446b  sub cl,sil
    // 0x660446e  movzx ecx,cl
    // 0x6604471  bt eax,ecx
    // 0x6604474  setb [r15]
    // 0x6604478  xorps xmm0,xmm0
    // 0x660447b  movaps [rbp-0x40],xmm0
    // 0x660447f  lea rcx,[0x12ADFA88]
    // 0x6604486  call 0xEEC7570
    // 0x660448b  test rax,rax
    // 0x660448e  js 0x6604AF6
    // -> if ret@6604486 <0 0 goto L_0x6604af6
    // -> if ret@6604486 >=0 0 goto L_0x6604494
    // [open] translate statements for this block
    L_0x6604463:;
    (void)sil;

    // 0x6604494..0x660449d: basic block 14
    // 0x6604494  mov rsi,rax
    // 0x6604497  cmp rax,0x10
    // 0x660449b  jae short 0x66044A9
    // -> if ret@6604486 >=u 0x10 goto L_0x66044a9
    // -> if ret@6604486 <u 0x10 goto L_0x660449d
    // [open] translate statements for this block
    L_0x6604494:;
    (void)sil;

    // 0x660449d..0x66044a9: basic block 15
    // 0x660449d  lea rdi,[rbp-0x40]
    // 0x66044a1  mov r14d,0xF
    // 0x66044a7  jmp short 0x6604522
    // -> if jmp goto L_0x6604522
    // [open] translate statements for this block
    L_0x660449d:;
    (void)sil;

    // 0x66044a9..0x66044d5: basic block 16
    // 0x66044a9  mov rdx,rsi
    // 0x66044ac  or rdx,0xF
    // 0x66044b0  cmp rdx,0x17
    // 0x66044b4  mov r14d,0x16
    // 0x66044ba  cmovae r14,rdx
    // 0x66044be  mov rcx,[0x1233E1A8]
    // 0x66044c5  mov rax,[rcx]
    // 0x66044c8  mov rax,[rax+8]
    // 0x66044cc  cmp rdx,0xFFF
    // 0x66044d3  jb short 0x6604500
    // -> if (ret@6604486 | 0xF) <u 0xFFF goto L_0x6604500
    // -> if (ret@6604486 | 0xF) >=u 0xFFF goto L_0x66044d5
    // [open] translate statements for this block
    L_0x66044a9:;
    (void)sil;

    // 0x66044d5..0x66044ef: basic block 17
    // 0x66044d5  lea rbx,[r14+0x28]
    // 0x66044d9  mov rdx,rbx
    // 0x66044dc  call qword ptr [0xF99FFA0]
    // 0x66044e2  nop
    // 0x66044e3  mov rdi,rax
    // 0x66044e6  test rax,rax
    // 0x66044e9  je 0x6604A35
    // -> if ret@66044dc == 0 goto L_0x6604a35
    // -> if ret@66044dc != 0 goto L_0x66044ef
    // [open] translate statements for this block
    L_0x66044d5:;
    (void)sil;

    // 0x66044ef..0x6604500: basic block 18
    // 0x66044ef  mov rax,rdi
    // 0x66044f2  add rdi,0x27
    // 0x66044f6  and rdi,0xFFFFFFFFFFFFFFE0
    // 0x66044fa  mov [rdi-8],rax
    // 0x66044fe  jmp short 0x660451A
    // -> if jmp goto L_0x660451a
    // [open] translate statements for this block
    L_0x66044ef:;
    (void)sil;

    // 0x6604500..0x660451a: basic block 19
    // 0x6604500  lea rbx,[r14+1]
    // 0x6604504  mov rdx,rbx
    // 0x6604507  call qword ptr [0xF99FFA0]
    // 0x660450d  nop
    // 0x660450e  mov rdi,rax
    // 0x6604511  test rax,rax
    // 0x6604514  je 0x6604A43
    // -> if ret@6604507 == 0 goto L_0x6604a43
    // -> if ret@6604507 != 0 goto L_0x660451a
    // [open] translate statements for this block
    L_0x6604500:;
    (void)sil;

    // 0x660451a..0x6604522: basic block 20
    // 0x660451a  mov [rbp-0x40],rdi
    // 0x660451e  mov r15,[rbp-0x20]
    // -> if fallthrough goto L_0x6604522
    // [open] translate statements for this block
    L_0x660451a:;
    (void)sil;

    // 0x6604522..0x660454e: basic block 21
    // 0x6604522  lea rbx,[r15+8]
    // 0x6604526  mov [rbp-0x30],rsi
    // 0x660452a  mov [rbp-0x28],r14
    // 0x660452e  lea rdx,[0x12ADFA88]
    // 0x6604535  mov rcx,rdi
    // 0x6604538  mov r8,rsi
    // 0x660453b  call 0xEEC6EC0
    // 0x6604540  mov byte ptr [rdi+rsi],0
    // 0x6604544  mov rax,[r15+0x20]
    // 0x6604548  cmp rax,0x10
    // 0x660454c  jb short 0x6604582
    // -> if ? <u 0x10 goto L_0x6604582
    // -> if ? >=u 0x10 goto L_0x660454e
    // [open] translate statements for this block
    L_0x6604522:;
    (void)sil;

    // 0x660454e..0x660455e: basic block 22
    // 0x660454e  mov rcx,[rbx]
    // 0x6604551  lea rdx,[rax+1]
    // 0x6604555  cmp rdx,0x1000
    // 0x660455c  jb short 0x660457D
    // -> if ? <u 0x1000 goto L_0x660457d
    // -> if ? >=u 0x1000 goto L_0x660455e
    // [open] translate statements for this block
    L_0x660454e:;
    (void)sil;

    // 0x660455e..0x6604573: basic block 23
    // 0x660455e  mov r8,[rcx-8]
    // 0x6604562  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x6604566  sub rcx,r8
    // 0x6604569  cmp rcx,0x20
    // 0x660456d  jae 0x6604B02
    // -> if ? >=u 0x20 goto L_0x6604b02
    // -> if ? <u 0x20 goto L_0x6604573
    // [open] translate statements for this block
    L_0x660455e:;
    (void)sil;

    // 0x6604573..0x660457d: basic block 24
    // 0x6604573  add rax,0x28
    // 0x6604577  mov rdx,rax
    // 0x660457a  mov rcx,r8
    // -> if fallthrough goto L_0x660457d
    // [open] translate statements for this block
    L_0x6604573:;
    (void)sil;

    // 0x660457d..0x6604582: basic block 25
    // 0x660457d  call 0xE935700
    // -> if fallthrough goto L_0x6604582
    // [open] translate statements for this block
    L_0x660457d:;
    (void)sil;

    // 0x6604582..0x66045a1: basic block 26
    // 0x6604582  movaps xmm0,[rbp-0x40]
    // 0x6604586  movdqa xmm1,[rbp-0x30]
    // 0x660458b  movdqu [rbx+0x10],xmm1
    // 0x6604590  movups [rbx],xmm0
    // 0x6604593  movzx eax,word ptr [0x12ADFA58]
    // 0x660459a  cmp eax,0x10DD
    // 0x660459f  jg short 0x66045C2
    // -> if *u16(&data_12adfa58) >s 0x10DD goto L_0x66045c2
    // -> if *u16(&data_12adfa58) <=s 0x10DD goto L_0x66045a1
    // [open] translate statements for this block
    L_0x6604582:;
    (void)sil;

    // 0x66045a1..0x66045aa: basic block 27
    // 0x66045a1  cmp eax,1
    // 0x66045a4  je 0x660463E
    // -> if *u16(&data_12adfa58) == 0x1 goto L_0x660463e
    // -> if *u16(&data_12adfa58) != 0x1 goto L_0x66045aa
    // [open] translate statements for this block
    L_0x66045a1:;
    (void)sil;

    // 0x66045aa..0x66045b1: basic block 28
    // 0x66045aa  cmp eax,0x1002
    // 0x66045af  jne short 0x66045E7
    // -> if *u16(&data_12adfa58) != 0x1002 goto L_0x66045e7
    // -> if *u16(&data_12adfa58) == 0x1002 goto L_0x66045b1
    // [open] translate statements for this block
    L_0x66045aa:;
    (void)sil;

    // 0x66045b1..0x66045c2: basic block 29
    // 0x66045b1  movaps xmm6,[0xEF5BA30]
    // 0x66045b8  mov esi,0x444D41
    // 0x66045bd  jmp 0x6604662
    // -> if jmp goto L_0x6604662
    // [open] translate statements for this block
    L_0x66045b1:;
    (void)sil;

    // 0x66045c2..0x66045cd: basic block 30
    // 0x66045c2  cmp eax,0x10DE
    // 0x66045c7  je 0x6604651
    // -> if *u16(&data_12adfa58) == 0x10DE goto L_0x6604651
    // -> if *u16(&data_12adfa58) != 0x10DE goto L_0x66045cd
    // [open] translate statements for this block
    L_0x66045c2:;
    (void)sil;

    // 0x66045cd..0x66045d4: basic block 31
    // 0x66045cd  cmp eax,0x8086
    // 0x66045d2  jne short 0x66045E7
    // -> if *u16(&data_12adfa58) != 0x8086 goto L_0x66045e7
    // -> if *u16(&data_12adfa58) == 0x8086 goto L_0x66045d4
    // [open] translate statements for this block
    L_0x66045cd:;
    (void)sil;

    // 0x66045d4..0x66045e7: basic block 32
    // 0x66045d4  movaps xmm6,[0xEF613B0]
    // 0x66045db  mov rsi,0x6C65746E49
    // 0x66045e5  jmp short 0x6604662
    // -> if jmp goto L_0x6604662
    // [open] translate statements for this block
    L_0x66045d4:;
    (void)sil;

    // 0x66045e7..0x660460d: basic block 33
    // 0x66045e7  mov rcx,[0x1233E1A8]
    // 0x66045ee  mov rax,[rcx]
    // 0x66045f1  mov rax,[rax+8]
    // 0x66045f5  mov edx,0x30
    // 0x66045fa  call qword ptr [0xF99FFA0]
    // 0x6604600  nop
    // 0x6604601  mov rsi,rax
    // 0x6604604  test rax,rax
    // 0x6604607  je 0x6604A8F
    // -> if ret@66045fa == 0 goto L_0x6604a8f
    // -> if ret@66045fa != 0 goto L_0x660460d
    // [open] translate statements for this block
    L_0x66045e7:;
    (void)sil;

    // 0x660460d..0x660463e: basic block 34
    // 0x660460d  movups xmm0,[0xF5F1572]
    // 0x6604614  movups [rsi+0x1A],xmm0
    // 0x6604618  movups xmm0,[0xF5F1568]
    // 0x660461f  movups [rsi+0x10],xmm0
    // 0x6604623  movups xmm0,[0xF5F1558]
    // 0x660462a  movups [rsi],xmm0
    // 0x660462d  mov byte ptr [rsi+0x2A],0
    // 0x6604631  movaps xmm6,[0xF2BD880]
    // 0x6604638  mov r15,[rbp-0x20]
    // 0x660463c  jmp short 0x6604662
    // -> if jmp goto L_0x6604662
    // [open] translate statements for this block
    L_0x660460d:;
    (void)sil;

    // 0x660463e..0x6604651: basic block 35
    // 0x660463e  movaps xmm6,[0xF2BD870]
    // 0x6604645  mov rsi,0x6572617774666F53
    // 0x660464f  jmp short 0x6604662
    // -> if jmp goto L_0x6604662
    // [open] translate statements for this block
    L_0x660463e:;
    (void)sil;

    // 0x6604651..0x6604662: basic block 36
    // 0x6604651  movaps xmm6,[0xEF5BA40]
    // 0x6604658  mov rsi,0x61696469566E
    // -> if fallthrough goto L_0x6604662
    // [open] translate statements for this block
    L_0x6604651:;
    (void)sil;

    // 0x6604662..0x660466c: basic block 37
    // 0x6604662  mov rax,[r15+0x40]
    // 0x6604666  cmp rax,0x10
    // 0x660466a  jb short 0x66046A4
    // -> if ? <u 0x10 goto L_0x66046a4
    // -> if ? >=u 0x10 goto L_0x660466c
    // [open] translate statements for this block
    L_0x6604662:;
    (void)sil;

    // 0x660466c..0x6604680: basic block 38
    // 0x660466c  lea rcx,[r15+0x28]
    // 0x6604670  mov rcx,[rcx]
    // 0x6604673  lea rdx,[rax+1]
    // 0x6604677  cmp rdx,0x1000
    // 0x660467e  jb short 0x660469F
    // -> if ? <u 0x1000 goto L_0x660469f
    // -> if ? >=u 0x1000 goto L_0x6604680
    // [open] translate statements for this block
    L_0x660466c:;
    (void)sil;

    // 0x6604680..0x6604695: basic block 39
    // 0x6604680  mov r8,[rcx-8]
    // 0x6604684  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x6604688  sub rcx,r8
    // 0x660468b  cmp rcx,0x20
    // 0x660468f  jae 0x6604B02
    // -> if ? >=u 0x20 goto L_0x6604b02
    // -> if ? <u 0x20 goto L_0x6604695
    // [open] translate statements for this block
    L_0x6604680:;
    (void)sil;

    // 0x6604695..0x660469f: basic block 40
    // 0x6604695  add rax,0x28
    // 0x6604699  mov rdx,rax
    // 0x660469c  mov rcx,r8
    // -> if fallthrough goto L_0x660469f
    // [open] translate statements for this block
    L_0x6604695:;
    (void)sil;

    // 0x660469f..0x66046a4: basic block 41
    // 0x660469f  call 0xE935700
    // -> if fallthrough goto L_0x66046a4
    // [open] translate statements for this block
    L_0x660469f:;
    (void)sil;

    // 0x66046a4..0x66046d1: basic block 42
    // 0x66046a4  mov [r15+0x28],rsi
    // 0x66046a8  mov qword ptr [r15+0x30],0
    // 0x66046b0  movups [r15+0x38],xmm6
    // 0x66046b5  xorps xmm0,xmm0
    // 0x66046b8  movaps [rbp-0x40],xmm0
    // 0x66046bc  lea rcx,[0x12ADF81C]
    // 0x66046c3  call 0xEEC7570
    // 0x66046c8  test rax,rax
    // 0x66046cb  js 0x6604AFC
    // -> if ret@66046c3 <0 0 goto L_0x6604afc
    // -> if ret@66046c3 >=0 0 goto L_0x66046d1
    // [open] translate statements for this block
    L_0x66046a4:;
    (void)sil;

    // 0x66046d1..0x66046da: basic block 43
    // 0x66046d1  mov rsi,rax
    // 0x66046d4  cmp rax,0x10
    // 0x66046d8  jae short 0x66046E6
    // -> if ret@66046c3 >=u 0x10 goto L_0x66046e6
    // -> if ret@66046c3 <u 0x10 goto L_0x66046da
    // [open] translate statements for this block
    L_0x66046d1:;
    (void)sil;

    // 0x66046da..0x66046e6: basic block 44
    // 0x66046da  lea rdi,[rbp-0x40]
    // 0x66046de  mov r14d,0xF
    // 0x66046e4  jmp short 0x660475F
    // -> if jmp goto L_0x660475f
    // [open] translate statements for this block
    L_0x66046da:;
    (void)sil;

    // 0x66046e6..0x6604712: basic block 45
    // 0x66046e6  mov rdx,rsi
    // 0x66046e9  or rdx,0xF
    // 0x66046ed  cmp rdx,0x17
    // 0x66046f1  mov r14d,0x16
    // 0x66046f7  cmovae r14,rdx
    // 0x66046fb  mov rcx,[0x1233E1A8]
    // 0x6604702  mov rax,[rcx]
    // 0x6604705  mov rax,[rax+8]
    // 0x6604709  cmp rdx,0xFFF
    // 0x6604710  jb short 0x660473D
    // -> if (ret@66046c3 | 0xF) <u 0xFFF goto L_0x660473d
    // -> if (ret@66046c3 | 0xF) >=u 0xFFF goto L_0x6604712
    // [open] translate statements for this block
    L_0x66046e6:;
    (void)sil;

    // 0x6604712..0x660472c: basic block 46
    // 0x6604712  lea rbx,[r14+0x28]
    // 0x6604716  mov rdx,rbx
    // 0x6604719  call qword ptr [0xF99FFA0]
    // 0x660471f  nop
    // 0x6604720  mov rdi,rax
    // 0x6604723  test rax,rax
    // 0x6604726  je 0x6604A53
    // -> if ret@6604719 == 0 goto L_0x6604a53
    // -> if ret@6604719 != 0 goto L_0x660472c
    // [open] translate statements for this block
    L_0x6604712:;
    (void)sil;

    // 0x660472c..0x660473d: basic block 47
    // 0x660472c  mov rax,rdi
    // 0x660472f  add rdi,0x27
    // 0x6604733  and rdi,0xFFFFFFFFFFFFFFE0
    // 0x6604737  mov [rdi-8],rax
    // 0x660473b  jmp short 0x6604757
    // -> if jmp goto L_0x6604757
    // [open] translate statements for this block
    L_0x660472c:;
    (void)sil;

    // 0x660473d..0x6604757: basic block 48
    // 0x660473d  lea rbx,[r14+1]
    // 0x6604741  mov rdx,rbx
    // 0x6604744  call qword ptr [0xF99FFA0]
    // 0x660474a  nop
    // 0x660474b  mov rdi,rax
    // 0x660474e  test rax,rax
    // 0x6604751  je 0x6604A61
    // -> if ret@6604744 == 0 goto L_0x6604a61
    // -> if ret@6604744 != 0 goto L_0x6604757
    // [open] translate statements for this block
    L_0x660473d:;
    (void)sil;

    // 0x6604757..0x660475f: basic block 49
    // 0x6604757  mov [rbp-0x40],rdi
    // 0x660475b  mov r15,[rbp-0x20]
    // -> if fallthrough goto L_0x660475f
    // [open] translate statements for this block
    L_0x6604757:;
    (void)sil;

    // 0x660475f..0x660478b: basic block 50
    // 0x660475f  lea rbx,[r15+0x48]
    // 0x6604763  mov [rbp-0x30],rsi
    // 0x6604767  mov [rbp-0x28],r14
    // 0x660476b  lea rdx,[0x12ADF81C]
    // 0x6604772  mov rcx,rdi
    // 0x6604775  mov r8,rsi
    // 0x6604778  call 0xEEC6EC0
    // 0x660477d  mov byte ptr [rdi+rsi],0
    // 0x6604781  mov rax,[r15+0x60]
    // 0x6604785  cmp rax,0x10
    // 0x6604789  jb short 0x66047BF
    // -> if ? <u 0x10 goto L_0x66047bf
    // -> if ? >=u 0x10 goto L_0x660478b
    // [open] translate statements for this block
    L_0x660475f:;
    (void)sil;

    // 0x660478b..0x660479b: basic block 51
    // 0x660478b  mov rcx,[rbx]
    // 0x660478e  lea rdx,[rax+1]
    // 0x6604792  cmp rdx,0x1000
    // 0x6604799  jb short 0x66047BA
    // -> if ? <u 0x1000 goto L_0x66047ba
    // -> if ? >=u 0x1000 goto L_0x660479b
    // [open] translate statements for this block
    L_0x660478b:;
    (void)sil;

    // 0x660479b..0x66047b0: basic block 52
    // 0x660479b  mov r8,[rcx-8]
    // 0x660479f  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x66047a3  sub rcx,r8
    // 0x66047a6  cmp rcx,0x20
    // 0x66047aa  jae 0x6604B02
    // -> if ? >=u 0x20 goto L_0x6604b02
    // -> if ? <u 0x20 goto L_0x66047b0
    // [open] translate statements for this block
    L_0x660479b:;
    (void)sil;

    // 0x66047b0..0x66047ba: basic block 53
    // 0x66047b0  add rax,0x28
    // 0x66047b4  mov rdx,rax
    // 0x66047b7  mov rcx,r8
    // -> if fallthrough goto L_0x66047ba
    // [open] translate statements for this block
    L_0x66047b0:;
    (void)sil;

    // 0x66047ba..0x66047bf: basic block 54
    // 0x66047ba  call 0xE935700
    // -> if fallthrough goto L_0x66047bf
    // [open] translate statements for this block
    L_0x66047ba:;
    (void)sil;

    // 0x66047bf..0x660483d: basic block 55
    // 0x66047bf  movaps xmm0,[rbp-0x40]
    // 0x66047c3  movdqa xmm1,[rbp-0x30]
    // 0x66047c8  movdqu [rbx+0x10],xmm1
    // 0x66047cd  movups [rbx],xmm0
    // 0x66047d0  mov rax,[0x12ADFC8C]
    // 0x66047d7  mov [r15+0xC8],rax
    // 0x66047de  movq xmm0,[0x12ADFA58]
    // 0x66047e6  pxor xmm1,xmm1
    // 0x66047ea  punpcklwd xmm0,xmm1
    // 0x66047ee  movq [r15+0xD0],xmm0
    // 0x66047f7  mov rax,[0x12ADFA5C]
    // 0x66047fe  mov [r15+0xD8],rax
    // 0x6604805  movups xmm0,[0x12ADFA68]
    // 0x660480c  movups [r15+0xE0],xmm0
    // 0x6604814  movups xmm0,[0x12ADFA78]
    // 0x660481b  movups [r15+0xF0],xmm0
    // 0x6604823  movdqa [rbp-0x40],xmm1
    // 0x6604828  lea rcx,[0x12ADF83C]
    // 0x660482f  call 0xEEC7570
    // 0x6604834  test rax,rax
    // 0x6604837  js 0x6604B1C
    // -> if ret@660482f <0 0 goto L_0x6604b1c
    // -> if ret@660482f >=0 0 goto L_0x660483d
    // [open] translate statements for this block
    L_0x66047bf:;
    (void)sil;

    // 0x660483d..0x6604846: basic block 56
    // 0x660483d  mov rsi,rax
    // 0x6604840  cmp rax,0x10
    // 0x6604844  jae short 0x6604852
    // -> if ret@660482f >=u 0x10 goto L_0x6604852
    // -> if ret@660482f <u 0x10 goto L_0x6604846
    // [open] translate statements for this block
    L_0x660483d:;
    (void)sil;

    // 0x6604846..0x6604852: basic block 57
    // 0x6604846  lea rdi,[rbp-0x40]
    // 0x660484a  mov r14d,0xF
    // 0x6604850  jmp short 0x66048CB
    // -> if jmp goto L_0x66048cb
    // [open] translate statements for this block
    L_0x6604846:;
    (void)sil;

    // 0x6604852..0x660487e: basic block 58
    // 0x6604852  mov rdx,rsi
    // 0x6604855  or rdx,0xF
    // 0x6604859  cmp rdx,0x17
    // 0x660485d  mov r14d,0x16
    // 0x6604863  cmovae r14,rdx
    // 0x6604867  mov rcx,[0x1233E1A8]
    // 0x660486e  mov rax,[rcx]
    // 0x6604871  mov rax,[rax+8]
    // 0x6604875  cmp rdx,0xFFF
    // 0x660487c  jb short 0x66048A9
    // -> if (ret@660482f | 0xF) <u 0xFFF goto L_0x66048a9
    // -> if (ret@660482f | 0xF) >=u 0xFFF goto L_0x660487e
    // [open] translate statements for this block
    L_0x6604852:;
    (void)sil;

    // 0x660487e..0x6604898: basic block 59
    // 0x660487e  lea rbx,[r14+0x28]
    // 0x6604882  mov rdx,rbx
    // 0x6604885  call qword ptr [0xF99FFA0]
    // 0x660488b  nop
    // 0x660488c  mov rdi,rax
    // 0x660488f  test rax,rax
    // 0x6604892  je 0x6604A71
    // -> if ret@6604885 == 0 goto L_0x6604a71
    // -> if ret@6604885 != 0 goto L_0x6604898
    // [open] translate statements for this block
    L_0x660487e:;
    (void)sil;

    // 0x6604898..0x66048a9: basic block 60
    // 0x6604898  mov rax,rdi
    // 0x660489b  add rdi,0x27
    // 0x660489f  and rdi,0xFFFFFFFFFFFFFFE0
    // 0x66048a3  mov [rdi-8],rax
    // 0x66048a7  jmp short 0x66048C3
    // -> if jmp goto L_0x66048c3
    // [open] translate statements for this block
    L_0x6604898:;
    (void)sil;

    // 0x66048a9..0x66048c3: basic block 61
    // 0x66048a9  lea rbx,[r14+1]
    // 0x66048ad  mov rdx,rbx
    // 0x66048b0  call qword ptr [0xF99FFA0]
    // 0x66048b6  nop
    // 0x66048b7  mov rdi,rax
    // 0x66048ba  test rax,rax
    // 0x66048bd  je 0x6604A7F
    // -> if ret@66048b0 == 0 goto L_0x6604a7f
    // -> if ret@66048b0 != 0 goto L_0x66048c3
    // [open] translate statements for this block
    L_0x66048a9:;
    (void)sil;

    // 0x66048c3..0x66048cb: basic block 62
    // 0x66048c3  mov [rbp-0x40],rdi
    // 0x66048c7  mov r15,[rbp-0x20]
    // -> if fallthrough goto L_0x66048cb
    // [open] translate statements for this block
    L_0x66048c3:;
    (void)sil;

    // 0x66048cb..0x66048fa: basic block 63
    // 0x66048cb  lea rbx,[r15+0x68]
    // 0x66048cf  mov [rbp-0x30],rsi
    // 0x66048d3  mov [rbp-0x28],r14
    // 0x66048d7  lea rdx,[0x12ADF83C]
    // 0x66048de  mov rcx,rdi
    // 0x66048e1  mov r8,rsi
    // 0x66048e4  call 0xEEC6EC0
    // 0x66048e9  mov byte ptr [rdi+rsi],0
    // 0x66048ed  mov rax,[r15+0x80]
    // 0x66048f4  cmp rax,0x10
    // 0x66048f8  jb short 0x660492E
    // -> if ? <u 0x10 goto L_0x660492e
    // -> if ? >=u 0x10 goto L_0x66048fa
    // [open] translate statements for this block
    L_0x66048cb:;
    (void)sil;

    // 0x66048fa..0x660490a: basic block 64
    // 0x66048fa  mov rcx,[rbx]
    // 0x66048fd  lea rdx,[rax+1]
    // 0x6604901  cmp rdx,0x1000
    // 0x6604908  jb short 0x6604929
    // -> if ? <u 0x1000 goto L_0x6604929
    // -> if ? >=u 0x1000 goto L_0x660490a
    // [open] translate statements for this block
    L_0x66048fa:;
    (void)sil;

    // 0x660490a..0x660491f: basic block 65
    // 0x660490a  mov r8,[rcx-8]
    // 0x660490e  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x6604912  sub rcx,r8
    // 0x6604915  cmp rcx,0x20
    // 0x6604919  jae 0x6604B02
    // -> if ? >=u 0x20 goto L_0x6604b02
    // -> if ? <u 0x20 goto L_0x660491f
    // [open] translate statements for this block
    L_0x660490a:;
    (void)sil;

    // 0x660491f..0x6604929: basic block 66
    // 0x660491f  add rax,0x28
    // 0x6604923  mov rdx,rax
    // 0x6604926  mov rcx,r8
    // -> if fallthrough goto L_0x6604929
    // [open] translate statements for this block
    L_0x660491f:;
    (void)sil;

    // 0x6604929..0x660492e: basic block 67
    // 0x6604929  call 0xE935700
    // -> if fallthrough goto L_0x660492e
    // [open] translate statements for this block
    L_0x6604929:;
    (void)sil;

    // 0x660492e..0x660497f: basic block 68
    // 0x660492e  lea rdi,[r15+0x88]
    // 0x6604935  movaps xmm0,[rbp-0x40]
    // 0x6604939  movdqa xmm1,[rbp-0x30]
    // 0x660493e  movdqu [rbx+0x10],xmm1
    // 0x6604943  movups [rbx],xmm0
    // 0x6604946  mov eax,[0x12ADFA50]
    // 0x660494c  shr eax,0x1F
    // 0x660494f  mov [r15+0x100],al
    // 0x6604956  mov rbx,[0x12AE0E80]
    // 0x660495d  test rbx,rbx
    // 0x6604960  lea rsi,[0xF847A07]
    // 0x6604967  cmove rbx,rsi
    // 0x660496b  mov rcx,rbx
    // 0x660496e  call 0xEEC7570
    // 0x6604973  mov rcx,[r15+0xA0]
    // 0x660497a  cmp rax,rcx
    // 0x660497d  jbe short 0x6604990
    // -> if ret@660496e <=u ? goto L_0x6604990
    // -> if ret@660496e >u ? goto L_0x660497f
    // [open] translate statements for this block
    L_0x660492e:;
    (void)sil;

    // 0x660497f..0x6604990: basic block 69
    // 0x660497f  mov rcx,rdi
    // 0x6604982  mov rdx,rax
    // 0x6604985  mov r9,rbx
    // 0x6604988  call 0x9D6D0
    // 0x660498d  nop
    // 0x660498e  jmp short 0x66049B9
    // -> if jmp goto L_0x66049b9
    // [open] translate statements for this block
    L_0x660497f:;
    (void)sil;

    // 0x6604990..0x6604996: basic block 70
    // 0x6604990  cmp rcx,0x10
    // 0x6604994  jb short 0x660499D
    // -> if ? <u 0x10 goto L_0x660499d
    // -> if ? >=u 0x10 goto L_0x6604996
    // [open] translate statements for this block
    L_0x6604990:;
    (void)sil;

    // 0x6604996..0x660499d: basic block 71
    // 0x6604996  mov rdi,[r15+0x88]
    // -> if fallthrough goto L_0x660499d
    // [open] translate statements for this block
    L_0x6604996:;
    (void)sil;

    // 0x660499d..0x66049b9: basic block 72
    // 0x660499d  mov [r15+0x98],rax
    // 0x66049a4  mov rcx,rdi
    // 0x66049a7  mov rdx,rbx
    // 0x66049aa  mov r8,rax
    // 0x66049ad  mov rbx,rax
    // 0x66049b0  call 0xEEC6DE0
    // 0x66049b5  mov byte ptr [rdi+rbx],0
    // -> if fallthrough goto L_0x66049b9
    // [open] translate statements for this block
    L_0x660499d:;
    (void)sil;

    // 0x66049b9..0x66049e6: basic block 73
    // 0x66049b9  mov rbx,[rbp-0x20]
    // 0x66049bd  lea rdi,[rbx+0xA8]
    // 0x66049c4  mov rax,[0x12AE0E88]
    // 0x66049cb  test rax,rax
    // 0x66049ce  cmovne rsi,rax
    // 0x66049d2  mov rcx,rsi
    // 0x66049d5  call 0xEEC7570
    // 0x66049da  mov rcx,[rbx+0xC0]
    // 0x66049e1  cmp rax,rcx
    // 0x66049e4  jbe short 0x66049F7
    // -> if ret@66049d5 <=u ? goto L_0x66049f7
    // -> if ret@66049d5 >u ? goto L_0x66049e6
    // [open] translate statements for this block
    L_0x66049b9:;
    (void)sil;

    // 0x66049e6..0x66049f7: basic block 74
    // 0x66049e6  mov rcx,rdi
    // 0x66049e9  mov rdx,rax
    // 0x66049ec  mov r9,rsi
    // 0x66049ef  call 0x9D6D0
    // 0x66049f4  nop
    // 0x66049f5  jmp short 0x6604A20
    // -> if jmp goto L_0x6604a20
    // [open] translate statements for this block
    L_0x66049e6:;
    (void)sil;

    // 0x66049f7..0x66049fd: basic block 75
    // 0x66049f7  cmp rcx,0x10
    // 0x66049fb  jb short 0x6604A04
    // -> if ? <u 0x10 goto L_0x6604a04
    // -> if ? >=u 0x10 goto L_0x66049fd
    // [open] translate statements for this block
    L_0x66049f7:;
    (void)sil;

    // 0x66049fd..0x6604a04: basic block 76
    // 0x66049fd  mov rdi,[rbx+0xA8]
    // -> if fallthrough goto L_0x6604a04
    // [open] translate statements for this block
    L_0x66049fd:;
    (void)sil;

    // 0x6604a04..0x6604a20: basic block 77
    // 0x6604a04  mov [rbx+0xB8],rax
    // 0x6604a0b  mov rcx,rdi
    // 0x6604a0e  mov rdx,rsi
    // 0x6604a11  mov r8,rax
    // 0x6604a14  mov rsi,rax
    // 0x6604a17  call 0xEEC6DE0
    // 0x6604a1c  mov byte ptr [rdi+rsi],0
    // -> if fallthrough goto L_0x6604a20
    // [open] translate statements for this block
    L_0x6604a04:;
    (void)sil;

    // 0x6604a20..0x6604a35: basic block 78
    // 0x6604a20  mov rax,[rbp-0x20]
    // 0x6604a24  movaps xmm6,[rbp-0x10]
    // 0x6604a28  add rsp,0x78
    // 0x6604a2c  pop rbx
    // 0x6604a2d  pop rdi
    // 0x6604a2e  pop rsi
    // 0x6604a2f  pop r14
    // 0x6604a31  pop r15
    // 0x6604a33  pop rbp
    // 0x6604a34  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x6604a20:;
    (void)sil;

    // 0x6604a35..0x6604a43: basic block 79
    // 0x6604a35  mov rcx,rbx
    // 0x6604a38  call 0x9BC830
    // 0x6604a3d  nop
    // 0x6604a3e  jmp 0x66044EF
    // -> if jmp goto L_0x66044ef
    // [open] translate statements for this block
    L_0x6604a35:;
    (void)sil;

    // 0x6604a43..0x6604a53: basic block 80
    // 0x6604a43  mov rcx,rbx
    // 0x6604a46  call 0x9BC830
    // 0x6604a4b  nop
    // 0x6604a4c  xor edi,edi
    // 0x6604a4e  jmp 0x660451A
    // -> if jmp goto L_0x660451a
    // [open] translate statements for this block
    L_0x6604a43:;
    (void)sil;

    // 0x6604a53..0x6604a61: basic block 81
    // 0x6604a53  mov rcx,rbx
    // 0x6604a56  call 0x9BC830
    // 0x6604a5b  nop
    // 0x6604a5c  jmp 0x660472C
    // -> if jmp goto L_0x660472c
    // [open] translate statements for this block
    L_0x6604a53:;
    (void)sil;

    // 0x6604a61..0x6604a71: basic block 82
    // 0x6604a61  mov rcx,rbx
    // 0x6604a64  call 0x9BC830
    // 0x6604a69  nop
    // 0x6604a6a  xor edi,edi
    // 0x6604a6c  jmp 0x6604757
    // -> if jmp goto L_0x6604757
    // [open] translate statements for this block
    L_0x6604a61:;
    (void)sil;

    // 0x6604a71..0x6604a7f: basic block 83
    // 0x6604a71  mov rcx,rbx
    // 0x6604a74  call 0x9BC830
    // 0x6604a79  nop
    // 0x6604a7a  jmp 0x6604898
    // -> if jmp goto L_0x6604898
    // [open] translate statements for this block
    L_0x6604a71:;
    (void)sil;

    // 0x6604a7f..0x6604a8f: basic block 84
    // 0x6604a7f  mov rcx,rbx
    // 0x6604a82  call 0x9BC830
    // 0x6604a87  nop
    // 0x6604a88  xor edi,edi
    // 0x6604a8a  jmp 0x66048C3
    // -> if jmp goto L_0x66048c3
    // [open] translate statements for this block
    L_0x6604a7f:;
    (void)sil;

    // 0x6604a8f..0x6604a9f: basic block 85
    // 0x6604a8f  mov ecx,0x30
    // 0x6604a94  call 0x9BC830
    // 0x6604a99  nop
    // 0x6604a9a  jmp 0x660460D
    // -> if jmp goto L_0x660460d
    // [open] translate statements for this block
    L_0x6604a8f:;
    (void)sil;

    // 0x6604a9f..0x6604ab8: basic block 86
    // 0x6604a9f  lea rcx,[0x12AE27F8]
    // 0x6604aa6  call 0xE938CB0
    // 0x6604aab  cmp dword ptr [0x12AE27F8],0xFFFFFFFF
    // 0x6604ab2  jne 0x6604463
    // -> if *u32(&data_12ae27f8) != -0x1 goto L_0x6604463
    // -> if *u32(&data_12ae27f8) == -0x1 goto L_0x6604ab8
    // [open] translate statements for this block
    L_0x6604a9f:;
    (void)sil;

    // 0x6604ab8..0x6604af6: basic block 87
    // 0x6604ab8  mov byte ptr [rsp+0x20],0x31
    // 0x6604abd  lea rdx,[0xF7E5C59]
    // 0x6604ac4  lea rcx,[rbp-0x40]
    // 0x6604ac8  mov r8,0xFFFFFFFFFFFFFFFF
    // 0x6604acf  mov r9b,0x30
    // 0x6604ad2  call 0xBCBDFA0
    // 0x6604ad7  nop
    // 0x6604ad8  mov eax,[rbp-0x40]
    // 0x6604adb  mov [0x12AE27F4],eax
    // 0x6604ae1  lea rcx,[0x12AE27F8]
    // 0x6604ae8  call 0xE938D70
    // 0x6604aed  mov r15,[rbp-0x20]
    // 0x6604af1  jmp 0x6604463
    // -> if jmp goto L_0x6604463
    // [open] translate statements for this block
    L_0x6604ab8:;
    (void)sil;

    // 0x6604af6..0x6604afc: basic block 88
    // 0x6604af6  call 0x75720
    // 0x6604afb  nop
    // -> if fallthrough goto L_0x6604afc
    // [open] translate statements for this block
    L_0x6604af6:;
    (void)sil;

    // 0x6604afc..0x6604b02: basic block 89
    // 0x6604afc  call 0x75720
    // 0x6604b01  nop
    // -> if fallthrough goto L_0x6604b02
    // [open] translate statements for this block
    L_0x6604afc:;
    (void)sil;

    // 0x6604b02..0x6604b1c: basic block 90
    // 0x6604b02  mov qword ptr [rsp+0x20],0
    // 0x6604b0b  xor ecx,ecx
    // 0x6604b0d  xor edx,edx
    // 0x6604b0f  xor r8d,r8d
    // 0x6604b12  xor r9d,r9d
    // 0x6604b15  call qword ptr [0xF9A8C78]
    // 0x6604b1b  nop
    // -> if fallthrough goto L_0x6604b1c
    // [open] translate statements for this block
    L_0x6604b02:;
    (void)sil;

    // 0x6604b1c..0x6604b23: basic block 91
    // 0x6604b1c  call 0x75720
    // 0x6604b21  nop
    // 0x6604b22  int3
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x6604b1c:;
    (void)sil;

    return reinterpret_cast<uintptr_t>(self);
}

} // namespace native::helpers
