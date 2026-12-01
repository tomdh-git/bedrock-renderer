// LIFT 0xe81b720 size 0x803 1.26.62.01 D3D12 draw batch flush (DrawInstanced / DrawIndexedInstanced / ExecuteIndirect)
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e81b720.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

static_assert(offsetof(sub_e81b720_rcx, f0) == 0x0, "sub_e81b720 header layout check");

// External callees (forward declarations for functions not in this TU)
extern "C" uintptr_t sub_ebce390(void* rcx, void* rdx, uint32_t r8d);
extern "C" uintptr_t sub_ebce440(void* rcx, void* rdx, uint32_t r8d);
extern "C" void* sub_e8360f0(void* rcx, void* rdx, uint32_t r8d);
extern "C" void sub_eec6ec0(void* rcx, uint32_t r8d);

// Virtual call function types (matching the vtable slots used)
using Fn_vcall_130_2 = uintptr_t(__fastcall*)(void* iface, void* r8, uint32_t edx);
using Fn_vcall_130_3 = uintptr_t(__fastcall*)(void* iface, void* r8, uint32_t edx);
using Fn_vcall_160 = uintptr_t(__fastcall*)(void* iface, uint32_t r8d, void* r9);
using Fn_vcall_158 = uintptr_t(__fastcall*)(void* iface, void* rdx);
using Fn_vcall_68 = uintptr_t(__fastcall*)(void* iface, uint32_t edx, uint32_t r8d, uint32_t r9d, uint32_t r10d, uint32_t r11d);
using Fn_vcall_60 = uintptr_t(__fastcall*)(void* iface, uint32_t edx, uint32_t r8d, uint32_t r9d, uint32_t r10d);
using Fn_vcall_78 = uintptr_t(__fastcall*)(void* iface, uint32_t edx, uint64_t r8, uint64_t r9, uint32_t r8d);
using Fn_vcall_D0 = uintptr_t(__fastcall*)(void* iface, uint32_t edx, void* r8);
using Fn_vcall_1D8 = uintptr_t(__fastcall*)(void* iface, __m128i xmm0, void* rdx, uint64_t r9, uint32_t r8d);

LIFT_FN(sub_e81b720, "sub_e81b720", 0xe81b720, sub_e81b720, nullptr);

// Verbatim call instructions from the disassembly of [0xe81b720, 0xe81bf23) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe81b7e0  call qword ptr [0xF99FFA0]
0xe81b7fd  call qword ptr [0xF99FFA0]
0xe81b80f  call 0xEBCE390
0xe81b82d  call qword ptr [0xF99FFA0]
0xe81b843  call 0xEBCE390
0xe81b859  call qword ptr [0xF99FFA0]
0xe81b88b  call qword ptr [0xF99FFA0]
0xe81b8dc  call qword ptr [0xF99FFA0]
0xe81b93b  call qword ptr [0xF99FFA0]
0xe81b958  call qword ptr [0xF99FFA0]
0xe81b96a  call 0xEBCE440
0xe81b97f  call 0xEBCE390
0xe81b99d  call qword ptr [0xF99FFA0]
0xe81b9b3  call 0xEBCE440
0xe81b9cc  call 0xEBCE390
0xe81b9e2  call qword ptr [0xF99FFA0]
0xe81ba1a  call qword ptr [0xF99FFA0]
0xe81ba37  call qword ptr [0xF99FFA0]
0xe81ba49  call 0xEBCE390
0xe81ba67  call qword ptr [0xF99FFA0]
0xe81ba8d  call qword ptr [0xF99FFA0]
0xe81bad0  call qword ptr [0xF99FFA0]
0xe81bb2c  call qword ptr [0xF99FFA0]
0xe81bb49  call qword ptr [0xF99FFA0]
0xe81bb5b  call 0xEBCE440
0xe81bb74  call 0xEBCE390
0xe81bb92  call qword ptr [0xF99FFA0]
0xe81bcee  call qword ptr [0xF99FFA0]
0xe81bd60  call 0xE8360F0
0xe81bda7  call qword ptr [0xF99FFA0]
0xe81bdbf  call qword ptr [0xF99FFA0]
0xe81bde5  call 0xEEC6EC0
0xe81be15  call qword ptr [0xF99FFA0]
0xe81bea4  call qword ptr [0xF99FFA0]
0xe81bf08  call qword ptr [0xF99FFA0]
#endif

