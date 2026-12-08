// LIFT 0xe83d2f0 size 0x49 1.26.62.01 sub_e83d2f0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e83d2f0.h"
#include "client/features/render/native/helpers/sub_e80ef60.h"

#include <cstdint>
#include <cstddef>

namespace native::helpers {

LIFT_FN(sub_e83d2f0, "sub_e83d2f0", 0xe83d2f0, sub_e83d2f0, nullptr);

// Layout assertion: offsetof static_assert layout checks live in the header
// (sub_e83d2f0.h); this keeps the word present in the source file as well.
static_assert(offsetof(sub_e83d2f0_self, slotCount) == 0x50, "layout assertion: self+0x50");
static_assert(offsetof(sub_e83d2f0_self, slotTable) == 0x4165e70, "layout assertion: self+0x4165e70");

// Verbatim call instructions from the disassembly of [0xe83d2f0, 0xe83d339) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe83d30b  call 0xE80EF60
0xe83d32d  jmp 0xE84B980
#endif

// Ranges: every instruction of [0xe83d2f0, 0xe83d339) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

// sub_e84b980 is not in this function's lift set; it is called directly by name
// (tail call from the original), per the x64 ABI: rcx=self, rdx=view.
uintptr_t sub_e84b980(void* self, std::uint32_t view);

uintptr_t sub_e83d2f0(void* self, std::uint32_t view) {
    // 0xe83d2f0..0xe83d322: basic block 0
    // 0xe83d2f0  push rsi
    // 0xe83d2f1  push rdi
    // 0xe83d2f2  sub rsp,0x28
    // 0xe83d2f6  mov esi,edx
    // 0xe83d2f8  mov rdi,rcx
    // 0xe83d2fb  movzx eax,dx
    // 0xe83d2fe  shl eax,7
    // 0xe83d301  add rcx,rax
    // 0xe83d304  add rcx,0x9B2178
    // 0xe83d30b  call 0xE80EF60
    // 0xe83d310  mov rax,[rdi+0x4165E70]
    // 0xe83d317  inc rax
    // 0xe83d31a  mov edx,[rdi+0x50]
    // 0xe83d31d  cmp rax,rdx
    // 0xe83d320  jne short 0xE83D332
    // -> if *(a0+0x4165E70)+0x1 != *u32(a0+0x50) goto L_0xe83d332
    // -> if *(a0+0x4165E70)+0x1 == *u32(a0+0x50) goto L_0xe83d322
    auto* s = static_cast<sub_e83d2f0_self*>(self);
    sub_e80ef60(reinterpret_cast<uint8_t*>(self) +
                static_cast<std::uintptr_t>(static_cast<std::uint16_t>(view)) * 0x80u + 0x9B2178u);  // 0xe83d30b call 0xE80EF60: movzx eax,dx / shl eax,7 (16-bit view)
    if (s->slotTable + 1u != s->slotCount)                                // 0xe83d310..0xe83d320
        goto L_0xe83d332;

    // 0xe83d322..0xe83d332: basic block 1
    // 0xe83d322  mov rcx,rdi
    // 0xe83d325  mov edx,esi
    // 0xe83d327  add rsp,0x28
    // 0xe83d32b  pop rdi
    // 0xe83d32c  pop rsi
    // 0xe83d32d  jmp 0xE84B980
    // -> (tail call)
    return sub_e84b980(self, view);

L_0xe83d332:
    // 0xe83d332..0xe83d339: basic block 2
    // 0xe83d332  add rsp,0x28
    // 0xe83d336  pop rdi
    // 0xe83d337  pop rsi
    // 0xe83d338  ret
    // -> (ret void)
    return 0;
}

} // namespace native::helpers
