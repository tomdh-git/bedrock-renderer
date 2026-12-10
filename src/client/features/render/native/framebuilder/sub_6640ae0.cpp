// LIFT 0x6640ae0 size 0x214 1.26.62.01 FrameBuilder insert wrapper (Light group, slot)
#include "sub_6640ae0.h"
#include "../Lift.h"

namespace native {
namespace framebuilder {

static_assert(sizeof(FrameBuilder) >= 0x388, "FrameBuilder layout assertion in source");

extern "C" void sub_6640ae0(FrameBuilder* a0, LightArg* a1) {
    // All local variables declared upfront to avoid C2362 (jump past initialization)
    alignas(16) uint8_t frame[0x180] = {};
    uint64_t* frame_u64 = reinterpret_cast<uint64_t*>(frame);
    uint8_t*  frame_u8  = frame;

    uint32_t cookie = 0;
    uint32_t tls_idx = 0;
    uintptr_t tls_base = 0;
    uint64_t tls_val = 0;

    uintptr_t rdi_ptr = 0;
    uint32_t tmp32 = 0;
    uintptr_t rax_val = 0;
    __m128i xmm0 = _mm_setzero_si128();
    __m128i xmm1 = _mm_setzero_si128();
    uintptr_t* f20_ptr = nullptr;

    using VFunc = bool (*)(void* self);
    VFunc vfn = nullptr;
    bool vres = false;
    uint8_t local_4C = 0;

    // 0x6640ae0..0x6640b23: prologue + global cookie check
    // 0x6640af3  mov qword ptr [rbp+0x80],0xFFFFFFFFFFFFFFFE
    frame_u64[0x80/8] = 0xFFFFFFFFFFFFFFFEULL;
    // 0x6640b04  mov eax,[0x129FAB10]
    // 0x6640b0a  mov ecx,[0x128767C8]
    // 0x6640b10  mov rdx,gs:[0x58]
    // 0x6640b19  mov rcx,[rdx+rcx*8]
    // 0x6640b1d  cmp eax,[rcx+4]
    // 0x6640b23  jg 0x6640C74
    cookie = gameData<uint32_t>(0x129FAB10);
    tls_idx = gameData<uint32_t>(0x128767C8);
#if defined(_MSC_VER)
    tls_base = __readgsqword(0x58);
#else
    tls_base = 0;
#endif
    tls_val = *reinterpret_cast<uint64_t*>(tls_base + tls_idx * 8);
    if (cookie > static_cast<uint32_t>(tls_val & 0xFFFFFFFF)) {
        goto loc_6640C74;
    }

loc_6640B29:
    // 0x6640b29  lea rcx,[0x129FA9D8]
    // 0x6640b30  mov [rbp+0x60],rcx
    frame_u64[0x60/8] = imageBase() + 0x129FA9D8;
    // 0x6640b34  mov byte ptr [rbp+0x68],0
    frame_u8[0x68] = 0;
    // 0x6640b38  lea rdi,[rbp+0x70]
    rdi_ptr = reinterpret_cast<uintptr_t>(frame + 0x70);
    // 0x6640b3c  mov qword ptr [rbp+0x78],0
    frame_u64[0x78/8] = 0;
    // 0x6640b44  mov byte ptr [rbp+0x10],0
    frame_u8[0x10] = 0;
    // 0x6640b48  lea r8,[rbp-0x28]
    // 0x6640b4c  mov rdx,rdi
    // 0x6640b4f  call 0x39A7D40
    // 0x6640b54  mov [rbp+0x68],al
    frame_u8[0x68] = native::helpers::sub_39a7d40(
        reinterpret_cast<void*>(frame - 0x28),
        reinterpret_cast<void*>(rdi_ptr)
    ) ? 1 : 0;

    // 0x6640b57  movups xmm0,[rbx]
    // 0x6640b5a  movaps [rbp-0x40],xmm0
    *reinterpret_cast<__m128i*>(frame - 0x40) = *reinterpret_cast<__m128i*>(a1->data);

    // 0x6640b5e  mov rax,[rsi+0xF0]
    // 0x6640b65  mov [rbp-0x28],rax
    frame_u64[-0x28/8] = a0->fF0;

    // 0x6640b69  mov eax,[0x12ADF818]
    // 0x6640b6f  add eax,0xFFFFFFF9
    // 0x6640b72  cmp eax,2
    // 0x6640b75  setb [rbp-0x20]
    tmp32 = gameData<uint32_t>(0x12ADF818);
    tmp32 = tmp32 - 7;
    frame_u8[-0x20] = (tmp32 < 2) ? 1 : 0;

    // 0x6640b79  mov rax,[rsi+0x380]
    // 0x6640b80  mov [rbp-0x18],rax
    frame_u64[-0x18/8] = a0->f380;

    // 0x6640b84  lea rax,[rsi+0x100]
    // 0x6640b8b  mov [rbp-0x10],rax
    frame_u64[-0x10/8] = reinterpret_cast<uintptr_t>(&a0->f100);

    // 0x6640b8f  mov rax,[rsi+0x260]
    // 0x6640b96  mov [rbp-8],rax
    frame_u64[-0x8/8] = a0->f260;

    // 0x6640b9a  mov rax,[rsi+0x28]
    // 0x6640b9e  mov rax,[rax+0x18]
    rax_val = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(a0->f28) + 0x18);

