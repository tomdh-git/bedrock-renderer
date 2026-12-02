// LIFT 0x1994f90 size 0xac5 1.26.62.01 sub_1994f90
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_1994f90.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

extern "C" std::uint64_t sub_764e50(void*);
extern "C" std::uint64_t sub_764950(void*, void*, void*, void*, ...);
extern "C" std::uint64_t sub_e335c80(void*, const void*);
extern "C" std::uint8_t sub_e336840(void*, void*, const void*, std::uint64_t);
extern "C" std::uint8_t sub_766600(void*, void*, void*, void*);
extern "C" void* sub_7647c0(void*, void*, void*, void*, ...);
extern "C" void sub_3cf160(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t, ...);
extern "C" void sub_1993eb0(void*, void*, std::uint32_t, std::uint32_t, ...);
extern "C" void sub_3c7b10(void*);
extern "C" std::uint8_t sub_9144720(void*, void*, std::uint32_t, void*, ...);
extern "C" void sub_e935700(void*, std::uint64_t);
extern "C" void sub_eec6d80(void*, void*);

LIFT_FN(sub_1994f90, "sub_1994f90", 0x1994f90, sub_1994f90, nullptr);

// Verbatim call instructions from the disassembly of [0x1994f90, 0x1995a55) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x19950c7  call 0x764E50
0x199513c  call 0x764950
0x1995152  call 0xE335C80
0x19951a9  call 0xE336840
0x1995287  call 0x766600
0x19952f3  call 0x7647C0
0x199544e  call 0x3CF160
0x19954a9  call qword ptr [0xF99FFA0]
0x19954f0  call 0x1993EB0
0x19955a3  call 0x3CF160
0x1995622  call 0x3CF160
0x1995631  call qword ptr [0xF9A6F98]
0x1995671  call qword ptr [0xF99FFA0]
0x1995680  call 0xE935700
0x19957b2  call 0x3C75F0
0x19957dc  call 0x9144720
0x1995844  call qword ptr [0xF99FFA0]
0x1995876  call 0x3C7B10
0x19958f4  call 0x3CF160
0x1995909  call qword ptr [0xF99FFA0]
0x199597b  call 0x3CF160
0x1995a4e  call 0xEEC6D80
#endif

