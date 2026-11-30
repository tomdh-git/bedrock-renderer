// LIFT 0x678e1d0 size 0x24b 1.26.62.01 sub_678e1d0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_678e1d0.h"


namespace native::helpers {

LIFT_FN(sub_678e1d0, "sub_678e1d0", 0x678e1d0, sub_678e1d0, nullptr);

#if 0
0x678e215  call 0xE869FF0
#endif

uintptr_t sub_678e1d0(sub_678e1d0_rcx* rcx, sub_678e1d0_rdx* rdx, sub_678e1d0_r8* r8, sub_678e1d0_r9* r9, const float* stack_f70) {
    // Variables used in blocks reachable via goto from multiple predecessors
    uint64_t rdi_10 = 0;
    uint64_t rdi_0_0 = 0;
    uint64_t rdi_0_1 = 0;

    // 0x678e1d0..0x678e273: basic block 0
    rcx->f0[0] = stack_f70[0];
    rcx->f0[1] = stack_f70[1];
    rcx->f0[2] = stack_f70[2];
    rcx->f10 = r9->f0;
    sub_e869ff0(reinterpret_cast<uintptr_t>(rcx) + 0x18, reinterpret_cast<uintptr_t>(r9) + 0x8);
    rcx->f90 = r9->f80;
    r9->f80 = 0;
    uint64_t xmm0_lo = r8->f0[0];
    uint64_t xmm0_hi = r8->f0[1];
    uint64_t xmm1_lo = r8->f10[0];
    uint64_t xmm1_hi = r8->f10[1];
    r8->f0[1] = 0;
    r8->f10[0] = 0;
    r8->f10[1] = 0;
    rcx->f98[0] = xmm0_lo;
    rcx->f98[1] = xmm0_hi;
    rcx->f98[2] = xmm1_lo;
    rcx->f98[3] = xmm1_hi;
    rcx->fb8 = r8->f20;
    rcx->fd0 = 0xFF;
    uint8_t switch_val = r8->f38;

    if (switch_val > 3) {
        goto L_0x678e2ce;
    }

    // 0x678e273..0x678e28f: basic block 1 - switch dispatch
    switch (switch_val) {
        case 1: goto L_0x678e28f;
        case 2: goto L_0x678e297;
        case 3: goto L_0x678e29f;
        default: goto L_0x678e2c8;
    }

L_0x678e28f:
    // 0x678e28f..0x678e297: basic block 2
    rcx->fc0 = r8->f28;
    goto L_0x678e2c8;

L_0x678e297:
    // 0x678e297..0x678e29f: basic block 3
    *reinterpret_cast<uint64_t*>(&rcx->fc0) = *reinterpret_cast<uint64_t*>(&r8->f28);
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(&rcx->fc0) + 8) = *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(&r8->f28) + 8);
    goto L_0x678e2c8;

L_0x678e29f:
    // 0x678e29f..0x678e2ae: basic block 4
    rcx->fc0 = 0;
    rcx->fc8 = 0;
    if (r8->f30 != 0) {
        // 0x678e2ae..0x678e2b2: basic block 5
        _InterlockedIncrement(reinterpret_cast<volatile long*>(r8->f30 + 8));
    }

L_0x678e2b2:
    // 0x678e2b2..0x678e2c8: basic block 6
    rcx->fc0 = r8->f28;
    rcx->fc8 = r8->f30;

L_0x678e2c8:
    // 0x678e2c8..0x678e2ce: basic block 7
    rcx->fd0 = switch_val;

L_0x678e2ce:
    // 0x678e2ce..0x678e2fb: basic block 8
    rcx->fe8 = r8->f50;
    rcx->fd8[0] = r8->f40[0];
    rcx->fd8[1] = r8->f40[1];
    rcx->f130 = 0xFF;
    uint8_t rdi_40 = rdx->f40;
    uint32_t ecx_val = rdi_40;

    if (ecx_val > 1) {
        goto L_0x678e3d4;
    }
    if (ecx_val != 0) {
        goto L_0x678e3e5;
    }

    // 0x678e303..0x678e3d4: basic block 10
    rcx->ff0[0] = *reinterpret_cast<const float*>(&rdx->f0[0]);
    rcx->ff0[1] = *reinterpret_cast<const float*>(reinterpret_cast<const uintptr_t>(&rdx->f0[0]) + 4);
    rcx->ff0[2] = *reinterpret_cast<const float*>(&rdx->f0[1]);
    rcx->ff0[3] = *reinterpret_cast<const float*>(reinterpret_cast<const uintptr_t>(&rdx->f0[1]) + 4);
    rcx->ff0[4] = *reinterpret_cast<const float*>(&rdx->f10);
    rcx->ff0[5] = *reinterpret_cast<const float*>(reinterpret_cast<const uintptr_t>(&rdx->f10) + 4);
    rcx->ff0[6] = rdx->f18[0];
    rcx->ff0[7] = rdx->f18[1];
    rcx->ff0[8] = rdx->f18[2];
    rcx->ff0[9] = rdx->f18[3];
    rcx->ff0[10] = rdx->f18[4];
    rcx->ff0[11] = rdx->f18[5];
    rcx->ff0[12] = rdx->f18[6];
    rcx->ff0[13] = rdx->f18[7];
    rcx->ff0[14] = rdx->f18[8];
    rcx->ff0[15] = rdx->f18[9];
    goto L_0x678e408;

L_0x678e3d4:
    // 0x678e3d4..0x678e3d9: basic block 11
    if (ecx_val != 2) {
        goto L_0x678e40e;
    }

L_0x678e3d9:
    // 0x678e3d9..0x678e3e5: basic block 12
    *reinterpret_cast<uint64_t*>(&rcx->ff0[0]) = rdx->f0[0];
    *reinterpret_cast<uint64_t*>(&rcx->ff0[2]) = rdx->f0[1];
    goto L_0x678e408;

L_0x678e3e5:
    // 0x678e3e5..0x678e408: basic block 13
    rdi_10 = rdx->f10;
    rdx->f10 = 0;
    rdi_0_0 = rdx->f0[0];
    rdi_0_1 = rdx->f0[1];
    rdx->f0[0] = 0;
    rdx->f0[1] = 0;
    *reinterpret_cast<uint64_t*>(&rcx->ff0[0]) = rdi_0_0;
    *reinterpret_cast<uint64_t*>(&rcx->ff0[2]) = rdi_0_1;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(&rcx->ff0[0]) + 0x10) = rdi_10;
    goto L_0x678e408;

L_0x678e408:
    // 0x678e408..0x678e40e: basic block 14
    rcx->f130 = rdi_40;

L_0x678e40e:
    // 0x678e40e..0x678e41b: basic block 15
    return reinterpret_cast<uintptr_t>(rcx);
}

} // namespace native::helpers