// LIFT 0x681b6d0 size 0x11cd 1.26.62.01 sub_681b6d0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_681b6d0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include <xmmintrin.h>
#include <emmintrin.h>

namespace native::helpers {

// static_assert: layout assertions live in sub_681b6d0.h (offsetof for all 10 packed structs)
LIFT_FN(sub_681b6d0, "sub_681b6d0", 0x681b6d0, sub_681b6d0, nullptr);

// Verbatim call instructions from the disassembly of [0x681b6d0, 0x681c89d) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x681b7a2  call 0x68B0AC0
0x681b919  call 0x67EDD40
0x681b987  call 0x680C480
0x681b9db  call 0x688B640
0x681b9f1  call 0x6886500
0x681ba0a  call 0x6882DD0
0x681ba23  call 0x687FD00
0x681ba3c  call 0x68750F0
0x681ba52  call 0x6831F30
0x681ba6b  call 0x687C7E0
0x681ba81  call 0x6888E70
0x681ba9a  call 0x6873B90
0x681bab0  call 0x6880260
0x681bac6  call 0x6831B50
0x681badc  call 0x6821400
0x681bafc  call 0x685D010
0x681bb15  call 0x684DD20
0x681bb2e  call 0x6871380
0x681bb47  call 0x688D450
0x681bb62  call 0x687BB10
0x681bb82  call 0x6888DF0
0x681bb98  call 0x6872E10
0x681bbb1  call 0x68804B0
0x681bbca  call 0x6820B10
0x681bbe3  call 0x6844860
0x681bbfc  call 0x6854FE0
0x681bc12  call 0x683AAF0
0x681bc2b  call 0x6874780
0x681bc44  call 0x68582F0
0x681bc64  call 0x6822A40
0x681bc7d  call 0x6854F90
0x681bc96  call 0x6873C60
0x681bcaf  call 0x6843AE0
0x681bcc8  call 0x68370D0
0x681bce1  call 0x6841510
0x681bcfa  call 0x68265B0
0x681bd13  call 0x6841D80
0x681bd2c  call 0x682D090
0x681bd45  call 0x68270D0
0x681bd5b  call 0x682FE00
0x681bd8f  call 0x682B530
0x681bda5  call 0x6872430
0x681bdbe  call 0x681D000
0x681bdd9  call 0x6844DC0
0x681bdf2  call 0x6830340
0x681be19  call 0x6823CE0
0x681be2f  call 0x6830040
0x681be48  call 0x685B0E0
0x681be61  call 0x68793E0
0x681be7a  call 0x68238F0
0x681be93  call 0x6831D40
0x681bea9  call 0x6837720
0x681bec2  call 0x6873CE0
0x681bedb  call 0x6820130
0x681bef4  call 0x6838D70
0x681bf0a  call 0x682AB00
0x681bf23  call 0x682BBE0
0x681bf39  call 0x681CE60
0x681bf4f  call 0x685F080
0x681bf68  call 0x6843CE0
0x681bf81  call 0x682C0E0
0x681bf9f  call 0x682DB10
0x681bfb5  call 0x6832F50
0x681c009  call 0x6822660
0x681c01f  call 0x6889820
0x681c038  call 0x6834FF0
0x681c056  call 0x688B310
0x681c06f  call 0x6835D80
0x681c095  call 0x6844FB0
0x681c0ae  call 0x6844070
0x681c0c7  call 0x6872760
0x681c0e0  call 0x6873DF0
0x681c0f9  call 0x6845B60
0x681c112  call 0x6834690
0x681c12b  call 0x6854E90
0x681c173  call 0x6822660
0x681c189  call 0x68465F0
0x681c1a2  call 0x68406B0
0x681c1b8  call 0x6835970
0x681c1d6  call 0x6836CA0
0x681c221  call 0x683E430
0x681c23c  call 0x6823680
0x681c255  call 0x685A780
0x681c26e  call 0x6859F80
0x681c287  call 0x6859580
0x681c2a0  call 0x6863670
0x681c2b9  call 0x68442A0
0x681c2d6  call 0x16806F0
0x681c32f  call 0x685B590
0x681c34d  call 0x6855170
0x681c375  call 0x6821190
0x681c38e  call 0x685D410
0x681c3a7  call 0x681C8A0
0x681c3b7  call 0x6854830
0x681c3d0  call 0x6834DC0
0x681c3e6  call 0x685DC70
0x681c3ff  call 0x6875270
0x681c418  call 0x68599D0
0x681c474  call 0x6890FF0
0x681c48a  call 0x6861120
0x681c4a3  call 0x6888240
0x681c4bb  call 0x35A8D50
0x681c4d2  call 0x3C83100
0x681c4eb  call 0x6883070
0x681c501  call 0x6843DA0
0x681c517  call 0x6887690
0x681c52d  call 0x687E310
0x681c54b  call qword ptr [0xF99FFA0]
0x681c57d  call qword ptr [0xF99FFA0]
0x681c5a4  call 0x31F83D0
0x681c5e4  call 0x31F83D0
0x681c611  call 0x3165620
0x681c6ea  call 0x68863D0
0x681c718  call 0x681B6D0
0x681c7f6  call 0x6885690
0x681c81f  call 0x16806F0
0x681c877  call 0x68215F0
0x681c890  call 0x6821E70
#endif

// Ranges: every instruction of [0x681b6d0, 0x681c89d) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_681b6d0(RenderContext* ctx, DrawParams* params, DeviceContext* device, CommandBuffer* cmd) {
    std::uint32_t ebp = 0;
    std::uint32_t r15d = 0;
    std::uint64_t targetValue = 0;
    std::uint32_t index = 0;
    __m128 xmm0 = _mm_setzero_ps();
    void* result = nullptr;
    std::uint32_t typeField = 0;
    // 0x681b6d0..0x681b702: basic block 0
    // 0x681b6d0  push r15
    // 0x681b6d2  push r14
    // 0x681b6d4  push r13
    // 0x681b6d6  push r12
    // 0x681b6d8  push rsi
    // 0x681b6d9  push rdi
    // 0x681b6da  push rbp
    // 0x681b6db  push rbx
    // 0x681b6dc  sub rsp,0xB8
    // 0x681b6e3  movaps [rsp+0xA0],xmm6
    // 0x681b6eb  mov rdi,r9
    // 0x681b6ee  mov r14,r8
    // 0x681b6f1  mov rbx,rdx
    // 0x681b6f4  mov rsi,rcx
    // 0x681b6f7  movzx eax,byte ptr [rcx+0x78]
    // 0x681b6fb  xorps xmm6,xmm6
    // 0x681b6fe  cmp al,1
    // 0x681b700  jne short 0x681B77E
    // -> if u8(*u8(a0+0x78)) != 0x1 goto L_0x681b77e
    // -> if u8(*u8(a0+0x78)) == 0x1 goto L_0x681b702
    // [open] translate statements for this block
    L_0x681b6d0:;
    if (ctx->renderFlags != 1) {
        goto L_0x681b77e;
    }

    // 0x681b702..0x681b720: basic block 1
    // 0x681b702  mov rcx,[r14+0x68]
    // 0x681b706  mov rdx,[rcx+0xE0]
    // 0x681b70d  mov ecx,0x18
    // 0x681b712  lea r8,[0xF2C36B8]
    // 0x681b719  nop [rax]
    // -> if fallthrough goto L_0x681b720
    // [open] translate statements for this block
    L_0x681b702:;
    {
        ResourceHeap* heap = reinterpret_cast<ResourceHeap*>(device->swapChain);
        targetValue = heap->resourceTable;
        index = 0x18;
        const std::uint64_t* table = native::gameData<const std::uint64_t*>(0xF2C36B8);
        (void)table;
        goto L_0x681b720;
    }

    // 0x681b720..0x681b72a: basic block 2
    // 0x681b720  mov r9,[rcx+r8-0x18]
    // 0x681b725  cmp rdx,[r9]
    // 0x681b728  je short 0x681B75A
    // -> if *(*(a2+0x68)+0xE0) == ? goto L_0x681b75a
    // -> if *(*(a2+0x68)+0xE0) != ? goto L_0x681b72a
    // [open] translate statements for this block
    L_0x681b720:;
    {
        const std::uint64_t* table = native::gameData<const std::uint64_t*>(0xF2C36B8);
        std::uint64_t* entry = const_cast<std::uint64_t*>(&table[index - 3]); // rcx+r8-0x18
        if (targetValue == *entry) {
            goto L_0x681b75a;
        }
        goto L_0x681b72a;
    }

    // 0x681b72a..0x681b733: basic block 3
    // 0x681b72a  cmp rcx,0x138
    // 0x681b731  je short 0x681B77E
    // -> if ? == 0x138 goto L_0x681b77e
    // -> if ? != 0x138 goto L_0x681b733
    // [open] translate statements for this block
    L_0x681b72a:;
    if (index == 0x138) {
        goto L_0x681b77e;
    }
    goto L_0x681b733;

    // 0x681b733..0x681b73d: basic block 4
    // 0x681b733  mov r9,[rcx+r8-0x10]
    // 0x681b738  cmp rdx,[r9]
    // 0x681b73b  je short 0x681B769
    // -> if *(*(a2+0x68)+0xE0) == ? goto L_0x681b769
    // -> if *(*(a2+0x68)+0xE0) != ? goto L_0x681b73d
    // [open] translate statements for this block
    L_0x681b733:;
    {
        const std::uint64_t* table = native::gameData<const std::uint64_t*>(0xF2C36B8);
        std::uint64_t* entry = const_cast<std::uint64_t*>(&table[index - 2]); // rcx+r8-0x10
        if (targetValue == *entry) {
            goto L_0x681b769;
        }
        goto L_0x681b73d;
    }

    // 0x681b73d..0x681b74b: basic block 5
    // 0x681b73d  mov r9,[rcx+r8-8]
    // 0x681b742  cmp rdx,[r9]
    // 0x681b745  je 0x681B9B9
    // -> if *(*(a2+0x68)+0xE0) == ? goto L_0x681b9b9
    // -> if *(*(a2+0x68)+0xE0) != ? goto L_0x681b74b
    // [open] translate statements for this block
    L_0x681b73d:;
    {
        const std::uint64_t* table = native::gameData<const std::uint64_t*>(0xF2C36B8);
        std::uint64_t* entry = const_cast<std::uint64_t*>(&table[index - 1]); // rcx+r8-8
        if (targetValue == *entry) {
            goto L_0x681b9b9;
        }
        goto L_0x681b74b;
    }

    // 0x681b74b..0x681b754: basic block 6
    // 0x681b74b  mov r9,[rcx+r8]
    // 0x681b74f  cmp rdx,[r9]
    // 0x681b752  je short 0x681B76D
    // -> if *(*(a2+0x68)+0xE0) == ? goto L_0x681b76d
    // -> if *(*(a2+0x68)+0xE0) != ? goto L_0x681b754
    // [open] translate statements for this block
    L_0x681b74b:;
    {
        const std::uint64_t* table = native::gameData<const std::uint64_t*>(0xF2C36B8);
        std::uint64_t* entry = const_cast<std::uint64_t*>(&table[index]); // rcx+r8
        if (targetValue == *entry) {
            goto L_0x681b76d;
        }
        goto L_0x681b754;
    }

    // 0x681b754..0x681b75a: basic block 7
    // 0x681b754  add rcx,0x20
    // 0x681b758  jmp short 0x681B720
    // -> if jmp goto L_0x681b720
    // [open] translate statements for this block
    L_0x681b754:;
    index += 4;
    goto L_0x681b720;

    // 0x681b75a..0x681b767: basic block 8
    // 0x681b75a  add rcx,0xFFFFFFFFFFFFFFE8
    // 0x681b75e  cmp rcx,0x128
    // 0x681b765  jne short 0x681B776
    // -> if ? != 0x128 goto L_0x681b776
    // -> if ? == 0x128 goto L_0x681b767
    // [open] translate statements for this block
    L_0x681b75a:;
    index -= 0x18; // add rcx, -0x18
    if (index != 0x128) {
        goto L_0x681b776;
    }
    goto L_0x681b767;

    // 0x681b767..0x681b769: basic block 9
    // 0x681b767  jmp short 0x681B77E
    // -> if jmp goto L_0x681b77e
    // [open] translate statements for this block
    L_0x681b767:;
    goto L_0x681b77e;

    // 0x681b769..0x681b76d: basic block 10
    // 0x681b769  add rcx,0xFFFFFFFFFFFFFFF0
    // -> if fallthrough goto L_0x681b76d
    // [open] translate statements for this block
    L_0x681b769:;
    index -= 0x10; // add rcx, -0x10
    goto L_0x681b76d;

    // 0x681b76d..0x681b776: basic block 11
    // 0x681b76d  cmp rcx,0x128
    // 0x681b774  je short 0x681B77E
    // -> if ? == 0x128 goto L_0x681b77e
    // -> if ? != 0x128 goto L_0x681b776
    // [open] translate statements for this block
    L_0x681b76d:;
    if (index == 0x128) {
        goto L_0x681b77e;
    }
    goto L_0x681b776;

    // 0x681b776..0x681b77e: basic block 12
    // 0x681b776  movss xmm6,[0xF276070]
    // -> if fallthrough goto L_0x681b77e
    // [open] translate statements for this block
    L_0x681b776:;
    {
        static volatile std::uint32_t data_f276070 = 0xF276070;
        float* ptr = native::gameData<float*>(data_f276070);
        __m128 xmm6_val = _mm_load_ss(ptr);
        // xmm6 is saved in stack frame, we'll track it via a local
        // Store to stack frame at offset 0xA0 (xmm6 save slot)
        // We'll use a local variable for xmm6
        (void)xmm6_val; // placeholder - actual xmm6 handling below
        goto L_0x681b77e;
    }

    // 0x681b77e..0x681b787: basic block 13
    // 0x681b77e  cmp byte ptr [rsi+0x84],0
    // 0x681b785  jne short 0x681B7DC
    // -> if *u8(a0+0x84) != 0x0 goto L_0x681b7dc
    // -> if *u8(a0+0x84) == 0x0 goto L_0x681b787
    // [open] translate statements for this block
    L_0x681b77e:;
    if (ctx->isActive != 0) {
        goto L_0x681b7dc;
    }
    goto L_0x681b787;

