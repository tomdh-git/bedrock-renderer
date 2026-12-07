// LIFT 0x55f1450 size 0x4e144 1.26.62.01 VV frame-graph builder (giant)
// CHUNK 0x56366be..0x5637eba
#include "client/features/render/native/passes/sub_55f1450_c47.h"

#include "client/features/render/native/Lift.h"

namespace native {
namespace passes {

// Chunk 48/54 of sub_55f1450 (VV frame-graph builder), range 0x56366be..0x5637eba.
// Live-in: full register file in ChunkState_55f1450_c47; memory is addressed through the
// rbp frame base (rbp = rsp + 0x80, frame size 0x3398; prologue 0x55f1450..0x55f14cd).
// Every instruction of the range is cited with // 0xA..0xB and translated below.
// The guard slot 0xF99FFA0 is NOT used in this range: every direct call target is a
// boundary or lift-set callee (see docs/data/native_boundary.tsv).

static inline void sub_55f1450_chunk_c47(ChunkState_55f1450_c47& s) {
    uintptr_t rbx = s.rbx, rbp = s.rbp, rdi = s.rdi, rsi = s.rsi;
    uintptr_t r12 = s.r12, r13 = s.r13, r14 = s.r14, r15 = s.r15;
    uintptr_t rax = s.rax, rcx = s.rcx, rdx = s.rdx, r8 = s.r8, r9 = s.r9, r10 = s.r10;
    uintptr_t r11 = 0;
    (void)rbx;(void)rbp;(void)rdi;(void)rsi;(void)r12;(void)r13;(void)r14;(void)r15;
    (void)rax;(void)rcx;(void)rdx;(void)r8;(void)r9;(void)r10;(void)r11;

    rcx = (rbp + 0x27A0);  // 0x56366BE  lea rcx,[rbp+0x27A0]
    rdx = 0xF5884FF;  // 0x56366C5  lea rdx,[0xF5884FF]
    boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x56366CC  call 0x79580
    // 0x56366D1  nop
    // 0x56366D2  cmp qword ptr [rbp+0x27B8],0x10
    rax = (rbp + 0x27A0);  // 0x56366DA  lea rax,[rbp+0x27A0]
    if (*reinterpret_cast<uintptr_t*>((rbp + 0x27B8)) < 0x10) goto L_0x56366EA;  // 0x56366E1  jb short 0x56366EA
    rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0));  // 0x56366E3  mov rax,[rbp+0x27A0]
L_0x56366EA:
    r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x56366EA  mov r8,[rbp+0x27B0]
    rdx = 0xCBF29CE484222325ULL;  // 0x56366F1  mov rdx,0xCBF29CE484222325
    // 0x56366FB  test r8,r8
    if (r8 == 0) goto L_0x563A0CE;  // 0x56366FE  je 0x563A0CE
    rcx = static_cast<uint32_t>(r8);  // 0x5636704  mov ecx,r8d
    rcx = rcx & 0x3;  // 0x5636707  and ecx,3
    // 0x563670A  cmp r8,4
    if (r8 >= 4) goto L_0x563A052;  // 0x563670E  jae 0x563A052
    r9 = 0;  // 0x5636714  xor r9d,r9d
    goto L_0x563A0A4;  // 0x5636717  jmp 0x563A0A4
    rcx = 0x129C99A0;  // 0x563671C  lea rcx,[0x129C99A0]
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x5636723  call 0xE938CB0
    // 0x5636728  cmp dword ptr [0x129C99A0],0xFFFFFFFF
    if (*reinterpret_cast<uint32_t*>(0x129C99A0) != 0xFFFFFFFF) goto L_0x55F9A52;  // 0x563672F  jne 0x55F9A52
    rcx = (rbp + 0x27A0);  // 0x5636735  lea rcx,[rbp+0x27A0]
    rdx = 0xF558AE2;  // 0x563673C  lea rdx,[0xF558AE2]
    boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x5636743  call 0x79580
    // 0x5636748  nop
    // 0x5636749  cmp qword ptr [rbp+0x27B8],0x10
    rax = (rbp + 0x27A0);  // 0x5636751  lea rax,[rbp+0x27A0]
    if (*reinterpret_cast<uintptr_t*>((rbp + 0x27B8)) < 0x10) goto L_0x5636761;  // 0x5636758  jb short 0x5636761
    rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0));  // 0x563675A  mov rax,[rbp+0x27A0]
L_0x5636761:
    r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x5636761  mov r8,[rbp+0x27B0]
    rdx = 0xCBF29CE484222325ULL;  // 0x5636768  mov rdx,0xCBF29CE484222325
    // 0x5636772  test r8,r8
    if (r8 == 0) goto L_0x563A17D;  // 0x5636775  je 0x563A17D
    rcx = static_cast<uint32_t>(r8);  // 0x563677B  mov ecx,r8d
    rcx = rcx & 0x3;  // 0x563677E  and ecx,3
    // 0x5636781  cmp r8,4
    if (r8 >= 4) goto L_0x563A101;  // 0x5636785  jae 0x563A101
    r9 = 0;  // 0x563678B  xor r9d,r9d
    goto L_0x563A153;  // 0x563678E  jmp 0x563A153
    rcx = 0x129C99B0;  // 0x5636793  lea rcx,[0x129C99B0]
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x563679A  call 0xE938CB0
    // 0x563679F  cmp dword ptr [0x129C99B0],0xFFFFFFFF
    if (*reinterpret_cast<uint32_t*>(0x129C99B0) != 0xFFFFFFFF) goto L_0x55F9AF6;  // 0x56367A6  jne 0x55F9AF6
    rcx = (rbp + 0x27A0);  // 0x56367AC  lea rcx,[rbp+0x27A0]
    rdx = 0xF558B75;  // 0x56367B3  lea rdx,[0xF558B75]
    boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x56367BA  call 0x79580
    // 0x56367BF  nop
    // 0x56367C0  cmp qword ptr [rbp+0x27B8],0x10
    rax = (rbp + 0x27A0);  // 0x56367C8  lea rax,[rbp+0x27A0]
    if (*reinterpret_cast<uintptr_t*>((rbp + 0x27B8)) < 0x10) goto L_0x56367D8;  // 0x56367CF  jb short 0x56367D8
    rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0));  // 0x56367D1  mov rax,[rbp+0x27A0]
L_0x56367D8:
    r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x56367D8  mov r8,[rbp+0x27B0]
    rdx = 0xCBF29CE484222325ULL;  // 0x56367DF  mov rdx,0xCBF29CE484222325
    // 0x56367E9  test r8,r8
    if (r8 == 0) goto L_0x563A225;  // 0x56367EC  je 0x563A225
    rcx = static_cast<uint32_t>(r8);  // 0x56367F2  mov ecx,r8d
    rcx = rcx & 0x3;  // 0x56367F5  and ecx,3
    // 0x56367F8  cmp r8,4
    if (r8 >= 4) goto L_0x563A1A9;  // 0x56367FC  jae 0x563A1A9
    r9 = 0;  // 0x5636802  xor r9d,r9d
    goto L_0x563A1FB;  // 0x5636805  jmp 0x563A1FB
    rcx = 0x129C99C0;  // 0x563680A  lea rcx,[0x129C99C0]
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x5636811  call 0xE938CB0
    // 0x5636816  cmp dword ptr [0x129C99C0],0xFFFFFFFF
    if (*reinterpret_cast<uint32_t*>(0x129C99C0) != 0xFFFFFFFF) goto L_0x55F9BE7;  // 0x563681D  jne 0x55F9BE7
    rcx = (rbp + 0x27A0);  // 0x5636823  lea rcx,[rbp+0x27A0]
    rdx = 0xF5DE8FF;  // 0x563682A  lea rdx,[0xF5DE8FF]
    boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x5636831  call 0x79580
    // 0x5636836  nop
    // 0x5636837  cmp qword ptr [rbp+0x27B8],0x10
    rax = (rbp + 0x27A0);  // 0x563683F  lea rax,[rbp+0x27A0]
    if (*reinterpret_cast<uintptr_t*>((rbp + 0x27B8)) < 0x10) goto L_0x563684F;  // 0x5636846  jb short 0x563684F
    rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0));  // 0x5636848  mov rax,[rbp+0x27A0]
L_0x563684F:
    r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x563684F  mov r8,[rbp+0x27B0]
    rdx = 0xCBF29CE484222325ULL;  // 0x5636856  mov rdx,0xCBF29CE484222325
    // 0x5636860  test r8,r8
    if (r8 == 0) goto L_0x563A2CD;  // 0x5636863  je 0x563A2CD
    rcx = static_cast<uint32_t>(r8);  // 0x5636869  mov ecx,r8d
    rcx = rcx & 0x3;  // 0x563686C  and ecx,3
    // 0x563686F  cmp r8,4
    if (r8 >= 4) goto L_0x563A251;  // 0x5636873  jae 0x563A251
    r9 = 0;  // 0x5636879  xor r9d,r9d
    goto L_0x563A2A3;  // 0x563687C  jmp 0x563A2A3
    rcx = 0x129C99D0;  // 0x5636881  lea rcx,[0x129C99D0]
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x5636888  call 0xE938CB0
    // 0x563688D  cmp dword ptr [0x129C99D0],0xFFFFFFFF
    if (*reinterpret_cast<uint32_t*>(0x129C99D0) != 0xFFFFFFFF) goto L_0x55F9C77;  // 0x5636894  jne 0x55F9C77
    rcx = (rbp + 0x27A0);  // 0x563689A  lea rcx,[rbp+0x27A0]
    rdx = 0xF5FA63A;  // 0x56368A1  lea rdx,[0xF5FA63A]
    boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x56368A8  call 0x79580
    // 0x56368AD  nop
    // 0x56368AE  cmp qword ptr [rbp+0x27B8],0x10
    rax = (rbp + 0x27A0);  // 0x56368B6  lea rax,[rbp+0x27A0]
    if (*reinterpret_cast<uintptr_t*>((rbp + 0x27B8)) < 0x10) goto L_0x56368C6;  // 0x56368BD  jb short 0x56368C6
    rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0));  // 0x56368BF  mov rax,[rbp+0x27A0]
L_0x56368C6:
    r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x56368C6  mov r8,[rbp+0x27B0]
    rdx = 0xCBF29CE484222325ULL;  // 0x56368CD  mov rdx,0xCBF29CE484222325
    // 0x56368D7  test r8,r8
    if (r8 == 0) goto L_0x563A37C;  // 0x56368DA  je 0x563A37C
    rcx = static_cast<uint32_t>(r8);  // 0x56368E0  mov ecx,r8d
    rcx = rcx & 0x3;  // 0x56368E3  and ecx,3
    // 0x56368E6  cmp r8,4
    if (r8 >= 4) goto L_0x563A300;  // 0x56368EA  jae 0x563A300
    r9 = 0;  // 0x56368F0  xor r9d,r9d
    goto L_0x563A352;  // 0x56368F3  jmp 0x563A352
    rcx = 0x129C99E0;  // 0x56368F8  lea rcx,[0x129C99E0]
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x56368FF  call 0xE938CB0
    // 0x5636904  cmp dword ptr [0x129C99E0],0xFFFFFFFF
    if (*reinterpret_cast<uint32_t*>(0x129C99E0) != 0xFFFFFFFF) goto L_0x55F9E7F;  // 0x563690B  jne 0x55F9E7F
    rcx = (rbp + 0x27A0);  // 0x5636911  lea rcx,[rbp+0x27A0]
    rdx = 0xF58CE83;  // 0x5636918  lea rdx,[0xF58CE83]
    boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x563691F  call 0x79580
    // 0x5636924  nop
    // 0x5636925  cmp qword ptr [rbp+0x27B8],0x10
    rax = (rbp + 0x27A0);  // 0x563692D  lea rax,[rbp+0x27A0]
    if (*reinterpret_cast<uintptr_t*>((rbp + 0x27B8)) < 0x10) goto L_0x563693D;  // 0x5636934  jb short 0x563693D
    rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0));  // 0x5636936  mov rax,[rbp+0x27A0]
L_0x563693D:
    r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x563693D  mov r8,[rbp+0x27B0]
    rdx = 0xCBF29CE484222325ULL;  // 0x5636944  mov rdx,0xCBF29CE484222325
    // 0x563694E  test r8,r8
    if (r8 == 0) goto L_0x563A424;  // 0x5636951  je 0x563A424
    rcx = static_cast<uint32_t>(r8);  // 0x5636957  mov ecx,r8d
    rcx = rcx & 0x3;  // 0x563695A  and ecx,3
    // 0x563695D  cmp r8,4
    if (r8 >= 4) goto L_0x563A3A8;  // 0x5636961  jae 0x563A3A8
    r9 = 0;  // 0x5636967  xor r9d,r9d
    goto L_0x563A3FA;  // 0x563696A  jmp 0x563A3FA
    rcx = 0x129C99F0;  // 0x563696F  lea rcx,[0x129C99F0]
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x5636976  call 0xE938CB0
    // 0x563697B  cmp dword ptr [0x129C99F0],0xFFFFFFFF
    if (*reinterpret_cast<uint32_t*>(0x129C99F0) != 0xFFFFFFFF) goto L_0x55F9F22;  // 0x5636982  jne 0x55F9F22
    rcx = (rbp + 0x27A0);  // 0x5636988  lea rcx,[rbp+0x27A0]
    rdx = 0xF5AE669;  // 0x563698F  lea rdx,[0xF5AE669]
    boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x5636996  call 0x79580
    // 0x563699B  nop
    // 0x563699C  cmp qword ptr [rbp+0x27B8],0x10
    rax = (rbp + 0x27A0);  // 0x56369A4  lea rax,[rbp+0x27A0]
    if (*reinterpret_cast<uintptr_t*>((rbp + 0x27B8)) < 0x10) goto L_0x56369B4;  // 0x56369AB  jb short 0x56369B4
    rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0));  // 0x56369AD  mov rax,[rbp+0x27A0]
