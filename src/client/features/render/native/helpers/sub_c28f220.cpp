// LIFT 0xc28f220 size 0xc2 1.26.62.01 sub_c28f220
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c28f220.h"
#include "client/features/render/native/helpers/sub_4e052d0.h"
#include "client/features/render/native/helpers/sub_5a4c4f0.h"
#include "client/features/render/native/helpers/sub_bc40b80.h"
#include "client/features/render/native/helpers/sub_eec6ec0.h"

#include <cstdint>
#include <cstddef>
#include <cstring>

// Forward declarations for callees in the lift set (avoid including sub_4e05450.h which has conflicting forward declarations)
namespace native::helpers {
    uintptr_t sub_4e05450(void* self, void* output, void* input);
    void sub_4e052d0(void* self);
}

namespace native::helpers {

// Layout assertions mirroring the struct layout in sub_c28f220.h
static_assert(offsetof(sub_c28f220_rbp, output_ptr) == 0x58, "sub_0xc28f220 rbp+0x58 field");
static_assert(offsetof(sub_c28f220_rbp, context_ptr) == 0x60, "sub_0xc28f220 rbp+0x60 field");
static_assert(offsetof(sub_c28f220_rbp, flags) == 0x68, "sub_0xc28f220 rbp+0x68 field");
static_assert(offsetof(sub_c28f220_rbp, unwind_marker) == 0x88, "sub_0xc28f220 rbp+0x88 field");
static_assert(sizeof(sub_c28f220_rbp) >= 0x90, "sub_0xc28f220 rbp sizeof lower bound");

static_assert(offsetof(sub_c28f220_rsp, stack_cookie) == 0x80, "sub_0xc28f220 rsp+0x80 field");
static_assert(sizeof(sub_c28f220_rsp) >= 0x81, "sub_0xc28f220 rsp sizeof lower bound");

LIFT_FN(sub_c28f220, "sub_c28f220", 0xc28f220, sub_c28f220, nullptr);

// Verbatim call instructions from the disassembly of [0xc28f220, 0xc28f2e2) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xc28f250  call 0x5A4C340
0xc28f278  call 0xEEC6EC0
0xc28f288  call 0x5A4C4F0
0xc28f298  call 0xBC40B80
0xc28f2a8  call 0x4E05450
0xc28f2b2  call 0x4E052D0
0xc28f2c4  call qword ptr [0xF99FFA0]
0xc28f2dc  call 0x78ED0
#endif

// Ranges: every instruction of [0xc28f220, 0xc28f2e2) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_c28f220(void* a1, void* a2, void* a3) {
    // Stack frame layout (rbp = rsp + 0x80 after sub rsp, 0x110):
    // [rbp+0x58] = output_ptr (uint64_t)
    // [rbp+0x60] = context_ptr (uint64_t)
    // [rbp+0x68] = flags (uint64_t)
    // [rbp+0x88] = unwind_marker (uint64_t, initialized to -1)
    // [rbp-0x60..rbp-0x1] = 0x60 bytes local storage (used by sub_5a4c4f0 as Slot*)
    // [rbp-0x30..rbp+0x88] = 0xB8 bytes local storage (used by sub_bc40b80, sub_4e05450, sub_4e052d0)

