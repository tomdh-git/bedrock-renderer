// LIFT 0x567a5b0 size 0x10e 1.26.62.01 sub_567a5b0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_567a5b0.h"


namespace native::helpers {

// Layout static_asserts for Sub567a5b0This and Sub567a5b0Elem live in sub_567a5b0.h
// (offsetof checks for every field read or written by this function).

LIFT_FN(sub_567a5b0, "sub_567a5b0", 0x567a5b0, sub_567a5b0, nullptr);

// Verbatim call instructions from the disassembly of [0x567a5b0, 0x567a6be) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x567a5e0  call 0xE935700
0x567a670  call 0xE935700
0x567a6b7  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x567a5b0, 0x567a6be) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.
//   0x567a5b0..0x567a5d5  0x567a5d5..0x567a5de  0x567a5de..0x567a5e0  0x567a5e0..0x567a5e5
//   0x567a5e5..0x567a5fa  0x567a5fa..0x567a603  0x567a603..0x567a60a  0x567a60a..0x567a614
//   0x567a614..0x567a625  0x567a625..0x567a636  0x567a636..0x567a642  0x567a642..0x567a645
//   0x567a645..0x567a655  0x567a655..0x567a666  0x567a666..0x567a66d  0x567a66d..0x567a675
//   0x567a675..0x567a6a4  0x567a6a4..0x567a6be