L_0x56369B4:
    r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x56369B4  mov r8,[rbp+0x27B0]
    rdx = 0xCBF29CE484222325ULL;  // 0x56369BB  mov rdx,0xCBF29CE484222325
    // 0x56369C5  test r8,r8
    if (r8 == 0) goto L_0x563A4CC;  // 0x56369C8  je 0x563A4CC
    rcx = static_cast<uint32_t>(r8);  // 0x56369CE  mov ecx,r8d
    rcx = rcx & 0x3;  // 0x56369D1  and ecx,3
    // 0x56369D4  cmp r8,4
    if (r8 >= 4) goto L_0x563A450;  // 0x56369D8  jae 0x563A450
    r9 = 0;  // 0x56369DE  xor r9d,r9d
    goto L_0x563A4A2;  // 0x56369E1  jmp 0x563A4A2
    rcx = 0x129C9A00;  // 0x56369E6  lea rcx,[0x129C9A00]
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x56369ED  call 0xE938CB0
    // 0x56369F2  cmp dword ptr [0x129C9A00],0xFFFFFFFF
    if (*reinterpret_cast<uint32_t*>(0x129C9A00) != 0xFFFFFFFF) goto L_0x55F9FD2;  // 0x56369F9  jne 0x55F9FD2
    rcx = (rbp + 0x27A0);  // 0x56369FF  lea rcx,[rbp+0x27A0]
    rdx = 0xF5854FF;  // 0x5636A06  lea rdx,[0xF5854FF]
    boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x5636A0D  call 0x79580
    // 0x5636A12  nop
    // 0x5636A13  cmp qword ptr [rbp+0x27B8],0x10
    rax = (rbp + 0x27A0);  // 0x5636A1B  lea rax,[rbp+0x27A0]
    if (*reinterpret_cast<uintptr_t*>((rbp + 0x27B8)) < 0x10) goto L_0x5636A2B;  // 0x5636A22  jb short 0x5636A2B
    rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0));  // 0x5636A24  mov rax,[rbp+0x27A0]
L_0x5636A2B:
    r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x5636A2B  mov r8,[rbp+0x27B0]
    rdx = 0xCBF29CE484222325ULL;  // 0x5636A32  mov rdx,0xCBF29CE484222325
    // 0x5636A3C  test r8,r8
    if (r8 == 0) goto L_0x563A574;  // 0x5636A3F  je 0x563A574
    rcx = static_cast<uint32_t>(r8);  // 0x5636A45  mov ecx,r8d
    rcx = rcx & 0x3;  // 0x5636A48  and ecx,3
    // 0x5636A4B  cmp r8,4
    if (r8 >= 4) goto L_0x563A4F8;  // 0x5636A4F  jae 0x563A4F8
    r9 = 0;  // 0x5636A55  xor r9d,r9d
    goto L_0x563A54A;  // 0x5636A58  jmp 0x563A54A
    rcx = 0x129C9A10;  // 0x5636A5D  lea rcx,[0x129C9A10]
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x5636A64  call 0xE938CB0
    // 0x5636A69  cmp dword ptr [0x129C9A10],0xFFFFFFFF
    if (*reinterpret_cast<uint32_t*>(0x129C9A10) != 0xFFFFFFFF) goto L_0x55FA137;  // 0x5636A70  jne 0x55FA137
    rcx = (rbp + 0x27A0);  // 0x5636A76  lea rcx,[rbp+0x27A0]
    rdx = 0xF5ACCBE;  // 0x5636A7D  lea rdx,[0xF5ACCBE]
    boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x5636A84  call 0x79580
    // 0x5636A89  nop
    // 0x5636A8A  cmp qword ptr [rbp+0x27B8],0x10
    rax = (rbp + 0x27A0);  // 0x5636A92  lea rax,[rbp+0x27A0]
    if (*reinterpret_cast<uintptr_t*>((rbp + 0x27B8)) < 0x10) goto L_0x5636AA2;  // 0x5636A99  jb short 0x5636AA2
    rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0));  // 0x5636A9B  mov rax,[rbp+0x27A0]
L_0x5636AA2:
    r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x5636AA2  mov r8,[rbp+0x27B0]
    rdx = 0xCBF29CE484222325ULL;  // 0x5636AA9  mov rdx,0xCBF29CE484222325
    // 0x5636AB3  test r8,r8
    if (r8 == 0) goto L_0x563A623;  // 0x5636AB6  je 0x563A623
    rcx = static_cast<uint32_t>(r8);  // 0x5636ABC  mov ecx,r8d
    rcx = rcx & 0x3;  // 0x5636ABF  and ecx,3
    // 0x5636AC2  cmp r8,4
    if (r8 >= 4) goto L_0x563A5A7;  // 0x5636AC6  jae 0x563A5A7
    r9 = 0;  // 0x5636ACC  xor r9d,r9d
    goto L_0x563A5F9;  // 0x5636ACF  jmp 0x563A5F9
    rcx = 0x129C9A20;  // 0x5636AD4  lea rcx,[0x129C9A20]
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x5636ADB  call 0xE938CB0
    // 0x5636AE0  cmp dword ptr [0x129C9A20],0xFFFFFFFF
    if (*reinterpret_cast<uint32_t*>(0x129C9A20) != 0xFFFFFFFF) goto L_0x55FA1DD;  // 0x5636AE7  jne 0x55FA1DD
    rcx = (rbp + 0x27A0);  // 0x5636AED  lea rcx,[rbp+0x27A0]
    rdx = 0xF5DCAC9;  // 0x5636AF4  lea rdx,[0xF5DCAC9]
    boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x5636AFB  call 0x79580
    // 0x5636B00  nop
    // 0x5636B01  cmp qword ptr [rbp+0x27B8],0x10
    rax = (rbp + 0x27A0);  // 0x5636B09  lea rax,[rbp+0x27A0]
    if (*reinterpret_cast<uintptr_t*>((rbp + 0x27B8)) < 0x10) goto L_0x5636B19;  // 0x5636B10  jb short 0x5636B19
    rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0));  // 0x5636B12  mov rax,[rbp+0x27A0]
L_0x5636B19:
    r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x5636B19  mov r8,[rbp+0x27B0]
    rdx = 0xCBF29CE484222325ULL;  // 0x5636B20  mov rdx,0xCBF29CE484222325
    // 0x5636B2A  test r8,r8
    if (r8 == 0) goto L_0x563A6CB;  // 0x5636B2D  je 0x563A6CB
    rcx = static_cast<uint32_t>(r8);  // 0x5636B33  mov ecx,r8d
    rcx = rcx & 0x3;  // 0x5636B36  and ecx,3
    // 0x5636B39  cmp r8,4
    if (r8 >= 4) goto L_0x563A64F;  // 0x5636B3D  jae 0x563A64F
    r9 = 0;  // 0x5636B43  xor r9d,r9d
    goto L_0x563A6A1;  // 0x5636B46  jmp 0x563A6A1
    rcx = 0x129C9A30;  // 0x5636B4B  lea rcx,[0x129C9A30]
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x5636B52  call 0xE938CB0
    // 0x5636B57  cmp dword ptr [0x129C9A30],0xFFFFFFFF
    if (*reinterpret_cast<uint32_t*>(0x129C9A30) != 0xFFFFFFFF) goto L_0x55FA2C9;  // 0x5636B5E  jne 0x55FA2C9
    rcx = (rbp + 0x27A0);  // 0x5636B64  lea rcx,[rbp+0x27A0]
    rdx = 0xF5ACCAD;  // 0x5636B6B  lea rdx,[0xF5ACCAD]
    boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x5636B72  call 0x79580
    // 0x5636B77  nop
    // 0x5636B78  cmp qword ptr [rbp+0x27B8],0x10
    rax = (rbp + 0x27A0);  // 0x5636B80  lea rax,[rbp+0x27A0]
    if (*reinterpret_cast<uintptr_t*>((rbp + 0x27B8)) < 0x10) goto L_0x5636B90;  // 0x5636B87  jb short 0x5636B90
    rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0));  // 0x5636B89  mov rax,[rbp+0x27A0]
L_0x5636B90:
    r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x5636B90  mov r8,[rbp+0x27B0]
    rdx = 0xCBF29CE484222325ULL;  // 0x5636B97  mov rdx,0xCBF29CE484222325
    // 0x5636BA1  test r8,r8
    if (r8 == 0) goto L_0x563A773;  // 0x5636BA4  je 0x563A773
    rcx = static_cast<uint32_t>(r8);  // 0x5636BAA  mov ecx,r8d
    rcx = rcx & 0x3;  // 0x5636BAD  and ecx,3
    // 0x5636BB0  cmp r8,4
    if (r8 >= 4) goto L_0x563A6F7;  // 0x5636BB4  jae 0x563A6F7
    r9 = 0;  // 0x5636BBA  xor r9d,r9d
    goto L_0x563A749;  // 0x5636BBD  jmp 0x563A749
    rcx = 0x129C9A40;  // 0x5636BC2  lea rcx,[0x129C9A40]
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x5636BC9  call 0xE938CB0
    // 0x5636BCE  cmp dword ptr [0x129C9A40],0xFFFFFFFF
    if (*reinterpret_cast<uint32_t*>(0x129C9A40) != 0xFFFFFFFF) goto L_0x55FA369;  // 0x5636BD5  jne 0x55FA369
    rcx = (rbp + 0x27A0);  // 0x5636BDB  lea rcx,[rbp+0x27A0]
    rdx = 0xF5628D8;  // 0x5636BE2  lea rdx,[0xF5628D8]
    boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x5636BE9  call 0x79580
    // 0x5636BEE  nop
    // 0x5636BEF  cmp qword ptr [rbp+0x27B8],0x10
    rax = (rbp + 0x27A0);  // 0x5636BF7  lea rax,[rbp+0x27A0]
    if (*reinterpret_cast<uintptr_t*>((rbp + 0x27B8)) < 0x10) goto L_0x5636C07;  // 0x5636BFE  jb short 0x5636C07
    rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0));  // 0x5636C00  mov rax,[rbp+0x27A0]
L_0x5636C07:
    r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x5636C07  mov r8,[rbp+0x27B0]
    rdx = 0xCBF29CE484222325ULL;  // 0x5636C0E  mov rdx,0xCBF29CE484222325
    // 0x5636C18  test r8,r8
    if (r8 == 0) goto L_0x563A81B;  // 0x5636C1B  je 0x563A81B
    rcx = static_cast<uint32_t>(r8);  // 0x5636C21  mov ecx,r8d
    rcx = rcx & 0x3;  // 0x5636C24  and ecx,3
    // 0x5636C27  cmp r8,4
    if (r8 >= 4) goto L_0x563A79F;  // 0x5636C2B  jae 0x563A79F
    r9 = 0;  // 0x5636C31  xor r9d,r9d
    goto L_0x563A7F1;  // 0x5636C34  jmp 0x563A7F1
    rcx = 0x129C9A50;  // 0x5636C39  lea rcx,[0x129C9A50]
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x5636C40  call 0xE938CB0
    // 0x5636C45  cmp dword ptr [0x129C9A50],0xFFFFFFFF
    if (*reinterpret_cast<uint32_t*>(0x129C9A50) != 0xFFFFFFFF) goto L_0x55FA4B2;  // 0x5636C4C  jne 0x55FA4B2
    rcx = (rbp + 0x27A0);  // 0x5636C52  lea rcx,[rbp+0x27A0]
    rdx = 0xF5628CE;  // 0x5636C59  lea rdx,[0xF5628CE]
    boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x5636C60  call 0x79580
    // 0x5636C65  nop
    // 0x5636C66  cmp qword ptr [rbp+0x27B8],0x10
    rax = (rbp + 0x27A0);  // 0x5636C6E  lea rax,[rbp+0x27A0]
    if (*reinterpret_cast<uintptr_t*>((rbp + 0x27B8)) < 0x10) goto L_0x5636C7E;  // 0x5636C75  jb short 0x5636C7E
    rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0));  // 0x5636C77  mov rax,[rbp+0x27A0]
L_0x5636C7E:
    r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x5636C7E  mov r8,[rbp+0x27B0]
    rdx = 0xCBF29CE484222325ULL;  // 0x5636C85  mov rdx,0xCBF29CE484222325
    // 0x5636C8F  test r8,r8
    if (r8 == 0) goto L_0x563A8C3;  // 0x5636C92  je 0x563A8C3
    rcx = static_cast<uint32_t>(r8);  // 0x5636C98  mov ecx,r8d
    rcx = rcx & 0x3;  // 0x5636C9B  and ecx,3
    // 0x5636C9E  cmp r8,4
    if (r8 >= 4) goto L_0x563A847;  // 0x5636CA2  jae 0x563A847
    r9 = 0;  // 0x5636CA8  xor r9d,r9d
    goto L_0x563A899;  // 0x5636CAB  jmp 0x563A899
    rcx = 0x129C9A60;  // 0x5636CB0  lea rcx,[0x129C9A60]
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x5636CB7  call 0xE938CB0
    // 0x5636CBC  cmp dword ptr [0x129C9A60],0xFFFFFFFF
    if (*reinterpret_cast<uint32_t*>(0x129C9A60) != 0xFFFFFFFF) goto L_0x55FA53A;  // 0x5636CC3  jne 0x55FA53A
    rcx = (rbp + 0x27A0);  // 0x5636CC9  lea rcx,[rbp+0x27A0]
    rdx = 0xF5AE68C;  // 0x5636CD0  lea rdx,[0xF5AE68C]
    boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x5636CD7  call 0x79580
    // 0x5636CDC  nop
    // 0x5636CDD  cmp qword ptr [rbp+0x27B8],0x10
    rax = (rbp + 0x27A0);  // 0x5636CE5  lea rax,[rbp+0x27A0]
    if (*reinterpret_cast<uintptr_t*>((rbp + 0x27B8)) < 0x10) goto L_0x5636CF5;  // 0x5636CEC  jb short 0x5636CF5
    rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0));  // 0x5636CEE  mov rax,[rbp+0x27A0]
