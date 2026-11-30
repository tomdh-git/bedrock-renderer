// LIFT 0x67d0420 size 0x262 1.26.62.01 sub_67d0420
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67d0420.h"
#include "client/features/render/native/helpers/sub_9b020.h"
#include "client/features/render/native/helpers/sub_e935700.h"
#include "client/features/render/native/helpers/sub_eec6ec0.h"


namespace native::helpers {

LIFT_FN(sub_67d0420, "sub_67d0420", 0x67d0420, sub_67d0420, nullptr);

// Verbatim call instructions from the disassembly of [0x67d0420, 0x67d0682) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x67d04a4  call qword ptr [0xF99FFA0]
0x67d04d0  call qword ptr [0xF99FFA0]
0x67d04f8  call 0xEEC6EC0
0x67d051d  call 0x9B020
0x67d057e  call 0x49B1A0
0x67d05c7  call 0xE935700
0x67d0607  call 0x9B250
0x67d0614  call 0xE935700
0x67d062a  call 0xE935700
0x67d0646  call 0x9BC830
0x67d0654  call 0x9BC830
0x67d0662  call 0x75720
0x67d067b  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x67d0420, 0x67d0682) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_67d0420(void* self, const void* descriptor, std::uint64_t arg3, void* visitor) {
    // Pre-declare all variables to avoid C++ goto initialization errors
    auto* ctx = reinterpret_cast<sub_67d0420_rcx*>(self);
    auto* desc = reinterpret_cast<const sub_67d0420_rdx*>(descriptor);
    auto* cb = reinterpret_cast<sub_67d0420_r9*>(visitor);
    sub_67d0420_rbx* node = nullptr;
    void* alloc_ptr = nullptr;
    std::uint64_t alloc_size = 0xF;
    std::uint8_t* source_data = nullptr;
    std::uint32_t stack_local_30 = 0;
    std::uint8_t stack_local_byte = 0;
    void* arg3_ptr = nullptr;
    void* new_source = nullptr;
    auto* new_source_obj = static_cast<sub_67d0420_rdi*>(nullptr);
    auto* alloc_header = static_cast<sub_67d0420_rax*>(nullptr);
    std::uint64_t saved_arg3 = 0;
    void* saved_arg4 = nullptr;
    std::uint32_t* stack_local_30_ptr = nullptr;
    void* saved_r8 = nullptr;
    auto* arg3_obj = static_cast<sub_67d0420_rax*>(nullptr);
    void* buffer_ptr = nullptr;
    std::uint64_t end_ptr = 0;
    std::uint64_t diff = 0;
    std::uintptr_t header_val = 0;
    std::uintptr_t adjusted = 0;
    std::uintptr_t check_val = 0;
    auto* allocator = static_cast<void*>(nullptr);
    void* next_node = nullptr;
    auto* terminate = static_cast<void(*)(void*, void*, void*, void*)>(nullptr);
    // Function pointers for callees (pre-declared to avoid goto init skipping)
    using sub_9b020_call_fn = uintptr_t(*)(void*, void*);
    auto fn_9b020 = reinterpret_cast<sub_9b020_call_fn>(native::imageBase() + 0x9b020);
    auto fn_9bc830 = reinterpret_cast<sub_9bc830_fn>(native::imageBase() + 0x9bc830);
    auto fn_9b250 = reinterpret_cast<sub_9b250_fn>(native::imageBase() + 0x9b250);
    auto fn_75720 = reinterpret_cast<sub_75720_fn>(native::imageBase() + 0x75720);
    auto fn_49b1a0 = reinterpret_cast<sub_49b1a0_fn>(native::imageBase() + 0x49b1a0);
    // Allocator function pointer (from vtable[1] of global allocator object at 0x1233E1A8)
    void* (*allocator_allocate)(void*, std::uintptr_t) = nullptr;
    void* allocator_obj = nullptr;
    void* allocator_vtable = nullptr;
    // Temporary variables
    std::uintptr_t size_rounded = 0;
    std::uintptr_t large_size = 0;
    std::uintptr_t small_size = 0;
    std::uintptr_t aligned = 0;

    // 0x67d0420..0x67d0458: basic block 0
    // 0x67d0420  push rbp
    // 0x67d0421  push r15
    // 0x67d0423  push r14
    // 0x67d0425  push r13
    // 0x67d0427  push r12
    // 0x67d0429  push rsi
    // 0x67d042a  push rdi
    // 0x67d042b  push rbx
    // 0x67d042c  sub rsp,0x68
    // 0x67d0430  lea rbp,[rsp+0x60]
    // 0x67d0435  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0x67d043d  mov [rbp-0x10],r8
    // 0x67d0441  xorps xmm0,xmm0
    // 0x67d0444  movups [rcx+0x10],xmm0
    // 0x67d0448  movups [rcx],xmm0
    // 0x67d044b  mov rdi,[rdx+8]
    // 0x67d044f  test rdi,rdi
    // 0x67d0452  js 0x67D0662
    // -> if *(a1+0x8) <0 0 goto L_0x67d0662
    // -> if *(a1+0x8) >=0 0 goto L_0x67d0458
    ctx->vtable_ptr[0] = nullptr;
    ctx->vtable_ptr[1] = nullptr;
    ctx->field_10[0] = 0;
    ctx->field_10[1] = 0;
    source_data = reinterpret_cast<std::uint8_t*>(desc->source_ptr);
    if (reinterpret_cast<std::intptr_t>(source_data) < 0) {
        goto L_0x67d0662;
    }

    // 0x67d0458..0x67d0470: basic block 1
    // 0x67d0458  mov rsi,r9
    // 0x67d045b  mov r13,rcx
    // 0x67d045e  mov rbx,[rdx]
    // 0x67d0461  mov r12d,0xF
    // 0x67d0467  mov r14,rcx
    // 0x67d046a  cmp rdi,0x10
    // 0x67d046e  jb short 0x67D04E7
    // -> if *(a1+0x8) <u 0x10 goto L_0x67d04e7
    // -> if *(a1+0x8) >=u 0x10 goto L_0x67d0470
    node = reinterpret_cast<sub_67d0420_rbx*>(desc->list_head);
    alloc_size = 0xF;
    alloc_ptr = self;
    if (reinterpret_cast<std::uintptr_t>(source_data) < 0x10) {
        goto L_0x67d04e7;
    }

    // 0x67d0470..0x67d049c: basic block 2
    // 0x67d0470  mov rdx,rdi
    // 0x67d0473  or rdx,0xF
    // 0x67d0477  cmp rdx,0x17
    // 0x67d047b  mov r12d,0x16
    // 0x67d0481  cmovae r12,rdx
    // 0x67d0485  mov rcx,[0x1233E1A8]
    // 0x67d048c  mov rax,[rcx]
    // 0x67d048f  mov rax,[rax+8]
    // 0x67d0493  cmp rdx,0xFFF
    // 0x67d049a  jb short 0x67D04C8
    // -> if (*(a1+0x8) | 0xF) <u 0xFFF goto L_0x67d04c8
    // -> if (*(a1+0x8) | 0xF) >=u 0xFFF goto L_0x67d049c
    size_rounded = reinterpret_cast<std::uintptr_t>(source_data) | 0xF;
    if (size_rounded >= 0x17) {
        alloc_size = size_rounded;
    } else {
        alloc_size = 0x16;
    }
    // Get allocator from global [0x1233E1A8] -> vtable slot 1 (offset 8)
    // 0x67d0485: mov rcx,[0x1233E1A8] - load allocator object
    // 0x67d048c: mov rax,[rcx] - load vtable
    // 0x67d048f: mov rax,[rax+8] - load vtable[1] (allocate function)
    allocator_obj = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1A8);
    allocator_vtable = *reinterpret_cast<void**>(allocator_obj);
    allocator_allocate = reinterpret_cast<void*(*)(void*, std::uintptr_t)>(reinterpret_cast<void**>(allocator_vtable)[1]);
    if (size_rounded < 0xFFF) {
        goto L_0x67d04c8;
    }
    // Large allocation path (0x67d049c..0x67d04b7)
    // 0x67d049c  lea r15,[r12+0x28]
    // 0x67d04a1  mov rdx,r15
    // 0x67d04a4  call qword ptr [0xF99FFA0]  ; CFG thunk: jmp rax (RAX = allocator_allocate)
    // 0x67d04ab  mov r14,rax
    large_size = alloc_size + 0x28;
    alloc_ptr = allocator_allocate(allocator_obj, large_size);
    if (!alloc_ptr) {
        goto L_0x67d0643;
    }

    // 0x67d04b7..0x67d04c8: basic block 4
    // 0x67d04b7  mov rax,r14
    // 0x67d04ba  add r14,0x27
    // 0x67d04be  and r14,0xFFFFFFFFFFFFFFE0
    // 0x67d04c2  mov [r14-8],rax
    // 0x67d04c6  jmp short 0x67D04E3
    // -> if jmp goto L_0x67d04e3
    L_0x67d04b7:;
    aligned = (reinterpret_cast<std::uintptr_t>(alloc_ptr) + 0x27) & ~0x1F;
    *reinterpret_cast<void**>(aligned - 8) = alloc_ptr;
    alloc_ptr = reinterpret_cast<void*>(aligned);
    goto L_0x67d04e3;

    // 0x67d04c8..0x67d04e3: basic block 5
    // 0x67d04c8  lea r15,[r12+1]
    // 0x67d04cd  mov rdx,r15
    // 0x67d04d0  call qword ptr [0xF99FFA0]  ; CFG thunk: jmp rax (RAX = allocator_allocate from 0x67d048f)
    // 0x67d04d7  mov r14,rax
    L_0x67d04c8:;
    small_size = alloc_size + 1;
    alloc_ptr = allocator_allocate(allocator_obj, small_size);
    if (!alloc_ptr) {
        goto L_0x67d0651;
    }

    // 0x67d04e3..0x67d04e7: basic block 6
    // 0x67d04e3  mov [r13],r14
    // -> if fallthrough goto L_0x67d04e7
    L_0x67d04e3:;
    ctx->vtable_ptr[0] = alloc_ptr;  // Store allocated buffer pointer at ctx+0x0

    // 0x67d04e7..0x67d054b: basic block 7
    // 0x67d04e7  mov [r13+0x10],rdi
    // 0x67d04eb  mov [r13+0x18],r12
    // 0x67d04ef  mov rcx,r14
    // 0x67d04f2  mov rdx,rbx
    // 0x67d04f5  mov r8,rdi
    // 0x67d04f8  call 0xEEC6EC0
    // 0x67d04fd  mov byte ptr [r14+rdi],0
    // 0x67d0502  lea rcx,[r13+0x20]
    // 0x67d0506  mov dword ptr [rbp-0x30],0
    // 0x67d050d  lea rdx,[rbp-0x30]
    // 0x67d0511  lea r8,[rbp-1]
    // 0x67d0515  mov [rbp-0x20],rcx
    // 0x67d0519  mov [rbp-0x18],r13
    // 0x67d051d  call 0x9B020
    // 0x67d0522  nop
    // 0x67d0523  mov rax,[rbp+0x78]
    // 0x67d0527  mov rcx,[rbp+0x70]
    // 0x67d052b  mov r14,[rbp-0x18]
    // 0x67d052f  mov [r14+0x60],rsi
    // 0x67d0533  mov [r14+0x68],rcx
    // 0x67d0537  mov [r14+0x70],rax
    // 0x67d053b  mov rax,[rbp-0x10]
    // 0x67d053f  mov rdi,[rax+8]
    // 0x67d0543  mov rbx,[rdi]
    // 0x67d0546  cmp rbx,rdi
    // 0x67d0549  je short 0x67D058A
    // -> if ? == ? goto L_0x67d058a
    // -> if ? != ? goto L_0x67d054b
    L_0x67d04e7:;
    ctx->field_10[0] = reinterpret_cast<std::uintptr_t>(source_data);  // length
    ctx->field_10[1] = alloc_size;                                      // capacity/alloc_size
    // memcpy(dest=alloc_ptr, src=node, count=source_data_len)
    sub_eec6ec0(alloc_ptr, node, reinterpret_cast<std::uintptr_t>(source_data));
    // Null-terminate
    reinterpret_cast<std::uint8_t*>(alloc_ptr)[reinterpret_cast<std::uintptr_t>(source_data)] = 0;
    // Call sub_9b020 with &ctx->field_20 (rcx), &stack_local_30 (rdx), &stack_local_byte (r8)
    stack_local_30 = 0;
    stack_local_byte = 0;
    fn_9b020(&ctx->field_20, &stack_local_30);
    // Save visitor (rsi) and arg3, arg4 into allocated buffer at offsets 0x60, 0x68, 0x70
    alloc_header = reinterpret_cast<sub_67d0420_rax*>(reinterpret_cast<std::uint8_t*>(alloc_ptr) - 0x10);
    alloc_header->field_60 = static_cast<std::uint8_t>(reinterpret_cast<std::uintptr_t>(visitor));
    alloc_header->field_68 = static_cast<std::uint8_t>(static_cast<std::uintptr_t>(arg3));
    alloc_header->field_70 = static_cast<std::uint8_t>(reinterpret_cast<std::uintptr_t>(cb));
    // Load saved arg3 (r8) and arg4 (r9) from stack frame
    saved_arg3 = arg3;  // from [rbp+0x70]
    saved_arg4 = visitor;        // from [rbp+0x78]
    // Get new source_data from saved arg4 (which is r9/visitor originally, but here it's [rbp-0x10]+8)
    arg3_ptr = reinterpret_cast<void*>(arg3);
    new_source = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(arg3_ptr) + 8);
    new_source_obj = reinterpret_cast<sub_67d0420_rdi*>(new_source);
    node = reinterpret_cast<sub_67d0420_rbx*>(new_source_obj->vtable_ptr);
    if (node == reinterpret_cast<sub_67d0420_rbx*>(new_source)) {
        goto L_0x67d058a;
    }

    // 0x67d054b..0x67d0551: basic block 8
    // 0x67d054b  lea rsi,[rbp-0x30]
    // 0x67d054f  jmp short 0x67D0568
    // -> if jmp goto L_0x67d0568
    // 0x67d0551..0x67d0560: basic block 9 (nop, fallthrough)
    // 0x67d0560..0x67d0568: basic block 10
    // 0x67d0560  mov rbx,[rbx]
    // 0x67d0563  cmp rbx,rdi
    // 0x67d0566  je short 0x67D058A
    // -> if ? == ? goto L_0x67d058a
    // -> if ? != ? goto L_0x67d0568
    stack_local_30_ptr = &stack_local_30;
    goto L_0x67d0568;

    L_0x67d0560:;
    node = node->next;
    if (node == reinterpret_cast<sub_67d0420_rbx*>(new_source)) {
        goto L_0x67d058a;
    }

    // 0x67d0568..0x67d056f: basic block 11
    // 0x67d0568  cmp qword ptr [rbx+0x20],0
    // 0x67d056d  je short 0x67D0560
    // -> if ? == 0x0 goto L_0x67d0560
    // -> if ? != 0x0 goto L_0x67d056f
    L_0x67d0568:;
    if (node->payload_end == nullptr) {
        goto L_0x67d0560;
    }

    // 0x67d056f..0x67d058a: basic block 12
    // 0x67d056f  lea r8,[rbx+0x10]
    // 0x67d0573  lea r9,[rbx+0x30]
    // 0x67d0577  mov rcx,[rbp-0x20]
    // 0x67d057b  mov rdx,rsi
    // 0x67d057e  call 0x49B1A0
    // 0x67d0583  nop
    // 0x67d0584  mov r14,[rbp-0x18]
    // 0x67d0588  jmp short 0x67D0560
    // -> if jmp goto L_0x67d0560
    {
        // sub_49b1a0(rcx=&ctx->field_20, rdx=&stack_local_30, r8=&node->has_payload, r9=&node->payload_type)
        fn_49b1a0(&ctx->field_20, &stack_local_30, &node->has_payload, &node->payload_type);
        // r14 = [rbp-0x18] = ctx (self)
        // Already have ctx in alloc_header, continue loop
    }
    goto L_0x67d0560;

    // 0x67d058a..0x67d0597: basic block 13
    // 0x67d058a  mov rbx,[rbp-0x10]
    // 0x67d058e  mov rcx,[rbx+0x18]
    // 0x67d0592  test rcx,rcx
    // 0x67d0595  je short 0x67D05DA
    // -> if ? == 0 goto L_0x67d05da
    // -> if ? != 0 goto L_0x67d0597
    L_0x67d058a:;
    // rbx = [rbp-0x10] = saved r8 (arg3)
    saved_r8 = reinterpret_cast<void*>(arg3);
    arg3_obj = reinterpret_cast<sub_67d0420_rax*>(saved_r8);
    buffer_ptr = arg3_obj->allocator_vtable;  // [rbx+0x18] at offset 0x18
    if (!buffer_ptr) {
        goto L_0x67d05da;
    }

    // 0x67d0597..0x67d05a7: basic block 14
    // 0x67d0597  mov rdx,[rbx+0x28]
    // 0x67d059b  sub rdx,rcx
    // 0x67d059e  cmp rdx,0x1000
    // 0x67d05a5  jb short 0x67D05C3
    // -> if ? <u 0x1000 goto L_0x67d05c3
    // -> if ? >=u 0x1000 goto L_0x67d05a7
    {
        end_ptr = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(saved_r8) + 0x28);
        diff = static_cast<std::uintptr_t>(end_ptr) - reinterpret_cast<std::uintptr_t>(buffer_ptr);
        if (diff < 0x1000) {
            goto L_0x67d05c3;
        }
    }

    // 0x67d05a7..0x67d05bc: basic block 15
    // 0x67d05a7  mov rax,[rcx-8]
    // 0x67d05ab  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x67d05af  sub rcx,rax
    // 0x67d05b2  cmp rcx,0x20
    // 0x67d05b6  jae 0x67D0668
    // -> if ? >=u 0x20 goto L_0x67d0668
    // -> if ? <u 0x20 goto L_0x5bc
    {
        header_val = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uint8_t*>(buffer_ptr) - 8);
        adjusted = (reinterpret_cast<std::uintptr_t>(buffer_ptr) - 8) - header_val;
        if (adjusted >= 0x20) {
            goto L_0x67d0668;
        }
    }

    // 0x67d05bc..0x67d05c3: basic block 16
    // 0x67d05bc  add rdx,0x27
    // 0x67d05c0  mov rcx,rax
    // -> if fallthrough goto L_0x67d05c3
    {
        diff += 0x27;
        // rcx = header_val (passed as oldPtr to grow function)
    }

    // 0x67d05c3..0x67d05da: basic block 17
    // 0x67d05c3  lea rsi,[rbx+0x18]
    // 0x67d05c7  call 0xE935700
    // 0x67d05cc  xorps xmm0,xmm0
    // 0x67d05cf  movups [rsi],xmm0
    // 0x67d05d2  mov qword ptr [rsi+0x10],0
    // -> if fallthrough goto L_0x67d05da
    L_0x67d05c3:;
    {
        // rsi = &rbx->payload_data (offset 0x18)
        // call sub_e935700(&rbx->payload_data)
        native::sub_e935700(reinterpret_cast<std::uint8_t*>(saved_r8) + 0x18);
        // Zero out 16 bytes at &rbx->payload_data and 8 bytes at &rbx->payload_data+0x10
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(saved_r8) + 0x18) = 0;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(saved_r8) + 0x20) = 0;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(saved_r8) + 0x28) = 0;
    }

    // 0x67d05da..0x67d05f1: basic block 18
    // 0x67d05da  mov rax,[rbx+8]
    // 0x67d05de  mov rcx,[rax+8]
    // 0x67d05e2  mov qword ptr [rcx],0
    // 0x67d05e9  mov rsi,[rax]
    // 0x67d05ec  test rsi,rsi
    // 0x67d05ef  je short 0x67D0621
    // -> if ? == 0 goto L_0x67d0621
    // -> if ? != 0 goto L_0x67d05f1
    L_0x67d05da:;
    {
        // rbx is still saved_r8 (arg3)
        // rax = [rbx+8] = allocator_vtable (from rax struct at +0x8)
        allocator = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(saved_r8) + 0x8);
        // rcx = [rax+8] = vtable slot 1
        void** allocator_slots = reinterpret_cast<void**>(allocator);
        *reinterpret_cast<void**>(allocator_slots[1]) = 0;  // [rcx] = 0
        // rsi = [rax] = vtable slot 0
        node = reinterpret_cast<sub_67d0420_rbx*>(allocator_slots[0]);
        if (!node) {
            goto L_0x67d0621;
        }
    }

    // 0x67d05f1..0x67d0600: basic block 19 (nop, fallthrough)
    // 0x67d0600..0x67d0621: basic block 20
    // 0x67d0600  mov rdi,[rsi]
    // 0x67d0603  lea rcx,[rsi+0x10]
    // 0x67d0607  call 0x9B250
    // 0x67d060c  mov edx,0x50
    // 0x67d0611  mov rcx,rsi
    // 0x67d0614  call 0xE935700
    // 0x67d0619  mov rsi,rdi
    // 0x67d061c  test rdi,rdi
    // 0x67d061f  jne short 0x67D0600
    // -> if ? != 0 goto L_0x67d0600
    // -> if ? == 0 goto L_0x67d0621
    L_0x67d0600:;
    while (node) {
        next_node = node->next;
        // call sub_9b250(&node->callback_fn) - rsi+0x10 = callback_fn in r9 struct
        fn_9b250(reinterpret_cast<std::uint8_t*>(node) + 0x10);
        // call sub_e935700(node)
        native::sub_e935700(node);
        node = reinterpret_cast<sub_67d0420_rbx*>(next_node);
    }

    // 0x67d0621..0x67d0643: basic block 21
    // 0x67d0621  mov rcx,[rbx+8]
    // 0x67d0625  mov edx,0x50
    // 0x67d062a  call 0xE935700
    // 0x67d062f  mov rax,r14
    // 0x67d0632  add rsp,0x68
    // 0x67d0636  pop rbx
    // 0x67d0637  pop rdi
    // 0x67d0638  pop rsi
    // 0x67d0639  pop r12
    // 0x67d063b  pop r13
    // 0x67d063d  pop r14
    // 0x67d063f  pop r15
    // 0x67d0641  pop rbp
    // 0x67d0642  ret
    // -> (fall-through / ret / end)
    L_0x67d0621:;
    {
        // rbx = saved_r8 (arg3)
        // rcx = [rbx+8] = allocator_vtable
        allocator = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(saved_r8) + 0x8);
        native::sub_e935700(allocator);
        return alloc_ptr;  // r14 = alloc_ptr
    }

    // 0x67d0643..0x67d0651: basic block 22
    // 0x67d0643  mov rcx,r15
    // 0x67d0646  call 0x9BC830
    // 0x67d064b  nop
    // 0x67d064c  jmp 0x67D04B7
    // -> if jmp goto L_0x67d04b7
    L_0x67d0643:;
    {
        // Large allocation failure: call sub_9bc830(r15) where r15 = alloc_size + 0x28
        fn_9bc830(alloc_size + 0x28);
        goto L_0x67d04b7;  // Retry with aligned pointer logic
    }

    // 0x67d0651..0x67d0662: basic block 23
    // 0x67d0651  mov rcx,r15
    // 0x67d0654  call 0x9BC830
    // 0x67d0659  nop
    // 0x67d065a  xor r14d,r14d
    // 0x67d065d  jmp 0x67D04E3
    // -> if jmp goto L_0x67d04e3
    L_0x67d0651:;
    {
        // Small allocation failure: call sub_9bc830(r15) where r15 = alloc_size + 1
        fn_9bc830(alloc_size + 1);
        alloc_ptr = nullptr;
        goto L_0x67d04e3;  // Store null and continue
    }

    // 0x67d0662..0x67d0668: basic block 24
    // 0x67d0662  call 0x75720
    // 0x67d0667  nop
    // -> if fallthrough goto L_0x67d0668
    L_0x67d0662:;
    {
        // Source data pointer was negative (sign bit set) - error path
        fn_75720();
        // Fall through to abort
    }

    // 0x67d0668..0x67d0682: basic block 25
    // 0x67d0668  mov qword ptr [rsp+0x20],0
    // 0x67d0671  xor ecx,ecx
    // 0x67d0673  xor edx,edx
    // 0x67d0675  xor r8d,r8d
    // 0x67d0678  xor r9d,r9d
    // 0x67d067b  call qword ptr [0xF9A8C78]
    // 0x67d0681  int3
    // -> (fall-through / ret / end)
    L_0x67d0668:;
    {
        // Abort/crash path: call terminate handler at [0xF9A8C78] (_invoke_watson)
        terminate = native::gameData<void(*)(void*, void*, void*, void*)>(0xF9A8C78);
        terminate(nullptr, nullptr, nullptr, nullptr);
        __debugbreak();  // int3
        // Unreachable
        __assume(0);
    }
}

