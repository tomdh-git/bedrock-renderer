// LIFT 0xe83c630 size 0x2d 1.26.62.01 sub_e83c630
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e83c630.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_e83c630, "sub_e83c630", 0xe83c630, sub_e83c630, nullptr);

// Verbatim call instructions from the disassembly of [0xe83c630, 0xe83c65d) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe83c63b  call 0xE807B00
0xe83c64e  call 0xE935700
#endif

// Ranges: every instruction of [0xe83c630, 0xe83c65d) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_e83c630(void* self) {
    // 0xe83c630..0xe83c646: basic block 0
    // 0xe83c630  push rsi
    // 0xe83c631  push rdi
    // 0xe83c632  sub rsp,0x28
    // 0xe83c636  mov edi,edx
    // 0xe83c638  mov rsi,rcx
    // 0xe83c63b  call 0xE807B00
    // 0xe83c640  test dil,1
    // 0xe83c644  je short 0xE83C653
    // -> if (u8(u32(u32(a1))) & 0x1) == 0 goto L_0xe83c653
    // -> if (u8(u32(u32(a1))) & 0x1) != 0 goto L_0xe83c646
    // [open] translate statements for this block
    L_0xe83c630:;
    __debugbreak(); // [open] NOT LIFTED block 0

    // 0xe83c646..0xe83c653: basic block 1
    // 0xe83c646  mov edx,0x3C56410
    // 0xe83c64b  mov rcx,rsi
    // 0xe83c64e  call 0xE935700
    // -> if fallthrough goto L_0xe83c653
    // [open] translate statements for this block
    L_0xe83c646:;
    __debugbreak(); // [open] NOT LIFTED block 1

    // 0xe83c653..0xe83c65d: basic block 2
    // 0xe83c653  mov rax,rsi
    // 0xe83c656  add rsp,0x28
    // 0xe83c65a  pop rdi
    // 0xe83c65b  pop rsi
    // 0xe83c65c  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0xe83c653:;
    __debugbreak(); // [open] NOT LIFTED block 2

    return 0;   // unreachable; kept so the skeleton compiles until every block is translated
}

} // namespace native::helpers