L_0x5636CF5:
    r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x5636CF5  mov r8,[rbp+0x27B0]
    rdx = 0xCBF29CE484222325ULL;  // 0x5636CFC  mov rdx,0xCBF29CE484222325
    // 0x5636D06  test r8,r8
    if (r8 == 0) goto L_0x563A96B;  // 0x5636D09  je 0x563A96B
    rcx = static_cast<uint32_t>(r8);  // 0x5636D0F  mov ecx,r8d
    rcx = rcx & 0x3;  // 0x5636D12  and ecx,3
    // 0x5636D15  cmp r8,4
    if (r8 >= 4) goto L_0x563A8EF;  // 0x5636D19  jae 0x563A8EF
    r9 = 0;  // 0x5636D1F  xor r9d,r9d
    goto L_0x563A941;  // 0x5636D22  jmp 0x563A941
    rcx = 0x129C9A70;  // 0x5636D27  lea rcx,[0x129C9A70]
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x5636D2E  call 0xE938CB0
    // 0x5636D33  cmp dword ptr [0x129C9A70],0xFFFFFFFF
    if (*reinterpret_cast<uint32_t*>(0x129C9A70) != 0xFFFFFFFF) goto L_0x55FA774;  // 0x5636D3A  jne 0x55FA774
    rcx = (rbp + 0x27A0);  // 0x5636D40  lea rcx,[rbp+0x27A0]
    rdx = 0xF54B89E;  // 0x5636D47  lea rdx,[0xF54B89E]
    boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x5636D4E  call 0x79580
    // 0x5636D53  nop
    // 0x5636D54  cmp qword ptr [rbp+0x27B8],0x10
    rax = (rbp + 0x27A0);  // 0x5636D5C  lea rax,[rbp+0x27A0]
    if (*reinterpret_cast<uintptr_t*>((rbp + 0x27B8)) < 0x10) goto L_0x5636D6C;  // 0x5636D63  jb short 0x5636D6C
    rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0));  // 0x5636D65  mov rax,[rbp+0x27A0]
L_0x5636D6C:
    r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x5636D6C  mov r8,[rbp+0x27B0]
    rdx = 0xCBF29CE484222325ULL;  // 0x5636D73  mov rdx,0xCBF29CE484222325
    // 0x5636D7D  test r8,r8
    if (r8 == 0) goto L_0x563AA13;  // 0x5636D80  je 0x563AA13
    rcx = static_cast<uint32_t>(r8);  // 0x5636D86  mov ecx,r8d
    rcx = rcx & 0x3;  // 0x5636D89  and ecx,3
    // 0x5636D8C  cmp r8,4
    if (r8 >= 4) goto L_0x563A997;  // 0x5636D90  jae 0x563A997
    r9 = 0;  // 0x5636D96  xor r9d,r9d
    goto L_0x563A9E9;  // 0x5636D99  jmp 0x563A9E9
    rcx = 0x129C9A80;  // 0x5636D9E  lea rcx,[0x129C9A80]
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x5636DA5  call 0xE938CB0
    // 0x5636DAA  cmp dword ptr [0x129C9A80],0xFFFFFFFF
    if (*reinterpret_cast<uint32_t*>(0x129C9A80) != 0xFFFFFFFF) goto L_0x55FA80E;  // 0x5636DB1  jne 0x55FA80E
    rcx = (rbp + 0x27A0);  // 0x5636DB7  lea rcx,[rbp+0x27A0]
    rdx = 0xF5FA786;  // 0x5636DBE  lea rdx,[0xF5FA786]
    boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x5636DC5  call 0x79580
    // 0x5636DCA  nop
    // 0x5636DCB  cmp qword ptr [rbp+0x27B8],0x10
    rax = (rbp + 0x27A0);  // 0x5636DD3  lea rax,[rbp+0x27A0]
    if (*reinterpret_cast<uintptr_t*>((rbp + 0x27B8)) < 0x10) goto L_0x5636DE3;  // 0x5636DDA  jb short 0x5636DE3
    rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0));  // 0x5636DDC  mov rax,[rbp+0x27A0]
L_0x5636DE3:
    r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x5636DE3  mov r8,[rbp+0x27B0]
    rdx = 0xCBF29CE484222325ULL;  // 0x5636DEA  mov rdx,0xCBF29CE484222325
    // 0x5636DF4  test r8,r8
    if (r8 == 0) goto L_0x563AABB;  // 0x5636DF7  je 0x563AABB
    rcx = static_cast<uint32_t>(r8);  // 0x5636DFD  mov ecx,r8d
    rcx = rcx & 0x3;  // 0x5636E00  and ecx,3
    // 0x5636E03  cmp r8,4
    if (r8 >= 4) goto L_0x563AA3F;  // 0x5636E07  jae 0x563AA3F
    r9 = 0;  // 0x5636E0D  xor r9d,r9d
    goto L_0x563AA91;  // 0x5636E10  jmp 0x563AA91
    rcx = 0x129C9A90;  // 0x5636E15  lea rcx,[0x129C9A90]
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x5636E1C  call 0xE938CB0
    // 0x5636E21  cmp dword ptr [0x129C9A90],0xFFFFFFFF
    if (*reinterpret_cast<uint32_t*>(0x129C9A90) != 0xFFFFFFFF) goto L_0x55FA8F3;  // 0x5636E28  jne 0x55FA8F3
    rcx = (rbp + 0x27A0);  // 0x5636E2E  lea rcx,[rbp+0x27A0]
    rdx = 0xF516146;  // 0x5636E35  lea rdx,[0xF516146]
    boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x5636E3C  call 0x79580
    // 0x5636E41  nop
    // 0x5636E42  cmp qword ptr [rbp+0x27B8],0x10
    rax = (rbp + 0x27A0);  // 0x5636E4A  lea rax,[rbp+0x27A0]
    if (*reinterpret_cast<uintptr_t*>((rbp + 0x27B8)) < 0x10) goto L_0x5636E5A;  // 0x5636E51  jb short 0x5636E5A
    rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0));  // 0x5636E53  mov rax,[rbp+0x27A0]
L_0x5636E5A:
    r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x5636E5A  mov r8,[rbp+0x27B0]
    rdx = 0xCBF29CE484222325ULL;  // 0x5636E61  mov rdx,0xCBF29CE484222325
    // 0x5636E6B  test r8,r8
    if (r8 == 0) goto L_0x563AB63;  // 0x5636E6E  je 0x563AB63
    rcx = static_cast<uint32_t>(r8);  // 0x5636E74  mov ecx,r8d
    rcx = rcx & 0x3;  // 0x5636E77  and ecx,3
    // 0x5636E7A  cmp r8,4
    if (r8 >= 4) goto L_0x563AAE7;  // 0x5636E7E  jae 0x563AAE7
    r9 = 0;  // 0x5636E84  xor r9d,r9d
    goto L_0x563AB39;  // 0x5636E87  jmp 0x563AB39
    rcx = 0x129C9AA0;  // 0x5636E8C  lea rcx,[0x129C9AA0]
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x5636E93  call 0xE938CB0
    // 0x5636E98  cmp dword ptr [0x129C9AA0],0xFFFFFFFF
    if (*reinterpret_cast<uint32_t*>(0x129C9AA0) != 0xFFFFFFFF) goto L_0x55FA989;  // 0x5636E9F  jne 0x55FA989
    rcx = (rbp + 0x27A0);  // 0x5636EA5  lea rcx,[rbp+0x27A0]
    rdx = 0xF516128;  // 0x5636EAC  lea rdx,[0xF516128]
    boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x5636EB3  call 0x79580
    // 0x5636EB8  nop
    // 0x5636EB9  cmp qword ptr [rbp+0x27B8],0x10
    rax = (rbp + 0x27A0);  // 0x5636EC1  lea rax,[rbp+0x27A0]
    if (*reinterpret_cast<uintptr_t*>((rbp + 0x27B8)) < 0x10) goto L_0x5636ED1;  // 0x5636EC8  jb short 0x5636ED1
    rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0));  // 0x5636ECA  mov rax,[rbp+0x27A0]
L_0x5636ED1:
    r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x5636ED1  mov r8,[rbp+0x27B0]
    rdx = 0xCBF29CE484222325ULL;  // 0x5636ED8  mov rdx,0xCBF29CE484222325
    // 0x5636EE2  test r8,r8
    if (r8 == 0) goto L_0x563AC0A;  // 0x5636EE5  je 0x563AC0A
    rcx = static_cast<uint32_t>(r8);  // 0x5636EEB  mov ecx,r8d
    rcx = rcx & 0x3;  // 0x5636EEE  and ecx,3
    // 0x5636EF1  cmp r8,4
    if (r8 >= 4) goto L_0x563AB8E;  // 0x5636EF5  jae 0x563AB8E
    r9 = 0;  // 0x5636EFB  xor r9d,r9d
    goto L_0x563ABE0;  // 0x5636EFE  jmp 0x563ABE0
    rcx = 0x129C9AB0;  // 0x5636F03  lea rcx,[0x129C9AB0]
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x5636F0A  call 0xE938CB0
    // 0x5636F0F  cmp dword ptr [0x129C9AB0],0xFFFFFFFF
    if (*reinterpret_cast<uint32_t*>(0x129C9AB0) != 0xFFFFFFFF) goto L_0x55FAA25;  // 0x5636F16  jne 0x55FAA25
    rcx = (rbp + 0x27A0);  // 0x5636F1C  lea rcx,[rbp+0x27A0]
    rdx = 0xF51616A;  // 0x5636F23  lea rdx,[0xF51616A]
    boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x5636F2A  call 0x79580
    // 0x5636F2F  nop
    // 0x5636F30  cmp qword ptr [rbp+0x27B8],0x10
    rax = (rbp + 0x27A0);  // 0x5636F38  lea rax,[rbp+0x27A0]
    if (*reinterpret_cast<uintptr_t*>((rbp + 0x27B8)) < 0x10) goto L_0x5636F48;  // 0x5636F3F  jb short 0x5636F48
    rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0));  // 0x5636F41  mov rax,[rbp+0x27A0]
L_0x5636F48:
    r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x5636F48  mov r8,[rbp+0x27B0]
    rdx = 0xCBF29CE484222325ULL;  // 0x5636F4F  mov rdx,0xCBF29CE484222325
    // 0x5636F59  test r8,r8
    if (r8 == 0) goto L_0x563ACAA;  // 0x5636F5C  je 0x563ACAA
    rcx = static_cast<uint32_t>(r8);  // 0x5636F62  mov ecx,r8d
    rcx = rcx & 0x3;  // 0x5636F65  and ecx,3
    // 0x5636F68  cmp r8,4
    if (r8 >= 4) goto L_0x563AC2E;  // 0x5636F6C  jae 0x563AC2E
    r9 = 0;  // 0x5636F72  xor r9d,r9d
    goto L_0x563AC80;  // 0x5636F75  jmp 0x563AC80
    rcx = 0x129C9AC0;  // 0x5636F7A  lea rcx,[0x129C9AC0]
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x5636F81  call 0xE938CB0
    // 0x5636F86  cmp dword ptr [0x129C9AC0],0xFFFFFFFF
    if (*reinterpret_cast<uint32_t*>(0x129C9AC0) != 0xFFFFFFFF) goto L_0x55FAAAD;  // 0x5636F8D  jne 0x55FAAAD
    rcx = (rbp + 0x27A0);  // 0x5636F93  lea rcx,[rbp+0x27A0]
    rdx = 0xF54F409;  // 0x5636F9A  lea rdx,[0xF54F409]
    boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x5636FA1  call 0x79580
    // 0x5636FA6  nop
    // 0x5636FA7  cmp qword ptr [rbp+0x27B8],0x10
    rax = (rbp + 0x27A0);  // 0x5636FAF  lea rax,[rbp+0x27A0]
    if (*reinterpret_cast<uintptr_t*>((rbp + 0x27B8)) < 0x10) goto L_0x5636FBF;  // 0x5636FB6  jb short 0x5636FBF
    rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0));  // 0x5636FB8  mov rax,[rbp+0x27A0]
L_0x5636FBF:
    r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x5636FBF  mov r8,[rbp+0x27B0]
    rdx = 0xCBF29CE484222325ULL;  // 0x5636FC6  mov rdx,0xCBF29CE484222325
    // 0x5636FD0  test r8,r8
    if (r8 == 0) goto L_0x563AD4A;  // 0x5636FD3  je 0x563AD4A
    rcx = static_cast<uint32_t>(r8);  // 0x5636FD9  mov ecx,r8d
    rcx = rcx & 0x3;  // 0x5636FDC  and ecx,3
    // 0x5636FDF  cmp r8,4
    if (r8 >= 4) goto L_0x563ACCE;  // 0x5636FE3  jae 0x563ACCE
    r9 = 0;  // 0x5636FE9  xor r9d,r9d
    goto L_0x563AD20;  // 0x5636FEC  jmp 0x563AD20
    rcx = 0x129C9AD0;  // 0x5636FF1  lea rcx,[0x129C9AD0]
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x5636FF8  call 0xE938CB0
    // 0x5636FFD  cmp dword ptr [0x129C9AD0],0xFFFFFFFF
    if (*reinterpret_cast<uint32_t*>(0x129C9AD0) != 0xFFFFFFFF) goto L_0x55FAB29;  // 0x5637004  jne 0x55FAB29
    rcx = (rbp + 0x27A0);  // 0x563700A  lea rcx,[rbp+0x27A0]
    rdx = 0xF53B2F9;  // 0x5637011  lea rdx,[0xF53B2F9]
    boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x5637018  call 0x79580
    // 0x563701D  nop
    // 0x563701E  cmp qword ptr [rbp+0x27B8],0x10
    rax = (rbp + 0x27A0);  // 0x5637026  lea rax,[rbp+0x27A0]
    if (*reinterpret_cast<uintptr_t*>((rbp + 0x27B8)) < 0x10) goto L_0x5637036;  // 0x563702D  jb short 0x5637036
    rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0));  // 0x563702F  mov rax,[rbp+0x27A0]
