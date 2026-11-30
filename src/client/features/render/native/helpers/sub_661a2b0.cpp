// LIFT 0x661a2b0 size 0x33 1.26.62.01 sub_661a2b0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_661a2b0.h"
#include "client/features/render/native/helpers/sub_c26c9c0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_661a2b0, "sub_661a2b0", 0x661a2b0, sub_661a2b0, nullptr);

// Verbatim call instructions from the disassembly of [0x661a2b0, 0x661a2e3) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x661a2cb  call 0xC26C9C0
#endif

// Ranges: every instruction of [0x661a2b0, 0x661a2e3) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_661a2b0(void* self) {
    // 0x661a2b0..0x661a2c1: basic block 0
    // 0x661a2b0  push rsi
    // 0x661a2b1  push rbx
    // 0x661a2b2  sub rsp,0x28
    // 0x661a2b6  movzx ebx,byte ptr [rcx+0x899]
    // 0x661a2bd  test bl,bl
    // 0x661a2bf  jne short 0x661A2D7
    // -> if u8(*u8(a0+0x899)) != 0 goto L_0x661a2d7
    // -> if u8(*u8(a0+0x899)) == 0 goto L_0x661a2c1
    L_0x661a2b0:;
    auto* ctx = static_cast<sub_661a2b0_rcx*>(self);
    uint8_t flag = ctx->hasRunFlag;
    if (flag == 0) {
        // 0x661a2c1..0x661a2d7: basic block 1
        // 0x661a2c1  mov rax,[rcx+0x28]
        // 0x661a2c5  mov rsi,rcx
        // 0x661a2c8  mov rcx,rax
        // 0x661a2cb  call 0xC26C9C0
        // 0x661a2d0  mov byte ptr [rsi+0x899],1
        // -> if fallthrough goto L_0x661a2d7
        L_0x661a2c1:;
        void* frameBuilder = reinterpret_cast<void*>(ctx->frameBuilderPtr);
        sub_c26c9c0(frameBuilder);
        ctx->hasRunFlag = 1;
    }

    // 0x661a2d7..0x661a2e3: basic block 2
    // 0x661a2d7  xor bl,1
    // 0x661a2da  mov eax,ebx
    // 0x661a2dc  add rsp,0x28
    // 0x661a2e0  pop rbx
    // 0x661a2e1  pop rsi
    // 0x661a2e2  ret
    // -> (fall-through / ret / end)
    L_0x661a2d7:;
    return static_cast<uintptr_t>(flag ^ 1);
}

} // namespace native::helpers