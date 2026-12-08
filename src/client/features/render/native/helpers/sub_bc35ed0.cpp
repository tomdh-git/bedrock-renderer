// LIFT 0xbc35ed0 size 0x232 1.26.62.01 sub_bc35ed0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bc35ed0.h"
#include "client/features/render/native/helpers/sub_56c9fc0.h"

// Layout offsetof checks live in sub_bc35ed0.h as static_assert statements.


namespace native::helpers {

LIFT_FN(sub_bc35ed0, "sub_bc35ed0", 0xbc35ed0, sub_bc35ed0, nullptr);

// Verbatim call instructions from the disassembly of [0xbc35ed0, 0xbc36102) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbc35f1c  call 0x56C9FC0
#endif

// Ranges: every instruction of [0xbc35ed0, 0xbc36102) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

sub_bc35ed0_rcx* sub_bc35ed0(sub_bc35ed0_rcx* rcx, sub_bc35ed0_rdx* rdx, sub_bc35ed0_r8* r8) {
    // 0xbc35ed0..0xbc35f40: basic block 0
    // 0xbc35ed0  push rbp
    // 0xbc35ed1  push rsi
    // 0xbc35ed2  sub rsp,0x38
    // 0xbc35ed6  lea rbp,[rsp+0x30]
    // 0xbc35edb  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0xbc35ee3  mov rsi,r8
    // 0xbc35ee6  xorps xmm0,xmm0
    // 0xbc35ee9  movups [rcx+0x10],xmm0
    // 0xbc35eed  movups [rcx],xmm0
    // 0xbc35ef0  movups xmm0,[rdx]
    // 0xbc35ef3  movups xmm1,[rdx+0x10]
    // 0xbc35ef7  movups [rcx+0x10],xmm1
    // 0xbc35efb  movups [rcx],xmm0
    // 0xbc35efe  mov qword ptr [rdx+0x10],0
    // 0xbc35f06  mov qword ptr [rdx+0x18],0xF
    // 0xbc35f0e  mov byte ptr [rdx],0
    // 0xbc35f11  mov [rbp-8],rcx
    // 0xbc35f15  add rcx,0x20
    // 0xbc35f19  mov rdx,r8
    // 0xbc35f1c  call 0x56C9FC0
    // 0xbc35f21  nop
    // 0xbc35f22  mov rax,[rbp-8]
    // 0xbc35f26  mov byte ptr [rax+0x328],0xFF
    // 0xbc35f2d  movzx edx,byte ptr [rsi+0x308]
    // 0xbc35f34  movzx ecx,dl
    // 0xbc35f37  cmp ecx,1
    // 0xbc35f3a  jg 0xBC3604A
    // -> if u32(u32(u8(*u8(a2+0x308)))) >s 0x1 goto L_0xbc3604a
    // -> if u32(u32(u8(*u8(a2+0x308)))) <=s 0x1 goto L_0xbc35f40
    L_0xbc35ed0:;
    // Zero out rcx+0x0 and rcx+0x10 (16 bytes each)
    rcx->f0[0] = 0;
    rcx->f0[1] = 0;
    rcx->f10[0] = 0;
    rcx->f10[1] = 0;

    // Copy rdx+0x0 and rdx+0x10 to rcx+0x0 and rcx+0x10
    rcx->f0[0] = rdx->f0[0];
    rcx->f0[1] = rdx->f0[1];
    rcx->f10[0] = rdx->f10[0];
    rcx->f10[1] = rdx->f10[1];

    // Clear rdx+0x10, set rdx+0x18=0xF, rdx+0x0=0 (byte store: original writes only byte 0)
    rdx->f10[0] = 0;
    rdx->f10[1] = 0xF;
    *reinterpret_cast<std::uint8_t*>(&rdx->f0[0]) = 0;

    // rax = original rcx (saved at [rbp-8])
    sub_bc35ed0_rax* rax = reinterpret_cast<sub_bc35ed0_rax*>(rcx);

    // Precompute pointers for float copy (used in block 2)
    const float* src_floats = reinterpret_cast<const float*>(reinterpret_cast<const std::uint8_t*>(r8) + 0x2c8);
    float* dst_floats = reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(rax) + 0x2e8);

    // Call sub_56c9fc0 with rcx+0x20 and rdx=r8
    // rcx+0x20 points to a RenderResource embedded in the rcx object
    // r8 is passed as the second argument (src RenderResource*)
    sub_56c9fc0(
        reinterpret_cast<RenderResource*>(reinterpret_cast<std::uint8_t*>(rcx) + 0x20),
        reinterpret_cast<RenderResource*>(r8)
    );

    // Set rax+0x328 = 0xFF
    rax->f328 = 0xFF;