L_0x5637036:
    r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x5637036  mov r8,[rbp+0x27B0]
    rdx = 0xCBF29CE484222325ULL;  // 0x563703D  mov rdx,0xCBF29CE484222325
    // 0x5637047  test r8,r8
    if (r8 == 0) goto L_0x563ADEA;  // 0x563704A  je 0x563ADEA
    rcx = static_cast<uint32_t>(r8);  // 0x5637050  mov ecx,r8d
    rcx = rcx & 0x3;  // 0x5637053  and ecx,3
    // 0x5637056  cmp r8,4
    if (r8 >= 4) goto L_0x563AD6E;  // 0x563705A  jae 0x563AD6E
    r9 = 0;  // 0x5637060  xor r9d,r9d
    goto L_0x563ADC0;  // 0x5637063  jmp 0x563ADC0
    rcx = 0x129C9AE0;  // 0x5637068  lea rcx,[0x129C9AE0]
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x563706F  call 0xE938CB0
    // 0x5637074  cmp dword ptr [0x129C9AE0],0xFFFFFFFF
    if (*reinterpret_cast<uint32_t*>(0x129C9AE0) != 0xFFFFFFFF) goto L_0x55FABD5;  // 0x563707B  jne 0x55FABD5
    rcx = (rbp + 0x27A0);  // 0x5637081  lea rcx,[rbp+0x27A0]
    rdx = 0xF5BBF34;  // 0x5637088  lea rdx,[0xF5BBF34]
    boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x563708F  call 0x79580
    // 0x5637094  nop
    // 0x5637095  cmp qword ptr [rbp+0x27B8],0x10
    rax = (rbp + 0x27A0);  // 0x563709D  lea rax,[rbp+0x27A0]
    if (*reinterpret_cast<uintptr_t*>((rbp + 0x27B8)) < 0x10) goto L_0x56370AD;  // 0x56370A4  jb short 0x56370AD
    rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0));  // 0x56370A6  mov rax,[rbp+0x27A0]
L_0x56370AD:
    r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x56370AD  mov r8,[rbp+0x27B0]
    rdx = 0xCBF29CE484222325ULL;  // 0x56370B4  mov rdx,0xCBF29CE484222325
    // 0x56370BE  test r8,r8
    if (r8 == 0) goto L_0x563AE8A;  // 0x56370C1  je 0x563AE8A
    rcx = static_cast<uint32_t>(r8);  // 0x56370C7  mov ecx,r8d
    rcx = rcx & 0x3;  // 0x56370CA  and ecx,3
    // 0x56370CD  cmp r8,4
    if (r8 >= 4) goto L_0x563AE0E;  // 0x56370D1  jae 0x563AE0E
    r9 = 0;  // 0x56370D7  xor r9d,r9d
    goto L_0x563AE60;  // 0x56370DA  jmp 0x563AE60
    rcx = 0x129C9AF0;  // 0x56370DF  lea rcx,[0x129C9AF0]
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x56370E6  call 0xE938CB0
    // 0x56370EB  cmp dword ptr [0x129C9AF0],0xFFFFFFFF
    if (*reinterpret_cast<uint32_t*>(0x129C9AF0) != 0xFFFFFFFF) goto L_0x55FAC74;  // 0x56370F2  jne 0x55FAC74
    rcx = (rbp + 0x27A0);  // 0x56370F8  lea rcx,[rbp+0x27A0]
    rdx = 0xF5ACD44;  // 0x56370FF  lea rdx,[0xF5ACD44]
    boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x5637106  call 0x79580
    // 0x563710B  nop
    // 0x563710C  cmp qword ptr [rbp+0x27B8],0x10
    rax = (rbp + 0x27A0);  // 0x5637114  lea rax,[rbp+0x27A0]
    if (*reinterpret_cast<uintptr_t*>((rbp + 0x27B8)) < 0x10) goto L_0x5637124;  // 0x563711B  jb short 0x5637124
    rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0));  // 0x563711D  mov rax,[rbp+0x27A0]
L_0x5637124:
    r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x5637124  mov r8,[rbp+0x27B0]
    rdx = 0xCBF29CE484222325ULL;  // 0x563712B  mov rdx,0xCBF29CE484222325
    // 0x5637135  test r8,r8
    if (r8 == 0) goto L_0x563AF2A;  // 0x5637138  je 0x563AF2A
    rcx = static_cast<uint32_t>(r8);  // 0x563713E  mov ecx,r8d
    rcx = rcx & 0x3;  // 0x5637141  and ecx,3
    // 0x5637144  cmp r8,4
    if (r8 >= 4) goto L_0x563AEAE;  // 0x5637148  jae 0x563AEAE
    r9 = 0;  // 0x563714E  xor r9d,r9d
    goto L_0x563AF00;  // 0x5637151  jmp 0x563AF00
    rcx = 0x129C9B00;  // 0x5637156  lea rcx,[0x129C9B00]
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x563715D  call 0xE938CB0
    // 0x5637162  cmp dword ptr [0x129C9B00],0xFFFFFFFF
    if (*reinterpret_cast<uint32_t*>(0x129C9B00) != 0xFFFFFFFF) goto L_0x55FAC99;  // 0x5637169  jne 0x55FAC99
    rcx = (rbp + 0x27A0);  // 0x563716F  lea rcx,[rbp+0x27A0]
    rdx = 0xF5ACD32;  // 0x5637176  lea rdx,[0xF5ACD32]
    boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x563717D  call 0x79580
    // 0x5637182  nop
    // 0x5637183  cmp qword ptr [rbp+0x27B8],0x10
    rax = (rbp + 0x27A0);  // 0x563718B  lea rax,[rbp+0x27A0]
    if (*reinterpret_cast<uintptr_t*>((rbp + 0x27B8)) < 0x10) goto L_0x563719B;  // 0x5637192  jb short 0x563719B
    rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0));  // 0x5637194  mov rax,[rbp+0x27A0]
L_0x563719B:
    r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x563719B  mov r8,[rbp+0x27B0]
    rdx = 0xCBF29CE484222325ULL;  // 0x56371A2  mov rdx,0xCBF29CE484222325
    // 0x56371AC  test r8,r8
    if (r8 == 0) goto L_0x563AFCA;  // 0x56371AF  je 0x563AFCA
    rcx = static_cast<uint32_t>(r8);  // 0x56371B5  mov ecx,r8d
    rcx = rcx & 0x3;  // 0x56371B8  and ecx,3
    // 0x56371BB  cmp r8,4
    if (r8 >= 4) goto L_0x563AF4E;  // 0x56371BF  jae 0x563AF4E
    r9 = 0;  // 0x56371C5  xor r9d,r9d
    goto L_0x563AFA0;  // 0x56371C8  jmp 0x563AFA0
    rcx = 0x129C9B10;  // 0x56371CD  lea rcx,[0x129C9B10]
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x56371D4  call 0xE938CB0
    // 0x56371D9  cmp dword ptr [0x129C9B10],0xFFFFFFFF
    if (*reinterpret_cast<uint32_t*>(0x129C9B10) != 0xFFFFFFFF) goto L_0x55FACBE;  // 0x56371E0  jne 0x55FACBE
    rcx = (rbp + 0x27A0);  // 0x56371E6  lea rcx,[rbp+0x27A0]
    rdx = 0xF5850F7;  // 0x56371ED  lea rdx,[0xF5850F7]
    boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x56371F4  call 0x79580
    // 0x56371F9  nop
    // 0x56371FA  cmp qword ptr [rbp+0x27B8],0x10
    rax = (rbp + 0x27A0);  // 0x5637202  lea rax,[rbp+0x27A0]
    if (*reinterpret_cast<uintptr_t*>((rbp + 0x27B8)) < 0x10) goto L_0x5637212;  // 0x5637209  jb short 0x5637212
    rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0));  // 0x563720B  mov rax,[rbp+0x27A0]
L_0x5637212:
    r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x5637212  mov r8,[rbp+0x27B0]
    rdx = 0xCBF29CE484222325ULL;  // 0x5637219  mov rdx,0xCBF29CE484222325
    // 0x5637223  test r8,r8
    if (r8 == 0) goto L_0x563B06A;  // 0x5637226  je 0x563B06A
    rcx = static_cast<uint32_t>(r8);  // 0x563722C  mov ecx,r8d
    rcx = rcx & 0x3;  // 0x563722F  and ecx,3
    // 0x5637232  cmp r8,4
    if (r8 >= 4) goto L_0x563AFEE;  // 0x5637236  jae 0x563AFEE
    r9 = 0;  // 0x563723C  xor r9d,r9d
    goto L_0x563B040;  // 0x563723F  jmp 0x563B040
    rcx = 0x129C9B20;  // 0x5637244  lea rcx,[0x129C9B20]
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x563724B  call 0xE938CB0
    // 0x5637250  cmp dword ptr [0x129C9B20],0xFFFFFFFF
    if (*reinterpret_cast<uint32_t*>(0x129C9B20) != 0xFFFFFFFF) goto L_0x55FAF81;  // 0x5637257  jne 0x55FAF81
    rcx = (rbp + 0x27A0);  // 0x563725D  lea rcx,[rbp+0x27A0]
    rdx = 0xF7DDE72;  // 0x5637264  lea rdx,[0xF7DDE72]
    boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x563726B  call 0x79580
    // 0x5637270  nop
    // 0x5637271  cmp qword ptr [rbp+0x27B8],0x10
    rax = (rbp + 0x27A0);  // 0x5637279  lea rax,[rbp+0x27A0]
    if (*reinterpret_cast<uintptr_t*>((rbp + 0x27B8)) < 0x10) goto L_0x5637289;  // 0x5637280  jb short 0x5637289
    rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0));  // 0x5637282  mov rax,[rbp+0x27A0]
L_0x5637289:
    r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x5637289  mov r8,[rbp+0x27B0]
    rdx = 0xCBF29CE484222325ULL;  // 0x5637290  mov rdx,0xCBF29CE484222325
    // 0x563729A  test r8,r8
    if (r8 == 0) goto L_0x563B10A;  // 0x563729D  je 0x563B10A
    rcx = static_cast<uint32_t>(r8);  // 0x56372A3  mov ecx,r8d
    rcx = rcx & 0x3;  // 0x56372A6  and ecx,3
    // 0x56372A9  cmp r8,4
    if (r8 >= 4) goto L_0x563B08E;  // 0x56372AD  jae 0x563B08E
    r9 = 0;  // 0x56372B3  xor r9d,r9d
    goto L_0x563B0E0;  // 0x56372B6  jmp 0x563B0E0
    rcx = 0x129C9B30;  // 0x56372BB  lea rcx,[0x129C9B30]
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x56372C2  call 0xE938CB0
    // 0x56372C7  cmp dword ptr [0x129C9B30],0xFFFFFFFF
    if (*reinterpret_cast<uint32_t*>(0x129C9B30) != 0xFFFFFFFF) goto L_0x55FB060;  // 0x56372CE  jne 0x55FB060
    rcx = (rbp + 0x27A0);  // 0x56372D4  lea rcx,[rbp+0x27A0]
    rdx = 0xF55B3EC;  // 0x56372DB  lea rdx,[0xF55B3EC]
    boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x56372E2  call 0x79580
    // 0x56372E7  nop
    // 0x56372E8  cmp qword ptr [rbp+0x27B8],0x10
    rax = (rbp + 0x27A0);  // 0x56372F0  lea rax,[rbp+0x27A0]
    if (*reinterpret_cast<uintptr_t*>((rbp + 0x27B8)) < 0x10) goto L_0x5637300;  // 0x56372F7  jb short 0x5637300
    rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0));  // 0x56372F9  mov rax,[rbp+0x27A0]
L_0x5637300:
    r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x5637300  mov r8,[rbp+0x27B0]
    rdx = 0xCBF29CE484222325ULL;  // 0x5637307  mov rdx,0xCBF29CE484222325
    // 0x5637311  test r8,r8
    if (r8 == 0) goto L_0x563B1AA;  // 0x5637314  je 0x563B1AA
    rcx = static_cast<uint32_t>(r8);  // 0x563731A  mov ecx,r8d
    rcx = rcx & 0x3;  // 0x563731D  and ecx,3
    // 0x5637320  cmp r8,4
    if (r8 >= 4) goto L_0x563B12E;  // 0x5637324  jae 0x563B12E
    r9 = 0;  // 0x563732A  xor r9d,r9d
    goto L_0x563B180;  // 0x563732D  jmp 0x563B180
    rcx = 0x129C9B40;  // 0x5637332  lea rcx,[0x129C9B40]
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x5637339  call 0xE938CB0
    // 0x563733E  cmp dword ptr [0x129C9B40],0xFFFFFFFF
    if (*reinterpret_cast<uint32_t*>(0x129C9B40) != 0xFFFFFFFF) goto L_0x55FB125;  // 0x5637345  jne 0x55FB125
    rcx = (rbp + 0x27A0);  // 0x563734B  lea rcx,[rbp+0x27A0]
    rdx = 0xF556118;  // 0x5637352  lea rdx,[0xF556118]
    boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x5637359  call 0x79580
    // 0x563735E  nop
    // 0x563735F  cmp qword ptr [rbp+0x27B8],0x10
    rax = (rbp + 0x27A0);  // 0x5637367  lea rax,[rbp+0x27A0]
    if (*reinterpret_cast<uintptr_t*>((rbp + 0x27B8)) < 0x10) goto L_0x5637377;  // 0x563736E  jb short 0x5637377
    rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0));  // 0x5637370  mov rax,[rbp+0x27A0]
L_0x5637377:
    r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x5637377  mov r8,[rbp+0x27B0]
    rdx = 0xCBF29CE484222325ULL;  // 0x563737E  mov rdx,0xCBF29CE484222325
    // 0x5637388  test r8,r8
    if (r8 == 0) goto L_0x563B24A;  // 0x563738B  je 0x563B24A
    rcx = static_cast<uint32_t>(r8);  // 0x5637391  mov ecx,r8d
    rcx = rcx & 0x3;  // 0x5637394  and ecx,3
    // 0x5637397  cmp r8,4
    if (r8 >= 4) goto L_0x563B1CE;  // 0x563739B  jae 0x563B1CE
    r9 = 0;  // 0x56373A1  xor r9d,r9d
    goto L_0x563B220;  // 0x56373A4  jmp 0x563B220
    rcx = 0x129C9BA0;  // 0x56373A9  lea rcx,[0x129C9BA0]
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x56373B0  call 0xE938CB0
    // 0x56373B5  cmp dword ptr [0x129C9BA0],0xFFFFFFFF
    if (*reinterpret_cast<uint32_t*>(0x129C9BA0) != 0xFFFFFFFF) goto L_0x55FB7B0;  // 0x56373BC  jne 0x55FB7B0
    rcx = (rbp + 0x27A0);  // 0x56373C2  lea rcx,[rbp+0x27A0]
    rdx = 0xF550CF7;  // 0x56373C9  lea rdx,[0xF550CF7]
    boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x56373D0  call 0x79580
    // 0x56373D5  nop
    // 0x56373D6  cmp qword ptr [rbp+0x27B8],0x10
    rax = (rbp + 0x27A0);  // 0x56373DE  lea rax,[rbp+0x27A0]
    if (*reinterpret_cast<uintptr_t*>((rbp + 0x27B8)) < 0x10) goto L_0x56373EE;  // 0x56373E5  jb short 0x56373EE
    rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0));  // 0x56373E7  mov rax,[rbp+0x27A0]
