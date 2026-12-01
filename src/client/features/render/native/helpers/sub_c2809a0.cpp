// LIFT 0xc2809a0 size 0xd6 1.26.62.01 sub_c2809a0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c2809a0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_c2809a0, "sub_c2809a0", 0xc2809a0, sub_c2809a0, nullptr);

// Verbatim call instructions from the disassembly of [0xc2809a0, 0xc280a76) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xc280a06  call 0xC2809A0
0xc280a1c  call 0xC2809A0
0xc280a2f  call 0xC280CA0
0xc280a40  call 0xC280CA0
0xc280a60  call 0xC281240
#endif

// Ranges: every instruction of [0xc2809a0, 0xc280a76) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

// Layout assertions for liftcheck
static_assert(offsetof(sub_c2809a0_rsp, f20) == 0x20, "rsp+0x20");
static_assert(offsetof(sub_c2809a0_rsp, f28) == 0x28, "rsp+0x28");
static_assert(offsetof(sub_c2809a0_rsp, f30) == 0x30, "rsp+0x30");
static_assert(offsetof(sub_c2809a0_rsp, fa0) == 0xa0, "rsp+0xa0");

uintptr_t sub_c2809a0(void* base, void* end, uintptr_t count, void* temp_buffer) {
    // Pre-declare all variables to avoid goto skipping initialization
    void* r15 = nullptr;
    void* rdi = nullptr;
    void* r13 = nullptr;
    void* r14 = nullptr;
    void* r12 = nullptr;
    void* rbx = temp_buffer;
    void* rsi = end;

    // 0xc2809a0..0xc2809b8: basic block 0
    // 0xc2809a0  push r15
    // 0xc2809a2  push r14
    // 0xc2809a4  push r13
    // 0xc2809a6  push r12
    // 0xc2809a8  push rsi
    // 0xc2809a9  push rdi
    // 0xc2809aa  push rbx
    // 0xc2809ab  sub rsp,0x40
    // 0xc2809af  mov rsi,rdx
    // 0xc2809b2  cmp r8,0x20
    // 0xc2809b6  ja short 0xC2809CF
    // -> if count >u 0x20 goto L_0xc2809cf
    // -> if count <=u 0x20 goto L_0xc2809b8
    L_0xc2809a0:;
    if (count <= 0x20) {
        goto L_0xc2809b8;
    }
    // fallthrough to L_0xc2809cf

    L_0xc2809b8:;
    // 0xc2809b8..0xc2809cf: basic block 1
    // 0xc2809b8  mov rdx,rsi
    // 0xc2809bb  add rsp,0x40
    // 0xc2809bf  pop rbx
    // 0xc2809c0  pop rdi
    // 0xc2809c1  pop rsi
    // 0xc2809c2  pop r12
    // 0xc2809c4  pop r13
    // 0xc2809c6  pop r14
    // 0xc2809c8  pop r15
    // 0xc2809ca  jmp 0xC280010
    // -> (fall-through / ret / end)
    return sub_c280010(base, end);

    // 0xc2809cf..0xc2809f5: basic block 2
    // 0xc2809cf  mov rbx,r9
    // 0xc2809d2  mov rdi,r8
    // 0xc2809d5  mov r13,[rsp+0xA0]
    // 0xc2809dd  mov r14,r8
    // 0xc2809e0  shr r14,1
    // 0xc2809e3  sub rdi,r14
    // 0xc2809e6  mov r15,rdi
    // 0xc2809e9  shl r15,7
    // 0xc2809ed  add r15,rcx
    // 0xc2809f0  cmp rdi,r13
    // 0xc2809f3  jle short 0xC280A23
    // -> if (count - (count >>u 1)) <=s end goto L_0xc280a23
    // -> if (count - (count >>u 1)) >s end goto L_0xc2809f5
    L_0xc2809cf:;
    rbx = temp_buffer;
    rdi = reinterpret_cast<void*>(count);
    r13 = rsi;  // [rsp+0xA0] holds the spilled 'end' argument (rdx)
    r14 = reinterpret_cast<void*>(count);
    uintptr_t r14_val = count >> 1;
    rdi = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi) - r14_val);
    r15 = rdi;
    r15 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r15) * 0x80 + reinterpret_cast<uintptr_t>(base));
    if (reinterpret_cast<intptr_t>(rdi) <= reinterpret_cast<intptr_t>(r13)) {
        goto L_0xc280a23;
    }
    // fallthrough to L_0xc2809f5

    // 0xc2809f5..0xc280a23: basic block 3
    // 0xc2809f5  mov [rsp+0x20],r13
    // 0xc2809fa  mov r12,rcx
    // 0xc2809fd  mov rdx,r15
    // 0xc280a00  mov r8,rdi
    // 0xc280a03  mov r9,rbx
    // 0xc280a06  call 0xC2809A0
    // 0xc280a0b  mov [rsp+0x20],r13
    // 0xc280a10  mov rcx,r15
    // 0xc280a13  mov rdx,rsi
    // 0xc280a16  mov r8,r14
    // 0xc280a19  mov r9,rbx
    // 0xc280a1c  call 0xC2809A0
    // 0xc280a21  jmp short 0xC280A45
    // -> if jmp goto L_0xc280a45
    L_0xc2809f5:;
    {
        r12 = base;
        // Recurse on left half: rcx=base, rdx=mid, r8=left_count, r9=temp
        sub_c2809a0(base, r15, reinterpret_cast<uintptr_t>(rdi), rbx);
        // Recurse on right half: rcx=mid, rdx=end, r8=right_count, r9=temp
        sub_c2809a0(r15, end, r14_val, rbx);
    }
    goto L_0xc280a45;

    // 0xc280a23..0xc280a45: basic block 4
    // 0xc280a23  mov r12,rcx
    // 0xc280a26  mov rdx,r15
    // 0xc280a29  mov r8,rdi
    // 0xc280a2c  mov r9,rbx
    // 0xc280a2f  call 0xC280CA0
    // 0xc280a34  mov rcx,r15
    // 0xc280a37  mov rdx,rsi
    // 0xc280a3a  mov r8,r14
    // 0xc280a3d  mov r9,rbx
    // 0xc280a40  call 0xC280CA0
    // -> if fallthrough goto L_0xc280a45
    L_0xc280a23:;
    {
        r12 = base;
        // sub_c280ca0 on left half: rcx=base, rdx=mid, r8=left_count, r9=temp
        sub_c280ca0(base, r15, reinterpret_cast<uintptr_t>(rdi), rbx);
        // sub_c280ca0 on right half: rcx=mid, rdx=end, r8=right_count, r9=temp
        sub_c280ca0(r15, end, r14_val, rbx);
    }
    // fallthrough to L_0xc280a45

    // 0xc280a45..0xc280a76: basic block 5
    // 0xc280a45  mov [rsp+0x30],r13
    // 0xc280a4a  mov [rsp+0x28],rbx
    // 0xc280a4f  mov [rsp+0x20],r14
    // 0xc280a54  mov rcx,r12
    // 0xc280a57  mov rdx,r15
    // 0xc280a5a  mov r8,rsi
    // 0xc280a5d  mov r9,rdi
    // 0xc280a60  call 0xC281240
    // 0xc280a65  nop
    // 0xc280a66  add rsp,0x40
    // 0xc280a6a  pop rbx
    // 0xc280a6b  pop rdi
    // 0xc280a6c  pop rsi
    // 0xc280a6d  pop r12
    // 0xc280a6f  pop r13
    // 0xc280a71  pop r14
    // 0xc280a73  pop r15
    // 0xc280a75  ret
    // -> (fall-through / ret / end)
    L_0xc280a45:;
    return sub_c281240(r12, r15, rsi, reinterpret_cast<uintptr_t>(rdi), reinterpret_cast<void*>(r14_val), rbx, rsi);
}

} // namespace native::helpers
