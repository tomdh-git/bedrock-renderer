// LIFT 0x678dce0 size 0x30c 1.26.62.01 sub_678dce0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_678dce0.h"
#include "client/features/render/native/d3d12/sub_e869ff0.h"

#include <cstdint>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_678dce0, "sub_678dce0", 0x678dce0, sub_678dce0, nullptr);

// Every field offset has an offsetof static_assert layout check in sub_678dce0.h.

// Verbatim call instructions from the disassembly of [0x678dce0, 0x678dfec) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x678dde0  call 0xE869FF0
#endif

uintptr_t sub_678dce0(DrawBuilderOutput* output, DrawBuilderInput1* input1,
                      DrawBuilderInput2* input2, DrawBuilderInput3* input3,
                      const float* floatSrc, DrawBuilderAux* aux) {
    // 0x678dce0..0x678dd14: prologue, zero output[0..0x10), refcount aux.f8
    // 0x678dce0  push rbp
    // 0x678dce1  push rsi
    // 0x678dce2  push rdi
    // 0x678dce3  push rbx
    // 0x678dce4  sub rsp,0x38
    // 0x678dce8  lea rbp,[rsp+0x30]
    // 0x678dced  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0x678dcf5  mov rbx,r9
    // 0x678dcf8  mov rdi,r8
    // 0x678dcfb  mov rsi,rdx
    // 0x678dcfe  mov r8,rcx
    // 0x678dd01  mov rax,[rbp+0x58]
    // 0x678dd05  xorps xmm0,xmm0
    // 0x678dd08  movups [rcx],xmm0
    // 0x678dd0b  mov rcx,[rax+8]
    // 0x678dd0f  test rcx,rcx
    // 0x678dd12  je short 0x678DD18
    // 0x678dd14  lock inc dword ptr [rcx+8]
    __m128 zero = _mm_setzero_ps();
    _mm_storeu_ps(reinterpret_cast<float*>(output), zero); // W a0+0x0
    if (aux->f8 != 0) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(
            reinterpret_cast<std::uint8_t*>(aux->f8) + 8));
    }

    // 0x678dd18..0x678dd46: copy aux prefix, zero output+0x28, refcount aux.f30
    // 0x678dd18  mov rcx,[rax]
    // 0x678dd1b  mov [r8],rcx
    // 0x678dd1e  mov rcx,[rax+8]
    // 0x678dd22  mov [r8+8],rcx
    // 0x678dd26  movups xmm1,[rax+0x10]
    // 0x678dd2a  movups [r8+0x10],xmm1
    // 0x678dd2f  movzx ecx,word ptr [rax+0x20]
    // 0x678dd33  mov [r8+0x20],cx
    // 0x678dd38  movups [r8+0x28],xmm0
    // 0x678dd3d  mov rcx,[rax+0x30]
    // 0x678dd41  test rcx,rcx
    // 0x678dd44  je short 0x678DD4A
    // 0x678dd46  lock inc dword ptr [rcx+8]
    output->f0 = aux->f0;
    output->f8 = aux->f8;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(output->f10),
                     _mm_loadu_si128(reinterpret_cast<const __m128i*>(aux->f10)));
    output->f20 = aux->f20;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(&output->f28), _mm_setzero_si128());
    if (aux->f30 != 0) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(
            reinterpret_cast<std::uint8_t*>(aux->f30) + 8));
    }

    // 0x678dd4a..0x678dd68: copy aux.f28/f30, zero output+0x38, refcount aux.f40
    // 0x678dd4a  mov rcx,[rax+0x28]
    // 0x678dd4e  mov [r8+0x28],rcx
    // 0x678dd52  mov rcx,[rax+0x30]
    // 0x678dd56  mov [r8+0x30],rcx
    // 0x678dd5a  movups [r8+0x38],xmm0
    // 0x678dd5f  mov rcx,[rax+0x40]
    // 0x678dd63  test rcx,rcx
    // 0x678dd66  je short 0x678DD6C
    // 0x678dd68  lock inc dword ptr [rcx+8]
    output->f28 = aux->f28;
    output->f30 = aux->f30;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(&output->f38), _mm_setzero_si128());
    if (aux->f40 != 0) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(
            reinterpret_cast<std::uint8_t*>(aux->f40) + 8));
    }

    // 0x678dd6c..0x678dd8e: copy aux.f38/f40, zero output+0x48, refcount aux.f50
    // 0x678dd6c  mov rcx,[rbp+0x50]
    // 0x678dd70  mov rdx,[rax+0x38]
    // 0x678dd74  mov [r8+0x38],rdx
    // 0x678dd78  mov rdx,[rax+0x40]
    // 0x678dd7c  mov [r8+0x40],rdx
    // 0x678dd80  movups [r8+0x48],xmm0
    // 0x678dd85  mov rdx,[rax+0x50]
    // 0x678dd89  test rdx,rdx
    // 0x678dd8c  je short 0x678DD92
    // 0x678dd8e  lock inc dword ptr [rdx+8]
    output->f38 = aux->f38;
    output->f40 = aux->f40;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(&output->f48), _mm_setzero_si128());
    if (aux->f50 != 0) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(
            reinterpret_cast<std::uint8_t*>(aux->f50) + 8));
    }

    // 0x678dd92..0x678de47: aux tail, floatSrc, input3 move, input2 prefix
    // 0x678dd92  mov rdx,[rax+0x48]
    // 0x678dd96  mov [r8+0x48],rdx
    // 0x678dd9a  mov rdx,[rax+0x50]
    // 0x678dd9e  mov [r8+0x50],rdx
    // 0x678dda2  mov rax,[rax+0x58]
    // 0x678dda6  mov [r8+0x58],rax
    // 0x678ddaa  movss xmm0,[rcx]
    // 0x678ddae  movss [r8+0x68],xmm0
    // 0x678ddb4  movss xmm0,[rcx+4]
    // 0x678ddb9  movss [r8+0x6C],xmm0
    // 0x678ddbf  movss xmm0,[rcx+8]
    // 0x678ddc4  movss [r8+0x70],xmm0
    // 0x678ddca  mov rax,[rbx]
    // 0x678ddcd  mov [r8+0x78],rax
    // 0x678ddd1  lea rcx,[r8+0x80]
    // 0x678ddd8  lea rdx,[rbx+8]
    // 0x678dddc  mov [rbp-8],r8
    // 0x678dde0  call 0xE869FF0
    // 0x678dde5  nop
    // 0x678dde6  mov rax,[rbx+0x80]
    // 0x678dded  mov rcx,[rbp-8]
    // 0x678ddf1  mov [rcx+0xF8],rax
    // 0x678ddf8  mov qword ptr [rbx+0x80],0
    // 0x678de03  movups xmm0,[rdi]
    // 0x678de06  movups xmm1,[rdi+0x10]
    // 0x678de0a  mov qword ptr [rdi+8],0
    // 0x678de12  xorps xmm2,xmm2
    // 0x678de15  movups [rdi+0x10],xmm2
    // 0x678de19  movups [rcx+0x100],xmm0
    // 0x678de20  movups [rcx+0x110],xmm1
    // 0x678de27  mov rax,[rdi+0x20]
    // 0x678de2b  mov [rcx+0x120],rax
    // 0x678de32  mov byte ptr [rcx+0x138],0xFF
    // 0x678de39  movzx r10d,byte ptr [rdi+0x38]
    // 0x678de3e  cmp r10,3
    // 0x678de42  mov rax,rcx
    // 0x678de45  ja short 0x678DEA3
    output->f48 = aux->f48;
    output->f50 = aux->f50;
    output->f58 = aux->f58;
    output->f68 = floatSrc[0];
    output->f6c = floatSrc[1];
    output->f70 = floatSrc[2];
    output->f78 = input3->f0;
    native::d3d12::sub_e869ff0(
        reinterpret_cast<native::d3d12::MoveStruct*>(output->move80),
        reinterpret_cast<const native::d3d12::MoveStruct*>(input3->move08));
    output->fF8 = input3->f80;
    input3->f80 = 0;

    __m128i in2_0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(input2->f0));
    __m128i in2_10 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(input2->f10));
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(input2) + 8) = 0;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(input2) + 0x10),
                     _mm_setzero_si128());
    _mm_storeu_si128(reinterpret_cast<__m128i*>(output->f100), in2_0);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(output->f110), in2_10);
    output->f120 = input2->f20;
    output->f138 = 0xFF;

    // 0x678de47..0x678de63: switch dispatch on input2.f38 (jump table at 0xF2BFEBC)
    // 0x678de47  lea rcx,[rax+0x128]
    // 0x678de4e  lea rdx,[rdi+0x28]
    // 0x678de52  lea r8,[0xF2BFEBC]
    // 0x678de59  movsxd r9,[r8+r10*4]
    // 0x678de5d  add r9,r8
    // 0x678de60  jmp r9
    std::uint8_t selector = input2->f38;
    if (selector <= 3u) {
        switch (selector) {
            case 0:
                // 0x678de9c target: only the selector is written below
                break;
            case 1:
                // 0x678de63..0x678de6b
                // 0x678de63  mov rdx,[rdx]
                // 0x678de66  mov [rcx],rdx
                // 0x678de69  jmp short 0x678DE9C
                output->f128 = input2->f28;
                break;
            case 2:
                // 0x678de6b..0x678de73
                // 0x678de6b  movups xmm0,[rdx]
                // 0x678de6e  movups [rcx],xmm0
                // 0x678de71  jmp short 0x678DE9C
                _mm_storeu_si128(reinterpret_cast<__m128i*>(&output->f128),
                                 _mm_loadu_si128(reinterpret_cast<const __m128i*>(&input2->f28)));
                break;
            case 3:
                // 0x678de73..0x678de9c
                // 0x678de73  xorps xmm0,xmm0
                // 0x678de76  movups [rcx],xmm0
                // 0x678de79  mov rcx,[rdi+0x30]
                // 0x678de7d  test rcx,rcx
                // 0x678de80  je short 0x678DE86
                // 0x678de82  lock inc dword ptr [rcx+8]
                // 0x678de86  mov rcx,[rdi+0x28]
                // 0x678de8a  mov [rax+0x128],rcx
                // 0x678de91  mov rcx,[rdi+0x30]
                // 0x678de95  mov [rax+0x130],rcx
                _mm_storeu_si128(reinterpret_cast<__m128i*>(&output->f128), _mm_setzero_si128());
                if (input2->f30 != 0) {
                    _InterlockedIncrement(reinterpret_cast<volatile long*>(
                        reinterpret_cast<std::uint8_t*>(input2->f30) + 8));
                }
                output->f128 = input2->f28;
                output->f130 = input2->f30;
                break;
        }
        // 0x678de9c  mov [rax+0x138],r10b
        output->f138 = selector;
    }

    // 0x678dea3..0x678ded0: input2 tail, f198 sentinel, read input1 mode
    // 0x678dea3  mov rcx,[rdi+0x50]
    // 0x678dea7  mov [rax+0x150],rcx
    // 0x678deae  movups xmm0,[rdi+0x40]
    // 0x678deb2  movups [rax+0x140],xmm0
    // 0x678deb9  mov byte ptr [rax+0x198],0xFF
    // 0x678dec0  movzx edx,byte ptr [rsi+0x40]
    // 0x678dec4  movzx ecx,dl
    // 0x678dec7  cmp ecx,1
    // 0x678deca  jg 0x678DFA9
    output->f150 = input2->f50;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(output->f140),
                     _mm_loadu_si128(reinterpret_cast<const __m128i*>(input2->f40)));
    output->f198 = 0xFF;

    std::uint8_t mode = input1->f40;

    // 0x678ded0..0x678dfdd: input1 mode dispatch
    // 0x678ded0  test ecx,ecx
    // 0x678ded2  jne 0x678DFBA
    // 0x678ded8..0x678dfa9  mode 0: 16 floats input1+0x00..0x3C -> output+0x158..0x194
    // 0x678dfa7  jmp short 0x678DFDD
    if (mode <= 1u) {
        if (mode == 0u) {
            const float* src = reinterpret_cast<const float*>(input1);
            output->f158 = src[0];
            output->f15c = src[1];
            output->f160 = src[2];
            output->f164 = src[3];
            output->f168 = src[4];
            output->f16c = src[5];
            output->f170 = src[6];
            output->f174 = src[7];
            output->f178 = src[8];
            output->f17c = src[9];
            output->f180 = src[10];
            output->f184 = src[11];
            output->f188 = src[12];
            output->f18c = src[13];
            output->f190 = src[14];
            output->f194 = src[15];
        } else {
            // 0x678dfba..0x678dfdd: mode 1, move input1[0..0x10) and saved input1.f10
            // 0x678dfba  mov rcx,[rsi+0x10]
            // 0x678dfbe  mov qword ptr [rsi+0x10],0
            // 0x678dfc6  movups xmm0,[rsi]
            // 0x678dfc9  xorps xmm1,xmm1
            // 0x678dfcc  movups [rsi],xmm1
            // 0x678dfcf  movups [rax+0x158],xmm0
            // 0x678dfd6  mov [rax+0x168],rcx
            std::uint64_t saved_f10 = input1->f10;
            input1->f10 = 0;
            __m128i v = _mm_loadu_si128(reinterpret_cast<const __m128i*>(input1->f0));
            _mm_storeu_si128(reinterpret_cast<__m128i*>(input1->f0), _mm_setzero_si128());
            _mm_storeu_si128(reinterpret_cast<__m128i*>(&output->f158), v);
            *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(output) + 0x168) = saved_f10;
        }
        // 0x678dfdd  mov [rax+0x198],dl
        output->f198 = mode;
    } else if (mode == 2u) {
        // 0x678dfa9..0x678dfba: mode 2, copy input1.f0 (8 bytes)
        // 0x678dfa9  cmp ecx,2
        // 0x678dfac  jne short 0x678DFE3
        // 0x678dfae  mov rcx,[rsi]
        // 0x678dfb1  mov [rax+0x158],rcx
        // 0x678dfb8  jmp short 0x678DFDD
        *reinterpret_cast<std::uint64_t*>(&output->f158) = input1->f0[0];
        output->f198 = mode;
    }

    // 0x678dfe3..0x678dfec: epilogue, rax holds output
    // 0x678dfe3  add rsp,0x38
    // 0x678dfe7  pop rbx
    // 0x678dfe8  pop rdi
    // 0x678dfe9  pop rsi
    // 0x678dfea  pop rbp
    // 0x678dfeb  ret
    return reinterpret_cast<uintptr_t>(output);
}

} // namespace native::helpers