L_0x56373EE:
    r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x56373EE  mov r8,[rbp+0x27B0]
    rdx = 0xCBF29CE484222325ULL;  // 0x56373F5  mov rdx,0xCBF29CE484222325
    // 0x56373FF  test r8,r8
    if (r8 == 0) goto L_0x563B2EA;  // 0x5637402  je 0x563B2EA
    rcx = static_cast<uint32_t>(r8);  // 0x5637408  mov ecx,r8d
    rcx = rcx & 0x3;  // 0x563740B  and ecx,3
    // 0x563740E  cmp r8,4
    if (r8 >= 4) goto L_0x563B26E;  // 0x5637412  jae 0x563B26E
    r9 = 0;  // 0x5637418  xor r9d,r9d
    goto L_0x563B2C0;  // 0x563741B  jmp 0x563B2C0
    rcx = 0x129C9BB0;  // 0x5637420  lea rcx,[0x129C9BB0]
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x5637427  call 0xE938CB0
    // 0x563742C  cmp dword ptr [0x129C9BB0],0xFFFFFFFF
    if (*reinterpret_cast<uint32_t*>(0x129C9BB0) != 0xFFFFFFFF) goto L_0x55FB82C;  // 0x5637433  jne 0x55FB82C
    rcx = (rbp + 0x27A0);  // 0x5637439  lea rcx,[rbp+0x27A0]
    rdx = 0xF7C865B;  // 0x5637440  lea rdx,[0xF7C865B]
    boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x5637447  call 0x79580
    // 0x563744C  nop
    // 0x563744D  cmp qword ptr [rbp+0x27B8],0x10
    rax = (rbp + 0x27A0);  // 0x5637455  lea rax,[rbp+0x27A0]
    if (*reinterpret_cast<uintptr_t*>((rbp + 0x27B8)) < 0x10) goto L_0x5637465;  // 0x563745C  jb short 0x5637465
    rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0));  // 0x563745E  mov rax,[rbp+0x27A0]
L_0x5637465:
    r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x5637465  mov r8,[rbp+0x27B0]
    rdx = 0xCBF29CE484222325ULL;  // 0x563746C  mov rdx,0xCBF29CE484222325
    // 0x5637476  test r8,r8
    if (r8 == 0) goto L_0x563B38A;  // 0x5637479  je 0x563B38A
    rcx = static_cast<uint32_t>(r8);  // 0x563747F  mov ecx,r8d
    rcx = rcx & 0x3;  // 0x5637482  and ecx,3
    // 0x5637485  cmp r8,4
    if (r8 >= 4) goto L_0x563B30E;  // 0x5637489  jae 0x563B30E
    r9 = 0;  // 0x563748F  xor r9d,r9d
    goto L_0x563B360;  // 0x5637492  jmp 0x563B360
    rcx = 0x129C9BC0;  // 0x5637497  lea rcx,[0x129C9BC0]
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x563749E  call 0xE938CB0
    // 0x56374A3  cmp dword ptr [0x129C9BC0],0xFFFFFFFF
    if (*reinterpret_cast<uint32_t*>(0x129C9BC0) != 0xFFFFFFFF) goto L_0x55FB975;  // 0x56374AA  jne 0x55FB975
    rcx = (rbp + 0x27A0);  // 0x56374B0  lea rcx,[rbp+0x27A0]
    rdx = 0xF5458BD;  // 0x56374B7  lea rdx,[0xF5458BD]
    boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x56374BE  call 0x79580
    // 0x56374C3  nop
    // 0x56374C4  cmp qword ptr [rbp+0x27B8],0x10
    rax = (rbp + 0x27A0);  // 0x56374CC  lea rax,[rbp+0x27A0]
    if (*reinterpret_cast<uintptr_t*>((rbp + 0x27B8)) < 0x10) goto L_0x56374DC;  // 0x56374D3  jb short 0x56374DC
    rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0));  // 0x56374D5  mov rax,[rbp+0x27A0]
L_0x56374DC:
    r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x56374DC  mov r8,[rbp+0x27B0]
    rdx = 0xCBF29CE484222325ULL;  // 0x56374E3  mov rdx,0xCBF29CE484222325
    // 0x56374ED  test r8,r8
    if (r8 == 0) goto L_0x563B42A;  // 0x56374F0  je 0x563B42A
    rcx = static_cast<uint32_t>(r8);  // 0x56374F6  mov ecx,r8d
    rcx = rcx & 0x3;  // 0x56374F9  and ecx,3
    // 0x56374FC  cmp r8,4
    if (r8 >= 4) goto L_0x563B3AE;  // 0x5637500  jae 0x563B3AE
    r9 = 0;  // 0x5637506  xor r9d,r9d
    goto L_0x563B400;  // 0x5637509  jmp 0x563B400
    rcx = 0x129C9C30;  // 0x563750E  lea rcx,[0x129C9C30]
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x5637515  call 0xE938CB0
    // 0x563751A  cmp dword ptr [0x129C9C30],0xFFFFFFFF
    if (*reinterpret_cast<uint32_t*>(0x129C9C30) != 0xFFFFFFFF) goto L_0x55FF46E;  // 0x5637521  jne 0x55FF46E
    rcx = (rbp + 0x27A0);  // 0x5637527  lea rcx,[rbp+0x27A0]
    rdx = 0xF5E7C4B;  // 0x563752E  lea rdx,[0xF5E7C4B]
    boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x5637535  call 0x79580
    // 0x563753A  nop
    // 0x563753B  cmp qword ptr [rbp+0x27B8],0x10
    rax = (rbp + 0x27A0);  // 0x5637543  lea rax,[rbp+0x27A0]
    if (*reinterpret_cast<uintptr_t*>((rbp + 0x27B8)) < 0x10) goto L_0x5637553;  // 0x563754A  jb short 0x5637553
    rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0));  // 0x563754C  mov rax,[rbp+0x27A0]
L_0x5637553:
    r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x5637553  mov r8,[rbp+0x27B0]
    rdx = 0xCBF29CE484222325ULL;  // 0x563755A  mov rdx,0xCBF29CE484222325
    // 0x5637564  test r8,r8
    if (r8 == 0) goto L_0x563B4CA;  // 0x5637567  je 0x563B4CA
    rcx = static_cast<uint32_t>(r8);  // 0x563756D  mov ecx,r8d
    rcx = rcx & 0x3;  // 0x5637570  and ecx,3
    // 0x5637573  cmp r8,4
    if (r8 >= 4) goto L_0x563B44E;  // 0x5637577  jae 0x563B44E
    r9 = 0;  // 0x563757D  xor r9d,r9d
    goto L_0x563B4A0;  // 0x5637580  jmp 0x563B4A0
    rcx = 0x129C13C0;  // 0x5637585  lea rcx,[0x129C13C0]
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x563758C  call 0xE938CB0
    // 0x5637591  cmp dword ptr [0x129C13C0],0xFFFFFFFF
    if (*reinterpret_cast<uint32_t*>(0x129C13C0) != 0xFFFFFFFF) goto L_0x55F6B88;  // 0x5637598  jne 0x55F6B88
    rcx = 0x4E05030;  // 0x563759E  lea rcx,[0x4E05030]
    boundary::sub_e935740(reinterpret_cast<void*>(rcx));  // 0x56375A5  call 0xE935740
    rcx = 0x129C13C0;  // 0x56375AA  lea rcx,[0x129C13C0]
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));  // 0x56375B1  call 0xE938D70
    goto L_0x55F6B88;  // 0x56375B6  jmp 0x55F6B88
    rcx = 0x129C9B50;  // 0x56375BB  lea rcx,[0x129C9B50]
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x56375C2  call 0xE938CB0
    // 0x56375C7  cmp dword ptr [0x129C9B50],0xFFFFFFFF
    if (*reinterpret_cast<uint32_t*>(0x129C9B50) != 0xFFFFFFFF) goto L_0x55FB1E9;  // 0x56375CE  jne 0x55FB1E9
    rcx = (rbp + 0x2C00);  // 0x56375D4  lea rcx,[rbp+0x2C00]
    rdx = 0xF5CBCDC;  // 0x56375DB  lea rdx,[0xF5CBCDC]
    boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x56375E2  call 0x79580
    // 0x56375E7  nop
    // 0x56375E8  cmp qword ptr [rbp+0x2C18],0x10
    rax = (rbp + 0x2C00);  // 0x56375F0  lea rax,[rbp+0x2C00]
    if (*reinterpret_cast<uintptr_t*>((rbp + 0x2C18)) < 0x10) goto L_0x5637600;  // 0x56375F7  jb short 0x5637600
    rax = *reinterpret_cast<uintptr_t*>((rbp + 0x2C00));  // 0x56375F9  mov rax,[rbp+0x2C00]
L_0x5637600:
    r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x2C10));  // 0x5637600  mov r8,[rbp+0x2C10]
    rdx = 0xCBF29CE484222325ULL;  // 0x5637607  mov rdx,0xCBF29CE484222325
    // 0x5637611  test r8,r8
    if (r8 == 0) goto L_0x563B604;  // 0x5637614  je 0x563B604
    rcx = static_cast<uint32_t>(r8);  // 0x563761A  mov ecx,r8d
    rcx = rcx & 0x3;  // 0x563761D  and ecx,3
    // 0x5637620  cmp r8,4
    if (r8 >= 4) goto L_0x563B588;  // 0x5637624  jae 0x563B588
    r9 = 0;  // 0x563762A  xor r9d,r9d
    goto L_0x563B5DA;  // 0x563762D  jmp 0x563B5DA
    rcx = 0x129C9B60;  // 0x5637632  lea rcx,[0x129C9B60]
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x5637639  call 0xE938CB0
    // 0x563763E  cmp dword ptr [0x129C9B60],0xFFFFFFFF
    if (*reinterpret_cast<uint32_t*>(0x129C9B60) != 0xFFFFFFFF) goto L_0x55FB20E;  // 0x5637645  jne 0x55FB20E
    rcx = (rbp + 0x2C00);  // 0x563764B  lea rcx,[rbp+0x2C00]
    rdx = 0xF54B9BA;  // 0x5637652  lea rdx,[0xF54B9BA]
    boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x5637659  call 0x79580
    // 0x563765E  nop
    // 0x563765F  cmp qword ptr [rbp+0x2C18],0x10
    rax = (rbp + 0x2C00);  // 0x5637667  lea rax,[rbp+0x2C00]
    if (*reinterpret_cast<uintptr_t*>((rbp + 0x2C18)) < 0x10) goto L_0x5637677;  // 0x563766E  jb short 0x5637677
    rax = *reinterpret_cast<uintptr_t*>((rbp + 0x2C00));  // 0x5637670  mov rax,[rbp+0x2C00]
L_0x5637677:
    r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x2C10));  // 0x5637677  mov r8,[rbp+0x2C10]
    rdx = 0xCBF29CE484222325ULL;  // 0x563767E  mov rdx,0xCBF29CE484222325
    // 0x5637688  test r8,r8
    if (r8 == 0) goto L_0x563B6A4;  // 0x563768B  je 0x563B6A4
    rcx = static_cast<uint32_t>(r8);  // 0x5637691  mov ecx,r8d
    rcx = rcx & 0x3;  // 0x5637694  and ecx,3
    // 0x5637697  cmp r8,4
    if (r8 >= 4) goto L_0x563B628;  // 0x563769B  jae 0x563B628
    r9 = 0;  // 0x56376A1  xor r9d,r9d
    goto L_0x563B67A;  // 0x56376A4  jmp 0x563B67A
    rcx = 0x129C9B70;  // 0x56376A9  lea rcx,[0x129C9B70]
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x56376B0  call 0xE938CB0
    // 0x56376B5  cmp dword ptr [0x129C9B70],0xFFFFFFFF
    if (*reinterpret_cast<uint32_t*>(0x129C9B70) != 0xFFFFFFFF) goto L_0x55FB233;  // 0x56376BC  jne 0x55FB233
    rcx = (rbp + 0x2C00);  // 0x56376C2  lea rcx,[rbp+0x2C00]
    rdx = 0xF54B955;  // 0x56376C9  lea rdx,[0xF54B955]
    boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x56376D0  call 0x79580
    // 0x56376D5  nop
    // 0x56376D6  cmp qword ptr [rbp+0x2C18],0x10
    rax = (rbp + 0x2C00);  // 0x56376DE  lea rax,[rbp+0x2C00]
    if (*reinterpret_cast<uintptr_t*>((rbp + 0x2C18)) < 0x10) goto L_0x56376EE;  // 0x56376E5  jb short 0x56376EE
    rax = *reinterpret_cast<uintptr_t*>((rbp + 0x2C00));  // 0x56376E7  mov rax,[rbp+0x2C00]
