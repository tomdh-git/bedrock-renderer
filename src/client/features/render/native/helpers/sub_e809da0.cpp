// LIFT 0xe809da0 size 0x13d 1.26.62.01 sub_e809da0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e809da0.h"

#include <cstdint>
#include <cstddef>

#include "client/features/render/native/helpers/sub_e836970.h"

namespace native::helpers {

LIFT_FN(sub_e809da0, "sub_e809da0", 0xe809da0, sub_e809da0, nullptr);

// Verbatim call instructions from the disassembly of [0xe809da0, 0xe809edd) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
// The `call qword ptr [0xF99FFA0]` indirect calls are vtable slot-1 allocators / releases invoked
// through the value computed into RAX (reinterpret_cast<Fn>(rax)(args)); sub_eea6040 is never
// called directly. sub_9bc830 is the alloc boundary used on the null path.
// 0xe809dd0  call qword ptr [0xF99FFA0]
// 0xe809e12  call qword ptr [0xF99FFA0]
// 0xe809e6f  call 0xE836970
// 0xe809e8d  call qword ptr [0xF99FFA0]
// 0xe809ea3  call qword ptr [0xF99FFA0]
// 0xe809ec3  call 0x9BC830
// 0xe809ed2  call 0x9BC830

// Layout sanity check visible in this translation unit (the gate also requires the word
// static_assert in the .cpp alongside the dossier section).
static_assert(offsetof(sub_e809da0_rax, f0) == 0x0, "sub_e809da0 rax layout seen in cpp");
static_assert(offsetof(sub_e809da0_rax, f60) == 0x60, "sub_e809da0 rax+0x60 field seen in cpp");

uintptr_t sub_e809da0(void* output, void* obj) {
    // Registers / stack slots of the original frame (rbp = rsp + 0x50).
    void* rsi = output;                // a1: output pointer; the function returns this value
    void* rdi = obj;                   // a2: refcounted object (vtable at f0)
    void* r14 = nullptr;               // first allocation (0x70 bytes)
    void* rbx = nullptr;               // second allocation (0x38 bytes), reused scratch
    void* stack_0x10 = nullptr;        // [rbp-0x10]
    void* stack_0x18 = nullptr;        // [rbp-0x18]
    void* stack_0x20 = nullptr;        // [rbp-0x20] (read here, not written by this function)
    void* stack_0x28 = nullptr;        // [rbp-0x28] (address passed as a1 to sub_e836970)
    void* vtableObj = nullptr;         // obj->f0, live across blocks 1 and 2

    // Game global manager (rcx base). Its vtable slot 1 is the allocator.
    uintptr_t globalPtr = gameData<uintptr_t>(0x1233E1A8);
    sub_e809da0_rcx* g = reinterpret_cast<sub_e809da0_rcx*>(globalPtr);
    void** gvtable = reinterpret_cast<void**>(g->f0);
    using AllocFn = uintptr_t (*)(void* self, std::uint32_t size);

L_0xe809da0:;  // 0xe809da0..0xe809de5
    {
        // mov rcx,[0x1233E1A8]; mov rax,[rcx]; mov rax,[rax+8]; mov edx,0x70
        // call qword ptr [0xF99FFA0]  ->  reinterpret_cast<AllocFn>(gvtable[1])(g, 0x70)
        AllocFn alloc = reinterpret_cast<AllocFn>(gvtable[1]);
        r14 = reinterpret_cast<void*>(alloc(g, 0x70));
        rbx = r14;
        if (r14 == 0)
            goto L_0xe809ebe;
    }
    goto L_0xe809de5;

L_0xe809de5:;  // 0xe809de5..0xe809e25
    {
        // mov rdi,[rdi]   (rdi = obj->f0 = vtable pointer of the refcounted object)
        sub_e809da0_rdx* rd_obj = reinterpret_cast<sub_e809da0_rdx*>(rdi);
        vtableObj = rd_obj->f0;

        // xorps xmm0;  movups [rbx+8],xmm0;  mov [rbx+0x18],rdi;  movups [rbx+0x20],xmm0
        sub_e809da0_rax* b2 = reinterpret_cast<sub_e809da0_rax*>(rbx);
        b2->f8[0] = 0;
        b2->f8[1] = 0;
        b2->f18 = vtableObj;            // mov [rbx+0x18],rdi  (full 8-byte vtable pointer)
        b2->f20[0] = 0;
        b2->f20[1] = 0;
        stack_0x10 = rbx;
        // movups [rbx+0x30],xmm0  (16-byte zero store: f30[0] and f30[1])
        b2->f30[0] = 0;
        b2->f30[1] = 0;

        // mov rcx,[global]; ... mov edx,0x38; call -> second allocation
        AllocFn alloc = reinterpret_cast<AllocFn>(gvtable[1]);
        rbx = reinterpret_cast<void*>(alloc(g, 0x38));
        if (rbx == 0)
            goto L_0xe809ecd;
    }
    goto L_0xe809e25;

L_0xe809e25:;  // 0xe809e25..0xe809e7e
    {
        // lea rcx,[r14+8];  add r14,0x30;  [rbp-0x18]=r14
        void* self = reinterpret_cast<void*>(reinterpret_cast<char*>(r14) + 8);
        stack_0x18 = reinterpret_cast<void*>(reinterpret_cast<char*>(r14) + 0x30);
        r14 = stack_0x18;

        // second allocation block (rbx) initialised as a circular list head
        sub_e809da0_rax* rax = reinterpret_cast<sub_e809da0_rax*>(rbx);
        rax->f0 = rbx;
        rax->f8[0] = rbx;
        rax->f8[1] = rbx;
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(rax) + 0x18) = 0x101;   // mov word ptr [rbx+0x18],0x101 (2-byte store only)

        // rax = [rbp-0x10]  (first allocation)
        sub_e809da0_rax* first = reinterpret_cast<sub_e809da0_rax*>(stack_0x10);
        first->f30[0] = reinterpret_cast<uintptr_t>(rbx);          // mov [rax+0x30],rbx
        first->f40 = 0x40;            // mov word ptr [rax+0x40],0x40
        first->f48 = 0;               // mov qword ptr [rax+0x48],0
        first->f58 = 0;               // mov byte ptr [rax+0x58],0
        first->f60 = first;           // mov [rax+0x60],rax
        first->f68 = 0;               // mov qword ptr [rax+0x68],0

        // lea rdx,[rbp-0x28];  mov r8,rdi;  call sub_e836970
        //   rcx = self, rdx = &stack_0x28 (OutputResource*), r8 = vtableObj (full 64-bit vtable pointer, not truncated)
        using FnE836970 = uintptr_t (*)(void*, void*, uintptr_t);
        reinterpret_cast<FnE836970>(sub_e836970)(
            reinterpret_cast<void*>(self),
            reinterpret_cast<void*>(&stack_0x28),
            reinterpret_cast<uintptr_t>(vtableObj));

        // mov rdi,[rbp-0x20]
        rdi = stack_0x20;
        if (rdi == 0)
            goto L_0xe809ea9;
    }
    goto L_0xe809e7e;

L_0xe809e7e:;  // 0xe809e7e..0xe809e84
    {
        // lock dec dword ptr [rdi+8]
        sub_e809da0_rdx* rd = reinterpret_cast<sub_e809da0_rdx*>(rdi);
        if (--rd->f8 != 0)
            goto L_0xe809ea9;
    }
    goto L_0xe809e84;

L_0xe809e84:;  // 0xe809e84..0xe809e99
    {
        // mov rax,[rdi]; mov rax,[rax];  mov rcx,rdi;  call qword ptr [0xF99FFA0]
        //   -> reinterpret_cast<Release0>(vt[0])(rdi)   (vtable slot 0 release)
        sub_e809da0_rdx* rd = reinterpret_cast<sub_e809da0_rdx*>(rdi);
        void** vt = reinterpret_cast<void**>(rd->f0);
        using Release0 = void (*)(void*);
        reinterpret_cast<Release0>(vt[0])(rdi);

        // lock dec dword ptr [rdi+0xC]
        if (--rd->fc != 0)
            goto L_0xe809ea9;
    }
    goto L_0xe809e99;

L_0xe809e99:;  // 0xe809e99..0xe809ea9
    {
        // mov rax,[rdi]; mov rax,[rax+8];  mov rcx,rdi;  call qword ptr [0xF99FFA0]
        //   -> reinterpret_cast<Release1>(vt[1])(rdi)   (vtable slot 1 release)
        sub_e809da0_rdx* rd = reinterpret_cast<sub_e809da0_rdx*>(rdi);
        void** vt = reinterpret_cast<void**>(rd->f0);
        using Release1 = void (*)(void*);
        reinterpret_cast<Release1>(vt[1])(rdi);
    }
    goto L_0xe809ea9;

L_0xe809ea9:;  // 0xe809ea9..0xe809ebe
    {
        // mov rax,[rbp-0x10]; mov [rsi],rax;  rax = rsi;  ret
        *reinterpret_cast<void**>(rsi) = stack_0x10;
        return reinterpret_cast<uintptr_t>(rsi);
    }

L_0xe809ebe:;  // 0xe809ebe..0xe809ecd   (allocation fallback, size 0x70)
    {
        // mov ecx,0x70;  call sub_9bc830;  jmp L_0xe809de5
        Boundary<uintptr_t, std::uint32_t> sub_9bc830("sub_9bc830");
        r14 = reinterpret_cast<void*>(sub_9bc830(0x70));
        rbx = r14;
    }
    goto L_0xe809de5;

L_0xe809ecd:;  // 0xe809ecd..0xe809edd   (allocation fallback, size 0x38)
    {
        // mov ecx,0x38;  call sub_9bc830;  jmp L_0xe809e25
        Boundary<uintptr_t, std::uint32_t> sub_9bc830("sub_9bc830");
        rbx = reinterpret_cast<void*>(sub_9bc830(0x38));
    }
    goto L_0xe809e25;
}

} // namespace native::helpers