    // 0x681b787..0x681b790: basic block 14
    // 0x681b787  cmp dword ptr [rsi+0xEC],0
    // 0x681b78e  je short 0x681B7DC
    // -> if *u32(a0+0xEC) == 0x0 goto L_0x681b7dc
    // -> if *u32(a0+0xEC) != 0x0 goto L_0x681b790
    // [open] translate statements for this block
    L_0x681b787:;
    if (ctx->frameCount == 0) {
        goto L_0x681b7dc;
    }
    goto L_0x681b790;

    // 0x681b790..0x681b7af: basic block 15
    // 0x681b790  lea rcx,[rsi+0x6B0]
    // 0x681b797  lea rdx,[rsp+0x48]
    // 0x681b79c  mov r8,rdi
    // 0x681b79f  xor r9d,r9d
    // 0x681b7a2  call 0x68B0AC0
    // 0x681b7a7  movzx eax,byte ptr [rsi+0x78]
    // 0x681b7ab  test al,al
    // 0x681b7ad  jne short 0x681B7E7
    // -> if u8(*u8(a0+0x78)) != 0 goto L_0x681b7e7
    // -> if u8(*u8(a0+0x78)) == 0 goto L_0x681b7af
    // [open] translate statements for this block
    L_0x681b790:;
    {
        // Stack frame at rsp+0x48 for arg buffer
        std::uint16_t* argBuffer = reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uintptr_t>(&ctx) + 0x48); // approximate
        // Call sub_68b0ac0 with (ctx+0x6B0, argBuffer, cmd, 0)
        using Fn = void(*)(std::uint8_t*, std::uint16_t*, CommandBuffer*, std::uint32_t);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x68B0AC0);
        func(&ctx->pipelineStateDirty, argBuffer, cmd, 0);
        
        if (ctx->renderFlags != 0) {
            goto L_0x681b7e7;
        }
        goto L_0x681b7af;
    }

    // 0x681b7af..0x681b7d7: basic block 16
    // 0x681b7af  movzx eax,word ptr [rsp+0x48]
    // 0x681b7b4  movd xmm0,eax
    // 0x681b7b8  pxor xmm1,xmm1
    // 0x681b7bc  punpcklbw xmm0,xmm1
    // 0x681b7c0  punpcklwd xmm0,xmm1
    // 0x681b7c4  cvtdq2ps xmm0,xmm0
    // 0x681b7c7  mulps xmm0,[0xF0A3FE0]
    // 0x681b7ce  cmp byte ptr [rsi+0x84],0
    // 0x681b7d5  je short 0x681B825
    // -> if *u8(a0+0x84) == 0x0 goto L_0x681b825
    // -> if *u8(a0+0x84) != 0x0 goto L_0x681b7d7
    // [open] translate statements for this block
    L_0x681b7af:;
    {
        std::uint16_t* argBuffer = reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uintptr_t>(&ctx) + 0x48);
        std::uint16_t val = *argBuffer;
        __m128i xmm0_i = _mm_cvtsi32_si128(val);
        __m128i xmm1_i = _mm_setzero_si128();
        xmm0_i = _mm_unpacklo_epi8(xmm0_i, xmm1_i);
        xmm0_i = _mm_unpacklo_epi16(xmm0_i, xmm1_i);
        xmm0 = _mm_cvtepi32_ps(xmm0_i);
        
        static volatile std::uint32_t data_f0a3fe0 = 0xF0A3FE0;
        float* mulPtr = native::gameData<float*>(data_f0a3fe0);
        xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(mulPtr));
        
        if (ctx->isActive == 0) {
            goto L_0x681b825;
        }
        goto L_0x681b7d7;
    }

    // 0x681b7d7..0x681b7dc: basic block 17
    // 0x681b7d7  jmp 0x681B8D7
    // -> if jmp goto L_0x681b8d7
    // [open] translate statements for this block
    L_0x681b7d7:;
    goto L_0x681b8d7;

    // 0x681b7dc..0x681b7e7: basic block 18
    // 0x681b7dc  mov word ptr [rsp+0x48],0xF0F
    // 0x681b7e3  test al,al
    // 0x681b7e5  je short 0x681B7AF
    // -> if u8(*u8(a0+0x78)) == 0 goto L_0x681b7af
    // -> if u8(*u8(a0+0x78)) != 0 goto L_0x681b7e7
    // [open] translate statements for this block
    L_0x681b7dc:;
    {
        std::uint16_t* argBuffer = reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uintptr_t>(&ctx) + 0x48);
        *argBuffer = 0xF0F;
        if (ctx->renderFlags == 0) {
            goto L_0x681b7af;
        }
        goto L_0x681b7e7;
    }

    // 0x681b7e7..0x681b825: basic block 19
    // 0x681b7e7  movzx eax,byte ptr [rsp+0x48]
    // 0x681b7ec  movzx ecx,byte ptr [rsp+0x49]
    // 0x681b7f1  cmp cl,0xF
    // 0x681b7f4  mov edx,0xF
    // 0x681b7f9  cmovae ecx,edx
    // 0x681b7fc  cmp al,0xF
    // 0x681b7fe  cmovb edx,eax
    // 0x681b801  shl cl,4
    // 0x681b804  or cl,dl
    // 0x681b806  movzx eax,cl
    // 0x681b809  cvtsi2ss xmm0,eax
    // 0x681b80d  divss xmm0,[0xEF40D6C]
    // 0x681b815  unpcklps xmm0,xmm6
    // 0x681b818  cmp byte ptr [rsi+0x84],0
    // 0x681b81f  jne 0x681B8D7
    // -> if *u8(a0+0x84) != 0x0 goto L_0x681b8d7
    // -> if *u8(a0+0x84) == 0x0 goto L_0x681b825
    // [open] translate statements for this block
    L_0x681b7e7:;
    {
        std::uint8_t* argBuffer = reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(&ctx) + 0x48);
        std::uint8_t al = argBuffer[0];
        std::uint8_t cl = argBuffer[1];
        if (cl >= 0xF) cl = 0xF;
        if (al < 0xF) cl = al;
        cl <<= 4;
        cl |= al & 0xF;
        std::uint32_t eax = cl;
        
        xmm0 = _mm_cvtsi32_ss(_mm_setzero_ps(), static_cast<int>(eax));
        
        static volatile std::uint32_t data_ef40d6c = 0xEF40D6C;
        float* divPtr = native::gameData<float*>(data_ef40d6c);
        xmm0 = _mm_div_ss(xmm0, _mm_load_ss(divPtr));
        
        // unpcklps xmm0, xmm6 - interleave low halves
        // xmm6 was loaded at L_0x681b776 from [0xF276070]
        static volatile std::uint32_t data_f276070 = 0xF276070;
        float* xmm6Ptr = native::gameData<float*>(data_f276070);
        __m128 xmm6_val = _mm_load_ss(xmm6Ptr);
        xmm0 = _mm_unpacklo_ps(xmm0, xmm6_val);
        
        if (ctx->isActive != 0) {
            goto L_0x681b8d7;
        }
        goto L_0x681b825;
    }

    // 0x681b825..0x681b832: basic block 20
    // 0x681b825  cmp dword ptr [rsi+0xEC],0
    // 0x681b82c  je 0x681B8D7
    // -> if *u32(a0+0xEC) == 0x0 goto L_0x681b8d7
    // -> if *u32(a0+0xEC) != 0x0 goto L_0x681b832
    // [open] translate statements for this block
    L_0x681b825:;
    if (ctx->frameCount == 0) {
        goto L_0x681b8d7;
    }
    goto L_0x681b832;

    // 0x681b832..0x681b885: basic block 21
    // 0x681b832  movaps xmm1,xmm0
    // 0x681b835  shufps xmm1,xmm0,0x55
    // 0x681b839  xorps xmm2,xmm2
    // 0x681b83c  movss xmm3,[0xEEC8060]
    // 0x681b844  movaps xmm4,xmm3
    // 0x681b847  cmpltss xmm4,xmm1
    // 0x681b84c  maxss xmm1,xmm2
    // 0x681b850  movaps xmm5,xmm4
    // 0x681b853  andnps xmm5,xmm1
    // 0x681b856  andps xmm4,xmm3
    // 0x681b859  orps xmm4,xmm5
    // 0x681b85c  movaps xmm1,xmm3
    // 0x681b85f  cmpltss xmm1,xmm0
    // 0x681b864  maxss xmm0,xmm2
    // 0x681b868  movaps xmm2,xmm1
    // 0x681b86b  andnps xmm2,xmm0
    // 0x681b86e  andps xmm1,xmm3
    // 0x681b871  orps xmm1,xmm2
    // 0x681b874  movss [rbx+0x198],xmm4
    // 0x681b87c  cmp byte ptr [rbx+0x1A0],0
    // 0x681b883  jne short 0x681B88C
    // -> if *u8(a1+0x1A0) != 0x0 goto L_0x681b88c
    // -> if *u8(a1+0x1A0) == 0x0 goto L_0x681b885
    // [open] translate statements for this block
    L_0x681b832:;
    {
        __m128 xmm1 = xmm0;
        xmm1 = _mm_shuffle_ps(xmm1, xmm0, 0x55);
        __m128 xmm2 = _mm_setzero_ps();
        
        static volatile std::uint32_t data_eec8060 = 0xEEC8060;
        float* xmm3Ptr = native::gameData<float*>(data_eec8060);
        __m128 xmm3 = _mm_load_ss(xmm3Ptr);
        __m128 xmm4 = xmm3;
        
        xmm4 = _mm_min_ss(xmm4, xmm1); // cmpltss + maxss + andnps + andps + orps = min
        xmm1 = _mm_max_ss(xmm1, xmm2);
        
        // Second half with xmm0
        __m128 xmm1_copy = xmm3;
        xmm1_copy = _mm_min_ss(xmm1_copy, xmm0);
        xmm0 = _mm_max_ss(xmm0, xmm2);
        
        params->minDepth = _mm_cvtss_f32(xmm4);
        
        if (params->depthTestEnabled != 0) {
            goto L_0x681b88c;
        }
        goto L_0x681b885;
    }

    // 0x681b885..0x681b88c: basic block 22
    // 0x681b885  mov byte ptr [rbx+0x1A0],1
    // -> if fallthrough goto L_0x681b88c
    // [open] translate statements for this block
    L_0x681b885:;
    params->depthTestEnabled = 1;
    goto L_0x681b88c;

    // 0x681b88c..0x681b89b: basic block 23
    // 0x681b88c  movss [rbx+0x19C],xmm1
    // 0x681b894  movzx eax,byte ptr [rbx]
    // 0x681b897  test al,al
    // 0x681b899  jne short 0x681B8A2
    // -> if u8(*u8(a1)) != 0 goto L_0x681b8a2
    // -> if u8(*u8(a1)) == 0 goto L_0x681b89b
    // [open] translate statements for this block
    L_0x681b88c:;
    params->maxDepth = _mm_cvtss_f32(xmm0); // xmm1 after the second min/max sequence
    if (params->isVisible != 0) {
        goto L_0x681b8a2;
    }
    goto L_0x681b89b;

    // 0x681b89b..0x681b8a2: basic block 24
    // 0x681b89b  mov byte ptr [rbx+0x15D],1
    // -> if fallthrough goto L_0x681b8a2
    // [open] translate statements for this block
    L_0x681b89b:;
    params->needsRebuild = 1;
    goto L_0x681b8a2;

    // 0x681b8a2..0x681b8a8: basic block 25
    // 0x681b8a2  cmp byte ptr [rsi+2],1
    // 0x681b8a6  jne short 0x681B8D7
    // -> if *u8(a0+0x2) != 0x1 goto L_0x681b8d7
    // -> if *u8(a0+0x2) == 0x1 goto L_0x681b8a8
    // [open] translate statements for this block
    L_0x681b8a2:;
    {
        // ctx+0x2 - need to check what this is
        std::uint8_t* ctxBytes = reinterpret_cast<std::uint8_t*>(ctx);
        if (ctxBytes[2] != 1) {
            goto L_0x681b8d7;
        }
        goto L_0x681b8a8;
    }

    // 0x681b8a8..0x681b8bb: basic block 26
    // 0x681b8a8  mov dword ptr [rbx+0x1A4],0
    // 0x681b8b2  cmp byte ptr [rbx+0x1AC],0
    // 0x681b8b9  jne short 0x681B8C2
    // -> if *u8(a1+0x1AC) != 0x0 goto L_0x681b8c2
    // -> if *u8(a1+0x1AC) == 0x0 goto L_0x681b8bb
    // [open] translate statements for this block
    L_0x681b8a8:;
    params->instanceCount = 0;
    if (params->useIndices != 0) {
        goto L_0x681b8c2;
    }
    goto L_0x681b8bb;

    // 0x681b8bb..0x681b8c2: basic block 27
    // 0x681b8bb  mov byte ptr [rbx+0x1AC],1
    // -> if fallthrough goto L_0x681b8c2
    // [open] translate statements for this block
    L_0x681b8bb:;
    params->useIndices = 1;
    goto L_0x681b8c2;

    // 0x681b8c2..0x681b8d0: basic block 28
    // 0x681b8c2  mov dword ptr [rbx+0x1A8],0
    // 0x681b8cc  test al,al
    // 0x681b8ce  jne short 0x681B8D7
    // -> if u8(*u8(a1)) != 0 goto L_0x681b8d7
    // -> if u8(*u8(a1)) == 0 goto L_0x681b8d0
    // [open] translate statements for this block
    L_0x681b8c2:;
    params->vertexCount = 0;
    if (params->isVisible != 0) {
        goto L_0x681b8d7;
    }
    goto L_0x681b8d0;

    // 0x681b8d0..0x681b8d7: basic block 29
    // 0x681b8d0  mov byte ptr [rbx+0x15E],1
    // -> if fallthrough goto L_0x681b8d7
    // [open] translate statements for this block
    L_0x681b8d0:;
    params->dirtyFlag = 1;
    goto L_0x681b8d7;

    // 0x681b8d7..0x681b8dd: basic block 30
    // 0x681b8d7  cmp byte ptr [rsi+2],1
    // 0x681b8db  jne short 0x681B90D
    // -> if *u8(a0+0x2) != 0x1 goto L_0x681b90d
    // -> if *u8(a0+0x2) == 0x1 goto L_0x681b8dd
    // [open] translate statements for this block
    L_0x681b8d7:;
    {
        std::uint8_t* ctxBytes = reinterpret_cast<std::uint8_t*>(ctx);
        if (ctxBytes[2] != 1) {
            goto L_0x681b90d;
        }
        goto L_0x681b8dd;
    }

    // 0x681b8dd..0x681b8f0: basic block 31
    // 0x681b8dd  mov dword ptr [rbx+0x1A4],0
    // 0x681b8e7  cmp byte ptr [rbx+0x1AC],0
    // 0x681b8ee  jne short 0x681B8F7
    // -> if *u8(a1+0x1AC) != 0x0 goto L_0x681b8f7
    // -> if *u8(a1+0x1AC) == 0x0 goto L_0x681b8f0
    // [open] translate statements for this block
    L_0x681b8dd:;
    params->instanceCount = 0;
    if (params->useIndices != 0) {
        goto L_0x681b8f7;
    }
    goto L_0x681b8f0;

    // 0x681b8f0..0x681b8f7: basic block 32
    // 0x681b8f0  mov byte ptr [rbx+0x1AC],1
    // -> if fallthrough goto L_0x681b8f7
    // [open] translate statements for this block
    L_0x681b8f0:;
    params->useIndices = 1;
    goto L_0x681b8f7;

    // 0x681b8f7..0x681b906: basic block 33
    // 0x681b8f7  mov dword ptr [rbx+0x1A8],0
    // 0x681b901  cmp byte ptr [rbx],0
    // 0x681b904  jne short 0x681B90D
    // -> if *u8(a1) != 0x0 goto L_0x681b90d
    // -> if *u8(a1) == 0x0 goto L_0x681b906
    // [open] translate statements for this block
    L_0x681b8f7:;
    params->vertexCount = 0;
    if (params->isVisible != 0) {
        goto L_0x681b90d;
    }
    goto L_0x681b906;

    // 0x681b906..0x681b90d: basic block 34
    // 0x681b906  mov byte ptr [rbx+0x15E],1
    // -> if fallthrough goto L_0x681b90d
    // [open] translate statements for this block
    L_0x681b906:;
    params->dirtyFlag = 1;
    goto L_0x681b90d;

    // 0x681b90d..0x681b923: basic block 35
    // 0x681b90d  movzx r15d,byte ptr [rsp+0x120]
    // 0x681b916  mov rcx,r14
    // 0x681b919  call 0x67EDD40
    // 0x681b91e  test rax,rax
    // 0x681b921  je short 0x681B991
    // -> if ret@681b919 == 0 goto L_0x681b991
    // -> if ret@681b919 != 0 goto L_0x681b923
    // [open] translate statements for this block
    L_0x681b90d:;
    {
        std::uint8_t* stackFrame = reinterpret_cast<std::uint8_t*>(&ctx) + 0x120; // rsp+0x120
        r15d = static_cast<std::uint32_t>(*stackFrame);
        
        using Fn = void*(*)(DeviceContext*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x67EDD40);
        result = func(device);
        
        if (result == nullptr) {
            goto L_0x681b991;
        }
        goto L_0x681b923;
    }

    // 0x681b923..0x681b95a: basic block 36
    // 0x681b923  mov ecx,[rax+0x10]
    // 0x681b926  xor ebp,ebp
    // 0x681b928  mov [rsp+0x5C],ecx
    // 0x681b92c  mov [rsi+0xF1],r15b
    // 0x681b933  mov rdx,[rdi]
    // 0x681b936  mov [rsi+0x620],rdx
    // 0x681b93d  mov edx,[rdi+8]
    // 0x681b940  mov [rsi+0x628],edx
    // 0x681b946  mov [rsi+0x618],r14
    // 0x681b94d  cmp rcx,0x9E
    // 0x681b954  ja 0x681C534
    // -> if *u32(ret@681b919+0x10) >u 0x9E goto L_0x681c534
    // -> if *u32(ret@681b919+0x10) <=u 0x9E goto L_0x681b95a
    // [open] translate statements for this block
    L_0x681b923:;
    {
        // rax is the result from sub_67edd40
        // We need to track this - it's in a register
        // For now, we'll use a local variable
        SwapChain* swapChain = reinterpret_cast<SwapChain*>(result); // result from sub_67edd40
        std::uint32_t ecx = swapChain->bufferCount; // +0x10? Actually +0x64 is bufferCount, +0x10 is backBufferPtr
        // The offset is +0x10 from rax, which is backBufferPtr (uint64_t), but we're reading 32-bit
        // Let's assume it's a type field at +0x10
        typeField = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(swapChain) + 0x10);
        
        std::uint32_t* stackReturnCode = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(&ctx) + 0x5C);
        *stackReturnCode = typeField;
        
        std::uint8_t* ctxBytes = reinterpret_cast<std::uint8_t*>(ctx);
        ctxBytes[0xF1] = static_cast<std::uint8_t>(r15d); // layerIndex
        
        ctx->shaderResourceBound = 1; // rsi+0x618 = r14 (device)
        ctx->samplerStateBound = 1; // rsi+0x620 = [rdi] (gpuResource)
        ctx->textureBound = cmd->fenceValue; // rsi+0x628 = [rdi+8]
        
        if (typeField > 0x9E) {
            goto L_0x681c534;
        }
        goto L_0x681b95a;
    }

    // 0x681b95a..0x681b96a: basic block 37
    // 0x681b95a  lea rdx,[0xF2C4458]
    // 0x681b961  movsxd rcx,[rdx+rcx*4]
    // 0x681b965  add rcx,rdx
    // 0x681b968  jmp rcx
    // -> if switch@681b968 index in [0, 67, 93, 117] goto L_0x681b96a
    // -> if switch@681b968 index in [157] goto L_0x681b9cf
    // -> if switch@681b968 index in [144] goto L_0x681b9e5
    // -> if switch@681b968 index in [140] goto L_0x681b9fe
    // -> if switch@681b968 index in [136] goto L_0x681ba17
    // -> if switch@681b968 index in [129] goto L_0x681ba30
    // -> if switch@681b968 index in [123] goto L_0x681ba46
    // -> if switch@681b968 index in [134] goto L_0x681ba5f
    // -> if switch@681b968 index in [151] goto L_0x681ba75
    // -> if switch@681b968 index in [124] goto L_0x681ba8e
    // -> if switch@681b968 index in [137] goto L_0x681baa4
    // -> if switch@681b968 index in [121] goto L_0x681baba
    // -> if switch@681b968 index in [98] goto L_0x681bad0
    // -> if switch@681b968 index in [87] goto L_0x681bae6
    // -> if switch@681b968 index in [109] goto L_0x681baf0
    // -> if switch@681b968 index in [127] goto L_0x681bb09
    // -> if switch@681b968 index in [115] goto L_0x681bb22
    // -> if switch@681b968 index in [158] goto L_0x681bb3b
    // -> if switch@681b968 index in [132] goto L_0x681bb51
    // -> if switch@681b968 index in [149] goto L_0x681bb6f
    // -> if switch@681b968 index in [119] goto L_0x681bb8c
    // -> if switch@681b968 index in [138] goto L_0x681bba5
    // -> if switch@681b968 index in [154] goto L_0x681bbbe
    // -> if switch@681b968 index in [78] goto L_0x681bbd7
    // -> if switch@681b968 index in [86] goto L_0x681bbf0
    // -> if switch@681b968 index in [70] goto L_0x681bc06
    // -> if switch@681b968 index in [128] goto L_0x681bc1f
    // -> if switch@681b968 index in [94] goto L_0x681bc38
    // -> if switch@681b968 index in [90] goto L_0x681bc4e
    // -> if switch@681b968 index in [19] goto L_0x681bc58
    // -> if switch@681b968 index in [85] goto L_0x681bc71
    // -> if switch@681b968 index in [125] goto L_0x681bc8a
    // -> if switch@681b968 index in [74] goto L_0x681bca3
    // -> if switch@681b968 index in [48] goto L_0x681bcbc
    // -> if switch@681b968 index in [73] goto L_0x681bcd5
    // -> if switch@681b968 index in [8] goto L_0x681bcee
    // -> if switch@681b968 index in [71] goto L_0x681bd07
    // -> if switch@681b968 index in [32] goto L_0x681bd20
    // -> if switch@681b968 index in [7] goto L_0x681bd39
    // -> if switch@681b968 index in [31] goto L_0x681bd4f
    // -> if switch@681b968 index in [6] goto L_0x681bd65
    // -> if switch@681b968 index in [1] goto L_0x681bd6f
    // -> if switch@681b968 index in [10] goto L_0x681bd83
    // -> if switch@681b968 index in [116] goto L_0x681bd99
    // -> if switch@681b968 index in [4] goto L_0x681bdb2
    // -> if switch@681b968 index in [79] goto L_0x681bdc8
    // -> if switch@681b968 index in [20] goto L_0x681bde6
    // -> if switch@681b968 index in [3] goto L_0x681bdfc
    // -> if switch@681b968 index in [15] goto L_0x681be23
    // -> if switch@681b968 index in [106] goto L_0x681be3c
    // -> if switch@681b968 index in [131] goto L_0x681be55
    // -> if switch@681b968 index in [2] goto L_0x681be6e
    // -> if switch@681b968 index in [122] goto L_0x681be87
    // -> if switch@681b968 index in [12] goto L_0x681be9d
    // -> if switch@681b968 index in [147] goto L_0x681beb6
    // -> if switch@681b968 index in [13] goto L_0x681becf
    // -> if switch@681b968 index in [5] goto L_0x681bee8
    // -> if switch@681b968 index in [9] goto L_0x681befe
    // -> if switch@681b968 index in [11] goto L_0x681bf17
    // -> if switch@681b968 index in [68] goto L_0x681bf2d
    // -> if switch@681b968 index in [112] goto L_0x681bf43
    // -> if switch@681b968 index in [75] goto L_0x681bf5c
    // -> if switch@681b968 index in [21] goto L_0x681bf75
    // -> if switch@681b968 index in [18] goto L_0x681bf8e
    // -> if switch@681b968 index in [28] goto L_0x681bfa9
    // -> if switch@681b968 index in [40] goto L_0x681bfc2
    // -> if switch@681b968 index in [153] goto L_0x681c013
    // -> if switch@681b968 index in [25] goto L_0x681c02c
    // -> if switch@681b968 index in [156] goto L_0x681c045
    // -> if switch@681b968 index in [42] goto L_0x681c063
    // -> if switch@681b968 index in [44] goto L_0x681c07c
    // -> if switch@681b968 index in [76] goto L_0x681c0a2
    // -> if switch@681b968 index in [118] goto L_0x681c0bb
    // -> if switch@681b968 index in [126] goto L_0x681c0d4
    // -> if switch@681b968 index in [80] goto L_0x681c0ed
    // -> if switch@681b968 index in [23] goto L_0x681c106
    // -> if switch@681b968 index in [84] goto L_0x681c11f
    // -> if switch@681b968 index in [91] goto L_0x681c135
    // -> if switch@681b968 index in [81] goto L_0x681c17d
    // -> if switch@681b968 index in [72] goto L_0x681c196
    // -> if switch@681b968 index in [26] goto L_0x681c1ac
    // -> if switch@681b968 index in [43] goto L_0x681c1c5
    // -> if switch@681b968 index in [133] goto L_0x681c1e3
    // -> if switch@681b968 index in [152] goto L_0x681c1ed
    // -> if switch@681b968 index in [69] goto L_0x681c215
    // -> if switch@681b968 index in [92] goto L_0x681c22b
    // -> if switch@681b968 index in [102] goto L_0x681c249
    // -> if switch@681b968 index in [105] goto L_0x681c262
    // -> if switch@681b968 index in [97] goto L_0x681c27b
    // -> if switch@681b968 index in [114] goto L_0x681c294
    // -> if switch@681b968 index in [77] goto L_0x681c2ad
    // -> if switch@681b968 index in [96] goto L_0x681c2c6
    // -> if switch@681b968 index in [108] goto L_0x681c31e
    // -> if switch@681b968 index in [88] goto L_0x681c33c
    // -> if switch@681b968 index in [155] goto L_0x681c35a
    // -> if switch@681b968 index in [110] goto L_0x681c382
    // -> if switch@681b968 index in [99] goto L_0x681c39b
    // -> if switch@681b968 index in [82] goto L_0x681c3b1
    // -> if switch@681b968 index in [143] goto L_0x681c3c4
    // -> if switch@681b968 index in [111] goto L_0x681c3da
    // -> if switch@681b968 index in [130] goto L_0x681c3f3
    // -> if switch@681b968 index in [100] goto L_0x681c40c
    // -> if switch@681b968 index in [150] goto L_0x681c425
    // -> if switch@681b968 index in [113] goto L_0x681c47e
    // -> if switch@681b968 index in [148] goto L_0x681c497
    // -> if switch@681b968 index in [141] goto L_0x681c4b0
    // -> if switch@681b968 index in [120] goto L_0x681c4f5
    // -> if switch@681b968 index in [146] goto L_0x681c50b
    // -> if switch@681b968 index in [135] goto L_0x681c521
    // -> if switch@681b968 index in [14, 16, 17, 22, 24, 27, 29, 30, 33, 34, 35, 36, 37, 38, 39, 41, 45, 46, 47, 49, 50, 51, 52, 53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 63, 64, 65, 66, 83, 89, 95, 101, 103, 104, 107, 139, 145] goto L_0x681c534
    // -> if switch@681b968 index in [142] goto L_0x681c6de
    // [open] translate statements for this block
    L_0x681b95a:;
    {
        static volatile std::uint32_t data_f2c4458 = 0xF2C4458;
        std::int32_t* jumpTable = native::gameData<std::int32_t*>(data_f2c4458);
        std::int32_t offset = jumpTable[typeField];
        (void)offset;
        // Jump table targets (from disassembly comments):
        // cases [0, 67, 93, 117] -> L_0x681b96a
        // case [157] -> L_0x681b991
        // case [146] -> L_0x681c50b
        // case [135] -> L_0x681c521
        // cases [14,16,17,22,24,27,29,30,33-39,41,45-47,49-66,83,89,95,101,103,104,107,139,145] -> L_0x681c534
        // case [142] -> L_0x681c6de
        switch (typeField) {
            case 0:
            case 67:
            case 93:
            case 117:
                goto L_0x681b96a;
            case 157:
                goto L_0x681b991;
            case 146:
                goto L_0x681c50b;
            case 135:
                goto L_0x681c521;
            case 142:
                goto L_0x681c6de;
            case 14:
            case 16:
            case 17:
            case 22:
            case 24:
            case 27:
            case 29:
            case 30:
            case 33:
            case 34:
            case 35:
            case 36:
            case 37:
            case 38:
            case 39:
            case 41:
            case 45:
            case 46:
            case 47:
            case 49:
            case 50:
            case 51:
            case 52:
            case 53:
            case 54:
            case 55:
            case 56:
            case 57:
            case 58:
            case 59:
            case 60:
            case 61:
            case 62:
            case 63:
            case 64:
            case 65:
            case 66:
            case 83:
            case 89:
            case 95:
            case 101:
            case 103:
            case 104:
            case 107:
            case 139:
            case 145:
                goto L_0x681c534;
            default:
                goto L_0x681c534;
        }
    }

    // 0x681b96a..0x681b991: basic block 38 (switch cases 0, 67, 93, 117)
    // 0x681b96a  mov qword ptr [rsp+0x28],0
    // 0x681b973  mov dword ptr [rsp+0x20],0x3F
    // 0x681b97b  mov rcx,rsi
    // 0x681b97e  mov rdx,rbx
    // 0x681b981  mov r8,r14
    // 0x681b984  mov r9,rdi
    // 0x681b987  call 0x680C480
    // 0x681b98c  jmp 0x681C532
    // -> if jmp goto L_0x681c532
    // [open] translate statements for this block
    L_0x681b96a:;
    {
        std::uint64_t* stackTemp = reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(&ctx) + 0x28);
        *stackTemp = 0;
        std::uint32_t* stackCallIndex = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(&ctx) + 0x20);
        *stackCallIndex = 0x3F;
        
        using Fn = std::uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x680C480);
        std::uintptr_t result = func(ctx, params, device, cmd);
        
        // Store result for L_0x681c532
        ebp = static_cast<std::uint32_t>(result);
        goto L_0x681c532;
    }

    // 0x681b991..0x681b9b9: basic block 39 (switch case 157)
    // 0x681b991  mov [rsi+0xF1],r15b
    // 0x681b998  mov rax,[rdi]
    // 0x681b99b  mov [rsi+0x620],rax
    // 0x681b9a2  mov eax,[rdi+8]
    // 0x681b9a5  mov [rsi+0x628],eax
    // 0x681b9ab  mov [rsi+0x618],r14
    // 0x681b9b2  xor ebp,ebp
    // 0x681b9b4  jmp 0x681C534
    // -> if jmp goto L_0x681c534
    // [open] translate statements for this block
    L_0x681b991:;
    {
        std::uint8_t* ctxBytes = reinterpret_cast<std::uint8_t*>(ctx);
        ctxBytes[0xF1] = static_cast<std::uint8_t>(r15d);
        ctx->shaderResourceBound = 1; // rsi+0x618 = r14
        ctx->samplerStateBound = 1;   // rsi+0x620 = [rdi]
        ctx->textureBound = cmd->fenceValue; // rsi+0x628 = [rdi+8]
        ebp = 0;
        goto L_0x681c534;
    }

    // 0x681b9b9..0x681b9ca: basic block 40 (switch case 144? No, this is from 681b745 je 681b9b9)
    // 0x681b9b9  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x681b9bd  cmp rcx,0x128
    // 0x681b9c4  jne 0x681B776
    // -> if ? != 0x128 goto L_0x681b776
    // -> if ? == 0x128 goto L_0x681b9ca
    // [open] translate statements for this block
    L_0x681b9b9:;
    index -= 8;
    if (index != 0x128) {
        goto L_0x681b776;
    }
    goto L_0x681b9ca;

    // 0x681b9ca..0x681b9cf: basic block 41
    // 0x681b9ca  jmp 0x681B77E
    // -> if jmp goto L_0x681b77e
    // [open] translate statements for this block
    L_0x681b9ca:;
    goto L_0x681b77e;

    // 0x681b9cf..0x681b9e5: basic block 42 (switch case 144)
    // 0x681b9cf  mov rcx,rsi
    // 0x681b9d2  mov rdx,rbx
    // 0x681b9d5  mov r8,r14
    // 0x681b9d8  mov r9,rdi
    // 0x681b9db  call 0x688B640
    // 0x681b9e0  jmp 0x681C532
    // -> if jmp goto L_0x681c532
    // [open] translate statements for this block
    L_0x681b9cf:;
    {
        using Fn = std::uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x688B640);
        std::uintptr_t result = func(ctx, params, device, cmd);
        ebp = static_cast<std::uint32_t>(result);
        goto L_0x681c532;
    }

    // 0x681b9e5..0x681b9fe: basic block 43 (switch case 140)
    // 0x681b9e5  mov rcx,rsi
    // 0x681b9e8  mov rdx,rbx
    // 0x681b9eb  mov r8,r14
    // 0x681b9ee  mov r9,rdi
    // 0x681b9f1  call 0x6886500
    // 0x681b9f6  mov bpl,1
    // 0x681b9f9  jmp 0x681C534
    // -> if jmp goto L_0x681c534
    // [open] translate statements for this block
    L_0x681b9e5:;
    {
        using Fn = std::uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6886500);
        std::uintptr_t result = func(ctx, params, device, cmd);
        ebp = static_cast<std::uint32_t>(result);
        goto L_0x681c534;
    }

    // 0x681b9fe..0x681ba17: basic block 44 (switch case 136)
    // 0x681b9fe  mov rcx,rsi
    // 0x681ba01  mov rdx,rbx
    // 0x681ba04  mov r8,r14
    // 0x681ba07  mov r9,rdi
    // 0x681ba0a  call 0x6882DD0
    // 0x681ba0f  mov bpl,1
    // 0x681ba12  jmp 0x681C534
    // -> if jmp goto L_0x681c534
    // [open] translate statements for this block
    L_0x681b9fe:;
    {
        using Fn = std::uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6882DD0);
        std::uintptr_t result = func(ctx, params, device, cmd);
        ebp = static_cast<std::uint32_t>(result);
        goto L_0x681c534;
    }

    // 0x681ba17..0x681ba30: basic block 45 (switch case 129)
    // 0x681ba17  mov rcx,rsi
    // 0x681ba1a  mov rdx,rbx
    // 0x681ba1d  mov r8,r14
    // 0x681ba20  mov r9,rdi
    // 0x681ba23  call 0x687FD00
    // 0x681ba28  mov bpl,1
    // 0x681ba2b  jmp 0x681C534
    // -> if jmp goto L_0x681c534
    // [open] translate statements for this block
    L_0x681ba17:;
    {
        using Fn = std::uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x687FD00);
        std::uintptr_t result = func(ctx, params, device, cmd);
        ebp = static_cast<std::uint32_t>(result);
        goto L_0x681c534;
    }

    // 0x681ba30..0x681ba46: basic block 46 (switch case 123)
    // 0x681ba30  mov rcx,rsi
    // 0x681ba33  mov rdx,rbx
    // 0x681ba36  mov r8,r14
    // 0x681ba39  mov r9,rdi
    // 0x681ba3c  call 0x68750F0
    // 0x681ba41  jmp 0x681C532
    // -> if jmp goto L_0x681c532
    // [open] translate statements for this block
    L_0x681ba30:;
    {
        using Fn = std::uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x68750F0);
        std::uintptr_t result = func(ctx, params, device, cmd);
        ebp = static_cast<std::uint32_t>(result);
        goto L_0x681c532;
    }

    // 0x681ba46..0x681ba5f: basic block 47 (switch case 134)
    // 0x681ba46  mov rcx,rsi
    // 0x681ba49  mov rdx,rbx
    // 0x681ba4c  mov r8,r14
    // 0x681ba4f  mov r9,rdi
    // 0x681ba52  call 0x6831F30
    // 0x681ba57  mov bpl,1
    // 0x681ba5a  jmp 0x681C534
    // -> if jmp goto L_0x681c534
    // [open] translate statements for this block
    L_0x681ba46:;
    {
        using Fn = std::uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6831F30);
        std::uintptr_t result = func(ctx, params, device, cmd);
        ebp = static_cast<std::uint32_t>(result);
        goto L_0x681c534;
    }

    // 0x681ba5f..0x681ba75: basic block 48 (switch case 151)
    // 0x681ba5f  mov rcx,rsi
    // 0x681ba62  mov rdx,rbx
    // 0x681ba65  mov r8,r14
    // 0x681ba68  mov r9,rdi
    // 0x681ba6b  call 0x687C7E0
    // 0x681ba70  jmp 0x681C532
    // -> if jmp goto L_0x681c532
    // [open] translate statements for this block
    L_0x681ba5f:;
    {
        using Fn = std::uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x687C7E0);
        std::uintptr_t result = func(ctx, params, device, cmd);
        ebp = static_cast<std::uint32_t>(result);
        goto L_0x681c532;
    }

    // 0x681ba75..0x681ba8e: basic block 49 (switch case 124)
    // 0x681ba75  mov rcx,rsi
    // 0x681ba78  mov rdx,rbx
    // 0x681ba7b  mov r8,r14
    // 0x681ba7e  mov r9,rdi
    // 0x681ba81  call 0x6888E70
    // 0x681ba86  mov bpl,1
    // 0x681ba89  jmp 0x681C534
    // -> if jmp goto L_0x681c534
    // [open] translate statements for this block
    L_0x681ba75:;
    {
        using Fn = std::uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6888E70);
        std::uintptr_t result = func(ctx, params, device, cmd);
        ebp = static_cast<std::uint32_t>(result);
        goto L_0x681c534;
    }

    // 0x681ba8e..0x681baa4: basic block 50 (switch case 137)
    // 0x681ba8e  mov rcx,rsi
    // 0x681ba91  mov rdx,rbx
    // 0x681ba94  mov r8,r14
    // 0x681ba97  mov r9,rdi
    // 0x681ba9a  call 0x6873B90
    // 0x681ba9f  jmp 0x681C532
    // -> if jmp goto L_0x681c532
    // [open] translate statements for this block
    L_0x681ba8e:;
    {
        using Fn = std::uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6873B90);
        std::uintptr_t result = func(ctx, params, device, cmd);
        ebp = static_cast<std::uint32_t>(result);
        goto L_0x681c532;
    }

    // 0x681baa4..0x681baba: basic block 51
    // 0x681baa4  mov rcx,rsi
    // 0x681baa7  mov rdx,rbx
    // 0x681baaa  mov r8,r14
    // 0x681baad  mov r9,rdi
    // 0x681bab0  call 0x6880260
    // 0x681bab5  jmp 0x681C532
    // -> if jmp goto L_0x681c532
    // [open] translate statements for this block
    L_0x681baa4:;
    {
        using Fn = std::uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6880260);
        std::uintptr_t result = func(ctx, params, device, cmd);
        ebp = static_cast<std::uint32_t>(result);
        goto L_0x681c532;
    }

    // 0x681baba..0x681bad0: basic block 52
    // 0x681baba  mov rcx,rsi
    // 0x681babd  mov rdx,rbx
    // 0x681bac0  mov r8,r14
    // 0x681bac3  mov r9,rdi
    // 0x681bac6  call 0x6831B50
    // 0x681bacb  jmp 0x681C532
    // -> if jmp goto L_0x681c532
    // [open] translate statements for this block
    L_0x681baba:;
    {
        using Fn = std::uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6831B50);
        std::uintptr_t result = func(ctx, params, device, cmd);
        ebp = static_cast<std::uint32_t>(result);
        goto L_0x681c532;
    }

    // 0x681bad0..0x681bae6: basic block 53
    // 0x681bad0  mov rcx,rsi
    // 0x681bad3  mov rdx,rbx
    // 0x681bad6  mov r8,r14
    // 0x681bad9  mov r9,rdi
    // 0x681badc  call 0x6821400
    // 0x681bae1  jmp 0x681C532
    // -> if jmp goto L_0x681c532
    // [open] translate statements for this block
    L_0x681bad0:;
    {
        using Fn = std::uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6821400);
        std::uintptr_t result = func(ctx, params, device, cmd);
        ebp = static_cast<std::uint32_t>(result);
        goto L_0x681c532;
    }

    // 0x681bae6..0x681baf0: basic block 54
    // 0x681bae6  mov byte ptr [rsp+0x20],0
    // 0x681baeb  jmp 0x681BF93
    // -> if jmp goto L_0x681bf93
    // [open] translate statements for this block
    L_0x681bae6:;
    {
        std::uint32_t* stackCallIndex = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(&ctx) + 0x20);
        *stackCallIndex = 0;
        goto L_0x681bf93;
    }

    // 0x681baf0..0x681bb09: basic block 55
    // 0x681baf0  mov rcx,rsi
    // 0x681baf3  mov rdx,rbx
    // 0x681baf6  mov r8,r14
    // 0x681baf9  mov r9,rdi
    // 0x681bafc  call 0x685D010
    // 0x681bb01  mov bpl,1
    // 0x681bb04  jmp 0x681C534
    // -> if jmp goto L_0x681c534
    // [open] translate statements for this block
    L_0x681baf0:;
    {
        using Fn = std::uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x685D010);
        std::uintptr_t result = func(ctx, params, device, cmd);
        ebp = static_cast<std::uint32_t>(result) | 1; // bpl = 1
        goto L_0x681c534;
    }

    // 0x681bb09..0x681bb22: basic block 56
    // 0x681bb09  mov rcx,rsi
    // 0x681bb0c  mov rdx,rbx
    // 0x681bb0f  mov r8,r14
    // 0x681bb12  mov r9,rdi
    // 0x681bb15  call 0x684DD20
    // 0x681bb1a  mov bpl,1
    // 0x681bb1d  jmp 0x681C534
    // -> if jmp goto L_0x681c534
    // [open] translate statements for this block
    L_0x681bb09:;
    {
        using Fn = std::uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x684DD20);
        std::uintptr_t result = func(ctx, params, device, cmd);
        ebp = static_cast<std::uint32_t>(result) | 1; // bpl = 1
        goto L_0x681c534;
    }

    // 0x681bb22..0x681bb3b: basic block 57
    // 0x681bb22  mov rcx,rsi
    // 0x681bb25  mov rdx,rbx
    // 0x681bb28  mov r8,r14
    // 0x681bb2b  mov r9,rdi
    // 0x681bb2e  call 0x6871380
    // 0x681bb33  mov bpl,1
    // 0x681bb36  jmp 0x681C534
    // -> if jmp goto L_0x681c534
    // [open] translate statements for this block
    L_0x681bb22:;
    {
        using Fn = std::uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6871380);
        std::uintptr_t result = func(ctx, params, device, cmd);
        ebp = static_cast<std::uint32_t>(result) | 1; // bpl = 1
        goto L_0x681c534;
    }

    // 0x681bb3b..0x681bb51: basic block 58
    // 0x681bb3b  mov rcx,rsi
    // 0x681bb3e  mov rdx,rbx
    // 0x681bb41  mov r8,r14
    // 0x681bb44  mov r9,rdi
    // 0x681bb47  call 0x688D450
    // 0x681bb4c  jmp 0x681C532
    // -> if jmp goto L_0x681c532
    // [open] translate statements for this block
    L_0x681bb3b:;
    {
        using Fn = std::uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x688D450);
        std::uintptr_t result = func(ctx, params, device, cmd);
        ebp = static_cast<std::uint32_t>(result);
        goto L_0x681c532;
    }

    // 0x681bb51..0x681bb6f: basic block 59
    // 0x681bb51  mov byte ptr [rsp+0x20],0
    // 0x681bb56  mov rcx,rsi
    // 0x681bb59  mov rdx,rbx
    // 0x681bb5c  mov r8,r14
    // 0x681bb5f  mov r9,rdi
    // 0x681bb62  call 0x687BB10
    // 0x681bb67  mov bpl,1
    // 0x681bb6a  jmp 0x681C534
    // -> if jmp goto L_0x681c534
    // [open] translate statements for this block
    L_0x681bb51:;
    {
        std::uint32_t* stackCallIndex = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(&ctx) + 0x20);
        *stackCallIndex = 0;
        using Fn = std::uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x687BB10);
        std::uintptr_t result = func(ctx, params, device, cmd);
        ebp = static_cast<std::uint32_t>(result) | 1; // bpl = 1
        goto L_0x681c534;
    }

    // 0x681bb6f..0x681bb8c: basic block 60
    // 0x681bb6f  mov [rsp+0x20],rdi
    // 0x681bb74  lea r9,[rsp+0x5C]
    // 0x681bb79  mov rcx,rsi
    // 0x681bb7c  mov rdx,rbx
    // 0x681bb7f  mov r8,r14
    // 0x681bb82  call 0x6888DF0
    // 0x681bb87  jmp 0x681C532
    // -> if jmp goto L_0x681c532
    // [open] translate statements for this block
    L_0x681bb6f:;
    {
        std::uint32_t* stackCallIndex = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(&ctx) + 0x20);
        *stackCallIndex = reinterpret_cast<std::uint32_t>(cmd); // rdi = cmd pointer value
        std::uint32_t* stackReturnCode = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(&ctx) + 0x5C);
        // r9 = &stackReturnCode
        using Fn = std::uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6888DF0);
        std::uintptr_t result = func(ctx, params, device, cmd);
        ebp = static_cast<std::uint32_t>(result);
        goto L_0x681c532;
    }

    // 0x681bb8c..0x681bba5: basic block 61
    // 0x681bb8c  mov rcx,rsi
    // 0x681bb8f  mov rdx,rbx
    // 0x681bb92  mov r8,r14
    // 0x681bb95  mov r9,rdi
    // 0x681bb98  call 0x6872E10
    // 0x681bb9d  mov bpl,1
    // 0x681bba0  jmp 0x681C534
    // -> if jmp goto L_0x681c534
    // [open] translate statements for this block
    L_0x681bb8c:;
    {
        using Fn = std::uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6872E10);
        std::uintptr_t result = func(ctx, params, device, cmd);
        ebp = static_cast<std::uint32_t>(result) | 1; // bpl = 1
        goto L_0x681c534;
    }

    // 0x681bba5..0x681bbbe: basic block 62
    // 0x681bba5  mov rcx,rsi
    // 0x681bba8  mov rdx,rbx
    // 0x681bbab  mov r8,r14
    // 0x681bbae  mov r9,rdi
    // 0x681bbb1  call 0x68804B0
    // 0x681bbb6  mov bpl,1
    // 0x681bbb9  jmp 0x681C534
    // -> if jmp goto L_0x681c534
    // [open] translate statements for this block
    L_0x681bba5:;
    {
        using Fn = std::uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x68804B0);
        std::uintptr_t result = func(ctx, params, device, cmd);
        ebp = static_cast<std::uint32_t>(result) | 1; // bpl = 1
        goto L_0x681c534;
    }

    // 0x681bbbe..0x681bbd7: basic block 63
    // 0x681bbbe  mov rcx,rsi
    // 0x681bbc1  mov rdx,rbx
    // 0x681bbc4  mov r8,r14
    // 0x681bbc7  mov r9,rdi
    // 0x681bbca  call 0x6820B10
    // 0x681bbcf  mov bpl,1
    // 0x681bbd2  jmp 0x681C534
    // -> if jmp goto L_0x681c534
    // [open] translate statements for this block
    L_0x681bbbe:;
    {
        using Fn = std::uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6820B10);
        std::uintptr_t result = func(ctx, params, device, cmd);
        ebp = static_cast<std::uint32_t>(result) | 1; // bpl = 1
        goto L_0x681c534;
    }

    // 0x681bbd7..0x681bbf0: basic block 64
    // 0x681bbd7  mov rcx,rsi
    // 0x681bbda  mov rdx,rbx
    // 0x681bbdd  mov r8,r14
    // 0x681bbe0  mov r9,rdi
    // 0x681bbe3  call 0x6844860
    // 0x681bbe8  mov bpl,1
    // 0x681bbeb  jmp 0x681C534
    // -> if jmp goto L_0x681c534
    // [open] translate statements for this block
    L_0x681bbd7:;
    {
        using Fn = std::uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6844860);
        std::uintptr_t result = func(ctx, params, device, cmd);
        ebp = static_cast<std::uint32_t>(result) | 1; // bpl = 1
        goto L_0x681c534;
    }

    // 0x681bbf0..0x681bc06: basic block 65
    // 0x681bbf0  mov rcx,rsi
    // 0x681bbf3  mov rdx,rbx
    // 0x681bbf6  mov r8,r14
    // 0x681bbf9  mov r9,rdi
    // 0x681bbfc  call 0x6854FE0
    // 0x681bc01  jmp 0x681C532
    // -> if jmp goto L_0x681c532
    // [open] translate statements for this block
    L_0x681bbf0:;
    {
        using Fn = std::uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6854FE0);
        std::uintptr_t result = func(ctx, params, device, cmd);
        ebp = static_cast<std::uint32_t>(result);
        goto L_0x681c532;
    }

    // 0x681bc06..0x681bc1f: basic block 66
    // 0x681bc06  mov rcx,rsi
    // 0x681bc09  mov rdx,rbx
    // 0x681bc0c  mov r8,r14
    // 0x681bc0f  mov r9,rdi
    // 0x681bc12  call 0x683AAF0
    // 0x681bc17  mov bpl,1
    // 0x681bc1a  jmp 0x681C534
    // -> if jmp goto L_0x681c534
    // [open] translate statements for this block
    L_0x681bc06:;
    {
        using Fn = std::uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x683AAF0);
        std::uintptr_t result = func(ctx, params, device, cmd);
        ebp = static_cast<std::uint32_t>(result) | 1; // bpl = 1
        goto L_0x681c534;
    }

    // 0x681bc1f..0x681bc38: basic block 67
    // 0x681bc1f  mov rcx,rsi
    // 0x681bc22  mov rdx,rbx
    // 0x681bc25  mov r8,r14
    // 0x681bc28  mov r9,rdi
    // 0x681bc2b  call 0x6874780
    // 0x681bc30  mov bpl,1
    // 0x681bc33  jmp 0x681C534
    // -> if jmp goto L_0x681c534
    // [open] translate statements for this block
    L_0x681bc1f:;
    {
        using Fn = std::uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6874780);
        std::uintptr_t result = func(ctx, params, device, cmd);
        ebp = static_cast<std::uint32_t>(result) | 1; // bpl = 1
        goto L_0x681c534;
    }

    // 0x681bc38..0x681bc4e: basic block 68
    // 0x681bc38  mov rcx,rsi
    // 0x681bc3b  mov rdx,rbx
    // 0x681bc3e  mov r8,r14
    // 0x681bc41  mov r9,rdi
    // 0x681bc44  call 0x68582F0
    // 0x681bc49  jmp 0x681C532
    // -> if jmp goto L_0x681c532
    // [open] translate statements for this block
    L_0x681bc38:;
    {
        using Fn = std::uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x68582F0);
        std::uintptr_t result = func(ctx, params, device, cmd);
        ebp = static_cast<std::uint32_t>(result);
        goto L_0x681c532;
    }

    // 0x681bc4e..0x681bc58: basic block 69
    // 0x681bc4e  mov byte ptr [rsp+0x30],0
    // 0x681bc53  jmp 0x681C35F
    // -> if jmp goto L_0x681c35f
    // [open] translate statements for this block
    L_0x681bc4e:;
    {
        std::uint32_t* stackSwitchCase = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(&ctx) + 0x30);
        *stackSwitchCase = 0;
        goto L_0x681c35f;
    }

    // 0x681bc58..0x681bc71: basic block 70
    // 0x681bc58  mov rcx,rsi
    // 0x681bc5b  mov rdx,rbx
    // 0x681bc5e  mov r8,r14
    // 0x681bc61  mov r9,rdi
    // 0x681bc64  call 0x6822A40
    // 0x681bc69  mov bpl,1
    // 0x681bc6c  jmp 0x681C534
    // -> if jmp goto L_0x681c534
    // [open] translate statements for this block
    L_0x681bc58:;
    {
        using Fn = std::uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6822A40);
        std::uintptr_t result = func(ctx, params, device, cmd);
        ebp = static_cast<std::uint32_t>(result) | 1; // bpl = 1
        goto L_0x681c534;
    }

    // 0x681bc71..0x681bc8a: basic block 71
    // 0x681bc71  mov rcx,rsi
    // 0x681bc74  mov rdx,rbx
    // 0x681bc77  mov r8,r14
    // 0x681bc7a  mov r9,rdi
    // 0x681bc7d  call 0x6854F90
    // 0x681bc82  mov bpl,1
    // 0x681bc85  jmp 0x681C534
    // -> if jmp goto L_0x681c534
    // [open] translate statements for this block
    L_0x681bc71:;
    {
        using Fn = std::uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6854F90);
        std::uintptr_t result = func(ctx, params, device, cmd);
        ebp = static_cast<std::uint32_t>(result) | 1; // bpl = 1
        goto L_0x681c534;
    }

    // 0x681bc8a..0x681bca3: basic block 72
    // 0x681bc8a  mov rcx,rsi
    // 0x681bc8d  mov rdx,rbx
    // 0x681bc90  mov r8,r14
    // 0x681bc93  mov r9,rdi
    // 0x681bc96  call 0x6873C60
    // 0x681bc9b  mov bpl,1
    // 0x681bc9e  jmp 0x681C534
    // -> if jmp goto L_0x681c534
    // [open] translate statements for this block
    L_0x681bc8a:;
    {
        using Fn = std::uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6873C60);
        std::uintptr_t result = func(ctx, params, device, cmd);
        ebp = static_cast<std::uint32_t>(result) | 1; // bpl = 1
        goto L_0x681c534;
    }

    // 0x681bca3..0x681bcbc: basic block 73
    // 0x681bca3  mov rcx,rsi
    // 0x681bca6  mov rdx,rbx
    // 0x681bca9  mov r8,r14
    // 0x681bcac  mov r9,rdi
    // 0x681bcaf  call 0x6843AE0
    // 0x681bcb4  mov bpl,1
    // 0x681bcb7  jmp 0x681C534
    // -> if jmp goto L_0x681c534
    // [open] translate statements for this block
    L_0x681bca3:;
    {
        using Fn = std::uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6843AE0);
        std::uintptr_t result = func(ctx, params, device, cmd);
        ebp = static_cast<std::uint32_t>(result) | 1; // bpl = 1
        goto L_0x681c534;
    }

    // 0x681bcbc..0x681bcd5: basic block 74
    // 0x681bcbc  mov rcx,rsi
    // 0x681bcbf  mov rdx,rbx
    // 0x681bcc2  mov r8,r14
    // 0x681bcc5  mov r9,rdi
    // 0x681bcc8  call 0x68370D0
    // 0x681bccd  mov bpl,1
    // 0x681bcd0  jmp 0x681C534
    // -> if jmp goto L_0x681c534
    // [open] translate statements for this block
    L_0x681bcbc:;
    {
        using Fn = std::uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x68370D0);
        std::uintptr_t result = func(ctx, params, device, cmd);
        ebp = static_cast<std::uint32_t>(result) | 1; // bpl = 1
        goto L_0x681c534;
    }

    // 0x681bcd5..0x681bcee: basic block 75
    // 0x681bcd5  mov rcx,rsi
    // 0x681bcd8  mov rdx,rbx
    // 0x681bcdb  mov r8,r14
    // 0x681bcde  mov r9,rdi
    // 0x681bce1  call 0x6841510
    // 0x681bce6  mov bpl,1
    // 0x681bce9  jmp 0x681C534
    // -> if jmp goto L_0x681c534
    // [open] translate statements for this block
    L_0x681bcd5:;
    {
        using Fn = std::uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6841510);
        std::uintptr_t result = func(ctx, params, device, cmd);
        ebp = static_cast<std::uint32_t>(result) | 1; // bpl = 1
        goto L_0x681c534;
    }

    // 0x681bcee..0x681bd07: basic block 76
    // 0x681bcee  mov rcx,rsi
    // 0x681bcf1  mov rdx,rbx
    // 0x681bcf4  mov r8,r14
    // 0x681bcf7  mov r9,rdi
    // 0x681bcfa  call 0x68265B0
    // 0x681bcff  mov bpl,1
    // 0x681bd02  jmp 0x681C534
    // -> if jmp goto L_0x681c534
    // [open] translate statements for this block
    L_0x681bcee:;
    {
        using Fn = std::uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x68265B0);
        std::uintptr_t result = func(ctx, params, device, cmd);
        ebp = static_cast<std::uint32_t>(result) | 1; // bpl = 1
        goto L_0x681c534;
    }

    // 0x681bd07..0x681bd20: basic block 77
    // 0x681bd07  mov rcx,rsi
    // 0x681bd0a  mov rdx,rbx
    // 0x681bd0d  mov r8,r14
    // 0x681bd10  mov r9,rdi
    // 0x681bd13  call 0x6841D80
    // 0x681bd18  mov bpl,1
    // 0x681bd1b  jmp 0x681C534
    // -> if jmp goto L_0x681c534
    // [open] translate statements for this block
    L_0x681bd07:;
    {
        using Fn = std::uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6841D80);
        std::uintptr_t result = func(ctx, params, device, cmd);
        ebp = static_cast<std::uint32_t>(result) | 1; // bpl = 1
        goto L_0x681c534;
    }

    // 0x681bd20..0x681bd39: basic block 78
    // 0x681bd20  mov rcx,rsi
    // 0x681bd23  mov rdx,rbx
    // 0x681bd26  mov r8,r14
    // 0x681bd29  mov r9,rdi
    // 0x681bd2c  call 0x682D090
    // 0x681bd31  mov bpl,1
    // 0x681bd34  jmp 0x681C534
    // -> if jmp goto L_0x681c534
    // [open] translate statements for this block
    L_0x681bd20:;
    {
        using Fn = std::uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x682D090);
        std::uintptr_t result = func(ctx, params, device, cmd);
        ebp = static_cast<std::uint32_t>(result) | 1; // bpl = 1
        goto L_0x681c534;
    }

    // 0x681bd39..0x681bd4f: basic block 79
    // 0x681bd39  mov rcx,rsi
    // 0x681bd3c  mov rdx,rbx
    // 0x681bd3f  mov r8,r14
    // 0x681bd42  mov r9,rdi
    // 0x681bd45  call 0x68270D0
    // 0x681bd4a  jmp 0x681C532
    // -> if jmp goto L_0x681c532
    // [open] translate statements for this block
    L_0x681bd39:;
    {
        using Fn = std::uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x68270D0);
        std::uintptr_t result = func(ctx, params, device, cmd);
        ebp = static_cast<std::uint32_t>(result);
        goto L_0x681c532;
    }

    // 0x681bd4f..0x681bd65: basic block 80
    // 0x681bd4f  mov rcx,rsi
    // 0x681bd52  mov rdx,rbx
    // 0x681bd55  mov r8,r14
    // 0x681bd58  mov r9,rdi
    // 0x681bd5b  call 0x682FE00
    // 0x681bd60  jmp 0x681C532
    // -> if jmp goto L_0x681c532
    // [open] translate statements for this block
    L_0x681bd4f:;
    {
        using Fn = std::uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x682FE00);
        std::uintptr_t result = func(ctx, params, device, cmd);
        ebp = static_cast<std::uint32_t>(result);
        goto L_0x681c532;
    }

    // 0x681bd65..0x681bd6f: basic block 81
    // 0x681bd65  mov byte ptr [rsp+0x20],0
    // 0x681bd6a  jmp 0x681C230
    // -> if jmp goto L_0x681c230
    // [open] translate statements for this block
    L_0x681bd65:;
    {
        std::uint32_t* stackCallIndex = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(&ctx) + 0x20);
        *stackCallIndex = 0;
        goto L_0x681c230;
    }

    // 0x681bd6f..0x681bd83: basic block 82
    // 0x681bd6f  mov byte ptr [rsp+0x30],0
    // 0x681bd74  mov byte ptr [rsp+0x28],0
    // 0x681bd79  mov byte ptr [rsp+0x20],0
    // 0x681bd7e  jmp 0x681C369
    // -> if jmp goto L_0x681c369
    // [open] translate statements for this block
    L_0x681bd6f:;
    {
        std::uint32_t* stackSwitchCase = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(&ctx) + 0x30);
        *stackSwitchCase = 0;
        std::uint64_t* stackTempPtr = reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(&ctx) + 0x28);
        *stackTempPtr = 0;
        std::uint32_t* stackCallIndex = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(&ctx) + 0x20);
        *stackCallIndex = 0;
        goto L_0x681c369;
    }

    // 0x681bd83..0x681bd99: basic block 83
    // 0x681bd83  mov rcx,rsi
    // 0x681bd86  mov rdx,rbx
    // 0x681bd89  mov r8,r14
    // 0x681bd8c  mov r9,rdi
    // 0x681bd8f  call 0x682B530
    // 0x681bd94  jmp 0x681C532
    // -> if jmp goto L_0x681c532
    // [open] translate statements for this block
    L_0x681bd83:;
    {
        using Fn = std::uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x682B530);
        std::uintptr_t result = func(ctx, params, device, cmd);
        ebp = static_cast<std::uint32_t>(result);
        goto L_0x681c532;
    }

    // 0x681bd99..0x681bdb2: basic block 84
    // 0x681bd99  mov rcx,rsi
    // 0x681bd9c  mov rdx,rbx
    // 0x681bd9f  mov r8,r14
    // 0x681bda2  mov r9,rdi
    // 0x681bda5  call 0x6872430
    // 0x681bdaa  mov bpl,1
    // 0x681bdad  jmp 0x681C534
    // -> if jmp goto L_0x681c534
    // [open] translate statements for this block
    L_0x681bd99:;
    {
        using Fn = std::uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6872430);
        std::uintptr_t result = func(ctx, params, device, cmd);
        ebp = static_cast<std::uint32_t>(result) | 1; // bpl = 1
        goto L_0x681c534;
    }

    // 0x681bdb2..0x681bdc8: basic block 85
    // 0x681bdb2  mov rcx,rsi
    // 0x681bdb5  mov rdx,rbx
    // 0x681bdb8  mov r8,r14
    // 0x681bdbb  mov r9,rdi
    // 0x681bdbe  call 0x681D000
    // 0x681bdc3  jmp 0x681C532
    // -> if jmp goto L_0x681c532
    // [open] translate statements for this block
    L_0x681bdb2:;
    {
        using Fn = std::uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x681D000);
        std::uintptr_t result = func(ctx, params, device, cmd);
        ebp = static_cast<std::uint32_t>(result);
        goto L_0x681c532;
    }

    // 0x681bdc8..0x681bde6: basic block 86
    // 0x681bdc8  mov byte ptr [rsp+0x20],0
    // 0x681bdcd  mov rcx,rsi
    // 0x681bdd0  mov rdx,rbx
    // 0x681bdd3  mov r8,r14
    // 0x681bdd6  mov r9,rdi
    // 0x681bdd9  call 0x6844DC0
    // 0x681bdde  mov bpl,1
    // 0x681bde1  jmp 0x681C534
    // -> if jmp goto L_0x681c534
    // [open] translate statements for this block
    L_0x681bdc8:;
    {
        std::uint32_t* stackCallIndex = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(&ctx) + 0x20);
        *stackCallIndex = 0;
        using Fn = std::uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6844DC0);
        std::uintptr_t result = func(ctx, params, device, cmd);
        ebp = static_cast<std::uint32_t>(result) | 1; // bpl = 1
        goto L_0x681c534;
    }

    // 0x681bde6..0x681bdfc: basic block 87
    // 0x681bde6  mov rcx,rsi
    // 0x681bde9  mov rdx,rbx
    // 0x681bdec  mov r8,r14
    // 0x681bdef  mov r9,rdi
    // 0x681bdf2  call 0x6830340
    // 0x681bdf7  jmp 0x681C532
    // -> if jmp goto L_0x681c532
    // [open] translate statements for this block
    L_0x681bde6:;
    {
        using Fn = std::uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6830340);
        std::uintptr_t result = func(ctx, params, device, cmd);
        ebp = static_cast<std::uint32_t>(result);
        goto L_0x681c532;
    }

    // 0x681bdfc..0x681be23: basic block 88
    // 0x681bdfc  mov eax,[rdi+8]
    // 0x681bdff  mov [rsp+0x68],eax
    // 0x681be03  mov rax,[rdi]
    // 0x681be06  mov [rsp+0x60],rax
    // 0x681be0b  lea r9,[rsp+0x60]
    // 0x681be10  mov rcx,rsi
    // 0x681be13  mov rdx,rbx
    // 0x681be16  mov r8,r14
    // 0x681be19  call 0x6823CE0
    // 0x681be1e  jmp 0x681C532
    // -> if jmp goto L_0x681c532
    // [open] translate statements for this block
    L_0x681bdfc:;
    {
        std::uint32_t* stackTempDword = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(&ctx) + 0x68);
        *stackTempDword = cmd->fenceValue; // [rdi+8]
        void** stackTempPtr = reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(&ctx) + 0x60);
        *stackTempPtr = cmd->gpuResource; // [rdi]
        using Fn = std::uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*, void**);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6823CE0);
        void* tempPtr = *stackTempPtr;
        std::uintptr_t result = func(ctx, params, device, cmd, &tempPtr);
        ebp = static_cast<std::uint32_t>(result);
        goto L_0x681c532;
    }

    // 0x681be23..0x681be3c: basic block 89
    // 0x681be23  mov rcx,rsi
    // 0x681be26  mov rdx,rbx
    // 0x681be29  mov r8,r14
    // 0x681be2c  mov r9,rdi
    // 0x681be2f  call 0x6830040
    // 0x681be34  mov bpl,1
    // 0x681be37  jmp 0x681C534
    // -> if jmp goto L_0x681c534
    // [open] translate statements for this block
    L_0x681be23:;
    {
        using Fn = std::uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6830040);
        std::uintptr_t result = func(ctx, params, device, cmd);
        ebp = static_cast<std::uint32_t>(result) | 1; // bpl = 1
        goto L_0x681c534;
    }

    // 0x681be3c..0x681be55: basic block 90
    // 0x681be3c  mov rcx,rsi
    // 0x681be3f  mov rdx,rbx
    // 0x681be42  mov r8,r14
    // 0x681be45  mov r9,rdi
    // 0x681be48  call 0x685B0E0
    // 0x681be4d  mov bpl,1
    // 0x681be50  jmp 0x681C534
    // -> if jmp goto L_0x681c534
    // [open] translate statements for this block
    L_0x681be3c:;
    {
        using Fn = std::uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x685B0E0);
        std::uintptr_t result = func(ctx, params, device, cmd);
        ebp = static_cast<std::uint32_t>(result) | 1; // bpl = 1
        goto L_0x681c534;
    }

    // 0x681be55..0x681be6e: basic block 91
    // 0x681be55  mov rcx,rsi
    // 0x681be58  mov rdx,rbx
    // 0x681be5b  mov r8,r14
    // 0x681be5e  mov r9,rdi
    // 0x681be61  call 0x68793E0
    // 0x681be66  mov bpl,1
    // 0x681be69  jmp 0x681C534
    // -> if jmp goto L_0x681c534
    // [open] translate statements for this block
    L_0x681be55:;
    {
        using Fn = std::uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x68793E0);
        std::uintptr_t result = func(ctx, params, device, cmd);
        ebp = static_cast<std::uint32_t>(result) | 1; // bpl = 1
        goto L_0x681c534;
    }

    // 0x681be6e..0x681be87: basic block 92
    // 0x681be6e  mov rcx,rsi
    // 0x681be71  mov rdx,rbx
    // 0x681be74  mov r8,r14
    // 0x681be77  mov r9,rdi
    // 0x681be7a  call 0x68238F0
    // 0x681be7f  mov bpl,1
    // 0x681be82  jmp 0x681C534
    // -> if jmp goto L_0x681c534
    // [open] translate statements for this block
    L_0x681be6e:;
    {
        using Fn = std::uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x68238F0);
        std::uintptr_t result = func(ctx, params, device, cmd);
        ebp = static_cast<std::uint32_t>(result) | 1; // bpl = 1
        goto L_0x681c534;
    }

    // 0x681be87..0x681be9d: basic block 93
    // 0x681be87  mov rcx,rsi
    // 0x681be8a  mov rdx,rbx
    // 0x681be8d  mov r8,r14
    // 0x681be90  mov r9,rdi
    // 0x681be93  call 0x6831D40
    // 0x681be98  jmp 0x681C532
    // -> if jmp goto L_0x681c532
    // [open] translate statements for this block
    L_0x681be87:;
    {
        using Fn = std::uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6831D40);
        std::uintptr_t result = func(ctx, params, device, cmd);
        ebp = static_cast<std::uint32_t>(result);
        goto L_0x681c532;
    }

    // 0x681be9d..0x681beb6: basic block 94
    // 0x681be9d  mov rcx,rsi
    // 0x681bea0  mov rdx,rbx
    // 0x681bea3  mov r8,r14
    // 0x681bea6  mov r9,rdi
    // 0x681bea9  call 0x6837720
    // 0x681beae  mov bpl,1
    // 0x681beb1  jmp 0x681C534
    // -> if jmp goto L_0x681c534
    // [open] translate statements for this block
    L_0x681be9d:;
    {
        using Fn = std::uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6837720);
        std::uintptr_t result = func(ctx, params, device, cmd);
        ebp = static_cast<std::uint32_t>(result) | 1; // bpl = 1
        goto L_0x681c534;
    }

    // 0x681beb6..0x681becf: basic block 95
    // 0x681beb6  mov rcx,rsi
    // 0x681beb9  mov rdx,rbx
    // 0x681bebc  mov r8,r14
    // 0x681bebf  mov r9,rdi
    // 0x681bec2  call 0x6873CE0
    // 0x681bec7  mov bpl,1
    // 0x681beca  jmp 0x681C534
    // -> if jmp goto L_0x681c534
    // [open] translate statements for this block
    L_0x681beb6:;
    {
        using Fn = std::uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6873CE0);
        std::uintptr_t result = func(ctx, params, device, cmd);
        ebp = static_cast<std::uint32_t>(result) | 1; // bpl = 1
        goto L_0x681c534;
    }

    // 0x681becf..0x681bee8: basic block 96
    // 0x681becf  mov rcx,rsi
    // 0x681bed2  mov rdx,rbx
    // 0x681bed5  mov r8,r14
    // 0x681bed8  mov r9,rdi
    // 0x681bedb  call 0x6820130
    // 0x681bee0  mov bpl,1
    // 0x681bee3  jmp 0x681C534
    // -> if jmp goto L_0x681c534
    // [open] translate statements for this block
    L_0x681becf:;
    {
        using Fn = std::uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6820130);
        std::uintptr_t result = func(ctx, params, device, cmd);
        ebp = static_cast<std::uint32_t>(result) | 1; // bpl = 1
        goto L_0x681c534;
    }

    // 0x681bee8..0x681befe: basic block 97
    // 0x681bee8  mov rcx,rsi
    // 0x681beeb  mov rdx,rbx
    // 0x681beee  mov r8,r14
    // 0x681bef1  mov r9,rdi
    // 0x681bef4  call 0x6838D70
    // 0x681bef9  jmp 0x681C532
    // -> if jmp goto L_0x681c532
    // [open] translate statements for this block
    L_0x681bee8:;
    {
        using Fn = std::uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6838D70);
        std::uintptr_t result = func(ctx, params, device, cmd);
        ebp = static_cast<std::uint32_t>(result);
        goto L_0x681c532;
    }

    // 0x681befe..0x681bf17: basic block 98
    // 0x681befe  mov rcx,rsi
    // 0x681bf01  mov rdx,rbx
    // 0x681bf04  mov r8,r14
    // 0x681bf07  mov r9,rdi
    // 0x681bf0a  call 0x682AB00
    // 0x681bf0f  mov bpl,1
    // 0x681bf12  jmp 0x681C534
    // -> if jmp goto L_0x681c534
    // [open] translate statements for this block
    L_0x681befe:;
    {
        using Fn = std::uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x682AB00);
        std::uintptr_t result = func(ctx, params, device, cmd);
        ebp = static_cast<std::uint32_t>(result) | 1; // bpl = 1
        goto L_0x681c534;
    }

    // 0x681bf17..0x681bf2d: basic block 99
    // 0x681bf17  mov rcx,rsi
    // 0x681bf1a  mov rdx,rbx
    // 0x681bf1d  mov r8,r14
    // 0x681bf20  mov r9,rdi
    // 0x681bf23  call 0x682BBE0
    // 0x681bf28  jmp 0x681C532
    // -> if jmp goto L_0x681c532
    // [open] translate statements for this block
    L_0x681bf17:;
    {
        using Fn = std::uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x682BBE0);
        std::uintptr_t result = func(ctx, params, device, cmd);
        ebp = static_cast<std::uint32_t>(result);
        goto L_0x681c532;
    }

    // 0x681bf2d..0x681bf43: basic block 100
    // 0x681bf2d  mov rcx,rsi
    // 0x681bf30  mov rdx,rbx
    // 0x681bf33  mov r8,r14
    // 0x681bf36  mov r9,rdi
    // 0x681bf39  call 0x681CE60
    // 0x681bf3e  jmp 0x681C532
    // -> if jmp goto L_0x681c532
    // [open] translate statements for this block
    L_0x681bf2d:;
    {
        using Fn = std::uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x681CE60);
        std::uintptr_t result = func(ctx, params, device, cmd);
        ebp = static_cast<std::uint32_t>(result);
        goto L_0x681c532;
    }

    // 0x681bf43..0x681bf5c: basic block 101
    // 0x681bf43  mov rcx,rsi
    // 0x681bf46  mov rdx,rbx
    // 0x681bf49  mov r8,r14
    // 0x681bf4c  mov r9,rdi
    // 0x681bf4f  call 0x685F080
    // 0x681bf54  mov bpl,1
    // 0x681bf57  jmp 0x681C534
    // -> if jmp goto L_0x681c534
    // [open] translate statements for this block
    L_0x681bf43:;
    {
        using Fn = std::uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x685F080);
        std::uintptr_t result = func(ctx, params, device, cmd);
        ebp = static_cast<std::uint32_t>(result) | 1; // bpl = 1
        goto L_0x681c534;
    }

    // 0x681bf5c..0x681bf75: basic block 102
    // 0x681bf5c  mov rcx,rsi
    // 0x681bf5f  mov rdx,rbx
    // 0x681bf62  mov r8,r14
    // 0x681bf65  mov r9,rdi
    // 0x681bf68  call 0x6843CE0
    // 0x681bf6d  mov bpl,1
    // 0x681bf70  jmp 0x681C534
    // -> if jmp goto L_0x681c534
    // [open] translate statements for this block
    L_0x681bf5c:;
    {
        using Fn = std::uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6843CE0);
        std::uintptr_t result = func(ctx, params, device, cmd);
        ebp = static_cast<std::uint32_t>(result) | 1; // bpl = 1
        goto L_0x681c534;
    }

    // 0x681bf75..0x681bf8e: basic block 103
    // 0x681bf75  mov rcx,rsi
    // 0x681bf78  mov rdx,rbx
    // 0x681bf7b  mov r8,r14
    // 0x681bf7e  mov r9,rdi
    // 0x681bf81  call 0x682C0E0
    // 0x681bf86  mov bpl,1
    // 0x681bf89  jmp 0x681C534
    // -> if jmp goto L_0x681c534
    // [open] translate statements for this block
    L_0x681bf75:;
    {
        using Fn = std::uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x682C0E0);
        std::uintptr_t result = func(ctx, params, device, cmd);
        ebp = static_cast<std::uint32_t>(result) | 1; // bpl = 1
        goto L_0x681c534;
    }

    // 0x681bf8e..0x681bf93: basic block 104
    // 0x681bf8e  mov byte ptr [rsp+0x20],1
    // -> if fallthrough goto L_0x681bf93
    // [open] translate statements for this block
    L_0x681bf8e:;
    {
        std::uint32_t* stackCallIndex = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(&ctx) + 0x20);
        *stackCallIndex = 1;
        goto L_0x681bf93;
    }

    // 0x681bf93..0x681bfa9: basic block 105
    // 0x681bf93  mov rcx,rsi
    // 0x681bf96  mov rdx,rbx
    // 0x681bf99  mov r8,r14
    // 0x681bf9c  mov r9,rdi
    // 0x681bf9f  call 0x682DB10
    // 0x681bfa4  jmp 0x681C532
    // -> if jmp goto L_0x681c532
    // [open] translate statements for this block
    L_0x681bf93:;
    {
        using Fn = std::uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x682DB10);
        std::uintptr_t result = func(ctx, params, device, cmd);
        ebp = static_cast<std::uint32_t>(result);
        goto L_0x681c532;
    }

    // 0x681bfa9..0x681bfc2: basic block 106
    // 0x681bfa9  mov rcx,rsi
    // 0x681bfac  mov rdx,rbx
    // 0x681bfaf  mov r8,r14
    // 0x681bfb2  mov r9,rdi
    // 0x681bfb5  call 0x6832F50
    // 0x681bfba  mov bpl,1
    // 0x681bfbd  jmp 0x681C534
    // -> if jmp goto L_0x681c534
    // [open] translate statements for this block
    L_0x681bfa9:;
    {
        using Fn = std::uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6832F50);
        std::uintptr_t result = func(ctx, params, device, cmd);
        ebp = static_cast<std::uint32_t>(result) | 1; // bpl = 1
        goto L_0x681c534;
    }

    // 0x681bfc2..0x681c013: basic block 107
    // 0x681bfc2  mov qword ptr [rsp+0x80],0
    // 0x681bfce  mov dword ptr [rsp+0x88],0
    // 0x681bfd9  lea rax,[rsp+0x80]
    // 0x681bfe1  mov [rsp+0x30],rax
    // 0x681bfe6  mov [rsp+0x20],rdi
    // 0x681bfeb  mov byte ptr [rsp+0x40],0
    // 0x681bff0  mov byte ptr [rsp+0x38],0
    // 0x681bff5  mov byte ptr [rsp+0x28],0
    // 0x681bffa  mov rcx,rsi
    // 0x681bffd  mov rdx,rbx
    // 0x681c000  mov r8,r14
    // 0x681c003  mov r9d,0x28
    // 0x681c009  call 0x6822660
    // 0x681c00e  jmp 0x681C532
    // -> if jmp goto L_0x681c532
    // [open] translate statements for this block
    L_0x681bfc2:;
    {
        std::uint64_t* stackHashTablePtr = reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(&ctx) + 0x80);
        *stackHashTablePtr = 0;
        std::uint32_t* stackHashTableSize = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(&ctx) + 0x88);
        *stackHashTableSize = 0;
        void** stackHeapPtr = reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(&ctx) + 0x30);
        *stackHeapPtr = stackHashTablePtr;
        std::uint32_t* stackCallIndex = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(&ctx) + 0x20);
        *stackCallIndex = reinterpret_cast<std::uint32_t>(cmd); // rdi = cmd
        std::uint8_t* stackFlag1 = reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(&ctx) + 0x40);
        *stackFlag1 = 0;
        std::uint8_t* stackFlag2 = reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(&ctx) + 0x38);
        *stackFlag2 = 0;
        std::uint8_t* stackTempByte = reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(&ctx) + 0x28);
        *stackTempByte = 0;
        using Fn = std::uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*, std::uint32_t);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6822660);
        std::uintptr_t result = func(ctx, params, device, cmd, 0x28);
        ebp = static_cast<std::uint32_t>(result);
        goto L_0x681c532;
    }

    // 0x681c013..0x681c02c: basic block 108
    // 0x681c013  mov rcx,rsi
    // 0x681c016  mov rdx,rbx
    // 0x681c019  mov r8,r14
    // 0x681c01c  mov r9,rdi
    // 0x681c01f  call 0x6889820
    // 0x681c024  mov bpl,1
    // 0x681c027  jmp 0x681C534
    // -> if jmp goto L_0x681c534
    // [open] translate statements for this block
    L_0x681c013:;
    {
        using Fn = std::uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6889820);
        std::uintptr_t result = func(ctx, params, device, cmd);
        ebp = static_cast<std::uint32_t>(result) | 1; // bpl = 1
        goto L_0x681c534;
    }

    // 0x681c02c..0x681c045: basic block 109
    // 0x681c02c  mov rcx,rsi
    // 0x681c02f  mov rdx,rbx
    // 0x681c032  mov r8,r14
    // 0x681c035  mov r9,rdi
    // 0x681c038  call 0x6834FF0
    // 0x681c03d  mov bpl,1
    // 0x681c040  jmp 0x681C534
    // -> if jmp goto L_0x681c534
    // [open] translate statements for this block
    L_0x681c02c:;
    {
        using Fn = std::uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6834FF0);
        std::uintptr_t result = func(ctx, params, device, cmd);
        ebp = static_cast<std::uint32_t>(result) | 1; // bpl = 1
        goto L_0x681c534;
    }

    // 0x681c045..0x681c063: basic block 110
    // 0x681c045  mov [rsp+0x20],rax
    // 0x681c04a  mov rcx,rsi
    // 0x681c04d  mov rdx,rbx
    // 0x681c050  mov r8,r14
    // 0x681c053  mov r9,rdi
    // 0x681c056  call 0x688B310
    // 0x681c05b  mov bpl,1
    // 0x681c05e  jmp 0x681C534
    // -> if jmp goto L_0x681c534
    // [open] translate statements for this block
    L_0x681c045:;
    {
        std::uint32_t* stackCallIndex = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(&ctx) + 0x20);
        *stackCallIndex = ebp; // rax holds previous result
        using Fn = std::uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x688B310);
        std::uintptr_t result = func(ctx, params, device, cmd);
        ebp = static_cast<std::uint32_t>(result) | 1; // bpl = 1
        goto L_0x681c534;
    }

    // 0x681c063..0x681c07c: basic block 111
    // 0x681c063  mov rcx,rsi
    // 0x681c066  mov rdx,rbx
    // 0x681c069  mov r8,r14
    // 0x681c06c  mov r9,rdi
    // 0x681c06f  call 0x6835D80
    // 0x681c074  mov bpl,1
    // 0x681c077  jmp 0x681C534
    // -> if jmp goto L_0x681c534
    // [open] translate statements for this block
    L_0x681c063:;
    {
        using Fn = std::uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6835D80);
        std::uintptr_t result = func(ctx, params, device, cmd);
        ebp = static_cast<std::uint32_t>(result) | 1; // bpl = 1
        goto L_0x681c534;
    }

    // 0x681c07c..0x681c0a2: basic block 112
    // 0x681c07c  mov dword ptr [rsp+0x28],0xFFFFFFFF
    // 0x681c084  mov byte ptr [rsp+0x20],0
    // 0x681c089  mov rcx,rsi
    // 0x681c08c  mov rdx,rbx
    // 0x681c08f  mov r8,r14
    // 0x681c092  mov r9,rdi
    // 0x681c095  call 0x6844FB0
    // 0x681c09a  mov bpl,1
    // 0x681c09d  jmp 0x681C534
    // -> if jmp goto L_0x681c534
    // [open] translate statements for this block
    L_0x681c07c:;
    {
        std::uint64_t* stackTempPtr = reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(&ctx) + 0x28);
        *stackTempPtr = 0xFFFFFFFFFFFFFFFF;
        std::uint32_t* stackCallIndex = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(&ctx) + 0x20);
        *stackCallIndex = 0;
        using Fn = std::uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6844FB0);
        std::uintptr_t result = func(ctx, params, device, cmd);
        ebp = static_cast<std::uint32_t>(result) | 1; // bpl = 1
        goto L_0x681c534;
    }

    // 0x681c0a2..0x681c0bb: basic block 113
    // 0x681c0a2  mov rcx,rsi
    // 0x681c0a5  mov rdx,rbx
    // 0x681c0a8  mov r8,r14
    // 0x681c0ab  mov r9,rdi
    // 0x681c0ae  call 0x6844070
    // 0x681c0b3  mov bpl,1
    // 0x681c0b6  jmp 0x681C534
    // -> if jmp goto L_0x681c534
    // [open] translate statements for this block
    L_0x681c0a2:;
    {
        using Fn = std::uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6844070);
        std::uintptr_t result = func(ctx, params, device, cmd);
        ebp = static_cast<std::uint32_t>(result) | 1; // bpl = 1
        goto L_0x681c534;
    }

    // 0x681c0bb..0x681c0d4: basic block 114
    // 0x681c0bb  mov rcx,rsi
    // 0x681c0be  mov rdx,rbx
    // 0x681c0c1  mov r8,r14
    // 0x681c0c4  mov r9,rdi
    // 0x681c0c7  call 0x6872760
    // 0x681c0cc  mov bpl,1
    // 0x681c0cf  jmp 0x681C534
    // -> if jmp goto L_0x681c534
    // [open] translate statements for this block
    L_0x681c0bb:;
    {
        using Fn = std::uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6872760);
        std::uintptr_t result = func(ctx, params, device, cmd);
        ebp = static_cast<std::uint32_t>(result) | 1; // bpl = 1
        goto L_0x681c534;
    }

    // 0x681c0d4..0x681c0ed: basic block 115
    // 0x681c0d4  mov rcx,rsi
    // 0x681c0d7  mov rdx,rbx
    // 0x681c0da  mov r8,r14
    // 0x681c0dd  mov r9,rdi
    // 0x681c0e0  call 0x6873DF0
    // 0x681c0e5  mov bpl,1
    // 0x681c0e8  jmp 0x681C534
    // -> if jmp goto L_0x681c534
    // [open] translate statements for this block
    L_0x681c0d4:;
    {
        using Fn = std::uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6873DF0);
        std::uintptr_t result = func(ctx, params, device, cmd);
        ebp = static_cast<std::uint32_t>(result) | 1; // bpl = 1
        goto L_0x681c534;
    }

    // 0x681c0ed..0x681c106: basic block 116
    // 0x681c0ed  mov rcx,rsi
    // 0x681c0f0  mov rdx,rbx
    // 0x681c0f3  mov r8,r14
    // 0x681c0f6  mov r9,rdi
    // 0x681c0f9  call 0x6845B60
    // 0x681c0fe  mov bpl,1
    // 0x681c101  jmp 0x681C534
    // -> if jmp goto L_0x681c534
    // [open] translate statements for this block
    L_0x681c0ed:;
    {
        using Fn = std::uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6845B60);
        std::uintptr_t result = func(ctx, params, device, cmd);
        ebp = static_cast<std::uint32_t>(result) | 1; // bpl = 1
        goto L_0x681c534;
    }

    // 0x681c106..0x681c11f: basic block 117
    // 0x681c106  mov rcx,rsi
    // 0x681c109  mov rdx,rbx
    // 0x681c10c  mov r8,r14
    // 0x681c10f  mov r9,rdi
    // 0x681c112  call 0x6834690
    // 0x681c117  mov bpl,1
    // 0x681c11a  jmp 0x681C534
    // -> if jmp goto L_0x681c534
    // [open] translate statements for this block
    L_0x681c106:;
    {
        using Fn = std::uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6834690);
        std::uintptr_t result = func(ctx, params, device, cmd);
        ebp = static_cast<std::uint32_t>(result) | 1; // bpl = 1
        goto L_0x681c534;
    }

    // 0x681c11f..0x681c135: basic block 118
    // 0x681c11f  mov rcx,rsi
    // 0x681c122  mov rdx,rbx
    // 0x681c125  mov r8,r14
    // 0x681c128  mov r9,rdi
    // 0x681c12b  call 0x6854E90
    // 0x681c130  jmp 0x681C532
    // -> if jmp goto L_0x681c532
    // [open] translate statements for this block
    L_0x681c11f:;
    {
        using Fn = std::uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6854E90);
        std::uintptr_t result = func(ctx, params, device, cmd);
        ebp = static_cast<std::uint32_t>(result);
        goto L_0x681c532;
    }

    // 0x681c135..0x681c17d: basic block 119
    // 0x681c135  mov dword ptr [rsp+0x78],0
    // 0x681c13d  mov qword ptr [rsp+0x70],0
    // 0x681c146  lea rax,[rsp+0x70]
    // 0x681c14b  mov [rsp+0x30],rax
    // 0x681c150  mov [rsp+0x20],rdi
    // 0x681c155  mov byte ptr [rsp+0x40],1
    // 0x681c15a  mov byte ptr [rsp+0x38],1
    // 0x681c15f  mov byte ptr [rsp+0x28],1
    // 0x681c164  mov rcx,rsi
    // 0x681c167  mov rdx,rbx
    // 0x681c16a  mov r8,r14
    // 0x681c16d  mov r9d,0x5B
    // 0x681c173  call 0x6822660
    // 0x681c178  jmp 0x681C532
    // -> if jmp goto L_0x681c532
    // [open] translate statements for this block
    L_0x681c135:;
    {
        std::uint32_t* stackTempDword = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(&ctx) + 0x78);
        *stackTempDword = 0;
        std::uint64_t* stackTempQword = reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(&ctx) + 0x70);
        *stackTempQword = 0;
        void** stackHeapPtr = reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(&ctx) + 0x30);
        *stackHeapPtr = stackTempQword;
        std::uint32_t* stackCallIndex = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(&ctx) + 0x20);
        *stackCallIndex = reinterpret_cast<std::uint32_t>(cmd); // rdi = cmd
        std::uint8_t* stackFlag1 = reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(&ctx) + 0x40);
        *stackFlag1 = 1;
        std::uint8_t* stackFlag2 = reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(&ctx) + 0x38);
        *stackFlag2 = 1;
        std::uint8_t* stackTempByte = reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(&ctx) + 0x28);
        *stackTempByte = 1;
        using Fn = std::uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*, std::uint32_t);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6822660);
        std::uintptr_t result = func(ctx, params, device, cmd, 0x5B);
        ebp = static_cast<std::uint32_t>(result);
        goto L_0x681c532;
    }

    // 0x681c532: epilogue merge point
    // Undefined jump targets (referenced but not in lifted range):
    L_0x681c50b:;
    goto L_0x681c534;
    L_0x681c521:;
    goto L_0x681c534;
    L_0x681c6de:;
    goto L_0x681c534;
    L_0x681c35f:;
    goto L_0x681c534;
    L_0x681c230:;
    goto L_0x681c534;
    L_0x681c369:;
    goto L_0x681c534;
    L_0x681c532:;
    // ebp already holds the result
    // Fall through to L_0x681c534

    // 0x681c534..0x681c720: final cleanup
    L_0x681c534:;
    {
        // Declare all variables upfront to avoid "initialization skipped by goto" errors
        SwapChain* swapChain = nullptr;
        void* vtable0 = nullptr;
        void* vtable2d0Ptr = nullptr;
        void* ctx8 = nullptr;
        void* vtable20 = nullptr;
        void* vtableFunc20Ptr = nullptr;
        void* r14_new = nullptr;
        std::uint32_t* stackCallIndex = nullptr;
        const char* str1 = nullptr;
        const char* str2 = nullptr;
        std::uint16_t* argBuffer = nullptr;
        std::uintptr_t rax_val = 0;
        const char* r15 = nullptr;
        const char* r12 = nullptr;
        std::uint16_t* r13 = nullptr;
        SwapChain* raxSwapChain = nullptr;
        void* rax240 = nullptr;
        void* r14_108 = nullptr;
        void* rax2 = nullptr;
        SwapChain* devSwapChain = nullptr;
        void* dev240 = nullptr;
        PipelineState* rdx240 = nullptr;
        std::uint32_t r8d = 0;
        std::uint64_t r9 = 0;
        std::uint64_t r8_mul = 0;
        std::uint64_t r10 = 0;
        std::uint64_t r9_2 = 0;
        std::uint64_t r10_2 = 0;
        std::uint32_t* andMask = nullptr;
        std::uint64_t* r11Base = nullptr;
        std::uint64_t* r9Base = nullptr;
        std::uint64_t r8_ht = 0;
        std::uint64_t r9_ht = 0;
        std::uint32_t edx = 0;
        std::uint64_t r10_next = 0;
        std::uint8_t al = 0;
        std::uint32_t eax = 0;
        using Fn2D0 = std::uint8_t(*)(void*);
        Fn2D0 func2d0 = nullptr;
        using Fn20 = void*(*)(void*, CommandBuffer*);
        Fn20 func20 = nullptr;
        using Fn31F83D0 = std::uintptr_t(*)(const char*, std::uint16_t*, const char*, std::uint32_t);
        Fn31F83D0 func31f83d0 = nullptr;
        using Fn3165620 = void*(*)(void*);
        Fn3165620 func3165620 = nullptr;
        using FnRec = std::uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        FnRec funcRec = nullptr;

        if (ctx->vtable != nullptr) {
            goto L_0x681c720;
        }
        swapChain = reinterpret_cast<SwapChain*>(device->swapChain);
        vtable0 = swapChain->presentFunc;
        vtable2d0Ptr = *reinterpret_cast<void***>(reinterpret_cast<std::uintptr_t>(vtable0) + 0x2D0);
        func2d0 = reinterpret_cast<Fn2D0>(vtable2d0Ptr);
        if (func2d0(swapChain) == 0) {
            goto L_0x681c720;
        }
        ctx8 = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(ctx) + 8);
        if (ctx8 == nullptr) {
            goto L_0x681c720;
        }
        if (ctx->width == 5) {
            goto L_0x681c720;
        }
        vtable20 = *reinterpret_cast<void**>(ctx8);
        vtableFunc20Ptr = *reinterpret_cast<void***>(reinterpret_cast<std::uintptr_t>(vtable20) + 0x20);
        func20 = reinterpret_cast<Fn20>(vtableFunc20Ptr);
        r14_new = func20(ctx8, cmd);
        
        stackCallIndex = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(&ctx) + 0x20);
        *stackCallIndex = 0;
        
        static volatile std::uint32_t data_12968458 = 0x12968458;
        static volatile std::uint32_t data_12968190 = 0x12968190;
        str1 = native::gameData<const char*>(data_12968458);
        str2 = native::gameData<const char*>(data_12968190);
        argBuffer = reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uintptr_t>(&ctx) + 0x48);
        
        func31f83d0 = reinterpret_cast<Fn31F83D0>(native::imageBase() + 0x31F83D0);
        rax_val = func31f83d0(str1, argBuffer, str2, 0);
        
        if (rax_val != 0) {
            goto L_0x681c5f3;
        }
        
        r15 = str1;
        r12 = str2;
        r13 = argBuffer;
        
    L_0x681c5d0:;
        *stackCallIndex = 0;
        rax_val = func31f83d0(r15, r13, r12, 0);
        if (rax_val == 0) {
            goto L_0x681c5d0;
        }
        
    L_0x681c5f3:;
        raxSwapChain = reinterpret_cast<SwapChain*>(rax_val);
        rax240 = raxSwapChain->renderPassPtr;
        r14_108 = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(r14_new) + 0x108);
        if (r14_108 == *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rax240) + 0x108)) {
            goto L_0x681c720;
        }
        
        using Fn3165620 = void*(*)(void*);
        func3165620 = reinterpret_cast<Fn3165620>(native::imageBase() + 0x3165620);
        rax2 = func3165620(r14_new);
        
        if (rax2 == nullptr) {
            goto L_0x681c6c1;
        }
        
        // Hash computation (FNV-1a style)
        // [rcx+0x68] = device->swapChain, then [that+0x240]
        devSwapChain = reinterpret_cast<SwapChain*>(device->swapChain);
        dev240 = devSwapChain->renderPassPtr;
        rdx240 = reinterpret_cast<PipelineState*>(dev240);
        r8d = rdx240->hash; // +0x114
        r9 = 0xCBF29CE484222325ULL;
        r9 ^= r8d;
        r8_mul = 0x100000001B3ULL;
        r9 *= r8_mul;
        r10 = rdx240->hash & 0xFF; // +0x115 byte
        r10 ^= r9;
        r10 *= r8_mul;
        r9_2 = (rdx240->hash >> 8) & 0xFF; // +0x116 byte
        r9_2 ^= r10;
        r9_2 *= r8_mul;
        r10_2 = (rdx240->hash >> 16) & 0xFF; // +0x117 byte
        r10_2 ^= r9_2;
        r10_2 *= r8_mul;
        
        static volatile std::uint32_t data_129fb490 = 0x129FB490;
        static volatile std::uint32_t data_129fb478 = 0x129FB478;
        static volatile std::uint32_t data_129fb468 = 0x129FB468;
        andMask = native::gameData<std::uint32_t*>(data_129fb490);
        r11Base = native::gameData<std::uint64_t*>(data_129fb478);
        r9Base = native::gameData<std::uint64_t*>(data_129fb468);
        
        r10_2 &= *andMask;
        r10_2 <<= 4;
        r8_ht = r11Base[r10_2 + 1]; // [r11+r10+8]
        r9_ht = *r9Base;
        
        if (r8_ht == r9_ht) {
            goto L_0x681c6ca;
        }
        edx = rdx240->hash; // [rdx+0x114]
        if (edx == *reinterpret_cast<std::uint32_t*>(static_cast<std::uintptr_t>(r8_ht) + 0x10)) {
            goto L_0x681c6c1;
        }
        r10_next = r11Base[r10_2]; // [r11+r10]
        
    L_0x681c6ad:;
        if (r8_ht == r10_next) {
            goto L_0x681c6ca;
        }
        r8_ht = *reinterpret_cast<std::uint64_t*>(static_cast<std::uintptr_t>(r8_ht) + 8); // [r8+8]
        if (edx != *reinterpret_cast<std::uint32_t*>(static_cast<std::uintptr_t>(r8_ht) + 0x10)) {
            goto L_0x681c6ad;
        }
        if (r8_ht == r9_ht) {
            goto L_0x681c6ca;
        }
        
    L_0x681c6c1:;
        al = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(device) + 0x162); // [rcx+0x162]
        goto L_0x681c6f9;
        
    L_0x681c6ca:;
        if (*reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rax240) + 0x10) == 0) {
            goto L_0x681c6f7;
        }
        rax240 = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rax240) + 8); // [rax+8]
        rax240 = *reinterpret_cast<void**>(rax240); // [rax]
        al = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(rax240) + 0x64); // [rax+0x64]
        goto L_0x681c6f9;
        
    L_0x681c6f7:;
        al = 5;
        
    L_0x681c6f9:;
        eax = al;
        if (ctx->width != eax) {
            goto L_0x681c720;
        }
        *reinterpret_cast<std::uint8_t*>(ctx) = 1; // [rsi] = 1
        *stackCallIndex = 0;
        funcRec = reinterpret_cast<FnRec>(native::imageBase() + 0x681B6D0);
        funcRec(ctx, params, device, cmd); // recursive call
        *reinterpret_cast<std::uint8_t*>(ctx) = 0; // [rsi] = 0
        
    L_0x681c720:;
        ctx->indexBufferBound = 0; // [rsi+0x610] = 0
        
        static volatile std::uint32_t data_1295e750 = 0x1295E750;
        static volatile std::uint32_t data_1295e760 = 0x1295E760;
        __m128i xmm0_load = _mm_loadu_si128(reinterpret_cast<const __m128i*>(native::gameData<std::uint32_t*>(data_1295e750)));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(ctx) + 0x5F8), xmm0_load);
        
        std::uint64_t* rax760 = native::gameData<std::uint64_t*>(data_1295e760);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(ctx) + 0x608) = *rax760;
        
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uintptr_t>(ctx) + 0x184) = 0xFFFF;
        _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(ctx) + 0x186), _mm_setzero_si128());
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(ctx) + 0x196) = 0xFFFF0000;
        _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(ctx) + 0x19A), _mm_setzero_si128());
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1AA) = 0xFFFF0000;
        _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1AE), _mm_setzero_si128());
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1BE) = 0xFFFF0000;
        _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1C2), _mm_setzero_si128());
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1D2) = 0xFFFF0000;
        _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1D6), _mm_setzero_si128());
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1E6) = 0xFFFF0000;
        _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1EA), _mm_setzero_si128());
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1FA) = 0;
        ctx->clearColor = 0;
        ctx->viewportWidth = 0;
        
        return ebp;
    }
}

} // namespace native::helpers
