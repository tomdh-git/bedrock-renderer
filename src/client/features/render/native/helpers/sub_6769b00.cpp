// LIFT 0x6769b00 size 0x34f 1.26.62.01 sub_6769b00
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6769b00.h"

#include <cstring>
#include <intrin.h>

extern "C" void* sub_e869ff0(void* dst, const void* src);
extern "C" void sub_e935700(void* ptr, std::size_t size);

namespace native::helpers {

LIFT_FN(sub_6769b00, "sub_6769b00", 0x6769b00, sub_6769b00, nullptr);

// Verbatim call instructions from the disassembly of [0x6769b00, 0x6769e4f) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x6769c22  call 0xE869FF0
0x6769e48  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x6769b00, 0x6769e4f) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_6769b00(sub_6769b00_rcx* src, sub_6769b00_rdx* dst) {
    // 0x6769b00..0x6769b6e: basic block 0
    L_0x6769b00:;
    sub_6769b00_r9* r9 = *src->f8;
    sub_6769b00_rbx* rbx = src->f10;
    std::uint16_t dx = r9->f178;
    std::uint16_t r8w = r9->f1cc;
    sub_6769b00_rax* rax_ptr = src->f18;
    std::uint8_t r14b = r9->f98;
    std::uint8_t xmm6[16]{};
    std::uint64_t xmm7_low = 0;
    std::uint8_t xmm8[16]{};
    std::uint8_t local_buf[0x40]{};
    std::uint8_t local_flag = 0;
    sub_6769b00_rdi* rdi = nullptr;
    std::uint8_t tag = 0;
    void* free_ptr = nullptr;
    std::size_t free_size = 0;
    std::uintptr_t base_ptr = 0;
    if (r14b == 0xFF) goto L_0x6769b81;

    // 0x6769b6e..0x6769b81: basic block 1
    L_0x6769b6e:;
    std::memcpy(xmm6, r9->f80, 16);
    std::memcpy(&xmm7_low, &r9->f90, 8);
    goto L_0x6769b81;

    // 0x6769b81..0x6769c4e: basic block 2
    L_0x6769b81:;
    std::memcpy(xmm8, r9->f9c, 16);
    std::memcpy(local_buf + 0x00, r9->f0, 16);
    std::memcpy(local_buf + 0x10, r9->f10, 16);
    std::memcpy(local_buf + 0x20, r9->f20, 16);
    std::memcpy(local_buf + 0x30, r9->f30, 16);
    local_flag = 0;
    rdi = src->f0;
    dst->f0 = dx;
    dst->f6 = r8w;
    std::memcpy(dst->f8, rax_ptr->f0, 16);
    dst->f18 = rax_ptr->f10;
    dst->f1c = rax_ptr->f14;
    dst->f20 = rax_ptr->f18;
    dst->f24 = rax_ptr->f1c;
    dst->f28 = rax_ptr->f20;
    dst->f2c = rax_ptr->f24;
    std::memcpy(dst->f30, rax_ptr->f28, 16);
    std::memcpy(dst->f40, rax_ptr->f38, 16);
    std::memcpy(reinterpret_cast<std::uint8_t*>(dst) + 0x4F, reinterpret_cast<const std::uint8_t*>(rax_ptr) + 0x47, 16);
    dst->f60 = rbx->f0;
    sub_e869ff0(dst->f68, rbx->f8);
    dst->fe0 = rbx->f80;
    rbx->f80 = 0;
    dst->f100 = 0xFF;
    if (r14b == 0xFF) goto L_0x6769c63;

    // 0x6769c4e..0x6769c63: basic block 3
    L_0x6769c4e:;
    std::memcpy(dst->fe8, xmm6, 16);
    dst->ff8 = xmm7_low;
    dst->f100 = 0;

    // 0x6769c63..0x6769cd6: basic block 4
    L_0x6769c63:;
    std::memcpy(dst->f104, xmm8, 16);
    std::memcpy(dst->f118, local_buf + 0x00, 16);
    std::memcpy(dst->f128, local_buf + 0x10, 16);
    std::memcpy(dst->f138, local_buf + 0x20, 16);
    std::memcpy(dst->f148, local_buf + 0x30, 16);
    dst->f158 = 0;
    std::memcpy(dst->f160, &rdi->f0, 16);
    rdi->f8 = 0;
    std::memcpy(dst->f170, rdi->f10, 16);
    std::memset(rdi->f10, 0, 16);
    dst->f180 = rdi->f20;
    dst->f198 = 0xFF;
    tag = rdi->f38;
    if (tag > 3) goto L_0x6769dce;

    // 0x6769cd6..0x6769cf2: basic block 5
    L_0x6769cd6:;
    switch (tag) {
    case 0: goto L_0x6769d00;
    case 1: goto L_0x6769cf2;
    case 2: goto L_0x6769cfa;
    case 3: goto L_0x6769d21;
    }

    // 0x6769cf2..0x6769cfa: basic block 6
    L_0x6769cf2:;
    dst->f188 = rdi->f28;
    goto L_0x6769d00;

    // 0x6769cfa..0x6769d00: basic block 7
    L_0x6769cfa:;
    std::memcpy(&dst->f188, &rdi->f28, 16);

    // 0x6769d00..0x6769d06: basic block 8
    L_0x6769d00:;
    dst->f198 = tag;

    // 0x6769d06..0x6769d21: basic block 9
    L_0x6769d06:;
    std::memcpy(dst->f1a0, rdi->f40, 16);
    dst->f1b0 = rdi->f50;
    goto L_0x6769de4;

    // 0x6769d21..0x6769d34: basic block 10
    L_0x6769d21:;
    dst->f188 = 0;
    dst->f190 = 0;
    if (rdi->f30 == nullptr) goto L_0x6769e13;

    // 0x6769d34..0x6769d66: basic block 11
    L_0x6769d34:;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uint8_t*>(rdi->f30) + 8));
    std::memcpy(&dst->f188, &rdi->f28, 16);
    dst->f198 = 3;
    std::memcpy(dst->f1a0, rdi->f40, 16);
    dst->f1b0 = rdi->f50;
    if (local_flag != 1) goto L_0x6769de4;

    // 0x6769d66..0x6769d6f: basic block 12
    L_0x6769d66:;
    std::memcpy(&free_ptr, local_buf + 0x00, 8);
    if (free_ptr == nullptr) goto L_0x6769de4;

    // 0x6769d6f..0x6769d7f: basic block 13
    L_0x6769d6f:;
    {
        std::uintptr_t buf_end = 0;
        std::memcpy(&buf_end, local_buf + 0x10, 8);
        free_size = buf_end - reinterpret_cast<std::uintptr_t>(free_ptr);
        if (free_size < 0x1000) goto L_0x6769d9b;
    }

    // 0x6769d7f..0x6769d94: basic block 14
    L_0x6769d7f:;
    base_ptr = *reinterpret_cast<const std::uintptr_t*>(reinterpret_cast<const std::uint8_t*>(free_ptr) - 8);
    if ((reinterpret_cast<std::uintptr_t>(free_ptr) - 8) - base_ptr >= 0x20) goto L_0x6769e35;

    // 0x6769d94..0x6769d9b: basic block 15
    L_0x6769d94:;
    free_size |= 0x27;
    free_ptr = reinterpret_cast<void*>(base_ptr);

    // 0x6769d9b..0x6769dce: basic block 16
    L_0x6769d9b:;
    sub_e935700(free_ptr, free_size);
    return;

    // 0x6769dce..0x6769de4: basic block 17
    L_0x6769dce:;
    dst->f1b0 = rdi->f50;
    std::memcpy(dst->f1a0, rdi->f40, 16);

    // 0x6769de4..0x6769e13: basic block 18
    L_0x6769de4:;
    return;

    // 0x6769e13..0x6769e35: basic block 19
    L_0x6769e13:;
    dst->f188 = rdi->f28;
    dst->f190 = 0;
    dst->f198 = 3;
    goto L_0x6769d06;

    // 0x6769e35..0x6769e4f: basic block 20
    L_0x6769e35:;
    {
        using InvalidParamFn = void(*)(const wchar_t*, const wchar_t*, const wchar_t*, unsigned int, std::uintptr_t);
        native::gameData<InvalidParamFn>(0xF9A8C78)(nullptr, nullptr, nullptr, 0, 0);
        return;
    }
}

} // namespace native::helpers
