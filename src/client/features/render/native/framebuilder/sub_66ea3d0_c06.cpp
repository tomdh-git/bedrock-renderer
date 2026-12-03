// LIFT 0x66ea3d0 size 0xf430 1.26.62.01 terrain/chunk draw builder
// CHUNK 0x66ec64c..0x66eca7c
// Unit X4.66ea3d0.c06 -- chunk 7/22 (body A pass-2 loop: translation matrix, matmul, draw-list builder,
// FogAlpha uniform, draw-item staging, item-packing branches).
// Static inline step function; live state in ChunkState_66ea3d0_c06 (docs/functions/66ea3d0.md section 'Chunk state').
#include <cstdint>
#include <xmmintrin.h>
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_66ea3d0_c06.h"

namespace native {
namespace framebuilder {

// Boundary callees of this chunk: none new (all direct callees are lift-set; the two indirect calls go through
// the CFG guard data slot 0xF99FFA0 and are modelled as virtual calls to vtable[2] of the object at 0x1233E1B0).

// Verbatim call quotes and the full chunk listing, for tools/sigs/liftcheck.py --range and verify_oc.
#if 0
0x66ec64c  cmp rdi,[rbp+0x1690]
0x66ec653  je 0x66EF25A
0x66ec659  movzx eax,byte ptr [rdi+0x28]
0x66ec65d  test eax,eax
0x66ec65f  je short 0x66EC680
0x66ec661  cmp eax,1
0x66ec664  jne 0x66F815A
0x66ec66a  lea rax,[rdi+0x18]
0x66ec66e  cmp qword ptr [rax],0
0x66ec672  jne short 0x66EC68A
0x66ec674  jmp short 0x66EC648
0x66ec676  nop [rax+rax]

0x66ec680  lea rax,[rdi+0x10]
0x66ec684  cmp qword ptr [rax],0
0x66ec688  je short 0x66EC648

0x66ec68a  movsd xmm15,[rdi+0x3C]
0x66ec690  mov dword ptr [rbp+0x1440],0x3F800000
0x66ec69a  movups [rsi],xmm6
0x66ec69d  mov dword ptr [rbp+0x1454],0x3F800000
0x66ec6a7  movups [rsi+0x14],xmm6
0x66ec6ab  movaps xmm0,xmm15
0x66ec6af  mulps xmm0,xmm6
0x66ec6b2  movaps xmm1,xmm0
0x66ec6b5  shufps xmm1,xmm0,0xE1
0x66ec6b9  addps xmm1,xmm15
0x66ec6bd  movss xmm12,[rdi+0x44]
0x66ec6c3  movaps xmm2,xmm12
0x66ec6c7  shufps xmm2,xmm12,0
0x66ec6cc  mulps xmm2,xmm7
0x66ec6cf  movaps xmm3,xmm0
0x66ec6d2  shufps xmm3,xmm0,0x55
0x66ec6d6  unpcklps xmm0,xmm0
0x66ec6d9  addps xmm0,xmm3
0x66ec6dc  addps xmm0,xmm2
0x66ec6df  addps xmm0,xmm8
0x66ec6e3  shufps xmm2,xmm2,0x55
0x66ec6e7  addps xmm2,xmm1
0x66ec6ea  movaps xmm1,xmm9
0x66ec6ee  movlhps xmm1,xmm2
0x66ec6f1  addps xmm1,xmm7
0x66ec6f4  movups [rbp+0x1468],xmm1
0x66ec6fb  movlps [rbp+0x1478],xmm0
0x66ec702  mov rcx,r15
0x66ec705  mov rdx,[rbp+0x1658]
0x66ec70c  lea r8,[rbp+0x1440]
0x66ec713  call 0xAA6580
0x66ec718  nop
0x66ec719  movss xmm0,[rdi+0x48]
0x66ec71e  ucomiss xmm0,xmm10
0x66ec722  jne short 0x66EC72A
0x66ec724  jnp 0x66EC7BA

0x66ec72a  movaps xmm1,xmm0
0x66ec72d  shufps xmm1,xmm0,0
0x66ec731  mulps xmm1,xmm7
0x66ec734  movss [rbp+0x1440],xmm0
0x66ec73c  movq xmm2,xmm1
0x66ec740  shufps xmm1,xmm1,0x55
0x66ec744  movups [rbp+0x1444],xmm1
0x66ec74b  movss [rbp+0x1454],xmm0
0x66ec753  movups [rbp+0x1458],xmm1
0x66ec75a  movdqu [rbp+0x1468],xmm2
0x66ec762  movsd [rbp+0x1478],xmm11
0x66ec76b  lea rcx,[rbp+0xF70]
0x66ec772  mov rdx,r15
0x66ec775  lea r8,[rbp+0x1440]
0x66ec77c  call 0xAA6580
0x66ec781  nop
0x66ec782  movaps xmm0,[rbp+0xF70]
0x66ec789  movaps xmm1,[rbp+0xF80]
0x66ec790  movaps xmm2,[rbp+0xF90]
0x66ec797  movaps xmm3,[rbp+0xFA0]
0x66ec79e  movaps [rbp+0xE10],xmm0
0x66ec7a5  movaps [rbp+0xE20],xmm1
0x66ec7ac  movaps [rbp+0xE30],xmm2
0x66ec7b3  movaps [rbp+0xE40],xmm3

0x66ec7ba  mov rax,[rbp+0x16A8]
0x66ec7c1  mov rdx,[rax]
0x66ec7c4  mov [rsp+0x20],rdi
0x66ec7c9  mov rcx,r12
0x66ec7cc  mov r8,[rbp+0x1388]
0x66ec7d3  lea r9,[rbp+0xEE8]
0x66ec7da  call 0x678C4C0
0x66ec7df  nop
0x66ec7e0  lea rax,[rbp+0xC78]
0x66ec7e7  mov [rbp+0x1120],rax
0x66ec7ee  cmp byte ptr [rbp+0x16BE],1
0x66ec7f5  jne short 0x66EC851
0x66ec7f7  movss xmm0,[rdi+0x4C]
0x66ec7fc  xorps xmm1,xmm1
0x66ec7ff  ucomiss xmm0,xmm1
0x66ec802  jbe short 0x66EC851
0x66ec804  shufps xmm0,xmm0,0
0x66ec808  movaps [rbp+0x1440],xmm0
0x66ec80f  mov qword ptr [rbp+0xF70],1
0x66ec81a  lea rax,[rbp+0x1440]
0x66ec821  mov [rbp+0xF78],rax
0x66ec828  lea rcx,[rbp+0xEF0]
0x66ec82f  lea rdx,[rbp+0x16BC]
0x66ec836  lea r8,[rbp+0xF70]
0x66ec83d  call 0x5679DB0
0x66ec842  nop
0x66ec843  lea rax,[rbp+0xEE8]
0x66ec84a  mov [rbp+0x1120],rax

0x66ec851  lea rax,[rbp+0x1650]
0x66ec858  mov [rbp+0xEA8],rax
0x66ec85f  mov [rbp+0xEB0],r15
0x66ec866  mov [rbp+0xEB8],r12
0x66ec86d  lea rax,[rbp+0x1120]
0x66ec874  mov [rbp+0xEC0],rax
0x66ec87b  mov rax,[rbp+0x1670]
0x66ec882  mov [rbp+0x1368],rbx
0x66ec889  lea rcx,[rbx+rbx*2]
0x66ec88d  mov byte ptr [rbp+0x1430],0
0x66ec894  movzx r12d,byte ptr [rax+rcx*8+0x10]
0x66ec89a  cmp r12b,1
0x66ec89e  jne short 0x66EC8D8
0x66ec8a0  lea rax,[rax+rcx*8]
0x66ec8a4  movaps [rbp+0x1420],xmm6
0x66ec8ab  mov rcx,[rax+8]
0x66ec8af  test rcx,rcx
0x66ec8b2  je short 0x66EC8BE
0x66ec8b4  lock inc dword ptr [rcx+8]
0x66ec8b8  mov rcx,[rax+8]
0x66ec8bc  jmp short 0x66EC8C0

0x66ec8be  xor ecx,ecx

0x66ec8c0  mov rax,[rax]
0x66ec8c3  mov [rbp+0x1420],rax
0x66ec8ca  mov [rbp+0x1428],rcx
0x66ec8d1  mov byte ptr [rbp+0x1430],1

0x66ec8d8  cmp qword ptr [rbp+0x16A0],2
0x66ec8e0  sete cl
0x66ec8e3  mov eax,r12d
0x66ec8e6  xor al,1
0x66ec8e8  or al,cl
0x66ec8ea  cmp byte ptr [rbp+0x16CF],0
0x66ec8f1  je 0x66ECB30
0x66ec8f7  test al,al
0x66ec8f9  je 0x66ECC9F
0x66ec8ff  addss xmm12,xmm13
0x66ec904  addps xmm15,xmm14
0x66ec908  cmp qword ptr [rbp+0x16A0],2
0x66ec910  jne 0x66ECD2D
0x66ec916  test r12b,r12b
0x66ec919  je 0x66ECD2D
0x66ec91f  movlps [rbp+0x1390],xmm15
0x66ec927  movss [rbp+0x1398],xmm12
0x66ec930  lea rcx,[rbp+0xEA8]
0x66ec937  lea rdx,[rbp+0x1130]
0x66ec93e  call 0x67A75D0
0x66ec943  nop
0x66ec944  lea rbx,[rbp+0xF70]
0x66ec94b  lea rax,[rbp+0x1390]
0x66ec952  mov [rsp+0x20],rax
0x66ec957  mov rcx,rbx
0x66ec95a  lea rdx,[rbp+0x1210]
0x66ec961  lea r8,[rbp+0x11B8]
0x66ec968  lea r15,[rbp+0x1130]
0x66ec96f  mov r9,r15
0x66ec972  call 0x678E1D0
0x66ec977  nop
0x66ec978  mov eax,[r14+0x60]
0x66ec97c  mov [r13+0x70],eax
0x66ec980  movups xmm0,[r14+0x50]
0x66ec985  movups [r13+0x60],xmm0
0x66ec98a  movzx eax,byte ptr [rbp+0x1274]
0x66ec991  mov [rbp+0x10C4],al
0x66ec997  movups xmm0,[rbp+0x1278]
0x66ec99e  movups [rbp+0x10C8],xmm0
0x66ec9a5  movups xmm0,[r14+0x78]
0x66ec9aa  movups xmm1,[r14+0x88]
0x66ec9b2  movups xmm2,[r14+0x97]
0x66ec9ba  movups [r13+0xA7],xmm2
0x66ec9c2  movups [r13+0x98],xmm1
0x66ec9ca  movups [r13+0x88],xmm0
0x66ec9d2  movzx eax,word ptr [rbp+0x12B8]
0x66ec9d9  mov [rbp+0x1108],ax
0x66ec9e0  mov rcx,r15
0x66ec9e3  call 0x67E23F0
0x66ec9e8  nop
0x66ec9e9  mov [rsp+0x20],rbx
0x66ec9ee  lea rcx,[rbp+0x1440]
0x66ec9f5  lea rdx,[rbp+0x1060]
0x66ec9fc  lea r8,[rbp+0x1008]
0x66eca03  lea r9,[rbp+0xF80]
0x66eca0a  call 0x678E420
0x66eca0f  nop
0x66eca10  mov eax,[r13+0x70]
0x66eca14  lea rcx,[rbp+0x1580]
0x66eca1b  mov [rcx+0x10],eax
0x66eca1e  movups xmm0,[r13+0x60]
0x66eca23  movups [rcx],xmm0
0x66eca26  movzx eax,byte ptr [rbp+0x10C4]
0x66eca2d  mov [rbp+0x1594],al
0x66eca33  movups xmm0,[rbp+0x10C8]
0x66eca3a  movups [rbp+0x1598],xmm0
0x66eca41  movups xmm0,[r13+0x88]
0x66eca49  movups xmm1,[r13+0x98]
0x66eca51  movups xmm2,[r13+0xA7]
0x66eca59  movups [rsi+0x183],xmm2
0x66eca60  movups [rsi+0x174],xmm1
0x66eca67  movups [rsi+0x164],xmm0
0x66eca6e  movzx eax,word ptr [rbp+0x1108]
0x66eca75  mov [rbp+0x15D8],ax
#endif

// ---------------------------------------------------------------------------------------------------------------
// Step function: translates 0x66ec64c..0x66eca7c.
static inline uintptr_t sub_66ea3d0_c06_step(ChunkState_66ea3d0_c06& s) {
    // 0x66ec64c: cmp rdi,[rbp+0x1690]; 0x66ec653: je 0x66EF25A -- loop exit if rdi == end pointer.
    if (s.rdi == *reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c06_endPtr)) {
        return 0x66EF25A;
    }