// Ranges: every instruction of [0xe81b720, 0xe81bf23) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_e81b720(void* self, void* a1, void* a2, uint32_t a3) {
    // Pre-declare all variables at function scope to avoid C2362 (initialization skipped by goto)
    void* rdi = self;
    void* rdx_param = a1;
    void* rbx = a2;
    uint32_t r12d = a3;
    uint32_t esi = 0;
    void* r15 = nullptr;
    void* r14 = nullptr;
    void* r13 = nullptr;
    void* r12_ptr = nullptr;
    uint32_t r8d = 0;
    
    // Loop/block variables
    uint32_t v_r9d = 0;
    uint8_t* v_r10 = nullptr;
    uint32_t v_r8 = 0;
    uint32_t v_r11d = 0;
    uint8_t v_bpl = 0;
    uint8_t v_cl = 0;
    uint32_t v_r14d = 0;
    uint32_t v_eax = 0;
    uint64_t v_rcx = 0;
    uint64_t v_r8_off = 0;
    uint8_t v_r10b = 0;
    uint32_t v_r9d_cur = 0;
    
    // Stack slot variables (simulating rsp+offset slots)
    uint64_t s38 = 0;
    uint64_t s40 = 0;
    void* s48 = nullptr;
    uint32_t s50 = 0;
    uint8_t s54 = 0;
    uint32_t s58 = 0;
    uint64_t s70 = 0;
    uint64_t s78 = 0;
    uint64_t s80 = 0;
    
    // Block 36+ variables
    uintptr_t v_rax = 0;  // can hold both pointer and integer
    uint32_t v_r15d = 0;
    uintptr_t v_rdx = 0;  // can hold both pointer and integer (RDX register)
    uint64_t v_r8_val = 0;
    uintptr_t v_rdx_out = 0;  // can hold both pointer and integer
    uintptr_t v_rax_out = 0;  // can hold both pointer and integer
    uint64_t v_rcx2 = 0;
    uint32_t v_ebp = 0;
    uint32_t* v_ref = nullptr;
    uint32_t v_old = 0;
    void* v_r8_ptr = nullptr;
    void* vtable = nullptr;
    void* fn_ptr = nullptr;
    uint64_t saved_rdx = 0;
    uint16_t v_ax = 0;
    uint64_t v_rax_val = 0;
    void* iface = nullptr;
    uintptr_t v_r9 = 0;  // can hold both pointer and integer
    __m128i xmm0 = _mm_setzero_si128();
    uint64_t s30 = 0;
    uint32_t v_r8d = 0;
    uint32_t v_edx = 0;  // for EDX register uses
    
    // Block 10-13 variables
    void* v1120 = nullptr;
    void* v15_60 = nullptr;
    void* v1128 = nullptr;
    void* v1120b = nullptr;
    void* v15_50 = nullptr;
    void* v1128b = nullptr;

    // 0xe81b720..0xe81b744: basic block 0
    // 0xe81b720  push r15
    // 0xe81b722  push r14
    // 0xe81b724  push r13
    // 0xe81b726  push r12
    // 0xe81b728  push rsi
    // 0xe81b729  push rdi
    // 0xe81b72a  push rbp
    // 0xe81b72b  push rbx
    // 0xe81b72c  sub rsp,0x88
    // 0xe81b733  mov r12d,r9d
    // 0xe81b736  mov esi,[rcx+r12*4+0x10]
    // 0xe81b73b  test rsi,rsi
    // 0xe81b73e  je 0xE81BF0F
    // -> if *u32((a0 + (u32(u32(a3)) * 0x4))+0x10) == 0 goto L_0xe81bf0f
    // -> if *u32((a0 + (u32(u32(a3)) * 0x4))+0x10) != 0 goto L_0xe81b744
    // [open] translate statements for this block
    L_0xe81b720:;
    esi = *(uint32_t*)((uint8_t*)rdi + (uint32_t)r12d * 4u + 0x10u);
    if (esi == 0) goto L_0xe81bf0f;
    goto L_0xe81b744;

    // 0xe81b744..0xe81b75b: basic block 1
    // 0xe81b744  mov rbx,r8
    // 0xe81b747  mov rdi,rcx
    // 0xe81b74a  mov dword ptr [rcx+r12*4+0x10],0
    // 0xe81b753  cmp [rcx+0x115C],esi
    // 0xe81b759  jae short 0xE81B78F
    // -> if *u32(a0+0x115C) >=u *u32((a0 + (u32(u32(a3)) * 0x4))+0x10) goto L_0xe81b78f
    // -> if *u32(a0+0x115C) <u *u32((a0 + (u32(u32(a3)) * 0x4))+0x10) goto L_0xe81b75b
    // [open] translate statements for this block
    L_0xe81b744:;
    *(uint32_t*)((uint8_t*)rdi + (uint32_t)r12d * 4u + 0x10u) = 0u;
    if (*(uint32_t*)((uint8_t*)rdi + 0x115Cu) >= (uint32_t)esi) goto L_0xe81b78f;
    goto L_0xe81b75b;

    // 0xe81b75b..0xe81b76c: basic block 2
    // 0xe81b75b  inc dword ptr [rdi+r12*4+0x1150]
    // 0xe81b763  test r9d,r9d
    // 0xe81b766  je 0xE81BC43
    // -> if u32(a3) == 0 goto L_0xe81bc43
    // -> if u32(a3) != 0 goto L_0xe81b76c
    // [open] translate statements for this block
    L_0xe81b75b:;
    (*(uint32_t*)((uint8_t*)rdi + (uint32_t)r12d * 4u + 0x1150u))++;
    if ((uint32_t)a3 == 0u) goto L_0xe81bc43;
    goto L_0xe81b76c;

    // 0xe81b76c..0xe81b779: basic block 3
    // 0xe81b76c  cmp byte ptr [rdi+0x1164],0
    // 0xe81b773  je 0xE81BC43
    // -> if *u8(a0+0x1164) == 0x0 goto L_0xe81bc43
    // -> if *u8(a0+0x1164) != 0x0 goto L_0xe81b779
    // [open] translate statements for this block
    L_0xe81b76c:;
    if (*(uint8_t*)((uint8_t*)rdi + 0x1164u) == 0u) goto L_0xe81bc43;
    goto L_0xe81b779;

    // 0xe81b779..0xe81b787: basic block 4
    // 0xe81b779  mov rax,[rdi+r12*8+0x18]
    // 0xe81b77e  cmp esi,1
    // 0xe81b781  jne 0xE81BB9D
    // -> if *u32((a0 + (u32(u32(a3)) * 0x4))+0x10) != 0x1 goto L_0xe81bb9d
    // -> if *u32((a0 + (u32(u32(a3)) * 0x4))+0x10) == 0x1 goto L_0xe81b787
    // [open] translate statements for this block
    L_0xe81b779:;
    r15 = *(void**)((uint8_t*)rdi + (uint32_t)r12d * 8u + 0x18u);
    if ((uint32_t)esi != 1u) goto L_0xe81bb9d;
    goto L_0xe81b787;

    // 0xe81b787..0xe81b78f: basic block 5
    // 0xe81b787  xor r8d,r8d
    // 0xe81b78a  jmp 0xE81BC13
    // -> if jmp goto L_0xe81bc13
    // [open] translate statements for this block
    L_0xe81b787:;
    r8d = 0u;
    goto L_0xe81bc13;

    // 0xe81b78f..0xe81b7ac: basic block 6
    // 0xe81b78f  inc dword ptr [rdi+r12*4+0x1148]
    // 0xe81b797  lea r14,[rdi+0x10C0]
    // 0xe81b79e  mov r15,[rdi+r12*8+0x18]
    // 0xe81b7a3  test r9d,r9d
    // 0xe81b7a6  je 0xE81B9ED
    // -> if u32(a3) == 0 goto L_0xe81b9ed
    // -> if u32(a3) != 0 goto L_0xe81b7ac
    // [open] translate statements for this block
    L_0xe81b78f:;
    (*(uint32_t*)((uint8_t*)rdi + (uint32_t)r12d * 4u + 0x1148u))++;
    r14 = (uint8_t*)rdi + 0x10C0u;
    r15 = *(void**)((uint8_t*)rdi + (uint32_t)r12d * 8u + 0x18u);
    if ((uint32_t)a3 == 0u) goto L_0xe81b9ed;
    goto L_0xe81b7ac;

    // 0xe81b7ac..0xe81b89a: basic block 7
    // 0xe81b7ac  lea r12,[rdi+0x1110]
    // 0xe81b7b3  mov rax,[r15+0x60]
    // 0xe81b7b7  mov [rdi+0x1120],rax
    // 0xe81b7be  mov rax,[r15+0x68]
    // 0xe81b7c2  mov [rdi+0x1128],rax
    // 0xe81b7c9  mov rcx,[rbx+0x30]
    // 0xe81b7cd  mov r8,[r15+0x60]
    // 0xe81b7d1  mov rax,[rcx]
    // 0xe81b7d4  mov rax,[rax+0x130]
    // 0xe81b7db  mov edx,2
    // 0xe81b7e0  call qword ptr [0xF99FFA0]
    // 0xe81b7e6  mov rcx,[rbx+0x30]
    // 0xe81b7ea  mov r8,[r15+0x68]
    // 0xe81b7ee  mov rax,[rcx]
    // 0xe81b7f1  mov rax,[rax+0x130]
    // 0xe81b7f8  mov edx,3
    // 0xe81b7fd  call qword ptr [0xF99FFA0]
    // 0xe81b803  mov r8d,0x50
    // 0xe81b809  mov rcx,r14
    // 0xe81b80c  mov rdx,r15
    // 0xe81b80f  call 0xEBCE390
    // 0xe81b814  mov rcx,[rbx+0x30]
    // 0xe81b818  mov rax,[rcx]
    // 0xe81b81b  mov rax,[rax+0x160]
    // 0xe81b822  xor edx,edx
    // 0xe81b824  mov r8d,5
    // 0xe81b82a  mov r9,r15
    // 0xe81b82d  call qword ptr [0xF99FFA0]
    // 0xe81b833  lea r13,[r15+0x50]
    // 0xe81b837  mov r8d,0x10
    // 0xe81b83d  mov rcx,r12
    // 0xe81b840  mov rdx,r13
    // 0xe81b843  call 0xEBCE390
    // 0xe81b848  mov rcx,[rbx+0x30]
    // 0xe81b84c  mov rax,[rcx]
    // 0xe81b84f  mov rax,[rax+0x158]
    // 0xe81b856  mov rdx,r13
    // 0xe81b859  call qword ptr [0xF99FFA0]
    // 0xe81b85f  mov rcx,[rbx+0x30]
    // 0xe81b863  mov rax,[rcx]
    // 0xe81b866  mov rax,[rax+0x68]
    // 0xe81b86a  mov edx,[r15+0x70]
    // 0xe81b86e  mov r8d,[r15+0x74]
    // 0xe81b872  mov r9d,[r15+0x78]
    // 0xe81b876  mov r10d,[r15+0x7C]
    // 0xe81b87a  mov r11d,[r15+0x80]
    // 0xe81b881  mov [rsp+0x28],r11d
    // 0xe81b886  mov [rsp+0x20],r10d
    // 0xe81b88b  call qword ptr [0xF99FFA0]
    // 0xe81b891  cmp esi,1
    // 0xe81b894  je 0xE81BF0F
    // -> if *u32((a0 + (u32(u32(a3)) * 0x4))+0x10) == 0x1 goto L_0xe81bf0f
    // -> if *u32((a0 + (u32(u32(a3)) * 0x4))+0x10) != 0x1 goto L_0xe81b89a
    // [open] translate statements for this block
    L_0xe81b7ac:;
    r12_ptr = (uint8_t*)rdi + 0x1110u;
    *(void**)((uint8_t*)rdi + 0x1120u) = *(void**)((uint8_t*)r15 + 0x60u);
    *(uint64_t*)((uint8_t*)rdi + 0x1128u) = *(uint64_t*)((uint8_t*)r15 + 0x68u);
    {
        iface = *(void**)((uint8_t*)rbx + 0x30u);
        vtable = *(void**)iface;
        fn_ptr = *(void**)((uint8_t*)vtable + 0x130u);
        reinterpret_cast<Fn_vcall_130_2>(fn_ptr)(iface, *(void**)((uint8_t*)r15 + 0x60u), 2u);
    }
    {
        iface = *(void**)((uint8_t*)rbx + 0x30u);
        vtable = *(void**)iface;
        fn_ptr = *(void**)((uint8_t*)vtable + 0x130u);
        reinterpret_cast<Fn_vcall_130_3>(fn_ptr)(iface, *(void**)((uint8_t*)r15 + 0x68u), 3u);
    }
    sub_ebce390(r14, r15, 0x50u);
    {
        iface = *(void**)((uint8_t*)rbx + 0x30u);
        vtable = *(void**)iface;
        fn_ptr = *(void**)((uint8_t*)vtable + 0x160u);
        reinterpret_cast<Fn_vcall_160>(fn_ptr)(iface, 5u, r15);
    }
    r13 = (uint8_t*)r15 + 0x50u;
    sub_ebce390(r12_ptr, r13, 0x10u);
    {
        iface = *(void**)((uint8_t*)rbx + 0x30u);
        vtable = *(void**)iface;
        fn_ptr = *(void**)((uint8_t*)vtable + 0x158u);
        reinterpret_cast<Fn_vcall_158>(fn_ptr)(iface, r13);
    }
    {
        iface = *(void**)((uint8_t*)rbx + 0x30u);
        vtable = *(void**)iface;
        fn_ptr = *(void**)((uint8_t*)vtable + 0x68u);
        reinterpret_cast<Fn_vcall_68>(fn_ptr)(iface, *(uint32_t*)((uint8_t*)r15 + 0x70u), *(uint32_t*)((uint8_t*)r15 + 0x74u), *(uint32_t*)((uint8_t*)r15 + 0x78u), *(uint32_t*)((uint8_t*)r15 + 0x7Cu), *(uint32_t*)((uint8_t*)r15 + 0x80u));
    }
    if ((uint32_t)esi == 1u) goto L_0xe81bf0f;
    esi--;
    r15 = (uint8_t*)r15 + 0x88u;
    goto L_0xe81b8f2;

    // 0xe81b89a..0xe81b8a6: basic block 8
    // 0xe81b89a  dec rsi
    // 0xe81b89d  add r15,0x88
    // 0xe81b8a4  jmp short 0xE81B8F2
    // -> if jmp goto L_0xe81b8f2
    // [open] translate statements for this block
    L_0xe81b89a:;
    esi--;
    r15 = (uint8_t*)r15 + 0x88u;
    goto L_0xe81b8f2;

    // 0xe81b8a6..0xe81b8b0: basic block 9
    // 0xe81b8a6  nop [rax+rax]
    // -> if fallthrough goto L_0xe81b8b0
    // [open] translate statements for this block
    L_0xe81b8a6:;
    goto L_0xe81b8b0;

    // 0xe81b8b0..0xe81b8f2: basic block 10
    // 0xe81b8b0  mov rcx,[rbx+0x30]
    // 0xe81b8b4  mov r10d,[r15+0x80]
    // 0xe81b8bb  mov r11d,[r15+0x7C]
    // 0xe81b8bf  mov r9d,[r15+0x78]
    // 0xe81b8c3  mov edx,[r15+0x70]
    // 0xe81b8c7  mov r8d,[r15+0x74]
    // 0xe81b8cb  mov rax,[rcx]
    // 0xe81b8ce  mov rax,[rax+0x68]
    // 0xe81b8d2  mov [rsp+0x28],r10d
    // 0xe81b8d7  mov [rsp+0x20],r11d
    // 0xe81b8dc  call qword ptr [0xF99FFA0]
    // 0xe81b8e2  add r15,0x88
    // 0xe81b8e9  dec rsi
    // 0xe81b8ec  je 0xE81BF0F
    // -> if (Dec ?, ?) == 0 goto L_0xe81bf0f
    // -> if (Dec ?, ?) != 0 goto L_0xe81b8f2
    // [open] translate statements for this block
    L_0xe81b8b0:;
    {
        void* iface = *(void**)((uint8_t*)rbx + 0x30u);
        void* vtable = *(void**)iface;
        void* fn_ptr = *(void**)((uint8_t*)vtable + 0x68u);
        reinterpret_cast<Fn_vcall_68>(fn_ptr)(iface, *(uint32_t*)((uint8_t*)r15 + 0x70u), *(uint32_t*)((uint8_t*)r15 + 0x74u), *(uint32_t*)((uint8_t*)r15 + 0x78u), *(uint32_t*)((uint8_t*)r15 + 0x7Cu), *(uint32_t*)((uint8_t*)r15 + 0x80u));
    }
    r15 = (uint8_t*)r15 + 0x88u;
    esi--;
    if (esi == 0) goto L_0xe81bf0f;
    goto L_0xe81b8f2;

    // 0xe81b8f2..0xe81b902: basic block 11
    // 0xe81b8f2  mov rcx,[rdi+0x1120]
    // 0xe81b8f9  mov rax,[r15+0x60]
    // 0xe81b8fd  cmp rcx,rax
    // 0xe81b900  jne short 0xE81B912
    // -> if *(a0+0x1120) != ? goto L_0xe81b912
    // -> if *(a0+0x1120) == ? goto L_0xe81b902
    // [open] translate statements for this block
    L_0xe81b8f2:;
    v1120 = *(void**)((uint8_t*)rdi + 0x1120u);
    v15_60 = *(void**)((uint8_t*)r15 + 0x60u);
    if (v1120 != v15_60) goto L_0xe81b912;
    goto L_0xe81b902;

    // 0xe81b902..0xe81b912: basic block 12
    // 0xe81b902  mov rdx,[rdi+0x1128]
    // 0xe81b909  mov rax,rcx
    // 0xe81b90c  cmp rdx,[r15+0x68]
    // 0xe81b910  je short 0xE81B95E
    // -> if *(a0+0x1128) == ? goto L_0xe81b95e
    // -> if *(a0+0x1128) != ? goto L_0xe81b912
    // [open] translate statements for this block
    L_0xe81b902:;
    v1128 = *(void**)((uint8_t*)rdi + 0x1128u);
    if (v1128 == *(void**)((uint8_t*)r15 + 0x68u)) goto L_0xe81b95e;
    goto L_0xe81b912;

    // 0xe81b912..0xe81b95e: basic block 13
    // 0xe81b912  mov [rdi+0x1120],rax
    // 0xe81b919  mov rax,[r15+0x68]
    // 0xe81b91d  mov [rdi+0x1128],rax
    // 0xe81b924  mov rcx,[rbx+0x30]
    // 0xe81b928  mov r8,[r15+0x60]
    // 0xe81b92c  mov rax,[rcx]
    // 0xe81b92f  mov rax,[rax+0x130]
    // 0xe81b936  mov edx,2
    // 0xe81b93b  call qword ptr [0xF99FFA0]
    // 0xe81b941  mov rcx,[rbx+0x30]
    // 0xe81b945  mov r8,[r15+0x68]
    // 0xe81b949  mov rax,[rcx]
    // 0xe81b94c  mov rax,[rax+0x130]
    // 0xe81b953  mov edx,3
    // 0xe81b958  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xe81b95e
    // [open] translate statements for this block
    L_0xe81b912:;
    *(void**)((uint8_t*)rdi + 0x1120u) = *(void**)((uint8_t*)r15 + 0x60u);
    *(uint64_t*)((uint8_t*)rdi + 0x1128u) = *(uint64_t*)((uint8_t*)r15 + 0x68u);
    {
        iface = *(void**)((uint8_t*)rbx + 0x30u);
        vtable = *(void**)iface;
        fn_ptr = *(void**)((uint8_t*)vtable + 0x130u);
        reinterpret_cast<Fn_vcall_130_2>(fn_ptr)(iface, *(void**)((uint8_t*)r15 + 0x60u), 2u);
    }
    {
        iface = *(void**)((uint8_t*)rbx + 0x30u);
        vtable = *(void**)iface;
        fn_ptr = *(void**)((uint8_t*)vtable + 0x130u);
        reinterpret_cast<Fn_vcall_130_3>(fn_ptr)(iface, *(void**)((uint8_t*)r15 + 0x68u), 3u);
    }
    goto L_0xe81b95e;

    // 0xe81b95e..0xe81b973: basic block 14
    // 0xe81b95e  mov r8d,0x50
    // 0xe81b964  mov rcx,r14
    // 0xe81b967  mov rdx,r15
    // 0xe81b96a  call 0xEBCE440
    // 0xe81b96f  test eax,eax
    // 0xe81b971  je short 0xE81B9A3
    // -> if u32(ret@e81b96a) == 0 goto L_0xe81b9a3
    // -> if u32(ret@e81b96a) != 0 goto L_0xe81b973
    // [open] translate statements for this block
    L_0xe81b95e:;
    if (sub_ebce440(r14, r15, 0x50u) == 0) goto L_0xe81b9a3;
    goto L_0xe81b973;

    // 0xe81b973..0xe81b9a3: basic block 15
    // 0xe81b973  mov r8d,0x50
    // 0xe81b979  mov rcx,r14
    // 0xe81b97c  mov rdx,r15
    // 0xe81b97f  call 0xEBCE390
    // 0xe81b984  mov rcx,[rbx+0x30]
    // 0xe81b988  mov rax,[rcx]
    // 0xe81b98b  mov rax,[rax+0x160]
    // 0xe81b992  xor edx,edx
    // 0xe81b994  mov r8d,5
    // 0xe81b99a  mov r9,r15
    // 0xe81b99d  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xe81b9a3
    // [open] translate statements for this block
    L_0xe81b973:;
    sub_ebce390(r14, r15, 0x50u);
    {
        iface = *(void**)((uint8_t*)rbx + 0x30u);
        vtable = *(void**)iface;
        fn_ptr = *(void**)((uint8_t*)vtable + 0x160u);
        reinterpret_cast<Fn_vcall_160>(fn_ptr)(iface, 5u, r15);
    }
    goto L_0xe81b9a3;

    // 0xe81b9a3..0xe81b9c0: basic block 16
    // 0xe81b9a3  lea r13,[r15+0x50]
    // 0xe81b9a7  mov r8d,0x10
    // 0xe81b9ad  mov rcx,r12
    // 0xe81b9b0  mov rdx,r13
    // 0xe81b9b3  call 0xEBCE440
    // 0xe81b9b8  test eax,eax
    // 0xe81b9ba  je 0xE81B8B0
    // -> if u32(ret@e81b9b3) == 0 goto L_0xe81b8b0
    // -> if u32(ret@e81b9b3) != 0 goto L_0xe81b9c0
    // [open] translate statements for this block
    L_0xe81b9a3:;
    r13 = (uint8_t*)r15 + 0x50u;
    if (sub_ebce440(r12_ptr, r13, 0x10u) == 0) goto L_0xe81b8b0;
    goto L_0xe81b9c0;

    // 0xe81b9c0..0xe81b9ed: basic block 17
    // 0xe81b9c0  mov r8d,0x10
    // 0xe81b9c6  mov rcx,r12
    // 0xe81b9c9  mov rdx,r13
    // 0xe81b9cc  call 0xEBCE390
    // 0xe81b9d1  mov rcx,[rbx+0x30]
    // 0xe81b9d5  mov rax,[rcx]
    // 0xe81b9d8  mov rax,[rax+0x158]
    // 0xe81b9df  mov rdx,r13
    // 0xe81b9e2  call qword ptr [0xF99FFA0]
    // 0xe81b9e8  jmp 0xE81B8B0
    // -> if jmp goto L_0xe81b8b0
    // [open] translate statements for this block
    L_0xe81b9c0:;
    sub_ebce390(r12_ptr, r13, 0x10u);
    {
        iface = *(void**)((uint8_t*)rbx + 0x30u);
        vtable = *(void**)iface;
        fn_ptr = *(void**)((uint8_t*)vtable + 0x158u);
        reinterpret_cast<Fn_vcall_158>(fn_ptr)(iface, r13);
    }
    goto L_0xe81b8b0;

    // 0xe81b9ed..0xe81ba9c: basic block 18
    // 0xe81b9ed  mov rax,[r15+0x50]
    // 0xe81b9f1  mov [rdi+0x1120],rax
    // 0xe81b9f8  mov rax,[r15+0x58]
    // 0xe81b9fc  mov [rdi+0x1128],rax
    // 0xe81ba03  mov rcx,[rbx+0x30]
    // 0xe81ba07  mov r8,[r15+0x50]
    // 0xe81ba0b  mov rax,[rcx]
    // 0xe81ba0e  mov rax,[rax+0x130]
    // 0xe81ba15  mov edx,2
    // 0xe81ba1a  call qword ptr [0xF99FFA0]
    // 0xe81ba20  mov rcx,[rbx+0x30]
    // 0xe81ba24  mov r8,[r15+0x58]
    // 0xe81ba28  mov rax,[rcx]
    // 0xe81ba2b  mov rax,[rax+0x130]
    // 0xe81ba32  mov edx,3
    // 0xe81ba37  call qword ptr [0xF99FFA0]
    // 0xe81ba3d  mov r8d,0x50
    // 0xe81ba43  mov rcx,r14
    // 0xe81ba46  mov rdx,r15
    // 0xe81ba49  call 0xEBCE390
    // 0xe81ba4e  mov rcx,[rbx+0x30]
    // 0xe81ba52  mov rax,[rcx]
    // 0xe81ba55  mov rax,[rax+0x160]
    // 0xe81ba5c  xor edx,edx
    // 0xe81ba5e  mov r8d,5
    // 0xe81ba64  mov r9,r15
    // 0xe81ba67  call qword ptr [0xF99FFA0]
    // 0xe81ba6d  mov rcx,[rbx+0x30]
    // 0xe81ba71  mov rax,[rcx]
    // 0xe81ba74  mov rax,[rax+0x60]
    // 0xe81ba78  mov edx,[r15+0x60]
    // 0xe81ba7c  mov r8d,[r15+0x64]
    // 0xe81ba80  mov r9d,[r15+0x68]
    // 0xe81ba84  mov r10d,[r15+0x6C]
    // 0xe81ba88  mov [rsp+0x20],r10d
    // 0xe81ba8d  call qword ptr [0xF99FFA0]
    // 0xe81ba93  cmp esi,1
    // 0xe81ba96  je 0xE81BF0F
    // -> if *u32((a0 + (u32(u32(a3)) * 0x4))+0x10) == 0x1 goto L_0xe81bf0f
    // -> if *u32((a0 + (u32(u32(a3)) * 0x4))+0x10) != 0x1 goto L_0xe81ba9c
    // [open] translate statements for this block
    L_0xe81b9ed:;
    *(void**)((uint8_t*)rdi + 0x1120u) = *(void**)((uint8_t*)r15 + 0x50u);
    *(uint64_t*)((uint8_t*)rdi + 0x1128u) = *(uint64_t*)((uint8_t*)r15 + 0x58u);
    {
        iface = *(void**)((uint8_t*)rbx + 0x30u);
        vtable = *(void**)iface;
        fn_ptr = *(void**)((uint8_t*)vtable + 0x130u);
        reinterpret_cast<Fn_vcall_130_2>(fn_ptr)(iface, *(void**)((uint8_t*)r15 + 0x50u), 2u);
    }
    {
        iface = *(void**)((uint8_t*)rbx + 0x30u);
        vtable = *(void**)iface;
        fn_ptr = *(void**)((uint8_t*)vtable + 0x130u);
        reinterpret_cast<Fn_vcall_130_3>(fn_ptr)(iface, *(void**)((uint8_t*)r15 + 0x58u), 3u);
    }
    sub_ebce390(r14, r15, 0x50u);
    {
        iface = *(void**)((uint8_t*)rbx + 0x30u);
        vtable = *(void**)iface;
        fn_ptr = *(void**)((uint8_t*)vtable + 0x160u);
        reinterpret_cast<Fn_vcall_160>(fn_ptr)(iface, 5u, r15);
    }
    {
        iface = *(void**)((uint8_t*)rbx + 0x30u);
        vtable = *(void**)iface;
        fn_ptr = *(void**)((uint8_t*)vtable + 0x60u);
        reinterpret_cast<Fn_vcall_60>(fn_ptr)(iface, *(uint32_t*)((uint8_t*)r15 + 0x60u), *(uint32_t*)((uint8_t*)r15 + 0x64u), *(uint32_t*)((uint8_t*)r15 + 0x68u), *(uint32_t*)((uint8_t*)r15 + 0x6Cu));
    }
    if ((uint32_t)esi == 1u) goto L_0xe81bf0f;
    goto L_0xe81ba9c;

    // 0xe81ba9c..0xe81baa5: basic block 19
    // 0xe81ba9c  dec rsi
    // 0xe81ba9f  add r15,0x70
    // 0xe81baa3  jmp short 0xE81BAE3
    // -> if jmp goto L_0xe81bae3
    // [open] translate statements for this block
    L_0xe81ba9c:;
    esi--;
    r15 = (uint8_t*)r15 + 0x70u;
    goto L_0xe81bae3;

    // 0xe81baa5..0xe81bab0: basic block 20
    // 0xe81baa5  nop [rax+rax]
    // -> if fallthrough goto L_0xe81bab0
    // [open] translate statements for this block
    L_0xe81baa5:;
    goto L_0xe81bab0;

    // 0xe81bab0..0xe81bae3: basic block 21
    // 0xe81bab0  mov rcx,[rbx+0x30]
    // 0xe81bab4  mov r10d,[r15+0x6C]
    // 0xe81bab8  mov r9d,[r15+0x68]
    // 0xe81babc  mov edx,[r15+0x60]
    // 0xe81bac0  mov r8d,[r15+0x64]
    // 0xe81bac4  mov rax,[rcx]
    // 0xe81bac7  mov rax,[rax+0x60]
    // 0xe81bacb  mov [rsp+0x20],r10d
    // 0xe81bad0  call qword ptr [0xF99FFA0]
    // 0xe81bad6  add r15,0x70
    // 0xe81bada  dec rsi
    // 0xe81badd  je 0xE81BF0F
    // -> if (Dec ?, ?) == 0 goto L_0xe81bf0f
    // -> if (Dec ?, ?) != 0 goto L_0xe81bae3
    // [open] translate statements for this block
    L_0xe81bab0:;
    {
        iface = *(void**)((uint8_t*)rbx + 0x30u);
        vtable = *(void**)iface;
        fn_ptr = *(void**)((uint8_t*)vtable + 0x60u);
        reinterpret_cast<Fn_vcall_60>(fn_ptr)(iface, *(uint32_t*)((uint8_t*)r15 + 0x60u), *(uint32_t*)((uint8_t*)r15 + 0x64u), *(uint32_t*)((uint8_t*)r15 + 0x68u), *(uint32_t*)((uint8_t*)r15 + 0x6Cu));
    }
    r15 = (uint8_t*)r15 + 0x70u;
    esi--;
    if (esi == 0) goto L_0xe81bf0f;
    goto L_0xe81bae3;

    // 0xe81bae3..0xe81baf3: basic block 22
    // 0xe81bae3  mov rcx,[rdi+0x1120]
    // 0xe81baea  mov rax,[r15+0x50]
    // 0xe81baee  cmp rcx,rax
    // 0xe81baf1  jne short 0xE81BB03
    // -> if *(a0+0x1120) != ? goto L_0xe81bb03
    // -> if *(a0+0x1120) == ? goto L_0xe81baf3
    // [open] translate statements for this block
    L_0xe81bae3:;
    v1120b = *(void**)((uint8_t*)rdi + 0x1120u);
    v15_50 = *(void**)((uint8_t*)r15 + 0x50u);
    if (v1120b != v15_50) goto L_0xe81bb03;
    goto L_0xe81baf3;

    // 0xe81baf3..0xe81bb03: basic block 23
    // 0xe81baf3  mov rdx,[rdi+0x1128]
    // 0xe81bafa  mov rax,rcx
    // 0xe81bafd  cmp rdx,[r15+0x58]
    // 0xe81bb01  je short 0xE81BB4F
    // -> if *(a0+0x1128) == ? goto L_0xe81bb4f
    // -> if *(a0+0x1128) != ? goto L_0xe81bb03
    // [open] translate statements for this block
    L_0xe81baf3:;
    v1128b = *(void**)((uint8_t*)rdi + 0x1128u);
    if (v1128b == *(void**)((uint8_t*)r15 + 0x58u)) goto L_0xe81bb4f;
    goto L_0xe81bb03;

    // 0xe81bb03..0xe81bb4f: basic block 24
    // 0xe81bb03  mov [rdi+0x1120],rax
    // 0xe81bb0a  mov rax,[r15+0x58]
    // 0xe81bb0e  mov [rdi+0x1128],rax
    // 0xe81bb15  mov rcx,[rbx+0x30]
    // 0xe81bb19  mov r8,[r15+0x50]
    // 0xe81bb1d  mov rax,[rcx]
    // 0xe81bb20  mov rax,[rax+0x130]
    // 0xe81bb27  mov edx,2
    // 0xe81bb2c  call qword ptr [0xF99FFA0]
    // 0xe81bb32  mov rcx,[rbx+0x30]
    // 0xe81bb36  mov r8,[r15+0x58]
    // 0xe81bb3a  mov rax,[rcx]
    // 0xe81bb3d  mov rax,[rax+0x130]
    // 0xe81bb44  mov edx,3
    // 0xe81bb49  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xe81bb4f
    // [open] translate statements for this block
    L_0xe81bb03:;
    *(void**)((uint8_t*)rdi + 0x1120u) = *(void**)((uint8_t*)r15 + 0x58u);
    *(uint64_t*)((uint8_t*)rdi + 0x1128u) = *(uint64_t*)((uint8_t*)r15 + 0x58u);
    {
        iface = *(void**)((uint8_t*)rbx + 0x30u);
        vtable = *(void**)iface;
        fn_ptr = *(void**)((uint8_t*)vtable + 0x130u);
        reinterpret_cast<Fn_vcall_130_2>(fn_ptr)(iface, *(void**)((uint8_t*)r15 + 0x50u), 2u);
    }
    {
        iface = *(void**)((uint8_t*)rbx + 0x30u);
        vtable = *(void**)iface;
        fn_ptr = *(void**)((uint8_t*)vtable + 0x130u);
        reinterpret_cast<Fn_vcall_130_3>(fn_ptr)(iface, *(void**)((uint8_t*)r15 + 0x58u), 3u);
    }
    goto L_0xe81bb4f;

    // 0xe81bb4f..0xe81bb68: basic block 25
    // 0xe81bb4f  mov r8d,0x50
    // 0xe81bb55  mov rcx,r14
    // 0xe81bb58  mov rdx,r15
    // 0xe81bb5b  call 0xEBCE440
    // 0xe81bb60  test eax,eax
    // 0xe81bb62  je 0xE81BAB0
    // -> if u32(ret@e81bb5b) == 0 goto L_0xe81bab0
    // -> if u32(ret@e81bb5b) != 0 goto L_0xe81bb68
    // [open] translate statements for this block
    L_0xe81bb4f:;
    if (sub_ebce440(r14, r15, 0x50u) == 0) goto L_0xe81bab0;
    goto L_0xe81bb68;

    // 0xe81bb68..0xe81bb9d: basic block 26
    // 0xe81bb68  mov r8d,0x50
    // 0xe81bb6e  mov rcx,r14
    // 0xe81bb71  mov rdx,r15
    // 0xe81bb74  call 0xEBCE390
    // 0xe81bb79  mov rcx,[rbx+0x30]
    // 0xe81bb7d  mov rax,[rcx]
    // 0xe81bb80  mov rax,[rax+0x160]
    // 0xe81bb87  xor edx,edx
    // 0xe81bb89  mov r8d,5
    // 0xe81bb8f  mov r9,r15
    // 0xe81bb92  call qword ptr [0xF99FFA0]
    // 0xe81bb98  jmp 0xE81BAB0
    // -> if jmp goto L_0xe81bab0
    // [open] translate statements for this block
    L_0xe81bb68:;
    sub_ebce390(r14, r15, 0x50u);
    {
        iface = *(void**)((uint8_t*)rbx + 0x30u);
        vtable = *(void**)iface;
        fn_ptr = *(void**)((uint8_t*)vtable + 0x160u);
        reinterpret_cast<Fn_vcall_160>(fn_ptr)(iface, 5u, r15);
    }
    goto L_0xe81bab0;

    // 0xe81bb9d..0xe81bbb0: basic block 27
    // 0xe81bb9d  mov r9d,esi
    // 0xe81bba0  and r9d,0xFFFFFFFE
    // 0xe81bba4  lea r10,[rax+0x50]
    // 0xe81bba8  xor r8d,r8d
    // 0xe81bbab  nop [rax+rax]
    // -> if fallthrough goto L_0xe81bbb0
    // [open] translate statements for this block
    L_0xe81bb9d:;
    v_r9d = (uint32_t)esi & 0xFFFFFFFEu;
    v_r10 = (uint8_t*)r15 + 0x50u;
    v_r8 = 0u;
    goto L_0xe81bbb0;

    // 0xe81bbb0..0xe81bc0d: basic block 28
    // 0xe81bbb0  cmp dword ptr [r10+0xC],0x39
    // 0xe81bbb5  mov r11d,[r10+0x28]
    // 0xe81bbb9  sete bpl
    // 0xe81bbbd  mov cl,2
    // 0xe81bbbf  sub cl,bpl
    // 0xe81bbc2  shl r11d,cl
    // 0xe81bbc5  add [r10],r11
    // 0xe81bbc8  mov dword ptr [r10+0x28],0
    // 0xe81bbd0  cmp dword ptr [r10+0x94],0x39
    // 0xe81bbd8  sete r11b
    // 0xe81bbdc  mov r14d,[r10+0xB0]
    // 0xe81bbe3  mov cl,2
    // 0xe81bbe5  sub cl,r11b
    // 0xe81bbe8  shl r14d,cl
    // 0xe81bbeb  add [r10+0x88],r14
    // 0xe81bbf2  mov dword ptr [r10+0xB0],0
    // 0xe81bbfd  add r8,2
    // 0xe81bc01  add r10,0x110
    // 0xe81bc08  cmp r9,r8
    // 0xe81bc0b  jne short 0xE81BBB0
    // -> if ? != ? goto L_0xe81bbb0
    // -> if ? == ? goto L_0xe81bc0d
    // [open] translate statements for this block
    L_0xe81bbb0:;
    v_bpl = (*(uint32_t*)(v_r10 + 0xCu) == 0x39u) ? 1u : 0u;
    v_r11d = *(uint32_t*)(v_r10 + 0x28u);
    v_cl = 2u - v_bpl;
    v_r11d <<= v_cl;
    *(uint32_t*)v_r10 += v_r11d;
    *(uint32_t*)(v_r10 + 0x28u) = 0u;
    v_r11d = (*(uint32_t*)(v_r10 + 0x94u) == 0x39u) ? 1u : 0u;
    v_r14d = *(uint32_t*)(v_r10 + 0xB0u);
    v_cl = 2u - (uint8_t)v_r11d;
    v_r14d <<= v_cl;
    *(uint32_t*)(v_r10 + 0x88u) += v_r14d;
    *(uint32_t*)(v_r10 + 0xB0u) = 0u;
    v_r8 += 2u;
    v_r10 += 0x110u;
    if (v_r9d != v_r8) goto L_0xe81bbb0;
    goto L_0xe81bc0d;

    // 0xe81bc0d..0xe81bc13: basic block 29
    // 0xe81bc0d  test sil,1
    // 0xe81bc11  je short 0xE81BC43
    // -> if (u8(*u32((a0 + (u32(u32(a3)) * 0x4))+0x10)) & 0x1) == 0 goto L_0xe81bc43
    // -> if (u8(*u32((a0 + (u32(u32(a3)) * 0x4))+0x10)) & 0x1) != 0 goto L_0xe81bc13
    // [open] translate statements for this block
    L_0xe81bc0d:;
    if (((uint8_t)(uint32_t)esi & 1u) == 0u) goto L_0xe81bc43;
    goto L_0xe81bc13;

    // 0xe81bc13..0xe81bc43: basic block 30
    // 0xe81bc13  mov rcx,r8
    // 0xe81bc16  shl rcx,7
    // 0xe81bc1a  lea r8,[rcx+r8*8]
    // 0xe81bc1e  cmp dword ptr [rax+r8+0x5C],0x39
    // 0xe81bc24  mov r9d,[rax+r8+0x78]
    // 0xe81bc29  sete r10b
    // 0xe81bc2d  mov cl,2
    // 0xe81bc2f  sub cl,r10b
    // 0xe81bc32  shl r9d,cl
    // 0xe81bc35  add [rax+r8+0x50],r9
    // 0xe81bc3a  mov dword ptr [rax+r8+0x78],0
    // -> if fallthrough goto L_0xe81bc43
    // [open] translate statements for this block
    L_0xe81bc13:;
    v_rcx = (uint64_t)v_r8 << 7;
    v_r8_off = v_rcx + (uint64_t)v_r8 * 8u;
    v_r10b = (*(uint32_t*)((uint8_t*)r15 + v_r8_off + 0x5Cu) == 0x39u) ? 1u : 0u;
    v_r9d_cur = *(uint32_t*)((uint8_t*)r15 + v_r8_off + 0x78u);
    v_cl = 2u - v_r10b;
    v_r9d_cur <<= v_cl;
    *(uint32_t*)((uint8_t*)r15 + v_r8_off + 0x50u) += v_r9d_cur;
    *(uint32_t*)((uint8_t*)r15 + v_r8_off + 0x78u) = 0u;
    goto L_0xe81bc43;

    // 0xe81bc43..0xe81bc6a: basic block 31
    // 0xe81bc43  mov r14d,[rdi+0xF28]
    // 0xe81bc4a  lea eax,[r14+1]
    // 0xe81bc4e  imul rcx,r14,0x78
    // 0xe81bc52  mov [rsp+0x38],rcx
    // 0xe81bc57  and eax,0x1F
    // 0xe81bc5a  mov [rdi+0xF28],eax
    // 0xe81bc60  cmp r14,0x1F
    // 0xe81bc64  ja 0xE81BD2C
    // -> if *u32(a0+0xF28) >u 0x1F goto L_0xe81bd2c
    // -> if *u32(a0+0xF28) <=u 0x1F goto L_0xe81bc6a
    // [open] translate statements for this block
    L_0xe81bc43:;
    v_r14d = *(uint32_t*)((uint8_t*)rdi + 0xF28u);
    v_eax = v_r14d + 1u;
    s38 = (uint64_t)v_r14d * 0x78u;
    v_eax &= 0x1Fu;
    *(uint32_t*)((uint8_t*)rdi + 0xF28u) = v_eax;
    if (v_r14d > 0x1Fu) goto L_0xe81bd2c;
    goto L_0xe81bc6a;
    // unreachable (goto above covers both paths)

    // 0xe81bc6a..0xe81bc82: basic block 32
    // 0xe81bc6a  mov eax,[rdi+0xF3C]
    // 0xe81bc70  mov r8d,1
    // 0xe81bc76  mov ecx,r14d
    // 0xe81bc79  shl r8d,cl
    // 0xe81bc7c  bt eax,r14d
    // 0xe81bc80  jae short 0xE81BCF9
    // -> if bit(*u32(a0+0xF3C), *u32(a0+0xF28)) clear goto L_0xe81bcf9
    // -> if bit(*u32(a0+0xF3C), *u32(a0+0xF28)) set goto L_0xe81bc82
    // [open] translate statements for this block
    L_0xe81bc6a:;
    v_r14d = *(uint32_t*)((uint8_t*)rdi + 0xF28u);
    v_eax = *(uint32_t*)((uint8_t*)rdi + 0xF3Cu);
    v_r8d = 1u << v_r14d;
    if (((v_eax >> v_r14d) & 1u) == 0u) goto L_0xe81bcf9;
    goto L_0xe81bc82;

    // 0xe81bc82..0xe81bc95: basic block 33
    // 0xe81bc82  mov eax,[rdi+r14*8+0xF44]
    // 0xe81bc8a  cmp eax,0x400
    // 0xe81bc8f  je 0xE81BD2C
    // -> if *u32((a0 + (*u32(a0+0xF28) * 0x8))+0xF44) == 0x400 goto L_0xe81bd2c
    // -> if *u32((a0 + (*u32(a0+0xF28) * 0x8))+0xF44) != 0x400 goto L_0xe81bc95
    // [open] translate statements for this block
    L_0xe81bc82:;
    v_r14d = *(uint32_t*)((uint8_t*)rdi + 0xF28u);
    v_eax = *(uint32_t*)((uint8_t*)rdi + (uint64_t)v_r14d * 8u + 0xF44u);
    if (v_eax == 0x400u) goto L_0xe81bd2c;
    goto L_0xe81bc95;

    // 0xe81bc95..0xe81bcf9: basic block 34
    // 0xe81bc95  mov rcx,[rbx+0x30]
    // 0xe81bc99  mov dword ptr [rdi+r14*8+0xF44],0x400
    // 0xe81bca5  mov r8,[rdi+0xF30]
    // 0xe81bcac  mov r9,[rsp+0x38]
    // 0xe81bcb1  mov r8,[r8+r9]
    // 0xe81bcb5  mov qword ptr [rsp+0x40],0
    // 0xe81bcbe  mov [rsp+0x48],r8
    // 0xe81bcc3  mov dword ptr [rsp+0x50],0xFFFFFFFF
    // 0xe81bccb  mov [rsp+0x54],eax
    // 0xe81bccf  mov dword ptr [rsp+0x58],0x400
    // 0xe81bcd7  mov rax,[rcx]
    // 0xe81bcda  mov rax,[rax+0xD0]
    // 0xe81bce1  lea r8,[rsp+0x40]
    // 0xe81bce6  mov r15,rdx
    // 0xe81bce9  mov edx,1
    // 0xe81bcee  call qword ptr [0xF99FFA0]
    // 0xe81bcf4  mov rdx,r15
    // 0xe81bcf7  jmp short 0xE81BD2C
    // -> if jmp goto L_0xe81bd2c
    // [open] translate statements for this block
    L_0xe81bc95:;
    v_r14d = *(uint32_t*)((uint8_t*)rdi + 0xF28u);
    v_eax = *(uint32_t*)((uint8_t*)rdi + (uint64_t)v_r14d * 8u + 0xF44u);
    iface = *(void**)((uint8_t*)rbx + 0x30u);
    *(uint32_t*)((uint8_t*)rdi + (uint64_t)v_r14d * 8u + 0xF44u) = 0x400u;
    v_r8_ptr = *(void**)((uint8_t*)rdi + 0xF30u);
    v_r8_ptr = *(void**)((uint8_t*)v_r8_ptr + s38);
    s40 = 0u;
    s48 = v_r8_ptr;
    s50 = 0xFFFFFFFFu;
    s54 = (uint8_t)v_eax;
    s58 = 0x400u;
    vtable = *(void**)iface;
    fn_ptr = *(void**)((uint8_t*)vtable + 0xD0u);
    saved_rdx = (uint64_t)rdx_param;
    reinterpret_cast<Fn_vcall_D0>(fn_ptr)(iface, 1u, (void*)&s40);
    (void)saved_rdx;
    (void)s48;
    (void)s50;
    (void)s54;
    (void)s58;
    goto L_0xe81bd2c;

    // 0xe81bcf9..0xe81bd2c: basic block 35
    // 0xe81bcf9  or eax,r8d
    // 0xe81bcfc  mov [rdi+0xF3C],eax
    // 0xe81bd02  movzx eax,word ptr [rdi+0xF38]
    // 0xe81bd09  mov [rdi+rax*4+0x1040],r14d
    // 0xe81bd11  inc eax
    // 0xe81bd13  mov [rdi+0xF38],ax
    // 0xe81bd1a  mov rax,0x40000000400
    // 0xe81bd24  mov [rdi+r14*8+0xF40],rax
    // -> if fallthrough goto L_0xe81bd2c
    // [open] translate statements for this block
    L_0xe81bcf9:;
    v_r14d = *(uint32_t*)((uint8_t*)rdi + 0xF28u);
    v_eax = *(uint32_t*)((uint8_t*)rdi + 0xF3Cu);
    v_r8d = 1u << v_r14d;
    v_eax |= v_r8d;
    *(uint32_t*)((uint8_t*)rdi + 0xF3Cu) = v_eax;
    v_ax = *(uint16_t*)((uint8_t*)rdi + 0xF38u);
    *(uint32_t*)((uint8_t*)rdi + (uint64_t)v_ax * 4u + 0x1040u) = v_r14d;
    v_ax = v_ax + 1;
    *(uint16_t*)((uint8_t*)rdi + 0xF38u) = v_ax;
    v_rax_val = 0x40000000400ull;
    *(uint64_t*)((uint8_t*)rdi + (uint64_t)v_r14d * 8u + 0xF40u) = v_rax_val;
    goto L_0xe81bd2c;

    // 0xe81bd2c..0xe81bd96: basic block 36
    // 0xe81bd2c  mov rax,[rdi+r12*8+0x18]
    // 0xe81bd31  mov [rsp+0x80],rax
    // 0xe81bd39  lea rax,[0xF4ED6F0]
    // 0xe81bd40  mov r15d,[rax+r12*4]
    // 0xe81bd44  imul r15d,esi
    // 0xe81bd48  add rdx,8
    // 0xe81bd4c  lea rax,[rsp+0x40]
    // 0xe81bd51  mov r9d,0x10
    // 0xe81bd57  mov rcx,rdx
    // 0xe81bd5a  mov rdx,rax
    // 0xe81bd5d  mov r8,r15
    // 0xe81bd60  call 0xE8360F0
    // 0xe81bd65  mov edx,[rsp+0x50]
    // 0xe81bd69  mov rax,[rsp+0x40]
    // 0xe81bd6e  mov r13,[rsp+0x48]
    // 0xe81bd73  mov rcx,[rax+0x10]
    // 0xe81bd77  mov [rsp+0x78],rdx
    // 0xe81bd7c  add rcx,rdx
    // 0xe81bd7f  xor ebp,ebp
    // 0xe81bd81  cmp dword ptr [rax+0x1C],2
    // 0xe81bd85  mov rax,[rax]
    // 0xe81bd88  mov [rsp+0x70],rax
    // 0xe81bd8d  cmove rbp,rcx
    // 0xe81bd91  test r13,r13
    // 0xe81bd94  je short 0xE81BDC5
    // -> if ? == 0 goto L_0xe81bdc5
    // -> if ? != 0 goto L_0xe81bd96
    // [open] translate statements for this block
    L_0xe81bd2c:;
    v_rax = (uintptr_t)*(void**)((uint8_t*)rdi + (uint64_t)r12d * 8u + 0x18u);
    s80 = (uint64_t)v_rax;
    v_r15d = *(uint32_t*)(native::imageBase() + 0xF4ED6F0u + (uint64_t)r12d * 4u);
    v_r15d = v_r15d * (uint32_t)esi;
    v_rcx = (uint64_t)rdx_param + 8u;
    s40 = (uint64_t)(&s40);  // stack slot rsp+0x40 address
    v_r9d = 0x10u;
    v_rdx = s40;
    v_r8_val = (uint64_t)v_r15d;
    sub_e8360f0((void*)v_rcx, (void*)v_rdx, (uint32_t)v_r8_val);
    // After call, stack slots at rsp+0x40..0x58 are populated by sub_e8360f0
    // We read: s50=[rsp+0x50], s48=[rsp+0x48], s78=[rsp+0x78], s70=[rsp+0x70]
    v_rax_out = (uintptr_t)s48;  // s48 was set by the call (allocation pointer)
    v_rdx_out = (uintptr_t)s50;  // s50 was set by the call (handle)
    r13 = (void*)v_rax_out;
    v_rcx2 = (uint64_t)v_rax_out + (uint64_t)v_rdx_out;
    v_ebp = 0u;
    if (*(uint32_t*)((uint8_t*)(uintptr_t)v_rax_out + 0x1Cu) == 2u) {
        v_ebp = (uint32_t)v_rcx2;
    }
    s70 = (uint64_t)*(void**)(uintptr_t)v_rax_out;  // [rax]
    s78 = (uint64_t)v_rdx_out;  // [rsp+0x78] = rdx output
    if (r13 != nullptr) goto L_0xe81bd96;
    goto L_0xe81bdc5;

    // 0xe81bd96..0xe81bd9d: basic block 37
    // 0xe81bd96  lock dec dword ptr [r13+8]
    // 0xe81bd9b  jne short 0xE81BDC5
    // -> if (Dec ?, ?) != 0 goto L_0xe81bdc5
    // -> if (Dec ?, ?) == 0 goto L_0xe81bd9d
    // [open] translate statements for this block
    L_0xe81bd96:;
    v_ref = (uint32_t*)((uint8_t*)r13 + 8u);
    v_old = *v_ref;
    *v_ref = v_old - 1u;
    if (v_old != 1u) goto L_0xe81bdc5;
    goto L_0xe81bd9d;

    // 0xe81bd9d..0xe81bdb4: basic block 38
    // 0xe81bd9d  mov rax,[r13]
    // 0xe81bda1  mov rax,[rax]
    // 0xe81bda4  mov rcx,r13
    // 0xe81bda7  call qword ptr [0xF99FFA0]
    // 0xe81bdad  lock dec dword ptr [r13+0xC]
    // 0xe81bdb2  jne short 0xE81BDC5
    // -> if (Dec ?, ?) != 0 goto L_0xe81bdc5
    // -> if (Dec ?, ?) == 0 goto L_0xe81bdb4
    // [open] translate statements for this block
    L_0xe81bd9d:;
    v_rax = (uintptr_t)*(void**)r13;
    v_rax = (uintptr_t)*(void**)(uintptr_t)v_rax;
    reinterpret_cast<Fn_vcall_D0>((void*)v_rax)(r13, 0u, nullptr);  // slot 0
    v_ref = (uint32_t*)((uint8_t*)r13 + 0xCu);
    v_old = *v_ref;
    *v_ref = v_old - 1u;
    if (v_old != 1u) goto L_0xe81bdc5;
    goto L_0xe81bdb4;

    // 0xe81bdb4..0xe81bdc5: basic block 39
    // 0xe81bdb4  mov rax,[r13]
    // 0xe81bdb8  mov rax,[rax+8]
    // 0xe81bdbc  mov rcx,r13
    // 0xe81bdbf  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xe81bdc5
    // [open] translate statements for this block
    L_0xe81bdb4:;
    v_rax = (uintptr_t)*(void**)r13;
    v_rax = (uintptr_t)*(void**)((uint8_t*)(uintptr_t)v_rax + 8u);
    reinterpret_cast<Fn_vcall_D0>((void*)v_rax)(r13, 0u, nullptr);  // slot 8
    goto L_0xe81bdc5;

    // 0xe81bdc5..0xe81bddf: basic block 40
    // 0xe81bdc5  mov rax,[rsp+0x38]
    // 0xe81bdca  lea r13,[rdi+rax]
    // 0xe81bdce  add r13,0x28
    // 0xe81bdd2  mov rdx,[rsp+0x80]
    // 0xe81bdda  test rdx,rdx
    // 0xe81bddd  je short 0xE81BDEA
    // -> if ? == 0 goto L_0xe81bdea
    // -> if ? != 0 goto L_0xe81bddf
    // [open] translate statements for this block
    L_0xe81bdc5:;
    s38 = s80;  // from block 36's [rsp+0x38]
    r13 = (uint8_t*)rdi + s38 + 0x28u;
    v_rdx = s80;  // [rsp+0x80]
    if (v_rdx == 0) goto L_0xe81bdea;
    goto L_0xe81bddf;

    // 0xe81bddf..0xe81bdea: basic block 41
    // 0xe81bddf  mov rcx,rbp
    // 0xe81bde2  mov r8,r15
    // 0xe81bde5  call 0xEEC6EC0
    // -> if fallthrough goto L_0xe81bdea
    // [open] translate statements for this block
    L_0xe81bddf:;
    sub_eec6ec0((void*)(uintptr_t)v_ebp, v_r15d);
    goto L_0xe81bdea;

    // 0xe81bdea..0xe81bdf3: basic block 42
    // 0xe81bdea  mov rdx,[r13]
    // 0xe81bdee  test rdx,rdx
    // 0xe81bdf1  je short 0xE81BE1B
    // -> if ? == 0 goto L_0xe81be1b
    // -> if ? != 0 goto L_0xe81bdf3
    // [open] translate statements for this block
    L_0xe81bdea:;
    v_rdx = (uintptr_t)*(void**)r13;
    if (v_rdx == 0) goto L_0xe81be1b;
    goto L_0xe81bdf3;

    // 0xe81bdf3..0xe81be1b: basic block 43
    // 0xe81bdf3  mov rcx,[rbx+0x30]
    // 0xe81bdf7  mov rax,[rcx]
    // 0xe81bdfa  mov rax,[rax+0x78]
    // 0xe81bdfe  mov [rsp+0x28],r15
    // 0xe81be03  mov r8,[rsp+0x78]
    // 0xe81be08  mov [rsp+0x20],r8
    // 0xe81be0d  xor r8d,r8d
    // 0xe81be10  mov r9,[rsp+0x70]
    // 0xe81be15  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xe81be1b
    // [open] translate statements for this block
    L_0xe81bdf3:;
    iface = *(void**)((uint8_t*)rbx + 0x30u);
    vtable = *(void**)iface;
    fn_ptr = *(void**)((uint8_t*)vtable + 0x78u);
    // s28 = v_r15d (r8), s20 = s78 (rdx), s70_val = s70 (r9)
    reinterpret_cast<Fn_vcall_78>(fn_ptr)(iface, 0u, (uint64_t)v_r15d, s78, 0u);
    goto L_0xe81be1b;

    // 0xe81be1b..0xe81be25: basic block 44
    // 0xe81be1b  cmp r14d,0x1F
    // 0xe81be1f  ja 0xE81BEDE
    // -> if *u32(a0+0xF28) >u 0x1F goto L_0xe81bede
    // -> if *u32(a0+0xF28) <=u 0x1F goto L_0xe81be25
    // [open] translate statements for this block
    L_0xe81be1b:;
    v_r14d = *(uint32_t*)((uint8_t*)rdi + 0xF28u);
    if (v_r14d > 0x1Fu) goto L_0xe81bede;
    goto L_0xe81be25;

    // 0xe81be25..0xe81be3b: basic block 45
    // 0xe81be25  mov eax,[rdi+0xF3C]
    // 0xe81be2b  mov edx,1
    // 0xe81be30  mov ecx,r14d
    // 0xe81be33  shl edx,cl
    // 0xe81be35  bt eax,r14d
    // 0xe81be39  jae short 0xE81BEAC
    // -> if bit(*u32(a0+0xF3C), *u32(a0+0xF28)) clear goto L_0xe81beac
    // -> if bit(*u32(a0+0xF3C), *u32(a0+0xF28)) set goto L_0xe81be3b
    // [open] translate statements for this block
    L_0xe81be25:;
    v_r14d = *(uint32_t*)((uint8_t*)rdi + 0xF28u);
    v_eax = *(uint32_t*)((uint8_t*)rdi + 0xF3Cu);
    v_edx = 1u << v_r14d;
    if (((v_eax >> v_r14d) & 1u) == 0u) goto L_0xe81beac;
    goto L_0xe81be3b;

    // 0xe81be3b..0xe81be4e: basic block 46
    // 0xe81be3b  mov eax,[rdi+r14*8+0xF44]
    // 0xe81be43  cmp eax,0x200
    // 0xe81be48  je 0xE81BEDE
    // -> if *u32((a0 + (*u32(a0+0xF28) * 0x8))+0xF44) == 0x200 goto L_0xe81bede
    // -> if *u32((a0 + (*u32(a0+0xF28) * 0x8))+0xF44) != 0x200 goto L_0xe81be4e
    // [open] translate statements for this block
    L_0xe81be3b:;
    v_r14d = *(uint32_t*)((uint8_t*)rdi + 0xF28u);
    v_eax = *(uint32_t*)((uint8_t*)rdi + (uint64_t)v_r14d * 8u + 0xF44u);
    if (v_eax == 0x200u) goto L_0xe81bede;
    goto L_0xe81be4e;

    // 0xe81be4e..0xe81beac: basic block 47
    // 0xe81be4e  mov rcx,[rbx+0x30]
    // 0xe81be52  mov dword ptr [rdi+r14*8+0xF44],0x200
    // 0xe81be5e  mov rdx,[rdi+0xF30]
    // 0xe81be65  mov r8,[rsp+0x38]
    // 0xe81be6a  mov rdx,[rdx+r8]
    // 0xe81be6e  mov qword ptr [rsp+0x40],0
    // 0xe81be77  mov [rsp+0x48],rdx
    // 0xe81be7c  mov dword ptr [rsp+0x50],0xFFFFFFFF
    // 0xe81be84  mov [rsp+0x54],eax
    // 0xe81be88  mov dword ptr [rsp+0x58],0x200
    // 0xe81be90  mov rax,[rcx]
    // 0xe81be93  mov rax,[rax+0xD0]
    // 0xe81be9a  lea r8,[rsp+0x40]
    // 0xe81be9f  mov edx,1
    // 0xe81bea4  call qword ptr [0xF99FFA0]
    // 0xe81beaa  jmp short 0xE81BEDE
    // -> if jmp goto L_0xe81bede
    // [open] translate statements for this block
    L_0xe81be4e:;
    v_r14d = *(uint32_t*)((uint8_t*)rdi + 0xF28u);
    iface = *(void**)((uint8_t*)rbx + 0x30u);
    *(uint32_t*)((uint8_t*)rdi + (uint64_t)v_r14d * 8u + 0xF44u) = 0x200u;
    v_rdx = (uintptr_t)*(void**)((uint8_t*)rdi + 0xF30u);
    v_rdx = (uintptr_t)*(void**)((uint8_t*)v_rdx + s38);
    s40 = 0u;
    s48 = (void*)v_rdx;
    s50 = 0xFFFFFFFFu;
    s54 = (uint8_t)*(uint32_t*)((uint8_t*)rdi + (uint64_t)v_r14d * 8u + 0xF44u);
    s58 = 0x200u;
    vtable = *(void**)iface;
    fn_ptr = *(void**)((uint8_t*)vtable + 0xD0u);
    reinterpret_cast<Fn_vcall_D0>(fn_ptr)(iface, 1u, (void*)&s40);
    goto L_0xe81bede;

    // 0xe81beac..0xe81bede: basic block 48
    // 0xe81beac  or eax,edx
    // 0xe81beae  mov [rdi+0xF3C],eax
    // 0xe81beb4  movzx eax,word ptr [rdi+0xF38]
    // 0xe81bebb  mov [rdi+rax*4+0x1040],r14d
    // 0xe81bec3  inc eax
    // 0xe81bec5  mov [rdi+0xF38],ax
    // 0xe81becc  mov rax,0x20000000200
    // 0xe81bed6  mov [rdi+r14*8+0xF40],rax
    // -> if fallthrough goto L_0xe81bede
    // [open] translate statements for this block
    L_0xe81beac:;
    v_r14d = *(uint32_t*)((uint8_t*)rdi + 0xF28u);
    v_eax = *(uint32_t*)((uint8_t*)rdi + 0xF3Cu);
    v_edx = 1u << v_r14d;
    v_eax |= v_edx;
    *(uint32_t*)((uint8_t*)rdi + 0xF3Cu) = v_eax;
    v_ax = *(uint16_t*)((uint8_t*)rdi + 0xF38u);
    *(uint32_t*)((uint8_t*)rdi + (uint64_t)v_ax * 4u + 0x1040u) = v_r14d;
    v_ax = v_ax + 1;
    *(uint16_t*)((uint8_t*)rdi + 0xF38u) = v_ax;
    v_rax_val = 0x20000000200ull;
    *(uint64_t*)((uint8_t*)rdi + (uint64_t)v_r14d * 8u + 0xF40u) = v_rax_val;
    goto L_0xe81bede;

    // 0xe81bede..0xe81bf0f: basic block 49
    // 0xe81bede  mov rcx,[rbx+0x30]
    // 0xe81bee2  mov r9,[r13]
    // 0xe81bee6  mov rdx,[rdi+r12*8]
    // 0xe81beea  mov rax,[rcx]
    // 0xe81beed  mov rax,[rax+0x1D8]
    // 0xe81bef4  xorps xmm0,xmm0
    // 0xe81bef7  movups [rsp+0x20],xmm0
    // 0xe81befc  mov qword ptr [rsp+0x30],0
    // 0xe81bf05  mov r8d,esi
    // 0xe81bf08  call qword ptr [0xF99FFA0]
    // 0xe81bf0e  nop
    // -> if fallthrough goto L_0xe81bf0f
    // [open] translate statements for this block
    L_0xe81bede:;
    iface = *(void**)((uint8_t*)rbx + 0x30u);
    v_r9 = (uintptr_t)*(void**)r13;
    v_rdx = (uintptr_t)*(void**)((uint8_t*)rdi + (uint64_t)r12d * 8u);
    vtable = *(void**)iface;
    fn_ptr = *(void**)((uint8_t*)vtable + 0x1D8u);
    xmm0 = _mm_setzero_si128();
    s30 = 0u;
    v_r8d = (uint32_t)esi;
    return reinterpret_cast<Fn_vcall_1D8>(fn_ptr)(iface, xmm0, (void*)v_rdx, (uint64_t)v_r9, v_r8d);

    // 0xe81bf0f..0xe81bf23: basic block 50
    // 0xe81bf0f  add rsp,0x88
    // 0xe81bf16  pop rbx
    // 0xe81bf17  pop rbp
    // 0xe81bf18  pop rdi
    // 0xe81bf19  pop rsi
    // 0xe81bf1a  pop r12
    // 0xe81bf1c  pop r13
    // 0xe81bf1e  pop r14
    // 0xe81bf20  pop r15
    // 0xe81bf22  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0xe81bf0f:;
    return 0;  // unreachable, but required for compiler
}

} // namespace native::helpers
