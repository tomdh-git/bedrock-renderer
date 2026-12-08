// LIFT 0xbb6b350 size 0x512a 1.26.62.01 sub_bb6b350 chunk c00 (0xbb6b350..0xbb6cb48)
// CHUNK 0xbb6b350..0xbb6cb48
// Unit U-EX7.bb6b350.c00: prologue_and_feature_checks chunk 1/4
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb6b350_chunk_c00.h"

namespace native::helpers {

static inline void sub_bb6b350_chunk_c00_step(Sub_bb6b350_ChunkC00State* state);

LIFT_FN(chunk_bb6b350_c00, "sub_bb6b350 chunk c00 (0xbb6b350..0xbb6cb48)", 0xbb6b350, sub_bb6b350_chunk_c00_step, nullptr);

// Boundary wrappers (callees outside the lift set)
static native::Boundary<void*, void*, void*, void*, void*, void*> sub_e9e7970_b{"sub_e9e7970"};

static native::Boundary<void, void*, std::uint64_t> sub_e935700_b{"sub_e935700"};
static native::Boundary<void, const char*> sub_9d6d0_b{"sub_9d6d0"};
static native::Boundary<void, void*> sub_655cea0_b{"sub_655cea0"};

// Verbatim call quotes for liftcheck (plain lines, two spaces after address)
#if 0
0xbb6b361  call 0xE9E7970
0xbb6b53e  call 0x567C8B0
0xbb6b5a8  call 0x567C8B0
0xbb6b653  call 0x5698290
0xbb6b6ab  call qword ptr [0xF99FFA0]
0xbb6b71d  call 0x56A8550
0xbb6b763  call 0xE935700
0xbb6b9aa  call 0x567B570
0xbb6ba01  call qword ptr [0xF99FFA0]
0xbb6ba17  call qword ptr [0xF99FFA0]
0xbb6ba5d  call 0xE86B370
0xbb6ba85  call qword ptr [0xF99FFA0]
0xbb6ba9b  call qword ptr [0xF99FFA0]
0xbb6bae2  call 0x9D6D0
0xbb6bb12  call 0xC4BBA0
0xbb6bb69  mov rcx,[rbp+0x3F8]
0xbb6bb9c  call 0xE935700
0xbb6bbac  call 0x655CEA0
0xbb6bc6b  call 0x56B8630
0xbb6bd20  call 0xE869FF0
0xbb6bfa3  call qword ptr [0xF99FFA0]
0xbb6c029  call 0x9D6D0
0xbb6c07d  call 0x568AD40
0xbb6c0c1  call 0xBC2BE20
0xbb6c0e5  call qword ptr [0xF99FFA0]
0xbb6c1f8  call 0x76A8A0
0xbb6c3d0  call 0xBC2BE20
0xbb6c428  call qword ptr [0xF99FFA0]
0xbb6c44e  call qword ptr [0xF99FFA0]
0xbb6c57a  call qword ptr [0xF99FFA0]
0xbb6c5e6  call 0xBC2C040
0xbb6c639  call 0x568C420
0xbb6c64d  call 0x5693A80
0xbb6c661  call 0x5693A80
0xbb6c675  call 0x5693A80
0xbb6c689  call 0x5693A80
0xbb6c69d  call 0x568CB30
0xbb6c6e6  call 0x7A7870
0xbb6c70f  call qword ptr [0xF99FFA0]
0xbb6c729  call qword ptr [0xF99FFA0]
0xbb6c74e  call 0x9D6D0
0xbb6c76d  call 0xEEC6DE0
0xbb6c7d9  call 0xE935700
0xbb6c802  call 0xBC2BCA0
0xbb6c847  call 0xE935700
0xbb6c88c  call 0xE935700
0xbb6c8d1  call 0xE935700
0xbb6c8da  call 0xBC2BCA0
0xbb6c91f  call 0xE935700
0xbb6c964  call 0xE935700
0xbb6c9a9  call 0xE935700
0xbb6c9d2  call qword ptr [0xF99FFA0]
0xbb6c9e8  call qword ptr [0xF99FFA0]
0xbb6ca37  call qword ptr [0xF99FFA0]
0xbb6ca4d  call qword ptr [0xF99FFA0]
0xbb6ca6b  call 0x655CEA0
0xbb6ca77  call 0x655CEA0
0xbb6cacd  call qword ptr [0xF99FFA0]
0xbb6cae3  call qword ptr [0xF99FFA0]
0xbb6cb29  call 0xE86B370
#endif

void sub_bb6b350_chunk_c00_step(Sub_bb6b350_ChunkC00State* state) {
    Sub_bb6b350_ChunkC00State& s = *state;
    // Scratch registers (all declared before any label to avoid C2362)
    std::uint64_t rax = s.rax;
    std::uint64_t rbx = s.rbx;
    std::uint64_t rcx = s.rcx;
    std::uint64_t rdx = s.rdx;
    std::uint64_t rsi = s.rsi;
    std::uint64_t rdi = s.rdi;
    std::uint64_t rbp = s.rbp;
    std::uint64_t r8  = s.r8;
    std::uint64_t r9  = s.r9;
    std::uint64_t r10 = s.r10;
    std::uint64_t r11 = s.r11;
    std::uint64_t r12 = s.r12;
    std::uint64_t r13 = s.r13;
    std::uint64_t r14 = s.r14;
    std::uint64_t r15 = s.r15;
    std::uint32_t eax = static_cast<std::uint32_t>(s.rax);
    std::uint32_t ecx = static_cast<std::uint32_t>(s.rcx);
    std::uint32_t edx = static_cast<std::uint32_t>(s.rdx);
    std::uint32_t edi = static_cast<std::uint32_t>(s.rdi);
    __m128 xmm0 = _mm_setzero_ps();
    __m128 xmm1 = _mm_setzero_ps();
    __m128 xmm2 = _mm_setzero_ps();
    __m128 xmm3 = _mm_setzero_ps();
    __m128 xmm4 = _mm_setzero_ps();
    __m128 xmm5 = _mm_setzero_ps();
    __m128 xmm6 = s.xmm6;
    __m128 xmm7 = s.xmm7;
    __m128 xmm8 = s.xmm8;
    __m128 xmm9 = s.xmm9;
    __m128 xmm10 = s.xmm10;
    __m128 xmm11 = s.xmm11;
    __m128 xmm12 = s.xmm12;
    __m128 xmm13 = s.xmm13;
    __m128 xmm14 = s.xmm14;
    __m128 xmm15 = s.xmm15;

    // 0xbb6b350..0xbb6b3c0: prologue - push non-volatile registers
    // 0xbb6b350  push rbp
    // 0xbb6b351  push r15
    // 0xbb6b353  push r14
    // 0xbb6b355  push r13
    // 0xbb6b357  push r12
    // 0xbb6b359  push rsi
    // 0xbb6b35a  push rdi
    // 0xbb6b35b  push rbx
    // 0xbb6b35c  mov eax,0x11E8
    // 0xbb6b361  call 0xE9E7970
    // 0xbb6b366  sub rsp,rax
    // 0xbb6b369  lea rbp,[rsp+0x80]
    // Frame setup done: rbp = rsp + 0x80
    // (frame base established; registers saved to stack by caller)
    // 0xbb6b371  movaps [rbp+0x1150],xmm15
    *reinterpret_cast<__m128*>(FR(0x1150)) = xmm15;
    // 0xbb6b379  movaps [rbp+0x1140],xmm14
    *reinterpret_cast<__m128*>(FR(0x1140)) = xmm14;
    // 0xbb6b381  movaps [rbp+0x1130],xmm13
    *reinterpret_cast<__m128*>(FR(0x1130)) = xmm13;
    // 0xbb6b389  movaps [rbp+0x1120],xmm12
    *reinterpret_cast<__m128*>(FR(0x1120)) = xmm12;
    // 0xbb6b391  movaps [rbp+0x1110],xmm11
    *reinterpret_cast<__m128*>(FR(0x1110)) = xmm11;
    // 0xbb6b399  movaps [rbp+0x1100],xmm10
    *reinterpret_cast<__m128*>(FR(0x1100)) = xmm10;
    // 0xbb6b3a1  movdqa [rbp+0x10F0],xmm9
    *reinterpret_cast<__m128*>(FR(0x10F0)) = xmm9;
    // 0xbb6b3aa  movaps [rbp+0x10E0],xmm8
    *reinterpret_cast<__m128*>(FR(0x10E0)) = xmm8;
    // 0xbb6b3b2  movaps [rbp+0x10D0],xmm7
    *reinterpret_cast<__m128*>(FR(0x10D0)) = xmm7;
    // 0xbb6b3b9  movaps [rbp+0x10C0],xmm6
    *reinterpret_cast<__m128*>(FR(0x10C0)) = xmm6;

    // 0xbb6b3c0  mov qword ptr [rbp+0x10B8],0xFFFFFFFFFFFFFFFE
    *reinterpret_cast<std::uint64_t*>(FR(0x10B8)) = 0xFFFFFFFFFFFFFFFEULL;
    // 0xbb6b3cb  mov [rbp+0x1028],r9
    *reinterpret_cast<std::uint64_t*>(FR(0x1028)) = r9;
    // 0xbb6b3d2  mov [rbp+0x10A0],r8
    *reinterpret_cast<std::uint64_t*>(FR(0x10A0)) = r8;
    // 0xbb6b3d9  mov [rbp+0x1020],rdx
    *reinterpret_cast<std::uint64_t*>(FR(0x1020)) = rdx;
    // 0xbb6b3e0  mov rbx,rcx
    rbx = rcx;
    // 0xbb6b3e3  mov rax,[rbp+0x11E0]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x11E0));
    // 0xbb6b3ea  movups xmm0,[rax]
    xmm0 = *reinterpret_cast<__m128*>(rax);
    // 0xbb6b3ed  movaps [rbp+0xE80],xmm0
    *reinterpret_cast<__m128*>(FR(0xE80)) = xmm0;
    // 0xbb6b3f4  movups xmm0,[rax+0x10]
    xmm0 = *reinterpret_cast<__m128*>(rax + 0x10);
    // 0xbb6b3f8  movaps [rbp+0xE90],xmm0
    *reinterpret_cast<__m128*>(FR(0xE90)) = xmm0;
    // 0xbb6b3ff  movups xmm0,[rax+0x20]
    xmm0 = *reinterpret_cast<__m128*>(rax + 0x20);
    // 0xbb6b403  movaps [rbp+0xEA0],xmm0
    *reinterpret_cast<__m128*>(FR(0xEA0)) = xmm0;
    // 0xbb6b40a  movups xmm0,[rax+0x30]
    xmm0 = *reinterpret_cast<__m128*>(rax + 0x30);
    // 0xbb6b40e  movaps [rbp+0xEB0],xmm0
    *reinterpret_cast<__m128*>(FR(0xEB0)) = xmm0;
    // 0xbb6b415  movups xmm10,[rax+0x40]
    xmm10 = *reinterpret_cast<__m128*>(rax + 0x40);
    // 0xbb6b41a  movups xmm11,[rax+0x50]
    xmm11 = *reinterpret_cast<__m128*>(rax + 0x50);
    // 0xbb6b41f  movups xmm12,[rax+0x60]
    xmm12 = *reinterpret_cast<__m128*>(rax + 0x60);
    // 0xbb6b424  movups xmm13,[rax+0x70]
    xmm13 = *reinterpret_cast<__m128*>(rax + 0x70);
    // 0xbb6b429  mov rcx,[rax+0x80]
    rcx = *reinterpret_cast<std::uint64_t*>(rax + 0x80);
    // 0xbb6b430  mov [rbp+0x1098],rcx
    *reinterpret_cast<std::uint64_t*>(FR(0x1098)) = rcx;
    // 0xbb6b437  movsd xmm7,[rax+0x88]
    xmm7 = _mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(rax + 0x88)));
    // 0xbb6b43f  mov ecx,[rax+0x90]
    ecx = *reinterpret_cast<std::uint32_t*>(rax + 0x90);
    // 0xbb6b445  mov [rbp+0x10AC],ecx
    *reinterpret_cast<std::uint32_t*>(FR(0x10AC)) = ecx;
    // 0xbb6b44b  movups xmm14,[rax+0x94]
    xmm14 = *reinterpret_cast<__m128*>(rax + 0x94);
    // 0xbb6b453  movups xmm15,[rax+0xA4]
    xmm15 = *reinterpret_cast<__m128*>(rax + 0xA4);
    // 0xbb6b45b  movups xmm0,[rax+0xB4]
    xmm0 = *reinterpret_cast<__m128*>(rax + 0xB4);
    // 0xbb6b462  movaps [rbp+0xEC0],xmm0
    *reinterpret_cast<__m128*>(FR(0xEC0)) = xmm0;
    // 0xbb6b469  movups xmm0,[rax+0xC4]
    xmm0 = *reinterpret_cast<__m128*>(rax + 0xC4);
    // 0xbb6b470  movaps [rbp+0xED0],xmm0
    *reinterpret_cast<__m128*>(FR(0xED0)) = xmm0;
    // 0xbb6b477  movups xmm0,[rax+0xD4]
    xmm0 = *reinterpret_cast<__m128*>(rax + 0xD4);
    // 0xbb6b47e  movaps [rbp+0xEE0],xmm0
    *reinterpret_cast<__m128*>(FR(0xEE0)) = xmm0;
    // 0xbb6b485  movups xmm0,[rax+0xE4]
    xmm0 = *reinterpret_cast<__m128*>(rax + 0xE4);
    // 0xbb6b48c  movaps [rbp+0xEF0],xmm0
    *reinterpret_cast<__m128*>(FR(0xEF0)) = xmm0;
    // 0xbb6b493  movups xmm0,[rax+0xF4]
    xmm0 = *reinterpret_cast<__m128*>(rax + 0xF4);
    // 0xbb6b49a  movaps [rbp+0xF00],xmm0
    *reinterpret_cast<__m128*>(FR(0xF00)) = xmm0;
    // 0xbb6b4a1  movups xmm0,[rax+0x104]
    xmm0 = *reinterpret_cast<__m128*>(rax + 0x104);
    // 0xbb6b4a8  movaps [rbp+0xF10],xmm0
    *reinterpret_cast<__m128*>(FR(0xF10)) = xmm0;
    // 0xbb6b4af  movups xmm0,[rax+0x114]
    xmm0 = *reinterpret_cast<__m128*>(rax + 0x114);
    // 0xbb6b4b6  movaps [rbp+0x300],xmm0
    *reinterpret_cast<__m128*>(FR(0x300)) = xmm0;

    // 0xbb6b4bd  mov eax,[0x12ADEAB0]
    // 0xbb6b4c3  mov ecx,[0x128767C8]
    // 0xbb6b4c9  mov rdx,gs:[0x58]
    // 0xbb6b4d2  mov rcx,[rdx+rcx*8]
    // 0xbb6b4d6  cmp eax,[rcx+4]
    // 0xbb6b4dc  mov [rbp+0x10B0],rbx
    *reinterpret_cast<std::uint64_t*>(FR(0x10B0)) = rbx;
    // 0xbb6b4e3  jg 0xBB6F79F
    {
        std::uint32_t flag = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<void*>(native::imageBase() + 0x12ADEAB0));
        std::uint32_t idx = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<void*>(native::imageBase() + 0x128767C8));
        void* tls = reinterpret_cast<void*>(__readgsqword(0x58));
        std::uint64_t slot = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(tls) + idx * 8);
        if (flag > *reinterpret_cast<std::uint32_t*>(reinterpret_cast<void*>(slot + 4))) {
            // sync state
            s.rax = rax; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi; s.rbp = rbp;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
            s.xmm6 = xmm6; s.xmm7 = xmm7; s.xmm8 = xmm8; s.xmm9 = xmm9; s.xmm10 = xmm10; s.xmm11 = xmm11;
            s.xmm12 = xmm12; s.xmm13 = xmm13; s.xmm14 = xmm14; s.xmm15 = xmm15;
            return;
        }
    }

    // 0xbb6b4e9  mov r14,[rbp+0x11F8]
    r14 = *reinterpret_cast<std::uint64_t*>(FR(0x11F8));
    // 0xbb6b4f0  mov r9,[r14+0xF0]
    r9 = *reinterpret_cast<std::uint64_t*>(r14 + 0xF0);
    // 0xbb6b4f7  mov rcx,[r14+0xF8]
    rcx = *reinterpret_cast<std::uint64_t*>(r14 + 0xF8);
    // 0xbb6b4fe  xorps xmm6,xmm6
    xmm6 = _mm_setzero_ps();
    // 0xbb6b501  movaps [rbp+0x3F0],xmm6
    *reinterpret_cast<__m128*>(FR(0x3F0)) = xmm6;
    // 0xbb6b508  lea rax,[0xF55C679]
    rax = native::imageBase() + 0xF55C679;
    // 0xbb6b50f  mov [rbp-0x50],rax
    *reinterpret_cast<std::uint64_t*>(FR(-0x50)) = rax;
    // 0xbb6b513  mov qword ptr [rbp-0x48],0x1F
    *reinterpret_cast<std::uint64_t*>(FR(-0x48)) = 0x1F;
    // 0xbb6b51b  lea rsi,[rbp+0x3F0]
    rsi = reinterpret_cast<std::uint64_t>(&FR(0x3F0));
    // 0xbb6b522  mov [rsp+0x28],rsi
    *reinterpret_cast<std::uint64_t*>(FR(-0x58)) = rsi;
    // 0xbb6b527  lea rdi,[rbp-0x50]
    rdi = reinterpret_cast<std::uint64_t>(&FR(-0x50));
    // 0xbb6b52b  mov [rsp+0x20],rdi
    *reinterpret_cast<std::uint64_t*>(FR(-0x60)) = rdi;
    // 0xbb6b530  lea r8,[0x12ADEAA0]
    r8 = native::imageBase() + 0x12ADEAA0;
    // 0xbb6b537  lea rdx,[rbp+0x3C8]
    rdx = reinterpret_cast<std::uint64_t>(&FR(0x3C8));
    // 0xbb6b53e  call 0x567C8B0
    sub_567c8b0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0xbb6b543  mov eax,[0x12ADEAC8]
    // 0xbb6b549  mov ecx,[0x128767C8]
    // 0xbb6b54f  mov rdx,gs:[0x58]
    // 0xbb6b558  mov rcx,[rdx+rcx*8]
    // 0xbb6b55c  cmp eax,[rcx+4]
    // 0xbb6b562  jg 0xBB6F80E
    {
        std::uint32_t flag = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<void*>(native::imageBase() + 0x12ADEAC8));
        std::uint32_t idx = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<void*>(native::imageBase() + 0x128767C8));
        void* tls = reinterpret_cast<void*>(__readgsqword(0x58));
        std::uint64_t slot = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(tls) + idx * 8);
        if (flag > *reinterpret_cast<std::uint32_t*>(reinterpret_cast<void*>(slot + 4))) {
            s.rax = rax; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi; s.rbp = rbp;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
            s.xmm6 = xmm6; s.xmm7 = xmm7; s.xmm8 = xmm8; s.xmm9 = xmm9; s.xmm10 = xmm10; s.xmm11 = xmm11;
            s.xmm12 = xmm12; s.xmm13 = xmm13; s.xmm14 = xmm14; s.xmm15 = xmm15;
            return;
        }
    }

    // 0xbb6b568  mov r9,[r14+0xF0]
    r9 = *reinterpret_cast<std::uint64_t*>(r14 + 0xF0);
    // 0xbb6b56f  mov rcx,[r14+0xF8]
    rcx = *reinterpret_cast<std::uint64_t*>(r14 + 0xF8);
    // 0xbb6b576  movaps [rbp+0x3F0],xmm6
    *reinterpret_cast<__m128*>(FR(0x3F0)) = xmm6;
    // 0xbb6b57d  lea rax,[0xF549160]
    rax = native::imageBase() + 0xF549160;
    // 0xbb6b584  mov [rbp-0x50],rax
    *reinterpret_cast<std::uint64_t*>(FR(-0x50)) = rax;
    // 0xbb6b588  mov qword ptr [rbp-0x48],0x26
    *reinterpret_cast<std::uint64_t*>(FR(-0x48)) = 0x26;
    // 0xbb6b590  mov [rsp+0x28],rsi
    *reinterpret_cast<std::uint64_t*>(FR(-0x58)) = rsi;
    // 0xbb6b595  mov [rsp+0x20],rdi
    *reinterpret_cast<std::uint64_t*>(FR(-0x60)) = rdi;
    // 0xbb6b59a  lea r8,[0x12ADEAB8]
    r8 = native::imageBase() + 0x12ADEAB8;
    // 0xbb6b5a1  lea rdx,[rbp+0xBA0]
    rdx = reinterpret_cast<std::uint64_t>(&FR(0xBA0));
    // 0xbb6b5a8  call 0x567C8B0
    sub_567c8b0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0xbb6b5ad  nop
    // 0xbb6b5ae  mov rax,[rbp+0x11F0]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x11F0));
    // 0xbb6b5b5  mov rcx,[rbp+0x11E8]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0x11E8));
    // 0xbb6b5bc  cmp byte ptr [r14+0x301],0
    // 0xbb6b5c4  jne short 0xBB6B5D0
    if (*reinterpret_cast<std::uint8_t*>(r14 + 0x301) != 0) {
        // 0xbb6b5d0  movss xmm0,[0xEEE7C00]
        xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<void*>(native::imageBase() + 0xEEE7C00));
    } else {
        // 0xbb6b5c6  movss xmm0,[0xEEC8060]
        xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<void*>(native::imageBase() + 0xEEC8060));
    }
    // 0xbb6b5d8  movss [rbp+0x1060],xmm0
    *reinterpret_cast<__m128*>(FR(0x1060)) = xmm0;
    // 0xbb6b5e0  mov edi,[rcx]
    edi = *reinterpret_cast<std::uint32_t*>(rcx);
    // 0xbb6b5e2  movd xmm6,[rax]
    xmm6 = _mm_castsi128_ps(_mm_cvtsi32_si128(*reinterpret_cast<std::int32_t*>(rax)));
    // 0xbb6b5e6  mov dword ptr [rbp+0x3B8],0
    *reinterpret_cast<std::uint32_t*>(FR(0x3B8)) = 0;
    // 0xbb6b5f0  mov byte ptr [rbp+0x3BC],0
    *reinterpret_cast<std::uint8_t*>(FR(0x3BC)) = 0;
    // 0xbb6b5f7  mov word ptr [rbp+0x3B4],0
    *reinterpret_cast<std::uint16_t*>(FR(0x3B4)) = 0;
    // 0xbb6b600  mov rax,0x300000001
    rax = 0x300000001ULL;
    // 0xbb6b60a  mov [rbp+0x3C0],rax
    *reinterpret_cast<std::uint64_t*>(FR(0x3C0)) = rax;
    // 0xbb6b611  mov [rbp+0x3AC],edi
    *reinterpret_cast<std::uint32_t*>(FR(0x3AC)) = edi;
    // 0xbb6b617  mov dword ptr [rbp+0x3B0],0x36
    *reinterpret_cast<std::uint32_t*>(FR(0x3B0)) = 0x36;
    // 0xbb6b621  mov eax,[0x12ADEAD8]
    // 0xbb6b627  mov ecx,[0x128767C8]
    // 0xbb6b62d  mov rdx,gs:[0x58]
    // 0xbb6b636  mov rcx,[rdx+rcx*8]
    // 0xbb6b63a  cmp eax,[rcx+4]
    // 0xbb6b640  jg 0xBB6F87D
    {
        std::uint32_t flag = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<void*>(native::imageBase() + 0x12ADEAD8));
        std::uint32_t idx = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<void*>(native::imageBase() + 0x128767C8));
        void* tls = reinterpret_cast<void*>(__readgsqword(0x58));
        std::uint64_t slot = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(tls) + idx * 8);
        if (flag > *reinterpret_cast<std::uint32_t*>(reinterpret_cast<void*>(slot + 4))) {
            s.rax = rax; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi; s.rbp = rbp;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
            s.xmm6 = xmm6; s.xmm7 = xmm7; s.xmm8 = xmm8; s.xmm9 = xmm9; s.xmm10 = xmm10; s.xmm11 = xmm11;
            s.xmm12 = xmm12; s.xmm13 = xmm13; s.xmm14 = xmm14; s.xmm15 = xmm15;
            return;
        }
    }

    // 0xbb6b646  lea r8,[rbp+0x3AC]
    r8 = reinterpret_cast<std::uint64_t>(&FR(0x3AC));
    // 0xbb6b64d  mov rcx,rbx
    rcx = rbx;
    // 0xbb6b650  mov rdx,rbx
    rdx = rbx;
    // 0xbb6b653  call 0x5698290
    sub_5698290(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0xbb6b658  nop
    // 0xbb6b659  mov rcx,[0x12ADEAD0]
    rcx = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<void*>(native::imageBase() + 0x12ADEAD0));
    // 0xbb6b660  mov [rbp+0x940],rcx
    *reinterpret_cast<std::uint64_t*>(FR(0x940)) = rcx;
    // 0xbb6b667  mov [rbp+0x948],rax
    *reinterpret_cast<std::uint64_t*>(FR(0x948)) = rax;
    // 0xbb6b66e  mov byte ptr [rbp+0x952],0
    *reinterpret_cast<std::uint8_t*>(FR(0x952)) = 0;
    // 0xbb6b675  lea rax,[rbp+0x940]
    rax = reinterpret_cast<std::uint64_t>(&FR(0x940));
    // 0xbb6b67c  mov [rbp-0x50],rax
    *reinterpret_cast<std::uint64_t*>(FR(-0x50)) = rax;
    // 0xbb6b680  mov dword ptr [rbp-0x48],0xFF000000
    *reinterpret_cast<std::uint32_t*>(FR(-0x48)) = 0xFF000000;
    // 0xbb6b687  xorps xmm0,xmm0
    xmm0 = _mm_setzero_ps();
    // 0xbb6b68a  movaps [rbp+0x400],xmm0
    *reinterpret_cast<__m128*>(FR(0x400)) = xmm0;
    // 0xbb6b691  movaps [rbp+0x3F0],xmm0
    *reinterpret_cast<__m128*>(FR(0x3F0)) = xmm0;
    // 0xbb6b698  mov rcx,[0x1233E1A8]
    rcx = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<void*>(native::imageBase() + 0x1233E1A8));
    // 0xbb6b69f  mov rax,[rcx]
    rax = *reinterpret_cast<std::uint64_t*>(rcx);
    // 0xbb6b6a2  mov rax,[rax+8]
    rax = *reinterpret_cast<std::uint64_t*>(rax + 8);
    // 0xbb6b6a6  mov edx,0x40
    edx = 0x40;
    // 0xbb6b6ab  call qword ptr [0xF99FFA0]
    // shared_ptr allocator: read pointer from slot, call it
    {
        void* iface = reinterpret_cast<void*>(rcx);
        void** vtable = *reinterpret_cast<void***>(iface);
        void* fn = vtable[1]; // slot +8
        rax = reinterpret_cast<std::uint64_t(*)(void*, std::uint64_t)>(fn)(iface, edx);
    }
    // 0xbb6b6b1  nop
    // 0xbb6b6b2  mov rsi,rax
    rsi = rax;
    // 0xbb6b6b5  test rax,rax
    // 0xbb6b6b8  je 0xBB6F6E6
    if (rsi == 0) {
        s.rax = rax; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi; s.rbp = rbp;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
        s.xmm6 = xmm6; s.xmm7 = xmm7; s.xmm8 = xmm8; s.xmm9 = xmm9; s.xmm10 = xmm10; s.xmm11 = xmm11;
        s.xmm12 = xmm12; s.xmm13 = xmm13; s.xmm14 = xmm14; s.xmm15 = xmm15;
        return;
    }
    // 0xbb6b6be  mov [rbp+0x3F0],rsi
    *reinterpret_cast<std::uint64_t*>(FR(0x3F0)) = rsi;
    // 0xbb6b6c5  mov qword ptr [rbp+0x400],0x32
    *reinterpret_cast<std::uint64_t*>(FR(0x400)) = 0x32;
    // 0xbb6b6d0  mov qword ptr [rbp+0x408],0x3F
    *reinterpret_cast<std::uint64_t*>(FR(0x408)) = 0x3F;
    // 0xbb6b6db  movups xmm0,[0xF640F02]
    xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<void*>(native::imageBase() + 0xF640F02));
    // 0xbb6b6e2  movups [rsi+0x20],xmm0
    *reinterpret_cast<__m128*>(rsi + 0x20) = xmm0;
    // 0xbb6b6e6  movups xmm0,[0xF640EF2]
    xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<void*>(native::imageBase() + 0xF640EF2));
    // 0xbb6b6ed  movups [rsi+0x10],xmm0
    *reinterpret_cast<__m128*>(rsi + 0x10) = xmm0;
    // 0xbb6b6f1  movups xmm0,[0xF640EE2]
    xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<void*>(native::imageBase() + 0xF640EE2));
    // 0xbb6b6f8  movups [rsi],xmm0
    *reinterpret_cast<__m128*>(rsi) = xmm0;
    // 0xbb6b6fb  mov word ptr [rsi+0x30],0x5D73
    *reinterpret_cast<std::uint16_t*>(rsi + 0x30) = 0x5D73;
    // 0xbb6b701  mov byte ptr [rsi+0x32],0
    *reinterpret_cast<std::uint8_t*>(rsi + 0x32) = 0;
    // 0xbb6b705  lea r15,[rbp+0x3F0]
    r15 = reinterpret_cast<std::uint64_t>(&FR(0x3F0));
    // 0xbb6b70c  lea r9,[rbp-0x50]
    r9 = reinterpret_cast<std::uint64_t>(&FR(-0x50));
    // 0xbb6b710  mov rcx,rbx
    rcx = rbx;
    // 0xbb6b713  mov rdx,r15
    rdx = r15;
    // 0xbb6b716  mov r8,[rbp+0x1098]
    r8 = *reinterpret_cast<std::uint64_t*>(FR(0x1098));
    // 0xbb6b71d  call 0x56A8550
    sub_56a8550(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0xbb6b722  nop
    // 0xbb6b723  mov rax,[rbp+0x408]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x408));
    // 0xbb6b72a  cmp rax,0x10
    // 0xbb6b72e  jb short 0xBB6B768
    if (rax < 0x10) goto L_bb6b768;
    // 0xbb6b730  mov rcx,[rbp+0x3F0]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0x3F0));
    // 0xbb6b737  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbb6b73b  cmp rdx,0x1000
    // 0xbb6b742  jb short 0xBB6B763
    if (rdx >= 0x1000) {
        // 0xbb6b744  mov r8,[rcx-8]
        r8 = *reinterpret_cast<std::uint64_t*>(rcx - 8);
        // 0xbb6b748  add rcx,0xFFFFFFFFFFFFFFF8
        rcx = rcx - 8;
        // 0xbb6b74c  sub rcx,r8
        rcx = rcx - r8;
        // 0xbb6b74f  cmp rcx,0x20
        // 0xbb6b753  jae 0xBB6F786
        if (rcx >= 0x20) {
            s.rax = rax; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi; s.rbp = rbp;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
            s.xmm6 = xmm6; s.xmm7 = xmm7; s.xmm8 = xmm8; s.xmm9 = xmm9; s.xmm10 = xmm10; s.xmm11 = xmm11;
            s.xmm12 = xmm12; s.xmm13 = xmm13; s.xmm14 = xmm14; s.xmm15 = xmm15;
            return;
        }
        // 0xbb6b759  add rax,0x28
        rax = rax + 0x28;
        // 0xbb6b75d  mov rdx,rax
        rdx = rax;
        // 0xbb6b760  mov rcx,r8
        rcx = r8;
    }
    // loc_bb6b763:
L_bb6b763:
    // 0xbb6b763  call 0xE935700
    sub_e935700_b(reinterpret_cast<void*>(rcx), static_cast<std::uint64_t>(rdx));
    // loc_bb6b768:
L_bb6b768:
    // 0xbb6b768  mov [rbp+0x1030],edi
    *reinterpret_cast<std::uint32_t*>(FR(0x1030)) = edi;
    // 0xbb6b76e  movaps xmm0,[rbp+0x300]
    xmm0 = *reinterpret_cast<__m128*>(FR(0x300));
    // 0xbb6b775  movaps [rbp+0xBB0],xmm0
    *reinterpret_cast<__m128*>(FR(0xBB0)) = xmm0;

    // 0xbb6b77c  mov eax,[0x12ADEAE8]
    // 0xbb6b782  mov ecx,[0x128767C8]
    // 0xbb6b788  mov rdx,gs:[0x58]
    // 0xbb6b791  mov rcx,[rdx+rcx*8]
    // 0xbb6b795  cmp eax,[rcx+4]
    // 0xbb6b79b  jg 0xBB6F8EE
    {
        std::uint32_t flag = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<void*>(native::imageBase() + 0x12ADEAE8));
        std::uint32_t idx = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<void*>(native::imageBase() + 0x128767C8));
        void* tls = reinterpret_cast<void*>(__readgsqword(0x58));
        std::uint64_t slot = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(tls) + idx * 8);
        if (flag > *reinterpret_cast<std::uint32_t*>(reinterpret_cast<void*>(slot + 4))) {
            s.rax = rax; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi; s.rbp = rbp;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
            s.xmm6 = xmm6; s.xmm7 = xmm7; s.xmm8 = xmm8; s.xmm9 = xmm9; s.xmm10 = xmm10; s.xmm11 = xmm11;
            s.xmm12 = xmm12; s.xmm13 = xmm13; s.xmm14 = xmm14; s.xmm15 = xmm15;
            return;
        }
    }

    // 0xbb6b7a1  mov eax,[0x12ADEAF8]
    // 0xbb6b7a7  mov ecx,[0x128767C8]
    // 0xbb6b7ad  mov rdx,gs:[0x58]
    // 0xbb6b7b6  mov rcx,[rdx+rcx*8]
    // 0xbb6b7ba  cmp eax,[rcx+4]
    // 0xbb6b7c0  mov r14,[rbp+0x11F8]
    r14 = *reinterpret_cast<std::uint64_t*>(FR(0x11F8));
    // 0xbb6b7c7  jg 0xBB6F960
    {
        std::uint32_t flag = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<void*>(native::imageBase() + 0x12ADEAF8));
        std::uint32_t idx = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<void*>(native::imageBase() + 0x128767C8));
        void* tls = reinterpret_cast<void*>(__readgsqword(0x58));
        std::uint64_t slot = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(tls) + idx * 8);
        if (flag > *reinterpret_cast<std::uint32_t*>(reinterpret_cast<void*>(slot + 4))) {
            s.rax = rax; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi; s.rbp = rbp;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
            s.xmm6 = xmm6; s.xmm7 = xmm7; s.xmm8 = xmm8; s.xmm9 = xmm9; s.xmm10 = xmm10; s.xmm11 = xmm11;
            s.xmm12 = xmm12; s.xmm13 = xmm13; s.xmm14 = xmm14; s.xmm15 = xmm15;
            return;
        }
    }

    // 0xbb6b7cd  mov eax,[0x12ADEB08]
    // 0xbb6b7d3  mov ecx,[0x128767C8]
    // 0xbb6b7d9  mov rdx,gs:[0x58]
    // 0xbb6b7e2  mov rcx,[rdx+rcx*8]
    // 0xbb6b7e6  cmp eax,[rcx+4]
    // 0xbb6b7ec  jg 0xBB6F9D2
    {
        std::uint32_t flag = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<void*>(native::imageBase() + 0x12ADEB08));
        std::uint32_t idx = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<void*>(native::imageBase() + 0x128767C8));
        void* tls = reinterpret_cast<void*>(__readgsqword(0x58));
        std::uint64_t slot = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(tls) + idx * 8);
        if (flag > *reinterpret_cast<std::uint32_t*>(reinterpret_cast<void*>(slot + 4))) {
            s.rax = rax; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi; s.rbp = rbp;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
            s.xmm6 = xmm6; s.xmm7 = xmm7; s.xmm8 = xmm8; s.xmm9 = xmm9; s.xmm10 = xmm10; s.xmm11 = xmm11;
            s.xmm12 = xmm12; s.xmm13 = xmm13; s.xmm14 = xmm14; s.xmm15 = xmm15;
            return;
        }
    }

    // 0xbb6b7f2  mov eax,[0x12ADEB18]
    // 0xbb6b7f8  mov ecx,[0x128767C8]
    // 0xbb6b7fe  mov rdx,gs:[0x58]
    // 0xbb6b807  mov rcx,[rdx+rcx*8]
    // 0xbb6b80b  cmp eax,[rcx+4]
    // 0xbb6b811  jg 0xBB6FA44
    {
        std::uint32_t flag = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<void*>(native::imageBase() + 0x12ADEB18));
        std::uint32_t idx = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<void*>(native::imageBase() + 0x128767C8));
        void* tls = reinterpret_cast<void*>(__readgsqword(0x58));
        std::uint64_t slot = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(tls) + idx * 8);
        if (flag > *reinterpret_cast<std::uint32_t*>(reinterpret_cast<void*>(slot + 4))) {
            s.rax = rax; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi; s.rbp = rbp;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
            s.xmm6 = xmm6; s.xmm7 = xmm7; s.xmm8 = xmm8; s.xmm9 = xmm9; s.xmm10 = xmm10; s.xmm11 = xmm11;
            s.xmm12 = xmm12; s.xmm13 = xmm13; s.xmm14 = xmm14; s.xmm15 = xmm15;
            return;
        }
    }

    // 0xbb6b817  mov eax,[0x12ADEB28]
    // 0xbb6b81d  mov ecx,[0x128767C8]
    // 0xbb6b823  mov rdx,gs:[0x58]
    // 0xbb6b82c  mov rcx,[rdx+rcx*8]
    // 0xbb6b830  cmp eax,[rcx+4]
    // 0xbb6b836  jg 0xBB6FAB6
    {
        std::uint32_t flag = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<void*>(native::imageBase() + 0x12ADEB28));
        std::uint32_t idx = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<void*>(native::imageBase() + 0x128767C8));
        void* tls = reinterpret_cast<void*>(__readgsqword(0x58));
        std::uint64_t slot = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(tls) + idx * 8);
        if (flag > *reinterpret_cast<std::uint32_t*>(reinterpret_cast<void*>(slot + 4))) {
            s.rax = rax; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi; s.rbp = rbp;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
            s.xmm6 = xmm6; s.xmm7 = xmm7; s.xmm8 = xmm8; s.xmm9 = xmm9; s.xmm10 = xmm10; s.xmm11 = xmm11;
            s.xmm12 = xmm12; s.xmm13 = xmm13; s.xmm14 = xmm14; s.xmm15 = xmm15;
            return;
        }
    }

    // 0xbb6b83c  mov eax,[0x12ADEB38]
    // 0xbb6b842  mov ecx,[0x128767C8]
    // 0xbb6b848  mov rdx,gs:[0x58]
    // 0xbb6b851  mov rcx,[rdx+rcx*8]
    // 0xbb6b855  cmp eax,[rcx+4]
    // 0xbb6b85b  jg 0xBB6FB28
    {
        std::uint32_t flag = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<void*>(native::imageBase() + 0x12ADEB38));
        std::uint32_t idx = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<void*>(native::imageBase() + 0x128767C8));
        void* tls = reinterpret_cast<void*>(__readgsqword(0x58));
        std::uint64_t slot = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(tls) + idx * 8);
        if (flag > *reinterpret_cast<std::uint32_t*>(reinterpret_cast<void*>(slot + 4))) {
            s.rax = rax; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi; s.rbp = rbp;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
            s.xmm6 = xmm6; s.xmm7 = xmm7; s.xmm8 = xmm8; s.xmm9 = xmm9; s.xmm10 = xmm10; s.xmm11 = xmm11;
            s.xmm12 = xmm12; s.xmm13 = xmm13; s.xmm14 = xmm14; s.xmm15 = xmm15;
            return;
        }
    }

    // 0xbb6b861  mov eax,[0x12ADEB48]
    // 0xbb6b867  mov ecx,[0x128767C8]
    // 0xbb6b86d  mov rdx,gs:[0x58]
    // 0xbb6b876  mov rcx,[rdx+rcx*8]
    // 0xbb6b87a  cmp eax,[rcx+4]
    // 0xbb6b880  jg 0xBB6FB9A
    {
        std::uint32_t flag = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<void*>(native::imageBase() + 0x12ADEB48));
        std::uint32_t idx = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<void*>(native::imageBase() + 0x128767C8));
        void* tls = reinterpret_cast<void*>(__readgsqword(0x58));
        std::uint64_t slot = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(tls) + idx * 8);
        if (flag > *reinterpret_cast<std::uint32_t*>(reinterpret_cast<void*>(slot + 4))) {
            s.rax = rax; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi; s.rbp = rbp;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
            s.xmm6 = xmm6; s.xmm7 = xmm7; s.xmm8 = xmm8; s.xmm9 = xmm9; s.xmm10 = xmm10; s.xmm11 = xmm11;
            s.xmm12 = xmm12; s.xmm13 = xmm13; s.xmm14 = xmm14; s.xmm15 = xmm15;
            return;
        }
    }

    // 0xbb6b886  mov eax,[0x12ADEB58]
    // 0xbb6b88c  mov ecx,[0x128767C8]
    // 0xbb6b892  mov rdx,gs:[0x58]
    // 0xbb6b89b  mov rcx,[rdx+rcx*8]
    // 0xbb6b89f  cmp eax,[rcx+4]
    // 0xbb6b8a5  jg 0xBB6FC0C
    {
        std::uint32_t flag = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<void*>(native::imageBase() + 0x12ADEB58));
        std::uint32_t idx = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<void*>(native::imageBase() + 0x128767C8));
        void* tls = reinterpret_cast<void*>(__readgsqword(0x58));
        std::uint64_t slot = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(tls) + idx * 8);
        if (flag > *reinterpret_cast<std::uint32_t*>(reinterpret_cast<void*>(slot + 4))) {
            s.rax = rax; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi; s.rbp = rbp;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
            s.xmm6 = xmm6; s.xmm7 = xmm7; s.xmm8 = xmm8; s.xmm9 = xmm9; s.xmm10 = xmm10; s.xmm11 = xmm11;
            s.xmm12 = xmm12; s.xmm13 = xmm13; s.xmm14 = xmm14; s.xmm15 = xmm15;
            return;
        }
    }

    // 0xbb6b8ab  mov rcx,[rbp+0x11D8]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0x11D8));
    // 0xbb6b8b2  movaps xmm0,[rbp+0x300]
    xmm0 = *reinterpret_cast<__m128*>(FR(0x300));
    // 0xbb6b8b9  movaps [rbp+0x310],xmm0
    *reinterpret_cast<__m128*>(FR(0x310)) = xmm0;
    // 0xbb6b8c0  mov rax,[r14+0x68]
    rax = *reinterpret_cast<std::uint64_t*>(r14 + 0x68);
    // 0xbb6b8c4  movzx r12d,byte ptr [rax+0x610]
    r12 = static_cast<std::uint64_t>(*reinterpret_cast<std::uint8_t*>(rax + 0x610));
    // 0xbb6b8cc  mov rax,[rcx]
    rax = *reinterpret_cast<std::uint64_t*>(rcx);
    // 0xbb6b8cf  mov [rbp+0xF78],rax
    *reinterpret_cast<std::uint64_t*>(FR(0xF78)) = rax;
    // 0xbb6b8d6  xorps xmm0,xmm0
    xmm0 = _mm_setzero_ps();
    // 0xbb6b8d9  movups [rbp+0xF80],xmm0
    *reinterpret_cast<__m128*>(FR(0xF80)) = xmm0;
    // 0xbb6b8e0  mov rax,[rcx+0x10]
    rax = *reinterpret_cast<std::uint64_t*>(rcx + 0x10);
    // 0xbb6b8e4  test rax,rax
    // 0xbb6b8e7  je short 0xBB6B8F3
    if (rax != 0) {
        // 0xbb6b8e9  lock inc dword ptr [rax+8]
        _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8));
        // 0xbb6b8ed  mov rax,[rcx+0x10]
        rax = *reinterpret_cast<std::uint64_t*>(rcx + 0x10);
        // 0xbb6b8f1  jmp short 0xBB6B8F5
    } else {
        // loc_bb6b8f3:
        // 0xbb6b8f3  xor eax,eax
        rax = 0;
    }
    // loc_bb6b8f5:
    // 0xbb6b8f5  mov rcx,[rcx+8]
    rcx = *reinterpret_cast<std::uint64_t*>(rcx + 8);
    // 0xbb6b8f9  mov [rbp+0xF80],rcx
    *reinterpret_cast<std::uint64_t*>(FR(0xF80)) = rcx;
    // 0xbb6b900  mov [rbp+0xF88],rax
    *reinterpret_cast<std::uint64_t*>(FR(0xF88)) = rax;
    // 0xbb6b907  movups [rbp+0xF90],xmm0
    *reinterpret_cast<__m128*>(FR(0xF90)) = xmm0;
    // 0xbb6b90e  mov qword ptr [rbp+0xFA0],0
    *reinterpret_cast<std::uint64_t*>(FR(0xFA0)) = 0;
    // 0xbb6b919  mov byte ptr [rbp+0xFA8],1
    *reinterpret_cast<std::uint8_t*>(FR(0xFA8)) = 1;

    // 0xbb6b920  mov eax,[0x12ADEB68]
    // 0xbb6b926  mov ecx,[0x128767C8]
    // 0xbb6b92c  mov rdx,gs:[0x58]
    // 0xbb6b935  mov rcx,[rdx+rcx*8]
    // 0xbb6b939  cmp eax,[rcx+4]
    // 0xbb6b93f  jg 0xBB6FC7E
    {
        std::uint32_t flag = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<void*>(native::imageBase() + 0x12ADEB68));
        std::uint32_t idx = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<void*>(native::imageBase() + 0x128767C8));
        void* tls = reinterpret_cast<void*>(__readgsqword(0x58));
        std::uint64_t slot = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(tls) + idx * 8);
        if (flag > *reinterpret_cast<std::uint32_t*>(reinterpret_cast<void*>(slot + 4))) {
            s.rax = rax; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi; s.rbp = rbp;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
            s.xmm6 = xmm6; s.xmm7 = xmm7; s.xmm8 = xmm8; s.xmm9 = xmm9; s.xmm10 = xmm10; s.xmm11 = xmm11;
            s.xmm12 = xmm12; s.xmm13 = xmm13; s.xmm14 = xmm14; s.xmm15 = xmm15;
            return;
        }
    }

    // 0xbb6b945  movsx eax,byte ptr [r14+0x344]
    eax = *reinterpret_cast<std::int8_t*>(r14 + 0x344);
    // 0xbb6b94d  xorps xmm0,xmm0
    xmm0 = _mm_setzero_ps();
    // 0xbb6b950  cvtsi2ss xmm0,eax
    xmm0 = _mm_cvtsi32_ss(xmm0, static_cast<int>(eax));
    // 0xbb6b954  mov rax,[0x12ADEB60]
    rax = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<void*>(native::imageBase() + 0x12ADEB60));
    // 0xbb6b95b  mov [rbp+0xBC8],rax
    *reinterpret_cast<std::uint64_t*>(FR(0xBC8)) = rax;
    // 0xbb6b962  mov byte ptr [rbp+0xBD0],0
    *reinterpret_cast<std::uint8_t*>(FR(0xBD0)) = 0;
    // 0xbb6b969  movss [rbp+0x3F0],xmm0
    *reinterpret_cast<__m128*>(FR(0x3F0)) = xmm0;
    // 0xbb6b971  movsd xmm0,[r14+0x33C]
    xmm0 = _mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(r14 + 0x33C)));
    // 0xbb6b97a  movsd [rbp+0x3F4],xmm0
    *reinterpret_cast<__m128*>(FR(0x3F4)) = xmm0;
    // 0xbb6b982  mov dword ptr [rbp+0x3FC],0x3F800000
    *reinterpret_cast<std::uint32_t*>(FR(0x3FC)) = 0x3F800000;
    // 0xbb6b98c  mov qword ptr [rbp-0x50],1
    *reinterpret_cast<std::uint64_t*>(FR(-0x50)) = 1;
    // 0xbb6b994  mov [rbp-0x48],r15
    *reinterpret_cast<std::uint64_t*>(FR(-0x48)) = r15;
    // 0xbb6b998  lea rcx,[rbp+0xF78]
    rcx = reinterpret_cast<std::uint64_t>(&FR(0xF78));
    // 0xbb6b99f  lea rdx,[rbp+0xBC8]
    rdx = reinterpret_cast<std::uint64_t>(&FR(0xBC8));
    // 0xbb6b9a6  lea r8,[rbp-0x50]
    r8 = reinterpret_cast<std::uint64_t>(&FR(-0x50));
    // 0xbb6b9aa  call 0x567B570
    sub_567b570(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0xbb6b9af  nop
    // 0xbb6b9b0  mov rax,[rbp+0x1020]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x1020));
    // 0xbb6b9b7  mov rdi,[rax+0x518]
    rdi = *reinterpret_cast<std::uint64_t*>(rax + 0x518);
    // 0xbb6b9be  mov rax,[rbp+0x3C8]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x3C8));
    // 0xbb6b9c5  xorps xmm0,xmm0
    xmm0 = _mm_setzero_ps();
    // 0xbb6b9c8  movaps [rbp+0x3F0],xmm0
    *reinterpret_cast<__m128*>(FR(0x3F0)) = xmm0;
    // 0xbb6b9cf  mov rcx,[rax+8]
    rcx = *reinterpret_cast<std::uint64_t*>(rax + 8);
    // 0xbb6b9d3  test rcx,rcx
    // 0xbb6b9d6  je short 0xBB6BA1F
    if (rcx != 0) {
        // 0xbb6b9d8  lock inc dword ptr [rcx+8]
        _InterlockedIncrement(reinterpret_cast<volatile long*>(rcx + 8));
        // 0xbb6b9dc  mov rsi,[rbp+0x3F8]
        rsi = *reinterpret_cast<std::uint64_t*>(FR(0x3F8));
        // 0xbb6b9e3  movups xmm0,[rax]
        xmm0 = *reinterpret_cast<__m128*>(rax);
        // 0xbb6b9e6  movaps [rbp+0x3F0],xmm0
        *reinterpret_cast<__m128*>(FR(0x3F0)) = xmm0;
        // 0xbb6b9ed  test rsi,rsi
        // 0xbb6b9f0  je short 0xBB6BA34
        if (rsi != 0) {
            // 0xbb6b9f2  lock dec dword ptr [rsi+8]
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) == 0) {
                // 0xbb6b9f6  jne short 0xBB6BA34
                // 0xbb6b9f8  mov rax,[rsi]
                rax = *reinterpret_cast<std::uint64_t*>(rsi);
                // 0xbb6b9fb  mov rax,[rax]
                rax = *reinterpret_cast<std::uint64_t*>(rax);
                // 0xbb6b9fe  mov rcx,rsi
                rcx = rsi;
                // 0xbb6ba01  call qword ptr [0xF99FFA0]
                {
                    void* iface = reinterpret_cast<void*>(rcx);
                    void** vtable = *reinterpret_cast<void***>(iface);
                    void* fn = vtable[1];
                    reinterpret_cast<void(*)(void*)>(fn)(iface);
                }
                // 0xbb6ba07  lock dec dword ptr [rsi+0xC]
                if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) == 0) {
                    // 0xbb6ba0b  jne short 0xBB6BA34
                    // 0xbb6ba0d  mov rax,[rsi]
                    rax = *reinterpret_cast<std::uint64_t*>(rsi);
                    // 0xbb6ba10  mov rax,[rax+8]
                    rax = *reinterpret_cast<std::uint64_t*>(rax + 8);
                    // 0xbb6ba14  mov rcx,rsi
                    rcx = rsi;
                    // 0xbb6ba17  call qword ptr [0xF99FFA0]
                    {
                        void* iface = reinterpret_cast<void*>(rcx);
                        void** vtable = *reinterpret_cast<void***>(iface);
                        void* fn = vtable[1];
                        reinterpret_cast<void(*)(void*)>(fn)(iface);
                    }
                }
            }
            // 0xbb6ba1d  jmp short 0xBB6BA34
        }
    } else {
        // loc_bb6ba1f:
        // 0xbb6ba1f  mov rax,[rax]
        rax = *reinterpret_cast<std::uint64_t*>(rax);
        // 0xbb6ba22  mov [rbp+0x3F0],rax
        *reinterpret_cast<std::uint64_t*>(FR(0x3F0)) = rax;
        // 0xbb6ba29  mov qword ptr [rbp+0x3F8],0
        *reinterpret_cast<std::uint64_t*>(FR(0x3F8)) = 0;
    }
    // loc_bb6ba34:
    // 0xbb6ba34  mov rax,[rbp+0x3F0]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x3F0));
    // 0xbb6ba3b  mov rax,[rax+0x18]
    rax = *reinterpret_cast<std::uint64_t*>(rax + 0x18);
    // 0xbb6ba3f  mov rax,[rax]
    rax = *reinterpret_cast<std::uint64_t*>(rax);
    // 0xbb6ba42  mov [rbp+0x320],rax
    *reinterpret_cast<std::uint64_t*>(FR(0x320)) = rax;
    // 0xbb6ba49  lea r13,[rbp+0x328]
    r13 = reinterpret_cast<std::uint64_t>(&FR(0x328));
    // 0xbb6ba50  mov r8,[rdi]
    r8 = *reinterpret_cast<std::uint64_t*>(rdi);
    // 0xbb6ba53  mov rdx,[rax+0x170]
    rdx = *reinterpret_cast<std::uint64_t*>(rax + 0x170);
    // 0xbb6ba5a  mov rcx,r13
    rcx = r13;
    // 0xbb6ba5d  call 0xE86B370
    sub_e86b370(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));

    // 0xbb6ba62  nop
    // 0xbb6ba63  mov [rbp+0x3A0],rdi
    *reinterpret_cast<std::uint64_t*>(FR(0x3A0)) = rdi;
    // 0xbb6ba6a  mov rsi,[rbp+0x3F8]
    rsi = *reinterpret_cast<std::uint64_t*>(FR(0x3F8));
    // 0xbb6ba71  test rsi,rsi
    // 0xbb6ba74  je short 0xBB6BAA1
    if (rsi != 0) {
        // 0xbb6ba76  lock dec dword ptr [rsi+8]
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) == 0) {
            // 0xbb6ba7a  jne short 0xBB6BAA1
            // 0xbb6ba7c  mov rax,[rsi]
            rax = *reinterpret_cast<std::uint64_t*>(rsi);
            // 0xbb6ba7f  mov rax,[rax]
            rax = *reinterpret_cast<std::uint64_t*>(rax);
            // 0xbb6ba82  mov rcx,rsi
            rcx = rsi;
            // 0xbb6ba85  call qword ptr [0xF99FFA0]
            {
                void* iface = reinterpret_cast<void*>(rcx);
                void** vtable = *reinterpret_cast<void***>(iface);
                void* fn = vtable[1];
                reinterpret_cast<void(*)(void*)>(fn)(iface);
            }
            // 0xbb6ba8b  lock dec dword ptr [rsi+0xC]
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) == 0) {
                // 0xbb6ba8f  jne short 0xBB6BAA1
                // 0xbb6ba91  mov rax,[rsi]
                rax = *reinterpret_cast<std::uint64_t*>(rsi);
                // 0xbb6ba94  mov rax,[rax+8]
                rax = *reinterpret_cast<std::uint64_t*>(rax + 8);
                // 0xbb6ba98  mov rcx,rsi
                rcx = rsi;
                // 0xbb6ba9b  call qword ptr [0xF99FFA0]
                {
                    void* iface = reinterpret_cast<void*>(rcx);
                    void** vtable = *reinterpret_cast<void***>(iface);
                    void* fn = vtable[1];
                    reinterpret_cast<void(*)(void*)>(fn)(iface);
                }
            }
        }
    }
    // loc_bb6baa1:
    // 0xbb6baa1  mov rsi,[rbp+0x320]
    rsi = *reinterpret_cast<std::uint64_t*>(FR(0x320));
    // 0xbb6baa8  lea rcx,[rbp+0x3F8]
    rcx = reinterpret_cast<std::uint64_t>(&FR(0x3F8));
    // 0xbb6baaf  xorps xmm0,xmm0
    xmm0 = _mm_setzero_ps();
    // 0xbb6bab2  movaps [rbp+0x400],xmm0
    *reinterpret_cast<__m128*>(FR(0x400)) = xmm0;
    // 0xbb6bab9  movaps [rbp+0x3F0],xmm0
    *reinterpret_cast<__m128*>(FR(0x3F0)) = xmm0;
    // 0xbb6bac0  mov qword ptr [rbp+0x410],0xF
    *reinterpret_cast<std::uint64_t*>(FR(0x410)) = 0xF;
    // 0xbb6bacb  mov qword ptr [rbp+0x418],0
    *reinterpret_cast<std::uint64_t*>(FR(0x418)) = 0;
    // 0xbb6bad6  lea r9,[0xF549789]
    r9 = native::imageBase() + 0xF549789;
    // 0xbb6badd  mov edx,0x16
    edx = 0x16;
    // 0xbb6bae2  call 0x9D6D0
    sub_9d6d0_b(reinterpret_cast<const char*>(r9));

    // 0xbb6bae7  nop
    // 0xbb6bae8  mov rax,0x289BD38B28795CBC
    rax = 0x289BD38B28795CBCULL;
    // 0xbb6baf2  mov [rbp+0x3F0],rax
    *reinterpret_cast<std::uint64_t*>(FR(0x3F0)) = rax;
    // 0xbb6baf9  mov rdx,[rsi+0x2F8]
    rdx = *reinterpret_cast<std::uint64_t*>(rsi + 0x2F8);
    // 0xbb6bb00  mov r8,[rsi+0x300]
    r8 = *reinterpret_cast<std::uint64_t*>(rsi + 0x300);
    // 0xbb6bb07  lea rcx,[rbp-0x50]
    rcx = reinterpret_cast<std::uint64_t>(&FR(-0x50));
    // 0xbb6bb0b  lea r9,[rbp+0x3F0]
    r9 = reinterpret_cast<std::uint64_t>(&FR(0x3F0));
    // 0xbb6bb12  call 0xC4BBA0
    sub_c4bba0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0xbb6bb17  nop
    // 0xbb6bb18  mov rcx,[rbp-0x50]
    rcx = reinterpret_cast<std::uint64_t>(&FR(-0x50));
    // 0xbb6bb1c  mov bl,1
    rbx = (rbx & ~0xFFULL) | 0x1ULL;
    // 0xbb6bb1e  cmp rcx,[rbp-0x48]
    // 0xbb6bb22  je short 0xBB6BB5C
    if (rcx == *reinterpret_cast<std::uint64_t*>(FR(-0x48))) goto L_bb6bb5c;
    // 0xbb6bb24  mov rdx,rcx
    rdx = rcx;
    // 0xbb6bb27  sub rdx,[rsi+0x2F8]
    rdx = rdx - *reinterpret_cast<std::uint64_t*>(rsi + 0x2F8);
    // 0xbb6bb2e  mov rax,0xAAAAAAAAAAAAAAAB
    rax = 0xAAAAAAAAAAAAAAABULL;
    // 0xbb6bb38  imul rax,rdx
    rax = rax * rdx;
    // 0xbb6bb3c  add rax,[rsi+0x310]
    rax = rax + *reinterpret_cast<std::uint64_t*>(rsi + 0x310);
    // 0xbb6bb43  cmp rcx,[rsi+0x300]
    // 0xbb6bb4a  jne short 0xBB6BB55
    if (rcx != *reinterpret_cast<std::uint64_t*>(rsi + 0x300)) goto L_bb6bb55;
    // 0xbb6bb4c  cmp rax,[rsi+0x318]
    // 0xbb6bb53  je short 0xBB6BB5C
    if (rax == *reinterpret_cast<std::uint64_t*>(rsi + 0x318)) goto L_bb6bb5c;
