// LIFT 0xe81ae10 size 0xdf 1.26.62.01 sub_e81ae10
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e81ae10.h"
#include "client/features/render/native/helpers/sub_e80ef60.h"
#include "client/features/render/native/d3d12/sub_e81ac80.h"
#include "client/features/render/native/d3d12/sub_e81af20.h"
#include "client/features/render/native/helpers/sub_eec59f0.h"
#include "client/features/render/native/helpers/sub_eec5a00.h"
#include "client/features/render/native/helpers/sub_eec5a10.h"

#include <cstdint>
#include <cstddef>

namespace native::helpers {

LIFT_FN(sub_e81ae10, "sub_e81ae10", 0xe81ae10, sub_e81ae10, nullptr);

// Verbatim call instructions from the disassembly of [0xe81ae10, 0xe81aeef) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe81ae43  call 0xE80EF60
0xe81ae72  call 0xEEC59F0
0xe81ae9c  call 0xE81AF20
0xe81aea9  call 0xEEC5A10
0xe81aeb5  call 0xE81AC80
0xe81aed5  call 0xEEC5A00
0xe81aee9  call 0xEEC5A00
#endif

static_assert(offsetof(sub_e81ae10_self, frameState) == 0x3c5640c,
              "sub_e81ae10 self+0x3c5640c frameState");

std::uintptr_t sub_e81ae10(void* self, std::uint8_t flag) {
    sub_e81ae10_self* s = static_cast<sub_e81ae10_self*>(self);

    // 0xe81ae10..0xe81ae3f: basic block 0
    // 0xe81ae10  push rbp
    // 0xe81ae11  push r14
    // 0xe81ae13  push rsi
    // 0xe81ae14  push rdi
    // 0xe81ae15  push rbx
    // 0xe81ae16  sub rsp,0x30
    // 0xe81ae1a  lea rbp,[rsp+0x30]
    // 0xe81ae1f  mov qword ptr [rbp-8],0xFFFFFFFFFFFFFFFE
    // 0xe81ae27  mov ebx,edx
    // 0xe81ae29  mov rsi,rcx
    // 0xe81ae2c  mov rdi,[rcx+0x3DA0E0]
    // 0xe81ae33  mov r14,[rcx+0x3DA0E8]
    // 0xe81ae3a  cmp rdi,r14
    // 0xe81ae3d  je short 0xE81AE68
    std::uint8_t* it = reinterpret_cast<std::uint8_t*>(s->listBegin);
    std::uint8_t* end = reinterpret_cast<std::uint8_t*>(s->listEnd);
    if (it != end) {
        // 0xe81ae3f..0xe81ae40: basic block 1
        // 0xe81ae3f  nop

        // 0xe81ae40..0xe81ae51: basic block 2
        // 0xe81ae40  mov rcx,rdi
        // 0xe81ae43  call 0xE80EF60
        // 0xe81ae48  add rdi,0x78
        // 0xe81ae4c  cmp rdi,r14
        // 0xe81ae4f  jne short 0xE81AE40
        do {
            sub_e80ef60(it);
            it += 0x78;
        } while (it != end);

        // 0xe81ae51..0xe81ae61: basic block 3
        // 0xe81ae51  mov rax,[rsi+0x3DA0E0]
        // 0xe81ae58  cmp rax,[rsi+0x3DA0E8]
        // 0xe81ae5f  je short 0xE81AE68
        std::uint64_t begin = s->listBegin;
        if (begin != s->listEnd) {
            // 0xe81ae61..0xe81ae68: basic block 4
            // 0xe81ae61  mov [rsi+0x3DA0E8],rax
            s->listEnd = begin;
        }
    }

    // 0xe81ae68..0xe81ae7b: basic block 5
    // 0xe81ae68  lea rdi,[rsi+0x3C563C0]
    // 0xe81ae6f  mov rcx,rdi
    // 0xe81ae72  call 0xEEC59F0
    // 0xe81ae77  test eax,eax
    // 0xe81ae79  jne short 0xE81AED0
    int lockResult = sub_eec59f0(reinterpret_cast<struct _Mtx*>(&s->frameLock));
    if (lockResult != 0) {
        // 0xe81aed0..0xe81aeda: basic block 11
        // 0xe81aed0  mov ecx,5
        // 0xe81aed5  call 0xEEC5A00
        sub_eec5a00(5);
    }

    // 0xe81ae7b..0xe81ae8b: basic block 6
    // 0xe81ae7b  mov [rbp-0x10],rdi
    // 0xe81ae7f  cmp dword ptr [rsi+0x3C5640C],0x7FFFFFFF
    // 0xe81ae89  je short 0xE81AEDA
    if (s->frameState == 0x7FFFFFFFu) {
        // 0xe81aeda..0xe81aeef: basic block 12
        // 0xe81aeda  mov dword ptr [rsi+0x3C5640C],0x7FFFFFFE
        // 0xe81aee4  mov ecx,6
        // 0xe81aee9  call 0xEEC5A00
        // 0xe81aeee  int3
        s->frameState = 0x7FFFFFFEu;
        sub_eec5a00(6);
    }

    // 0xe81ae8b..0xe81aeb2: basic block 7
    // 0xe81ae8b  lea rdi,[rsi+0xCC9268]
    // 0xe81ae92  mov rdx,[rsi+0x19F58]
    // 0xe81ae99  mov rcx,rdi
    // 0xe81ae9c  call 0xE81AF20
    // 0xe81aea1  nop
    // 0xe81aea2  lea rcx,[rsi+0x3C563C0]
    // 0xe81aea9  call 0xEEC5A10
    // 0xe81aeae  test bl,bl
    // 0xe81aeb0  je short 0xE81AEBC
    void* queue = &s->queueBase;
    sub_e81af20(queue, reinterpret_cast<void*>(s->currentFrame));
    sub_eec5a10(reinterpret_cast<_Mtx_t>(&s->frameLock));

    // 0xe81aeb2..0xe81aebc: basic block 8
    // 0xe81aeb2  mov rcx,rdi
    // 0xe81aeb5  call 0xE81AC80
    // 0xe81aeba  jmp short 0xE81AEBE
    // 0xe81aebc..0xe81aebe: basic block 9
    // 0xe81aebc  xor eax,eax
    // 0xe81aebe..0xe81aed0: basic block 10
    // 0xe81aebe  mov [rsi+0x19F58],rax
    // 0xe81aec5  add rsp,0x30
    // 0xe81aec9  pop rbx
    // 0xe81aeca  pop rdi
    // 0xe81aecb  pop rsi
    // 0xe81aecc  pop r14
    // 0xe81aece  pop rbp
    // 0xe81aecf  ret
    std::uintptr_t result;
    if (flag != 0) {
        result = reinterpret_cast<std::uintptr_t>(sub_e81ac80(queue));
    } else {
        result = 0;
    }
    s->currentFrame = result;
    return result;
}

} // namespace native::helpers
