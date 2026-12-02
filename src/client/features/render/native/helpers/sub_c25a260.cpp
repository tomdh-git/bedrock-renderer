// LIFT 0xc25a260 size 0x17c 1.26.62.01 sub_c25a260
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c25a260.h"
#include "client/features/render/native/helpers/sub_c25a540.h"
#include "client/features/render/native/helpers/sub_c2635e0.h"
#include "client/features/render/native/helpers/sub_c2639c0.h"


namespace native::helpers {

LIFT_FN(sub_c25a260, "sub_c25a260", 0xc25a260, sub_c25a260, nullptr);

// Verbatim call instructions from the disassembly of [0xc25a260, 0xc25a3dc) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xc25a298  call qword ptr [0xF99FFA0]
0xc25a2be  call qword ptr [0xF99FFA0]
0xc25a301  call qword ptr [0xF99FFA0]
0xc25a323  call 0xC25A540
0xc25a32c  call 0xC2635E0
0xc25a33e  call 0xC2639C0
0xc25a35c  call qword ptr [0xF99FFA0]
0xc25a372  call qword ptr [0xF99FFA0]
0xc25a392  call qword ptr [0xF99FFA0]
0xc25a3ba  call qword ptr [0xF99FFA0]
0xc25a3d1  call 0x9BC830
#endif

// Ranges: every instruction of [0xc25a260, 0xc25a3dc) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

using VtableFn = void*(__fastcall*)(void*, void*);

extern "C" void* sub_9bc830(std::uint32_t size);

// Stack frame structure matching the original layout (rbp-relative offsets)
struct StackFrame {
    std::uint8_t pad_0x00[0x20];   // rbp-0x20..rbp-0x01
    void* allocated_obj;           // rbp-0x20
    void* stack_temp;              // rbp-0x18
    std::uint8_t pad_0x10[0x10];   // rbp-0x10..rbp-0x01
    void* vtable_call_result;      // rbp+0x20
    std::uint64_t output_buffer[2]; // rbp+0x28 (16 bytes for sub_c25a540 output)
    void* refcounted_ptr;          // rbp+0x30
    void* vtable_call_arg;         // rbp+0x38
    void* vtable_call_this;        // rbp+0x40
    std::uint64_t sentinel;        // rbp+0x48
    std::uint8_t stack_buffer[0x58]; // rbp-0x58..rbp-0x01 (0x58 bytes)
};

uintptr_t sub_c25a260(sub_c25a260_rcx* self, sub_c25a260_rdx* a1) {
    // Allocate stack frame on the stack
    StackFrame frame{};
    frame.sentinel = 0xFFFFFFFFFFFFFFFEULL;
    frame.vtable_call_result = nullptr;
    frame.allocated_obj = nullptr;
    void* ref_obj = nullptr;

    // 0xc25a260..0xc25a28e: basic block 0
    // 0xc25a260  push rbp
    // 0xc25a261  push rsi
    // 0xc25a262  push rdi
    // 0xc25a263  sub rsp,0xD0
    // 0xc25a26a  lea rbp,[rsp+0x80]
    // 0xc25a272  mov qword ptr [rbp+0x48],0xFFFFFFFFFFFFFFFE
    // 0xc25a27a  mov rsi,rcx
    // 0xc25a27d  mov qword ptr [rbp+0x20],0
    // 0xc25a285  mov rcx,[rdx+0x38]
    // 0xc25a289  test rcx,rcx
    // 0xc25a28c  je short 0xC25A2A3
    // -> if *(a1+0x38) == 0 goto L_0xc25a2a3
    // -> if *(a1+0x38) != 0 goto L_0xc25a28e
    L_0xc25a260:;
    if (a1->f38 != nullptr) {
        goto L_0xc25a28e;
    }
    goto L_0xc25a2a3;

    // 0xc25a28e..0xc25a2a3: basic block 1
    // 0xc25a28e  mov rax,[rcx]
    // 0xc25a291  mov rax,[rax]
    // 0xc25a294  lea rdx,[rbp-0x18]
    // 0xc25a298  call qword ptr [0xF99FFA0]
    // 0xc25a29e  nop
    // 0xc25a29f  mov [rbp+0x20],rax
    // -> if fallthrough goto L_0xc25a2a3
    L_0xc25a28e:;
    {
        void* object = a1->f38;
        void** vtable = *reinterpret_cast<void***>(object);
        VtableFn fn = reinterpret_cast<VtableFn>(vtable[0]);
        frame.vtable_call_result = fn(object, &frame.stack_temp);
    }
    goto L_0xc25a2a3;

    // 0xc25a2a3..0xc25a2d1: basic block 2
    // 0xc25a2a3  mov qword ptr [rbp-0x20],0
    // 0xc25a2ab  mov rcx,[0x1233E1A8]
    // 0xc25a2b2  mov rax,[rcx]
    // 0xc25a2b5  mov rax,[rax+8]
    // 0xc25a2b9  mov edx,0x48
    // 0xc25a2be  call qword ptr [0xF99FFA0]
    // 0xc25a2c4  nop
    // 0xc25a2c5  mov rdi,rax
    // 0xc25a2c8  test rax,rax
    // 0xc25a2cb  je 0xC25A3CC
    // -> if ret@c25a2be == 0 goto L_0xc25a3cc
    // -> if ret@c25a2be != 0 goto L_0xc25a2d1
    L_0xc25a2a3:;
    frame.allocated_obj = nullptr;
    {
        void* allocator = native::gameData<void*>(0x1233E1A8);
        void** allocator_vtable = *reinterpret_cast<void***>(allocator);
        using AllocateFn = void*(__fastcall*)(void*, std::size_t);
        AllocateFn allocate_fn = reinterpret_cast<AllocateFn>(allocator_vtable[1]);
        frame.allocated_obj = allocate_fn(allocator, 0x48);
    }
    if (frame.allocated_obj == nullptr) {
        goto L_0xc25a3cc;
    }
    goto L_0xc25a2d1;

    // 0xc25a2d1..0xc25a2ec: basic block 3
    // 0xc25a2d1  lea rax,[0xF478510]
    // 0xc25a2d8  mov [rdi],rax
    // 0xc25a2db  mov qword ptr [rdi+0x40],0
    // 0xc25a2e3  mov rcx,[rbp+0x20]
    // 0xc25a2e7  test rcx,rcx
    // 0xc25a2ea  je short 0xC25A310
    // -> if ? == 0 goto L_0xc25a310
    // -> if ? != 0 goto L_0xc25a2ec
    L_0xc25a2d1:;
    {
        void* vtable_ptr = reinterpret_cast<void*>(native::imageBase() + 0xF478510); // "p4&L"
        *reinterpret_cast<void**>(frame.allocated_obj) = vtable_ptr;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(frame.allocated_obj) + 0x40) = 0;
    }
    if (frame.vtable_call_result == nullptr) {
        goto L_0xc25a310;
    }
    goto L_0xc25a2ec;

