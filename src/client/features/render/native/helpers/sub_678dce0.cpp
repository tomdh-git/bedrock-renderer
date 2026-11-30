// LIFT 0x678dce0 size 0x30c 1.26.62.01 sub_678dce0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_678dce0.h"
#include "client/features/render/native/d3d12/sub_e869ff0.h"


namespace native::helpers {

LIFT_FN(sub_678dce0, "sub_678dce0", 0x678dce0, sub_678dce0, nullptr);

// Verbatim call instructions from the disassembly of [0x678dce0, 0x678dfec) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x678dde0  call 0xE869FF0
#endif

// Ranges: every instruction of [0x678dce0, 0x678dfec) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_678dce0(DrawBuilderOutput* output, DrawBuilderInput1* input1, DrawBuilderInput2* input2, DrawBuilderInput3* input3) {
    // 0x678dce0..0x678dd14: basic block 0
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
    // -> if ? == 0 goto L_0x678dd18
    // -> if ? != 0 goto L_0x678dd14
    DrawBuilderSource* source = *reinterpret_cast<DrawBuilderSource**>(reinterpret_cast<uintptr_t>(&output) + 0x58); // [rbp+0x58] points to source
    __m128 zero = _mm_setzero_ps();
    _mm_storeu_ps(reinterpret_cast<float*>(output), zero); // zero out first 16 bytes (ptr00[0], ptr00[1])
    
    std::uint64_t* refCountPtr = reinterpret_cast<std::uint64_t*>(source->ptr8);
    if (refCountPtr != nullptr) {
        _InterlockedIncrement(reinterpret_cast<long*>(refCountPtr + 1)); // lock inc dword ptr [rcx+8]
    }