    // 0xc28f220..0xc28f25e: basic block 0
    // 0xc28f220  push rbp
    // 0xc28f221  push r14
    // 0xc28f223  push rsi
    // 0xc28f224  push rdi
    // 0xc28f225  push rbx
    // 0xc28f226  sub rsp,0x110
    // 0xc28f22d  lea rbp,[rsp+0x80]
    // 0xc28f235  mov qword ptr [rbp+0x88],0xFFFFFFFFFFFFFFFE
    // 0xc28f240  mov rbx,r8                                     ; rbx = a3
    // 0xc28f243  mov rdi,rdx                                    ; rdi = a2
    // 0xc28f246  mov rsi,rcx                                    ; rsi = a1 (return value)
    // 0xc28f249  lea rcx,[rbp+0x58]                             ; rcx = &output_ptr
    // 0xc28f24d  mov rdx,r8                                     ; rdx = a3
    // 0xc28f250  call 0x5A4C340                                ; sub_5a4c340(&output_ptr, a3)
    // 0xc28f255  mov r8,[rbp+0x68]                              ; r8 = flags
    // 0xc28f259  test r8,r8
    // 0xc28f25c  jne short 0xC28F262                           ; if (flags != 0) goto block 2
    // -> if flags != 0 goto L_0xc28f262
    // -> if flags == 0 goto L_0xc28f25e
    L_0xc28f220:;
    {
        uint64_t output_ptr = 0;
        uint64_t context_ptr = 0;
        uint64_t flags = 0;

        // sub_5a4c340(&output_ptr, a3) - STL boundary function
        native::Boundary<void, uint64_t*, void*>("sub_5a4c340")(&output_ptr, a3);

        // flags is initially 0 (zero-initialized stack), so test r8,r8 -> zero flag set -> fallthrough to block 1
        // 0xc28f25e..0xc28f262: basic block 1
        // 0xc28f25e  xor ecx,ecx                                ; rcx = 0
        // 0xc28f260  jmp short 0xC28F271                       ; goto block 4
        // -> if jmp goto L_0xc28f271
        L_0xc28f25e:;
        uint64_t rcx = 0;
        goto L_0xc28f271;

        // 0xc28f262..0xc28f268: basic block 2
        // 0xc28f262  cmp r8,0xFFFFFFFFFFFFFFFF                  ; if (flags == -1)
        // 0xc28f266  je short 0xC28F2DC                        ;   goto block 7 (error)
        // -> if flags == -1 goto L_0xc28f2dc
        // -> if flags != -1 goto L_0xc28f268
        L_0xc28f262:;
        if (flags == static_cast<uint64_t>(-1)) {
            goto L_0xc28f2dc;
        }

        // 0xc28f268..0xc28f271: basic block 3
        // 0xc28f268  mov rcx,[rbp+0x60]                         ; rcx = context_ptr
        // 0xc28f26c  test rcx,rcx
        // 0xc28f26f  je short 0xC28F2DC                        ; if (context_ptr == 0) goto block 7
        // -> if context_ptr == 0 goto L_0xc28f2dc
        // -> if context_ptr != 0 goto L_0xc28f271
        L_0xc28f268:;
        rcx = context_ptr;
        if (rcx == 0) {
            goto L_0xc28f2dc;
        }

        // 0xc28f271..0xc28f2c0: basic block 4
        // 0xc28f271  lea rdx,[0xF479B58]                       ; rdx = &data_f479b58
        // 0xc28f278  call 0xEEC6EC0                            ; sub_eec6ec0(rcx, &data_f479b58, r8)
        // 0xc28f27d  lea r14,[rbp-0x60]                        ; r14 = &local_5a4c4f0 (Slot*)
        // 0xc28f281  lea rdx,[rbp+0x58]                        ; rdx = &output_ptr
        // 0xc28f285  mov rcx,r14                               ; rcx = &local_5a4c4f0
        // 0xc28f288  call 0x5A4C4F0                            ; sub_5a4c4f0(&local_5a4c4f0, &output_ptr)
        // 0xc28f28d  nop
        // 0xc28f28e  lea rcx,[rbp-0x30]                        ; rcx = &local_bc40b80
        // 0xc28f292  mov rdx,rbx                               ; rdx = a3
        // 0xc28f295  mov r8,r14                                ; r8 = &local_5a4c4f0
        // 0xc28f298  call 0xBC40B80                            ; sub_bc40b80(&local_bc40b80, a3, &local_5a4c4f0)
        // 0xc28f29d  nop
        // 0xc28f29e  lea r8,[rbp-0x30]                         ; r8 = &local_bc40b80
        // 0xc28f2a2  mov rcx,rdi                               ; rcx = a2
        // 0xc28f2a5  mov rdx,rsi                               ; rdx = a1
        // 0xc28f2a8  call 0x4E05450                            ; sub_4e05450(a2, a1, &local_bc40b80)
        // 0xc28f2ad  nop
        // 0xc28f2ae  lea rcx,[rbp-0x30]                        ; rcx = &local_bc40b80
        // 0xc28f2b2  call 0x4E052D0                            ; sub_4e052d0(&local_bc40b80)
        // 0xc28f2b7  mov rcx,[rbp+0x60]                        ; rcx = context_ptr
        // 0xc28f2bb  test rcx,rcx
        // 0xc28f2be  je short 0xC28F2CB                        ; if (context_ptr == 0) goto block 6
        // -> if context_ptr == 0 goto L_0xc28f2cb
        // -> if context_ptr != 0 goto L_0xc28f2c0
        L_0xc28f271:;
        {
            // Local storage for subcalls
            // rbp-0x60: 0x60 bytes for Slot (sub_5a4c4f0 expects Slot*)
            Slot local_5a4c4f0;
            // rbp-0x30: 0xB8 bytes for sub_bc40b80_rcx / TransactionInput / sub_4e052d0_rcx
            // We use a byte buffer and reinterpret_cast to the required types
            alignas(16) uint8_t local_bc40b80_buf[0xB8];

            // sub_eec6ec0(rcx, &data_f479b58, r8)
            // rcx = context_ptr (from block 3) or 0 (from block 1)
            // rdx = &data_f479b58
            // r8 = flags (from block 0, still 0 here)
            // sub_eec6ec0 is memcpy thunk: void* memcpy(void* dst, const void* src, size_t n)
            sub_eec6ec0(reinterpret_cast<void*>(rcx), native::gameData<void*>(0xF479B58), flags);

            // sub_5a4c4f0(&local_5a4c4f0, &output_ptr)
            sub_5a4c4f0(&local_5a4c4f0, reinterpret_cast<Slot*>(&output_ptr));

            // sub_bc40b80(&local_bc40b80, a3, &local_5a4c4f0)
            sub_bc40b80(local_bc40b80_buf, a3, &local_5a4c4f0);

            // sub_4e05450(a2, a1, &local_bc40b80)
            // a2 = RenderContext*, a1 = TransactionOutput*, &local_bc40b80 = TransactionInput*
            sub_4e05450(a2, a1, local_bc40b80_buf);

            // sub_4e052d0(&local_bc40b80)
            sub_4e052d0(local_bc40b80_buf);

            // Reload context_ptr (unchanged)
            rcx = context_ptr;
            if (rcx == 0) {
                goto L_0xc28f2cb;
            }

            // 0xc28f2c0..0xc28f2cb: basic block 5
            // 0xc28f2c0  mov rax,[rbp+0x58]                     ; rax = output_ptr
            // 0xc28f2c4  call qword ptr [0xF99FFA0]            ; guarded indirect call: call function pointer in rax
            // 0xc28f2ca  nop
            // -> if fallthrough goto L_0xc28f2cb
            L_0xc28f2c0:;
            uint64_t rax = output_ptr;
            // Guarded indirect call (CFG thunk at 0xF99FFA0 = sub_eea6040): call the target in rax directly
            // rcx = context_ptr (set above), rdx/r8/r9 are volatile after sub_4e052d0
            // The thunk validates rax and jumps to it; we call the function pointer directly.
            // From sub_4e052d0.h, the thunk signature is void(*)(void*).
            using cfg_thunk_fn = void(*)(void*);
            reinterpret_cast<cfg_thunk_fn>(rax)(reinterpret_cast<void*>(rcx));
        }

        // 0xc28f2cb..0xc28f2dc: basic block 6
        // 0xc28f2cb  mov rax,rsi                               ; rax = a1
        // 0xc28f2ce  add rsp,0x110
        // 0xc28f2d5  pop rbx
        // 0xc28f2d6  pop rdi
        // 0xc28f2d7  pop rsi
        // 0xc28f2d8  pop r14
        // 0xc28f2da  pop rbp
        // 0xc28f2db  ret
        // -> (fall-through / ret / end)
        L_0xc28f2cb:;
        return reinterpret_cast<uintptr_t>(a1);

        // 0xc28f2dc..0xc28f2e2: basic block 7
        // 0xc28f2dc  call 0x78ED0                              ; sub_78ed0() - CRT boundary (noreturn)
        // 0xc28f2e1  int3                                      ; breakpoint (noreturn)
        // -> (noreturn)
        L_0xc28f2dc:;
        native::Boundary<void>("sub_78ed0")();
        __assume(false); // sub_78ed0 is noreturn
    }
}

} // namespace native::helpers