L_bb6bb55:
    // 0xbb6bb55  cmp qword ptr [rax],0
    // 0xbb6bb59  sete bl
    rbx = (rbx & ~0xFFULL) | (*reinterpret_cast<std::uint64_t*>(rax) == 0 ? 1 : 0);
L_bb6bb5c:
    // 0xbb6bb5c  mov rax,[rbp+0x410]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x410));
    // 0xbb6bb63  cmp rax,0x10
    // 0xbb6bb67  jb short 0xBB6BBA1
    if (rax < 0x10) goto L_bb6bba1;
    // 0xbb6bb69  mov rcx,[rbp+0x3f8]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0x3F8));
    // 0xbb6bb70  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbb6bb74  cmp rdx,0x1000
    // 0xbb6bb7b  jb short 0xBB6BB9C
    if (rdx >= 0x1000) {
        // 0xbb6bb7d  mov r8,[rcx-8]
        r8 = *reinterpret_cast<std::uint64_t*>(rcx - 8);
        // 0xbb6bb81  add rcx,0xFFFFFFFFFFFFFFF8
        rcx = rcx - 8;
        // 0xbb6bb85  sub rcx,r8
        rcx = rcx - r8;
        // 0xbb6bb88  cmp rcx,0x20
        // 0xbb6bb8c  jae 0xBB6F786
        if (rcx >= 0x20) {
            s.rax = rax; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi; s.rbp = rbp;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
            s.xmm6 = xmm6; s.xmm7 = xmm7; s.xmm8 = xmm8; s.xmm9 = xmm9; s.xmm10 = xmm10; s.xmm11 = xmm11;
            s.xmm12 = xmm12; s.xmm13 = xmm13; s.xmm14 = xmm14; s.xmm15 = xmm15;
            return;
        }
        // 0xbb6bb92  add rax,0x28
        rax = rax + 0x28;
        // 0xbb6bb96  mov rdx,rax
        rdx = rax;
        // 0xbb6bb99  mov rcx,r8
        rcx = r8;
    }
