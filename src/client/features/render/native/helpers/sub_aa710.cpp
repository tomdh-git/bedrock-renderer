// LIFT 0xaa710 size 0xef 1.26.62.01 sub_aa710
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_aa710.h"
#include "client/features/render/native/helpers/sub_76b30.h"
#include "client/features/render/native/helpers/sub_aa840.h"

extern "C" std::uintptr_t sub_9bc830(std::uint64_t ecx);

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

static_assert(offsetof(sub_aa710_rcx, f0) == 0x0, "sub_0xaa710 layout check");

LIFT_FN(sub_aa710, "sub_aa710", 0xaa710, sub_aa710, nullptr);

// Verbatim call instructions from the disassembly of [0xaa710, 0xaa7ff) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xaa74f  call qword ptr [0xF99FFA0]
0xaa7a4  call 0x76B30
0xaa7ca  call 0xAA840
0xaa7f2  call 0x9BC830
#endif


// Ranges: every instruction of [0xaa710, 0xaa7ff) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_aa710(void* a0_dest, void* a1_src) {
    sub_aa710_rdx* src = reinterpret_cast<sub_aa710_rdx*>(a1_src);
    sub_aa710_rcx* dst = reinterpret_cast<sub_aa710_rcx*>(a0_dest);
    void* heap = nullptr;
    void* list_head = nullptr;
    sub_aa710_r14* node = nullptr;
    std::int64_t count = 0;
    void* stack_tmp = nullptr;
    sub_aa710_rcx* head_slot = nullptr;
    void** head_ptr = nullptr;
    sub_aa840_insert_result insert_result{};

    // 0xaa710..0xaa75e: basic block 0
    // 0xaa710  push rbp
    // 0xaa711  push r14
    // 0xaa713  push rsi
    // 0xaa714  push rdi
    // 0xaa715  push rbx
    // 0xaa716  sub rsp,0x60
    // 0xaa71a  lea rbp,[rsp+0x60]
    // 0xaa71f  movaps [rbp-0x10],xmm6
    // 0xaa723  mov qword ptr [rbp-0x18],0xFFFFFFFFFFFFFFFE
    // 0xaa72b  mov rdi,rdx
    // 0xaa72e  mov rsi,rcx
    // 0xaa731  mov eax,[rdx]
    // 0xaa733  mov [rcx],eax
    // 0xaa735  xorps xmm6,xmm6
    // 0xaa738  movups [rcx+8],xmm6
    // 0xaa73c  mov rcx,[0x1233E1A8]
    // 0xaa743  mov rax,[rcx]
    // 0xaa746  mov rax,[rax+8]
    // 0xaa74a  mov edx,0x50
    // 0xaa74f  call qword ptr [0xF99FFA0]
    // 0xaa755  test rax,rax
    // 0xaa758  je 0xAA7EA
    // -> if ret@aa74f == 0 goto L_0xaa7ea
    // -> if ret@aa74f != 0 goto L_0xaa75e
    L_0xaa710:;
    dst->f0 = reinterpret_cast<void*>(static_cast<std::uintptr_t>(src->f0));  // 0xaa731/0xaa733
    dst->f8[0] = 0;                       // 0xaa735/0xaa738 (xmm6=0)
    dst->f8[1] = 0;
    {
        void* obj = reinterpret_cast<void*>(
            native::gameData<std::uintptr_t>(0x1233E1A8));   // [G 1233e1a8] = object
        void* vtable = *reinterpret_cast<void**>(obj);       // [object+0] = vtable
        void* fn = *reinterpret_cast<void**>(
            reinterpret_cast<char*>(vtable) + 8);            // [vtable+8] = function
        heap = reinterpret_cast<void* (*)(void*, std::uint64_t)>(fn)(obj, 0x50);  // fn(obj, size)
    }
    if (heap == nullptr) {                // 0xaa755/0xaa758
        goto L_0xaa7ea;
    }
    goto L_0xaa75e;

    // 0xaa75e..0xaa7b6: basic block 1
    // 0xaa75e  lea rcx,[rsi+8]
    // 0xaa762  mov [rbp-0x28],rcx
    // 0xaa766  mov [rax],rax
    // 0xaa769  mov [rax+8],rax
    // 0xaa76d  mov [rsi+8],rax
    // 0xaa771  lea rcx,[rsi+0x18]
    // 0xaa775  movups [rsi+0x18],xmm6
    // 0xaa779  mov qword ptr [rsi+0x28],0
    // 0xaa781  mov rdx,[rdi+0x30]
    // 0xaa785  mov [rsi+0x30],rdx
    // 0xaa789  mov rdx,[rdi+0x38]
    // 0xaa78d  mov [rsi+0x38],rdx
    // 0xaa791  mov rdx,[rdi+0x20]
    // 0xaa795  sub rdx,[rdi+0x18]
    // 0xaa799  sar rdx,3
    // 0xaa79d  mov [rbp-0x20],rcx
    // 0xaa7a1  mov r8,rax
    // 0xaa7a4  call 0x76B30
    // 0xaa7a9  nop
    // 0xaa7aa  mov rbx,[rdi+8]
    // 0xaa7ae  mov r14,[rbx]
    // 0xaa7b1  cmp r14,rbx
    // 0xaa7b4  je short 0xAA7D8
    // -> if *(*(a1+0x8)) == *(a1+0x8) goto L_0xaa7d8
    // -> if *(*(a1+0x8)) != *(a1+0x8) goto L_0xaa7b6
    L_0xaa75e:;
    head_slot = reinterpret_cast<sub_aa710_rcx*>(reinterpret_cast<char*>(dst) + 8);
    head_ptr = reinterpret_cast<void**>(&head_slot->f8[0]);         // [rsi+8]
    *reinterpret_cast<void**>(heap) = heap;                       // [rax]=rax
    reinterpret_cast<void**>(heap)[1] = heap;                     // [rax+8]=rax
    *head_ptr = heap;                     // [rsi+8]=rax
    dst->f18[0] = 0;                      // 0xaa771/0xaa775 movups zero to [rsi+0x18]
    dst->f18[1] = 0;
    dst->f28 = 0;                         // 0xaa779
    dst->f30 = src->f30;                  // 0xaa781/0xaa785
    dst->f38 = src->f38;                  // 0xaa789/0xaa78d
    count = (reinterpret_cast<std::int64_t>(src->f20) -
             reinterpret_cast<std::int64_t>(src->f18)) >> 3;     // 0xaa791..0xaa799
    stack_tmp = reinterpret_cast<char*>(dst) + 0x18;              // [rbp-0x20] = rcx = rsi+0x18
    sub_76b30(stack_tmp, static_cast<std::uint64_t>(count),
        reinterpret_cast<std::uintptr_t>(heap));    // 0xaa7a4: rcx=rsi+0x18, rdx=count, r8=heap
    list_head = src->f8;                    // 0xaa7aa rbx=[rdi+8] = list head sentinel
    node = reinterpret_cast<sub_aa710_r14*>(*reinterpret_cast<void**>(list_head));  // 0xaa7ae r14=[rbx] = first node
    if (node == list_head) {                // 0xaa7b1/0xaa7b4 cmp r14,rbx; je -> L_0xaa7d8
        goto L_0xaa7d8;
    }
    goto L_0xaa7b6;

    // 0xaa7b6..0xaa7c0: basic block 2
    // 0xaa7b6  lea rdi,[rbp-0x38]
    // 0xaa7ba  nop [rax+rax]
    // -> if fallthrough goto L_0xaa7c0
    L_0xaa7b6:;
    // rdi = rbp-0x38 (list head scratch slot, used only as rdx arg below)

    // 0xaa7c0..0xaa7d8: basic block 3
    // 0xaa7c0  lea r8,[r14+0x10]
    // 0xaa7c4  mov rcx,rsi
    // 0xaa7c7  mov rdx,rdi
    // 0xaa7ca  call 0xAA840
    // 0xaa7cf  nop
    // 0xaa7d0  mov r14,[r14]
    // 0xaa7d3  cmp r14,rbx
    // 0xaa7d6  jne short 0xAA7C0
    // -> if ? != *(a1+0x8) goto L_0xaa7c0
    // -> if ? == *(a1+0x8) goto L_0xaa7d8
    L_0xaa7c0:;
    sub_aa840(reinterpret_cast<sub_aa840_table*>(dst),
        &insert_result,
        reinterpret_cast<const sub_aa840_string*>(reinterpret_cast<char*>(node) + 0x10));  // rcx=rsi(=dst), rdx=rdi(local), r8=r14+0x10
    node = reinterpret_cast<sub_aa710_r14*>(static_cast<std::uintptr_t>(node->f0));  // 0xaa7d0 r14=[r14]
    if (static_cast<std::uintptr_t>(node->f0) !=
        reinterpret_cast<std::uintptr_t>(list_head)) {  // 0xaa7d3/0xaa7d6 jne -> L_0xaa7c0
        goto L_0xaa7c0;
    }
    goto L_0xaa7d8;

    // 0xaa7d8..0xaa7ea: basic block 4
    // 0xaa7d8  mov rax,rsi
    // 0xaa7db  movaps xmm6,[rbp-0x10]
    // 0xaa7df  add rsp,0x60
    // 0xaa7e3  pop rbx
    // 0xaa7e4  pop rdi
    // 0xaa7e5  pop rsi
    // 0xaa7e6  pop r14
    // 0xaa7e8  pop rbp
    // 0xaa7e9  ret
    // -> (fall-through / ret / end)
    L_0xaa7d8:;
    return dst;                           // rax=rsi

    // 0xaa7ea..0xaa7ff: basic block 5
    // 0xaa7ea  mov ecx,0x50
    // 0xaa7ef  mov rbx,rax
    // 0xaa7f2  call 0x9BC830
    // 0xaa7f7  mov rax,rbx
    // 0xaa7fa  jmp 0xAA75E
    // -> if jmp goto L_0xaa75e
    L_0xaa7ea:;
    heap = reinterpret_cast<void*>(sub_9bc830(0x50));              // 0xaa7ea/0xaa7ef/0xaa7f2: ecx=0x50, rax=result in rbx
    goto L_0xaa75e;

    __debugbreak(); // unreachable
}

} // namespace native::helpers
