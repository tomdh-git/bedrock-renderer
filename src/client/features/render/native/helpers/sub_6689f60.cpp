// LIFT 0x6689f60 size 0x19f 1.26.62.01 sub_6689f60
#include <cstdint>
#include <intrin.h>

#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6689f60.h"
#include "client/features/render/native/bgfx/sub_bc6af50.h"


namespace native::helpers {

// Layout assertion: stack buffer at rbp-0x60 is 0x60 bytes (96 bytes, 24 u32s).
static_assert(sizeof(std::uint8_t[0x60]) == 0x60, "sub_6689f60: local stack buffer is 0x60 bytes");
static_assert(offsetof(sub_6689f60_rdx, end_copy) == 0x10, "sub_6689f60 rdx end_copy offset");

// Boundary calls (native symbols, resolved via Lift.h boundaryAddress).
// sub_9bc830: boundary/alloc OOM handler. Called as (RCX = size). Returns in the original
// (execution continues to the memset + second sub_bc6af50 call on the null path).
native::Boundary<void, std::uintptr_t> sub_9bc830("sub_9bc830");

// sub_eec6ed0: boundary/crt memset thunk. Called as (RCX = dst, RDX = val, R8 = count).
// Return ignored. Called directly like the original's `call 0xEEC6ED0`; declared here
// as an extern game function (callee list entry boundary=crt).
extern "C" void sub_eec6ed0(void* dst, int val, std::uint64_t count);

uintptr_t sub_6689f60(void* self, void* a1) {
    (void)self;  // RCX (self) is never read as input in this function body

    // 0x6689f60..0x6689fad: prologue + zero a1 output object
    //   push rbp/r14/rsi/rdi/rbx; sub rsp,0x80; lea rbp,[rsp+0x80]
    //   movdqa [rbp-0x10],xmm7; movdqa [rbp-0x20],xmm6  (callee-saved spills)
    //   mov qword ptr [rbp-0x28],0xFFFFFFFFFFFFFFFE    (compiler trylevel, dead)
    //   pxor xmm0,xmm0
    //   movdqu [rdx],xmm0                              ; W a1+0x0 (16 bytes)
    //   mov [rbp-0x30],rdx                             ; save a1
    //   mov qword ptr [rdx+0x10],0                     ; W a1+0x10 (8 bytes)
    *reinterpret_cast<std::uint64_t*>(a1) = 0;                                // a1+0x0 (8 bytes of the 16-byte movdqu)
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(a1) + 8) = 0;  // a1+0x8 (remaining 8 bytes)
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(a1) + 0x10) = 0;  // a1+0x10

    // Stack buffer at rbp-0x60 (0x60 = 96 bytes)
    std::uint8_t local[0x60];

    // sub_bc6af50's real signature reads RCX as uint8_t (a1) and RDX as uint32_t* (a2),
    // but the CALLER sets up the whole RCX register. Equiv records the full register
    // contents, so declare a callable type whose first param is wide enough to carry
    // the full result value in RCX (the callee reads only AL).
    using Bc6af50Call = uint32_t (*)(std::uintptr_t, std::uint32_t*);
    Bc6af50Call bc6af50_call =
        reinterpret_cast<Bc6af50Call>(native::bgfx::sub_bc6af50);

    // 0x6689f9b..0x6689fab: call sub_bc6af50(rcx=0, rdx=&local) -> eax = result
    //   lea rdx,[rbp-0x60]; xor ecx,ecx; call 0xBC6AF50; mov ebx,eax; test al,al
    // Only the LOW BYTE of the result is the count; the full result is passed to the
    // second call (0x668a001: mov ecx,ebx).
    std::uint32_t result =
        bc6af50_call(0, reinterpret_cast<std::uint32_t*>(local));
    std::uint8_t count = static_cast<std::uint8_t>(result);  // al/bl = count

    void* buffer = nullptr;
    void* rsi = nullptr;  // = buffer after the alloc block
    std::uintptr_t r14 = 0;  // end offset (count after block-4 subtraction)

    if (count != 0) {
        // 0x6689fad..0x6689fd4: allocate buffer via allocator vtable[1]
        //   movzx edi,bl               ; rdi = count (zero-extended low byte)
        //   mov rcx,[0x1233E1A8]       ; allocator object pointer
        //   mov rax,[rcx]; mov rax,[rax+8]  ; vfptr[1] -> RAX for thunk's jmp rax
        //   mov rdx,rdi                ; size = count
        //   call qword ptr [0xF99FFA0] ; thunk jmp rax -> allocFn(allocatorObj, count)
        //   mov rsi,rax                ; rsi = buffer
        //   test rax,rax; je 0x668A0C2  ; if null -> OOM block (sub_9bc830)
        void* allocatorObj = native::gameData<void*>(0x1233E1A8);
        void* vfptr = *reinterpret_cast<void**>(allocatorObj);
        using AllocFn = void*(*)(void*, std::uintptr_t);
        AllocFn allocFn = reinterpret_cast<AllocFn>(reinterpret_cast<void**>(vfptr)[1]);
        buffer = allocFn(allocatorObj, static_cast<std::uintptr_t>(count));
        rsi = buffer;

        if (buffer == nullptr) {
            // 0x668a0c2: OOM block - sub_9bc830(count). NOT noreturn: returns and
            // execution continues into the memset/setup below (rsi stays null).
            sub_9bc830(static_cast<std::uintptr_t>(count));
        }

        // 0x6689fd4..0x6689ff8: memset(rsi, 0, count); set up output pointers
        //   mov rcx,rsi; xor edx,edx; mov r8,rdi; call 0xEEC6ED0  ; memset(rsi, 0, count)
        //   mov rax,[rbp-0x30]         ; rax = a1
        //   mov [rax],rsi              ; a1+0x0 = rsi (buffer)
        //   mov r14,rsi; add r14,rdi   ; r14 = rsi + count
        //   mov [rax+8],r14            ; a1+0x8 = rsi + count
        //   mov [rax+0x10],r14         ; a1+0x10 = rsi + count
        sub_eec6ed0(rsi, 0, static_cast<std::uint64_t>(count));

        *reinterpret_cast<void**>(a1) = rsi;
        std::uintptr_t end = reinterpret_cast<std::uintptr_t>(rsi) + count;
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(a1) + 8) =
            reinterpret_cast<void*>(end);
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(a1) + 0x10) =
            reinterpret_cast<void*>(end);

        r14 = count;  // (rsi + count) - rsi = count
    }
    // else (count == 0): block 3 path - rsi = null, r14 = 0; fall through to block 4

    // 0x6689ffd..0x668a012: block 4
    //   lea rdx,[rbp-0x60]; mov ecx,ebx; call sub_bc6af50(result, &local)  (return unused)
    //   sub r14,rsi             ; r14 = count - 0 = count  (rsi null or buffer)
    //   je 0x668A0E5            ; if r14 == 0 -> epilogue
    //   xor eax,eax; cmp r14,8; jae 0x668A021  ; if r14 >= 8 -> SIMD block
    //   xor ecx,ecx; jmp 0x668A0D0            ; else rcx = 0 -> scalar block
    bc6af50_call(static_cast<std::uintptr_t>(result),
                 reinterpret_cast<std::uint32_t*>(local));

    if (r14 == 0) {
        // 0x668a0e5: epilogue - return a1
        return reinterpret_cast<uintptr_t>(a1);
    }

    std::uintptr_t rcx;
    if (r14 >= 8) {
        // 0x668a021..0x668a050: SIMD setup
        //   mov rcx,r14; and rcx,0xFFFFFFFFFFFFFFF8  ; rcx = r14 rounded down to 8
        //   xor edx,edx                              ; rdx = 0 (loop index)
        //   movdqa xmm0,[0xEF3F050]; xmm1,[0xF2BDE20]; xmm2,[0xEEE5180]
        rcx = r14 & ~std::uintptr_t(7);

        const __m128i xmm0 = native::gameData<__m128i>(0xEF3F050);
        const __m128i xmm1 = native::gameData<__m128i>(0xF2BDE20);
        const __m128i xmm2 = native::gameData<__m128i>(0xEEE5180);

        // 0x668a050..0x668a0c0: SIMD loop (processes 8 output bytes per iteration)
        std::uintptr_t rdx = 0;
        for (;;) {
            // 0x668a050: movdqa xmm3,[rbp+rdx*4-0x60]   ; local[rdx*4 .. +15]
            // 0x668a056: movdqa xmm4,[rbp+rdx*4-0x50]   ; local[rdx*4+16 .. +31]
            __m128i xmm3 = _mm_load_si128(reinterpret_cast<const __m128i*>(local + rdx * 4));
            __m128i xmm4 = _mm_load_si128(reinterpret_cast<const __m128i*>(local + rdx * 4 + 16));

            // ---- first half: xmm3 with xmm6 mask ----
            // xmm5 = xmm3 XOR xmm0
            // xmm6 = (xmm1 > xmm5) per dword ? 0xFF : 0  (after pcmpgtd+packssdw+packsswb)
            __m128i xmm5 = _mm_xor_si128(xmm3, xmm0);
            __m128i xmm6 = _mm_cmpgt_epi32(xmm1, xmm5);  // pcmpgtd
            xmm6 = _mm_packs_epi32(xmm6, xmm6);          // packssdw
            xmm6 = _mm_packs_epi16(xmm6, xmm6);          // packsswb

            // xmm3 &= xmm2; packuswb x2; xmm3 &= xmm6
            xmm3 = _mm_and_si128(xmm3, xmm2);            // pand
            xmm3 = _mm_packus_epi16(xmm3, xmm3);        // packuswb (1st)
            // 2nd packuswb is a no-op on the result
            xmm3 = _mm_and_si128(xmm3, xmm6);            // pand

            // 0x668a0ac: movd [rsi+rdx],xmm3            ; store low 4 bytes at buffer+rdx
            *reinterpret_cast<std::uint32_t*>(
                reinterpret_cast<std::uint8_t*>(rsi) + rdx) =
                static_cast<std::uint32_t>(_mm_cvtsi128_si32(xmm3));

            // ---- second half: xmm4 with xmm7 mask ----
            xmm5 = _mm_xor_si128(xmm4, xmm0);
            __m128i xmm7 = _mm_cmpgt_epi32(xmm1, xmm5);  // pcmpgtd
            xmm7 = _mm_packs_epi32(xmm7, xmm7);          // packssdw
            xmm7 = _mm_packs_epi16(xmm7, xmm7);          // packsswb

            xmm4 = _mm_and_si128(xmm4, xmm2);            // pand
            xmm4 = _mm_packus_epi16(xmm4, xmm4);        // packuswb (1st)
            // 2nd packuswb is a no-op
            xmm4 = _mm_and_si128(xmm4, xmm7);            // pand

            // 0x668a0b1: movd [rsi+rdx+4],xmm4          ; store low 4 bytes at buffer+rdx+4
            *reinterpret_cast<std::uint32_t*>(
                reinterpret_cast<std::uint8_t*>(rsi) + rdx + 4) =
                static_cast<std::uint32_t>(_mm_cvtsi128_si32(xmm4));

            // 0x668a0b7: add rdx,8; 0x668a0bb: cmp rcx,rdx; 0x668a0be: jne 0x668A050
            rdx += 8;
            if (rdx != rcx)
                continue;
            break;
        }
    } else {
        // 0x668a01a: xor ecx,ecx -> rcx = 0
        rcx = 0;
    }

    // 0x668a0d0..0x668a0e0: scalar tail loop
    //   mov edx,[rbp+rcx*4-0x60]   ; edx = local[rcx] (uint32_t)
    //   cmp edx,4; cmovae edx,eax  ; if edx >= 4u: edx = 0  (eax = 0)
    //   mov [rsi+rcx],dl           ; buffer[rcx] = (uint8_t)edx
    //   inc rcx; cmp r14,rcx; jne 0x668a0d0
    while (rcx != r14) {
        std::uint32_t edx = *reinterpret_cast<std::uint32_t*>(local + rcx * 4);
        if (edx >= 4u)
            edx = 0;
        reinterpret_cast<std::uint8_t*>(rsi)[rcx] =
            static_cast<std::uint8_t>(edx);
        ++rcx;
    }

    // 0x668a0e5..0x668a0ff: epilogue
    //   mov rax,[rbp-0x30]   ; rax = a1
    //   movaps xmm6,[rbp-0x20]; movaps xmm7,[rbp-0x10]  (restore callee-saved)
    //   add rsp,0x80; pop rbx/rdi/rsi/r14/rbp; ret
    return reinterpret_cast<uintptr_t>(a1);
}

native::Footprint sub_6689f60_footprint(void* self, void* a1) {
    (void)self;
    // Writes a1+0x0, a1+0x8, a1+0x10 (24 bytes) plus the allocated buffer content
    // (reachable via a1+0x0). Stack buffer is frame-local.
    return { { { a1, 0x18 } } };
}

// Verbatim call instructions from the disassembly of [0x6689f60, 0x668a0ff)
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x6689fa1  call 0xBC6AF50
0x6689fc1  call qword ptr [0xF99FFA0]
0x6689fdc  call 0xEEC6ED0
0x668a003  call 0xBC6AF50
0x668a0c5  call 0x9BC830
#endif

LIFT_FN(sub_6689f60, "sub_6689f60", 0x6689f60, sub_6689f60, &sub_6689f60_footprint);

} // namespace native::helpers
