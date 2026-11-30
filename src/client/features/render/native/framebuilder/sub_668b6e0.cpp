// LIFT 0x668b6e0 size 0x170 1.26.62.01 RenderNametagDescription constructor
#include "sub_668b6e0.h"


static_assert(sizeof(void*) == 8, "sub_668b6e0: x64 ABI, pointer-sized address space");

namespace native {

// sub_668b6e0 (0x668b6e0, size 0x170, 1.26.62.01, "RenderNametagDescription constructor").
//
// The whole function body, instruction for instruction (verbatim listing in the #if 0 block):
//   0x668b6e0  push rsi                                ; prologue (callee-saved rsi)
//   0x668b6e1  push rdi                                ; prologue (callee-saved rdi)
//   0x668b6e2  mov rax,rcx                             ; rax = out
//   0x668b6e5  mov rcx,[rsp+0x58]                      ; rcx = color (9th arg)
//   0x668b6ea  mov r10,[rsp+0x50]                      ; r10 = flags (8th arg)
//   0x668b6ef  mov r11,[rsp+0x48]                      ; r11 = ctx20 (7th arg)
//   0x668b6f4  mov rsi,[rsp+0x38]                      ; rsi = raw16 (5th arg)
//   0x668b6f9  mov rdi,[rsp+0x40]                      ; rdi = camPos (6th arg)
//   0x668b6fe  mov [rax],rdx                           ; out->mOwner = src              [W a0+0x0]
//   0x668b701..0x668b7ab  copy 16 floats rec -> out+0x08..0x44
//   0x668b7b0..0x668b7c8  copy 3 floats camPos -> out+0x48..0x50
//   0x668b7cd  xorps xmm0,xmm0
//   0x668b7d0  movups [rax+0x58],xmm0                  ; zero out+0x58..0x67            [W a0+0x58]
//   0x668b7d4  mov rdx,[r9+8]                          ; rdx = text->ctrl               [R a3+0x8]
//   0x668b7d8  test rdx,rdx
//   0x668b7db  je short 0x668B7E1
//   0x668b7dd  lock inc dword ptr [rdx+8]             ; ++ctrl->strong                 [W *(a3+0x8)+0x8]
//   0x668b7e1  mov rdx,[r9]                            ; rdx = text->ptr                [R a3+0x0]
//   0x668b7e4  mov [rax+0x58],rdx                      ; out->mSharedPtr = text->ptr    [W a0+0x58]
//   0x668b7e8  mov rdx,[r9+8]                          ; rdx = text->ctrl               [R a3+0x8]
//   0x668b7ec  mov [rax+0x60],rdx                      ; out->mSharedCtrl = text->ctrl  [W a0+0x60]
//   0x668b7f0  movups xmm0,[rsi]                       ; load 16 bytes raw16
//   0x668b7f3  movups [rax+0x68],xmm0                  ; out->mRaw68 = raw16            [W a0+0x68]
//   0x668b7f7  mov [rax+0x78],r11                      ; out->mCtx20 = ctx20            [W a0+0x78]
//   0x668b7fb  movzx edx,word ptr [r10]                ; edx = *flags                   [R a4+0x0]
//   0x668b7ff  mov [rax+0x80],dx                       ; out->mFlags = *flags           [W a0+0x80]
//   0x668b806  mov byte ptr [rax+0x94],0               ; out->mHasColor = 0             [W a0+0x94]
//   0x668b80d  cmp byte ptr [rcx+0x10],1               ; color->valid == 1 ?            [R a5+0x10]
//   0x668b811  jne short 0x668B84D
//   0x668b813..0x668b83e  copy 4 floats color -> out+0x84..0x90
//   0x668b846  mov byte ptr [rax+0x94],1               ; out->mHasColor = 1             [W a0+0x94]
//   0x668b84d  pop rdi                                 ; epilogue
//   0x668b84e  pop rsi                                 ; epilogue
//   0x668b84f  ret                                     ; return out (rax)
//
// 0 callees in the lift set, 0 outside. Same reads, same writes, same order, same return.

// 0x668b6e0..0x668b84f
unsigned char* sub_668b6e0(unsigned char* out, const void* src, const float* rec, const SharedRef* text,
                           const float* raw16, const float* camPos, std::uint64_t ctx20,
                           const std::uint16_t* flags, const OptionalVec4* color) {
    // 0x668b6e0..0x668b6fe  prologue + arg loads; store owner
    *reinterpret_cast<const void**>(out + kRenderNametag_MOwner) = src;  // 0x668b6fe  mov [rax],rdx

    // 0x668b701..0x668b7ab  16 individual float copies rec -> out+0x08+4*k
    for (int k = 0; k < 16; ++k)
        *reinterpret_cast<float*>(out + kRenderNametag_MMatrix + 4 * k) = rec[k];  // 0x668b701..0x668b7ab  movss

    // 0x668b7b0..0x668b7c8  3 float copies camPos -> out+0x48+4*k
    for (int k = 0; k < 3; ++k)
        *reinterpret_cast<float*>(out + kRenderNametag_MPosition + 4 * k) = camPos[k];  // 0x668b7b0..0x668b7c8  movss

    // 0x668b7cd..0x668b7d0  zero the 16-byte shared region at +0x58
    std::memset(out + kRenderNametag_MShared, 0, 16);  // 0x668b7cd  xorps xmm0,xmm0 ; 0x668b7d0  movups [rax+0x58],xmm0

    // 0x668b7d4..0x668b7ec  shared_ptr copy with an added strong reference
    void* ctrl = text->ctrl;                                                 // 0x668b7d4  mov rdx,[r9+8]
    if (ctrl)                                                                // 0x668b7d8  test rdx,rdx ; 0x668b7db  je short 0x668B7E1
        _InterlockedIncrement(reinterpret_cast<long*>(reinterpret_cast<unsigned char*>(ctrl) + 8));  // 0x668b7dd  lock inc dword ptr [rdx+8]
    *reinterpret_cast<void**>(out + kRenderNametag_MShared) = text->ptr;     // 0x668b7e1  mov rdx,[r9] ; 0x668b7e4  mov [rax+0x58],rdx
    *reinterpret_cast<void**>(out + kRenderNametag_MShared + 8) = text->ctrl;// 0x668b7e8  mov rdx,[r9+8] ; 0x668b7ec  mov [rax+0x60],rdx

    // 0x668b7f0..0x668b7f3  16-byte copy raw16 -> out+0x68
    std::memcpy(out + kRenderNametag_MRaws, raw16, 16);  // 0x668b7f0  movups xmm0,[rsi] ; 0x668b7f3  movups [rax+0x68],xmm0

    // 0x668b7f7  store ctx20
    *reinterpret_cast<std::uint64_t*>(out + kRenderNametag_MCtx20) = ctx20; // 0x668b7f7  mov [rax+0x78],r11

    // 0x668b7fb..0x668b7ff  store flags (u16)
    *reinterpret_cast<std::uint16_t*>(out + kRenderNametag_MFlags) = *flags;  // 0x668b7fb  movzx edx,word ptr [r10] ; 0x668b7ff  mov [rax+0x80],dx

    // 0x668b806  clear hasColor
    *(out + kRenderNametag_MHasColor) = 0;                                   // 0x668b806  mov byte ptr [rax+0x94],0

    // 0x668b80d..0x668b846  optional color
    if (color->valid == 1) {                                                 // 0x668b80d  cmp byte ptr [rcx+0x10],1 ; 0x668b811  jne short 0x668B84D
        for (int k = 0; k < 4; ++k)
            *reinterpret_cast<float*>(out + kRenderNametag_MColor + 4 * k) = color->v[k];  // 0x668b813..0x668b83e  movss
        *(out + kRenderNametag_MHasColor) = 1;                               // 0x668b846  mov byte ptr [rax+0x94],1
    }

    // 0x668b84d..0x668b84f  epilogue; return out
    return out;                                                              // 0x668b84d  pop rdi ; 0x668b84e  pop rsi ; 0x668b84f  ret
}

// Verbatim instructions of the function (matches rdis dis 0x668b6e0 0x170, copied from
// the exe listing and machine-checked with tools/sigs/verify_oc.py):
#if 0
0x668b6e0  push rsi
0x668b6e1  push rdi
0x668b6e2  mov rax,rcx
0x668b6e5  mov rcx,[rsp+0x58]
0x668b6ea  mov r10,[rsp+0x50]
0x668b6ef  mov r11,[rsp+0x48]
0x668b6f4  mov rsi,[rsp+0x38]
0x668b6f9  mov rdi,[rsp+0x40]
0x668b6fe  mov [rax],rdx
0x668b701  movss xmm0,[r8]
0x668b706  movss [rax+8],xmm0
0x668b70b  movss xmm0,[r8+4]
0x668b711  movss [rax+0xC],xmm0
0x668b716  movss xmm0,[r8+8]
0x668b71c  movss [rax+0x10],xmm0
0x668b721  movss xmm0,[r8+0xC]
0x668b727  movss [rax+0x14],xmm0
0x668b72c  movss xmm0,[r8+0x10]
0x668b732  movss [rax+0x18],xmm0
0x668b737  movss xmm0,[r8+0x14]
0x668b73d  movss [rax+0x1C],xmm0
0x668b742  movss xmm0,[r8+0x18]
0x668b748  movss [rax+0x20],xmm0
0x668b74d  movss xmm0,[r8+0x1C]
0x668b753  movss [rax+0x24],xmm0
0x668b758  movss xmm0,[r8+0x20]
0x668b75e  movss [rax+0x28],xmm0
0x668b763  movss xmm0,[r8+0x24]
0x668b769  movss [rax+0x2C],xmm0
0x668b76e  movss xmm0,[r8+0x28]
0x668b774  movss [rax+0x30],xmm0
0x668b779  movss xmm0,[r8+0x2C]
0x668b77f  movss [rax+0x34],xmm0
0x668b784  movss xmm0,[r8+0x30]
0x668b78a  movss [rax+0x38],xmm0
0x668b78f  movss xmm0,[r8+0x34]
0x668b795  movss [rax+0x3C],xmm0
0x668b79a  movss xmm0,[r8+0x38]
0x668b7a0  movss [rax+0x40],xmm0
0x668b7a5  movss xmm0,[r8+0x3C]
0x668b7ab  movss [rax+0x44],xmm0
0x668b7b0  movss xmm0,[rdi]
0x668b7b4  movss [rax+0x48],xmm0
0x668b7b9  movss xmm0,[rdi+4]
0x668b7be  movss [rax+0x4C],xmm0
0x668b7c3  movss xmm0,[rdi+8]
0x668b7c8  movss [rax+0x50],xmm0
0x668b7cd  xorps xmm0,xmm0
0x668b7d0  movups [rax+0x58],xmm0
0x668b7d4  mov rdx,[r9+8]
0x668b7d8  test rdx,rdx
0x668b7db  je short 0x668B7E1
0x668b7dd  lock inc dword ptr [rdx+8]
0x668b7e1  mov rdx,[r9]
0x668b7e4  mov [rax+0x58],rdx
0x668b7e8  mov rdx,[r9+8]
0x668b7ec  mov [rax+0x60],rdx
0x668b7f0  movups xmm0,[rsi]
0x668b7f3  movups [rax+0x68],xmm0
0x668b7f7  mov [rax+0x78],r11
0x668b7fb  movzx edx,word ptr [r10]
0x668b7ff  mov [rax+0x80],dx
0x668b806  mov byte ptr [rax+0x94],0
0x668b80d  cmp byte ptr [rcx+0x10],1
0x668b811  jne short 0x668B84D
0x668b813  movss xmm0,[rcx]
0x668b817  movss [rax+0x84],xmm0
0x668b81f  movss xmm0,[rcx+4]
0x668b824  movss [rax+0x88],xmm0
0x668b82c  movss xmm0,[rcx+8]
0x668b831  movss [rax+0x8C],xmm0
0x668b839  movss xmm0,[rcx+0xC]
0x668b83e  movss [rax+0x90],xmm0
0x668b846  mov byte ptr [rax+0x94],1
0x668b84d  pop rdi
0x668b84e  pop rsi
0x668b84f  ret
#endif

} // namespace native

LIFT_FN(sub_668b6e0, "sub_668b6e0", 0x668b6e0, native::sub_668b6e0, nullptr);