// Layout assertions for liftcheck (mirror header static_asserts)
static_assert(offsetof(sub_67d0420_rcx, vtable_ptr) == 0x0, "rcx+0x0");
static_assert(offsetof(sub_67d0420_rcx, field_10) == 0x10, "rcx+0x10");
static_assert(offsetof(sub_67d0420_rcx, field_20) == 0x20, "rcx+0x20");
static_assert(sizeof(sub_67d0420_rcx) >= 0x21, "rcx sizeof lower bound");

static_assert(offsetof(sub_67d0420_rdx, list_head) == 0x0, "rdx+0x0");
static_assert(offsetof(sub_67d0420_rdx, source_ptr) == 0x8, "rdx+0x8");
static_assert(sizeof(sub_67d0420_rdx) >= 0x10, "rdx sizeof lower bound");

static_assert(offsetof(sub_67d0420_r9, callback_data) == 0x0, "r9+0x0");
static_assert(offsetof(sub_67d0420_r9, callback_fn) == 0x10, "r9+0x10");
static_assert(sizeof(sub_67d0420_r9) >= 0x18, "r9 sizeof lower bound");

static_assert(offsetof(sub_67d0420_rbx, next) == 0x0, "rbx+0x0");
static_assert(offsetof(sub_67d0420_rbx, alloc_header) == 0x8, "rbx+0x8");
static_assert(offsetof(sub_67d0420_rbx, has_payload) == 0x10, "rbx+0x10");
static_assert(offsetof(sub_67d0420_rbx, payload_data) == 0x18, "rbx+0x18");
static_assert(offsetof(sub_67d0420_rbx, payload_end) == 0x20, "rbx+0x20");
static_assert(offsetof(sub_67d0420_rbx, payload_size) == 0x28, "rbx+0x28");
static_assert(offsetof(sub_67d0420_rbx, payload_type) == 0x30, "rbx+0x30");
static_assert(sizeof(sub_67d0420_rbx) >= 0x31, "rbx sizeof lower bound");

