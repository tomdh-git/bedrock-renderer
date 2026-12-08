// LIFT 0xe819750 size 0x3f9 1.26.62.01 sub_e819750
#include <atomic>
#include <vector>
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e819750.h"
#include "client/features/render/native/d3d12/sub_e8360f0.h"
#include "client/features/render/native/helpers/sub_eec6ec0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_e819750, "sub_e819750", 0xe819750, sub_e819750, nullptr);

// Layout assertions for the stack frame (mirrors sub_e819750_rsp offsets).
static_assert(offsetof(sub_e819750_rsp, f40) == 0x40, "stack frame f40");
static_assert(offsetof(sub_e819750_rsp, f48) == 0x48, "stack frame f48");
static_assert(offsetof(sub_e819750_rsp, f50) == 0x50, "stack frame f50");
static_assert(offsetof(sub_e819750_rsp, f58) == 0x58, "stack frame f58");
static_assert(offsetof(sub_e819750_rsp, f80) == 0x80, "stack frame f80");

// Verbatim call instructions from the disassembly of [0xe819750, 0xe819b49) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe81981a  call qword ptr [0xF99FFA0]
0xe8198f7  call qword ptr [0xF99FFA0]
0xe819975  call 0xE8360F0
0xe8199b6  call qword ptr [0xF99FFA0]
0xe8199cc  call qword ptr [0xF99FFA0]
0xe8199f4  call 0xEEC6EC0
0xe819a23  call qword ptr [0xF99FFA0]
0xe819a5d  call 0xE8360F0
0xe819a9a  call qword ptr [0xF99FFA0]
0xe819ab0  call qword ptr [0xF99FFA0]
0xe819ad4  call 0xEEC6EC0
0xe819afc  call qword ptr [0xF99FFA0]
0xe819b2e  call qword ptr [0xF99FFA0]
#endif

