// LIFT 0x676b770 size 0x2f8 1.26.62.01 sub_676b770
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_676b770.h"
#include "client/features/render/native/d3d12/sub_e869ff0.h"
#include "client/features/render/native/helpers/sub_6764990.h"


namespace native::helpers {

static_assert(offsetof(sub_676b770_rcx, item_count_low) == 0x48, "layout rcx+0x48");
static_assert(offsetof(sub_676b770_rcx, item_count_high) == 0x60, "layout rcx+0x60");
static_assert(offsetof(sub_676b770_rdx, field_40) == 0x40, "layout rdx+0x40");

LIFT_FN(sub_676b770, "sub_676b770", 0x676b770, sub_676b770, nullptr);

// Verbatim call instructions from the disassembly of [0x676b770, 0x676ba68) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x676b7c4  call 0x6764990
0x676b872  call 0xE869FF0
#endif

uintptr_t sub_676b770(
    sub_676b770_rcx* self,
    sub_676b770_rdx* s1,
    sub_676b770_r8* s2,
    sub_676b770_r9* s3,
    sub_676b770_r14* s4,
    sub_676b770_r15* s5,
    sub_676b770_r12* s6,
    sub_676b770_rbp* s7) {
    uint8_t dl = 0;
    uintptr_t rax = reinterpret_cast<uintptr_t>(self);

    // 0x676b770..0x676b8a5: basic block 0
    self->self_next = reinterpret_cast<uintptr_t>(self) + 0x10;           // mov [rcx], rax = rcx+0x10
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(self) + 0x8) = 0x100000000ULL;  // mov [rcx+8], rax
    sub_6764990(self, reinterpret_cast<void*>(s7));                       // call 0x6764990(rcx, s7=[rbp+0x88])
    self->item_count_low = s6->field_0;                                   // mov [r13+0x48], ax
    self->item_count_high = s5->field_0;                                  // mov [r13+0x60], ax
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(self) + 0x78) = s4->field_10;  // mov [r13+0x78], eax
    *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(self) + 0x68) = *reinterpret_cast<const __m128*>(reinterpret_cast<const uint8_t*>(s4) + 0x00);  // movups [r13+0x68], xmm0
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(self) + 0x7c) = s4->field_14;  // mov [r13+0x7c], al
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(self) + 0x80) = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s4) + 0x18);  // movss [r13+0x80], xmm0
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(self) + 0x84) = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s4) + 0x1c);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(self) + 0x88) = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s4) + 0x20);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(self) + 0x8c) = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s4) + 0x24);
    *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(self) + 0x90) = *reinterpret_cast<const __m128*>(reinterpret_cast<const uint8_t*>(s4) + 0x28);  // movups [r13+0x90], xmm0
    *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(self) + 0xa0) = *reinterpret_cast<const __m128*>(reinterpret_cast<const uint8_t*>(s4) + 0x38);  // movups [r13+0xa0], xmm1
    *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(self) + 0xaf) = *reinterpret_cast<const __m128*>(reinterpret_cast<const uint8_t*>(s4) + 0x47);  // movups [r13+0xaf], xmm2
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(self) + 0xc0) = *reinterpret_cast<const uint64_t*>(reinterpret_cast<const uint8_t*>(s3) + 0x00);  // mov [r13+0xc0], rax = [s3+0x00]
    native::d3d12::sub_e869ff0(
        reinterpret_cast<::native::d3d12::MoveStruct*>(reinterpret_cast<uint8_t*>(self) + 0xc8),
        reinterpret_cast<const ::native::d3d12::MoveStruct*>(reinterpret_cast<const uint8_t*>(s3) + 8)); // call 0xE869FF0
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(self) + 0x140) = s3->field_80;  // mov [rcx+0x140], rax
    s3->field_80 = 0;                                                     // mov qword ptr [rbx+0x80], 0
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(self) + 0x160) = 0xFF;  // mov byte ptr [rcx+0x160], 0xFF
    if (*reinterpret_cast<const uint8_t*>(reinterpret_cast<const uint8_t*>(s2) + 0x18) == 0xFF) goto L_0x676b8f9;  // je short -> loc_676b8f9 (rdi=s2, reads s2+0x18)

    // 0x676b8a5..0x676b8f9: basic block 1
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(self) + 0x148) = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s2) + 0x00);  // movss [rax+0x148], xmm0
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(self) + 0x14c) = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s2) + 0x04);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(self) + 0x150) = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s2) + 0x08);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(self) + 0x154) = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s2) + 0x0c);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(self) + 0x158) = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s2) + 0x10);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(self) + 0x15c) = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s2) + 0x14);
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(self) + 0x160) = 0;   // mov byte ptr [rax+0x160], 0

    // 0x676b8f9..0x676b944: basic block 2
    L_0x676b8f9:;
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(self) + 0x164) = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s2) + 0x1c);  // movss [rax+0x164], xmm0
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(self) + 0x168) = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s2) + 0x20);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(self) + 0x16c) = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s2) + 0x24);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(self) + 0x170) = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s2) + 0x28);
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(self) + 0x1b8) = 0xFF;  // mov byte ptr [rax+0x1b8], 0xFF
    dl = s1->field_40;                                                    // movzx edx, byte ptr [rsi+0x40]
    int ecx = static_cast<int>(dl);
    if (ecx > 1) goto L_0x676ba1d;                                        // jg short -> loc_676ba1d

    // 0x676b944..0x676b94c: basic block 3
    if (ecx != 0) goto L_0x676ba2e;                                       // jne short -> loc_676ba2e

    // 0x676b94c..0x676ba1d: basic block 4
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(self) + 0x178) = s1->pair_0[0];                                    // movss [rax+0x178], xmm0
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(self) + 0x17c) = s1->pair_0[1];                                    // movss [rax+0x17c], xmm0
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(self) + 0x180) = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s1) + 0x08);  // movss [rax+0x180], xmm0 = [rsi+8]
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(self) + 0x184) = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s1) + 0x0c);  // movss [rax+0x184], xmm0 = [rsi+0xC]
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(self) + 0x188) = *reinterpret_cast<const uint64_t*>(reinterpret_cast<const uint8_t*>(s1) + 0x10);  // movss [rax+0x188], xmm0 = [rsi+0x10]
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(self) + 0x18c) = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s1) + 0x14);  // [rsi+0x14] -> [rax+0x18C]
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(self) + 0x190) = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s1) + 0x18);  // movss [rax+0x190], xmm0 = [rsi+0x18]
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(self) + 0x194) = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s1) + 0x1c);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(self) + 0x198) = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s1) + 0x20);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(self) + 0x19c) = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s1) + 0x24);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(self) + 0x1a0) = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s1) + 0x28);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(self) + 0x1a4) = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s1) + 0x2c);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(self) + 0x1a8) = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s1) + 0x30);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(self) + 0x1ac) = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s1) + 0x34);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(self) + 0x1b0) = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s1) + 0x38);  // movss [rax+0x1b0], xmm0
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(self) + 0x1b4) = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s1) + 0x3c);  // movss [rax+0x1b4], xmm0
    goto L_0x676ba51;                                                     // jmp short -> loc_676ba51

    // 0x676ba1d..0x676ba22: basic block 5
    L_0x676ba1d:;
    if (ecx != 2) goto L_0x676ba57;                                       // jne short -> loc_676ba57

    // 0x676ba22..0x676ba2e: basic block 6
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(self) + 0x178) = *reinterpret_cast<const uint64_t*>(reinterpret_cast<const uint8_t*>(s1) + 0x00);  // mov [rax+0x178], rcx
    goto L_0x676ba51;                                                     // jmp short -> loc_676ba51

    // 0x676ba2e..0x676ba51: basic block 7
    L_0x676ba2e:; {
        void* saved_f10 = s1->field_10;                                   // mov rcx, [rsi+0x10]
        s1->field_10 = nullptr;                                           // mov qword ptr [rsi+0x10], 0
        __m128 xmm0 = *reinterpret_cast<const __m128*>(reinterpret_cast<const uint8_t*>(s1) + 0x00);  // movups xmm0, [rsi]
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s1) + 0x00) = _mm_setzero_ps();  // movups [rsi], xmm1
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(self) + 0x178) = xmm0;  // movups [rax+0x178], xmm0
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(self) + 0x188) = reinterpret_cast<uint64_t>(saved_f10);  // mov [rax+0x188], rcx
    }

    // 0x676ba51..0x676ba57: basic block 8
    L_0x676ba51:;
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(self) + 0x1b8) = dl;   // mov [rax+0x1b8], dl

    // 0x676ba57..0x676ba68: basic block 9
    L_0x676ba57:;
    return rax;
}

} // namespace native::helpers
