// LIFT 0xe83d210 size 0x47 1.26.62.01 RTX createIndexBuffer override (track handle for RTX)
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e83d210.h"
#include "client/features/render/native/d3d12/sub_e8124c0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_e83d210, "sub_e83d210", 0xe83d210, sub_e83d210, nullptr);

// Verbatim call instructions from the disassembly of [0xe83d210, 0xe83d257) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe83d21b  call 0xE8124C0
#endif

// Ranges: every instruction of [0xe83d210, 0xe83d257) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_e83d210(void* self, std::uint16_t index, void* r8arg, std::uint32_t r9val) {
    // 0xe83d210..0xe83d232: basic block 0
    // 0xe83d210  push rsi
    // 0xe83d211  push rdi
    // 0xe83d212  sub rsp,0x28
    // 0xe83d216  mov esi,edx
    // 0xe83d218  mov rdi,rcx
    // 0xe83d21b  call 0xE8124C0
    // 0xe83d220  mov rax,[rdi+0x4165E70]
    // 0xe83d227  inc rax
    // 0xe83d22a  mov ecx,[rdi+0x50]
    // 0xe83d22d  cmp rax,rcx
    // 0xe83d230  jne short 0xE83D250
    // -> if *(a0+0x4165E70)+0x1 != *u32(a0+0x50) goto L_0xe83d250
    // -> if *(a0+0x4165E70)+0x1 == *u32(a0+0x50) goto L_0xe83d232
    auto* s = static_cast<sub_e83d210_self*>(self);
    std::uint32_t prevCounter = 0;
    // Call sub_e8124c0 with original arguments: rcx=self, rdx=index, r8=r8arg, r9=r9val
    sub_e8124c0(self, index, r8arg, r9val);
    if (s->slotTable + 1 != s->slotCount)
        goto L_0xe83d250;

    // 0xe83d232..0xe83d246: basic block 1
    // 0xe83d232  mov eax,1
    // 0xe83d237  lock xadd [rdi+0x41638C8],eax
    // 0xe83d23f  cmp eax,0xFFF
    // 0xe83d244  ja short 0xE83D250
    // -> if prevCounter >u 0xFFF goto L_0xe83d250
    // -> if prevCounter <=u 0xFFF goto L_0xe83d246
    prevCounter = _InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&s->handleCounter), 1);
    if (prevCounter > 0xFFF)
        goto L_0xe83d250;

    // 0xe83d246..0xe83d250: basic block 2
    // 0xe83d246  mov eax,eax
    // 0xe83d248  mov [rdi+rax*2+0x41638CC],si
    // -> if fallthrough goto L_0xe83d250
    s->handleTable[prevCounter] = index;

    // 0xe83d250..0xe83d257: basic block 3
    // 0xe83d250  add rsp,0x28
    // 0xe83d254  pop rdi
    // 0xe83d255  pop rsi
    // 0xe83d256  ret
    // -> (fall-through / ret / end)
    L_0xe83d250:;
    return 0;
}

static_assert(offsetof(sub_e83d210_self, slotCount) == 0x50, "sub_0xe83d210 self+0x50 field");
static_assert(offsetof(sub_e83d210_self, handleCounter) == 0x41638c8, "sub_0xe83d210 self+0x41638c8 field");
static_assert(offsetof(sub_e83d210_self, handleTable) == 0x41638cc, "sub_0xe83d210 self+0x41638cc field");
static_assert(offsetof(sub_e83d210_self, slotTable) == 0x4165e70, "sub_0xe83d210 self+0x4165e70 field");

} // namespace native::helpers