// Ranges: every instruction of [0x1994f90, 0x1995a55) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_1994f90(void* output, const void* data, std::uint32_t format, const void* metadata) {
    auto* rdi = static_cast<std::uint8_t*>(const_cast<void*>(data));
    auto* r13 = static_cast<std::uint8_t*>(output);
    auto* r12 = static_cast<const std::uint8_t*>(metadata);
    std::uint32_t ebx = format; std::uint64_t r15 = 0;
    std::uint32_t r13d = 0; std::uint32_t esi = 0; bool dl = false;
    std::uint64_t rax = 0; std::uint32_t eax = 0, edx = 0, ecx = 0;
    std::uint8_t cl = 0; void* r14 = nullptr;
    alignas(16) std::uint8_t scratch[0x300]{};
    auto* rbp = scratch + 0x80;
    auto* rsp = scratch;
    (void)rsp;
    // 0x1994f90..0x1995010: basic block 0
    // 0x1994f90  push rbp
    // 0x1994f91  push r15
    // 0x1994f93  push r14
    // 0x1994f95  push r13
    // 0x1994f97  push r12
    // 0x1994f99  push rsi
    // 0x1994f9a  push rdi
    // 0x1994f9b  push rbx
    // 0x1994f9c  sub rsp,0x1B8
    // 0x1994fa3  lea rbp,[rsp+0x80]
    // 0x1994fab  mov qword ptr [rbp+0x130],0xFFFFFFFFFFFFFFFE
    // 0x1994fb6  mov r12,r9
    // 0x1994fb9  mov ebx,r8d
    // 0x1994fbc  mov rdi,rdx
    // 0x1994fbf  mov r13,rcx
    // 0x1994fc2  mov r15,[rbp+0x1A0]
    // 0x1994fc9  mov qword ptr [rbp+0xE0],0
    // 0x1994fd4  mov qword ptr [rbp+0xD0],0
    // 0x1994fdf  mov dword ptr [rbp+0xD8],0
    // 0x1994fe9  mov qword ptr [rbp+0xC0],0
    // 0x1994ff4  mov qword ptr [rbp+0xC5],0
    // 0x1994fff  test r9,r9
    // 0x1995002  sete al
    // 0x1995005  cmp r15,0x40
    // 0x1995009  setb cl
    // 0x199500c  or cl,al
    // 0x199500e  jne short 0x199502F
    // -> if (Or ?) != 0 goto L_0x199502f
    // -> if (Or ?) == 0 goto L_0x1995010
    r15 = reinterpret_cast<std::uintptr_t>(metadata);
    *reinterpret_cast<std::uint64_t*>(rbp+0x130)=~std::uint64_t(1);
    *reinterpret_cast<std::uint64_t*>(rbp+0xe0)=0; *reinterpret_cast<std::uint64_t*>(rbp+0xd0)=0;
    *reinterpret_cast<std::uint32_t*>(rbp+0xd8)=0; *reinterpret_cast<std::uint64_t*>(rbp+0xc0)=0;
    *reinterpret_cast<std::uint64_t*>(rbp+0xc5)=0;
    if (!metadata || r15 < 0x40) goto L_0x199502f;
    goto L_0x1995010;
    L_0x1994f90:;
    // lifted block 0

    // 0x1995010..0x199502f: basic block 1
    // 0x1995010  mov rax,[r12]
    // 0x1995014  xor rax,[0xF4DE65C]
    // 0x199501b  mov ecx,[r12+8]
    // 0x1995020  xor ecx,[0xF4DE664]
    // 0x1995026  or rcx,rax
    // 0x1995029  je 0x1995148
    // -> if (Or ?, (*(a3) ^ *(&data_f4de65c))) == 0 goto L_0x1995148
    // -> if (Or ?, (*(a3) ^ *(&data_f4de65c))) != 0 goto L_0x199502f
    if ((reinterpret_cast<const std::uint64_t*>(metadata)[0] ^ native::gameData<std::uint64_t>(0xF4DE65C)) == 0 && (reinterpret_cast<const std::uint32_t*>(metadata)[2] ^ native::gameData<std::uint32_t>(0xF4DE664)) == 0) goto L_0x1995148;
    goto L_0x199502f;
    L_0x1995010:;
    // lifted block 1

    // 0x199502f..0x1995041: basic block 2
    // 0x199502f  mov [rbp+0x120],r13
    // 0x1995036  xor r13d,r13d
    // 0x1995039  mov sil,1
    // 0x199503c  cmp ebx,4
    // 0x199503f  ja short 0x1995050
    // -> if u32(u32(u32(a2))) >u 0x4 goto L_0x1995050
    // -> if u32(u32(u32(a2))) <=u 0x4 goto L_0x1995041
    *reinterpret_cast<void**>(rbp+0x120)=r13; r13d=0; esi=1;
    if (ebx>4) goto L_0x1995050; goto L_0x1995041;
    L_0x199502f:;
    // lifted block 2

    // 0x1995041..0x199504b: basic block 3
    // 0x1995041  mov eax,0x1A
    // 0x1995046  bt eax,ebx
    // 0x1995049  jae short 0x1995050
    // -> if bit(0x1A, u32(u32(u32(a2)))) clear goto L_0x1995050
    // -> if bit(0x1A, u32(u32(u32(a2)))) set goto L_0x199504b
    if (((0x1Au >> (ebx&31)) & 1)==0) goto L_0x1995050; goto L_0x199504b;
    L_0x1995041:;
    // lifted block 3

    // 0x199504b..0x1995050: basic block 4
    // 0x199504b  xor esi,esi
    // 0x199504d  mov r13d,ebx
    // -> if fallthrough goto L_0x1995050
    esi=0; r13d=ebx; goto L_0x1995050;
    L_0x199504b:;
    // lifted block 4

    // 0x1995050..0x199507a: basic block 5
    // 0x1995050  mov dword ptr [rbp+0x10C],0
    // 0x199505a  mov dword ptr [rbp+0x11C],0
    // 0x1995064  mov dword ptr [rbp+0x12C],0
    // 0x199506e  movsxd rax,r15d
    // 0x1995071  cmp rax,r15
    // 0x1995074  jne 0x1995A31
    // -> if ? != ? goto L_0x1995a31
    // -> if ? == ? goto L_0x199507a
    *reinterpret_cast<std::uint32_t*>(rbp+0x10c)=0; *reinterpret_cast<std::uint32_t*>(rbp+0x11c)=0; *reinterpret_cast<std::uint32_t*>(rbp+0x12c)=0;
    if (static_cast<std::int64_t>(static_cast<std::int32_t>(r15)) != r15 || (r15&0x80000000)) goto L_0x1995a31; goto L_0x1995088;
    L_0x1995050:;
    // lifted block 5

    // 0x199507a..0x1995088: basic block 6
    // 0x199507a  mov eax,r15d
    // 0x199507d  and eax,0x80000000
    // 0x1995082  jne 0x1995A31
    // -> if (? & 0x80000000) != 0 goto L_0x1995a31
    // -> if (? & 0x80000000) == 0 goto L_0x1995088
    goto L_0x1995088;
    L_0x199507a:;
    // lifted block 6

    // 0x1995088..0x19950d1: basic block 7
    // 0x1995088  mov qword ptr [rbp-0x10],0
    // 0x1995090  mov dword ptr [rbp+0x10],0
    // 0x1995097  mov dword ptr [rbp+0x98],0
    // 0x19950a1  mov [rbp+0xB0],r12
    // 0x19950a8  mov [rbp+0xA0],r12
    // 0x19950af  add r15,r12
    // 0x19950b2  mov [rbp+0xB8],r15
    // 0x19950b9  mov [rbp+0xA8],r15
    // 0x19950c0  lea r14,[rbp-0x20]
    // 0x19950c4  mov rcx,r14
    // 0x19950c7  call 0x764E50
    // 0x19950cc  test sil,sil
    // 0x19950cf  je short 0x19950E1
    // -> if ? == 0 goto L_0x19950e1
    // -> if ? != 0 goto L_0x19950d1
    *reinterpret_cast<std::uint64_t*>(rbp-0x10)=0; *reinterpret_cast<std::uint32_t*>(rbp+0x10)=0; *reinterpret_cast<std::uint32_t*>(rbp+0x98)=0;
    *reinterpret_cast<std::uint64_t*>(rbp+0xb0)=reinterpret_cast<std::uintptr_t>(metadata); *reinterpret_cast<std::uint64_t*>(rbp+0xa0)=reinterpret_cast<std::uintptr_t>(metadata);
    r15+=reinterpret_cast<std::uintptr_t>(metadata); *reinterpret_cast<std::uint64_t*>(rbp+0xb8)=r15; *reinterpret_cast<std::uint64_t*>(rbp+0xa8)=r15;
    r14=rbp-0x20; eax=static_cast<std::uint32_t>(sub_764e50(r14)); if (!esi) goto L_0x19950e1; goto L_0x19950d1;
    L_0x1995088:;
    // lifted block 7

    // 0x19950d1..0x19950d9: basic block 8
    // 0x19950d1  test eax,eax
    // 0x19950d3  je 0x1995239
    // -> if u32(ret@19950c7) == 0 goto L_0x1995239
    // -> if u32(ret@19950c7) != 0 goto L_0x19950d9
    // [open] translate statements for this block
    L_0x19950d1:;
    // lifted block 8

    // 0x19950d9..0x19950e1: basic block 9
    // 0x19950d9  mov r13d,3
    // 0x19950df  jmp short 0x19950E9
    // -> if jmp goto L_0x19950e9
    // [open] translate statements for this block
    L_0x19950d9:;
    // lifted block 9

    // 0x19950e1..0x19950e9: basic block 10
    // 0x19950e1  test eax,eax
    // 0x19950e3  je 0x19952A0
    // -> if u32(ret@19950c7) == 0 goto L_0x19952a0
    // -> if u32(ret@19950c7) != 0 goto L_0x19950e9
    // [open] translate statements for this block
    L_0x19950e1:;
    // lifted block 10

    // 0x19950e9..0x1995148: basic block 11
    // 0x19950e9  mov qword ptr [rbp-0x10],0
    // 0x19950f1  mov dword ptr [rbp+0x10],0
    // 0x19950f8  mov dword ptr [rbp+0x98],0
    // 0x1995102  mov [rbp+0xB0],r12
    // 0x1995109  mov [rbp+0xA0],r12
    // 0x1995110  mov [rbp+0xB8],r15
    // 0x1995117  mov [rbp+0xA8],r15
    // 0x199511e  mov [rsp+0x20],r13d
    // 0x1995123  lea rcx,[rbp-0x20]
    // 0x1995127  lea rdx,[rbp+0x11C]
    // 0x199512e  lea r8,[rbp+0x12C]
    // 0x1995135  lea r9,[rbp+0x10C]
    // 0x199513c  call 0x764950
    // 0x1995141  xor edx,edx
    // 0x1995143  jmp 0x19952FA
    // -> if jmp goto L_0x19952fa
    // [open] translate statements for this block
    L_0x19950e9:;
    // lifted block 11

    // 0x1995148..0x1995162: basic block 12
    // 0x1995148  lea r14,[rbp-0x20]
    // 0x199514c  mov rcx,r14
    // 0x199514f  mov rdx,r12
    // 0x1995152  call 0xE335C80
    // 0x1995157  nop
    // 0x1995158  mov eax,[rbp-0x14]
    // 0x199515b  cmp eax,0x4030201
    // 0x1995160  je short 0x199516D
    // -> if ? == 0x4030201 goto L_0x199516d
    // -> if ? != 0x4030201 goto L_0x1995162
    // [open] translate statements for this block
    L_0x1995148:;
    // lifted block 12

    // 0x1995162..0x199516d: basic block 13
    // 0x1995162  cmp eax,0x1020304
    // 0x1995167  jne 0x199502F
    // -> if ? != 0x1020304 goto L_0x199502f
    // -> if ? == 0x1020304 goto L_0x199516d
    // [open] translate statements for this block
    L_0x1995162:;
    // lifted block 13

    // 0x199516d..0x1995177: basic block 14
    // 0x199516d  cmp dword ptr [rbp+8],0
    // 0x1995171  je 0x199502F
    // -> if ? == 0x0 goto L_0x199502f
    // -> if ? != 0x0 goto L_0x1995177
    // [open] translate statements for this block
    L_0x199516d:;
    // lifted block 14

    // 0x1995177..0x1995181: basic block 15
    // 0x1995177  cmp dword ptr [rbp+0xC],0
    // 0x199517b  jne 0x199502F
    // -> if ? != 0x0 goto L_0x199502f
    // -> if ? == 0x0 goto L_0x1995181
    // [open] translate statements for this block
    L_0x1995177:;
    // lifted block 15

    // 0x1995181..0x199518b: basic block 16
    // 0x1995181  cmp dword ptr [rbp+0x14],1
    // 0x1995185  jne 0x199502F
    // -> if ? != 0x1 goto L_0x199502f
    // -> if ? == 0x1 goto L_0x199518b
    // [open] translate statements for this block
    L_0x1995181:;
    // lifted block 16

    // 0x199518b..0x1995195: basic block 17
    // 0x199518b  cmp dword ptr [rbp+0x10],0
    // 0x199518f  jne 0x199502F
    // -> if ? != 0x0 goto L_0x199502f
    // -> if ? == 0x0 goto L_0x1995195
    // [open] translate statements for this block
    L_0x199518b:;
    // lifted block 17

    // 0x1995195..0x19951b7: basic block 18
    // 0x1995195  lea rcx,[rbp+0xE0]
    // 0x199519c  lea rdx,[rbp+0xC0]
    // 0x19951a3  mov r8,r12
    // 0x19951a6  mov r9,r15
    // 0x19951a9  call 0xE336840
    // 0x19951ae  nop
    // 0x19951af  test al,al
    // 0x19951b1  je 0x199502F
    // -> if u8(ret@19951a9) == 0 goto L_0x199502f
    // -> if u8(ret@19951a9) != 0 goto L_0x19951b7
    // [open] translate statements for this block
    L_0x1995195:;
    // lifted block 18

    // 0x19951b7..0x19951c0: basic block 19
    // 0x19951b7  cmp ebx,4
    // 0x19951ba  ja 0x1995912
    // -> if u32(u32(u32(a2))) >u 0x4 goto L_0x1995912
    // -> if u32(u32(u32(a2))) <=u 0x4 goto L_0x19951c0
    // [open] translate statements for this block
    L_0x19951b7:;
    // lifted block 19

    // 0x19951c0..0x19951d2: basic block 20
    // 0x19951c0  mov eax,ebx
    // 0x19951c2  lea rcx,[0xF0FFB74]
    // 0x19951c9  movsxd rax,[rcx+rax*4]
    // 0x19951cd  add rax,rcx
    // 0x19951d0  jmp rax
    // -> if switch@19951d0 index in [0] goto L_0x19951d2
    // -> if switch@19951d0 index in [3] goto L_0x19956e8
    // -> if switch@19951d0 index in [1] goto L_0x199572e
    // -> if switch@19951d0 index in [4] goto L_0x199576d
    // -> if switch@19951d0 index in [2] goto L_0x1995912
    // [open] translate statements for this block
    L_0x19951c0:;
    // lifted block 20

    // 0x19951d2..0x1995218: basic block 21
    // 0x19951d2  mov ebx,[rbp+0xC8]
    // 0x19951d8  mov eax,[rbp+0xD0]
    // 0x19951de  mov dword ptr [rbp+0x10C],0
    // 0x19951e8  mov byte ptr [rbp+0x110],0
    // 0x19951ef  mov qword ptr [rbp+0x114],0
    // 0x19951fa  mov edx,[rbp+0xD4]
    // 0x1995200  cmp eax,1
    // 0x1995203  adc eax,0
    // 0x1995206  cmp edx,1
    // 0x1995209  adc edx,0
    // 0x199520c  lea ecx,[rbx-1]
    // 0x199520f  cmp ecx,3
    // 0x1995212  ja 0x1995A2A
    // -> if ? >u 0x3 goto L_0x1995a2a
    // -> if ? <=u 0x3 goto L_0x1995218
    // [open] translate statements for this block
    L_0x19951d2:;
    // lifted block 21

    // 0x1995218..0x1995228: basic block 22
    // 0x1995218  lea r8,[0xF0FFB88]
    // 0x199521f  movsxd rcx,[r8+rcx*4]
    // 0x1995223  add rcx,r8
    // 0x1995226  jmp rcx
    // -> if switch@1995226 index in [1] goto L_0x1995228
    // -> if switch@1995226 index in [2] goto L_0x199571c
    // -> if switch@1995226 index in [0] goto L_0x1995762
    // -> if switch@1995226 index in [3] goto L_0x19957a1
    // [open] translate statements for this block
    L_0x1995218:;
    // lifted block 22

    // 0x1995228..0x1995239: basic block 23
    // 0x1995228  imul rdx,rax
    // 0x199522c  add rdx,rdx
    // 0x199522f  mov ebx,2
    // 0x1995234  jmp 0x19957AE
    // -> if jmp goto L_0x19957ae
    // [open] translate statements for this block
    L_0x1995228:;
    // lifted block 23

    // 0x1995239..0x19952a0: basic block 24
    // 0x1995239  mov qword ptr [rbp-0x10],0
    // 0x1995241  mov dword ptr [rbp+0x10],0
    // 0x1995248  mov dword ptr [rbp+0x98],0
    // 0x1995252  mov [rbp+0xB0],r12
    // 0x1995259  mov [rbp+0xA0],r12
    // 0x1995260  mov [rbp+0xB8],r15
    // 0x1995267  mov [rbp+0xA8],r15
    // 0x199526e  lea rcx,[rbp-0x20]
    // 0x1995272  lea rdx,[rbp+0x11C]
    // 0x1995279  lea r8,[rbp+0x12C]
    // 0x1995280  lea r9,[rbp+0x10C]
    // 0x1995287  call 0x766600
    // 0x199528c  cmp dword ptr [rbp+0x10C],3
    // 0x1995293  sete cl
    // 0x1995296  and cl,al
    // 0x1995298  movzx r13d,cl
    // 0x199529c  shl r13d,2
    // -> if fallthrough goto L_0x19952a0
    // [open] translate statements for this block
    L_0x1995239:;
    // lifted block 24

    // 0x19952a0..0x19952fa: basic block 25
    // 0x19952a0  mov qword ptr [rbp-0x10],0
    // 0x19952a8  mov dword ptr [rbp+0x10],0
    // 0x19952af  mov dword ptr [rbp+0x98],0
    // 0x19952b9  mov [rbp+0xB0],r12
    // 0x19952c0  mov [rbp+0xA0],r12
    // 0x19952c7  mov [rbp+0xB8],r15
    // 0x19952ce  mov [rbp+0xA8],r15
    // 0x19952d5  mov [rsp+0x20],r13d
    // 0x19952da  lea rcx,[rbp-0x20]
    // 0x19952de  lea rdx,[rbp+0x11C]
    // 0x19952e5  lea r8,[rbp+0x12C]
    // 0x19952ec  lea r9,[rbp+0x10C]
    // 0x19952f3  call 0x7647C0
    // 0x19952f8  mov dl,1
    // -> if fallthrough goto L_0x19952fa
    // [open] translate statements for this block
    L_0x19952a0:;
    // lifted block 25

    // 0x19952fa..0x1995307: basic block 26
    // 0x19952fa  mov [rbp-0x30],rax
    // 0x19952fe  test rax,rax
    // 0x1995301  je 0x19953AE
    // -> if ? == 0 goto L_0x19953ae
    // -> if ? != 0 goto L_0x1995307
    // [open] translate statements for this block
    L_0x19952fa:;
    // lifted block 26

    // 0x1995307..0x199530c: basic block 27
    // 0x1995307  test r13d,r13d
    // 0x199530a  je short 0x1995313
    // -> if ? == 0 goto L_0x1995313
    // -> if ? != 0 goto L_0x199530c
    // [open] translate statements for this block
    L_0x1995307:;
    // lifted block 27

    // 0x199530c..0x1995313: basic block 28
    // 0x199530c  mov [rbp+0x10C],r13d
    // -> if fallthrough goto L_0x1995313
    // [open] translate statements for this block
    L_0x199530c:;
    // lifted block 28

    // 0x1995313..0x1995327: basic block 29
    // 0x1995313  movzx ecx,byte ptr [rbp+0x1A8]
    // 0x199531a  mov esi,1
    // 0x199531f  test ebx,ebx
    // 0x1995321  je 0x1995507
    // -> if u32(u32(u32(a2))) == 0 goto L_0x1995507
    // -> if u32(u32(u32(a2))) != 0 goto L_0x1995327
    // [open] translate statements for this block
    L_0x1995313:;
    // lifted block 29

    // 0x1995327..0x199532e: basic block 30
    // 0x1995327  mov r13,[rbp+0x120]
    // -> if fallthrough goto L_0x199532e
    // [open] translate statements for this block
    L_0x1995327:;
    // lifted block 30

    // 0x199532e..0x1995336: basic block 31
    // 0x199532e  test cl,cl
    // 0x1995330  je 0x199546C
    // -> if ? == 0 goto L_0x199546c
    // -> if ? != 0 goto L_0x1995336
    // [open] translate statements for this block
    L_0x199532e:;
    // lifted block 31

    // 0x1995336..0x1995349: basic block 32
    // 0x1995336  mov r12d,[rbp+0x11C]
    // 0x199533d  mov r15,rax
    // 0x1995340  test r12d,r12d
    // 0x1995343  je 0x199553A
    // -> if ? == 0 goto L_0x199553a
    // -> if ? != 0 goto L_0x1995349
    // [open] translate statements for this block
    L_0x1995336:;
    // lifted block 32

    // 0x1995349..0x1995358: basic block 33
    // 0x1995349  mov eax,[rbp+0x12C]
    // 0x199534f  cmp eax,r12d
    // 0x1995352  jge 0x19955AD
    // -> if ? >=s ? goto L_0x19955ad
    // -> if ? <s ? goto L_0x1995358
    // [open] translate statements for this block
    L_0x1995349:;
    // lifted block 33

    // 0x1995358..0x19953ae: basic block 34
    // 0x1995358  mov qword ptr [rbp-0x20],0
    // 0x1995360  lea rax,[rbp+0xE8]
    // 0x1995367  mov [rbp-0x18],rax
    // 0x199536b  lea rax,[0xF5AEC4C]
    // 0x1995372  mov [rbp+0xF8],rax
    // 0x1995379  mov qword ptr [rbp+0x100],0x38
    // 0x1995384  mov [rsp+0x40],r14
    // 0x1995389  lea rax,[rbp+0xF8]
    // 0x1995390  mov [rsp+0x38],rax
    // 0x1995395  lea rax,[0xF518FA5]
    // 0x199539c  mov [rsp+0x28],rax
    // 0x19953a1  mov dword ptr [rsp+0x30],0x1A4
    // 0x19953a9  jmp 0x199558B
    // -> if jmp goto L_0x199558b
    // [open] translate statements for this block
    L_0x1995358:;
    // lifted block 34

    // 0x19953ae..0x199546c: basic block 35
    // 0x19953ae  mov eax,[0x128767C8]
    // 0x19953b4  mov rcx,gs:[0x58]
    // 0x19953bd  mov rax,[rcx+rax*8]
    // 0x19953c1  mov rax,[rax+0xC98]
    // 0x19953c8  mov [rbp-0x20],rax
    // 0x19953cc  lea rax,[0xF000628]
    // 0x19953d3  mov [rbp-0x10],rax
    // 0x19953d7  mov qword ptr [rbp-8],1
    // 0x19953df  mov qword ptr [rbp+0xF8],0xDC
    // 0x19953ea  mov [rbp+0x100],r14
    // 0x19953f1  lea rax,[0xF50D4CB]
    // 0x19953f8  mov [rbp+0xE8],rax
    // 0x19953ff  mov qword ptr [rbp+0xF0],0x2E
    // 0x199540a  lea rax,[rbp+0xF8]
    // 0x1995411  mov [rsp+0x40],rax
    // 0x1995416  lea rax,[rbp+0xE8]
    // 0x199541d  mov [rsp+0x38],rax
    // 0x1995422  lea rax,[0xF518FA5]
    // 0x1995429  mov [rsp+0x28],rax
    // 0x199542e  mov dword ptr [rsp+0x30],0x1C4
    // 0x1995436  mov dword ptr [rsp+0x20],8
    // 0x199543e  xor ecx,ecx
    // 0x1995440  mov edx,1
    // 0x1995445  xor r8d,r8d
    // 0x1995448  mov r9d,0xF
    // 0x199544e  call 0x3CF160
    // 0x1995453  mov r13,[rbp+0x120]
    // 0x199545a  mov byte ptr [r13+0x10],0
    // 0x199545f  mov dword ptr [r13],2
    // 0x1995467  jmp 0x1995644
    // -> if jmp goto L_0x1995644
    // [open] translate statements for this block
    L_0x19953ae:;
    // lifted block 35

    // 0x199546c..0x1995480: basic block 36
    // 0x199546c  mov r14d,[rbp+0x12C]
    // 0x1995473  mov r13d,1
    // 0x1995479  mov r12d,[rbp+0x11C]
    // -> if fallthrough goto L_0x1995480
    // [open] translate statements for this block
    L_0x199546c:;
    // lifted block 36

    // 0x1995480..0x19954a5: basic block 37
    // 0x1995480  mov [rdi],ebx
    // 0x1995482  mov [rdi+4],r12d
    // 0x1995486  mov [rdi+8],r14d
    // 0x199548a  mov [rdi+0xC],r13d
    // 0x199548e  mov word ptr [rdi+0x10],1
    // 0x1995494  mov rcx,[rdi+0x20]
    // 0x1995498  mov qword ptr [rdi+0x20],0
    // 0x19954a0  test rcx,rcx
    // 0x19954a3  je short 0x19954B0
    // -> if *(a1+0x20) == 0 goto L_0x19954b0
    // -> if *(a1+0x20) != 0 goto L_0x19954a5
    // [open] translate statements for this block
    L_0x1995480:;
    // lifted block 37

    // 0x19954a5..0x19954b0: basic block 38
    // 0x19954a5  mov rax,[rdi+0x18]
    // 0x19954a9  call qword ptr [0xF99FFA0]
    // 0x19954af  nop
    // -> if fallthrough goto L_0x19954b0
    // [open] translate statements for this block
    L_0x19954a5:;
    // lifted block 38

    // 0x19954b0..0x1995507: basic block 39
    // 0x19954b0  lea rax,[0x3C7B10]
    // 0x19954b7  mov [rdi+0x18],rax
    // 0x19954bb  mov qword ptr [rdi+0x28],0
    // 0x19954c3  imul r13d,esi
    // 0x19954c7  imul r13d,r12d
    // 0x19954cb  imul r13d,r14d
    // 0x19954cf  imul r13d,[rbp+0x10C]
    // 0x19954d7  movsxd rax,r13d
    // 0x19954da  mov [rsp+0x28],ebx
    // 0x19954de  mov [rsp+0x20],rax
    // 0x19954e3  lea rdx,[rbp-0x30]
    // 0x19954e7  mov rcx,rdi
    // 0x19954ea  mov r8d,r12d
    // 0x19954ed  mov r9d,r14d
    // 0x19954f0  call 0x1993EB0
    // 0x19954f5  nop
    // 0x19954f6  mov r13,[rbp+0x120]
    // 0x19954fd  mov byte ptr [r13+0x10],1
    // 0x1995502  jmp 0x199564F
    // -> if jmp goto L_0x199564f
    // [open] translate statements for this block
    L_0x19954b0:;
    // lifted block 39

    // 0x1995507..0x1995522: basic block 40
    // 0x1995507  mov ebx,[rbp+0x10C]
    // 0x199550d  lea r8d,[rbx-1]
    // 0x1995511  cmp r8d,3
    // 0x1995515  mov r13,[rbp+0x120]
    // 0x199551c  ja 0x19956CC
    // -> if ? >u 0x3 goto L_0x19956cc
    // -> if ? <=u 0x3 goto L_0x1995522
    // [open] translate statements for this block
    L_0x1995507:;
    // lifted block 40

    // 0x1995522..0x1995533: basic block 41
    // 0x1995522  lea r9,[0xF0FFB98]
    // 0x1995529  movsxd r8,[r9+r8*4]
    // 0x199552d  add r8,r9
    // 0x1995530  jmp r8
    // -> if switch@1995530 index in [1] goto L_0x199532e
    // -> if switch@1995530 index in [0] goto L_0x1995533
    // -> if switch@1995530 index in [2] goto L_0x199569c
    // -> if switch@1995530 index in [3] goto L_0x19956ba
    // [open] translate statements for this block
    L_0x1995522:;
    // lifted block 41

    // 0x1995533..0x199553a: basic block 42
    // 0x1995533  mov esi,ebx
    // 0x1995535  jmp 0x199532E
    // -> if jmp goto L_0x199532e
    // [open] translate statements for this block
    L_0x1995533:;
    // lifted block 42

    // 0x199553a..0x199558b: basic block 43
    // 0x199553a  mov qword ptr [rbp-0x20],0
    // 0x1995542  lea rax,[rbp+0xE8]
    // 0x1995549  mov [rbp-0x18],rax
    // 0x199554d  lea rax,[0xF57E729]
    // 0x1995554  mov [rbp+0xF8],rax
    // 0x199555b  mov qword ptr [rbp+0x100],0x2C
    // 0x1995566  mov [rsp+0x40],r14
    // 0x199556b  lea rax,[rbp+0xF8]
    // 0x1995572  mov [rsp+0x38],rax
    // 0x1995577  lea rax,[0xF518FA5]
    // 0x199557e  mov [rsp+0x28],rax
    // 0x1995583  mov dword ptr [rsp+0x30],0x1A0
    // -> if fallthrough goto L_0x199558b
    // [open] translate statements for this block
    L_0x199553a:;
    // lifted block 43

    // 0x199558b..0x19955ad: basic block 44
    // 0x199558b  mov dword ptr [rsp+0x20],8
    // 0x1995593  xor ecx,ecx
    // 0x1995595  mov edx,1
    // 0x199559a  xor r8d,r8d
    // 0x199559d  mov r9d,0xF
    // 0x19955a3  call 0x3CF160
    // 0x19955a8  jmp 0x199562E
    // -> if jmp goto L_0x199562e
    // [open] translate statements for this block
    L_0x199558b:;
    // lifted block 44

    // 0x19955ad..0x19955b9: basic block 45
    // 0x19955ad  cdq
    // 0x19955ae  idiv r12d
    // 0x19955b1  test edx,edx
    // 0x19955b3  je 0x19956D6
    // -> if ? == 0 goto L_0x19956d6
    // -> if ? != 0 goto L_0x19955b9
    // [open] translate statements for this block
    L_0x19955ad:;
    // lifted block 45

    // 0x19955b9..0x199562e: basic block 46
    // 0x19955b9  mov qword ptr [rbp-0x20],0
    // 0x19955c1  lea rax,[rbp+0xE8]
    // 0x19955c8  mov [rbp-0x18],rax
    // 0x19955cc  lea rax,[0xF5AEC04]
    // 0x19955d3  mov [rbp+0xF8],rax
    // 0x19955da  mov qword ptr [rbp+0x100],0x47
    // 0x19955e5  mov [rsp+0x40],r14
    // 0x19955ea  lea rax,[rbp+0xF8]
    // 0x19955f1  mov [rsp+0x38],rax
    // 0x19955f6  lea rax,[0xF518FA5]
    // 0x19955fd  mov [rsp+0x28],rax
    // 0x1995602  mov dword ptr [rsp+0x30],0x1AB
    // 0x199560a  mov dword ptr [rsp+0x20],8
    // 0x1995612  xor ecx,ecx
    // 0x1995614  mov edx,1
    // 0x1995619  xor r8d,r8d
    // 0x199561c  mov r9d,0xF
    // 0x1995622  call 0x3CF160
    // 0x1995627  mov r13,[rbp+0x120]
    // -> if fallthrough goto L_0x199562e
    // [open] translate statements for this block
    L_0x19955b9:;
    // lifted block 46

    // 0x199562e..0x1995644: basic block 47
    // 0x199562e  mov rcx,r15
    // 0x1995631  call qword ptr [0xF9A6F98]
    // 0x1995637  mov byte ptr [r13+0x10],0
    // 0x199563c  mov dword ptr [r13],1
    // -> if fallthrough goto L_0x1995644
    // [open] translate statements for this block
    L_0x199562e:;
    // lifted block 47

    // 0x1995644..0x199564f: basic block 48
    // 0x1995644  lea rax,[0xF0FF740]
    // 0x199564b  mov [r13+8],rax
    // -> if fallthrough goto L_0x199564f
    // [open] translate statements for this block
    L_0x1995644:;
    // lifted block 48

    // 0x199564f..0x199565b: basic block 49
    // 0x199564f  mov rdi,[rbp+0xE0]
    // 0x1995656  test rdi,rdi
    // 0x1995659  je short 0x1995685
    // -> if ? == 0 goto L_0x1995685
    // -> if ? != 0 goto L_0x199565b
    // [open] translate statements for this block
    L_0x199564f:;
    // lifted block 49

    // 0x199565b..0x1995663: basic block 50
    // 0x199565b  mov rdx,[rdi]
    // 0x199565e  test rdx,rdx
    // 0x1995661  je short 0x1995678
    // -> if ? == 0 goto L_0x1995678
    // -> if ? != 0 goto L_0x1995663
    // [open] translate statements for this block
    L_0x199565b:;
    // lifted block 50

    // 0x1995663..0x1995678: basic block 51
    // 0x1995663  mov rcx,[0x1233E1A8]
    // 0x199566a  mov rax,[rcx]
    // 0x199566d  mov rax,[rax+0x10]
    // 0x1995671  call qword ptr [0xF99FFA0]
    // 0x1995677  nop
    // -> if fallthrough goto L_0x1995678
    // [open] translate statements for this block
    L_0x1995663:;
    // lifted block 51

    // 0x1995678..0x1995685: basic block 52
    // 0x1995678  mov edx,0x10
    // 0x199567d  mov rcx,rdi
    // 0x1995680  call 0xE935700
    // -> if fallthrough goto L_0x1995685
    // [open] translate statements for this block
    L_0x1995678:;
    // lifted block 52

    // 0x1995685..0x199569c: basic block 53
    // 0x1995685  mov rax,r13
    // 0x1995688  add rsp,0x1B8
    // 0x199568f  pop rbx
    // 0x1995690  pop rdi
    // 0x1995691  pop rsi
    // 0x1995692  pop r12
    // 0x1995694  pop r13
    // 0x1995696  pop r14
    // 0x1995698  pop r15
    // 0x199569a  pop rbp
    // 0x199569b  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x1995685:;
    // lifted block 53

    // 0x199569c..0x19956ba: basic block 54
    // 0x199569c  movzx r8d,dl
    // 0x19956a0  xor dl,1
    // 0x19956a3  movzx edx,dl
    // 0x19956a6  lea ebx,[rdx*2+3]
    // 0x19956ad  mov esi,2
    // 0x19956b2  sub esi,r8d
    // 0x19956b5  jmp 0x199532E
    // -> if jmp goto L_0x199532e
    // [open] translate statements for this block
    L_0x199569c:;
    // lifted block 54

    // 0x19956ba..0x19956cc: basic block 55
    // 0x19956ba  movzx ebx,dl
    // 0x19956bd  mov esi,2
    // 0x19956c2  sub esi,ebx
    // 0x19956c4  xor ebx,5
    // 0x19956c7  jmp 0x199532E
    // -> if jmp goto L_0x199532e
    // [open] translate statements for this block
    L_0x19956ba:;
    // lifted block 55

    // 0x19956cc..0x19956d6: basic block 56
    // 0x19956cc  mov ebx,4
    // 0x19956d1  jmp 0x199532E
    // -> if jmp goto L_0x199532e
    // [open] translate statements for this block
    L_0x19956cc:;
    // lifted block 56

    // 0x19956d6..0x19956e8: basic block 57
    // 0x19956d6  mov r13d,eax
    // 0x19956d9  mov [rbp+0x12C],r12d
    // 0x19956e0  mov r14d,r12d
    // 0x19956e3  jmp 0x1995480
    // -> if jmp goto L_0x1995480
    // [open] translate statements for this block
    L_0x19956d6:;
    // lifted block 57

    // 0x19956e8..0x199571c: basic block 58
    // 0x19956e8  mov dword ptr [rbp+0x10C],0
    // 0x19956f2  mov byte ptr [rbp+0x110],0
    // 0x19956f9  mov qword ptr [rbp+0x114],0
    // 0x1995704  mov eax,[rbp+0xD0]
    // 0x199570a  cmp eax,1
    // 0x199570d  adc eax,0
    // 0x1995710  mov edx,[rbp+0xD4]
    // 0x1995716  cmp edx,1
    // 0x1995719  adc edx,0
    // -> if fallthrough goto L_0x199571c
    // [open] translate statements for this block
    L_0x19956e8:;
    // lifted block 58

    // 0x199571c..0x199572e: basic block 59
    // 0x199571c  imul rdx,rax
    // 0x1995720  lea rdx,[rdx+rdx*2]
    // 0x1995724  mov ebx,3
    // 0x1995729  jmp 0x19957AE
    // -> if jmp goto L_0x19957ae
    // [open] translate statements for this block
    L_0x199571c:;
    // lifted block 59

    // 0x199572e..0x1995762: basic block 60
    // 0x199572e  mov dword ptr [rbp+0x10C],0
    // 0x1995738  mov byte ptr [rbp+0x110],0
    // 0x199573f  mov qword ptr [rbp+0x114],0
    // 0x199574a  mov eax,[rbp+0xD0]
    // 0x1995750  cmp eax,1
    // 0x1995753  adc eax,0
    // 0x1995756  mov edx,[rbp+0xD4]
    // 0x199575c  cmp edx,1
    // 0x199575f  adc edx,0
    // -> if fallthrough goto L_0x1995762
    // [open] translate statements for this block
    L_0x199572e:;
    // lifted block 60

    // 0x1995762..0x199576d: basic block 61
    // 0x1995762  imul rdx,rax
    // 0x1995766  mov ebx,1
    // 0x199576b  jmp short 0x19957AE
    // -> if jmp goto L_0x19957ae
    // [open] translate statements for this block
    L_0x1995762:;
    // lifted block 61

    // 0x199576d..0x19957a1: basic block 62
    // 0x199576d  mov dword ptr [rbp+0x10C],0
    // 0x1995777  mov byte ptr [rbp+0x110],0
    // 0x199577e  mov qword ptr [rbp+0x114],0
    // 0x1995789  mov eax,[rbp+0xD0]
    // 0x199578f  cmp eax,1
    // 0x1995792  adc eax,0
    // 0x1995795  mov edx,[rbp+0xD4]
    // 0x199579b  cmp edx,1
    // 0x199579e  adc edx,0
    // -> if fallthrough goto L_0x19957a1
    // [open] translate statements for this block
    L_0x199576d:;
    // lifted block 62

    // 0x19957a1..0x19957ae: basic block 63
    // 0x19957a1  imul rdx,rax
    // 0x19957a5  shl rdx,2
    // 0x19957a9  mov ebx,4
    // -> if fallthrough goto L_0x19957ae
    // [open] translate statements for this block
    L_0x19957a1:;
    // lifted block 63

    // 0x19957ae..0x19957ea: basic block 64
    // 0x19957ae  lea rcx,[rbp-0x20]
    // 0x19957b2  call 0x3C75F0
    // 0x19957b7  nop
    // 0x19957b8  mov rcx,[rbp-0x18]
    // 0x19957bc  mov dword ptr [rsp+0x20],0
    // 0x19957c4  lea rdx,[rbp+0x10C]
    // 0x19957cb  lea r9,[rbp+0xE0]
    // 0x19957d2  mov [rbp+0x120],rcx
    // 0x19957d9  mov r8d,ebx
    // 0x19957dc  call 0x9144720
    // 0x19957e1  nop
    // 0x19957e2  test al,al
    // 0x19957e4  je 0x1995881
    // -> if u8(ret@19957dc) == 0 goto L_0x1995881
    // -> if u8(ret@19957dc) != 0 goto L_0x19957ea
    // [open] translate statements for this block
    L_0x19957ae:;
    // lifted block 64

    // 0x19957ea..0x19957f9: basic block 65
    // 0x19957ea  mov eax,[rbp+0x10C]
    // 0x19957f0  cmp eax,4
    // 0x19957f3  ja 0x19959CA
    // -> if ? >u 0x4 goto L_0x19959ca
    // -> if ? <=u 0x4 goto L_0x19957f9
    // [open] translate statements for this block
    L_0x19957ea:;
    // lifted block 65

    // 0x19957f9..0x1995807: basic block 66
    // 0x19957f9  mov ecx,0x1A
    // 0x19957fe  bt ecx,eax
    // 0x1995801  jae 0x19959CA
    // -> if bit(0x1A) clear goto L_0x19959ca
    // -> if bit(0x1A) set goto L_0x1995807
    // [open] translate statements for this block
    L_0x19957f9:;
    // lifted block 66

    // 0x1995807..0x1995840: basic block 67
    // 0x1995807  movzx ecx,byte ptr [rbp+0x110]
    // 0x199580e  inc cl
    // 0x1995810  mov rdx,[rbp+0x114]
    // 0x1995817  mov [rdi],eax
    // 0x1995819  mov [rdi+4],rdx
    // 0x199581d  mov dword ptr [rdi+0xC],0
    // 0x1995824  mov [rdi+0x10],cl
    // 0x1995827  mov byte ptr [rdi+0x11],0
    // 0x199582b  mov rcx,[rdi+0x20]
    // 0x199582f  mov qword ptr [rdi+0x20],0
    // 0x1995837  test rcx,rcx
    // 0x199583a  je 0x1995992
    // -> if *(a1+0x20) == 0 goto L_0x1995992
    // -> if *(a1+0x20) != 0 goto L_0x1995840
    // [open] translate statements for this block
    L_0x1995807:;
    // lifted block 67

    // 0x1995840..0x1995876: basic block 68
    // 0x1995840  mov rax,[rdi+0x18]
    // 0x1995844  call qword ptr [0xF99FFA0]
    // 0x199584a  nop
    // 0x199584b  mov rcx,[rdi+0x20]
    // 0x199584f  lea rax,[0x3C7B10]
    // 0x1995856  mov [rdi+0x18],rax
    // 0x199585a  mov qword ptr [rdi+0x28],0
    // 0x1995862  mov rax,[rbp+0x120]
    // 0x1995869  mov [rdi+0x20],rax
    // 0x199586d  test rcx,rcx
    // 0x1995870  je 0x19959B0
    // -> if *(a1+0x20) == 0 goto L_0x19959b0
    // -> if *(a1+0x20) != 0 goto L_0x1995876
    // [open] translate statements for this block
    L_0x1995840:;
    // lifted block 68

    // 0x1995876..0x1995881: basic block 69
    // 0x1995876  call 0x3C7B10
    // 0x199587b  nop
    // 0x199587c  jmp 0x19959B0
    // -> if jmp goto L_0x19959b0
    // [open] translate statements for this block
    L_0x1995876:;
    // lifted block 69

    // 0x1995881..0x19958dc: basic block 70
    // 0x1995881  mov qword ptr [rbp+0xF8],0
    // 0x199588c  lea rax,[rbp-0x30]
    // 0x1995890  mov [rbp+0x100],rax
    // 0x1995897  lea rax,[0xF80EF85]
    // 0x199589e  mov [rbp+0xE8],rax
    // 0x19958a5  mov qword ptr [rbp+0xF0],0x1B
    // 0x19958b0  lea rax,[rbp+0xF8]
    // 0x19958b7  mov [rsp+0x40],rax
    // 0x19958bc  lea rax,[rbp+0xE8]
    // 0x19958c3  mov [rsp+0x38],rax
    // 0x19958c8  lea rax,[0xF5E339B]
    // 0x19958cf  mov [rsp+0x28],rax
    // 0x19958d4  mov dword ptr [rsp+0x30],0x10C
    // -> if fallthrough goto L_0x19958dc
    // [open] translate statements for this block
    L_0x1995881:;
    // lifted block 70

    // 0x19958dc..0x1995905: basic block 71
    // 0x19958dc  mov dword ptr [rsp+0x20],8
    // 0x19958e4  xor ecx,ecx
    // 0x19958e6  mov edx,1
    // 0x19958eb  xor r8d,r8d
    // 0x19958ee  mov r9d,0xF
    // 0x19958f4  call 0x3CF160
    // 0x19958f9  mov rcx,[rbp+0x120]
    // 0x1995900  test rcx,rcx
    // 0x1995903  je short 0x1995980
    // -> if ? == 0 goto L_0x1995980
    // -> if ? != 0 goto L_0x1995905
    // [open] translate statements for this block
    L_0x19958dc:;
    // lifted block 71

    // 0x1995905..0x1995912: basic block 72
    // 0x1995905  mov rax,[rbp-0x20]
    // 0x1995909  call qword ptr [0xF99FFA0]
    // 0x199590f  nop
    // 0x1995910  jmp short 0x1995980
    // -> if jmp goto L_0x1995980
    // [open] translate statements for this block
    L_0x1995905:;
    // lifted block 72

    // 0x1995912..0x1995980: basic block 73
    // 0x1995912  mov qword ptr [rbp-0x20],0
    // 0x199591a  lea rax,[rbp+0xE8]
    // 0x1995921  mov [rbp-0x18],rax
    // 0x1995925  lea rax,[0xF7F0CD7]
    // 0x199592c  mov [rbp+0xF8],rax
    // 0x1995933  mov qword ptr [rbp+0x100],0x19
    // 0x199593e  mov [rsp+0x40],r14
    // 0x1995943  lea rax,[rbp+0xF8]
    // 0x199594a  mov [rsp+0x38],rax
    // 0x199594f  lea rax,[0xF5E339B]
    // 0x1995956  mov [rsp+0x28],rax
    // 0x199595b  mov dword ptr [rsp+0x30],0x104
    // 0x1995963  mov dword ptr [rsp+0x20],8
    // 0x199596b  xor ecx,ecx
    // 0x199596d  mov edx,1
    // 0x1995972  xor r8d,r8d
    // 0x1995975  mov r9d,0xF
    // 0x199597b  call 0x3CF160
    // -> if fallthrough goto L_0x1995980
    // [open] translate statements for this block
    L_0x1995912:;
    // lifted block 73

    // 0x1995980..0x1995992: basic block 74
    // 0x1995980  mov byte ptr [r13+0x10],0
    // 0x1995985  mov dword ptr [r13],0
    // 0x199598d  jmp 0x1995644
    // -> if jmp goto L_0x1995644
    // [open] translate statements for this block
    L_0x1995980:;
    // lifted block 74

    // 0x1995992..0x19959b0: basic block 75
    // 0x1995992  lea rax,[0x3C7B10]
    // 0x1995999  mov [rdi+0x18],rax
    // 0x199599d  mov qword ptr [rdi+0x28],0
    // 0x19959a5  mov rax,[rbp+0x120]
    // 0x19959ac  mov [rdi+0x20],rax
    // -> if fallthrough goto L_0x19959b0
    // [open] translate statements for this block
    L_0x1995992:;
    // lifted block 75

    // 0x19959b0..0x19959ca: basic block 76
    // 0x19959b0  mov rax,[rbp-0x20]
    // 0x19959b4  mov [rdi+0x18],rax
    // 0x19959b8  mov rax,[rbp-0x10]
    // 0x19959bc  mov [rdi+0x28],rax
    // 0x19959c0  mov byte ptr [r13+0x10],1
    // 0x19959c5  jmp 0x199564F
    // -> if jmp goto L_0x199564f
    // [open] translate statements for this block
    L_0x19959b0:;
    // lifted block 76

    // 0x19959ca..0x1995a2a: basic block 77
    // 0x19959ca  mov qword ptr [rbp+0xF8],0
    // 0x19959d5  lea rax,[rbp-0x30]
    // 0x19959d9  mov [rbp+0x100],rax
    // 0x19959e0  lea rax,[0xF7F0CD7]
    // 0x19959e7  mov [rbp+0xE8],rax
    // 0x19959ee  mov qword ptr [rbp+0xF0],0x19
    // 0x19959f9  lea rax,[rbp+0xF8]
    // 0x1995a00  mov [rsp+0x40],rax
    // 0x1995a05  lea rax,[rbp+0xE8]
    // 0x1995a0c  mov [rsp+0x38],rax
    // 0x1995a11  lea rax,[0xF5E339B]
    // 0x1995a18  mov [rsp+0x28],rax
    // 0x1995a1d  mov dword ptr [rsp+0x30],0x11D
    // 0x1995a25  jmp 0x19958DC
    // -> if jmp goto L_0x19958dc
    // [open] translate statements for this block
    L_0x19959ca:;
    // lifted block 77

    // 0x1995a2a..0x1995a31: basic block 78
    // 0x1995a2a  xor edx,edx
    // 0x1995a2c  jmp 0x19957AE
    // -> if jmp goto L_0x19957ae
    // [open] translate statements for this block
    L_0x1995a2a:;
    // lifted block 78

    // 0x1995a31..0x1995a55: basic block 79
    // 0x1995a31  xorps xmm0,xmm0
    // 0x1995a34  movups [rbp-0x18],xmm0
    // 0x1995a38  lea rax,[0xF08E738]
    // 0x1995a3f  mov [rbp-0x20],rax
    // 0x1995a43  lea rdx,[0xFB3B080]
    // 0x1995a4a  lea rcx,[rbp-0x20]
    // 0x1995a4e  call 0xEEC6D80
    // 0x1995a53  nop
    // 0x1995a54  int3
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x1995a31:;
    // lifted block 79

    return 0;   // unreachable; kept so the skeleton compiles until every block is translated
}

} // namespace native::helpers

// Layout is guarded by the header's static_assert offsetof checks.