    // Load mode byte from r8+0x308
    std::uint32_t ecx = r8->f308;

    if (ecx > 1) {
        goto L_0xbc3604a;
    }

    // 0xbc35f40..0xbc35f48: basic block 1
    // 0xbc35f40  test ecx,ecx
    // 0xbc35f42  jne 0xBC3605F
    // -> if u32(u32(u8(*u8(a2+0x308)))) != 0 goto L_0xbc3605f
    // -> if u32(u32(u8(*u8(a2+0x308)))) == 0 goto L_0xbc35f48
    L_0xbc35f40:;
    if (ecx != 0) {
        goto L_0xbc3605f;
    }

    // 0xbc35f48..0xbc3604a: basic block 2 (ecx == 0)
    // 0xbc35f48  movss xmm0,[rsi+0x2C8]
    // 0xbc35f50  movss [rax+0x2E8],xmm0
    // 0xbc35f58  movss xmm0,[rsi+0x2CC]
    // 0xbc35f60  movss [rax+0x2EC],xmm0
    // 0xbc35f68  movss xmm0,[rsi+0x2D0]
    // 0xbc35f70  movss [rax+0x2F0],xmm0
    // 0xbc35f78  movss xmm0,[rsi+0x2D4]
    // 0xbc35f80  movss [rax+0x2F4],xmm0
    // 0xbc35f88  movss xmm0,[rsi+0x2D8]
    // 0xbc35f90  movss [rax+0x2F8],xmm0
    // 0xbc35f98  movss xmm0,[rsi+0x2DC]
    // 0xbc35fa0  movss [rax+0x2FC],xmm0
    // 0xbc35fa8  movss xmm0,[rsi+0x2E0]
    // 0xbc35fb0  movss [rax+0x300],xmm0
    // 0xbc35fb8  movss xmm0,[rsi+0x2E4]
    // 0xbc35fc0  movss [rax+0x304],xmm0
    // 0xbc35fc8  movss xmm0,[rsi+0x2E8]
    // 0xbc35fd0  movss [rax+0x308],xmm0
    // 0xbc35fd8  movss xmm0,[rsi+0x2EC]
    // 0xbc35fe0  movss [rax+0x30C],xmm0
    // 0xbc35fe8  movss xmm0,[rsi+0x2F0]
    // 0xbc35ff0  movss [rax+0x310],xmm0
    // 0xbc35ff8  movss xmm0,[rsi+0x2F4]
    // 0xbc36000  movss [rax+0x314],xmm0
    // 0xbc36008  movss xmm0,[rsi+0x2F8]
    // 0xbc36010  movss [rax+0x318],xmm0
    // 0xbc36018  movss xmm0,[rsi+0x2FC]
    // 0xbc36020  movss [rax+0x31C],xmm0
    // 0xbc36028  movss xmm0,[rsi+0x300]
    // 0xbc36030  movss [rax+0x320],xmm0
    // 0xbc36038  movss xmm0,[rsi+0x304]
    // 0xbc36040  movss [rax+0x324],xmm0
    // 0xbc36048  jmp short 0xBC36090
    // -> if jmp goto L_0xbc36090
    L_0xbc35f48:;
    // Copy 16 floats from r8+0x2c8 to rax+0x2e8
    // Use loop for exact 64-byte copy matching the 16 movss instructions
    for (int idx = 0; idx < 16; ++idx) {
        dst_floats[idx] = src_floats[idx];
    }
    goto L_0xbc36090;

    // 0xbc3604a..0xbc3604f: basic block 3 (ecx > 1)
    // 0xbc3604a  cmp ecx,2
    // 0xbc3604d  jne short 0xBC36096
    // -> if u32(u32(u8(*u8(a2+0x308)))) != 0x2 goto L_0xbc36096
    // -> if u32(u32(u8(*u8(a2+0x308)))) == 0x2 goto L_0xbc3604f
    L_0xbc3604a:;
    if (ecx != 2) {
        goto L_0xbc36096;
    }

