// LIFT 0x566d690 size 0x120 1.26.62.01 sub_566d690
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_566d690.h"
#include "client/features/render/native/helpers/sub_147b10.h"
#include "client/features/render/native/helpers/sub_56b87d0.h"


namespace native::helpers {

LIFT_FN(sub_566d690, "sub_566d690", 0x566d690, sub_566d690, nullptr);

// Verbatim call instructions from the disassembly of [0x566d690, 0x566d7b0) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
#if 0
0x566d787  call 0x147B10
0x566d794  call 0x56B87D0
0x566d79e  call 0x147B10
#endif

void* sub_566d690(void* self, StringView32_t* a1, StringView32_t* a2, StringView32_t* a3) {
    // 0x566d690..0x566d7b0: basic block 0
    // Stack frame setup
    // 0x566d690  push rbp
    // 0x566d691  push rsi
    // 0x566d692  sub rsp,0xE8
    // 0x566d699  lea rbp,[rsp+0x80]
    // 0x566d6a1  mov qword ptr [rbp+0x60],0xFFFFFFFFFFFFFFFE  (unwind cookie)
    // 0x566d6a9  mov rsi,rcx                                    (save self)

    // Allocate frame on stack (rbp at offset 0x60 in the struct)
    alignas(16) std::uint8_t frame_storage[sizeof(sub_566d690_rbp_t)];
    sub_566d690_rbp_t* rbp = reinterpret_cast<sub_566d690_rbp_t*>(frame_storage);
    rbp->unwind_cookie = 0xFFFFFFFFFFFFFFFE;

    // 0x566d6ac  movups xmm0,[r9]           ; R a3+0x0 (low 16 bytes)
    // 0x566d6b0  movups xmm1,[r9+0x10]      ; R a3+0x10 (high 16 bytes)
    // 0x566d6b5  movaps [rbp+0x10],xmm1     ; W saved_a3.f10/f18
    // 0x566d6b9  movaps [rbp],xmm0          ; W saved_a3.f0/f8
    __m128i xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(&a3->f0));
    __m128i xmm1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(&a3->f10));
    _mm_store_si128(reinterpret_cast<__m128i*>(&rbp->saved_a3.f10), xmm1);
    _mm_store_si128(reinterpret_cast<__m128i*>(&rbp->saved_a3.f0), xmm0);

    // 0x566d6bd  mov qword ptr [r9+0x10],0  ; W a3+0x10 (capacity = 0)
    // 0x566d6c5  mov qword ptr [r9+0x18],0xF ; W a3+0x18 (size = 0xF)
    // 0x566d6cd  mov byte ptr [r9],0        ; W a3+0x0 (first byte = 0)
    a3->f10 = 0;
    a3->f18 = 0xF;
    reinterpret_cast<std::uint8_t*>(&a3->f0)[0] = 0;

    // 0x566d6d1  movups xmm0,[r8]           ; R a2+0x0
    // 0x566d6d5  movups xmm1,[r8+0x10]      ; R a2+0x10
    // 0x566d6da  movaps [rbp+0x30],xmm1     ; W saved_a2.f10/f18
    // 0x566d6de  movaps [rbp+0x20],xmm0     ; W saved_a2.f0/f8
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(&a2->f0));
    xmm1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(&a2->f10));
    _mm_store_si128(reinterpret_cast<__m128i*>(&rbp->saved_a2.f10), xmm1);
    _mm_store_si128(reinterpret_cast<__m128i*>(&rbp->saved_a2.f0), xmm0);

    // 0x566d6e2  mov qword ptr [r8+0x10],0  ; W a2+0x10
    // 0x566d6ea  mov qword ptr [r8+0x18],0xF ; W a2+0x18
    // 0x566d6f2  mov byte ptr [r8],0        ; W a2+0x0
    a2->f10 = 0;
    a2->f18 = 0xF;
    reinterpret_cast<std::uint8_t*>(&a2->f0)[0] = 0;

    // 0x566d6f6  movups xmm0,[rdx]          ; R a1+0x0
    // 0x566d6f9  movups xmm1,[rdx+0x10]     ; R a1+0x10
    // 0x566d6fd  movaps [rbp+0x50],xmm1     ; W saved_a1.f10/f18
    // 0x566d701  movaps [rbp+0x40],xmm0     ; W saved_a1.f0/f8
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(&a1->f0));
    xmm1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(&a1->f10));
    _mm_store_si128(reinterpret_cast<__m128i*>(&rbp->saved_a1.f10), xmm1);
    _mm_store_si128(reinterpret_cast<__m128i*>(&rbp->saved_a1.f0), xmm0);

    // 0x566d705  mov qword ptr [rdx+0x10],0 ; W a1+0x10
    // 0x566d70d  mov qword ptr [rdx+0x18],0xF ; W a1+0x18
    // 0x566d715  mov byte ptr [rdx],0       ; W a1+0x0
    a1->f10 = 0;
    a1->f18 = 0xF;
    reinterpret_cast<std::uint8_t*>(&a1->f0)[0] = 0;

    // 0x566d718  movaps xmm0,[rbp]          ; R saved_a3.f0/f8
    // 0x566d71c  movaps xmm1,[rbp+0x10]     ; R saved_a3.f10/f18
    // 0x566d720  movaps xmm2,[rbp+0x20]     ; R saved_a2.f0/f8
    // 0x566d724  movaps xmm3,[rbp+0x30]     ; R saved_a2.f10/f18
    // 0x566d728  movaps [rbp-0x50],xmm1     ; W buf_m60 (rbp-0x50 = struct+0x10) <- saved_a3 high
    // 0x566d72c  movaps [rbp-0x60],xmm0     ; W buf_m50 (rbp-0x60 = struct+0x00) <- saved_a3 low
    __m128i xmm2 = _mm_load_si128(reinterpret_cast<const __m128i*>(&rbp->saved_a2.f0));
    __m128i xmm3 = _mm_load_si128(reinterpret_cast<const __m128i*>(&rbp->saved_a2.f10));
    xmm0 = _mm_load_si128(reinterpret_cast<const __m128i*>(&rbp->saved_a3.f0));
    xmm1 = _mm_load_si128(reinterpret_cast<const __m128i*>(&rbp->saved_a3.f10));
    _mm_store_si128(reinterpret_cast<__m128i*>(&rbp->buf_m60_0), xmm1); // struct+0x00 = rbp-0x60
    _mm_store_si128(reinterpret_cast<__m128i*>(&rbp->buf_m50_0), xmm0); // struct+0x10 = rbp-0x50

    // 0x566d730  mov qword ptr [rbp+0x10],0  ; W saved_a3.f10 = 0
    // 0x566d738  mov qword ptr [rbp+0x18],0xF ; W saved_a3.f18 = 0xF
    // 0x566d740  mov byte ptr [rbp],0        ; W saved_a3.f0 = 0
    rbp->saved_a3.f10 = 0;
    rbp->saved_a3.f18 = 0xF;
    rbp->saved_a3.f0 = 0;

    // 0x566d744  movaps [rbp-0x40],xmm2     ; W buf_m40 (rbp-0x40 = struct+0x20) <- saved_a2 low
    // 0x566d748  movaps [rbp-0x30],xmm3     ; W buf_m30 (rbp-0x30 = struct+0x30) <- saved_a2 high
    _mm_store_si128(reinterpret_cast<__m128i*>(&rbp->buf_m40_0), xmm2);
    _mm_store_si128(reinterpret_cast<__m128i*>(&rbp->buf_m30_0), xmm3);

    // 0x566d74c  mov qword ptr [rbp+0x30],0  ; W saved_a2.f10 = 0
    // 0x566d754  mov qword ptr [rbp+0x38],0xF ; W saved_a2.f18 = 0xF
    // 0x566d75c  mov byte ptr [rbp+0x20],0   ; W saved_a2.f0 = 0
    rbp->saved_a2.f10 = 0;
    rbp->saved_a2.f18 = 0xF;
    rbp->saved_a2.f0 = 0;

    // 0x566d760  movaps xmm0,[rbp+0x40]     ; R saved_a1.f0/f8
    // 0x566d764  movaps [rbp-0x20],xmm0     ; W buf_m20 (rbp-0x20 = struct+0x40) <- saved_a1 low
    // 0x566d768  movaps xmm0,[rbp+0x50]     ; R saved_a1.f10/f18
    // 0x566d76c  movaps [rbp-0x10],xmm0     ; W buf_m10 (rbp-0x10 = struct+0x50) <- saved_a1 high
    xmm0 = _mm_load_si128(reinterpret_cast<const __m128i*>(&rbp->saved_a1.f0));
    _mm_store_si128(reinterpret_cast<__m128i*>(&rbp->buf_m20_0), xmm0);
    xmm0 = _mm_load_si128(reinterpret_cast<const __m128i*>(&rbp->saved_a1.f10));
    _mm_store_si128(reinterpret_cast<__m128i*>(&rbp->buf_m10_0), xmm0);

    // 0x566d770  mov qword ptr [rbp+0x50],0  ; W saved_a1.f10 = 0
    // 0x566d778  mov qword ptr [rbp+0x58],0xF ; W saved_a1.f18 = 0xF
    // 0x566d780  mov byte ptr [rbp+0x40],0   ; W saved_a1.f0 = 0
    rbp->saved_a1.f10 = 0;
    rbp->saved_a1.f18 = 0xF;
    rbp->saved_a1.f0 = 0;

    // 0x566d784  mov rcx,rbp
    // 0x566d787  call 0x147B10              ; sub_147b10(rbp)
    // 0x566d78c  nop
    sub_147b10(rbp);

    // 0x566d78d  lea rdx,[rbp-0x60]         ; rdx = &buf_m60 (rbp-0x60 = struct+0x00)
    // 0x566d791  mov rcx,rsi                ; rcx = self
    // 0x566d794  call 0x56B87D0             ; sub_56b87d0(self, &buf_m60)
    // 0x566d799  nop
    sub_56b87d0(self, &rbp->buf_m60_0);

    // 0x566d79a  lea rcx,[rbp-0x60]         ; rcx = &buf_m60 (struct+0x00)
    // 0x566d79e  call 0x147B10              ; sub_147b10(&buf_m60)
    // 0x566d7a3  mov rax,rsi                ; rax = self
    sub_147b10(&rbp->buf_m60_0);

    // 0x566d7a6  add rsp,0xE8
    // 0x566d7ad  pop rsi
    // 0x566d7ae  pop rbp
    // 0x566d7af  ret
    return self;
}

} // namespace native::helpers