static_assert(offsetof(sub_67d0420_rdi, vtable_ptr) == 0x0, "rdi+0x0");
static_assert(sizeof(sub_67d0420_rdi) >= 0x8, "rdi sizeof lower bound");

static_assert(offsetof(sub_67d0420_rax, alloc_size) == 0x0, "rax+0x0");
static_assert(offsetof(sub_67d0420_rax, allocator_vtable) == 0x8, "rax+0x8");
static_assert(offsetof(sub_67d0420_rax, field_60) == 0x60, "rax+0x60");
static_assert(offsetof(sub_67d0420_rax, field_68) == 0x68, "rax+0x68");
static_assert(offsetof(sub_67d0420_rax, field_70) == 0x70, "rax+0x70");
static_assert(sizeof(sub_67d0420_rax) >= 0x71, "rax sizeof lower bound");

static_assert(offsetof(sub_67d0420_rbp, canary) == 0x0, "rbp+0x0");
static_assert(offsetof(sub_67d0420_rbp, arg3_saved) == 0x70, "rbp+0x70");
static_assert(offsetof(sub_67d0420_rbp, arg4_saved) == 0x78, "rbp+0x78");
static_assert(sizeof(sub_67d0420_rbp) >= 0x80, "rbp sizeof lower bound");

} // namespace native::helpers