L_0x56376EE:
    r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x2C10));  // 0x56376EE  mov r8,[rbp+0x2C10]
    rdx = 0xCBF29CE484222325ULL;  // 0x56376F5  mov rdx,0xCBF29CE484222325
    // 0x56376FF  test r8,r8
    if (r8 == 0) goto L_0x563B744;  // 0x5637702  je 0x563B744
    rcx = static_cast<uint32_t>(r8);  // 0x5637708  mov ecx,r8d
    rcx = rcx & 0x3;  // 0x563770B  and ecx,3
    // 0x563770E  cmp r8,4
    if (r8 >= 4) goto L_0x563B6C8;  // 0x5637712  jae 0x563B6C8
    r9 = 0;  // 0x5637718  xor r9d,r9d
    goto L_0x563B71A;  // 0x563771B  jmp 0x563B71A
    rcx = 0x129C9B80;  // 0x5637720  lea rcx,[0x129C9B80]
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x5637727  call 0xE938CB0
    // 0x563772C  cmp dword ptr [0x129C9B80],0xFFFFFFFF
    if (*reinterpret_cast<uint32_t*>(0x129C9B80) != 0xFFFFFFFF) goto L_0x55FB258;  // 0x5637733  jne 0x55FB258
    rcx = (rbp + 0x2C00);  // 0x5637739  lea rcx,[rbp+0x2C00]
    rdx = 0xF55AEE6;  // 0x5637740  lea rdx,[0xF55AEE6]
    boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x5637747  call 0x79580
    // 0x563774C  nop
    // 0x563774D  cmp qword ptr [rbp+0x2C18],0x10
    rax = (rbp + 0x2C00);  // 0x5637755  lea rax,[rbp+0x2C00]
    if (*reinterpret_cast<uintptr_t*>((rbp + 0x2C18)) < 0x10) goto L_0x5637765;  // 0x563775C  jb short 0x5637765
    rax = *reinterpret_cast<uintptr_t*>((rbp + 0x2C00));  // 0x563775E  mov rax,[rbp+0x2C00]
L_0x5637765:
    r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x2C10));  // 0x5637765  mov r8,[rbp+0x2C10]
    rdx = 0xCBF29CE484222325ULL;  // 0x563776C  mov rdx,0xCBF29CE484222325
    // 0x5637776  test r8,r8
    if (r8 == 0) goto L_0x563B7E4;  // 0x5637779  je 0x563B7E4
    rcx = static_cast<uint32_t>(r8);  // 0x563777F  mov ecx,r8d
    rcx = rcx & 0x3;  // 0x5637782  and ecx,3
    // 0x5637785  cmp r8,4
    if (r8 >= 4) goto L_0x563B768;  // 0x5637789  jae 0x563B768
    r9 = 0;  // 0x563778F  xor r9d,r9d
    goto L_0x563B7BA;  // 0x5637792  jmp 0x563B7BA
    rcx = 0x129C9B90;  // 0x5637797  lea rcx,[0x129C9B90]
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x563779E  call 0xE938CB0
    // 0x56377A3  cmp dword ptr [0x129C9B90],0xFFFFFFFF
    // 0x56377A3  cmp dword ptr [0x129C9B90],0xFFFFFFFF
    if (*reinterpret_cast<uint32_t*>(0x129C9B90) != 0xFFFFFFFF) goto L_0x55FB27D;  // 0x56377AA  jne 0x55FB27D
    rcx = (rbp + 0x2C00);  // 0x56377B0  lea rcx,[rbp+0x2C00]
    rdx = 0xF520D76;  // 0x56377B7  lea rdx,[0xF520D76]
    boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x56377BE  call 0x79580
    // 0x56377C3  nop
    // 0x56377C4  cmp qword ptr [rbp+0x2C18],0x10
    rax = (rbp + 0x2C00);  // 0x56377CC  lea rax,[rbp+0x2C00]
    if (*reinterpret_cast<uintptr_t*>((rbp + 0x2C18)) < 0x10) goto L_0x56377DC;  // 0x56377D3  jb short 0x56377DC
    rax = *reinterpret_cast<uintptr_t*>((rbp + 0x2C00));  // 0x56377D5  mov rax,[rbp+0x2C00]
L_0x56377DC:
    r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x2C10));  // 0x56377DC  mov r8,[rbp+0x2C10]
    rdx = 0xCBF29CE484222325ULL;  // 0x56377E3  mov rdx,0xCBF29CE484222325
    // 0x56377ED  test r8,r8
    if (r8 == 0) goto L_0x563B884;  // 0x56377F0  je 0x563B884
    rcx = static_cast<uint32_t>(r8);  // 0x56377F6  mov ecx,r8d
    rcx = rcx & 0x3;  // 0x56377F9  and ecx,3
    // 0x56377FC  cmp r8,4
    if (r8 >= 4) goto L_0x563B808;  // 0x5637800  jae 0x563B808
    r9 = 0;  // 0x5637806  xor r9d,r9d
    goto L_0x563B85A;  // 0x5637809  jmp 0x563B85A
    rcx = 0x129C13C0;  // 0x563780E  lea rcx,[0x129C13C0]
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x5637815  call 0xE938CB0
    // 0x563781A  cmp dword ptr [0x129C13C0],0xFFFFFFFF
    if (*reinterpret_cast<uint32_t*>(0x129C13C0) != 0xFFFFFFFF) goto L_0x55FB860;  // 0x5637821  jne 0x55FB860
    rcx = 0x4E05030;  // 0x5637827  lea rcx,[0x4E05030]
    boundary::sub_e935740(reinterpret_cast<void*>(rcx));  // 0x563782E  call 0xE935740
    rcx = 0x129C13C0;  // 0x5637833  lea rcx,[0x129C13C0]
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));  // 0x563783A  call 0xE938D70
    goto L_0x55FB860;  // 0x563783F  jmp 0x55FB860
    rcx = 0x30;  // 0x5637844  mov ecx,0x30
    boundary::sub_9bc830(rcx);  // 0x5637849  call 0x9BC830
    // 0x563784E  nop
    goto L_0x562E6DE;  // 0x563784F  jmp 0x562E6DE
    rcx = 0x20;  // 0x5637854  mov ecx,0x20
    boundary::sub_9bc830(rcx);  // 0x5637859  call 0x9BC830
    // 0x563785E  nop
    goto L_0x562E8FE;  // 0x563785F  jmp 0x562E8FE
    rcx = 0x20;  // 0x5637864  mov ecx,0x20
    boundary::sub_9bc830(rcx);  // 0x5637869  call 0x9BC830
    // 0x563786E  nop
    goto L_0x562EA92;  // 0x563786F  jmp 0x562EA92
    rcx = 0x20;  // 0x5637874  mov ecx,0x20
    boundary::sub_9bc830(rcx);  // 0x5637879  call 0x9BC830
    // 0x563787E  nop
    goto L_0x562EC1F;  // 0x563787F  jmp 0x562EC1F
    rcx = 0x20;  // 0x5637884  mov ecx,0x20
    boundary::sub_9bc830(rcx);  // 0x5637889  call 0x9BC830
    // 0x563788E  nop
    goto L_0x562EF18;  // 0x563788F  jmp 0x562EF18
    rcx = 0x129C9940;  // 0x5637894  lea rcx,[0x129C9940]
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x563789B  call 0xE938CB0
    // 0x56378A0  cmp dword ptr [0x129C9940],0xFFFFFFFF
    if (*reinterpret_cast<uint32_t*>(0x129C9940) != 0xFFFFFFFF) goto L_0x55F910C;  // 0x56378A7  jne 0x55F910C
    rcx = (rbp + 0x27A0);  // 0x56378AD  lea rcx,[rbp+0x27A0]
    rdx = 0xF53F729;  // 0x56378B4  lea rdx,[0xF53F729]
    boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x56378BB  call 0x79580
    // 0x56378C0  nop
    // 0x56378C1  cmp qword ptr [rbp+0x27B8],0x10
    rax = (rbp + 0x27A0);  // 0x56378C9  lea rax,[rbp+0x27A0]
    if (*reinterpret_cast<uintptr_t*>((rbp + 0x27B8)) < 0x10) goto L_0x56378D9;  // 0x56378D0  jb short 0x56378D9
    rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0));  // 0x56378D2  mov rax,[rbp+0x27A0]
L_0x56378D9:
    r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x56378D9  mov r8,[rbp+0x27B0]
    rdx = 0xCBF29CE484222325ULL;  // 0x56378E0  mov rdx,0xCBF29CE484222325
    // 0x56378EA  test r8,r8
    if (r8 == 0) goto L_0x563B943;  // 0x56378ED  je 0x563B943
    rcx = static_cast<uint32_t>(r8);  // 0x56378F3  mov ecx,r8d
    rcx = rcx & 0x3;  // 0x56378F6  and ecx,3
    // 0x56378F9  cmp r8,4
    if (r8 >= 4) goto L_0x563B8C7;  // 0x56378FD  jae 0x563B8C7
    r9 = 0;  // 0x5637903  xor r9d,r9d
    goto L_0x563B919;  // 0x5637906  jmp 0x563B919
    rcx = 0x129C9950;  // 0x563790B  lea rcx,[0x129C9950]
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x5637912  call 0xE938CB0
    // 0x5637917  cmp dword ptr [0x129C9950],0xFFFFFFFF
    if (*reinterpret_cast<uint32_t*>(0x129C9950) != 0xFFFFFFFF) goto L_0x55F9131;  // 0x563791E  jne 0x55F9131
    rcx = (rbp + 0x27A0);  // 0x5637924  lea rcx,[rbp+0x27A0]
    rdx = 0xF54B7C7;  // 0x563792B  lea rdx,[0xF54B7C7]
    boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x5637932  call 0x79580
    // 0x5637937  nop
    // 0x5637938  cmp qword ptr [rbp+0x27B8],0x10
    rax = (rbp + 0x27A0);  // 0x5637940  lea rax,[rbp+0x27A0]
    if (*reinterpret_cast<uintptr_t*>((rbp + 0x27B8)) < 0x10) goto L_0x5637950;  // 0x5637947  jb short 0x5637950
    rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0));  // 0x5637949  mov rax,[rbp+0x27A0]
L_0x5637950:
    r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x5637950  mov r8,[rbp+0x27B0]
    rdx = 0xCBF29CE484222325ULL;  // 0x5637957  mov rdx,0xCBF29CE484222325
    // 0x5637961  test r8,r8
    if (r8 == 0) goto L_0x563B9FA;  // 0x5637964  je 0x563B9FA
    rcx = static_cast<uint32_t>(r8);  // 0x563796A  mov ecx,r8d
    rcx = rcx & 0x3;  // 0x563796D  and ecx,3
    // 0x5637970  cmp r8,4
    if (r8 >= 4) goto L_0x563B97E;  // 0x5637974  jae 0x563B97E
    r9 = 0;  // 0x563797A  xor r9d,r9d
    goto L_0x563B9D0;  // 0x563797D  jmp 0x563B9D0
    rcx = 0x129C9960;  // 0x5637982  lea rcx,[0x129C9960]
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x5637989  call 0xE938CB0
    // 0x563798E  cmp dword ptr [0x129C9960],0xFFFFFFFF
    if (*reinterpret_cast<uint32_t*>(0x129C9960) != 0xFFFFFFFF) goto L_0x55F9156;  // 0x5637995  jne 0x55F9156
    rcx = (rbp + 0x27A0);  // 0x563799B  lea rcx,[rbp+0x27A0]
    rdx = 0xF5ACC9A;  // 0x56379A2  lea rdx,[0xF5ACC9A]
    boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x56379A9  call 0x79580
    // 0x56379AE  nop
    // 0x56379AF  cmp qword ptr [rbp+0x27B8],0x10
    rax = (rbp + 0x27A0);  // 0x56379B7  lea rax,[rbp+0x27A0]
    if (*reinterpret_cast<uintptr_t*>((rbp + 0x27B8)) < 0x10) goto L_0x56379C7;  // 0x56379BE  jb short 0x56379C7
    rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0));  // 0x56379C0  mov rax,[rbp+0x27A0]
L_0x56379C7:
    r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x56379C7  mov r8,[rbp+0x27B0]
    rdx = 0xCBF29CE484222325ULL;  // 0x56379CE  mov rdx,0xCBF29CE484222325
    // 0x56379D8  test r8,r8
    if (r8 == 0) goto L_0x563BAB1;  // 0x56379DB  je 0x563BAB1
    rcx = static_cast<uint32_t>(r8);  // 0x56379E1  mov ecx,r8d
    rcx = rcx & 0x3;  // 0x56379E4  and ecx,3
    // 0x56379E7  cmp r8,4
    if (r8 >= 4) goto L_0x563BA35;  // 0x56379EB  jae 0x563BA35
    r9 = 0;  // 0x56379F1  xor r9d,r9d
    goto L_0x563BA87;  // 0x56379F4  jmp 0x563BA87
    rcx = 0x129C9970;  // 0x56379F9  lea rcx,[0x129C9970]
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x5637A00  call 0xE938CB0
    // 0x5637A05  cmp dword ptr [0x129C9970],0xFFFFFFFF
    if (*reinterpret_cast<uint32_t*>(0x129C9970) != 0xFFFFFFFF) goto L_0x55F917B;  // 0x5637A0C  jne 0x55F917B
    rcx = (rbp + 0x27A0);  // 0x5637A12  lea rcx,[rbp+0x27A0]
    rdx = 0xF5ACD10;  // 0x5637A19  lea rdx,[0xF5ACD10]
    boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x5637A20  call 0x79580
    // 0x5637A25  nop
    // 0x5637A26  cmp qword ptr [rbp+0x27B8],0x10
    rax = (rbp + 0x27A0);  // 0x5637A2E  lea rax,[rbp+0x27A0]
    if (*reinterpret_cast<uintptr_t*>((rbp + 0x27B8)) < 0x10) goto L_0x5637A3E;  // 0x5637A35  jb short 0x5637A3E
    rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0));  // 0x5637A37  mov rax,[rbp+0x27A0]
