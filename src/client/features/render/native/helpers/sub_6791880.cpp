// LIFT 0x6791880 size 0x264 1.26.62.01 sub_6791880
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6791880.h"


namespace native::d3d12 {
struct MoveStruct;
extern "C" MoveStruct* sub_e869ff0(MoveStruct* dst, const MoveStruct* src);
} // namespace native::d3d12

namespace native::helpers {

static_assert(offsetof(sub_6791880_rcx, f0) == 0x0, "layout rcx f0");
static_assert(offsetof(sub_6791880_rcx, f100) == 0x100, "layout rcx f100");
static_assert(offsetof(sub_6791880_rcx, f140) == 0x140, "layout rcx f140");
static_assert(offsetof(sub_6791880_r8, f38) == 0x38, "layout r8 f38");
static_assert(offsetof(sub_6791880_r9, f80) == 0x80, "layout r9 f80");

LIFT_FN(sub_6791880, "sub_6791880", 0x6791880, sub_6791880, nullptr);

// Verbatim call instructions from the disassembly of [0x6791880, 0x6791ae4) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x67918de  call 0xE869FF0
#endif

uintptr_t sub_6791880(void* a0, void* a1, void* a2, void* a3, uintptr_t a4, uintptr_t a5, uintptr_t a6) {
    uint8_t* d = reinterpret_cast<uint8_t*>(a0);   // rsi = dst container
    const uint8_t* s = reinterpret_cast<const uint8_t*>(a1); // rdi = float/object source
    uint8_t* sw = reinterpret_cast<uint8_t*>(a2);  // rbx = switch/state object (written)
    uint8_t* r9b = reinterpret_cast<uint8_t*>(a3); // r14 = r9 object (written at +0x80)

    // 0x6791880..0x679193c: basic block 0
    // 0x6791895  mov rax,[rsp+0x70]   -> a4  (pointer to 3 floats)
    // 0x679189a  mov rcx,[rsp+0x78]   -> a5  (pointer to u16)
    // 0x679189f  mov rdx,[rsp+0x80]   -> a6  (pointer to u32)
    const float* rax_f = reinterpret_cast<const float*>(a4);
    const uint16_t* rcx2 = reinterpret_cast<const uint16_t*>(a5);
    const uint32_t* rdx2 = reinterpret_cast<const uint32_t*>(a6);
    uint8_t idx = 0;
    uint8_t idx2 = 0;
    uint64_t ref = 0;
    uint64_t saved_rcx = 0;
    uint64_t src_lo = 0;
    uint64_t src_hi = 0;

    // 0x67918a7  mov edx,[rdx]
    // 0x67918a9  mov [rsi],edx
    *reinterpret_cast<uint32_t*>(d + 0x00) = *rdx2;
    // 0x67918ab  movzx ecx,word ptr [rcx]
    // 0x67918ae  mov [rsi+4],cx
    *reinterpret_cast<uint16_t*>(d + 0x04) = *rcx2;
    // 0x67918b2..0x67918ca  movss [rsi+0x10/0x14/0x18] = [rax+0/4/8]
    *reinterpret_cast<float*>(d + 0x10) = rax_f[0];
    *reinterpret_cast<float*>(d + 0x14) = rax_f[1];
    *reinterpret_cast<float*>(d + 0x18) = rax_f[2];
    // 0x67918cf  mov rax,[r9]
    // 0x67918d2  mov [rsi+0x20],rax
    *reinterpret_cast<uint64_t*>(d + 0x20) = *reinterpret_cast<uint64_t*>(r9b + 0x00);
    // 0x67918d6  lea rcx,[rsi+0x28]
    // 0x67918da  lea rdx,[r9+8]
    // 0x67918de  call 0xE869FF0  -> sub_e869ff0(&dst+0x28, &a3+0x8)
    native::d3d12::sub_e869ff0(
        reinterpret_cast<native::d3d12::MoveStruct*>(d + 0x28),
        reinterpret_cast<const native::d3d12::MoveStruct*>(r9b + 0x08));
    // 0x67918e3  mov rax,[r14+0x80]
    // 0x67918ea  mov [rsi+0xA0],rax
    {
        uint64_t v = *reinterpret_cast<uint64_t*>(r9b + 0x80);
        *reinterpret_cast<uint64_t*>(d + 0xA0) = v;
    }
    // 0x67918f1  mov qword ptr [r14+0x80],0
    *reinterpret_cast<uint64_t*>(r9b + 0x80) = 0;
    // 0x67918fc  movups xmm0,[rbx]
    // 0x67918ff  movups xmm1,[rbx+0x10]
    uint64_t m0_lo = *reinterpret_cast<uint64_t*>(sw + 0x00);
    uint64_t m0_hi = *reinterpret_cast<uint64_t*>(sw + 0x08);
    uint64_t m1_lo = *reinterpret_cast<uint64_t*>(sw + 0x10);
    uint64_t m1_hi = *reinterpret_cast<uint64_t*>(sw + 0x18);
    // 0x6791903  mov qword ptr [rbx+8],0
    *reinterpret_cast<uint64_t*>(sw + 0x08) = 0;
    // 0x679190b  xorps xmm2,xmm2
    // 0x679190e  movups [rbx+0x10],xmm2
    *reinterpret_cast<uint64_t*>(sw + 0x10) = 0;
    *reinterpret_cast<uint64_t*>(sw + 0x18) = 0;
    // 0x6791912  movups [rsi+0xA8],xmm0
    // 0x6791919  movups [rsi+0xB8],xmm1
    *reinterpret_cast<uint64_t*>(d + 0xA8) = m0_lo;
    *reinterpret_cast<uint64_t*>(d + 0xB0) = m0_hi;
    *reinterpret_cast<uint64_t*>(d + 0xB8) = m1_lo;
    *reinterpret_cast<uint64_t*>(d + 0xC0) = m1_hi;
    // 0x6791920  mov rax,[rbx+0x20]
    // 0x6791924  mov [rsi+0xC8],rax
    *reinterpret_cast<uint64_t*>(d + 0xC8) = *reinterpret_cast<uint64_t*>(sw + 0x20);
    // 0x679192b  mov byte ptr [rsi+0xE0],0xFF
    d[0xE0] = 0xFF;
    // 0x6791932  movzx eax,byte ptr [rbx+0x38]
    // 0x6791936  cmp rax,3
    // 0x679193a  ja short 0x6791997
    idx = sw[0x38];
    if (idx > 3) goto L_0x6791997;
    // -> if *u8(a2+0x38) <=u 0x3 goto L_0x679193c
    goto L_0x679193c;

    // 0x679193c..0x6791958: basic block 1 (jump table dispatch)
    // Jump table at imageBase()+0xF2BFF2C maps index 0->0x6791991, 1->0x6791958,
    // 2->0x6791960, 3->0x6791968 (entry = target - table base).
    L_0x679193c:;
    switch (idx) {
    case 0: goto L_0x6791991;
    case 1: goto L_0x6791958;
    case 2: goto L_0x6791960;
    case 3: goto L_0x6791968;
    default: goto L_0x6791997; // unreachable: idx <= 3 here
    }

    // 0x6791958..0x6791960: basic block 2 (index 1)
    L_0x6791958:;
    // 0x6791958  mov rdx,[rdx]     (rdx = &a2+0x28)
    // 0x679195b  mov [rcx],rdx     (rcx = &a0+0xD0)
    *reinterpret_cast<uint64_t*>(d + 0xD0) = *reinterpret_cast<uint64_t*>(sw + 0x28);
    goto L_0x6791991;

    // 0x6791960..0x6791968: basic block 3 (index 2)
    L_0x6791960:;
    // 0x6791960  movups xmm0,[rdx]
    // 0x6791963  movups [rcx],xmm0
    *reinterpret_cast<uint64_t*>(d + 0xD0) = *reinterpret_cast<uint64_t*>(sw + 0x28);
    *reinterpret_cast<uint64_t*>(d + 0xD8) = *reinterpret_cast<uint64_t*>(sw + 0x30);
    goto L_0x6791991;

    // 0x6791968..0x6791977: basic block 4 (index 3)
    L_0x6791968:;
    // 0x6791968  xorps xmm0,xmm0
    // 0x679196b  movups [rcx],xmm0
    *reinterpret_cast<uint64_t*>(d + 0xD0) = 0;
    *reinterpret_cast<uint64_t*>(d + 0xD8) = 0;
    // 0x679196e  mov rcx,[rbx+0x30]
    // 0x6791972  test rcx,rcx
    // 0x6791975  je short 0x679197B
    ref = *reinterpret_cast<uint64_t*>(sw + 0x30);
    if (ref != 0) {
        // 0x6791977  lock inc dword ptr [rcx+8]
        _InterlockedIncrement(reinterpret_cast<volatile uint32_t*>(ref + 8));
    }
    // fallthrough -> basic block 6
    L_0x679197b:;
    // 0x679197b  mov rcx,[rbx+0x28]
    // 0x679197f  mov [rsi+0xD0],rcx
    // 0x6791986  mov rcx,[rbx+0x30]
    // 0x679198a  mov [rsi+0xD8],rcx
    *reinterpret_cast<uint64_t*>(d + 0xD0) = *reinterpret_cast<uint64_t*>(sw + 0x28);
    *reinterpret_cast<uint64_t*>(d + 0xD8) = *reinterpret_cast<uint64_t*>(sw + 0x30);
    goto L_0x6791991;

    // 0x6791991..0x6791997: basic block 7
    L_0x6791991:;
    // 0x6791991  mov [rsi+0xE0],al  (al = idx)
    d[0xE0] = idx;
    goto L_0x6791997;

    // 0x6791997..0x67919c4: basic block 8
    L_0x6791997:;
    // 0x6791997  mov rax,[rbx+0x50]
    // 0x679199b  mov [rsi+0xF8],rax
    *reinterpret_cast<uint64_t*>(d + 0xF8) = *reinterpret_cast<uint64_t*>(sw + 0x50);
    // 0x67919a2  movups xmm0,[rbx+0x40]
    // 0x67919a6  movups [rsi+0xE8],xmm0
    *reinterpret_cast<uint64_t*>(d + 0xE8) = *reinterpret_cast<uint64_t*>(sw + 0x40);
    *reinterpret_cast<uint64_t*>(d + 0xF0) = *reinterpret_cast<uint64_t*>(sw + 0x48);
    // 0x67919ad  mov byte ptr [rsi+0x140],0xFF
    d[0x140] = 0xFF;
    // 0x67919b4  movzx eax,byte ptr [rdi+0x40]
    // 0x67919b8  movzx ecx,al
    idx2 = s[0x40];
    // 0x67919bb  cmp ecx,1
    // 0x67919be  jg 0x6791A9D
    if (idx2 > 1) goto L_0x6791a9d;
    // -> <=s 1 goto L_0x67919c4
    goto L_0x67919c4;

    // 0x67919c4..0x67919cc: basic block 9
    L_0x67919c4:;
    // 0x67919c4  test ecx,ecx
    // 0x67919c6  jne 0x6791AAE
    if (idx2 != 0) goto L_0x6791aae;
    // -> == 0 goto L_0x67919cc
    goto L_0x67919cc;

    // 0x67919cc..0x6791a9d: basic block 10 (idx2 == 0): copy 16 floats
    L_0x67919cc:;
    *reinterpret_cast<float*>(d + 0x100) = *reinterpret_cast<const float*>(s + 0x00);
    *reinterpret_cast<float*>(d + 0x104) = *reinterpret_cast<const float*>(s + 0x04);
    *reinterpret_cast<float*>(d + 0x108) = *reinterpret_cast<const float*>(s + 0x08);
    *reinterpret_cast<float*>(d + 0x10C) = *reinterpret_cast<const float*>(s + 0x0C);
    *reinterpret_cast<float*>(d + 0x110) = *reinterpret_cast<const float*>(s + 0x10);
    *reinterpret_cast<float*>(d + 0x114) = *reinterpret_cast<const float*>(s + 0x14);
    *reinterpret_cast<float*>(d + 0x118) = *reinterpret_cast<const float*>(s + 0x18);
    *reinterpret_cast<float*>(d + 0x11C) = *reinterpret_cast<const float*>(s + 0x1C);
    *reinterpret_cast<float*>(d + 0x120) = *reinterpret_cast<const float*>(s + 0x20);
    *reinterpret_cast<float*>(d + 0x124) = *reinterpret_cast<const float*>(s + 0x24);
    *reinterpret_cast<float*>(d + 0x128) = *reinterpret_cast<const float*>(s + 0x28);
    *reinterpret_cast<float*>(d + 0x12C) = *reinterpret_cast<const float*>(s + 0x2C);
    *reinterpret_cast<float*>(d + 0x130) = *reinterpret_cast<const float*>(s + 0x30);
    *reinterpret_cast<float*>(d + 0x134) = *reinterpret_cast<const float*>(s + 0x34);
    *reinterpret_cast<float*>(d + 0x138) = *reinterpret_cast<const float*>(s + 0x38);
    *reinterpret_cast<float*>(d + 0x13C) = *reinterpret_cast<const float*>(s + 0x3C);
    goto L_0x6791AD1;

    // 0x6791a9d..0x6791aa2: basic block 11 (idx2 compared to 2)
    L_0x6791a9d:;
    // 0x6791a9d  cmp ecx,2
    // 0x6791aa0  jne short 0x6791AD7
    if (idx2 != 2) goto L_0x6791AD7;
    // fallthrough -> basic block 12
    L_0x6791aa2:;
    // 0x6791aa2  mov rcx,[rdi]
    // 0x6791aa5  mov [rsi+0x100],rcx
    *reinterpret_cast<uint64_t*>(d + 0x100) = *reinterpret_cast<const uint64_t*>(s + 0x00);
    goto L_0x6791AD1;

    // 0x6791aae..0x6791ad1: basic block 13 (idx2 == 1)
    L_0x6791aae:;
    // 0x6791aae  mov rcx,[rdi+0x10]
    // 0x6791ab2  mov qword ptr [rdi+0x10],0
    saved_rcx = *reinterpret_cast<const uint64_t*>(s + 0x10);
    *reinterpret_cast<uint64_t*>(const_cast<uint8_t*>(s) + 0x10) = 0;
    // 0x6791aba  movups xmm0,[rdi]
    // 0x6791abd  xorps xmm1,xmm1
    // 0x6791ac0  movups [rdi],xmm1
    src_lo = *reinterpret_cast<const uint64_t*>(s + 0x00);
    src_hi = *reinterpret_cast<const uint64_t*>(s + 0x08);
    *reinterpret_cast<uint64_t*>(const_cast<uint8_t*>(s) + 0x00) = 0;
    *reinterpret_cast<uint64_t*>(const_cast<uint8_t*>(s) + 0x08) = 0;
    // 0x6791ac3  movups [rsi+0x100],xmm0
    // 0x6791aca  mov [rsi+0x110],rcx
    *reinterpret_cast<uint64_t*>(d + 0x100) = src_lo;
    *reinterpret_cast<uint64_t*>(d + 0x108) = src_hi;
    *reinterpret_cast<uint64_t*>(d + 0x110) = saved_rcx;
    goto L_0x6791AD1;

    // 0x6791ad1..0x6791ad7: basic block 14
    L_0x6791AD1:;
    // 0x6791ad1  mov [rsi+0x140],al  (al = idx2)
    d[0x140] = idx2;
    goto L_0x6791AD7;

    // 0x6791ad7..0x6791ae4: basic block 15 (epilogue)
    L_0x6791AD7:;
    // 0x6791ad7  mov rax,rsi
    return reinterpret_cast<uintptr_t>(a0);
}

} // namespace native::helpers
