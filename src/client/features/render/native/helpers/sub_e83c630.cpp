// LIFT 0xe83c630 size 0x2d 1.26.62.01 sub_e83c630
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e807b00.h"
#include "client/features/render/native/helpers/sub_e83c630.h"


namespace native::helpers {

// sub_e935700 is outside the lift set; the listing names the target
// (call 0xE935700 at 0xe83c64e) and the call setup fixes the arguments:
// rcx = rsi = self, edx = 0x3C56410. Its return value is never observed:
// the next observed write to rax is mov rax,rsi at 0xe83c653.
extern "C" void sub_e935700(void* self, uint32_t value);

LIFT_FN(sub_e83c630, "sub_e83c630", 0xe83c630, sub_e83c630, nullptr);

// Verbatim call instructions from the disassembly of [0xe83c630, 0xe83c65d) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe83c63b  call 0xE807B00
0xe83c64e  call 0xE935700
#endif

uintptr_t sub_e83c630(void* self, uint32_t a2) {
    // 0xe83c630..0xe83c646: basic block 0
    // 0xe83c630  push rsi
    // 0xe83c631  push rdi
    // 0xe83c632  sub rsp,0x28
    // 0xe83c636  mov edi,edx
    // 0xe83c638  mov rsi,rcx
    // 0xe83c63b  call 0xE807B00   ; -> sub_e807b00 (rcx = self)
    // 0xe83c640  test dil,1
    // 0xe83c644  je short 0xE83C653   ; -> loc_e83c653
    // -> if ((a2 & 1u) == 0u) goto L_0xe83c653
    sub_e807b00(self);
    if ((a2 & 1u) == 0u) goto L_0xe83c653;

    // 0xe83c646..0xe83c653: basic block 1
    // 0xe83c646  mov edx,0x3C56410
    // 0xe83c64b  mov rcx,rsi
    // 0xe83c64e  call 0xE935700   ; -> sub_e935700 (rcx = self, rdx = 0x3C56410)
    // -> fallthrough to L_0xe83c653
    sub_e935700(self, 0x3C56410u);

    L_0xe83c653:;
    // 0xe83c653..0xe83c65d: basic block 2
    // 0xe83c653  mov rax,rsi
    // 0xe83c656  add rsp,0x28
    // 0xe83c65a  pop rdi
    // 0xe83c65b  pop rsi
    // 0xe83c65c  ret
    // -> (fall-through / ret / end)
    return reinterpret_cast<uintptr_t>(self);
}

} // namespace native::helpers
