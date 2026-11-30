// LIFT 0x668b400 size 0x2db 1.26.62.01 RenderEnvironmentalTextDescription constructor
#include "sub_668b400.h"


#include "client/features/render/native/helpers/sub_4dfb570.h"

static_assert(sizeof(void*) == 8, "sub_668b400: x64 ABI, pointer-sized address space");

namespace native {

// sub_668b400 (0x668b400, size 0x2db, 1.26.62.01, "RenderEnvironmentalTextDescription constructor").
//
// The whole function body, instruction for instruction (verbatim listing in the #if 0 block):
//   0x668b400..0x668b40b  push r15,r14,r13,r12,rsi,rdi,rbp,rbx
//   0x668b40c  sub rsp,0x28
//   0x668b410  mov rdi,r9                      ; rdi = matrix (r9)
//   0x668b413  mov rsi,rcx                     ; rsi = out (rcx)
//   0x668b416  mov rbx,[rsp+0xC0]              ; rbx = override (11th arg)
//   0x668b41e  mov r14,[rsp+0xB8]              ; r14 = params (10th arg)
//   0x668b426  mov r12,[rsp+0x98]              ; r12 = text (6th arg)
//   0x668b42e  movzx ebp,byte ptr [rsp+0xA8]   ; ebp = b88 (8th arg)
//   0x668b436  mov r13,[rsp+0xA0]              ; r13 = block64 (7th arg)
//   0x668b43e  mov r15,[rsp+0x90]              ; r15 = pos (5th arg)
//   0x668b446  mov [rcx],rdx                   ; out->mSource = src            [W a0+0x0]
//   0x668b449  add rcx,8
//   0x668b44d  mov rdx,r8                      ; rdx = fontTexture (r8)
//   0x668b450  call 0x4DFB570                  ; sub_4dfb570(out+8, fontTexture)
//   0x668b455..0x668b4ef  copy 16 floats matrix -> out+0x18..0x54
//   0x668b4f4..0x668b50f  copy 3 floats pos -> out+0x58..0x60
//   0x668b514..0x668b519  copy 16 bytes block64 -> out+0x64
//   0x668b51d..0x668b520  zero 16 bytes at out+0x78
//   0x668b524..0x668b531  shared_ptr copy: load ctrl, test, lock inc [ctrl+8]
//   0x668b532..0x668b54d  store ptr at out+0x78, ctrl at out+0x80
//   0x668b54e  mov [rsi+0x88],bpl              ; out->mByte88 = b88
//   0x668b555..0x668b55d  movzx ecx,byte ptr [rsp+0xB0] ; mov [rsi+0x89],cl ; out->mByte89 = b89
//   0x668b563..0x668b599  load params->pD8->value[4] -> out+0x8C..0x98
//   0x668b5a1..0x668b5bd  load params->pE0->value[2] -> out+0x9C..0xA0
//   0x668b5c5..0x668b5fb  load params->pE8->value[4] -> out+0xA4..0xB0
//   0x668b603..0x668b636  load params->p70->value[4] -> out+0xB4..0xC0
//   0x668b63e..0x668b657  load params->p78->value[2] -> out+0xC4..0xC8
//   0x668b65f..0x668b66e  load params->p80->value[1] -> out+0xCC
//   0x668b676  mov byte ptr [rsi+0xE0],0       ; out->mHasOverride = 0
//   0x668b67d..0x668b6b6  if (override->valid == 1) copy override->v[4] -> out+0xD0..0xDC; mHasOverride=1
//   0x668b6bd..0x668b6c0  movzx eax,word ptr [rax] ; mov [rsi+0xE4],ax ; out->mFlags = *flags
//   0x668b6c7..0x668b6da  epilogue: mov rax,rsi; add rsp,0x28; pop rbx,rbp,rdi,rsi,r12,r13,r14,r15; ret
//
// 1 callee in the lift set: sub_4dfb570 at 0x4DFB570.
// Same reads, same writes, same calls in the same order, same return.

// 0x668b400..0x668b6db
unsigned char* sub_668b400(
    unsigned char* out,
    const void* src,
    const void* fontTexture,
    const float* matrix,
    const float* pos,
    const SharedRef* text,
    const float* block64,
    uint8_t b88,
    uint8_t b89,
    const ParamObject* params,
    const OptionalVec4* override,
    const std::uint16_t* flags
) {
    // 0x668b400..0x668b446  prologue + arg saves; store mSource
    *reinterpret_cast<const void**>(out + kEnvText_MSource) = src;  // 0x668b446  mov [rcx],rdx

    // 0x668b449..0x668b450  call sub_4dfb570 for texture conversion
    // rcx = out+8 (mTexture), rdx = fontTexture
    native::helpers::sub_4dfb570_out* texOut = reinterpret_cast<native::helpers::sub_4dfb570_out*>(out + kEnvText_MTexture);
    native::helpers::sub_4dfb570(texOut, reinterpret_cast<const native::helpers::sub_4dfb570_handle*>(fontTexture));
    // 0x668b450  call 0x4DFB570

    // 0x668b455..0x668b4ef  16 individual float copies matrix -> out+0x18+4*k
    for (int k = 0; k < 16; ++k)
        *reinterpret_cast<float*>(out + kEnvText_MMatrix + 4 * k) = matrix[k];  // 0x668b455..0x668b4ef  movss

    // 0x668b4f4..0x668b50f  3 float copies pos -> out+0x58+4*k
    for (int k = 0; k < 3; ++k)
        *reinterpret_cast<float*>(out + kEnvText_MPosition + 4 * k) = pos[k];  // 0x668b4f4..0x668b50f  movss

    // 0x668b514..0x668b519  16-byte copy block64 -> out+0x64
    std::memcpy(out + kEnvText_MBlock64, block64, 16);  // 0x668b514  movups xmm0,[r13] ; 0x668b519  movups [rsi+0x64],xmm0

    // 0x668b51d..0x668b520  zero the 16-byte shared region at +0x78
    std::memset(out + kEnvText_MSharedPtr, 0, 16);  // 0x668b51d  xorps xmm0,xmm0 ; 0x668b520  movups [rsi+0x78],xmm0

    // 0x668b524..0x668b531  shared_ptr copy with an added strong reference
    void* ctrl = text->ctrl;  // 0x668b524  mov rax,[r12+8]
    if (ctrl)                 // 0x668b529  test rax,rax ; 0x668b52c  je short 0x668B532
        _InterlockedIncrement(reinterpret_cast<long*>(reinterpret_cast<unsigned char*>(ctrl) + 8));  // 0x668b52e  lock inc dword ptr [rax+8]

    // 0x668b532..0x668b54d  store ptr and ctrl
    *reinterpret_cast<void**>(out + kEnvText_MSharedPtr) = text->ptr;      // 0x668b53a  mov rcx,[r12] ; 0x668b53e  mov [rsi+0x78],rcx
    *reinterpret_cast<void**>(out + kEnvText_MSharedCtrl) = text->ctrl;    // 0x668b542  mov rcx,[r12+8] ; 0x668b547  mov [rsi+0x80],rcx

    // 0x668b54e  store b88
    *(out + kEnvText_MByte88) = b88;  // 0x668b54e  mov [rsi+0x88],bpl

    // 0x668b555..0x668b55d  load and store b89
    *(out + kEnvText_MByte89) = b89;  // 0x668b555  movzx ecx,byte ptr [rsp+0xB0] ; 0x668b55d  mov [rsi+0x89],cl

    // 0x668b563..0x668b599  params->pD8 (vec4 at pD8+0x40) -> out+0x8C..0x98
    const float* valD8 = params->pD8 ? params->pD8 + 0x40/sizeof(float) : nullptr; // pD8+0x40
    if (valD8) {
        for (int k = 0; k < 4; ++k)
            *reinterpret_cast<float*>(out + kEnvText_MParamD8 + 4 * k) = valD8[k];  // 0x668b56e..0x668b599  movss
    }

    // 0x668b5a1..0x668b5bd  params->pE0 (vec2 at pE0+0x40) -> out+0x9C..0xA0
    const float* valE0 = params->pE0 ? params->pE0 + 0x40/sizeof(float) : nullptr;
    if (valE0) {
        for (int k = 0; k < 2; ++k)
            *reinterpret_cast<float*>(out + kEnvText_MParamE0 + 4 * k) = valE0[k];  // 0x668b5ac..0x668b5bd  movss
    }

    // 0x668b5c5..0x668b5fb  params->pE8 (vec4 at pE8+0x40) -> out+0xA4..0xB0
    const float* valE8 = params->pE8 ? params->pE8 + 0x40/sizeof(float) : nullptr;
    if (valE8) {
        for (int k = 0; k < 4; ++k)
            *reinterpret_cast<float*>(out + kEnvText_MParamE8 + 4 * k) = valE8[k];  // 0x668b5d0..0x668b5fb  movss
    }

    // 0x668b603..0x668b636  params->p70 (vec4 at p70+0x40) -> out+0xB4..0xC0
    const float* val70 = params->p70 ? params->p70 + 0x40/sizeof(float) : nullptr;
    if (val70) {
        for (int k = 0; k < 4; ++k)
            *reinterpret_cast<float*>(out + kEnvText_MParam70 + 4 * k) = val70[k];  // 0x668b60b..0x668b636  movss
    }

    // 0x668b63e..0x668b657  params->p78 (vec2 at p78+0x40) -> out+0xC4..0xC8
    const float* val78 = params->p78 ? params->p78 + 0x40/sizeof(float) : nullptr;
    if (val78) {
        for (int k = 0; k < 2; ++k)
            *reinterpret_cast<float*>(out + kEnvText_MParam78 + 4 * k) = val78[k];  // 0x668b646..0x668b657  movss
    }

    // 0x668b65f..0x668b66e  params->p80 (float at p80+0x40) -> out+0xCC
    const float* val80 = params->p80 ? params->p80 + 0x40/sizeof(float) : nullptr;
    if (val80) {
        *reinterpret_cast<float*>(out + kEnvText_MParam80) = *val80;  // 0x668b666..0x668b66e  movss
    }

    // 0x668b676  clear mHasOverride
    *(out + kEnvText_MHasOverride) = 0;  // 0x668b676  mov byte ptr [rsi+0xE0],0

    // 0x668b67d..0x668b6b6  optional override vec4
    if (override->valid == 1) {  // 0x668b67d  cmp byte ptr [rbx+0x10],1 ; 0x668b681  jne short 0x668B6BD
        for (int k = 0; k < 4; ++k)
            *reinterpret_cast<float*>(out + kEnvText_MOverride + 4 * k) = override->v[k];  // 0x668b683..0x668b6ae  movss
        *(out + kEnvText_MHasOverride) = 1;  // 0x668b6b6  mov byte ptr [rsi+0xE0],1
    }

    // 0x668b6bd..0x668b6c0  store flags
    *reinterpret_cast<std::uint16_t*>(out + kEnvText_MFlags) = *flags;  // 0x668b6bd  movzx eax,word ptr [rax] ; 0x668b6c0  mov [rsi+0xE4],ax

    // 0x668b6c7..0x668b6da  epilogue; return out
    return out;  // 0x668b6c7  mov rax,rsi ; 0x668b6ca  add rsp,0x28 ; pops ; 0x668b6da  ret
}

// Verbatim instructions of the function (matches rdis dis 0x668b400 0x2db, copied from
// the exe listing and machine-checked with tools/sigs/verify_oc.py):
#if 0
0x668b400  push r15
0x668b402  push r14
0x668b404  push r13
0x668b406  push r12
0x668b408  push rsi
0x668b409  push rdi
0x668b40a  push rbp
0x668b40b  push rbx
0x668b40c  sub rsp,0x28
0x668b410  mov rdi,r9
0x668b413  mov rsi,rcx
0x668b416  mov rbx,[rsp+0xC0]
0x668b41e  mov r14,[rsp+0xB8]
0x668b426  mov r12,[rsp+0x98]
0x668b42e  movzx ebp,byte ptr [rsp+0xA8]
0x668b436  mov r13,[rsp+0xA0]
0x668b43e  mov r15,[rsp+0x90]
0x668b446  mov [rcx],rdx
0x668b449  add rcx,8
0x668b44d  mov rdx,r8
0x668b450  call 0x4DFB570
0x668b455  movss xmm0,[rdi]
0x668b459  movss [rsi+0x18],xmm0
0x668b45e  movss xmm0,[rdi+4]
0x668b463  movss [rsi+0x1C],xmm0
0x668b468  movss xmm0,[rdi+8]
0x668b46d  movss [rsi+0x20],xmm0
0x668b472  movss xmm0,[rdi+0xC]
0x668b477  movss [rsi+0x24],xmm0
0x668b47c  movss xmm0,[rdi+0x10]
0x668b481  movss [rsi+0x28],xmm0
0x668b486  movss xmm0,[rdi+0x14]
0x668b48b  movss [rsi+0x2C],xmm0
0x668b490  movss xmm0,[rdi+0x18]
0x668b495  movss [rsi+0x30],xmm0
0x668b49a  movss xmm0,[rdi+0x1C]
0x668b49f  movss [rsi+0x34],xmm0
0x668b4a4  movss xmm0,[rdi+0x20]
0x668b4a9  movss [rsi+0x38],xmm0
0x668b4ae  movss xmm0,[rdi+0x24]
0x668b4b3  movss [rsi+0x3C],xmm0
0x668b4b8  movss xmm0,[rdi+0x28]
0x668b4bd  movss [rsi+0x40],xmm0
0x668b4c2  movss xmm0,[rdi+0x2C]
0x668b4c7  movss [rsi+0x44],xmm0
0x668b4cc  movss xmm0,[rdi+0x30]
0x668b4d1  movss [rsi+0x48],xmm0
0x668b4d6  movss xmm0,[rdi+0x34]
0x668b4db  movss [rsi+0x4C],xmm0
0x668b4e0  movss xmm0,[rdi+0x38]
0x668b4e5  movss [rsi+0x50],xmm0
0x668b4ea  movss xmm0,[rdi+0x3C]
0x668b4ef  movss [rsi+0x54],xmm0
0x668b4f4  movss xmm0,[r15]
0x668b4f9  movss [rsi+0x58],xmm0
0x668b4fe  movss xmm0,[r15+4]
0x668b504  movss [rsi+0x5C],xmm0
0x668b509  movss xmm0,[r15+8]
0x668b50f  movss [rsi+0x60],xmm0
0x668b514  movups xmm0,[r13]
0x668b519  movups [rsi+0x64],xmm0
0x668b51d  xorps xmm0,xmm0
0x668b520  movups [rsi+0x78],xmm0
0x668b524  mov rax,[r12+8]
0x668b529  test rax,rax
0x668b52c  je short 0x668B532
0x668b52e  lock inc dword ptr [rax+8]
0x668b532  mov rax,[rsp+0xC8]
0x668b53a  mov rcx,[r12]
0x668b53e  mov [rsi+0x78],rcx
0x668b542  mov rcx,[r12+8]
0x668b547  mov [rsi+0x80],rcx
0x668b54e  mov [rsi+0x88],bpl
0x668b555  movzx ecx,byte ptr [rsp+0xB0]
0x668b55d  mov [rsi+0x89],cl
0x668b563  mov rcx,[r14+0xD8]
0x668b56a  mov rcx,[rcx+0x40]
0x668b56e  movss xmm0,[rcx]
0x668b572  movss [rsi+0x8C],xmm0
0x668b57a  movss xmm0,[rcx+4]
0x668b57f  movss [rsi+0x90],xmm0
0x668b587  movss xmm0,[rcx+8]
0x668b58c  movss [rsi+0x94],xmm0
0x668b594  movss xmm0,[rcx+0xC]
0x668b599  movss [rsi+0x98],xmm0
0x668b5a1  mov rcx,[r14+0xE0]
0x668b5a8  mov rcx,[rcx+0x40]
0x668b5ac  movss xmm0,[rcx]
0x668b5b0  movss [rsi+0x9C],xmm0
0x668b5b8  movss xmm0,[rcx+4]
0x668b5bd  movss [rsi+0xA0],xmm0
0x668b5c5  mov rcx,[r14+0xE8]
0x668b5cc  mov rcx,[rcx+0x40]
0x668b5d0  movss xmm0,[rcx]
0x668b5d4  movss [rsi+0xA4],xmm0
0x668b5dc  movss xmm0,[rcx+4]
0x668b5e1  movss [rsi+0xA8],xmm0
0x668b5e9  movss xmm0,[rcx+8]
0x668b5ee  movss [rsi+0xAC],xmm0
0x668b5f6  movss xmm0,[rcx+0xC]
0x668b5fb  movss [rsi+0xB0],xmm0
0x668b603  mov rcx,[r14+0x70]
0x668b607  mov rcx,[rcx+0x40]
0x668b60b  movss xmm0,[rcx]
0x668b60f  movss [rsi+0xB4],xmm0
0x668b617  movss xmm0,[rcx+4]
0x668b61c  movss [rsi+0xB8],xmm0
0x668b624  movss xmm0,[rcx+8]
0x668b629  movss [rsi+0xBC],xmm0
0x668b631  movss xmm0,[rcx+0xC]
0x668b636  movss [rsi+0xC0],xmm0
0x668b63e  mov rcx,[r14+0x78]
0x668b642  mov rcx,[rcx+0x40]
0x668b646  movss xmm0,[rcx]
0x668b64a  movss [rsi+0xC4],xmm0
0x668b652  movss xmm0,[rcx+4]
0x668b657  movss [rsi+0xC8],xmm0
0x668b65f  mov rcx,[r14+0x80]
0x668b666  mov rcx,[rcx+0x40]
0x668b66a  movss xmm0,[rcx]
0x668b66e  movss [rsi+0xCC],xmm0
0x668b676  mov byte ptr [rsi+0xE0],0
0x668b67d  cmp byte ptr [rbx+0x10],1
0x668b681  jne short 0x668B6BD
0x668b683  movss xmm0,[rbx]
0x668b687  movss [rsi+0xD0],xmm0
0x668b68f  movss xmm0,[rbx+4]
0x668b694  movss [rsi+0xD4],xmm0
0x668b69c  movss xmm0,[rbx+8]
0x668b6a1  movss [rsi+0xD8],xmm0
0x668b6a9  movss xmm0,[rbx+0xC]
0x668b6ae  movss [rsi+0xDC],xmm0
0x668b6b6  mov byte ptr [rsi+0xE0],1
0x668b6bd  movzx eax,word ptr [rax]
0x668b6c0  mov [rsi+0xE4],ax
0x668b6c7  mov rax,rsi
0x668b6ca  add rsp,0x28
0x668b6ce  pop rbx
0x668b6cf  pop rbp
0x668b6d0  pop rdi
0x668b6d1  pop rsi
0x668b6d2  pop r12
0x668b6d4  pop r13
0x668b6d6  pop r14
0x668b6d8  pop r15
0x668b6da  ret
0x668b6db  int3
#endif

} // namespace native

LIFT_FN(sub_668b400, "sub_668b400", 0x668b400, native::sub_668b400, nullptr);