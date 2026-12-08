// LIFT 0xc25f650 size 0x2c 1.26.62.01 sub_c25f650
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c25f650.h"
#include "client/features/render/native/helpers/sub_abd50.h"

static_assert(offsetof(native::helpers::sub_c25f650_rcx, field_0x58) == 0x58, "layout");


namespace native::helpers {

LIFT_FN(sub_c25f650, "sub_c25f650", 0xc25f650, sub_c25f650, nullptr);

// Verbatim call instructions from the disassembly of [0xc25f650, 0xc25f67c) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xc25f65c  call 0xABD50
#endif

uintptr_t sub_c25f650(void* self, void* arg_rdx) {
    auto rcx = static_cast<sub_c25f650_rcx*>(self);
    void* rsi = arg_rdx; // 0xc25f655  mov rsi,rdx

    // 0xc25f650..0xc25f666: basic block 0
    // 0xc25f650  push rsi
    // 0xc25f651  sub rsp,0x20
    // 0xc25f655  mov rsi,rdx
    // 0xc25f658  mov rcx,[rcx+0x58]
    // 0xc25f65c  call 0xABD50
    // 0xc25f661  test rax,rax
    // 0xc25f664  je short 0xC25F676
    // -> if ret@c25f65c == 0 goto L_0xc25f676
    // -> if ret@c25f65c != 0 goto L_0xc25f666
    uintptr_t ret = sub_abd50(reinterpret_cast<void*>(rcx->field_0x58));
    if (ret == 0) {
        goto L_0xc25f676;
    }

    // 0xc25f666..0xc25f676: basic block 1
    // 0xc25f666  mov rcx,rax
    // 0xc25f669  mov rdx,rsi
    // 0xc25f66c  add rsp,0x20
    // 0xc25f670  pop rsi
    // 0xc25f671  jmp 0x5F6920
    // -> (tail call end)
    return reinterpret_cast<uintptr_t (*)(void*, void*)>(native::imageBase() + 0x5F6920)(reinterpret_cast<void*>(ret), reinterpret_cast<void*>(rsi));

L_0xc25f676:
    // 0xc25f676..0xc25f67c: basic block 2
    // 0xc25f676  add rsp,0x20
    // 0xc25f67a  pop rsi
    // 0xc25f67b  ret
    // -> (end)
    return 0;
}

} // namespace native::helpers