L_0x5637A3E:
    r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x5637A3E  mov r8,[rbp+0x27B0]
    rdx = 0xCBF29CE484222325ULL;  // 0x5637A45  mov rdx,0xCBF29CE484222325
    // 0x5637A4F  test r8,r8
    if (r8 == 0) goto L_0x563BB68;  // 0x5637A52  je 0x563BB68
    rcx = static_cast<uint32_t>(r8);  // 0x5637A58  mov ecx,r8d
    rcx = rcx & 0x3;  // 0x5637A5B  and ecx,3
    // 0x5637A5E  cmp r8,4
    if (r8 >= 4) goto L_0x563BAEC;  // 0x5637A62  jae 0x563BAEC
    r9 = 0;  // 0x5637A68  xor r9d,r9d
    goto L_0x563BB3E;  // 0x5637A6B  jmp 0x563BB3E
    rcx = 0x129C9BD0;  // 0x5637A70  lea rcx,[0x129C9BD0]
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x5637A77  call 0xE938CB0
    // 0x5637A7C  cmp dword ptr [0x129C9BD0],0xFFFFFFFF
    if (*reinterpret_cast<uint32_t*>(0x129C9BD0) != 0xFFFFFFFF) goto L_0x55FBB1E;  // 0x5637A83  jne 0x55FBB1E
    rcx = (rbp + 0x27A0);  // 0x5637A89  lea rcx,[rbp+0x27A0]
    rdx = 0xF56ECB5;  // 0x5637A90  lea rdx,[0xF56ECB5]
    boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x5637A97  call 0x79580
    // 0x5637A9C  nop
    // 0x5637A9D  cmp qword ptr [rbp+0x27B8],0x10
    rax = (rbp + 0x27A0);  // 0x5637AA5  lea rax,[rbp+0x27A0]
    if (*reinterpret_cast<uintptr_t*>((rbp + 0x27B8)) < 0x10) goto L_0x5637AB5;  // 0x5637AAC  jb short 0x5637AB5
    rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0));  // 0x5637AAE  mov rax,[rbp+0x27A0]
L_0x5637AB5:
    r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x5637AB5  mov r8,[rbp+0x27B0]
    rdx = 0xCBF29CE484222325ULL;  // 0x5637ABC  mov rdx,0xCBF29CE484222325
    // 0x5637AC6  test r8,r8
    if (r8 == 0) goto L_0x563BC1F;  // 0x5637AC9  je 0x563BC1F
    rcx = static_cast<uint32_t>(r8);  // 0x5637ACF  mov ecx,r8d
    rcx = rcx & 0x3;  // 0x5637AD2  and ecx,3
    // 0x5637AD5  cmp r8,4
    if (r8 >= 4) goto L_0x563BBA3;  // 0x5637AD9  jae 0x563BBA3
    r9 = 0;  // 0x5637ADF  xor r9d,r9d
    goto L_0x563BBF5;  // 0x5637AE2  jmp 0x563BBF5
    rcx = 0x129C9BE0;  // 0x5637AE7  lea rcx,[0x129C9BE0]
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x5637AEE  call 0xE938CB0
    // 0x5637AF3  cmp dword ptr [0x129C9BE0],0xFFFFFFFF
    if (*reinterpret_cast<uint32_t*>(0x129C9BE0) != 0xFFFFFFFF) goto L_0x55FBC50;  // 0x5637AFA  jne 0x55FBC50
    rcx = (rbp + 0x27A0);  // 0x5637B00  lea rcx,[rbp+0x27A0]
    rdx = 0xF5256D5;  // 0x5637B07  lea rdx,[0xF5256D5]
    boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x5637B0E  call 0x79580
    // 0x5637B13  nop
    // 0x5637B14  cmp qword ptr [rbp+0x27B8],0x10
    rax = (rbp + 0x27A0);  // 0x5637B1C  lea rax,[rbp+0x27A0]
    if (*reinterpret_cast<uintptr_t*>((rbp + 0x27B8)) < 0x10) goto L_0x5637B2C;  // 0x5637B23  jb short 0x5637B2C
    rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0));  // 0x5637B25  mov rax,[rbp+0x27A0]
L_0x5637B2C:
    r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x5637B2C  mov r8,[rbp+0x27B0]
    rdx = 0xCBF29CE484222325ULL;  // 0x5637B33  mov rdx,0xCBF29CE484222325
    // 0x5637B3D  test r8,r8
    if (r8 == 0) goto L_0x563BCBF;  // 0x5637B40  je 0x563BCBF
    rcx = static_cast<uint32_t>(r8);  // 0x5637B46  mov ecx,r8d
    rcx = rcx & 0x3;  // 0x5637B49  and ecx,3
    // 0x5637B4C  cmp r8,4
    if (r8 >= 4) goto L_0x563BC43;  // 0x5637B50  jae 0x563BC43
    r9 = 0;  // 0x5637B56  xor r9d,r9d
    goto L_0x563BC95;  // 0x5637B59  jmp 0x563BC95
    rcx = 0x129C9BF0;  // 0x5637B5E  lea rcx,[0x129C9BF0]
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x5637B65  call 0xE938CB0
    // 0x5637B6A  cmp dword ptr [0x129C9BF0],0xFFFFFFFF
    if (*reinterpret_cast<uint32_t*>(0x129C9BF0) != 0xFFFFFFFF) goto L_0x55FBC91;  // 0x5637B71  jne 0x55FBC91
    rcx = (rbp + 0x27A0);  // 0x5637B77  lea rcx,[rbp+0x27A0]
    rdx = 0xF56EC16;  // 0x5637B7E  lea rdx,[0xF56EC16]
    boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x5637B85  call 0x79580
    // 0x5637B8A  nop
    // 0x5637B8B  cmp qword ptr [rbp+0x27B8],0x10
    rax = (rbp + 0x27A0);  // 0x5637B93  lea rax,[rbp+0x27A0]
    if (*reinterpret_cast<uintptr_t*>((rbp + 0x27B8)) < 0x10) goto L_0x5637BA3;  // 0x5637B9A  jb short 0x5637BA3
    rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0));  // 0x5637B9C  mov rax,[rbp+0x27A0]
L_0x5637BA3:
    r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x5637BA3  mov r8,[rbp+0x27B0]
    rdx = 0xCBF29CE484222325ULL;  // 0x5637BAA  mov rdx,0xCBF29CE484222325
    // 0x5637BB4  test r8,r8
    if (r8 == 0) goto L_0x563BD5F;  // 0x5637BB7  je 0x563BD5F
    rcx = static_cast<uint32_t>(r8);  // 0x5637BBD  mov ecx,r8d
    rcx = rcx & 0x3;  // 0x5637BC0  and ecx,3
    // 0x5637BC3  cmp r8,4
    if (r8 >= 4) goto L_0x563BCE3;  // 0x5637BC7  jae 0x563BCE3
    r9 = 0;  // 0x5637BCD  xor r9d,r9d
    goto L_0x563BD35;  // 0x5637BD0  jmp 0x563BD35
    rcx = 0x129C9C00;  // 0x5637BD5  lea rcx,[0x129C9C00]
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x5637BDC  call 0xE938CB0
    // 0x5637BE1  cmp dword ptr [0x129C9C00],0xFFFFFFFF
    if (*reinterpret_cast<uint32_t*>(0x129C9C00) != 0xFFFFFFFF) goto L_0x55FBD28;  // 0x5637BE8  jne 0x55FBD28
    rcx = (rbp + 0x27A0);  // 0x5637BEE  lea rcx,[rbp+0x27A0]
    rdx = 0xF56EC0E;  // 0x5637BF5  lea rdx,[0xF56EC0E]
    boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x5637BFC  call 0x79580
    // 0x5637C01  nop
    // 0x5637C02  cmp qword ptr [rbp+0x27B8],0x10
    rax = (rbp + 0x27A0);  // 0x5637C0A  lea rax,[rbp+0x27A0]
    if (*reinterpret_cast<uintptr_t*>((rbp + 0x27B8)) < 0x10) goto L_0x5637C1A;  // 0x5637C11  jb short 0x5637C1A
    rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0));  // 0x5637C13  mov rax,[rbp+0x27A0]
L_0x5637C1A:
    r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x5637C1A  mov r8,[rbp+0x27B0]
    rdx = 0xCBF29CE484222325ULL;  // 0x5637C21  mov rdx,0xCBF29CE484222325
    // 0x5637C2B  test r8,r8
    if (r8 == 0) goto L_0x563BDFF;  // 0x5637C2E  je 0x563BDFF
    rcx = static_cast<uint32_t>(r8);  // 0x5637C34  mov ecx,r8d
    rcx = rcx & 0x3;  // 0x5637C37  and ecx,3
    // 0x5637C3A  cmp r8,4
    if (r8 >= 4) goto L_0x563BD83;  // 0x5637C3E  jae 0x563BD83
    r9 = 0;  // 0x5637C44  xor r9d,r9d
    goto L_0x563BDD5;  // 0x5637C47  jmp 0x563BDD5
    rcx = 0x129C9C10;  // 0x5637C4C  lea rcx,[0x129C9C10]
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x5637C53  call 0xE938CB0
    // 0x5637C58  cmp dword ptr [0x129C9C10],0xFFFFFFFF
    if (*reinterpret_cast<uint32_t*>(0x129C9C10) != 0xFFFFFFFF) goto L_0x55FBD63;  // 0x5637C5F  jne 0x55FBD63
    rcx = (rbp + 0x27A0);  // 0x5637C65  lea rcx,[rbp+0x27A0]
    rdx = 0xF54F502;  // 0x5637C6C  lea rdx,[0xF54F502]
    boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x5637C73  call 0x79580
    // 0x5637C78  nop
    // 0x5637C79  cmp qword ptr [rbp+0x27B8],0x10
    rax = (rbp + 0x27A0);  // 0x5637C81  lea rax,[rbp+0x27A0]
    if (*reinterpret_cast<uintptr_t*>((rbp + 0x27B8)) < 0x10) goto L_0x5637C91;  // 0x5637C88  jb short 0x5637C91
    rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0));  // 0x5637C8A  mov rax,[rbp+0x27A0]
L_0x5637C91:
    r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x5637C91  mov r8,[rbp+0x27B0]
    rdx = 0xCBF29CE484222325ULL;  // 0x5637C98  mov rdx,0xCBF29CE484222325
    // 0x5637CA2  test r8,r8
    if (r8 == 0) goto L_0x563BE9F;  // 0x5637CA5  je 0x563BE9F
    rcx = static_cast<uint32_t>(r8);  // 0x5637CAB  mov ecx,r8d
    rcx = rcx & 0x3;  // 0x5637CAE  and ecx,3
    // 0x5637CB1  cmp r8,4
    if (r8 >= 4) goto L_0x563BE23;  // 0x5637CB5  jae 0x563BE23
    r9 = 0;  // 0x5637CBB  xor r9d,r9d
    goto L_0x563BE75;  // 0x5637CBE  jmp 0x563BE75
    rcx = 0x129C9C20;  // 0x5637CC3  lea rcx,[0x129C9C20]
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x5637CCA  call 0xE938CB0
    // 0x5637CCF  cmp dword ptr [0x129C9C20],0xFFFFFFFF
    if (*reinterpret_cast<uint32_t*>(0x129C9C20) != 0xFFFFFFFF) goto L_0x55FBDF6;  // 0x5637CD6  jne 0x55FBDF6
    rcx = (rbp + 0x27A0);  // 0x5637CDC  lea rcx,[rbp+0x27A0]
    rdx = 0xF571AA7;  // 0x5637CE3  lea rdx,[0xF571AA7]
    boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x5637CEA  call 0x79580
    // 0x5637CEF  nop
    // 0x5637CF0  cmp qword ptr [rbp+0x27B8],0x10
    rax = (rbp + 0x27A0);  // 0x5637CF8  lea rax,[rbp+0x27A0]
    if (*reinterpret_cast<uintptr_t*>((rbp + 0x27B8)) < 0x10) goto L_0x5637D08;  // 0x5637CFF  jb short 0x5637D08
    rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0));  // 0x5637D01  mov rax,[rbp+0x27A0]
