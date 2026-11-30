// LIFT 0x66cc400 size 0x25b 1.26.62.01 sub_66cc400
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_66cc400.h"


// Layout assertions for liftcheck (match header static_asserts)
static_assert(offsetof(native::helpers::BatchActorDst, vtable) == 0x0);
static_assert(offsetof(native::helpers::BatchActorDst, entityIdLow) == 0x14);
static_assert(offsetof(native::helpers::BatchActorDst, entityIdHigh) == 0x1c);
static_assert(offsetof(native::helpers::BatchActorDst, transformRow0) == 0x20);
static_assert(offsetof(native::helpers::BatchActorDst, renderFlags) == 0x30);
static_assert(offsetof(native::helpers::BatchActorDst, visibility) == 0x34);
static_assert(offsetof(native::helpers::BatchActorDst, transformRow1) == 0x38);
static_assert(offsetof(native::helpers::BatchActorDst, transformRow2) == 0x48);
static_assert(offsetof(native::helpers::BatchActorDst, transformRow3) == 0x58);
static_assert(offsetof(native::helpers::BatchActorDst, meshPtr) == 0x78);
static_assert(offsetof(native::helpers::BatchActorDst, copiedPtr1) == 0xf8);
static_assert(offsetof(native::helpers::BatchActorDst, conditionalData1) == 0x100);
static_assert(offsetof(native::helpers::BatchActorDst, conditionalData2) == 0x110);
static_assert(offsetof(native::helpers::BatchActorDst, stateFlag1) == 0x118);
static_assert(offsetof(native::helpers::BatchActorDst, dataBlock1) == 0x11c);
static_assert(offsetof(native::helpers::BatchActorDst, switchData1) == 0x130);
static_assert(offsetof(native::helpers::BatchActorDst, switchData2) == 0x140);
static_assert(offsetof(native::helpers::BatchActorDst, extraData1) == 0x150);
static_assert(offsetof(native::helpers::BatchActorDst, extraData2) == 0x160);
static_assert(offsetof(native::helpers::BatchActorDst, stateFlag2) == 0x170);
static_assert(offsetof(native::helpers::BatchActorDst, dataBlock2) == 0x178);
static_assert(offsetof(native::helpers::BatchActorDst, dataBlock3) == 0x188);
static_assert(offsetof(native::helpers::BatchActorDst, ptrFromSrc180) == 0x198);
static_assert(offsetof(native::helpers::BatchActorDst, switchResultPtr) == 0x1a0);
static_assert(offsetof(native::helpers::BatchActorDst, refCountedPtr) == 0x1a8);
static_assert(offsetof(native::helpers::BatchActorDst, stateFlag3) == 0x1b0);
static_assert(offsetof(native::helpers::BatchActorDst, finalData) == 0x1b8);
static_assert(offsetof(native::helpers::BatchActorDst, finalPtr) == 0x1c8);

static_assert(offsetof(native::helpers::BatchActorSrc, switchWrite1) == 0x0);
static_assert(offsetof(native::helpers::BatchActorSrc, renderFlags) == 0x18);
static_assert(offsetof(native::helpers::BatchActorSrc, visibility) == 0x1c);
static_assert(offsetof(native::helpers::BatchActorSrc, transformRow1) == 0x20);
static_assert(offsetof(native::helpers::BatchActorSrc, transformRow2) == 0x30);
static_assert(offsetof(native::helpers::BatchActorSrc, transformRow3) == 0x40);
static_assert(offsetof(native::helpers::BatchActorSrc, meshPtr) == 0x60);
static_assert(offsetof(native::helpers::BatchActorSrc, ptrAtE0) == 0xe0);
static_assert(offsetof(native::helpers::BatchActorSrc, conditionalSrc1) == 0xe8);
static_assert(offsetof(native::helpers::BatchActorSrc, conditionalSrc2) == 0xf8);
static_assert(offsetof(native::helpers::BatchActorSrc, flagAt100) == 0x100);
static_assert(offsetof(native::helpers::BatchActorSrc, dataAt104) == 0x104);
static_assert(offsetof(native::helpers::BatchActorSrc, switchSrc1) == 0x118);
static_assert(offsetof(native::helpers::BatchActorSrc, switchSrc2) == 0x128);
static_assert(offsetof(native::helpers::BatchActorSrc, extraSrc1) == 0x138);
static_assert(offsetof(native::helpers::BatchActorSrc, extraSrc2) == 0x148);
static_assert(offsetof(native::helpers::BatchActorSrc, switchVal1) == 0x158);
static_assert(offsetof(native::helpers::BatchActorSrc, dataAt160) == 0x160);
static_assert(offsetof(native::helpers::BatchActorSrc, dataAt170) == 0x170);
static_assert(offsetof(native::helpers::BatchActorSrc, ptrAt180) == 0x180);
static_assert(offsetof(native::helpers::BatchActorSrc, switchVal2) == 0x188);
static_assert(offsetof(native::helpers::BatchActorSrc, refCountedObj) == 0x190);
static_assert(offsetof(native::helpers::BatchActorSrc, switchVal3) == 0x198);
static_assert(offsetof(native::helpers::BatchActorSrc, dataAt1A0) == 0x1a0);
static_assert(offsetof(native::helpers::BatchActorSrc, ptrAt1B0) == 0x1b0);