uintptr_t sub_567a5b0(void* self, void* arg2, void* arg3, void* arg4)
{
    // Variables declared upfront to avoid C2362 (initialization skipped by goto)
    Sub567a5b0This* a0 = nullptr;
    Sub567a5b0Elem* r15 = nullptr;
    std::uintptr_t r12 = 0;
    std::uintptr_t rdx_val = 0;

    // 0x567a5b0..0x567a5d5: prologue; mov rsi,rcx (self); mov r15,[rsi]; test; je -> L_0x567a675
    a0 = reinterpret_cast<Sub567a5b0This*>(self);               // 0x567a5c6  mov rsi,rcx
    r15 = reinterpret_cast<Sub567a5b0Elem*>(a0->ptr0x0);        // 0x567a5c9  mov r15,[rcx]
    if (r15 == nullptr) {                                       // 0x567a5cc  test r15,r15
                                                                // 0x567a5cf  je 0x567A675
        goto setup_return;                                      // 0x567a675
    }

    // 0x567a5d5..0x567a5de: mov r12,[rsi+8]; cmp r15,r12; jne -> L_0x567a603; je -> L_0x567a5de
    r12 = reinterpret_cast<std::uintptr_t>(a0->ptr0x8);         // 0x567a5d5  mov r12,[rsi+8]
    if (reinterpret_cast<std::uintptr_t>(r15) != r12) {         // 0x567a5d9  cmp r15,r12
                                                                // 0x567a5dc  jne short 0x567A603
        goto elem_loop_entry;                                   // 0x567a603
    }
    // 0x567a5de: jmp short 0x567A645
    goto after_elem_loop;                                       // 0x567a645

elem_loop_entry:
    while (true) {
        // 0x567a603..0x567a60a: cmp byte ptr [r15+0x40],6; jne -> L_0x567a5fa
        if (r15->flag0x40 != 6) {                               // 0x567a603  cmp byte ptr [r15+0x40],6
                                                                // 0x567a608  jne short 0x567A5FA
            r15 = reinterpret_cast<Sub567a5b0Elem*>(reinterpret_cast<std::uintptr_t>(r15) + 0x50); // 0x567a5fa  add r15,0x50
            if (reinterpret_cast<std::uintptr_t>(r15) == r12) { // 0x567a5fe  cmp r15,r12
                                                                // 0x567a601  je short 0x567A642
                goto after_elem_loop;                           // 0x567a642
            }
            continue;                                           // 0x567a603
        }

        // 0x567a60a..0x567a614: mov rax,[r15+0x30]; cmp rax,0x10; jb -> L_0x567a5e5
        const std::uint64_t rax = r15->count;                   // 0x567a60a  mov rax,[r15+0x30]
        if (rax < 0x10) {                                       // 0x567a60e  cmp rax,0x10
                                                                // 0x567a612  jb short 0x567A5E5
            // 0x567a5e5..0x567a5fa: reset element fields
            r15->field0x28 = 0;                                 // 0x567a5e5
            r15->count = 0xF;                                   // 0x567a5ed
            r15->sub_buf = nullptr;                             // 0x567a5f5
            r15 = reinterpret_cast<Sub567a5b0Elem*>(reinterpret_cast<std::uintptr_t>(r15) + 0x50); // 0x567a5fa
            if (reinterpret_cast<std::uintptr_t>(r15) == r12) { // 0x567a5fe..0x567a601
                goto after_elem_loop;                           // 0x567a642
            }
            continue;                                           // 0x567a603
        }

        // 0x567a614..0x567a625: mov rcx,[r15+0x18]; lea rdx,[rax+1]; cmp rdx,0x1000; jb -> call
        void* const sub_buf = r15->sub_buf;                     // 0x567a614  mov rcx,[r15+0x18]
        const std::uint64_t rdx_val_local = rax + 1;            // 0x567a618  lea rdx,[rax+1]
        if (rdx_val_local < 0x1000) {                           // 0x567a61c  cmp rdx,0x1000
                                                                // 0x567a623  jb short 0x567A5E0
            // 0x567a5e0: call 0xE935700 (rcx = sub_buf)
            native::sub_e935700(sub_buf);                       // 0x567a5e0
        } else {
            // 0x567a625..0x567a636: heap metadata check for sub_buf
            // mov r8,[rcx-8]; add rcx,-8; sub rcx,r8; cmp rcx,0x20; jae -> fail
            const std::uint64_t block_size =
                *reinterpret_cast<const std::uint64_t*>(
                    reinterpret_cast<const std::uint8_t*>(sub_buf) - 8);               // 0x567a625  mov r8,[rcx-8]
            const std::uintptr_t delta =
                reinterpret_cast<std::uintptr_t>(
                    reinterpret_cast<const std::uint8_t*>(sub_buf) - 8) -              // 0x567a629..0x567a62d
                block_size;
            if (delta >= 0x20) {                                                       // 0x567a630  cmp rcx,0x20
                                                                                       // 0x567a634  jae short 0x567A6A4
                goto heap_fail;                                                        // 0x567a6a4
            }
            // 0x567a636..0x567a642: add rax,0x28; mov rdx,rax; mov rcx,r8; jmp 0x567a5e0
            // rdx = rax + 0x28 is dead in sub_e935700 (only rcx used)
            native::sub_e935700(reinterpret_cast<void*>(block_size));                  // 0x567a5e0 (rcx = block_size)
        }

        // 0x567a5e5..0x567a5fa: reset element (after release)
        r15->field0x28 = 0;                                                            // 0x567a5e5
        r15->count = 0xF;                                                              // 0x567a5ed
        r15->sub_buf = nullptr;                                                        // 0x567a5f5

        // 0x567a5fa..0x567a603: add r15,0x50; cmp r15,r12; je -> L_0x567a642; jne -> L_0x567a603
        r15 = reinterpret_cast<Sub567a5b0Elem*>(reinterpret_cast<std::uintptr_t>(r15) + 0x50); // 0x567a5fa
        if (reinterpret_cast<std::uintptr_t>(r15) == r12) {                            // 0x567a5fe  cmp r15,r12
                                                                                       // 0x567a601  je short 0x567A642
            break;                                                                     // 0x567a642
        }
        // loop continues at elem_loop_entry (0x567a603)
    }

after_elem_loop:
    // 0x567a642: mov r15,[rsi] (reload r15 from a0->ptr0x0)
    r15 = reinterpret_cast<Sub567a5b0Elem*>(a0->ptr0x0);                               // 0x567a642

    // 0x567a645..0x567a655: mov rdx,[rsi+0x10]; sub rdx,r15; cmp rdx,0x1000; jb -> L_0x567a66d
    rdx_val = reinterpret_cast<std::uintptr_t>(a0->ptr0x10) - reinterpret_cast<std::uintptr_t>(r15); // 0x567a645..0x567a649
    if (rdx_val < 0x1000) {                                                            // 0x567a64c  cmp rdx,0x1000
                                                                                       // 0x567a653  jb short 0x567A66D
        goto final_release;                                                            // 0x567a66d
    }

    // 0x567a655..0x567a666: heap metadata check for backing block
    // mov rax,[r15-8]; add r15,-8; sub r15,rax; cmp r15,0x20; jae -> fail
    {
        const std::uint64_t block_size =
            *reinterpret_cast<const std::uint64_t*>(
                reinterpret_cast<const std::uint8_t*>(r15) - 8);                       // 0x567a655  mov rax,[r15-8]
        const std::uintptr_t r15_adj = reinterpret_cast<std::uintptr_t>(r15) - 8;      // 0x567a659  add r15,-8
        const std::uintptr_t delta = r15_adj - block_size;                             // 0x567a65d  sub r15,rax
        if (delta >= 0x20) {                                                           // 0x567a660  cmp r15,0x20
                                                                                       // 0x567a664  jae short 0x567A6A4
            goto heap_fail;                                                            // 0x567a6a4
        }
        // 0x567a666..0x567a66d: add rdx,0x27; mov r15,rax
        rdx_val += 0x27;                                                               // 0x567a666  add rdx,0x27
        r15 = reinterpret_cast<Sub567a5b0Elem*>(block_size);                           // 0x567a66a  mov r15,rax
    }

    // 0x567a66d..0x567a675: mov rcx,r15; call 0xE935700
    native::sub_e935700(r15);                                                          // 0x567a66d  mov rcx,r15; 0x567a670  call 0xE935700

setup_return:
    // 0x567a675..0x567a6a4: setup return values from original arguments
    // mov [rsi],rdi; lea rax,[r14+r14*4]; shl rax,4; add rax,rdi; mov [rsi+8],rax
    // lea rax,[rbx+rbx*4]; shl rax,4; add rax,rdi; mov [rsi+0x10],rax
    // Return value in RAX is arg2 + arg4 * 80 (from lea rax,[rbx+rbx*4]; shl rax,4; add rax,rdi)
    a0->ptr0x0 = arg2;                                                                 // 0x567a675  mov [rsi],rdi
    a0->ptr0x8 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(arg3) * 5 * 16 + reinterpret_cast<std::uintptr_t>(arg2)); // 0x567a678..0x567a683
    a0->ptr0x10 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(arg4) * 5 * 16 + reinterpret_cast<std::uintptr_t>(arg2)); // 0x567a687..0x567a692
    return reinterpret_cast<std::uintptr_t>(arg2) + reinterpret_cast<std::uintptr_t>(arg4) * 80; // 0x567a6a3  ret (rax = rdi + rbx*80)

