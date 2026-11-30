// LIFT 0x6686350 size 0x2f 1.26.62.01 sub_6686350
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6686350.h"
#include "client/features/render/native/helpers/sub_abd50.h"

#include <cstdint>
#include <cstddef>

namespace native::helpers {

LIFT_FN(sub_6686350, "sub_6686350", 0x6686350, sub_6686350, nullptr);

// Verbatim call instructions from the disassembly of [0x6686350, 0x668637f) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x668635f  call 0xABD50
#endif

// Ranges: every instruction of [0x6686350, 0x668637f) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

using sub_5f6920_t = uintptr_t(*)(uintptr_t, void*);

uintptr_t sub_6686350(sub_6686350_rcx* self, void* arg2) {
    // 0x6686350..0x6686369: basic block 0
    // 0x6686350  push rsi
    // 0x6686351  sub rsp,0x20
    // 0x6686355  mov rsi,rdx
    // 0x6686358  mov rcx,[rcx+0x138]
    // 0x668635f  call 0xABD50
    // 0x6686364  test rax,rax
    // 0x6686367  je short 0x6686379
    // -> if ret@668635f == 0 goto L_0x6686379
    // -> if ret@668635f != 0 goto L_0x6686369
    L_0x6686350:;
    uintptr_t result = sub_abd50(self->f138);
    if (result == 0) {
        goto L_0x6686379;
    }

    // 0x6686369..0x6686379: basic block 1
    // 0x6686369  mov rcx,rax
    // 0x668636c  mov rdx,rsi
    // 0x668636f  add rsp,0x20
    // 0x6686373  pop rsi
    // 0x6686374  jmp 0x5F6920
    // -> (fall-through / ret / end)
    L_0x6686369:;
    return reinterpret_cast<sub_5f6920_t>(native::imageBase() + 0x5F6920)(result, arg2);

    // 0x6686379..0x668637f: basic block 2
    // 0x6686379  add rsp,0x20
    // 0x668637d  pop rsi
    // 0x668637e  ret
    // -> (fall-through / ret / end)
    L_0x6686379:;
    return 0;
}

} // namespace native::helpers