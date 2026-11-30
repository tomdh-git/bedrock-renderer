// LIFT 0x5353600 size 0x17d 1.26.62.01 sub_5353600
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_5353600.h"


namespace native {

// Forward declaration for lifted callee
void* sub_e935700(void*);

} // namespace native

namespace native::helpers {

// Forward declarations for boundary/not-lifted callees (signatures inferred from usage)
void sub_9bc830(std::uint32_t);                    // boundary=alloc, ecx=0x479E0, return unused
void sub_680b050(void*, void*);                    // rcx=rbx, rdx=rdi, return unused
void sub_680be10(void*, void*);                    // rcx=self->current, rdx=rdi, return unused
void sub_aaa7c0(void*);                            // rcx=old current, return unused

LIFT_FN(sub_5353600, "sub_5353600", 0x5353600, sub_5353600, nullptr);

// Verbatim call instructions from the disassembly of [0x5353600, 0x535377d) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x5353629  call qword ptr [0xF99FFA0]
0x535367e  call qword ptr [0xF99FFA0]
0x5353694  call qword ptr [0xF99FFA0]
0x53536a4  call qword ptr [0xF99FFA0]
0x53536c6  call 0x680BE10
0x53536e0  call qword ptr [0xF99FFA0]
0x53536fc  call qword ptr [0xF99FFA0]
0x5353715  call 0x680B050
0x5353735  call 0xAAA7C0
0x5353742  call 0xE935700
0x5353759  call qword ptr [0xF99FFA0]
0x5353775  call 0x9BC830
#endif

// Ranges: every instruction of [0x5353600, 0x535377d) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_5353600(void* self) {
    // Locals corresponding to stack frame slots and persistent register state
    std::uintptr_t cookie;          // [rbp] = [rsp+0x30]
    std::uint8_t local_byte;        // [rbp-1]
    void* saved_rbx;                // [rbp-0x10]
    void* rdi_obj;                  // rdi register value
    void* rbx_obj;                  // rbx register value
    std::uintptr_t r8_value;        // r8 register value (from block 2)

    auto self_rcx = static_cast<sub_5353600_rcx*>(self);

    // 0x5353600..0x5353638: basic block 0
    // 0x5353600  push rbp
    // 0x5353601  push rsi
    // 0x5353602  push rdi
    // 0x5353603  push rbx
    // 0x5353604  sub rsp,0x38
    // 0x5353608  lea rbp,[rsp+0x30]
    // 0x535360d  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0x5353615  mov rsi,rcx
    // 0x5353618  mov rcx,[rcx+0x418]
    // 0x535361f  mov rax,[rcx]
    // 0x5353622  mov rax,[rax+0x140]
    // 0x5353629  call qword ptr [0xF99FFA0]
    // 0x535362f  test rax,rax
    // 0x5353632  je 0x5353760
    // -> if ret@5353629 == 0 goto L_0x5353760
    // -> if ret@5353629 != 0 goto L_0x5353638
    L_0x5353600:;
    {
        cookie = 0xFFFFFFFFFFFFFFFEULL;  // [rbp] = -2

        void* owner = self_rcx->owner;                    // rcx = [self+0x418]
        void* owner_vtable = static_cast<sub_5353600_rax*>(owner)->vtable;  // rax = [rcx]
        auto fn_slot40 = reinterpret_cast<uintptr_t(*)(void*)>(
            static_cast<sub_5353600_rax*>(owner_vtable)->slot40);  // rax = [rax+0x140]
        uintptr_t rax = fn_slot40(owner);                 // call rax(rcx=owner)
        if (rax == 0) goto L_0x5353760;
    }

    // 0x5353638..0x5353650: basic block 1
    // 0x5353638  mov rcx,rax
    // 0x535363b  mov rdx,[rax+0x1F8]
    // 0x5353642  mov eax,[rdx+8]
    // 0x5353645  nop [rax+rax]
    // -> if fallthrough goto L_0x5353650
    L_0x5353638:;
    {
        void* owner = self_rcx->owner;
        rbx_obj = static_cast<sub_5353600_rax*>(owner)->slot63;  // rdx = [rax+0x1F8] = rbx
        // eax = [rdx+8] (refcount) - loaded in block 2 loop
    }

