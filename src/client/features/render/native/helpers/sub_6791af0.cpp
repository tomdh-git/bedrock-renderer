// LIFT 0x6791af0 size 0x2af 1.26.62.01 sub_6791af0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6791af0.h"
#include "client/features/render/native/d3d12/sub_e869ff0.h"


namespace native::helpers {

LIFT_FN(sub_6791af0, "sub_6791af0", 0x6791af0, sub_6791af0, nullptr);

// Verbatim call instructions from the disassembly of [0x6791af0, 0x6791d9f) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x6791b93  call 0xE869FF0
#endif

// Ranges: every instruction of [0x6791af0, 0x6791d9f) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_6791af0(DrawBuilderOutput* output, DrawBuilderInput1* input1, DrawBuilderInput2* input2,
                 DrawBuilderInput3* input3, void* wordSrc, void* byteSrc, DrawBuilderSource* src) {
    // 0x6791af0..0x6791b24: prologue + block 0
    // 0x6791af0  push rbp
    // 0x6791af1  push rsi
    // 0x6791af2  push rdi
    // 0x6791af3  push rbx
    // 0x6791af4  sub rsp,0x38
    // 0x6791af8  lea rbp,[rsp+0x30]
    // 0x6791afd  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0x6791b05  mov rbx,r9            -> rbx = input3
    // 0x6791b08  mov rdi,r8            -> rdi = input2
    // 0x6791b0b  mov rsi,rdx           -> rsi = input1
    // 0x6791b0e  mov r9,rcx            -> r9 = output
    // 0x6791b11  mov rax,[rbp+0x60]    -> rax = src (7th stack argument)
    // 0x6791b15  xorps xmm0,xmm0       -> xmm0 = 0
    // 0x6791b18  movups [rcx],xmm0     -> output->ptr00 = 0 (16 bytes)
    // 0x6791b1b  mov rcx,[rax+8]       -> rcx = src->ptr08
    // 0x6791b1f  test rcx,rcx
    // 0x6791b22  je short 0x6791B28    -> if src->ptr08 == 0 goto L_0x6791b28
    // -> if src->ptr08 != 0 goto L_0x6791b24
    __m128 zero = _mm_setzero_ps();
    _mm_storeu_ps(reinterpret_cast<float*>(output), zero); // zero output+0x00 (ptr00[0], ptr00[1])

    std::uint64_t* refPtr = reinterpret_cast<std::uint64_t*>(src->ptr08);
    if (refPtr != nullptr) {
        // 0x6791b24..0x6791b28: block 1
        // 0x6791b24  lock inc dword ptr [rcx+8]
        _InterlockedIncrement(reinterpret_cast<long*>(refPtr + 1));
    }

    // 0x6791b28..0x6791b4c: block 2
    // 0x6791b28  mov rdx,[rbp+0x58]   -> rdx = byteSrc
    // 0x6791b2c  mov rcx,[rbp+0x50]   -> rcx = wordSrc
    // 0x6791b30  mov r8,[rax]         -> r8 = src->ptr00
    // 0x6791b33  mov [r9],r8          -> output->ptr00[0] = src->ptr00
    // 0x6791b36  mov r8,[rax+8]       -> r8 = src->ptr08
    // 0x6791b3a  mov [r9+8],r8        -> output->ptr00[1] = src->ptr08
    // 0x6791b3e  movups [r9+0x10],xmm0 -> output->ptr10 = 0 (16 bytes)
    // 0x6791b43  mov r8,[rax+0x18]    -> r8 = src->ptr10[1]
    // 0x6791b47  test r8,r8
    // 0x6791b4a  je short 0x6791B51   -> if src->ptr10[1] == 0 goto L_0x6791b51
    // -> if src->ptr10[1] != 0 goto L_0x6791b4c
    output->ptr00[0] = src->ptr00;
    output->ptr00[1] = src->ptr08;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(output->ptr10), _mm_setzero_si128());

    refPtr = reinterpret_cast<std::uint64_t*>(src->ptr10[1]);
    if (refPtr != nullptr) {
        // 0x6791b4c..0x6791b51: block 3
        // 0x6791b4c  lock inc dword ptr [r8+8]
        _InterlockedIncrement(reinterpret_cast<long*>(refPtr + 1));
    }

    // 0x6791b51..0x6791bfa: block 4
    // 0x6791b51  mov r8,[rax+0x10]    -> r8 = src->ptr10[0]
    // 0x6791b55  mov [r9+0x10],r8     -> output->ptr10[0] = src->ptr10[0]
    // 0x6791b59  mov r8,[rax+0x18]    -> r8 = src->ptr10[1]
    // 0x6791b5d  mov [r9+0x18],r8     -> output->ptr10[1] = src->ptr10[1]
    // 0x6791b61  movups xmm0,[rax+0x20] -> xmm0 = src->ptr20
    // 0x6791b65  movups [r9+0x20],xmm0 -> output->ptr20 = src->ptr20
    // 0x6791b6a  mov rax,[rax+0x30]   -> rax = src->ptr30 (rax reassigned)
    // 0x6791b6e  mov [r9+0x30],rax    -> output->ptr30 = src->ptr30
    // 0x6791b72  mov eax,[rdx]        -> eax = *(uint32_t*)byteSrc (rdx = byteSrc)
    // 0x6791b74  mov [r9+0x38],eax    -> output->type38 = *(uint32_t*)byteSrc
    // 0x6791b78  movzx eax,word ptr [rcx] -> eax = *(uint16_t*)wordSrc (rcx = wordSrc)
    // 0x6791b7b  mov [r9+0x40],ax     -> output->word40 = (uint16_t)*(uint16_t*)wordSrc
    // 0x6791b80  mov rax,[rbx]        -> rax = input3->ptr00 (rax reassigned)
    // 0x6791b83  mov [r9+0x48],rax    -> output->ptr48 = input3->ptr00
    // 0x6791b87  lea rcx,[r9+0x50]    -> rcx = &output->field0x50
    // 0x6791b8b  lea rdx,[rbx+8]      -> rdx = &input3->pad0x08 (field at +0x08)
    // 0x6791b8f  mov [rbp-8],r9       -> [rbp-8] = output (saved)
    // 0x6791b93  call 0xE869FF0       -> sub_e869ff0(&output->field0x50, &input3->pad0x08)
    // 0x6791b98  nop
    // 0x6791b99  mov rax,[rbx+0x80]   -> rax = input3->ptr80
    // 0x6791ba0  mov rcx,[rbp-8]      -> rcx = output
    // 0x6791ba4  mov [rcx+0xC8],rax   -> output->ptrC8 = input3->ptr80
    // 0x6791bab  mov qword ptr [rbx+0x80],0 -> input3->ptr80 = 0
    output->ptr10[0] = src->ptr10[0];
    output->ptr10[1] = src->ptr10[1];
    _mm_storeu_si128(reinterpret_cast<__m128i*>(output->ptr20),
                     _mm_loadu_si128(reinterpret_cast<const __m128i*>(src->ptr20)));
    output->ptr30 = src->ptr30;
    output->type38 = *reinterpret_cast<std::uint32_t*>(byteSrc);
    output->word40 = static_cast<std::uint16_t>(*reinterpret_cast<std::uint16_t*>(wordSrc));
    output->ptr48 = input3->ptr00;

    sub_e869ff0(reinterpret_cast<d3d12::MoveStruct*>(&output->field0x50[0]),
                reinterpret_cast<const d3d12::MoveStruct*>(&input3->pad0x08[0]));

    output->ptrC8 = input3->ptr80;
    input3->ptr80 = 0;

    // 0x6791bb6..0x6791c56: block 5 (continues after the call)
    // 0x6791bb6  movups xmm0,[rdi]        -> xmm0 = input2->data0
    // 0x6791bb9  movups xmm1,[rdi+0x10]   -> xmm1 = input2->data10
    // 0x6791bbd  mov qword ptr [rdi+8],0  -> input2->data10[1] = 0
    // 0x6791bc5  xorps xmm2,xmm2          -> xmm2 = 0
    // 0x6791bc8  movups [rdi+0x10],xmm2   -> input2->data10 = 0 (16 bytes)
    // 0x6791bcc  movups [rcx+0xD0],xmm0   -> output->ptrD0 = input2->data0
    // 0x6791bd3  movups [rcx+0xE0],xmm1   -> output->ptrE0 = input2->data10
    // 0x6791bda  mov rax,[rdi+0x20]       -> rax = input2->ptr20
    // 0x6791bde  mov [rcx+0xF0],rax       -> output->ptrF0 = input2->ptr20
    // 0x6791be5  mov byte ptr [rcx+0x108],0xFF -> output->byte108 = 0xFF
    // 0x6791bec  movzx r10d,byte ptr [rdi+0x38] -> r10b = input2->type38
    // 0x6791bf1  cmp r10,3
    // 0x6791bf8  ja short 0x6791C56      -> if input2->type38 >u 3 goto L_0x6791c56
    // -> if input2->type38 <=u 3 goto fallthrough
    _mm_storeu_si128(reinterpret_cast<__m128i*>(output->ptrD0),
                     _mm_loadu_si128(reinterpret_cast<const __m128i*>(input2->data0)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(output->ptrE0),
                     _mm_loadu_si128(reinterpret_cast<const __m128i*>(input2->data10)));
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uintptr_t>(input2) + 8) = 0;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(input2) + 0x10),
                     _mm_setzero_si128());
    output->ptrF0 = input2->ptr20;
    output->byte108 = 0xFF;

    std::uint8_t typeByte = input2->type38;
    if (typeByte > 3u) {
        goto L_0x6791c56;
    }

    // 0x6791bfa..0x6791c4f: switch on typeByte (jump table at 0xF2BFF3C)
    // case 1 -> 0x6791c16, case 2 -> 0x6791c1e, case 3 -> 0x6791c26, case 0/default -> 0x6791c4f
    {
        void* dst = reinterpret_cast<void*>(&output->ptrF8);
        void* src28 = reinterpret_cast<void*>(&input2->ptr28);

        switch (typeByte) {
            case 1: {
                // 0x6791c16  mov rdx,[rdx]     -> rdx = input2->ptr28 (rdx = &input2->ptr28)
                // 0x6791c19  mov [rcx],rdx     -> output->ptrF8 = input2->ptr28
                // 0x6791c1c  jmp short 0x6791C4F
                output->ptrF8 = input2->ptr28;
                break;
            }
            case 2: {
                // 0x6791c1e  movups xmm0,[rdx] -> xmm0 = input2->ptr28 (16 bytes)
                // 0x6791c21  movups [rcx],xmm0 -> output->ptrF8 = input2->ptr28 (16 bytes)
                // 0x6791c24  jmp short 0x6791C4F
                _mm_storeu_si128(reinterpret_cast<__m128i*>(dst),
                                 _mm_loadu_si128(reinterpret_cast<const __m128i*>(src28)));
                break;
            }
            case 3: {
                // 0x6791c26  xorps xmm0,xmm0       -> xmm0 = 0
                // 0x6791c29  movups [rcx],xmm0     -> output->ptrF8 = 0 (16 bytes, covers 0xf8 & 0x100)
                // 0x6791c2c  mov rcx,[rdi+0x30]    -> rcx = input2->ptr30
                // 0x6791c30  test rcx,rcx
                // 0x6791c33  je short 0x6791C39    -> if input2->ptr30 == 0 goto L_0x6791c39
                // -> if input2->ptr30 != 0 goto L_0x6791c35
                _mm_storeu_si128(reinterpret_cast<__m128i*>(dst), _mm_setzero_si128());
                output->ptr100 = 0;

                refPtr = reinterpret_cast<std::uint64_t*>(input2->ptr30);
                if (refPtr != nullptr) {
                    // 0x6791c35  lock inc dword ptr [rcx+8]
                    _InterlockedIncrement(reinterpret_cast<long*>(refPtr + 1));
                }

                // 0x6791c39  mov rcx,[rdi+0x28]    -> rcx = input2->ptr28
                // 0x6791c3d  mov [rax+0xF8],rcx    -> output->ptrF8 = input2->ptr28
                // 0x6791c44  mov rcx,[rdi+0x30]    -> rcx = input2->ptr30
                // 0x6791c48  mov [rax+0x100],rcx   -> output->ptr100 = input2->ptr30
                output->ptrF8 = input2->ptr28;
                output->ptr100 = input2->ptr30;
                break;
            }
            default: {
                // case 0 -> 0x6791c4f: falls into shared tail (byte108 set below)
                break;
            }
        }
    }

    // 0x6791c4f  mov [rax+0x108],r10b  -> output->byte108 = typeByte  (shared tail for all cases 0-3)
    output->byte108 = typeByte;

