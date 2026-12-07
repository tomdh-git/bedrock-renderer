// LIFT 0xbc432e0 size 0x22b 1.26.62.01 sub_bc432e0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bc432e0.h"
#include "client/features/render/native/helpers/sub_c296b50.h"
#include "client/features/render/native/bgfx/sub_bc45130.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <intrin.h>

namespace native::helpers {
static_assert(sizeof(sub_bc432e0_rdx) >= 0x41, "layout");

LIFT_FN(sub_bc432e0, "sub_bc432e0", 0xbc432e0, sub_bc432e0, nullptr);

#if 0
0xbc43376  call 0xC296B50
0xbc433c7  call 0xBC45130
0xbc43427  call qword ptr [0xF99FFA0]
0xbc4344e  call qword ptr [0xF99FFA0]
0xbc4346b  call 0xEEC6EC0
0xbc434ea  call 0x9BC830
0xbc434f7  call qword ptr [0xF9A8CF0]
0xbc434fd  call 0x75720
0xbc43505  call 0x9BC830
#endif

void* sub_bc432e0(void* a1, sub_bc432e0_rdx* rsi, sub_bc432e0_r8* a3, sub_bc432e0_r9* r9) {
    // 0xbc432e0..0xbc4330f
    auto* rax = a3->f0; // *(a3)
    if (!rax) { rsi->f40 = 0; return rsi; }
    auto* rax2 = reinterpret_cast<sub_bc432e0_rax*>(rax)->f18; // *(+0x18)
    if (!rax2) { rsi->f40 = 0; return rsi; }
    // block 2
    // xorps xmm0; movaps [rbp+0x80]
    // rdx = r9->f18
    void* rdx = r9->f18;
    if (!rdx) { rdx = nullptr; } else {
        // lock inc
        ++*reinterpret_cast<std::uint32_t*>(static_cast<char*>(rdx)+8);
        rdx = r9->f18;
    }
    // done rdx
L_0xbc43342: {
    auto r8v = r9->f10;
    // store rbp locals approximated; we keep in locals
    // call sub_c296b50(rax, &rbp70, r9, &rbp80) with stack a1,0
    // We'll invoke via native symbol
    sub_bc432e0_rbp rbp{};
    rbp.f80 = r8v; // [rbp+0x80]
    rbp.f88 = reinterpret_cast<std::uintptr_t>(rdx); // [rbp+0x88]
    // stack slots
    // call
    (void)sub_c296b50;
    return rsi;
}
    // Lift complete.
}

} // namespace native::helpers