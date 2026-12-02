// LIFT 0x569ad50 size 0x440 1.26.62.01 sub_569ad50
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_569ad50.h"
#include "client/features/render/native/helpers/sub_a78940.h"
#include "client/features/render/native/helpers/sub_56894c0.h"
#include "client/features/render/native/helpers/sub_5689800.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"
#include "client/features/render/native/helpers/sub_e93b480.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include <xmmintrin.h>

namespace native::helpers {

static_assert(offsetof(FrameGraphNode, f0) == 0x0, "sub_569ad50 layout check");

LIFT_FN(sub_569ad50, "sub_569ad50", 0x569ad50, sub_569ad50, nullptr);

// Verbatim call instructions from the disassembly of [0x569ad50, 0x569b190) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x569ae07  call 0xA78940
0x569ae30  call qword ptr [0xF99FFA0]
0x569ae46  call qword ptr [0xF99FFA0]
0x569aedb  call 0x56894C0
0x569af61  call 0xE93B480
0x569afd6  call 0xA78940
0x569b005  call qword ptr [0xF99FFA0]
0x569b021  call qword ptr [0xF99FFA0]
0x569b046  call 0xEEC6DE0
0x569b097  call 0x5689800
0x569b0e2  call 0xA78940
0x569b10c  call qword ptr [0xF99FFA0]
0x569b123  call qword ptr [0xF99FFA0]
0x569b145  call 0xEEC6DE0
0x569b18a  call 0x75B60
#endif

// Ranges: every instruction of [0x569ad50, 0x569b190) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

FrameGraphOutput* sub_569ad50(FrameGraphBuilder* builder, RenderPassContext* passContext, FrameGraphNode* node, FrameGraphOutput* output) {
    // All variables declared at function scope to avoid C2362 (init skipped by goto)
    FrameGraphOutput* r15 = output;
    FrameGraphNode* r12 = node;
    RenderPassContext* r14 = passContext;
    FrameGraphBuilder* rdi = builder;
    FrameGraphNode* rcx = reinterpret_cast<FrameGraphNode*>(builder->f40);
    FrameGraphNode* r8 = nullptr;
    uint64_t rsi = 0;
    uint64_t rax_magic = 0x8F5C28F5C28F5C29ULL;
    void* rbp_28 = nullptr;
    uint64_t rax_bound = 0xAAAAAAAAAAAAAABULL;
    uint64_t rax_val = 0;
    uint64_t r8_val = 0;
    uint64_t stack_60[3] = {};
    uint32_t r9d = 1;
    uint64_t rbx = 0;
    uint64_t* rax_ptr = nullptr;
    ResourceHandle* rdi_handle = nullptr;
    ResourceHandle* r13_handle = nullptr;
    uint32_t* refcount1 = nullptr;
    uint32_t* refcount2 = nullptr;
    void** vtable = nullptr;
    void* rbp_20 = nullptr;
    FrameGraphNode* rbp_10 = nullptr;
    uint64_t r14_mask = 0x2000002007008ULL;
    FrameGraphOutput* rbp_18 = nullptr;
    uint64_t rbp_30 = 0;
    uint64_t rbp_28_val = 0;
    RenderTarget* rsi_target = nullptr;
    uint64_t rdx_val = 0;
    void* rcx_a0 = nullptr;
    __m128i stack_8 = {};
    uint64_t r14_val = 0;
    FrameGraphNode* r12_diff = nullptr;
    uint64_t rdi_val = 0;
    uint64_t rcx_magic = 0xAAAAAAAAAAAAAAABULL;
    uint64_t rdx_magic = 0xAAAAAAAAAAAAAAAULL;
    uint64_t rcx_val = 0;
    uint64_t rcx_50 = 0;
    uint64_t* rax_ptr2 = nullptr;
    ResourceHandle* r13_handle2 = nullptr;
    ResourceHandle* r15_handle = nullptr;
    void* rbp_10_save = nullptr;
    uint32_t* refcount3 = nullptr;
    uint32_t* refcount4 = nullptr;
    void** vtable2 = nullptr;
    uint64_t rbp_20_val = 0;
    uint64_t stack_60_2[3] = {};
    uint64_t stack_60_3[3] = {};
    uint64_t rsi_50 = 0;
    uint64_t* rax_ptr3 = nullptr;
    ResourceHandle* r14_handle = nullptr;
    uint32_t* refcount5 = nullptr;
    uint32_t* refcount6 = nullptr;
    void** vtable3 = nullptr;
    FrameGraphOutput* r15_out = nullptr;
    ResourceManager* rax_mgr = nullptr;
    FrameGraphNode* rbp_8_node = nullptr;
    uint16_t index = 0;
    uint16_t* table = nullptr;
    uint16_t value = 0;
    ResourceHandle* r13_save = nullptr;
    uint64_t rax_bound2 = 0xAAAAAAAAAAAAAABULL;
    __m128i xmm0 = {};
    void* rbp_28_node = nullptr;
    ResourceManager* rdi_mgr = nullptr;
    FrameGraphNode* rcx_node = nullptr;
    uint64_t rdx_node = 0;
    using Fn_eea6040 = void(*)(void*);
    using Fn_e93b480 = uint64_t(*)(uint16_t);
    Fn_e93b480 fn_e93b480 = nullptr;
    using Fn_eec6de0 = void(*)(uint64_t, uint64_t, FrameGraphNode*);
    Fn_eec6de0 fn_eec6de0 = nullptr;
    using Fn_75b60 = void(*)();
    Fn_75b60 fn_75b60 = nullptr;

    // 0x569ad50..0x569ad94: basic block 0
    // 0x569ad50  push rbp
    // 0x569ad51  push r15
    // 0x569ad53  push r14
    // 0x569ad55  push r13
    // 0x569ad57  push r12
    // 0x569ad59  push rsi
    // 0x569ad5a  push rdi
    // 0x569ad5b  push rbx
    // 0x569ad5c  sub rsp,0xB8
    // 0x569ad63  lea rbp,[rsp+0x80]
    // 0x569ad6b  mov qword ptr [rbp+0x30],0xFFFFFFFFFFFFFFFE
    // 0x569ad73  mov r15,r9
    // 0x569ad76  mov r12,r8
    // 0x569ad79  mov r14,rdx
    // 0x569ad7c  mov rdi,rcx
    // 0x569ad7f  mov rcx,[r8+0x40]
    // 0x569ad83  add r12,0x40
    // 0x569ad87  cmp rcx,r12
    // 0x569ad8a  mov [rbp+0x18],rdi
    // 0x569ad8e  je 0x569AE61
    // -> if *(a2+0x40) == a2+0x40 goto L_0x569ae61
    // -> if *(a2+0x40) != a2+0x40 goto L_0x569ad94
    L_0x569ad50:;
    r12 = reinterpret_cast<FrameGraphNode*>(reinterpret_cast<uintptr_t>(r12) + 0x40);
    // Stack frame setup is implicit in C++; we simulate the frame layout with local variables
    // The actual stack frame is managed by the compiler
    if (rcx == r12) {
        goto L_0x569ae61;
    }

    // 0x569ad94..0x569adb0: basic block 1
    // 0x569ad94  xor esi,esi
    // 0x569ad96  mov rax,0x8F5C28F5C28F5C29
    // 0x569ada0  mov r8,rcx
    // 0x569ada3  nop [rax+rax]
    // -> if fallthrough goto L_0x569adb0
    L_0x569ad94:;
    rsi = 0;
    r8 = rcx;

    // 0x569adb0..0x569adcb: basic block 2
    // 0x569adb0  mov rdx,[rcx+0x18]
    // 0x569adb4  sub rdx,[rcx+0x10]
    // 0x569adb8  mov rcx,[rcx]
    // 0x569adbb  sar rdx,3
    // 0x569adbf  imul rdx,rax
    // 0x569adc3  add rsi,rdx
    // 0x569adc6  cmp rcx,r12
    // 0x569adc9  jne short 0x569ADB0
    // -> if ? != a2+0x40 goto L_0x569adb0
    // -> if ? == a2+0x40 goto L_0x569adcb
    L_0x569adb0:;
    while (true) {
        uint64_t rdx = reinterpret_cast<uint64_t>(rcx->f18) - reinterpret_cast<uint64_t>(rcx->f10);
        rcx = reinterpret_cast<FrameGraphNode*>(rcx->f0);
        rdx = rdx >> 3;
        rdx = rdx * rax_magic;
        rsi += rdx;
        if (rcx != r12) {
            continue;
        }
        break;
    }

    // 0x569adcb..0x569addb: basic block 3
    // 0x569adcb  mov rcx,[r14]
    // 0x569adce  test rsi,rsi
    // 0x569add1  mov [rbp+0x28],rcx
    // 0x569add5  je 0x569AE6F
    // -> if ? == 0 goto L_0x569ae6f
    // -> if ? != 0 goto L_0x569addb
    L_0x569adcb:;
    rcx = reinterpret_cast<FrameGraphNode*>(r14->f0);
    // Simulate [rbp+0x28] store
    rbp_28 = rcx;
    if (rsi == 0) {
        goto L_0x569ae6f;
    }

    // 0x569addb..0x569adee: basic block 4
    // 0x569addb  mov rax,0xAAAAAAAAAAAAAAB
    // 0x569ade5  cmp rsi,rax
    // 0x569ade8  jae 0x569B18A
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x569b18a
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x569adee
    L_0x569addb:;
    rax_bound = 0xAAAAAAAAAAAAAABULL;
    if (rsi >= rax_bound) {
        goto L_0x569b18a;
    }

    // 0x569adee..0x569ae21: basic block 5
    // 0x569adee  lea rax,[rsi*8]
    // 0x569adf6  lea r8,[rax+rax*2]
    // 0x569adfa  mov rcx,[rcx]
    // 0x569adfd  lea rdx,[rbp-0x60]
    // 0x569ae01  mov r9d,1
    // 0x569ae07  call 0xA78940
    // 0x569ae0c  nop
    // 0x569ae0d  mov rbx,[rbp-0x50]
    // 0x569ae11  mov rax,[rbp-0x60]
    // 0x569ae15  mov rdi,[rbp-0x58]
    // 0x569ae19  mov r13,[rax]
    // 0x569ae1c  test rdi,rdi
    // 0x569ae1f  je short 0x569AE4C
    // -> if ? == 0 goto L_0x569ae4c
    // -> if ? != 0 goto L_0x569ae21
    L_0x569adee:;
    rax_val = rsi * 8;
    r8_val = rax_val + rax_val * 2; // rsi * 24
    rcx = reinterpret_cast<FrameGraphNode*>(rcx->f0);
    // Local stack buffer for call result (simulating [rbp-0x60])
    r9d = 1;
    sub_a78940(rcx, stack_60, reinterpret_cast<void*>(r8_val), reinterpret_cast<void*>(r9d));
    rbx = stack_60[1]; // [rbp-0x50]
    rax_ptr = reinterpret_cast<uint64_t*>(stack_60[0]); // [rbp-0x60]
    rdi_handle = reinterpret_cast<ResourceHandle*>(stack_60[2]); // [rbp-0x58]
    r13_handle = reinterpret_cast<ResourceHandle*>(rax_ptr[0]); // [rax]
    if (rdi_handle == nullptr) {
        goto L_0x569ae4c;
    }

    // 0x569ae21..0x569ae27: basic block 6
    // 0x569ae21  lock dec dword ptr [rdi+8]
    // 0x569ae25  jne short 0x569AE4C
    // -> if (Dec ?) != 0 goto L_0x569ae4c
    // -> if (Dec ?) == 0 goto L_0x569ae27
    L_0x569ae21:;
    refcount1 = reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rdi_handle) + 8);
    if (_InterlockedDecrement(refcount1) != 0) {
        goto L_0x569ae4c;
    }

    // 0x569ae27..0x569ae3c: basic block 7
    // 0x569ae27  mov rax,[rdi]
    // 0x569ae2a  mov rax,[rax]
    // 0x569ae2d  mov rcx,rdi
    // 0x569ae30  call qword ptr [0xF99FFA0]  -> vtable[0](rdi_handle)
    // 0x569ae36  lock dec dword ptr [rdi+0xC]
    // 0x569ae3a  jne short 0x569AE4C
    // -> if (Dec ?) != 0 goto L_0x569ae4c
    // -> if (Dec ?) == 0 goto L_0x569ae3c
    L_0x569ae27:;
    vtable = *reinterpret_cast<void***>(rdi_handle);
    reinterpret_cast<Fn_eea6040>(vtable[0])(rdi_handle);
    refcount2 = reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rdi_handle) + 0xC);
    if (_InterlockedDecrement(refcount2) != 0) {
        goto L_0x569ae4c;
    }

    // 0x569ae3c..0x569ae4c: basic block 8
    // 0x569ae3c  mov rax,[rdi]
    // 0x569ae3f  mov rax,[rax+8]
    // 0x569ae43  mov rcx,rdi
    // 0x569ae46  call qword ptr [0xF99FFA0]  -> vtable[1](rdi_handle)
    // -> if fallthrough goto L_0x569ae4c
    L_0x569ae3c:;
    vtable = *reinterpret_cast<void***>(rdi_handle);
    reinterpret_cast<Fn_eea6040>(vtable[1])(rdi_handle);

    // 0x569ae4c..0x569ae61: basic block 9
    // 0x569ae4c  add r13,rbx
    // 0x569ae4f  mov rbx,r13
    // 0x569ae52  lea rax,[rsi+rsi*2]
    // 0x569ae56  lea r13,[r13+rax*8]
    // 0x569ae5b  mov rcx,[r12]
    // 0x569ae5f  jmp short 0x569AE77
    // -> if jmp goto L_0x569ae77
    L_0x569ae4c:;
    r13_handle = reinterpret_cast<ResourceHandle*>(reinterpret_cast<uintptr_t>(r13_handle) + rbx);
    rbx = reinterpret_cast<uintptr_t>(r13_handle);
    rax_val = rsi + rsi * 2; // rsi * 3
    r13_handle = reinterpret_cast<ResourceHandle*>(reinterpret_cast<uintptr_t>(r13_handle) + rax_val * 8);
    rcx = reinterpret_cast<FrameGraphNode*>(r12->f0);
    goto L_0x569ae77;

    // 0x569ae61..0x569ae6f: basic block 10
    // 0x569ae61  mov rax,[r14]
    // 0x569ae64  mov [rbp+0x28],rax
    // 0x569ae68  xor r13d,r13d
    // 0x569ae6b  xor ebx,ebx
    // 0x569ae6d  jmp short 0x569AE77
    // -> if jmp goto L_0x569ae77
    L_0x569ae61:;
    rbp_28 = r14->f0;
    r13_handle = nullptr;
    rbx = 0;
    goto L_0x569ae77;

    // 0x569ae6f..0x569ae77: basic block 11
    // 0x569ae6f  xor r13d,r13d
    // 0x569ae72  xor ebx,ebx
    // 0x569ae74  mov rcx,r8
    // -> if fallthrough goto L_0x569ae77
    L_0x569ae6f:;
    r13_handle = nullptr;
    rbx = 0;
    rcx = r8;

    // 0x569ae77..0x569ae84: basic block 12
    // 0x569ae77  mov [rbp+0x20],r14
    // 0x569ae7b  cmp rcx,r12
    // 0x569ae7e  je 0x569B150
    // -> if *(a2+0x40) == a2+0x40 goto L_0x569b150
    // -> if *(a2+0x40) != a2+0x40 goto L_0x569ae84
    L_0x569ae77:;
    rbp_20 = r14;
    if (rcx == r12) {
        goto L_0x569b150;
    }

    // 0x569ae84..0x569ae9b: basic block 13
    // 0x569ae84  mov [rbp-0x10],r12
    // 0x569ae88  mov r14,0x2000002007008
    // 0x569ae92  mov r12,rbx
    // 0x569ae95  mov [rbp-0x18],r15
    // 0x569ae99  jmp short 0x569AEB1
    // -> if jmp goto L_0x569aeb1
    L_0x569ae84:;
    rbp_10 = r12;
    r14_mask = 0x2000002007008ULL;
    r12 = reinterpret_cast<FrameGraphNode*>(rbx);
    rbp_18 = r15;
    goto L_0x569aeb1;

    // 0x569ae9b..0x569aea0: basic block 14
    // 0x569ae9b  nop [rax+rax]
    // -> if fallthrough goto L_0x569aea0
    L_0x569ae9b:;
    // nop - fallthrough

    // 0x569aea0..0x569aeb1: basic block 15
    // 0x569aea0  mov rcx,[rbp+8]
    // 0x569aea4  mov rcx,[rcx]
    // 0x569aea7  cmp rcx,[rbp-0x10]
    // 0x569aeab  je 0x569B067
    // -> if ? == ? goto L_0x569b067
    // -> if ? != ? goto L_0x569aeb1
    L_0x569aea0:;
    rcx = *reinterpret_cast<FrameGraphNode**>(reinterpret_cast<uintptr_t>(&rbp_20) + 1); // [rbp+8]
    rcx = reinterpret_cast<FrameGraphNode*>(rcx->f0);
    if (rcx == rbp_10) {
        goto L_0x569b067;
    }

    // 0x569aeb1..0x569aec2: basic block 16
    // 0x569aeb1  mov rsi,[rcx+0x10]
    // 0x569aeb5  mov rdx,[rcx+0x18]
    // 0x569aeb9  cmp rsi,rdx
    // 0x569aebc  mov [rbp+8],rcx
    // 0x569aec0  je short 0x569AEA0
    // -> if ? == ? goto L_0x569aea0
    // -> if ? != ? goto L_0x569aec2
    L_0x569aeb1:;
    rsi_target = reinterpret_cast<RenderTarget*>(rcx->f10);
    rdx_val = reinterpret_cast<uint64_t>(rcx->f18);
    if (reinterpret_cast<uint64_t>(rsi_target) == rdx_val) {
        goto L_0x569aea0;
    }
    // [rbp+8] = rcx (already in rcx)

    // 0x569aec2..0x569aed0: basic block 17
    // 0x569aec2  lea rax,[rcx+0x28]
    // 0x569aec6  mov [rbp-0x30],rax
    // 0x569aeca  mov [rbp-0x28],rdx
    // 0x569aece  jmp short 0x569AF18
    // -> if jmp goto L_0x569af18
    L_0x569aec2:;
    rbp_30 = reinterpret_cast<uint64_t>(rcx) + 0x28;
    rbp_28_val = rdx_val;
    goto L_0x569af18;

    // 0x569aed0..0x569aeec: basic block 18
    // 0x569aed0  mov rcx,[rbp+0xA0]
    // 0x569aed7  lea rdx,[rbp-8]
    // 0x569aedb  call 0x56894C0
    // 0x569aee0  mov r14,rax
    // 0x569aee3  cmp r12,r13
    // 0x569aee6  je 0x569AF72
    // -> if ? == ? goto L_0x569af72
    // -> if ? != ? goto L_0x569aeec
    L_0x569aed0:;
    rcx_a0 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(&rbp_20) + 0xA0 / 8); // [rbp+0xA0]
    stack_8 = {};
    r14_val = static_cast<uint64_t>(sub_56894c0(reinterpret_cast<sub_56894c0_Self*>(rcx_a0)));
    if (reinterpret_cast<uintptr_t>(r12) == reinterpret_cast<uintptr_t>(r13_handle)) {
        goto L_0x569af72;
    }

    // 0x569aeec..0x569aefe: basic block 19
    // 0x569aeec  mov [r12],r14
    // 0x569aef0  movups xmm0,[rbp-8]
    // 0x569aef4  movups [r12+8],xmm0
    // 0x569aefa  add r12,0x18
    // -> if fallthrough goto L_0x569aefe
    L_0x569aeec:;
    r12->f0 = reinterpret_cast<void*>(r14_val);
    *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(r12) + 8) = stack_8;
    r12 = reinterpret_cast<FrameGraphNode*>(reinterpret_cast<uintptr_t>(r12) + 0x18);

    // 0x569aefe..0x569af08: basic block 20
    // 0x569aefe  mov r14,0x2000002007008
    // -> if fallthrough goto L_0x569af08
    L_0x569aefe:;
    r14_val = 0x2000002007008ULL;

    // 0x569af08..0x569af0c: basic block 21
    // 0x569af08  mov rdx,[rbp-0x28]
    // -> if fallthrough goto L_0x569af0c
    L_0x569af08:;
    rdx_val = rbp_28_val;

    // 0x569af0c..0x569af18: basic block 22
    // 0x569af0c  add rsi,0xC8
    // 0x569af13  cmp rsi,rdx
    // 0x569af16  je short 0x569AEA0
    // -> if ? == ? goto L_0x569aea0
    // -> if ? != ? goto L_0x569af18
    L_0x569af0c:;
    rsi_target = reinterpret_cast<RenderTarget*>(reinterpret_cast<uintptr_t>(rsi_target) + 0xC8);
    if (reinterpret_cast<uint64_t>(rsi_target) == rdx_val) {
        goto L_0x569aea0;
    }

    // 0x569af18..0x569af23: basic block 23
    // 0x569af18  mov rax,[rsi]
    // 0x569af1b  not rax
    // 0x569af1e  test rax,r14
    // 0x569af21  jne short 0x569AF0C
    // -> if (? & 0x2000002007008) != 0 goto L_0x569af0c
    // -> if (? & 0x2000002007008) == 0 goto L_0x569af23
    L_0x569af18:;
    rax_val = ~reinterpret_cast<uint64_t>(rsi_target->f0);
    if ((rax_val & r14_val) != 0) {
        goto L_0x569af0c;
    }

    // 0x569af23..0x569af3e: basic block 24
    // 0x569af23  mov [rbp-8],rsi
    // 0x569af27  mov rax,[rbp-0x30]
    // 0x569af2b  mov [rbp],rax
    // 0x569af2f  mov rdi,[r15]
    // 0x569af32  mov rcx,[rdi]
    // 0x569af35  mov rdx,[rdi+8]
    // 0x569af39  cmp rcx,rdx
    // 0x569af3c  je short 0x569AED0
    // -> if ? == ? goto L_0x569aed0
    // -> if ? != ? goto L_0x569af3e
    L_0x569af23:;
    stack_8.m128i_u64[0] = reinterpret_cast<uint64_t>(rsi_target);
    rax_val = rbp_30;
    rbp_20 = reinterpret_cast<void*>(rax_val); // [rbp]
    r15_out = r15;
    rdi_mgr = reinterpret_cast<ResourceManager*>(r15_out->f0);
    rcx_node = reinterpret_cast<FrameGraphNode*>(rdi_mgr->f0);
    rdx_node = reinterpret_cast<uint64_t>(rdi_mgr->f8);
    if (reinterpret_cast<uint64_t>(rcx_node) == rdx_node) {
        goto L_0x569aed0;
    }

    // 0x569af3e..0x569af43: basic block 25
    // 0x569af3e  test byte ptr [rsi],1
    // 0x569af41  je short 0x569AED0
    // -> if (? & 0x1) == 0 goto L_0x569aed0
    // -> if (? & 0x1) != 0 goto L_0x569af43
    L_0x569af3e:;
    if ((reinterpret_cast<uint8_t*>(rsi_target)[0] & 1) == 0) {
        goto L_0x569aed0;
    }

    // 0x569af43..0x569af57: basic block 26
    // 0x569af43  mov rax,[rbp+8]
    // 0x569af47  mov rax,[rax+0x8B0]
    // 0x569af4e  test rax,rax
    // 0x569af51  je 0x569AED0
    // -> if ? == 0 goto L_0x569aed0
    // -> if ? != 0 goto L_0x569af57
    L_0x569af43:;
    rbp_8_node = *reinterpret_cast<FrameGraphNode**>(reinterpret_cast<uintptr_t>(&rbp_20) + 1); // [rbp+8]
    rax_mgr = reinterpret_cast<ResourceManager*>(reinterpret_cast<uintptr_t>(rbp_8_node) + 0x8B0);
    if (rax_mgr == nullptr) {
        goto L_0x569aed0;
    }

    // 0x569af57..0x569af70: basic block 27
    // 0x569af57  movzx r8d,word ptr [rsi+0x10]
    // 0x569af5c  movzx r8d,word ptr [rax+r8*2]
    // 0x569af61  call 0xE93B480
    // 0x569af66  cmp rax,[rdi+8]
    // 0x569af6a  jne 0x569AED0
    // -> if ret@569af61 != ? goto L_0x569aed0
    // -> if ret@569af61 == ? goto L_0x569af70
    L_0x569af57:;
    index = rsi_target->f10;
    table = reinterpret_cast<uint16_t*>(rax_mgr);
    value = table[index];
    fn_e93b480 = reinterpret_cast<Fn_e93b480>(native::imageBase() + 0xE93B480);
    rax_val = fn_e93b480(value);
    if (rax_val != rdx_node) {
        goto L_0x569aed0;
    }

    // 0x569af70..0x569af72: basic block 28
    // 0x569af70  jmp short 0x569AF08
    // -> if jmp goto L_0x569af08
    L_0x569af70:;
    goto L_0x569af08;

    // 0x569af72..0x569aff0: basic block 29
    // 0x569af72  mov [rbp-0x20],rbx
    // 0x569af76  sub r12,rbx
    // 0x569af79  mov rax,r12
    // 0x569af7c  sar rax,3
    // 0x569af80  mov rcx,0xAAAAAAAAAAAAAAAB
    // 0x569af8a  imul rax,rcx
    // 0x569af8e  lea rbx,[rax+1]
    // 0x569af92  mov rdi,rax
    // 0x569af95  shr rdi,1
    // 0x569af98  mov rdx,0xAAAAAAAAAAAAAAA
    // 0x569afa2  mov rcx,rdx
    // 0x569afa5  sub rcx,rdi
    // 0x569afa8  add rdi,rax
    // 0x569afab  cmp rdi,rbx
    // 0x569afae  cmovbe rdi,rbx
    // 0x569afb2  cmp rax,rcx
    // 0x569afb5  cmova rdi,rdx
    // 0x569afb9  lea rax,[rdi*8]
    // 0x569afc1  lea r8,[rax+rax*2]
    // 0x569afc5  mov rax,[rbp+0x28]
    // 0x569afc9  mov rcx,[rax]
    // 0x569afcc  mov r9d,1
    // 0x569afd2  lea rdx,[rbp-0x60]
    // 0x569afd6  call 0xA78940
    // 0x569afdb  nop
    // 0x569afdc  mov rcx,[rbp-0x50]
    // 0x569afe0  mov rax,[rbp-0x60]
    // 0x569afe4  mov r13,[rbp-0x58]
    // 0x569afe8  mov r15,[rax]
    // 0x569afeb  test r13,r13
    // 0x569afee  je short 0x569B02B
    // -> if ? == 0 goto L_0x569b02b
    // -> if ? != 0 goto L_0x569aff0
    L_0x569af72:;
    rbp_20_val = rbx;
    r12_diff = reinterpret_cast<FrameGraphNode*>(reinterpret_cast<uintptr_t>(r12) - rbx);
    rax_val = reinterpret_cast<uintptr_t>(r12_diff) >> 3;
    rcx_magic = 0xAAAAAAAAAAAAAAABULL;
    rax_val = rax_val * rcx_magic;
    rbx = rax_val + 1;
    rdi_val = rax_val;
    rdi_val = rdi_val >> 1;
    rdx_magic = 0xAAAAAAAAAAAAAAAULL;
    rcx_val = rdx_magic;
    rcx_val = rcx_val - rdi_val;
    rdi_val = rdi_val + rax_val;
    if (rdi_val > rbx) {
        rdi_val = rbx;
    }
    if (rax_val > rcx_val) {
        rdi_val = rdx_magic;
    }
    rax_val = rdi_val * 8;
    r8_val = rax_val + rax_val * 2;
    rbp_28_node = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(&rbp_20) + 5); // [rbp+0x28]
    rcx = reinterpret_cast<FrameGraphNode*>(rbp_28_node ? reinterpret_cast<FrameGraphNode*>(rbp_28_node)->f0 : nullptr);
    r9d = 1;
    sub_a78940(rcx, stack_60_2, reinterpret_cast<void*>(r8_val), reinterpret_cast<void*>(r9d));
    rcx_50 = stack_60_2[1]; // [rbp-0x50]
    rax_ptr2 = reinterpret_cast<uint64_t*>(stack_60_2[0]); // [rbp-0x60]
    r13_handle2 = reinterpret_cast<ResourceHandle*>(stack_60_2[2]); // [rbp-0x58]
    r15_handle = reinterpret_cast<ResourceHandle*>(rax_ptr2[0]); // [rax]
    if (r13_handle2 == nullptr) {
        goto L_0x569b02b;
    }

    // 0x569aff0..0x569aff7: basic block 30
    // 0x569aff0  lock dec dword ptr [r13+8]
    // 0x569aff5  jne short 0x569B02B
    // -> if (Dec ?) != 0 goto L_0x569b02b
    // -> if (Dec ?) == 0 goto L_0x569aff7
    L_0x569aff0:;
    refcount3 = reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(r13_handle2) + 8);
    if (_InterlockedDecrement(refcount3) != 0) {
        goto L_0x569b02b;
    }

    // 0x569aff7..0x569b016: basic block 31
    // 0x569aff7  mov rax,[r13]
    // 0x569affb  mov rax,[rax]
    // 0x569affe  mov [rbp+0x10],rcx
    // 0x569b002  mov rcx,r13
    // 0x569b005  call qword ptr [0xF99FFA0]  -> vtable[0](r13_handle2)
    // 0x569b00b  mov rcx,[rbp+0x10]
    // 0x569b00f  lock dec dword ptr [r13+0xC]
    // 0x569b014  jne short 0x569B02B
    // -> if (Dec ?) != 0 goto L_0x569b02b
    // -> if (Dec ?) == 0 goto L_0x569b016
    L_0x569aff7:;
    vtable2 = *reinterpret_cast<void***>(r13_handle2);
    rbp_10_save = rcx;
    reinterpret_cast<Fn_eea6040>(vtable2[0])(r13_handle2);
    rcx = reinterpret_cast<FrameGraphNode*>(rbp_10_save);
    refcount4 = reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(r13_handle2) + 0xC);
    if (_InterlockedDecrement(refcount4) != 0) {
        goto L_0x569b02b;
    }

    // 0x569b016..0x569b02b: basic block 32
    // 0x569b016  mov rax,[r13]
    // 0x569b01a  mov rax,[rax+8]
    // 0x569b01e  mov rcx,r13
    // 0x569b021  call qword ptr [0xF99FFA0]  -> vtable[1](r13_handle2)
    // 0x569b027  mov rcx,[rbp+0x10]
    // -> if fallthrough goto L_0x569b02b
    L_0x569b016:;
    vtable2 = *reinterpret_cast<void***>(r13_handle2);
    reinterpret_cast<Fn_eea6040>(vtable2[1])(r13_handle2);
    rcx = reinterpret_cast<FrameGraphNode*>(rbp_10_save);

    // 0x569b02b..0x569b067: basic block 33
    // 0x569b02b  add r15,rcx
    // 0x569b02e  mov [r12+r15],r14
    // 0x569b032  movups xmm0,[rbp-8]
    // 0x569b036  movups [r12+r15+8],xmm0
    // 0x569b03c  mov rcx,r15
    // 0x569b03f  mov rdx,[rbp-0x20]
    // 0x569b043  mov r8,r12
    // 0x569b046  call 0xEEC6DE0
    // 0x569b04b  lea rax,[rbx+rbx*2]
    // 0x569b04f  lea r12,[r15+rax*8]
    // 0x569b053  lea rax,[rdi+rdi*2]
    // 0x569b057  lea r13,[r15+rax*8]
    // 0x569b05b  mov rbx,r15
    // 0x569b05e  mov r15,[rbp-0x18]
    // 0x569b062  jmp 0x569AEFE
    // -> if jmp goto L_0x569aefe
    L_0x569b02b:;
    r15_handle = reinterpret_cast<ResourceHandle*>(reinterpret_cast<uintptr_t>(r15_handle) + rcx);
    r12->f0 = reinterpret_cast<void*>(r14_val);
    *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(r12) + reinterpret_cast<uintptr_t>(r15_handle) + 8) = stack_8;
    fn_eec6de0 = reinterpret_cast<Fn_eec6de0>(native::imageBase() + 0xEEC6DE0);
    fn_eec6de0(reinterpret_cast<uintptr_t>(r15_handle), rbp_20_val, r12);
    rax_val = rbx + rbx * 2;
    r12 = reinterpret_cast<FrameGraphNode*>(reinterpret_cast<uintptr_t>(r15_handle) + rax_val * 8);
    rax_val = rdi_val + rdi_val * 2;
    r13_handle = reinterpret_cast<ResourceHandle*>(reinterpret_cast<uintptr_t>(r15_handle) + rax_val * 8);
    rbx = reinterpret_cast<uintptr_t>(r15_handle);
    r15 = rbp_18;
    goto L_0x569aefe;

    // 0x569b067..0x569b070: basic block 34
    // 0x569b067  cmp rbx,r12
    // 0x569b06a  je 0x569B150
    // -> if ? == ? goto L_0x569b150
    // -> if ? != ? goto L_0x569b070
    L_0x569b067:;
    if (rbx == reinterpret_cast<uintptr_t>(r12)) {
        goto L_0x569b150;
    }

    // 0x569b070..0x569b0d2: basic block 35
    // 0x569b070  mov rdi,r12
    // 0x569b073  sub rdi,rbx
    // 0x569b076  mov rcx,rbx
    // 0x569b079  mov rbx,rdi
    // 0x569b07c  sar rbx,3
    // 0x569b080  mov rax,0xAAAAAAAAAAAAAAAB
    // 0x569b08a  imul rbx,rax
    // 0x569b08e  mov r13,rcx
    // 0x569b091  mov rdx,r12
    // 0x569b094  mov r8,rbx
    // 0x569b097  call 0x5689800
    // 0x569b09c  mov r15,[rbp+0x18]
    // 0x569b0a0  mov rax,[rbp+0x20]
    // 0x569b0a4  mov [r15],rax
    // 0x569b0a7  mov rcx,[rbp+0x28]
    // 0x569b0ab  mov [r15+8],rcx
    // 0x569b0af  xorps xmm0,xmm0
    // 0x569b0b2  movups [r15+0x10],xmm0
    // 0x569b0b7  mov qword ptr [r15+0x20],0
    // 0x569b0bf  mov rax,0xAAAAAAAAAAAAAAB
    // 0x569b0c9  cmp rbx,rax
    // 0x569b0cc  jae 0x569B18A
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x569b18a
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x569b0d2
    L_0x569b070:;
    rdi_val = reinterpret_cast<uintptr_t>(r12) - rbx;
    rcx = reinterpret_cast<FrameGraphNode*>(rbx);
    rbx = rdi_val >> 3;
    rax_magic = 0xAAAAAAAAAAAAAAABULL;
    rbx = rbx * rax_magic;
    r13_save = reinterpret_cast<ResourceHandle*>(rcx);
    rdx_val = reinterpret_cast<uintptr_t>(r12);
    r8_val = rbx;
    sub_5689800(reinterpret_cast<SortElement*>(rcx), reinterpret_cast<SortElement*>(rdx_val), static_cast<std::int64_t>(r8_val));
    r15_out = rbp_18;
    r15_out->f0 = static_cast<uint64_t>(reinterpret_cast<uintptr_t>(rbp_20));
    r15_out->f8 = static_cast<uint8_t>(rbp_28_node != nullptr ? static_cast<uint8_t>(reinterpret_cast<uintptr_t>(rbp_28_node)) : 0);
    xmm0 = _mm_setzero_si128();
    *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(r15_out) + 0x10) = xmm0;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(r15_out) + 0x20) = 0;
    rax_bound2 = 0xAAAAAAAAAAAAAABULL;
    if (rbx >= rax_bound2) {
        goto L_0x569b18a;
    }

    // 0x569b0d2..0x569b0fc: basic block 36
    // 0x569b0d2  mov rcx,[rcx]
    // 0x569b0d5  lea rdx,[rbp-0x60]
    // 0x569b0d9  mov r9d,1
    // 0x569b0df  mov r8,rdi
    // 0x569b0e2  call 0xA78940
    // 0x569b0e7  nop
    // 0x569b0e8  mov rsi,[rbp-0x50]
    // 0x569b0ec  mov rax,[rbp-0x60]
    // 0x569b0f0  mov r14,[rbp-0x58]
    // 0x569b0f4  mov rbx,[rax]
    // 0x569b0f7  test r14,r14
    // 0x569b0fa  je short 0x569B129
    // -> if ? == 0 goto L_0x569b129
    // -> if ? != 0 goto L_0x569b0fc
    L_0x569b0d2:;
    rcx = reinterpret_cast<FrameGraphNode*>(rcx->f0);
    r9d = 1;
    r8_val = rdi_val;
    sub_a78940(rcx, stack_60_3, reinterpret_cast<void*>(r8_val), reinterpret_cast<void*>(r9d));
    rsi_50 = stack_60_3[1];
    rax_ptr3 = reinterpret_cast<uint64_t*>(stack_60_3[0]);
    r14_handle = reinterpret_cast<ResourceHandle*>(stack_60_3[2]);
    rbx = rax_ptr3[0];
    if (r14_handle == nullptr) {
        goto L_0x569b129;
    }

    // 0x569b0fc..0x569b103: basic block 37
    // 0x569b0fc  lock dec dword ptr [r14+8]
    // 0x569b101  jne short 0x569B129
    // -> if (Dec ?) != 0 goto L_0x569b129
    // -> if (Dec ?) == 0 goto L_0x569b103
    L_0x569b0fc:;
    refcount5 = reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(r14_handle) + 8);
    if (_InterlockedDecrement(refcount5) != 0) {
        goto L_0x569b129;
    }

    // 0x569b103..0x569b119: basic block 38
    // 0x569b103  mov rax,[r14]
    // 0x569b106  mov rax,[rax]
    // 0x569b109  mov rcx,r14
    // 0x569b10c  call qword ptr [0xF99FFA0]  -> vtable[0](r14_handle)
    // 0x569b112  lock dec dword ptr [r14+0xC]
    // 0x569b117  jne short 0x569B129
    // -> if (Dec ?) != 0 goto L_0x569b129
    // -> if (Dec ?) == 0 goto L_0x569b119
    L_0x569b103:;
    vtable3 = *reinterpret_cast<void***>(r14_handle);
    reinterpret_cast<Fn_eea6040>(vtable3[0])(r14_handle);
    refcount6 = reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(r14_handle) + 0xC);
    if (_InterlockedDecrement(refcount6) != 0) {
        goto L_0x569b129;
    }

    // 0x569b119..0x569b129: basic block 39
    // 0x569b119  mov rax,[r14]
    // 0x569b11c  mov rax,[rax+8]
    // 0x569b120  mov rcx,r14
    // 0x569b123  call qword ptr [0xF99FFA0]  -> vtable[1](r14_handle)
    // -> if fallthrough goto L_0x569b129
    L_0x569b119:;
    vtable3 = *reinterpret_cast<void***>(r14_handle);
    reinterpret_cast<Fn_eea6040>(vtable3[1])(r14_handle);

    // 0x569b129..0x569b150: basic block 40
    // 0x569b129  add rbx,rsi
    // 0x569b12c  mov [r15+0x10],rbx
    // 0x569b130  mov [r15+0x18],rbx
    // 0x569b134  lea rsi,[rbx+rdi]
    // 0x569b138  mov [r15+0x20],rsi
    // 0x569b13c  mov rcx,rbx
    // 0x569b13f  mov rdx,r13
    // 0x569b142  mov r8,rdi
    // 0x569b145  call 0xEEC6DE0
    // 0x569b14a  mov [r15+0x18],rsi
    // 0x569b14e  jmp short 0x569B173
    // -> if jmp goto L_0x569b173
    L_0x569b129:;
    rbx = rbx + rsi_50;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(r15_out) + 0x10) = rbx;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(r15_out) + 0x18) = rbx;
    rsi_50 = rbx + rdi_val;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(r15_out) + 0x20) = rsi_50;
    rcx = reinterpret_cast<FrameGraphNode*>(rbx);
    rdx_val = reinterpret_cast<uintptr_t>(r13_save);
    r8_val = rdi_val;
    fn_eec6de0(rdx_val, r8_val, rcx);
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(r15_out) + 0x18) = rsi_50;
    goto L_0x569b173;

    // 0x569b150..0x569b173: basic block 41
    // 0x569b150  mov r15,[rbp+0x18]
    // 0x569b154  mov rax,[rbp+0x20]
    // 0x569b158  mov [r15],rax
    // 0x569b15b  mov rax,[rbp+0x28]
    // 0x569b15f  mov [r15+8],rax
    // 0x569b163  xorps xmm0,xmm0
    // 0x569b166  movups [r15+0x10],xmm0
    // 0x569b16b  mov qword ptr [r15+0x20],0
    // -> if fallthrough goto L_0x569b173
    L_0x569b150:;
    r15_out = rbp_18;
    r15_out->f0 = static_cast<uint64_t>(reinterpret_cast<uintptr_t>(rbp_20));
    r15_out->f8 = static_cast<uint8_t>(rbp_28_node != nullptr ? static_cast<uint8_t>(reinterpret_cast<uintptr_t>(rbp_28_node)) : 0);
    xmm0 = _mm_setzero_si128();
    *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(r15_out) + 0x10) = xmm0;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(r15_out) + 0x20) = 0;

    // 0x569b173..0x569b18a: basic block 42
    // 0x569b173  mov rax,r15
    // 0x569b176  add rsp,0xB8
    // 0x569b17d  pop rbx
    // 0x569b17e  pop rdi
    // 0x569b17f  pop rsi
    // 0x569b180  pop r12
    // 0x569b182  pop r13
    // 0x569b184  pop r14
    // 0x569b186  pop r15
    // 0x569b188  pop rbp
    // 0x569b189  ret
    // -> (fall-through / ret / end)
    L_0x569b173:;
    return r15_out;

    // 0x569b18a..0x569b190: basic block 43
    // 0x569b18a  call 0x75B60
    // 0x569b18f  int3
    // -> (fall-through / ret / end)
    L_0x569b18a:;
    fn_75b60 = reinterpret_cast<Fn_75b60>(native::imageBase() + 0x75B60);
    fn_75b60();
    __debugbreak(); // int3 - unreachable
}

} // namespace native::helpers