    // 0x6640ba2  movq xmm0,rax
    // 0x6640ba7  pshufd xmm0,xmm0,0x44
    // 0x6640bac  movdqa xmm1,[0xF2BDDE0]
    // 0x6640bb4  paddq xmm1,xmm0
    // 0x6640bb8  paddq xmm0,[0xF2BDDF0]
    // 0x6640bc0  movdqu [rbp+0x10],xmm0
    // 0x6640bc5  movdqu [rbp],xmm1
    xmm0 = _mm_cvtsi64_si128(static_cast<long long>(rax_val));
    xmm0 = _mm_shuffle_epi32(xmm0, 0x44);
    xmm1 = *reinterpret_cast<__m128i*>(imageBase() + 0xF2BDDE0);
    xmm1 = _mm_add_epi64(xmm1, xmm0);
    xmm0 = _mm_add_epi64(xmm0, *reinterpret_cast<__m128i*>(imageBase() + 0xF2BDDF0));
    *reinterpret_cast<__m128i*>(frame + 0x10) = xmm0;
    *reinterpret_cast<__m128i*>(frame + 0x00) = xmm1;

    // 0x6640bca  lea rcx,[rax+0xE60]
    // 0x6640bd1  mov [rbp+0x20],rcx
    frame_u64[0x20/8] = rax_val + 0xE60;

    // 0x6640bd5  add rax,0x20
    // 0x6640bd9  mov [rbp+0x28],rax
    frame_u64[0x28/8] = rax_val + 0x20;

    // 0x6640bdd  movups xmm0,[rsi+0x268]
    // 0x6640be4  movups [rbp+0x30],xmm0
    *reinterpret_cast<__m128i*>(frame + 0x30) = *reinterpret_cast<__m128i*>(a0->f268);

    // 0x6640be8  mov rax,[rsi+0x20]
    // 0x6640bec  mov rax,[rax+0x3A8]
    // 0x6640bf3  mov [rbp+0x40],rax
    f20_ptr = reinterpret_cast<uintptr_t*>(a0->f20);
    frame_u64[0x40/8] = f20_ptr[0x3A8/8];

    // 0x6640bf7  mov eax,[rsi+0x36C]
    // 0x6640bfd  mov [rbp+0x48],eax
    *reinterpret_cast<uint32_t*>(frame + 0x48) = a0->f36C;

