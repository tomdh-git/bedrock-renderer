// LIFT 0xc25c5c0 size 0x1b6 1.26.62.01 sub_c25c5c0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c25c5c0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

#include "client/features/render/native/helpers/sub_c25c820.h"
#include "client/features/render/native/helpers/sub_c2664a0.h"

namespace native::helpers {

LIFT_FN(sub_c25c5c0, "sub_c25c5c0", 0xc25c5c0, sub_c25c5c0, nullptr);

// Verbatim call instructions from the disassembly of [0xc25c5c0, 0xc25c776) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xc25c614  call qword ptr [0xF99FFA0]
0xc25c664  call 0xEEC5860
0xc25c69a  call 0xEEC5870
0xc25c6c8  call qword ptr [0xF99FFA0]
0xc25c6ed  call 0x76EE90
0xc25c70c  call qword ptr [0xF99FFA0]
0xc25c721  call qword ptr [0xF99FFA0]
0xc25c72c  call 0xC25C820
0xc25c74f  call 0xC2664A0
0xc25c76c  call 0x9BC830
#endif

// Ranges: every instruction of [0xc25c5c0, 0xc25c776) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

extern "C" void sub_9bc830(std::uint32_t size);
extern "C" void sub_76ee90(void* state);
extern "C" void sub_eec5860(void* state);
extern "C" void sub_eec5870(void* state, int kind);

static_assert(sizeof(sub_c25c5c0_created) == 0xF8, "sub_0xc25c5c0 created size");

bool sub_c25c5c0(void* self_, void* arg_) {
    auto* self = reinterpret_cast<sub_c25c5c0_self*>(self_);
    auto* arg = reinterpret_cast<sub_c25c5c0_arg*>(arg_);
    bool result = false;
    sub_c25c5c0_created* obj = nullptr;
    void* raw = nullptr;

    // 0xc25c5c0..0xc25c5e4: basic block 0
    // 0xc25c5c0  push rbp
    // 0xc25c5c1  push rsi
    // 0xc25c5c2  push rdi
    // 0xc25c5c3  push rbx
    // 0xc25c5c4  sub rsp,0x68
    // 0xc25c5c8  lea rbp,[rsp+0x60]
    // 0xc25c5cd  movaps [rbp-0x10],xmm6
    // 0xc25c5d1  mov qword ptr [rbp-0x18],0xFFFFFFFFFFFFFFFE
    // 0xc25c5d9  cmp qword ptr [rdx+0x38],0
    // 0xc25c5de  je 0xC25C756
    // -> if *(a1+0x38) == 0x0 goto L_0xc25c756
    // -> if *(a1+0x38) != 0x0 goto L_0xc25c5e4
    if (arg->f38 == nullptr) goto L_0xc25c756;

    // 0xc25c5e4..0xc25c5ef: basic block 1
    // 0xc25c5e4  mov eax,[rcx+8]
    // 0xc25c5e7  mov sil,1
    // 0xc25c5ea  cmp eax,2
    // 0xc25c5ed  jb short 0xC25C5FE
    // -> if *u32(a0+0x8) <u 0x2 goto L_0xc25c5fe
    // -> if *u32(a0+0x8) >=u 0x2 goto L_0xc25c5ef
    {
        const std::uint32_t kind = self->f8;
        result = true;
        if (kind < 2u) goto L_0xc25c5fe;

    // 0xc25c5ef..0xc25c5f5: basic block 2
    // 0xc25c5ef  je 0xC25C729
    // -> if *u32(a0+0x8) == 0x2 goto L_0xc25c729
    // -> if *u32(a0+0x8) != 0x2 goto L_0xc25c5f5
        if (kind == 2u) goto L_0xc25c729;

    // 0xc25c5f5..0xc25c5fe: basic block 3
    // 0xc25c5f5  cmp eax,3
    // 0xc25c5f8  jne 0xC25C758
    // -> if *u32(a0+0x8) != 0x3 goto L_0xc25c758
    // -> if *u32(a0+0x8) == 0x3 goto L_0xc25c5fe
        if (kind != 3u) goto L_0xc25c758;
    }

    // 0xc25c5fe..0xc25c626: basic block 4
    // 0xc25c5fe  mov rdi,rdx
    // 0xc25c601  mov rcx,[0x1233E1A8]
    // 0xc25c608  mov rax,[rcx]
    // 0xc25c60b  mov rax,[rax+8]
    // 0xc25c60f  mov edx,0xF8
    // 0xc25c614  call qword ptr [0xF99FFA0]
    // 0xc25c61a  mov rbx,rax
    // 0xc25c61d  test rax,rax
    // 0xc25c620  je 0xC25C767
    // -> if ret@c25c614 == 0 goto L_0xc25c767
    // -> if ret@c25c614 != 0 goto L_0xc25c626
L_0xc25c5fe:
    {
        void* allocator = native::gameData<void*>(0x1233E1A8);
        void** atable = *reinterpret_cast<void***>(allocator);
        using AllocFn = void* (*)(void*, std::uint32_t);
        raw = reinterpret_cast<AllocFn>(atable[1])(allocator, 0xF8u);
        obj = reinterpret_cast<sub_c25c5c0_created*>(raw);
        if (raw == nullptr) goto L_0xc25c767;
    }

    // 0xc25c626..0xc25c6b3: basic block 5
    // 0xc25c626  mov rax,0x100000001
    // 0xc25c630  mov [rbx+8],rax
    // 0xc25c634  lea rax,[0xF478670]
    // 0xc25c63b  mov [rbx],rax
    // 0xc25c63e  mov dword ptr [rbx+0x10],0
    // 0xc25c645  lea rcx,[rbx+0x18]
    // 0xc25c649  xorps xmm6,xmm6
    // 0xc25c64c  movups [rbx+0x18],xmm6
    // 0xc25c650  movups [rbx+0x28],xmm6
    // 0xc25c654  movups [rbx+0x38],xmm6
    // 0xc25c658  movups [rbx+0x48],xmm6
    // 0xc25c65c  mov qword ptr [rbx+0x58],0
    // 0xc25c664  call 0xEEC5860
    // 0xc25c669  lea rcx,[rbx+0x60]
    // 0xc25c66d  mov dword ptr [rbx+0x60],0
    // 0xc25c674  movups [rbx+0x68],xmm6
    // 0xc25c678  movups [rbx+0x78],xmm6
    // 0xc25c67c  movups [rbx+0x88],xmm6
    // 0xc25c683  movups [rbx+0x98],xmm6
    // 0xc25c68a  mov qword ptr [rbx+0xA8],0
    // 0xc25c695  mov edx,2
    // 0xc25c69a  call 0xEEC5870
    // 0xc25c69f  mov qword ptr [rbx+0xE8],0
    // 0xc25c6aa  mov rcx,[rdi+0x38]
    // 0xc25c6ae  test rcx,rcx
    // 0xc25c6b1  je short 0xC25C6DA
    // -> if *(a1+0x38) == 0 goto L_0xc25c6da
    // -> if *(a1+0x38) != 0 goto L_0xc25c6b3
L_0xc25c626:
    obj->refcount = 1u;
    obj->weakrefcount = 1u;
    obj->vtable = reinterpret_cast<void*>(native::imageBase() + 0xF478670u);
    obj->field10 = 0u;
    for (std::uint64_t& slot : obj->f18) { slot = 0; }
    obj->f58 = 0u;
    sub_eec5860(static_cast<void*>(&obj->f18[0]));
    obj->f60 = 0u;
    for (std::uint64_t& slot : obj->f68) { slot = 0; }
    obj->fA8 = 0u;
    sub_eec5870(static_cast<void*>(&obj->f60), 2);
    obj->fE8 = nullptr;
    if (arg->f38 == nullptr) goto L_0xc25c6da;

    // 0xc25c6b3..0xc25c6da: basic block 6
    // 0xc25c6b3  lea rdx,[rbx+0xB0]
    // 0xc25c6ba  mov rax,[rcx]
    // 0xc25c6bd  mov rax,[rax]
    // 0xc25c6c0  mov [rbp-0x28],rdx
    // 0xc25c6c4  mov [rbp-0x20],rbx
    // 0xc25c6c8  call qword ptr [0xF99FFA0]
    // 0xc25c6ce  nop
    // 0xc25c6cf  mov rbx,[rbp-0x20]
    // 0xc25c6d3  mov [rbx+0xE8],rax
    // -> if fallthrough goto L_0xc25c6da
    {
        void* child = arg->f38;
        void** ctable = *reinterpret_cast<void***>(child);
        using GetFn = void* (*)(void*, void*);
        obj->fE8 = reinterpret_cast<GetFn>(ctable[0])(child, static_cast<void*>(&obj->fB0[0]));
    }

    // 0xc25c6da..0xc25c6fc: basic block 7
    // 0xc25c6da  lea rcx,[rbx+0x10]
    // 0xc25c6de  mov byte ptr [rbx+0xF0],0
    // 0xc25c6e5  mov [rbp-0x38],rcx
    // 0xc25c6e9  mov [rbp-0x30],rbx
    // 0xc25c6ed  call 0x76EE90
    // 0xc25c6f2  nop
    // 0xc25c6f3  lea rax,[rbx+8]
    // 0xc25c6f7  lock dec dword ptr [rax]
    // 0xc25c6fa  jne short 0xC25C758
    // -> if (Dec ?) != 0 goto L_0xc25c758
    // -> if (Dec ?) == 0 goto L_0xc25c6fc
L_0xc25c6da:
    obj->fF0 = 0;
    sub_76ee90(static_cast<void*>(&obj->field10));
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&obj->refcount)) != 0) goto L_0xc25c758;

    // 0xc25c6fc..0xc25c717: basic block 8
    // 0xc25c6fc  mov rdi,rbx
    // 0xc25c6ff  add rdi,0xC
    // 0xc25c703  mov rax,[rbx]
    // 0xc25c706  mov rax,[rax]
    // 0xc25c709  mov rcx,rbx
    // 0xc25c70c  call qword ptr [0xF99FFA0]
    // 0xc25c712  lock dec dword ptr [rdi]
    // 0xc25c715  jne short 0xC25C758
    // -> if (Dec ?) != 0 goto L_0xc25c758
    // -> if (Dec ?) == 0 goto L_0xc25c717
    {
        void** vt = *reinterpret_cast<void***>(obj);
        reinterpret_cast<void (*)(void*)>(vt[0])(static_cast<void*>(obj));
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&obj->weakrefcount)) != 0) goto L_0xc25c758;

    // 0xc25c717..0xc25c729: basic block 9
    // 0xc25c717  mov rax,[rbx]
    // 0xc25c71a  mov rax,[rax+8]
    // 0xc25c71e  mov rcx,rbx
    // 0xc25c721  call qword ptr [0xF99FFA0]
    // 0xc25c727  jmp short 0xC25C758
    // -> if jmp goto L_0xc25c758
    {
        void** vt = *reinterpret_cast<void***>(obj);
        reinterpret_cast<void (*)(void*)>(vt[1])(static_cast<void*>(obj));
    }
    goto L_0xc25c758;

    // 0xc25c729..0xc25c735: basic block 10
    // 0xc25c729  mov rdi,rcx
    // 0xc25c72c  call 0xC25C820
    // 0xc25c731  test al,al
    // 0xc25c733  je short 0xC25C756
    // -> if u8(ret@c25c72c) == 0 goto L_0xc25c756
    // -> if u8(ret@c25c72c) != 0 goto L_0xc25c735