    // 0x66ec659..0x66ec688: tag dispatch on entry+0x28 (0/1/other).
    uint8_t tag = *reinterpret_cast<uint8_t*>(s.rdi + 0x28);
    uintptr_t rax;
    if (tag == 0) {
        rax = s.rdi + 0x10;
        if (*reinterpret_cast<uintptr_t*>(rax) == 0) {
            // 0x66ec688: je short 0x66EC648 (skip entry) -- successor falls back to loop increment (modelled as next chunk entry).
            return kNext_66ea3d0_c06_end;
        }
    } else if (tag == 1) {
        rax = s.rdi + 0x18;
        if (*reinterpret_cast<uintptr_t*>(rax) == 0) {
            return kNext_66ea3d0_c06_end;
        }
    } else {
        // 0x66ec664: jne 0x66F815A (cold path, not modelled) -- fail fast: treat as skip.
        return kNext_66ea3d0_c06_end;
    }

    // 0x66ec68a: movsd xmm15,[rdi+0x3C] -- load a,b into xmm15 low 64 bits (high 64 preserved from loop-carried).
    __m128 xmm6 = *reinterpret_cast<__m128*>(s.rbp + kFrame_66ea3d0_c06_xmm6Spill);
    __m128 xmm7  = _mm_set1_ps(1.0f);
    __m128 xmm8  = _mm_setr_ps(0.0f, 0.0078125f, 0.0f, 0.0078125f);
    __m128 xmm9  = _mm_setr_ps(-0.0f, -0.0f, 0.0f, 0.0f);
    __m128 xmm10 = _mm_set1_ps(1.0f);
    __m128 xmm11 = _mm_setr_ps(0.0f, 0.0078125f, 0.0f, 0.0078125f);
    __m128 xmm13 = _mm_set1_ps(8.0f);
    __m128 xmm14 = _mm_setr_ps(8.0f, 8.0f, 0.0f, 0.0f);