L_bb6bb9c:
    // 0xbb6bb9c  call 0xE935700
    sub_e935700_b(reinterpret_cast<void*>(rcx), static_cast<std::uint64_t>(rdx));
L_bb6bba1:
    // 0xbb6bba1  test bl,bl
    // 0xbb6bba3  je short 0xBB6BBB6
    if ((rbx & 1) == 0) goto L_bb6bbb6;
    // 0xbb6bba5  lea rcx,[rbp+0xF78]
    rcx = reinterpret_cast<std::uint64_t>(&FR(0xF78));
    // 0xbb6bbac  call 0x655CEA0
    sub_655cea0_b(reinterpret_cast<void*>(rcx));
    // 0xbb6bbb1  jmp 0xBB6E2AE
    s.rax = rax; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi; s.rbp = rbp;
    s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.xmm6 = xmm6; s.xmm7 = xmm7; s.xmm8 = xmm8; s.xmm9 = xmm9; s.xmm10 = xmm10; s.xmm11 = xmm11;
    s.xmm12 = xmm12; s.xmm13 = xmm13; s.xmm14 = xmm14; s.xmm15 = xmm15;
    return;
L_bb6bbb6:
    // 0xbb6bbb6  mov rcx,[rbp+0xF78]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0xF78));
    // 0xbb6bbbd  mov rax,[rbp+0xF88]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0xF88));
    // 0xbb6bbc4  mov [rbp+0xBC8],rcx
    *reinterpret_cast<std::uint64_t*>(FR(0xBC8)) = rcx;
    // 0xbb6bbcb  xorps xmm0,xmm0
    xmm0 = _mm_setzero_ps();
    // 0xbb6bbce  movups [rbp+0xBD0],xmm0
    *reinterpret_cast<__m128*>(FR(0xBD0)) = xmm0;
    // 0xbb6bbd5  test rax,rax
    // 0xbb6bbd8  je short 0xBB6BBE7
    if (rax != 0) {
        // 0xbb6bbda  lock inc dword ptr [rax+8]
        _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8));
        // 0xbb6bbde  mov rax,[rbp+0xF88]
        rax = *reinterpret_cast<std::uint64_t*>(FR(0xF88));
        // 0xbb6bbe5  jmp short 0xBB6BBE9
    } else {
        // loc_bb6bbe7:
        // 0xbb6bbe7  xor eax,eax
        rax = 0;
    }
    // loc_bb6bbe9:
    // 0xbb6bbe9  mov rcx,[rbp+0xF80]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0xF80));
    // 0xbb6bbf0  mov [rbp+0xBD0],rcx
    *reinterpret_cast<std::uint64_t*>(FR(0xBD0)) = rcx;
    // 0xbb6bbf7  mov [rbp+0xBD8],rax
    *reinterpret_cast<std::uint64_t*>(FR(0xBD8)) = rax;
    // 0xbb6bbfe  movups [rbp+0xBE0],xmm0
    *reinterpret_cast<__m128*>(FR(0xBE0)) = xmm0;
    // 0xbb6bc05  mov qword ptr [rbp+0xBF0],0
    *reinterpret_cast<std::uint64_t*>(FR(0xBF0)) = 0;
    // 0xbb6bc10  mov byte ptr [rbp+0xBF8],1
    *reinterpret_cast<std::uint8_t*>(FR(0xBF8)) = 1;
    // 0xbb6bc17  lea rcx,[rbp+0xC00]
    rcx = reinterpret_cast<std::uint64_t>(&FR(0xC00));
    // 0xbb6bc1e  mov rax,[r14+8]
    rax = *reinterpret_cast<std::uint64_t*>(r14 + 8);
    // 0xbb6bc22  mov [rbp+0xC00],rax
    *reinterpret_cast<std::uint64_t*>(FR(0xC00)) = rax;
    // 0xbb6bc29  movups [rbp+0xC08],xmm0
    *reinterpret_cast<__m128*>(FR(0xC08)) = xmm0;
    // 0xbb6bc30  mov qword ptr [rbp+0xC18],0
    *reinterpret_cast<std::uint64_t*>(FR(0xC18)) = 0;
    // 0xbb6bc3b  lea r8,[r14+0x10]
    r8 = r14 + 0x10;
    // 0xbb6bc3f  mov rdx,[r14+0x18]
    rdx = *reinterpret_cast<std::uint64_t*>(r14 + 0x18);
    // 0xbb6bc43  sub rdx,[r14+0x10]
    rdx = rdx - *reinterpret_cast<std::uint64_t*>(r14 + 0x10);
    // 0xbb6bc47  lea r9,[r14+0x18]
    r9 = r14 + 0x18;
    // 0xbb6bc4b  sar rdx,3
    rdx = static_cast<std::int64_t>(rdx) >> 3;
    // 0xbb6bc4f  mov rax,0xCCCCCCCCCCCCCCCD
    rax = 0xCCCCCCCCCCCCCCCDULL;
    // 0xbb6bc59  imul rdx,rax
    rdx = rdx * rax;
    // 0xbb6bc5d  mov [rbp+0xE68],r8
    *reinterpret_cast<std::uint64_t*>(FR(0xE68)) = r8;
    // 0xbb6bc64  mov [rbp+0xE70],r9
    *reinterpret_cast<std::uint64_t*>(FR(0xE70)) = r9;
    // 0xbb6bc6b  call 0x56B8630
    sub_56b8630(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0xbb6bc70  nop
    // 0xbb6bc71  mov rax,[r14+0x28]
    rax = *reinterpret_cast<std::uint64_t*>(r14 + 0x28);
    // 0xbb6bc75  mov [rbp+0xC20],rax
    *reinterpret_cast<std::uint64_t*>(FR(0xC20)) = rax;
    // 0xbb6bc7c  lea r8,[rbp+0xC28]
    r8 = reinterpret_cast<std::uint64_t>(&FR(0xC28));
    // 0xbb6bc83  lea rsi,[r14+0x30]
    rsi = r14 + 0x30;
    // 0xbb6bc87  mov byte ptr [rbp+0xC38],0xFF
    *reinterpret_cast<std::uint8_t*>(FR(0xC38)) = 0xFF;
    // 0xbb6bc8e  movzx eax,byte ptr [r14+0x40]
    eax = *reinterpret_cast<std::uint8_t*>(r14 + 0x40);
    // 0xbb6bc93  cmp rax,3
    // 0xbb6bc97  ja short 0xBB6BCF1
    if (eax <= 3) {
        // 0xbb6bc99  lea rcx,[0xF440AF0]
        // 0xbb6bca0  movsxd rdx,[rcx+rax*4]
        // 0xbb6bca4  add rdx,rcx
        // 0xbb6bca7  jmp rdx
        switch (eax) {
            case 0: {
                // 0xbb6bca9  mov rcx,[rsi]
                rcx = *reinterpret_cast<std::uint64_t*>(rsi);
                // 0xbb6bcac  mov [rbp+0xC28],rcx
                *reinterpret_cast<std::uint64_t*>(FR(0xC28)) = rcx;
                // 0xbb6bcb3  jmp short 0xBB6BCEB
                goto L_bb6bceb;
            }
            case 1: {
                // 0xbb6bcb5  movups xmm0,[rsi]
                xmm0 = *reinterpret_cast<__m128*>(rsi);
                // 0xbb6bcb8  movups [r8],xmm0
                *reinterpret_cast<__m128*>(r8) = xmm0;
                // 0xbb6bcbc  jmp short 0xBB6BCEB
                goto L_bb6bceb;
            }
            case 2: {
                // 0xbb6bcbe  xorps xmm0,xmm0
                xmm0 = _mm_setzero_ps();
                // 0xbb6bcc1  movups [r8],xmm0
                *reinterpret_cast<__m128*>(r8) = xmm0;
                // 0xbb6bcc5  mov rcx,[r14+0x38]
                rcx = *reinterpret_cast<std::uint64_t*>(r14 + 0x38);
                // 0xbb6bcc9  test rcx,rcx
                // 0xbb6bccc  je short 0xBB6BCD8
                if (rcx != 0) {
                    // 0xbb6bcce  lock inc dword ptr [rcx+8]
                    _InterlockedIncrement(reinterpret_cast<volatile long*>(rcx + 8));
                    // 0xbb6bcd2  mov rcx,[r14+0x38]
                    rcx = *reinterpret_cast<std::uint64_t*>(r14 + 0x38);
                    // 0xbb6bcd6  jmp short 0xBB6BCDA
                } else {
                    // loc_bb6bcd8:
                    // 0xbb6bcd8  xor ecx,ecx
                    rcx = 0;
                }
                // loc_bb6bcda:
                // 0xbb6bcda  mov rdx,[rsi]
                rdx = *reinterpret_cast<std::uint64_t*>(rsi);
                // 0xbb6bcdd  mov [rbp+0xC28],rdx
                *reinterpret_cast<std::uint64_t*>(FR(0xC28)) = rdx;
                // 0xbb6bce4  mov [rbp+0xC30],rcx
                *reinterpret_cast<std::uint64_t*>(FR(0xC30)) = rcx;
                // fall through to loc_bb6bceb
                goto L_bb6bceb;
            }
            case 3:
            default:
                // Jump table case 3 (and ja target) goes to loc_bb6bcf1
                goto L_bb6bcf1;
        }
    }
L_bb6bceb:
    // 0xbb6bceb  mov [rbp+0xC38],al
    *reinterpret_cast<std::uint8_t*>(FR(0xC38)) = static_cast<std::uint8_t>(eax);
L_bb6bcf1:
    // 0xbb6bcf1  mov rax,[r14+0x58]
    rax = *reinterpret_cast<std::uint64_t*>(r14 + 0x58);
    // 0xbb6bcf5  mov [rbp+0xC50],rax
    *reinterpret_cast<std::uint64_t*>(FR(0xC50)) = rax;
    // 0xbb6bcfc  movups xmm0,[r14+0x48]
    xmm0 = *reinterpret_cast<__m128*>(r14 + 0x48);
    // 0xbb6bd01  movups [rbp+0xC40],xmm0
    *reinterpret_cast<__m128*>(FR(0xC40)) = xmm0;
    // 0xbb6bd08  mov rax,[rbp+0x320]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x320));
    // 0xbb6bd0f  mov [rbp+0xC58],rax
    *reinterpret_cast<std::uint64_t*>(FR(0xC58)) = rax;
    // 0xbb6bd16  lea rcx,[rbp+0xC60]
    rcx = reinterpret_cast<std::uint64_t>(&FR(0xC60));
    // 0xbb6bd1d  mov rdx,r13
    rdx = r13;
    // 0xbb6bd20  call 0xE869FF0
    sub_e869ff0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0xbb6bd25  nop
    // 0xbb6bd26  mov r8,[rbp+0x1210]
    r8 = *reinterpret_cast<std::uint64_t*>(FR(0x1210));
    // 0xbb6bd2d  mov rdx,[rbp+0x1208]
    rdx = *reinterpret_cast<std::uint64_t*>(FR(0x1208));
    // 0xbb6bd34  mov rcx,[rbp+0x1200]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0x1200));
    // 0xbb6bd3b  movzx r9d,byte ptr [rbp+0x11D0]
    r9 = static_cast<std::uint64_t>(*reinterpret_cast<std::uint8_t*>(FR(0x11D0)));
    // 0xbb6bd43  xor r12b,1
    r12 = (r12 & ~0xFFULL) | ((r12 & 0xFFULL) ^ 0x1ULL);
    // 0xbb6bd47  mov rax,[rbp+0x3A0]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x3A0));
    // 0xbb6bd4e  mov [rbp+0xCD8],rax
    *reinterpret_cast<std::uint64_t*>(FR(0xCD8)) = rax;
    // 0xbb6bd55  mov qword ptr [rbp+0x3A0],0
    *reinterpret_cast<std::uint64_t*>(FR(0x3A0)) = 0;
    // 0xbb6bd60  movaps xmm0,[rbp+0xE80]
    xmm0 = *reinterpret_cast<__m128*>(FR(0xE80));
    // 0xbb6bd67  movups [rbp+0xCE0],xmm0
    *reinterpret_cast<__m128*>(FR(0xCE0)) = xmm0;
    // 0xbb6bd6e  movaps xmm0,[rbp+0xE90]
    xmm0 = *reinterpret_cast<__m128*>(FR(0xE90));
    // 0xbb6bd75  movups [rbp+0xCF0],xmm0
    *reinterpret_cast<__m128*>(FR(0xCF0)) = xmm0;
    // 0xbb6bd7c  movaps xmm0,[rbp+0xEA0]
    xmm0 = *reinterpret_cast<__m128*>(FR(0xEA0));
    // 0xbb6bd83  movups [rbp+0xD00],xmm0
    *reinterpret_cast<__m128*>(FR(0xD00)) = xmm0;
    // 0xbb6bd8a  movaps xmm0,[rbp+0xEB0]
    xmm0 = *reinterpret_cast<__m128*>(FR(0xEB0));
    // 0xbb6bd91  movups [rbp+0xD10],xmm0
    *reinterpret_cast<__m128*>(FR(0xD10)) = xmm0;
    // 0xbb6bd98  movups [rbp+0xD20],xmm10
    *reinterpret_cast<__m128*>(FR(0xD20)) = xmm10;
    // 0xbb6bda0  movups [rbp+0xD30],xmm11
    *reinterpret_cast<__m128*>(FR(0xD30)) = xmm11;
    // 0xbb6bda8  movups [rbp+0xD40],xmm12
    *reinterpret_cast<__m128*>(FR(0xD40)) = xmm12;
    // 0xbb6bdb0  movups [rbp+0xD50],xmm13
    *reinterpret_cast<__m128*>(FR(0xD50)) = xmm13;
    // 0xbb6bdb8  mov rax,[rbp+0x1098]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x1098));
    // 0xbb6bdbf  mov [rbp+0xD60],rax
    *reinterpret_cast<std::uint64_t*>(FR(0xD60)) = rax;
    // 0xbb6bdc6  movlps [rbp+0xD68],xmm7
    {
        auto* dst = reinterpret_cast<std::uint64_t*>(FR(0xD68));
        *dst = (*dst & 0xFFFFFFFFFFFFFFFFULL) | (static_cast<std::uint64_t>(_mm_cvtss_f32(xmm7)) & 0xFFFFFFFFULL);
    }
    // 0xbb6bdcd  mov eax,[rbp+0x10AC]
    eax = *reinterpret_cast<std::uint32_t*>(FR(0x10AC));
    // 0xbb6bdd3  mov [rbp+0xD70],eax
    *reinterpret_cast<std::uint32_t*>(FR(0xD70)) = eax;
    // 0xbb6bdd9  movups [rbp+0xD74],xmm14
    *reinterpret_cast<__m128*>(FR(0xD74)) = xmm14;
    // 0xbb6bde1  movups [rbp+0xD84],xmm15
    *reinterpret_cast<__m128*>(FR(0xD84)) = xmm15;
    // 0xbb6bde9  movaps xmm0,[rbp+0xEC0]
    xmm0 = *reinterpret_cast<__m128*>(FR(0xEC0));
    // 0xbb6bdf0  movups [rbp+0xD94],xmm0
    *reinterpret_cast<__m128*>(FR(0xD94)) = xmm0;
    // 0xbb6bdf7  movaps xmm0,[rbp+0xED0]
    xmm0 = *reinterpret_cast<__m128*>(FR(0xED0));
    // 0xbb6bdfe  movups [rbp+0xDA4],xmm0
    *reinterpret_cast<__m128*>(FR(0xDA4)) = xmm0;
    // 0xbb6be05  movaps xmm0,[rbp+0xEE0]
    xmm0 = *reinterpret_cast<__m128*>(FR(0xEE0));
    // 0xbb6be0c  movups [rbp+0xDB4],xmm0
    *reinterpret_cast<__m128*>(FR(0xDB4)) = xmm0;
    // 0xbb6be13  movaps xmm0,[rbp+0xEF0]
    xmm0 = *reinterpret_cast<__m128*>(FR(0xEF0));
    // 0xbb6be1a  movups [rbp+0xDC4],xmm0
    *reinterpret_cast<__m128*>(FR(0xDC4)) = xmm0;
    // 0xbb6be21  movaps xmm0,[rbp+0xF00]
    xmm0 = *reinterpret_cast<__m128*>(FR(0xF00));
    // 0xbb6be28  movups [rbp+0xDD4],xmm0
    *reinterpret_cast<__m128*>(FR(0xDD4)) = xmm0;
    // 0xbb6be2f  movaps xmm0,[rbp+0xF10]
    xmm0 = *reinterpret_cast<__m128*>(FR(0xF10));
    // 0xbb6be36  movups [rbp+0xDE4],xmm0
    *reinterpret_cast<__m128*>(FR(0xDE4)) = xmm0;
    // 0xbb6be3d  movaps xmm0,[rbp+0x310]
    xmm0 = *reinterpret_cast<__m128*>(FR(0x310));
    // 0xbb6be44  movups [rbp+0xDF4],xmm0
    *reinterpret_cast<__m128*>(FR(0xDF4)) = xmm0;
    // 0xbb6be4b  mov dword ptr [rbp+0xE04],0
    *reinterpret_cast<std::uint32_t*>(FR(0xE04)) = 0;
    // 0xbb6be55  mov byte ptr [rbp+0xE08],0xF
    *reinterpret_cast<std::uint8_t*>(FR(0xE08)) = 0xF;
    // 0xbb6be5c  mov dword ptr [rbp+0xE0C],0
    *reinterpret_cast<std::uint32_t*>(FR(0xE0C)) = 0;
    // 0xbb6be66  mov word ptr [rbp+0xE10],0
    *reinterpret_cast<std::uint16_t*>(FR(0xE10)) = 0;
    // 0xbb6be6f  mov byte ptr [rbp+0xE12],2
    *reinterpret_cast<std::uint8_t*>(FR(0xE12)) = 2;
    // 0xbb6be76  mov dword ptr [rbp+0xE14],0
    *reinterpret_cast<std::uint32_t*>(FR(0xE14)) = 0;
    // 0xbb6be80  mov byte ptr [rbp+0xE18],0
    *reinterpret_cast<std::uint8_t*>(FR(0xE18)) = 0;
    // 0xbb6be87  xorps xmm0,xmm0
    xmm0 = _mm_setzero_ps();
    // 0xbb6be8a  movups [rbp+0xE1C],xmm0
    *reinterpret_cast<__m128*>(FR(0xE1C)) = xmm0;
    // 0xbb6be91  movups [rbp+0xE28],xmm0
    *reinterpret_cast<__m128*>(FR(0xE28)) = xmm0;
    // 0xbb6be98  mov byte ptr [rbp+0xE38],3
    *reinterpret_cast<std::uint8_t*>(FR(0xE38)) = 3;
    // 0xbb6be9f  mov qword ptr [rbp+0xE3C],0
    *reinterpret_cast<std::uint64_t*>(FR(0xE3C)) = 0;
    // 0xbb6beaa  mov dword ptr [rbp+0xE44],0
    *reinterpret_cast<std::uint32_t*>(FR(0xE44)) = 0;
    // 0xbb6beb4  mov byte ptr [rbp+0xE48],3
    *reinterpret_cast<std::uint8_t*>(FR(0xE48)) = 3;
    // 0xbb6bebb  mov qword ptr [rbp+0xE4C],0
    *reinterpret_cast<std::uint64_t*>(FR(0xE4C)) = 0;
    // 0xbb6bec6  mov dword ptr [rbp+0xE54],0
    *reinterpret_cast<std::uint32_t*>(FR(0xE54)) = 0;
    // 0xbb6bed0  mov byte ptr [rbp+0xE58],1
    *reinterpret_cast<std::uint8_t*>(FR(0xE58)) = 1;
    // 0xbb6bed7  mov [rbp+0xE59],r12b
    *reinterpret_cast<std::uint8_t*>(FR(0xE59)) = static_cast<std::uint8_t>(r12);
    // 0xbb6bede  mov byte ptr [rbp+0xE5A],0xFF
    *reinterpret_cast<std::uint8_t*>(FR(0xE5A)) = 0xFF;
    // 0xbb6bee5  movzx eax,byte ptr [r14+0xCD0]
    eax = *reinterpret_cast<std::uint8_t*>(r14 + 0xCD0);
    // 0xbb6beed  mov [rbp+0xE5C],al
    *reinterpret_cast<std::uint8_t*>(FR(0xE5C)) = static_cast<std::uint8_t>(eax);
    // 0xbb6bef3  movzx eax,byte ptr [r14+0x8C8]
    eax = *reinterpret_cast<std::uint8_t*>(r14 + 0x8C8);
    // 0xbb6befb  mov [rbp+0xE5D],al
    *reinterpret_cast<std::uint8_t*>(FR(0xE5D)) = static_cast<std::uint8_t>(eax);
    // 0xbb6bf01  mov [rbp+0xE5E],r9b
    *reinterpret_cast<std::uint8_t*>(FR(0xE5E)) = static_cast<std::uint8_t>(r9);
    // 0xbb6bf08  cmp byte ptr [r14+0x301],0
    // 0xbb6bf10  mov [rbp+0x1068],rsi
    *reinterpret_cast<std::uint64_t*>(FR(0x1068)) = rsi;
    // 0xbb6bf17  jne short 0xBB6BF23
    if (*reinterpret_cast<std::uint8_t*>(r14 + 0x301) != 0) {
        // 0xbb6bf23  movss xmm1,[0xEEE7C00]
        xmm1 = *reinterpret_cast<__m128*>(reinterpret_cast<void*>(native::imageBase() + 0xEEE7C00));
    } else {
        // 0xbb6bf19  movss xmm1,[0xEEC8060]
        xmm1 = *reinterpret_cast<__m128*>(reinterpret_cast<void*>(native::imageBase() + 0xEEC8060));
    }
    // loc_bb6bf2b:
    // 0xbb6bf2b  movss [rbp+0xE60],xmm1
    *reinterpret_cast<__m128*>(FR(0xE60)) = xmm1;
    // 0xbb6bf33  mov rax,[0x12ADEB20]
    rax = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<void*>(native::imageBase() + 0x12ADEB20));
    // 0xbb6bf3a  mov [rbp+0x1048],rax
    *reinterpret_cast<std::uint64_t*>(FR(0x1048)) = rax;
    // 0xbb6bf41  mov di,[0x128C1A58]
    rdi = (rdi & ~0xFFFFULL) | *reinterpret_cast<std::uint16_t*>(reinterpret_cast<void*>(native::imageBase() + 0x128C1A58));
    // 0xbb6bf48  mov rax,[rbp+0x1028]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x1028));
    // 0xbb6bf4f  mov rax,[rax+8]
    rax = *reinterpret_cast<std::uint64_t*>(rax + 8);
    // 0xbb6bf53  mov [rbp+0x1040],rax
    *reinterpret_cast<std::uint64_t*>(FR(0x1040)) = rax;
    // 0xbb6bf5a  mov rax,[0x12ADEB10]
    rax = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<void*>(native::imageBase() + 0x12ADEB10));
    // 0xbb6bf61  mov [rbp+0x1038],rax
    *reinterpret_cast<std::uint64_t*>(FR(0x1038)) = rax;
    // 0xbb6bf68  mov r12,[r8+8]
    r12 = *reinterpret_cast<std::uint64_t*>(r8 + 8);
    // 0xbb6bf6c  mov r15,[0x12ADEB00]
    r15 = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<void*>(native::imageBase() + 0x12ADEB00));
    // 0xbb6bf73  mov rbx,[rdx+8]
    rbx = *reinterpret_cast<std::uint64_t*>(rdx + 8);
    // 0xbb6bf77  mov r14,[0x12ADEAF0]
    r14 = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<void*>(native::imageBase() + 0x12ADEAF0));
    // 0xbb6bf7e  mov r13,[rcx+8]
    r13 = *reinterpret_cast<std::uint64_t*>(rcx + 8);
    // 0xbb6bf82  movaps [rbp+0xF60],xmm0
    *reinterpret_cast<__m128*>(FR(0xF60)) = xmm0;
    // 0xbb6bf89  movaps [rbp+0xF50],xmm0
    *reinterpret_cast<__m128*>(FR(0xF50)) = xmm0;
    // 0xbb6bf90  mov rcx,[0x1233E1A8]
    rcx = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<void*>(native::imageBase() + 0x1233E1A8));
    // 0xbb6bf97  mov rax,[rcx]
    rax = *reinterpret_cast<std::uint64_t*>(rcx);
    // 0xbb6bf9a  mov rax,[rax+8]
    rax = *reinterpret_cast<std::uint64_t*>(rax + 8);
    // 0xbb6bf9e  mov edx,0x20
    edx = 0x20;
    // 0xbb6bfa3  call qword ptr [0xF99FFA0]
    {
        void* iface = reinterpret_cast<void*>(rcx);
        void** vtable = *reinterpret_cast<void***>(iface);
        void* fn = vtable[1];
        rax = reinterpret_cast<std::uint64_t(*)(void*, std::uint64_t)>(fn)(iface, edx);
    }

    // 0xbb6bfa9  nop
    // 0xbb6bfaa  mov rsi,rax
    rsi = rax;
    // 0xbb6bfad  test rax,rax
    // 0xbb6bfb0  je 0xBB6F6F6
    if (rax == 0) {
        s.rax = rax; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi; s.rbp = rbp;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
        s.xmm6 = xmm6; s.xmm7 = xmm7; s.xmm8 = xmm8; s.xmm9 = xmm9; s.xmm10 = xmm10; s.xmm11 = xmm11;
        s.xmm12 = xmm12; s.xmm13 = xmm13; s.xmm14 = xmm14; s.xmm15 = xmm15;
        return;
    }
    // 0xbb6bfb6  mov [rbp+0xF50],rsi
    *reinterpret_cast<std::uint64_t*>(FR(0xF50)) = rsi;
    // 0xbb6bfbd  mov qword ptr [rbp+0xF60],0x18
    *reinterpret_cast<std::uint64_t*>(FR(0xF60)) = 0x18;
    // 0xbb6bfc8  mov qword ptr [rbp+0xF68],0x1F
    *reinterpret_cast<std::uint64_t*>(FR(0xF68)) = 0x1F;
    // 0xbb6bfd3  movups xmm0,[0xF5C5EEC]
    xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<void*>(native::imageBase() + 0xF5C5EEC));
    // 0xbb6bfda  movups [rsi],xmm0
    *reinterpret_cast<__m128*>(rsi) = xmm0;
    // 0xbb6bfdd  mov rax,0x6573616850676E69
    rax = 0x6573616850676E69ULL;
    // 0xbb6bfe7  mov [rsi+0x10],rax
    *reinterpret_cast<std::uint64_t*>(rsi + 0x10) = rax;
    // 0xbb6bfeb  mov byte ptr [rsi+0x18],0
    *reinterpret_cast<std::uint8_t*>(rsi + 0x18) = 0;
    // 0xbb6bfef  lea rcx,[rbp+0xF28]
    rcx = reinterpret_cast<std::uint64_t>(&FR(0xF28));
    // 0xbb6bff6  xorps xmm0,xmm0
    xmm0 = _mm_setzero_ps();
    // 0xbb6bff9  movaps [rbp+0xF30],xmm0
    *reinterpret_cast<__m128*>(FR(0xF30)) = xmm0;
    // 0xbb6c000  movaps [rbp+0xF20],xmm0
    *reinterpret_cast<__m128*>(FR(0xF20)) = xmm0;
    // 0xbb6c007  mov qword ptr [rbp+0xF40],0xF
    *reinterpret_cast<std::uint64_t*>(FR(0xF40)) = 0xF;
    // 0xbb6c012  mov qword ptr [rbp+0xF48],0
    *reinterpret_cast<std::uint64_t*>(FR(0xF48)) = 0;
    // 0xbb6c01d  lea r9,[0xF5B3C06]
    r9 = native::imageBase() + 0xF5B3C06;
    // 0xbb6c024  mov edx,0x12
    edx = 0x12;
    // 0xbb6c029  call 0x9D6D0
    sub_9d6d0_b(reinterpret_cast<const char*>(r9));

    // 0xbb6c02e  nop
    // 0xbb6c02f  mov rax,0xE89E70E07041FE97
    rax = 0xE89E70E07041FE97ULL;
    // 0xbb6c039  mov [rbp+0xF20],rax
    *reinterpret_cast<std::uint64_t*>(FR(0xF20)) = rax;
    // 0xbb6c040  mov rax,[rbp+0xF60]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0xF60));
    // 0xbb6c047  cmp qword ptr [rbp+0xF68],0x10
    // 0xbb6c04f  jb short 0xBB6C05A
    if (*reinterpret_cast<std::uint64_t*>(FR(0xF68)) < 0x10) goto L_bb6c05a;
    // 0xbb6c051  mov rcx,[rbp+0xF50]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0xF50));
    // 0xbb6c058  jmp short 0xBB6C061
    goto L_bb6c061;