static_assert(offsetof(native::helpers::BatchActorExtra, worldPosX) == 0x4);
static_assert(offsetof(native::helpers::BatchActorExtra, worldPosY) == 0xc);

namespace native::helpers {

LIFT_FN(sub_66cc400, "sub_66cc400", 0x66cc400, sub_66cc400, nullptr);

// Verbatim call instructions from the disassembly of [0x66cc400, 0x66cc65b) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
#if 0
0x66cc47a  call 0xE869FF0
#endif

// Ranges: every instruction of [0x66cc400, 0x66cc65b) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

BatchActorDst* sub_66cc400(BatchActorDst* dst, BatchActorSrc* src, BatchActorExtra* extra) {
    // 0x66cc400..0x66cc4a8: basic block 0
    // 0x66cc400  push rsi
    // 0x66cc401  push rdi
    // 0x66cc402  sub rsp,0x28
    // 0x66cc406  mov rdi,rdx
    // 0x66cc409  mov rsi,rcx
    // 0x66cc40c  movsd xmm0,[r8+4]
    // 0x66cc412  movsd [rcx+4],xmm0
    // 0x66cc417  movss xmm0,[r8+0xC]
    // 0x66cc41d  movss [rcx+0xC],xmm0
    // 0x66cc422  movzx eax,word ptr [rdx+2]
    // 0x66cc426  mov [rcx+0x14],ax
    // 0x66cc42a  movzx eax,word ptr [rdx+6]
    // 0x66cc42e  mov [rcx+0x1C],ax
    // 0x66cc432  movups xmm0,[rdx+8]
    // 0x66cc436  movups [rcx+0x20],xmm0
    // 0x66cc43a  mov eax,[rdx+0x18]
    // 0x66cc43d  mov [rcx+0x30],eax
    // 0x66cc440  movzx eax,byte ptr [rdx+0x1C]
    // 0x66cc444  mov [rcx+0x34],al
    // 0x66cc447  movups xmm0,[rdx+0x20]
    // 0x66cc44b  movups [rcx+0x38],xmm0
    // 0x66cc44f  movups xmm0,[rdx+0x30]
    // 0x66cc453  movups xmm1,[rdx+0x40]
    // 0x66cc457  movups xmm2,[rdx+0x4F]
    // 0x66cc45b  movups [rcx+0x48],xmm0
    // 0x66cc45f  movups [rcx+0x58],xmm1
    // 0x66cc463  movups [rcx+0x67],xmm2
    // 0x66cc467  mov rax,[rdx+0x60]
    // 0x66cc46b  mov [rcx+0x78],rax
    // 0x66cc46f  add rcx,0x80
    // 0x66cc476  add rdx,0x68
    // 0x66cc47a  call 0xE869FF0
    // 0x66cc47f  mov rax,[rdi+0xE0]
    // 0x66cc486  mov [rsi+0xF8],rax
    // 0x66cc48d  mov qword ptr [rdi+0xE0],0
    // 0x66cc498  mov byte ptr [rsi+0x118],0xFF
    // 0x66cc49f  cmp byte ptr [rdi+0x100],0xFF
    // 0x66cc4a6  je short 0x66CC4CD
    // -> if src->flagAt100 == 0xFF goto L_0x66cc4cd
    // -> if src->flagAt100 != 0xFF goto L_0x66cc4a8
    L_0x66cc400:;
    // worldPosX at offset 0x04 (overlaps vtable), worldPosY at offset 0x0C (overlaps vtable)
    *reinterpret_cast<double*>(reinterpret_cast<std::uint8_t*>(dst) + 0x4) = extra->worldPosX;
    *reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(dst) + 0xC) = extra->worldPosY;
    // entityIdLow at 0x14 (16-bit write), entityIdHigh at 0x1C (16-bit write)
    *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uint8_t*>(dst) + 0x14) = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uint8_t*>(src) + 0x2);
    *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uint8_t*>(dst) + 0x1C) = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uint8_t*>(src) + 0x6);
    *reinterpret_cast<__m128*>(&dst->transformRow0) = *reinterpret_cast<__m128*>(reinterpret_cast<std::uint8_t*>(src) + 0x8);
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(dst) + 0x30) = src->renderFlags;
    dst->visibility = src->visibility;
    *reinterpret_cast<__m128*>(&dst->transformRow1) = *reinterpret_cast<__m128*>(&src->transformRow1);
    *reinterpret_cast<__m128*>(&dst->transformRow2) = *reinterpret_cast<__m128*>(&src->transformRow2);
    *reinterpret_cast<__m128*>(&dst->transformRow3) = *reinterpret_cast<__m128*>(&src->transformRow3);
    // extraTransform at 0x67 (unaligned, overlaps transformRow3)
    *reinterpret_cast<__m128*>(reinterpret_cast<std::uint8_t*>(dst) + 0x67) = *reinterpret_cast<__m128*>(reinterpret_cast<std::uint8_t*>(src) + 0x4F);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(dst) + 0x78) = src->meshPtr;

    // call sub_e869ff0(dst+0x80, src+0x68)
    using sub_e869ff0_t = void(*)(void*, void*);
    native::gameData<sub_e869ff0_t>(0xE869FF0)(reinterpret_cast<std::uint8_t*>(dst) + 0x80, reinterpret_cast<std::uint8_t*>(src) + 0x68);

    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(dst) + 0xF8) = src->ptrAtE0;
    src->ptrAtE0 = 0;
    dst->stateFlag1 = 0xFF;

    if (src->flagAt100 == 0xFF) {
        goto L_0x66cc4cd;
    }

    // 0x66cc4a8..0x66cc4cd: basic block 1
    // 0x66cc4a8  movups xmm0,[rdi+0xE8]
    // 0x66cc4af  movups [rsi+0x100],xmm0
    // 0x66cc4b6  movsd xmm0,[rdi+0xF8]
    // 0x66cc4be  movsd [rsi+0x110],xmm0
    // 0x66cc4c6  mov byte ptr [rsi+0x118],0
    // -> if fallthrough goto L_0x66cc4cd
    L_0x66cc4a8:;
    *reinterpret_cast<__m128*>(&dst->conditionalData1) = *reinterpret_cast<__m128*>(&src->conditionalSrc1);
    dst->conditionalData2 = src->conditionalSrc2;
    dst->stateFlag1 = 0;

    // 0x66cc4cd..0x66cc4f1: basic block 2
    // 0x66cc4cd  movups xmm0,[rdi+0x104]
    // 0x66cc4d4  movups [rsi+0x11C],xmm0
    // 0x66cc4db  mov byte ptr [rsi+0x170],0xFF
    // 0x66cc4e2  movzx eax,byte ptr [rdi+0x158]
    // 0x66cc4e9  movzx ecx,al
    // 0x66cc4ec  cmp ecx,1
    // 0x66cc4ef  jg short 0x66CC52F
    // -> if src->switchVal1 > 1 goto L_0x66cc52f
    // -> if src->switchVal1 <= 1 goto L_0x66cc4f1
    L_0x66cc4cd:;
    *reinterpret_cast<__m128*>(&dst->dataBlock1) = *reinterpret_cast<__m128*>(&src->dataAt104);
    dst->stateFlag2 = 0xFF;
    std::uint8_t switchVal1 = src->switchVal1;

    if (switchVal1 > 1) {
        goto L_0x66cc52f;
    }

    // 0x66cc4f1..0x66cc4f5: basic block 3
    // 0x66cc4f1  test ecx,ecx
    // 0x66cc4f3  jne short 0x66CC544
    // -> if src->switchVal1 != 0 goto L_0x66cc544
    // -> if src->switchVal1 == 0 goto L_0x66cc4f5
    L_0x66cc4f1:;
    if (switchVal1 != 0) {
        goto L_0x66cc544;
    }

    // 0x66cc4f5..0x66cc52f: basic block 4 (switchVal1 == 0)
    // 0x66cc4f5  movups xmm0,[rdi+0x118]
    // 0x66cc4fc  movups [rsi+0x130],xmm0
    // 0x66cc503  movups xmm0,[rdi+0x128]
    // 0x66cc50a  movups [rsi+0x140],xmm0
    // 0x66cc511  movups xmm0,[rdi+0x138]
    // 0x66cc518  movups [rsi+0x150],xmm0
    // 0x66cc51f  movups xmm0,[rdi+0x148]
    // 0x66cc526  movups [rsi+0x160],xmm0
    // 0x66cc52d  jmp short 0x66CC575
    // -> if jmp goto L_0x66cc575
    L_0x66cc4f5:;
    *reinterpret_cast<__m128*>(&dst->switchData1) = *reinterpret_cast<__m128*>(&src->switchSrc1);
    *reinterpret_cast<__m128*>(&dst->switchData2) = *reinterpret_cast<__m128*>(&src->switchSrc2);
    *reinterpret_cast<__m128*>(&dst->extraData1) = *reinterpret_cast<__m128*>(&src->extraSrc1);
    *reinterpret_cast<__m128*>(&dst->extraData2) = *reinterpret_cast<__m128*>(&src->extraSrc2);
    goto L_0x66cc575;

    // 0x66cc52f..0x66cc534: basic block 5
    // 0x66cc52f  cmp ecx,2
    // 0x66cc532  jne short 0x66CC57B
    // -> if src->switchVal1 != 2 goto L_0x66cc57b
    // -> if src->switchVal1 == 2 goto L_0x66cc534
    L_0x66cc52f:;
    if (switchVal1 != 2) {
        goto L_0x66cc57b;
    }

    // 0x66cc534..0x66cc544: basic block 6 (switchVal1 == 2)
    // 0x66cc534  mov rcx,[rdi+0x118]
    // 0x66cc53b  mov [rsi+0x130],rcx
    // 0x66cc542  jmp short 0x66CC575
    // -> if jmp goto L_0x66cc575
    L_0x66cc534:;
    *reinterpret_cast<std::uint64_t*>(&dst->switchData1) = *reinterpret_cast<std::uint64_t*>(&src->switchSrc1);
    goto L_0x66cc575;

    // 0x66cc544..0x66cc575: basic block 7 (switchVal1 == 1)
    // 0x66cc544  mov rcx,[rdi+0x128]
    // 0x66cc54b  mov qword ptr [rdi+0x128],0
    // 0x66cc556  movups xmm0,[rdi+0x118]
    // 0x66cc55d  xorps xmm1,xmm1
    // 0x66cc560  movups [rdi+0x118],xmm1
    // 0x66cc567  movups [rsi+0x130],xmm0
    // 0x66cc56e  mov [rsi+0x140],rcx
    // -> if fallthrough goto L_0x66cc575
    L_0x66cc544:;
    {
        std::uint64_t ptr = *reinterpret_cast<std::uint64_t*>(&src->switchSrc2);
        *reinterpret_cast<std::uint64_t*>(&src->switchSrc2) = 0;
        *reinterpret_cast<__m128*>(&dst->switchData1) = *reinterpret_cast<__m128*>(&src->switchSrc1);
        *reinterpret_cast<__m128*>(&src->switchSrc1) = _mm_setzero_ps();
        *reinterpret_cast<std::uint64_t*>(&dst->switchData2) = ptr;
    }
    goto L_0x66cc575;

    // 0x66cc575..0x66cc57b: basic block 8
    // 0x66cc575  mov [rsi+0x170],al
    // -> if fallthrough goto L_0x66cc57b
    L_0x66cc575:;
    dst->stateFlag2 = switchVal1;

    // 0x66cc57b..0x66cc5ce: basic block 9
    // 0x66cc57b  movups xmm0,[rdi+0x160]
    // 0x66cc582  mov qword ptr [rdi+0x168],0
    // 0x66cc58d  movups [rsi+0x178],xmm0
    // 0x66cc594  movups xmm0,[rdi+0x170]
    // 0x66cc59b  xorps xmm1,xmm1
    // 0x66cc59e  movups [rdi+0x170],xmm1
    // 0x66cc5a5  movups [rsi+0x188],xmm0
    // 0x66cc5ac  mov rax,[rdi+0x180]
    // 0x66cc5b3  mov [rsi+0x198],rax
    // 0x66cc5ba  mov byte ptr [rsi+0x1B0],0xFF
    // 0x66cc5c1  movzx eax,byte ptr [rdi+0x198]
    // 0x66cc5c8  cmp rax,3
    // 0x66cc5cc  ja short 0x66CC635
    // -> if src->switchVal3 > 3 goto L_0x66cc635
    // -> if src->switchVal3 <= 3 goto L_0x66cc5ce
    L_0x66cc57b:;
    *reinterpret_cast<__m128*>(&dst->dataBlock2) = *reinterpret_cast<__m128*>(&src->dataAt160);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(src) + 0x168) = 0;
    *reinterpret_cast<__m128*>(&dst->dataBlock3) = *reinterpret_cast<__m128*>(&src->dataAt170);
    *reinterpret_cast<__m128*>(&src->dataAt170) = _mm_setzero_ps();
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(dst) + 0x198) = src->ptrAt180;
    dst->stateFlag3 = 0xFF;
    std::uint8_t switchVal3 = src->switchVal3;

    if (switchVal3 > 3) {
        goto L_0x66cc635;
    }

    // 0x66cc5ce..0x66cc62f: basic block 10 - jump table dispatch on switchVal3 (0-3)
    // Jump table at imageBase + 0xF2BFAB0
    // Case 0: falls through to L_0x66cc62f (no action before L_0x66cc62f)
    // Case 1: 0x66cc5ed..0x66cc5f3 - read 8 bytes from &src->switchVal2, write to &dst->switchResultPtr
    // Case 2: 0x66cc5f5..0x66cc5fb - copy 16 bytes from &src->switchVal2 to &dst->switchResultPtr
    // Case 3: 0x66cc5fd..0x66cc61e - zero &dst->switchResultPtr (16 bytes), handle refCountedObj, read 8 bytes from &src->switchVal2 to &dst->switchResultPtr, write refCountedObj to &dst->refCountedPtr
    // All cases fall through to L_0x66cc62f: mov [rsi+0x1B0],al
    L_0x66cc5ce:;
    switch (switchVal3) {
        case 0: {
            // Case 0: fallthrough to L_0x66cc62f (no action before L_0x66cc62f)
            break;
        }
        case 1: {
            // Case 1: 0x66cc5ed..0x66cc5f3
            // mov rcx,[rcx] where rcx = &src->switchVal2 (src+0x188)
            // mov [rdx],rcx where rdx = &dst->switchResultPtr (dst+0x1A0)
            *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(dst) + 0x1A0) = *reinterpret_cast<std::uint64_t*>(&src->switchVal2);
            break;
        }
        case 2: {
            // Case 2: 0x66cc5f5..0x66cc5fb
            // movups xmm0,[rcx] where rcx = &src->switchVal2
            // movups [rdx],xmm0 where rdx = &dst->switchResultPtr
            *reinterpret_cast<__m128*>(reinterpret_cast<std::uint8_t*>(dst) + 0x1A0) = *reinterpret_cast<__m128*>(&src->switchVal2);
            break;
        }
        case 3: {
            // Case 3: 0x66cc5fd..0x66cc61e
            // xorps xmm0,xmm0; movups [rdx],xmm0 -> zero dst->switchResultPtr (16 bytes)
            *reinterpret_cast<__m128*>(reinterpret_cast<std::uint8_t*>(dst) + 0x1A0) = _mm_setzero_ps();
            // mov rdx,[rdi+0x190] -> rdx = src->refCountedObj
            void* refObj = src->refCountedObj;
            // test rdx,rdx; je short 0x66CC61C
            if (refObj != nullptr) {
                // lock inc dword ptr [rdx+8] -> increment refcount at refObj+8
                _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uint8_t*>(refObj) + 8));
                // mov rdx,[rdi+0x190] (reload)
                refObj = src->refCountedObj;
            } else {
                refObj = nullptr;
            }
            // mov rcx,[rcx] where rcx = &src->switchVal2 -> read 8 bytes from src+0x188
            // mov [rsi+0x1A0],rcx -> dst->switchResultPtr = that value
            // mov [rsi+0x1A8],rdx -> dst->refCountedPtr = refObj
            *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(dst) + 0x1A0) = *reinterpret_cast<std::uint64_t*>(&src->switchVal2);
            *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(dst) + 0x1A8) = reinterpret_cast<std::uint64_t>(refObj);
            break;
        }
    }

    // 0x66cc62f..0x66cc635: basic block 17
    // 0x66cc62f  mov [rsi+0x1B0],al
    L_0x66cc62f:;
    dst->stateFlag3 = switchVal3;

    // 0x66cc635..0x66cc65b: basic block 18
    // 0x66cc635  mov rax,[rdi+0x1B0]
    // 0x66cc63c  mov [rsi+0x1C8],rax
    // 0x66cc643  movups xmm0,[rdi+0x1A0]
    // 0x66cc64a  movups [rsi+0x1B8],xmm0
    // 0x66cc651  mov rax,rsi
    // 0x66cc654  add rsp,0x28
    // 0x66cc658  pop rdi
    // 0x66cc659  pop rsi
    // 0x66cc65a  ret
    L_0x66cc635:;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(dst) + 0x1C8) = src->ptrAt1B0;
    *reinterpret_cast<__m128*>(&dst->finalData) = *reinterpret_cast<__m128*>(&src->dataAt1A0);
    return dst;
}

} // namespace native::helpers