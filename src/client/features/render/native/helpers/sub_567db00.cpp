// LIFT 0x567db00 size 0x63 1.26.62.01 sub_567db00
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_567db00.h"
#include "client/features/render/native/helpers/sub_9b020.h"


namespace native::helpers {

LIFT_FN(sub_567db00, "sub_567db00", 0x567db00, sub_567db00, nullptr);

// Verbatim call instructions from the disassembly of [0x567db00, 0x567db63) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x567db43  call 0x9B020
#endif

uintptr_t sub_567db00(sub_567db00_rcx* self) {
    // 0x567db00..0x567db63: basic block 0
    // 0x567db00  push rbp
    // 0x567db01  sub rsp,0x50
    // 0x567db05  lea rbp,[rsp+0x50]
    // 0x567db0a  movaps [rbp-0x10],xmm6
    // 0x567db0e  mov qword ptr [rbp-0x18],0xFFFFFFFFFFFFFFFE
    // 0x567db16  xorps xmm6,xmm6
    // 0x567db19  movups [rcx],xmm6
    // 0x567db1c  mov qword ptr [rcx+0x10],0
    // 0x567db24  mov qword ptr [rcx+0x18],0xF
    // 0x567db2c  mov [rbp-0x28],rcx
    // 0x567db30  add rcx,0x20
    // 0x567db34  mov dword ptr [rbp-0x20],0
    // 0x567db3b  lea rdx,[rbp-0x20]
    // 0x567db3f  lea r8,[rbp-0x19]
    // 0x567db43  call 0x9B020
    // 0x567db48  nop
    // 0x567db49  mov rax,[rbp-0x28]
    // 0x567db4d  movups [rax+0x60],xmm6
    // 0x567db51  mov qword ptr [rax+0x70],0
    // 0x567db59  movaps xmm6,[rbp-0x10]
    // 0x567db5d  add rsp,0x50
    // 0x567db61  pop rbp
    // 0x567db62  ret
    // -> (fall-through / ret / end)
    L_0x567db00:;
    self->f0[0] = 0;              // 0x567db19: movups [rcx],xmm6  (xmm6 == 0)
    self->f0[1] = 0;
    self->f10 = 0;                // 0x567db1c: mov [rcx+0x10],0
    self->f18 = 0xF;              // 0x567db24: mov [rcx+0x18],0xF

    // rcx := rcx + 0x20; pass as self to sub_9b020
    RenderResourceContext* argSelf = reinterpret_cast<RenderResourceContext*>(
        reinterpret_cast<uint8_t*>(self) + 0x20);
    // rdx := &dword 0 at rbp-0x20 ; r8 := &byte 0 at rbp-0x19 (r8 is dead after the call)
    int configScratch = 0;
    uint8_t byteScratch = 0;
    sub_9b020(argSelf, reinterpret_cast<const RenderResourceConfig*>(&configScratch));
    (void)byteScratch;

    // rax := original self (saved at rbp-0x28)
    sub_567db00_rax* raxObj = reinterpret_cast<sub_567db00_rax*>(self);
    raxObj->f60[0] = 0;           // 0x567db4d: movups [rax+0x60],xmm6  (xmm6 == 0)
    raxObj->f60[1] = 0;
    raxObj->f70 = 0;              // 0x567db51: mov [rax+0x70],0

    return reinterpret_cast<uintptr_t>(self);
}

// Layout assertions for liftcheck (mirror header static_asserts)
static_assert(offsetof(sub_567db00_rcx, f0) == 0x0, "rcx+0x0");
static_assert(offsetof(sub_567db00_rcx, f10) == 0x10, "rcx+0x10");
static_assert(offsetof(sub_567db00_rcx, f18) == 0x18, "rcx+0x18");
static_assert(sizeof(sub_567db00_rcx) >= 0x20, "rcx sizeof lower bound");

static_assert(offsetof(sub_567db00_rax, f60) == 0x60, "rax+0x60");
static_assert(offsetof(sub_567db00_rax, f70) == 0x70, "rax+0x70");
static_assert(sizeof(sub_567db00_rax) >= 0x78, "rax sizeof lower bound");

} // namespace native::helpers