L_bb6c05a:
    // 0xbb6c05a  lea rcx,[rbp+0xF50]
    rcx = reinterpret_cast<std::uint64_t>(&FR(0xF50));
L_bb6c061:
    // 0xbb6c061  mov [rbp+0x2D0],rcx
    *reinterpret_cast<std::uint64_t*>(FR(0x2D0)) = rcx;
    // 0xbb6c068  mov [rbp+0x2D8],rax
    *reinterpret_cast<std::uint64_t*>(FR(0x2D8)) = rax;
    // 0xbb6c06f  lea rcx,[rbp+0x1070]
    rcx = reinterpret_cast<std::uint64_t>(&FR(0x1070));
    // 0xbb6c076  lea rdx,[rbp+0x2D0]
    rdx = reinterpret_cast<std::uint64_t>(&FR(0x2D0));
    // 0xbb6c07d  call 0x568AD40
    sub_568ad40(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0xbb6c082  nop
    // 0xbb6c083  movups xmm0,[rbp+0x1070]
    xmm0 = *reinterpret_cast<__m128*>(FR(0x1070));
    // 0xbb6c08a  movups xmm1,[rbp+0x1080]
    xmm1 = *reinterpret_cast<__m128*>(FR(0x1080));
    // 0xbb6c091  movaps [rbp-0x40],xmm1
    *reinterpret_cast<__m128*>(FR(-0x40)) = xmm1;
    // 0xbb6c095  movaps [rbp-0x50],xmm0
    *reinterpret_cast<__m128*>(FR(-0x50)) = xmm0;
    // 0xbb6c099  mov qword ptr [rbp+0x1080],0
    *reinterpret_cast<std::uint64_t*>(FR(0x1080)) = 0;
    // 0xbb6c0a4  mov qword ptr [rbp+0x1088],0xF
    *reinterpret_cast<std::uint64_t*>(FR(0x1088)) = 0xF;
    // 0xbb6c0af  mov byte ptr [rbp+0x1070],0
    *reinterpret_cast<std::uint8_t*>(FR(0x1070)) = 0;
    // 0xbb6c0b6  lea rcx,[rbp-0x30]
    rcx = reinterpret_cast<std::uint64_t>(&FR(-0x30));
    // 0xbb6c0ba  lea rdx,[rbp+0xBC8]
    rdx = reinterpret_cast<std::uint64_t>(&FR(0xBC8));
    // 0xbb6c0c1  call 0xBC2BE20
    sub_bc2be20(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0xbb6c0c6  nop
    // 0xbb6c0c7  mov qword ptr [rbp+0x2A8],0
    *reinterpret_cast<std::uint64_t*>(FR(0x2A8)) = 0;
    // 0xbb6c0d2  mov rcx,[0x1233E1A8]
    rcx = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<void*>(native::imageBase() + 0x1233E1A8));
    // 0xbb6c0d9  mov rax,[rcx]
    rax = *reinterpret_cast<std::uint64_t*>(rcx);
    // 0xbb6c0dc  mov rax,[rax+8]
    rax = *reinterpret_cast<std::uint64_t*>(rax + 8);
    // 0xbb6c0e0  mov edx,0x130
    edx = 0x130;
    // 0xbb6c0e5  call qword ptr [0xF99FFA0]
    {
        void* iface = reinterpret_cast<void*>(rcx);
        void** vtable = *reinterpret_cast<void***>(iface);
        void* fn = vtable[1];
        rax = reinterpret_cast<std::uint64_t(*)(void*, std::uint64_t)>(fn)(iface, edx);
    }
    // 0xbb6c0eb  nop
    // 0xbb6c0ec  mov rsi,rax
    rsi = rax;
    // 0xbb6c0ef  test rax,rax
    // 0xbb6c0f2  je 0xBB6F706
    if (rax == 0) {
        s.rax = rax; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi; s.rbp = rbp;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
        s.xmm6 = xmm6; s.xmm7 = xmm7; s.xmm8 = xmm8; s.xmm9 = xmm9; s.xmm10 = xmm10; s.xmm11 = xmm11;
        s.xmm12 = xmm12; s.xmm13 = xmm13; s.xmm14 = xmm14; s.xmm15 = xmm15;
        return;
    }
    // 0xbb6c0f8  lea rax,[0xF43F9E0]
    rax = native::imageBase() + 0xF43F9E0;
    // 0xbb6c0ff  mov [rsi],rax
    *reinterpret_cast<std::uint64_t*>(rsi) = rax;
    // 0xbb6c102  movaps xmm0,[rbp+0xE80]
    xmm0 = *reinterpret_cast<__m128*>(FR(0xE80));
    // 0xbb6c109  movups [rsi+8],xmm0
    *reinterpret_cast<__m128*>(rsi + 8) = xmm0;
    // 0xbb6c10d  movaps xmm0,[rbp+0xE90]
    xmm0 = *reinterpret_cast<__m128*>(FR(0xE90));
    // 0xbb6c114  movups [rsi+0x18],xmm0
    *reinterpret_cast<__m128*>(rsi + 0x18) = xmm0;
    // 0xbb6c118  movaps xmm0,[rbp+0xEA0]
    xmm0 = *reinterpret_cast<__m128*>(FR(0xEA0));
    // 0xbb6c11f  movups [rsi+0x28],xmm0
    *reinterpret_cast<__m128*>(rsi + 0x28) = xmm0;
    // 0xbb6c123  movaps xmm0,[rbp+0xEB0]
    xmm0 = *reinterpret_cast<__m128*>(FR(0xEB0));
    // 0xbb6c12a  movups [rsi+0x38],xmm0
    *reinterpret_cast<__m128*>(rsi + 0x38) = xmm0;
    // 0xbb6c12e  movups [rsi+0x48],xmm10
    *reinterpret_cast<__m128*>(rsi + 0x48) = xmm10;
    // 0xbb6c133  movups [rsi+0x58],xmm11
    *reinterpret_cast<__m128*>(rsi + 0x58) = xmm11;
    // 0xbb6c138  movups [rsi+0x68],xmm12
    *reinterpret_cast<__m128*>(rsi + 0x68) = xmm12;
    // 0xbb6c13d  movups [rsi+0x78],xmm13
    *reinterpret_cast<__m128*>(rsi + 0x78) = xmm13;
    // 0xbb6c142  mov rax,[rbp+0x1098]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x1098));
    // 0xbb6c149  mov [rsi+0x88],rax
    *reinterpret_cast<std::uint64_t*>(rsi + 0x88) = rax;
    // 0xbb6c150  movlps [rsi+0x90],xmm7
    {
        auto* dst = reinterpret_cast<std::uint64_t*>(rsi + 0x90);
        *dst = (*dst & 0xFFFFFFFF00000000ULL) | static_cast<std::uint64_t>(_mm_cvtss_f32(xmm7));
    }
    // 0xbb6c157  mov eax,[rbp+0x10AC]
    eax = *reinterpret_cast<std::uint32_t*>(FR(0x10AC));
    // 0xbb6c15d  mov [rsi+0x98],eax
    *reinterpret_cast<std::uint32_t*>(rsi + 0x98) = eax;
    // 0xbb6c163  movups [rsi+0x9C],xmm14
    *reinterpret_cast<__m128*>(rsi + 0x9C) = xmm14;
    // 0xbb6c16b  movups [rsi+0xAC],xmm15
    *reinterpret_cast<__m128*>(rsi + 0xAC) = xmm15;
    // 0xbb6c173  movaps xmm0,[rbp+0xEC0]
    xmm0 = *reinterpret_cast<__m128*>(FR(0xEC0));
    // 0xbb6c17a  movups [rsi+0xBC],xmm0
    *reinterpret_cast<__m128*>(rsi + 0xBC) = xmm0;
    // 0xbb6c181  movaps xmm0,[rbp+0xED0]
    xmm0 = *reinterpret_cast<__m128*>(FR(0xED0));
    // 0xbb6c188  movups [rsi+0xCC],xmm0
    *reinterpret_cast<__m128*>(rsi + 0xCC) = xmm0;
    // 0xbb6c18f  movaps xmm0,[rbp+0xEE0]
    xmm0 = *reinterpret_cast<__m128*>(FR(0xEE0));
    // 0xbb6c196  movups [rsi+0xDC],xmm0
    *reinterpret_cast<__m128*>(rsi + 0xDC) = xmm0;
    // 0xbb6c19d  movaps xmm0,[rbp+0xEF0]
    xmm0 = *reinterpret_cast<__m128*>(FR(0xEF0));
    // 0xbb6c1a4  movups [rsi+0xEC],xmm0
    *reinterpret_cast<__m128*>(rsi + 0xEC) = xmm0;
    // 0xbb6c1ab  movaps xmm0,[rbp+0xF00]
    xmm0 = *reinterpret_cast<__m128*>(FR(0xF00));
    // 0xbb6c1b2  movups [rsi+0xFC],xmm0
    *reinterpret_cast<__m128*>(rsi + 0xFC) = xmm0;
    // 0xbb6c1b9  movaps xmm0,[rbp+0xF10]
    xmm0 = *reinterpret_cast<__m128*>(FR(0xF10));
    // 0xbb6c1c0  movups [rsi+0x10C],xmm0
    *reinterpret_cast<__m128*>(rsi + 0x10C) = xmm0;
    // 0xbb6c1c7  movaps xmm0,[rbp+0x310]
    xmm0 = *reinterpret_cast<__m128*>(FR(0x310));
    // 0xbb6c1ce  movups [rsi+0x11C],xmm0
    *reinterpret_cast<__m128*>(rsi + 0x11C) = xmm0;
    // 0xbb6c1d5  cmp qword ptr [rbp+0x2A8],0
    // 0xbb6c1dd  jne 0xBB6F6E0
    if (*reinterpret_cast<std::uint64_t*>(FR(0x2A8)) != 0) {
        s.rax = rax; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi; s.rbp = rbp;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
        s.xmm6 = xmm6; s.xmm7 = xmm7; s.xmm8 = xmm8; s.xmm9 = xmm9; s.xmm10 = xmm10; s.xmm11 = xmm11;
        s.xmm12 = xmm12; s.xmm13 = xmm13; s.xmm14 = xmm14; s.xmm15 = xmm15;
        return;
    }
    // 0xbb6c1e3  mov [rbp+0x2A8],rsi
    *reinterpret_cast<std::uint64_t*>(FR(0x2A8)) = rsi;
    // 0xbb6c1ea  lea rcx,[rbp+0xFB0]
    rcx = reinterpret_cast<std::uint64_t>(&FR(0xFB0));
    // 0xbb6c1f1  lea rdx,[rbp+0xF50]
    rdx = reinterpret_cast<std::uint64_t>(&FR(0xF50));
    // 0xbb6c1f8  call 0x76A8A0
    sub_76a8a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0xbb6c1fd  nop
    // 0xbb6c1fe  mov rsi,[rbp+0xFB0]
    rsi = *reinterpret_cast<std::uint64_t*>(FR(0xFB0));
    // 0xbb6c205  mov rcx,[rbp+0xFB8]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0xFB8));
    // 0xbb6c20c  mov rax,[rbp+0xFD0]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0xFD0));
    // 0xbb6c213  mov qword ptr [rbp+0xFD0],0xF
    *reinterpret_cast<std::uint64_t*>(FR(0xFD0)) = 0xF;
    // 0xbb6c21e  mov byte ptr [rbp+0xFB8],0
    *reinterpret_cast<std::uint8_t*>(FR(0xFB8)) = 0;
    // 0xbb6c225  mov qword ptr [rbp+0x1018],0
    *reinterpret_cast<std::uint64_t*>(FR(0x1018)) = 0;
    // 0xbb6c230  mov [rbp+0xFF8],rcx
    *reinterpret_cast<std::uint64_t*>(FR(0xFF8)) = rcx;
    // 0xbb6c237  mov [rbp+0xFF0],rsi
    *reinterpret_cast<std::uint64_t*>(FR(0xFF0)) = rsi;
    // 0xbb6c23e  mov rdx,[rbp+0x10A0]
    rdx = *reinterpret_cast<std::uint64_t*>(FR(0x10A0));
    // 0xbb6c245  movups xmm0,[rdx]
    xmm0 = *reinterpret_cast<__m128*>(rdx);
    // 0xbb6c248  movups [rbp+0x988],xmm0
    *reinterpret_cast<__m128*>(FR(0x988)) = xmm0;
    // 0xbb6c24f  mov rdx,[rbp+0x950]
    rdx = *reinterpret_cast<std::uint64_t*>(FR(0x950));
    // 0xbb6c256  mov [rbp+0xA48],rdx
    *reinterpret_cast<std::uint64_t*>(FR(0xA48)) = rdx;
    // 0xbb6c25d  movups xmm0,[rbp+0x940]
    xmm0 = *reinterpret_cast<__m128*>(FR(0x940));
    // 0xbb6c264  movups [rbp+0xA38],xmm0
    *reinterpret_cast<__m128*>(FR(0xA38)) = xmm0;
    // 0xbb6c26b  mov qword ptr [rbp+0x1008],0
    *reinterpret_cast<std::uint64_t*>(FR(0x1008)) = 0;
    // 0xbb6c276  mov qword ptr [rbp+0x1010],0xF
    *reinterpret_cast<std::uint64_t*>(FR(0x1010)) = 0xF;
    // 0xbb6c281  mov byte ptr [rbp+0xFF8],0
    *reinterpret_cast<std::uint8_t*>(FR(0xFF8)) = 0;
    // 0xbb6c288  mov rdx,[rbp+0x1048]
    rdx = *reinterpret_cast<std::uint64_t*>(FR(0x1048));
    // 0xbb6c28f  mov [rbp+0x998],rdx
    *reinterpret_cast<std::uint64_t*>(FR(0x998)) = rdx;
    // 0xbb6c296  mov [rbp+0x9A0],di
    *reinterpret_cast<std::uint16_t*>(FR(0x9A0)) = static_cast<std::uint16_t>(edi);
    // 0xbb6c29d  mov dword ptr [rbp+0x9A4],0
    *reinterpret_cast<std::uint32_t*>(FR(0x9A4)) = 0;
    // 0xbb6c2a7  mov byte ptr [rbp+0x9A8],0
    *reinterpret_cast<std::uint8_t*>(FR(0x9A8)) = 0;
    // 0xbb6c2ae  mov rdx,[rbp+0x1040]
    rdx = *reinterpret_cast<std::uint64_t*>(FR(0x1040));
    // 0xbb6c2b5  mov [rbp+0x9B0],rdx
    *reinterpret_cast<std::uint64_t*>(FR(0x9B0)) = rdx;
    // 0xbb6c2bc  mov byte ptr [rbp+0x9BA],0
    *reinterpret_cast<std::uint8_t*>(FR(0x9BA)) = 0;
    // 0xbb6c2c3  mov rdx,[rbp+0x1038]
    rdx = *reinterpret_cast<std::uint64_t*>(FR(0x1038));
    // 0xbb6c2ca  mov [rbp+0x9C0],rdx
    *reinterpret_cast<std::uint64_t*>(FR(0x9C0)) = rdx;
    // 0xbb6c2d1  mov [rbp+0x9C8],di
    *reinterpret_cast<std::uint16_t*>(FR(0x9C8)) = static_cast<std::uint16_t>(edi);
    // 0xbb6c2d8  mov dword ptr [rbp+0x9CC],0
    *reinterpret_cast<std::uint32_t*>(FR(0x9CC)) = 0;
    // 0xbb6c2e2  mov byte ptr [rbp+0x9D0],0
    *reinterpret_cast<std::uint8_t*>(FR(0x9D0)) = 0;
    // 0xbb6c2e9  mov [rbp+0x9D8],r12
    *reinterpret_cast<std::uint64_t*>(FR(0x9D8)) = r12;
    // 0xbb6c2f0  mov byte ptr [rbp+0x9E2],0
    *reinterpret_cast<std::uint8_t*>(FR(0x9E2)) = 0;
    // 0xbb6c2f7  mov [rbp+0x9E8],r15
    *reinterpret_cast<std::uint64_t*>(FR(0x9E8)) = r15;
    // 0xbb6c2fe  mov [rbp+0x9F0],di
    *reinterpret_cast<std::uint16_t*>(FR(0x9F0)) = static_cast<std::uint16_t>(edi);
    // 0xbb6c305  mov dword ptr [rbp+0x9F4],0
    *reinterpret_cast<std::uint32_t*>(FR(0x9F4)) = 0;
    // 0xbb6c30f  mov byte ptr [rbp+0x9F8],0
    *reinterpret_cast<std::uint8_t*>(FR(0x9F8)) = 0;
    // 0xbb6c316  mov [rbp+0xA00],rbx
    *reinterpret_cast<std::uint64_t*>(FR(0xA00)) = rbx;
    // 0xbb6c31d  mov byte ptr [rbp+0xA0A],0
    *reinterpret_cast<std::uint8_t*>(FR(0xA0A)) = 0;
    // 0xbb6c324  mov [rbp+0xA10],r14
    *reinterpret_cast<std::uint64_t*>(FR(0xA10)) = r14;
    // 0xbb6c32b  mov [rbp+0xA18],di
    *reinterpret_cast<std::uint16_t*>(FR(0xA18)) = static_cast<std::uint16_t>(edi);
    // 0xbb6c332  mov dword ptr [rbp+0xA1C],0
    *reinterpret_cast<std::uint32_t*>(FR(0xA1C)) = 0;
    // 0xbb6c33c  mov byte ptr [rbp+0xA20],0
    *reinterpret_cast<std::uint8_t*>(FR(0xA20)) = 0;
    // 0xbb6c343  mov [rbp+0xA28],r13
    *reinterpret_cast<std::uint64_t*>(FR(0xA28)) = r13;
    // 0xbb6c34a  mov byte ptr [rbp+0xA32],0
    *reinterpret_cast<std::uint8_t*>(FR(0xA32)) = 0;
    // 0xbb6c351  mov qword ptr [rbp+0x980],0
    *reinterpret_cast<std::uint64_t*>(FR(0x980)) = 0;
    // 0xbb6c35c  mov [rbp+0x960],rcx
    *reinterpret_cast<std::uint64_t*>(FR(0x960)) = rcx;
    // 0xbb6c363  movups xmm0,[rbp+0xFC0]
    xmm0 = *reinterpret_cast<__m128*>(FR(0xFC0));
    // 0xbb6c36a  mov rcx,[rbp+0xFC0]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0xFC0));
    // 0xbb6c371  mov qword ptr [rbp+0xFC8],0
    *reinterpret_cast<std::uint64_t*>(FR(0xFC8)) = 0;
    // 0xbb6c37c  mov [rbp+0x1000],rcx
    *reinterpret_cast<std::uint64_t*>(FR(0x1000)) = rcx;
    // 0xbb6c383  movups [rbp+0x968],xmm0
    *reinterpret_cast<__m128*>(FR(0x968)) = xmm0;
    // 0xbb6c38a  mov [rbp+0x978],rax
    *reinterpret_cast<std::uint64_t*>(FR(0x978)) = rax;
    // 0xbb6c391  mov [rbp+0x958],rsi
    *reinterpret_cast<std::uint64_t*>(FR(0x958)) = rsi;
    // 0xbb6c398  movaps xmm0,[rbp-0x50]
    xmm0 = *reinterpret_cast<__m128*>(FR(-0x50));
    // 0xbb6c39c  movaps xmm1,[rbp-0x40]
    xmm1 = *reinterpret_cast<__m128*>(FR(-0x40));
    // 0xbb6c3a0  movaps [rbp+0x400],xmm1
    *reinterpret_cast<__m128*>(FR(0x400)) = xmm1;
    // 0xbb6c3a7  movaps [rbp+0x3F0],xmm0
    *reinterpret_cast<__m128*>(FR(0x3F0)) = xmm0;
    // 0xbb6c3ae  mov qword ptr [rbp-0x40],0
    *reinterpret_cast<std::uint64_t*>(FR(-0x40)) = 0;
    // 0xbb6c3b6  mov qword ptr [rbp-0x38],0xF
    *reinterpret_cast<std::uint64_t*>(FR(-0x38)) = 0xF;
    // 0xbb6c3be  mov byte ptr [rbp-0x50],0
    *reinterpret_cast<std::uint8_t*>(FR(-0x50)) = 0;
    // 0xbb6c3c2  lea r14,[rbp+0x410]
    r14 = reinterpret_cast<std::uint64_t>(&FR(0x410));
    // 0xbb6c3c9  mov rcx,r14
    rcx = r14;
    // 0xbb6c3cc  lea rdx,[rbp-0x30]
    rdx = reinterpret_cast<std::uint64_t>(&FR(-0x30));
    // 0xbb6c3d0  call 0xBC2BE20
    sub_bc2be20(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0xbb6c3d5  nop
    // 0xbb6c3d6  lea r13,[rbp+0x988]
    r13 = reinterpret_cast<std::uint64_t>(&FR(0x988));
    // 0xbb6c3dd  lea r12,[rbp+0x6B0]
    r12 = reinterpret_cast<std::uint64_t>(&FR(0x6B0));
    // 0xbb6c3e4  lea rbx,[rbp+0x270]
    rbx = reinterpret_cast<std::uint64_t>(&FR(0x270));
    // 0xbb6c3eb  mov qword ptr [rbp+0x6E8],0
    *reinterpret_cast<std::uint64_t*>(FR(0x6E8)) = 0;
    // 0xbb6c3f6  mov rcx,[rbp+0x2A8]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0x2A8));
    // 0xbb6c3fd  test rcx,rcx
    // 0xbb6c400  mov rdi,[rbp+0x10B0]
    rdi = *reinterpret_cast<std::uint64_t*>(FR(0x10B0));
    // 0xbb6c407  lea r15,[rbp+0x3F0]
    r15 = reinterpret_cast<std::uint64_t>(&FR(0x3F0));
    // 0xbb6c40e  je short 0xBB6C45F
    if (rcx == 0) goto L_bb6c45f;
    // 0xbb6c410  cmp rcx,rbx
    // 0xbb6c413  je short 0xBB6C41E
    if (rcx == rbx) goto L_bb6c41e;
    // 0xbb6c415  mov [rbp+0x6E8],rcx
    *reinterpret_cast<std::uint64_t*>(FR(0x6E8)) = rcx;
    // 0xbb6c41c  jmp short 0xBB6C454
    goto L_bb6c454;
L_bb6c41e:
    // 0xbb6c41e  mov rax,[rcx]
    rax = *reinterpret_cast<std::uint64_t*>(rcx);
    // 0xbb6c421  mov rax,[rax+8]
    rax = *reinterpret_cast<std::uint64_t*>(rax + 8);
    // 0xbb6c425  mov rdx,r12
    rdx = r12;
    // 0xbb6c428  call qword ptr [0xF99FFA0]
    {
        void* iface = reinterpret_cast<void*>(rcx);
        void** vtable = *reinterpret_cast<void***>(iface);
        void* fn = vtable[0x20 / 8]; // slot +0x20
        rax = reinterpret_cast<std::uint64_t(*)(void*, void*)>(fn)(iface, reinterpret_cast<void*>(rdx));
    }
    // 0xbb6c42e  mov [rbp+0x6E8],rax
    *reinterpret_cast<std::uint64_t*>(FR(0x6E8)) = rax;
    // 0xbb6c435  mov rcx,[rbp+0x2A8]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0x2A8));
    // 0xbb6c43c  test rcx,rcx
    // 0xbb6c43f  je short 0xBB6C45F
    if (rcx == 0) goto L_bb6c45f;
    // 0xbb6c441  cmp rcx,rbx
    // 0xbb6c444  setne dl
    edx = (rcx != rbx) ? 1 : 0;
    // 0xbb6c447  mov rax,[rcx]
    rax = *reinterpret_cast<std::uint64_t*>(rcx);
    // 0xbb6c44a  mov rax,[rax+0x20]
    rax = *reinterpret_cast<std::uint64_t*>(rax + 0x20);
    // 0xbb6c44e  call qword ptr [0xF99FFA0]
    {
        void* iface = reinterpret_cast<void*>(rcx);
        void** vtable = *reinterpret_cast<void***>(iface);
        void* fn = vtable[0x20 / 8];
        reinterpret_cast<void(*)(void*, std::uint8_t)>(fn)(iface, static_cast<std::uint8_t>(edx));
    }
L_bb6c454:
    // 0xbb6c454  mov qword ptr [rbp+0x2A8],0
    *reinterpret_cast<std::uint64_t*>(FR(0x2A8)) = 0;
L_bb6c45f:
    // 0xbb6c45f  mov qword ptr [rbp+0x718],0
    *reinterpret_cast<std::uint64_t*>(FR(0x718)) = 0;
    // 0xbb6c46a  movups xmm0,[r13-0x28]
    xmm0 = *reinterpret_cast<__m128*>(r13 - 0x28);
    // 0xbb6c46f  movups xmm1,[r13-0x18]
    xmm1 = *reinterpret_cast<__m128*>(r13 - 0x18);
    // 0xbb6c474  movups [rbp+0x6F8],xmm0
    *reinterpret_cast<__m128*>(FR(0x6F8)) = xmm0;
    // 0xbb6c47b  movups [rbp+0x708],xmm1
    *reinterpret_cast<__m128*>(FR(0x708)) = xmm1;
    // 0xbb6c482  mov qword ptr [rbp+0x970],0
    *reinterpret_cast<std::uint64_t*>(FR(0x970)) = 0;
    // 0xbb6c48d  mov qword ptr [rbp+0x978],0xF
    *reinterpret_cast<std::uint64_t*>(FR(0x978)) = 0xF;
    // 0xbb6c498  mov byte ptr [rbp+0x960],0
    *reinterpret_cast<std::uint8_t*>(FR(0x960)) = 0;
    // 0xbb6c49f  mov [rbp+0x6F0],rsi
    *reinterpret_cast<std::uint64_t*>(FR(0x6F0)) = rsi;
    // 0xbb6c4a6  movups xmm0,[r13]
    xmm0 = *reinterpret_cast<__m128*>(r13);
    // 0xbb6c4ab  movaps [rbp+0x720],xmm0
    *reinterpret_cast<__m128*>(FR(0x720)) = xmm0;
    // 0xbb6c4b2  mov rax,[r13+0x30]
    rax = *reinterpret_cast<std::uint64_t*>(r13 + 0x30);
    // 0xbb6c4b6  mov [rbp+0x750],rax
    *reinterpret_cast<std::uint64_t*>(FR(0x750)) = rax;
    // 0xbb6c4bd  movups xmm0,[r13+0x10]
    xmm0 = *reinterpret_cast<__m128*>(r13 + 0x10);
    // 0xbb6c4c2  movups xmm1,[r13+0x20]
    xmm1 = *reinterpret_cast<__m128*>(r13 + 0x20);
    // 0xbb6c4c7  movaps [rbp+0x740],xmm1
    *reinterpret_cast<__m128*>(FR(0x740)) = xmm1;
    // 0xbb6c4ce  movaps [rbp+0x730],xmm0
    *reinterpret_cast<__m128*>(FR(0x730)) = xmm0;
    // 0xbb6c4d5  mov rax,[r13+0x58]
    rax = *reinterpret_cast<std::uint64_t*>(r13 + 0x58);
    // 0xbb6c4d9  mov [rbp+0x778],rax
    *reinterpret_cast<std::uint64_t*>(FR(0x778)) = rax;
    // 0xbb6c4e0  movups xmm0,[r13+0x38]
    xmm0 = *reinterpret_cast<__m128*>(r13 + 0x38);
    // 0xbb6c4e5  movups xmm1,[r13+0x48]
    xmm1 = *reinterpret_cast<__m128*>(r13 + 0x48);
    // 0xbb6c4ea  movups [rbp+0x768],xmm1
    *reinterpret_cast<__m128*>(FR(0x768)) = xmm1;
    // 0xbb6c4f1  movups [rbp+0x758],xmm0
    *reinterpret_cast<__m128*>(FR(0x758)) = xmm0;
    // 0xbb6c4f8  mov rax,[r13+0x80]
    rax = *reinterpret_cast<std::uint64_t*>(r13 + 0x80);
    // 0xbb6c4ff  mov [rbp+0x7A0],rax
    *reinterpret_cast<std::uint64_t*>(FR(0x7A0)) = rax;
    // 0xbb6c506  movups xmm0,[r13+0x60]
    xmm0 = *reinterpret_cast<__m128*>(r13 + 0x60);
    // 0xbb6c50b  movups xmm1,[r13+0x70]
    xmm1 = *reinterpret_cast<__m128*>(r13 + 0x70);
    // 0xbb6c510  movaps [rbp+0x790],xmm1
    *reinterpret_cast<__m128*>(FR(0x790)) = xmm1;
    // 0xbb6c517  movaps [rbp+0x780],xmm0
    *reinterpret_cast<__m128*>(FR(0x780)) = xmm0;
    // 0xbb6c51e  mov rax,[r13+0xA8]
    rax = *reinterpret_cast<std::uint64_t*>(r13 + 0xA8);
    // 0xbb6c525  mov [rbp+0x7C8],rax
    *reinterpret_cast<std::uint64_t*>(FR(0x7C8)) = rax;
    // 0xbb6c52c  movups xmm0,[r13+0x88]
    xmm0 = *reinterpret_cast<__m128*>(r13 + 0x88);
    // 0xbb6c534  movups xmm1,[r13+0x98]
    xmm1 = *reinterpret_cast<__m128*>(r13 + 0x98);
    // 0xbb6c53c  movups [rbp+0x7B8],xmm1
    *reinterpret_cast<__m128*>(FR(0x7B8)) = xmm1;
    // 0xbb6c543  movups [rbp+0x7A8],xmm0
    *reinterpret_cast<__m128*>(FR(0x7A8)) = xmm0;
    // 0xbb6c54a  mov rax,[r13+0xC0]
    rax = *reinterpret_cast<std::uint64_t*>(r13 + 0xC0);
    // 0xbb6c551  mov [rbp+0x7E0],rax
    *reinterpret_cast<std::uint64_t*>(FR(0x7E0)) = rax;
    // 0xbb6c558  movups xmm0,[r13+0xB0]
    xmm0 = *reinterpret_cast<__m128*>(r13 + 0xB0);
    // 0xbb6c560  movaps [rbp+0x7D0],xmm0
    *reinterpret_cast<__m128*>(FR(0x7D0)) = xmm0;
    // 0xbb6c567  mov rcx,[0x1233E1A8]
    rcx = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<void*>(native::imageBase() + 0x1233E1A8));
    // 0xbb6c56e  mov rax,[rcx]
    rax = *reinterpret_cast<std::uint64_t*>(rcx);
    // 0xbb6c571  mov rax,[rax+8]
    rax = *reinterpret_cast<std::uint64_t*>(rax + 8);
    // 0xbb6c575  mov edx,0x348
    edx = 0x348;
    // 0xbb6c57a  call qword ptr [0xF99FFA0]
    {
        void* iface = reinterpret_cast<void*>(rcx);
        void** vtable = *reinterpret_cast<void***>(iface);
        void* fn = vtable[1];
        rax = reinterpret_cast<std::uint64_t(*)(void*, std::uint64_t)>(fn)(iface, edx);
    }
    // 0xbb6c580  nop
    // 0xbb6c581  mov rsi,rax
    rsi = rax;
    // 0xbb6c584  test rax,rax
    // 0xbb6c587  je 0xBB6F716
    if (rax == 0) {
        s.rax = rax; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi; s.rbp = rbp;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
        s.xmm6 = xmm6; s.xmm7 = xmm7; s.xmm8 = xmm8; s.xmm9 = xmm9; s.xmm10 = xmm10; s.xmm11 = xmm11;
        s.xmm12 = xmm12; s.xmm13 = xmm13; s.xmm14 = xmm14; s.xmm15 = xmm15;
        return;
    }
    // 0xbb6c58d  mov rax,0x100000001
    rax = 0x100000001ULL;
    // 0xbb6c597  mov [rsi+8],rax
    *reinterpret_cast<std::uint64_t*>(rsi + 8) = rax;
    // 0xbb6c59b  lea rax,[0xF0E9ED0]
    rax = native::imageBase() + 0xF0E9ED0;
    // 0xbb6c5a2  mov [rsi],rax
    *reinterpret_cast<std::uint64_t*>(rsi) = rax;
    // 0xbb6c5a5  mov [rbp+0x10A0],rsi
    *reinterpret_cast<std::uint64_t*>(FR(0x10A0)) = rsi;
    // 0xbb6c5ac  add rsi,0x10
    rsi = rsi + 0x10;
    // 0xbb6c5b0  mov rax,[rbp+0x400]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x400));
    // 0xbb6c5b7  cmp qword ptr [rbp+0x408],0x10
    // 0xbb6c5bf  jb short 0xBB6C5C8
    if (*reinterpret_cast<std::uint64_t*>(FR(0x408)) < 0x10) goto L_bb6c5c8;
    // 0xbb6c5c1  mov r15,[rbp+0x3F0]
    r15 = *reinterpret_cast<std::uint64_t*>(FR(0x3F0));
L_bb6c5c8:
    // 0xbb6c5c8  mov [rbp+0x1050],r15
    *reinterpret_cast<std::uint64_t*>(FR(0x1050)) = r15;
    // 0xbb6c5cf  mov [rbp+0x1058],rax
    *reinterpret_cast<std::uint64_t*>(FR(0x1058)) = rax;
    // 0xbb6c5d6  lea r8,[rbp+0x1050]
    r8 = reinterpret_cast<std::uint64_t>(&FR(0x1050));
    // 0xbb6c5dd  mov rcx,rsi
    rcx = rsi;
    // 0xbb6c5e0  mov rdx,r12
    rdx = r12;
    // 0xbb6c5e3  mov r9,r14
    r9 = r14;
    // 0xbb6c5e6  call 0xBC2C040
    sub_bc2c040(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0xbb6c5eb  nop
    // 0xbb6c5ec  lea r12,[rdi+8]
    r12 = rdi + 8;
    // 0xbb6c5f0  mov [rbp+0xFE0],rsi
    *reinterpret_cast<std::uint64_t*>(FR(0xFE0)) = rsi;
    // 0xbb6c5f7  mov rax,[rbp+0x10A0]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x10A0));
    // 0xbb6c5fe  mov [rbp+0xFE8],rax
    *reinterpret_cast<std::uint64_t*>(FR(0xFE8)) = rax;
    // 0xbb6c605  mov rdx,[rdi+0x10]
    rdx = *reinterpret_cast<std::uint64_t*>(rdi + 0x10);
    // 0xbb6c609  cmp rdx,[rdi+0x18]
    // 0xbb6c60d  je 0xBB6C6DC
    if (rdx == *reinterpret_cast<std::uint64_t*>(rdi + 0x18)) goto L_bb6c6dc;
    // 0xbb6c613  mov [rdx],rsi
    *reinterpret_cast<std::uint64_t*>(rdx) = rsi;
    // 0xbb6c616  mov [rdx+8],rax
    *reinterpret_cast<std::uint64_t*>(rdx + 8) = rax;
    // 0xbb6c61a  add qword ptr [rdi+0x10],0x10
    *reinterpret_cast<std::uint64_t*>(rdi + 0x10) = *reinterpret_cast<std::uint64_t*>(rdi + 0x10) + 0x10;
L_bb6c61f:
    // 0xbb6c61f  lea rdx,[rbp+0x7D0]
    rdx = reinterpret_cast<std::uint64_t>(&FR(0x7D0));
    // 0xbb6c626  mov byte ptr [rdi+0x60],1
    *reinterpret_cast<std::uint8_t*>(rdi + 0x60) = 1;
    // 0xbb6c62a  mov rax,[rdi+0x10]
    rax = *reinterpret_cast<std::uint64_t*>(rdi + 0x10);
    // 0xbb6c62e  mov rax,[rax-0x10]
    rax = *reinterpret_cast<std::uint64_t*>(rax - 0x10);
    // 0xbb6c632  mov [rdi+0x58],rax
    *reinterpret_cast<std::uint64_t*>(rdi + 0x58) = rax;
    // 0xbb6c636  mov rcx,rdi
    rcx = rdi;
    // 0xbb6c639  call 0x568C420
    sub_568c420(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0xbb6c63e  nop
    // 0xbb6c63f  lea rdx,[rbp+0x7A8]
    rdx = reinterpret_cast<std::uint64_t>(&FR(0x7A8));
    // 0xbb6c646  mov rcx,[rbp+0x10B0]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0x10B0));
    // 0xbb6c64d  call 0x5693A80
    sub_5693a80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0xbb6c652  nop
    // 0xbb6c653  lea rdx,[rbp+0x780]
    rdx = reinterpret_cast<std::uint64_t>(&FR(0x780));
    // 0xbb6c65a  mov rcx,[rbp+0x10B0]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0x10B0));
    // 0xbb6c661  call 0x5693A80
    sub_5693a80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0xbb6c666  nop
    // 0xbb6c667  lea rdx,[rbp+0x758]
    rdx = reinterpret_cast<std::uint64_t>(&FR(0x758));
    // 0xbb6c66e  mov rcx,[rbp+0x10B0]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0x10B0));
    // 0xbb6c675  call 0x5693A80
    sub_5693a80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0xbb6c67a  nop
    // 0xbb6c67b  lea rdx,[rbp+0x730]
    rdx = reinterpret_cast<std::uint64_t>(&FR(0x730));
    // 0xbb6c682  mov rcx,[rbp+0x10B0]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0x10B0));
    // 0xbb6c689  call 0x5693A80
    sub_5693a80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0xbb6c68e  nop
    // 0xbb6c68f  lea rdx,[rbp+0x720]
    rdx = reinterpret_cast<std::uint64_t>(&FR(0x720));
    // 0xbb6c696  mov rcx,[rbp+0x10B0]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0x10B0));
    // 0xbb6c69d  call 0x568CB30
    sub_568cb30(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0xbb6c6a2  nop
    // 0xbb6c6a3  lea rcx,[rbp+0x6F0]
    rcx = reinterpret_cast<std::uint64_t>(&FR(0x6F0));
    // 0xbb6c6aa  mov rax,[rbp+0x10B0]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x10B0));
    // 0xbb6c6b1  mov rdi,[rax+0x58]
    rdi = *reinterpret_cast<std::uint64_t*>(rax + 0x58);
    // 0xbb6c6b5  lea rax,[rdi+8]
    rax = rdi + 8;
    // 0xbb6c6b9  cmp rax,rcx
    // 0xbb6c6bc  je 0xBB6C777
    if (rax == rcx) goto L_bb6c777;
    // 0xbb6c6c2  mov rsi,[rbp+0x708]
    rsi = *reinterpret_cast<std::uint64_t*>(FR(0x708));
    // 0xbb6c6c9  cmp qword ptr [rbp+0x710],0x10
    // 0xbb6c6d1  jb short 0xBB6C734
    if (*reinterpret_cast<std::uint64_t*>(FR(0x710)) < 0x10) goto L_bb6c734;
    // 0xbb6c6d3  mov r9,[rbp+0x6F8]
    r9 = *reinterpret_cast<std::uint64_t*>(FR(0x6F8));
    // 0xbb6c6da  jmp short 0xBB6C73B
    goto L_bb6c73b;
L_bb6c6dc:
    // 0xbb6c6dc  lea r8,[rbp+0xFE0]
    r8 = reinterpret_cast<std::uint64_t>(&FR(0xFE0));
    // 0xbb6c6e3  mov rcx,r12
    rcx = r12;
    // 0xbb6c6e6  call 0x7A7870
    sub_7a7870(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0xbb6c6eb  nop
    // 0xbb6c6ec  mov rsi,[rbp+0xFE8]
    rsi = *reinterpret_cast<std::uint64_t*>(FR(0xFE8));
    // 0xbb6c6f3  test rsi,rsi
    // 0xbb6c6f6  je 0xBB6C61F
    if (rsi == 0) goto L_bb6c61f;
    // 0xbb6c6fc  lock dec dword ptr [rsi+8]
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) == 0) {
        // 0xbb6c700  jne 0xBB6C61F
        // 0xbb6c706  mov rax,[rsi]
        rax = *reinterpret_cast<std::uint64_t*>(rsi);
        // 0xbb6c709  mov rax,[rax]
        rax = *reinterpret_cast<std::uint64_t*>(rax);
        // 0xbb6c70c  mov rcx,rsi
        rcx = rsi;
        // 0xbb6c70f  call qword ptr [0xF99FFA0]
        {
            void* iface = reinterpret_cast<void*>(rcx);
            void** vtable = *reinterpret_cast<void***>(iface);
            void* fn = vtable[1];
            reinterpret_cast<void(*)(void*)>(fn)(iface);
        }
        // 0xbb6c715  lock dec dword ptr [rsi+0xC]
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) == 0) {
            // 0xbb6c719  jne 0xBB6C61F
            // 0xbb6c71f  mov rax,[rsi]
            rax = *reinterpret_cast<std::uint64_t*>(rsi);
            // 0xbb6c722  mov rax,[rax+8]
            rax = *reinterpret_cast<std::uint64_t*>(rax + 8);
            // 0xbb6c726  mov rcx,rsi
            rcx = rsi;
            // 0xbb6c729  call qword ptr [0xF99FFA0]
            {
                void* iface = reinterpret_cast<void*>(rcx);
                void** vtable = *reinterpret_cast<void***>(iface);
                void* fn = vtable[1];
                reinterpret_cast<void(*)(void*)>(fn)(iface);
            }
        }
    }
    // 0xbb6c72f  jmp 0xBB6C61F
    goto L_bb6c61f;
L_bb6c734:
    // 0xbb6c734  lea r9,[rbp+0x6F8]
    r9 = reinterpret_cast<std::uint64_t>(&FR(0x6F8));
L_bb6c73b:
    // 0xbb6c73b  lea r14,[rdi+0x10]
    r14 = rdi + 0x10;
    // 0xbb6c73f  mov rax,[rdi+0x28]
    rax = *reinterpret_cast<std::uint64_t*>(rdi + 0x28);
    // 0xbb6c743  cmp rsi,rax
    // 0xbb6c746  jbe short 0xBB6C756
    if (rsi <= rax) goto L_bb6c756;
    // 0xbb6c748  mov rcx,r14
    rcx = r14;
    // 0xbb6c74b  mov rdx,rsi
    rdx = rsi;
    // 0xbb6c74e  call 0x9D6D0
    sub_9d6d0_b(reinterpret_cast<const char*>(r9));
    // 0xbb6c753  nop
    // 0xbb6c754  jmp short 0xBB6C777
    goto L_bb6c777;
L_bb6c756:
    // 0xbb6c756  cmp rax,0x10
    // 0xbb6c75a  jb short 0xBB6C760
    if (rax < 0x10) goto L_bb6c760;
    // 0xbb6c75c  mov r14,[rdi+0x10]
    r14 = *reinterpret_cast<std::uint64_t*>(rdi + 0x10);
L_bb6c760:
    // 0xbb6c760  mov [rdi+0x20],rsi
    *reinterpret_cast<std::uint64_t*>(rdi + 0x20) = rsi;
    // 0xbb6c764  mov rcx,r14
    rcx = r14;
    // 0xbb6c767  mov rdx,r9
    rdx = r9;
    // 0xbb6c76a  mov r8,rsi
    r8 = rsi;
    // 0xbb6c76d  call 0xEEC6DE0
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    // 0xbb6c772  mov byte ptr [r14+rsi],0
    *reinterpret_cast<std::uint8_t*>(r14 + rsi) = 0;
L_bb6c777:
    // 0xbb6c777  mov rax,[rbp+0x6F0]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x6F0));
    // 0xbb6c77e  mov [rdi+8],rax
    *reinterpret_cast<std::uint64_t*>(rdi + 8) = rax;
    // 0xbb6c782  mov qword ptr [rdi+0x30],0
    *reinterpret_cast<std::uint64_t*>(rdi + 0x30) = 0;
    // 0xbb6c78a  mov rax,[rbp+0x10B0]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x10B0));
    // 0xbb6c791  mov qword ptr [rax+0x58],0
    *reinterpret_cast<std::uint64_t*>(rax + 0x58) = 0;
    // 0xbb6c799  mov rax,[rbp+0x710]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x710));
    // 0xbb6c7a0  cmp rax,0x10
    // 0xbb6c7a4  jb short 0xBB6C7DE
    if (rax < 0x10) goto L_bb6c7de;
    // 0xbb6c7a6  mov rcx,[rbp+0x6F8]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0x6F8));
    // 0xbb6c7ad  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbb6c7b1  cmp rdx,0x1000
    // 0xbb6c7b8  jb short 0xBB6C7D9
    if (rdx >= 0x1000) {
        // 0xbb6c7ba  mov r8,[rcx-8]
        r8 = *reinterpret_cast<std::uint64_t*>(rcx - 8);
        // 0xbb6c7be  add rcx,0xFFFFFFFFFFFFFFF8
        rcx = rcx - 8;
        // 0xbb6c7c2  sub rcx,r8
        rcx = rcx - r8;
        // 0xbb6c7c5  cmp rcx,0x20
        // 0xbb6c7c9  jae 0xBB6F786
        if (rcx >= 0x20) {
            s.rax = rax; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi; s.rbp = rbp;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
            s.xmm6 = xmm6; s.xmm7 = xmm7; s.xmm8 = xmm8; s.xmm9 = xmm9; s.xmm10 = xmm10; s.xmm11 = xmm11;
            s.xmm12 = xmm12; s.xmm13 = xmm13; s.xmm14 = xmm14; s.xmm15 = xmm15;
            return;
        }
        // 0xbb6c7cf  add rax,0x28
        rax = rax + 0x28;
        // 0xbb6c7d3  mov rdx,rax
        rdx = rax;
        // 0xbb6c7d6  mov rcx,r8
        rcx = r8;
    }
L_bb6c7d9:
    // 0xbb6c7d9  call 0xE935700
    sub_e935700_b(reinterpret_cast<void*>(rcx), static_cast<std::uint64_t>(rdx));
L_bb6c7de:
    // 0xbb6c7de  mov qword ptr [rbp+0x708],0
    *reinterpret_cast<std::uint64_t*>(FR(0x708)) = 0;
    // 0xbb6c7e9  mov qword ptr [rbp+0x710],0xF
    *reinterpret_cast<std::uint64_t*>(FR(0x710)) = 0xF;
    // 0xbb6c7f4  mov byte ptr [rbp+0x6F8],0
    *reinterpret_cast<std::uint8_t*>(FR(0x6F8)) = 0;
    // 0xbb6c7fb  lea rcx,[rbp+0x3F0]
    rcx = reinterpret_cast<std::uint64_t>(&FR(0x3F0));
    // 0xbb6c802  call 0xBC2BCA0
    sub_bc2bca0(reinterpret_cast<void*>(rcx));

    // 0xbb6c807  mov rax,[rbp+0x978]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x978));
    // 0xbb6c80e  cmp rax,0x10
    // 0xbb6c812  jb short 0xBB6C84C
    if (rax < 0x10) goto L_bb6c84c;
    // 0xbb6c814  mov rcx,[rbp+0x960]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0x960));
    // 0xbb6c81b  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbb6c81f  cmp rdx,0x1000
    // 0xbb6c826  jb short 0xBB6C847
    if (rdx >= 0x1000) {
        // 0xbb6c828  mov r8,[rcx-8]
        r8 = *reinterpret_cast<std::uint64_t*>(rcx - 8);
        // 0xbb6c82c  add rcx,0xFFFFFFFFFFFFFFF8
        rcx = rcx - 8;
        // 0xbb6c830  sub rcx,r8
        rcx = rcx - r8;
        // 0xbb6c833  cmp rcx,0x20
        // 0xbb6c837  jae 0xBB6F786
        if (rcx >= 0x20) {
            s.rax = rax; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi; s.rbp = rbp;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
            s.xmm6 = xmm6; s.xmm7 = xmm7; s.xmm8 = xmm8; s.xmm9 = xmm9; s.xmm10 = xmm10; s.xmm11 = xmm11;
            s.xmm12 = xmm12; s.xmm13 = xmm13; s.xmm14 = xmm14; s.xmm15 = xmm15;
            return;
        }
        // 0xbb6c83d  add rax,0x28
        rax = rax + 0x28;
        // 0xbb6c841  mov rdx,rax
        rdx = rax;
        // 0xbb6c844  mov rcx,r8
        rcx = r8;
    }
L_bb6c847:
    // 0xbb6c847  call 0xE935700
    sub_e935700_b(reinterpret_cast<void*>(rcx), static_cast<std::uint64_t>(rdx));
L_bb6c84c:
    // 0xbb6c84c  mov rax,[rbp+0x1010]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x1010));
    // 0xbb6c853  cmp rax,0x10
    // 0xbb6c857  jb short 0xBB6C891
    if (rax < 0x10) goto L_bb6c891;
    // 0xbb6c859  mov rcx,[rbp+0xFF8]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0xFF8));
    // 0xbb6c860  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbb6c864  cmp rdx,0x1000
    // 0xbb6c86b  jb short 0xBB6C88C
    if (rdx >= 0x1000) {
        // 0xbb6c86d  mov r8,[rcx-8]
        r8 = *reinterpret_cast<std::uint64_t*>(rcx - 8);
        // 0xbb6c871  add rcx,0xFFFFFFFFFFFFFFF8
        rcx = rcx - 8;
        // 0xbb6c875  sub rcx,r8
        rcx = rcx - r8;
        // 0xbb6c878  cmp rcx,0x20
        // 0xbb6c87c  jae 0xBB6F786
        if (rcx >= 0x20) {
            s.rax = rax; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi; s.rbp = rbp;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
            s.xmm6 = xmm6; s.xmm7 = xmm7; s.xmm8 = xmm8; s.xmm9 = xmm9; s.xmm10 = xmm10; s.xmm11 = xmm11;
            s.xmm12 = xmm12; s.xmm13 = xmm13; s.xmm14 = xmm14; s.xmm15 = xmm15;
            return;
        }
        // 0xbb6c882  add rax,0x28
        rax = rax + 0x28;
        // 0xbb6c886  mov rdx,rax
        rdx = rax;
        // 0xbb6c889  mov rcx,r8
        rcx = r8;
    }
L_bb6c88c:
    // 0xbb6c88c  call 0xE935700
    sub_e935700_b(reinterpret_cast<void*>(rcx), static_cast<std::uint64_t>(rdx));
L_bb6c891:
    // 0xbb6c891  mov rax,[rbp+0xFD0]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0xFD0));
    // 0xbb6c898  cmp rax,0x10
    // 0xbb6c89c  jb short 0xBB6C8D6
    if (rax < 0x10) goto L_bb6c8d6;
    // 0xbb6c89e  mov rcx,[rbp+0xFB8]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0xFB8));
    // 0xbb6c8a5  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbb6c8a9  cmp rdx,0x1000
    // 0xbb6c8b0  jb short 0xBB6C8D1
    if (rdx >= 0x1000) {
        // 0xbb6c8b2  mov r8,[rcx-8]
        r8 = *reinterpret_cast<std::uint64_t*>(rcx - 8);
        // 0xbb6c8b6  add rcx,0xFFFFFFFFFFFFFFF8
        rcx = rcx - 8;
        // 0xbb6c8ba  sub rcx,r8
        rcx = rcx - r8;
        // 0xbb6c8bd  cmp rcx,0x20
        // 0xbb6c8c1  jae 0xBB6F786
        if (rcx >= 0x20) {
            s.rax = rax; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi; s.rbp = rbp;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
            s.xmm6 = xmm6; s.xmm7 = xmm7; s.xmm8 = xmm8; s.xmm9 = xmm9; s.xmm10 = xmm10; s.xmm11 = xmm11;
            s.xmm12 = xmm12; s.xmm13 = xmm13; s.xmm14 = xmm14; s.xmm15 = xmm15;
            return;
        }
        // 0xbb6c8c7  add rax,0x28
        rax = rax + 0x28;
        // 0xbb6c8cb  mov rdx,rax
        rdx = rax;
        // 0xbb6c8ce  mov rcx,r8
        rcx = r8;
    }
L_bb6c8d1:
    // 0xbb6c8d1  call 0xE935700
    sub_e935700_b(reinterpret_cast<void*>(rcx), static_cast<std::uint64_t>(rdx));
L_bb6c8d6:
    // 0xbb6c8d6  lea rcx,[rbp-0x50]
    rcx = reinterpret_cast<std::uint64_t>(&FR(-0x50));
    // 0xbb6c8da  call 0xBC2BCA0
    sub_bc2bca0(reinterpret_cast<void*>(rcx));

    // 0xbb6c8df  mov rax,[rbp+0x1088]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x1088));
    // 0xbb6c8e6  cmp rax,0x10
    // 0xbb6c8ea  jb short 0xBB6C924
    if (rax < 0x10) goto L_bb6c924;
    // 0xbb6c8ec  mov rcx,[rbp+0x1070]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0x1070));
    // 0xbb6c8f3  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbb6c8f7  cmp rdx,0x1000
    // 0xbb6c8fe  jb short 0xBB6C91F
    if (rdx >= 0x1000) {
        // 0xbb6c900  mov r8,[rcx-8]
        r8 = *reinterpret_cast<std::uint64_t*>(rcx - 8);
        // 0xbb6c904  add rcx,0xFFFFFFFFFFFFFFF8
        rcx = rcx - 8;
        // 0xbb6c908  sub rcx,r8
        rcx = rcx - r8;
        // 0xbb6c90b  cmp rcx,0x20
        // 0xbb6c90f  jae 0xBB6F786
        if (rcx >= 0x20) {
            s.rax = rax; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi; s.rbp = rbp;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
            s.xmm6 = xmm6; s.xmm7 = xmm7; s.xmm8 = xmm8; s.xmm9 = xmm9; s.xmm10 = xmm10; s.xmm11 = xmm11;
            s.xmm12 = xmm12; s.xmm13 = xmm13; s.xmm14 = xmm14; s.xmm15 = xmm15;
            return;
        }
        // 0xbb6c915  add rax,0x28
        rax = rax + 0x28;
        // 0xbb6c919  mov rdx,rax
        rdx = rax;
        // 0xbb6c91c  mov rcx,r8
        rcx = r8;
    }
L_bb6c91f:
    // 0xbb6c91f  call 0xE935700
    sub_e935700_b(reinterpret_cast<void*>(rcx), static_cast<std::uint64_t>(rdx));
L_bb6c924:
    // 0xbb6c924  mov rax,[rbp+0xF40]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0xF40));
    // 0xbb6c92b  cmp rax,0x10
    // 0xbb6c92f  jb short 0xBB6C969
    if (rax < 0x10) goto L_bb6c969;
    // 0xbb6c931  mov rcx,[rbp+0xF28]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0xF28));
    // 0xbb6c938  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbb6c93c  cmp rdx,0x1000
    // 0xbb6c943  jb short 0xBB6C964
    if (rdx >= 0x1000) {
        // 0xbb6c945  mov r8,[rcx-8]
        r8 = *reinterpret_cast<std::uint64_t*>(rcx - 8);
        // 0xbb6c949  add rcx,0xFFFFFFFFFFFFFFF8
        rcx = rcx - 8;
        // 0xbb6c94d  sub rcx,r8
        rcx = rcx - r8;
        // 0xbb6c950  cmp rcx,0x20
        // 0xbb6c954  jae 0xBB6F786
        if (rcx >= 0x20) {
            s.rax = rax; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi; s.rbp = rbp;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
            s.xmm6 = xmm6; s.xmm7 = xmm7; s.xmm8 = xmm8; s.xmm9 = xmm9; s.xmm10 = xmm10; s.xmm11 = xmm11;
            s.xmm12 = xmm12; s.xmm13 = xmm13; s.xmm14 = xmm14; s.xmm15 = xmm15;
            return;
        }
        // 0xbb6c95a  add rax,0x28
        rax = rax + 0x28;
        // 0xbb6c95e  mov rdx,rax
        rdx = rax;
        // 0xbb6c961  mov rcx,r8
        rcx = r8;
    }
L_bb6c964:
    // 0xbb6c964  call 0xE935700
    sub_e935700_b(reinterpret_cast<void*>(rcx), static_cast<std::uint64_t>(rdx));
L_bb6c969:
    // 0xbb6c969  mov rax,[rbp+0xF68]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0xF68));
    // 0xbb6c970  cmp rax,0x10
    // 0xbb6c974  jb short 0xBB6C9AE
    if (rax < 0x10) goto L_bb6c9ae;
    // 0xbb6c976  mov rcx,[rbp+0xF50]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0xF50));
    // 0xbb6c97d  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbb6c981  cmp rdx,0x1000
    // 0xbb6c988  jb short 0xBB6C9A9
    if (rdx >= 0x1000) {
        // 0xbb6c98a  mov r8,[rcx-8]
        r8 = *reinterpret_cast<std::uint64_t*>(rcx - 8);
        // 0xbb6c98e  add rcx,0xFFFFFFFFFFFFFFF8
        rcx = rcx - 8;
        // 0xbb6c992  sub rcx,r8
        rcx = rcx - r8;
        // 0xbb6c995  cmp rcx,0x20
        // 0xbb6c999  jae 0xBB6F786
        if (rcx >= 0x20) {
            s.rax = rax; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi; s.rbp = rbp;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
            s.xmm6 = xmm6; s.xmm7 = xmm7; s.xmm8 = xmm8; s.xmm9 = xmm9; s.xmm10 = xmm10; s.xmm11 = xmm11;
            s.xmm12 = xmm12; s.xmm13 = xmm13; s.xmm14 = xmm14; s.xmm15 = xmm15;
            return;
        }
        // 0xbb6c99f  add rax,0x28
        rax = rax + 0x28;
        // 0xbb6c9a3  mov rdx,rax
        rdx = rax;
        // 0xbb6c9a6  mov rcx,r8
        rcx = r8;
    }
L_bb6c9a9:
    // 0xbb6c9a9  call 0xE935700
    sub_e935700_b(reinterpret_cast<void*>(rcx), static_cast<std::uint64_t>(rdx));
L_bb6c9ae:
    // 0xbb6c9ae  cmp byte ptr [rbp+0xC38],3
    // 0xbb6c9b5  jne short 0xBB6C9EE
    if (*reinterpret_cast<std::uint8_t*>(FR(0xC38)) != 3) goto L_bb6c9ee;
    // 0xbb6c9b7  mov rsi,[rbp+0xC30]
    rsi = *reinterpret_cast<std::uint64_t*>(FR(0xC30));
    // 0xbb6c9be  test rsi,rsi
    // 0xbb6c9c1  je short 0xBB6C9EE
    if (rsi != 0) {
        // 0xbb6c9c3  lock dec dword ptr [rsi+8]
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) == 0) {
            // 0xbb6c9c7  jne short 0xBB6C9EE
            // 0xbb6c9c9  mov rax,[rsi]
            rax = *reinterpret_cast<std::uint64_t*>(rsi);
            // 0xbb6c9cc  mov rax,[rax]
            rax = *reinterpret_cast<std::uint64_t*>(rax);
            // 0xbb6c9cf  mov rcx,rsi
            rcx = rsi;
            // 0xbb6c9d2  call qword ptr [0xF99FFA0]
            {
                void* iface = reinterpret_cast<void*>(rcx);
                void** vtable = *reinterpret_cast<void***>(iface);
                void* fn = vtable[1];
                reinterpret_cast<void(*)(void*)>(fn)(iface);
            }
            // 0xbb6c9d8  lock dec dword ptr [rsi+0xC]
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) == 0) {
                // 0xbb6c9dc  jne short 0xBB6C9EE
                // 0xbb6c9de  mov rax,[rsi]
                rax = *reinterpret_cast<std::uint64_t*>(rsi);
                // 0xbb6c9e1  mov rax,[rax+8]
                rax = *reinterpret_cast<std::uint64_t*>(rax + 8);
                // 0xbb6c9e5  mov rcx,rsi
                rcx = rsi;
                // 0xbb6c9e8  call qword ptr [0xF99FFA0]
                {
                    void* iface = reinterpret_cast<void*>(rcx);
                    void** vtable = *reinterpret_cast<void***>(iface);
                    void* fn = vtable[1];
                    reinterpret_cast<void(*)(void*)>(fn)(iface);
                }
            }
        }
    }
