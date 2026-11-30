// LIFT 0xe80da20 size 0x2d 1.26.62.01 sub_e80da20
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e80da20.h"
#include "client/features/render/native/helpers/sub_e81da20.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_e80da20, "sub_e80da20", 0xe80da20, sub_e80da20, nullptr);

// Verbatim call instructions from the disassembly of [0xe80da20, 0xe80da4d) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe80da30  call 0xE81DA20
0xe80da42  jmp 0xE935700
#endif

// Ranges: every instruction of [0xe80da20, 0xe80da4d) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_e80da20(sub_e80da20_rcx* self) {
    // 0xe80da20..0xe80da2d: basic block 0
    // 0xe80da20  push rsi
    // 0xe80da21  sub rsp,0x20
    // 0xe80da25  mov rsi,[rcx]
    // 0xe80da28  test rsi,rsi
    // 0xe80da2b  je short 0xE80DA47
    // -> if self->m_ptr == 0 goto L_0xe80da47
    // -> if self->m_ptr != 0 goto L_0xe80da2d
    // [0xe80da20..0xe80da2d]
    L_0xe80da20:;
    void* ptr = reinterpret_cast<void*>(self->m_ptr);
    if (ptr == nullptr) {
        // 0xe80da47..0xe80da4d: basic block 2
        // 0xe80da47  add rsp,0x20
        // 0xe80da4b  pop rsi
        // 0xe80da4c  ret
        // -> return (original does not set RAX; return 0 as default)
        // [0xe80da47..0xe80da4d]
        L_0xe80da47:;
        return 0;
    }

    // 0xe80da2d..0xe80da47: basic block 1
    // 0xe80da2d  mov rcx,rsi
    // 0xe80da30  call 0xE81DA20
    // 0xe80da35  mov edx,0x2268
    // 0xe80da3a  mov rcx,rsi
    // 0xe80da3d  add rsp,0x20
    // 0xe80da41  pop rsi
    // 0xe80da42  jmp 0xE935700
    // -> tail call sub_e935700(ptr, 0x2268)
    // [0xe80da2d..0xe80da47]
    L_0xe80da2d:;
    sub_e81da20(ptr);

    // Resolve and tail-call sub_e935700 at RVA 0xe935700 (boundary function, not in lift set)
    using sub_e935700_t = uintptr_t(*)(void*, uint32_t);
    auto fn_e935700 = reinterpret_cast<sub_e935700_t>(native::imageBase() + 0xe935700);
    return fn_e935700(ptr, 0x2268);
}

} // namespace native::helpers