// LIFT 0x675d430 size 0x341 1.26.62.01 sub_675d430
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_675d430.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_675d430, "sub_675d430", 0x675d430, sub_675d430, nullptr);

extern "C" bool sub_bce15d0(void* self, void* key_obj, void* node_key_data);
extern "C" void* sub_a78940(void* vtable_slot, void* alloc_ctx, std::uint32_t size, std::uint32_t align);
extern "C" float sub_eec73f0(float x);
extern "C" void sub_56d5140(void* self, std::uint64_t new_bucket_count);
extern "C" void sub_eec5850(const char* msg);
extern "C" void sub_b432e0();

// Verbatim call instructions from the disassembly of [0x675d430, 0x675d771) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x675d4aa  call 0xBCE15D0
0x675d50e  call 0xA78940
0x675d538  call qword ptr [0xF99FFA0]
0x675d54f  call qword ptr [0xF99FFA0]
0x675d5f0  call 0xEEC73F0
0x675d649  call 0x56D5140
0x675d68a  call 0xBCE15D0
0x675d72f  call qword ptr [0xF99FFA0]
0x675d745  call qword ptr [0xF99FFA0]
0x675d766  call 0xEEC5850
0x675d76b  call 0xB432E0
#endif

// Ranges: every instruction of [0x675d430, 0x675d771) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_675d430(void* self, void* iter_out, void* key_obj) {
    // 0x675d430..0x675d45e: basic block 0
    void* rbx = key_obj;
    void* r13_reg = iter_out;
    void* rdi = self;
    uintptr_t rax = 0;
    uintptr_t rcx_round = 0;
    std::int32_t rdx_round = 0;
    std::uint64_t rdx_round_u = 0;
    void* r12 = nullptr;
    void* rcx = nullptr;
    void* rsi = nullptr;
    sub_675d430_r14* r14 = nullptr;
    uint32_t r15d = 0;
    uint32_t eax = 0;
    void* stack_8 = nullptr;   // [rbp-8]
    void* stack_10 = nullptr;  // [rbp-0x10]
    void* stack_18 = nullptr;  // [rbp-0x18]
    void* stack_48 = nullptr;  // [rbp-0x48]
    void* stack_40 = nullptr;  // [rbp-0x40]
    void* stack_38 = nullptr;  // [rbp-0x38]
    static_assert(offsetof(sub_675d430_rcx, f0) == 0x0, "cpp static_assert check");
    float xmm0 = 0.0f;
    float xmm1 = 0.0f;
    float xmm2 = 0.0f;
    float xmm3 = 0.0f;
    void* r13_temp = nullptr;
    void* rdx_bucket = nullptr;
    // 0x675d430  push rbp
    // 0x675d431  push r15
    // 0x675d433  push r14
    // 0x675d435  push r13
    // 0x675d437  push r12
    // 0x675d439  push rsi
    // 0x675d43a  push rdi
    // 0x675d43b  push rbx
    // 0x675d43c  sub rsp,0x78
    // 0x675d440  lea rbp,[rsp+0x70]
    // 0x675d445  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0x675d44d  mov rbx,r8
    // 0x675d450  mov r13,rdx
    // 0x675d453  mov rdi,rcx
    // 0x675d456  mov rax,[r8]
    // 0x675d459  test rax,rax
    // 0x675d45c  je short 0x675D477
    // -> if *(a2) == 0 goto L_0x675d477
    // -> if *(a2) != 0 goto L_0x675d45e
    L_0x675d430:;
    rax = reinterpret_cast<uintptr_t>(reinterpret_cast<sub_675d430_r8*>(rbx)->f0);
    if (rax == 0) goto L_0x675d477;

    // 0x675d45e..0x675d467: basic block 1
    // 0x675d45e  mov rax,[rax+0x18]
    // 0x675d462  test rax,rax
    // 0x675d465  je short 0x675D477
    // -> if *(*(a2)+0x18) == 0 goto L_0x675d477
    // -> if *(*(a2)+0x18) != 0 goto L_0x675d467
    L_0x675d45e:;
    rax = reinterpret_cast<uintptr_t>(reinterpret_cast<sub_675d430_rax*>(reinterpret_cast<void*>(rax))->f18);
    if (rax == 0) goto L_0x675d477;

    // 0x675d467..0x675d471: basic block 2
    // 0x675d467  cmp byte ptr [rax+2],0xFF
    // 0x675d46b  je 0x675D76B
    // -> if *u8(*(*(a2)+0x18)+0x2) == 0xFF goto L_0x675d76b
    // -> if *u8(*(*(a2)+0x18)+0x2) != 0xFF goto L_0x675d471
    L_0x675d467:;
    if (reinterpret_cast<std::uint8_t*>(rax)[2] == 0xFF) goto L_0x675d76b;

    // 0x675d471..0x675d477: basic block 3
    // 0x675d471  movzx r15d,word ptr [rax]
    // 0x675d475  jmp short 0x675D47A
    // -> if jmp goto L_0x675d47a
    L_0x675d471:;
    r15d = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<void*>(rax));
    goto L_0x675d47a;

    // 0x675d477..0x675d47a: basic block 4
    // 0x675d477  xor r15d,r15d
    // -> if fallthrough goto L_0x675d47a
    L_0x675d477:;
    r15d = 0;

    // 0x675d47a..0x675d495: basic block 5
    // 0x675d47a  mov eax,[rdi+0x40]
    // 0x675d47d  and eax,r15d
    // 0x675d480  mov r12,[rdi+0x10]
    // 0x675d484  mov rcx,[rdi+0x28]
    // 0x675d488  shl eax,4
    // 0x675d48b  mov r14,[rcx+rax+8]
    // 0x675d490  cmp r14,r12
    // 0x675d493  je short 0x675D4CF
    // -> if ? == *(a0+0x10) goto L_0x675d4cf
    // -> if ? != *(a0+0x10) goto L_0x675d495
    L_0x675d47a:;
    eax = reinterpret_cast<sub_675d430_rcx*>(rdi)->f40;
    eax &= r15d;
    r12 = reinterpret_cast<sub_675d430_rcx*>(rdi)->f10;
    rcx = reinterpret_cast<sub_675d430_rcx*>(rdi)->f28;
    eax <<= 4;
    r14 = reinterpret_cast<sub_675d430_r14*>(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx) + static_cast<size_t>(eax) + 8));
    if (r14 == r12) goto L_0x675d4cf;

    // 0x675d495..0x675d4a0: basic block 6
    // 0x675d495  mov rsi,[rcx+rax]
    // 0x675d499  nop [rax]
    // -> if fallthrough goto L_0x675d4a0
    L_0x675d495:;
    rsi = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx) + static_cast<size_t>(eax));

    // 0x675d4a0..0x675d4b3: basic block 7
    // 0x675d4a0  lea r8,[r14+0x10]
    // 0x675d4a4  mov rcx,rdi
    // 0x675d4a7  mov rdx,rbx
    // 0x675d4aa  call 0xBCE15D0
    // 0x675d4af  test al,al
    // 0x675d4b1  jne short 0x675D4BE
    // -> if u8(ret@675d4aa) != 0 goto L_0x675d4be
    // -> if u8(ret@675d4aa) == 0 goto L_0x675d4b3
    L_0x675d4a0:;
    {
        bool call_result = sub_bce15d0(rdi, rbx, reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(r14) + 0x10));
        if (call_result) goto L_0x675d4be;
    }

    // 0x675d4b3..0x675d4b8: basic block 8
    // 0x675d4b3  cmp r14,rsi
    // 0x675d4b6  je short 0x675D4CC
    // -> if ? == ? goto L_0x675d4cc
    // -> if ? != ? goto L_0x675d4b8
    L_0x675d4b3:;
    if (r14 == rsi) goto L_0x675d4cc;

    // 0x675d4b8..0x675d4be: basic block 9
    // 0x675d4b8  mov r14,[r14+8]
    // 0x675d4bc  jmp short 0x675D4A0
    // -> if jmp goto L_0x675d4a0
    L_0x675d4b8:;
    r14 = reinterpret_cast<sub_675d430_r14*>(reinterpret_cast<sub_675d430_r14*>(r14)->f8);
    goto L_0x675d4a0;

    // 0x675d4be..0x675d4cc: basic block 10
    // 0x675d4be  mov [r13],r14
    // 0x675d4c2  mov byte ptr [r13+8],0
    // 0x675d4c7  jmp 0x675D74B
    // -> if jmp goto L_0x675d74b
    L_0x675d4be:;
    reinterpret_cast<sub_675d430_rdx*>(r13_reg)->f0 = r14;
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uint8_t*>(r13_reg) + 8) = 0;
    goto L_0x675d74b;

    // 0x675d4cc..0x675d4cf: basic block 11
    // 0x675d4cc  mov r12,r14
    // -> if fallthrough goto L_0x675d4cf
    L_0x675d4cc:;
    r12 = r14;

    // 0x675d4cf..0x675d4e3: basic block 12
    // 0x675d4cf  mov rax,0x7FFFFFFFFFFFFFF
    // 0x675d4d9  cmp [rdi+0x18],rax
    // 0x675d4dd  je 0x675D75F
    // -> if *(a0+0x18) == 0x7FFFFFFFFFFFFFF goto L_0x675d75f
    // -> if *(a0+0x18) != 0x7FFFFFFFFFFFFFF goto L_0x675d4e3
    L_0x675d4cf:;
    {
        std::int64_t rax_imm = 0x7FFFFFFFFFFFFFFLL;
        if (reinterpret_cast<sub_675d430_rcx*>(rdi)->f18 == rax_imm) goto L_0x675d75f;
    }

    // 0x675d4e3..0x675d528: basic block 13
    // 0x675d4e3  mov [rbp-8],r13
    // 0x675d4e7  lea rax,[rdi+8]
    // 0x675d4eb  mov [rbp-0x18],rax
    // 0x675d4ef  mov qword ptr [rbp-0x10],0
    // 0x675d4f7  mov rax,[rdi+8]
    // 0x675d4fb  mov rcx,[rax]
    // 0x675d4fe  lea rdx,[rbp-0x48]
    // 0x675d502  mov r8d,0x20
    // 0x675d508  mov r9d,8
    // 0x675d50e  call 0xA78940
    // 0x675d513  nop
    // 0x675d514  mov r13,[rbp-0x38]
    // 0x675d518  mov rax,[rbp-0x48]
    // 0x675d51c  mov r14,[rbp-0x40]
    // 0x675d520  mov rsi,[rax]
    // 0x675d523  test r14,r14
    // 0x675d526  je short 0x675D555
    // -> if ? == 0 goto L_0x675d555
    // -> if ? != 0 goto L_0x675d528
    L_0x675d4e3:;
    stack_8 = r13_reg;
    {
        stack_18 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi) + 8);
        stack_10 = nullptr;
        void* rax_vtable = reinterpret_cast<sub_675d430_rcx*>(rdi)->f8;
        void* rcx_vtable0 = reinterpret_cast<void*>(*reinterpret_cast<void**>(rax_vtable));
        std::uint64_t stack_buf[4] = {0, 0, 0, 0};
        sub_a78940(rcx_vtable0, stack_buf, 0x20u, 8u);
        void* r13_temp = reinterpret_cast<void*>(stack_buf[2]);
        rax = static_cast<uintptr_t>(stack_buf[0]);
        r14 = reinterpret_cast<sub_675d430_r14*>(reinterpret_cast<void*>(stack_buf[1]));
        rsi = reinterpret_cast<void*>(*reinterpret_cast<void**>(reinterpret_cast<void*>(rax)));
        if (r14 == nullptr) goto L_0x675d555;
    }

    // 0x675d528..0x675d52f: basic block 14
    // 0x675d528  lock dec dword ptr [r14+8]
    // 0x675d52d  jne short 0x675D555
    // -> if (Dec ?) != 0 goto L_0x675d555
    // -> if (Dec ?) == 0 goto L_0x675d52f
    L_0x675d528:;
    {
        volatile long* rc_ref = reinterpret_cast<volatile long*>(reinterpret_cast<uint8_t*>(r14) + 8);
        if (_InterlockedDecrement(rc_ref) != 0) goto L_0x675d555;
    }

    // 0x675d52f..0x675d545: basic block 15
    // 0x675d52f  mov rax,[r14]
    // 0x675d532  mov rax,[rax]
    // 0x675d535  mov rcx,r14
    // 0x675d538  call qword ptr [0xF99FFA0]
    // 0x675d53e  lock dec dword ptr [r14+0xC]
    // 0x675d543  jne short 0x675D555
    // -> if (Dec ?) != 0 goto L_0x675d555
    // -> if (Dec ?) == 0 goto L_0x675d545
    L_0x675d52f:;
    rax = reinterpret_cast<uintptr_t>(reinterpret_cast<sub_675d430_rax*>(r14)->f0);
    rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<void*>(rax)));
    {
        uintptr_t call_rax = rax;
        reinterpret_cast<void(*)(void*)>(call_rax)(r14);
    }
    {
        volatile long* rc_ref2 = reinterpret_cast<volatile long*>(reinterpret_cast<uint8_t*>(r14) + 0xC);
        if (_InterlockedDecrement(rc_ref2) != 0) goto L_0x675d555;
    }

    // 0x675d545..0x675d555: basic block 16
    // 0x675d545  mov rax,[r14]
    // 0x675d548  mov rax,[rax+8]
    // 0x675d54c  mov rcx,r14
    // 0x675d54f  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x675d555
    L_0x675d545:;
    rax = reinterpret_cast<uintptr_t>(reinterpret_cast<sub_675d430_rax*>(r14)->f0);
    rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rax)) + 8));
    {
        uintptr_t call_rax = rax;
        reinterpret_cast<void(*)(void*)>(call_rax)(r14);
    }

    // 0x675d555..0x675d56f: basic block 17
    // 0x675d555  lea rax,[rsi+r13]
    // 0x675d559  mov [rbp-0x10],rax
    // 0x675d55d  xorps xmm0,xmm0
    // 0x675d560  movups [rsi+r13+0x10],xmm0
    // 0x675d566  mov rcx,[rbx+8]
    // 0x675d56a  test rcx,rcx
    // 0x675d56d  je short 0x675D573
    // -> if *(a2+0x8) == 0 goto L_0x675d573
    // -> if *(a2+0x8) != 0 goto L_0x675d56f
    L_0x675d555:;
    rax = reinterpret_cast<uintptr_t>(rsi) + reinterpret_cast<uintptr_t>(r13_temp);
    stack_10 = reinterpret_cast<void*>(rax);
    xmm0 = 0.0f;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uint8_t*>(rsi) + reinterpret_cast<uintptr_t>(r13_temp) + 0x10) = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uint8_t*>(rsi) + reinterpret_cast<uintptr_t>(r13_temp) + 0x18) = 0;
    rcx = reinterpret_cast<sub_675d430_r8*>(rbx)->f8;
    if (rcx == nullptr) goto L_0x675d573;

    // 0x675d56f..0x675d573: basic block 18
    // 0x675d56f  lock inc dword ptr [rcx+8]
    // -> if fallthrough goto L_0x675d573
    L_0x675d56f:;
    {
        volatile long* rc_ref3 = reinterpret_cast<volatile long*>(reinterpret_cast<uint8_t*>(rcx) + 8);
        _InterlockedIncrement(rc_ref3);
    }

    // 0x675d573..0x675d58f: basic block 19
    // 0x675d573  mov rcx,[rbx]
    // 0x675d576  mov [rax+0x10],rcx
    // 0x675d57a  mov rcx,[rbx+8]
    // 0x675d57e  mov [rax+0x18],rcx
    // 0x675d582  mov rax,[rdi+0x18]
    // 0x675d586  inc rax
    // 0x675d589  mov r13,[rbp-8]
    // 0x675d58d  js short 0x675D599
    // -> if (Inc *(a0+0x18)) <0 0 goto L_0x675d599
    // -> if (Inc *(a0+0x18)) >=0 0 goto L_0x675d58f
    L_0x675d573:;
    rcx = reinterpret_cast<sub_675d430_r8*>(rbx)->f0;
    reinterpret_cast<sub_675d430_rax*>(reinterpret_cast<void*>(rax))->f10 = rcx;
    rcx = reinterpret_cast<sub_675d430_r8*>(rbx)->f8;
    reinterpret_cast<sub_675d430_rax*>(reinterpret_cast<void*>(rax))->f18 = rcx;
    rax = reinterpret_cast<sub_675d430_rcx*>(rdi)->f18;
    rax++;
    r13_reg = stack_8;
    if (static_cast<std::int64_t>(rax) < 0) goto L_0x675d599;

    // 0x675d58f..0x675d599: basic block 20
    // 0x675d58f  xorps xmm0,xmm0
    // 0x675d592  cvtsi2ss xmm0,rax
    // 0x675d597  jmp short 0x675D5B1
    // -> if jmp goto L_0x675d5b1
    L_0x675d58f:;
    xmm0 = 0.0f;
    xmm0 = static_cast<float>(static_cast<std::int64_t>(rax));
    goto L_0x675d5b1;

    // 0x675d599..0x675d5b1: basic block 21
    // 0x675d599  mov rcx,rax
    // 0x675d59c  shr rcx,1
    // 0x675d59f  and eax,1
    // 0x675d5a2  or rax,rcx
    // 0x675d5a5  xorps xmm0,xmm0
    // 0x675d5a8  cvtsi2ss xmm0,rax
    // 0x675d5ad  addss xmm0,xmm0
    // -> if fallthrough goto L_0x675d5b1
    L_0x675d599:;
    {
        uintptr_t old_rax = rax;
        uintptr_t rcx = old_rax >> 1;
        rax = (old_rax & 0xFFFFFFFF00000000ULL) | (old_rax & 1ULL) | rcx;
    }
    xmm0 = 0.0f;
    xmm0 = static_cast<float>(static_cast<std::int64_t>(rax));
    xmm0 += xmm0;

    // 0x675d5b1..0x675d5be: basic block 22
    // 0x675d5b1  movss xmm1,[rdi]
    // 0x675d5b5  mov rbx,[rdi+0x48]
    // 0x675d5b9  test rbx,rbx
    // 0x675d5bc  js short 0x675D5C5
    // -> if *(a0+0x48) <0 0 goto L_0x675d5c5
    // -> if *(a0+0x48) >=0 0 goto L_0x675d5be
    L_0x675d5b1:;
    xmm1 = *reinterpret_cast<const float*>(rdi);
    rbx = reinterpret_cast<void*>(static_cast<uintptr_t>(reinterpret_cast<sub_675d430_rcx*>(rdi)->f48));
    if (reinterpret_cast<std::int64_t>(rbx) < 0) goto L_0x675d5c5;

    // 0x675d5be..0x675d5c5: basic block 23
    // 0x675d5be  cvtsi2ss xmm2,rbx
    // 0x675d5c3  jmp short 0x675D5DC
    // -> if jmp goto L_0x675d5dc
    L_0x675d5be:;
    xmm2 = static_cast<float>(reinterpret_cast<std::int64_t>(rbx));
    goto L_0x675d5dc;

    // 0x675d5c5..0x675d5dc: basic block 24
    // 0x675d5c5  mov rax,rbx
    // 0x675d5c8  shr rax,1
    // 0x675d5cb  mov ecx,ebx
    // 0x675d5cd  and ecx,1
    // 0x675d5d0  or rcx,rax
    // 0x675d5d3  cvtsi2ss xmm2,rcx
    // 0x675d5d8  addss xmm2,xmm2
    // -> if fallthrough goto L_0x675d5dc
    L_0x675d5c5:;
    {
        uintptr_t rax_neg = reinterpret_cast<uintptr_t>(rbx);
        uintptr_t rcx_neg = rax_neg >> 1;
        std::int32_t ecx_neg = static_cast<std::int32_t>(rax_neg) & 1;
        rcx_neg = static_cast<uintptr_t>(static_cast<uint32_t>(ecx_neg)) | rcx_neg;
        xmm2 = static_cast<float>(static_cast<std::int64_t>(rcx_neg));
        xmm2 += xmm2;
    }

    // 0x675d5dc..0x675d5ec: basic block 25
    // 0x675d5dc  movaps xmm3,xmm0
    // 0x675d5df  divss xmm3,xmm2
    // 0x675d5e3  ucomiss xmm3,xmm1
    // 0x675d5e6  jbe 0x675D69F
    // -> if fcmp(?, *u32(a0)) <=u goto L_0x675d69f
    // -> if fcmp(?, *u32(a0)) >u goto L_0x675d5ec
    L_0x675d5dc:;
    xmm3 = xmm0;
    xmm3 /= xmm2;
    if (xmm3 <= xmm1) goto L_0x675d69f;

    // 0x675d5ec..0x675d626: basic block 26
    // 0x675d5ec  divss xmm0,xmm1
    // 0x675d5f0  call 0xEEC73F0
    // 0x675d5f5  cvttss2si rax,xmm0
    // 0x675d5fa  mov rcx,rax
    // 0x675d5fd  subss xmm0,[0xEEE6700]
    // 0x675d605  cvttss2si rdx,xmm0
    // 0x675d60a  sar rcx,0x3F
    // 0x675d60e  and rdx,rcx
    // 0x675d611  or rdx,rax
    // 0x675d614  cmp rdx,9
    // 0x675d618  mov eax,8
    // 0x675d61d  cmovae rax,rdx
    // 0x675d621  cmp rbx,rax
    // 0x675d624  jae short 0x675D643
    // -> if *(a0+0x48) >=u ? goto L_0x675d643
    // -> if *(a0+0x48) <u ? goto L_0x675d626
    L_0x675d5ec:;
    xmm0 /= xmm1;
    xmm0 = sub_eec73f0(xmm0);
    rax = static_cast<uintptr_t>(static_cast<std::int32_t>(xmm0));
    rcx_round = rax;
    xmm0 -= native::gameData<float>(0xEEE6700);
    rdx_round = static_cast<std::int32_t>(xmm0);
    rcx_round = static_cast<uintptr_t>(static_cast<std::int64_t>(rcx_round) >> 63);
    rdx_round &= static_cast<std::int32_t>(rcx_round);
    rdx_round |= static_cast<std::int32_t>(rax);
    rdx_round_u = static_cast<std::uint64_t>(static_cast<std::uint32_t>(rdx_round));
    rax = (rdx_round_u >= 9ULL) ? rdx_round_u : 8ULL;
    if (reinterpret_cast<uintptr_t>(rbx) >= rax) goto L_0x675d643;

    // 0x675d626..0x675d643: basic block 27
    // 0x675d626  lea rcx,[rbx*8]
    // 0x675d62e  cmp rcx,rax
    // 0x675d631  cmovbe rcx,rax
    // 0x675d635  cmp rbx,0x200
    // 0x675d63c  cmovae rcx,rax
    // 0x675d640  mov rbx,rcx
    // -> if fallthrough goto L_0x675d643
    L_0x675d626:;
    {
        uintptr_t rcx_new = reinterpret_cast<uintptr_t>(rbx) * 8;
        if (rcx_new <= rax) rcx_new = rax;
        if (reinterpret_cast<uintptr_t>(rbx) >= 0x200ULL) rcx_new = rax;
        rbx = reinterpret_cast<void*>(rcx_new);
    }

    // 0x675d643..0x675d66e: basic block 28
    // 0x675d643  mov rcx,rdi
    // 0x675d646  mov rdx,rbx
    // 0x675d649  call 0x56D5140
    // 0x675d64e  nop
    // 0x675d64f  mov r14,[rbp-0x10]
    // 0x675d653  mov eax,[rdi+0x40]
    // 0x675d656  and eax,r15d
    // 0x675d659  mov r12,[rdi+0x10]
    // 0x675d65d  mov rcx,[rdi+0x28]
    // 0x675d661  shl eax,4
    // 0x675d664  mov r13,[rcx+rax+8]
    // 0x675d669  cmp r13,r12
    // 0x675d66c  je short 0x675D6AE
    // -> if ? == *(a0+0x10) goto L_0x675d6ae
    // -> if ? != *(a0+0x10) goto L_0x675d66e
    L_0x675d643:;
    sub_56d5140(rdi, reinterpret_cast<std::uint64_t>(rbx));
    r14 = reinterpret_cast<sub_675d430_r14*>(stack_10);
    eax = reinterpret_cast<sub_675d430_rcx*>(rdi)->f40;
    eax &= r15d;
    r12 = reinterpret_cast<sub_675d430_rcx*>(rdi)->f10;
    rcx = reinterpret_cast<sub_675d430_rcx*>(rdi)->f28;
    eax <<= 4;
    r13_reg = reinterpret_cast<sub_675d430_r14*>(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx) + static_cast<size_t>(eax) + 8));
    if (r13_reg == r12) goto L_0x675d6ae;

    // 0x675d66e..0x675d680: basic block 29
    // 0x675d66e  lea rbx,[r14+0x10]
    // 0x675d672  mov rsi,[rcx+rax]
    // 0x675d676  nop [rax+rax]
    // -> if fallthrough goto L_0x675d680
    L_0x675d66e:;
    rbx = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(r14) + 0x10);
    rsi = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx) + static_cast<size_t>(eax));

    // 0x675d680..0x675d694: basic block 30
    // 0x675d680  lea r8,[r13+0x10]
    // 0x675d684  mov rcx,rdi
    // 0x675d687  mov rdx,rbx
    // 0x675d68a  call 0xBCE15D0
    // 0x675d68f  nop
    // 0x675d690  test al,al
    // 0x675d692  jne short 0x675D6A5
    // -> if u8(ret@675d68a) != 0 goto L_0x675d6a5
    // -> if u8(ret@675d68a) == 0 goto L_0x675d694
    L_0x675d680:;
    {
        bool call_result = sub_bce15d0(rdi, rbx, reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(r13_reg) + 0x10));
        if (call_result) goto L_0x675d6a5;
    }

    // 0x675d694..0x675d699: basic block 31
    // 0x675d694  cmp r13,rsi
    // 0x675d697  je short 0x675D6AB
    // -> if ? == ? goto L_0x675d6ab
    // -> if ? != ? goto L_0x675d699
    L_0x675d694:;
    if (r13_reg == rsi) goto L_0x675d6ab;

    // 0x675d699..0x675d69f: basic block 32
    // 0x675d699  mov r13,[r13+8]
    // 0x675d69d  jmp short 0x675D680
    // -> if jmp goto L_0x675d680
    L_0x675d699:;
    r13_reg = reinterpret_cast<sub_675d430_r14*>(r13_reg)->f8;
    goto L_0x675d680;

    // 0x675d69f..0x675d6a5: basic block 33
    // 0x675d69f  mov r14,[rbp-0x10]
    // 0x675d6a3  jmp short 0x675D6B2
    // -> if jmp goto L_0x675d6b2
    L_0x675d69f:;
    r14 = reinterpret_cast<sub_675d430_r14*>(stack_10);
    goto L_0x675d6b2;

    // 0x675d6a5..0x675d6ab: basic block 34
    // 0x675d6a5  mov r12,[r13]
    // 0x675d6a9  jmp short 0x675D6AE
    // -> if jmp goto L_0x675d6ae
    L_0x675d6a5:;
    r12 = reinterpret_cast<void*>(*reinterpret_cast<void**>(r13_reg));
    goto L_0x675d6ae;

    // 0x675d6ab..0x675d6ae: basic block 35
    // 0x675d6ab  mov r12,r13
    // -> if fallthrough goto L_0x675d6ae
    L_0x675d6ab:;
    r12 = r13_reg;

    // 0x675d6ae..0x675d6b2: basic block 36
    // 0x675d6ae  mov r13,[rbp-8]
    // -> if fallthrough goto L_0x675d6b2
    L_0x675d6ae:;
    r13_reg = reinterpret_cast<sub_675d430_r14*>(stack_8);

    // 0x675d6b2..0x675d6e8: basic block 37
    // 0x675d6b2  mov qword ptr [rbp-0x10],0
    // 0x675d6ba  mov rcx,[r12+8]
    // 0x675d6bf  inc qword ptr [rdi+0x18]
    // 0x675d6c3  mov [r14],r12
    // 0x675d6c6  mov [r14+8],rcx
    // 0x675d6ca  mov [rcx],r14
    // 0x675d6cd  mov [r12+8],r14
    // 0x675d6d2  mov rax,[rdi+0x28]
    // 0x675d6d6  and r15d,[rdi+0x40]
    // 0x675d6da  shl r15d,4
    // 0x675d6de  mov rdx,[rax+r15]
    // 0x675d6e2  cmp rdx,[rdi+0x10]
    // 0x675d6e6  je short 0x675D6F6
    // -> if ? == *(a0+0x10) goto L_0x675d6f6
    // -> if ? != *(a0+0x10) goto L_0x675d6e8
    L_0x675d6b2:;
    stack_10 = nullptr;
    rcx = reinterpret_cast<void*>(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r12) + 8));
    reinterpret_cast<sub_675d430_rcx*>(rdi)->f18++;
    reinterpret_cast<sub_675d430_rax*>(r14)->f0 = r12;
    reinterpret_cast<sub_675d430_rax*>(r14)->f8 = rcx;
    *reinterpret_cast<void**>(rcx) = r14;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r12) + 8) = r14;
    rax = reinterpret_cast<uintptr_t>(reinterpret_cast<sub_675d430_rcx*>(rdi)->f28);
    r15d = reinterpret_cast<sub_675d430_rcx*>(rdi)->f40 & r15d;
    r15d <<= 4;
    rdx_bucket = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + static_cast<size_t>(r15d));
    if (rdx_bucket == reinterpret_cast<sub_675d430_rcx*>(rdi)->f10) goto L_0x675d6f6;

    // 0x675d6e8..0x675d6ed: basic block 38
    // 0x675d6e8  cmp rdx,r12
    // 0x675d6eb  je short 0x675D701
    // -> if ? == ? goto L_0x675d701
    // -> if ? != ? goto L_0x675d6ed
    L_0x675d6e8:;
    if (rdx_bucket == r12) goto L_0x675d701;

    // 0x675d6ed..0x675d6f4: basic block 39
    // 0x675d6ed  cmp [rax+r15+8],rcx
    // 0x675d6f2  jne short 0x675D705
    // -> if ? != ? goto L_0x675d705
    // -> if ? == ? goto L_0x675d6f4
    L_0x675d6ed:;
    if (*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + static_cast<size_t>(r15d) + 8) != rcx) goto L_0x675d705;
    goto L_0x675d6fa;

    // 0x675d6f4..0x675d6f6: basic block 40
    // 0x675d6f4  jmp short 0x675D6FA
    // -> if jmp goto L_0x675d6fa
    L_0x675d6f4:;
    goto L_0x675d6fa;

    // 0x675d6f6..0x675d6fa: basic block 41
    // 0x675d6f6  mov [rax+r15],r14
    // -> if fallthrough goto L_0x675d6fa
    L_0x675d6f6:;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + static_cast<size_t>(r15d)) = r14;

    // 0x675d6fa..0x675d701: basic block 42
    // 0x675d6fa  mov [rax+r15+8],r14
    // 0x675d6ff  jmp short 0x675D705
    // -> if jmp goto L_0x675d705
    L_0x675d6fa:;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + static_cast<size_t>(r15d) + 8) = r14;
    goto L_0x675d705;

    // 0x675d701..0x675d705: basic block 43
    // 0x675d701  mov [rax+r15],r14
    // -> if fallthrough goto L_0x675d705
    L_0x675d701:;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + static_cast<size_t>(r15d)) = r14;

    // 0x675d705..0x675d717: basic block 44
    // 0x675d705  mov [r13],r14
    // 0x675d709  mov byte ptr [r13+8],1
    // 0x675d70e  mov rax,[rbp-0x10]
    // 0x675d712  test rax,rax
    // 0x675d715  je short 0x675D74B
    // -> if ? == 0 goto L_0x675d74b
    // -> if ? != 0 goto L_0x675d717
    L_0x675d705:;
    reinterpret_cast<sub_675d430_rdx*>(r13_reg)->f0 = r14;
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uint8_t*>(r13_reg) + 8) = 1;
    rax = reinterpret_cast<uintptr_t>(stack_10);
    if (rax == 0) goto L_0x675d74b;

    // 0x675d717..0x675d720: basic block 45
    // 0x675d717  mov rdi,[rax+0x18]
    // 0x675d71b  test rdi,rdi
    // 0x675d71e  je short 0x675D74B
    // -> if ? == 0 goto L_0x675d74b
    // -> if ? != 0 goto L_0x675d720
    L_0x675d717:;
    rdi = reinterpret_cast<void*>(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 0x18));
    if (rdi == nullptr) goto L_0x675d74b;

    // 0x675d720..0x675d726: basic block 46
    // 0x675d720  lock dec dword ptr [rdi+8]
    // 0x675d724  jne short 0x675D74B
    // -> if (Dec ?) != 0 goto L_0x675d74b
    // -> if (Dec ?) == 0 goto L_0x675d726
    L_0x675d720:;
    {
        volatile long* rc_ref4 = reinterpret_cast<volatile long*>(reinterpret_cast<uint8_t*>(rdi) + 8);
        if (_InterlockedDecrement(rc_ref4) != 0) goto L_0x675d74b;
    }

    // 0x675d726..0x675d73b: basic block 47
    // 0x675d726  mov rax,[rdi]
    // 0x675d729  mov rax,[rax]
    // 0x675d72c  mov rcx,rdi
    // 0x675d72f  call qword ptr [0xF99FFA0]
    // 0x675d735  lock dec dword ptr [rdi+0xC]
    // 0x675d739  jne short 0x675D74B
    // -> if (Dec ?) != 0 goto L_0x675d74b
    // -> if (Dec ?) == 0 goto L_0x675d73b
    L_0x675d726:;
    rax = reinterpret_cast<uintptr_t>(reinterpret_cast<sub_675d430_rax*>(rdi)->f0);
    rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<void*>(rax)));
    {
        uintptr_t call_rax = rax;
        reinterpret_cast<void(*)(void*)>(call_rax)(rdi);
    }
    {
        volatile long* rc_ref5 = reinterpret_cast<volatile long*>(reinterpret_cast<uint8_t*>(rdi) + 0xC);
        if (_InterlockedDecrement(rc_ref5) != 0) goto L_0x675d74b;
    }

    // 0x675d73b..0x675d74b: basic block 48
    // 0x675d73b  mov rax,[rdi]
    // 0x675d73e  mov rax,[rax+8]
    // 0x675d742  mov rcx,rdi
    // 0x675d745  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x675d74b
    L_0x675d73b:;
    rax = reinterpret_cast<uintptr_t>(reinterpret_cast<sub_675d430_rax*>(rdi)->f0);
    rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rax)) + 8));
    {
        uintptr_t call_rax = rax;
        reinterpret_cast<void(*)(void*)>(call_rax)(rdi);
    }
    goto L_0x675d74b;

    // 0x675d74b..0x675d75f: basic block 49
    // 0x675d74b  mov rax,r13
    // 0x675d74e  add rsp,0x78
    // 0x675d752  pop rbx
    // 0x675d753  pop rdi
    // 0x675d754  pop rsi
    // 0x675d755  pop r12
    // 0x675d757  pop r13
    // 0x675d759  pop r14
    // 0x675d75b  pop r15
    // 0x675d75d  pop rbp
    // 0x675d75e  ret
    // -> (fall-through / ret / end)
    L_0x675d74b:;
    return reinterpret_cast<uintptr_t>(r13_reg);

    // 0x675d75f..0x675d76b: basic block 50
    // 0x675d75f  lea rcx,[0xF5B2BCD]
    // 0x675d766  call 0xEEC5850
    // -> if fallthrough goto L_0x675d76b
    L_0x675d75f:;
    {
        void* str_addr = reinterpret_cast<void*>(native::imageBase() + 0xF5B2BCD);
        sub_eec5850(reinterpret_cast<const char*>(str_addr));
    }
    goto L_0x675d76b;

    // 0x675d76b..0x675d771: basic block 51
    // 0x675d76b  call 0xB432E0
    // 0x675d770  int3
    // -> (fall-through / ret / end)
    L_0x675d76b:;
    sub_b432e0();
    return 0;
}

} // namespace native::helpers