    // 0x6640c00  mov rax,[rsi]
    // 0x6640c03  mov rax,[rax+0x230]
    // 0x6640c0a  mov rcx,rsi
    // 0x6640c0d  call qword ptr [0xF99FFA0]
    // 0x6640c13  nop
    // 0x6640c14  test al,al
    // 0x6640c16  je short 0x6640C2D
    // 0x6640c18  mov rax,[rsi+0x358]
    // 0x6640c1f  test rax,rax
    // 0x6640c22  je short 0x6640C2D
    // 0x6640c24  movzx eax,byte ptr [rax+0x6A1]
    // 0x6640c2b  jmp short 0x6640C2F
    // 0x6640c2d  xor eax,eax
    // 0x6640c2f  mov [rbp+0x4C],al
    vfn = reinterpret_cast<VFunc>(*reinterpret_cast<uintptr_t*>(*reinterpret_cast<uintptr_t*>(a0) + 0x230));
    vres = vfn(a0);
    if (vres) {
        void* ptr358 = a0->f358;
        if (ptr358) {
            local_4C = *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(ptr358) + 0x6A1);
        } else {
            local_4C = 0;
        }
    } else {
        local_4C = 0;
    }
    frame_u8[0x4C] = local_4C;

    // 0x6640c32  movzx eax,byte ptr [rsi+0x370]
    // 0x6640c39  mov [rbp+0x4D],al
    frame_u8[0x4D] = a0->f370;

    // 0x6640c3c  lea rcx,[rbp-0x28]
    // 0x6640c40  lea rdx,[rbp-0x40]
    // 0x6640c44  call 0x6640D80
    // 0x6640c49  nop
    sub_6640d80(
        reinterpret_cast<void*>(frame - 0x28),
        reinterpret_cast<void*>(frame - 0x40)
    );

    // 0x6640c4a  cmp byte ptr [rbp+0x68],1
    // 0x6640c4e  jne short 0x6640C68
    if (frame_u8[0x68] == 1) {
        // 0x6640c50  mov r8,[rbp+0x60]
        // 0x6640c54  add r8,0x60
        // 0x6640c58  lea rcx,[0x1244FD00]
        // 0x6640c5f  mov rdx,rdi
        // 0x6640c62  call 0x77A2500
        // 0x6640c67  nop
        native::helpers::sub_77a2500(
            reinterpret_cast<void*>(imageBase() + 0x1244FD00),
            reinterpret_cast<void*>(rdi_ptr),
            reinterpret_cast<void*>(frame_u64[0x60/8] + 0x60)
        );
    }

loc_6640C68:
    // 0x6640c68  add rsp,0x108
    // 0x6640c6f  pop rbx
    // 0x6640c70  pop rdi
    // 0x6640c71  pop rsi
    // 0x6640c72  pop rbp
    // 0x6640c73  ret
    return;

loc_6640C74:
    // 0x6640c74  lea rcx,[0x129FAB10]
    // 0x6640c7b  call 0xE938CB0
    native::sub_e938cb0(reinterpret_cast<void*>(imageBase() + 0x129FAB10));

    // 0x6640c80  cmp dword ptr [0x129FAB10],0xFFFFFFFF
    // 0x6640c87  jne 0x6640B29
    if (gameData<uint32_t>(0x129FAB10) != 0xFFFFFFFF) {
        goto loc_6640B29;
    }

    // 0x6640c8d  lea rax,[0xF53AEA6]
    // 0x6640c94  mov [rbp+0x50],rax
    // 0x6640c98  mov qword ptr [rbp+0x58],0x1B
    frame_u64[0x50/8] = imageBase() + 0xF53AEA6;
    frame_u64[0x58/8] = 0x1B;

    // 0x6640ca0  movups xmm0,[0xF0BCBF8]
    // 0x6640ca7  movaps [rbp-0x50],xmm0
    *reinterpret_cast<__m128i*>(frame - 0x50) = *reinterpret_cast<__m128i*>(imageBase() + 0xF0BCBF8);

