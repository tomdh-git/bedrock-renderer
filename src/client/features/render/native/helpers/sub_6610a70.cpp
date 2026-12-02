// LIFT 0x6610a70 size 0x48 1.26.62.01 sub_6610a70
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6610a70.h"
#include "client/features/render/native/helpers/sub_c26b060.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_6610a70, "sub_6610a70", 0x6610a70, sub_6610a70, nullptr);

// Verbatim call instructions from the disassembly of [0x6610a70, 0x6610ab8) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x6610a7f  call 0xC26B060
#endif

// Every instruction of [0x6610a70, 0x6610ab8) is covered by a block range comment
// and/or a verbatim quote.

std::uintptr_t sub_6610a70(void* a0, void* a1) {
    auto* source = reinterpret_cast<sub_6610a70_rcx*>(a0);
    auto* frame = reinterpret_cast<sub_6610a70_rdx*>(a1);

    // 0x6610a70..0x6610a8d: basic block 0
    // 0x6610a70  push rsi
    // 0x6610a71  push rdi
    // 0x6610a72  sub rsp,0x28
    // 0x6610a76  mov rsi,rdx
    // 0x6610a79  mov rdi,rcx
    // 0x6610a7c  mov rcx,rdx
    // 0x6610a7f  call 0xC26B060
    // 0x6610a84  cmp byte ptr [rsi+0xF8],1
    // 0x6610a8b  jne short 0x6610AAE
    sub_c26b060(a1);
    if (frame->ff8 == 1) {
        // 0x6610a8d..0x6610aae: basic block 1
        // 0x6610a8d  mov eax,[rdi+0x860]
        // 0x6610a93  mov [rsi+0xA0],eax
        // 0x6610a99  mov rax,[rdi+0x858]
        // 0x6610aa0  mov [rsi+0x98],rax
        // 0x6610aa7  mov byte ptr [rdi+0x864],1
        frame->fa0 = source->f860;
        frame->f98 = source->f858;
        source->f864 = 1;
    }

    // 0x6610aae..0x6610ab8: basic block 2
    // 0x6610aae  mov rax,rsi
    // 0x6610ab1  add rsp,0x28
    // 0x6610ab5  pop rdi
    // 0x6610ab6  pop rsi
    // 0x6610ab7  ret
    return reinterpret_cast<std::uintptr_t>(a1);
}

} // namespace native::helpers