    // 0x678dd18..0x678dd46: basic block 2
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
    // -> if ? == 0 goto L_0x678dd4a
    // -> if ? != 0 goto L_0x678dd46
    output->ptr00[0] = source->ptr0;
    output->ptr00[1] = source->ptr8;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(output->ptr10), _mm_loadu_si128(reinterpret_cast<const __m128i*>(source->ptr10)));
    output->flags20 = source->word20;
    _mm_storeu_ps(reinterpret_cast<float*>(output->ptr28), zero); // zero ptr28, ptr30
    
    refCountPtr = reinterpret_cast<std::uint64_t*>(source->ptr30);
    if (refCountPtr != nullptr) {
        _InterlockedIncrement(reinterpret_cast<long*>(refCountPtr + 1));
    }

    // 0x678dd4a..0x678dd68: basic block 4
    // 0x678dd4a  mov rcx,[rax+0x28]
    // 0x678dd4e  mov [r8+0x28],rcx
    // 0x678dd52  mov rcx,[rax+0x30]
    // 0x678dd56  mov [r8+0x30],rcx
    // 0x678dd5a  movups [r8+0x38],xmm0
    // 0x678dd5f  mov rcx,[rax+0x40]
    // 0x678dd63  test rcx,rcx
    // 0x678dd66  je short 0x678DD6C
    // -> if ? == 0 goto L_0x678dd6c
    // -> if ? != 0 goto L_0x678dd68
    output->ptr28[0] = source->ptr28;
    output->ptr28[1] = source->ptr30;
    _mm_storeu_ps(reinterpret_cast<float*>(output->ptr38), zero); // zero ptr38[0], ptr38[1]
    
    refCountPtr = reinterpret_cast<std::uint64_t*>(source->ptr40);
    if (refCountPtr != nullptr) {
        _InterlockedIncrement(reinterpret_cast<long*>(refCountPtr + 1));
    }

    // 0x678dd6c..0x678dd8e: basic block 6
    // 0x678dd6c  mov rcx,[rbp+0x50]
    // 0x678dd70  mov rdx,[rax+0x38]
    // 0x678dd74  mov [r8+0x38],rdx
    // 0x678dd78  mov rdx,[rax+0x40]
    // 0x678dd7c  mov [r8+0x40],rdx
    // 0x678dd80  movups [r8+0x48],xmm0
    // 0x678dd85  mov rdx,[rax+0x50]
    // 0x678dd89  test rdx,rdx
    // 0x678dd8c  je short 0x678DD92
    // -> if ? == 0 goto L_0x678dd92
    // -> if ? != 0 goto L_0x678dd8e
    {
        // [rbp+0x50] is not used further in this block, but rcx gets loaded from it
        std::uint64_t rbp50 = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uintptr_t>(&output) + 0x50);
        (void)rbp50;
    }
    output->ptr38[0] = source->ptr38;
    output->ptr38[1] = source->ptr40;
    _mm_storeu_ps(reinterpret_cast<float*>(output->ptr48), zero); // zero ptr48, ptr50
    
    refCountPtr = reinterpret_cast<std::uint64_t*>(source->ptr50);
    if (refCountPtr != nullptr) {
        _InterlockedIncrement(reinterpret_cast<long*>(refCountPtr + 1));
    }

    // 0x678dd92..0x678de47: basic block 8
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
    // -> if *u8(a2+0x38) >u 0x3 goto L_0x678dea3
    // -> if *u8(a2+0x38) <=u 0x3 goto L_0x678de47
    output->ptr48[0] = source->ptr48;
    output->ptr48[1] = source->ptr50;
    output->ptr58 = source->ptr58;
    
    // Load 3 floats from input3 (rbx) at offset 0, 4, 8
    output->f68 = input3->f0[0];
    output->f6c = input3->f0[1];
    output->f70 = input3->f0[2];
    
    output->ptr78 = input3->ptr10;
    
    // Call sub_e869ff0 with rcx = output+0x80, rdx = input3+0x10
    sub_e869ff0(reinterpret_cast<d3d12::MoveStruct*>(reinterpret_cast<uintptr_t>(output) + 0x80), 
                reinterpret_cast<const d3d12::MoveStruct*>(reinterpret_cast<uintptr_t>(input3) + 0x10));
    
    output->ptrF8 = input3->ptr80;
    input3->ptr80 = 0;
    
    // Copy from input2 (rdi) to output
    __m128i xmm0_val = _mm_loadu_si128(reinterpret_cast<const __m128i*>(input2));
    __m128i xmm1_val = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<uintptr_t>(input2) + 0x10));
    
    // Zero input2+8 and input2+0x10
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uintptr_t>(input2) + 8) = 0;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(input2) + 0x10), _mm_setzero_si128());
    
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(output) + 0x100), xmm0_val);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(output) + 0x110), xmm1_val);
    output->ptr120 = input2->ptr20;
    output->byte138 = 0xFF;
    
    std::uint8_t typeByte = input2->type38;
    if (typeByte > 3) {
        goto L_0x678dea3;
    }

    // 0x678de47..0x678de63: basic block 9 (switch on typeByte)
    // 0x678de47  lea rcx,[rax+0x128]
    // 0x678de4e  lea rdx,[rdi+0x28]
    // 0x678de52  lea r8,[0xF2BFEBC]
    // 0x678de59  movsxd r9,[r8+r10*4]
    // 0x678de5d  add r9,r8
    // 0x678de60  jmp r9
    // -> if switch@678de60 index in [1] goto L_0x678de63
    // -> if switch@678de60 index in [2] goto L_0x678de6b
    // -> if switch@678de60 index in [3] goto L_0x678de73
    // -> if switch@678de60 index in [0] goto L_0x678de9c
    {
        // Jump table at 0xF2BFEBC (relative to image base)
        // We'll implement as a switch statement
        void* dst = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(output) + 0x128);
        void* src = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(input2) + 0x28);
        
        switch (typeByte) {
            case 1: {
                // 0x678de63..0x678de6b: basic block 10
                // 0x678de63  mov rdx,[rdx]
                // 0x678de66  mov [rcx],rdx
                // 0x678de69  jmp short 0x678DE9C
                *reinterpret_cast<std::uint64_t*>(dst) = *reinterpret_cast<std::uint64_t*>(src);
                goto L_0x678de9c;
            }
            case 2: {
                // 0x678de6b..0x678de73: basic block 11
                // 0x678de6b  movups xmm0,[rdx]
                // 0x678de6e  movups [rcx],xmm0
                // 0x678de71  jmp short 0x678DE9C
                _mm_storeu_si128(reinterpret_cast<__m128i*>(dst), _mm_loadu_si128(reinterpret_cast<const __m128i*>(src)));
                goto L_0x678de9c;
            }
            case 3: {
                // 0x678de73..0x678de82: basic block 12
                // 0x678de73  xorps xmm0,xmm0
                // 0x678de76  movups [rcx],xmm0
                // 0x678de79  mov rcx,[rdi+0x30]
                // 0x678de7d  test rcx,rcx
                // 0x678de80  je short 0x678DE86
                // -> if *(a2+0x30) == 0 goto L_0x678de86
                // -> if *(a2+0x30) != 0 goto L_0x678de82
                _mm_storeu_si128(reinterpret_cast<__m128i*>(dst), _mm_setzero_si128());
                
                std::uint64_t* refPtr = reinterpret_cast<std::uint64_t*>(input2->ptr30);
                if (refPtr != nullptr) {
                    // 0x678de82..0x678de86: basic block 13
                    // 0x678de82  lock inc dword ptr [rcx+8]
                    _InterlockedIncrement(reinterpret_cast<long*>(refPtr + 1));
                }
                
                // 0x678de86..0x678de9c: basic block 14
                // 0x678de86  mov rcx,[rdi+0x28]
                // 0x678de8a  mov [rax+0x128],rcx
                // 0x678de91  mov rcx,[rdi+0x30]
                // 0x678de95  mov [rax+0x130],rcx
                output->ptr128 = input2->ptr28;
                output->ptr130 = input2->ptr30;
                goto L_0x678de9c;
            }
            case 0:
            default: {
                // fall through to L_0x678de9c
                break;
            }
        }
    }

