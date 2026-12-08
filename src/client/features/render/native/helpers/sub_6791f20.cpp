// LIFT 0x6791f20 size 0x23f 1.26.62.01 sub_6791f20
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6791f20.h"


namespace native::d3d12 {
struct MoveStruct;
extern "C" MoveStruct* sub_e869ff0(MoveStruct* dst, const MoveStruct* src);
} // namespace native::d3d12

namespace native::helpers {

static_assert(offsetof(sub_6791f20_rcx, f0) == 0x0, "layout rcx f0");
static_assert(offsetof(sub_6791f20_rcx, f130) == 0x130, "layout rcx f130");
static_assert(offsetof(sub_6791f20_r8, f38) == 0x38, "layout r8 f38");
static_assert(offsetof(sub_6791f20_r9, f80) == 0x80, "layout r9 f80");

LIFT_FN(sub_6791f20, "sub_6791f20", 0x6791f20, sub_6791f20, nullptr);

// Verbatim call instructions from the disassembly of [0x6791f20, 0x679215f) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x6791f59  call 0xE869FF0
#endif

uintptr_t sub_6791f20(void* a0, void* a1, void* a2, void* a3, uintptr_t a4, uintptr_t a5) {
    uint8_t* d = reinterpret_cast<uint8_t*>(a0);   // rsi = dst container
    const uint8_t* s = reinterpret_cast<const uint8_t*>(a1); // rdi = float/object source
    uint8_t* sw = reinterpret_cast<uint8_t*>(a2);  // rbx = switch/state object
    uint8_t* r9b = reinterpret_cast<uint8_t*>(a3); // r14 = r9 object

    const uint16_t* rax2 = reinterpret_cast<const uint16_t*>(a4); // [rsp+0x70]
    const uint32_t* rcx2 = reinterpret_cast<const uint32_t*>(a5); // [rsp+0x78]
    uint64_t saved_rcx = 0;
    uint64_t src_lo = 0;
    uint64_t src_hi = 0;

    // 0x6791f20..0x6791fb7: basic block 0
    // 0x6791f3a  mov rcx,[rsp+0x78]
    // 0x6791f3f  mov ecx,[rcx]
    // 0x6791f41  mov [rsi],ecx
    // 0x6791f35  mov rax,[rsp+0x70]
    // 0x6791f43  movzx eax,word ptr [rax]
    // 0x6791f46  mov [rsi+4],ax
    *reinterpret_cast<uint32_t*>(d + 0x00) = *rcx2;
    *reinterpret_cast<uint16_t*>(d + 0x04) = *rax2;
    // 0x6791f4a  mov rax,[r9]
    // 0x6791f4d  mov [rsi+0x10],rax
    *reinterpret_cast<uint64_t*>(d + 0x10) = *reinterpret_cast<const uint64_t*>(r9b + 0x00);
    // 0x6791f51  lea rcx,[rsi+0x18]
    // 0x6791f55  lea rdx,[r9+8]
    // 0x6791f59  call 0xE869FF0  -> sub_e869ff0(&dst+0x18, &a3+0x8)
    native::d3d12::sub_e869ff0(
        reinterpret_cast<native::d3d12::MoveStruct*>(d + 0x18),
        reinterpret_cast<const native::d3d12::MoveStruct*>(r9b + 0x08));
    // 0x6791f5e  mov rax,[r14+0x80]
    // 0x6791f65  mov [rsi+0x90],rax
    *reinterpret_cast<uint64_t*>(d + 0x90) = *reinterpret_cast<const uint64_t*>(r9b + 0x80);
    // 0x6791f6c  mov qword ptr [r14+0x80],0
    *reinterpret_cast<uint64_t*>(r9b + 0x80) = 0;
    // 0x6791f77  movups xmm0,[rbx]
    // 0x6791f7a  movups xmm1,[rbx+0x10]
    uint64_t m0_lo = *reinterpret_cast<const uint64_t*>(sw + 0x00);
    uint64_t m0_hi = *reinterpret_cast<const uint64_t*>(sw + 0x08);
    uint64_t m1_lo = *reinterpret_cast<const uint64_t*>(sw + 0x10);
    uint64_t m1_hi = *reinterpret_cast<const uint64_t*>(sw + 0x18);
    // 0x6791f7e  mov qword ptr [rbx+8],0
    *reinterpret_cast<uint64_t*>(sw + 0x08) = 0;
    // 0x6791f86  xorps xmm2,xmm2
    // 0x6791f89  movups [rbx+0x10],xmm2
    *reinterpret_cast<uint64_t*>(sw + 0x10) = 0;
    *reinterpret_cast<uint64_t*>(sw + 0x18) = 0;
    // 0x6791f8d  movups [rsi+0x98],xmm0
    // 0x6791f94  movups [rsi+0xA8],xmm1
    *reinterpret_cast<uint64_t*>(d + 0x98) = m0_lo;
    *reinterpret_cast<uint64_t*>(d + 0xA0) = m0_hi;
    *reinterpret_cast<uint64_t*>(d + 0xA8) = m1_lo;
    *reinterpret_cast<uint64_t*>(d + 0xB0) = m1_hi;
    // 0x6791f9b  mov rax,[rbx+0x20]
    // 0x6791f9f  mov [rsi+0xB8],rax
    *reinterpret_cast<uint64_t*>(d + 0xB8) = *reinterpret_cast<const uint64_t*>(sw + 0x20);
    // 0x6791fa6  mov byte ptr [rsi+0xD0],0xFF
    d[0xD0] = 0xFF;
    // 0x6791fad  movzx eax,byte ptr [rbx+0x38]
    // 0x6791fb1  cmp rax,3
    // 0x6791fb5  ja short 0x6792012
    uint8_t idx = sw[0x38];
    if (idx > 3) goto L_0x6792012;
    goto L_0x6791fb7;

    // 0x6791fb7..0x6792012: switch dispatch at 0x6791fd0
    L_0x6791fb7:;
    switch (idx) {
    case 0: goto L_0x679200c;
    case 1: goto L_0x6791fd3;
    case 2: goto L_0x6791fdb;
    case 3: goto L_0x6791fe3;
    default: goto L_0x6792012; // unreachable: idx <= 3 here
    }

    // 0x6791fd3..0x6791fd9: basic block 2 (index 1)
    L_0x6791fd3:;
    // 0x6791fd3  mov rdx,[rdx]     (rdx = &a2+0x28)
    // 0x6791fd6  mov [rcx],rdx     (rcx = &a0+0xC0)
    *reinterpret_cast<uint64_t*>(d + 0xC0) = *reinterpret_cast<const uint64_t*>(sw + 0x28);
    goto L_0x679200c;

    // 0x6791fdb..0x6791fe1: basic block 3 (index 2)
    L_0x6791fdb:;
    // 0x6791fdb  movups xmm0,[rdx]
    // 0x6791fde  movups [rcx],xmm0
    *reinterpret_cast<uint64_t*>(d + 0xC0) = *reinterpret_cast<const uint64_t*>(sw + 0x28);
    *reinterpret_cast<uint64_t*>(d + 0xC8) = *reinterpret_cast<const uint64_t*>(sw + 0x30);
    goto L_0x679200c;

    // 0x6791fe3..0x6791ff6: basic block 4 (index 3)
    L_0x6791fe3:;
    // 0x6791fe3  xorps xmm0,xmm0
    // 0x6791fe6  movups [rcx],xmm0
    *reinterpret_cast<uint64_t*>(d + 0xC0) = 0;
    *reinterpret_cast<uint64_t*>(d + 0xC8) = 0;
    // 0x6791fe9  mov rcx,[rbx+0x30]
    // 0x6791fed  test rcx,rcx
    // 0x6791ff0  je short 0x6791FF6
    {
        uint64_t ref = *reinterpret_cast<const uint64_t*>(sw + 0x30);
        if (ref != 0) {
            // 0x6791ff2  lock inc dword ptr [rcx+8]
            _InterlockedIncrement(reinterpret_cast<volatile uint32_t*>(ref + 8));
        }
    }
    // fallthrough -> basic block 6
    L_0x6791ff6:;
    // 0x6791ff6  mov rcx,[rbx+0x28]
    // 0x6791ffa  mov [rsi+0xC0],rcx
    // 0x6792001  mov rcx,[rbx+0x30]
    // 0x6792005  mov [rsi+0xC8],rcx
    *reinterpret_cast<uint64_t*>(d + 0xC0) = *reinterpret_cast<const uint64_t*>(sw + 0x28);
    *reinterpret_cast<uint64_t*>(d + 0xC8) = *reinterpret_cast<const uint64_t*>(sw + 0x30);
    goto L_0x679200c;

    // 0x679200c..0x6792012: basic block 7
    L_0x679200c:;
    // 0x679200c  mov [rsi+0xD0],al  (al = idx from 0x6791fad movzx)
    d[0xD0] = idx;
    goto L_0x6792012;

    // 0x6792012..0x679203f: basic block 8
    L_0x6792012:;
    // 0x6792012  mov rax,[rbx+0x50]
    // 0x6792016  mov [rsi+0xE8],rax
    // 0x679201d  movups xmm0,[rbx+0x40]
    // 0x6792021  movups [rsi+0xD8],xmm0
    // 0x6792028  mov byte ptr [rsi+0x130],0xFF
    // 0x679202f  movzx eax,byte ptr [rdi+0x40]
    // 0x6792033  movzx ecx,al
    // 0x6792036  cmp ecx,1
    // 0x6792039  jg 0x6792118
    *reinterpret_cast<uint64_t*>(d + 0xE8) = *reinterpret_cast<const uint64_t*>(sw + 0x50);
    *reinterpret_cast<uint64_t*>(d + 0xD8) = *reinterpret_cast<const uint64_t*>(sw + 0x40);
    *reinterpret_cast<uint64_t*>(d + 0xE0) = *reinterpret_cast<const uint64_t*>(sw + 0x48);
    d[0x130] = 0xFF;
    uint8_t idx2 = s[0x40];
    if (idx2 > 1) goto L_0x6792118;
    goto L_0x679203f;

    // 0x679203f..0x6792047: basic block 9
    L_0x679203f:;
    // 0x679203f  test ecx,ecx
    // 0x6792041  jne 0x6792129
    if (idx2 != 0) goto L_0x6792129;
    goto L_0x6792047;

    // 0x6792047..0x6792118: basic block 10 (idx2 == 0): copy floats
    L_0x6792047:;
    *reinterpret_cast<float*>(d + 0xF0)  = *reinterpret_cast<const float*>(s + 0x00);
    *reinterpret_cast<float*>(d + 0xF4)  = *reinterpret_cast<const float*>(s + 0x04);
    *reinterpret_cast<float*>(d + 0xF8)  = *reinterpret_cast<const float*>(s + 0x08);
    *reinterpret_cast<float*>(d + 0xFC)  = *reinterpret_cast<const float*>(s + 0x0C);
    *reinterpret_cast<float*>(d + 0x100) = *reinterpret_cast<const float*>(s + 0x10);
    *reinterpret_cast<float*>(d + 0x104) = *reinterpret_cast<const float*>(s + 0x14);
    *reinterpret_cast<float*>(d + 0x108) = *reinterpret_cast<const float*>(s + 0x18);
    *reinterpret_cast<float*>(d + 0x10C) = *reinterpret_cast<const float*>(s + 0x1C);
    *reinterpret_cast<float*>(d + 0x110) = *reinterpret_cast<const float*>(s + 0x20);
    *reinterpret_cast<float*>(d + 0x114) = *reinterpret_cast<const float*>(s + 0x24);
    *reinterpret_cast<float*>(d + 0x118) = *reinterpret_cast<const float*>(s + 0x28);
    *reinterpret_cast<float*>(d + 0x11C) = *reinterpret_cast<const float*>(s + 0x2C);
    *reinterpret_cast<float*>(d + 0x120) = *reinterpret_cast<const float*>(s + 0x30);
    *reinterpret_cast<float*>(d + 0x124) = *reinterpret_cast<const float*>(s + 0x34);
    *reinterpret_cast<float*>(d + 0x128) = *reinterpret_cast<const float*>(s + 0x38);
    *reinterpret_cast<float*>(d + 0x12C) = *reinterpret_cast<const float*>(s + 0x3C);
    goto L_0x679214c;

    // 0x6792118..0x679211d: basic block 11
    L_0x6792118:;
    // 0x6792118  cmp ecx,2
    // 0x679211b  jne short 0x6792152
    if (idx2 != 2) goto L_0x6792152;
    goto L_0x679211d;

    // 0x679211d..0x6792127: basic block 12 (idx2 == 2)
    L_0x679211d:;
    // 0x679211d  mov rcx,[rdi]
    // 0x6792120  mov [rsi+0xF0],rcx
    *reinterpret_cast<uint64_t*>(d + 0xF0) = *reinterpret_cast<const uint64_t*>(s + 0x00);
    goto L_0x679214c;

    // 0x6792129..0x679214c: basic block 13 (idx2 == 1)
    L_0x6792129:;
    // 0x6792129  mov rcx,[rdi+0x10]
    // 0x679212d  mov qword ptr [rdi+0x10],0
    saved_rcx = *reinterpret_cast<const uint64_t*>(s + 0x10);
    *reinterpret_cast<uint64_t*>(const_cast<uint8_t*>(s) + 0x10) = 0;
    // 0x6792135  movups xmm0,[rdi]
    // 0x6792138  xorps xmm1,xmm1
    // 0x679213b  movups [rdi],xmm1
    src_lo = *reinterpret_cast<const uint64_t*>(s + 0x00);
    src_hi = *reinterpret_cast<const uint64_t*>(s + 0x08);
    *reinterpret_cast<uint64_t*>(const_cast<uint8_t*>(s) + 0x00) = 0;
    *reinterpret_cast<uint64_t*>(const_cast<uint8_t*>(s) + 0x08) = 0;
    // 0x679213e  movups [rsi+0xF0],xmm0
    // 0x6792145  mov [rsi+0x100],rcx
    *reinterpret_cast<uint64_t*>(d + 0xF0) = src_lo;
    *reinterpret_cast<uint64_t*>(d + 0xF8) = src_hi;
    *reinterpret_cast<uint64_t*>(d + 0x100) = saved_rcx;
    goto L_0x679214c;

    // 0x679214c..0x6792152: basic block 14
    L_0x679214c:;
    // 0x679214c  mov [rsi+0x130],al  (al = idx2)
    d[0x130] = idx2;
    goto L_0x6792152;

    // 0x6792152..0x679215f: basic block 15 (epilogue)
    L_0x6792152:;
    // 0x6792152  mov rax,rsi
    return reinterpret_cast<uintptr_t>(a0);
}

} // namespace native::helpers