    // 0xc25a2ec..0xc25a310: basic block 4
    // 0xc25a2ec  mov rdx,rdi
    // 0xc25a2ef  add rdx,8
    // 0xc25a2f3  mov rax,[rcx]
    // 0xc25a2f6  mov rax,[rax]
    // 0xc25a2f9  mov [rbp+0x38],rdx
    // 0xc25a2fd  mov [rbp+0x40],rdi
    // 0xc25a301  call qword ptr [0xF99FFA0]
    // 0xc25a307  nop
    // 0xc25a308  mov rdi,[rbp+0x40]
    // 0xc25a30c  mov [rdi+0x40],rax
    // -> if fallthrough goto L_0xc25a310
    L_0xc25a2ec:;
    {
        void* object = frame.vtable_call_result;
        void** vtable = *reinterpret_cast<void***>(object);
        VtableFn fn = reinterpret_cast<VtableFn>(vtable[0]);
        void* arg = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(frame.allocated_obj) + 8);
        frame.vtable_call_arg = arg;
        frame.vtable_call_this = frame.allocated_obj;
        void* result = fn(object, arg);
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(frame.allocated_obj) + 0x40) = reinterpret_cast<uintptr_t>(result);
    }
    goto L_0xc25a310;

    // 0xc25a310..0xc25a337: basic block 5
    // 0xc25a310  mov [rbp-0x20],rdi
    // 0xc25a314  lea rcx,[rsi+0x270]
    // 0xc25a31b  lea rdx,[rbp+0x28]
    // 0xc25a31f  lea r8,[rbp-0x58]
    // 0xc25a323  call 0xC25A540
    // 0xc25a328  nop
    // 0xc25a329  mov rcx,rsi
    // 0xc25a32c  call 0xC2635E0
    // 0xc25a331  nop
    // 0xc25a332  test rax,rax
    // 0xc25a335  je short 0xC25A344
    // -> if ret@c25a32c == 0 goto L_0xc25a344
    // -> if ret@c25a32c != 0 goto L_0xc25a337
    L_0xc25a310:;
    // frame.allocated_obj already holds the value for rbp-0x20
    sub_c25a540(
        reinterpret_cast<sub_c25a540_rcx*>(reinterpret_cast<uintptr_t>(self) + 0x270),
        reinterpret_cast<sub_c25a540_rdx*>(&frame.output_buffer),
        reinterpret_cast<sub_c25a540_r8*>(&frame.stack_buffer)
    );
    ref_obj = reinterpret_cast<void*>(sub_c2635e0(self));
    if (ref_obj == nullptr) {
        goto L_0xc25a344;
    }
    goto L_0xc25a337;

    // 0xc25a337..0xc25a344: basic block 6
    // 0xc25a337  lea rdx,[rbp+0x28]
    // 0xc25a33b  mov rcx,rax
    // 0xc25a33e  call 0xC2639C0
    // 0xc25a343  nop
    // -> if fallthrough goto L_0xc25a344
    L_0xc25a337:;
    // sub_c2639c0 expects (container*, element*)
    // ref_obj is the container (rcx), frame.output_buffer is the element (rdx)
    sub_c2639c0(
        reinterpret_cast<sub_c2639c0_rcx*>(ref_obj),
        reinterpret_cast<sub_c2639c0_rdx*>(&frame.output_buffer)
    );
    goto L_0xc25a344;

    // 0xc25a344..0xc25a34d: basic block 7
    // 0xc25a344  mov rsi,[rbp+0x30]
    // 0xc25a348  test rsi,rsi
    // 0xc25a34b  je short 0xC25A378
    // -> if ? == 0 goto L_0xc25a378
    // -> if ? != 0 goto L_0xc25a34d
    L_0xc25a344:;
    frame.refcounted_ptr = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(&frame) + 0x30);
    if (frame.refcounted_ptr == nullptr) {
        goto L_0xc25a378;
    }
    goto L_0xc25a34d;

    // 0xc25a34d..0xc25a353: basic block 8
    // 0xc25a34d  lock dec dword ptr [rsi+8]
    // 0xc25a351  jne short 0xC25A378
    // -> if (Dec ?, ?) != 0 goto L_0xc25a378
    // -> if (Dec ?, ?) == 0 goto L_0xc25a353
    L_0xc25a34d:;
    {
        std::uint32_t* refcount = reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(frame.refcounted_ptr) + 8);
        if (_InterlockedDecrement(refcount) != 0) {
            goto L_0xc25a378;
        }
    }
    goto L_0xc25a353;

    // 0xc25a353..0xc25a368: basic block 9
    // 0xc25a353  mov rax,[rsi]
    // 0xc25a356  mov rax,[rax]
    // 0xc25a359  mov rcx,rsi
    // 0xc25a35c  call qword ptr [0xF99FFA0]
    // 0xc25a362  lock dec dword ptr [rsi+0xC]
    // 0xc25a366  jne short 0xC25A378
    // -> if (Dec ?, ?) != 0 goto L_0xc25a378
    // -> if (Dec ?, ?) == 0 goto L_0xc25a368
    L_0xc25a353:;
    {
        void* object = frame.refcounted_ptr;
        void** vtable = *reinterpret_cast<void***>(object);
        VtableFn fn = reinterpret_cast<VtableFn>(vtable[0]);
        fn(object, nullptr);
        std::uint32_t* refcount2 = reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(frame.refcounted_ptr) + 0xC);
        if (_InterlockedDecrement(refcount2) != 0) {
            goto L_0xc25a378;
        }
    }
    goto L_0xc25a368;

    // 0xc25a368..0xc25a378: basic block 10
    // 0xc25a368  mov rax,[rsi]
    // 0xc25a36b  mov rax,[rax+8]
    // 0xc25a36f  mov rcx,rsi
    // 0xc25a372  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xc25a378
    L_0xc25a368:;
    {
        void* object = frame.refcounted_ptr;
        void** vtable = *reinterpret_cast<void***>(object);
        VtableFn fn = reinterpret_cast<VtableFn>(vtable[1]);
        fn(object, nullptr);
    }
    goto L_0xc25a378;

    // 0xc25a378..0xc25a381: basic block 11
    // 0xc25a378  mov rcx,[rbp-0x20]
    // 0xc25a37c  test rcx,rcx
    // 0xc25a37f  je short 0xC25A3A0
    // -> if ? == 0 goto L_0xc25a3a0
    // -> if ? != 0 goto L_0xc25a381
    L_0xc25a378:;
    if (frame.allocated_obj == nullptr) {
        goto L_0xc25a3a0;
    }
    goto L_0xc25a381;

    // 0xc25a381..0xc25a3a0: basic block 12
    // 0xc25a381  lea rax,[rbp-0x58]
    // 0xc25a385  cmp rcx,rax
    // 0xc25a388  setne dl
    // 0xc25a38b  mov rax,[rcx]
    // 0xc25a38e  mov rax,[rax+0x20]
    // 0xc25a392  call qword ptr [0xF99FFA0]
    // 0xc25a398  mov qword ptr [rbp-0x20],0
    // -> if fallthrough goto L_0xc25a3a0
    L_0xc25a381:;
    {
        void* stack_buffer = &frame.stack_buffer;
        if (frame.allocated_obj != stack_buffer) {
            void* vtable = *reinterpret_cast<void**>(frame.allocated_obj);
            VtableFn fn = *reinterpret_cast<VtableFn*>(reinterpret_cast<uintptr_t>(vtable) + 0x20);
            fn(vtable, frame.allocated_obj);
        }
        frame.allocated_obj = nullptr;
    }
    goto L_0xc25a3a0;

    // 0xc25a3a0..0xc25a3a9: basic block 13
    // 0xc25a3a0  mov rcx,[rbp+0x20]
    // 0xc25a3a4  test rcx,rcx
    // 0xc25a3a7  je short 0xC25A3C1
    // -> if ? == 0 goto L_0xc25a3c1
    // -> if ? != 0 goto L_0xc25a3a9
    L_0xc25a3a0:;
    if (frame.vtable_call_result == nullptr) {
        goto L_0xc25a3c1;
    }
    goto L_0xc25a3a9;

    // 0xc25a3a9..0xc25a3c1: basic block 14
    // 0xc25a3a9  lea rax,[rbp-0x18]
    // 0xc25a3ad  cmp rcx,rax
    // 0xc25a3b0  setne dl
    // 0xc25a3b3  mov rax,[rcx]
    // 0xc25a3b6  mov rax,[rax+0x20]
    // 0xc25a3ba  call qword ptr [0xF99FFA0]
    // 0xc25a3c0  nop
    // -> if fallthrough goto L_0xc25a3c1
    L_0xc25a3a9:;
    {
        void* stack_temp = &frame.stack_temp;
        if (frame.vtable_call_result != stack_temp) {
            void* vtable = *reinterpret_cast<void**>(frame.vtable_call_result);
            VtableFn fn = *reinterpret_cast<VtableFn*>(reinterpret_cast<uintptr_t>(vtable) + 0x20);
            fn(vtable, frame.vtable_call_result);
        }
    }
    goto L_0xc25a3c1;

    // 0xc25a3c1..0xc25a3cc: basic block 15
    // 0xc25a3c1  add rsp,0xD0
    // 0xc25a3c8  pop rdi
    // 0xc25a3c9  pop rsi
    // 0xc25a3ca  pop rbp
    // 0xc25a3cb  ret
    // -> (fall-through / ret / end)
    L_0xc25a3c1:;
    return reinterpret_cast<uintptr_t>(frame.vtable_call_result);

    // 0xc25a3cc..0xc25a3dc: basic block 16
    // 0xc25a3cc  mov ecx,0x48
    // 0xc25a3d1  call 0x9BC830
    // 0xc25a3d6  nop
    // 0xc25a3d7  jmp 0xC25A2D1
    // -> if jmp goto L_0xc25a2d1
    L_0xc25a3cc:;
    sub_9bc830(0x48);
    goto L_0xc25a2d1;
}

} // namespace native::helpers
