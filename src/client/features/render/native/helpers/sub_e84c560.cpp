// LIFT 0xe84c560 size 0x229 1.26.62.01 sub_e84c560
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e84c560.h"
#include "client/features/render/native/helpers/sub_e83abb0.h"
#include "client/features/render/native/helpers/sub_e84ce00.h"
#include "client/features/render/native/helpers/sub_e935700.h"

#include <cstdint>
#include <cstddef>

// Layout assertions for liftcheck (must match sub_e84c560.h) - using fully qualified names
static_assert(offsetof(native::helpers::sub_e84c560_rcx, f0) == 0x0, "rcx+0x0");
static_assert(offsetof(native::helpers::sub_e84c560_rcx, f50) == 0x50, "rcx+0x50");
static_assert(offsetof(native::helpers::sub_e84c560_rcx, f408) == 0x408, "rcx+0x408");
static_assert(offsetof(native::helpers::sub_e84c560_rcx, fbde178) == 0xbde178, "rcx+0xbde178");
static_assert(offsetof(native::helpers::sub_e84c560_rcx, f415e6b0) == 0x415e6b0, "rcx+0x415e6b0");
static_assert(offsetof(native::helpers::sub_e84c560_rcx, f415e6b4) == 0x415e6b4, "rcx+0x415e6b4");
static_assert(offsetof(native::helpers::sub_e84c560_rcx, f415e6bc) == 0x415e6bc, "rcx+0x415e6bc");
static_assert(offsetof(native::helpers::sub_e84c560_rcx, f415e6c0) == 0x415e6c0, "rcx+0x415e6c0");
static_assert(offsetof(native::helpers::sub_e84c560_rcx, f415e6c4) == 0x415e6c4, "rcx+0x415e6c4");
static_assert(offsetof(native::helpers::sub_e84c560_rcx, f415e6c8) == 0x415e6c8, "rcx+0x415e6c8");
static_assert(offsetof(native::helpers::sub_e84c560_rcx, f415e6d0) == 0x415e6d0, "rcx+0x415e6d0");
static_assert(offsetof(native::helpers::sub_e84c560_rcx, f415e6e0) == 0x415e6e0, "rcx+0x415e6e0");
static_assert(offsetof(native::helpers::sub_e84c560_rcx, f415f8c0) == 0x415f8c0, "rcx+0x415f8c0");
static_assert(sizeof(native::helpers::sub_e84c560_rcx) >= 0x415f8c4, "rcx sizeof");
static_assert(offsetof(native::helpers::sub_e84c560_rdx, f0) == 0x0, "rdx+0x0");
static_assert(sizeof(native::helpers::sub_e84c560_rdx) >= 0x8, "rdx sizeof");
static_assert(offsetof(native::helpers::sub_e84c560_rax, f0) == 0x0, "rax+0x0");
static_assert(offsetof(native::helpers::sub_e84c560_rax, f90) == 0x90, "rax+0x90");
static_assert(offsetof(native::helpers::sub_e84c560_rax, fc0) == 0xc0, "rax+0xc0");
static_assert(offsetof(native::helpers::sub_e84c560_rax, fd0) == 0xd0, "rax+0xd0");
static_assert(sizeof(native::helpers::sub_e84c560_rax) >= 0xd8, "rax sizeof");