L_0x678de9c:
    // 0x678de9c..0x678dea3: basic block 15
    // 0x678de9c  mov [rax+0x138],r10b
    output->byte138 = typeByte;

L_0x678dea3:
    // 0x678dea3..0x678ded0: basic block 16
    // 0x678dea3  mov rcx,[rdi+0x50]
    // 0x678dea7  mov [rax+0x150],rcx
    // 0x678deae  movups xmm0,[rdi+0x40]
    // 0x678deb2  movups [rax+0x140],xmm0
    // 0x678deb9  mov byte ptr [rax+0x198],0xFF
    // 0x678dec0  movzx edx,byte ptr [rsi+0x40]
    // 0x678dec4  movzx ecx,dl
    // 0x678dec7  cmp ecx,1
    // 0x678deca  jg 0x678DFA9
    // -> if u32(u32(u8(*u8(a1+0x40)))) >s 0x1 goto L_0x678dfa9
    // -> if u32(u32(u8(*u8(a1+0x40)))) <=s 0x1 goto L_0x678ded0
    output->ptr150 = input2->ptr50;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(output) + 0x140), 
                     _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<uintptr_t>(input2) + 0x40)));
    output->byte198 = 0xFF;
    
    std::uint8_t input1Type = input1->type40;
    if (input1Type > 1) {
        goto L_0x678dfa9;
    }

    // 0x678ded0..0x678ded8: basic block 17
    // 0x678ded0  test ecx,ecx
    // 0x678ded2  jne 0x678DFBA
    // -> if u32(u32(u8(*u8(a1+0x40)))) != 0 goto L_0x678dfba
    // -> if u32(u32(u8(*u8(a1+0x40)))) == 0 goto L_0x678ded8
    if (input1Type != 0) {
        goto L_0x678dfba;
    }

    // 0x678ded8..0x678dfa9: basic block 18 (input1Type == 0)
    // 0x678ded8  movss xmm0,[rsi]
    // 0x678dedc  movss [rax+0x158],xmm0
    // 0x678dee4  movss xmm0,[rsi+4]
    // 0x678dee9  movss [rax+0x15C],xmm0
    // 0x678def1  movss xmm0,[rsi+8]
    // 0x678def6  movss [rax+0x160],xmm0
    // 0x678defe  movss xmm0,[rsi+0xC]
    // 0x678df03  movss [rax+0x164],xmm0
    // 0x678df0b  movss xmm0,[rsi+0x10]
    // 0x678df10  movss [rax+0x168],xmm0
    // 0x678df18  movss xmm0,[rsi+0x14]
    // 0x678df1d  movss [rax+0x16C],xmm0
    // 0x678df25  movss xmm0,[rsi+0x18]
    // 0x678df2a  movss [rax+0x170],xmm0
    // 0x678df32  movss xmm0,[rsi+0x1C]
    // 0x678df37  movss [rax+0x174],xmm0
    // 0x678df3f  movss xmm0,[rsi+0x20]
    // 0x678df44  movss [rax+0x178],xmm0
    // 0x678df4c  movss xmm0,[rsi+0x24]
    // 0x678df51  movss [rax+0x17C],xmm0
    // 0x678df59  movss xmm0,[rsi+0x28]
    // 0x678df5e  movss [rax+0x180],xmm0
    // 0x678df66  movss xmm0,[rsi+0x2C]
    // 0x678df6b  movss [rax+0x184],xmm0
    // 0x678df73  movss xmm0,[rsi+0x30]
    // 0x678df78  movss [rax+0x188],xmm0
    // 0x678df80  movss xmm0,[rsi+0x34]
    // 0x678df85  movss [rax+0x18C],xmm0
    // 0x678df8d  movss xmm0,[rsi+0x38]
    // 0x678df92  movss [rax+0x190],xmm0
    // 0x678df9a  movss xmm0,[rsi+0x3C]
    // 0x678df9f  movss [rax+0x194],xmm0
    // 0x678dfa7  jmp short 0x678DFDD
    // -> if jmp goto L_0x678dfdd
    {
        float* src = reinterpret_cast<float*>(input1);
        float* dst = &output->f158;
        for (int idx = 0; idx < 16; ++idx) {
            dst[idx] = src[idx];
        }
        goto L_0x678dfdd;
    }

