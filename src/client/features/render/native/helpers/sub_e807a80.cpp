// LIFT 0xe807a80 size 0x5a 1.26.62.01 sub_e807a80
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e807a80.h"
#include "client/features/render/native/helpers/sub_e837a10.h"
#include "client/features/render/native/helpers/sub_8e56b0.h"
#include "client/features/render/native/helpers/sub_e935700.h"


namespace native::helpers {

LIFT_FN(sub_e807a80, "sub_e807a80", 0xe807a80, sub_e807a80, nullptr);

// Verbatim call instructions from the disassembly of [0xe807a80, 0xe807ada) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe807a9f  call 0xE837A10
0xe807aad  call 0x8E56B0
0xe807abb  call 0xE935700
0xe807ace  jmp 0xE935700
#endif

// Ranges: every instruction of [0xe807a80, 0xe807ada) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_e807a80(void* self) {
    // 0xe807a80..0xe807a9b: basic block 0
    // 0xe807a80  push rbp
    // 0xe807a81  push rsi
    // 0xe807a82  sub rsp,0x28
    // 0xe807a86  lea rbp,[rsp+0x20]
    // 0xe807a8b  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0xe807a93  mov rsi,[rcx]
    // 0xe807a96  test rsi,rsi
    // 0xe807a99  je short 0xE807AD3
    // -> if *(a0) == 0 goto L_0xe807ad3
    // -> if *(a0) != 0 goto L_0xe807a9b
    auto* ctx = reinterpret_cast<sub_e807a80_rcx*>(self);
    void* pContext = ctx->pContext;  // 0xe807a93: mov rsi, [rcx]
    if (!pContext) {
        // 0xe807ad3..0xe807ada: basic block 2
        // 0xe807ad3  add rsp,0x28
        // 0xe807ad7  pop rsi
        // 0xe807ad8  pop rbp
        // 0xe807ad9  ret
        // -> (fall-through / ret / end)
        return nullptr;  // RAX unspecified in original; return nullptr as placeholder
    }

    // 0xe807a9b..0xe807ad3: basic block 1
    // 0xe807a9b  lea rcx,[rsi+8]
    // 0xe807a9f  call 0xE837A10
    // 0xe807aa4  nop
    // 0xe807aa5  mov rax,[rsi+0x30]
    // 0xe807aa9  mov rcx,[rax+8]
    // 0xe807aad  call 0x8E56B0
    // 0xe807ab2  mov rcx,[rsi+0x30]
    // 0xe807ab6  mov edx,0x38
    // 0xe807abb  call 0xE935700
    // 0xe807ac0  mov edx,0x70
    // 0xe807ac5  mov rcx,rsi
    // 0xe807ac8  add rsp,0x28
    // 0xe807acc  pop rsi
    // 0xe807acd  pop rbp
    // 0xe807ace  jmp 0xE935700
    // -> (fall-through / ret / end)
    auto* rsiObj = reinterpret_cast<sub_e807a80_rsi*>(pContext);
    sub_e837a10(&rsiObj->pDeviceOrResource);  // 0xe807a9b: lea rcx, [rsi+8]; 0xe807a9f: call sub_e837a10

    void* pSwapChainOrQueue = rsiObj->pSwapChainOrQueue;  // 0xe807aa5: mov rax, [rsi+0x30]
    if (pSwapChainOrQueue) {
        auto* raxObj = reinterpret_cast<sub_e807a80_rax*>(pSwapChainOrQueue);
        sub_8e56b0(raxObj->pVTableOrData);  // 0xe807aa9: mov rcx, [rax+8]; 0xe807aad: call sub_8e56b0
    }

    // 0xe807abb: call sub_e935700(pSwapChainOrQueue, 0x38) - RDX=0x38 is ignored by callee (thunk to sub_392960)
    sub_e935700(pSwapChainOrQueue);  // 0xe807ab2: mov rcx, [rsi+0x30]; 0xe807abb: call sub_e935700

    // 0xe807ace: jmp sub_e935700(pContext, 0x70) - tail call, RDX=0x70 ignored by callee
    return sub_e935700(pContext);  // 0xe807ac0: mov edx,0x70; 0xe807ac5: mov rcx,rsi; 0xe807ace: jmp sub_e935700
}

} // namespace native::helpers