namespace native::helpers {

LIFT_FN(sub_e84c560, "sub_e84c560", 0xe84c560, sub_e84c560, nullptr);

// Verbatim call instructions from the disassembly of [0xe84c560, 0xe84c789) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe84c63c  call 0xE83ABB0
0xe84c67b  call qword ptr [0xF99FFA0]
0xe84c692  call 0xE84CE00
0xe84c6c2  call qword ptr [0xF99FFA0]
0xe84c71b  call r11
0xe84c758  call 0xE935700
0xe84c782  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0xe84c560, 0xe84c789) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_e84c560(void* self, void* arg2, void* arg3) {
    // Declare all variables at function scope to avoid "initialization skipped by goto" errors
    sub_e84c560_rcx* rsi = static_cast<sub_e84c560_rcx*>(self);
    void* rbx = arg2;
    void* r8_arg = arg3;  // saved to [rbp-0x28]
    std::uint32_t r14d = 0;
    std::uint32_t r12d = 0;
    uintptr_t r13 = 0;
    std::uint32_t r15d = 0;
    uintptr_t local_buf_start = 0;
    uintptr_t local_buf_end = 0;
    const std::uint16_t* index_array = nullptr;
    std::uint32_t r12w = 0;
    std::uint32_t edi = 0;
    std::uintptr_t rax_mul = 0;
    void* rcx_vtable_obj = nullptr;
    std::uint8_t* rdx_base = nullptr;
    std::uint8_t* r8_ptr = nullptr;
    void* rdx_ptr = nullptr;
    const sub_e84c560_rax* rax_vtable = nullptr;
    void* vtable_slot_90 = nullptr;
    uintptr_t r9_val = 0;
    uintptr_t r9_val2 = 0;
    std::uint32_t ret_eax = 0;
    std::uint32_t old_count = 0;
    std::uint32_t eax = 0;
    std::uint32_t dividend = 0;
    std::uint32_t divisor = 0;
    std::uint32_t r13d = 0;
    std::uintptr_t r8_val = 0;
    std::uintptr_t rdx_val = 0;
    void* rcx_arg3 = nullptr;
    const sub_e84c560_rax* vtable_arg3 = nullptr;
    void* vtable_slot_d0 = nullptr;
    std::uintptr_t rcx_val = 0;
    std::uintptr_t rax_heap_size = 0;
    std::uintptr_t* heap_ptr = nullptr;
    std::uintptr_t rcx_val2 = 0;

    // 0xe84c560..0xe84c58b: basic block 0
    // 0xe84c560  push rbp
    // 0xe84c561  push r15
    // 0xe84c563  push r14
    // 0xe84c565  push r13
    // 0xe84c567  push r12
    // 0xe84c569  push rsi
    // 0xe84c56a  push rdi
    // 0xe84c56b  push rbx
    // 0xe84c56c  sub rsp,0x58
    // 0xe84c570  lea rbp,[rsp+0x50]
    // 0xe84c575  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0xe84c57d  mov eax,[rcx+0x415F8C0]
    // 0xe84c583  test eax,eax
    // 0xe84c585  je 0xE84C75E
    // -> if rsi->f415f8c0 == 0 goto L_0xe84c75e
    // -> if rsi->f415f8c0 != 0 goto L_0xe84c58b
    L_0xe84c560:;
    if (rsi->f415f8c0 == 0) {
        goto L_0xe84c75e;
    }

    // 0xe84c58b..0xe84c5d0: basic block 1
    // 0xe84c58b  mov rbx,rdx
    // 0xe84c58e  mov rsi,rcx
    // 0xe84c591  mov [rbp-0x28],r8
    // 0xe84c595  mov eax,[rcx+0x50]
    // 0xe84c598  mov [rcx+0x415E6C8],eax
    // 0xe84c59e  mov eax,[rcx+0x415E6BC]
    // 0xe84c5a4  inc eax
    // 0xe84c5a6  xor r14d,r14d
    // 0xe84c5a9  xor edx,edx
    // 0xe84c5ab  div dword ptr [rcx+0x415E6B4]
    // 0xe84c5b1  mov [rcx+0x415E6BC],edx
    // 0xe84c5b7  xorps xmm0,xmm0
    // 0xe84c5ba  movaps [rbp-0x20],xmm0
    // 0xe84c5be  mov qword ptr [rbp-0x10],0
    // 0xe84c5c6  add rbx,0x14458
    // 0xe84c5cd  nop [rax]
    // -> if fallthrough goto L_0xe84c5d0
    L_0xe84c58b:;
    rbx = static_cast<std::uint8_t*>(rbx) + 0x14458;
    r8_arg = arg3;  // [rbp-0x28]
    rsi->f415e6c8 = rsi->f50;
    dividend = rsi->f415e6bc + 1;
    divisor = rsi->f415e6b4;
    rsi->f415e6bc = dividend % divisor;  // edx = remainder
    // xorps xmm0,xmm0; movaps [rbp-0x20],xmm0 -> zero 16 bytes at [rbp-0x20]
    local_buf_start = 0;
    local_buf_end = 0;
    r14d = 0;

    // 0xe84c5d0..0xe84c5df: basic block 2
    // 0xe84c5d0  mov eax,[rsi+0x415F8C0]
    // 0xe84c5d6  cmp r14d,eax
    // 0xe84c5d9  jae 0xE84C6A0
    // -> if r14d >=u rsi->f415f8c0 goto L_0xe84c6a0
    // -> if r14d <u  rsi->f415f8c0 goto L_0xe84c5df
    L_0xe84c5d0:;
    if (r14d >= rsi->f415f8c0) {
        goto L_0xe84c6a0;
    }

    // 0xe84c5df..0xe84c5f8: basic block 3
    // 0xe84c5df  mov eax,r14d
    // 0xe84c5e2  movzx r12d,word ptr [rsi+rax*2+0x415F8C4]
    // 0xe84c5eb  cmp r12d,0xFFF
    // 0xe84c5f2  ja 0xE84C682
    // -> if r12d >u 0xFFF goto L_0xe84c682
    // -> if r12d <=u 0xFFF goto L_0xe84c5f8
    L_0xe84c5df:;
    index_array = reinterpret_cast<const std::uint16_t*>(reinterpret_cast<const std::uint8_t*>(rsi) + 0x415f8c4);
    r12d = index_array[r14d];
    if (r12d > 0xFFF) {
        goto L_0xe84c682;
    }

    // 0xe84c5f8..0xe84c604: basic block 4
    // 0xe84c5f8  mov r13,[rsi+0x415E6E0]
    // 0xe84c5ff  test r13,r13
    // 0xe84c602  je short 0xE84C60D
    // -> if rsi->f415e6e0 == 0 goto L_0xe84c60d
    // -> if rsi->f415e6e0 != 0 goto L_0xe84c604
    L_0xe84c5f8:;
    r13 = reinterpret_cast<uintptr_t>(rsi->f415e6e0);
    if (r13 == 0) {
        goto L_0xe84c60d;
    }

    // 0xe84c604..0xe84c60d: basic block 5
    // 0xe84c604  mov r15d,[rsi+0x415E6C4]
    // 0xe84c60b  jmp short 0xE84C62E
    // -> if jmp goto L_0xe84c62e
    L_0xe84c604:;
    r15d = rsi->f415e6c4;
    goto L_0xe84c62e;

    // 0xe84c60d..0xe84c62e: basic block 6
    // 0xe84c60d  mov r15d,[rsi+0x415E6C4]
    // 0xe84c614  mov r13d,[rsi+0x415E6B0]
    // 0xe84c61b  imul r13d,r15d
    // 0xe84c61f  imul r13d,[rsi+0x415E6BC]
    // 0xe84c627  add r13,[rsi+0x415E6D0]
    // -> if fallthrough goto L_0xe84c62e
    L_0xe84c60d:;
    r15d = rsi->f415e6c4;
    r13d = rsi->f415e6b0;
    r13d = r13d * r15d;
    r13d = r13d * rsi->f415e6bc;
    r13 = static_cast<std::uint64_t>(r13d) + rsi->f415e6d0;

    // 0xe84c62e..0xe84c682: basic block 7
    // 0xe84c62e  movzx edi,r12w
    // 0xe84c632  lea rcx,[rsi+0xBDE178]
    // 0xe84c639  mov rdx,rdi
    // 0xe84c63c  call 0xE83ABB0
    // 0xe84c641  nop
    // 0xe84c642  imul r15d,r12d
    // 0xe84c646  add r13,r15
    // 0xe84c649  imul rax,rdi,0xB8
    // 0xe84c650  mov rcx,[rsi+0x408]
    // 0xe84c657  lea rdx,[rsi+0xBDE178]
    // 0xe84c65e  lea r8,[rdx+rax]
    // 0xe84c662  add r8,0x40
    // 0xe84c666  mov rdx,[rsi+rax+0xBDE178]
    // 0xe84c66e  mov rax,[rcx]
    // 0xe84c671  mov rax,[rax+0x90]
    // 0xe84c678  mov r9,r13
    // 0xe84c67b  call qword ptr [0xF99FFA0]  ; CFG dispatch: calls the value in RAX (vtable slot 0x90)
    // 0xe84c681  nop
    // -> if fallthrough goto L_0xe84c682
    L_0xe84c62e:;
    r12w = r12d;
    edi = r12w;
    sub_e83abb0(reinterpret_cast<std::uint8_t*>(rsi) + 0xbde178, edi);

    r15d = r15d * r12d;
    r13 += static_cast<std::uint64_t>(static_cast<std::int32_t>(r15d));

    rax_mul = static_cast<std::uintptr_t>(edi) * 0xB8;
    rcx_vtable_obj = rsi->f408;
    rdx_base = reinterpret_cast<std::uint8_t*>(rsi) + 0xbde178;
    r8_ptr = rdx_base + rax_mul;
    r8_ptr += 0x40;
    rdx_ptr = rdx_base + rax_mul;  // mov rdx,[rsi+rax+0xBDE178]
    rax_vtable = static_cast<const sub_e84c560_rax*>(rcx_vtable_obj);
    vtable_slot_90 = rax_vtable->f90;  // RAX = vtable slot 18 (0x90/8)
    r9_val = r13;

    // call qword ptr [0xF99FFA0] -> calls the value in RAX (vtable_slot_90)
    using Fn_vtable_90 = void(*)(void*, void*, void*, std::uintptr_t);
    reinterpret_cast<Fn_vtable_90>(vtable_slot_90)(rcx_vtable_obj, rdx_ptr, r8_ptr, r9_val);

    // fallthrough to L_0xe84c682

    // 0xe84c682..0xe84c6a0: basic block 8
    // 0xe84c682  mov rcx,rbx
    // 0xe84c685  lea rdx,[rbp-0x20]
    // 0xe84c689  mov r8d,r12d
    // 0xe84c68c  mov r9d,0xC0
    // 0xe84c692  call 0xE84CE00
    // 0xe84c697  nop
    // 0xe84c698  inc r14d
    // 0xe84c69b  jmp 0xE84C5D0
    // -> if jmp goto L_0xe84c5d0
    L_0xe84c682:;
    sub_e84ce00(rbx, &local_buf_start, r12d, 0xC0);
    ++r14d;
    goto L_0xe84c5d0;

    // 0xe84c6a0..0xe84c6ad: basic block 9
    // 0xe84c6a0  mov r8,[rbp-0x20]
    // 0xe84c6a4  mov rdx,[rbp-0x10]
    // 0xe84c6a8  cmp r8,rdx
    // 0xe84c6ab  je short 0xE84C6C9
    // -> if local_buf_start == local_buf_end goto L_0xe84c6c9
    // -> if local_buf_start != local_buf_end goto L_0xe84c6ad
    L_0xe84c6a0:;
    if (local_buf_start == local_buf_end) {
        goto L_0xe84c6c9;
    }

    // 0xe84c6ad..0xe84c6c9: basic block 10
    // 0xe84c6ad  sub rdx,r8
    // 0xe84c6b0  shr rdx,5
    // 0xe84c6b4  mov rcx,[rbp-0x28]
    // 0xe84c6b8  mov rax,[rcx]
    // 0xe84c6bb  mov rax,[rax+0xD0]
    // 0xe84c6c2  call qword ptr [0xF99FFA0]  ; CFG dispatch: calls the value in RAX (vtable slot 0xD0)
    // 0xe84c6c8  nop
    // -> if fallthrough goto L_0xe84c6c9
    L_0xe84c6ad:;
    {
        rdx_val = local_buf_end - local_buf_start;
        rdx_val >>= 5;  // divide by 32
        rcx_arg3 = r8_arg;  // [rbp-0x28]
        vtable_arg3 = static_cast<const sub_e84c560_rax*>(rcx_arg3);
        vtable_slot_d0 = vtable_arg3->fd0;  // RAX = vtable slot 26 (0xD0/8)
        // call qword ptr [0xF99FFA0] -> calls the value in RAX (vtable_slot_d0)
        using Fn_vtable_d0 = void(*)(void*, std::uintptr_t, void*, std::uintptr_t);
        reinterpret_cast<Fn_vtable_d0>(vtable_slot_d0)(rcx_arg3, rdx_val, r8_ptr, r9_val);
    }

    // 0xe84c6c9..0xe84c730: basic block 11
    // 0xe84c6c9  mov rcx,[rsi+0x408]
    // 0xe84c6d0  mov edx,[rsi+0x415E6B0]
    // 0xe84c6d6  mov r8d,[rsi+0x415E6C4]
    // 0xe84c6dd  imul r8d,edx
    // 0xe84c6e1  imul r8d,[rsi+0x415E6BC]
    // 0xe84c6e9  add r8,[rsi+0x415E6D0]
    // 0xe84c6f0  mov r9,[rsi+0x415E6E0]
    // 0xe84c6f7  test r9,r9
    // 0xe84c6fa  cmove r9,r8
    // 0xe84c6fe  mov r10d,[rsi+0x415E6C0]
    // 0xe84c705  mov rax,[rcx]
    // 0xe84c708  mov rax,[rax+0xC0]
    // 0xe84c70f  mov r11,[0xF99FFA0]
    // 0xe84c716  mov [rsp+0x20],r10d
    // 0xe84c71b  call r11  ; calls the value in RAX (vtable slot 0xC0) via CFG dispatch in r11
    // 0xe84c71e  nop
    // 0xe84c71f  xor eax,eax
    // 0xe84c721  xchg [rsi+0x415F8C0],eax
    // 0xe84c727  mov rcx,[rbp-0x20]
    // 0xe84c72b  test rcx,rcx
    // 0xe84c72e  je short 0xE84C75E
    // -> if local_buf_start == 0 goto L_0xe84c75e
    // -> if local_buf_start != 0 goto L_0xe84c730
    L_0xe84c6c9:;
    {
        rcx_vtable_obj = rsi->f408;
        const std::uint32_t edx_val = rsi->f415e6b0;
        std::uint32_t r8d_val = rsi->f415e6c4;
        r8d_val = r8d_val * edx_val;
        r8d_val = r8d_val * rsi->f415e6bc;
        r8_val = static_cast<std::uint64_t>(r8d_val) + rsi->f415e6d0;
        r9_val2 = reinterpret_cast<std::uintptr_t>(rsi->f415e6e0);
        if (r9_val2 == 0) {
            r9_val2 = r8_val;
        }
        const std::uint32_t r10d_val = rsi->f415e6c0;
        const auto* const vtable2 = static_cast<const sub_e84c560_rax*>(rcx_vtable_obj);
        // RAX = vtable slot 24 (0xC0/8) -> vtable2->fc0
        // call r11 where r11 = [0xF99FFA0] (CFG dispatch) -> calls the value in RAX
        using Fn_vtable_c0 = void(*)(void*, std::uint32_t, std::uintptr_t, std::uintptr_t, std::uint32_t);
        reinterpret_cast<Fn_vtable_c0>(vtable2->fc0)(rcx_vtable_obj, edx_val, r8_val, r9_val2, r10d_val);
    }
    // xor eax,eax; xchg [rsi+0x415F8C0],eax -> eax=0, mem=0, eax gets old value
    // Use _InterlockedExchange for atomic exchange semantics
    ret_eax = _InterlockedExchange(reinterpret_cast<volatile long*>(&rsi->f415f8c0), 0);
    if (local_buf_start == 0) {
        goto L_0xe84c75e;
    }

    // 0xe84c730..0xe84c740: basic block 12
    // 0xe84c730  mov rdx,[rbp-0x10]
    // 0xe84c734  sub rdx,rcx
    // 0xe84c737  cmp rdx,0x1000
    // 0xe84c73e  jb short 0xE84C758
    // -> if (local_buf_end - local_buf_start) <u 0x1000 goto L_0xe84c758
    // -> if >=u 0x1000 goto L_0xe84c740
    L_0xe84c730:;
    rdx_val = local_buf_end - local_buf_start;
    if (rdx_val < 0x1000) {
        goto L_0xe84c758;
    }

    // 0xe84c740..0xe84c751: basic block 13
    // 0xe84c740  mov rax,[rcx-8]
    // 0xe84c744  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xe84c748  sub rcx,rax
    // 0xe84c74b  cmp rcx,0x20
    // 0xe84c74f  jae short 0xE84C76F
    // -> if rcx >=u 0x20 goto L_0xe84c76f
    // -> if rcx <u 0x20 goto L_0xe84c751
    L_0xe84c740:;
    heap_ptr = reinterpret_cast<std::uintptr_t*>(local_buf_start);
    rax_heap_size = heap_ptr[-1];  // [rcx-8]
    rcx_val = local_buf_start - 8;
    rcx_val = rcx_val - rax_heap_size;
    if (rcx_val >= 0x20) {
        goto L_0xe84c76f;
    }

    // 0xe84c751..0xe84c758: basic block 14
    // 0xe84c751  add rdx,0x27
    // 0xe84c755  mov rcx,rax
    // -> if fallthrough goto L_0xe84c758
    L_0xe84c751:;
    rdx_val += 0x27;
    rcx_val2 = rax_heap_size;

    // 0xe84c758..0xe84c75e: basic block 15
    // 0xe84c758  call 0xE935700
    // 0xe84c75d  nop
    // -> if fallthrough goto L_0xe84c75e
    L_0xe84c758:;
    // sub_e935700(void* a0) -> void*
    // Called with rcx=rcx_val2, rdx=rdx_val (but sub_e935700 only takes 1 arg in rcx per its signature)
    sub_e935700(reinterpret_cast<void*>(rcx_val2));
    goto L_0xe84c75e;

    // 0xe84c75e..0xe84c76f: basic block 16
    // 0xe84c75e  add rsp,0x58
    // 0xe84c762  pop rbx
    // 0xe84c763  pop rdi
    // 0xe84c764  pop rsi
    // 0xe84c765  pop r12
    // 0xe84c767  pop r13
    // 0xe84c769  pop r14
    // 0xe84c76b  pop r15
    // 0xe84c76d  pop rbp
    // 0xe84c76e  ret
    // -> (fall-through / ret / end)
    L_0xe84c75e:;
    return ret_eax;

    // 0xe84c76f..0xe84c789: basic block 17
    // 0xe84c76f  mov qword ptr [rsp+0x20],0
    // 0xe84c778  xor ecx,ecx
    // 0xe84c77a  xor edx,edx
    // 0xe84c77c  xor r8d,r8d
    // 0xe84c77f  xor r9d,r9d
    // 0xe84c782  call qword ptr [0xF9A8C78]  ; data slot function pointer, not CFG dispatch
    // 0xe84c788  int3
    // -> (fall-through / ret / end)
    L_0xe84c76f:;
    // Call [0xF9A8C78] with (0,0,0,0) - data slot function pointer (not CFG)
    using Fn_F9A8C78 = void(*)(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t);
    native::gameData<Fn_F9A8C78>(0xF9A8C78)(0, 0, 0, 0);
    __debugbreak();  // int3
    return 0;  // unreachable
}

} // namespace native::helpers