    // 0x5353650..0x535365c: basic block 2
    // 0x5353650  lea r8d,[rax+1]
    // 0x5353654  lock cmpxchg [rdx+8],r8d
    // 0x535365a  jne short 0x5353650
    // -> if flags(Cmpxchg ..) != goto L_0x5353650
    // -> if flags(Cmpxchg ..) == goto L_0x535365c
    L_0x5353650:;
    {
        volatile long* refcount_ptr = reinterpret_cast<volatile long*>(&static_cast<sub_5353600_rdx*>(rbx_obj)->refcount);
        long eax = *refcount_ptr;
        for (;;) {
            long r8d = eax + 1;
            long prev = _InterlockedCompareExchange(refcount_ptr, r8d, eax);
            if (prev == eax) {
                r8_value = static_cast<std::uintptr_t>(static_cast<std::uint32_t>(r8d));
                break;
            }
            eax = prev;
        }
    }

    // 0x535365c..0x535366f: basic block 3
    // 0x535365c  mov rdi,[rcx+0x1F0]
    // 0x5353663  mov rbx,[rcx+0x1F8]
    // 0x535366a  test rbx,rbx
    // 0x535366d  je short 0x535369A
    // -> if *(ret@5353629+0x1F8) == 0 goto L_0x535369a
    // -> if *(ret@5353629+0x1F8) != 0 goto L_0x535366f
    L_0x535365c:;
    {
        void* owner = self_rcx->owner;
        rdi_obj = static_cast<sub_5353600_rax*>(owner)->slot62;   // rdi = [rcx+0x1F0]
        rbx_obj = static_cast<sub_5353600_rax*>(owner)->slot63;   // rbx = [rcx+0x1F8]
        if (rbx_obj == 0) goto L_0x535369a;
    }

    // 0x535366f..0x5353675: basic block 4
    // 0x535366f  lock dec dword ptr [rbx+8]
    // 0x5353673  jne short 0x535369A
    // -> if (Dec *u32(*(ret@5353629+0x1F8)+0x8), ?) != 0 goto L_0x535369a
    // -> if (Dec *u32(*(ret@5353629+0x1F8)+0x8), ?) == 0 goto L_0x5353675
    L_0x535366f:;
    {
        volatile long* refs_ptr = reinterpret_cast<volatile long*>(&static_cast<sub_5353600_rbx*>(rbx_obj)->refs);
        if (_InterlockedDecrement(refs_ptr) != 0) goto L_0x535369a;
    }

    // 0x5353675..0x535368a: basic block 5
    // 0x5353675  mov rax,[rbx]
    // 0x5353678  mov rax,[rax]
    // 0x535367b  mov rcx,rbx
    // 0x535367e  call qword ptr [0xF99FFA0]
    // 0x5353684  lock dec dword ptr [rbx+0xC]
    // 0x5353688  jne short 0x535369A
    // -> if (Dec *u32(*(ret@5353629+0x1F8)+0xC), ?) != 0 goto L_0x535369a
    // -> if (Dec *u32(*(ret@5353629+0x1F8)+0xC), ?) == 0 goto L_0x535368a
    L_0x5353675:;
    {
        void* vtable = static_cast<sub_5353600_rbx*>(rbx_obj)->vtable;
        auto dtor = reinterpret_cast<void(*)(void*)>(static_cast<sub_5353600_rax*>(vtable)->vtable);
        dtor(rbx_obj);  // call slot 0 (destructor)

        volatile long* weak_ptr = reinterpret_cast<volatile long*>(&static_cast<sub_5353600_rbx*>(rbx_obj)->weak);
        if (_InterlockedDecrement(weak_ptr) != 0) goto L_0x535369a;
    }