L_bb6c9ee:
    // 0xbb6c9ee  lea r14,[rbp+0xC08]
    r14 = reinterpret_cast<std::uint64_t>(&FR(0xC08));
    // 0xbb6c9f5  mov rdi,[rbp+0xC08]
    rdi = *reinterpret_cast<std::uint64_t*>(FR(0xC08));
    // 0xbb6c9fc  test rdi,rdi
    // 0xbb6c9ff  je short 0xBB6CA64
    if (rdi == 0) goto L_bb6ca64;
    // 0xbb6ca01  mov rbx,[rbp+0xC10]
    rbx = *reinterpret_cast<std::uint64_t*>(FR(0xC10));
    // 0xbb6ca08  jmp short 0xBB6CA14
    goto L_bb6ca14;
L_bb6ca10:
    // 0xbb6ca10  add rdi,0x28
    rdi = rdi + 0x28;
L_bb6ca14:
    // 0xbb6ca14  cmp rdi,rbx
    // 0xbb6ca17  je short 0xBB6CA55
    if (rdi == rbx) goto L_bb6ca55;
    // 0xbb6ca19  cmp byte ptr [rdi+0x18],2
    // 0xbb6ca1d  jne short 0xBB6CA10
    if (*reinterpret_cast<std::uint8_t*>(rdi + 0x18) != 2) goto L_bb6ca10;
    // 0xbb6ca1f  mov rsi,[rdi+8]
    rsi = *reinterpret_cast<std::uint64_t*>(rdi + 8);
    // 0xbb6ca23  test rsi,rsi
    // 0xbb6ca26  je short 0xBB6CA10
    if (rsi == 0) goto L_bb6ca10;
    // 0xbb6ca28  lock dec dword ptr [rsi+8]
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) == 0) {
        // 0xbb6ca2c  jne short 0xBB6CA10
        // 0xbb6ca2e  mov rax,[rsi]
        rax = *reinterpret_cast<std::uint64_t*>(rsi);
        // 0xbb6ca31  mov rax,[rax]
        rax = *reinterpret_cast<std::uint64_t*>(rax);
        // 0xbb6ca34  mov rcx,rsi
        rcx = rsi;
        // 0xbb6ca37  call qword ptr [0xF99FFA0]
        {
            void* iface = reinterpret_cast<void*>(rcx);
            void** vtable = *reinterpret_cast<void***>(iface);
            void* fn = vtable[1];
            reinterpret_cast<void(*)(void*)>(fn)(iface);
        }
        // 0xbb6ca3d  lock dec dword ptr [rsi+0xC]
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) == 0) {
            // 0xbb6ca41  jne short 0xBB6CA10
            // 0xbb6ca43  mov rax,[rsi]
            rax = *reinterpret_cast<std::uint64_t*>(rsi);
            // 0xbb6ca46  mov rax,[rax+8]
            rax = *reinterpret_cast<std::uint64_t*>(rax + 8);
            // 0xbb6ca4a  mov rcx,rsi
            rcx = rsi;
            // 0xbb6ca4d  call qword ptr [0xF99FFA0]
            {
                void* iface = reinterpret_cast<void*>(rcx);
                void** vtable = *reinterpret_cast<void***>(iface);
                void* fn = vtable[1];
                reinterpret_cast<void(*)(void*)>(fn)(iface);
            }
        }
    }
    // 0xbb6ca53  jmp short 0xBB6CA10
    goto L_bb6ca10;