L_0x6791c56:
    // 0x6791c56..0x6791c7a: block 12
    // 0x6791c56  mov rcx,[rdi+0x50]     -> rcx = input2->ptr50
    // 0x6791c5a  mov [rax+0x120],rcx    -> output->ptr120 = input2->ptr50
    // 0x6791c61  movups xmm0,[rdi+0x40] -> xmm0 = input2->data40
    // 0x6791c65  movups [rax+0x110],xmm0 -> output->ptr110 = input2->data40
    // 0x6791c6c  mov byte ptr [rax+0x168],0xFF -> output->byte168 = 0xFF
    // 0x6791c73  movzx edx,byte ptr [rsi+0x40] -> dl = input1->type40
    // 0x6791c77  movzx ecx,dl           -> ecx = dl
    // 0x6791c7a  cmp ecx,1
    // 0x6791c7d  jg 0x6791D5C           -> if ecx >s 1 goto L_0x6791d5c
    // -> if ecx <=s 1 goto fallthrough
    output->ptr120 = input2->ptr50;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(output->ptr110),
                     _mm_loadu_si128(reinterpret_cast<const __m128i*>(input2->data40)));
    output->byte168 = 0xFF;

    std::uint8_t dl = input1->type40;
    std::int32_t ecx = dl;
    if (ecx > 1) {
        goto L_0x6791d5c;
    }

    // 0x6791c83..0x6791c8b: block 13
    // 0x6791c83  test ecx,ecx
    // 0x6791c85  jne 0x6791D6D          -> if ecx != 0 goto L_0x6791d6d
    // -> if ecx == 0 goto fallthrough
    if (ecx != 0) {
        goto L_0x6791d6d;
    }

    // 0x6791c8b..0x6791d5c: block 14 (ecx == 0)
    // 16 movss copies rsi+0x00..0x3C -> output+0x128..0x164
    {
        float* srcF = reinterpret_cast<float*>(input1);
        for (int i = 0; i < 16; ++i) {
            *(output->f128 + i) = *(srcF + i);
        }
        goto L_0x6791d90;
    }