    // 0x535368a..0x535369a: basic block 6
    // 0x535368a  mov rax,[rbx]
    // 0x535368d  mov rax,[rax+8]
    // 0x5353691  mov rcx,rbx
    // 0x5353694  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x535369a
    L_0x535368a:;
    {
        void* vtable = static_cast<sub_5353600_rbx*>(rbx_obj)->vtable;
        auto delete_fn = reinterpret_cast<void(*)(void*)>(static_cast<sub_5353600_rax*>(vtable)->slot1);
        delete_fn(rbx_obj);  // call slot 1 (operator delete)
    }

    // 0x535369a..0x53536b9: basic block 7
    // 0x535369a  mov rax,[rdi]
    // 0x535369d  mov rax,[rax+0x68]
    // 0x53536a1  mov rcx,rdi
    // 0x53536a4  call qword ptr [0xF99FFA0]
    // 0x53536aa  mov rdi,rax
    // 0x53536ad  mov rcx,[rsi+0x3A0]
    // 0x53536b4  test rcx,rcx
    // 0x53536b7  je short 0x53536D0
    // -> if *(a0+0x3A0) == 0 goto L_0x53536d0
    // -> if *(a0+0x3A0) != 0 goto L_0x53536b9
    L_0x535369a:;
    {
        void* vtable = static_cast<sub_5353600_rdi*>(rdi_obj)->vtable;
        auto fn_slot13 = reinterpret_cast<uintptr_t(*)(void*)>(static_cast<sub_5353600_rax*>(vtable)->slot13);
        rdi_obj = reinterpret_cast<void*>(fn_slot13(rdi_obj));  // call slot 13

        if (self_rcx->current == 0) goto L_0x53536d0;
    }

    // 0x53536b9..0x53536c3: basic block 8
    // 0x53536b9  cmp [rcx+8],rdi
    // 0x53536bd  je 0x5353760
    // -> if *(*(a0+0x3A0)+0x8) == ret@53536a4 goto L_0x5353760
    // -> if *(*(a0+0x3A0)+0x8) != ret@53536a4 goto L_0x53536c3
    L_0x53536b9:;
    {
        void* current = self_rcx->current;
        // cmp [current+8], rdi_obj (64-bit compare)
        if (static_cast<sub_5353600_rdi*>(current)->field_8 == reinterpret_cast<std::uintptr_t>(rdi_obj)) goto L_0x5353760;
    }

    // 0x53536c3..0x53536d0: basic block 9
    // 0x53536c3  mov rdx,rdi
    // 0x53536c6  call 0x680BE10
    // 0x53536cb  jmp 0x5353760
    // -> if jmp goto L_0x5353760
    L_0x53536c3:;
    {
        void* current = self_rcx->current;
        sub_680be10(current, rdi_obj);
        goto L_0x5353760;
    }

    // 0x53536d0..0x535370b: basic block 10
    // 0x53536d0  mov rcx,[0x1233E1B0]
    // 0x53536d7  mov rax,[rcx]
    // 0x53536da  mov rax,[rax+0x10]
    // 0x53536de  mov dl,0x44
    // 0x53536e0  call qword ptr [0xF99FFA0]
    // 0x53536e6  mov [rbp-1],al
    // 0x53536e9  mov rcx,[0x1233E1A8]
    // 0x53536f0  mov rax,[rcx]
    // 0x53536f3  mov rax,[rax+8]
    // 0x53536f7  mov edx,0x479E0
    // 0x53536fc  call qword ptr [0xF99FFA0]
    // 0x5353702  nop
    // 0x5353703  mov rbx,rax
    // 0x5353706  test rax,rax
    // 0x5353709  je short 0x5353770
    // -> if ret@53536fc == 0 goto L_0x5353770
    // -> if ret@53536fc != 0 goto L_0x535370b
    L_0x53536d0:;
    {
        // First virtual call: global1->vtable[slot2](global1, 0x44)
        void* global1 = native::gameData<void*>(0x1233E1B0);
        void* vtable1 = *reinterpret_cast<void**>(global1);
        auto fn1 = reinterpret_cast<std::uintptr_t(*)(void*, std::uint8_t)>((*reinterpret_cast<void***>(vtable1))[2]);
        std::uintptr_t result1 = fn1(global1, 0x44);
        local_byte = static_cast<std::uint8_t>(result1);  // [rbp-1] = al

        // Second virtual call: global2->vtable[slot1](global2, 0x479E0)
        void* global2 = native::gameData<void*>(0x1233E1A8);
        void* vtable2 = *reinterpret_cast<void**>(global2);
        auto fn2 = reinterpret_cast<std::uintptr_t(*)(void*, std::uintptr_t)>((*reinterpret_cast<void***>(vtable2))[1]);
        rbx_obj = reinterpret_cast<void*>(fn2(global2, 0x479E0));

        if (rbx_obj == 0) goto L_0x5353770;
    }

