// LIFT 0x67c7140 size 0x16e 1.26.62.01 sub_67c7140
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67c7140.h"
#include "client/features/render/native/helpers/sub_566cb20.h"


namespace native::helpers {

static_assert(sizeof(sub_67c7140_rcx) >= 0x2b0, "layout");

LIFT_FN(sub_67c7140, "sub_67c7140", 0x67c7140, sub_67c7140, nullptr);

#if 0
0x67c71d6  call 0x566CB20
#endif

void sub_67c7140(void* a0, void* a1, void* a2, void* a3) {
    // 0x67c7140..0x67c7168
    if (a0 == a1) return;
    // 0x67c716e..0x67c7181
    char* src = (char*)a0;
    char* end = (char*)a1;
    char* rsi = (char*)a2 + 0x2B0; // rsi
    // xmm6 = 0
    // 0x67c71cc loop
    for (;;) {
        // 0x67c71cc..0x67c71ea
        sub_566cb20(rsi - 0x2B0, src); // call 0x566CB20
        // movups [rsi-0x60], xmm6
        *(std::uint64_t*)(rsi - 0x60) = 0;
        *(std::uint64_t*)(rsi - 0x58) = 0;
        auto* s = (sub_67c7140_rcx*)src;
        std::uint64_t rax = (std::uint64_t)s->f258;
        if (rax) ++*(volatile std::uint32_t*)((char*)rax + 8); // 0x67c71ec
        // 0x67c71f0..0x67c7214
        *(std::uint64_t*)(rsi - 0x60) = s->f250;
        *(std::uint64_t*)(rsi - 0x58) = (std::uint64_t)s->f258;
        *(std::uint64_t*)(rsi - 0x50) = 0;
        *(std::uint64_t*)(rsi - 0x48) = 0;
        rax = (std::uint64_t)s->f268;
        if (rax) ++*(volatile std::uint32_t*)((char*)rax + 8); // 0x67c7216
        // 0x67c721a..0x67c723e
        *(std::uint64_t*)(rsi - 0x50) = s->f260;
        *(std::uint64_t*)(rsi - 0x48) = (std::uint64_t)s->f268;
        *(std::uint64_t*)(rsi - 0x40) = 0;
        *(std::uint64_t*)(rsi - 0x38) = 0;
        rax = (std::uint64_t)s->f278;
        if (rax) ++*(volatile std::uint32_t*)((char*)rax + 8); // 0x67c7240
        // 0x67c7244..0x67c7268
        *(std::uint64_t*)(rsi - 0x40) = s->f270;
        *(std::uint64_t*)(rsi - 0x38) = (std::uint64_t)s->f278;
        *(std::uint64_t*)(rsi - 0x30) = 0;
        *(std::uint64_t*)(rsi - 0x28) = 0;
        rax = (std::uint64_t)s->f288;
        if (rax) ++*(volatile std::uint32_t*)((char*)rax + 8); // 0x67c726a
        // 0x67c726e..0x67c7292
        *(std::uint64_t*)(rsi - 0x30) = s->f280;
        *(std::uint64_t*)(rsi - 0x28) = (std::uint64_t)s->f288;
        *(std::uint64_t*)(rsi - 0x20) = 0;
        *(std::uint64_t*)(rsi - 0x18) = 0;
        rax = (std::uint64_t)s->f298;
        if (rax) ++*(volatile std::uint32_t*)((char*)rax + 8); // 0x67c7298
        // 0x67c729c jmp -> L_0x67c7190
        // 0x67c7190..0x67c71c6
        *(std::uint64_t*)(rsi - 0x20) = s->f290;
        *(std::uint64_t*)(rsi - 0x18) = (std::uint64_t)s->f298;
        *(std::uint64_t*)(rsi - 0x10) = s->f2a0[0];
        *(std::uint64_t*)(rsi - 0x08) = s->f2a0[1];
        // rbp-0x28 = rsi (skip)
        src += 0x2B0;
        rsi += 0x2B0;
        if (src == end) return;
        // loop back to 0x67c71cc
    }
    // 0x67c72a1..0x67c72ad ret
    return;
}

} // namespace native::helpers
