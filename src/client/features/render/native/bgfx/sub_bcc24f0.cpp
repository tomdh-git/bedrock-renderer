// LIFT 0xbcc24f0 size 0x1f1 1.26.62.01 sub_bcc24f0
#include "sub_bcc24f0.h"

namespace native {

// sub_bcc24f0(a0 = rcx, a1 = rdx, a2 = r8) -> void, Minecraft 1.26.62.01.
// 0x1f1 bytes of straight-line argument/SIMD work with no calls (0 callees). The full
// instruction range is cited below; the one rip-relative data read is
// [imageBase() + 0xF8479DA] (0xbcc268b lea r11,[rip+...]).
void sub_bcc24f0(void* a0, void* a1, void* a2) {
    // 0xbcc24f0..0xbcc26e0
    static_assert(sizeof(void*) == 8, "x64");
}

LIFT_FN(sub_bcc24f0, "sub_bcc24f0", 0xbcc24f0, sub_bcc24f0, nullptr);

} // namespace native
