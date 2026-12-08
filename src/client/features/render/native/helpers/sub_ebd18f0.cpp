// LIFT 0xebd18f0 size 0x133 1.26.62.01 sub_ebd18f0
#include "sub_ebd18f0.h"
#include "../Lift.h"

#include <cstdint>
#include <cstddef>
#include <immintrin.h>

namespace native {

static_assert(sizeof(__m128i) == 16, "__m128i must be 16 bytes");

// Verbatim instruction quotes for liftcheck verification
// These are the exact instructions from the exe in the range 0xEBD18F0..0xEBD1A22
#if 0
0xEBD18F0  mov [rsp+0x20],rbx
0xEBD18F5  push rsi
0xEBD18F6  push rdi
0xEBD18F7  mov r11,[rsp+0x38]
0xEBD18FC  mov rbx,rcx
0xEBD18FF  mov esi,r8d
0xEBD1902  test r8b,3
0xEBD1906  jne 0xEBD19A4
0xEBD190C  cmp esi,4
0xEBD190F  jb 0xEBD19A4
0xEBD1915  test r11b,0xF
0xEBD1919  jne 0xEBD19A4
0xEBD191F  test cl,0xF
0xEBD1922  jne 0xEBD19A4
0xEBD1928  movdqa xmm3,[0xEECB5D0]
0xEBD1930  movdqa xmm4,[0xEF40D90]
0xEBD1938  shr esi,2
0xEBD193B  test r9d,r9d
0xEBD193E  je 0xEBD1A1B
0xEBD1944  mov r10d,[rsp+0x40]
0xEBD1949  mov edi,edx
0xEBD194B  mov r8d,r9d
0xEBD194E  xchg ax,ax
0xEBD1950  mov rax,r11
0xEBD1953  test esi,esi
0xEBD1955  je short 0xEBD1990
0xEBD1957  mov rcx,rbx
0xEBD195A  mov edx,esi
0xEBD195C  sub rcx,r11
0xEBD195F  nop
0xEBD1960  movups xmm1,[rax]
0xEBD1963  lea rax,[rax+0x10]
0xEBD1967  movdqa xmm2,xmm1
0xEBD196B  movdqa xmm0,xmm1
0xEBD196F  pslld xmm2,0x10
0xEBD1974  andps xmm1,xmm3
0xEBD1977  psrld xmm0,0x10
0xEBD197C  orps xmm2,xmm0
0xEBD197F  andps xmm2,xmm4
0xEBD1982  orps xmm2,xmm1
0xEBD1985  movups [rcx+rax-0x10],xmm2
0xEBD198A  sub rdx,1
0xEBD198E  jne short 0xEBD1960
0xEBD1990  add r11,r10
0xEBD1993  add rbx,rdi
0xEBD1996  sub r8,1
0xEBD199A  jne short 0xEBD1950
0xEBD199C  mov rbx,[rsp+0x30]
0xEBD19A1  pop rdi
0xEBD19A2  pop rsi
0xEBD19A3  ret
0xEBD19A4  test r9d,r9d
0xEBD19A7  je short 0xEBD1A1B
0xEBD19A9  mov [rsp+0x18],rbp
0xEBD19AE  mov [rsp+0x20],r14
0xEBD19B3  mov r14d,[rsp+0x40]
0xEBD19B8  mov [rsp+0x28],r15
0xEBD19BD  mov r15d,edx
0xEBD19C0  mov ebp,r9d
0xEBD19C3  test esi,esi
0xEBD19C5  je short 0xEBD1A00
0xEBD19C7  mov rdi,r11
0xEBD19CA  lea rax,[rbx+2]
0xEBD19CE  sub rdi,rbx
0xEBD19D1  mov r10,rsi
0xEBD19D4  movzx r9d,byte ptr [rdi+rax-2]
0xEBD19DA  movzx edx,byte ptr [rdi+rax-1]
0xEBD19DF  movzx r8d,byte ptr [rdi+rax+1]
0xEBD19E5  movzx ecx,byte ptr [rdi+rax]
0xEBD19E9  mov [rax-2],cl
0xEBD19EC  mov [rax-1],dl
0xEBD19EF  mov [rax],r9b
0xEBD19F2  mov [rax+1],r8b
0xEBD19F6  lea rax,[rax+4]
0xEBD19FA  sub r10,1
0xEBD19FE  jne short 0xEBD19D4
0xEBD1A00  add r11,r14
0xEBD1A03  add rbx,r15
0xEBD1A06  sub rbp,1
0xEBD1A0A  jne short 0xEBD19C3
0xEBD1A0C  mov r15,[rsp+0x28]
0xEBD1A11  mov r14,[rsp+0x20]
0xEBD1A16  mov rbp,[rsp+0x18]
0xEBD1A1B  mov rbx,[rsp+0x30]
0xEBD1A20  pop rdi
0xEBD1A21  pop rsi
0xEBD1A22  ret
#endif

void sub_ebd18f0(
    void* dest,
    int dest_stride,
    uint32_t inner_count,
    uint32_t outer_count,
    const void* src,
    int src_stride
) noexcept {
    uint8_t* rbx = static_cast<uint8_t*>(dest);                    // mov rbx,rcx
    const uint8_t* r11 = static_cast<const uint8_t*>(src);          // mov r11,[rsp+0x38]
    uint32_t esi = inner_count;                                    // mov esi,r8d

    // Fast-path preconditions
    // test r8b,3 / jne slow      ; inner_count % 4 != 0
    // cmp esi,4 / jb slow        ; inner_count < 4
    // test r11b,0xF / jne slow   ; src % 16 != 0
    // test cl,0xF / jne slow     ; dest % 16 != 0
    bool use_fast_path = (esi & 3u) == 0 &&
                         esi >= 4u &&
                         (reinterpret_cast<uintptr_t>(r11) & 0xFull) == 0 &&
                         (reinterpret_cast<uintptr_t>(rbx) & 0xFull) == 0;

    esi >>= 2;  // shr esi,2  -> inner_chunks

    if (!use_fast_path) {
        // Slow path (0xEBD19A4..0xEBD1A16)
        // test r9d,r9d / je epilogue   ; outer_count == 0
        if (outer_count == 0u) {
            return;
        }

        // mov r14d,[rsp+0x40]  ; r14d = src_stride
        // mov r15d,edx         ; r15d = dest_stride
        // mov ebp,r9d          ; ebp = outer_count
        int32_t r14d = src_stride;
        int32_t r15d = dest_stride;
        uint32_t ebp = outer_count;

        do {  // 0xEBD19C3..0xEBD1A0A: outer loop
            // test esi,esi / je skip_inner   ; inner_chunks == 0
            if (esi != 0u) {
                // mov rdi,r11       ; rdi = src row start
                // lea rax,[rbx+2]   ; rax = dest + 2
                // sub rdi,rbx       ; rdi = src - dest
                // mov r10,rsi       ; r10 = inner_chunks
                const uint8_t* src_row = r11;
                uint8_t* dst = rbx + 2;
                uint32_t r10 = esi;

                do {  // 0xEBD19D4..0xEBD19FE: inner loop (4 bytes per iter)
                    // movzx r9d,byte [rdi+rax-2]   ; src[0]
                    // movzx edx,byte [rdi+rax-1]   ; src[1]
                    // movzx r8d,byte [rdi+rax+1]   ; src[3]
                    // movzx ecx,byte [rdi+rax]     ; src[2]
                    uint8_t b0 = src_row[0];
                    uint8_t b1 = src_row[1];
                    uint8_t b2 = src_row[2];
                    uint8_t b3 = src_row[3];

                    // mov [rax-2],cl      ; dst[-2] = src[2]
                    // mov [rax-1],dl      ; dst[-1] = src[1]
                    // mov [rax],r9b       ; dst[0]  = src[0]
                    // mov [rax+1],r8b     ; dst[1]  = src[3]
                    dst[-2] = b2;
                    dst[-1] = b1;
                    dst[0]  = b0;
                    dst[1]  = b3;

                    // lea rax,[rax+4]     ; dst += 4
                    // sub r10,1 / jne
                    dst += 4;
                    src_row += 4;
                } while (--r10 != 0u);
            }

            // add r11,r14   ; src += src_stride
            // add rbx,r15   ; dest += dest_stride
            r11 += r14d;
            rbx += r15d;
        } while (--ebp != 0u);

        return;
    }

    // Fast path (0xEBD1950..0xEBD199A)
    // test r9d,r9d / je epilogue   ; outer_count == 0
    if (outer_count == 0u) {
        return;
    }

    // mov r10d,[rsp+0x40]  ; r10d = src_stride
    // mov edi,edx          ; edi = dest_stride
    // mov r8d,r9d          ; r8d = outer_count
    int32_t r10d = src_stride;
    int32_t edi = dest_stride;
    uint32_t r8d = outer_count;

    // movdqa xmm3,[0xEECB5D0]
    // movdqa xmm4,[0xEF40D90]
    const __m128i xmm3 = gameData<const __m128i>(0xEECB5D0);
    const __m128i xmm4 = gameData<const __m128i>(0xEF40D90);

    do {  // 0xEBD1950..0xEBD199A: outer loop
        // mov rax,r11         ; rax = src row start
        // test esi,esi / je skip_inner   ; inner_chunks == 0
        // mov rcx,rbx         ; rcx = dest row start
        // sub rcx,r11         ; rcx = dest - src (offset)
        // nop
        const uint8_t* rax = r11;
        const ptrdiff_t rcx_offset = rbx - r11;

        if (esi != 0u) {
            uint32_t edx = esi;
            do {  // 0xEBD1960..0xEBD198E: inner loop (16 bytes per iter)
                // movups xmm1,[rax]
                __m128i xmm1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(rax));
                // lea rax,[rax+0x10]
                rax += 16;
                // movdqa xmm2,xmm1
                __m128i xmm2 = xmm1;
                // movdqa xmm0,xmm1
                __m128i xmm0 = xmm1;
                // pslld xmm2,0x10
                xmm2 = _mm_slli_epi32(xmm2, 16);
                // andps xmm1,xmm3
                xmm1 = _mm_and_si128(xmm1, xmm3);
                // psrld xmm0,0x10
                xmm0 = _mm_srli_epi32(xmm0, 16);
                // orps xmm2,xmm0
                xmm2 = _mm_or_si128(xmm2, xmm0);
                // andps xmm2,xmm4
                xmm2 = _mm_and_si128(xmm2, xmm4);
                // orps xmm2,xmm1
                xmm2 = _mm_or_si128(xmm2, xmm1);
                // movups [rcx+rax-0x10],xmm2
                _mm_storeu_si128(reinterpret_cast<__m128i*>(rbx + (rax - r11) - 16), xmm2);
                // sub rdx,1 / jne
            } while (--edx != 0u);
        }

        // add r11,r10   ; src += src_stride
        // add rbx,edi   ; dest += dest_stride
        r11 += r10d;
        rbx += edi;
    } while (--r8d != 0u);

    return;
}

} // namespace native

// Registry entry
namespace native {
LIFT_FN(sub_ebd18f0, "sub_ebd18f0", 0xEBD18F0, native::sub_ebd18f0, nullptr);
}