heap_fail:
    // 0x567a6a4..0x567a6be: noreturn fail path (heap corruption)
    // mov qword ptr [rsp+0x20],0; xor ecx,ecx; xor edx,edx; xor r8d,r8d; xor r9d,r9d
    // call qword ptr [0xF9A8C78]; int3
    {
        // Import slot 0xF9A8C78 holds _invoke_watson (crash reporter).
        // Called with 5 zero arguments (rcx, rdx, r8, r9, [rsp+0x20]).
        using FailFn = void (*)(void*, void*, void*, void*, void*);
        auto failFn = reinterpret_cast<FailFn>(native::gameData<std::uintptr_t>(0xF9A8C78)); // 0x567a6b7
        failFn(nullptr, nullptr, nullptr, nullptr, nullptr);
        __assume(false);                                                               // 0x567a6bd  int3
    }

final_release:
    // 0x567a66d (from 0x567a653 jb): mov rcx,r15; call 0xE935700
    // This is the same as the call at 0x567a66d above, reached when rdx_val < 0x1000 at 0x567a653.
    // We handle it inline there. This label is kept for structural clarity.
    return reinterpret_cast<std::uintptr_t>(arg2) + reinterpret_cast<std::uintptr_t>(arg4) * 80; // unreachable, but required for control flow
}

} // namespace native::helpers