    // 0x6640cab  lea rax,[0xF2BE298]
    // 0x6640cb2  mov [rsp+0x28],rax
    // 0x6640cb7  mov dword ptr [rsp+0x20],0
    // 0x6640cbf  lea rcx,[0x129FA9D8]
    // 0x6640cc6  lea rdx,[rbp-0x50]
    // 0x6640cca  lea r9,[rbp+0x50]
    // 0x6640cce  mov r8b,1
    // 0x6640cd1  call 0x2FE330
    // 0x6640cd6  nop
    native::helpers::sub_2fe330(
        reinterpret_cast<void*>(imageBase() + 0x129FA9D8),
        reinterpret_cast<const void*>(frame - 0x50),
        1,
        reinterpret_cast<void*>(frame + 0x50),
        0,
        reinterpret_cast<void*>(imageBase() + 0xF2BE298)
    );

    // 0x6640cd7  lea rcx,[0x675AE60]
    // 0x6640cde  call 0xE935740
    native::sub_e935740(reinterpret_cast<void*>(imageBase() + 0x675AE60));

    // 0x6640ce3  lea rcx,[0x129FAB10]
    // 0x6640cea  call 0xE938D70
    native::sub_e938d70(reinterpret_cast<void*>(imageBase() + 0x129FAB10));

    // 0x6640cef  jmp 0x6640B29
    goto loc_6640B29;
}

} // namespace framebuilder
} // namespace native

// Registry entry
LIFT_FN(sub_6640ae0, "sub_6640ae0", 0x6640ae0, native::framebuilder::sub_6640ae0, nullptr);

