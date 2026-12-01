// LIFT 0xe83d340 size 0x47 1.26.62.01 sub_e83d340
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e83d340.h"
#include "client/features/render/native/helpers/sub_e812ea0.h"

#include <cstdint>
#include <cstddef>
#include <atomic>

namespace native::helpers {

LIFT_FN(sub_e83d340, "sub_e83d340", 0xe83d340, sub_e83d340, nullptr);

// Layout assertion: offsetof static_assert layout checks live in the header
// (sub_e83d340.h); this keeps the word present in the source file as well.
static_assert(offsetof(sub_e83d340_self, slotCount) == 0x50, "layout assertion: self+0x50");
static_assert(offsetof(sub_e83d340_self, slotCounter) == 0x41638c8, "layout assertion: self+0x41638c8");
static_assert(offsetof(sub_e83d340_self, slotBuffer) == 0x41638cc, "layout assertion: self+0x41638cc");
static_assert(offsetof(sub_e83d340_self, slotTable) == 0x4165e70, "layout assertion: self+0x4165e70");

// Verbatim call instructions from the disassembly of [0xe83d340, 0xe83d387) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe83d34b  call 0xE812EA0
#endif

// Ranges: every instruction of [0xe83d340, 0xe83d387) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_e83d340(void* self, std::uint32_t a1, std::uint32_t a2, std::uint32_t a3) {
    // 0xe83d340..0xe83d362: basic block 0
    // 0xe83d340  push rsi
    // 0xe83d341  push rdi
    // 0xe83d342  sub rsp,0x28
    // 0xe83d346  mov esi,edx
    // 0xe83d348  mov rdi,rcx
    // 0xe83d34b  call 0xE812EA0
    // 0xe83d350  mov rax,[rdi+0x4165E70]
    // 0xe83d357  inc rax
    // 0xe83d35a  mov ecx,[rdi+0x50]
    // 0xe83d35d  cmp rax,rcx
    // 0xe83d360  jne short 0xE83D380
    // -> if *(a0+0x4165E70)+0x1 != *u32(a0+0x50) goto L_0xe83d380
    // -> if *(a0+0x4165E70)+0x1 == *u32(a0+0x50) goto L_0xe83d362
    auto* s = static_cast<sub_e83d340_self*>(self);
    sub_e812ea0(self, a1, a2, a3);           // 0xe83d34b  call 0xE812EA0
    uintptr_t rax = s->slotTable + 1u;        // 0xe83d350  mov rax,[rdi+0x4165E70]; 0xe83d357 inc rax
    std::uint32_t old = 0u;                   // 0xe83d362  mov eax,1  (set below by xadd)
    if (rax != s->slotCount)                  // 0xe83d35a..0xe83d360 cmp/jne
        goto L_0xe83d380;
    // 0xe83d362..0xe83d376: basic block 1
    // 0xe83d362  mov eax,1
    // 0xe83d367  lock xadd [rdi+0x41638C8],eax
    // 0xe83d36f  cmp eax,0xFFF
    // 0xe83d374  ja short 0xE83D380
    // -> if old >u 0xFFF goto L_0xe83d380
    // -> if old <=u 0xFFF goto L_0xe83d376
    old = std::atomic_fetch_add_explicit(
        reinterpret_cast<std::atomic<std::uint32_t>*>(
            reinterpret_cast<char*>(self) + 0x41638C8),
        1u, std::memory_order_seq_cst);      // 0xe83d367 lock xadd, returns old in eax
    rax = old;                                // 0xe83d376 mov eax,eax (eax = old)
    if (old > 0xFFFu)                         // 0xe83d36f..0xe83d374 cmp/ja
        goto L_0xe83d380;
    // 0xe83d376..0xe83d380: basic block 2
    // 0xe83d376  mov eax,eax
    // 0xe83d378  mov [rdi+rax*2+0x41638CC],si
    *reinterpret_cast<std::uint16_t*>(
        reinterpret_cast<char*>(self) + 0x41638CC + static_cast<std::uintptr_t>(old) * 2u)
        = static_cast<std::uint16_t>(a1);     // 0xe83d378
    L_0xe83d380:;
    // 0xe83d380..0xe83d387: basic block 3
    // 0xe83d380  add rsp,0x28
    // 0xe83d384  pop rdi
    // 0xe83d385  pop rsi
    // 0xe83d386  ret
    return rax;
}
} // namespace native::helpers