L_0x678dfa9:
    // 0x678dfa9..0x678dfae: basic block 19 (input1Type == 2)
    // 0x678dfa9  cmp ecx,2
    // 0x678dfac  jne short 0x678DFE3
    // -> if u32(u32(u8(*u8(a1+0x40)))) != 0x2 goto L_0x678dfe3
    // -> if u32(u32(u8(*u8(a1+0x40)))) == 0x2 goto L_0x678dfae
    if (input1Type != 2) {
        goto L_0x678dfe3;
    }

    // 0x678dfae..0x678dfba: basic block 20
    // 0x678dfae  mov rcx,[rsi]
    // 0x678dfb1  mov [rax+0x158],rcx
    // 0x678dfb8  jmp short 0x678DFDD
    // -> if jmp goto L_0x678dfdd
    output->ptr150 = *reinterpret_cast<std::uint64_t*>(input1);
    goto L_0x678dfdd;

L_0x678dfba:
    // 0x678dfba..0x678dfdd: basic block 21 (input1Type == 1)
    // 0x678dfba  mov rcx,[rsi+0x10]
    // 0x678dfbe  mov qword ptr [rsi+0x10],0
    // 0x678dfc6  movups xmm0,[rsi]
    // 0x678dfc9  xorps xmm1,xmm1
    // 0x678dfcc  movups [rsi],xmm1
    // 0x678dfcf  movups [rax+0x158],xmm0
    // 0x678dfd6  mov [rax+0x168],rcx
    // -> if fallthrough goto L_0x678dfdd
    {
        std::uint64_t savedPtr = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uintptr_t>(input1) + 0x10);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uintptr_t>(input1) + 0x10) = 0;
        __m128i val = _mm_loadu_si128(reinterpret_cast<const __m128i*>(input1));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(input1), _mm_setzero_si128());
        _mm_storeu_si128(reinterpret_cast<__m128i*>(&output->f158), val);
        *reinterpret_cast<std::uint64_t*>(&output->f168) = savedPtr;
    }

L_0x678dfdd:
    // 0x678dfdd..0x678dfe3: basic block 22
    // 0x678dfdd  mov [rax+0x198],dl
    output->byte198 = input1Type;

L_0x678dfe3:
    // 0x678dfe3..0x678dfec: basic block 23
    // 0x678dfe3  add rsp,0x38
    // 0x678dfe7  pop rbx
    // 0x678dfe8  pop rdi
    // 0x678dfe9  pop rsi
    // 0x678dfea  pop rbp
    // 0x678dfeb  ret
    // -> (fall-through / ret / end)
    return reinterpret_cast<uintptr_t>(output);
}

} // namespace native::helpers