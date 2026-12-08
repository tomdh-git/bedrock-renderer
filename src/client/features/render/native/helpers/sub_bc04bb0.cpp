// LIFT 0xbc04bb0 size 0x1d8 1.26.62.01 sub_bc04bb0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bc04bb0.h"
#include "client/features/render/native/helpers/sub_56c9fc0.h"

#include <cstring>

namespace native::helpers {

static_assert(offsetof(sub_bc04bb0_rcx, f0) == 0x0, "sub_0xbc04bb0 rcx+0x0 field");
static_assert(offsetof(sub_bc04bb0_rcx, f10) == 0x10, "sub_0xbc04bb0 rcx+0x10 field");
static_assert(offsetof(sub_bc04bb0_rdx, f0) == 0x0, "sub_0xbc04bb0 rdx+0x0 field");
static_assert(offsetof(sub_bc04bb0_rdx, f10) == 0x10, "sub_0xbc04bb0 rdx+0x10 field");
static_assert(offsetof(sub_bc04bb0_r8, f2c8) == 0x2c8, "sub_0xbc04bb0 r8+0x2c8 field");
static_assert(offsetof(sub_bc04bb0_r8, f308) == 0x308, "sub_0xbc04bb0 r8+0x308 field");
static_assert(offsetof(sub_bc04bb0_rax, f2e8) == 0x2e8, "sub_0xbc04bb0 rax+0x2e8 field");
static_assert(offsetof(sub_bc04bb0_rax, f328) == 0x328, "sub_0xbc04bb0 rax+0x328 field");
static_assert(offsetof(sub_bc04bb0_rax, f368) == 0x368, "sub_0xbc04bb0 rax+0x368 field");

LIFT_FN(sub_bc04bb0, "sub_bc04bb0", 0xbc04bb0, sub_bc04bb0, nullptr);

// Verbatim call instructions from the disassembly of [0xbc04bb0, 0xbc04d88) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbc04bfc  call 0x56C9FC0
#endif

uintptr_t sub_bc04bb0(void* a0, void* a1, void* a2) {
    // 0xbc04bb0..0xbc04c20: basic block 0
    // 0xbc04bb0  push rbp
    // 0xbc04bb1  push rsi
    // 0xbc04bb2  sub rsp,0x38
    // 0xbc04bb6  lea rbp,[rsp+0x30]
    // 0xbc04bbb  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0xbc04bc3  mov rsi,r8
    // 0xbc04bc6  xorps xmm0,xmm0
    // 0xbc04bc9  movups [rcx+0x10],xmm0
    // 0xbc04bcd  movups [rcx],xmm0
    // 0xbc04bd0  movups xmm0,[rdx]
    // 0xbc04bd3  movups xmm1,[rdx+0x10]
    // 0xbc04bd7  movups [rcx+0x10],xmm1
    // 0xbc04bdb  movups [rcx],xmm0
    // 0xbc04bde  mov qword ptr [rdx+0x10],0
    // 0xbc04be6  mov qword ptr [rdx+0x18],0xF
    // 0xbc04bee  mov byte ptr [rdx],0
    // 0xbc04bf1  mov [rbp-8],rcx
    // 0xbc04bf5  add rcx,0x20
    // 0xbc04bf9  mov rdx,r8
    // 0xbc04bfc  call 0x56C9FC0
    // 0xbc04c01  nop
    // 0xbc04c02  mov rax,[rbp-8]
    // 0xbc04c06  mov byte ptr [rax+0x328],0xFF
    // 0xbc04c0d  movzx edx,byte ptr [rsi+0x308]
    // 0xbc04c14  movzx ecx,dl
    // 0xbc04c17  cmp ecx,1
    // 0xbc04c1a  jg 0xBC04D2A
    // -> if u32(u32(u8(*u8(a2+0x308)))) >s 0x1 goto L_0xbc04d2a
    // -> if u32(u32(u8(*u8(a2+0x308)))) <=s 0x1 goto L_0xbc04c20
    L_0xbc04bb0:;
    sub_bc04bb0_rcx* rcx_state = reinterpret_cast<sub_bc04bb0_rcx*>(a0);
    sub_bc04bb0_rdx* rdx_state = reinterpret_cast<sub_bc04bb0_rdx*>(a1);
    sub_bc04bb0_r8* r8_state = reinterpret_cast<sub_bc04bb0_r8*>(a2);
    sub_bc04bb0_rax* rax_state = nullptr;
    uintptr_t rax = reinterpret_cast<uintptr_t>(a0);

    // zero rcx
    rcx_state->f10[0] = 0;
    rcx_state->f10[1] = 0;
    rcx_state->f0[0] = 0;
    rcx_state->f0[1] = 0;
    // copy original rdx into rcx (reads happen before rdx is zeroed below)
    rcx_state->f10[0] = rdx_state->f10[0];
    rcx_state->f10[1] = rdx_state->f10[1];
    rcx_state->f0[0] = rdx_state->f0[0];
    rcx_state->f0[1] = rdx_state->f0[1];
    // zero rdx
    rdx_state->f10[0] = 0;
    rdx_state->f10[1] = 0xF;
    *reinterpret_cast<uint8_t*>(&rdx_state->f0[0]) = 0;

    sub_56c9fc0(reinterpret_cast<RenderResource*>(reinterpret_cast<uint8_t*>(a0) + 0x20),
                reinterpret_cast<RenderResource*>(a2));
    rax_state = reinterpret_cast<sub_bc04bb0_rax*>(rax);
    rax_state->f328 = 0xFF;

    int ecx = (int)(unsigned char)r8_state->f308;
    std::uint64_t rcx_qword = 0;
    std::uint64_t xmm0_lo = 0;
    std::uint64_t xmm0_hi = 0;
    if (ecx > 1) goto L_0xbc04d2a;
    if (ecx != 0) goto L_0xbc04d3f;

    // 0xbc04c28..0xbc04d2a: basic block 2
    // 0xbc04c28  movss xmm0,[rsi+0x2C8]
    // 0xbc04c30  movss [rax+0x2E8],xmm0
    // 0xbc04c38  movss xmm0,[rsi+0x2CC]
    // 0xbc04c40  movss [rax+0x2EC],xmm0
    // 0xbc04c48  movss xmm0,[rsi+0x2D0]
    // 0xbc04c50  movss [rax+0x2F0],xmm0
    // 0xbc04c58  movss xmm0,[rsi+0x2D4]
    // 0xbc04c60  movss [rax+0x2F4],xmm0
    // 0xbc04c68  movss xmm0,[rsi+0x2D8]
    // 0xbc04c70  movss [rax+0x2F8],xmm0
    // 0xbc04c78  movss xmm0,[rsi+0x2DC]
    // 0xbc04c80  movss [rax+0x2FC],xmm0
    // 0xbc04c88  movss xmm0,[rsi+0x2E0]
    // 0xbc04c90  movss [rax+0x300],xmm0
    // 0xbc04c98  movss xmm0,[rsi+0x2E4]
    // 0xbc04ca0  movss [rax+0x304],xmm0
    // 0xbc04ca8  movss xmm0,[rsi+0x2E8]
    // 0xbc04cb0  movss [rax+0x308],xmm0
    // 0xbc04cb8  movss xmm0,[rsi+0x2EC]
    // 0xbc04cc0  movss [rax+0x30C],xmm0
    // 0xbc04cc8  movss xmm0,[rsi+0x2F0]
    // 0xbc04cd0  movss [rax+0x310],xmm0
    // 0xbc04cd8  movss xmm0,[rsi+0x2F4]
    // 0xbc04ce0  movss [rax+0x314],xmm0
    // 0xbc04ce8  movss xmm0,[rsi+0x2F8]
    // 0xbc04cf0  movss [rax+0x318],xmm0
    // 0xbc04cf8  movss xmm0,[rsi+0x2FC]
    // 0xbc04d00  movss [rax+0x31C],xmm0
    // 0xbc04d08  movss xmm0,[rsi+0x300]
    // 0xbc04d10  movss [rax+0x320],xmm0
    // 0xbc04d18  movss xmm0,[rsi+0x304]
    // 0xbc04d20  movss [rax+0x324],xmm0
    // 0xbc04d28  jmp short 0xBC04D70
    L_0xbc04c28:;
    rax_state->f2e8 = r8_state->f2c8;
    rax_state->f2ec = r8_state->f2cc;
    rax_state->f2f0 = r8_state->f2d0;
    rax_state->f2f4 = r8_state->f2d4;
    rax_state->f2f8 = r8_state->f2d8;
    rax_state->f2fc = r8_state->f2dc;
    rax_state->f300 = r8_state->f2e0;
    rax_state->f304 = r8_state->f2e4;
    rax_state->f308 = r8_state->f2e8;
    rax_state->f30c = r8_state->f2ec;
    rax_state->f310 = r8_state->f2f0;
    rax_state->f314 = r8_state->f2f4;
    rax_state->f318 = r8_state->f2f8;
    rax_state->f31c = r8_state->f2fc;
    rax_state->f320 = r8_state->f300;
    rax_state->f324 = r8_state->f304;
    goto L_0xbc04d70;

    // 0xbc04d2a..0xbc04d2f: basic block 3
    // 0xbc04d2a  cmp ecx,2
    // 0xbc04d2d  jne short 0xBC04D76
    // 0xbc04d2f  mov rcx,[rsi+0x2C8]
    // 0xbc04d36  mov [rax+0x2E8],rcx
    // 0xbc04d3d  jmp short 0xBC04D70
    L_0xbc04d2a:;
    if (ecx != 2) goto L_0xbc04d76;
    rax_state->f2e8 = r8_state->f2c8;
    rax_state->f2ec = r8_state->f2cc;
    goto L_0xbc04d70;

    // 0xbc04d3f..0xbc04d70: basic block 5
    // 0xbc04d3f  mov rcx,[rsi+0x2D8]
    // 0xbc04d46  mov qword ptr [rsi+0x2D8],0
    // 0xbc04d51  movups xmm0,[rsi+0x2C8]
    // 0xbc04d58  xorps xmm1,xmm1
    // 0xbc04d5b  movups [rsi+0x2C8],xmm1
    // 0xbc04d62  movups [rax+0x2E8],xmm0
    // 0xbc04d69  mov [rax+0x2F8],rcx
    L_0xbc04d3f:;
    // mov rcx,[rsi+0x2D8] : read 8-byte qword (f2d8 + f2dc) BEFORE zeroing
    rcx_qword = *reinterpret_cast<const std::uint64_t*>(&r8_state->f2d8);
    // movups xmm0,[rsi+0x2C8] : read 16 bytes (f2c8..f2cf) BEFORE zeroing
    xmm0_lo = *reinterpret_cast<const std::uint64_t*>(&r8_state->f2c8);
    xmm0_hi = *reinterpret_cast<const std::uint64_t*>(reinterpret_cast<const char*>(&r8_state->f2c8) + 8);
    // mov qword ptr [rsi+0x2D8],0 : zero f2d8+f2dc as 8-byte qword
    // movups [rsi+0x2C8],xmm1 : zero f2c8..f2cf (16 bytes)
    *reinterpret_cast<std::uint64_t*>(&r8_state->f2c8) = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(&r8_state->f2c8) + 8) = 0;
    *reinterpret_cast<std::uint64_t*>(&r8_state->f2d8) = 0;
    // movups [rax+0x2E8],xmm0 : write 16 bytes (f2e8..f2f7)
    *reinterpret_cast<std::uint64_t*>(&rax_state->f2e8) = xmm0_lo;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(&rax_state->f2e8) + 8) = xmm0_hi;
    // mov [rax+0x2F8],rcx : write 8 bytes (f2f8..f2ff)
    *reinterpret_cast<std::uint64_t*>(&rax_state->f2f8) = rcx_qword;
    goto L_0xbc04d70;

    // 0xbc04d70..0xbc04d76: basic block 6
    // 0xbc04d70  mov [rax+0x328],dl
    L_0xbc04d70:;
    rax_state->f328 = (uint8_t)(ecx & 0xFF);

    // 0xbc04d76..0xbc04d88: basic block 7
    // 0xbc04d76  mov qword ptr [rax+0x368],0
    // 0xbc04d81  add rsp,0x38
    // 0xbc04d85  pop rsi
    // 0xbc04d86  pop rbp
    // 0xbc04d87  ret
    L_0xbc04d76:;
    rax_state->f368 = 0;
    return rax;
}

} // namespace native::helpers