L_bb6ca55:
    // 0xbb6ca55  xorps xmm0,xmm0
    xmm0 = _mm_setzero_ps();
    // 0xbb6ca58  movups [r14],xmm0
    *reinterpret_cast<__m128*>(r14) = xmm0;
    // 0xbb6ca5c  mov qword ptr [r14+0x10],0
    *reinterpret_cast<std::uint64_t*>(r14 + 0x10) = 0;
L_bb6ca64:
    // 0xbb6ca64  lea rcx,[rbp+0xBC8]
    rcx = reinterpret_cast<std::uint64_t>(&FR(0xBC8));
    // 0xbb6ca6b  call 0x655CEA0
    sub_655cea0_b(reinterpret_cast<void*>(rcx));
    // 0xbb6ca70  lea rcx,[rbp+0xF78]
    rcx = reinterpret_cast<std::uint64_t>(&FR(0xF78));
    // 0xbb6ca77  call 0x655CEA0
    sub_655cea0_b(reinterpret_cast<void*>(rcx));
    // 0xbb6ca7c  mov rax,[rbp+0x1020]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x1020));
    // 0xbb6ca83  mov rdi,[rax+0x518]
    rdi = *reinterpret_cast<std::uint64_t*>(rax + 0x518);
    // 0xbb6ca8a  mov rax,[rbp+0xBA0]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0xBA0));
    // 0xbb6ca91  xorps xmm0,xmm0
    xmm0 = _mm_setzero_ps();
    // 0xbb6ca94  movaps [rbp+0x3F0],xmm0
    *reinterpret_cast<__m128*>(FR(0x3F0)) = xmm0;
    // 0xbb6ca9b  mov rcx,[rax+8]
    rcx = *reinterpret_cast<std::uint64_t*>(rax + 8);
    // 0xbb6ca9f  test rcx,rcx
    // 0xbb6caa2  je short 0xBB6CAEB
    if (rcx != 0) {
        // 0xbb6caa4  lock inc dword ptr [rcx+8]
        _InterlockedIncrement(reinterpret_cast<volatile long*>(rcx + 8));
        // 0xbb6caa8  mov rsi,[rbp+0x3F8]
        rsi = *reinterpret_cast<std::uint64_t*>(FR(0x3F8));
        // 0xbb6caaf  movups xmm0,[rax]
        xmm0 = *reinterpret_cast<__m128*>(rax);
        // 0xbb6cab2  movaps [rbp+0x3F0],xmm0
        *reinterpret_cast<__m128*>(FR(0x3F0)) = xmm0;
        // 0xbb6cab9  test rsi,rsi
        // 0xbb6cabc  je short 0xBB6CB00
        if (rsi != 0) {
            // 0xbb6cabe  lock dec dword ptr [rsi+8]
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) == 0) {
                // 0xbb6cac2  jne short 0xBB6CB00
                // 0xbb6cac4  mov rax,[rsi]
                rax = *reinterpret_cast<std::uint64_t*>(rsi);
                // 0xbb6cac7  mov rax,[rax]
                rax = *reinterpret_cast<std::uint64_t*>(rax);
                // 0xbb6caca  mov rcx,rsi
                rcx = rsi;
                // 0xbb6cacd  call qword ptr [0xF99FFA0]
                {
                    void* iface = reinterpret_cast<void*>(rcx);
                    void** vtable = *reinterpret_cast<void***>(iface);
                    void* fn = vtable[1];
                    reinterpret_cast<void(*)(void*)>(fn)(iface);
                }
                // 0xbb6cad3  lock dec dword ptr [rsi+0xC]
                if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) == 0) {
                    // 0xbb6cad7  jne short 0xBB6CB00
                    // 0xbb6cad9  mov rax,[rsi]
                    rax = *reinterpret_cast<std::uint64_t*>(rsi);
                    // 0xbb6cadc  mov rax,[rax+8]
                    rax = *reinterpret_cast<std::uint64_t*>(rax + 8);
                    // 0xbb6cae0  mov rcx,rsi
                    rcx = rsi;
                    // 0xbb6cae3  call qword ptr [0xF99FFA0]
                    {
                        void* iface = reinterpret_cast<void*>(rcx);
                        void** vtable = *reinterpret_cast<void***>(iface);
                        void* fn = vtable[1];
                        reinterpret_cast<void(*)(void*)>(fn)(iface);
                    }
                }
            }
            // 0xbb6cae9  jmp short 0xBB6CB00
        }
    } else {
        // loc_bb6caeb:
        // 0xbb6caeb  mov rax,[rax]
        rax = *reinterpret_cast<std::uint64_t*>(rax);
        // 0xbb6caee  mov [rbp+0x3F0],rax
        *reinterpret_cast<std::uint64_t*>(FR(0x3F0)) = rax;
        // 0xbb6caf5  mov qword ptr [rbp+0x3F8],0
        *reinterpret_cast<std::uint64_t*>(FR(0x3F8)) = 0;
    }