L_0xc25c729:
    if (!sub_c25c820(reinterpret_cast<FrameContext*>(self_), reinterpret_cast<DrawContext*>(arg_))) goto L_0xc25c756;

    // 0xc25c735..0xc25c740: basic block 11
    // 0xc25c735  mov rdi,[rdi+0x138]
    // 0xc25c73c  nop [rax]
    // -> if fallthrough goto L_0xc25c740
    {
        auto* child = reinterpret_cast<sub_c25c5c0_child*>(self->f138);

    // 0xc25c740..0xc25c74c: basic block 12
    // 0xc25c740  mov rax,[rdi+0x90]
    // 0xc25c747  test rax,rax
    // 0xc25c74a  je short 0xC25C758
    // -> if *(*(a0+0x138)+0x90) == 0 goto L_0xc25c758
    // -> if *(*(a0+0x138)+0x90) != 0 goto L_0xc25c74c
        while (child->f90 != nullptr) {
    // 0xc25c74c..0xc25c756: basic block 13
    // 0xc25c74c  mov rcx,rdi
    // 0xc25c74f  call 0xC2664A0
    // 0xc25c754  jmp short 0xC25C740
    // -> if jmp goto L_0xc25c740
            sub_c2664a0(reinterpret_cast<sub_c2664a0_rcx*>(child));
        }
    }
    goto L_0xc25c758;

    // 0xc25c756..0xc25c758: basic block 14
    // 0xc25c756  xor esi,esi
    // -> if fallthrough goto L_0xc25c758
L_0xc25c756:
    result = false;

    // 0xc25c758..0xc25c767: basic block 15
    // 0xc25c758  mov eax,esi
    // 0xc25c75a  movaps xmm6,[rbp-0x10]
    // 0xc25c75e  add rsp,0x68
    // 0xc25c762  pop rbx
    // 0xc25c763  pop rdi
    // 0xc25c764  pop rsi
    // 0xc25c765  pop rbp
    // 0xc25c766  ret
    // -> (fall-through / ret / end)
L_0xc25c758:
    return result;

    // 0xc25c767..0xc25c776: basic block 16
    // 0xc25c767  mov ecx,0xF8
    // 0xc25c76c  call 0x9BC830
    // 0xc25c771  jmp 0xC25C626
    // -> if jmp goto L_0xc25c626
L_0xc25c767:
    sub_9bc830(0xF8u);
    goto L_0xc25c626;
}

} // namespace native::helpers