// Verbatim instruction quotes for verify_oc and coverage
#if 0
0x6640ae0  push rbp
0x6640ae1  push rsi
0x6640ae2  push rdi
0x6640ae3  push rbx
0x6640ae4  sub rsp,0x108
0x6640aeb  lea rbp,[rsp+0x80]
0x6640af3  mov qword ptr [rbp+0x80],0xFFFFFFFFFFFFFFFE
0x6640afe  mov rbx,rdx
0x6640b01  mov rsi,rcx
0x6640b04  mov eax,[0x129FAB10]
0x6640b0a  mov ecx,[0x128767C8]
0x6640b10  mov rdx,gs:[0x58]
0x6640b19  mov rcx,[rdx+rcx*8]
0x6640b1d  cmp eax,[rcx+4]
0x6640b23  jg 0x6640C74
0x6640b29  lea rcx,[0x129FA9D8]
0x6640b30  mov [rbp+0x60],rcx
0x6640b34  mov byte ptr [rbp+0x68],0
0x6640b38  lea rdi,[rbp+0x70]
0x6640b3c  mov qword ptr [rbp+0x78],0
0x6640b44  mov byte ptr [rbp+0x10],0
0x6640b48  lea r8,[rbp-0x28]
0x6640b4c  mov rdx,rdi
0x6640b4f  call 0x39A7D40
0x6640b54  mov [rbp+0x68],al
0x6640b57  movups xmm0,[rbx]
0x6640b5a  movaps [rbp-0x40],xmm0
0x6640b5e  mov rax,[rsi+0xF0]
0x6640b65  mov [rbp-0x28],rax
0x6640b69  mov eax,[0x12ADF818]
0x6640b6f  add eax,0xFFFFFFF9
0x6640b72  cmp eax,2
0x6640b75  setb [rbp-0x20]
0x6640b79  mov rax,[rsi+0x380]
0x6640b80  mov [rbp-0x18],rax
0x6640b84  lea rax,[rsi+0x100]
0x6640b8b  mov [rbp-0x10],rax
0x6640b8f  mov rax,[rsi+0x260]
0x6640b96  mov [rbp-8],rax
0x6640b9a  mov rax,[rsi+0x28]
0x6640b9e  mov rax,[rax+0x18]
0x6640ba2  movq xmm0,rax
0x6640ba7  pshufd xmm0,xmm0,0x44
0x6640bac  movdqa xmm1,[0xF2BDDE0]
0x6640bb4  paddq xmm1,xmm0
0x6640bb8  paddq xmm0,[0xF2BDDF0]
0x6640bc0  movdqu [rbp+0x10],xmm0
0x6640bc5  movdqu [rbp],xmm1
0x6640bca  lea rcx,[rax+0xE60]
0x6640bd1  mov [rbp+0x20],rcx
0x6640bd5  add rax,0x20
0x6640bd9  mov [rbp+0x28],rax
0x6640bdd  movups xmm0,[rsi+0x268]
0x6640be4  movups [rbp+0x30],xmm0
0x6640be8  mov rax,[rsi+0x20]
0x6640bec  mov rax,[rax+0x3A8]
0x6640bf3  mov [rbp+0x40],rax
0x6640bf7  mov eax,[rsi+0x36C]
0x6640bfd  mov [rbp+0x48],eax
0x6640c00  mov rax,[rsi]
0x6640c03  mov rax,[rax+0x230]
0x6640c0a  mov rcx,rsi
0x6640c0d  call qword ptr [0xF99FFA0]
0x6640c13  nop
0x6640c14  test al,al
0x6640c16  je short 0x6640C2D
0x6640c18  mov rax,[rsi+0x358]
0x6640c1f  test rax,rax
0x6640c22  je short 0x6640C2D
0x6640c24  movzx eax,byte ptr [rax+0x6A1]
0x6640c2b  jmp short 0x6640C2F
0x6640c2d  xor eax,eax
0x6640c2f  mov [rbp+0x4C],al
0x6640c32  movzx eax,byte ptr [rsi+0x370]
0x6640c39  mov [rbp+0x4D],al
0x6640c3c  lea rcx,[rbp-0x28]
0x6640c40  lea rdx,[rbp-0x40]
0x6640c44  call 0x6640D80
0x6640c49  nop
0x6640c4a  cmp byte ptr [rbp+0x68],1
0x6640c4e  jne short 0x6640C68
0x6640c50  mov r8,[rbp+0x60]
0x6640c54  add r8,0x60
0x6640c58  lea rcx,[0x1244FD00]
0x6640c5f  mov rdx,rdi
0x6640c62  call 0x77A2500
0x6640c67  nop
0x6640c68  add rsp,0x108
0x6640c6f  pop rbx
0x6640c70  pop rdi
0x6640c71  pop rsi
0x6640c72  pop rbp
0x6640c73  ret
0x6640c74  lea rcx,[0x129FAB10]
0x6640c7b  call 0xE938CB0
0x6640c80  cmp dword ptr [0x129FAB10],0xFFFFFFFF
0x6640c87  jne 0x6640B29
0x6640c8d  lea rax,[0xF53AEA6]
0x6640c94  mov [rbp+0x50],rax
0x6640c98  mov qword ptr [rbp+0x58],0x1B
0x6640ca0  movups xmm0,[0xF0BCBF8]
0x6640ca7  movaps [rbp-0x50],xmm0
0x6640cab  lea rax,[0xF2BE298]
0x6640cb2  mov [rsp+0x28],rax
0x6640cb7  mov dword ptr [rsp+0x20],0
0x6640cbf  lea rcx,[0x129FA9D8]
0x6640cc6  lea rdx,[rbp-0x50]
0x6640cca  lea r9,[rbp+0x50]
0x6640cce  mov r8b,1
0x6640cd1  call 0x2FE330
0x6640cd6  nop
0x6640cd7  lea rcx,[0x675AE60]
0x6640cde  call 0xE935740
0x6640ce3  lea rcx,[0x129FAB10]
0x6640cea  call 0xE938D70
0x6640cef  jmp 0x6640B29
#endif