L_0x6791d5c:
    // 0x6791d5c  cmp ecx,2
    // 0x6791d5f  jne short 0x6791D96    -> if ecx != 2 goto L_0x6791d96 (epilogue)
    // 0x6791d61  mov rcx,[rsi]          -> rcx = input1->data0[0] (qword)
    // 0x6791d64  mov [rax+0x128],rcx    -> output->f128[0..1] = input1->data0[0]
    // 0x6791d6b  jmp short 0x6791D90
    if (ecx != 2) {
        goto L_0x6791d96;
    }
    *reinterpret_cast<std::uint64_t*>(&output->f128[0]) = input1->data0[0];
    goto L_0x6791d90;

L_0x6791d6d:
    // 0x6791d6d  mov rcx,[rsi+0x10]     -> rcx = input1->ptr10
    // 0x6791d71  mov qword ptr [rsi+0x10],0 -> input1->ptr10 = 0
    // 0x6791d79  movups xmm0,[rsi]      -> xmm0 = input1->data0 (16 bytes)
    // 0x6791d7c  xorps xmm1,xmm1
    // 0x6791d7f  movups [rsi],xmm1      -> input1->data0 = 0 (16 bytes)
    // 0x6791d82  movups [rax+0x128],xmm0 -> output->f128 = input1->data0 (16 bytes)
    // 0x6791d89  mov [rax+0x138],rcx    -> output->f128[4] = input1->ptr10 (old)
    {
        std::uint64_t saved_a1_0x10 = input1->ptr10;
        *reinterpret_cast<std::uint64_t*>(&output->f128[0]) = input1->data0[0];
        *reinterpret_cast<std::uint64_t*>(&output->f128[2]) = input1->data0[1];
        input1->data0[0] = 0;
        input1->data0[1] = 0;
        input1->ptr10 = 0;
        *reinterpret_cast<std::uint64_t*>(&output->f128[4]) = saved_a1_0x10;
    }
    goto L_0x6791d90;

L_0x6791d90:
    // 0x6791d90  mov [rax+0x168],dl     -> output->byte168 = dl
    output->byte168 = dl;
    return;

L_0x6791d96:
    // 0x6791d96..0x6791d9f: epilogue
    // 0x6791d96  add rsp,0x38
    // 0x6791d9a  pop rbx
    // 0x6791d9b  pop rdi
    // 0x6791d9c  pop rsi
    // 0x6791d9d  pop rbp
    // 0x6791d9e  ret
    return;
}

} // namespace native::helpers
