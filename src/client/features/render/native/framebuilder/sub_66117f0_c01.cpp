// LIFT 0x66117f0 size 0x3fc0 1.26.62.01 BgfxFrameBuilder slot 11
// CHUNK 0x6612fa6..0x6614791
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_66117f0_c01.h"

namespace native {
namespace framebuilder {

using O = ChunkOffsets_66117f0_c01;

// ---------------------------------------------------------------------------
// Step body, 0x6612FA6..0x6614791.
// ---------------------------------------------------------------------------
static inline uintptr_t sub_66117f0_chunk_c01(ChunkState_66117f0_c01& s) {
    uintptr_t& rsi = s.rsi;
    uintptr_t& rdi = s.rdi;
    uintptr_t& rbx = s.rbx;
    uintptr_t& r12 = s.r12;
    uintptr_t& r13 = s.r13;
    uintptr_t& r14 = s.r14;
    uintptr_t& r15 = s.r15;
    Xmm& xmm6 = s.xmm6;
    Xmm& xmm7 = s.xmm7;
    Xmm& xmm8 = s.xmm8;
    Xmm& xmm9 = s.xmm9;
    Xmm& xmm10 = s.xmm10;
    Xmm& xmm11 = s.xmm11;
    Xmm& xmm12 = s.xmm12;
    Xmm& xmm13 = s.xmm13;
    Xmm& xmm14 = s.xmm14;
    Xmm& xmm15 = s.xmm15;

    // 0x6612fa6..0x661302d: initialize the 0x998 block at r14 (from chunk 0's alloc)
    // 0x6612fa6  mov rax,0x100000001
    // 0x6612fb0  mov [r14+8],rax
    // 0x6612fb4  lea rax,[0xF2BE760]                           ; [data_f2be760]
    // 0x6612fbb  mov [r14],rax
    // 0x6612fbe  lea rsi,[r14+0x10]
    // 0x6612fc2  mov byte ptr [r14+0x10],0
    // 0x6612fc7  movdqu [r14+0x14],xmm6
    // 0x6612fcd  mov qword ptr [r14+0x24],0
    // 0x6612fd5  mov dword ptr [r14+0x2C],0xFFFFFFFF
    // 0x6612fdd  mov word ptr [r14+0x30],0xFFFF
    // 0x6612fe4  movdqu [r14+0x38],xmm6
    // 0x6612fea  movdqu [r14+0x50],xmm6
    // 0x6612ff0  mov dword ptr [r14+0x60],0
    // 0x6612ff8  mov word ptr [r14+0x64],0xFFFF
    // 0x6612fff  mov rcx,r14
    // 0x6613002  add rcx,0xD8
    // 0x6613009  mov r8d,0x4A0
    // 0x661300f  xor edx,edx
    // 0x6613011  call 0xEEC6ED0                                ; -> sub_eec6ed0
    // 0x6613016  movdqu [r14+0x978],xmm6
    // 0x661301f  movdqu [r14+0x985],xmm6
    *reinterpret_cast<uint64_t*>(r14 + 8) = 0x100000001;
    *reinterpret_cast<uintptr_t*>(r14) = imageBase() + 0xF2BE760;
    rsi = r14 + 0x10;
    *reinterpret_cast<uint8_t*>(r14 + 0x10) = 0;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(r14 + 0x14), xmm6.m);
    *reinterpret_cast<uint64_t*>(r14 + 0x24) = 0;
    *reinterpret_cast<uint32_t*>(r14 + 0x2C) = 0xFFFFFFFF;
    *reinterpret_cast<uint16_t*>(r14 + 0x30) = 0xFFFF;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(r14 + 0x38), xmm6.m);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(r14 + 0x50), xmm6.m);
    *reinterpret_cast<uint32_t*>(r14 + 0x60) = 0;
    *reinterpret_cast<uint16_t*>(r14 + 0x64) = 0xFFFF;
    // call sub_eec6ed0(rcx=r14+0xD8, rdx=0, r8=0x4A0)
    {
        void* obj = gameData<void*>(O::ALLOCATOR);
        using Fn = void* (*)(void*, size_t);
        auto fn = reinterpret_cast<Fn>((*reinterpret_cast<void***>(obj))[1]);
        // Note: this is a boundary call through the guard slot, but the disassembly
        // shows a direct call to 0xEEC6ED0. We call the resolved target.
        using Eec6ed0Fn = void (*)(void*, uint32_t, uint32_t);
        Eec6ed0Fn eec6ed0 = reinterpret_cast<Eec6ed0Fn>(imageBase() + 0xEEC6ED0);
        eec6ed0(reinterpret_cast<void*>(r14 + 0xD8), 0, 0x4A0);
    }
    _mm_storeu_si128(reinterpret_cast<__m128i*>(r14 + 0x978), xmm6.m);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(r14 + 0x985), xmm6.m);

    // 0x661302a..0x66130cb: main loop (128 iterations, rax=0..0x7F)
    // 0x6613028  xor eax,eax
    // 0x661302a  nop [rax+rax]
    // loc_6613030:
    // 0x6613030  lea rcx,[rax+1]
    // 0x6613034  xorps xmm0,xmm0
    // 0x6613037  mov edx,ecx
    // 0x6613039  movaps xmm1,xmm10
    // 0x661303d  mov r8d,ecx
    // loc_6613040:
    // 0x6613040  mulss xmm1,xmm11
    // 0x6613045  mov r9d,edx
    // 0x6613048  and r9d,1
    // 0x661304c  xorps xmm2,xmm2
    // 0x661304f  cvtsi2ss xmm2,r9d
    // 0x6613054  mulss xmm2,xmm1
    // 0x6613058  addss xmm0,xmm2
    // 0x661305c  shr r8d,1
    // 0x661305f  cmp edx,1
    // 0x6613062  mov edx,r8d
    // 0x6613065  ja short 0x6613040                            ; -> loc_6613040
    // 0x6613067  addss xmm0,xmm8
    // 0x661306c  movss [r14+rax*8+0x578],xmm0
    // 0x6613076  xorps xmm0,xmm0
    // 0x6613079  mov edx,ecx
    // 0x661307b  movaps xmm1,xmm10
    // 0x661307f  nop
    // loc_6613080:
    // 0x6613080  divss xmm1,xmm13
    // 0x6613085  mov r8d,edx
    // 0x6613088  imul r8,rbx
    // 0x661308c  shr r8,0x21
    // 0x6613090  lea r9d,[r8+r8*2]
    // 0x6613094  mov r10d,edx
    // 0x6613097  sub r10d,r9d
    // 0x661309a  xorps xmm2,xmm2
    // 0x661309d  cvtsi2ss xmm2,r10d
    // 0x66130a2  mulss xmm2,xmm1
    // 0x66130a6  addss xmm0,xmm2
    // 0x66130aa  cmp edx,2
    // 0x66130ad  mov edx,r8d
    // 0x66130b0  ja short 0x6613080                            ; -> loc_6613080
    // 0x66130b2  addss xmm0,xmm8
    // 0x66130b7  movss [r14+rax*8+0x57C],xmm0
    // 0x66130c1  mov rax,rcx
    // 0x66130c4  cmp rcx,0x80
    // 0x66130cb  jne 0x6613030                                 ; -> loc_6613030
    for (uint32_t rax = 0; rax < 0x80; ++rax) {
        uint32_t ecx = rax + 1;
        // First inner loop: multiply by xmm11, accumulate based on low bit of edx
        __m128 xmm0 = _mm_setzero_ps();
        __m128 xmm1 = _mm_load_ps(&xmm10.f[0]); // only xmm1.f[0] used
        uint32_t edx = ecx;
        uint32_t r8d = ecx;
        while (true) {
            xmm1 = _mm_mul_ss(xmm1, _mm_load_ps(&xmm11.f[0]));
            uint32_t r9d = edx & 1;
            __m128 xmm2 = _mm_cvtsi32_ss(_mm_setzero_ps(), static_cast<int>(r9d));
            xmm2 = _mm_mul_ss(xmm2, xmm1);
            xmm0 = _mm_add_ss(xmm0, xmm2);
            r8d >>= 1;
            edx = r8d;
            if (r8d <= 1)
                break;
        }
        xmm0 = _mm_add_ss(xmm0, _mm_load_ps(&xmm8.f[0]));
        *reinterpret_cast<float*>(r14 + rax * 8 + 0x578) = _mm_cvtss_f32(xmm0);

        // Second inner loop: divide by xmm13, multiply by magic, modulo 3
        xmm0 = _mm_setzero_ps();
        xmm1 = _mm_load_ps(&xmm10.f[0]);
        edx = ecx;
        while (true) {
            xmm1 = _mm_div_ss(xmm1, _mm_load_ps(&xmm13.f[0]));
            uint64_t r8 = static_cast<uint64_t>(edx) * rbx;
            r8 >>= 0x21;
            uint32_t r9d = static_cast<uint32_t>(r8 + r8 * 2); // *3
            uint32_t r10d = edx - r9d; // edx % 3
            __m128 xmm2 = _mm_cvtsi32_ss(_mm_setzero_ps(), static_cast<int>(r10d));
            xmm2 = _mm_mul_ss(xmm2, xmm1);
            xmm0 = _mm_add_ss(xmm0, xmm2);
            edx = static_cast<uint32_t>(r8);
            if (edx <= 2)
                break;
        }
        xmm0 = _mm_add_ss(xmm0, _mm_load_ps(&xmm8.f[0]));
        *reinterpret_cast<float*>(r14 + rax * 8 + 0x57C) = _mm_cvtss_f32(xmm0);
    }

    // 0x66130d1..0x661313e: link at this+0x288, release old
    // 0x66130d1  mov qword ptr [r14+0x68],0
    // 0x66130d9  mov dword ptr [r14+0x70],0
    // 0x66130e1  mov rax,[rbp+0x8F8]
    // 0x66130e8  mov [rax+0x288],rsi
    // 0x66130ef  mov r13,[rax+0x290]
    // 0x66130f6  mov [rax+0x290],r14
    // 0x66130fd  test r13,r13
    // 0x6613100  je short 0x6613140                            ; -> loc_6613140
    // 0x6613102  lock dec dword ptr [r13+8]
    // 0x6613107  jne short 0x6613140                           ; -> loc_6613140
    // 0x6613109  mov rax,[r13]
    // 0x661310d  mov rax,[rax]
    // 0x6613110  mov rcx,r13
    // 0x6613113  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x6613119  lock dec dword ptr [r13+0xC]
    // 0x661311e  jne short 0x6613140                           ; -> loc_6613140
    // 0x6613120  mov rax,[r13]
    // 0x6613124  mov rax,[rax+8]
    // 0x6613128  mov rcx,r13
    // 0x661312b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x6613131  nop [rax+rax]
    // loc_6613140:
    *reinterpret_cast<uint64_t*>(r14 + 0x68) = 0;
    *reinterpret_cast<uint32_t*>(r14 + 0x70) = 0;
    {
        uint8_t* thisPtr = reinterpret_cast<uint8_t*>(s.thisPtr);
        *reinterpret_cast<uintptr_t*>(thisPtr + 0x288) = rsi; // rsi = r14+0x10
        r13 = *reinterpret_cast<uintptr_t*>(thisPtr + 0x290);
        *reinterpret_cast<uintptr_t*>(thisPtr + 0x290) = r14;
        if (r13 != 0) {
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r13 + 8)) == 0) {
                void** vtable = *reinterpret_cast<void***>(r13);
                reinterpret_cast<void (*)(void*)>(vtable[0])(reinterpret_cast<void*>(r13));
                if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r13 + 0xC)) == 0) {
                    vtable = *reinterpret_cast<void***>(r13);
                    reinterpret_cast<void (*)(void*)>(vtable[1])(reinterpret_cast<void*>(r13));
                }
            }
        }
    }

    // 0x6613140..0x6613165: allocate 0x70, init with vtable 0xF2BE780
    // 0x6613140  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
    // 0x6613147  mov rax,[rcx]
    // 0x661314a  mov rax,[rax+8]
    // 0x661314e  mov edx,0x70
    // 0x6613153  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x6613159  nop
    // 0x661315a  mov r14,rax
    // 0x661315d  test rax,rax
    // 0x6613160  je 0x661562A                                  ; -> sub_661562a
    // 0x6613166  mov rax,0x100000001
    // 0x6613170  mov [r14+8],rax
    // 0x6613174  lea rax,[0xF2BE780]                           ; [data_f2be780]
    // 0x661317b  mov [r14],rax
    // 0x661317e  mov rax,r14
    // 0x6613181  add rax,0x10
    // 0x6613185  movdqu [r14+0x10],xmm6
    // 0x661318b  movdqu [r14+0x20],xmm6
    // 0x6613191  movdqu [r14+0x30],xmm6
    // 0x6613197  movdqu [r14+0x40],xmm6
    // 0x661319d  movdqu [r14+0x50],xmm6
    // 0x66131a3  movdqu [r14+0x60],xmm6
    void* block70 = alloc_66117f0_c01(0x70);
    if (block70 == nullptr)
        return 0x661562A;
    r14 = reinterpret_cast<uintptr_t>(block70);
    *reinterpret_cast<uint64_t*>(r14 + 8) = 0x100000001;
    *reinterpret_cast<uintptr_t*>(r14) = imageBase() + 0xF2BE780;
    uintptr_t rax = r14 + 0x10;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(r14 + 0x10), xmm6.m);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(r14 + 0x20), xmm6.m);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(r14 + 0x30), xmm6.m);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(r14 + 0x40), xmm6.m);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(r14 + 0x50), xmm6.m);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(r14 + 0x60), xmm6.m);

    // 0x66131a9..0x66131ff: link at this+0x298, release old
    // 0x66131a9  mov rcx,[rbp+0x8F8]
    // 0x66131b0  mov [rcx+0x298],rax
    // 0x66131b7  mov r13,[rcx+0x2A0]
    // 0x66131be  mov [rcx+0x2A0],r14
    // 0x66131c5  test r13,r13
    // 0x66131c8  je short 0x6613200                            ; -> loc_6613200
    // 0x66131ca  lock dec dword ptr [r13+8]
    // 0x66131cf  jne short 0x6613200                           ; -> loc_6613200
    // 0x66131d1  mov rax,[r13]
    // 0x66131d5  mov rax,[rax]
    // 0x66131d8  mov rcx,r13
    // 0x66131db  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x66131e1  lock dec dword ptr [r13+0xC]
    // 0x66131e6  jne short 0x6613200                           ; -> loc_6613200
    // 0x66131e8  mov rax,[r13]
    // 0x66131ec  mov rax,[rax+8]
    // 0x66131f0  mov rcx,r13
    // 0x66131f3  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x66131f9  nop [rax]
    // loc_6613200:
    {
        uint8_t* thisPtr = reinterpret_cast<uint8_t*>(s.thisPtr);
        *reinterpret_cast<uintptr_t*>(thisPtr + 0x298) = rax;
        r13 = *reinterpret_cast<uintptr_t*>(thisPtr + 0x2A0);
        *reinterpret_cast<uintptr_t*>(thisPtr + 0x2A0) = r14;
        if (r13 != 0) {
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r13 + 8)) == 0) {
                void** vtable = *reinterpret_cast<void***>(r13);
                reinterpret_cast<void (*)(void*)>(vtable[0])(reinterpret_cast<void*>(r13));
                if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r13 + 0xC)) == 0) {
                    vtable = *reinterpret_cast<void***>(r13);
                    reinterpret_cast<void (*)(void*)>(vtable[1])(reinterpret_cast<void*>(r13));
                }
            }
        }
    }

    // 0x6613200..0x66132ee: allocate 0x50, init with vtable 0xF2BE7A0
    // 0x6613200  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
    // 0x6613207  mov rax,[rcx]
    // 0x661320a  mov rax,[rax+8]
    // 0x661320e  mov edx,0x50
    // 0x6613213  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x6613219  nop
    // 0x661321a  mov r14,rax
    // 0x661321d  test rax,rax
    // 0x6613220  je 0x661563A                                  ; -> sub_661563a
    // 0x6613226  mov rax,0x100000001
    // 0x6613230  mov [r14+8],rax
    // 0x6613234  lea rax,[0xF2BE7A0]                           ; [data_f2be7a0]
    // 0x661323b  mov [r14],rax
    // 0x661323e  mov rax,r14
    // 0x6613241  add rax,0x10
    // 0x6613245  mov rcx,0x3F80000000000000
    // 0x661324f  mov [r14+0x10],rcx
    // 0x6613253  mov word ptr [r14+0x18],0
    // 0x661325a  movaps xmm0,[0xF2BDBF0]                       ; [data_f2bdbf0]
    // 0x6613261  movups [r14+0x1C],xmm0
    // 0x661326e  movsd xmm0,[0xF2BDC00]                        ; [data_f2bdc00]
    // 0x661326e  movsd [r14+0x2C],xmm0
    // 0x6613274  mov rcx,0x1000100000001
    // 0x661327e  mov [r14+0x34],rcx
    // 0x6613282  movsd xmm0,[0xF2BDC10]                        ; [data_f2bdc10]
    // 0x661328a  movsd [r14+0x3C],xmm0
    // 0x6613298  mov qword ptr [r14+0x44],0
    void* block50 = alloc_66117f0_c01(0x50);
    if (block50 == nullptr)
        return 0x661563A;
    r14 = reinterpret_cast<uintptr_t>(block50);
    *reinterpret_cast<uint64_t*>(r14 + 8) = 0x100000001;
    *reinterpret_cast<uintptr_t*>(r14) = imageBase() + 0xF2BE7A0;
    rax = r14 + 0x10;
    *reinterpret_cast<uint64_t*>(r14 + 0x10) = 0x3F80000000000000ull;
    *reinterpret_cast<uint16_t*>(r14 + 0x18) = 0;
    {
        Xmm xmm0 = *reinterpret_cast<Xmm*>(imageBase() + 0xF2BDBF0);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(r14 + 0x1C), xmm0.m);
    }
    *reinterpret_cast<double*>(r14 + 0x2C) = gameData<double>(0xF2BDC00);
    *reinterpret_cast<uint64_t*>(r14 + 0x34) = 0x1000100000001ull;
    *reinterpret_cast<double*>(r14 + 0x3C) = gameData<double>(0xF2BDC10);
    *reinterpret_cast<uint64_t*>(r14 + 0x44) = 0;

    // 0x6613298..0x66132ef: link at this+0x2A8, release old
    // 0x6613298  mov rcx,[rbp+0x8F8]
    // 0x661329f  mov [rcx+0x2A8],rax
    // 0x66132a6  mov r13,[rcx+0x2B0]
    // 0x66132ad  mov [rcx+0x2B0],r14
    // 0x66132b4  test r13,r13
    // 0x66132b7  je short 0x66132F0                            ; -> loc_66132f0
    // 0x66132b9  lock dec dword ptr [r13+8]
    // 0x66132be  jne short 0x66132F0                           ; -> loc_66132f0
    // 0x66132c0  mov rax,[r13]
    // 0x66132c4  mov rax,[rax]
    // 0x66132c7  mov rcx,r13
    // 0x66132ca  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x66132d0  lock dec dword ptr [r13+0xC]
    // 0x66132d5  je short 0x66132F0                           ; -> loc_66132f0
    // 0x66132d7  mov rax,[r13]
    // 0x66132db  mov rax,[rax+8]
    // 0x66132df  mov rcx,r13
    // 0x66132e2  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x66132e8  nop [rax+rax]
    // loc_66132f0:
    {
        uint8_t* thisPtr = reinterpret_cast<uint8_t*>(s.thisPtr);
        *reinterpret_cast<uintptr_t*>(thisPtr + 0x2A8) = rax;
        r13 = *reinterpret_cast<uintptr_t*>(thisPtr + 0x2B0);
        *reinterpret_cast<uintptr_t*>(thisPtr + 0x2B0) = r14;
        if (r13 != 0) {
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r13 + 8)) == 0) {
                void** vtable = *reinterpret_cast<void***>(r13);
                reinterpret_cast<void (*)(void*)>(vtable[0])(reinterpret_cast<void*>(r13));
                if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r13 + 0xC)) == 0) {
                    vtable = *reinterpret_cast<void***>(r13);
                    reinterpret_cast<void (*)(void*)>(vtable[1])(reinterpret_cast<void*>(r13));
                }
            }
        }
    }

    // 0x66132f0..0x66133dd: allocate 0x40, init with vtable 0xF2BE7C0
    // 0x66132f0  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
    // 0x66132f7  mov rax,[rcx]
    // 0x66132fa  mov rax,[rax+8]
    // 0x66132fe  mov edx,0x40
    // 0x6613303  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x6613309  nop
    // 0x661330a  mov r14,rax
    // 0x661330d  test rax,rax
    // 0x6613310  je 0x661564A                                  ; -> sub_661564a
    // 0x6613316  mov rax,0x100000001
    // 0x6613320  mov [r14+8],rax
    // 0x6613324  lea rax,[0xF2BE7C0]                           ; [data_f2be7c0]
    // 0x661332b  mov [r14],rax
    // 0x661332e  mov rax,r14
    // 0x6613331  add rax,0x10
    // 0x6613335  movdqu [r14+0x20],xmm6
    // 0x661333b  movdqu [r14+0x10],xmm6
    // 0x6613341  movdqu [r14+0x30],xmm6
    // 0x6613347  movsd xmm0,[0xF26ADD0]                        ; [data_f26add0]
    // 0x661334f  movsd [r14+0x20],xmm0
    // 0x6613355  mov dword ptr [r14+0x28],0x3F800000
    // 0x661335d  mov word ptr [r14+0x2C],0x101
    void* block40 = alloc_66117f0_c01(0x40);
    if (block40 == nullptr)
        return 0x661564A;
    r14 = reinterpret_cast<uintptr_t>(block40);
    *reinterpret_cast<uint64_t*>(r14 + 8) = 0x100000001;
    *reinterpret_cast<uintptr_t*>(r14) = imageBase() + 0xF2BE7C0;
    rax = r14 + 0x10;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(r14 + 0x20), xmm6.m);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(r14 + 0x10), xmm6.m);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(r14 + 0x30), xmm6.m);
    *reinterpret_cast<double*>(r14 + 0x20) = gameData<double>(0xF26ADD0);
    *reinterpret_cast<uint32_t*>(r14 + 0x28) = 0x3F800000;
    *reinterpret_cast<uint16_t*>(r14 + 0x2C) = 0x101;

    // 0x6613364..0x66133bf: link at this+0x348, release old
    // 0x6613364  mov rcx,[rbp+0x8F8]
    // 0x661336b  mov [rcx+0x348],rax
    // 0x6613372  mov r13,[rcx+0x350]
    // 0x6613379  mov [rcx+0x350],r14
    // 0x6613380  test r13,r13
    // 0x6613383  je short 0x66133C0                            ; -> loc_66133c0
    // 0x6613385  lock dec dword ptr [r13+8]
    // 0x661338a  jne short 0x66133C0                           ; -> loc_66133c0
    // 0x661338c  mov rax,[r13]
    // 0x6613390  mov rax,[rax]
    // 0x6613393  mov rcx,r13
    // 0x6613396  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x661339c  lock dec dword ptr [r13+0xC]
    // 0x66133a1  jne short 0x66133C0                           ; -> loc_66133c0
    // 0x66133a3  mov rax,[r13]
    // 0x66133a7  mov rax,[rax+8]
    // 0x66133ab  mov rcx,r13
    // 0x66133ae  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x66133b4  nop [rax+rax]
    // loc_66133c0:
    {
        uint8_t* thisPtr = reinterpret_cast<uint8_t*>(s.thisPtr);
        *reinterpret_cast<uintptr_t*>(thisPtr + 0x348) = rax;
        r13 = *reinterpret_cast<uintptr_t*>(thisPtr + 0x350);
        *reinterpret_cast<uintptr_t*>(thisPtr + 0x350) = r14;
        if (r13 != 0) {
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r13 + 8)) == 0) {
                void** vtable = *reinterpret_cast<void***>(r13);
                reinterpret_cast<void (*)(void*)>(vtable[0])(reinterpret_cast<void*>(r13));
                if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r13 + 0xC)) == 0) {
                    vtable = *reinterpret_cast<void***>(r13);
                    reinterpret_cast<void (*)(void*)>(vtable[1])(reinterpret_cast<void*>(r13));
                }
            }
        }
    }

    // 0x66133c0..0x6613e2f: allocate 0xCF8 (large block), massive initialization
    // 0x66133c0  mov rcx,[0x1233E1A8]
    // 0x66133c7  mov rax,[rcx]
    // 0x66133ca  mov rax,[rax+8]
    // 0x66133ce  mov edx,0xCF8
    // 0x66133d3  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x66133d9  nop
    // 0x66133da  mov rsi,rax
    // 0x66133dd  test rax,rax
    // 0x66133e0  je 0x661565A                                  ; -> sub_661565a
    // 0x66133e6  mov rax,0x100000001
    // 0x66133f0  mov [rsi+8],rax
    // 0x66133f4  lea rax,[0xF2BE7E0]                           ; [data_f2be7e0]
    // 0x66133fb  mov [rsi],rax
    // 0x66133fe  movdqu [rsi+0x10],xmm6
    // 0x6613403  mov dword ptr [rsi+0x20],0x3F800000
    // 0x661340a  mov word ptr [rsi+0x24],0
    // 0x6613410  movups xmm8,[0xF0FFAA0]                       ; [data_f0ffaa0]
    // 0x6613418  movups [rsi+0x28],xmm8
    // 0x661341d  movups [rsi+0x38],xmm8
    // 0x6613422  movsd [rsi+0x48],xmm9
    // 0x6613428  mov dword ptr [rsi+0x50],0
    // 0x661342f  movups [rsi+0x54],xmm8
    // 0x6613434  movss xmm0,[0xEEC8060]                        ; [data_eec8060]
    // 0x661343c  movups [rsi+0x64],xmm0
    // 0x6613440  movlps [rsi+0x74],xmm0
    // 0x6613444  mov byte ptr [rsi+0x7C],0
    // 0x6613448  movups [rsi+0x80],xmm7
    // 0x661344f  movups [rsi+0x90],xmm14
    // 0x6613457  movups [rsi+0xA0],xmm15
    // 0x661345f  movsd [rsi+0xB0],xmm12
    // 0x6613468  mov rdi,0xF00000000
    // 0x6613472  mov [rsi+0xB8],rdi
    // 0x6613479  mov dword ptr [rsi+0xC0],0xC
    // 0x6613483  movsd xmm0,[0xF0CD260]                        ; [data_f0cd260]
    // 0x661348b  movsd [rsi+0xC4],xmm0
    // 0x6613493  mov dword ptr [rsi+0xCC],4
    // 0x661349d  movaps xmm0,[0xF0CD270]                       ; [data_f0cd270] = sub_2b40000
    // 0x66134a4  movups [rsi+0xD0],xmm0
    // 0x66134ab  movaps xmm0,[0xF0CD280]                       ; [data_f0cd280]
    // 0x66134b2  movups [rsi+0xE0],xmm0
    // 0x66134b9  movaps xmm0,[0xF0CD290]                       ; [data_f0cd290] = sub_1c80000
    // 0x66134c0  movups [rsi+0xF0],xmm0
    // 0x66134c7  mov dword ptr [rsi+0x100],1
    // 0x66134d1  mov dword ptr [rsi+0x107],0x1010101
    // 0x66134db  mov dword ptr [rsi+0x104],0x1010101
    // 0x66134e5  movdqu [rsi+0x10C],xmm6
    // 0x66134ed  mov dword ptr [rsi+0x11C],0x3F800000
    // 0x66134f7  mov word ptr [rsi+0x120],0
    // 0x6613500  mov byte ptr [rsi+0x122],0
    // 0x6613507  mov r15,0x3D4CCCCD00000010
    // 0x6613511  mov [rsi+0x124],r15
    // 0x6613518  mov word ptr [rsi+0x12C],0
    // 0x6613521  mov dword ptr [rsi+0x130],0x428C0000
    // 0x661352b  mov rax,0x13E000000
    // 0x6613535  mov [rsi+0x138],rax
    // 0x661353c  movsd xmm0,[0xF0CD520]                        ; [data_f0cd520]
    // 0x6613544  movsd [rsi+0x140],xmm0
    // 0x661354c  mov dword ptr [rsi+0x148],8
    // 0x6613556  movaps xmm0,[0xF0CD530]                       ; [data_f0cd530] = sub_3000000
    // 0x661355d  movups [rsi+0x14C],xmm0
    // 0x6613564  movsd xmm0,[0xF0CD540]                        ; [data_f0cd540] = sub_1200000
    // 0x661356c  movsd [rsi+0x15C],xmm0
    // 0x6613574  mov dword ptr [rsi+0x164],0
    // 0x661357e  mov word ptr [rsi+0x168],0x101
    // 0x6613587  mov byte ptr [rsi+0x16A],1
    // 0x661358e  movaps xmm0,[0xF0CD550]                       ; [data_f0cd550]
    // 0x6613595  movups [rsi+0x16C],xmm0
    // 0x661359c  mov dword ptr [rsi+0x17C],0x42800000
    // 0x66135a6  mov byte ptr [rsi+0x180],1
    // 0x66135ad  and byte ptr [rsi+0x181],0xF0
    // 0x66135b4  mov dword ptr [rsi+0x184],0x3D23D70A
    // 0x66135be  mov rax,0x3E2A993100000000
    // 0x66135c8  mov [rsi+0x1A8],rax
    // 0x66135cf  movups xmm0,[0xF0D43D0]                       ; [data_f0d43d0]
    // 0x66135d6  movups [rsi+0x188],xmm0
    // 0x66135dd  movups xmm0,[0xF0D43E0]                       ; [data_f0d43e0]
    // 0x66135e4  movups [rsi+0x198],xmm0
    // 0x66135eb  mov rax,0x3EAAA64C00000000
    // 0x66135f5  mov [rsi+0x1D0],rax
    // 0x66135fc  movups xmm0,[0xF0D43F8]                       ; [data_f0d43f8]
    // 0x6613603  movups [rsi+0x1B0],xmm0
    // 0x661360a  movups xmm0,[0xF0D4408]                       ; [data_f0d4408]
    // 0x6613611  movups [rsi+0x1C0],xmm0
    // 0x6613618  movups xmm0,[0xF0D4420]                       ; [data_f0d4420]
    // 0x661361f  movups [rsi+0x1D8],xmm0
    // 0x6613626  movups xmm0,[0xF0D4430]                       ; [data_f0d4430]
    // 0x661362d  movups [rsi+0x1E8],xmm0
    // 0x6613634  mov rax,0x3F80000000000000
    // 0x661363e  mov [rsi+0x1F8],rax
    // 0x6613645  mov qword ptr [rsi+0x2C8],3
    // 0x6613650  mov qword ptr [rsi+0x6A8],1
    // 0x661365b  mov rcx,0x3C00010000
    // 0x6613665  mov [rsi+0x6B0],rcx
    // 0x661366c  mov dword ptr [rsi+0x6B8],0x80
    // 0x6613676  movsd xmm0,[0xF0CD0E0]                        ; [data_f0cd0e0]
    // 0x661367e  movsd [rsi+0x6BC],xmm0
    // 0x6613686  movdqu [rsi+0x6C4],xmm6
    // 0x661368e  mov qword ptr [rsi+0x6D4],0
    // 0x6613699  mov word ptr [rsi+0x6DC],1
    // 0x66136a2  movaps xmm0,[0xF0CD0F0]                       ; [data_f0cd0f0]
    // 0x66136a9  movups [rsi+0x6E0],xmm0
    // 0x66136b0  movaps xmm0,[0xF0CD100]                       ; [data_f0cd100]
    // 0x66136b7  movups [rsi+0x6F0],xmm0
    // 0x66136be  movsd xmm0,[0xF0CD110]                        ; [data_f0cd110]
    // 0x66136c6  movsd [rsi+0x700],xmm0
    // 0x66136ce  movaps xmm0,[0xF0CD120]                       ; [data_f0cd120]
    // 0x66136d5  movups [rsi+0x708],xmm0
    // 0x66136dc  mov dword ptr [rsi+0x718],0x280
    // 0x66136e6  movaps xmm0,[0xF0CD130]                       ; [data_f0cd130]
    // 0x66136ed  movups [rsi+0x71C],xmm0
    // 0x66136f4  movsd xmm0,[0xF0CD140]                        ; [data_f0cd140] = sub_1200000
    // 0x66136fc  movsd [rsi+0x72C],xmm0
    // 0x6613704  movaps xmm0,[0xF0CD150]                       ; [data_f0cd150]
    // 0x661370b  movups [rsi+0x734],xmm0
    // 0x6613712  movaps xmm0,[0xF0CD160]                       ; [data_f0cd160]
    // 0x6613719  movups [rsi+0x744],xmm0
    // 0x6613720  mov rcx,0x100000004
    // 0x661372a  mov [rsi+0x754],rcx
    // 0x6613731  mov qword ptr [rsi+0x760],0xFA
    // 0x661373c  mov qword ptr [rsi+0x768],0x64
    // 0x6613747  mov qword ptr [rsi+0x770],0xA
    // 0x6613752  mov qword ptr [rsi+0x778],0x32
    // 0x661375d  mov qword ptr [rsi+0x780],0x7D0
    // 0x6613768  mov rcx,0x40000000004
    // 0x6613772  mov [rsi+0x788],rcx
    // 0x6613779  mov byte ptr [rsi+0x790],1
    // 0x6613780  mov dword ptr [rsi+0x798],0x20
    // 0x661378a  movaps xmm10,[0xF092300]                      ; [data_f092300] = sub_2000000
    // 0x6613792  movups [rsi+0x79C],xmm10
    // 0x661379a  movsd xmm0,[0xF0922F0]                        ; [data_f0922f0] = sub_400000
    // 0x66137a2  movsd [rsi+0x7AC],xmm0
    // 0x66137aa  mov byte ptr [rsi+0x7B4],1
    // 0x66137b1  mov byte ptr [rsi+0x7B8],1
    // 0x66137b8  movaps xmm0,[0xF0CD370]                       ; [data_f0cd370] = sub_1800000
    // 0x66137bf  movups [rsi+0x7BC],xmm0
    // 0x66137c6  mov word ptr [rsi+0x7CC],0x101
    // 0x66137cf  mov byte ptr [rsi+0x7CE],0
    // 0x66137d6  mov rcx,0x403F666666
    // 0x66137e0  mov [rsi+0x7D0],rcx
    // 0x66137e7  mov dword ptr [rsi+0x7D8],1
    // 0x66137f1  mov word ptr [rsi+0x7DC],1
    // 0x66137fa  movaps xmm0,[0xF2BDC60]                       ; [data_f2bdc60]
    // 0x6613801  movups [rsi+0x7E0],xmm0
    // 0x6613808  mov word ptr [rsi+0x7F0],0x100
    // 0x6613811  mov word ptr [rsi+0x7F4],0x301
    // 0x661381a  mov byte ptr [rsi+0x7F6],4
    // 0x6613821  movsd xmm0,[0xF2BDC70]                        ; [data_f2bdc70] = sub_1200000
    // 0x6613829  movups [rsi+0x7F8],xmm0
    // 0x6613830  movaps xmm0,[0xF0CD3A0]                       ; [data_f0cd3a0]
    // 0x6613837  movups [rsi+0x808],xmm0
    // 0x661383e  movaps xmm0,[0xEF40DE0]                       ; [data_ef40de0]
    // 0x6613845  movups [rsi+0x818],xmm0
    // 0x661384c  movups [rsi+0x828],xmm0
    // 0x6613853  movups [rsi+0x838],xmm0
    // 0x661385a  movups [rsi+0x848],xmm0
    // 0x6613861  movaps xmm1,[0xF0CD3B0]                       ; [data_f0cd3b0]
    // 0x6613868  movups [rsi+0x858],xmm1
    // 0x661386f  movaps xmm1,[0xF0CD3C0]                       ; [data_f0cd3c0]
    // 0x6613876  movups [rsi+0x868],xmm1
    // 0x661387d  movaps xmm1,[0xF0CD3D0]                       ; [data_f0cd3d0]
    // 0x6613884  movups [rsi+0x878],xmm1
    // 0x661388b  movaps xmm1,[0xF0CD3E0]                       ; [data_f0cd3e0]
    // 0x6613892  movups [rsi+0x888],xmm1
    // 0x6613899  mov rcx,0x800000008
    // 0x66138a3  mov [rsi+0x898],rcx
    // 0x66138aa  mov dword ptr [rsi+0x8A0],0x40
    // 0x66138b4  movsd xmm1,[0xF0CD320]                        ; [data_f0cd320]
    // 0x66138bc  movsd [rsi+0x8A4],xmm1
    // 0x66138c4  mov dword ptr [rsi+0x8AC],0x20
    // 0x66138ce  mov word ptr [rsi+0x8B0],0x101
    // 0x66138d7  movsd xmm1,[0xF0CD330]                        ; [data_f0cd330]
    // 0x66138df  movsd [rsi+0x8B4],xmm1
    // 0x66138e7  mov word ptr [rsi+0x8BC],0x100
    // 0x66138f0  movaps xmm1,[0xF0CD340]                       ; [data_f0cd340]
    // 0x66138f7  movups [rsi+0x8C0],xmm1
    // 0x66138fe  movsd xmm1,[0xF0CD350]                        ; [data_f0cd350]
    // 0x6613906  movsd [rsi+0x8D0],xmm1
    // 0x661390e  mov dword ptr [rsi+0x8D8],0x40400000
    // 0x6613918  mov byte ptr [rsi+0x8DC],0
    // 0x661391f  movaps xmm1,[0xF2BDC80]                       ; [data_f2bdc80]
    // 0x6613926  movups [rsi+0x8E0],xmm1
    // 0x661392d  movaps xmm1,[0xF2BDC90]                       ; [data_f2bdc90]
    // 0x6613934  movups [rsi+0x8F0],xmm1
    // 0x661393b  mov byte ptr [rsi+0x900],1
    // 0x6613942  mov byte ptr [rsi+0x904],0
    // 0x6613949  movsd xmm10,[0xF17F370]                       ; [data_f17f370]
    // 0x6613952  movsd [rsi+0x908],xmm10
    // 0x661395b  movaps xmm1,[0xF2BDCA0]                       ; [data_f2bdca0]
    // 0x6613962  movups [rsi+0x910],xmm1
    // 0x6613969  movsd xmm1,[0xF2BDCB0]                        ; [data_f2bdcb0]
    // 0x6613971  movsd [rsi+0x920],xmm1
    // 0x6613979  movaps xmm1,[0xF2BDCC0]                       ; [data_f2bdcc0]
    // 0x6613980  movups [rsi+0x928],xmm1
    // 0x6613987  lea rcx,[rsi+0x938]
    // 0x661398e  mov [rbp+0x8E8],rcx
    // 0x6613995  mov byte ptr [rsi+0x938],1
    // 0x661399c  mov r12,0x100000000
    // 0x66139a6  mov [rsi+0x93C],r12
    // 0x66139ad  movdqu [rsi+0x954],xmm6
    // 0x66139b5  movdqu [rsi+0x948],xmm6
    // 0x66139bd  movsd xmm1,[0xF2BDCD0]                        ; [data_f2bdcd0]
    // 0x66139c5  movsd [rsi+0x964],xmm1
    // 0x66139cd  mov byte ptr [rsi+0x96C],1
    // 0x66139d4  movaps xmm1,[0xF2BDCE0]                       ; [data_f2bdce0] = sub_1980000
    // 0x66139db  movups [rsi+0x970],xmm1
    // 0x66139e2  movaps xmm1,[0xF2BDCF0]                       ; [data_f2bdcf0]
    // 0x66139e9  movups [rsi+0x980],xmm1
    // 0x66139f0  mov byte ptr [rsi+0x990],0
    // 0x66139f7  mov dword ptr [rsi+0x994],0x3F800000
    // 0x6613a01  mov word ptr [rsi+0x998],1
    // 0x6613a0a  mov dword ptr [rsi+0x99C],0x3F800000
    // 0x6613a14  mov byte ptr [rsi+0x9A0],0
    // 0x6613a1b  mov byte ptr [rsi+0x9A4],0
    // 0x6613a22  mov dword ptr [rsi+0x9A8],0x45CB2000
    // 0x6613a2c  mov byte ptr [rsi+0x9AC],0
    // 0x6613a33  movups [rsi+0x9B0],xmm0
    // 0x6613a3a  movups [rsi+0x9C0],xmm0
    // 0x6613a41  mov dword ptr [rsi+0x9D0],0x3F800000
    // 0x6613a4b  mov word ptr [rsi+0x9D4],0x101
    // 0x6613a54  mov byte ptr [rsi+0x9D6],1
    // 0x6613a5b  movups [rsi+0x9D8],xmm0
    // 0x6613a62  movups [rsi+0x9E8],xmm0
    // 0x6613a69  movsd [rsi+0x9F8],xmm9
    // 0x6613a72  mov word ptr [rsi+0xA00],0x101
    // 0x6613a7b  mov byte ptr [rsi+0xA02],1
    // 0x6613a82  movups [rsi+0xA04],xmm0
    // 0x6613a89  movups [rsi+0xA14],xmm0
    // 0x6613a90  mov dword ptr [rsi+0xA24],0x3F800000
    // 0x6613a9a  mov word ptr [rsi+0xA28],0x101
    // 0x6613aa3  mov byte ptr [rsi+0xA2A],1
    // 0x6613aaa  movdqu [rsi+0xA3C],xmm6
    // 0x6613ab2  movdqu [rsi+0xA2C],xmm6
    // 0x6613aba  mov dword ptr [rsi+0xA4C],0
    // 0x6613ac4  mov word ptr [rsi+0xA50],0x101
    // 0x6613acd  mov byte ptr [rsi+0xA52],1
    // 0x6613ad4  movaps xmm0,[0xF0CD410]                       ; [data_f0cd410] = sub_ccccd
    // 0x6613adb  movups [rsi+0xA54],xmm0
    // 0x6613ae2  movups [rsi+0xA64],xmm0
    // 0x6613ae9  mov dword ptr [rsi+0xA74],0x400CCCCD
    // 0x6613af3  mov word ptr [rsi+0xA78],0x101
    // 0x6613afc  mov byte ptr [rsi+0xA7A],1
    // 0x6613b03  movsd [rsi+0xA7C],xmm9
    // 0x6613b0c  mov dword ptr [rsi+0xA84],0x1010101
    // 0x6613b16  mov word ptr [rsi+0xA88],0x101
    // 0x6613b1f  movsd xmm0,[0xF0CD5E0]                        ; [data_f0cd5e0]
    // 0x6613b27  movsd [rsi+0xA8C],xmm0
    // 0x6613b2f  mov byte ptr [rsi+0xA94],6
    // 0x6613b36  mov dword ptr [rsi+0xA98],0
    // 0x6613b40  mov byte ptr [rsi+0xA9C],1
    // 0x6613b47  mov qword ptr [rsi+0xAA0],0x200
    // 0x6613b52  mov dword ptr [rsi+0xAA8],0x20
    // 0x6613b5c  mov word ptr [rsi+0xAAC],1
    // 0x6613b65  mov word ptr [rsi+0xAB0],0x258
    // 0x6613b6e  mov dword ptr [rsi+0xAB4],0x64
    // 0x6613b78  movaps xmm0,[0xF0CD390]                       ; [data_f0cd390] = sub_1f00000
    // 0x6613b7f  movups [rsi+0xAB8],xmm0
    // 0x6613b86  mov dword ptr [rsi+0xAC8],0xA
    // 0x6613b90  movss xmm0,[0xEEE7C00]                        ; [data_eee7c00]
    // 0x6613b98  movlps [rsi+0xACC],xmm0
    // 0x6613b9f  mov dword ptr [rsi+0xAD4],0x3E800000
    // 0x6613ba9  mov byte ptr [rsi+0xAD8],0
    // 0x6613bb0  movsd [rsi+0xADC],xmm9
    // 0x6613bb9  mov rcx,0xA00000064
    // 0x6613bc3  mov [rsi+0xAE4],rcx
    // 0x6613bca  movaps xmm0,[0xF0CD560]                       ; [data_f0cd560]
    // 0x6613bd1  movups [rsi+0xAEC],xmm0
    // 0x6613bd8  movsd xmm0,[0xF0CD570]                        ; [data_f0cd570]
    // 0x6613be0  movsd [rsi+0xAFC],xmm0
    // 0x6613be8  mov dword ptr [rsi+0xB04],0x3E99999A
    // 0x6613bf2  mov byte ptr [rsi+0xB08],1
    // 0x6613bf9  mov rcx,0x23F000000
    // 0x6613c03  mov [rsi+0xB0C],rcx
    // 0x6613c0a  mov dword ptr [rsi+0xB14],0x3D000000
    // 0x6613c14  mov byte ptr [rsi+0xB18],1
    // 0x6613c1b  mov dword ptr [rsi+0xB1C],0x3CCCCCCD
    // 0x6613c25  mov byte ptr [rsi+0xB20],0
    // 0x6613c2c  mov dword ptr [rsi+0xB24],4
    // 0x6613c36  movsd [rsi+0xB28],xmm9
    // 0x6613c3f  mov byte ptr [rsi+0xB30],1
    // 0x6613c46  mov dword ptr [rsi+0xB34],0x3D4CCCCD
    // 0x6613c50  movdqu [rsi+0xB38],xmm6
    // 0x6613c58  mov qword ptr [rsi+0xB48],0
    // 0x6613c63  mov word ptr [rsi+0xB50],0x101
    // 0x6613c6c  mov byte ptr [rsi+0xB52],1
    // 0x6613c73  lea rcx,[rsi+0xB58]
    // 0x6613c7a  mov [rbp+0x8C0],rcx
    // 0x6613c81  movdqu [rsi+0xB53],xmm6
    // 0x6613c89  mov qword ptr [rsi+0xB60],0
    // 0x6613c94  movsd xmm0,[0xF26ADD0]                        ; [data_f26add0]
    // 0x6613c9c  movsd [rsi+0xB68],xmm0
    // 0x6613ca4  mov dword ptr [rsi+0xB70],0x3F800000
    // 0x6613cae  mov word ptr [rsi+0xB74],0x101
    // 0x6613cb7  mov dword ptr [rsi+0xB78],0
    // 0x6613cc1  mov byte ptr [rsi+0xB80],0
    // 0x6613cc8  mov rcx,0x1C3F800000
    // 0x6613cd2  mov [rsi+0xB84],rcx
    // 0x6613cd9  movaps xmm0,[0xF0CD3F0]                       ; [data_f0cd3f0]
    // 0x6613ce0  movups [rsi+0xB8C],xmm0
    // 0x6613ce7  movaps xmm0,[0xF0CD400]                       ; [data_f0cd400]
    // 0x6613cee  movups [rsi+0xB9C],xmm0
    // 0x6613cf5  mov [rsi+0xBAC],rax
    // 0x6613cfc  mov word ptr [rsi+0xBB4],0
    // 0x6613d05  movaps xmm0,[0xF2BDBF0]                       ; [data_f2bdbf0]
    // 0x6613d0c  movups [rsi+0xBB8],xmm0
    // 0x6613d13  movsd xmm0,[0xF2BDC00]                        ; [data_f2bdc00]
    // 0x6613d1b  movsd [rsi+0xBC8],xmm0
    // 0x6613d23  mov rax,0x1000100000001
    // 0x6613d2d  mov [rsi+0xBD0],rax
    // 0x6613d34  movsd xmm0,[0xF2BDC10]                        ; [data_f2bdc10]
    // 0x6613d3c  movsd [rsi+0xBD8],xmm0
    // 0x6613d44  lea rax,[rsi+0xBE0]
    // 0x6613d4b  mov [rbp+0x878],rax
    // 0x6613d52  movdqu [rsi+0xBE0],xmm6
    // 0x6613d5a  mov qword ptr [rsi+0xBF0],0
    // 0x6613d65  mov byte ptr [rsi+0xC20],0
    // 0x6613d6c  mov byte ptr [rsi+0xC28],1
    // 0x6613d73  mov word ptr [rsi+0xC2C],0x100
    // 0x6613d7c  movsd xmm0,[0xF2BDD00]                        ; [data_f2bdd00]
    // 0x6613d84  movsd [rsi+0xC30],xmm0
    // 0x6613d8c  mov rax,0x1000000010
    // 0x6613d96  mov [rsi+0xC38],rax
    // 0x6613d9d  mov dword ptr [rsi+0xC40],0x10
    // 0x6613da7  mov byte ptr [rsi+0xC44],0xA
    // 0x6613dae  mov dword ptr [rsi+0xC48],0x3DCCCCCD
    // 0x6613db8  mov qword ptr [rsi+0xC4C],0
    // 0x6613dc3  movaps xmm0,[0xF2BDD10]                       ; [data_f2bdd10]
    // 0x6613dca  movups [rsi+0xC54],xmm0
    // 0x6613dd1  movaps xmm0,[0xF0FFAB0]                       ; [data_f0ffab0]
    // 0x6613dd8  movups [rsi+0xC64],xmm0
    // 0x6613ddf  movups [rsi+0xC74],xmm0
    // 0x6613de6  movaps xmm0,[0xF2BDD20]                       ; [data_f2bdd20]
    // 0x6613ded  movups [rsi+0xC84],xmm0
    // 0x6613df4  movaps xmm0,[0xF2BDD30]                       ; [data_f2bdd30]
    // 0x6613dfb  movups [rsi+0xC94],xmm0
    // 0x6613e02  movaps xmm0,[0xF2BDD40]                       ; [data_f2bdd40]
    // 0x6613e09  movups [rsi+0xCA4],xmm0
    // 0x6613e10  movdqa xmm0,[0xF2BDD50]                       ; [data_f2bdd50]
    // 0x6613e18  movdqu [rsi+0xCB4],xmm0
    // 0x6613e20  lea r13,[rsi+0xCC8]
    // 0x6613e27  mov rcx,r13
    // 0x6613e2a  mov [rbp+0x900],rsi
    void* largeBlock = alloc_66117f0_c01(0xCF8);
    if (largeBlock == nullptr)
        return 0x661565A;
    rsi = reinterpret_cast<uintptr_t>(largeBlock);
    *reinterpret_cast<uint64_t*>(rsi + 8) = 0x100000001;
    *reinterpret_cast<uintptr_t*>(rsi) = imageBase() + 0xF2BE7E0;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0x10), xmm6.m);
    *reinterpret_cast<uint32_t*>(rsi + 0x20) = 0x3F800000;
    *reinterpret_cast<uint16_t*>(rsi + 0x24) = 0;
    {
        Xmm xmm8tmp = *reinterpret_cast<Xmm*>(imageBase() + 0xF0FFAA0);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0x28), xmm8tmp.m);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0x38), xmm8tmp.m);
    }
    *reinterpret_cast<double*>(rsi + 0x48) = xmm9.d[0];
    *reinterpret_cast<uint32_t*>(rsi + 0x50) = 0;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0x54), xmm8.m);
    {
        float f = gameData<float>(0xEEC8060);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0x64),
                         _mm_castps_si128(_mm_set_ss(f)));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0x74),
                         _mm_castps_si128(_mm_set_ss(f)));
    }
    *reinterpret_cast<uint8_t*>(rsi + 0x7C) = 0;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0x80), xmm7.m);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0x90), xmm14.m);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0xA0), xmm15.m);
    *reinterpret_cast<double*>(rsi + 0xB0) = xmm12.d[0];
    *reinterpret_cast<uint64_t*>(rsi + 0xB8) = 0xF00000000ull;
    *reinterpret_cast<uint32_t*>(rsi + 0xC0) = 0xC;
    *reinterpret_cast<double*>(rsi + 0xC4) = gameData<double>(0xF0CD260);
    *reinterpret_cast<uint32_t*>(rsi + 0xCC) = 4;
    {
        Xmm xmm0 = *reinterpret_cast<Xmm*>(imageBase() + 0xF0CD270);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0xD0), xmm0.m);
    }
    {
        Xmm xmm0 = *reinterpret_cast<Xmm*>(imageBase() + 0xF0CD280);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0xE0), xmm0.m);
    }
    {
        Xmm xmm0 = *reinterpret_cast<Xmm*>(imageBase() + 0xF0CD290);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0xF0), xmm0.m);
    }
    *reinterpret_cast<uint32_t*>(rsi + 0x100) = 1;
    *reinterpret_cast<uint32_t*>(rsi + 0x107) = 0x1010101;
    *reinterpret_cast<uint32_t*>(rsi + 0x104) = 0x1010101;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0x10C), xmm6.m);
    *reinterpret_cast<uint32_t*>(rsi + 0x11C) = 0x3F800000;
    *reinterpret_cast<uint16_t*>(rsi + 0x120) = 0;
    *reinterpret_cast<uint8_t*>(rsi + 0x122) = 0;
    *reinterpret_cast<uint64_t*>(rsi + 0x124) = 0x3D4CCCCD00000010ull;
    *reinterpret_cast<uint16_t*>(rsi + 0x12C) = 0;
    *reinterpret_cast<uint32_t*>(rsi + 0x130) = 0x428C0000;
    *reinterpret_cast<uint64_t*>(rsi + 0x138) = 0x13E000000ull;
    *reinterpret_cast<double*>(rsi + 0x140) = gameData<double>(0xF0CD520);
    *reinterpret_cast<uint32_t*>(rsi + 0x148) = 8;
    {
        Xmm xmm0 = *reinterpret_cast<Xmm*>(imageBase() + 0xF0CD530);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0x14C), xmm0.m);
    }
    *reinterpret_cast<double*>(rsi + 0x15C) = gameData<double>(0xF0CD540);
    *reinterpret_cast<uint32_t*>(rsi + 0x164) = 0;
    *reinterpret_cast<uint16_t*>(rsi + 0x168) = 0x101;
    *reinterpret_cast<uint8_t*>(rsi + 0x16A) = 1;
    {
        Xmm xmm0 = *reinterpret_cast<Xmm*>(imageBase() + 0xF0CD550);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0x16C), xmm0.m);
    }
    *reinterpret_cast<uint32_t*>(rsi + 0x17C) = 0x42800000;
    *reinterpret_cast<uint8_t*>(rsi + 0x180) = 1;
    *reinterpret_cast<uint8_t*>(rsi + 0x181) &= 0xF0;
    *reinterpret_cast<uint32_t*>(rsi + 0x184) = 0x3D23D70A;
    *reinterpret_cast<uint64_t*>(rsi + 0x1A8) = 0x3E2A993100000000ull;
    {
        Xmm xmm0 = *reinterpret_cast<Xmm*>(imageBase() + 0xF0D43D0);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0x188), xmm0.m);
    }
    {
        Xmm xmm0 = *reinterpret_cast<Xmm*>(imageBase() + 0xF0D43E0);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0x198), xmm0.m);
    }
    *reinterpret_cast<uint64_t*>(rsi + 0x1D0) = 0x3EAAA64C00000000ull;
    {
        Xmm xmm0 = *reinterpret_cast<Xmm*>(imageBase() + 0xF0D43F8);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0x1B0), xmm0.m);
    }
    {
        Xmm xmm0 = *reinterpret_cast<Xmm*>(imageBase() + 0xF0D4408);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0x1C0), xmm0.m);
    }
    {
        Xmm xmm0 = *reinterpret_cast<Xmm*>(imageBase() + 0xF0D4420);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0x1D8), xmm0.m);
    }
    {
        Xmm xmm0 = *reinterpret_cast<Xmm*>(imageBase() + 0xF0D4430);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0x1E8), xmm0.m);
    }
    *reinterpret_cast<uint64_t*>(rsi + 0x1F8) = 0x3F80000000000000ull;
    *reinterpret_cast<uint64_t*>(rsi + 0x2C8) = 3;
    *reinterpret_cast<uint64_t*>(rsi + 0x6A8) = 1;
    *reinterpret_cast<uint64_t*>(rsi + 0x6B0) = 0x3C00010000ull;
    *reinterpret_cast<uint32_t*>(rsi + 0x6B8) = 0x80;
    *reinterpret_cast<double*>(rsi + 0x6BC) = gameData<double>(0xF0CD0E0);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0x6C4), xmm6.m);
    *reinterpret_cast<uint64_t*>(rsi + 0x6D4) = 0;
    *reinterpret_cast<uint16_t*>(rsi + 0x6DC) = 1;
    {
        Xmm xmm0 = *reinterpret_cast<Xmm*>(imageBase() + 0xF0CD0F0);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0x6E0), xmm0.m);
    }
    {
        Xmm xmm0 = *reinterpret_cast<Xmm*>(imageBase() + 0xF0CD100);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0x6F0), xmm0.m);
    }
    *reinterpret_cast<double*>(rsi + 0x700) = gameData<double>(0xF0CD110);
    {
        Xmm xmm0 = *reinterpret_cast<Xmm*>(imageBase() + 0xF0CD120);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0x708), xmm0.m);
    }
    *reinterpret_cast<uint32_t*>(rsi + 0x718) = 0x280;
    {
        Xmm xmm0 = *reinterpret_cast<Xmm*>(imageBase() + 0xF0CD130);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0x71C), xmm0.m);
    }
    *reinterpret_cast<double*>(rsi + 0x72C) = gameData<double>(0xF0CD140);
    {
        Xmm xmm0 = *reinterpret_cast<Xmm*>(imageBase() + 0xF0CD150);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0x734), xmm0.m);
    }
    {
        Xmm xmm0 = *reinterpret_cast<Xmm*>(imageBase() + 0xF0CD160);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0x744), xmm0.m);
    }
    *reinterpret_cast<uint64_t*>(rsi + 0x754) = 0x100000004ull;
    *reinterpret_cast<uint64_t*>(rsi + 0x760) = 0xFA;
    *reinterpret_cast<uint64_t*>(rsi + 0x768) = 0x64;
    *reinterpret_cast<uint64_t*>(rsi + 0x770) = 0xA;
    *reinterpret_cast<uint64_t*>(rsi + 0x778) = 0x32;
    *reinterpret_cast<uint64_t*>(rsi + 0x780) = 0x7D0;
    *reinterpret_cast<uint64_t*>(rsi + 0x788) = 0x40000000004ull;
    *reinterpret_cast<uint8_t*>(rsi + 0x790) = 1;
    *reinterpret_cast<uint32_t*>(rsi + 0x798) = 0x20;
    {
        Xmm xmm10 = *reinterpret_cast<Xmm*>(imageBase() + 0xF092300);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0x79C), xmm10.m);
        xmm10 = Xmm{}; // xmm10 not reused after this in chunk
    }
    *reinterpret_cast<double*>(rsi + 0x7AC) = gameData<double>(0xF0922F0);
    *reinterpret_cast<uint8_t*>(rsi + 0x7B4) = 1;
    *reinterpret_cast<uint8_t*>(rsi + 0x7B8) = 1;
    {
        Xmm xmm0 = *reinterpret_cast<Xmm*>(imageBase() + 0xF0CD370);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0x7BC), xmm0.m);
    }
    *reinterpret_cast<uint16_t*>(rsi + 0x7CC) = 0x101;
    *reinterpret_cast<uint8_t*>(rsi + 0x7CE) = 0;
    *reinterpret_cast<uint64_t*>(rsi + 0x7D0) = 0x403F666666ull;
    *reinterpret_cast<uint32_t*>(rsi + 0x7D8) = 1;
    *reinterpret_cast<uint16_t*>(rsi + 0x7DC) = 1;
    {
        Xmm xmm0 = *reinterpret_cast<Xmm*>(imageBase() + 0xF2BDC60);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0x7E0), xmm0.m);
    }
    *reinterpret_cast<uint16_t*>(rsi + 0x7F0) = 0x100;
    *reinterpret_cast<uint16_t*>(rsi + 0x7F4) = 0x301;
    *reinterpret_cast<uint8_t*>(rsi + 0x7F6) = 4;
    *reinterpret_cast<double*>(rsi + 0x7F8) = gameData<double>(0xF2BDC70);
    {
        Xmm xmm0 = *reinterpret_cast<Xmm*>(imageBase() + 0xF0CD3A0);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0x808), xmm0.m);
    }
    {
        Xmm xmm0 = *reinterpret_cast<Xmm*>(imageBase() + 0xEF40DE0);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0x818), xmm0.m);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0x828), xmm0.m);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0x838), xmm0.m);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0x848), xmm0.m);
    }
    {
        Xmm xmm1 = *reinterpret_cast<Xmm*>(imageBase() + 0xF0CD3B0);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0x858), xmm1.m);
    }
    {
        Xmm xmm1 = *reinterpret_cast<Xmm*>(imageBase() + 0xF0CD3C0);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0x868), xmm1.m);
    }
    {
        Xmm xmm1 = *reinterpret_cast<Xmm*>(imageBase() + 0xF0CD3D0);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0x878), xmm1.m);
    }
    {
        Xmm xmm1 = *reinterpret_cast<Xmm*>(imageBase() + 0xF0CD3E0);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0x888), xmm1.m);
    }
    *reinterpret_cast<uint64_t*>(rsi + 0x898) = 0x800000008ull;
    *reinterpret_cast<uint32_t*>(rsi + 0x8A0) = 0x40;
    *reinterpret_cast<double*>(rsi + 0x8A4) = gameData<double>(0xF0CD320);
    *reinterpret_cast<uint32_t*>(rsi + 0x8AC) = 0x20;
    *reinterpret_cast<uint16_t*>(rsi + 0x8B0) = 0x101;
    *reinterpret_cast<double*>(rsi + 0x8B4) = gameData<double>(0xF0CD330);
    *reinterpret_cast<uint16_t*>(rsi + 0x8BC) = 0x100;
    {
        Xmm xmm1 = *reinterpret_cast<Xmm*>(imageBase() + 0xF0CD340);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0x8C0), xmm1.m);
    }
    *reinterpret_cast<double*>(rsi + 0x8D0) = gameData<double>(0xF0CD350);
    *reinterpret_cast<uint32_t*>(rsi + 0x8D8) = 0x40400000;
    *reinterpret_cast<uint8_t*>(rsi + 0x8DC) = 0;
    {
        Xmm xmm1 = *reinterpret_cast<Xmm*>(imageBase() + 0xF2BDC80);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0x8E0), xmm1.m);
    }
    {
        Xmm xmm1 = *reinterpret_cast<Xmm*>(imageBase() + 0xF2BDC90);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0x8F0), xmm1.m);
    }
    *reinterpret_cast<uint8_t*>(rsi + 0x900) = 1;
    *reinterpret_cast<uint8_t*>(rsi + 0x904) = 0;
    *reinterpret_cast<double*>(rsi + 0x908) = gameData<double>(0xF17F370);
    {
        Xmm xmm1 = *reinterpret_cast<Xmm*>(imageBase() + 0xF2BDCA0);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0x910), xmm1.m);
    }
    *reinterpret_cast<double*>(rsi + 0x920) = gameData<double>(0xF2BDCB0);
    {
        Xmm xmm1 = *reinterpret_cast<Xmm*>(imageBase() + 0xF2BDCC0);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0x928), xmm1.m);
    }
    uintptr_t* rcx_ptr = reinterpret_cast<uintptr_t*>(rsi + 0x938);
    s.at<uintptr_t*>(O::Q8E8) = rcx_ptr;
    *reinterpret_cast<uint8_t*>(rsi + 0x938) = 1;
    *reinterpret_cast<uint64_t*>(rsi + 0x93C) = 0x100000000ull;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0x954), xmm6.m);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0x948), xmm6.m);
    *reinterpret_cast<double*>(rsi + 0x964) = gameData<double>(0xF2BDCD0);
    *reinterpret_cast<uint8_t*>(rsi + 0x96C) = 1;
    {
        Xmm xmm1 = *reinterpret_cast<Xmm*>(imageBase() + 0xF2BDCE0);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0x970), xmm1.m);
    }
    {
        Xmm xmm1 = *reinterpret_cast<Xmm*>(imageBase() + 0xF2BDCF0);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0x980), xmm1.m);
    }
    *reinterpret_cast<uint8_t*>(rsi + 0x990) = 0;
    *reinterpret_cast<uint32_t*>(rsi + 0x994) = 0x3F800000;
    *reinterpret_cast<uint16_t*>(rsi + 0x998) = 1;
    *reinterpret_cast<uint32_t*>(rsi + 0x99C) = 0x3F800000;
    *reinterpret_cast<uint8_t*>(rsi + 0x9A0) = 0;
    *reinterpret_cast<uint8_t*>(rsi + 0x9A4) = 0;
    *reinterpret_cast<uint32_t*>(rsi + 0x9A8) = 0x45CB2000;
    *reinterpret_cast<uint8_t*>(rsi + 0x9AC) = 0;
    Xmm xmm0 = *reinterpret_cast<Xmm*>(imageBase() + 0xEF40DE0);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0x9B0), xmm0.m);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0x9C0), xmm0.m);
    *reinterpret_cast<uint32_t*>(rsi + 0x9D0) = 0x3F800000;
    *reinterpret_cast<uint16_t*>(rsi + 0x9D4) = 0x101;
    *reinterpret_cast<uint8_t*>(rsi + 0x9D6) = 1;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0x9D8), xmm0.m);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0x9E8), xmm0.m);
    *reinterpret_cast<double*>(rsi + 0x9F8) = xmm9.d[0];
    *reinterpret_cast<uint16_t*>(rsi + 0xA00) = 0x101;
    *reinterpret_cast<uint8_t*>(rsi + 0xA02) = 1;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0xA04), xmm0.m);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0xA14), xmm0.m);
    *reinterpret_cast<uint32_t*>(rsi + 0xA24) = 0x3F800000;
    *reinterpret_cast<uint16_t*>(rsi + 0xA28) = 0x101;
    *reinterpret_cast<uint8_t*>(rsi + 0xA2A) = 1;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0xA3C), xmm6.m);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0xA2C), xmm6.m);
    *reinterpret_cast<uint32_t*>(rsi + 0xA4C) = 0;
    *reinterpret_cast<uint16_t*>(rsi + 0xA50) = 0x101;
    *reinterpret_cast<uint8_t*>(rsi + 0xA52) = 1;
    {
        Xmm xmm0 = *reinterpret_cast<Xmm*>(imageBase() + 0xF0CD410);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0xA54), xmm0.m);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0xA64), xmm0.m);
    }
    *reinterpret_cast<uint32_t*>(rsi + 0xA74) = 0x400CCCCD;
    *reinterpret_cast<uint16_t*>(rsi + 0xA78) = 0x101;
    *reinterpret_cast<uint8_t*>(rsi + 0xA7A) = 1;
    *reinterpret_cast<double*>(rsi + 0xA7C) = xmm9.d[0];
    *reinterpret_cast<uint32_t*>(rsi + 0xA84) = 0x1010101;
    *reinterpret_cast<uint16_t*>(rsi + 0xA88) = 0x101;
    *reinterpret_cast<double*>(rsi + 0xA8C) = gameData<double>(0xF0CD5E0);
    *reinterpret_cast<uint8_t*>(rsi + 0xA94) = 6;
    *reinterpret_cast<uint32_t*>(rsi + 0xA98) = 0;
    *reinterpret_cast<uint8_t*>(rsi + 0xA9C) = 1;
    *reinterpret_cast<uint64_t*>(rsi + 0xAA0) = 0x200;
    *reinterpret_cast<uint32_t*>(rsi + 0xAA8) = 0x20;
    *reinterpret_cast<uint16_t*>(rsi + 0xAAC) = 1;
    *reinterpret_cast<uint16_t*>(rsi + 0xAB0) = 0x258;
    *reinterpret_cast<uint32_t*>(rsi + 0xAB4) = 0x64;
    {
        Xmm xmm0 = *reinterpret_cast<Xmm*>(imageBase() + 0xF0CD390);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0xAB8), xmm0.m);
    }
    *reinterpret_cast<uint32_t*>(rsi + 0xAC8) = 0xA;
    *reinterpret_cast<float*>(rsi + 0xACC) = gameData<float>(0xEEE7C00);
    *reinterpret_cast<uint32_t*>(rsi + 0xAD4) = 0x3E800000;
    *reinterpret_cast<uint8_t*>(rsi + 0xAD8) = 0;
    *reinterpret_cast<double*>(rsi + 0xADC) = xmm9.d[0];
    *reinterpret_cast<uint64_t*>(rsi + 0xAE4) = 0xA00000064ull;
    {
        Xmm xmm0 = *reinterpret_cast<Xmm*>(imageBase() + 0xF0CD560);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0xAEC), xmm0.m);
    }
    *reinterpret_cast<double*>(rsi + 0xAFC) = gameData<double>(0xF0CD570);
    *reinterpret_cast<uint32_t*>(rsi + 0xB04) = 0x3E99999A;
    *reinterpret_cast<uint8_t*>(rsi + 0xB08) = 1;
    *reinterpret_cast<uint64_t*>(rsi + 0xB0C) = 0x23F000000ull;
    *reinterpret_cast<uint32_t*>(rsi + 0xB14) = 0x3D000000;
    *reinterpret_cast<uint8_t*>(rsi + 0xB18) = 1;
    *reinterpret_cast<uint32_t*>(rsi + 0xB1C) = 0x3CCCCCCD;
    *reinterpret_cast<uint8_t*>(rsi + 0xB20) = 0;
    *reinterpret_cast<uint32_t*>(rsi + 0xB24) = 4;
    *reinterpret_cast<double*>(rsi + 0xB28) = xmm9.d[0];
    *reinterpret_cast<uint8_t*>(rsi + 0xB30) = 1;
    *reinterpret_cast<uint32_t*>(rsi + 0xB34) = 0x3D4CCCCD;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0xB38), xmm6.m);
    *reinterpret_cast<uint64_t*>(rsi + 0xB48) = 0;
    *reinterpret_cast<uint16_t*>(rsi + 0xB50) = 0x101;
    *reinterpret_cast<uint8_t*>(rsi + 0xB52) = 1;
    s.at<uintptr_t*>(O::Q8C0) = reinterpret_cast<uintptr_t*>(rsi + 0xB58);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0xB53), xmm6.m);
    *reinterpret_cast<uint64_t*>(rsi + 0xB60) = 0;
    *reinterpret_cast<double*>(rsi + 0xB68) = gameData<double>(0xF26ADD0);
    *reinterpret_cast<uint32_t*>(rsi + 0xB70) = 0x3F800000;
    *reinterpret_cast<uint16_t*>(rsi + 0xB74) = 0x101;
    *reinterpret_cast<uint32_t*>(rsi + 0xB78) = 0;
    *reinterpret_cast<uint8_t*>(rsi + 0xB80) = 0;
    *reinterpret_cast<uint64_t*>(rsi + 0xB84) = 0x1C3F800000ull;
    {
        Xmm xmm0 = *reinterpret_cast<Xmm*>(imageBase() + 0xF0CD3F0);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0xB8C), xmm0.m);
    }
    {
        Xmm xmm0 = *reinterpret_cast<Xmm*>(imageBase() + 0xF0CD400);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0xB9C), xmm0.m);
    }
    *reinterpret_cast<uintptr_t*>(rsi + 0xBAC) = rax;
    *reinterpret_cast<uint16_t*>(rsi + 0xBB4) = 0;
    {
        Xmm xmm0 = *reinterpret_cast<Xmm*>(imageBase() + 0xF2BDBF0);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0xBB8), xmm0.m);
    }
    *reinterpret_cast<double*>(rsi + 0xBC8) = gameData<double>(0xF2BDC00);
    *reinterpret_cast<uint64_t*>(rsi + 0xBD0) = 0x1000100000001ull;
    *reinterpret_cast<double*>(rsi + 0xBD8) = gameData<double>(0xF2BDC10);

    // 0x6613d44..0x6613e2f: set up the call to sub_6693160
    // 0x6613d44  lea rax,[rsi+0xBE0]
    // 0x6613d4b  mov [rbp+0x878],rax
    // 0x6613d52  movdqu [rsi+0xBE0],xmm6
    // 0x6613d5a  mov qword ptr [rsi+0xBF0],0
    // 0x6613d65  mov byte ptr [rsi+0xC20],0
    // 0x6613d6c  mov byte ptr [rsi+0xC28],1
    // 0x6613d73  mov word ptr [rsi+0xC2C],0x100
    // 0x6613d7c  movsd xmm0,[0xF2BDD00]                        ; [data_f2bdd00]
    // 0x6613d84  movsd [rsi+0xC30],xmm0
    // 0x6613d8c  mov rax,0x1000000010
    // 0x6613d96  mov [rsi+0xC38],rax
    // 0x6613d9d  mov dword ptr [rsi+0xC40],0x10
    // 0x6613da7  mov byte ptr [rsi+0xC44],0xA
    // 0x6613dae  mov dword ptr [rsi+0xC48],0x3DCCCCCD
    // 0x6613db8  mov qword ptr [rsi+0xC4C],0
    // 0x6613dc3  movaps xmm0,[0xF2BDD10]                       ; [data_f2bdd10]
    // 0x6613dca  movups [rsi+0xC54],xmm0
    // 0x6613dd1  movaps xmm0,[0xF0FFAB0]                       ; [data_f0ffab0]
    // 0x6613dd8  movups [rsi+0xC64],xmm0
    // 0x6613ddf  movups [rsi+0xC74],xmm0
    // 0x6613de6  movaps xmm0,[0xF2BDD20]                       ; [data_f2bdd20]
    // 0x6613ded  movups [rsi+0xC84],xmm0
    // 0x6613df4  movaps xmm0,[0xF2BDD30]                       ; [data_f2bdd30]
    // 0x6613dfb  movups [rsi+0xC94],xmm0
    // 0x6613e02  movaps xmm0,[0xF2BDD40]                       ; [data_f2bdd40]
    // 0x6613e09  movups [rsi+0xCA4],xmm0
    // 0x6613e10  movdqa xmm0,[0xF2BDD50]                       ; [data_f2bdd50]
    // 0x6613e18  movdqu [rsi+0xCB4],xmm0
    // 0x6613e20  lea r13,[rsi+0xCC8]
    // 0x6613e27  mov rcx,r13
    // 0x6613e2a  mov [rbp+0x900],rsi
    s.at<uintptr_t*>(O::Q878) = reinterpret_cast<uintptr_t*>(rsi + 0xBE0);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0xBE0), xmm6.m);
    *reinterpret_cast<uint64_t*>(rsi + 0xBF0) = 0;
    *reinterpret_cast<uint8_t*>(rsi + 0xC20) = 0;
    *reinterpret_cast<uint8_t*>(rsi + 0xC28) = 1;
    *reinterpret_cast<uint16_t*>(rsi + 0xC2C) = 0x100;
    *reinterpret_cast<double*>(rsi + 0xC30) = gameData<double>(0xF2BDD00);
    *reinterpret_cast<uint64_t*>(rsi + 0xC38) = 0x1000000010ull;
    *reinterpret_cast<uint32_t*>(rsi + 0xC40) = 0x10;
    *reinterpret_cast<uint8_t*>(rsi + 0xC44) = 0xA;
    *reinterpret_cast<uint32_t*>(rsi + 0xC48) = 0x3DCCCCCD;
    *reinterpret_cast<uint64_t*>(rsi + 0xC4C) = 0;
    {
        Xmm xmm0 = *reinterpret_cast<Xmm*>(imageBase() + 0xF2BDD10);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0xC54), xmm0.m);
    }
    {
        Xmm xmm0 = *reinterpret_cast<Xmm*>(imageBase() + 0xF0FFAB0);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0xC64), xmm0.m);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0xC74), xmm0.m);
    }
    {
        Xmm xmm0 = *reinterpret_cast<Xmm*>(imageBase() + 0xF2BDD20);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0xC84), xmm0.m);
    }
    {
        Xmm xmm0 = *reinterpret_cast<Xmm*>(imageBase() + 0xF2BDD30);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0xC94), xmm0.m);
    }
    {
        Xmm xmm0 = *reinterpret_cast<Xmm*>(imageBase() + 0xF2BDD40);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0xCA4), xmm0.m);
    }
    {
        Xmm xmm0 = *reinterpret_cast<Xmm*>(imageBase() + 0xF2BDD50);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0xCB4), xmm0.m);
    }
    r13 = rsi + 0xCC8;
    s.at<uintptr_t>(O::Q900) = rsi;

    // 0x6613e31  call 0x6693160                                ; -> sub_6693160
    // 0x6613e36  nop
    sub_6693160(reinterpret_cast<void*>(r13));

    // 0x6613e37..0x6613f96: initialize temp object at rdx = rsi+0x10
    // 0x6613e37  movaps xmm2,xmm12
    // 0x6613e3b  mov rdx,[rbp+0x900]
    // 0x6613e42  lea r14,[rdx+0x10]
    // 0x6613e46  lea rax,[rdx+0x28]
    // 0x6613e4a  movdqu [r14],xmm6
    // 0x6613e4f  mov dword ptr [rdx+0x20],0x3F800000
    // 0x6613e56  mov word ptr [rdx+0x24],0
    // 0x6613e5c  movaps [rbp+0x440],xmm8
    // 0x6613e64  lea rcx,[rbp+0x470]
    // 0x6613e6b  movups [rcx-0x20],xmm8
    // 0x6613e70  movaps xmm0,[rbp+0x440]
    // 0x6613e77  movaps xmm1,[rbp+0x450]
    // 0x6613e7e  movups [rax],xmm0
    // 0x6613e81  movups [rax+0x10],xmm1
    // 0x6613e85  lea rax,[rdx+0x54]
    // 0x6613e89  movaps xmm12,xmm9
    // 0x6613e8d  movsd [rdx+0x48],xmm9
    // 0x6613e93  mov dword ptr [rdx+0x50],0
    // 0x6613e9a  movups [rax],xmm8
    // 0x6613e9e  lea rax,[rdx+0x104]
    // 0x6613ea5  lea rcx,[rdx+0x10C]
    // 0x6613eac  lea rsi,[rdx+0x948]
    // 0x6613eb3  mov dword ptr [rdx+0x64],0x3F800000
    // 0x6613eba  mov qword ptr [rdx+0x68],0
    // 0x6613ec2  movsd xmm0,[0xEFD32F0]                        ; [data_efd32f0]
    // 0x6613eca  movsd [rdx+0x70],xmm0
    // 0x6613ecf  mov dword ptr [rdx+0x78],0
    // 0x6613ed6  mov byte ptr [rdx+0x7C],0
    // 0x6613eda  movups [rdx+0x80],xmm7
    // 0x6613ee1  mov dword ptr [rdx+0x798],0x20
    // 0x6613eeb  movaps xmm0,[0xF092300]                       ; [data_f092300] = sub_2000000
    // 0x6613ef2  movups [rdx+0x79C],xmm0
    // 0x6613ef9  movsd xmm0,[0xF0922F0]                        ; [data_f0922f0] = sub_400000
    // 0x6613f01  movsd [rdx+0x7AC],xmm0
    // 0x6613f09  mov byte ptr [rdx+0x7B4],1
    // 0x6613f10  movups [rdx+0x90],xmm14
    // 0x6613f18  movups [rdx+0xA0],xmm15
    // 0x6613f20  movsd [rdx+0xB0],xmm2
    // 0x6613f28  mov [rdx+0xB8],rdi
    // 0x6613f2f  mov dword ptr [rdx+0xC0],0xC
    // 0x6613f39  movsd xmm0,[0xF0CD260]                        ; [data_f0cd260]
    // 0x6613f41  movsd [rdx+0xC4],xmm0
    // 0x6613f49  mov dword ptr [rdx+0xCC],4
    // 0x6613f53  movaps xmm0,[0xF0CD270]                       ; [data_f0cd270] = sub_2b40000
    // 0x6613f5a  movups [rdx+0xD0],xmm0
    // 0x6613f61  movaps xmm0,[0xF0CD280]                       ; [data_f0cd280]
    // 0x6613f68  movups [rdx+0xE0],xmm0
    // 0x6613f6f  movaps xmm0,[0xF0CD290]                       ; [data_f0cd290] = sub_1c80000
    // 0x6613f76  movups [rdx+0xF0],xmm0
    // 0x6613f7d  mov dword ptr [rdx+0x100],1
    // 0x6613f87  mov dword ptr [rax+3],0x1010101
    // 0x6613f8e  mov dword ptr [rax],0x1010101
    // 0x6613f94  movdqu [rcx],xmm6
    // 0x6613f98  mov dword ptr [rdx+0x11C],0x3F800000
    // 0x6613fa2  mov word ptr [rdx+0x120],0
    // 0x6613fab  mov byte ptr [rdx+0x122],0
    // 0x6613fb2  mov [rdx+0x124],r15
    // 0x6613fb9  mov qword ptr [rdx+0xB50],0x10101
    // 0x6613fc4  mov byte ptr [rdx+0x904],0
    // 0x6613fcb  movsd [rdx+0x908],xmm10
    // 0x6613fd4  movaps xmm0,[0xF2BDCA0]                       ; [data_f2bdca0]
    // 0x6613fdb  movups [rdx+0x910],xmm0
    // 0x6613fe2  movsd xmm0,[0xF2BDCB0]                        ; [data_f2bdcb0]
    // 0x6613fea  movsd [rdx+0x920],xmm0
    // 0x6613ff2  movdqa xmm0,[0xF2BDCC0]                       ; [data_f2bdcc0]
    // 0x6613ffa  movdqu [rdx+0x928],xmm0
    // 0x6614002  mov byte ptr [rdx+0x938],1
    // 0x6614009  mov [rdx+0x93C],r12
    // 0x6614010  mov rcx,[rdx+0x948]
    // 0x6614017  test rcx,rcx
    // 0x661401a  mov rdi,rdx
    // 0x661401d  je short 0x661405F                            ; -> loc_661405f
    // 0x661401f  mov rdx,[rdi+0x958]
    // 0x6614026  sub rdx,rcx
    // 0x6614029  cmp rdx,0x1000
    // 0x6614030  jb short 0x661404E                            ; -> loc_661404e
    // 0x6614032  mov rax,[rcx-8]
    // 0x6614036  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x661403a  sub rcx,rax
    // 0x661403d  cmp rcx,0x20
    // 0x6614041  jae 0x6615737                                 ; -> sub_6615737
    // 0x6614047  add rdx,0x27
    // 0x661404b  mov rcx,rax
    // loc_661404e:
    // 0x661404e  call 0xE935700                                ; -> sub_e935700
    // 0x6614053  movdqu [rsi],xmm6
    // 0x6614057  mov qword ptr [rsi+0x10],0
    // loc_661405f:
    // 0x661405f  mov [rbp+0x8D0],r13
    // 0x6614066  movdqu [rsi+0xC],xmm6
    // 0x661406b  movdqu [rsi],xmm6
    // 0x661406f  movsd xmm0,[0xF2BDCD0]                        ; [data_f2bdcd0]
    // 0x6614077  movsd [rdi+0x964],xmm0
    // 0x661407f  mov byte ptr [rdi+0x96C],1
    // 0x6614086  movaps xmm0,[0xF2BDCE0]                       ; [data_f2bdce0] = sub_1980000
    // 0x661408d  movups [rdi+0x970],xmm0
    // 0x6614094  movaps xmm0,[0xF2BDCF0]                       ; [data_f2bdcf0]
    // 0x661409b  movups [rdi+0x980],xmm0
    // 0x66140a2  mov qword ptr [rdi+0xAA0],0x200
    // 0x66140ad  mov dword ptr [rdi+0xAA8],0x20
    // 0x66140b7  mov byte ptr [rdi+0xAAD],0
    // 0x66140be  movsd [rdi+0xADC],xmm12
    // 0x66140c7  mov rax,0xA00000064
    // 0x66140d1  mov [rdi+0xAE4],rax
    // 0x66140d8  movaps xmm0,[0xF0CD560]                       ; [data_f0cd560]
    // 0x66140df  movups [rdi+0xAEC],xmm0
    // 0x66140e6  movq xmm0,[0xF0CD570]                         ; [data_f0cd570]
    // 0x66140ee  movq [rdi+0xAFC],xmm0
    // 0x66140f6  mov dword ptr [rdi+0xB04],0x3E99999A
    // 0x6614100  mov byte ptr [rdi+0xB08],1
    // 0x6614107  mov rax,0x23F000000
    // 0x6614111  mov [rdi+0xB0C],rax
    // 0x6614118  mov dword ptr [rdi+0xB14],0x3D000000
    // 0x6614122  mov byte ptr [rdi+0xB18],1
    // 0x6614129  mov dword ptr [rdi+0xB1C],0x3CCCCCCD
    // 0x6614133  mov byte ptr [rdi+0xB20],0
    // 0x661413a  mov dword ptr [rdi+0xB24],4
    // 0x6614144  movaps xmm9,xmm12
    // 0x6614148  movsd [rdi+0xB28],xmm12
    // 0x6614151  mov dword ptr [rdi+0xC48],0x3DCCCCCD
    // 0x661415b  lea rcx,[rbp+0x440]
    // 0x6614162  call 0x6693160                                ; -> sub_6693160
    // 0x6614167  nop
    // 0x6614168  mov rax,[rbp+0x8D0]
    // 0x661416f  mov rcx,[rax]
    // 0x6614172  test rcx,rcx
    // 0x6614175  mov rsi,[rbp+0x8F8]
    // 0x661417c  mov rdi,[rbp+0x8E0]
    // 0x6614183  movss xmm8,[0xEF3F044]                        ; [data_ef3f044]
    // 0x661418c  movss xmm10,[0xEEC8060]                       ; [data_eec8060]
    // 0x6614195  movsd xmm12,[0xF2BDC50]                       ; [data_f2bdc50]
    // 0x661419e  mov r15,[rbp+0x900]
    // 0x66141a5  je short 0x66141DB                            ; -> loc_66141db
    // 0x66141a7  mov rdx,[r15+0xCD8]
    // 0x66141ae  sub rdx,rcx
    // 0x66141b1  cmp rdx,0x1000
    // 0x66141b8  jb short 0x66141D6                            ; -> loc_66141d6
    // 0x66141ba  mov rax,[rcx-8]
    // 0x66141be  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x66141c2  sub rcx,rax
    // 0x66141c5  cmp rcx,0x20
    // 0x66141c9  jae 0x6615737                                 ; -> sub_6615737
    // 0x66141cf  add rdx,0x27
    // 0x66141d3  mov rcx,rax
    // loc_66141d6:
    // 0x66141d6  call 0xE935700                                ; -> sub_e935700
    // loc_66141db:
    // 0x66141db  movdqa xmm0,[rbp+0x440]
    // 0x66141e3  movdqu [r15+0xCC8],xmm0
    // 0x66141ec  mov rax,[rbp+0x450]
    // 0x66141f3  mov [r15+0xCD8],rax
    // 0x66141fa  mov rcx,[r15+0xCE0]
    // 0x6614201  test rcx,rcx
    // 0x6614204  je short 0x661423A                            ; -> loc_661423a
    // 0x6614206  mov rdx,[r15+0xCF0]
    // 0x661420d  sub rdx,rcx
    // 0x6614210  cmp rdx,0x1000
    // 0x6614217  jb short 0x6614235                            ; -> loc_6614235
    // 0x6614219  mov rax,[rcx-8]
    // 0x661421d  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x6614221  sub rcx,rax
    // 0x6614224  cmp rcx,0x20
    // 0x6614228  jae 0x6615737                                 ; -> sub_6615737
    // 0x661422e  add rdx,0x27
    // 0x6614232  mov rcx,rax
    // loc_6614235:
    // 0x6614235  call 0xE935700                                ; -> sub_e935700
    // loc_661423a:
    // 0x661423a  movdqu xmm0,[rbp+0x458]
    // 0x6614242  movdqu [r15+0xCE0],xmm0
    // 0x661424b  mov rax,[rbp+0x468]
    // 0x6614252  mov [r15+0xCF0],rax
    // 0x6614259  mov [rsi+0x358],r14
    // 0x6614260  mov r14,[rsi+0x360]
    // 0x6614267  mov [rsi+0x360],r15
    // 0x661426e  test r14,r14
    // 0x6614271  je short 0x66142A0                            ; -> loc_66142a0
    // 0x6614273  lock dec dword ptr [r14+8]
    // 0x6614278  jne short 0x66142A0                           ; -> loc_66142a0
    // 0x661427a  mov rax,[r14]
    // 0x661427d  mov rax,[rax]
    // 0x6614280  mov rcx,r14
    // 0x6614283  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x6614289  lock dec dword ptr [r14+0xC]
    // 0x661428e  jne short 0x66142A0                           ; -> loc_66142a0
    // 0x6614290  mov rax,[r14]
    // 0x6614293  mov rax,[rax+8]
    // 0x6614297  mov rcx,r14
    // 0x661429a  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // loc_66142a0:
    // 0x66142a0  mov byte ptr [rsi+0x18],1
    // 0x66142a4  mov byte ptr [rbp+0x220],3
    // 0x66142ab  cmp byte ptr [rdi+0x218],3
    // 0x66142b2  je 0x6615500                                  ; -> sub_6615500
    // 0x66142b8  mov rcx,[rbp+0x8F0]
    // 0x66142bf  call 0x6757D70                                ; -> sub_6757d70
    // 0x66142c4  mov byte ptr [rdi+0x218],3
    // 0x66142cb  jmp 0x6615500                                 ; -> sub_6615500
    uintptr_t rdx = s.at<uintptr_t>(O::Q900);
    r14 = rdx + 0x10;
    {
        uint8_t* rax = reinterpret_cast<uint8_t*>(rdx + 0x28);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(r14), xmm6.m);
        *reinterpret_cast<uint32_t*>(rdx + 0x20) = 0x3F800000;
        *reinterpret_cast<uint16_t*>(rdx + 0x24) = 0;
        {
            Xmm xmm8tmp = xmm8;
            _mm_storeu_si128(reinterpret_cast<__m128i*>(rax), xmm8tmp.m);
            _mm_storeu_si128(reinterpret_cast<__m128i*>(rax + 0x10), xmm15.m);
        }
    }
    {
        uint8_t* rax = reinterpret_cast<uint8_t*>(rdx + 0x54);
        xmm12.m = _mm_castps_si128(_mm_set_ss(xmm9.d[0]));
        *reinterpret_cast<double*>(rdx + 0x48) = xmm9.d[0];
        *reinterpret_cast<uint32_t*>(rdx + 0x50) = 0;
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rax), xmm8.m);
    }
    {
        uint8_t* rax = reinterpret_cast<uint8_t*>(rdx + 0x104);
        uint8_t* rcx = reinterpret_cast<uint8_t*>(rdx + 0x10C);
        rsi = rdx + 0x948;
        *reinterpret_cast<uint32_t*>(rdx + 0x64) = 0x3F800000;
        *reinterpret_cast<uint64_t*>(rdx + 0x68) = 0;
        *reinterpret_cast<double*>(rdx + 0x70) = gameData<double>(0xEFD32F0);
        *reinterpret_cast<uint32_t*>(rdx + 0x78) = 0;
        *reinterpret_cast<uint8_t*>(rdx + 0x7C) = 0;
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rdx + 0x80), xmm7.m);
        *reinterpret_cast<uint32_t*>(rdx + 0x798) = 0x20;
        {
            Xmm xmm0 = *reinterpret_cast<Xmm*>(imageBase() + 0xF092300);
            _mm_storeu_si128(reinterpret_cast<__m128i*>(rdx + 0x79C), xmm0.m);
        }
        *reinterpret_cast<double*>(rdx + 0x7AC) = gameData<double>(0xF0922F0);
        *reinterpret_cast<uint8_t*>(rdx + 0x7B4) = 1;
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rdx + 0x90), xmm14.m);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rdx + 0xA0), xmm15.m);
        *reinterpret_cast<double*>(rdx + 0xB0) = xmm12.d[0];
        *reinterpret_cast<uint64_t*>(rdx + 0xB8) = rdi;
        *reinterpret_cast<uint32_t*>(rdx + 0xC0) = 0xC;
        *reinterpret_cast<double*>(rdx + 0xC4) = gameData<double>(0xF0CD260);
        *reinterpret_cast<uint32_t*>(rdx + 0xCC) = 4;
        {
            Xmm xmm0 = *reinterpret_cast<Xmm*>(imageBase() + 0xF0CD270);
            _mm_storeu_si128(reinterpret_cast<__m128i*>(rdx + 0xD0), xmm0.m);
        }
        {
            Xmm xmm0 = *reinterpret_cast<Xmm*>(imageBase() + 0xF0CD280);
            _mm_storeu_si128(reinterpret_cast<__m128i*>(rdx + 0xE0), xmm0.m);
        }
        {
            Xmm xmm0 = *reinterpret_cast<Xmm*>(imageBase() + 0xF0CD290);
            _mm_storeu_si128(reinterpret_cast<__m128i*>(rdx + 0xF0), xmm0.m);
        }
        *reinterpret_cast<uint32_t*>(rdx + 0x100) = 1;
        *reinterpret_cast<uint32_t*>(rax + 3) = 0x1010101;
        *reinterpret_cast<uint32_t*>(rax) = 0x1010101;
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rcx), xmm6.m);
        *reinterpret_cast<uint32_t*>(rdx + 0x11C) = 0x3F800000;
        *reinterpret_cast<uint16_t*>(rdx + 0x120) = 0;
        *reinterpret_cast<uint8_t*>(rdx + 0x122) = 0;
        *reinterpret_cast<uint64_t*>(rdx + 0x124) = r15;
        *reinterpret_cast<uint64_t*>(rdx + 0xB50) = 0x10101;
        *reinterpret_cast<uint8_t*>(rdx + 0x904) = 0;
        *reinterpret_cast<double*>(rdx + 0x908) = xmm10.d[0];
        {
            Xmm xmm0 = *reinterpret_cast<Xmm*>(imageBase() + 0xF2BDCA0);
            _mm_storeu_si128(reinterpret_cast<__m128i*>(rdx + 0x910), xmm0.m);
        }
        *reinterpret_cast<double*>(rdx + 0x920) = gameData<double>(0xF2BDCB0);
        {
            Xmm xmm0 = *reinterpret_cast<Xmm*>(imageBase() + 0xF2BDCC0);
            _mm_storeu_si128(reinterpret_cast<__m128i*>(rdx + 0x928), xmm0.m);
        }
        *reinterpret_cast<uint8_t*>(rdx + 0x938) = 1;
        *reinterpret_cast<uint64_t*>(rdx + 0x93C) = r12;
    }

    // 0x6614010..0x661405f: free old vector at rsi (rdx+0x948)
    {
        uint8_t* rsi_ptr = reinterpret_cast<uint8_t*>(rdi + 0x948);
        uint8_t* rcx = *reinterpret_cast<uint8_t**>(rsi_ptr);
        if (rcx != nullptr) {
            uint8_t* rdx = *reinterpret_cast<uint8_t**>(rdi + 0x958);
            size_t bytes = rdx - rcx;
            if (bytes >= 0x1000) {
                uint8_t* rax = *reinterpret_cast<uint8_t**>(rcx - 8);
                uintptr_t rcx_new = reinterpret_cast<uintptr_t>(rcx) - 8 - reinterpret_cast<uintptr_t>(rax);
                if (rcx_new >= 0x20)
                    return 0x6615737;
                sub_e935700(rax, bytes + 0x27);
            } else {
                sub_e935700(rcx, bytes);
            }
        }
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi_ptr), xmm6.m);
        *reinterpret_cast<uint64_t*>(rsi_ptr + 0x10) = 0;
    }

    // 0x661405f..0x6614160: finalize rdi object
    // 0x661405f  mov [rbp+0x8D0],r13
    // 0x6614066  movdqu [rsi+0xC],xmm6
    // 0x661406b  movdqu [rsi],xmm6
    // 0x661406f  movsd xmm0,[0xF2BDCD0]                        ; [data_f2bdcd0]
    // 0x6614077  movsd [rdi+0x964],xmm0
    // 0x661407f  mov byte ptr [rdi+0x96C],1
    // 0x6614086  movaps xmm0,[0xF2BDCE0]                       ; [data_f2bdce0] = sub_1980000
    // 0x661408d  movups [rdi+0x970],xmm0
    // 0x6614094  movaps xmm0,[0xF2BDCF0]                       ; [data_f2bdcf0]
    // 0x661409b  movups [rdi+0x980],xmm0
    // 0x66140a2  mov qword ptr [rdi+0xAA0],0x200
    // 0x66140ad  mov dword ptr [rdi+0xAA8],0x20
    // 0x66140b7  mov byte ptr [rdi+0xAAD],0
    // 0x66140be  movsd [rdi+0xADC],xmm12
    // 0x66140c7  mov rax,0xA00000064
    // 0x66140d1  mov [rdi+0xAE4],rax
    // 0x66140d8  movaps xmm0,[0xF0CD560]                       ; [data_f0cd560]
    // 0x66140df  movups [rdi+0xAEC],xmm0
    // 0x66140e6  movq xmm0,[0xF0CD570]                         ; [data_f0cd570]
    // 0x66140ee  movq [rdi+0xAFC],xmm0
    // 0x66140f6  mov dword ptr [rdi+0xB04],0x3E99999A
    // 0x6614100  mov byte ptr [rdi+0xB08],1
    // 0x6614107  mov rax,0x23F000000
    // 0x6614111  mov [rdi+0xB0C],rax
    // 0x6614118  mov dword ptr [rdi+0xB14],0x3D000000
    // 0x6614122  mov byte ptr [rdi+0xB18],1
    // 0x6614129  mov dword ptr [rdi+0xB1C],0x3CCCCCCD
    // 0x6614133  mov byte ptr [rdi+0xB20],0
    // 0x661413a  mov dword ptr [rdi+0xB24],4
    // 0x6614144  movaps xmm9,xmm12
    // 0x6614148  movsd [rdi+0xB28],xmm12
    // 0x6614151  mov dword ptr [rdi+0xC48],0x3DCCCCCD
    // 0x661415b  lea rcx,[rbp+0x440]
    // 0x6614162  call 0x6693160                                ; -> sub_6693160
    // 0x6614167  nop
    s.at<uintptr_t>(O::Q8D0) = r13;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0xC), xmm6.m);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi), xmm6.m);
    *reinterpret_cast<double*>(rdi + 0x964) = gameData<double>(0xF2BDCD0);
    *reinterpret_cast<uint8_t*>(rdi + 0x96C) = 1;
    {
        Xmm xmm0 = *reinterpret_cast<Xmm*>(imageBase() + 0xF2BDCE0);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + 0x970), xmm0.m);
    }
    {
        Xmm xmm0 = *reinterpret_cast<Xmm*>(imageBase() + 0xF2BDCF0);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + 0x980), xmm0.m);
    }
    *reinterpret_cast<uint64_t*>(rdi + 0xAA0) = 0x200;
    *reinterpret_cast<uint32_t*>(rdi + 0xAA8) = 0x20;
    *reinterpret_cast<uint8_t*>(rdi + 0xAAD) = 0;
    *reinterpret_cast<double*>(rdi + 0xADC) = xmm12.d[0];
    *reinterpret_cast<uint64_t*>(rdi + 0xAE4) = 0xA00000064ull;
    {
        Xmm xmm0 = *reinterpret_cast<Xmm*>(imageBase() + 0xF0CD560);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + 0xAEC), xmm0.m);
    }
    *reinterpret_cast<uint64_t*>(rdi + 0xAFC) = gameData<uint64_t>(0xF0CD570);
    *reinterpret_cast<uint32_t*>(rdi + 0xB04) = 0x3E99999A;
    *reinterpret_cast<uint8_t*>(rdi + 0xB08) = 1;
    *reinterpret_cast<uint64_t*>(rdi + 0xB0C) = 0x23F000000ull;
    *reinterpret_cast<uint32_t*>(rdi + 0xB14) = 0x3D000000;
    *reinterpret_cast<uint8_t*>(rdi + 0xB18) = 1;
    *reinterpret_cast<uint32_t*>(rdi + 0xB1C) = 0x3CCCCCCD;
    *reinterpret_cast<uint8_t*>(rdi + 0xB20) = 0;
    *reinterpret_cast<uint32_t*>(rdi + 0xB24) = 4;
    xmm9.m = _mm_castps_si128(_mm_set_ss(xmm12.d[0]));
    *reinterpret_cast<double*>(rdi + 0xB28) = xmm12.d[0];
    *reinterpret_cast<uint32_t*>(rdi + 0xC48) = 0x3DCCCCCD;
    // call sub_6693160(rcx=rbp+0x440)
    sub_6693160(reinterpret_cast<void*>(s.addr(O::Q440)));

    // 0x6614168..0x66142a0: finalize linking
    // 0x6614168  mov rax,[rbp+0x8D0]
    // 0x661416f  mov rcx,[rax]
    // 0x6614172  test rcx,rcx
    // 0x6614175  mov rsi,[rbp+0x8F8]
    // 0x661417c  mov rdi,[rbp+0x8E0]
    // 0x6614183  movss xmm8,[0xEF3F044]                        ; [data_ef3f044]
    // 0x661418c  movss xmm10,[0xEEC8060]                       ; [data_eec8060]
    // 0x6614195  movsd xmm12,[0xF2BDC50]                       ; [data_f2bdc50]
    // 0x661419e  mov r15,[rbp+0x900]
    // 0x66141a5  je short 0x66141DB                            ; -> loc_66141db
    // 0x66141a7  mov rdx,[r15+0xCD8]
    // 0x66141ae  sub rdx,rcx
    // 0x66141b1  cmp rdx,0x1000
    // 0x66141b8  jb short 0x66141D6                            ; -> loc_66141d6
    // 0x66141ba  mov rax,[rcx-8]
    // 0x66141be  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x66141c2  sub rcx,rax
    // 0x66141c5  cmp rcx,0x20
    // 0x66141c9  jae 0x6615737                                 ; -> sub_6615737
    // 0x66141cf  add rdx,0x27
    // 0x66141d3  mov rcx,rax
    // loc_66141d6:
    // 0x66141d6  call 0xE935700                                ; -> sub_e935700
    // loc_66141db:
    // 0x66141db  movdqa xmm0,[rbp+0x440]
    // 0x66141e3  movdqu [r15+0xCC8],xmm0
    // 0x66141ec  mov rax,[rbp+0x450]
    // 0x66141f3  mov [r15+0xCD8],rax
    // 0x66141fa  mov rcx,[r15+0xCE0]
    // 0x6614201  test rcx,rcx
    // 0x6614204  je short 0x661423A                            ; -> loc_661423a
    // 0x6614206  mov rdx,[r15+0xCF0]
    // 0x661420d  sub rdx,rcx
    // 0x6614210  cmp rdx,0x1000
    // 0x6614217  jb short 0x6614235                            ; -> loc_6614235
    // 0x6614219  mov rax,[rcx-8]
    // 0x661421d  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x6614221  sub rcx,rax
    // 0x6614224  cmp rcx,0x20
    // 0x6614228  jae 0x6615737                                 ; -> sub_6615737
    // 0x661422e  add rdx,0x27
    // 0x6614232  mov rcx,rax
    // loc_6614235:
    // 0x6614235  call 0xE935700                                ; -> sub_e935700
    // loc_661423a:
    // 0x661423a  movdqu xmm0,[rbp+0x458]
    // 0x6614242  movdqu [r15+0xCE0],xmm0
    // 0x661424b  mov rax,[rbp+0x468]
    // 0x6614252  mov [r15+0xCF0],rax
    // 0x6614259  mov [rsi+0x358],r14
    // 0x6614260  mov r14,[rsi+0x360]
    // 0x6614267  mov [rsi+0x360],r15
    // 0x661426e  test r14,r14
    // 0x6614271  je short 0x66142A0                            ; -> loc_66142a0
    // 0x6614273  lock dec dword ptr [r14+8]
    // 0x6614278  jne short 0x66142A0                           ; -> loc_66142a0
    // 0x661427a  mov rax,[r14]
    // 0x661427d  mov rax,[rax]
    // 0x6614280  mov rcx,r14
    // 0x6614283  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x6614289  lock dec dword ptr [r14+0xC]
    // 0x661428e  jne short 0x66142A0                           ; -> loc_66142a0
    // 0x6614290  mov rax,[r14]
    // 0x6614293  mov rax,[rax+8]
    // 0x6614297  mov rcx,r14
    // 0x661429a  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // loc_66142a0:
    // 0x66142a0  mov byte ptr [rsi+0x18],1
    // 0x66142a4  mov byte ptr [rbp+0x220],3
    // 0x66142ab  cmp byte ptr [rdi+0x218],3
    // 0x66142b2  je 0x6615500                                  ; -> sub_6615500
    // 0x66142b8  mov rcx,[rbp+0x8F0]
    // 0x66142bf  call 0x6757D70                                ; -> sub_6757d70
    // 0x66142c4  mov byte ptr [rdi+0x218],3
    // 0x66142cb  jmp 0x6615500                                 ; -> sub_6615500
    {
        rsi = s.thisPtr;
        rdi = s.at<uintptr_t>(O::Q8E0);
        uintptr_t rax = *reinterpret_cast<uintptr_t*>(s.at<uintptr_t*>(O::Q8D0));
        uintptr_t rcx = (rax != 0) ? *reinterpret_cast<uintptr_t*>(rax) : 0;
        xmm8 = Xmm{}; // movss xmm8,[0xEF3F044]
        xmm8.f[0] = gameData<float>(0xEF3F044);
        xmm10.f[0] = gameData<float>(0xEEC8060);
        xmm12.d[0] = gameData<double>(0xF2BDC50);
        r15 = s.at<uintptr_t>(O::Q900);
        if (rcx != 0) {
            uint8_t* rdx = reinterpret_cast<uint8_t*>(r15 + 0xCD8);
            uint8_t* rcx_ptr = reinterpret_cast<uint8_t*>(rcx);
            size_t bytes = rdx - rcx_ptr;
            if (bytes >= 0x1000) {
                uint8_t* rax = *reinterpret_cast<uint8_t**>(rcx_ptr - 8);
                uintptr_t diff = reinterpret_cast<uintptr_t>(rcx_ptr) - 8 - reinterpret_cast<uintptr_t>(rax);
                if (diff >= 0x20)
                    return 0x6615737;
                sub_e935700(rax, bytes + 0x27);
            } else {
                sub_e935700(rcx_ptr, bytes);
            }
        }
        {
            uint8_t* rax = reinterpret_cast<uint8_t*>(r15 + 0xCC8);
            _mm_storeu_si128(reinterpret_cast<__m128i*>(rax), s.at<Xmm>(O::Q440).m);
            uintptr_t rax2 = s.at<uintptr_t>(O::Q450);
            *reinterpret_cast<uintptr_t*>(r15 + 0xCD8) = rax2;
        }
        {
            uintptr_t rcx = *reinterpret_cast<uintptr_t*>(r15 + 0xCE0);
            if (rcx != 0) {
                uint8_t* rdx = reinterpret_cast<uint8_t*>(r15 + 0xCF0);
                uint8_t* rcx_ptr = reinterpret_cast<uint8_t*>(rcx);
                size_t bytes = rdx - rcx_ptr;
                if (bytes >= 0x1000) {
                    uint8_t* rax = *reinterpret_cast<uint8_t**>(rcx_ptr - 8);
                    uintptr_t diff = reinterpret_cast<uintptr_t>(rcx_ptr) - 8 - reinterpret_cast<uintptr_t>(rax);
                    if (diff >= 0x20)
                        return 0x6615737;
                    sub_e935700(rax, bytes + 0x27);
                } else {
                    sub_e935700(rcx_ptr, bytes);
                }
            }
            {
                Xmm xmm0 = s.at<Xmm>(O::Q458);
                _mm_storeu_si128(reinterpret_cast<__m128i*>(r15 + 0xCE0), xmm0.m);
                rax = s.at<uintptr_t>(O::Q468);
                *reinterpret_cast<uintptr_t*>(r15 + 0xCF0) = rax;
            }
        }
        *reinterpret_cast<uint8_t*>(rsi + 0x358) = 1;
        r14 = *reinterpret_cast<uintptr_t*>(rsi + 0x360);
        *reinterpret_cast<uintptr_t*>(rsi + 0x360) = r15;
        if (r14 != 0) {
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r14 + 8)) == 0) {
                void** vtable = *reinterpret_cast<void***>(r14);
                reinterpret_cast<void (*)(void*)>(vtable[0])(reinterpret_cast<void*>(r14));
                if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r14 + 0xC)) == 0) {
                    vtable = *reinterpret_cast<void***>(r14);
                    reinterpret_cast<void (*)(void*)>(vtable[1])(reinterpret_cast<void*>(r14));
                }
            }
        }
        *reinterpret_cast<uint8_t*>(rsi + 0x18) = 1;
        s.at<uint8_t>(O::P220) = 3;
        if (*reinterpret_cast<uint8_t*>(rdi + 0x218) != 3) {
            uint8_t* rcx = reinterpret_cast<uint8_t*>(s.at<uintptr_t>(O::P8F0));
            sub_6757d70(reinterpret_cast<void*>(rcx));
            *reinterpret_cast<uint8_t*>(rdi + 0x218) = 3;
        }
        return 0x6615500;
    }
}

} // namespace framebuilder
} // namespace native

