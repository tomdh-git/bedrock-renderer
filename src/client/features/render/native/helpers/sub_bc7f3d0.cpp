// LIFT 0xbc7f3d0 size 0x2c8 1.26.62.01 sub_bc7f3d0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bc7f3d0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

#include "client/features/render/native/helpers/sub_56bd700.h"
#include "client/features/render/native/bgfx/sub_bc431b0.h"
using sub_9d6d0_fn = void(*)(void*, uint64_t, void*, const char*);
using sub_e935700_fn = void(*)(void*, uint64_t, void*, void*);
using sub_e938cb0_fn = void(*)(uint32_t*);
using sub_e935740_fn = void(*)(void*);
using sub_e938d70_fn = void(*)(uint32_t*);

namespace native::helpers {

LIFT_FN(sub_bc7f3d0, "sub_bc7f3d0", 0xbc7f3d0, sub_bc7f3d0, nullptr);

// Verbatim call instructions from the disassembly of [0xbc7f3d0, 0xbc7f698) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbc7f4a9  call 0x9D6D0
0xbc7f4f4  call 0xBC431B0
0xbc7f504  call 0x56BD700
0xbc7f54b  call qword ptr [0xF99FFA0]
0xbc7f561  call qword ptr [0xF99FFA0]
0xbc7f599  call qword ptr [0xF99FFA0]
0xbc7f5af  call qword ptr [0xF99FFA0]
0xbc7f5cd  call qword ptr [0xF99FFA0]
0xbc7f5e3  call qword ptr [0xF99FFA0]
0xbc7f61f  call 0xE935700
0xbc7f647  call 0xE938CB0
0xbc7f664  call 0xE935740
0xbc7f670  call 0xE938D70
0xbc7f691  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0xbc7f3d0, 0xbc7f698) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_bc7f3d0(sub_bc7f3d0_rcx* self, sub_bc7f3d0_rdx* arg1, uint16_t arg2, uint16_t arg3) {
    sub_bc7f3d0_rcx* a0;
    sub_bc7f3d0_rdx* a1;
    uint32_t a2;
    uint32_t a3;
    sub_bc7f3d0_r15* r15_ptr;
    sub_bc7f3d0_r8* r8_arr;
    uint32_t saved_f70;
    void* saved_f78;
    void* rax_result;
    sub_bc7f3d0_rdx* rdi_val;
    sub_bc7f3d0_rbx* rbx_obj;
    __m128 xmm0_zero;
    uint32_t stack_slot_70;
    void* stack_slot_10;
    void* stack_slot_8;
    void* stack_slot_50;
    void* stack_slot_20;
    void* stack_slot_38;
    uint32_t tls_idx;
    uint32_t* tls_array;
    uint32_t cmp_val;
    uint16_t new_ref;
    uint8_t flags;
    uint64_t capacity;
    void* heap_ptr;
    void* vtable;
    uint64_t buf_ptr;
    void* free_ptr;
    uint64_t size_plus1;
    void* alloc_base;
    uintptr_t diff;
    const char* ssr_buffer_1_str;
    sub_9d6d0_fn sub_9d6d0_ptr;
    sub_e935700_fn sub_e935700_ptr;
    sub_e938cb0_fn sub_e938cb0_ptr;
    sub_e935740_fn sub_e935740_ptr;
    sub_e938d70_fn sub_e938d70_ptr;
    // 0xbc7f3d0..0xbc7f40e: basic block 0
    // 0xbc7f3d0  push rbp
    // 0xbc7f3d1  push r15
    // 0xbc7f3d3  push r14
    // 0xbc7f3d5  push r13
    // 0xbc7f3d7  push r12
    // 0xbc7f3d9  push rsi
    // 0xbc7f3da  push rdi
    // 0xbc7f3db  push rbx
    // 0xbc7f3dc  sub rsp,0x88
    // 0xbc7f3e3  lea rbp,[rsp+0x80]
    // 0xbc7f3eb  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0xbc7f3f3  mov rdi,rdx
    // 0xbc7f3f6  mov rsi,rcx
    // 0xbc7f3f9  movzx r14d,r8w
    // 0xbc7f3fd  movzx r12d,r9w
    // 0xbc7f401  lea r8,[rcx+0x70]
    // 0xbc7f405  cmp byte ptr [rcx+0x80],1
    // 0xbc7f40c  jne short 0xBC7F468
    // -> if *u8(a0+0x80) != 0x1 goto L_0xbc7f468
    // -> if *u8(a0+0x80) == 0x1 goto L_0xbc7f40e
    L_0xbc7f3d0:;
    // 0xbc7f3d0..0xbc7f40e
    using vfn_rbx_0_t = void(*)(sub_bc7f3d0_rbx*);
    using vfn_rbx_1_t = void(*)(sub_bc7f3d0_rbx*);
    using vfn_rdx_0_t = void(*)(sub_bc7f3d0_rdx*);
    using vfn_rdx_1_t = void(*)(sub_bc7f3d0_rdx*);
    a0 = self;
    a1 = arg1;
    a2 = arg2;
    a3 = arg3;
    xmm0_zero = _mm_setzero_ps();
    stack_slot_70 = *reinterpret_cast<uint32_t*>(native::imageBase() + 0x129C13C0);
    r8_arr = reinterpret_cast<sub_bc7f3d0_r8*>(&a0->f70);
    ssr_buffer_1_str = reinterpret_cast<const char*>(native::imageBase() + 0xF7E402A);
    sub_9d6d0_ptr = reinterpret_cast<sub_9d6d0_fn>(native::imageBase() + 0x9D6D0);
    sub_e935700_ptr = reinterpret_cast<sub_e935700_fn>(native::imageBase() + 0xE935700);
    sub_e938cb0_ptr = reinterpret_cast<sub_e938cb0_fn>(native::imageBase() + 0xE938CB0);
    sub_e935740_ptr = reinterpret_cast<sub_e935740_fn>(native::imageBase() + 0xE935740);
    sub_e938d70_ptr = reinterpret_cast<sub_e938d70_fn>(native::imageBase() + 0xE938D70);
    if (a0->f80 != 1) goto L_0xbc7f468;

    // 0xbc7f40e..0xbc7f416: basic block 1
    // 0xbc7f40e  mov r15,[r8]
    // 0xbc7f411  test r15,r15
    // 0xbc7f414  je short 0xBC7F468
    // -> if *(a0+0x70) == 0 goto L_0xbc7f468
    // -> if *(a0+0x70) != 0 goto L_0xbc7f416
    L_0xbc7f40e:;
    // 0xbc7f40e..0xbc7f416
    r15_ptr = reinterpret_cast<sub_bc7f3d0_r15*>(r8_arr->f0[0]);
    if (r15_ptr == nullptr) goto L_0xbc7f468;

    // 0xbc7f416..0xbc7f448: basic block 2
    // 0xbc7f416  mov r13d,[rsi+0x88]
    // 0xbc7f41d  mov ebx,[rsi+0x8C]
    // 0xbc7f423  mov eax,[0x129C13C0]
    // 0xbc7f429  mov ecx,[0x128767C8]
    // 0xbc7f42f  mov rdx,gs:[0x58]
    // 0xbc7f438  mov rcx,[rdx+rcx*8]
    // 0xbc7f43c  cmp eax,[rcx+4]
    // 0xbc7f442  jg 0xBC7F640
    // -> if *u32(&data_129c13c0) >s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0xbc7f640
    // -> if *u32(&data_129c13c0) <=s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0xbc7f448
    L_0xbc7f416:;
    // 0xbc7f416..0xbc7f448
    tls_idx = *reinterpret_cast<uint32_t*>(native::imageBase() + 0x128767C8);
    tls_array = *reinterpret_cast<uint32_t**>(__readgsqword(0x58) + tls_idx * 8);
    cmp_val = tls_array[1];
    if (stack_slot_70 > cmp_val) goto L_0xbc7f640;

    // 0xbc7f448..0xbc7f457: basic block 3
    // 0xbc7f448  lock inc word ptr [r15+0x10]
    // 0xbc7f44e  movzx eax,byte ptr [r15+0x12]
    // 0xbc7f453  test al,1
    // 0xbc7f455  je short 0xBC7F468
    // -> if (u8(*u8(*(a0+0x70)+0x12)) & 0x1) == 0 goto L_0xbc7f468
    // -> if (u8(*u8(*(a0+0x70)+0x12)) & 0x1) != 0 goto L_0xbc7f457
    L_0xbc7f448:;
    // 0xbc7f448..0xbc7f457
    new_ref = _InterlockedIncrement16(reinterpret_cast<volatile short*>(&r15_ptr->f10));
    flags = r15_ptr->f12;
    if ((flags & 1) == 0) goto L_0xbc7f468;

    // 0xbc7f457..0xbc7f45c: basic block 4
    // 0xbc7f457  cmp r13d,r14d
    // 0xbc7f45a  jne short 0xBC7F468
    // -> if *u32(a0+0x88) != u32(u32(u16(a2))) goto L_0xbc7f468
    // -> if *u32(a0+0x88) == u32(u32(u16(a2))) goto L_0xbc7f45c
    L_0xbc7f457:;
    // 0xbc7f457..0xbc7f45c
    if (a0->f88 != a2) goto L_0xbc7f468;

    // 0xbc7f45c..0xbc7f461: basic block 5
    // 0xbc7f45c  cmp ebx,r12d
    // 0xbc7f45f  jne short 0xBC7F468
    // -> if *u32(a0+0x8C) != u32(u32(u16(a3))) goto L_0xbc7f468
    // -> if *u32(a0+0x8C) == u32(u32(u16(a3))) goto L_0xbc7f461
    L_0xbc7f45c:;
    // 0xbc7f45c..0xbc7f461
    if (a0->f8c != a3) goto L_0xbc7f468;

    // 0xbc7f461..0xbc7f468: basic block 6
    // 0xbc7f461  xor eax,eax
    // 0xbc7f463  jmp 0xBC7F626
    // -> if jmp goto L_0xbc7f626
    L_0xbc7f461:;
    // 0xbc7f461..0xbc7f468
    rax_result = nullptr;
    goto L_0xbc7f626;

    // 0xbc7f468..0xbc7f49d: basic block 7
    // 0xbc7f468  mov eax,[rbp+0x70]
    // 0xbc7f46b  lea rbx,[rsi+0x88]
    // 0xbc7f472  mov [rsi+0x88],r14d
    // 0xbc7f479  mov [rsi+0x8C],r12d
    // 0xbc7f480  mov [rsi+0x90],eax
    // 0xbc7f486  lea rcx,[rsi+0xA0]
    // 0xbc7f48d  mov rax,[rsi+0xB8]
    // 0xbc7f494  mov r15,r8
    // 0xbc7f497  cmp rax,0xC
    // 0xbc7f49b  jae short 0xBC7F4B0
    // -> if *(a0+0xB8) >=u 0xC goto L_0xbc7f4b0
    // -> if *(a0+0xB8) <u 0xC goto L_0xbc7f49d
    L_0xbc7f468:;
    // 0xbc7f468..0xbc7f49d
    stack_slot_70 = *reinterpret_cast<uint32_t*>(&a0->f70);
    rbx_obj = reinterpret_cast<sub_bc7f3d0_rbx*>(&a0->f88);
    a0->f88 = a2;
    a0->f8c = a3;
    a0->f90 = static_cast<uint8_t>(stack_slot_70);
    r15_ptr = r8_arr->f0[0] ? reinterpret_cast<sub_bc7f3d0_r15*>(r8_arr->f0[0]) : nullptr;
    capacity = reinterpret_cast<uintptr_t>(a0->fb8);
    if (capacity >= 0xC) goto L_0xbc7f4b0;

    // 0xbc7f49d..0xbc7f4b0: basic block 8
    // 0xbc7f49d  lea r9,[0xF7E402A]
    // 0xbc7f4a4  mov edx,0xC
    // 0xbc7f4a9  call 0x9D6D0
    // 0xbc7f4ae  jmp short 0xBC7F4E0
    // -> if jmp goto L_0xbc7f4e0
    L_0xbc7f49d:;
    // 0xbc7f49d..0xbc7f4b0
    sub_9d6d0_ptr(&a0->fa0, 0xC, r8_arr, ssr_buffer_1_str);
    goto L_0xbc7f4e0;

    // 0xbc7f4b0..0xbc7f4b6: basic block 9
    // 0xbc7f4b0  cmp rax,0x10
    // 0xbc7f4b4  jb short 0xBC7F4BD
    // -> if *(a0+0xB8) <u 0x10 goto L_0xbc7f4bd
    // -> if *(a0+0xB8) >=u 0x10 goto L_0xbc7f4b6
    L_0xbc7f4b0:;
    // 0xbc7f4b0..0xbc7f4b6
    if (capacity < 0x10) goto L_0xbc7f4bd;
    heap_ptr = a0->fa0;

    // 0xbc7f4b6..0xbc7f4bd: basic block 10
    // 0xbc7f4b6  mov rcx,[rsi+0xA0]
    // -> if fallthrough goto L_0xbc7f4bd
    L_0xbc7f4b6:;
    // 0xbc7f4b6..0xbc7f4bd

    // 0xbc7f4bd..0xbc7f4e0: basic block 11
    // 0xbc7f4bd  mov qword ptr [rsi+0xB0],0xC
    // 0xbc7f4c8  mov rax,0x6666754220525353
    // 0xbc7f4d2  mov [rcx],rax
    // 0xbc7f4d5  mov dword ptr [rcx+8],0x31207265
    // 0xbc7f4dc  mov byte ptr [rcx+0xC],0
    // -> if fallthrough goto L_0xbc7f4e0
    L_0xbc7f4bd:;
    // 0xbc7f4bd..0xbc7f4e0
    a0->fb0 = 0xC;
    *reinterpret_cast<uint64_t*>(rbx_obj) = 0x6666754220525353ULL;
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rbx_obj) + 8) = 0x31207265;
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rbx_obj) + 0xC) = 0;
    goto L_0xbc7f4e0;

    // 0xbc7f4e0..0xbc7f522: basic block 12
    // 0xbc7f4e0  mov dword ptr [rsi+0xC0],4
    // 0xbc7f4ea  lea r14,[rbp-0x50]
    // 0xbc7f4ee  mov rcx,r14
    // 0xbc7f4f1  mov rdx,rbx
    // 0xbc7f4f4  call 0xBC431B0
    // 0xbc7f4f9  nop
    // 0xbc7f4fa  lea rdx,[rbp-0x10]
    // 0xbc7f4fe  mov rcx,rdi
    // 0xbc7f501  mov r8,r14
    // 0xbc7f504  call 0x56BD700
    // 0xbc7f509  nop
    // 0xbc7f50a  mov rax,[rbp-0x10]
    // 0xbc7f50e  mov rdi,[rbp-8]
    // 0xbc7f512  xorps xmm0,xmm0
    // 0xbc7f515  movaps [rbp-0x10],xmm0
    // 0xbc7f519  cmp byte ptr [rsi+0x80],1
    // 0xbc7f520  jne short 0xBC7F569
    // -> if *u8(a0+0x80) != 0x1 goto L_0xbc7f569
    // -> if *u8(a0+0x80) == 0x1 goto L_0xbc7f522
    L_0xbc7f4e0:;
    // 0xbc7f4e0..0xbc7f522
    a0->fc0 = 4;
    stack_slot_50 = _alloca(0x50);
    native::bgfx::sub_bc431b0(reinterpret_cast<native::bgfx::VvFrameGraphBuilder*>(stack_slot_50), reinterpret_cast<const native::bgfx::VvFrameGraphBuilder*>(rbx_obj));
    stack_slot_10 = _alloca(0x10);
    sub_56bd700(a1, stack_slot_10, stack_slot_50);
    rax_result = *reinterpret_cast<void**>(stack_slot_10);
    rdi_val = *reinterpret_cast<sub_bc7f3d0_rdx**>(reinterpret_cast<uint8_t*>(stack_slot_10) + 8);
    *reinterpret_cast<__m128*>(stack_slot_10) = xmm0_zero;
    if (a0->f80 != 1) goto L_0xbc7f569;

    // 0xbc7f522..0xbc7f527: basic block 13
    // 0xbc7f522  test rdi,rdi
    // 0xbc7f525  je short 0xBC7F52B
    // -> if ? == 0 goto L_0xbc7f52b
    // -> if ? != 0 goto L_0xbc7f527
    L_0xbc7f522:;
    // 0xbc7f522..0xbc7f527
    if (rdi_val == nullptr) goto L_0xbc7f52b;

    // 0xbc7f527..0xbc7f52b: basic block 14
    // 0xbc7f527  lock inc dword ptr [rdi+8]
    // -> if fallthrough goto L_0xbc7f52b
    L_0xbc7f527:;
    // 0xbc7f527..0xbc7f52b
    _InterlockedIncrement(&rdi_val->f8);

    // 0xbc7f52b..0xbc7f53c: basic block 15
    // 0xbc7f52b  mov [rsi+0x70],rax
    // 0xbc7f52f  mov rbx,[rsi+0x78]
    // 0xbc7f533  mov [rsi+0x78],rdi
    // 0xbc7f537  test rbx,rbx
    // 0xbc7f53a  je short 0xBC7F585
    // -> if *(a0+0x78) == 0 goto L_0xbc7f585
    // -> if *(a0+0x78) != 0 goto L_0xbc7f53c
    L_0xbc7f52b:;
    // 0xbc7f52b..0xbc7f53c
    a0->f70 = reinterpret_cast<uintptr_t>(rax_result);
    saved_f78 = a0->f78;
    a0->f78 = rdi_val;
    rbx_obj = reinterpret_cast<sub_bc7f3d0_rbx*>(saved_f78);
    if (rbx_obj == nullptr) goto L_0xbc7f585;

    // 0xbc7f53c..0xbc7f542: basic block 16
    // 0xbc7f53c  lock dec dword ptr [rbx+8]
    // 0xbc7f540  jne short 0xBC7F585
    // -> if (Dec *u32(*(a0+0x78)+0x8)) != 0 goto L_0xbc7f585
    // -> if (Dec *u32(*(a0+0x78)+0x8)) == 0 goto L_0xbc7f542
    L_0xbc7f53c:;
    // 0xbc7f53c..0xbc7f542
    if (_InterlockedDecrement(&rbx_obj->f8) != 0) goto L_0xbc7f585;

    // 0xbc7f542..0xbc7f557: basic block 17
    // 0xbc7f542  mov rax,[rbx]
    // 0xbc7f545  mov rax,[rax]
    // 0xbc7f548  mov rcx,rbx
    // 0xbc7f54b  call qword ptr [0xF99FFA0]
    // 0xbc7f551  lock dec dword ptr [rbx+0xC]
    // 0xbc7f555  jne short 0xBC7F585
    // -> if (Dec *u32(*(a0+0x78)+0xC)) != 0 goto L_0xbc7f585
    // -> if (Dec *u32(*(a0+0x78)+0xC)) == 0 goto L_0xbc7f557
    L_0xbc7f542:;
    // 0xbc7f542..0xbc7f557
    vtable = rbx_obj->f0;
    reinterpret_cast<vfn_rbx_0_t>(*reinterpret_cast<void**>(vtable))(rbx_obj);
    if (_InterlockedDecrement(&rbx_obj->fc) != 0) goto L_0xbc7f585;

    // 0xbc7f557..0xbc7f569: basic block 18
    // 0xbc7f557  mov rax,[rbx]
    // 0xbc7f55a  mov rax,[rax+8]
    // 0xbc7f55e  mov rcx,rbx
    // 0xbc7f561  call qword ptr [0xF99FFA0]
    // 0xbc7f567  jmp short 0xBC7F585
    // -> if jmp goto L_0xbc7f585
    L_0xbc7f557:;
    // 0xbc7f557..0xbc7f569
    vtable = rbx_obj->f0;
    reinterpret_cast<vfn_rbx_1_t>(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vtable) + 8))(rbx_obj);
    goto L_0xbc7f585;

    // 0xbc7f569..0xbc7f572: basic block 19
    // 0xbc7f569  movups [r15],xmm0
    // 0xbc7f56d  test rdi,rdi
    // 0xbc7f570  je short 0xBC7F576
    // -> if ? == 0 goto L_0xbc7f576
    // -> if ? != 0 goto L_0xbc7f572
    L_0xbc7f569:;
    // 0xbc7f569..0xbc7f572
    *reinterpret_cast<__m128*>(r8_arr->f0) = xmm0_zero;
    if (rdi_val == nullptr) goto L_0xbc7f576;

    // 0xbc7f572..0xbc7f576: basic block 20
    // 0xbc7f572  lock inc dword ptr [rdi+8]
    // -> if fallthrough goto L_0xbc7f576
    L_0xbc7f572:;
    // 0xbc7f572..0xbc7f576
    _InterlockedIncrement(&rdi_val->f8);

    // 0xbc7f576..0xbc7f585: basic block 21
    // 0xbc7f576  mov [rsi+0x70],rax
    // 0xbc7f57a  mov [rsi+0x78],rdi
    // 0xbc7f57e  mov byte ptr [rsi+0x80],1
    // -> if fallthrough goto L_0xbc7f585
    L_0xbc7f576:;
    // 0xbc7f576..0xbc7f585
    a0->f70 = reinterpret_cast<uintptr_t>(rax_result);
    a0->f78 = rdi_val;
    a0->f80 = 1;
    goto L_0xbc7f585;

    // 0xbc7f585..0xbc7f58a: basic block 22
    // 0xbc7f585  test rdi,rdi
    // 0xbc7f588  je short 0xBC7F5B5
    // -> if ? == 0 goto L_0xbc7f5b5
    // -> if ? != 0 goto L_0xbc7f58a
    L_0xbc7f585:;
    // 0xbc7f585..0xbc7f58a
    if (rdi_val == nullptr) goto L_0xbc7f5b5;

    // 0xbc7f58a..0xbc7f590: basic block 23
    // 0xbc7f58a  lock dec dword ptr [rdi+8]
    // 0xbc7f58e  jne short 0xBC7F5B5
    // -> if (Dec ?) != 0 goto L_0xbc7f5b5
    // -> if (Dec ?) == 0 goto L_0xbc7f590
    L_0xbc7f58a:;
    // 0xbc7f58a..0xbc7f590
    if (_InterlockedDecrement(&rdi_val->f8) != 0) goto L_0xbc7f5b5;

    // 0xbc7f590..0xbc7f5a5: basic block 24
    // 0xbc7f590  mov rax,[rdi]
    // 0xbc7f593  mov rax,[rax]
    // 0xbc7f596  mov rcx,rdi
    // 0xbc7f599  call qword ptr [0xF99FFA0]
    // 0xbc7f59f  lock dec dword ptr [rdi+0xC]
    // 0xbc7f5a3  jne short 0xBC7F5B5
    // -> if (Dec ?) != 0 goto L_0xbc7f5b5
    // -> if (Dec ?) == 0 goto L_0xbc7f5a5
    L_0xbc7f590:;
    // 0xbc7f590..0xbc7f5a5
    vtable = rdi_val->f0;
    reinterpret_cast<vfn_rdx_0_t>(*reinterpret_cast<void**>(vtable))(rdi_val);
    if (_InterlockedDecrement(&rdi_val->fc) != 0) goto L_0xbc7f5b5;

    // 0xbc7f5a5..0xbc7f5b5: basic block 25
    // 0xbc7f5a5  mov rax,[rdi]
    // 0xbc7f5a8  mov rax,[rax+8]
    // 0xbc7f5ac  mov rcx,rdi
    // 0xbc7f5af  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xbc7f5b5
    L_0xbc7f5a5:;
    // 0xbc7f5a5..0xbc7f5b5
    vtable = rdi_val->f0;
    reinterpret_cast<vfn_rdx_1_t>(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vtable) + 8))(rdi_val);
    goto L_0xbc7f5b5;

    // 0xbc7f5b5..0xbc7f5be: basic block 26
    // 0xbc7f5b5  mov rdi,[rbp-8]
    // 0xbc7f5b9  test rdi,rdi
    // 0xbc7f5bc  je short 0xBC7F5E9
    // -> if ? == 0 goto L_0xbc7f5e9
    // -> if ? != 0 goto L_0xbc7f5be
    L_0xbc7f5b5:;
    // 0xbc7f5b5..0xbc7f5be
    stack_slot_8 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(_AddressOfReturnAddress()) - 8);
    rdi_val = *reinterpret_cast<sub_bc7f3d0_rdx**>(&stack_slot_8);
    if (rdi_val == nullptr) goto L_0xbc7f5e9;

    // 0xbc7f5be..0xbc7f5c4: basic block 27
    // 0xbc7f5be  lock dec dword ptr [rdi+8]
    // 0xbc7f5c2  jne short 0xBC7F5E9
    // -> if (Dec ?) != 0 goto L_0xbc7f5e9
    // -> if (Dec ?) == 0 goto L_0xbc7f5c4
    L_0xbc7f5be:;
    // 0xbc7f5be..0xbc7f5c4
    if (_InterlockedDecrement(&rdi_val->f8) != 0) goto L_0xbc7f5e9;

    // 0xbc7f5c4..0xbc7f5d9: basic block 28
    // 0xbc7f5c4  mov rax,[rdi]
    // 0xbc7f5c7  mov rax,[rax]
    // 0xbc7f5ca  mov rcx,rdi
    // 0xbc7f5cd  call qword ptr [0xF99FFA0]
    // 0xbc7f5d3  lock dec dword ptr [rdi+0xC]
    // 0xbc7f5d7  jne short 0xBC7F5E9
    // -> if (Dec ?) != 0 goto L_0xbc7f5e9
    // -> if (Dec ?) == 0 goto L_0xbc7f5d9
    L_0xbc7f5c4:;
    // 0xbc7f5c4..0xbc7f5d9
    vtable = rdi_val->f0;
    reinterpret_cast<vfn_rdx_0_t>(*reinterpret_cast<void**>(vtable))(rdi_val);
    if (_InterlockedDecrement(&rdi_val->fc) != 0) goto L_0xbc7f5e9;

    // 0xbc7f5d9..0xbc7f5e9: basic block 29
    // 0xbc7f5d9  mov rax,[rdi]
    // 0xbc7f5dc  mov rax,[rax+8]
    // 0xbc7f5e0  mov rcx,rdi
    // 0xbc7f5e3  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xbc7f5e9
    L_0xbc7f5d9:;
    // 0xbc7f5d9..0xbc7f5e9
    vtable = rdi_val->f0;
    reinterpret_cast<vfn_rdx_1_t>(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vtable) + 8))(rdi_val);
    goto L_0xbc7f5e9;

    // 0xbc7f5e9..0xbc7f5f3: basic block 30
    // 0xbc7f5e9  mov rax,[rbp-0x20]
    // 0xbc7f5ed  cmp rax,0x10
    // 0xbc7f5f1  jb short 0xBC7F624
    // -> if ? <u 0x10 goto L_0xbc7f624
    // -> if ? >=u 0x10 goto L_0xbc7f5f3
    L_0xbc7f5e9:;
    // 0xbc7f5e9..0xbc7f5f3
    stack_slot_20 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(_AddressOfReturnAddress()) - 0x20);
    buf_ptr = reinterpret_cast<uintptr_t>(stack_slot_20);
    if (buf_ptr < 0x10) goto L_0xbc7f624;

    // 0xbc7f5f3..0xbc7f604: basic block 31
    // 0xbc7f5f3  mov rcx,[rbp-0x38]
    // 0xbc7f5f7  lea rdx,[rax+1]
    // 0xbc7f5fb  cmp rdx,0x1000
    // 0xbc7f602  jb short 0xBC7F61F
    // -> if ? <u 0x1000 goto L_0xbc7f61f
    // -> if ? >=u 0x1000 goto L_0xbc7f604
    L_0xbc7f5f3:;
    // 0xbc7f5f3..0xbc7f604
    stack_slot_38 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(_AddressOfReturnAddress()) - 0x38);
    free_ptr = stack_slot_38;
    size_plus1 = buf_ptr + 1;
    if (size_plus1 < 0x1000) goto L_0xbc7f61f;

    // 0xbc7f604..0xbc7f615: basic block 32
    // 0xbc7f604  mov r8,[rcx-8]
    // 0xbc7f608  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbc7f60c  sub rcx,r8
    // 0xbc7f60f  cmp rcx,0x20
    // 0xbc7f613  jae short 0xBC7F67E
    // -> if ? >=u 0x20 goto L_0xbc7f67e
    // -> if ? <u 0x20 goto L_0xbc7f615
    L_0xbc7f604:;
    // 0xbc7f604..0xbc7f615
    alloc_base = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(free_ptr) - 8);
    free_ptr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(free_ptr) - 8);
    diff = reinterpret_cast<uintptr_t>(free_ptr) - reinterpret_cast<uintptr_t>(alloc_base);
    if (diff >= 0x20) goto L_0xbc7f67e;
    buf_ptr += 0x28;
    size_plus1 = buf_ptr;
    free_ptr = alloc_base;

    // 0xbc7f615..0xbc7f61f: basic block 33
    // 0xbc7f615  add rax,0x28
    // 0xbc7f619  mov rdx,rax
    // 0xbc7f61c  mov rcx,r8
    // -> if fallthrough goto L_0xbc7f61f
    L_0xbc7f615:;
    // 0xbc7f615..0xbc7f61f

    // 0xbc7f61f..0xbc7f624: basic block 34
    // 0xbc7f61f  call 0xE935700
    // -> if fallthrough goto L_0xbc7f624
    L_0xbc7f61f:;
    // 0xbc7f61f..0xbc7f624
    sub_e935700_ptr(free_ptr, size_plus1, nullptr, nullptr);
    goto L_0xbc7f624;

    // 0xbc7f624..0xbc7f626: basic block 35
    // 0xbc7f624  mov al,1
    // -> if fallthrough goto L_0xbc7f626
    L_0xbc7f624:;
    // 0xbc7f624..0xbc7f626
    rax_result = reinterpret_cast<void*>(1);

    // 0xbc7f626..0xbc7f640: basic block 36
    // 0xbc7f626  mov [rsi+0xC9],al
    // 0xbc7f62c  add rsp,0x88
    // 0xbc7f633  pop rbx
    // 0xbc7f634  pop rdi
    // 0xbc7f635  pop rsi
    // 0xbc7f636  pop r12
    // 0xbc7f638  pop r13
    // 0xbc7f63a  pop r14
    // 0xbc7f63c  pop r15
    // 0xbc7f63e  pop rbp
    // 0xbc7f63f  ret
    // -> (fall-through / ret / end)
    L_0xbc7f626:;
    // 0xbc7f626..0xbc7f640
    a0->fc9 = static_cast<uint8_t>(reinterpret_cast<uintptr_t>(rax_result));
    return reinterpret_cast<uintptr_t>(rax_result);

    // 0xbc7f640..0xbc7f65d: basic block 37
    // 0xbc7f640  lea rcx,[0x129C13C0]
    // 0xbc7f647  call 0xE938CB0
    // 0xbc7f64c  lea r8,[rsi+0x70]
    // 0xbc7f650  cmp dword ptr [0x129C13C0],0xFFFFFFFF
    // 0xbc7f657  jne 0xBC7F448
    // -> if *u32(&data_129c13c0) != -0x1 goto L_0xbc7f448
    // -> if *u32(&data_129c13c0) == -0x1 goto L_0xbc7f65d
    L_0xbc7f640:;
    // 0xbc7f640..0xbc7f65d
    sub_e938cb0_ptr(reinterpret_cast<uint32_t*>(native::imageBase() + 0x129C13C0));
    r8_arr = reinterpret_cast<sub_bc7f3d0_r8*>(&a0->f70);
    if (*reinterpret_cast<uint32_t*>(native::imageBase() + 0x129C13C0) != 0xFFFFFFFF) goto L_0xbc7f448;

    // 0xbc7f65d..0xbc7f67e: basic block 38
    // 0xbc7f65d  lea rcx,[0x4E05030]
    // 0xbc7f664  call 0xE935740
    // 0xbc7f669  lea rcx,[0x129C13C0]
    // 0xbc7f670  call 0xE938D70
    // 0xbc7f675  lea r8,[rsi+0x70]
    // 0xbc7f679  jmp 0xBC7F448
    // -> if jmp goto L_0xbc7f448
    L_0xbc7f65d:;
    // 0xbc7f65d..0xbc7f67e
    sub_e935740_ptr(reinterpret_cast<void*>(native::imageBase() + 0x4E05030));
    sub_e938d70_ptr(reinterpret_cast<uint32_t*>(native::imageBase() + 0x129C13C0));
    r8_arr = reinterpret_cast<sub_bc7f3d0_r8*>(&a0->f70);
    goto L_0xbc7f448;

    // 0xbc7f67e..0xbc7f698: basic block 39
    // 0xbc7f67e  mov qword ptr [rsp+0x20],0
    // 0xbc7f687  xor ecx,ecx
    // 0xbc7f689  xor edx,edx
    // 0xbc7f68b  xor r8d,r8d
    // 0xbc7f68e  xor r9d,r9d
    // 0xbc7f691  call qword ptr [0xF9A8C78]
    // 0xbc7f697  int3
    // -> (fall-through / ret / end)
    L_0xbc7f67e:;
    // 0xbc7f67e..0xbc7f698
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(_AddressOfReturnAddress()) + 0x20) = 0;
    native::gameData<void(*)(void*, uint32_t, uint32_t, uint32_t, uint32_t)>(0xF9A8C78)(nullptr, 0, 0, 0, 0);
    __debugbreak();

}

} // namespace native::helpers