    // 0x535370b..0x5353732: basic block 11
    // 0x535370b  mov rcx,rbx
    // 0x535370e  mov rdx,rdi
    // 0x5353711  mov [rbp-0x10],rbx
    // 0x5353715  call 0x680B050
    // 0x535371a  nop
    // 0x535371b  mov rdi,[rsi+0x3A0]
    // 0x5353722  mov rax,[rbp-0x10]
    // 0x5353726  mov [rsi+0x3A0],rax
    // 0x535372d  test rdi,rdi
    // 0x5353730  je short 0x5353747
    // -> if *(a0+0x3A0) == 0 goto L_0x5353747
    // -> if *(a0+0x3A0) != 0 goto L_0x5353732
    L_0x535370b:;
    {
        sub_680b050(rbx_obj, rdi_obj);

        saved_rbx = rbx_obj;  // [rbp-0x10] = rbx
        void* old_current = self_rcx->current;  // mov rdi,[rsi+0x3A0] - read old current
        self_rcx->current = saved_rbx;           // mov [rsi+0x3A0],rax - write new current

        if (old_current == 0) goto L_0x5353747;
        rdi_obj = old_current;  // rdi = old_current for block 12
    }

    // 0x5353732..0x5353747: basic block 12
    // 0x5353732  mov rcx,rdi
    // 0x5353735  call 0xAAA7C0
    // 0x535373a  mov edx,0x479E0
    // 0x535373f  mov rcx,rdi
    // 0x5353742  call 0xE935700
    // -> if fallthrough goto L_0x5353747
    L_0x5353732:;
    {
        sub_aaa7c0(rdi_obj);
        // sub_e935700 only uses rcx (a0); rdx is set but ignored by the tail-jump thunk
        native::sub_e935700(rdi_obj);
    }

    // 0x5353747..0x5353760: basic block 13
    // 0x5353747  mov rcx,[0x1233E1B0]
    // 0x535374e  mov rax,[rcx]
    // 0x5353751  mov rax,[rax+0x10]
    // 0x5353755  movzx edx,byte ptr [rbp-1]
    // 0x5353759  call qword ptr [0xF99FFA0]
    // 0x535375f  nop
    // -> if fallthrough goto L_0x5353760
    L_0x5353747:;
    {
        void* global1 = native::gameData<void*>(0x1233E1B0);
        void* vtable1 = *reinterpret_cast<void**>(global1);
        auto fn1 = reinterpret_cast<std::uintptr_t(*)(void*, std::uint8_t)>((*reinterpret_cast<void***>(vtable1))[2]);
        fn1(global1, local_byte);
    }

    // 0x5353760..0x5353770: basic block 14
    // 0x5353760  mov rax,[rsi+0x3A0]
    // 0x5353767  add rsp,0x38
    // 0x535376b  pop rbx
    // 0x535376c  pop rdi
    // 0x535376d  pop rsi
    // 0x535376e  pop rbp
    // 0x535376f  ret
    // -> (fall-through / ret / end)
    L_0x5353760:;
    {
        return reinterpret_cast<uintptr_t>(self_rcx->current);
    }

    // 0x5353770..0x535377d: basic block 15
    // 0x5353770  mov ecx,0x479E0
    // 0x5353775  call 0x9BC830
    // 0x535377a  nop
    // 0x535377b  jmp short 0x535370B
    // -> if jmp goto L_0x535370b
    L_0x5353770:;
    {
        sub_9bc830(0x479E0);
        goto L_0x535370b;
    }
}

} // namespace native::helpers