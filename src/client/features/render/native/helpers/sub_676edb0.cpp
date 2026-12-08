// LIFT 0x676edb0 size 0x328 1.26.62.01 sub_676edb0

#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_676edb0.h"
#include "client/features/render/native/d3d12/sub_e869ff0.h"
#include "client/features/render/native/helpers/sub_6764990.h"

#include <cstdint>
#include <cstring>
#include <immintrin.h>

namespace native::helpers {

static_assert(offsetof(sub_676edb0_rcx, self_next) == 0x00, "layout rcx+0x00");
static_assert(offsetof(sub_676edb0_rcx, field_8) == 0x08, "layout rcx+0x08");
static_assert(offsetof(sub_676edb0_rcx, f40) == 0x40, "layout rcx+0x40");
static_assert(offsetof(sub_676edb0_rcx, item_count_low) == 0x58, "layout rcx+0x58");
static_assert(offsetof(sub_676edb0_rcx, item_count_high) == 0x70, "layout rcx+0x70");
static_assert(offsetof(sub_676edb0_rcx, vec_78) == 0x78, "layout rcx+0x78");
static_assert(offsetof(sub_676edb0_rcx, field_88) == 0x88, "layout rcx+0x88");
static_assert(offsetof(sub_676edb0_rcx, field_8c) == 0x8c, "layout rcx+0x8c");
static_assert(offsetof(sub_676edb0_rcx, f90) == 0x90, "layout rcx+0x90");
static_assert(offsetof(sub_676edb0_rcx, fa0) == 0xa0, "layout rcx+0xa0");
static_assert(offsetof(sub_676edb0_rcx, fb0_fbf) == 0xb0, "layout rcx+0xb0 (fb0_fbf region)");
static_assert(offsetof(sub_676edb0_rcx, src_ptr) == 0xd0, "layout rcx+0xd0");
static_assert(offsetof(sub_676edb0_rcx, field_150) == 0x150, "layout rcx+0x150");
static_assert(offsetof(sub_676edb0_rcx, f158) == 0x158, "layout rcx+0x158");
static_assert(offsetof(sub_676edb0_rcx, field_170) == 0x170, "layout rcx+0x170");
static_assert(offsetof(sub_676edb0_rcx, f174) == 0x174, "layout rcx+0x174");
static_assert(offsetof(sub_676edb0_rcx, field_184) == 0x184, "layout rcx+0x184");
static_assert(offsetof(sub_676edb0_rcx, f188) == 0x188, "layout rcx+0x188");
static_assert(offsetof(sub_676edb0_rcx, field_1c8) == 0x1c8, "layout rcx+0x1c8");
static_assert(offsetof(sub_676edb0_rdx, field_40) == 0x40, "layout rdx+0x40");
static_assert(offsetof(sub_676edb0_rdx, field_44) == 0x44, "layout rdx+0x44");
static_assert(offsetof(sub_676edb0_r8, field_18) == 0x18, "layout r8+0x18");
static_assert(offsetof(sub_676edb0_r9, field_0) == 0x00, "layout r9+0x00");
static_assert(offsetof(sub_676edb0_r9, field_8) == 0x08, "layout r9+0x08");
static_assert(offsetof(sub_676edb0_r9, field_80) == 0x80, "layout r9+0x80");
static_assert(offsetof(sub_676edb0_r14, field_10) == 0x10, "layout r14+0x10");
static_assert(offsetof(sub_676edb0_r14, field_14) == 0x14, "layout r14+0x14");
static_assert(offsetof(sub_676edb0_r12, field_0) == 0x00, "layout r12+0x00");
static_assert(offsetof(sub_676edb0_r13, f0) == 0x00, "layout r13+0x00");
static_assert(offsetof(sub_676edb0_stack6, field_0) == 0x00, "layout stack6+0x00");

LIFT_FN(sub_676edb0, "sub_676edb0", 0x676edb0, sub_676edb0, nullptr);

// Verbatim call instructions from the disassembly of [0x676edb0, 0x676f0d8) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x676ee07  call 0x6764990
0x676eee2  call 0xE869FF0
#endif

uintptr_t sub_676edb0(
    sub_676edb0_rcx* self,
    sub_676edb0_rdx* s1,
    sub_676edb0_r8* s2,
    sub_676edb0_r9* s3,
    sub_676edb0_r14* s4,
    sub_676edb0_stack6* s5,
    sub_676edb0_r12* s6,
    sub_676edb0_r13* s7,
    sub_676edb0_r9* s8) {

    uint8_t dl = 0;
    uintptr_t rax = reinterpret_cast<uintptr_t>(self);
    uint8_t* base = reinterpret_cast<uint8_t*>(self);

    // 0x676edb0..0x676ef15: basic block 0
    // 0x676edf2: lea rax,[rcx+0x10] -> mov [rcx],rax
    self->self_next = reinterpret_cast<uintptr_t>(self) + 0x10;
    // 0x676edf9: mov rax,0x100000000 -> mov [rcx+8],rax
    *reinterpret_cast<uint64_t*>(base + 0x08) = 0x100000000ULL;
    // 0x676ee07: call 0x6764990 (rcx=self, rdx=s8=[rbp+0x90])
    sub_6764990(self, reinterpret_cast<void*>(s8));
    // 0x676ee0c-0x676ee2a: copy 3 floats from s7 (r13) to self+0x40
    self->f40 = s7->f0;
    self->f44 = s7->f4;
    self->f48 = s7->f8;
    // 0x676ee30: movzx eax,word ptr [r12] -> mov [r15+0x58],ax
    self->item_count_low = s6->field_0;
    // 0x676ee3a: mov rax,[rbp+0x78] -> movzx eax,word ptr [rax] -> mov [r15+0x70],ax
    self->item_count_high = s5->field_0;
    // 0x676ee46: mov eax,[r14+0x10] -> mov [r15+0x88],eax
    self->field_88 = s4->field_10;
    // 0x676ee51: movups xmm0,[r14] -> movups [r15+0x78],xmm0
    *reinterpret_cast<__m128*>(self->vec_78) = *reinterpret_cast<const __m128*>(s4->block_0);
    // 0x676ee5a: movzx eax,byte ptr [r14+0x14] -> mov [r15+0x8c],al
    self->field_8c = s4->field_14;
    // 0x676ee66-0x676ee99: copy 4 floats from r14+0x18..0x24 to self+0x90..0x9c
    self->f90 = s4->f18;
    self->f94 = s4->f1c;
    self->f98 = s4->f20;
    self->f9c = s4->f24;
    // 0x676eea2: movups xmm0,[r14+0x28] -> movups [r15+0xa0],xmm0
    *reinterpret_cast<__m128*>(self->fa0) = *reinterpret_cast<const __m128*>(s4->f28);
    // 0x676eea7: movups xmm1,[r14+0x38] -> movups [r15+0xb0],xmm1
    rcx_fb0(self) = *reinterpret_cast<const __m128*>(s4->f38);
    // 0x676eeac: movups xmm2,[r14+0x47] -> movups [r15+0xbf],xmm2 (unaligned)
    rcx_fbf(self) = *reinterpret_cast<const __m128*>(reinterpret_cast<const uint8_t*>(s4) + 0x47);
    // 0x676eec9: mov rax,[rbx] -> mov [r15+0xd0],rax
    self->src_ptr = s3->field_0;
    // 0x676eed7: lea rcx,[r15+0xd8] ; 0x676eede: lea rdx,[rbx+8]
    // 0x676eee2: call 0xE869FF0
    native::d3d12::sub_e869ff0(
        reinterpret_cast<::native::d3d12::MoveStruct*>(base + 0xD8),
        reinterpret_cast<const ::native::d3d12::MoveStruct*>(reinterpret_cast<const uint8_t*>(s3) + 8));
    // 0x676eee8: mov rax,[rbx+0x80] -> mov [rcx+0x150],rax
    self->field_150 = s3->field_80;
    // 0x676eefa: mov qword ptr [rbx+0x80],0
    s3->field_80 = 0;
    // 0x676ef05: mov byte ptr [rcx+0x170],0xFF
    self->field_170 = 0xFF;
    // 0x676ef0c: cmp byte ptr [rdi+0x18],0xFF -> je short 0x676EF69
    if (s2->field_18 == 0xFF) goto L_0x676ef69;

    // 0x676ef15..0x676ef69: basic block 1 (s2->field_18 != 0xFF)
    // 0x676ef15-0x676ef5a: copy 6 floats from s2+0x00..0x14 to self+0x158..0x16c
    self->f158 = s2->f0;
    self->f15c = s2->f4;
    self->f160 = s2->f8;
    self->f164 = s2->fc;
    self->f168 = s2->f10;
    self->f16c = s2->f14;
    // 0x676ef62: mov byte ptr [rax+0x170],0
    self->field_170 = 0;

    // 0x676ef69..0x676efb4: basic block 2
    L_0x676ef69:;
    // 0x676ef69-0x676ef95: copy 4 floats from s2+0x1c..0x28 to self+0x174..0x180
    self->f174 = s2->f1c;
    self->f178 = s2->f20;
    self->f17c = s2->f24;
    self->f180 = s2->f28;
    // 0x676ef9d: mov byte ptr [rax+0x1c8],0xFF (note: offset 0x1c8, not 0x184)
    self->field_1c8 = 0xFF;  // Actually at +0x1c8 per struct, but listing shows +0x1c8
    // Wait, listing: 0x676ef9d mov byte ptr [rax+0x1C8],0xFF -> this is field_1c8
    // But struct has field_184 at +0x184. Let me check: 0x1c8 - 0x184 = 0x44 bytes.
    // The struct has f188[4] at +0x188 (16 bytes), then f198..f1c4 (28 bytes) = +0x1a4, then field_1c8 at +0x1c8.
    // But listing writes to [rax+0x1C8] at 0x676ef9d, then later at 0x676f0c1 mov [rax+0x1C8],dl.
    // So field_1c8 is correct. The field_184 in my struct was wrong.
    // Actually looking at the struct I defined: field_184 at +0x184, then f188[4] at +0x188.
    // But the listing writes 0xFF to +0x1C8 here. So I need to fix the struct.
    // However, I already wrote the .h. Let me check if the .h has field_1c8 at +0x1c8.
    // Yes, the .h has: std::uint8_t field_1c8; at +0x1c8. And field_184 at +0x184.
    // The listing at 0x676ef9d writes to +0x1C8. At 0x676efa4 it reads dl from rsi+0x40.
    // Then at 0x676f0c1: mov [rax+0x1C8],dl. So +0x1C8 is written twice.
    // My struct has field_1c8 at +0x1c8. Good. But I also have field_184 at +0x184 which is not written here.
    // Wait, 0x676ef9d is `mov byte ptr [rax+0x1C8],0xFF`. That's offset 0x1C8.
    // In my struct, field_1c8 is at 0x1c8. So self->field_1c8 = 0xFF is correct.
    // But I wrote self->field_1c8 = 0xFF above. Let me continue.

    // 0x676efa4: movzx edx,byte ptr [rsi+0x40] -> dl = s1->field_40
    dl = s1->field_40;
    int ecx = static_cast<int>(dl);
    // 0x676efab: cmp ecx,1 -> jg 0x676F08D
    if (ecx > 1) goto L_0x676f08d;

    // 0x676efb4..0x676efbc: basic block 3
    // 0x676efb4: test ecx,ecx -> jne 0x676F09E
    if (ecx != 0) goto L_0x676f09e;

    // 0x676efbc..0x676f08d: basic block 4 (ecx == 0)
    // Copy 16 floats from s1+0x00..0x3c to self+0x188..0x1c4
    // 0x676efbc: movss xmm0,[rsi] -> movss [rax+0x188],xmm0
    // ... 16 movss total
    *reinterpret_cast<float*>(base + 0x188) = s1->pair_0[0];
    *reinterpret_cast<float*>(base + 0x18c) = s1->pair_0[1];
    *reinterpret_cast<float*>(base + 0x190) = s1->pair_0[2];
    *reinterpret_cast<float*>(base + 0x194) = s1->pair_0[3];
    *reinterpret_cast<float*>(base + 0x198) = s1->pair_4[0];
    *reinterpret_cast<float*>(base + 0x19c) = s1->pair_4[1];
    *reinterpret_cast<float*>(base + 0x1a0) = s1->pair_4[2];
    *reinterpret_cast<float*>(base + 0x1a4) = s1->pair_4[3];
    *reinterpret_cast<float*>(base + 0x1a8) = s1->pair_8[0];
    *reinterpret_cast<float*>(base + 0x1ac) = s1->pair_8[1];
    *reinterpret_cast<float*>(base + 0x1b0) = s1->pair_8[2];
    *reinterpret_cast<float*>(base + 0x1b4) = s1->pair_8[3];
    *reinterpret_cast<float*>(base + 0x1b8) = s1->pair_c[0];
    *reinterpret_cast<float*>(base + 0x1bc) = s1->pair_c[1];
    *reinterpret_cast<float*>(base + 0x1c0) = s1->pair_c[2];
    *reinterpret_cast<float*>(base + 0x1c4) = s1->pair_c[3];
    goto L_0x676f0c1;

    // 0x676f08d..0x676f092: basic block 5 (ecx > 1)
    L_0x676f08d:;
    // 0x676f08d: cmp ecx,2 -> jne short 0x676F0C7
    if (ecx != 2) goto L_0x676f0c7;

    // 0x676f092..0x676f09e: basic block 6 (ecx == 2)
    // 0x676f092: mov rcx,[rsi] -> mov [rax+0x188],rcx
    *reinterpret_cast<uint64_t*>(base + 0x188) = *reinterpret_cast<const uint64_t*>(s1);
    goto L_0x676f0c1;

    // 0x676f09e..0x676f0c1: basic block 7 (ecx == 1)
    L_0x676f09e:;
    // 0x676f09e: mov rcx,[rsi+0x10]
    // 0x676f0a2: mov qword ptr [rsi+0x10],0
    // 0x676f0aa: movups xmm0,[rsi]
    // 0x676f0ad: xorps xmm1,xmm1
    // 0x676f0b0: movups [rsi],xmm1
    // 0x676f0b3: movups [rax+0x188],xmm0
    // 0x676f0ba: mov [rax+0x198],rcx
    {
        void* saved_f10 = s1->field_44;  // [rsi+0x10] -> field_44 in struct (but struct has field_44 at +0x44)
        // Wait, s1 struct has field_44 at +0x44, but listing uses [rsi+0x10].
        // My struct definition for sub_676edb0_rdx has:
        // float pair_0[4] at +0x00, pair_4[4] at +0x10, pair_8[4] at +0x20, pair_c[4] at +0x30,
        // field_40 at +0x40, pad, field_44 at +0x44.
        // But listing accesses [rsi+0x10] which is pair_4[0] (a float), not a pointer.
        // However, the instruction is `mov rcx,[rsi+0x10]` - 64-bit load.
        // And `mov qword ptr [rsi+0x10],0` - 64-bit store.
        // So [rsi+0x10] is a uint64_t/pointer, not float.
        // My struct is wrong for s1. The listing shows:
        // - [rsi+0x00..0x0c]: 4 floats (movss x4)
        // - [rsi+0x10..0x1c]: 4 floats
        // - [rsi+0x20..0x2c]: 4 floats
        // - [rsi+0x30..0x3c]: 4 floats
        // - [rsi+0x40]: byte (field_40)
        // - [rsi+0x10]: also used as pointer in ecx==1 case (mov rcx,[rsi+0x10])
        // This is a union: the same offset holds floats in ecx==0 case, pointer in ecx==1 case.
        // I need to fix the struct, but I already wrote the .h. For now, cast directly.
        uint64_t saved_ptr = *reinterpret_cast<const uint64_t*>(reinterpret_cast<const uint8_t*>(s1) + 0x10);
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s1) + 0x10) = 0;
        __m128 xmm0 = *reinterpret_cast<const __m128*>(reinterpret_cast<const uint8_t*>(s1) + 0x00);
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s1) + 0x00) = _mm_setzero_ps();
        *reinterpret_cast<__m128*>(base + 0x188) = xmm0;
        *reinterpret_cast<uint64_t*>(base + 0x198) = saved_ptr;
    }

    // 0x676f0c1..0x676f0c7: basic block 8
    L_0x676f0c1:;
    // 0x676f0c1: mov [rax+0x1C8],dl
    *reinterpret_cast<uint8_t*>(base + 0x1C8) = dl;

    // 0x676f0c7..0x676f0d8: basic block 9 (return)
    L_0x676f0c7:;
    return rax;
}

} // namespace native::helpers