L_0x5637D08:
    r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x5637D08  mov r8,[rbp+0x27B0]
    rdx = 0xCBF29CE484222325ULL;  // 0x5637D0F  mov rdx,0xCBF29CE484222325
    // 0x5637D19  test r8,r8
    if (r8 == 0) goto L_0x563BF3F;  // 0x5637D1C  je 0x563BF3F
    rcx = static_cast<uint32_t>(r8);  // 0x5637D22  mov ecx,r8d
    rcx = rcx & 0x3;  // 0x5637D25  and ecx,3
    // 0x5637D28  cmp r8,4
    if (r8 >= 4) goto L_0x563BEC3;  // 0x5637D2C  jae 0x563BEC3
    r9 = 0;  // 0x5637D32  xor r9d,r9d
    goto L_0x563BF15;  // 0x5637D35  jmp 0x563BF15
    rcx = 0x129C9F40;  // 0x5637D3A  lea rcx,[0x129C9F40]
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x5637D41  call 0xE938CB0
    // 0x5637D46  cmp dword ptr [0x129C9F40],0xFFFFFFFF
    if (*reinterpret_cast<uint32_t*>(0x129C9F40) != 0xFFFFFFFF) goto L_0x55FC069;  // 0x5637D4D  jne 0x55FC069
    rcx = (rbp + 0x27A0);  // 0x5637D53  lea rcx,[rbp+0x27A0]
    rdx = 0xF5BD4D0;  // 0x5637D5A  lea rdx,[0xF5BD4D0]
    boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x5637D61  call 0x79580
    // 0x5637D66  nop
    rcx = (rbp + 0x2C00);  // 0x5637D67  lea rcx,[rbp+0x2C00]
    rdx = 0xF7D3714;  // 0x5637D6E  lea rdx,[0xF7D3714]
    boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x5637D75  call 0x79580
    // 0x5637D7A  nop
    rcx = (rbp + 0x2EF0);  // 0x5637D7B  lea rcx,[rbp+0x2EF0]
    rdx = 0xF7D20C6;  // 0x5637D82  lea rdx,[0xF7D20C6]
    boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x5637D89  call 0x79580
    // 0x5637D8E  nop
    rcx = 0x129C9E98;  // 0x5637D8F  lea rcx,[0x129C9E98]
    rdx = (rbp + 0x2EF0);  // 0x5637D96  lea rdx,[rbp+0x2EF0]
    r8 = (rbp + 0x2C00);  // 0x5637D9D  lea r8,[rbp+0x2C00]
    r9 = (rbp + 0x27A0);  // 0x5637DA4  lea r9,[rbp+0x27A0]
    sub_566d690(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));  // 0x5637DAB  call 0x566D690
    // 0x5637DB0  nop
    rcx = (rbp + 0x2EF0);  // 0x5637DB1  lea rcx,[rbp+0x2EF0]
    boundary::sub_73150(reinterpret_cast<void*>(rcx));  // 0x5637DB8  call 0x73150
    rcx = (rbp + 0x2C00);  // 0x5637DBD  lea rcx,[rbp+0x2C00]
    boundary::sub_73150(reinterpret_cast<void*>(rcx));  // 0x5637DC4  call 0x73150
    rcx = (rbp + 0x27A0);  // 0x5637DC9  lea rcx,[rbp+0x27A0]
    boundary::sub_73150(reinterpret_cast<void*>(rcx));  // 0x5637DD0  call 0x73150
    rcx = 0x566D910;  // 0x5637DD5  lea rcx,[0x566D910]
    boundary::sub_e935740(reinterpret_cast<void*>(rcx));  // 0x5637DDC  call 0xE935740
    rcx = 0x129C9F40;  // 0x5637DE1  lea rcx,[0x129C9F40]
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));  // 0x5637DE8  call 0xE938D70
    goto L_0x55FC069;  // 0x5637DED  jmp 0x55FC069
    rcx = 0x129CA008;  // 0x5637DF2  lea rcx,[0x129CA008]
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x5637DF9  call 0xE938CB0
    // 0x5637DFE  cmp dword ptr [0x129CA008],0xFFFFFFFF
    if (*reinterpret_cast<uint32_t*>(0x129CA008) != 0xFFFFFFFF) goto L_0x55FD9FB;  // 0x5637E05  jne 0x55FD9FB
    rcx = (rbp + 0x27A0);  // 0x5637E0B  lea rcx,[rbp+0x27A0]
    rdx = 0xF5BD4D0;  // 0x5637E12  lea rdx,[0xF5BD4D0]
    boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x5637E19  call 0x79580
    // 0x5637E1E  nop
    rcx = (rbp + 0x2C00);  // 0x5637E1F  lea rcx,[rbp+0x2C00]
    rdx = 0xF7D3714;  // 0x5637E26  lea rdx,[0xF7D3714]
    boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x5637E2D  call 0x79580
    // 0x5637E32  nop
    rcx = (rbp + 0x2EF0);  // 0x5637E33  lea rcx,[rbp+0x2EF0]
    rdx = 0xF7D20C6;  // 0x5637E3A  lea rdx,[0xF7D20C6]
    boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x5637E41  call 0x79580
    // 0x5637E46  nop
    rcx = 0x129C9F60;  // 0x5637E47  lea rcx,[0x129C9F60]
    rdx = (rbp + 0x2EF0);  // 0x5637E4E  lea rdx,[rbp+0x2EF0]
    r8 = (rbp + 0x2C00);  // 0x5637E55  lea r8,[rbp+0x2C00]
    r9 = (rbp + 0x27A0);  // 0x5637E5C  lea r9,[rbp+0x27A0]
    sub_566d690(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));  // 0x5637E63  call 0x566D690
    // 0x5637E68  nop
    rcx = (rbp + 0x2EF0);  // 0x5637E69  lea rcx,[rbp+0x2EF0]
    boundary::sub_73150(reinterpret_cast<void*>(rcx));  // 0x5637E70  call 0x73150
    rcx = (rbp + 0x2C00);  // 0x5637E75  lea rcx,[rbp+0x2C00]
    boundary::sub_73150(reinterpret_cast<void*>(rcx));  // 0x5637E7C  call 0x73150
    rcx = (rbp + 0x27A0);  // 0x5637E81  lea rcx,[rbp+0x27A0]
    boundary::sub_73150(reinterpret_cast<void*>(rcx));  // 0x5637E88  call 0x73150
    rcx = 0x566D980;  // 0x5637E8D  lea rcx,[0x566D980]
    boundary::sub_e935740(reinterpret_cast<void*>(rcx));  // 0x5637E94  call 0xE935740
    rcx = 0x129CA008;  // 0x5637E99  lea rcx,[0x129CA008]
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));  // 0x5637EA0  call 0xE938D70
    goto L_0x55FD9FB;  // 0x5637EA5  jmp 0x55FD9FB
    rcx = 0x20;  // 0x5637EAA  mov ecx,0x20
    boundary::sub_9bc830(rcx);  // 0x5637EAF  call 0x9BC830
    // 0x5637EB4  nop
    goto L_0x5623597;  // 0x5637EB5  jmp 0x5623597
L_0x563A0CE:
L_0x563A052:
L_0x563A0A4:
L_0x55F9A52:
L_0x563A17D:
L_0x563A101:
L_0x563A153:
L_0x55F9AF6:
L_0x563A225:
L_0x563A1A9:
L_0x563A1FB:
L_0x55F9BE7:
L_0x563A2CD:
L_0x563A251:
L_0x563A2A3:
L_0x55F9C77:
L_0x563A37C:
L_0x563A300:
L_0x563A352:
L_0x55F9E7F:
L_0x563A424:
L_0x563A3A8:
L_0x563A3FA:
L_0x55F9F22:
L_0x563A4CC:
L_0x563A450:
L_0x563A4A2:
L_0x55F9FD2:
L_0x563A574:
L_0x563A4F8:
L_0x563A54A:
L_0x55FA137:
L_0x563A623:
L_0x563A5A7:
L_0x563A5F9:
L_0x55FA1DD:
L_0x563A6CB:
L_0x563A64F:
L_0x563A6A1:
L_0x55FA2C9:
L_0x563A773:
L_0x563A6F7:
L_0x563A749:
L_0x55FA369:
L_0x563A81B:
L_0x563A79F:
L_0x563A7F1:
L_0x55FA4B2:
L_0x563A8C3:
L_0x563A847:
L_0x563A899:
L_0x55FA53A:
L_0x563A96B:
L_0x563A8EF:
L_0x563A941:
L_0x55FA774:
L_0x563AA13:
L_0x563A997:
L_0x563A9E9:
L_0x55FA80E:
L_0x563AABB:
L_0x563AA3F:
L_0x563AA91:
L_0x55FA8F3:
L_0x563AB63:
L_0x563AAE7:
L_0x563AB39:
L_0x55FA989:
L_0x563AC0A:
L_0x563AB8E:
L_0x563ABE0:
L_0x55FAA25:
L_0x563ACAA:
L_0x563AC2E:
L_0x563AC80:
L_0x55FAAAD:
L_0x563AD4A:
L_0x563ACCE:
L_0x563AD20:
L_0x55FAB29:
L_0x563ADEA:
L_0x563AD6E:
L_0x563ADC0:
L_0x55FABD5:
L_0x563AE8A:
L_0x563AE0E:
L_0x563AE60:
L_0x55FAC74:
L_0x563AF2A:
L_0x563AEAE:
L_0x563AF00:
L_0x55FAC99:
L_0x563AFCA:
L_0x563AF4E:
L_0x563AFA0:
L_0x55FACBE:
L_0x563B06A:
L_0x563AFEE:
L_0x563B040:
L_0x55FAF81:
L_0x563B10A:
L_0x563B08E:
L_0x563B0E0:
L_0x55FB060:
L_0x563B1AA:
L_0x563B12E:
L_0x563B180:
L_0x55FB125:
L_0x563B24A:
L_0x563B1CE:
L_0x563B220:
L_0x55FB7B0:
L_0x563B2EA:
L_0x563B26E:
L_0x563B2C0:
L_0x55FB82C:
L_0x563B38A:
L_0x563B30E:
L_0x563B360:
L_0x55FB975:
L_0x563B42A:
L_0x563B3AE:
L_0x563B400:
L_0x55FF46E:
L_0x563B4CA:
L_0x563B44E:
L_0x563B4A0:
L_0x55F6B88:
L_0x55FB1E9:
L_0x563B604:
L_0x563B588:
L_0x563B5DA:
L_0x55FB20E:
L_0x563B6A4:
L_0x563B628:
L_0x563B67A:
L_0x55FB233:
L_0x563B744:
L_0x563B6C8:
L_0x563B71A:
L_0x55FB258:
L_0x563B7E4:
L_0x563B768:
L_0x563B7BA:
L_0x55FB27D:
L_0x563B884:
L_0x563B808:
L_0x563B85A:
L_0x55FB860:
L_0x562E6DE:
L_0x562E8FE:
L_0x562EA92:
L_0x562EC1F:
L_0x562EF18:
L_0x55F910C:
L_0x563B943:
L_0x563B8C7:
L_0x563B919:
L_0x55F9131:
L_0x563B9FA:
L_0x563B97E:
L_0x563B9D0:
L_0x55F9156:
L_0x563BAB1:
L_0x563BA35:
L_0x563BA87:
L_0x55F917B:
L_0x563BB68:
L_0x563BAEC:
L_0x563BB3E:
L_0x55FBB1E:
L_0x563BC1F:
L_0x563BBA3:
L_0x563BBF5:
L_0x55FBC50:
L_0x563BCBF:
L_0x563BC43:
L_0x563BC95:
L_0x55FBC91:
L_0x563BD5F:
L_0x563BCE3:
L_0x563BD35:
L_0x55FBD28:
L_0x563BDFF:
L_0x563BD83:
L_0x563BDD5:
L_0x55FBD63:
L_0x563BE9F:
L_0x563BE23:
L_0x563BE75:
L_0x55FBDF6:
L_0x563BF3F:
L_0x563BEC3:
L_0x563BF15:
L_0x55FC069:
L_0x55FD9FB:
L_0x5623597:

    s.rbx = rbx; s.rbp = rbp; s.rdi = rdi; s.rsi = rsi;
    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10;
}

} // namespace passes
} // namespace native

#if 0
// Verbatim log of every call instruction in [0x56366BE, 0x5637EBA) (rdis dis output):
0x56366CC  call 0x79580
0x5636723  call 0xE938CB0
0x5636743  call 0x79580
0x563679A  call 0xE938CB0
0x56367BA  call 0x79580
0x5636811  call 0xE938CB0
0x5636831  call 0x79580
0x5636888  call 0xE938CB0
0x56368A8  call 0x79580
0x56368FF  call 0xE938CB0
0x563691F  call 0x79580
0x5636976  call 0xE938CB0
0x5636996  call 0x79580
0x56369ED  call 0xE938CB0
0x5636A0D  call 0x79580
0x5636A64  call 0xE938CB0
0x5636A84  call 0x79580
0x5636ADB  call 0xE938CB0
0x5636AFB  call 0x79580
0x5636B52  call 0xE938CB0
0x5636B72  call 0x79580
0x5636BC9  call 0xE938CB0
0x5636BE9  call 0x79580
0x5636C40  call 0xE938CB0
0x5636C60  call 0x79580
0x5636CB7  call 0xE938CB0
0x5636CD7  call 0x79580
0x5636D2E  call 0xE938CB0
0x5636D4E  call 0x79580
0x5636DA5  call 0xE938CB0
0x5636DC5  call 0x79580
0x5636E1C  call 0xE938CB0
0x5636E3C  call 0x79580
0x5636E93  call 0xE938CB0
0x5636EB3  call 0x79580
0x5636F0A  call 0xE938CB0
0x5636F2A  call 0x79580
0x5636F81  call 0xE938CB0
0x5636FA1  call 0x79580
0x5636FF8  call 0xE938CB0
0x5637018  call 0x79580
0x563706F  call 0xE938CB0
0x563708F  call 0x79580
0x56370E6  call 0xE938CB0
0x5637106  call 0x79580
0x563715D  call 0xE938CB0
0x563717D  call 0x79580
0x56371D4  call 0xE938CB0
0x56371F4  call 0x79580
0x563724B  call 0xE938CB0
0x563726B  call 0x79580
0x56372C2  call 0xE938CB0
0x56372E2  call 0x79580
0x5637339  call 0xE938CB0
0x5637359  call 0x79580
0x56373B0  call 0xE938CB0
0x56373D0  call 0x79580
0x5637427  call 0xE938CB0
0x5637447  call 0x79580
0x563749E  call 0xE938CB0
0x56374BE  call 0x79580
0x5637515  call 0xE938CB0
0x5637535  call 0x79580
0x563758C  call 0xE938CB0
0x56375A5  call 0xE935740
0x56375B1  call 0xE938D70
0x56375C2  call 0xE938CB0
0x56375E2  call 0x79580
0x5637639  call 0xE938CB0
0x5637659  call 0x79580
0x56376B0  call 0xE938CB0
0x56376D0  call 0x79580
0x5637727  call 0xE938CB0
0x5637747  call 0x79580
0x563779E  call 0xE938CB0
0x56377BE  call 0x79580
0x5637815  call 0xE938CB0
0x563782E  call 0xE935740
0x563783A  call 0xE938D70
0x5637849  call 0x9BC830
0x5637859  call 0x9BC830
0x5637869  call 0x9BC830
0x5637879  call 0x9BC830
0x5637889  call 0x9BC830
0x563789B  call 0xE938CB0
0x56378BB  call 0x79580
0x5637912  call 0xE938CB0
0x5637932  call 0x79580
0x5637989  call 0xE938CB0
0x56379A9  call 0x79580
0x5637A00  call 0xE938CB0
0x5637A20  call 0x79580
0x5637A77  call 0xE938CB0
0x5637A97  call 0x79580
0x5637AEE  call 0xE938CB0
0x5637B0E  call 0x79580
0x5637B65  call 0xE938CB0
0x5637B85  call 0x79580
0x5637BDC  call 0xE938CB0
0x5637BFC  call 0x79580
0x5637C53  call 0xE938CB0
0x5637C73  call 0x79580
0x5637CCA  call 0xE938CB0
0x5637CEA  call 0x79580
0x5637D41  call 0xE938CB0
0x5637D61  call 0x79580
0x5637D75  call 0x79580
0x5637D89  call 0x79580
0x5637DAB  call 0x566D690
0x5637DB8  call 0x73150
0x5637DC4  call 0x73150
0x5637DD0  call 0x73150
0x5637DDC  call 0xE935740
0x5637DE8  call 0xE938D70
0x5637DF9  call 0xE938CB0
0x5637E19  call 0x79580
0x5637E2D  call 0x79580
0x5637E41  call 0x79580
0x5637E63  call 0x566D690
0x5637E70  call 0x73150
0x5637E7C  call 0x73150
0x5637E88  call 0x73150
0x5637E94  call 0xE935740
0x5637EA0  call 0xE938D70
0x5637EAF  call 0x9BC830
#endif