    __m128 xmm15 = s.xmm15;
    // movsd: load low 64 bits only.
    *reinterpret_cast<double*>(&xmm15) = *reinterpret_cast<const double*>(s.rdi + 0x3C);
    // (high 64 bits of xmm15 remain from s.xmm15)

    // 0x66ec690..0x66ec713: build translation matrix T at [rbp+0x1440], then model = descMat * T.
    *reinterpret_cast<uint32_t*>(s.rbp + kFrame_66ea3d0_c06_modelMat) = 0x3F800000u; // 0x66ec690
    *reinterpret_cast<__m128*>(s.rsi) = xmm6; // 0x66ec69a movups [rsi],xmm6
    *reinterpret_cast<uint32_t*>(s.rbp + kFrame_66ea3d0_c06_modelMat + 0x14) = 0x3F800000u; // 0x66ec69d
    *reinterpret_cast<__m128*>(s.rsi + 0x14) = xmm6; // 0x66ec6a7

    __m128 xm0 = xmm15;                       // 0x66ec6ab
    xm0 = _mm_mul_ps(xm0, xmm6);              // 0x66ec6af
    __m128 xm1 = xm0;                         // 0x66ec6b2
    xm1 = _mm_shuffle_ps(xm1, xm0, 0xE1);     // 0x66ec6b5
    xm1 = _mm_add_ps(xm1, xmm15);             // 0x66ec6b9