    // 0xbc3604f..0xbc3605f: basic block 4 (ecx == 2)
    // 0xbc3604f  mov rcx,[rsi+0x2C8]
    // 0xbc36056  mov [rax+0x2E8],rcx
    // 0xbc3605d  jmp short 0xBC36090
    // -> if jmp goto L_0xbc36090
    L_0xbc3604f:;
    // Load 64-bit from r8+0x2c8, store to rax+0x2e8
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rax) + 0x2e8) =
        *reinterpret_cast<const std::uint64_t*>(reinterpret_cast<const std::uint8_t*>(r8) + 0x2c8);
    goto L_0xbc36090;

    // 0xbc3605f..0xbc36090: basic block 5 (ecx == 1)
    // 0xbc3605f  mov rcx,[rsi+0x2D8]
    // 0xbc36066  mov qword ptr [rsi+0x2D8],0
    // 0xbc36071  movups xmm0,[rsi+0x2C8]
    // 0xbc36078  xorps xmm1,xmm1
    // 0xbc3607b  movups [rsi+0x2C8],xmm1
    // 0xbc36082  movups [rax+0x2E8],xmm0
    // 0xbc36089  mov [rax+0x2F8],rcx
    // -> if fallthrough goto L_0xbc36090
    L_0xbc3605f:;
    {
        // Load 64-bit from r8+0x2d8
        std::uint64_t rcx_val = *reinterpret_cast<const std::uint64_t*>(reinterpret_cast<const std::uint8_t*>(r8) + 0x2d8);
        // Zero r8+0x2d8
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(r8) + 0x2d8) = 0;
        // Load 16 bytes (4 floats) from r8+0x2c8
        __m128 xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(reinterpret_cast<const std::uint8_t*>(r8) + 0x2c8));
        // Zero 16 bytes at r8+0x2c8
        _mm_storeu_ps(reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(r8) + 0x2c8), _mm_setzero_ps());
        // Store 16 bytes to rax+0x2e8
        _mm_storeu_ps(reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(rax) + 0x2e8), xmm0);
        // Store rcx_val to rax+0x2f8
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rax) + 0x2f8) = rcx_val;
    }
    // Fall through to L_0xbc36090

    // 0xbc36090..0xbc36096: basic block 6
    // 0xbc36090  mov [rax+0x328],dl
    // -> if fallthrough goto L_0xbc36096
    L_0xbc36090:;
    // dl = lower 8 bits of edx = original byte from r8+0x308 (which is ecx)
    rax->f328 = static_cast<std::uint8_t>(ecx);

    // 0xbc36096..0xbc36102: basic block 7
    // 0xbc36096  mov rcx,[rsi+0x310]
    // 0xbc3609d  mov [rax+0x330],rcx
    // 0xbc360a4  xorps xmm0,xmm0
    // 0xbc360a7  movups [rax+0x338],xmm0
    // 0xbc360ae  mov rcx,[rsi+0x318]
    // 0xbc360b5  mov [rax+0x338],rcx
    // 0xbc360bc  mov rcx,[rsi+0x320]
    // 0xbc360c3  mov [rax+0x340],rcx
    // 0xbc360ca  movups [rsi+0x318],xmm0
    // 0xbc360d1  movups [rax+0x348],xmm0
    // 0xbc360d8  mov qword ptr [rax+0x358],0
    // 0xbc360e3  movzx ecx,byte ptr [rsi+0x340]
    // 0xbc360ea  mov [rax+0x360],cl
    // 0xbc360f0  mov qword ptr [rax+0x3A0],0
    // 0xbc360fb  add rsp,0x38
    // 0xbc360ff  pop rsi
    // 0xbc36100  pop rbp
    // 0xbc36101  ret
    // -> (fall-through / ret / end)
    L_0xbc36096:;
    // mov rcx, [r8+0x310] -> rax+0x330
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rax) + 0x330) =
        *reinterpret_cast<const std::uint64_t*>(reinterpret_cast<const std::uint8_t*>(r8) + 0x310);
    // xorps xmm0,xmm0; movups [rax+0x338],xmm0 (zero 16 bytes)
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(rax) + 0x338), _mm_setzero_si128());
    // mov rcx, [r8+0x318] -> rax+0x338 (overwrites first 8 bytes)
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rax) + 0x338) =
        *reinterpret_cast<const std::uint64_t*>(reinterpret_cast<const std::uint8_t*>(r8) + 0x318);
    // mov rcx, [r8+0x320] -> rax+0x340
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rax) + 0x340) =
        *reinterpret_cast<const std::uint64_t*>(reinterpret_cast<const std::uint8_t*>(r8) + 0x320);
    // movups [r8+0x318],xmm0 (zero 16 bytes at r8+0x318)
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(r8) + 0x318), _mm_setzero_si128());
    // movups [rax+0x348],xmm0 (zero 16 bytes)
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(rax) + 0x348), _mm_setzero_si128());
    // mov qword [rax+0x358], 0
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rax) + 0x358) = 0;
    // movzx ecx, byte [r8+0x340]; mov [rax+0x360], cl
    rax->f360 = *reinterpret_cast<const std::uint8_t*>(reinterpret_cast<const std::uint8_t*>(r8) + 0x340);
    // mov qword [rax+0x3a0], 0
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rax) + 0x3a0) = 0;

    return rcx;
}

} // namespace native::helpers
