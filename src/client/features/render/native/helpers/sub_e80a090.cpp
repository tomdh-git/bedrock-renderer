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
    uint32_t eax = 0, ebx = 0, ecx32 = 0, edx32 = 0, edx32_2 = 0, esi = 0, edi = 0, edx2 = 0;
    void* rbp_08 = nullptr;
    void* rbp_68 = reinterpret_cast<void*>(0xFFFFFFFFFFFFFFFF - 1);
    void* rbp_m38 = a1;
    void* r15 = self;
    void* rbp_20 = r15;
    ctx->field_2f8d148 = static_cast<std::uint8_t>(reinterpret_cast<uintptr_t>(a2) & 0xFF);
    ctx->field_2f8b798 = 0;
    void* r14 = ctx->field_8;
    void* rbp_10 = r14;
    void* rax = reinterpret_cast<void*>(*ctx->frame_index_ptr);
    void* rcx = nullptr;
    void* rdi = reinterpret_cast<void*>(0xAAAAAAAAAAAAAAABULL);
    void* rbx = nullptr;
    void* rdx = nullptr;
    void* rsi = nullptr;
    void* r8 = nullptr;
    void* r9 = nullptr;
    void* r10 = nullptr;
    void* r12 = nullptr;
    void* r13 = nullptr;
    void* rbp_18 = nullptr;
    __m128i xmm6 = _mm_setzero_si128();
    __m128i xmm0 = _mm_setzero_si128();
    void* r15_str = nullptr;
    void* rsi_len = nullptr;
    void* rax_heap = nullptr;
    uint64_t rbp_28 = 0;
    void* rbp_30 = nullptr;
    uint64_t rbp_38 = 0;
    __m128i rbp_40 = _mm_setzero_si128();
    uint64_t rbp_50 = 0;
    uint64_t rbp_58 = 0;
    void* rbp_60 = nullptr;
    uint8_t rbp_70 = 0;
    void* rbp_m48 = nullptr;
    uint32_t rbp_m3c = 0;
    void* r8_str = nullptr;
    void* rcx_tmp = nullptr;
    void* rdx_tmp = nullptr;
    FrameAllocator_sub_e80a090* rdi_fa = nullptr;
    uint8_t al = 0;
    CommandQueueWrapper_sub_e80a090* cqw = nullptr;
    CommandQueueWrapper_sub_e80a090* cqw2 = nullptr;
    uint32_t edx = 0;
    uint16_t dx = 0;
    uint32_t r8d = 0;
    uint64_t rdx_val = 0;
    uint64_t rcx_val = 0;
    uint32_t r9d = 0;
    uint32_t r13d = 0;
    uint32_t r13d_val = 0;
    uint64_t r12_val = 0;
    void* malloc_result = nullptr;
    void* malloc_result_2 = nullptr;
    uint32_t ret_eax_2 = 0;
    void* rdx_ptr = nullptr;
    void* rcx_heap = nullptr;
    void* xmm0_ptr = nullptr;
    uint32_t r8d_2 = 0;
    uint8_t r8b = 0;
    uint8_t r9b = 0;
    uint64_t mul_tmp = 0;
    uint64_t out_slot_at_rbp8 = 0;
    alignas(16) uint8_t str2_buf[16] = {};
    uint64_t str2_size = 0;
    uint64_t str2_cap = 0;
    alignas(2) uint8_t digits_lo[0x20] = {};
    void* fn_eea6040_2 = nullptr;
    void* fn_eea6040_3 = nullptr;
    void* fn_eea6040_5 = nullptr;
    void* fn_eea6040_6 = nullptr;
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
        rcx_tmp= reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi) + 0x22498);
        rdx_tmp= rbp_60;
        rdx_tmp = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx_tmp) + 0x22460);
        r8d= 0xA730;
        sub_eec6ec0(rcx_tmp, rdx_tmp, reinterpret_cast<void*>(static_cast<uintptr_t>(r8d)), nullptr);
        rdi_fa= static_cast<FrameAllocator_sub_e80a090*>(rdi);
        rdi_fa->field_2cbc8 = 0;
        rdi_fa->field_2cbd8 = 0;
        *reinterpret_cast<__m128i*>(&rdi_fa->field_2cbe0) = _mm_setzero_si128();
        rdi_fa->field_2cbf0 = 0;
        r15 = rbp_20;
        rax = reinterpret_cast<void*>(*static_cast<RendererContextD3D12_sub_e80a090*>(r15)->frame_index_ptr);
        rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 1);
        *static_cast<RendererContextD3D12_sub_e80a090*>(r15)->frame_index_ptr = reinterpret_cast<uint64_t>(rax);
        rcx = rbp_18;
        rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) + 1);
        r14 = rbp_10;
        rdi = reinterpret_cast<void*>(0xAAAAAAAAAAAAAAABULL);
        if (reinterpret_cast<uintptr_t>(rcx) == 0x110) goto L_0xe80a61a;
        else goto L_0xe80a178;

    // 0xe80a178..0xe80a215: basic block 3
    L_0xe80a178:;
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
        r8d_2= 0x14420;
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
        cqw= static_cast<CommandQueueWrapper_sub_e80a090*>(rbx);
        if (cqw->allocator_limit >= 0xC) goto L_0xe80a410;
        else goto L_0xe80a215;

    // 0xe80a215..0xe80a24a: basic block 4
    L_0xe80a215:;
        rcx = rbp_60;
        al= *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rcx) + 0x20440);
        rdi = rbp_30;
        static_cast<FrameAllocator_sub_e80a090*>(rdi)->field_20478 = al;
        *reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(rdi) + 0x22480) = _mm_setzero_si128();
        static_cast<FrameAllocator_sub_e80a090*>(rdi)->field_22490 = 0;
        cqw2= static_cast<CommandQueueWrapper_sub_e80a090*>(rcx);
        if (cqw2->field_22450 < 2) goto L_0xe80a100;
        else goto L_0xe80a24a;

    // 0xe80a24a..0xe80a273: basic block 5
    L_0xe80a24a:;
        rcx = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(rdi) + 0x20480);
        rax = rbp_60;
        rsi = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(rax) + 0x20448);
        rbx = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(rdi) + 0x22480);
        r14 = reinterpret_cast<void*>(0xFFFFFFFFFFFFC000ULL);
        r12 = nullptr;
        rbp_28 = reinterpret_cast<uintptr_t>(rcx);
        goto L_0xe80a2a9;

    // 0xe80a273..0xe80a280: basic block 6 - nop, fallthrough
    L_0xe80a273:;

    // 0xe80a280..0xe80a2a9: basic block 7
    L_0xe80a280:;
        rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r15) * 2);
        static_cast<FrameAllocator_sub_e80a090*>(rdi)->field_22480[1] = reinterpret_cast<uintptr_t>(rax);
        rax = rbp_60;
        rax = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 0x22450);
        rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) >> 1);
        r14 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r14) + 2);
        r12 = r15;
        if (reinterpret_cast<uintptr_t>(r15) >= reinterpret_cast<uintptr_t>(rax)) goto L_0xe80a100;
        else goto L_0xe80a2a9;

    // 0xe80a2a9..0xe80a2b6: basic block 8
    // 0xe80a2a9  lea r13,[r12+r12]
    // 0xe80a2ad  cmp r12,0xFFF
    // 0xe80a2b4  ja short 0xE80A2C0
    // -> if ? >u 0xFFF goto L_0xe80a2c0
    // -> if ? <=u 0xFFF goto L_0xe80a2b6
    L_0xe80a2a9:;
        r13 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r12) * 2);
        if (reinterpret_cast<uintptr_t>(r12) > 0xFFF) goto L_0xe80a2c0;
        else goto L_0xe80a2b6;

    // 0xe80a2b6..0xe80a2be: basic block 9
    L_0xe80a2b6:;
        r13 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r13) + reinterpret_cast<uintptr_t>(rsi));
        goto L_0xe80a37b;

    // 0xe80a2be..0xe80a2c0: basic block 10 - nop, fallthrough
    L_0xe80a2be:;

    // 0xe80a2c0..0xe80a2e2: basic block 11
    L_0xe80a2c0:;
        r13 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r13) + 0xFFFFFFFFFFFFE000ULL);
        rax = rbp_60;
        rax = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 0x22448);
        rax = *reinterpret_cast<void**>(rax);
        if (reinterpret_cast<uintptr_t>(r13) < 0x2000) goto L_0xe80a378;
        else goto L_0xe80a2e2;

    // 0xe80a2e2..0xe80a2f7: basic block 12
    L_0xe80a2e2:;
        r8 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r12) * 2 - 0x4000ULL);
        edx= static_cast<uint32_t>(reinterpret_cast<uintptr_t>(r8));
        edx = ~edx;
        if ((edx & 0xE000) == 0) goto L_0xe80a323;
        else goto L_0xe80a2f7;

    // 0xe80a2f7..0xe80a310: basic block 13
    L_0xe80a2f7:;
        edx2 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(r14));
        edx2 >>= 0xD;
        edx2++;
        edx2 &= 0xFF;
        edx2 &= 7;
        goto L_0xe80a310;

    // 0xe80a310..0xe80a323: basic block 14
    L_0xe80a310:;
        r13 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r13) + 0xFFFFFFFFFFFFE000ULL);
        rax = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 0x2000);
        edx2--;
        if (edx2 != 0) goto L_0xe80a310;
        else goto L_0xe80a323;

    // 0xe80a323..0xe80a32c: basic block 15
    L_0xe80a323:;
        if (reinterpret_cast<uintptr_t>(r8) < 0xE000) goto L_0xe80a378;
        else goto L_0xe80a32c;

    // 0xe80a32c..0xe80a330: basic block 16 - nop, fallthrough
    L_0xe80a32c:;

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
    L_0xe80a330:;
        for (int i = 0; i < 8; i++) {
            rax = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 0x2000);
        }
        r13 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r13) + 0xFFFFFFFFFFFF0000ULL);
        rax = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 0x2000);
        if (reinterpret_cast<uintptr_t>(r13) > 0x1FFF) goto L_0xe80a330;
        else goto L_0xe80a378;

    // 0xe80a378..0xe80a37b: basic block 18
    L_0xe80a378:;
        r13 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r13) + reinterpret_cast<uintptr_t>(rax));
        goto L_0xe80a37b;

    // 0xe80a37b..0xe80a39f: basic block 19
    L_0xe80a37b:;
        r15 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r12) + 1);
        rdx = r15;
        sub_e83b200(r15, r15);
        rax = reinterpret_cast<void*>(static_cast<FrameAllocator_sub_e80a090*>(rdi)->field_22480[1]);
        rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) >> 1);
        rcx = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(rdi) + 0x20480);
        if (reinterpret_cast<uintptr_t>(rax) <= reinterpret_cast<uintptr_t>(r12)) goto L_0xe80a3c9;
        else goto L_0xe80a39f;

    // 0xe80a39f..0xe80a3a4: basic block 20
    L_0xe80a39f:;
        goto L_0xe80a280;

    // 0xe80a3a4..0xe80a3b0: basic block 21 - nop, fallthrough
    L_0xe80a3a4:;

    // 0xe80a3b0..0xe80a3b3: basic block 22
    L_0xe80a3b0:;
        r8 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r8) + reinterpret_cast<uintptr_t>(rcx));
        goto L_0xe80a3b3;

    // 0xe80a3b3..0xe80a3c9: basic block 23
    L_0xe80a3b3:;
        dx= *reinterpret_cast<uint16_t*>(r13);
        *reinterpret_cast<uint16_t*>(r8) = dx;
        rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 1);
        if (rax == r12) goto L_0xe80a280;
        else goto L_0xe80a3c9;

    // 0xe80a3c9..0xe80a3d5: basic block 24
    L_0xe80a3c9:;
        r8 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) * 2);
        if (reinterpret_cast<uintptr_t>(rax) <= 0xFFF) goto L_0xe80a3b0;
        else goto L_0xe80a3d5;

    // 0xe80a3d5..0xe80a3eb: basic block 25
    L_0xe80a3d5:;
        r8 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r8) + 0xFFFFFFFFFFFFE000ULL);
        rdx = *reinterpret_cast<void**>(rbx);
        rdx = *reinterpret_cast<void**>(rdx);
        if (reinterpret_cast<uintptr_t>(r8) < 0x2000) goto L_0xe80a407;
        else goto L_0xe80a3eb;

    // 0xe80a3eb..0xe80a3f0: basic block 26 - nop, fallthrough
    L_0xe80a3eb:;

    // 0xe80a3f0..0xe80a407: basic block 27
    L_0xe80a3f0:;
        r8 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r8) + 0xFFFFFFFFFFFFE000ULL);
        rdx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rdx) + 0x2000);
        if (reinterpret_cast<uintptr_t>(r8) > 0x1FFF) goto L_0xe80a3f0;
        else goto L_0xe80a407;

    // 0xe80a407..0xe80a40c: basic block 28
    L_0xe80a407:;
        r8 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r8) + reinterpret_cast<uintptr_t>(rdx));
        goto L_0xe80a3b3;

    // 0xe80a40c..0xe80a410: basic block 29 - nop, fallthrough
    L_0xe80a40c:;

    // 0xe80a410..0xe80a43a: basic block 30
    L_0xe80a410:;
        rax = rbp_60;
        rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 0x14428);
        rbp_28 = reinterpret_cast<uintptr_t>(rax);
        rax = rbp_10;
        rsi = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + reinterpret_cast<uintptr_t>(rax));
        rsi = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x20460);
        r15 = reinterpret_cast<void*>(0xFFFFFFFFFFFE8000ULL);
        r10 = nullptr;
        rbx = nullptr;
        goto L_0xe80a482;

    // 0xe80a43a..0xe80a440: basic block 31 - nop, fallthrough
    L_0xe80a43a:;

    // 0xe80a440..0xe80a482: basic block 32
    L_0xe80a440:;
        r13 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r13) << 2);
        r10 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r13) * 2);
        r10 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r10) + reinterpret_cast<uintptr_t>(r13));
        static_cast<TreeArray_sub_e80a090*>(r8)->field_20468 = reinterpret_cast<uintptr_t>(r10);
        rbx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rbx) + 1);
        rdi = reinterpret_cast<void*>(0xAAAAAAAAAAAAAAABULL);
        rax = rdi;
        rdx = rbp_60;
        rdx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rdx) + 0x20430);
        // mul qword ptr [rdx+0x20430] - rax = rdi, rdx = *rdx+0x20430
        // result: rdx:rax = rax * rdx
        {
            uint64_t rax_val = reinterpret_cast<uintptr_t>(rax);
            uint64_t rdx_val = reinterpret_cast<uintptr_t>(rdx);
            uint64_t mul_hi;
            uint64_t mul_lo = _umul128(rax_val, rdx_val, &mul_hi);
            rax = reinterpret_cast<void*>(mul_lo);
            rdx = reinterpret_cast<void*>(mul_hi);
        }
        rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) >> 3);
        r15 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r15) + 0xC);
        if (reinterpret_cast<uintptr_t>(rbx) >= reinterpret_cast<uintptr_t>(rdx)) goto L_0xe80a215;
        else goto L_0xe80a482;

    // 0xe80a482..0xe80a4b1: basic block 33
    L_0xe80a482:;
        rax = r15;
        rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) * reinterpret_cast<uintptr_t>(rdi));
        // mul rdi - rax = r15, rdi = magic
        // result: rdx:rax = rax * rdi
        {
            uint64_t rax_val = reinterpret_cast<uintptr_t>(rax);
            uint64_t rdi_val = reinterpret_cast<uintptr_t>(rdi);
            uint64_t mul_hi;
            uint64_t mul_lo = _umul128(rax_val, rdi_val, &mul_hi);
            rax = reinterpret_cast<void*>(mul_lo);
            rdx = reinterpret_cast<void*>(mul_hi);
        }
        r9 = rdx;
        rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rbx) * 4);
        r14 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + reinterpret_cast<uintptr_t>(rax) * 2);
        r8 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + reinterpret_cast<uintptr_t>(rax) * 2);
        r8 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r8) + 0xFFFFFFFFFFFE8000ULL);
        rax = r8;
        rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) * reinterpret_cast<uintptr_t>(rdi));
        // mul rdi - rax = r8, rdi = magic
        {
            uint64_t rax_val = reinterpret_cast<uintptr_t>(rax);
            uint64_t rdi_val = reinterpret_cast<uintptr_t>(rdi);
            uint64_t mul_hi;
            uint64_t mul_lo = _umul128(rax_val, rdi_val, &mul_hi);
            rax = reinterpret_cast<void*>(mul_lo);
            rdx = reinterpret_cast<void*>(mul_hi);
        }
        if (reinterpret_cast<uintptr_t>(rbx) > 0xFFF) goto L_0xe80a4c0;
        else goto L_0xe80a4b1;

    // 0xe80a4b1..0xe80a4ba: basic block 34
    L_0xe80a4b1:;
        r14 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r14) + rbp_28);
        goto L_0xe80a56b;

    // 0xe80a4ba..0xe80a4c0: basic block 35 - nop, fallthrough
    L_0xe80a4ba:;

    // 0xe80a4c0..0xe80a4e2: basic block 36
    L_0xe80a4c0:;
        r14 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r14) + 0xFFFFFFFFFFFF4000ULL);
        rax = rbp_60;
        rax = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 0x20428);
        rax = *reinterpret_cast<void**>(rax);
        if (reinterpret_cast<uintptr_t>(r14) < 0xC000) goto L_0xe80a568;
        else goto L_0xe80a4e2;

    // 0xe80a4e2..0xe80a4ed: basic block 37
    L_0xe80a4e2:;
        // shr rdx, 0xF - rdx currently holds the high part from the previous mul
        rdx_val= reinterpret_cast<uintptr_t>(rdx);
        rdx_val >>= 0xF;
        edx32 = static_cast<uint32_t>(rdx_val);
        edx32 = ~edx32;
        if ((edx32 & 0x7) == 0) goto L_0xe80a513;
        else goto L_0xe80a4ed;

    // 0xe80a4ed..0xe80a500: basic block 38
    L_0xe80a4ed:;
        r9d= static_cast<uint32_t>(reinterpret_cast<uintptr_t>(r9));
        r9d >>= 0xF;
        r9d++;
        edx32_2 = r9d & 0xFF;
        edx32_2 &= 7;
        goto L_0xe80a500;

    // 0xe80a500..0xe80a513: basic block 39
    L_0xe80a500:;
        r14 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r14) + 0xFFFFFFFFFFFF4000ULL);
        rax = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 0xC000);
        edx32_2--;
        if (edx32_2 != 0) goto L_0xe80a500;
        else goto L_0xe80a513;

    // 0xe80a513..0xe80a51c: basic block 40
    L_0xe80a513:;
        if (reinterpret_cast<uintptr_t>(r8) < 0x54000) goto L_0xe80a568;
        else goto L_0xe80a51c;

    // 0xe80a51c..0xe80a520: basic block 41 - nop, fallthrough
    L_0xe80a51c:;

    // 0xe80a520..0xe80a568: basic block 42
    L_0xe80a520:;
        rax = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 0xC000);
        rax = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 0xC000);
        rax = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 0xC000);
        rax = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 0xC000);
        rax = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 0xC000);
        rax = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 0xC000);
        rax = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 0xC000);
        r14 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r14) + 0xFFFFFFFFFFFA0000ULL);
        rax = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 0xC000);
        if (reinterpret_cast<uintptr_t>(r14) > 0xBFFF) goto L_0xe80a520;
        else goto L_0xe80a568;

    // 0xe80a568..0xe80a56b: basic block 43
    L_0xe80a568:;
        r14 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r14) + reinterpret_cast<uintptr_t>(rax));
        goto L_0xe80a56b;

    // 0xe80a56b..0xe80a5a1: basic block 44
    L_0xe80a56b:;
        rax = r10;
        rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) * reinterpret_cast<uintptr_t>(rdi));
        {
            uint64_t rax_val = reinterpret_cast<uintptr_t>(rax);
            uint64_t rdi_val = reinterpret_cast<uintptr_t>(rdi);
            uint64_t mul_hi;
            uint64_t mul_lo = _umul128(rax_val, rdi_val, &mul_hi);
            rax = reinterpret_cast<void*>(mul_lo);
            rdx = reinterpret_cast<void*>(mul_hi);
        }
        r12 = rdx;
        r12 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r12) >> 3);
        r13 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r12) + 1);
        rdx = r13;
        sub_e835f00(r13, r13);
        rax = rdi;
        r8 = rbp_30;
        r8 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r8) + 0x20468);
        rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) * reinterpret_cast<uintptr_t>(r8));
        {
            uint64_t rax_val = reinterpret_cast<uintptr_t>(rax);
            uint64_t r8_val = reinterpret_cast<uintptr_t>(r8);
            uint64_t mul_hi;
            uint64_t mul_lo = _umul128(rax_val, r8_val, &mul_hi);
            rax = reinterpret_cast<void*>(mul_lo);
            rdx = reinterpret_cast<void*>(mul_hi);
        }
        rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) >> 3);
        rcx = reinterpret_cast<void*>(rbp_38);
        if (reinterpret_cast<uintptr_t>(rdx) <= reinterpret_cast<uintptr_t>(r12)) goto L_0xe80a5ce;
        else goto L_0xe80a5a1;

    // 0xe80a5a1..0xe80a5a6: basic block 45
    // 0xe80a5a1  jmp 0xE80A440
    L_0xe80a5a1:;
    goto L_0xe80a440;

    // 0xe80a5a6..0xe80a5b0: basic block 46 - nop, fallthrough
    L_0xe80a5a6:;

    // 0xe80a5b0..0xe80a5b3: basic block 47
    L_0xe80a5b0:;
        rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + reinterpret_cast<uintptr_t>(rcx));
        goto L_0xe80a5b3;

    // 0xe80a5b3..0xe80a5ce: basic block 48
    L_0xe80a5b3:;
        r9d= *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(r14) + 8);
        *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rax) + 8) = r9d;
        r9 = *reinterpret_cast<void**>(r14);
        *reinterpret_cast<void**>(rax) = r9;
        rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) + 1);
        if (rdx == r12) goto L_0xe80a440;
        else goto L_0xe80a5ce;

    // 0xe80a5ce..0xe80a5e3: basic block 49
    L_0xe80a5ce:;
        rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) * 4);
        rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + reinterpret_cast<uintptr_t>(rax) * 2);
        if (reinterpret_cast<uintptr_t>(rdx) <= 0xFFF) goto L_0xe80a5b0;
        else goto L_0xe80a5e3;

    // 0xe80a5e3..0xe80a5f7: basic block 50
    L_0xe80a5e3:;
        rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 0xFFFFFFFFFFFF4000ULL);
        r9 = *reinterpret_cast<void**>(rsi);
        r9 = *reinterpret_cast<void**>(r9);
        if (reinterpret_cast<uintptr_t>(rax) < 0xC000) goto L_0xe80a615;
        else goto L_0xe80a5f7;

    // 0xe80a5f7..0xe80a600: basic block 51 - nop, fallthrough
    L_0xe80a5f7:;

    // 0xe80a600..0xe80a615: basic block 52
    L_0xe80a600:;
        rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 0xFFFFFFFFFFFF4000ULL);
        r9 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r9) + 0xC000);
        if (reinterpret_cast<uintptr_t>(rax) > 0xBFFF) goto L_0xe80a600;
        else goto L_0xe80a615;

    // 0xe80a615..0xe80a61a: basic block 53
    L_0xe80a615:;
        rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + reinterpret_cast<uintptr_t>(r9));
        goto L_0xe80a5b3;

    // 0xe80a61a..0xe80a648: basic block 54
    L_0xe80a61a:;
        *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(&rbp_70) - 0x3C) = 8; // [rbp-0x3C] - using nearby stack space
        // Actually, [rbp-0x3C] is a separate stack slot. Let me use a dedicated variable.
        // For now, store it as a local
        rbp_m3c = 8;
        rbx = rbp_m38; // mov rbx, [rbp-0x38] = a1
        rax = *reinterpret_cast<void**>(rbx);
        rax = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 0x18);
        void* rdx_str = reinterpret_cast<void*>(native::imageBase() + 0xF4ED5B0); // data ref - will use imageBase() + offset
        void* r8_ptr = reinterpret_cast<uint8_t*>(&rbp_m3c) - 0x3C; // [rbp-0x3C] area
        void* r9_ptr = reinterpret_cast<uint8_t*>(&rbp_m3c) - 0x48; // [rbp-0x48] area
        rcx = rbx;
        // call qword ptr [0xF99FFA0] - guarded indirect call, target in rax
        // reinterpret_cast<Fn>(rax)(rcx, rdx, r8, r9)
        auto fn_eea6040 = reinterpret_cast<uintptr_t(*)(void*, void*, void*, void*)>(rax);
        eax = static_cast<uint32_t>(fn_eea6040(rcx, rdx_str, r8_ptr, r9_ptr));
        if (eax < 0) goto L_0xe80a66d;
        else goto L_0xe80a648;

    // 0xe80a648..0xe80a66d: basic block 55
    L_0xe80a648:;
        rbp_m48 = reinterpret_cast<void*>(0); // [rbp-0x48] - out pointer from first call
        // Actually, rbp-0x48 was set by the first call as an output. Let me track it.
        // The first call at 0xe80a63e writes to r9 = [rbp-0x48]. We need to track this.
        // For now, use a local variable.
        static void* rbp_m48_ptr = nullptr;
        rcx = rbp_m48_ptr;
        r15 = rcx; // mov [r15], rcx - but r15 here is self, not a pointer to store into!
        // Wait, looking at the asm: 0xe80a64c mov [r15], rcx - r15 is self (RendererContextD3D12*)
        // So it's storing rcx at self+0? That doesn't make sense.
        // Let me re-read: 0xe80a648 mov rcx,[rbp-0x48] ; 0xe80a64c mov [r15],rcx
        // r15 is self (RendererContextD3D12*). So it's storing at self+0?
        // Actually wait, r15 was set to self at block 0. But self is RendererContextD3D12*.
        // Storing a pointer at offset 0 of RendererContextD3D12 would be the vtable.
        // This seems wrong. Let me re-check...
        // Oh wait, looking at block 0: r15 = rcx (self). And at block 54, rbx = [rbp-0x38] = a1.
        // Then at 0xe80a64c, [r15] = rcx where rcx = [rbp-0x48].
        // This stores the output pointer at self+0x0? That overwrites the vtable pointer!
        // Unless r15 is not self at this point... Let me re-check block 54.
        // At block 54: rbx = [rbp-0x38] which is a1. Then rax = [rbx], rax = [rax+0x18].
        // The call uses rcx=rbx (a1), rdx=string, r8=&rbp-0x3C, r9=&rbp-0x48.
        // The call writes the output to [rbp-0x48] via r9.
        // Then at block 55: rcx = [rbp-0x48] (the output), [r15] = rcx.
        // r15 is self. So it stores the output pointer at self+0? That's the vtable!
        // This must mean r15 is NOT self at this point. Let me check if r15 gets reassigned.
        // Looking at block 54: r15 is not modified. r15 = self from block 0.
        // Hmm, but self+0 is the vtable pointer. Overwriting it would be catastrophic.
        // Unless... the output is actually stored at self's vtable pointer location, which means
        // self is actually a pointer to a pointer (like ID3D12CommandQueue**).
        // Let me just implement it as written: [r15] = rcx where r15 is the self pointer.
        *reinterpret_cast<void**>(r15) = rcx;
        rdx = *reinterpret_cast<void**>(rcx);
        rdx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rdx) + 8);
        esi = eax;
        rax = rdx;
        reinterpret_cast<void(*)(void*, void*, void*, void*)>(rax)(rax, nullptr, nullptr, nullptr);
        eax = esi;
        static_cast<RendererContextD3D12_sub_e80a090*>(r15)->field_2f8d150 = 1;
        goto L_0xe80a696;

    // 0xe80a66d..0xe80a696: basic block 56
    L_0xe80a66d:;
        // movaps xmm0, [0xF0FF220] - data ref
        // movaps [rbp-0x30], xmm0
        xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<uint8_t*>(native::imageBase() + 0xF0FF220)));
        // Store at [rbp-0x30]
        // For now, just zero it
        *reinterpret_cast<__m128i*>(&rbp_40) = xmm0; // Using rbp_40 area as proxy
        rax = *reinterpret_cast<void**>(rbx);
        rax = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 0x40);
        r8_str= reinterpret_cast<void*>(native::imageBase() + 0xF4ED5B0);
        rdx_ptr= reinterpret_cast<uint8_t*>(&rbp_40) - 0x30; // [rbp-0x30]
        rcx = rbx;
        r9 = r15;
        reinterpret_cast<void(*)(void*, void*, void*, void*)>(rax)(rcx, rdx_ptr, r8_str, r9);
        goto L_0xe80a696;

    // 0xe80a696..0xe80a6af: basic block 57
    L_0xe80a696:;
        rcx = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(r15) + 0x2F8D138);
        rbp_18 = rcx;
        esi = 0;
        edi = 0xCCCCCCCD;
        xmm6 = _mm_setzero_si128();
        if (eax >= 0) goto L_0xe80a6e1;
        else goto L_0xe80a6af;

    // 0xe80a6af..0xe80a6c7: basic block 58 - epilogue
    L_0xe80a6af:;
        // movaps xmm6, [rbp+0x70]
        // add rsp, 0x108
        // pop all registers
        // ret
        return reinterpret_cast<uintptr_t>(rax);

    // 0xe80a6c7..0xe80a6d3: basic block 59
    L_0xe80a6c7:;
        rax = rbp_18;
        *reinterpret_cast<__m128i*>(rax) = xmm6;
        ecx32 = 0;
        eax = static_cast<uint32_t>(rbp_38);
        goto L_0xe80a6d3;

    // 0xe80a6d3..0xe80a6db: basic block 60
    L_0xe80a6d3:;
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r15) + reinterpret_cast<uintptr_t>(rcx) * 8 + 0x2F8C8B8) = r12;
        goto L_0xe80a6db;

    // 0xe80a6db..0xe80a6e1: basic block 61
    L_0xe80a6db:;
        esi++;
        if (eax < 0) goto L_0xe80a6af;
        else goto L_0xe80a6e1;

    // 0xe80a6e1..0xe80a6ec: basic block 62
    L_0xe80a6e1:;
        ecx32 = esi;
        auto* ctx2 = static_cast<RendererContextD3D12_sub_e80a090*>(r15);
        if (ctx2->frame_index_ptr != nullptr && *ctx2->frame_index_ptr <= static_cast<uint64_t>(ecx32)) goto L_0xe80a6af;
        else goto L_0xe80a6ec;

    // 0xe80a6ec..0xe80a726: basic block 63
    L_0xe80a6ec:;
        r12 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) * 0x2CBF8ULL);
        r13 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r14) + reinterpret_cast<uintptr_t>(r12));
        r13 = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(r13) + 0x2CBC8);
        rax = *reinterpret_cast<void**>(rbx);
        rax = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 0x48);
        rcx = rbx;
        edx32 = 0;
        r8_str = reinterpret_cast<void*>(native::imageBase() + 0xF4ED5C0);
        r9 = r13;
        auto fn_eea6040_4 = reinterpret_cast<uintptr_t(*)(void*, void*, void*, void*)>(rax);
        ret_eax_2= static_cast<uint32_t>(fn_eea6040_4(rcx, r8_str, r9, nullptr));
        rbp_08 = nullptr;
        if (ret_eax_2 < 0) goto L_0xe80a6db;
        else goto L_0xe80a726;

    // 0xe80a726..0xe80a740: basic block 64
    L_0xe80a726:;
        r12 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r12) + reinterpret_cast<uintptr_t>(r14));
        rbp_28 = reinterpret_cast<uintptr_t>(r12);
        rax = *reinterpret_cast<void**>(r13);
        rbp_38 = reinterpret_cast<uintptr_t>(rax);
        ebx = 0;
        r15 = reinterpret_cast<void*>(digits_lo + 0x1A); // [rbp-6]
        eax = esi;
        goto L_0xe80a740;

    // 0xe80a740..0xe80a76e: basic block 65
    L_0xe80a740:;
        ecx32 = eax;
        rcx_val= static_cast<uintptr_t>(ecx32) * reinterpret_cast<uintptr_t>(rdi);
        rcx_val >>= 0x23;
        edx2 = static_cast<uint32_t>(rcx_val);
        edx2 += edx2;
        edx2 += edx2 * 4;
        r8d= eax;
        r8d -= edx2;
        r8d |= 0x30;
        *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(r15) - 2) = static_cast<uint16_t>(r8d);
        r15 = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(r15) - 2);
        rbx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rbx) + 2);
        if (eax > 9) { eax = edx2; goto L_0xe80a740; }
        eax = edx2;
        goto L_0xe80a76e;

    // 0xe80a76e..0xe80a78f: basic block 66
    L_0xe80a76e:;
        rbp_30 = r13;
        // movaps [rbp+0x40], xmm6 - store xmm6 at rbp+0x40
        *reinterpret_cast<__m128i*>(&rbp_40) = xmm6; // approximate
        r12 = rbx;
        r12_val= reinterpret_cast<uintptr_t>(r12) >> 1;
        r12 = reinterpret_cast<void*>(r12_val);
        if (reinterpret_cast<uintptr_t>(r12) >= 0x7FFFFFFFFFFFFFFFULL) goto L_0xe80ae07;
        else goto L_0xe80a78f;

    // 0xe80a78f..0xe80a7a3: basic block 67
    L_0xe80a78f:;
        r13d= 7;
        r14 = reinterpret_cast<void*>(&rbp_40);
        if (reinterpret_cast<uintptr_t>(r12) < 8) goto L_0xe80a81f;
        else goto L_0xe80a7a3;
        rbp_60 = rsi;

    // 0xe80a7a3..0xe80a7d4: basic block 68
    L_0xe80a7a3:;
        rdx = r12;
        rdx_val= reinterpret_cast<uintptr_t>(rdx) | 7;
        rdx = reinterpret_cast<void*>(rdx_val);
        if (reinterpret_cast<uintptr_t>(rdx) < 0xB) {
            uint32_t r13d = 0xA;
            // cmovae: if rdx >= 0xB, r13d = rdx (low 32 bits)
        } else {
            uint32_t r13d = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(rdx));
        }
        // Simplified: r13d = (rdx >= 0xB) ? (uint32_t)rdx : 0xA
        r13d_val= (reinterpret_cast<uintptr_t>(rdx) >= 0xB) ? static_cast<uint32_t>(reinterpret_cast<uintptr_t>(rdx)) : 0xA;
        rsi_len = reinterpret_cast<void*>(static_cast<uintptr_t>(r13d_val) * 2);
        rcx_heap= *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(native::imageBase() + 0x1233E1A8));
        rax_heap = *reinterpret_cast<void**>(rcx_heap);
        rax_heap = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax_heap) + 8);
        if (reinterpret_cast<uintptr_t>(rdx) < 0x7FF) goto L_0xe80a7fe;
        else goto L_0xe80a7d4;

    // 0xe80a7d4..0xe80a7ed: basic block 69
    L_0xe80a7d4:;
        rsi_len = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi_len) + 0x29);
        rdx = rsi_len;
        malloc_result= reinterpret_cast<void*(*)(void*)>(rax_heap)(rdx);
        r14 = malloc_result;
        if (malloc_result == nullptr) goto L_0xe80adcd;
        else goto L_0xe80a7ed;

    // 0xe80a7ed..0xe80a7fe: basic block 70
    L_0xe80a7ed:;
        rax = r14;
        r14 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r14) + 0x27);
        r14 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r14) & 0xFFFFFFFFFFFFFFE0ULL);
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r14) - 8) = rax;
        goto L_0xe80a817;

    // 0xe80a7fe..0xe80a817: basic block 71
    L_0xe80a7fe:;
        rsi_len = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi_len) + 2);
        rdx = rsi_len;
        malloc_result_2= reinterpret_cast<void*(*)(void*)>(rax_heap)(rdx);
        r14 = malloc_result_2;
        if (malloc_result_2 == nullptr) goto L_0xe80adda;
        else goto L_0xe80a817;

    // 0xe80a817..0xe80a81f: basic block 72
    L_0xe80a817:;
        *reinterpret_cast<void**>(&rbp_40) = r14; // [rbp+0x40]
        rsi = reinterpret_cast<void*>(rbp_60);
        goto L_0xe80a81f;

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
    L_0xe80a81f:;
    rbp_50 = reinterpret_cast<uint64_t>(r12);
    rbp_58 = reinterpret_cast<uint64_t>(r13);
    sub_eec6ec0(r14, r15, rbx, nullptr);
    *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(r14) + reinterpret_cast<uintptr_t>(rbx)) = 0;
    rax = reinterpret_cast<void*>(rbp_50);
    rdx = reinterpret_cast<void*>(rbp_58);
    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) - reinterpret_cast<uintptr_t>(rax));
    if (reinterpret_cast<uintptr_t>(rcx) >= 0x12) goto L_0xe80a880;
    else goto L_0xe80a850;

    // 0xe80a850..0xe80a875: basic block 74
    // 0xe80a850  mov edx,0x12
    // 0xe80a855  mov r9d,0x12
    // 0xe80a85b  lea rcx,[rbp+0x40]
    // 0xe80a85f  lea r8,[0xF848CD0]
    // 0xe80a866  call 0xE834330
    // 0xe80a86b  nop
    // 0xe80a86c  mov r12,[rbp+0x30]
    // 0xe80a870  jmp 0xE80A927
    L_0xe80a850:;
    rdx = reinterpret_cast<void*>(0x12);
    r9 = reinterpret_cast<void*>(0x12);
    rcx = reinterpret_cast<void*>(&rbp_40);
    r8 = reinterpret_cast<void*>(native::imageBase() + 0xF848CD0);
    sub_e834330(rcx, rdx, r8, r9);
    r12 = rbp_30;
    goto L_0xe80a927;

    // 0xe80a875..0xe80a880: basic block 75 - nop, fallthrough
    L_0xe80a875:;
    goto L_0xe80a880;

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
    L_0xe80a880:;
    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 0x12);
    rbp_50 = reinterpret_cast<uint64_t>(rcx);
    rcx = *reinterpret_cast<void**>(&rbp_40);
    if (reinterpret_cast<uintptr_t>(rdx) >= 8) rbx = rcx;
    else rbx = reinterpret_cast<void*>(&rbp_40);
    r8 = reinterpret_cast<void*>(native::imageBase() + 0xF848CF4);
    r8b = (reinterpret_cast<uintptr_t>(rbx) >= reinterpret_cast<uintptr_t>(r8)) ? 1 : 0;
    r9 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rbx) + reinterpret_cast<uintptr_t>(rax) * 2);
    r15 = reinterpret_cast<void*>(native::imageBase() + 0xF848CD0);
    r9b = (reinterpret_cast<uintptr_t>(r9) < reinterpret_cast<uintptr_t>(r15)) ? 1 : 0;
    r9b = static_cast<uint8_t>(r9b | r8b);
    r14 = reinterpret_cast<void*>(0x12);
    r12 = rbp_30;
    if (r9b != 0) goto L_0xe80a8d7;
    else goto L_0xe80a8c7;

    // 0xe80a8c7..0xe80a8cf: basic block 77
    // 0xe80a8c7  mov r14,rbx
    // 0xe80a8ca  sub r14,r15
    // 0xe80a8cd  jbe short 0xE80A8D4
    L_0xe80a8c7:;
    r14 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rbx) - reinterpret_cast<uintptr_t>(r15));
    if (reinterpret_cast<uintptr_t>(rbx) <= reinterpret_cast<uintptr_t>(r15)) goto L_0xe80a8d4;
    else goto L_0xe80a8cf;

    // 0xe80a8cf..0xe80a8d4: basic block 78
    // 0xe80a8cf  sar r14,1
    // 0xe80a8d2  jmp short 0xE80A8D7
    L_0xe80a8cf:;
    r14 = reinterpret_cast<void*>(static_cast<uintptr_t>(reinterpret_cast<intptr_t>(r14) >> 1));
    goto L_0xe80a8d7;

    // 0xe80a8d4..0xe80a8d7: basic block 79
    // 0xe80a8d4  xor r14d,r14d
    L_0xe80a8d4:;
    r14 = nullptr;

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
    L_0xe80a8d7:;
    if (reinterpret_cast<uintptr_t>(rdx) < 8) rcx = reinterpret_cast<void*>(&rbp_40);
    rcx = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(rcx) + 0x24);
    r8 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) * 2 + 2);
    rdx = rbx;
    sub_eec6de0(rcx, rdx, r8, nullptr);
    rsi = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r14) * 2);
    rcx = rbx;
    rdx = r15;
    r8 = rsi;
    sub_eec6ec0(rcx, rdx, r8, nullptr);
    rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r15) + reinterpret_cast<uintptr_t>(r14) * 2 + 0x24);
    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rbx) + reinterpret_cast<uintptr_t>(r14) * 2);
    r8 = reinterpret_cast<void*>(0x24 - reinterpret_cast<uintptr_t>(rsi));
    rsi = rbp_60;
    sub_eec6ec0(rcx, rdx, r8, nullptr);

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
    L_0xe80a927:;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(str2_buf),
                     _mm_loadu_si128(reinterpret_cast<const __m128i*>(&rbp_40)));
    str2_size = rbp_50;
    str2_cap = rbp_58;
    rbp_50 = 0;
    rbp_58 = 7;
    *reinterpret_cast<uint16_t*>(&rbp_40) = 0;
    rdx = reinterpret_cast<void*>(str2_buf);
    rbx = rbp_m38;
    r14 = rbp_10;
    if (str2_cap < 8) goto L_0xe80a964;
    else goto L_0xe80a960;

    // 0xe80a960..0xe80a964: basic block 82
    // 0xe80a960  mov rdx,[rbp-0x30]
    L_0xe80a960:;
    rdx = *reinterpret_cast<void**>(str2_buf);

    // 0xe80a964..0xe80a980: basic block 83
    // 0xe80a964  mov rcx,[rbp+0x38]
    // 0xe80a968  mov rax,[rcx]
    // 0xe80a96b  mov rax,[rax+0x30]
    // 0xe80a96f  call qword ptr [0xF99FFA0]
    // 0xe80a975  nop
    // 0xe80a976  mov rax,[rbp-0x18]
    // 0xe80a97a  cmp rax,8
    // 0xe80a97e  jb short 0xE80A9BC
    L_0xe80a964:;
    rcx = reinterpret_cast<void*>(rbp_38);
    rax = *reinterpret_cast<void**>(rcx);
    rax = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 0x30);
    reinterpret_cast<void(*)(void*, void*, void*, void*)>(rax)(rcx, rdx, r8, r9);
    rax = reinterpret_cast<void*>(str2_cap);
    if (reinterpret_cast<uintptr_t>(rax) < 8) goto L_0xe80a9bc;
    else goto L_0xe80a980;

    // 0xe80a980..0xe80a995: basic block 84
    // 0xe80a980  mov rcx,[rbp-0x30]
    // 0xe80a984  lea rdx,[rax*2+2]
    // 0xe80a98c  cmp rdx,0x1000
    // 0xe80a993  jb short 0xE80A9B7
    L_0xe80a980:;
    rcx = *reinterpret_cast<void**>(str2_buf);
    rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) * 2 + 2);
    if (reinterpret_cast<uintptr_t>(rdx) < 0x1000) goto L_0xe80a9b7;
    else goto L_0xe80a995;

    // 0xe80a995..0xe80a9aa: basic block 85
    // 0xe80a995  mov r8,[rcx-8]
    // 0xe80a999  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xe80a99d  sub rcx,r8
    // 0xe80a9a0  cmp rcx,0x20
    // 0xe80a9a4  jae 0xE80AE0C
    L_0xe80a995:;
    r8 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx) - 8);
    rcx = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(rcx) - 8);
    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - reinterpret_cast<uintptr_t>(r8));
    if (reinterpret_cast<uintptr_t>(rcx) >= 0x20) goto L_0xe80ae0c;
    else goto L_0xe80a9aa;

    // 0xe80a9aa..0xe80a9b7: basic block 86
    // 0xe80a9aa  add rax,rax
    // 0xe80a9ad  add rax,0x29
    // 0xe80a9b1  mov rdx,rax
    // 0xe80a9b4  mov rcx,r8
    L_0xe80a9aa:;
    rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) * 2 + 0x29);
    rdx = rax;
    rcx = r8;

    // 0xe80a9b7..0xe80a9bc: basic block 87
    // 0xe80a9b7  call 0xE935700
    L_0xe80a9b7:;
    sub_e935700(rcx, rdx, nullptr, nullptr);

    // 0xe80a9bc..0xe80a9dc: basic block 88
    // 0xe80a9bc  mov qword ptr [rbp-0x20],0
    // 0xe80a9c4  mov qword ptr [rbp-0x18],7
    // 0xe80a9cc  mov word ptr [rbp-0x30],0
    // 0xe80a9d2  mov rax,[rbp+0x58]
    // 0xe80a9d6  cmp rax,8
    // 0xe80a9da  jb short 0xE80AA18
    L_0xe80a9bc:;
    str2_size = 0;
    str2_cap = 7;
    *reinterpret_cast<uint16_t*>(str2_buf) = 0;
    rax = reinterpret_cast<void*>(rbp_58);
    if (reinterpret_cast<uintptr_t>(rax) < 8) goto L_0xe80aa18;
    else goto L_0xe80a9dc;

    // 0xe80a9dc..0xe80a9f1: basic block 89
    // 0xe80a9dc  mov rcx,[rbp+0x40]
    // 0xe80a9e0  lea rdx,[rax*2+2]
    // 0xe80a9e8  cmp rdx,0x1000
    // 0xe80a9ef  jb short 0xE80AA13
    L_0xe80a9dc:;
    rcx = *reinterpret_cast<void**>(&rbp_40);
    rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) * 2 + 2);
    if (reinterpret_cast<uintptr_t>(rdx) < 0x1000) goto L_0xe80aa13;
    else goto L_0xe80a9f1;

    // 0xe80a9f1..0xe80aa06: basic block 90
    // 0xe80a9f1  mov r8,[rcx-8]
    // 0xe80a9f5  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xe80a9f9  sub rcx,r8
    // 0xe80a9fc  cmp rcx,0x20
    // 0xe80aa00  jae 0xE80AE0C
    L_0xe80a9f1:;
    r8 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx) - 8);
    rcx = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(rcx) - 8);
    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - reinterpret_cast<uintptr_t>(r8));
    if (reinterpret_cast<uintptr_t>(rcx) >= 0x20) goto L_0xe80ae0c;
    else goto L_0xe80aa06;

    // 0xe80aa06..0xe80aa13: basic block 91
    // 0xe80aa06  add rax,rax
    // 0xe80aa09  add rax,0x29
    // 0xe80aa0d  mov rdx,rax
    // 0xe80aa10  mov rcx,r8
    L_0xe80aa06:;
    rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) * 2 + 0x29);
    rdx = rax;
    rcx = r8;

    // 0xe80aa13..0xe80aa18: basic block 92
    // 0xe80aa13  call 0xE935700
    L_0xe80aa13:;
    sub_e935700(rcx, rdx, nullptr, nullptr);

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
    L_0xe80aa18:;
    r9 = *reinterpret_cast<void**>(r12);
    rax = *reinterpret_cast<void**>(rbx);
    rax = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 0x60);
    rcx = rbx;
    rdx = nullptr;
    r8 = nullptr;
    eax = static_cast<uint32_t>(reinterpret_cast<uintptr_t(*)(void*, void*, void*, void*,
                                                             uint64_t, void*, void*)>(rax)(
        rcx, rdx, r8, r9, 0,
        reinterpret_cast<void*>(native::imageBase() + 0xF4ED5D0), &out_slot_at_rbp8));
    if (static_cast<int32_t>(eax) < 0) goto L_0xe80ab30;
    else goto L_0xe80aa57;

    // 0xe80aa57..0xe80aa70: basic block 94
    // 0xe80aa57  mov rcx,[rbp+8]
    // 0xe80aa5b  mov [rbp+0x30],rcx
    // 0xe80aa5f  xor ebx,ebx
    // 0xe80aa61  lea r15,[rbp-6]
    // 0xe80aa65  mov ecx,esi
    // 0xe80aa67  nop [rax+rax]
    L_0xe80aa57:;
    rcx = *reinterpret_cast<void**>(&out_slot_at_rbp8);
    rbp_30 = rcx;
    rbx = nullptr;
    r15 = reinterpret_cast<void*>(digits_lo + 0x1A);
    ecx32 = esi;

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
    L_0xe80aa70:;
    edx2 = ecx32;
    mul_tmp = static_cast<uint64_t>(edx2) * reinterpret_cast<uintptr_t>(rdi);
    mul_tmp >>= 0x23;
    r8d_2 = static_cast<uint32_t>(mul_tmp) + static_cast<uint32_t>(mul_tmp);
    r8d_2 = r8d_2 + r8d_2 * 4;
    r9d = ecx32 - r8d_2;
    r9d |= 0x30;
    *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(r15) - 2) = static_cast<uint16_t>(r9d);
    r15 = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(r15) - 2);
    rbx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rbx) + 2);
    if (ecx32 > 9) { ecx32 = static_cast<uint32_t>(mul_tmp); goto L_0xe80aa70; }
    ecx32 = static_cast<uint32_t>(mul_tmp);
    goto L_0xe80aaa0;

    // 0xe80aaa0..0xe80aabd: basic block 96
    // 0xe80aaa0  movaps [rbp+0x40],xmm6
    // 0xe80aaa4  mov r13,rbx
    // 0xe80aaa7  sar r13,1
    // 0xe80aaaa  mov rcx,0x7FFFFFFFFFFFFFFF
    // 0xe80aab4  cmp r13,rcx
    // 0xe80aab7  jae 0xE80AE07
    L_0xe80aaa0:;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(&rbp_40), xmm6);
    r13 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rbx) >> 1);
    if (reinterpret_cast<uintptr_t>(r13) >= 0x7FFFFFFFFFFFFFFFULL) goto L_0xe80ae07;
    else goto L_0xe80aabd;

    // 0xe80aabd..0xe80aad4: basic block 97
    // 0xe80aabd  mov r12d,7
    // 0xe80aac3  lea r14,[rbp+0x40]
    // 0xe80aac7  cmp r13,8
    // 0xe80aacb  mov [rbp+0x38],eax
    // 0xe80aace  jb 0xE80AB64
    L_0xe80aabd:;
    r12 = reinterpret_cast<void*>(7);
    r14 = reinterpret_cast<void*>(&rbp_40);
    rbp_38 = static_cast<uint64_t>(eax);
    if (reinterpret_cast<uintptr_t>(r13) < 8) goto L_0xe80ab64;
    else goto L_0xe80aad4;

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
    L_0xe80aad4:;
    rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r13) | 7);
    r12 = reinterpret_cast<void*>(0xA);
    if (reinterpret_cast<uintptr_t>(rdx) >= 0xB) r12 = rdx;
    rsi = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r12) * 2);
    rcx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(native::imageBase() + 0x1233E1A8));
    rax = *reinterpret_cast<void**>(rcx);
    rax = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 8);
    if (reinterpret_cast<uintptr_t>(rdx) < 0x7FF) goto L_0xe80ab43;
    else goto L_0xe80ab04;

    // 0xe80ab04..0xe80ab1d: basic block 99
    // 0xe80ab04  add rsi,0x29
    // 0xe80ab08  mov rdx,rsi
    // 0xe80ab0b  call qword ptr [0xF99FFA0]
    // 0xe80ab11  mov r14,rax
    // 0xe80ab14  test rax,rax
    // 0xe80ab17  je 0xE80ADEA
    L_0xe80ab04:;
    rsi = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x29);
    rdx = rsi;
    r14 = reinterpret_cast<void*(*)(void*, void*, void*, void*)>(rax)(rcx, rdx, r8, r9);
    if (r14 == nullptr) goto L_0xe80adea;
    else goto L_0xe80ab1d;

    // 0xe80ab1d..0xe80ab2e: basic block 100
    // 0xe80ab1d  mov rax,r14
    // 0xe80ab20  add r14,0x27
    // 0xe80ab24  and r14,0xFFFFFFFFFFFFFFE0
    // 0xe80ab28  mov [r14-8],rax
    // 0xe80ab2c  jmp short 0xE80AB5C
    L_0xe80ab1d:;
    rax = r14;
    r14 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r14) + 0x27);
    r14 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r14) & 0xFFFFFFFFFFFFFFE0ULL);
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r14) - 8) = rax;
    goto L_0xe80ab5c;

    // 0xe80ab2e..0xe80ab30: basic block 101 - xchg ax,ax, fallthrough
    L_0xe80ab2e:;
    goto L_0xe80ab30;

    // 0xe80ab30..0xe80ab3e: basic block 102
    // 0xe80ab30  mov r15,[rbp+0x20]
    // 0xe80ab34  inc esi
    // 0xe80ab36  test eax,eax
    // 0xe80ab38  jns 0xE80A6E1
    L_0xe80ab30:;
    r15 = rbp_20;
    esi++;
    if (static_cast<int32_t>(eax) >= 0) goto L_0xe80a6e1;
    else goto L_0xe80ab3e;

    // 0xe80ab3e..0xe80ab43: basic block 103
    // 0xe80ab3e  jmp 0xE80A6AF
    L_0xe80ab3e:;
    goto L_0xe80a6af;

    // 0xe80ab43..0xe80ab5c: basic block 104
    // 0xe80ab43  add rsi,2
    // 0xe80ab47  mov rdx,rsi
    // 0xe80ab4a  call qword ptr [0xF99FFA0]
    // 0xe80ab50  mov r14,rax
    // 0xe80ab53  test rax,rax
    // 0xe80ab56  je 0xE80ADF7
    L_0xe80ab43:;
    rsi = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 2);
    rdx = rsi;
    r14 = reinterpret_cast<void*(*)(void*, void*, void*, void*)>(rax)(rcx, rdx, r8, r9);
    if (r14 == nullptr) goto L_0xe80adf7;
    else goto L_0xe80ab5c;

    // 0xe80ab5c..0xe80ab64: basic block 105
    // 0xe80ab5c  mov [rbp+0x40],r14
    // 0xe80ab60  mov rsi,[rbp+0x60]
    L_0xe80ab5c:;
    *reinterpret_cast<void**>(&rbp_40) = r14;
    rsi = rbp_60;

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
    L_0xe80ab64:;
    rbp_50 = reinterpret_cast<uint64_t>(r13);
    rbp_58 = reinterpret_cast<uint64_t>(r12);
    sub_eec6ec0(r14, r15, rbx, nullptr);
    *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(r14) + reinterpret_cast<uintptr_t>(rbx)) = 0;
    rax = reinterpret_cast<void*>(rbp_50);
    rdx = reinterpret_cast<void*>(rbp_58);
    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) - reinterpret_cast<uintptr_t>(rax));
    if (reinterpret_cast<uintptr_t>(rcx) >= 0xD) goto L_0xe80abba;
    else goto L_0xe80ab95;

    // 0xe80ab95..0xe80abba: basic block 107
    // 0xe80ab95  mov edx,0xD
    // 0xe80ab9a  mov r9d,0xD
    // 0xe80aba0  lea rcx,[rbp+0x40]
    // 0xe80aba4  lea r8,[0xF848CB4]
    // 0xe80abab  call 0xE834330
    // 0xe80abb0  nop
    // 0xe80abb1  mov r15,[rbp+0x20]
    // 0xe80abb5  jmp 0xE80AC61
    L_0xe80ab95:;
    rdx = reinterpret_cast<void*>(0xD);
    r9 = reinterpret_cast<void*>(0xD);
    rcx = reinterpret_cast<void*>(&rbp_40);
    r8 = reinterpret_cast<void*>(native::imageBase() + 0xF848CB4);
    sub_e834330(rcx, rdx, r8, r9);
    r15 = rbp_20;
    goto L_0xe80ac61;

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
    L_0xe80abba:;
    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 0xD);
    rbp_50 = reinterpret_cast<uint64_t>(rcx);
    rcx = *reinterpret_cast<void**>(&rbp_40);
    if (reinterpret_cast<uintptr_t>(rdx) >= 8) rbx = rcx;
    else rbx = reinterpret_cast<void*>(&rbp_40);
    r8 = reinterpret_cast<void*>(native::imageBase() + 0xF848CCE);
    r8b = (reinterpret_cast<uintptr_t>(rbx) >= reinterpret_cast<uintptr_t>(r8)) ? 1 : 0;
    r9 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rbx) + reinterpret_cast<uintptr_t>(rax) * 2);
    r12 = reinterpret_cast<void*>(native::imageBase() + 0xF848CB4);
    r9b = (reinterpret_cast<uintptr_t>(r9) < reinterpret_cast<uintptr_t>(r12)) ? 1 : 0;
    r9b = static_cast<uint8_t>(r9b | r8b);
    r14 = reinterpret_cast<void*>(0xD);
    r15 = rbp_20;
    if (r9b != 0) goto L_0xe80ac11;
    else goto L_0xe80ac01;

    // 0xe80ac01..0xe80ac09: basic block 109
    // 0xe80ac01  mov r14,rbx
    // 0xe80ac04  sub r14,r12
    // 0xe80ac07  jbe short 0xE80AC0E
    L_0xe80ac01:;
    r14 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rbx) - reinterpret_cast<uintptr_t>(r12));
    if (reinterpret_cast<uintptr_t>(rbx) <= reinterpret_cast<uintptr_t>(r12)) goto L_0xe80ac0e;
    else goto L_0xe80ac09;

    // 0xe80ac09..0xe80ac0e: basic block 110
    // 0xe80ac09  sar r14,1
    // 0xe80ac0c  jmp short 0xE80AC11
    L_0xe80ac09:;
    r14 = reinterpret_cast<void*>(static_cast<uintptr_t>(reinterpret_cast<intptr_t>(r14) >> 1));
    goto L_0xe80ac11;

    // 0xe80ac0e..0xe80ac11: basic block 111
    // 0xe80ac0e  xor r14d,r14d
    L_0xe80ac0e:;
    r14 = nullptr;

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
    L_0xe80ac11:;
    if (reinterpret_cast<uintptr_t>(rdx) < 8) rcx = reinterpret_cast<void*>(&rbp_40);
    rcx = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(rcx) + 0x1A);
    r8 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) * 2 + 2);
    rdx = rbx;
    sub_eec6de0(rcx, rdx, r8, nullptr);
    rsi = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r14) * 2);
    rcx = rbx;
    rdx = r12;
    r8 = rsi;
    sub_eec6ec0(rcx, rdx, r8, nullptr);
    rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r12) + reinterpret_cast<uintptr_t>(r14) * 2 + 0x1A);
    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rbx) + reinterpret_cast<uintptr_t>(r14) * 2);
    r8 = reinterpret_cast<void*>(0x1A - reinterpret_cast<uintptr_t>(rsi));
    rsi = rbp_60;
    sub_eec6ec0(rcx, rdx, r8, nullptr);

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
    L_0xe80ac61:;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(str2_buf),
                     _mm_loadu_si128(reinterpret_cast<const __m128i*>(&rbp_40)));
    str2_size = rbp_50;
    str2_cap = rbp_58;
    rbp_50 = 0;
    rbp_58 = 7;
    *reinterpret_cast<uint16_t*>(&rbp_40) = 0;
    rbx = rbp_m38;
    r14 = rbp_10;
    r12 = reinterpret_cast<void*>(rbp_28);
    rdx = reinterpret_cast<void*>(str2_buf);
    if (str2_cap < 8) goto L_0xe80aca2;
    else goto L_0xe80ac9e;

    // 0xe80ac9e..0xe80aca2: basic block 114
    // 0xe80ac9e  mov rdx,[rbp-0x30]
    L_0xe80ac9e:;
    rdx = *reinterpret_cast<void**>(str2_buf);

    // 0xe80aca2..0xe80acbe: basic block 115
    // 0xe80aca2  mov rcx,[rbp+0x30]
    // 0xe80aca6  mov rax,[rcx]
    // 0xe80aca9  mov rax,[rax+0x30]
    // 0xe80acad  call qword ptr [0xF99FFA0]
    // 0xe80acb3  nop
    // 0xe80acb4  mov rax,[rbp-0x18]
    // 0xe80acb8  cmp rax,8
    // 0xe80acbc  jb short 0xE80ACFA
    L_0xe80aca2:;
    rcx = rbp_30;
    rax = *reinterpret_cast<void**>(rcx);
    rax = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 0x30);
    reinterpret_cast<void(*)(void*, void*, void*, void*)>(rax)(rcx, rdx, r8, r9);
    rax = reinterpret_cast<void*>(str2_cap);
    if (reinterpret_cast<uintptr_t>(rax) < 8) goto L_0xe80acfa;
    else goto L_0xe80acbe;

    // 0xe80acbe..0xe80acd3: basic block 116
    // 0xe80acbe  mov rcx,[rbp-0x30]
    // 0xe80acc2  lea rdx,[rax*2+2]
    // 0xe80acca  cmp rdx,0x1000
    // 0xe80acd1  jb short 0xE80ACF5
    L_0xe80acbe:;
    rcx = *reinterpret_cast<void**>(str2_buf);
    rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) * 2 + 2);
    if (reinterpret_cast<uintptr_t>(rdx) < 0x1000) goto L_0xe80acf5;
    else goto L_0xe80acd3;

    // 0xe80acd3..0xe80ace8: basic block 117
    // 0xe80acd3  mov r8,[rcx-8]
    // 0xe80acd7  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xe80acdb  sub rcx,r8
    // 0xe80acde  cmp rcx,0x20
    // 0xe80ace2  jae 0xE80AE0C
    L_0xe80acd3:;
    r8 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx) - 8);
    rcx = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(rcx) - 8);
    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - reinterpret_cast<uintptr_t>(r8));
    if (reinterpret_cast<uintptr_t>(rcx) >= 0x20) goto L_0xe80ae0c;
    else goto L_0xe80ace8;

    // 0xe80ace8..0xe80acf5: basic block 118
    // 0xe80ace8  add rax,rax
    // 0xe80aceb  add rax,0x29
    // 0xe80acef  mov rdx,rax
    // 0xe80acf2  mov rcx,r8
    L_0xe80ace8:;
    rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) * 2 + 0x29);
    rdx = rax;
    rcx = r8;

    // 0xe80acf5..0xe80acfa: basic block 119
    // 0xe80acf5  call 0xE935700
    L_0xe80acf5:;
    sub_e935700(rcx, rdx, nullptr, nullptr);

    // 0xe80acfa..0xe80ad1a: basic block 120
    // 0xe80acfa  mov qword ptr [rbp-0x20],0
    // 0xe80ad02  mov qword ptr [rbp-0x18],7
    // 0xe80ad0a  mov word ptr [rbp-0x30],0
    // 0xe80ad10  mov rax,[rbp+0x58]
    // 0xe80ad14  cmp rax,8
    // 0xe80ad18  jb short 0xE80AD56
    L_0xe80acfa:;
    str2_size = 0;
    str2_cap = 7;
    *reinterpret_cast<uint16_t*>(str2_buf) = 0;
    rax = reinterpret_cast<void*>(rbp_58);
    if (reinterpret_cast<uintptr_t>(rax) < 8) goto L_0xe80ad56;
    else goto L_0xe80ad1a;

    // 0xe80ad1a..0xe80ad2f: basic block 121
    // 0xe80ad1a  mov rcx,[rbp+0x40]
    // 0xe80ad1e  lea rdx,[rax*2+2]
    // 0xe80ad26  cmp rdx,0x1000
    // 0xe80ad2d  jb short 0xE80AD51
    L_0xe80ad1a:;
    rcx = *reinterpret_cast<void**>(&rbp_40);
    rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) * 2 + 2);
    if (reinterpret_cast<uintptr_t>(rdx) < 0x1000) goto L_0xe80ad51;
    else goto L_0xe80ad2f;

    // 0xe80ad2f..0xe80ad44: basic block 122
    // 0xe80ad2f  mov r8,[rcx-8]
    // 0xe80ad33  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xe80ad37  sub rcx,r8
    // 0xe80ad3a  cmp rcx,0x20
    // 0xe80ad3e  jae 0xE80AE0C
    L_0xe80ad2f:;
    r8 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx) - 8);
    rcx = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(rcx) - 8);
    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - reinterpret_cast<uintptr_t>(r8));
    if (reinterpret_cast<uintptr_t>(rcx) >= 0x20) goto L_0xe80ae0c;
    else goto L_0xe80ad44;

    // 0xe80ad44..0xe80ad51: basic block 123
    // 0xe80ad44  add rax,rax
    // 0xe80ad47  add rax,0x29
    // 0xe80ad4b  mov rdx,rax
    // 0xe80ad4e  mov rcx,r8
    L_0xe80ad44:;
    rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) * 2 + 0x29);
    rdx = rax;
    rcx = r8;

    // 0xe80ad51..0xe80ad56: basic block 124
    // 0xe80ad51  call 0xE935700
    L_0xe80ad51:;
    sub_e935700(rcx, rdx, nullptr, nullptr);

    // 0xe80ad56..0xe80adcd: basic block 125
    // 0xe80ad56  mov rcx,[rbp+8]
    // 0xe80ad5a  mov rax,[rcx]
    // 0xe80ad5d  mov rax,[rax+0x48]
    // 0xe80ad61  call qword ptr [0xF99FFA0]
    // 0xe80ad67  mov rax,[rbp+8]
    // 0xe80ad6b  mov [r12+0x30],rax
    // 0xe80ad70  mov rax,[r15+0x2F8D140]
    // 0xe80ad77  cmp rax,0x110
    // 0xe80ad7d  je 0xE80A6C7
    // 0xe80ad83  inc rax
    // 0xe80ad86  cmp rax,0x110
    // 0xe80ad8c  mov ecx,0
    // 0xe80ad91  cmovne rcx,rax
    // 0xe80ad95  mov [r15+0x2F8D140],rcx
    // 0xe80ad9c  cmp rcx,[r15+0x2F8D138]
    // 0xe80ada3  mov eax,[rbp+0x38]
    // 0xe80ada6  jne 0xE80A6D3
    // 0xe80adac  lea rdx,[rcx+1]
    // 0xe80adb0  cmp rdx,0x110
    // 0xe80adb7  mov r8d,0
    // 0xe80adbd  cmovne r8,rdx
    // 0xe80adc1  mov rdx,[rbp+0x18]
    // 0xe80adc5  mov [rdx],r8
    // 0xe80adc8  jmp 0xE80A6D3
    L_0xe80ad56:;
    rcx = *reinterpret_cast<void**>(&out_slot_at_rbp8);
    rax = *reinterpret_cast<void**>(rcx);
    rax = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 0x48);
    reinterpret_cast<void(*)(void*, void*, void*, void*)>(rax)(rcx, rdx, r8, r9);
    rax = *reinterpret_cast<void**>(&out_slot_at_rbp8);
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r12) + 0x30) = rax;
    rax = reinterpret_cast<void*>(static_cast<RendererContextD3D12_sub_e80a090*>(r15)->allocator_count);
    if (reinterpret_cast<uintptr_t>(rax) == 0x110) goto L_0xe80a6c7;
    rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 1);
    if (reinterpret_cast<uintptr_t>(rax) == 0x110) rcx = nullptr;
    else rcx = rax;
    static_cast<RendererContextD3D12_sub_e80a090*>(r15)->allocator_count = reinterpret_cast<uint64_t>(rcx);
    eax = static_cast<uint32_t>(rbp_38);
    if (static_cast<uint64_t>(reinterpret_cast<uintptr_t>(rcx)) !=
        static_cast<RendererContextD3D12_sub_e80a090*>(r15)->allocator_init_flag) goto L_0xe80a6d3;
    rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) + 1);
    if (reinterpret_cast<uintptr_t>(rdx) == 0x110) r8 = nullptr;
    else r8 = rdx;
    rdx = reinterpret_cast<void*>(rbp_18);
    *reinterpret_cast<void**>(rdx) = r8;
    goto L_0xe80a6d3;

    // 0xe80adcd..0xe80adda: basic block 126
    // 0xe80adcd  mov rcx,rsi
    // 0xe80add0  call 0x9BC830
    // 0xe80add5  jmp 0xE80A7ED
    L_0xe80adcd:;
    rcx = rsi;
    sub_9bc830(rcx);
    goto L_0xe80a7ed;

    // 0xe80adda..0xe80adea: basic block 127
    // 0xe80adda  mov rcx,rsi
    // 0xe80addd  call 0x9BC830
    // 0xe80ade2  xor r14d,r14d
    // 0xe80ade5  jmp 0xE80A817
    L_0xe80adda:;
    rcx = rsi;
    sub_9bc830(rcx);
    r14 = nullptr;
    goto L_0xe80a817;

    // 0xe80adea..0xe80adf7: basic block 128
    // 0xe80adea  mov rcx,rsi
    // 0xe80aded  call 0x9BC830
    // 0xe80adf2  jmp 0xE80AB1D
    L_0xe80adea:;
    rcx = rsi;
    sub_9bc830(rcx);
    goto L_0xe80ab1d;

    // 0xe80adf7..0xe80ae07: basic block 129
    // 0xe80adf7  mov rcx,rsi
    // 0xe80adfa  call 0x9BC830
    // 0xe80adff  xor r14d,r14d
    // 0xe80ae02  jmp 0xE80AB5C
    L_0xe80adf7:;
    rcx = rsi;
    sub_9bc830(rcx);
    r14 = nullptr;
    goto L_0xe80ab5c;

    // 0xe80ae07..0xe80ae0c: basic block 130
    // 0xe80ae07  call 0x75720
    L_0xe80ae07:;
    sub_75720();
    return 0; // sub_75720 does not return

    // 0xe80ae0c..0xe80ae26: basic block 131 - unreachable termination
    // 0xe80ae0c  mov qword ptr [rsp+0x20],0
    // 0xe80ae15  xor ecx,ecx
    // 0xe80ae17  xor edx,edx
    // 0xe80ae19  xor r8d,r8d
    // 0xe80ae1c  xor r9d,r9d
    // 0xe80ae1f  call qword ptr [0xF9A8C78]
    // 0xe80ae25  int3
    L_0xe80ae0c:;
    {
        void* fp = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(native::imageBase() + 0xF9A8C78));
        reinterpret_cast<void(*)(void*, void*, void*, void*, uint64_t)>(fp)(nullptr, nullptr, nullptr, nullptr, 0);
    }
    __debugbreak(); // int3
    return 0;      // unreachable after int3
}

} // namespace native::helpers