L_bb6cb00:
    // 0xbb6cb00  mov rax,[rbp+0x3F0]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x3F0));
    // 0xbb6cb07  mov rax,[rax+0x18]
    rax = *reinterpret_cast<std::uint64_t*>(rax + 0x18);
    // 0xbb6cb0b  mov rax,[rax]
    rax = *reinterpret_cast<std::uint64_t*>(rax);
    // 0xbb6cb0e  mov [rbp+0x320],rax
    *reinterpret_cast<std::uint64_t*>(FR(0x320)) = rax;
    // 0xbb6cb15  lea r15,[rbp+0x328]
    r15 = reinterpret_cast<std::uint64_t>(&FR(0x328));
    // 0xbb6cb1c  mov r8,[rdi]
    r8 = *reinterpret_cast<std::uint64_t*>(rdi);
    // 0xbb6cb1f  mov rdx,[rax+0x170]
    rdx = *reinterpret_cast<std::uint64_t*>(rax + 0x170);
    // 0xbb6cb26  mov rcx,r15
    rcx = r15;
    // 0xbb6cb29  call 0xE86B370
    sub_e86b370(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));

    // 0xbb6cb2e  nop
    // 0xbb6cb2f  mov [rbp+0x3A0],rdi
    *reinterpret_cast<std::uint64_t*>(FR(0x3A0)) = rdi;
    // 0xbb6cb36  mov rsi,[rbp+0x3F8]
    rsi = *reinterpret_cast<std::uint64_t*>(FR(0x3F8));
    // 0xbb6cb3d  test rsi,rsi
    // 0xbb6cb40  je short 0xBB6CB6D
    if (rsi != 0) {
        // 0xbb6cb42  lock dec dword ptr [rsi+8]
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) == 0) {
            // 0xbb6cb46  jne short 0xBB6CB6D
            // (chunk ends here at 0xbb6cb48)
        }
    }

    // Sync state before falling through to next chunk (0xbb6cb48)
    s.rax = rax; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi; s.rbp = rbp;
    s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.xmm6 = xmm6; s.xmm7 = xmm7; s.xmm8 = xmm8; s.xmm9 = xmm9; s.xmm10 = xmm10; s.xmm11 = xmm11;
    s.xmm12 = xmm12; s.xmm13 = xmm13; s.xmm14 = xmm14; s.xmm15 = xmm15;
}

} // namespace native::helpers