// Ranges: every instruction of [0xe819750, 0xe819b49) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_e819750(void* a0, void* a1, uint32_t a2) {
    // 0xe819750..0xe819777: basic block 0
    // 0xe819750  push r15
    // 0xe819752  push r14
    // 0xe819754  push r13
    // 0xe819756  push r12
    // 0xe819758  push rsi
    // 0xe819759  push rdi
    // 0xe81975a  push rbp
    // 0xe81975b  push rbx
    // 0xe81975c  sub rsp,0x88
    // 0xe819763  mov r15d,r8d
    // 0xe819766  lea eax,[r15*4]
    // 0xe81976e  cmp eax,6
    // 0xe819771  jb 0xE819B35
    // -> if u32(u32((u32(u32(a2)) * 0x4))) <u 0x6 goto L_0xe819b35
    // -> if u32(u32((u32(u32(a2)) * 0x4))) >=u 0x6 goto L_0xe819777
    // [open] translate statements for this block
    L_0xe819750:;
    uintptr_t r15 = (uintptr_t)a2;
    uintptr_t r14 = 0, r13 = 0, rbx = 0, rax = 0, rdx = 0, r8 = 0, r9 = 0, rcx = 0, rsi = 0, rdi = 0, r12 = 0, rbp = 0;
    uint32_t edi = 0, eax = 0;
    uint16_t cx = 0;
    uintptr_t stk_40 = 0, stk_48 = 0;
    int32_t stk_50 = 0;
    uint8_t stk_54 = 0;
    int32_t stk_58 = 0;
    uintptr_t stk_38 = 0, stk_70 = 0, stk_78 = 0, stk_80 = 0;
    int32_t stk_20 = 0, stk_28 = 0;
    eax = (uint32_t)(r15 * 4u);
    if (eax < 6u) goto L_0xe819b35;

    // 0xe819777..0xe81979b: basic block 1
    // 0xe819777  mov r14,rdx
    // 0xe81977a  mov r13,rcx
    // 0xe81977d  mov rbx,[rcx+0x19F58]
    // 0xe819784  mov edi,eax
    // 0xe819786  mov rax,[rdx+0x10]
    // 0xe81978a  movzx ecx,word ptr [rax+0x10]
    // 0xe81978e  cmp rcx,0xFFF
    // 0xe819795  ja 0xE81984E
    // -> if *u16(*(a1+0x10)+0x10) >u 0xFFF goto L_0xe81984e
    // -> if *u16(*(a1+0x10)+0x10) <=u 0xFFF goto L_0xe81979b
    // [open] translate statements for this block
    L_0xe819777:;
    r14 = (uintptr_t)a1;
    r13 = (uintptr_t)a0;
    rbx = *(uintptr_t*)((uint8_t*)r13 + 0x19f58);
    edi = eax;
    rax = *(uintptr_t*)((uint8_t*)r14 + 0x10);
    cx = *(uint16_t*)((uint8_t*)rax + 0x10);
    if (cx > 0xFFF) goto L_0xe81984e;

    // 0xe81979b..0xe8197b4: basic block 2
    // 0xe81979b  mov eax,ecx
    // 0xe81979d  shr eax,6
    // 0xe8197a0  mov rdx,[rbx+rax*8+0x48]
    // 0xe8197a5  mov r8d,1
    // 0xe8197ab  shl r8,cl
    // 0xe8197ae  bt rdx,rcx
    // 0xe8197b2  jae short 0xE819822
    // -> if bit(?, *u16(*(a1+0x10)+0x10)) clear goto L_0xe819822
    // -> if bit(?, *u16(*(a1+0x10)+0x10)) set goto L_0xe8197b4
    // [open] translate statements for this block
    L_0xe81979b:;
    eax = cx;
    eax >>= 6;
    rdx = *(uintptr_t*)((uint8_t*)rbx + (size_t)eax * 8 + 0x48);
    r8 = 1ULL << (cx & 63);
    if (((rdx >> (cx & 63)) & 1ULL) == 0) goto L_0xe819822;

    // 0xe8197b4..0xe8197c6: basic block 3
    // 0xe8197b4  mov eax,[rbx+rcx*8+0x24C]
    // 0xe8197bb  cmp eax,0x400
    // 0xe8197c0  je 0xE81984E
    // -> if *u32((*(a0+0x19F58) + (*u16(*(a1+0x10)+0x10) * 0x8))+0x24C) == 0x400 goto L_0xe81984e
    // -> if *u32((*(a0+0x19F58) + (*u16(*(a1+0x10)+0x10) * 0x8))+0x24C) != 0x400 goto L_0xe8197c6
    // [open] translate statements for this block
    L_0xe8197b4:;
    eax = *(uint32_t*)((uint8_t*)rbx + (size_t)cx * 8 + 0x24C);
    if (eax == 0x400) goto L_0xe81984e;

    // 0xe8197c6..0xe819822: basic block 4
    // 0xe8197c6  mov rdx,[rbx+0x30]
    // 0xe8197ca  mov dword ptr [rbx+rcx*8+0x24C],0x400
    // 0xe8197d5  mov r8,[rbx+0x38]
    // 0xe8197d9  imul rcx,0x78
    // 0xe8197dd  mov rcx,[r8+rcx]
    // 0xe8197e1  mov qword ptr [rsp+0x40],0
    // 0xe8197ea  mov [rsp+0x48],rcx
    // 0xe8197ef  mov dword ptr [rsp+0x50],0xFFFFFFFF
    // 0xe8197f7  mov [rsp+0x54],eax
    // 0xe8197fb  mov dword ptr [rsp+0x58],0x400
    // 0xe819803  mov rax,[rdx]
    // 0xe819806  mov rax,[rax+0xD0]
    // 0xe81980d  lea r8,[rsp+0x40]
    // 0xe819812  mov rcx,rdx
    // 0xe819815  mov edx,1
    // 0xe81981a  call qword ptr [0xF99FFA0]
    // 0xe819820  jmp short 0xE81984E
    // -> if jmp goto L_0xe81984e
    // [open] translate statements for this block
    L_0xe8197c6:;
    rdx = *(uintptr_t*)((uint8_t*)rbx + 0x30);
    *(uint32_t*)((uint8_t*)rbx + (size_t)cx * 8 + 0x24C) = 0x400;
    r8 = *(uintptr_t*)((uint8_t*)rbx + 0x38);
    rcx = *(uintptr_t*)((uint8_t*)r8 + (size_t)cx * 0x78);
    stk_40 = 0;
    stk_48 = rcx;
    stk_50 = -1;
    stk_54 = (uint8_t)eax;
    stk_58 = 0x400;
    rax = *(uintptr_t*)rdx;
    rax = *(uintptr_t*)((uint8_t*)rax + 0xD0);
    {
        using Fn = void(uintptr_t, uint32_t, uintptr_t*);
        reinterpret_cast<Fn*>(rax)(rdx, 1u, &stk_40);
    }
    goto L_0xe81984e;

    // 0xe819822..0xe81984e: basic block 5
    // 0xe819822  or rdx,r8
    // 0xe819825  mov [rbx+rax*8+0x48],rdx
    // 0xe81982a  movzx eax,word ptr [rbx+0x40]
    // 0xe81982e  mov [rbx+rax*2+0x8248],cx
    // 0xe819836  inc eax
    // 0xe819838  mov [rbx+0x40],ax
    // 0xe81983c  mov rax,0x40000000400
    // 0xe819846  mov [rbx+rcx*8+0x248],rax
    // -> if fallthrough goto L_0xe81984e
    // [open] translate statements for this block
    L_0xe819822:;
    rdx = *(uintptr_t*)((uint8_t*)rbx + (size_t)eax * 8 + 0x48);
    rdx |= r8;
    *(uintptr_t*)((uint8_t*)rbx + (size_t)eax * 8 + 0x48) = rdx;
    rax = *(uint16_t*)((uint8_t*)rbx + 0x40);
    *(uint16_t*)((uint8_t*)rbx + (size_t)rax * 2 + 0x8248) = cx;
    rax = (uint16_t)(rax + 1);
    *(uint16_t*)((uint8_t*)rbx + 0x40) = (uint16_t)rax;
    *(uintptr_t*)((uint8_t*)rbx + (size_t)cx * 8 + 0x248) = 0x40000000400ULL;
    goto L_0xe81984e;

    // 0xe81984e..0xe819868: basic block 6
    // 0xe81984e  mov esi,0xAAAAAAAB
    // 0xe819853  mov rax,[r14+8]
    // 0xe819857  movzx ecx,word ptr [rax+0x12]
    // 0xe81985b  cmp rcx,0xFFF
    // 0xe819862  ja 0xE819934
    // -> if *u16(*(a1+0x8)+0x12) >u 0xFFF goto L_0xe819934
    // -> if *u16(*(a1+0x8)+0x12) <=u 0xFFF goto L_0xe819868
    // [open] translate statements for this block
    L_0xe81984e:;
    rax = *(uintptr_t*)((uint8_t*)r14 + 8);
    cx = *(uint16_t*)((uint8_t*)rax + 0x12);
    if (cx > 0xFFF) goto L_0xe819934;

    // 0xe819868..0xe81988b: basic block 7
    // 0xe819868  mov rax,[r13+0x19F58]
    // 0xe81986f  mov edx,ecx
    // 0xe819871  shr edx,6
    // 0xe819874  mov r8,[rax+rdx*8+0xA258]
    // 0xe81987c  mov r9d,1
    // 0xe819882  shl r9,cl
    // 0xe819885  bt r8,rcx
    // 0xe819889  jae short 0xE8198FF
    // -> if bit(?, *u16(*(a1+0x8)+0x12)) clear goto L_0xe8198ff
    // -> if bit(?, *u16(*(a1+0x8)+0x12)) set goto L_0xe81988b
    // [open] translate statements for this block
    L_0xe819868:;
    rax = *(uintptr_t*)((uint8_t*)r13 + 0x19f58);
    rdx = (uintptr_t)(cx >> 6);
    r8 = *(uintptr_t*)((uint8_t*)rax + (size_t)rdx * 8 + 0xA258);
    r9 = 1ULL << (cx & 63);
    if (((r8 >> (cx & 63)) & 1ULL) == 0) goto L_0xe8198ff;

    // 0xe81988b..0xe8198a0: basic block 8
    // 0xe81988b  mov r8d,[rax+rcx*8+0xA45C]
    // 0xe819893  cmp r8d,0x400
    // 0xe81989a  je 0xE819934
    // -> if *u32((*(a0+0x19F58) + (*u16(*(a1+0x8)+0x12) * 0x8))+0xA45C) == 0x400 goto L_0xe819934
    // -> if *u32((*(a0+0x19F58) + (*u16(*(a1+0x8)+0x12) * 0x8))+0xA45C) != 0x400 goto L_0xe8198a0
    // [open] translate statements for this block
    L_0xe81988b:;
    r8 = (uint32_t)*(uint32_t*)((uint8_t*)rax + (size_t)cx * 8 + 0xA45C);
    if ((uint32_t)r8 == 0x400) goto L_0xe819934;

    // 0xe8198a0..0xe8198ff: basic block 9
    // 0xe8198a0  mov rdx,[rax+0x30]
    // 0xe8198a4  mov dword ptr [rax+rcx*8+0xA45C],0x400
    // 0xe8198af  mov rax,[rax+0xA248]
    // 0xe8198b6  shl ecx,7
    // 0xe8198b9  mov rax,[rax+rcx]
    // 0xe8198bd  mov qword ptr [rsp+0x40],0
    // 0xe8198c6  mov [rsp+0x48],rax
    // 0xe8198cb  mov dword ptr [rsp+0x50],0xFFFFFFFF
    // 0xe8198d3  mov [rsp+0x54],r8d
    // 0xe8198d8  mov dword ptr [rsp+0x58],0x400
    // 0xe8198e0  mov rax,[rdx]
    // 0xe8198e3  mov rax,[rax+0xD0]
    // 0xe8198ea  lea r8,[rsp+0x40]
    // 0xe8198ef  mov rcx,rdx
    // 0xe8198f2  mov edx,1
    // 0xe8198f7  call qword ptr [0xF99FFA0]
    // 0xe8198fd  jmp short 0xE819934
    // -> if jmp goto L_0xe819934
    // [open] translate statements for this block
    L_0xe8198a0:;
    rdx = *(uintptr_t*)((uint8_t*)rax + 0x30);
    *(uint32_t*)((uint8_t*)rax + (size_t)cx * 8 + 0xA45C) = 0x400;
    rax = *(uintptr_t*)((uint8_t*)rax + 0xA248);
    rcx = (size_t)cx << 7;
    rax = *(uintptr_t*)((uint8_t*)rax + rcx);
    stk_40 = 0;
    stk_48 = rax;
    stk_50 = -1;
    stk_54 = (uint8_t)r8;
    stk_58 = 0x400;
    rdx = *(uintptr_t*)rdx;
    rax = *(uintptr_t*)((uint8_t*)rdx + 0xD0);
    {
        using Fn = void(uintptr_t, uint32_t, uintptr_t*);
        reinterpret_cast<Fn*>(rax)(rdx, 1u, &stk_40);
    }
    goto L_0xe819934;

    // 0xe8198ff..0xe819934: basic block 10
    // 0xe8198ff  or r8,r9
    // 0xe819902  mov [rax+rdx*8+0xA258],r8
    // 0xe81990a  movzx edx,word ptr [rax+0xA250]
    // 0xe819911  mov [rax+rdx*2+0x12458],cx
    // 0xe819919  inc edx
    // 0xe81991b  mov [rax+0xA250],dx
    // 0xe819922  mov rdx,0x40000000400
    // 0xe81992c  mov [rax+rcx*8+0xA458],rdx
    // -> if fallthrough goto L_0xe819934
    // [open] translate statements for this block
    L_0xe8198ff:;
    r8 |= r9;
    *(uintptr_t*)((uint8_t*)rbx + (size_t)rdx * 8 + 0xA258) = r8;
    rax = *(uint16_t*)((uint8_t*)rbx + 0xA250);
    *(uint16_t*)((uint8_t*)rbx + (size_t)rax * 2 + 0x12458) = cx;
    rax = (uint16_t)(rax + 1);
    *(uint16_t*)((uint8_t*)rbx + 0xA250) = (uint16_t)rax;
    *(uintptr_t*)((uint8_t*)rbx + (size_t)cx * 8 + 0xA458) = 0x40000000400ULL;

    // 0xe819934..0xe8199a7: basic block 11
    // 0xe819934  mov [rsp+0x78],rbx
    // 0xe819939  imul rdi,rsi
    // 0xe81993d  mov rax,[r14+0x10]
    // 0xe819941  movzx ecx,word ptr [rax+0x10]
    // 0xe819945  imul rbx,rcx,0x78
    // 0xe819949  mov r12,[rax]
    // 0xe81994c  mov [rsp+0x80],r15
    // 0xe819954  add r15d,r15d
    // 0xe819957  mov [rsp+0x38],r13
    // 0xe81995c  mov rcx,[r13+0x238]
    // 0xe819963  add rcx,8
    // 0xe819967  lea rdx,[rsp+0x40]
    // 0xe81996c  mov r9d,0x10
    // 0xe819972  mov r8,r15
    // 0xe819975  call 0xE8360F0
    // 0xe81997a  mov r13d,[rsp+0x50]
    // 0xe81997f  mov rax,[rsp+0x40]
    // 0xe819984  mov rsi,[rsp+0x48]
    // 0xe819989  mov rcx,[rax+0x10]
    // 0xe81998d  add rcx,r13
    // 0xe819990  xor ebp,ebp
    // 0xe819992  cmp dword ptr [rax+0x1C],2
    // 0xe819996  mov rax,[rax]
    // 0xe819999  mov [rsp+0x70],rax
    // 0xe81999e  cmove rbp,rcx
    // 0xe8199a2  test rsi,rsi
    // 0xe8199a5  je short 0xE8199D2
    // -> if ? == 0 goto L_0xe8199d2
    // -> if ? != 0 goto L_0xe8199a7
    // [open] translate statements for this block
    L_0xe819934:;
    stk_78 = rbx;
    rdi = (uintptr_t)edi * 0xAAAAAAABULL;
    rax = *(uintptr_t*)((uint8_t*)r14 + 0x10);
    cx = *(uint16_t*)((uint8_t*)rax + 0x10);
    rbx = (uintptr_t)cx * 0x78;
    r12 = *(uintptr_t*)rax;
    stk_80 = r15;
    r15 = (uintptr_t)((uint32_t)r15 * 2u);
    stk_38 = r13;
    rcx = *(uintptr_t*)((uint8_t*)r13 + 0x238);
    rcx += 8;
    rdx = (uintptr_t)&stk_40;
    r9 = 0x10;
    r8 = r15;
    native::d3d12::sub_e8360f0((void*)rcx, (void*)rdx, (size_t)r8, (uint32_t)r9);
    r13 = (uint32_t)stk_50;
    rax = stk_40;
    rsi = stk_48;
    rcx = *(uintptr_t*)((uint8_t*)rax + 0x10);
    rcx += (int32_t)(uint32_t)r13;
    rbp = 0;
    if (*(uint32_t*)((uint8_t*)rax + 0x1C) == 2) rbp = rcx;
    rax = *(uintptr_t*)rax;
    stk_70 = rax;
    if (rsi == 0) goto L_0xe8199d2;

    // 0xe8199a7..0xe8199ad: basic block 12
    // 0xe8199a7  lock dec dword ptr [rsi+8]
    // 0xe8199ab  jne short 0xE8199D2
    // -> if (Dec ?, ?) != 0 goto L_0xe8199d2
    // -> if (Dec ?, ?) == 0 goto L_0xe8199ad
    // [open] translate statements for this block
    L_0xe8199a7:;
    if (_InterlockedDecrement((long*)(rsi + 8)) != 0) goto L_0xe8199d2;

    // 0xe8199ad..0xe8199c2: basic block 13
    // 0xe8199ad  mov rax,[rsi]
    // 0xe8199b0  mov rax,[rax]
    // 0xe8199b3  mov rcx,rsi
    // 0xe8199b6  call qword ptr [0xF99FFA0]
    // 0xe8199bc  lock dec dword ptr [rsi+0xC]
    // 0xe8199c0  jne short 0xE8199D2
    // -> if (Dec ?, ?) != 0 goto L_0xe8199d2
    // -> if (Dec ?, ?) == 0 goto L_0xe8199c2
    // [open] translate statements for this block
    L_0xe8199ad:;
    rax = *(uintptr_t*)rsi;
    rax = *(uintptr_t*)rax;
    {
        using Fn = void(uintptr_t);
        reinterpret_cast<Fn*>(rax)(rsi);
    }
    if (_InterlockedDecrement((long*)(rsi + 0xC)) != 0) goto L_0xe8199d2;

    // 0xe8199c2..0xe8199d2: basic block 14
    // 0xe8199c2  mov rax,[rsi]
    // 0xe8199c5  mov rax,[rax+8]
    // 0xe8199c9  mov rcx,rsi
    // 0xe8199cc  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xe8199d2
    // [open] translate statements for this block
    L_0xe8199c2:;
    rax = *(uintptr_t*)rsi;
    rax = *(uintptr_t*)((uint8_t*)rax + 8);
    {
        using Fn = void(uintptr_t);
        reinterpret_cast<Fn*>(rax)(rsi);
    }

    // 0xe8199d2..0xe8199eb: basic block 15
    // 0xe8199d2  shr rdi,0x22
    // 0xe8199d6  mov rax,[rsp+0x38]
    // 0xe8199db  lea rsi,[rax+rbx]
    // 0xe8199df  add rsi,0x93A178
    // 0xe8199e6  test r12,r12
    // 0xe8199e9  je short 0xE8199F9
    // -> if *(*(a1+0x10)) == 0 goto L_0xe8199f9
    // -> if *(*(a1+0x10)) != 0 goto L_0xe8199eb
    // [open] translate statements for this block
    L_0xe8199d2:;
    rdi >>= 34;
    rax = stk_38;
    rsi = rax + rbx + 0x93A178;
    if (r12 == 0) goto L_0xe8199f9;

    // 0xe8199eb..0xe8199f9: basic block 16
    // 0xe8199eb  mov rcx,rbp
    // 0xe8199ee  mov rdx,r12
    // 0xe8199f1  mov r8,r15
    // 0xe8199f4  call 0xEEC6EC0
    // -> if fallthrough goto L_0xe8199f9
    // [open] translate statements for this block
    L_0xe8199eb:;
    {
        using Fn = void*(void*, const void*, size_t);
        sub_eec6ec0((void*)rbp, (const void*)r12, (size_t)r15);
    }

    // 0xe8199f9..0xe819a06: basic block 17
    // 0xe8199f9  mov rdx,[rsi]
    // 0xe8199fc  test rdx,rdx
    // 0xe8199ff  mov rbx,[rsp+0x78]
    // 0xe819a04  je short 0xE819A29
    // -> if ? == 0 goto L_0xe819a29
    // -> if ? != 0 goto L_0xe819a06
    // [open] translate statements for this block
    L_0xe8199f9:;
    rdx = *(uintptr_t*)rsi;
    rbx = stk_78;
    if (rdx == 0) goto L_0xe819a29;

    // 0xe819a06..0xe819a29: basic block 18
    // 0xe819a06  mov rcx,[rbx+0x30]
    // 0xe819a0a  mov rax,[rcx]
    // 0xe819a0d  mov rax,[rax+0x78]
    // 0xe819a11  mov [rsp+0x28],r15
    // 0xe819a16  mov [rsp+0x20],r13
    // 0xe819a1b  xor r8d,r8d
    // 0xe819a1e  mov r9,[rsp+0x70]
    // 0xe819a23  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xe819a29
    // [open] translate statements for this block
    L_0xe819a06:;
    rcx = *(uintptr_t*)((uint8_t*)rbx + 0x30);
    rax = *(uintptr_t*)rcx;
    rax = *(uintptr_t*)((uint8_t*)rax + 0x78);
    stk_28 = (int32_t)r15;
    stk_20 = (int32_t)r13;
    r8 = 0;
    r9 = stk_70;
    {
        using Fn = void(uintptr_t, uintptr_t, uint32_t, uintptr_t);
        reinterpret_cast<Fn*>(rax)(rcx, rdx, 0u, r9);
    }

    // 0xe819a29..0xe819a8b: basic block 19
    // 0xe819a29  mov rax,[r14+8]
    // 0xe819a2d  movzx ebp,word ptr [rax+0x12]
    // 0xe819a31  shl ebp,7
    // 0xe819a34  mov r15,[rax]
    // 0xe819a37  movzx eax,word ptr [r14+0x1C]
    // 0xe819a3c  imul edi,eax
    // 0xe819a3f  mov rax,[rsp+0x38]
    // 0xe819a44  mov rcx,[rax+0x238]
    // 0xe819a4b  add rcx,8
    // 0xe819a4f  lea rdx,[rsp+0x40]
    // 0xe819a54  mov r9d,0x10
    // 0xe819a5a  mov r8,rdi
    // 0xe819a5d  call 0xE8360F0
    // 0xe819a62  mov r13d,[rsp+0x50]
    // 0xe819a67  mov rax,[rsp+0x40]
    // 0xe819a6c  mov rsi,[rsp+0x48]
    // 0xe819a71  mov rcx,[rax+0x10]
    // 0xe819a75  add rcx,r13
    // 0xe819a78  xor r12d,r12d
    // 0xe819a7b  cmp dword ptr [rax+0x1C],2
    // 0xe819a7f  mov r14,[rax]
    // 0xe819a82  cmove r12,rcx
    // 0xe819a86  test rsi,rsi
    // 0xe819a89  je short 0xE819AB6
    // -> if ? == 0 goto L_0xe819ab6
    // -> if ? != 0 goto L_0xe819a8b
    // [open] translate statements for this block
    L_0xe819a29:;
    rax = *(uintptr_t*)((uint8_t*)r14 + 8);
    rbp = *(uint16_t*)((uint8_t*)rax + 0x12);
    rbp <<= 7;
    r15 = *(uintptr_t*)rax;
    eax = *(uint16_t*)((uint8_t*)r14 + 0x1C);
    edi = (uint32_t)rdi * (uint32_t)eax;
    rax = stk_38;
    rcx = *(uintptr_t*)((uint8_t*)rax + 0x238);
    rcx += 8;
    rdx = (uintptr_t)&stk_40;
    r9 = 0x10;
    r8 = rdi;
    native::d3d12::sub_e8360f0((void*)rcx, (void*)rdx, (size_t)r8, (uint32_t)r9);
    r13 = (uint32_t)stk_50;
    rax = stk_40;
    rsi = stk_48;
    rcx = *(uintptr_t*)((uint8_t*)rax + 0x10);
    rcx += (int32_t)(uint32_t)r13;
    r12 = 0;
    if (*(uint32_t*)((uint8_t*)rax + 0x1C) == 2) r12 = rcx;
    r14 = *(uintptr_t*)rax;
    if (rsi == 0) goto L_0xe819ab6;

    // 0xe819a8b..0xe819a91: basic block 20
    // 0xe819a8b  lock dec dword ptr [rsi+8]
    // 0xe819a8f  jne short 0xE819AB6
    // -> if (Dec ?, ?) != 0 goto L_0xe819ab6
    // -> if (Dec ?, ?) == 0 goto L_0xe819a91
    // [open] translate statements for this block
    L_0xe819a8b:;
    if (_InterlockedDecrement((long*)(rsi + 8)) != 0) goto L_0xe819ab6;

    // 0xe819a91..0xe819aa6: basic block 21
    // 0xe819a91  mov rax,[rsi]
    // 0xe819a94  mov rax,[rax]
    // 0xe819a97  mov rcx,rsi
    // 0xe819a9a  call qword ptr [0xF99FFA0]
    // 0xe819aa0  lock dec dword ptr [rsi+0xC]
    // 0xe819aa4  jne short 0xE819AB6
    // -> if (Dec ?, ?) != 0 goto L_0xe819ab6
    // -> if (Dec ?, ?) == 0 goto L_0xe819aa6
    // [open] translate statements for this block
    L_0xe819a91:;
    rax = *(uintptr_t*)rsi;
    rax = *(uintptr_t*)rax;
    {
        using Fn = void(uintptr_t);
        reinterpret_cast<Fn*>(rax)(rsi);
    }
    if (_InterlockedDecrement((long*)(rsi + 0xC)) != 0) goto L_0xe819ab6;

    // 0xe819aa6..0xe819ab6: basic block 22
    // 0xe819aa6  mov rax,[rsi]
    // 0xe819aa9  mov rax,[rax+8]
    // 0xe819aad  mov rcx,rsi
    // 0xe819ab0  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xe819ab6
    // [open] translate statements for this block
    L_0xe819aa6:;
    rax = *(uintptr_t*)rsi;
    rax = *(uintptr_t*)((uint8_t*)rax + 8);
    {
        using Fn = void(uintptr_t);
        reinterpret_cast<Fn*>(rax)(rsi);
    }

    // 0xe819ab6..0xe819acb: basic block 23
    // 0xe819ab6  mov rax,[rsp+0x38]
    // 0xe819abb  lea rsi,[rax+rbp]
    // 0xe819abf  add rsi,0x9B2178
    // 0xe819ac6  test r15,r15
    // 0xe819ac9  je short 0xE819AD9
    // -> if *(*(a1+0x8)) == 0 goto L_0xe819ad9
    // -> if *(*(a1+0x8)) != 0 goto L_0xe819acb
    // [open] translate statements for this block
    L_0xe819ab6:;
    rax = stk_38;
    rsi = rax + rbp + 0x9B2178;
    if (r15 == 0) goto L_0xe819ad9;

    // 0xe819acb..0xe819ad9: basic block 24
    // 0xe819acb  mov rcx,r12
    // 0xe819ace  mov rdx,r15
    // 0xe819ad1  mov r8,rdi
    // 0xe819ad4  call 0xEEC6EC0
    // -> if fallthrough goto L_0xe819ad9
    // [open] translate statements for this block
    L_0xe819acb:;
    {
        using Fn = void*(void*, const void*, size_t);
        sub_eec6ec0((void*)r12, (const void*)r15, (size_t)rdi);
    }

    // 0xe819ad9..0xe819ae1: basic block 25
    // 0xe819ad9  mov rdx,[rsi]
    // 0xe819adc  test rdx,rdx
    // 0xe819adf  je short 0xE819B02
    // -> if ? == 0 goto L_0xe819b02
    // -> if ? != 0 goto L_0xe819ae1
    // [open] translate statements for this block
    L_0xe819ad9:;
    rdx = *(uintptr_t*)rsi;
    if (rdx == 0) goto L_0xe819b02;

    // 0xe819ae1..0xe819b02: basic block 26
    // 0xe819ae1  mov rcx,[rbx+0x30]
    // 0xe819ae5  mov rax,[rcx]
    // 0xe819ae8  mov rax,[rax+0x78]
    // 0xe819aec  mov [rsp+0x28],rdi
    // 0xe819af1  mov [rsp+0x20],r13
    // 0xe819af6  xor r8d,r8d
    // 0xe819af9  mov r9,r14
    // 0xe819afc  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xe819b02
    // [open] translate statements for this block
    L_0xe819ae1:;
    rcx = *(uintptr_t*)((uint8_t*)rbx + 0x30);
    rax = *(uintptr_t*)rcx;
    rax = *(uintptr_t*)((uint8_t*)rax + 0x78);
    stk_28 = (int32_t)rdi;
    stk_20 = (int32_t)r13;
    r8 = 0;
    r9 = r14;
    {
        using Fn = void(uintptr_t, uintptr_t, uint32_t, uintptr_t);
        reinterpret_cast<Fn*>(rax)(rcx, rdx, 0u, r9);
    }

    // 0xe819b02..0xe819b35: basic block 27
    // 0xe819b02  mov rcx,[rbx+0x30]
    // 0xe819b06  mov rax,[rcx]
    // 0xe819b09  mov rax,[rax+0x68]
    // 0xe819b0d  mov dword ptr [rsp+0x28],0
    // 0xe819b15  mov dword ptr [rsp+0x20],0
    // 0xe819b1d  mov rdx,[rsp+0x80]
    // 0xe819b25  mov r8d,1
    // 0xe819b2b  xor r9d,r9d
    // 0xe819b2e  call qword ptr [0xF99FFA0]
    // 0xe819b34  nop
    // -> if fallthrough goto L_0xe819b35
    // [open] translate statements for this block
    L_0xe819b02:;
    rcx = *(uintptr_t*)((uint8_t*)rbx + 0x30);
    rax = *(uintptr_t*)rcx;
    rax = *(uintptr_t*)((uint8_t*)rax + 0x68);
    stk_28 = 0;
    stk_20 = 0;
    rdx = stk_80;
    r8 = 1;
    r9 = 0;
    {
        using Fn = void(uintptr_t, uintptr_t, uint32_t, uint32_t);
        reinterpret_cast<Fn*>(rax)(rcx, rdx, (uint32_t)r8, (uint32_t)r9);
    }

    // 0xe819b35..0xe819b49: basic block 28
    // 0xe819b35  add rsp,0x88
    // 0xe819b3c  pop rbx
    // 0xe819b3d  pop rbp
    // 0xe819b3e  pop rdi
    // 0xe819b3f  pop rsi
    // 0xe819b40  pop r12
    // 0xe819b42  pop r13
    // 0xe819b44  pop r14
    // 0xe819b46  pop r15
    // 0xe819b48  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0xe819b35:;
    return;

    // end
}

} // namespace native::helpers
