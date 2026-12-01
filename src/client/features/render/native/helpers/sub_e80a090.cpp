// LIFT 0xe80a090 size 0xd96 1.26.62.01 sub_e80a090
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e80a090.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_e80a090, "sub_e80a090", 0xe80a090, sub_e80a090, nullptr);

// Verbatim call instructions from the disassembly of [0xe80a090, 0xe80ae26) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe80a118  call 0xEEC6EC0
0xe80a1cb  call 0xEEC6EC0
0xe80a383  call 0xE83B200
0xe80a580  call 0xE835F00
0xe80a63e  call qword ptr [0xF99FFA0]
0xe80a65b  call qword ptr [0xF99FFA0]
0xe80a690  call qword ptr [0xF99FFA0]
0xe80a714  call qword ptr [0xF99FFA0]
0xe80a7db  call qword ptr [0xF99FFA0]
0xe80a805  call qword ptr [0xF99FFA0]
0xe80a830  call 0xEEC6EC0
0xe80a866  call 0xE834330
0xe80a8f2  call 0xEEC6DE0
0xe80a904  call 0xEEC6EC0
0xe80a922  call 0xEEC6EC0
0xe80a96f  call qword ptr [0xF99FFA0]
0xe80a9b7  call 0xE935700
0xe80aa13  call 0xE935700
0xe80aa49  call qword ptr [0xF99FFA0]
0xe80ab0b  call qword ptr [0xF99FFA0]
0xe80ab4a  call qword ptr [0xF99FFA0]
0xe80ab75  call 0xEEC6EC0
0xe80abab  call 0xE834330
0xe80ac2c  call 0xEEC6DE0
0xe80ac3e  call 0xEEC6EC0
0xe80ac5c  call 0xEEC6EC0
0xe80acad  call qword ptr [0xF99FFA0]
0xe80acf5  call 0xE935700
0xe80ad51  call 0xE935700
0xe80ad61  call qword ptr [0xF99FFA0]
0xe80add0  call 0x9BC830
0xe80addd  call 0x9BC830
0xe80aded  call 0x9BC830
0xe80adfa  call 0x9BC830
0xe80ae07  call 0x75720
0xe80ae1f  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0xe80a090, 0xe80ae26) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_e80a090(void* self, void* a1, void* a2) {
    // Stack frame layout matching the prologue
    // rbp = rsp + 0x80 after sub rsp, 0x108
    // [rbp+0x70] = saved xmm6 (16 bytes)
    // [rbp+0x68] = -2 (constant)
    // [rbp+0x60] = saved rbx (command queue wrapper)
    // [rbp+0x58] = scratch
    // [rbp+0x50] = scratch
    // [rbp+0x40] = xmm save area (16-byte aligned)
    // [rbp+0x38] = scratch / frame index
    // [rbp+0x30] = scratch pointer (rdi base for current frame)
    // [rbp+0x28] = scratch (rcx for memcpy)
    // [rbp+0x20] = saved r15 (self)
    // [rbp+0x18] = saved rcx (loop counter)
    // [rbp+0x10] = saved r14 (self+8)
    // [rbp+0x08] = saved pointer (vtable slot 6232616)
    // [rbp-0x30] = xmm0 save (16 bytes)
    // [rbp-0x38] = saved a1 (rdx)
    // [rbp-0x3C] = dword (8)
    // [rbp-0x48] = pointer out param

    // 0xe80a090..0xe80a0f7: basic block 0 - prologue and initial setup
    // 0xe80a090  push rbp
    // 0xe80a091  push r15
    // 0xe80a093  push r14
    // 0xe80a095  push r13
    // 0xe80a097  push r12
    // 0xe80a099  push rsi
    // 0xe80a09a  push rdi
    // 0xe80a09b  push rbx
    // 0xe80a09c  sub rsp,0x108
    // 0xe80a0a3  lea rbp,[rsp+0x80]
    // 0xe80a0ab  movaps [rbp+0x70],xmm6
    // 0xe80a0af  mov qword ptr [rbp+0x68],0xFFFFFFFFFFFFFFFE
    // 0xe80a0b7  mov [rbp-0x38],rdx
    // 0xe80a0bb  mov r15,rcx
    // 0xe80a0be  mov [rcx+0x2F8D148],r8
    // 0xe80a0c5  mov qword ptr [rcx+0x2F8B798],0
    // 0xe80a0d0  lea r14,[rcx+8]
    // 0xe80a0d4  mov rax,[rcx+0x2F8B788]
    // 0xe80a0db  xor ecx,ecx
    // 0xe80a0dd  xorps xmm6,xmm6
    // 0xe80a0e0  mov rdi,0xAAAAAAAAAAAAAAAB
    // 0xe80a0ea  mov [rbp+0x20],r15
    // 0xe80a0ee  mov [rbp+0x10],r14
    // 0xe80a0f2  jmp 0xE80A178
    // -> if jmp goto L_0xe80a178
    L_0xe80a090:;
    auto* ctx = static_cast<RendererContextD3D12_sub_e80a090*>(self);
    void* rbp_68 = reinterpret_cast<void*>(0xFFFFFFFFFFFFFFFF - 1);
    void* rbp_m38 = a1;
    void* r15 = self;
    ctx->field_2f8d148 = static_cast<std::uint8_t>(reinterpret_cast<uintptr_t>(a2) & 0xFF);
    ctx->field_2f8b798 = 0;
    void* r14 = ctx->field_8;
    void* rax = *ctx->frame_index_ptr;
    void* rcx = nullptr;
    void* rdi = reinterpret_cast<void*>(0xAAAAAAAAAAAAAAABULL);
    void* rbp_20 = r15;
    void* rbp_10 = r14;
    goto L_0xe80a178;

    // 0xe80a0f7..0xe80a100: basic block 1 - nop, fallthrough
    // 0xe80a0f7  nop [rax+rax]
    // -> if fallthrough goto L_0xe80a100
    L_0xe80a0f7:;

    // 0xe80a100..0xe80a178: basic block 2 - initialize frame allocator, increment frame index
    // 0xe80a100  lea rcx,[rdi+0x22498]
    // 0xe80a107  mov rdx,[rbp+0x60]
    // 0xe80a10b  add rdx,0x22460
    // 0xe80a112  mov r8d,0xA730
    // 0xe80a118  call 0xEEC6EC0
    // 0xe80a11d  mov qword ptr [rdi+0x2CBC8],0
    // 0xe80a128  mov byte ptr [rdi+0x2CBD8],0
    // 0xe80a12f  movups [rdi+0x2CBE0],xmm6
    // 0xe80a136  mov qword ptr [rdi+0x2CBF0],0
    // 0xe80a141  mov r15,[rbp+0x20]
    // 0xe80a145  mov rax,[r15+0x2F8B788]
    // 0xe80a14c  inc rax
    // 0xe80a14f  mov [r15+0x2F8B788],rax
    // 0xe80a156  mov rcx,[rbp+0x18]
    // 0xe80a15a  inc rcx
    // 0xe80a15d  cmp rcx,0x110
    // 0xe80a164  mov r14,[rbp+0x10]
    // 0xe80a168  mov rdi,0xAAAAAAAAAAAAAAAB
    // 0xe80a172  je 0xE80A61A
    // -> if ? == 0x110 goto L_0xe80a61a
    // -> if ? != 0x110 goto L_0xe80a178
    L_0xe80a100:;
    {
        void* rcx_tmp = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi) + 0x22498);
        void* rdx_tmp = rbp_60;
        rdx_tmp = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx_tmp) + 0x22460);
        uint32_t r8d = 0xA730;
        sub_eec6ec0(rcx_tmp, rdx_tmp, reinterpret_cast<void*>(static_cast<uintptr_t>(r8d)), nullptr);
        auto* rdi_fa = static_cast<FrameAllocator_sub_e80a090*>(rdi);
        rdi_fa->field_2cbc8 = 0;
        rdi_fa->field_2cbd8 = 0;
        *reinterpret_cast<__m128i*>(&rdi_fa->field_2cbe0) = _mm_setzero_si128();
        rdi_fa->field_2cbf0 = 0;
        r15 = rbp_20;
        rax = *static_cast<RendererContextD3D12_sub_e80a090*>(r15)->frame_index_ptr;
        rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 1);
        *static_cast<RendererContextD3D12_sub_e80a090*>(r15)->frame_index_ptr = reinterpret_cast<uint64_t>(rax);
        rcx = rbp_18;
        rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) + 1);
        r14 = rbp_10;
        rdi = reinterpret_cast<void*>(0xAAAAAAAAAAAAAAABULL);
        if (reinterpret_cast<uintptr_t>(rcx) == 0x110) goto L_0xe80a61a;
        else goto L_0xe80a178;
    }

    // 0xe80a178..0xe80a215: basic block 3
    L_0xe80a178:;
    {
        rbp_18 = rcx;
        rbx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r15) + 0x2F8B790);
        rsi = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) * 0x2CBF8ULL);
        rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r14) + reinterpret_cast<uintptr_t>(rsi));
        rbp_30 = rax;
        *reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(r14) + reinterpret_cast<uintptr_t>(rsi) + 0x10) = _mm_setzero_si128();
        *reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(r14) + reinterpret_cast<uintptr_t>(rsi)) = _mm_setzero_si128();
        *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(r14) + reinterpret_cast<uintptr_t>(rsi) + 0x20) = 0xFFFF;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(r14) + reinterpret_cast<uintptr_t>(rsi) + 0x30) = 0;
        rcx = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(r14) + reinterpret_cast<uintptr_t>(rsi) + 0x38);
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(r14) + reinterpret_cast<uintptr_t>(rsi) + 0x24) = 0;
        *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(r14) + reinterpret_cast<uintptr_t>(rsi) + 0x2C) = 0;
        uint32_t r8d_2 = 0x14420;
        rdx = rbx;
        sub_eec6ec0(rcx, rbx, reinterpret_cast<void*>(static_cast<uintptr_t>(r8d_2)), nullptr);
        rax = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rbx) + 0x14420);
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r14) + reinterpret_cast<uintptr_t>(rsi) + 0x14458) = rax;
        rcx = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(r14) + reinterpret_cast<uintptr_t>(rsi));
        rcx = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(rcx) + 0x14460);
        *reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(r14) + reinterpret_cast<uintptr_t>(rsi) + 0x20460) = _mm_setzero_si128();
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(r14) + reinterpret_cast<uintptr_t>(rsi) + 0x20470) = 0;
        rbp_60 = rbx;
        rbp_38 = reinterpret_cast<uintptr_t>(rcx);
        auto* cqw = static_cast<CommandQueueWrapper_sub_e80a090*>(rbx);
        if (cqw->allocator_limit >= 0xC) goto L_0xe80a410;
        else goto L_0xe80a215;
    }

    // 0xe80a215..0xe80a24a: basic block 4
    L_0xe80a215:;
    {
        rcx = rbp_60;
        uint8_t al = *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rcx) + 0x20440);
        rdi = rbp_30;
        static_cast<FrameAllocator_sub_e80a090*>(rdi)->field_20478 = al;
        *reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(rdi) + 0x22480) = _mm_setzero_si128();
        static_cast<FrameAllocator_sub_e80a090*>(rdi)->field_22490 = 0;
        auto* cqw2 = static_cast<CommandQueueWrapper_sub_e80a090*>(rcx);
        if (cqw2->field_22450 < 2) goto L_0xe80a100;
        else goto L_0xe80a24a;
    }

    // 0xe80a24a..0xe80a273: basic block 5
    L_0xe80a24a:;
    {
        rcx = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(rdi) + 0x20480);
        rax = rbp_60;
        rsi = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(rax) + 0x20448);
        rbx = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(rdi) + 0x22480);
        r14 = reinterpret_cast<void*>(0xFFFFFFFFFFFFC000ULL);
        r12 = nullptr;
        rbp_28 = reinterpret_cast<uintptr_t>(rcx);
        goto L_0xe80a2a9;
    }

    // 0xe80a273..0xe80a280: basic block 6 - nop, fallthrough
    L_0xe80a273:;

    // 0xe80a280..0xe80a2a9: basic block 7
    L_0xe80a280:;
    {
        rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r15) * 2);
        static_cast<FrameAllocator_sub_e80a090*>(rdi)->field_22488 = reinterpret_cast<uintptr_t>(rax);
        rax = rbp_60;
        rax = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 0x22450);
        rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) >> 1);
        r14 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r14) + 2);
        r12 = r15;
        if (reinterpret_cast<uintptr_t>(r15) >= reinterpret_cast<uintptr_t>(rax)) goto L_0xe80a100;
        else goto L_0xe80a2a9;
    }

    // 0xe80a2a9..0xe80a2b6: basic block 8
    // 0xe80a2a9  lea r13,[r12+r12]
    // 0xe80a2ad  cmp r12,0xFFF
    // 0xe80a2b4  ja short 0xE80A2C0
    // -> if ? >u 0xFFF goto L_0xe80a2c0
    // -> if ? <=u 0xFFF goto L_0xe80a2b6
    // [open] translate statements for this block
    L_0xe80a2a9:;
    __debugbreak(); // [open] NOT LIFTED block 8

    // 0xe80a2b6..0xe80a2be: basic block 9
    // 0xe80a2b6  add r13,rsi
    // 0xe80a2b9  jmp 0xE80A37B
    // -> if jmp goto L_0xe80a37b
    // [open] translate statements for this block
    L_0xe80a2b6:;
    __debugbreak(); // [open] NOT LIFTED block 9

    // 0xe80a2be..0xe80a2c0: basic block 10
    // 0xe80a2be  xchg ax,ax
    // -> if fallthrough goto L_0xe80a2c0
    // [open] translate statements for this block
    L_0xe80a2be:;
    __debugbreak(); // [open] NOT LIFTED block 10

    // 0xe80a2c0..0xe80a2e2: basic block 11
    // 0xe80a2c0  add r13,0xFFFFFFFFFFFFE000
    // 0xe80a2c7  mov rax,[rbp+0x60]
    // 0xe80a2cb  mov rax,[rax+0x22448]
    // 0xe80a2d2  mov rax,[rax]
    // 0xe80a2d5  cmp r13,0x2000
    // 0xe80a2dc  jb 0xE80A378
    // -> if ? <u 0x2000 goto L_0xe80a378
    // -> if ? >=u 0x2000 goto L_0xe80a2e2
    // [open] translate statements for this block
    L_0xe80a2c0:;
    __debugbreak(); // [open] NOT LIFTED block 11

    // 0xe80a2e2..0xe80a2f7: basic block 12
    // 0xe80a2e2  lea r8,[r12*2-0x4000]
    // 0xe80a2ea  mov edx,r8d
    // 0xe80a2ed  not edx
    // 0xe80a2ef  test edx,0xE000
    // 0xe80a2f5  je short 0xE80A323
    // -> if (? & 0xE000) == 0 goto L_0xe80a323
    // -> if (? & 0xE000) != 0 goto L_0xe80a2f7
    // [open] translate statements for this block
    L_0xe80a2e2:;
    __debugbreak(); // [open] NOT LIFTED block 12

    // 0xe80a2f7..0xe80a310: basic block 13
    // 0xe80a2f7  mov edx,r14d
    // 0xe80a2fa  shr edx,0xD
    // 0xe80a2fd  inc dl
    // 0xe80a2ff  movzx edx,dl
    // 0xe80a302  and edx,7
    // 0xe80a305  nop [rax+rax]
    // -> if fallthrough goto L_0xe80a310
    // [open] translate statements for this block
    L_0xe80a2f7:;
    __debugbreak(); // [open] NOT LIFTED block 13

    // 0xe80a310..0xe80a323: basic block 14
    // 0xe80a310  add r13,0xFFFFFFFFFFFFE000
    // 0xe80a317  mov rax,[rax+0x2000]
    // 0xe80a31e  dec rdx
    // 0xe80a321  jne short 0xE80A310
    // -> if (Dec ?) != 0 goto L_0xe80a310
    // -> if (Dec ?) == 0 goto L_0xe80a323
    // [open] translate statements for this block
    L_0xe80a310:;
    __debugbreak(); // [open] NOT LIFTED block 14

    // 0xe80a323..0xe80a32c: basic block 15
    // 0xe80a323  cmp r8,0xE000
    // 0xe80a32a  jb short 0xE80A378
    // -> if ? <u 0xE000 goto L_0xe80a378
    // -> if ? >=u 0xE000 goto L_0xe80a32c
    // [open] translate statements for this block
    L_0xe80a323:;
    __debugbreak(); // [open] NOT LIFTED block 15

    // 0xe80a32c..0xe80a330: basic block 16
    // 0xe80a32c  nop [rax]
    // -> if fallthrough goto L_0xe80a330
    // [open] translate statements for this block
    L_0xe80a32c:;
    __debugbreak(); // [open] NOT LIFTED block 16

    // 0xe80a330..0xe80a378: basic block 17
    // 0xe80a330  mov rax,[rax+0x2000]
    // 0xe80a337  mov rax,[rax+0x2000]
    // 0xe80a33e  mov rax,[rax+0x2000]
    // 0xe80a345  mov rax,[rax+0x2000]
    // 0xe80a34c  mov rax,[rax+0x2000]
    // 0xe80a353  mov rax,[rax+0x2000]
    // 0xe80a35a  mov rax,[rax+0x2000]
    // 0xe80a361  add r13,0xFFFFFFFFFFFF0000
    // 0xe80a368  mov rax,[rax+0x2000]
    // 0xe80a36f  cmp r13,0x1FFF
    // 0xe80a376  ja short 0xE80A330
    // -> if ? >u 0x1FFF goto L_0xe80a330
    // -> if ? <=u 0x1FFF goto L_0xe80a378
    // [open] translate statements for this block
    L_0xe80a330:;
    __debugbreak(); // [open] NOT LIFTED block 17

    // 0xe80a378..0xe80a37b: basic block 18
    // 0xe80a378  add r13,rax
    // -> if fallthrough goto L_0xe80a37b
    // [open] translate statements for this block
    L_0xe80a378:;
    __debugbreak(); // [open] NOT LIFTED block 18

    // 0xe80a37b..0xe80a39f: basic block 19
    // 0xe80a37b  lea r15,[r12+1]
    // 0xe80a380  mov rdx,r15
    // 0xe80a383  call 0xE83B200
    // 0xe80a388  nop
    // 0xe80a389  mov rax,[rdi+0x22488]
    // 0xe80a390  shr rax,1
    // 0xe80a393  cmp rax,r12
    // 0xe80a396  lea rcx,[rdi+0x20480]
    // 0xe80a39d  jbe short 0xE80A3C9
    // -> if ? <=u ? goto L_0xe80a3c9
    // -> if ? >u ? goto L_0xe80a39f
    // [open] translate statements for this block
    L_0xe80a37b:;
    __debugbreak(); // [open] NOT LIFTED block 19

    // 0xe80a39f..0xe80a3a4: basic block 20
    // 0xe80a39f  jmp 0xE80A280
    // -> if jmp goto L_0xe80a280
    // [open] translate statements for this block
    L_0xe80a39f:;
    __debugbreak(); // [open] NOT LIFTED block 20

    // 0xe80a3a4..0xe80a3b0: basic block 21
    // 0xe80a3a4  nop [rax+rax]
    // -> if fallthrough goto L_0xe80a3b0
    // [open] translate statements for this block
    L_0xe80a3a4:;
    __debugbreak(); // [open] NOT LIFTED block 21

    // 0xe80a3b0..0xe80a3b3: basic block 22
    // 0xe80a3b0  add r8,rcx
    // -> if fallthrough goto L_0xe80a3b3
    // [open] translate statements for this block
    L_0xe80a3b0:;
    __debugbreak(); // [open] NOT LIFTED block 22

    // 0xe80a3b3..0xe80a3c9: basic block 23
    // 0xe80a3b3  movzx edx,word ptr [r13]
    // 0xe80a3b8  mov [r8],dx
    // 0xe80a3bc  cmp rax,r12
    // 0xe80a3bf  lea rax,[rax+1]
    // 0xe80a3c3  je 0xE80A280
    // -> if ? == ? goto L_0xe80a280
    // -> if ? != ? goto L_0xe80a3c9
    // [open] translate statements for this block
    L_0xe80a3b3:;
    __debugbreak(); // [open] NOT LIFTED block 23

    // 0xe80a3c9..0xe80a3d5: basic block 24
    // 0xe80a3c9  lea r8,[rax+rax]
    // 0xe80a3cd  cmp rax,0xFFF
    // 0xe80a3d3  jbe short 0xE80A3B0
    // -> if ? <=u 0xFFF goto L_0xe80a3b0
    // -> if ? >u 0xFFF goto L_0xe80a3d5
    // [open] translate statements for this block
    L_0xe80a3c9:;
    __debugbreak(); // [open] NOT LIFTED block 24

    // 0xe80a3d5..0xe80a3eb: basic block 25
    // 0xe80a3d5  add r8,0xFFFFFFFFFFFFE000
    // 0xe80a3dc  mov rdx,[rbx]
    // 0xe80a3df  mov rdx,[rdx]
    // 0xe80a3e2  cmp r8,0x2000
    // 0xe80a3e9  jb short 0xE80A407
    // -> if ? <u 0x2000 goto L_0xe80a407
    // -> if ? >=u 0x2000 goto L_0xe80a3eb
    // [open] translate statements for this block
    L_0xe80a3d5:;
    __debugbreak(); // [open] NOT LIFTED block 25

    // 0xe80a3eb..0xe80a3f0: basic block 26
    // 0xe80a3eb  nop [rax+rax]
    // -> if fallthrough goto L_0xe80a3f0
    // [open] translate statements for this block
    L_0xe80a3eb:;
    __debugbreak(); // [open] NOT LIFTED block 26

    // 0xe80a3f0..0xe80a407: basic block 27
    // 0xe80a3f0  add r8,0xFFFFFFFFFFFFE000
    // 0xe80a3f7  mov rdx,[rdx+0x2000]
    // 0xe80a3fe  cmp r8,0x1FFF
    // 0xe80a405  ja short 0xE80A3F0
    // -> if ? >u 0x1FFF goto L_0xe80a3f0
    // -> if ? <=u 0x1FFF goto L_0xe80a407
    // [open] translate statements for this block
    L_0xe80a3f0:;
    __debugbreak(); // [open] NOT LIFTED block 27

    // 0xe80a407..0xe80a40c: basic block 28
    // 0xe80a407  add r8,rdx
    // 0xe80a40a  jmp short 0xE80A3B3
    // -> if jmp goto L_0xe80a3b3
    // [open] translate statements for this block
    L_0xe80a407:;
    __debugbreak(); // [open] NOT LIFTED block 28

    // 0xe80a40c..0xe80a410: basic block 29
    // 0xe80a40c  nop [rax]
    // -> if fallthrough goto L_0xe80a410
    // [open] translate statements for this block
    L_0xe80a40c:;
    __debugbreak(); // [open] NOT LIFTED block 29

    // 0xe80a410..0xe80a43a: basic block 30
    // 0xe80a410  mov rax,[rbp+0x60]
    // 0xe80a414  add rax,0x14428
    // 0xe80a41a  mov [rbp+0x28],rax
    // 0xe80a41e  mov rax,[rbp+0x10]
    // 0xe80a422  add rsi,rax
    // 0xe80a425  add rsi,0x20460
    // 0xe80a42c  mov r15,0xFFFFFFFFFFFE8000
    // 0xe80a433  xor r10d,r10d
    // 0xe80a436  xor ebx,ebx
    // 0xe80a438  jmp short 0xE80A482
    // -> if jmp goto L_0xe80a482
    // [open] translate statements for this block
    L_0xe80a410:;
    __debugbreak(); // [open] NOT LIFTED block 30

    // 0xe80a43a..0xe80a440: basic block 31
    // 0xe80a43a  nop [rax+rax]
    // -> if fallthrough goto L_0xe80a440
    // [open] translate statements for this block
    L_0xe80a43a:;
    __debugbreak(); // [open] NOT LIFTED block 31

    // 0xe80a440..0xe80a482: basic block 32
    // 0xe80a440  shl r13,2
    // 0xe80a444  lea r10,[r13*2]
    // 0xe80a44c  add r10,r13
    // 0xe80a44f  mov [r8+0x20468],r10
    // 0xe80a456  inc rbx
    // 0xe80a459  mov rdi,0xAAAAAAAAAAAAAAAB
    // 0xe80a463  mov rax,rdi
    // 0xe80a466  mov rdx,[rbp+0x60]
    // 0xe80a46a  mul qword ptr [rdx+0x20430]
    // 0xe80a471  shr rdx,3
    // 0xe80a475  add r15,0xC
    // 0xe80a479  cmp rbx,rdx
    // 0xe80a47c  jae 0xE80A215
    // -> if ? >=u ? goto L_0xe80a215
    // -> if ? <u ? goto L_0xe80a482
    // [open] translate statements for this block
    L_0xe80a440:;
    __debugbreak(); // [open] NOT LIFTED block 32

    // 0xe80a482..0xe80a4b1: basic block 33
    // 0xe80a482  mov rax,r15
    // 0xe80a485  mul rdi
    // 0xe80a488  mov r9,rdx
    // 0xe80a48b  lea rax,[rbx*4]
    // 0xe80a493  lea r14,[rax+rax*2]
    // 0xe80a497  lea r8,[rax+rax*2]
    // 0xe80a49b  add r8,0xFFFFFFFFFFFE8000
    // 0xe80a4a2  mov rax,r8
    // 0xe80a4a5  mul rdi
    // 0xe80a4a8  cmp rbx,0xFFF
    // 0xe80a4af  ja short 0xE80A4C0
    // -> if ? >u 0xFFF goto L_0xe80a4c0
    // -> if ? <=u 0xFFF goto L_0xe80a4b1
    // [open] translate statements for this block
    L_0xe80a482:;
    __debugbreak(); // [open] NOT LIFTED block 33

    // 0xe80a4b1..0xe80a4ba: basic block 34
    // 0xe80a4b1  add r14,[rbp+0x28]
    // 0xe80a4b5  jmp 0xE80A56B
    // -> if jmp goto L_0xe80a56b
    // [open] translate statements for this block
    L_0xe80a4b1:;
    __debugbreak(); // [open] NOT LIFTED block 34

    // 0xe80a4ba..0xe80a4c0: basic block 35
    // 0xe80a4ba  nop [rax+rax]
    // -> if fallthrough goto L_0xe80a4c0
    // [open] translate statements for this block
    L_0xe80a4ba:;
    __debugbreak(); // [open] NOT LIFTED block 35

    // 0xe80a4c0..0xe80a4e2: basic block 36
    // 0xe80a4c0  add r14,0xFFFFFFFFFFFF4000
    // 0xe80a4c7  mov rax,[rbp+0x60]
    // 0xe80a4cb  mov rax,[rax+0x20428]
    // 0xe80a4d2  mov rax,[rax]
    // 0xe80a4d5  cmp r14,0xC000
    // 0xe80a4dc  jb 0xE80A568
    // -> if ? <u 0xC000 goto L_0xe80a568
    // -> if ? >=u 0xC000 goto L_0xe80a4e2
    // [open] translate statements for this block
    L_0xe80a4c0:;
    __debugbreak(); // [open] NOT LIFTED block 36

    // 0xe80a4e2..0xe80a4ed: basic block 37
    // 0xe80a4e2  shr rdx,0xF
    // 0xe80a4e6  not edx
    // 0xe80a4e8  test dl,7
    // 0xe80a4eb  je short 0xE80A513
    // -> if (? & 0x7) == 0 goto L_0xe80a513
    // -> if (? & 0x7) != 0 goto L_0xe80a4ed
    // [open] translate statements for this block
    L_0xe80a4e2:;
    __debugbreak(); // [open] NOT LIFTED block 37

    // 0xe80a4ed..0xe80a500: basic block 38
    // 0xe80a4ed  shr r9d,0xF
    // 0xe80a4f1  inc r9b
    // 0xe80a4f4  movzx edx,r9b
    // 0xe80a4f8  and edx,7
    // 0xe80a4fb  nop [rax+rax]
    // -> if fallthrough goto L_0xe80a500
    // [open] translate statements for this block
    L_0xe80a4ed:;
    __debugbreak(); // [open] NOT LIFTED block 38

    // 0xe80a500..0xe80a513: basic block 39
    // 0xe80a500  add r14,0xFFFFFFFFFFFF4000
    // 0xe80a507  mov rax,[rax+0xC000]
    // 0xe80a50e  dec rdx
    // 0xe80a511  jne short 0xE80A500
    // -> if (Dec ?) != 0 goto L_0xe80a500
    // -> if (Dec ?) == 0 goto L_0xe80a513
    // [open] translate statements for this block
    L_0xe80a500:;
    __debugbreak(); // [open] NOT LIFTED block 39

    // 0xe80a513..0xe80a51c: basic block 40
    // 0xe80a513  cmp r8,0x54000
    // 0xe80a51a  jb short 0xE80A568
    // -> if ? <u 0x54000 goto L_0xe80a568
    // -> if ? >=u 0x54000 goto L_0xe80a51c
    // [open] translate statements for this block
    L_0xe80a513:;
    __debugbreak(); // [open] NOT LIFTED block 40

    // 0xe80a51c..0xe80a520: basic block 41
    // 0xe80a51c  nop [rax]
    // -> if fallthrough goto L_0xe80a520
    // [open] translate statements for this block
    L_0xe80a51c:;
    __debugbreak(); // [open] NOT LIFTED block 41

    // 0xe80a520..0xe80a568: basic block 42
    // 0xe80a520  mov rax,[rax+0xC000]
    // 0xe80a527  mov rax,[rax+0xC000]
    // 0xe80a52e  mov rax,[rax+0xC000]
    // 0xe80a535  mov rax,[rax+0xC000]
    // 0xe80a53c  mov rax,[rax+0xC000]
    // 0xe80a543  mov rax,[rax+0xC000]
    // 0xe80a54a  mov rax,[rax+0xC000]
    // 0xe80a551  add r14,0xFFFFFFFFFFFA0000
    // 0xe80a558  mov rax,[rax+0xC000]
    // 0xe80a55f  cmp r14,0xBFFF
    // 0xe80a566  ja short 0xE80A520
    // -> if ? >u 0xBFFF goto L_0xe80a520
    // -> if ? <=u 0xBFFF goto L_0xe80a568
    // [open] translate statements for this block
    L_0xe80a520:;
    __debugbreak(); // [open] NOT LIFTED block 42

    // 0xe80a568..0xe80a56b: basic block 43
    // 0xe80a568  add r14,rax
    // -> if fallthrough goto L_0xe80a56b
    // [open] translate statements for this block
    L_0xe80a568:;
    __debugbreak(); // [open] NOT LIFTED block 43

    // 0xe80a56b..0xe80a5a1: basic block 44
    // 0xe80a56b  mov rax,r10
    // 0xe80a56e  mul rdi
    // 0xe80a571  mov r12,rdx
    // 0xe80a574  shr r12,3
    // 0xe80a578  lea r13,[r12+1]
    // 0xe80a57d  mov rdx,r13
    // 0xe80a580  call 0xE835F00
    // 0xe80a585  nop
    // 0xe80a586  mov rax,rdi
    // 0xe80a589  mov r8,[rbp+0x30]
    // 0xe80a58d  mul qword ptr [r8+0x20468]
    // 0xe80a594  shr rdx,3
    // 0xe80a598  cmp rdx,r12
    // 0xe80a59b  mov rcx,[rbp+0x38]
    // 0xe80a59f  jbe short 0xE80A5CE
    // -> if ? <=u ? goto L_0xe80a5ce
    // -> if ? >u ? goto L_0xe80a5a1
    // [open] translate statements for this block
    L_0xe80a56b:;
    __debugbreak(); // [open] NOT LIFTED block 44

    // 0xe80a5a1..0xe80a5a6: basic block 45
    // 0xe80a5a1  jmp 0xE80A440
    // -> if jmp goto L_0xe80a440
    // [open] translate statements for this block
    L_0xe80a5a1:;
    __debugbreak(); // [open] NOT LIFTED block 45

    // 0xe80a5a6..0xe80a5b0: basic block 46
    // 0xe80a5a6  nop [rax+rax]
    // -> if fallthrough goto L_0xe80a5b0
    // [open] translate statements for this block
    L_0xe80a5a6:;
    __debugbreak(); // [open] NOT LIFTED block 46

    // 0xe80a5b0..0xe80a5b3: basic block 47
    // 0xe80a5b0  add rax,rcx
    // -> if fallthrough goto L_0xe80a5b3
    // [open] translate statements for this block
    L_0xe80a5b0:;
    __debugbreak(); // [open] NOT LIFTED block 47

    // 0xe80a5b3..0xe80a5ce: basic block 48
    // 0xe80a5b3  mov r9d,[r14+8]
    // 0xe80a5b7  mov [rax+8],r9d
    // 0xe80a5bb  mov r9,[r14]
    // 0xe80a5be  mov [rax],r9
    // 0xe80a5c1  cmp rdx,r12
    // 0xe80a5c4  lea rdx,[rdx+1]
    // 0xe80a5c8  je 0xE80A440
    // -> if ? == ? goto L_0xe80a440
    // -> if ? != ? goto L_0xe80a5ce
    // [open] translate statements for this block
    L_0xe80a5b3:;
    __debugbreak(); // [open] NOT LIFTED block 48

    // 0xe80a5ce..0xe80a5e3: basic block 49
    // 0xe80a5ce  lea rax,[rdx*4]
    // 0xe80a5d6  lea rax,[rax+rax*2]
    // 0xe80a5da  cmp rdx,0xFFF
    // 0xe80a5e1  jbe short 0xE80A5B0
    // -> if ? <=u 0xFFF goto L_0xe80a5b0
    // -> if ? >u 0xFFF goto L_0xe80a5e3
    // [open] translate statements for this block
    L_0xe80a5ce:;
    __debugbreak(); // [open] NOT LIFTED block 49

    // 0xe80a5e3..0xe80a5f7: basic block 50
    // 0xe80a5e3  add rax,0xFFFFFFFFFFFF4000
    // 0xe80a5e9  mov r9,[rsi]
    // 0xe80a5ec  mov r9,[r9]
    // 0xe80a5ef  cmp rax,0xC000
    // 0xe80a5f5  jb short 0xE80A615
    // -> if ? <u 0xC000 goto L_0xe80a615
    // -> if ? >=u 0xC000 goto L_0xe80a5f7
    // [open] translate statements for this block
    L_0xe80a5e3:;
    __debugbreak(); // [open] NOT LIFTED block 50

    // 0xe80a5f7..0xe80a600: basic block 51
    // 0xe80a5f7  nop [rax+rax]
    // -> if fallthrough goto L_0xe80a600
    // [open] translate statements for this block
    L_0xe80a5f7:;
    __debugbreak(); // [open] NOT LIFTED block 51

    // 0xe80a600..0xe80a615: basic block 52
    // 0xe80a600  add rax,0xFFFFFFFFFFFF4000
    // 0xe80a606  mov r9,[r9+0xC000]
    // 0xe80a60d  cmp rax,0xBFFF
    // 0xe80a613  ja short 0xE80A600
    // -> if ? >u 0xBFFF goto L_0xe80a600
    // -> if ? <=u 0xBFFF goto L_0xe80a615
    // [open] translate statements for this block
    L_0xe80a600:;
    __debugbreak(); // [open] NOT LIFTED block 52

    // 0xe80a615..0xe80a61a: basic block 53
    // 0xe80a615  add rax,r9
    // 0xe80a618  jmp short 0xE80A5B3
    // -> if jmp goto L_0xe80a5b3
    // [open] translate statements for this block
    L_0xe80a615:;
    __debugbreak(); // [open] NOT LIFTED block 53

    // 0xe80a61a..0xe80a648: basic block 54
    // 0xe80a61a  mov dword ptr [rbp-0x3C],8
    // 0xe80a621  mov rbx,[rbp-0x38]
    // 0xe80a625  mov rax,[rbx]
    // 0xe80a628  mov rax,[rax+0x18]
    // 0xe80a62c  lea rdx,[0xF4ED5B0]
    // 0xe80a633  lea r8,[rbp-0x3C]
    // 0xe80a637  lea r9,[rbp-0x48]
    // 0xe80a63b  mov rcx,rbx
    // 0xe80a63e  call qword ptr [0xF99FFA0]
    // 0xe80a644  test eax,eax
    // 0xe80a646  js short 0xE80A66D
    // -> if u32(ret@e80a63e) <0 0 goto L_0xe80a66d
    // -> if u32(ret@e80a63e) >=0 0 goto L_0xe80a648
    // [open] translate statements for this block
    L_0xe80a61a:;
    __debugbreak(); // [open] NOT LIFTED block 54

    // 0xe80a648..0xe80a66d: basic block 55
    // 0xe80a648  mov rcx,[rbp-0x48]
    // 0xe80a64c  mov [r15],rcx
    // 0xe80a64f  mov rdx,[rcx]
    // 0xe80a652  mov rdx,[rdx+8]
    // 0xe80a656  mov esi,eax
    // 0xe80a658  mov rax,rdx
    // 0xe80a65b  call qword ptr [0xF99FFA0]
    // 0xe80a661  mov eax,esi
    // 0xe80a663  mov byte ptr [r15+0x2F8D150],1
    // 0xe80a66b  jmp short 0xE80A696
    // -> if jmp goto L_0xe80a696
    // [open] translate statements for this block
    L_0xe80a648:;
    __debugbreak(); // [open] NOT LIFTED block 55

    // 0xe80a66d..0xe80a696: basic block 56
    // 0xe80a66d  movaps xmm0,[0xF0FF220]
    // 0xe80a674  movaps [rbp-0x30],xmm0
    // 0xe80a678  mov rax,[rbx]
    // 0xe80a67b  mov rax,[rax+0x40]
    // 0xe80a67f  lea r8,[0xF4ED5B0]
    // 0xe80a686  lea rdx,[rbp-0x30]
    // 0xe80a68a  mov rcx,rbx
    // 0xe80a68d  mov r9,r15
    // 0xe80a690  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xe80a696
    // [open] translate statements for this block
    L_0xe80a66d:;
    __debugbreak(); // [open] NOT LIFTED block 56

    // 0xe80a696..0xe80a6af: basic block 57
    // 0xe80a696  lea rcx,[r15+0x2F8D138]
    // 0xe80a69d  mov [rbp+0x18],rcx
    // 0xe80a6a1  xor esi,esi
    // 0xe80a6a3  mov edi,0xCCCCCCCD
    // 0xe80a6a8  xorps xmm6,xmm6
    // 0xe80a6ab  test eax,eax
    // 0xe80a6ad  jns short 0xE80A6E1
    // -> if ? >=0 0 goto L_0xe80a6e1
    // -> if ? <0 0 goto L_0xe80a6af
    // [open] translate statements for this block
    L_0xe80a696:;
    __debugbreak(); // [open] NOT LIFTED block 57

    // 0xe80a6af..0xe80a6c7: basic block 58
    // 0xe80a6af  movaps xmm6,[rbp+0x70]
    // 0xe80a6b3  add rsp,0x108
    // 0xe80a6ba  pop rbx
    // 0xe80a6bb  pop rdi
    // 0xe80a6bc  pop rsi
    // 0xe80a6bd  pop r12
    // 0xe80a6bf  pop r13
    // 0xe80a6c1  pop r14
    // 0xe80a6c3  pop r15
    // 0xe80a6c5  pop rbp
    // 0xe80a6c6  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0xe80a6af:;
    __debugbreak(); // [open] NOT LIFTED block 58

    // 0xe80a6c7..0xe80a6d3: basic block 59
    // 0xe80a6c7  mov rax,[rbp+0x18]
    // 0xe80a6cb  movups [rax],xmm6
    // 0xe80a6ce  xor ecx,ecx
    // 0xe80a6d0  mov eax,[rbp+0x38]
    // -> if fallthrough goto L_0xe80a6d3
    // [open] translate statements for this block
    L_0xe80a6c7:;
    __debugbreak(); // [open] NOT LIFTED block 59

    // 0xe80a6d3..0xe80a6db: basic block 60
    // 0xe80a6d3  mov [r15+rcx*8+0x2F8C8B8],r12
    // -> if fallthrough goto L_0xe80a6db
    // [open] translate statements for this block
    L_0xe80a6d3:;
    __debugbreak(); // [open] NOT LIFTED block 60

    // 0xe80a6db..0xe80a6e1: basic block 61
    // 0xe80a6db  inc esi
    // 0xe80a6dd  test eax,eax
    // 0xe80a6df  js short 0xE80A6AF
    // -> if ? <0 0 goto L_0xe80a6af
    // -> if ? >=0 0 goto L_0xe80a6e1
    // [open] translate statements for this block
    L_0xe80a6db:;
    __debugbreak(); // [open] NOT LIFTED block 61

    // 0xe80a6e1..0xe80a6ec: basic block 62
    // 0xe80a6e1  mov ecx,esi
    // 0xe80a6e3  cmp [r15+0x2F8B788],rcx
    // 0xe80a6ea  jbe short 0xE80A6AF
    // -> if ? <=u ? goto L_0xe80a6af
    // -> if ? >u ? goto L_0xe80a6ec
    // [open] translate statements for this block
    L_0xe80a6e1:;
    __debugbreak(); // [open] NOT LIFTED block 62

    // 0xe80a6ec..0xe80a726: basic block 63
    // 0xe80a6ec  imul r12,rcx,0x2CBF8
    // 0xe80a6f3  lea r13,[r14+r12]
    // 0xe80a6f7  add r13,0x2CBC8
    // 0xe80a6fe  mov rax,[rbx]
    // 0xe80a701  mov rax,[rax+0x48]
    // 0xe80a705  mov rcx,rbx
    // 0xe80a708  xor edx,edx
    // 0xe80a70a  lea r8,[0xF4ED5C0]
    // 0xe80a711  mov r9,r13
    // 0xe80a714  call qword ptr [0xF99FFA0]
    // 0xe80a71a  mov qword ptr [rbp+8],0
    // 0xe80a722  test eax,eax
    // 0xe80a724  js short 0xE80A6DB
    // -> if u32(ret@e80a714) <0 0 goto L_0xe80a6db
    // -> if u32(ret@e80a714) >=0 0 goto L_0xe80a726
    // [open] translate statements for this block
    L_0xe80a6ec:;
    __debugbreak(); // [open] NOT LIFTED block 63

    // 0xe80a726..0xe80a740: basic block 64
    // 0xe80a726  add r12,r14
    // 0xe80a729  mov [rbp+0x28],r12
    // 0xe80a72d  mov rax,[r13]
    // 0xe80a731  mov [rbp+0x38],rax
    // 0xe80a735  xor ebx,ebx
    // 0xe80a737  lea r15,[rbp-6]
    // 0xe80a73b  mov eax,esi
    // 0xe80a73d  nop [rax]
    // -> if fallthrough goto L_0xe80a740
    // [open] translate statements for this block
    L_0xe80a726:;
    __debugbreak(); // [open] NOT LIFTED block 64

    // 0xe80a740..0xe80a76e: basic block 65
    // 0xe80a740  mov ecx,eax
    // 0xe80a742  imul rcx,rdi
    // 0xe80a746  shr rcx,0x23
    // 0xe80a74a  lea edx,[rcx+rcx]
    // 0xe80a74d  lea edx,[rdx+rdx*4]
    // 0xe80a750  mov r8d,eax
    // 0xe80a753  sub r8d,edx
    // 0xe80a756  or r8d,0x30
    // 0xe80a75a  mov [r15-2],r8w
    // 0xe80a75f  add r15,0xFFFFFFFFFFFFFFFE
    // 0xe80a763  add rbx,2
    // 0xe80a767  cmp eax,9
    // 0xe80a76a  mov eax,ecx
    // 0xe80a76c  ja short 0xE80A740
    // -> if ? >u 0x9 goto L_0xe80a740
    // -> if ? <=u 0x9 goto L_0xe80a76e
    // [open] translate statements for this block
    L_0xe80a740:;
    __debugbreak(); // [open] NOT LIFTED block 65

    // 0xe80a76e..0xe80a78f: basic block 66
    // 0xe80a76e  mov [rbp+0x30],r13
    // 0xe80a772  movaps [rbp+0x40],xmm6
    // 0xe80a776  mov r12,rbx
    // 0xe80a779  sar r12,1
    // 0xe80a77c  mov rax,0x7FFFFFFFFFFFFFFF
    // 0xe80a786  cmp r12,rax
    // 0xe80a789  jae 0xE80AE07
    // -> if ? >=u 0x7FFFFFFFFFFFFFFF goto L_0xe80ae07
    // -> if ? <u 0x7FFFFFFFFFFFFFFF goto L_0xe80a78f
    // [open] translate statements for this block
    L_0xe80a76e:;
    __debugbreak(); // [open] NOT LIFTED block 66

    // 0xe80a78f..0xe80a7a3: basic block 67
    // 0xe80a78f  mov r13d,7
    // 0xe80a795  lea r14,[rbp+0x40]
    // 0xe80a799  cmp r12,8
    // 0xe80a79d  mov [rbp+0x60],rsi
    // 0xe80a7a1  jb short 0xE80A81F
    // -> if ? <u 0x8 goto L_0xe80a81f
    // -> if ? >=u 0x8 goto L_0xe80a7a3
    // [open] translate statements for this block
    L_0xe80a78f:;
    __debugbreak(); // [open] NOT LIFTED block 67

    // 0xe80a7a3..0xe80a7d4: basic block 68
    // 0xe80a7a3  mov rdx,r12
    // 0xe80a7a6  or rdx,7
    // 0xe80a7aa  cmp rdx,0xB
    // 0xe80a7ae  mov r13d,0xA
    // 0xe80a7b4  cmovae r13,rdx
    // 0xe80a7b8  lea rsi,[r13+r13]
    // 0xe80a7bd  mov rcx,[0x1233E1A8]
    // 0xe80a7c4  mov rax,[rcx]
    // 0xe80a7c7  mov rax,[rax+8]
    // 0xe80a7cb  cmp rdx,0x7FF
    // 0xe80a7d2  jb short 0xE80A7FE
    // -> if ? <u 0x7FF goto L_0xe80a7fe
    // -> if ? >=u 0x7FF goto L_0xe80a7d4
    // [open] translate statements for this block
    L_0xe80a7a3:;
    __debugbreak(); // [open] NOT LIFTED block 68

    // 0xe80a7d4..0xe80a7ed: basic block 69
    // 0xe80a7d4  add rsi,0x29
    // 0xe80a7d8  mov rdx,rsi
    // 0xe80a7db  call qword ptr [0xF99FFA0]
    // 0xe80a7e1  mov r14,rax
    // 0xe80a7e4  test rax,rax
    // 0xe80a7e7  je 0xE80ADCD
    // -> if ret@e80a7db == 0 goto L_0xe80adcd
    // -> if ret@e80a7db != 0 goto L_0xe80a7ed
    // [open] translate statements for this block
    L_0xe80a7d4:;
    __debugbreak(); // [open] NOT LIFTED block 69

    // 0xe80a7ed..0xe80a7fe: basic block 70
    // 0xe80a7ed  mov rax,r14
    // 0xe80a7f0  add r14,0x27
    // 0xe80a7f4  and r14,0xFFFFFFFFFFFFFFE0
    // 0xe80a7f8  mov [r14-8],rax
    // 0xe80a7fc  jmp short 0xE80A817
    // -> if jmp goto L_0xe80a817
    // [open] translate statements for this block
    L_0xe80a7ed:;
    __debugbreak(); // [open] NOT LIFTED block 70

    // 0xe80a7fe..0xe80a817: basic block 71
    // 0xe80a7fe  add rsi,2
    // 0xe80a802  mov rdx,rsi
    // 0xe80a805  call qword ptr [0xF99FFA0]
    // 0xe80a80b  mov r14,rax
    // 0xe80a80e  test rax,rax
    // 0xe80a811  je 0xE80ADDA
    // -> if ret@e80a805 == 0 goto L_0xe80adda
    // -> if ret@e80a805 != 0 goto L_0xe80a817
    // [open] translate statements for this block
    L_0xe80a7fe:;
    __debugbreak(); // [open] NOT LIFTED block 71

    // 0xe80a817..0xe80a81f: basic block 72
    // 0xe80a817  mov [rbp+0x40],r14
    // 0xe80a81b  mov rsi,[rbp+0x60]
    // -> if fallthrough goto L_0xe80a81f
    // [open] translate statements for this block
    L_0xe80a817:;
    __debugbreak(); // [open] NOT LIFTED block 72

    // 0xe80a81f..0xe80a850: basic block 73
    // 0xe80a81f  mov [rbp+0x50],r12
    // 0xe80a823  mov [rbp+0x58],r13
    // 0xe80a827  mov rcx,r14
    // 0xe80a82a  mov rdx,r15
    // 0xe80a82d  mov r8,rbx
    // 0xe80a830  call 0xEEC6EC0
    // 0xe80a835  mov word ptr [r14+rbx],0
    // 0xe80a83c  mov rax,[rbp+0x50]
    // 0xe80a840  mov rdx,[rbp+0x58]
    // 0xe80a844  mov rcx,rdx
    // 0xe80a847  sub rcx,rax
    // 0xe80a84a  cmp rcx,0x12
    // 0xe80a84e  jae short 0xE80A880
    // -> if ? >=u 0x12 goto L_0xe80a880
    // -> if ? <u 0x12 goto L_0xe80a850
    // [open] translate statements for this block
    L_0xe80a81f:;
    __debugbreak(); // [open] NOT LIFTED block 73

    // 0xe80a850..0xe80a875: basic block 74
    // 0xe80a850  mov edx,0x12
    // 0xe80a855  mov r9d,0x12
    // 0xe80a85b  lea rcx,[rbp+0x40]
    // 0xe80a85f  lea r8,[0xF848CD0]
    // 0xe80a866  call 0xE834330
    // 0xe80a86b  nop
    // 0xe80a86c  mov r12,[rbp+0x30]
    // 0xe80a870  jmp 0xE80A927
    // -> if jmp goto L_0xe80a927
    // [open] translate statements for this block
    L_0xe80a850:;
    __debugbreak(); // [open] NOT LIFTED block 74

    // 0xe80a875..0xe80a880: basic block 75
    // 0xe80a875  nop [rax+rax]
    // -> if fallthrough goto L_0xe80a880
    // [open] translate statements for this block
    L_0xe80a875:;
    __debugbreak(); // [open] NOT LIFTED block 75

    // 0xe80a880..0xe80a8c7: basic block 76
    // 0xe80a880  lea rcx,[rax+0x12]
    // 0xe80a884  mov [rbp+0x50],rcx
    // 0xe80a888  cmp rdx,8
    // 0xe80a88c  mov rcx,[rbp+0x40]
    // 0xe80a890  lea rbx,[rbp+0x40]
    // 0xe80a894  cmovae rbx,rcx
    // 0xe80a898  lea r8,[0xF848CF4]
    // 0xe80a89f  cmp rbx,r8
    // 0xe80a8a2  setae r8b
    // 0xe80a8a6  lea r9,[rbx+rax*2]
    // 0xe80a8aa  lea r15,[0xF848CD0]
    // 0xe80a8b1  cmp r9,r15
    // 0xe80a8b4  setb r9b
    // 0xe80a8b8  or r9b,r8b
    // 0xe80a8bb  mov r14d,0x12
    // 0xe80a8c1  mov r12,[rbp+0x30]
    // 0xe80a8c5  jne short 0xE80A8D7
    // -> if (Or ?) != 0 goto L_0xe80a8d7
    // -> if (Or ?) == 0 goto L_0xe80a8c7
    // [open] translate statements for this block
    L_0xe80a880:;
    __debugbreak(); // [open] NOT LIFTED block 76

    // 0xe80a8c7..0xe80a8cf: basic block 77
    // 0xe80a8c7  mov r14,rbx
    // 0xe80a8ca  sub r14,r15
    // 0xe80a8cd  jbe short 0xE80A8D4
    // -> if ? <=u &data_f848cd0 goto L_0xe80a8d4
    // -> if ? >u &data_f848cd0 goto L_0xe80a8cf
    // [open] translate statements for this block
    L_0xe80a8c7:;
    __debugbreak(); // [open] NOT LIFTED block 77

    // 0xe80a8cf..0xe80a8d4: basic block 78
    // 0xe80a8cf  sar r14,1
    // 0xe80a8d2  jmp short 0xE80A8D7
    // -> if jmp goto L_0xe80a8d7
    // [open] translate statements for this block
    L_0xe80a8cf:;
    __debugbreak(); // [open] NOT LIFTED block 78

    // 0xe80a8d4..0xe80a8d7: basic block 79
    // 0xe80a8d4  xor r14d,r14d
    // -> if fallthrough goto L_0xe80a8d7
    // [open] translate statements for this block
    L_0xe80a8d4:;
    __debugbreak(); // [open] NOT LIFTED block 79

    // 0xe80a8d7..0xe80a927: basic block 80
    // 0xe80a8d7  cmp rdx,8
    // 0xe80a8db  lea rdx,[rbp+0x40]
    // 0xe80a8df  cmovb rcx,rdx
    // 0xe80a8e3  add rcx,0x24
    // 0xe80a8e7  lea r8,[rax*2+2]
    // 0xe80a8ef  mov rdx,rbx
    // 0xe80a8f2  call 0xEEC6DE0
    // 0xe80a8f7  lea rsi,[r14+r14]
    // 0xe80a8fb  mov rcx,rbx
    // 0xe80a8fe  mov rdx,r15
    // 0xe80a901  mov r8,rsi
    // 0xe80a904  call 0xEEC6EC0
    // 0xe80a909  lea rdx,[r15+r14*2]
    // 0xe80a90d  add rdx,0x24
    // 0xe80a911  lea rcx,[rbx+r14*2]
    // 0xe80a915  mov r8d,0x24
    // 0xe80a91b  sub r8,rsi
    // 0xe80a91e  mov rsi,[rbp+0x60]
    // 0xe80a922  call 0xEEC6EC0
    // -> if fallthrough goto L_0xe80a927
    // [open] translate statements for this block
    L_0xe80a8d7:;
    __debugbreak(); // [open] NOT LIFTED block 80

    // 0xe80a927..0xe80a960: basic block 81
    // 0xe80a927  movaps xmm0,[rbp+0x40]
    // 0xe80a92b  movaps xmm1,[rbp+0x50]
    // 0xe80a92f  movaps [rbp-0x20],xmm1
    // 0xe80a933  movaps [rbp-0x30],xmm0
    // 0xe80a937  mov qword ptr [rbp+0x50],0
    // 0xe80a93f  mov qword ptr [rbp+0x58],7
    // 0xe80a947  mov word ptr [rbp+0x40],0
    // 0xe80a94d  cmp qword ptr [rbp-0x18],8
    // 0xe80a952  lea rdx,[rbp-0x30]
    // 0xe80a956  mov rbx,[rbp-0x38]
    // 0xe80a95a  mov r14,[rbp+0x10]
    // 0xe80a95e  jb short 0xE80A964
    // -> if ? <u 0x8 goto L_0xe80a964
    // -> if ? >=u 0x8 goto L_0xe80a960
    // [open] translate statements for this block
    L_0xe80a927:;
    __debugbreak(); // [open] NOT LIFTED block 81

    // 0xe80a960..0xe80a964: basic block 82
    // 0xe80a960  mov rdx,[rbp-0x30]
    // -> if fallthrough goto L_0xe80a964
    // [open] translate statements for this block
    L_0xe80a960:;
    __debugbreak(); // [open] NOT LIFTED block 82

    // 0xe80a964..0xe80a980: basic block 83
    // 0xe80a964  mov rcx,[rbp+0x38]
    // 0xe80a968  mov rax,[rcx]
    // 0xe80a96b  mov rax,[rax+0x30]
    // 0xe80a96f  call qword ptr [0xF99FFA0]
    // 0xe80a975  nop
    // 0xe80a976  mov rax,[rbp-0x18]
    // 0xe80a97a  cmp rax,8
    // 0xe80a97e  jb short 0xE80A9BC
    // -> if ? <u 0x8 goto L_0xe80a9bc
    // -> if ? >=u 0x8 goto L_0xe80a980
    // [open] translate statements for this block
    L_0xe80a964:;
    __debugbreak(); // [open] NOT LIFTED block 83

    // 0xe80a980..0xe80a995: basic block 84
    // 0xe80a980  mov rcx,[rbp-0x30]
    // 0xe80a984  lea rdx,[rax*2+2]
    // 0xe80a98c  cmp rdx,0x1000
    // 0xe80a993  jb short 0xE80A9B7
    // -> if ? <u 0x1000 goto L_0xe80a9b7
    // -> if ? >=u 0x1000 goto L_0xe80a995
    // [open] translate statements for this block
    L_0xe80a980:;
    __debugbreak(); // [open] NOT LIFTED block 84

    // 0xe80a995..0xe80a9aa: basic block 85
    // 0xe80a995  mov r8,[rcx-8]
    // 0xe80a999  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xe80a99d  sub rcx,r8
    // 0xe80a9a0  cmp rcx,0x20
    // 0xe80a9a4  jae 0xE80AE0C
    // -> if ? >=u 0x20 goto L_0xe80ae0c
    // -> if ? <u 0x20 goto L_0xe80a9aa
    // [open] translate statements for this block
    L_0xe80a995:;
    __debugbreak(); // [open] NOT LIFTED block 85

    // 0xe80a9aa..0xe80a9b7: basic block 86
    // 0xe80a9aa  add rax,rax
    // 0xe80a9ad  add rax,0x29
    // 0xe80a9b1  mov rdx,rax
    // 0xe80a9b4  mov rcx,r8
    // -> if fallthrough goto L_0xe80a9b7
    // [open] translate statements for this block
    L_0xe80a9aa:;
    __debugbreak(); // [open] NOT LIFTED block 86

    // 0xe80a9b7..0xe80a9bc: basic block 87
    // 0xe80a9b7  call 0xE935700
    // -> if fallthrough goto L_0xe80a9bc
    // [open] translate statements for this block
    L_0xe80a9b7:;
    __debugbreak(); // [open] NOT LIFTED block 87

    // 0xe80a9bc..0xe80a9dc: basic block 88
    // 0xe80a9bc  mov qword ptr [rbp-0x20],0
    // 0xe80a9c4  mov qword ptr [rbp-0x18],7
    // 0xe80a9cc  mov word ptr [rbp-0x30],0
    // 0xe80a9d2  mov rax,[rbp+0x58]
    // 0xe80a9d6  cmp rax,8
    // 0xe80a9da  jb short 0xE80AA18
    // -> if ? <u 0x8 goto L_0xe80aa18
    // -> if ? >=u 0x8 goto L_0xe80a9dc
    // [open] translate statements for this block
    L_0xe80a9bc:;
    __debugbreak(); // [open] NOT LIFTED block 88

    // 0xe80a9dc..0xe80a9f1: basic block 89
    // 0xe80a9dc  mov rcx,[rbp+0x40]
    // 0xe80a9e0  lea rdx,[rax*2+2]
    // 0xe80a9e8  cmp rdx,0x1000
    // 0xe80a9ef  jb short 0xE80AA13
    // -> if ? <u 0x1000 goto L_0xe80aa13
    // -> if ? >=u 0x1000 goto L_0xe80a9f1
    // [open] translate statements for this block
    L_0xe80a9dc:;
    __debugbreak(); // [open] NOT LIFTED block 89

    // 0xe80a9f1..0xe80aa06: basic block 90
    // 0xe80a9f1  mov r8,[rcx-8]
    // 0xe80a9f5  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xe80a9f9  sub rcx,r8
    // 0xe80a9fc  cmp rcx,0x20
    // 0xe80aa00  jae 0xE80AE0C
    // -> if ? >=u 0x20 goto L_0xe80ae0c
    // -> if ? <u 0x20 goto L_0xe80aa06
    // [open] translate statements for this block
    L_0xe80a9f1:;
    __debugbreak(); // [open] NOT LIFTED block 90

    // 0xe80aa06..0xe80aa13: basic block 91
    // 0xe80aa06  add rax,rax
    // 0xe80aa09  add rax,0x29
    // 0xe80aa0d  mov rdx,rax
    // 0xe80aa10  mov rcx,r8
    // -> if fallthrough goto L_0xe80aa13
    // [open] translate statements for this block
    L_0xe80aa06:;
    __debugbreak(); // [open] NOT LIFTED block 91

    // 0xe80aa13..0xe80aa18: basic block 92
    // 0xe80aa13  call 0xE935700
    // -> if fallthrough goto L_0xe80aa18
    // [open] translate statements for this block
    L_0xe80aa13:;
    __debugbreak(); // [open] NOT LIFTED block 92

    // 0xe80aa18..0xe80aa57: basic block 93
    // 0xe80aa18  mov r9,[r12]
    // 0xe80aa1c  mov rax,[rbx]
    // 0xe80aa1f  mov rax,[rax+0x60]
    // 0xe80aa23  lea rcx,[rbp+8]
    // 0xe80aa27  mov [rsp+0x30],rcx
    // 0xe80aa2c  lea rcx,[0xF4ED5D0]
    // 0xe80aa33  mov [rsp+0x28],rcx
    // 0xe80aa38  mov qword ptr [rsp+0x20],0
    // 0xe80aa41  mov rcx,rbx
    // 0xe80aa44  xor edx,edx
    // 0xe80aa46  xor r8d,r8d
    // 0xe80aa49  call qword ptr [0xF99FFA0]
    // 0xe80aa4f  test eax,eax
    // 0xe80aa51  js 0xE80AB30
    // -> if u32(ret@e80aa49) <0 0 goto L_0xe80ab30
    // -> if u32(ret@e80aa49) >=0 0 goto L_0xe80aa57
    // [open] translate statements for this block
    L_0xe80aa18:;
    __debugbreak(); // [open] NOT LIFTED block 93

    // 0xe80aa57..0xe80aa70: basic block 94
    // 0xe80aa57  mov rcx,[rbp+8]
    // 0xe80aa5b  mov [rbp+0x30],rcx
    // 0xe80aa5f  xor ebx,ebx
    // 0xe80aa61  lea r15,[rbp-6]
    // 0xe80aa65  mov ecx,esi
    // 0xe80aa67  nop [rax+rax]
    // -> if fallthrough goto L_0xe80aa70
    // [open] translate statements for this block
    L_0xe80aa57:;
    __debugbreak(); // [open] NOT LIFTED block 94

    // 0xe80aa70..0xe80aaa0: basic block 95
    // 0xe80aa70  mov edx,ecx
    // 0xe80aa72  imul rdx,rdi
    // 0xe80aa76  shr rdx,0x23
    // 0xe80aa7a  lea r8d,[rdx+rdx]
    // 0xe80aa7e  lea r8d,[r8+r8*4]
    // 0xe80aa82  mov r9d,ecx
    // 0xe80aa85  sub r9d,r8d
    // 0xe80aa88  or r9d,0x30
    // 0xe80aa8c  mov [r15-2],r9w
    // 0xe80aa91  add r15,0xFFFFFFFFFFFFFFFE
    // 0xe80aa95  add rbx,2
    // 0xe80aa99  cmp ecx,9
    // 0xe80aa9c  mov ecx,edx
    // 0xe80aa9e  ja short 0xE80AA70
    // -> if ? >u 0x9 goto L_0xe80aa70
    // -> if ? <=u 0x9 goto L_0xe80aaa0
    // [open] translate statements for this block
    L_0xe80aa70:;
    __debugbreak(); // [open] NOT LIFTED block 95

    // 0xe80aaa0..0xe80aabd: basic block 96
    // 0xe80aaa0  movaps [rbp+0x40],xmm6
    // 0xe80aaa4  mov r13,rbx
    // 0xe80aaa7  sar r13,1
    // 0xe80aaaa  mov rcx,0x7FFFFFFFFFFFFFFF
    // 0xe80aab4  cmp r13,rcx
    // 0xe80aab7  jae 0xE80AE07
    // -> if ? >=u 0x7FFFFFFFFFFFFFFF goto L_0xe80ae07
    // -> if ? <u 0x7FFFFFFFFFFFFFFF goto L_0xe80aabd
    // [open] translate statements for this block
    L_0xe80aaa0:;
    __debugbreak(); // [open] NOT LIFTED block 96

    // 0xe80aabd..0xe80aad4: basic block 97
    // 0xe80aabd  mov r12d,7
    // 0xe80aac3  lea r14,[rbp+0x40]
    // 0xe80aac7  cmp r13,8
    // 0xe80aacb  mov [rbp+0x38],eax
    // 0xe80aace  jb 0xE80AB64
    // -> if ? <u 0x8 goto L_0xe80ab64
    // -> if ? >=u 0x8 goto L_0xe80aad4
    // [open] translate statements for this block
    L_0xe80aabd:;
    __debugbreak(); // [open] NOT LIFTED block 97

    // 0xe80aad4..0xe80ab04: basic block 98
    // 0xe80aad4  mov rdx,r13
    // 0xe80aad7  or rdx,7
    // 0xe80aadb  cmp rdx,0xB
    // 0xe80aadf  mov r12d,0xA
    // 0xe80aae5  cmovae r12,rdx
    // 0xe80aae9  lea rsi,[r12+r12]
    // 0xe80aaed  mov rcx,[0x1233E1A8]
    // 0xe80aaf4  mov rax,[rcx]
    // 0xe80aaf7  mov rax,[rax+8]
    // 0xe80aafb  cmp rdx,0x7FF
    // 0xe80ab02  jb short 0xE80AB43
    // -> if ? <u 0x7FF goto L_0xe80ab43
    // -> if ? >=u 0x7FF goto L_0xe80ab04
    // [open] translate statements for this block
    L_0xe80aad4:;
    __debugbreak(); // [open] NOT LIFTED block 98

    // 0xe80ab04..0xe80ab1d: basic block 99
    // 0xe80ab04  add rsi,0x29
    // 0xe80ab08  mov rdx,rsi
    // 0xe80ab0b  call qword ptr [0xF99FFA0]
    // 0xe80ab11  mov r14,rax
    // 0xe80ab14  test rax,rax
    // 0xe80ab17  je 0xE80ADEA
    // -> if ret@e80ab0b == 0 goto L_0xe80adea
    // -> if ret@e80ab0b != 0 goto L_0xe80ab1d
    // [open] translate statements for this block
    L_0xe80ab04:;
    __debugbreak(); // [open] NOT LIFTED block 99

    // 0xe80ab1d..0xe80ab2e: basic block 100
    // 0xe80ab1d  mov rax,r14
    // 0xe80ab20  add r14,0x27
    // 0xe80ab24  and r14,0xFFFFFFFFFFFFFFE0
    // 0xe80ab28  mov [r14-8],rax
    // 0xe80ab2c  jmp short 0xE80AB5C
    // -> if jmp goto L_0xe80ab5c
    // [open] translate statements for this block
    L_0xe80ab1d:;
    __debugbreak(); // [open] NOT LIFTED block 100

    // 0xe80ab2e..0xe80ab30: basic block 101
    // 0xe80ab2e  xchg ax,ax
    // -> if fallthrough goto L_0xe80ab30
    // [open] translate statements for this block
    L_0xe80ab2e:;
    __debugbreak(); // [open] NOT LIFTED block 101

    // 0xe80ab30..0xe80ab3e: basic block 102
    // 0xe80ab30  mov r15,[rbp+0x20]
    // 0xe80ab34  inc esi
    // 0xe80ab36  test eax,eax
    // 0xe80ab38  jns 0xE80A6E1
    // -> if u32(ret@e80aa49) >=0 0 goto L_0xe80a6e1
    // -> if u32(ret@e80aa49) <0 0 goto L_0xe80ab3e
    // [open] translate statements for this block
    L_0xe80ab30:;
    __debugbreak(); // [open] NOT LIFTED block 102

    // 0xe80ab3e..0xe80ab43: basic block 103
    // 0xe80ab3e  jmp 0xE80A6AF
    // -> if jmp goto L_0xe80a6af
    // [open] translate statements for this block
    L_0xe80ab3e:;
    __debugbreak(); // [open] NOT LIFTED block 103

    // 0xe80ab43..0xe80ab5c: basic block 104
    // 0xe80ab43  add rsi,2
    // 0xe80ab47  mov rdx,rsi
    // 0xe80ab4a  call qword ptr [0xF99FFA0]
    // 0xe80ab50  mov r14,rax
    // 0xe80ab53  test rax,rax
    // 0xe80ab56  je 0xE80ADF7
    // -> if ret@e80ab4a == 0 goto L_0xe80adf7
    // -> if ret@e80ab4a != 0 goto L_0xe80ab5c
    // [open] translate statements for this block
    L_0xe80ab43:;
    __debugbreak(); // [open] NOT LIFTED block 104

    // 0xe80ab5c..0xe80ab64: basic block 105
    // 0xe80ab5c  mov [rbp+0x40],r14
    // 0xe80ab60  mov rsi,[rbp+0x60]
    // -> if fallthrough goto L_0xe80ab64
    // [open] translate statements for this block
    L_0xe80ab5c:;
    __debugbreak(); // [open] NOT LIFTED block 105

    // 0xe80ab64..0xe80ab95: basic block 106
    // 0xe80ab64  mov [rbp+0x50],r13
    // 0xe80ab68  mov [rbp+0x58],r12
    // 0xe80ab6c  mov rcx,r14
    // 0xe80ab6f  mov rdx,r15
    // 0xe80ab72  mov r8,rbx
    // 0xe80ab75  call 0xEEC6EC0
    // 0xe80ab7a  mov word ptr [r14+rbx],0
    // 0xe80ab81  mov rax,[rbp+0x50]
    // 0xe80ab85  mov rdx,[rbp+0x58]
    // 0xe80ab89  mov rcx,rdx
    // 0xe80ab8c  sub rcx,rax
    // 0xe80ab8f  cmp rcx,0xD
    // 0xe80ab93  jae short 0xE80ABBA
    // -> if ? >=u 0xD goto L_0xe80abba
    // -> if ? <u 0xD goto L_0xe80ab95
    // [open] translate statements for this block
    L_0xe80ab64:;
    __debugbreak(); // [open] NOT LIFTED block 106

    // 0xe80ab95..0xe80abba: basic block 107
    // 0xe80ab95  mov edx,0xD
    // 0xe80ab9a  mov r9d,0xD
    // 0xe80aba0  lea rcx,[rbp+0x40]
    // 0xe80aba4  lea r8,[0xF848CB4]
    // 0xe80abab  call 0xE834330
    // 0xe80abb0  nop
    // 0xe80abb1  mov r15,[rbp+0x20]
    // 0xe80abb5  jmp 0xE80AC61
    // -> if jmp goto L_0xe80ac61
    // [open] translate statements for this block
    L_0xe80ab95:;
    __debugbreak(); // [open] NOT LIFTED block 107

    // 0xe80abba..0xe80ac01: basic block 108
    // 0xe80abba  lea rcx,[rax+0xD]
    // 0xe80abbe  mov [rbp+0x50],rcx
    // 0xe80abc2  cmp rdx,8
    // 0xe80abc6  mov rcx,[rbp+0x40]
    // 0xe80abca  lea rbx,[rbp+0x40]
    // 0xe80abce  cmovae rbx,rcx
    // 0xe80abd2  lea r8,[0xF848CCE]
    // 0xe80abd9  cmp rbx,r8
    // 0xe80abdc  setae r8b
    // 0xe80abe0  lea r9,[rbx+rax*2]
    // 0xe80abe4  lea r12,[0xF848CB4]
    // 0xe80abeb  cmp r9,r12
    // 0xe80abee  setb r9b
    // 0xe80abf2  or r9b,r8b
    // 0xe80abf5  mov r14d,0xD
    // 0xe80abfb  mov r15,[rbp+0x20]
    // 0xe80abff  jne short 0xE80AC11
    // -> if (Or ?) != 0 goto L_0xe80ac11
    // -> if (Or ?) == 0 goto L_0xe80ac01
    // [open] translate statements for this block
    L_0xe80abba:;
    __debugbreak(); // [open] NOT LIFTED block 108

    // 0xe80ac01..0xe80ac09: basic block 109
    // 0xe80ac01  mov r14,rbx
    // 0xe80ac04  sub r14,r12
    // 0xe80ac07  jbe short 0xE80AC0E
    // -> if ? <=u &data_f848cb4 goto L_0xe80ac0e
    // -> if ? >u &data_f848cb4 goto L_0xe80ac09
    // [open] translate statements for this block
    L_0xe80ac01:;
    __debugbreak(); // [open] NOT LIFTED block 109

    // 0xe80ac09..0xe80ac0e: basic block 110
    // 0xe80ac09  sar r14,1
    // 0xe80ac0c  jmp short 0xE80AC11
    // -> if jmp goto L_0xe80ac11
    // [open] translate statements for this block
    L_0xe80ac09:;
    __debugbreak(); // [open] NOT LIFTED block 110

    // 0xe80ac0e..0xe80ac11: basic block 111
    // 0xe80ac0e  xor r14d,r14d
    // -> if fallthrough goto L_0xe80ac11
    // [open] translate statements for this block
    L_0xe80ac0e:;
    __debugbreak(); // [open] NOT LIFTED block 111

    // 0xe80ac11..0xe80ac61: basic block 112
    // 0xe80ac11  cmp rdx,8
    // 0xe80ac15  lea rdx,[rbp+0x40]
    // 0xe80ac19  cmovb rcx,rdx
    // 0xe80ac1d  add rcx,0x1A
    // 0xe80ac21  lea r8,[rax*2+2]
    // 0xe80ac29  mov rdx,rbx
    // 0xe80ac2c  call 0xEEC6DE0
    // 0xe80ac31  lea rsi,[r14+r14]
    // 0xe80ac35  mov rcx,rbx
    // 0xe80ac38  mov rdx,r12
    // 0xe80ac3b  mov r8,rsi
    // 0xe80ac3e  call 0xEEC6EC0
    // 0xe80ac43  lea rdx,[r12+r14*2]
    // 0xe80ac47  add rdx,0x1A
    // 0xe80ac4b  lea rcx,[rbx+r14*2]
    // 0xe80ac4f  mov r8d,0x1A
    // 0xe80ac55  sub r8,rsi
    // 0xe80ac58  mov rsi,[rbp+0x60]
    // 0xe80ac5c  call 0xEEC6EC0
    // -> if fallthrough goto L_0xe80ac61
    // [open] translate statements for this block
    L_0xe80ac11:;
    __debugbreak(); // [open] NOT LIFTED block 112

    // 0xe80ac61..0xe80ac9e: basic block 113
    // 0xe80ac61  movaps xmm0,[rbp+0x40]
    // 0xe80ac65  movaps xmm1,[rbp+0x50]
    // 0xe80ac69  movaps [rbp-0x20],xmm1
    // 0xe80ac6d  movaps [rbp-0x30],xmm0
    // 0xe80ac71  mov qword ptr [rbp+0x50],0
    // 0xe80ac79  mov qword ptr [rbp+0x58],7
    // 0xe80ac81  mov word ptr [rbp+0x40],0
    // 0xe80ac87  cmp qword ptr [rbp-0x18],8
    // 0xe80ac8c  lea rdx,[rbp-0x30]
    // 0xe80ac90  mov rbx,[rbp-0x38]
    // 0xe80ac94  mov r14,[rbp+0x10]
    // 0xe80ac98  mov r12,[rbp+0x28]
    // 0xe80ac9c  jb short 0xE80ACA2
    // -> if ? <u 0x8 goto L_0xe80aca2
    // -> if ? >=u 0x8 goto L_0xe80ac9e
    // [open] translate statements for this block
    L_0xe80ac61:;
    __debugbreak(); // [open] NOT LIFTED block 113

    // 0xe80ac9e..0xe80aca2: basic block 114
    // 0xe80ac9e  mov rdx,[rbp-0x30]
    // -> if fallthrough goto L_0xe80aca2
    // [open] translate statements for this block
    L_0xe80ac9e:;
    __debugbreak(); // [open] NOT LIFTED block 114

    // 0xe80aca2..0xe80acbe: basic block 115
    // 0xe80aca2  mov rcx,[rbp+0x30]
    // 0xe80aca6  mov rax,[rcx]
    // 0xe80aca9  mov rax,[rax+0x30]
    // 0xe80acad  call qword ptr [0xF99FFA0]
    // 0xe80acb3  nop
    // 0xe80acb4  mov rax,[rbp-0x18]
    // 0xe80acb8  cmp rax,8
    // 0xe80acbc  jb short 0xE80ACFA
    // -> if ? <u 0x8 goto L_0xe80acfa
    // -> if ? >=u 0x8 goto L_0xe80acbe
    // [open] translate statements for this block
    L_0xe80aca2:;
    __debugbreak(); // [open] NOT LIFTED block 115

    // 0xe80acbe..0xe80acd3: basic block 116
    // 0xe80acbe  mov rcx,[rbp-0x30]
    // 0xe80acc2  lea rdx,[rax*2+2]
    // 0xe80acca  cmp rdx,0x1000
    // 0xe80acd1  jb short 0xE80ACF5
    // -> if ? <u 0x1000 goto L_0xe80acf5
    // -> if ? >=u 0x1000 goto L_0xe80acd3
    // [open] translate statements for this block
    L_0xe80acbe:;
    __debugbreak(); // [open] NOT LIFTED block 116

    // 0xe80acd3..0xe80ace8: basic block 117
    // 0xe80acd3  mov r8,[rcx-8]
    // 0xe80acd7  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xe80acdb  sub rcx,r8
    // 0xe80acde  cmp rcx,0x20
    // 0xe80ace2  jae 0xE80AE0C
    // -> if ? >=u 0x20 goto L_0xe80ae0c
    // -> if ? <u 0x20 goto L_0xe80ace8
    // [open] translate statements for this block
    L_0xe80acd3:;
    __debugbreak(); // [open] NOT LIFTED block 117

    // 0xe80ace8..0xe80acf5: basic block 118
    // 0xe80ace8  add rax,rax
    // 0xe80aceb  add rax,0x29
    // 0xe80acef  mov rdx,rax
    // 0xe80acf2  mov rcx,r8
    // -> if fallthrough goto L_0xe80acf5
    // [open] translate statements for this block
    L_0xe80ace8:;
    __debugbreak(); // [open] NOT LIFTED block 118

    // 0xe80acf5..0xe80acfa: basic block 119
    // 0xe80acf5  call 0xE935700
    // -> if fallthrough goto L_0xe80acfa
    // [open] translate statements for this block
    L_0xe80acf5:;
    __debugbreak(); // [open] NOT LIFTED block 119

    return 0;   // unreachable; kept so the skeleton compiles until every block is translated
}

} // namespace native::helpers