// Registry entry for the assembled function (LIFT_FN). The chunk step is
// called by the assembler; the registry always points at the assembled body,
// which is declared in sub_66117f0_c01.h.
LIFT_FN(sub_66117f0, "sub_66117f0", 0x66117f0, native::sub_66117f0, nullptr);

// Verbatim instruction quotes for the chunk (liftcheck reads plain lines here).
#if 0
0x6612fa6  mov rax,0x100000001
0x6612fb0  mov [r14+8],rax
0x6612fb4  lea rax,[0xF2BE760]
0x6612fbb  mov [r14],rax
0x6612fbe  lea rsi,[r14+0x10]
0x6612fc2  mov byte ptr [r14+0x10],0
0x6612fc7  movdqu [r14+0x14],xmm6
0x6612fcd  mov qword ptr [r14+0x24],0
0x6612fd5  mov dword ptr [r14+0x2C],0xFFFFFFFF
0x6612fdd  mov word ptr [r14+0x30],0xFFFF
0x6612fe4  movdqu [r14+0x38],xmm6
0x6612fea  movdqu [r14+0x50],xmm6
0x6612ff0  mov dword ptr [r14+0x60],0
0x6612ff8  mov word ptr [r14+0x64],0xFFFF
0x6612fff  mov rcx,r14
0x6613002  add rcx,0xD8
0x6613009  mov r8d,0x4A0
0x661300f  xor edx,edx
0x6613011  call 0xEEC6ED0
0x6613016  movdqu [r14+0x978],xmm6
0x661301f  movdqu [r14+0x985],xmm6
0x6613028  xor eax,eax
0x661302a  nop [rax+rax]
0x6613030  lea rcx,[rax+1]
0x6613034  xorps xmm0,xmm0
0x6613037  mov edx,ecx
0x6613039  movaps xmm1,xmm10
0x661303d  mov r8d,ecx
0x6613040  mulss xmm1,xmm11
0x6613045  mov r9d,edx
0x6613048  and r9d,1
0x661304c  xorps xmm2,xmm2
0x661304f  cvtsi2ss xmm2,r9d
0x6613054  mulss xmm2,xmm1
0x6613058  addss xmm0,xmm2
0x661305c  shr r8d,1
0x661305f  cmp edx,1
0x6613062  mov edx,r8d
0x6613065  ja short 0x6613040
0x6613067  addss xmm0,xmm8
0x661306c  movss [r14+rax*8+0x578],xmm0
0x6613076  xorps xmm0,xmm0
0x6613079  mov edx,ecx
0x661307b  movaps xmm1,xmm10
0x661307f  nop
0x6613080  divss xmm1,xmm13
0x6613085  mov r8d,edx
0x6613088  imul r8,rbx
0x661308c  shr r8,0x21
0x6613090  lea r9d,[r8+r8*2]
0x6613094  mov r10d,edx
0x6613097  sub r10d,r9d
0x661309a  xorps xmm2,xmm2
0x661309d  cvtsi2ss xmm2,r10d
0x66130a2  mulss xmm2,xmm1
0x66130a6  addss xmm0,xmm2
0x66130aa  cmp edx,2
0x66130ad  mov edx,r8d
0x66130b0  ja short 0x6613080
0x66130b2  addss xmm0,xmm8
0x66130b7  movss [r14+rax*8+0x57C],xmm0
0x66130c1  mov rax,rcx
0x66130c4  cmp rcx,0x80
0x66130cb  jne 0x6613030
0x66130d1  mov qword ptr [r14+0x68],0
0x66130d9  mov dword ptr [r14+0x70],0
0x66130e1  mov rax,[rbp+0x8F8]
0x66130e8  mov [rax+0x288],rsi
0x66130ef  mov r13,[rax+0x290]
0x66130f6  mov [rax+0x290],r14
0x66130fd  test r13,r13
0x6613100  je short 0x6613140
0x6613102  lock dec dword ptr [r13+8]
0x6613107  jne short 0x6613140
0x6613109  mov rax,[r13]
0x661310d  mov rax,[rax]
0x6613110  mov rcx,r13
0x6613113  call qword ptr [0xF99FFA0]
0x6613119  lock dec dword ptr [r13+0xC]
0x661311e  jne short 0x6613140
0x6613120  mov rax,[r13]
0x6613124  mov rax,[rax+8]
0x6613128  mov rcx,r13
0x661312b  call qword ptr [0xF99FFA0]
0x6613131  nop [rax+rax]
0x6613140  mov rcx,[0x1233E1A8]
0x6613147  mov rax,[rcx]
0x661314a  mov rax,[rax+8]
0x661314e  mov edx,0x70
0x6613153  call qword ptr [0xF99FFA0]
0x6613159  nop
0x661315a  mov r14,rax
0x661315d  test rax,rax
0x6613160  je 0x661562A
0x6613166  mov rax,0x100000001
0x6613170  mov [r14+8],rax
0x6613174  lea rax,[0xF2BE780]
0x661317b  mov [r14],rax
0x661317e  mov rax,r14
0x6613181  add rax,0x10
0x6613185  movdqu [r14+0x10],xmm6
0x661318b  movdqu [r14+0x20],xmm6
0x6613191  movdqu [r14+0x30],xmm6
0x6613197  movdqu [r14+0x40],xmm6
0x661319d  movdqu [r14+0x50],xmm6
0x66131a3  movdqu [r14+0x60],xmm6
0x66131a9  mov rcx,[rbp+0x8F8]
0x66131b0  mov [rcx+0x298],rax
0x66131b7  mov r13,[rcx+0x2A0]
0x66131be  mov [rcx+0x2A0],r14
0x66131c5  test r13,r13
0x66131c8  je short 0x6613200
0x66131ca  lock dec dword ptr [r13+8]
0x66131cf  jne short 0x6613200
0x66131d1  mov rax,[r13]
0x66131d5  mov rax,[rax]
0x66131d8  mov rcx,r13
0x66131db  call qword ptr [0xF99FFA0]
0x66131e1  lock dec dword ptr [r13+0xC]
0x66131e6  jne short 0x6613200
0x66131e8  mov rax,[r13]
0x66131ec  mov rax,[rax+8]
0x66131f0  mov rcx,r13
0x66131f3  call qword ptr [0xF99FFA0]
0x66131f9  nop [rax]
0x6613200  mov rcx,[0x1233E1A8]
0x6613207  mov rax,[rcx]
0x661320a  mov rax,[rax+8]
0x661320e  mov edx,0x50
0x6613213  call qword ptr [0xF99FFA0]
0x6613219  nop
0x661321a  mov r14,rax
0x661321d  test rax,rax
0x6613220  je 0x661563A
0x6613226  mov rax,0x100000001
0x6613230  mov [r14+8],rax
0x6613234  lea rax,[0xF2BE7A0]
0x661323b  mov [r14],rax
0x661323e  mov rax,r14
0x6613241  add rax,0x10
0x6613245  mov rcx,0x3F80000000000000
0x661324f  mov [r14+0x10],rcx
0x6613253  mov word ptr [r14+0x18],0
0x661325a  movaps xmm0,[0xF2BDBF0]
0x6613261  movups [r14+0x1C],xmm0
0x661326e  movsd xmm0,[0xF2BDC00]
0x661326e  movsd [r14+0x2C],xmm0
0x6613274  mov rcx,0x1000100000001
0x661327e  mov [r14+0x34],rcx
0x6613282  movsd xmm0,[0xF2BDC10]
0x661328a  movsd [r14+0x3C],xmm0
0x6613290  mov qword ptr [r14+0x44],0
0x6613298  mov rcx,[rbp+0x8F8]
0x661329f  mov [rcx+0x2A8],rax
0x66132a6  mov r13,[rcx+0x2B0]
0x66132ad  mov [rcx+0x2B0],r14
0x66132b4  test r13,r13
0x66132b7  je short 0x66132F0
0x66132b9  lock dec dword ptr [r13+8]
0x66132be  jne short 0x66132F0
0x66132c0  mov rax,[r13]
0x66132c4  mov rax,[rax]
0x66132c7  mov rcx,r13
0x66132ca  call qword ptr [0xF99FFA0]
0x66132d0  lock dec dword ptr [r13+0xC]
0x66132d5  jne short 0x66132F0
0x66132d7  mov rax,[r13]
0x66132db  mov rax,[rax+8]
0x66132df  mov rcx,r13
0x66132e2  call qword ptr [0xF99FFA0]
0x66132e8  nop [rax+rax]
0x66132f0  mov rcx,[0x1233E1A8]
0x66132f7  mov rax,[rcx]
0x66132fa  mov rax,[rax+8]
0x66132fe  mov edx,0x40
0x6613303  call qword ptr [0xF99FFA0]
0x6613309  nop
0x661330a  mov r14,rax
0x661330d  test rax,rax
0x6613310  je 0x661564A
0x6613316  mov rax,0x100000001
0x6613320  mov [r14+8],rax
0x6613324  lea rax,[0xF2BE7C0]
0x661332b  mov [r14],rax
0x661332e  mov rax,r14
0x6613331  add rax,0x10
0x6613335  movdqu [r14+0x20],xmm6
0x661333b  movdqu [r14+0x10],xmm6
0x6613341  movdqu [r14+0x30],xmm6
0x6613347  movsd xmm0,[0xF26ADD0]
0x661334f  movsd [r14+0x20],xmm0
0x6613355  mov dword ptr [r14+0x28],0x3F800000
0x661335d  mov word ptr [r14+0x2C],0x101
0x6613364  mov rcx,[rbp+0x8F8]
0x661336b  mov [rcx+0x348],rax
0x6613372  mov r13,[rcx+0x350]
0x6613379  mov [rcx+0x350],r14
0x6613380  test r13,r13
0x6613383  je short 0x66133C0
0x6613385  lock dec dword ptr [r13+8]
0x661338a  jne short 0x66133C0
0x661338c  mov rax,[r13]
0x6613390  mov rax,[rax]
0x6613393  mov rcx,r13
0x6613396  call qword ptr [0xF99FFA0]
0x661339c  lock dec dword ptr [r13+0xC]
0x66133a1  jne short 0x66133C0
0x66133a3  mov rax,[r13]
0x66133a7  mov rax,[rax+8]
0x66133ab  mov rcx,r13
0x66133ae  call qword ptr [0xF99FFA0]
0x66133b4  nop [rax+rax]
0x66133c0  mov rcx,[0x1233E1A8]
0x66133c7  mov rax,[rcx]
0x66133ca  mov rax,[rax+8]
0x66133ce  mov edx,0xCF8
0x66133d3  call qword ptr [0xF99FFA0]
0x66133d9  nop
0x66133da  mov rsi,rax
0x66133dd  test rax,rax
0x66133e0  je 0x661565A
0x66133e6  mov rax,0x100000001
0x66133f0  mov [rsi+8],rax
0x66133f4  lea rax,[0xF2BE7E0]
0x66133fb  mov [rsi],rax
0x66133fe  movdqu [rsi+0x10],xmm6
0x6613403  mov dword ptr [rsi+0x20],0x3F800000
0x661340a  mov word ptr [rsi+0x24],0
0x6613410  movups xmm8,[0xF0FFAA0]
0x6613418  movups [rsi+0x28],xmm8
0x661341d  movups [rsi+0x38],xmm8
0x6613422  movsd [rsi+0x48],xmm9
0x6613428  mov dword ptr [rsi+0x50],0
0x661342f  movups [rsi+0x54],xmm8
0x6613434  movss xmm0,[0xEEC8060]
0x661343c  movups [rsi+0x64],xmm0
0x6613440  movlps [rsi+0x74],xmm0
0x6613444  mov byte ptr [rsi+0x7C],0
0x6613448  movups [rsi+0x80],xmm7
0x661344f  movups [rsi+0x90],xmm14
0x6613457  movups [rsi+0xA0],xmm15
0x661345f  movsd [rsi+0xB0],xmm12
0x6613468  mov rdi,0xF00000000
0x6613472  mov [rsi+0xB8],rdi
0x6613479  mov dword ptr [rsi+0xC0],0xC
0x6613483  movsd xmm0,[0xF0CD260]
0x661348b  movsd [rsi+0xC4],xmm0
0x6613493  mov dword ptr [rsi+0xCC],4
0x661349d  movaps xmm0,[0xF0CD270]
0x66134a4  movups [rsi+0xD0],xmm0
0x66134ab  movaps xmm0,[0xF0CD280]
0x66134b2  movups [rsi+0xE0],xmm0
0x66134b9  movaps xmm0,[0xF0CD290]
0x66134c0  movups [rsi+0xF0],xmm0
0x66134c7  mov dword ptr [rsi+0x100],1
0x66134d1  mov dword ptr [rsi+0x107],0x1010101
0x66134db  mov dword ptr [rsi+0x104],0x1010101
0x66134e5  movdqu [rsi+0x10C],xmm6
0x66134ed  mov dword ptr [rsi+0x11C],0x3F800000
0x66134f7  mov word ptr [rsi+0x120],0
0x6613500  mov byte ptr [rsi+0x122],0
0x6613507  mov r15,0x3D4CCCCD00000010
0x6613511  mov [rsi+0x124],r15
0x6613518  mov word ptr [rsi+0x12C],0
0x6613521  mov dword ptr [rsi+0x130],0x428C0000
0x661352b  mov rax,0x13E000000
0x6613535  mov [rsi+0x138],rax
0x661353c  movsd xmm0,[0xF0CD520]
0x6613544  movsd [rsi+0x140],xmm0
0x661354c  mov dword ptr [rsi+0x148],8
0x6613556  movaps xmm0,[0xF0CD530]
0x661355d  movups [rsi+0x14C],xmm0
0x6613564  movsd xmm0,[0xF0CD540]
0x661356c  movsd [rsi+0x15C],xmm0
0x6613574  mov dword ptr [rsi+0x164],0
0x661357e  mov word ptr [rsi+0x168],0x101
0x6613587  mov byte ptr [rsi+0x16A],1
0x661358e  movaps xmm0,[0xF0CD550]
0x6613595  movups [rsi+0x16C],xmm0
0x661359c  mov dword ptr [rsi+0x17C],0x42800000
0x66135a6  mov byte ptr [rsi+0x180],1
0x66135ad  and byte ptr [rsi+0x181],0xF0
0x66135b4  mov dword ptr [rsi+0x184],0x3D23D70A
0x66135be  mov rax,0x3E2A993100000000
0x66135c8  mov [rsi+0x1A8],rax
0x66135cf  movups xmm0,[0xF0D43D0]
0x66135d6  movups [rsi+0x188],xmm0
0x66135dd  movups xmm0,[0xF0D43E0]
0x66135e4  movups [rsi+0x198],xmm0
0x66135eb  mov rax,0x3EAAA64C00000000
0x66135f5  mov [rsi+0x1D0],rax
0x66135fc  movups xmm0,[0xF0D43F8]
0x6613603  movups [rsi+0x1B0],xmm0
0x661360a  movups xmm0,[0xF0D4408]
0x6613611  movups [rsi+0x1C0],xmm0
0x6613618  movups xmm0,[0xF0D4420]
0x661361f  movups [rsi+0x1D8],xmm0
0x6613626  movups xmm0,[0xF0D4430]
0x661362d  movups [rsi+0x1E8],xmm0
0x6613634  mov rax,0x3F80000000000000
0x661363e  mov [rsi+0x1F8],rax
0x6613645  mov qword ptr [rsi+0x2C8],3
0x6613650  mov qword ptr [rsi+0x6A8],1
0x661365b  mov rcx,0x3C00010000
0x6613665  mov [rsi+0x6B0],rcx
0x661366c  mov dword ptr [rsi+0x6B8],0x80
0x6613676  movsd xmm0,[0xF0CD0E0]
0x661367e  movsd [rsi+0x6BC],xmm0
0x6613686  movdqu [rsi+0x6C4],xmm6
0x661368e  mov qword ptr [rsi+0x6D4],0
0x6613699  mov word ptr [rsi+0x6DC],1
0x66136a2  movaps xmm0,[0xF0CD0F0]
0x66136a9  movups [rsi+0x6E0],xmm0
0x66136b0  movaps xmm0,[0xF0CD100]
0x66136b7  movups [rsi+0x6F0],xmm0
0x66136be  movsd xmm0,[0xF0CD110]
0x66136c6  movsd [rsi+0x700],xmm0
0x66136ce  movaps xmm0,[0xF0CD120]
0x66136d5  movups [rsi+0x708],xmm0
0x66136dc  mov dword ptr [rsi+0x718],0x280
0x66136e6  movaps xmm0,[0xF0CD130]
0x66136ed  movups [rsi+0x71C],xmm0
0x66136f4  movsd xmm0,[0xF0CD140]
0x66136fc  movsd [rsi+0x72C],xmm0
0x6613704  movaps xmm0,[0xF0CD150]
0x661370b  movups [rsi+0x734],xmm0
0x6613712  movaps xmm0,[0xF0CD160]
0x6613719  movups [rsi+0x744],xmm0
0x6613720  mov rcx,0x100000004
0x661372a  mov [rsi+0x754],rcx
0x6613731  mov qword ptr [rsi+0x760],0xFA
0x661373c  mov qword ptr [rsi+0x768],0x64
0x6613747  mov qword ptr [rsi+0x770],0xA
0x6613752  mov qword ptr [rsi+0x778],0x32
0x661375d  mov qword ptr [rsi+0x780],0x7D0
0x6613768  mov rcx,0x40000000004
0x6613772  mov [rsi+0x788],rcx
0x6613779  mov byte ptr [rsi+0x790],1
0x6613780  mov dword ptr [rsi+0x798],0x20
0x661378a  movaps xmm10,[0xF092300]
0x6613792  movups [rsi+0x79C],xmm10
0x661379a  movsd xmm0,[0xF0922F0]
0x66137a2  movsd [rsi+0x7AC],xmm0
0x66137aa  mov byte ptr [rsi+0x7B4],1
0x66137b1  mov byte ptr [rsi+0x7B8],1
0x66137b8  movaps xmm0,[0xF0CD370]
0x66137bf  movups [rsi+0x7BC],xmm0
0x66137c6  mov word ptr [rsi+0x7CC],0x101
0x66137cf  mov byte ptr [rsi+0x7CE],0
0x66137d6  mov rcx,0x403F666666
0x66137e0  mov [rsi+0x7D0],rcx
0x66137e7  mov dword ptr [rsi+0x7D8],1
0x66137f1  mov word ptr [rsi+0x7DC],1
0x66137fa  movaps xmm0,[0xF2BDC60]
0x6613801  movups [rsi+0x7E0],xmm0
0x6613808  mov word ptr [rsi+0x7F0],0x100
0x6613811  mov word ptr [rsi+0x7F4],0x301
0x661381a  mov byte ptr [rsi+0x7F6],4
0x6613821  movsd xmm0,[0xF2BDC70]
0x6613829  movups [rsi+0x7F8],xmm0
0x6613830  movaps xmm0,[0xF0CD3A0]
0x6613837  movups [rsi+0x808],xmm0
0x661383e  movaps xmm0,[0xEF40DE0]
0x6613845  movups [rsi+0x818],xmm0
0x661384c  movups [rsi+0x828],xmm0
0x6613853  movups [rsi+0x838],xmm0
0x661385a  movups [rsi+0x848],xmm0
0x6613861  movaps xmm1,[0xF0CD3B0]
0x6613868  movups [rsi+0x858],xmm1
0x661386f  movaps xmm1,[0xF0CD3C0]
0x6613876  movups [rsi+0x868],xmm1
0x661387d  movaps xmm1,[0xF0CD3D0]
0x6613884  movups [rsi+0x878],xmm1
0x661388b  movaps xmm1,[0xF0CD3E0]
0x6613892  movups [rsi+0x888],xmm1
0x6613899  mov rcx,0x800000008
0x66138a3  mov [rsi+0x898],rcx
0x66138aa  mov dword ptr [rsi+0x8A0],0x40
0x66138b4  movsd xmm1,[0xF0CD320]
0x66138bc  movsd [rsi+0x8A4],xmm1
0x66138c4  mov dword ptr [rsi+0x8AC],0x20
0x66138ce  mov word ptr [rsi+0x8B0],0x101
0x66138d7  movsd xmm1,[0xF0CD330]
0x66138df  movsd [rsi+0x8B4],xmm1
0x66138e7  mov word ptr [rsi+0x8BC],0x100
0x66138f0  movaps xmm1,[0xF0CD340]
0x66138f7  movups [rsi+0x8C0],xmm1
0x66138fe  movsd xmm1,[0xF0CD350]
0x6613906  movsd [rsi+0x8D0],xmm1
0x661390e  mov dword ptr [rsi+0x8D8],0x40400000
0x6613918  mov byte ptr [rsi+0x8DC],0
0x661391f  movaps xmm1,[0xF2BDC80]
0x6613926  movups [rsi+0x8E0],xmm1
0x661392d  movaps xmm1,[0xF2BDC90]
0x6613934  movups [rsi+0x8F0],xmm1
0x661393b  mov byte ptr [rsi+0x900],1
0x6613942  mov byte ptr [rsi+0x904],0
0x6613949  movsd xmm10,[0xF17F370]
0x6613952  movsd [rsi+0x908],xmm10
0x661395b  movaps xmm1,[0xF2BDCA0]
0x6613962  movups [rsi+0x910],xmm1
0x6613969  movsd xmm1,[0xF2BDCB0]
0x6613971  movsd [rsi+0x920],xmm1
0x6613979  movaps xmm1,[0xF2BDCC0]
0x6613980  movups [rsi+0x928],xmm1
0x6613987  lea rcx,[rsi+0x938]
0x661398e  mov [rbp+0x8E8],rcx
0x6613995  mov byte ptr [rsi+0x938],1
0x661399c  mov r12,0x100000000
0x66139a6  mov [rsi+0x93C],r12
0x66139ad  movdqu [rsi+0x954],xmm6
0x66139b5  movdqu [rsi+0x948],xmm6
0x66139bd  movsd xmm1,[0xF2BDCD0]
0x66139c5  movsd [rsi+0x964],xmm1
0x66139cd  mov byte ptr [rsi+0x96C],1
0x66139d4  movaps xmm1,[0xF2BDCE0]
0x66139db  movups [rsi+0x970],xmm1
0x66139e2  movaps xmm1,[0xF2BDCF0]
0x66139e9  movups [rsi+0x980],xmm1
0x66139f0  mov byte ptr [rsi+0x990],0
0x66139f7  mov dword ptr [rsi+0x994],0x3F800000
0x6613a01  mov word ptr [rsi+0x998],1
0x6613a0a  mov dword ptr [rsi+0x99C],0x3F800000
0x6613a14  mov byte ptr [rsi+0x9A0],0
0x6613a1b  mov byte ptr [rsi+0x9A4],0
0x6613a22  mov dword ptr [rsi+0x9A8],0x45CB2000
0x6613a2c  mov byte ptr [rsi+0x9AC],0
0x6613a33  movups [rsi+0x9B0],xmm0
0x6613a3a  movups [rsi+0x9C0],xmm0
0x6613a41  mov dword ptr [rsi+0x9D0],0x3F800000
0x6613a4b  mov word ptr [rsi+0x9D4],0x101
0x6613a54  mov byte ptr [rsi+0x9D6],1
0x6613a5b  movups [rsi+0x9D8],xmm0
0x6613a62  movups [rsi+0x9E8],xmm0
0x6613a69  movsd [rsi+0x9F8],xmm9
0x6613a72  mov word ptr [rsi+0xA00],0x101
0x6613a7b  mov byte ptr [rsi+0xA02],1
0x6613a82  movups [rsi+0xA04],xmm0
0x6613a89  movups [rsi+0xA14],xmm0
0x6613a90  mov dword ptr [rsi+0xA24],0x3F800000
0x6613a9a  mov word ptr [rsi+0xA28],0x101
0x6613aa3  mov byte ptr [rsi+0xA2A],1
0x6613aaa  movdqu [rsi+0xA3C],xmm6
0x6613ab2  movdqu [rsi+0xA2C],xmm6
0x6613aba  mov dword ptr [rsi+0xA4C],0
0x6613ac4  mov word ptr [rsi+0xA50],0x101
0x6613acd  mov byte ptr [rsi+0xA52],1
0x6613ad4  movaps xmm0,[0xF0CD410]
0x6613adb  movups [rsi+0xA54],xmm0
0x6613ae2  movups [rsi+0xA64],xmm0
0x6613ae9  mov dword ptr [rsi+0xA74],0x400CCCCD
0x6613af3  mov word ptr [rsi+0xA78],0x101
0x6613afc  mov byte ptr [rsi+0xA7A],1
0x6613b03  movsd [rsi+0xA7C],xmm9
0x6613b0c  mov dword ptr [rsi+0xA84],0x1010101
0x6613b16  mov word ptr [rsi+0xA88],0x101
0x6613b1f  movsd xmm0,[0xF0CD5E0]
0x6613b27  movsd [rsi+0xA8C],xmm0
0x6613b2f  mov byte ptr [rsi+0xA94],6
0x6613b36  mov dword ptr [rsi+0xA98],0
0x6613b40  mov byte ptr [rsi+0xA9C],1
0x6613b47  mov qword ptr [rsi+0xAA0],0x200
0x6613b52  mov dword ptr [rsi+0xAA8],0x20
0x6613b5c  mov word ptr [rsi+0xAAC],1
0x6613b65  mov word ptr [rsi+0xAB0],0x258
0x6613b6e  mov dword ptr [rsi+0xAB4],0x64
0x6613b78  movaps xmm0,[0xF0CD390]
0x6613b7f  movups [rsi+0xAB8],xmm0
0x6613b86  mov dword ptr [rsi+0xAC8],0xA
0x6613b90  movss xmm0,[0xEEE7C00]
0x6613b98  movlps [rsi+0xACC],xmm0
0x6613b9f  mov dword ptr [rsi+0xAD4],0x3E800000
0x6613ba9  mov byte ptr [rsi+0xAD8],0
0x6613bb0  movsd [rsi+0xADC],xmm9
0x6613bb9  mov rcx,0xA00000064
0x6613bc3  mov [rsi+0xAE4],rcx
0x6613bca  movaps xmm0,[0xF0CD560]
0x6613bd1  movups [rsi+0xAEC],xmm0
0x6613bd8  movsd xmm0,[0xF0CD570]
0x6613be0  movsd [rsi+0xAFC],xmm0
0x6613be8  mov dword ptr [rsi+0xB04],0x3E99999A
0x6613bf2  mov byte ptr [rsi+0xB08],1
0x6613bf9  mov rcx,0x23F000000
0x6613c03  mov [rsi+0xB0C],rcx
0x6613c0a  mov dword ptr [rsi+0xB14],0x3D000000
0x6613c14  mov byte ptr [rsi+0xB18],1
0x6613c1b  mov dword ptr [rsi+0xB1C],0x3CCCCCCD
0x6613c25  mov byte ptr [rsi+0xB20],0
0x6613c2c  mov dword ptr [rsi+0xB24],4
0x6613c36  movsd [rsi+0xB28],xmm9
0x6613c3f  mov byte ptr [rsi+0xB30],1
0x6613c46  mov dword ptr [rsi+0xB34],0x3D4CCCCD
0x6613c50  movdqu [rsi+0xB38],xmm6
0x6613c58  mov qword ptr [rsi+0xB48],0
0x6613c63  mov word ptr [rsi+0xB50],0x101
0x6613c6c  mov byte ptr [rsi+0xB52],1
0x6613c73  lea rcx,[rsi+0xB58]
0x6613c7a  mov [rbp+0x8C0],rcx
0x6613c81  movdqu [rsi+0xB53],xmm6
0x6613c89  mov qword ptr [rsi+0xB60],0
0x6613c94  movsd xmm0,[0xF26ADD0]
0x6613c9c  movsd [rsi+0xB68],xmm0
0x6613ca4  mov dword ptr [rsi+0xB70],0x3F800000
0x6613cae  mov word ptr [rsi+0xB74],0x101
0x6613cb7  mov dword ptr [rsi+0xB78],0
0x6613cc1  mov byte ptr [rsi+0xB80],0
0x6613cc8  mov rcx,0x1C3F800000
0x6613cd2  mov [rsi+0xB84],rcx
0x6613cd9  movaps xmm0,[0xF0CD3F0]
0x6613ce0  movups [rsi+0xB8C],xmm0
0x6613ce7  movaps xmm0,[0xF0CD400]
0x6613cee  movups [rsi+0xB9C],xmm0
0x6613cf5  mov [rsi+0xBAC],rax
0x6613cfc  mov word ptr [rsi+0xBB4],0
0x6613d05  movaps xmm0,[0xF2BDBF0]
0x6613d0c  movups [rsi+0xBB8],xmm0
0x6613d13  movsd xmm0,[0xF2BDC00]
0x6613d1b  movsd [rsi+0xBC8],xmm0
0x6613d23  mov rax,0x1000100000001
0x6613d2d  mov [rsi+0xBD0],rax
0x6613d34  movsd xmm0,[0xF2BDC10]
0x6613d3c  movsd [rsi+0xBD8],xmm0
0x6613d44  lea rax,[rsi+0xBE0]
0x6613d4b  mov [rbp+0x878],rax
0x6613d52  movdqu [rsi+0xBE0],xmm6
0x6613d5a  mov qword ptr [rsi+0xBF0],0
0x6613d65  mov byte ptr [rsi+0xC20],0
0x6613d6c  mov byte ptr [rsi+0xC28],1
0x6613d73  mov word ptr [rsi+0xC2C],0x100
0x6613d7c  movsd xmm0,[0xF2BDD00]
0x6613d84  movsd [rsi+0xC30],xmm0
0x6613d8c  mov rax,0x1000000010
0x6613d96  mov [rsi+0xC38],rax
0x6613d9d  mov dword ptr [rsi+0xC40],0x10
0x6613da7  mov byte ptr [rsi+0xC44],0xA
0x6613dae  mov dword ptr [rsi+0xC48],0x3DCCCCCD
0x6613db8  mov qword ptr [rsi+0xC4C],0
0x6613dc3  movaps xmm0,[0xF2BDD10]
0x6613dca  movups [rsi+0xC54],xmm0
0x6613dd1  movaps xmm0,[0xF0FFAB0]
0x6613dd8  movups [rsi+0xC64],xmm0
0x6613ddf  movups [rsi+0xC74],xmm0
0x6613de6  movaps xmm0,[0xF2BDD20]
0x6613ded  movups [rsi+0xC84],xmm0
0x6613df4  movaps xmm0,[0xF2BDD30]
0x6613dfb  movups [rsi+0xC94],xmm0
0x6613e02  movaps xmm0,[0xF2BDD40]
0x6613e09  movups [rsi+0xCA4],xmm0
0x6613e10  movdqa xmm0,[0xF2BDD50]
0x6613e18  movdqu [rsi+0xCB4],xmm0
0x6613e20  lea r13,[rsi+0xCC8]
0x6613e27  mov rcx,r13
0x6613e2a  mov [rbp+0x900],rsi
0x6613e31  call 0x6693160
0x6613e36  nop
0x6613e37  movaps xmm2,xmm12
0x6613e3b  mov rdx,[rbp+0x900]
0x6613e42  lea r14,[rdx+0x10]
0x6613e46  lea rax,[rdx+0x28]
0x6613e4a  movdqu [r14],xmm6
0x6613e4f  mov dword ptr [rdx+0x20],0x3F800000
0x6613e56  mov word ptr [rdx+0x24],0
0x6613e5c  movaps [rbp+0x440],xmm8
0x6613e64  lea rcx,[rbp+0x470]
0x6613e6b  movups [rcx-0x20],xmm8
0x6613e70  movaps xmm0,[rbp+0x440]
0x6613e77  movaps xmm1,[rbp+0x450]
0x6613e7e  movups [rax],xmm0
0x6613e81  movups [rax+0x10],xmm1
0x6613e85  lea rax,[rdx+0x54]
0x6613e89  movaps xmm12,xmm9
0x6613e8d  movsd [rdx+0x48],xmm9
0x6613e93  mov dword ptr [rdx+0x50],0
0x6613e9a  movups [rax],xmm8
0x6613e9e  lea rax,[rdx+0x104]
0x6613ea5  lea rcx,[rdx+0x10C]
0x6613eac  lea rsi,[rdx+0x948]
0x6613eb3  mov dword ptr [rdx+0x64],0x3F800000
0x6613eba  mov qword ptr [rdx+0x68],0
0x6613ec2  movsd xmm0,[0xEFD32F0]
0x6613eca  movsd [rdx+0x70],xmm0
0x6613ecf  mov dword ptr [rdx+0x78],0
0x6613ed6  mov byte ptr [rdx+0x7C],0
0x6613eda  movups [rdx+0x80],xmm7
0x6613ee1  mov dword ptr [rdx+0x798],0x20
0x6613eeb  movaps xmm0,[0xF092300]
0x6613ef2  movups [rdx+0x79C],xmm0
0x6613ef9  movsd xmm0,[0xF0922F0]
0x6613f01  movsd [rdx+0x7AC],xmm0
0x6613f09  mov byte ptr [rdx+0x7B4],1
0x6613f10  movups [rdx+0x90],xmm14
0x6613f18  movups [rdx+0xA0],xmm15
0x6613f20  movsd [rdx+0xB0],xmm2
0x6613f28  mov [rdx+0xB8],rdi
0x6613f2f  mov dword ptr [rdx+0xC0],0xC
0x6613f39  movsd xmm0,[0xF0CD260]
0x6613f41  movsd [rdx+0xC4],xmm0
0x6613f49  mov dword ptr [rdx+0xCC],4
0x6613f53  movaps xmm0,[0xF0CD270]
0x6613f5a  movups [rdx+0xD0],xmm0
0x6613f61  movaps xmm0,[0xF0CD280]
0x6613f68  movups [rdx+0xE0],xmm0
0x6613f6f  movaps xmm0,[0xF0CD290]
0x6613f76  movups [rdx+0xF0],xmm0
0x6613f7d  mov dword ptr [rdx+0x100],1
0x6613f87  mov dword ptr [rax+3],0x1010101
0x6613f8e  mov dword ptr [rax],0x1010101
0x6613f94  movdqu [rcx],xmm6
0x6613f98  mov dword ptr [rdx+0x11C],0x3F800000
0x6613fa2  mov word ptr [rdx+0x120],0
0x6613fab  mov byte ptr [rdx+0x122],0
0x6613fb2  mov [rdx+0x124],r15
0x6613fb9  mov qword ptr [rdx+0xB50],0x10101
0x6613fc4  mov byte ptr [rdx+0x904],0
0x6613fcb  movsd [rdx+0x908],xmm10
0x6613fd4  movaps xmm0,[0xF2BDCA0]
0x6613fdb  movups [rdx+0x910],xmm0
0x6613fe2  movsd xmm0,[0xF2BDCB0]
0x6613fea  movsd [rdx+0x920],xmm0
0x6613ff2  movdqa xmm0,[0xF2BDCC0]
0x6613ffa  movdqu [rdx+0x928],xmm0
0x6614002  mov byte ptr [rdx+0x938],1
0x6614009  mov [rdx+0x93C],r12
0x6614010  mov rcx,[rdx+0x948]
0x6614017  test rcx,rcx
0x661401a  mov rdi,rdx
0x661401d  je short 0x661405F
0x661401f  mov rdx,[rdi+0x958]
0x6614026  sub rdx,rcx
0x6614029  cmp rdx,0x1000
0x6614030  jb short 0x661404E
0x6614032  mov rax,[rcx-8]
0x6614036  add rcx,0xFFFFFFFFFFFFFFF8
0x661403a  sub rcx,rax
0x661403d  cmp rcx,0x20
0x6614041  jae 0x6615737
0x6614047  add rdx,0x27
0x661404b  mov rcx,rax
0x661404e  call 0xE935700
0x6614053  movdqu [rsi],xmm6
0x6614057  mov qword ptr [rsi+0x10],0
0x661405f  mov [rbp+0x8D0],r13
0x6614066  movdqu [rsi+0xC],xmm6
0x661406b  movdqu [rsi],xmm6
0x661406f  movsd xmm0,[0xF2BDCD0]
0x6614077  movsd [rdi+0x964],xmm0
0x661407f  mov byte ptr [rdi+0x96C],1
0x6614086  movaps xmm0,[0xF2BDCE0]
0x661408d  movups [rdi+0x970],xmm0
0x6614094  movaps xmm0,[0xF2BDCF0]
0x661409b  movups [rdi+0x980],xmm0
0x66140a2  mov qword ptr [rdi+0xAA0],0x200
0x66140ad  mov dword ptr [rdi+0xAA8],0x20
0x66140b7  mov byte ptr [rdi+0xAAD],0
0x66140be  movsd [rdi+0xADC],xmm12
0x66140c7  mov rax,0xA00000064
0x66140d1  mov [rdi+0xAE4],rax
0x66140d8  movaps xmm0,[0xF0CD560]
0x66140df  movups [rdi+0xAEC],xmm0
0x66140e6  movq xmm0,[0xF0CD570]
0x66140ee  movq [rdi+0xAFC],xmm0
0x66140f6  mov dword ptr [rdi+0xB04],0x3E99999A
0x6614100  mov byte ptr [rdi+0xB08],1
0x6614107  mov rax,0x23F000000
0x6614111  mov [rdi+0xB0C],rax
0x6614118  mov dword ptr [rdi+0xB14],0x3D000000
0x6614122  mov byte ptr [rdi+0xB18],1
0x6614129  mov dword ptr [rdi+0xB1C],0x3CCCCCCD
0x6614133  mov byte ptr [rdi+0xB20],0
0x661413a  mov dword ptr [rdi+0xB24],4
0x6614144  movaps xmm9,xmm12
0x6614148  movsd [rdi+0xB28],xmm12
0x6614151  mov dword ptr [rdi+0xC48],0x3DCCCCCD
0x661415b  lea rcx,[rbp+0x440]
0x6614162  call 0x6693160
0x6614167  nop
0x6614168  mov rax,[rbp+0x8D0]
0x661416f  mov rcx,[rax]
0x6614172  test rcx,rcx
0x6614175  mov rsi,[rbp+0x8F8]
0x661417c  mov rdi,[rbp+0x8E0]
0x6614183  movss xmm8,[0xEF3F044]
0x661418c  movss xmm10,[0xEEC8060]
0x6614195  movsd xmm12,[0xF2BDC50]
0x661419e  mov r15,[rbp+0x900]
0x66141a5  je short 0x66141DB
0x66141a7  mov rdx,[r15+0xCD8]
0x66141ae  sub rdx,rcx
0x66141b1  cmp rdx,0x1000
0x66141b8  jb short 0x66141D6
0x66141ba  mov rax,[rcx-8]
0x66141be  add rcx,0xFFFFFFFFFFFFFFF8
0x66141c2  sub rcx,rax
0x66141c5  cmp rcx,0x20
0x66141c9  jae 0x6615737
0x66141cf  add rdx,0x27
0x66141d3  mov rcx,rax
0x66141d6  call 0xE935700
0x66141db  movdqa xmm0,[rbp+0x440]
0x66141e3  movdqu [r15+0xCC8],xmm0
0x66141ec  mov rax,[rbp+0x450]
0x66141f3  mov [r15+0xCD8],rax
0x66141fa  mov rcx,[r15+0xCE0]
0x6614201  test rcx,rcx
0x6614204  je short 0x661423A
0x6614206  mov rdx,[r15+0xCF0]
0x661420d  sub rdx,rcx
0x6614210  cmp rdx,0x1000
0x6614217  jb short 0x6614235
0x6614219  mov rax,[rcx-8]
0x661421d  add rcx,0xFFFFFFFFFFFFFFF8
0x6614221  sub rcx,rax
0x6614224  cmp rcx,0x20
0x6614228  jae 0x6615737
0x661422e  add rdx,0x27
0x6614232  mov rcx,rax
0x6614235  call 0xE935700
0x661423a  movdqu xmm0,[rbp+0x458]
0x6614242  movdqu [r15+0xCE0],xmm0
0x661424b  mov rax,[rbp+0x468]
0x6614252  mov [r15+0xCF0],rax
0x6614259  mov [rsi+0x358],r14
0x6614260  mov r14,[rsi+0x360]
0x6614267  mov [rsi+0x360],r15
0x661426e  test r14,r14
0x6614271  je short 0x66142A0
0x6614273  lock dec dword ptr [r14+8]
0x6614278  jne short 0x66142A0
0x661427a  mov rax,[r14]
0x661427d  mov rax,[rax]
0x6614280  mov rcx,r14
0x6614283  call qword ptr [0xF99FFA0]
0x6614289  lock dec dword ptr [r14+0xC]
0x661428e  jne short 0x66142A0
0x6614290  mov rax,[r14]
0x6614293  mov rax,[rax+8]
0x6614297  mov rcx,r14
0x661429a  call qword ptr [0xF99FFA0]
0x66142a0  mov byte ptr [rsi+0x18],1
0x66142a4  mov byte ptr [rbp+0x220],3
0x66142ab  cmp byte ptr [rdi+0x218],3
0x66142b2  je 0x6615500
0x66142b8  mov rcx,[rbp+0x8F0]
0x66142bf  call 0x6757D70
0x66142c4  mov byte ptr [rdi+0x218],3
0x66142cb  jmp 0x6615500
0x66142d0  mov qword ptr [rbp+0x478],0
0x66142db  mov rcx,[rax]
0x66142de  mov r8,[rcx+8]
0x66142e2  mov rcx,rax
0x66142e5  lea rdx,[rbp+0x440]
0x66142ec  mov rax,r8
0x66142ef  call qword ptr [0xF99FFA0]
0x66142f5  mov [rbp+0x478],rax
0x66142fc  mov rcx,[rbp+0x2A0]
0x6614303  test rcx,rcx
0x6614306  je short 0x661432D
0x6614308  lea rax,[rbp+0x268]
0x661430f  cmp rcx,rax
0x6614312  setne dl
0x6614315  mov rax,[rcx]
0x6614318  mov rax,[rax+0x20]
0x661431c  call qword ptr [0xF99FFA0]
0x6614322  mov qword ptr [rbp+0x2A0],0
0x661432d  mov rcx,[r15+0x2B0]
0x6614334  test rcx,rcx
0x6614337  je 0x661463E
0x661433d  cmp rcx,r14
0x6614340  je 0x66145F9
0x6614346  mov [rbp+0x2A0],rcx
0x661434d  jmp 0x6614633
0x6614352  lea rcx,[rbp+0x650]
0x6614359  mov rdx,[rbp+0x8B8]
0x6614360  call 0x58F1B0
0x6614365  nop
0x6614366  mov qword ptr [rbp+0x6B8],0
0x6614371  mov rax,[rbp+0x8C8]
0x6614378  mov rcx,[rax]
0x661437b  test rcx,rcx
0x661437e  je short 0x661439B
0x6614380  mov rax,[rcx]
0x6614383  mov rax,[rax]
0x6614386  lea rdx,[rbp+0x680]
0x661438d  call qword ptr [0xF99FFA0]
0x6614393  nop
0x6614394  mov [rbp+0x6B8],rax
0x661439b  mov qword ptr [rbp+0x6F8],0
0x66143a6  mov rcx,[rdi+0xE0]
0x66143ad  test rcx,rcx
0x66143b0  je short 0x66143CD
0x66143b2  mov rax,[rcx]
0x66143b5  mov rax,[rax]
0x66143b8  lea rdx,[rbp+0x6C0]
0x66143bf  call qword ptr [0xF99FFA0]
0x66143c5  nop
0x66143c6  mov [rbp+0x6F8],rax
0x66143cd  lea rcx,[rbp+0x700]
0x66143d4  mov rdx,[rbp+0x850]
0x66143db  call 0x6611410
0x66143e0  nop
0x66143e1  mov byte ptr [rbp+0x7F0],0xFF
0x66143e8  movzx eax,byte ptr [rdi+0x1D8]
0x66143ef  cmp rax,4
0x66143f3  ja 0x6614AC3
0x66143f9  lea rdx,[0xF2BF22C]
0x6614400  movsxd rcx,[rdx+rax*4]
0x6614404  add rcx,rdx
0x6614407  jmp rcx
0x6614409  lea rcx,[rbp+0x680]
0x6614410  movdqu [rcx+0x130],xmm6
0x6614418  mov rcx,[rdi+0x1A0]
0x661441f  test rcx,rcx
0x6614422  je 0x66149CF
0x6614428  lock inc dword ptr [rcx+8]
0x661442c  mov rcx,[rdi+0x1A0]
0x6614433  jmp 0x66149D1
0x6614438  lea rcx,[rbp+0x650]
0x661443f  mov rdx,[rbp+0x8B8]
0x6614446  call 0x58F1B0
0x661444b  nop
0x661444c  mov qword ptr [rbp+0x6B8],0
0x6614457  mov rax,[rbp+0x8C8]
0x661445e  mov rcx,[rax]
0x6614461  test rcx,rcx
0x6614464  je short 0x6614481
0x6614466  mov rax,[rcx]
0x6614469  mov rax,[rax]
0x661446c  lea rdx,[rbp+0x680]
0x6614473  call qword ptr [0xF99FFA0]
0x6614479  nop
0x661447a  mov [rbp+0x6B8],rax
0x6614481  mov qword ptr [rbp+0x6F8],0
0x661448c  mov rcx,[rdi+0xE0]
0x6614493  test rcx,rcx
0x6614496  je short 0x66144B3
0x6614498  mov rax,[rcx]
0x661449b  mov rax,[rax]
0x661449e  lea rdx,[rbp+0x6C0]
0x66144a5  call qword ptr [0xF99FFA0]
0x66144ab  nop
0x66144ac  mov [rbp+0x6F8],rax
0x66144b3  lea rcx,[rbp+0x700]
0x66144ba  mov rdx,[rbp+0x850]
0x66144c1  call 0x6611410
0x66144c6  nop
0x66144c7  jmp 0x6614AC3
0x66144cc  xor eax,eax
0x66144ce  mov rsi,[rbp+0x8F8]
0x66144d5  mov rcx,[rdi+0x190]
0x66144dc  mov byte ptr [rbp+0x38],0
0x66144e0  cmp byte ptr [rbp+0x468],1
0x66144e7  jne short 0x661452B
0x66144e9  movdqu xmm0,[rbp+0x440]
0x66144f1  movups xmm1,[rbp+0x450]
0x66144f8  movaps [rbp+0x20],xmm1
0x66144fc  movdqa [rbp+0x10],xmm0
0x6614501  mov qword ptr [rbp+0x450],0
0x661450c  mov qword ptr [rbp+0x458],0xF
0x6614517  mov byte ptr [rbp+0x440],0
0x661451e  mov edx,[rbp+0x460]
0x6614524  mov [rbp+0x30],edx
0x6614527  mov byte ptr [rbp+0x38],1
0x661452b  mov [rbp+0x40],rcx
0x661452f  mov [rbp+0x48],rax
0x6614533  mov byte ptr [rbp+0x220],2
0x661453a  cmp byte ptr [rbp+0x438],1
0x6614541  je 0x6614950
0x6614547  jmp 0x66149A0
0x661454c  lea rcx,[rbp+0x470]
0x6614553  lea rdx,[rbp+0x268]
0x661455a  call 0x6755280
0x661455f  jmp 0x66148DE
0x6614564  mov byte ptr [rbp+0x498],0
0x661456b  cmp byte ptr [rbp+0x290],1
0x6614572  jne short 0x66145C2
0x6614574  movdqu xmm0,[rbp+0x268]
0x661457c  movups xmm1,[rbp+0x278]
0x6614583  lea rax,[rbp+0x470]
0x661458a  movups [rax+0x10],xmm1
0x661458e  movdqu [rax],xmm0
0x6614592  mov qword ptr [rbp+0x278],0
0x661459d  mov qword ptr [rbp+0x280],0xF
0x66145a8  mov byte ptr [rbp+0x268],0
0x66145af  mov eax,[rbp+0x288]
0x66145b5  mov [rbp+0x490],eax
0x66145bb  mov byte ptr [rbp+0x498],1
0x66145c2  mov qword ptr [rbp+0x4D8],0
0x66145cd  mov rcx,[rbp+0x2D0]
0x66145d4  test rcx,rcx
0x66145d7  je 0x661473E
0x66145dd  lea rax,[rbp+0x298]
0x66145e4  cmp rcx,rax
0x66145e7  je 0x66146F2
0x66145ed  mov [rbp+0x4D8],rcx
0x66145f4  jmp 0x6614733
0x66145f9  mov rax,[rcx]
0x66145fc  mov rax,[rax+8]
0x6614600  lea rdx,[rbp+0x268]
0x6614607  call qword ptr [0xF99FFA0]
0x661460d  mov [rbp+0x2A0],rax
0x6614614  mov rcx,[r15+0x2B0]
0x661461b  test rcx,rcx
0x661461e  je short 0x661463E
0x6614620  cmp rcx,r14
0x6614623  setne dl
0x6614626  mov rax,[rcx]
0x6614629  mov rax,[rax+0x20]
0x661462d  call qword ptr [0xF99FFA0]
0x6614633  mov qword ptr [r15+0x2B0],0
0x661463e  mov rcx,[rbp+0x478]
0x6614645  test rcx,rcx
0x6614648  je short 0x661469C
0x661464a  lea rax,[rbp+0x440]
0x6614651  cmp rcx,rax
0x6614654  je short 0x661465F
0x6614656  mov [r15+0x2B0],rcx
0x661465d  jmp short 0x661469C
0x661465f  mov rax,[rcx]
0x6614662  mov rax,[rax+8]
0x6614666  mov rdx,r14
0x6614669  call qword ptr [0xF99FFA0]
0x661466f  mov [r15+0x2B0],rax
0x6614676  mov rcx,[rbp+0x478]
0x661467d  test rcx,rcx
0x6614680  je short 0x661469C
0x6614682  lea rax,[rbp+0x440]
0x6614689  cmp rcx,rax
0x661468c  setne dl
0x661468f  mov rax,[rcx]
0x6614692  mov rax,[rax+0x20]
0x6614696  call qword ptr [0xF99FFA0]
0x661469c  mov rcx,[rbp+0x2A0]
0x66146a3  test rcx,rcx
0x66146a6  jne 0x6612D54
0x66146ac  jmp 0x6612D6E
0x66146b1  movzx ecx,byte ptr [rdi+0x198]
0x66146b8  mov [rbp+0x7B0],cl
0x66146be  jmp 0x6614ABD
0x66146c3  lea rcx,[rbp+0x680]
0x66146ca  movdqu [rcx+0x130],xmm6
0x66146d2  mov rcx,[rdi+0x1A0]
0x66146d9  test rcx,rcx
0x66146dc  je 0x6614A0D
0x66146e2  lock inc dword ptr [rcx+8]
0x66146e6  mov rcx,[rdi+0x1A0]
0x66146ed  jmp 0x6614A0F
0x66146f2  mov rax,[rcx]
0x66146f5  mov rax,[rax+8]
0x66146f9  lea rdx,[rbp+0x4A0]
0x6614700  call qword ptr [0xF99FFA0]
0x6614706  mov [rbp+0x4D8],rax
0x661470d  mov rcx,[rbp+0x2D0]
0x6614714  test rcx,rcx
0x6614717  je short 0x661473E
0x6614719  lea rax,[rbp+0x298]
0x6614720  cmp rcx,rax
0x6614723  setne dl
0x6614726  mov rax,[rcx]
0x6614729  mov rax,[rax+0x20]
0x661472d  call qword ptr [0xF99FFA0]
0x6614733  mov qword ptr [rbp+0x2D0],0
0x661473e  mov qword ptr [rbp+0x518],0
0x6614749  mov rcx,[rbp+0x310]
0x6614750  test rcx,rcx
0x6614753  je short 0x66147B6
0x6614755  lea rax,[rbp+0x2D8]
0x661475c  cmp rcx,rax
0x661475f  je short 0x661476A
0x6614761  mov [rbp+0x518],rcx
0x6614768  jmp short 0x66147AB
0x661476a  mov rax,[rcx]
0x661476d  mov rax,[rax+8]
0x6614771  lea rdx,[rbp+0x4E0]
0x6614778  call qword ptr [0xF99FFA0]
0x661477e  mov [rbp+0x518],rax
0x6614785  mov rcx,[rbp+0x310]
0x661478c  test rcx,rcx
0x661478f  je short 0x66147B6
#endif