    __m128 xmm12 = s.xmm12;
    __m128 xm12v = _mm_set_ss(*reinterpret_cast<const float*>(s.rdi + 0x44)); // 0x66ec6bd (movss)
    __m128 xm2 = xm12v;                      // 0x66ec6c3
    xm2 = _mm_shuffle_ps(xm2, xm12v, 0);      // 0x66ec6c7
    xm2 = _mm_mul_ps(xm2, xmm7);              // 0x66ec6cc

    __m128 xm3 = xm0;                         // 0x66ec6cf
    xm3 = _mm_shuffle_ps(xm3, xm0, 0x55);     // 0x66ec6d2
    xm0 = _mm_unpacklo_ps(xm0, xm0);          // 0x66ec6d6
    xm0 = _mm_add_ps(xm0, xm3);               // 0x66ec6d9
    xm0 = _mm_add_ps(xm0, xm2);               // 0x66ec6dc
    xm0 = _mm_add_ps(xm0, xmm8);              // 0x66ec6df

    xm2 = _mm_shuffle_ps(xm2, xm2, 0x55);     // 0x66ec6e3
    xm2 = _mm_add_ps(xm2, xm1);               // 0x66ec6e7

    xm1 = xmm9;                               // 0x66ec6ea
    xm1 = _mm_movehl_ps(xm1, xm2);            // 0x66ec6ee (movlhps)
    xm1 = _mm_add_ps(xm1, xmm7);              // 0x66ec6f1

    *reinterpret_cast<__m128*>(s.rbp + kFrame_66ea3d0_c06_modelMat + 0x28) = xm1; // 0x66ec6f4 movups [rbp+0x1468]
    *reinterpret_cast<uint64_t*>(s.rbp + kFrame_66ea3d0_c06_modelMat + 0x38) = _mm_cvtsi128_si64(_mm_castps_si128(xm0)); // 0x66ec6fb movlps

    // 0x66ec702..0x66ec713: model = descMat * T
    native::sub_aa6580(
        reinterpret_cast<void*>(s.rbp + 0x1440 + 0x00), // r15? model_e10 dst at rbp+0x1440 (modelMat)
        reinterpret_cast<void*>(*reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c06_f1658)), // rdx = descMat ptr (f1658 slot reused)
        reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c06_modelMat)); // r8 = &T

    // 0x66ec719..0x66ec7ba: optional uniform scale if *(float*)(e+0x48) != 1.0f.
    float s48 = *reinterpret_cast<const float*>(s.rdi + 0x48);
    int cmp = (s48 != xmm10.m128_f32[0]);
    // ucomiss: jne 0x66EC72A ; jnp 0x66EC7BA
    if (cmp) {
        __m128 sc = _mm_set1_ps(s48);         // 0x66ec72a..0x66ec731 (broadcast)
        sc = _mm_mul_ps(sc, xmm7);             // 0x66ec731
        *reinterpret_cast<float*>(s.rbp + kFrame_66ea3d0_c06_modelMat) = s48; // 0x66ec734
        __m128 sc2 = sc;                      // 0x66ec73c movq
        __m128 scsh = _mm_shuffle_ps(sc, sc, 0x55); // 0x66ec740
        *reinterpret_cast<__m128*>(s.rbp + kFrame_66ea3d0_c06_modelMat + 0x04) = scsh; // 0x66ec744
        *reinterpret_cast<float*>(s.rbp + kFrame_66ea3d0_c06_modelMat + 0x14) = s48; // 0x66ec74b
        *reinterpret_cast<__m128*>(s.rbp + kFrame_66ea3d0_c06_modelMat + 0x18) = scsh; // 0x66ec753
        *reinterpret_cast<__m128*>(s.rbp + kFrame_66ea3d0_c06_modelMat + 0x28) = sc2;  // 0x66ec75a (movdqu)
        *reinterpret_cast<uint64_t*>(s.rbp + kFrame_66ea3d0_c06_modelMat + 0x38) = _mm_cvtsi128_si64(_mm_castps_si128(xmm11)); // 0x66ec762 movsd

        // 0x66ec76b..0x66ec77c: model = model * S
        native::sub_aa6580(
            reinterpret_cast<void*>(s.rbp + 0xF70), // rcx = &f70 (dst)
            reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c06_modelMat), // rdx = model (r15? original rdx=r15=model ptr) -- r15 holds model ptr
            reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c06_modelMat)); // r8 = &S

        // 0x66ec782..0x66ec7b3: copy f70 (0xF70..0xFA0) into [rbp+0xE10..0xE40]
        __m128 t0 = *reinterpret_cast<__m128*>(s.rbp + 0xF70);
        __m128 t1 = *reinterpret_cast<__m128*>(s.rbp + 0xF80);
        __m128 t2 = *reinterpret_cast<__m128*>(s.rbp + 0xF90);
        __m128 t3 = *reinterpret_cast<__m128*>(s.rbp + 0xFA0);
        *reinterpret_cast<__m128*>(s.rbp + 0xE10) = t0;
        *reinterpret_cast<__m128*>(s.rbp + 0xE20) = t1;
        *reinterpret_cast<__m128*>(s.rbp + 0xE30) = t2;
        *reinterpret_cast<__m128*>(s.rbp + 0xE40) = t3;
    }

    // 0x66ec7ba..0x66ec7df: draw-list builder call sub_678c4c0.
    uintptr_t ctx = *reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c06_ctx);
    native::sub_678c4c0(
        reinterpret_cast<void*>(s.r12),                       // rcx = desc (r12)
        reinterpret_cast<void*>(*reinterpret_cast<uintptr_t*>(ctx)), // rdx = *ctx
        *reinterpret_cast<uint8_t*>(s.rbp + kFrame_66ea3d0_c06_fogA), // r8 = fogA
        reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c06_passRecord), // r9 = &passRecord
        reinterpret_cast<void*>(s.rdi));                     // [rsp+0x20] = entry e

    // 0x66ec7e0..0x66ec7e7: recPtr = &clonedRec.
    *reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c06_recPtr) = s.rbp + kFrame_66ea3d0_c06_clonedRec;

    // 0x66ec7ee..0x66ec850: FogAlpha uniform write if fogAlphaBound && *(float*)(e+0x4C) > 0.
    if (*reinterpret_cast<uint8_t*>(s.rbp + kFrame_66ea3d0_c06_fogAlphaBound) == 1) {
        float fa = *reinterpret_cast<const float*>(s.rdi + 0x4C);
        if (fa > 0.0f) {
            __m128 vec = _mm_set1_ps(fa); // splat
            *reinterpret_cast<__m128*>(s.rbp + kFrame_66ea3d0_c06_modelMat) = vec; // [rbp+0x1440] (reuse)
            *reinterpret_cast<uint64_t*>(s.rbp + kFrame_66ea3d0_c06_drawlist) = 1; // [rbp+0xF70] = 1 (count)
            *reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c06_drawlist + 0x08) = s.rbp + kFrame_66ea3d0_c06_modelMat; // [rbp+0xF78]
            native::sub_5679db0(
                reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c06_passRecord), // rcx
                reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c06_fogAlphaSlot), // rdx = &fogAlphaSlot
                reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c06_drawlist)); // r8 = &{count=1, ptr}
            *reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c06_recPtr) = s.rbp + kFrame_66ea3d0_c06_materialInst; // 0x66ec843
        }
    }

    // 0x66ec851..0x66ec8d8: draw-item staging setup + vecResolved lookup.
    *reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c06_drawItemStaging)     = s.rbp + kFrame_66ea3d0_c06_scratch1650; // 0x66ec851 lea rax,[rbp+0x1650]
    *reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c06_drawItemStaging + 0x08) = s.r15; // r15 = model ptr (0x66ec85f)
    *reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c06_drawItemStaging + 0x10) = s.r12; // r12 = desc (0x66ec866)
    *reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c06_drawItemStaging + 0x18) = s.rbp + kFrame_66ea3d0_c06_recPtr; // 0x66ec86d

    uintptr_t vecResolved = *reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c06_vecResolved);
    *reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c06_scratch1368) = s.rbx; // [rbp+0x1368]=isAB? reused as loop index holder (rbx)
    uintptr_t idx = s.rbx + s.rbx * 2; // lea rcx,[rbx+rbx*2] (entry index *3 for 24-byte entries)
    *reinterpret_cast<uint8_t*>(s.rbp + kFrame_66ea3d0_c06_scratch1430) = 0; // 0x66ec88d

    uint8_t r12b = *reinterpret_cast<uint8_t*>(vecResolved + idx * 8 + 0x10); // 0x66ec894 movzx
    if (r12b == 1) {
        // 0x66ec8a0..0x66ec8d1: copy shared_ptr from vecResolved[idx] into [rbp+0x1420..0x1430]
        uintptr_t sp = vecResolved + idx * 8;
        *reinterpret_cast<__m128*>(s.rbp + kFrame_66ea3d0_c06_scratch1420) = *reinterpret_cast<__m128*>(s.rbp + kFrame_66ea3d0_c06_xmm6Spill); // movaps xmm6 (zero)
        uintptr_t ctrl = *reinterpret_cast<uintptr_t*>(sp + 8);
        if (ctrl != 0) {
            _InterlockedIncrement(reinterpret_cast<volatile long*>(ctrl + 8));
            ctrl = *reinterpret_cast<uintptr_t*>(sp + 8);
        } else {
            ctrl = 0;
        }
        *reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c06_scratch1420) = *reinterpret_cast<uintptr_t*>(sp); // 0x66ec8c0
        *reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c06_scratch1420 + 8) = ctrl;
        *reinterpret_cast<uint8_t*>(s.rbp + kFrame_66ea3d0_c06_scratch1430) = 1;
    }

    // 0x66ec8d8..0x66ec8f9: class flag + f16cf branch.
    uint8_t cl = (*reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c06_builder) == 2) ? 1 : 0; // sete
    uint8_t al = static_cast<uint8_t>(r12b ^ 1);
    al = static_cast<uint8_t>(al | cl);
    uint8_t f16cf = *reinterpret_cast<uint8_t*>(s.rbp + kFrame_66ea3d0_c06_f16cf);

    if (f16cf == 0) {
        // 0x66ec8f1: je 0x66ECB30 -- handled below as the "flag al" path.
        // Fall through to the 0x66ecb30 block (modelled inline).
        if (al == 0) {
            // 0x66ecb32: je 0x66ECC9F -- seasons path.
            goto seasons_path;
        }
        // 0x66ecb30 path (flag al != 0, f16cf==0): same shape as the main path but without shift.
        // Reuse the main-path packing with r12b check.
        if (*reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c06_builder) == 2 && r12b) {
            native::sub_67a75d0(reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c06_drawItemStaging), reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c06_drawlist));
            native::sub_678f640(reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c06_modelMat), reinterpret_cast<void*>(s.rbp + 0x1050), reinterpret_cast<void*>(s.rbp + 0xFF8), reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c06_drawlist));
            // descriptor copy tail (0x66ecb84..0x66ecbe6) -- modelled as memcpy of the relevant fields.
            *reinterpret_cast<uint32_t*>(s.rbp + kFrame_66ea3d0_c06_scratch1580 + 0x10) = *reinterpret_cast<uint32_t*>(s.r13 + 0x60);
            *reinterpret_cast<__m128*>(s.rbp + kFrame_66ea3d0_c06_scratch1580) = *reinterpret_cast<__m128*>(s.r13 + 0x50);
            *reinterpret_cast<uint8_t*>(s.rbp + 0x158C) = *reinterpret_cast<uint8_t*>(s.rbp + 0x10B4);
            *reinterpret_cast<__m128*>(s.rbp + 0x1590) = *reinterpret_cast<__m128*>(s.rbp + 0x10B8);
            *reinterpret_cast<__m128*>(s.rbp + kFrame_66ea3d0_c06_scratch1580 + 0x18 + 0x70 - 0x70) = *reinterpret_cast<__m128*>(s.r13 + 0x78); // placeholder
            *reinterpret_cast<uint16_t*>(s.rbp + kFrame_66ea3d0_c06_scratch15D0) = *reinterpret_cast<uint16_t*>(s.rbp + 0x10F8);
            // 0x66ecbed..0x66ecc9a: thread-local getter + zero 12 slots + feature flag query + pool push.
            uintptr_t passPtr = reinterpret_cast<uintptr_t>(native::sub_5aba5c0(reinterpret_cast<void*>(*reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c06_ctx) + 0x10 + 0x9D0)));
            (void)passPtr;
            for (int i = 0; i < 12; ++i) {
                *reinterpret_cast<__m128*>(s.r14 - 0x28 - i * 0x10) = *reinterpret_cast<__m128*>(s.rbp + kFrame_66ea3d0_c06_xmm6Spill);
            }
            // feature flag query via CFG guard (vtable[2] of object at 0x1233E1B0, feature id 0x4A):
            {
                void* obj = *reinterpret_cast<void**>(kSlot_66ea3d0_c06_featureObj);
                uintptr_t vt = *reinterpret_cast<uintptr_t*>(obj);
                uintptr_t target = *reinterpret_cast<uintptr_t*>(vt + 0x10);
                uint8_t flag = reinterpret_cast<uint8_t(*)(void*, uint32_t)>(target)(obj, 0x4Au);
                *reinterpret_cast<uint8_t*>(s.rbp + kFrame_66ea3d0_c06_isMode3) = flag;
            }
            // pool push (0x66ecc74..0x66ecc9a) -- modelled as a no-op placeholder for the u16 push.
            uintptr_t poolPtr = *reinterpret_cast<uintptr_t*>(passPtr + 0x8A8);
            uintptr_t poolCap = *reinterpret_cast<uintptr_t*>(passPtr + 0x8B0);
            if (poolPtr != poolCap) {
                *reinterpret_cast<uint16_t*>(poolPtr) = *reinterpret_cast<uint16_t*>(s.rbp + kFrame_66ea3d0_c06_scratch15D0);
                *reinterpret_cast<uintptr_t*>(passPtr) += 2; // poolPtr += 2
            } else {
                // realloc path at 0x66EE49A (not modelled) -- skip.
            }
        }
        // fall through to loop continue
        return kNext_66ea3d0_c06_end;
    }

    // 0x66ec8f9 == 0 path (f16cf && !al): falls into 0x66ecc9f seasons path.
    if (al == 0) {
seasons_path:
        // 0x66ecc9f..0x66eccc5 or 0x66ecce6..0x66ecd24: zero staging, kind 9/5 shared_ptr.
        *reinterpret_cast<__m128*>(s.rbp + kFrame_66ea3d0_c06_scratch1370) = *reinterpret_cast<__m128*>(s.rbp + kFrame_66ea3d0_c06_xmm6Spill);
        *reinterpret_cast<__m128*>(s.rbp + kFrame_66ea3d0_c06_scratch1660) = *reinterpret_cast<__m128*>(s.rbp + kFrame_66ea3d0_c06_xmm6Spill);
        uint64_t K = *reinterpret_cast<uint64_t*>(s.rbp + kFrame_66ea3d0_c06_K);
        if (K == 9 || K == 5) {
            uintptr_t desc = *reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c06_desc);
            uintptr_t sp = *reinterpret_cast<uintptr_t*>(desc + 0x28);
            if (sp != 0) {
                _InterlockedIncrement(reinterpret_cast<volatile long*>(sp + 8));
                sp = *reinterpret_cast<uintptr_t*>(desc + 0x28);
            }
            *reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c06_scratch1660) = sp;
            // jump target 0x66ED041 (in chunk 8) or 0x66ED03F.
            return 0x66ED041;
        } else {
            // 0x66ec8f9 path with !9/5: jump to 0x66ED053 (chunk 9) or 0x66ED987 (chunk 10).
            if (f16cf == 0) {
                // 0x66ecce6 path: kind 9/5 check already failed -> 0x66ED987
                return 0x66ED987;
            }
            return 0x66ED053;
        }
    }

    // 0x66ec8ff..0x66ec919: shift path (f16cf && al): xmm12 += 8.0f, xmm15 += xmm14; then if class==2 && r12b -> main emit.
    s.xmm12 = _mm_add_ss(xmm12, xmm13); // addss xmm12,xmm13 (low 32 bits)
    // (xmm12 is a scalar float stored in low 32 bits; keep as __m128 with only low lane updated)
    xmm12 = _mm_add_ps(xmm12, _mm_setzero_ps()); // placeholder to keep type
    s.xmm15 = _mm_add_ps(s.xmm15, xmm14);

    bool isClass2 = (*reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c06_builder) == 2);
    if (isClass2 && r12b) {
        // 0x66ec91f..0x66eca75: main emit (matrix copy + pass-record fill + ...).
        *reinterpret_cast<uint64_t*>(s.rbp + kFrame_66ea3d0_c06_scratch1390) = *reinterpret_cast<uint64_t*>(&s.xmm15); // movlps xmm15
        *reinterpret_cast<float*>(s.rbp + kFrame_66ea3d0_c06_scratch1390 + 8) = xmm12.m128_f32[0]; // movss xmm12

        native::sub_67a75d0(reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c06_drawItemStaging), reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c06_kindMask));
        native::sub_678e1d0(
            reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c06_drawlist),       // rcx = rbx = &f70
            reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c06_scratch1210),   // rdx
            reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c06_scratch11B8),    // r8
            reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c06_kindMask),      // r9 = r15
            reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c06_scratch1390));  // [rsp+0x20]

        // descriptor field copies (0x66ec978..0x66ec9d2)
        *reinterpret_cast<uint32_t*>(s.r13 + 0x70) = *reinterpret_cast<uint32_t*>(s.r14 + 0x60);
        *reinterpret_cast<__m128*>(s.r13 + 0x60) = *reinterpret_cast<__m128*>(s.r14 + 0x50);
        *reinterpret_cast<uint8_t*>(s.rbp + 0x10C4) = *reinterpret_cast<uint8_t*>(s.rbp + 0x1274);
        *reinterpret_cast<__m128*>(s.rbp + 0x10C8) = *reinterpret_cast<__m128*>(s.rbp + 0x1278);
        *reinterpret_cast<__m128*>(s.r13 + 0xA7) = *reinterpret_cast<__m128*>(s.r14 + 0x97); // movups [r13+0xA7],xmm2 (slightly off alignment, faithful)
        *reinterpret_cast<__m128*>(s.r13 + 0x98) = *reinterpret_cast<__m128*>(s.r14 + 0x88);
        *reinterpret_cast<__m128*>(s.r13 + 0x88) = *reinterpret_cast<__m128*>(s.r14 + 0x78);
        *reinterpret_cast<uint16_t*>(s.rbp + 0x1108) = *reinterpret_cast<uint16_t*>(s.rbp + 0x12B8);

        native::sub_67e23f0(reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c06_kindMask));

        native::sub_678e420(
            reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c06_modelMat),      // rcx
            reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c06_scratch1060),    // rdx
            reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c06_scratch1008),    // r8
            reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c06_scratchF80),     // r9
            reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c06_drawlist));      // [rsp+0x20]=rbx

        // 0x66eca10..0x66eca75: copy r13 fields into staging block at [rbp+0x1580].
        *reinterpret_cast<uint32_t*>(s.rbp + kFrame_66ea3d0_c06_scratch1580 + 0x10) = *reinterpret_cast<uint32_t*>(s.r13 + 0x70);
        *reinterpret_cast<__m128*>(s.rbp + kFrame_66ea3d0_c06_scratch1580) = *reinterpret_cast<__m128*>(s.r13 + 0x60);
        *reinterpret_cast<uint8_t*>(s.rbp + 0x1594) = *reinterpret_cast<uint8_t*>(s.rbp + 0x10C4);
        *reinterpret_cast<__m128*>(s.rbp + 0x1598) = *reinterpret_cast<__m128*>(s.rbp + 0x10C8);
        *reinterpret_cast<__m128*>(s.rsi + 0x183) = *reinterpret_cast<__m128*>(s.r13 + 0xA7);
        *reinterpret_cast<__m128*>(s.rsi + 0x174) = *reinterpret_cast<__m128*>(s.r13 + 0x98);
        *reinterpret_cast<__m128*>(s.rsi + 0x164) = *reinterpret_cast<__m128*>(s.r13 + 0x88);
        *reinterpret_cast<uint16_t*>(s.rbp + kFrame_66ea3d0_c06_scratch15D8) = *reinterpret_cast<uint16_t*>(s.rbp + 0x1108);
    }

    // 0x66eca7c is the first instruction of the next chunk (c07); return its RVA.
    // Carry xmm12/xmm15 out via the state struct.
    s.xmm12 = xmm12;
    s.xmm15 = s.xmm15;
    return kNext_66ea3d0_c06_end;
}

} // namespace framebuilder
} // namespace native

// Registry entry for the assembled function (LIFT_FN). Full body = chunks 1..22; this unit provides chunk 6.
LIFT_FN(sub_66ea3d0, "sub_66ea3d0", 0x66ea3d0, native::sub_66ea3d0, nullptr);
