// LIFT 0x566cb20 size 0x69b 1.26.62.01 sub_566cb20
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_566cb20.h"
#include "client/features/render/native/helpers/sub_56b7030.h"
#include "client/features/render/native/helpers/sub_56b7cd0.h"
#include "client/features/render/native/helpers/sub_56b7f40.h"
#include "client/features/render/native/helpers/sub_56b8280.h"


namespace native::helpers {

// Layout assertions for sub_566cb20 state structs (see sub_566cb20.h for full offset table)
static_assert(offsetof(sub_566cb20_rcx, f0) == 0x0, "rcx+0x0");
static_assert(offsetof(sub_566cb20_rcx, f18) == 0x18, "rcx+0x18");
static_assert(offsetof(sub_566cb20_rcx, f28) == 0x28, "rcx+0x28");
static_assert(offsetof(sub_566cb20_rcx, f30) == 0x30, "rcx+0x30");
static_assert(offsetof(sub_566cb20_rcx, f40) == 0x40, "rcx+0x40");
static_assert(offsetof(sub_566cb20_rcx, f58) == 0x58, "rcx+0x58");
static_assert(offsetof(sub_566cb20_rcx, f68) == 0x68, "rcx+0x68");
static_assert(offsetof(sub_566cb20_rcx, f78) == 0x78, "rcx+0x78");
static_assert(offsetof(sub_566cb20_rdx, f0) == 0x0, "rdx+0x0");
static_assert(offsetof(sub_566cb20_rdx, f70) == 0x70, "rdx+0x70");
static_assert(offsetof(sub_566cb20_rdx, fb0) == 0xb0, "rdx+0xb0");

LIFT_FN(sub_566cb20, "sub_566cb20", 0x566cb20, sub_566cb20, nullptr);

void* sub_566cb20(void* dest, void* src) {
    auto* d = reinterpret_cast<sub_566cb20_rcx*>(dest);
    auto* s = reinterpret_cast<sub_566cb20_rdx*>(src);

    // Locals matching register usage across blocks
    uint8_t al = 0;
    __m128i xmm0 = _mm_setzero_si128();
    __m128i xmm1 = _mm_setzero_si128();
    __m128i xmm2 = _mm_setzero_si128();
    __m128i xmm6 = _mm_setzero_si128();
    uint64_t rax = 0;
    uint64_t rdx_val = 0;
    void* rcx_val = nullptr;
    uint8_t* rdx_ptr = nullptr;
    uint8_t* rdi_ptr = nullptr;

    // 0x566cb20..0x566cb78: block 0
    al = *reinterpret_cast<const uint8_t*>(s);                     // movzx eax, byte ptr [rdx]
    *reinterpret_cast<uint8_t*>(d) = al;                           // mov [rcx], al
    xmm1 = *reinterpret_cast<const __m128i*>(reinterpret_cast<const uint8_t*>(s) + 8);   // movups xmm1,[rdx+8]
    xmm2 = *reinterpret_cast<const __m128i*>(reinterpret_cast<const uint8_t*>(s) + 0x18); // movups xmm2,[rdx+0x18]
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s) + 0x10) = 0;              // mov qword ptr [rdx+0x10],0
    xmm0 = _mm_setzero_si128();                                    // xorps xmm0,xmm0
    *reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(s) + 0x18) = xmm0;           // movups [rdx+0x18],xmm0
    *reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(d) + 8) = xmm1;             // movups [rcx+8],xmm1
    *reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(d) + 0x18) = xmm2;          // movups [rcx+0x18],xmm2
    rax = *reinterpret_cast<const uint64_t*>(reinterpret_cast<const uint8_t*>(s) + 0x28); // mov rax,[rdx+0x28]
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(d) + 0x28) = rax;          // mov [rcx+0x28],rax
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(d) + 0x40) = 0xFF;          // mov byte ptr [rcx+0x40],0xFF
    al = *reinterpret_cast<const uint8_t*>(reinterpret_cast<const uint8_t*>(s) + 0x40); // movzx eax,byte ptr [rdx+0x40]
    if (al > 3) goto L_0x566cbc8;                                  // ja short 0x566CBC8

    // 0x566cb78..0x566cb91: block 1 (switch table jump)
    switch (al) {
        case 0: goto L_0x566cbc4;                                  // index 0 -> loc_566cbc4
        case 1: goto L_0x566cb91;                                  // index 1 -> loc_566cb91
        case 2: goto L_0x566cb99;                                  // index 2 -> loc_566cb99
        case 3: goto L_0x566cba1;                                  // index 3 -> loc_566cba1
    }

L_0x566cb91:
    // 0x566cb91..0x566cb99: block 2
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(d) + 0x30) =
        *reinterpret_cast<void* const*>(reinterpret_cast<const uint8_t*>(s) + 0x30); // mov rdx,[rdx]; mov [rcx],rdx
    goto L_0x566cbc4;

L_0x566cb99:
    // 0x566cb99..0x566cba1: block 3
    *reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(d) + 0x30) =
        *reinterpret_cast<const __m128i*>(reinterpret_cast<const uint8_t*>(s) + 0x30); // movups xmm1,[rdx]; movups [rcx],xmm1
    goto L_0x566cbc4;

L_0x566cba1:
    // 0x566cba1..0x566cbb0: block 4
    *reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(d) + 0x30) = xmm0;  // xorps xmm1,xmm1; movups [rcx],xmm1
    rcx_val = *reinterpret_cast<void* const*>(reinterpret_cast<const uint8_t*>(s) + 0x38); // mov rcx,[rsi+0x38]
    if (rcx_val == 0) goto L_0x566cbb4;                            // je short 0x566CBB4

L_0x566cbb0:
    // 0x566cbb0..0x566cbb4: block 5
    ++*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rcx_val) + 8); // lock inc dword ptr [rcx+8]

L_0x566cbb4:
    // 0x566cbb4..0x566cbc4: block 6
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(d) + 0x30) =
        *reinterpret_cast<void* const*>(reinterpret_cast<const uint8_t*>(s) + 0x30); // mov rcx,[rsi+0x30]; mov [r10+0x30],rcx
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(d) + 0x38) =
        *reinterpret_cast<void* const*>(reinterpret_cast<const uint8_t*>(s) + 0x38); // mov rcx,[rsi+0x38]; mov [r10+0x38],rcx
    goto L_0x566cbc4;

L_0x566cbc4:
    // 0x566cbc4..0x566cbc8: block 7
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(d) + 0x40) = al; // mov [r10+0x40],al

L_0x566cbc8:
    // 0x566cbc8..0x566cce8: block 8
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(d) + 0x58) =
        *reinterpret_cast<const uint64_t*>(reinterpret_cast<const uint8_t*>(s) + 0x58); // mov rax,[rsi+0x58]; mov [r10+0x58],rax
    *reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(d) + 0x48) =
        *reinterpret_cast<const __m128i*>(reinterpret_cast<const uint8_t*>(s) + 0x48); // movups xmm1,[rsi+0x48]; movups [r10+0x48],xmm1
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(d) + 0x60) =
        *reinterpret_cast<const uint64_t*>(reinterpret_cast<const uint8_t*>(s) + 0x60); // mov rax,[rsi+0x60]; mov [r10+0x60],rax

    rdx_ptr = reinterpret_cast<uint8_t*>(d) + 0x68;
    *reinterpret_cast<__m128i*>(rdx_ptr) = xmm0;                   // movups [r10+0x68],xmm0
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(d) + 0x78) = 0; // mov qword ptr [r10+0x78],0

    rax = reinterpret_cast<uint64_t>(s->f70);                      // mov rax,[rsi+0x70]
    rax -= *reinterpret_cast<const uint64_t*>(reinterpret_cast<const uint8_t*>(s) + 0x68); // sub rax,[rsi+0x68]
    rax = static_cast<std::uint64_t>(static_cast<std::int64_t>(rax) >> 3); // sar rax,3
    rdx_val = 0xAFEAFEAFEAFEAFEBULL;                               // mov rdx,0xAFEAFEAFEAFEAFEB
    rdx_val *= rax;                                                // imul rdx,rax

    sub_56b7030(reinterpret_cast<FrameBuilderDest*>(rdx_ptr), rdx_val,
        reinterpret_cast<SourceRangeStart*>(const_cast<uint8_t*>(reinterpret_cast<const uint8_t*>(s) + 0x68)),
        reinterpret_cast<SourceRangeEnd*>(const_cast<uint8_t*>(reinterpret_cast<const uint8_t*>(s) + 0x70))); // call 0x56B7030

    rax = reinterpret_cast<uint64_t>(d);                           // mov rax,[rbp-0x20] (saved r10=dest)
    rdi_ptr = reinterpret_cast<uint8_t*>(rax) + 0x80;              // lea rcx,[rax+0x80]
    *reinterpret_cast<__m128i*>(rdi_ptr) = xmm0;                   // movups [rax+0x80],xmm6 (xmm0=0)
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rax) + 0x90) = 0; // mov qword ptr [rax+0x90],0

    rax = *reinterpret_cast<const uint64_t*>(reinterpret_cast<const uint8_t*>(s) + 0x88); // mov rax,[rsi+0x88]
    rax -= *reinterpret_cast<const uint64_t*>(reinterpret_cast<const uint8_t*>(s) + 0x80); // sub rax,[rsi+0x80]
    rax = static_cast<std::uint64_t>(static_cast<std::int64_t>(rax) >> 3); // sar rax,3
    rdx_val = 0x2697CC8AEF46C0F7ULL;                               // mov rdx,0x2697CC8AEF46C0F7
    rdx_val *= rax;                                                // imul rdx,rax

    sub_56b7cd0(rdi_ptr, rdx_val,
        reinterpret_cast<void*>(const_cast<uint8_t*>(reinterpret_cast<const uint8_t*>(s) + 0x80)),
        reinterpret_cast<void*>(const_cast<uint8_t*>(reinterpret_cast<const uint8_t*>(s) + 0x88))); // call 0x56B7CD0

    rax = reinterpret_cast<uint64_t>(d);                           // mov rax,[rbp-0x20]
    rdi_ptr = reinterpret_cast<uint8_t*>(rax) + 0x98;              // lea rdi,[rax+0x98]
    xmm6 = _mm_setzero_si128();                                    // xorps xmm6,xmm6
    *reinterpret_cast<__m128i*>(rdi_ptr) = xmm6;                   // movups [rax+0x98],xmm6
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rax) + 0xA8) = 0; // mov qword ptr [rax+0xA8],0

    rax = *reinterpret_cast<const uint64_t*>(reinterpret_cast<const uint8_t*>(s) + 0xA0); // mov rax,[rsi+0xA0]
    rax -= *reinterpret_cast<const uint64_t*>(reinterpret_cast<const uint8_t*>(s) + 0x98); // sub rax,[rsi+0x98]
    rax = static_cast<std::uint64_t>(static_cast<std::int64_t>(rax) >> 3); // sar rax,3
    rdx_val = 0xAF8AF8AF8AF8AF8BULL;                               // mov rdx,0xAF8AF8AF8AF8AF8B
    rdx_val *= rax;                                                // imul rdx,rax

    sub_56b7f40(rdi_ptr, static_cast<std::uintptr_t>(rdx_val),
        reinterpret_cast<void*>(const_cast<uint8_t*>(reinterpret_cast<const uint8_t*>(s) + 0x98)),
        reinterpret_cast<void*>(const_cast<uint8_t*>(reinterpret_cast<const uint8_t*>(s) + 0xA0))); // call 0x56B7F40

    xmm0 = _mm_setzero_si128();                                    // xorps xmm0,xmm0
    *reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(d) + 0xB0) = xmm0; // movups [rcx+0xB0],xmm0

    rax = *reinterpret_cast<const uint64_t*>(reinterpret_cast<const uint8_t*>(s) + 0xB8); // mov rax,[rsi+0xB8]
    if (rax != 0) {                                                // test rax,rax; je short
        ++*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rax) + 8); // lock inc dword ptr [rax+8]
    }

L_0x566ccec:
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(d) + 0xB0) =
        *reinterpret_cast<const uint64_t*>(reinterpret_cast<const uint8_t*>(s) + 0xB0); // mov rax,[rsi+0xB0]; mov [rcx+0xB0],rax
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(d) + 0xB8) = rax;           // mov rax,[rsi+0xB8]; mov [rcx+0xB8],rax
    rdx_ptr = reinterpret_cast<uint8_t*>(d) + 0xC0;               // lea rdx,[rcx+0xC0]
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(d) + 0xE0) = 0; // mov byte ptr [rcx+0xE0],0

    if (*reinterpret_cast<const uint8_t*>(reinterpret_cast<const uint8_t*>(s) + 0xE0) != 1) goto L_0x566cd88; // cmp byte ptr [rsi+0xE0],1; jne

L_0x566cd1f:
    *reinterpret_cast<__m128i*>(rdx_ptr) = xmm0;                   // movups [rdx],xmm0

    rax = *reinterpret_cast<const uint64_t*>(reinterpret_cast<const uint8_t*>(s) + 0xC8); // mov rax,[rsi+0xC8]
    if (rax != 0) {                                                // test rax,rax; je short
        ++*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rax) + 8); // lock inc dword ptr [rax+8]
    }

L_0x566cd32:
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(d) + 0xC0) =
        *reinterpret_cast<const uint64_t*>(reinterpret_cast<const uint8_t*>(s) + 0xC0); // mov rax,[rsi+0xC0]; mov [rcx+0xC0],rax
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(d) + 0xC8) = rax;           // mov rax,[rsi+0xC8]; mov [rcx+0xC8],rax
    *reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(d) + 0xD0) = xmm0;           // movups [rcx+0xD0],xmm0

    rax = *reinterpret_cast<const uint64_t*>(reinterpret_cast<const uint8_t*>(s) + 0xD8); // mov rax,[rsi+0xD8]
    if (rax != 0) {                                                // test rax,rax; je short
        ++*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rax) + 8); // lock inc dword ptr [rax+8]
    }

L_0x566cd65:
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(d) + 0xD0) =
        *reinterpret_cast<const uint64_t*>(reinterpret_cast<const uint8_t*>(s) + 0xD0); // mov rax,[rsi+0xD0]; mov [rcx+0xD0],rax
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(d) + 0xD8) = rax;           // mov rax,[rsi+0xD8]; mov [rcx+0xD8],rax
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(d) + 0xE0) = 1;              // mov byte ptr [rcx+0xE0],1

L_0x566cd88:
    // 0x566cd88..0x566d1bb: block 16
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(d) + 0x108) =
        *reinterpret_cast<const uint64_t*>(reinterpret_cast<const uint8_t*>(s) + 0x108); // mov rax,[rsi+0x108]; mov [rcx+0x108],rax

    xmm0 = *reinterpret_cast<const __m128i*>(reinterpret_cast<const uint8_t*>(s) + 0xE8); // movups xmm0,[rsi+0xE8]
    xmm1 = *reinterpret_cast<const __m128i*>(reinterpret_cast<const uint8_t*>(s) + 0xF8); // movups xmm1,[rsi+0xF8]
    *reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(d) + 0xF8) = xmm1;           // movups [rcx+0xF8],xmm1
    *reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(d) + 0xE8) = xmm0;           // movups [rcx+0xE8],xmm0

    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x110) =
        *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x110); // movss xmm0,[rsi+0x110]; movss [rcx+0x110],xmm0
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x114) =
        *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x114); // movss xmm0,[rsi+0x114]; movss [rcx+0x114],xmm0
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x118) =
        *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x118); // movss xmm0,[rsi+0x118]; movss [rcx+0x118],xmm0

    sub_56b8280(reinterpret_cast<sub_56b8280_rcx*>(reinterpret_cast<uint8_t*>(d) + 0x120),
        reinterpret_cast<const sub_56b8280_rdx*>(reinterpret_cast<const uint8_t*>(s) + 0x120)); // call 0x56B8280

    xmm0 = *reinterpret_cast<const __m128i*>(reinterpret_cast<const uint8_t*>(s) + 0x150); // movups xmm0,[rsi+0x150]
    xmm1 = *reinterpret_cast<const __m128i*>(reinterpret_cast<const uint8_t*>(s) + 0x160); // movups xmm1,[rsi+0x160]
    *reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(d) + 0x160) = xmm1;          // movups [rdx+0x160],xmm1
    *reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(d) + 0x150) = xmm0;          // movups [rdx+0x150],xmm0

    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x170) =
        *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x170);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x174) =
        *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x174);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x178) =
        *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x178);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x17c) =
        *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x17c);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x180) =
        *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x180);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x184) =
        *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x184);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x188) =
        *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x188);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x18c) =
        *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x18c);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x190) =
        *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x190);

    *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(d) + 0x194) =
        *reinterpret_cast<const uint16_t*>(reinterpret_cast<const uint8_t*>(s) + 0x194);
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(d) + 0x196) =
        *reinterpret_cast<const uint8_t*>(reinterpret_cast<const uint8_t*>(s) + 0x196);

    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x198) =
        *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x198);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x19c) =
        *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x19c);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x1a0) =
        *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x1a0);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x1a4) =
        *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x1a4);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x1a8) =
        *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x1a8);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x1ac) =
        *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x1ac);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x1b0) =
        *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x1b0);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x1b4) =
        *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x1b4);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x1b8) =
        *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x1b8);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x1bc) =
        *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x1bc);

    *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(d) + 0x1c0) =
        *reinterpret_cast<const uint16_t*>(reinterpret_cast<const uint8_t*>(s) + 0x1c0);
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(d) + 0x1c2) =
        *reinterpret_cast<const uint8_t*>(reinterpret_cast<const uint8_t*>(s) + 0x1c2);

    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x1c4) =
        *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x1c4);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x1c8) =
        *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x1c8);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x1cc) =
        *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x1cc);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x1d0) =
        *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x1d0);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x1d4) =
        *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x1d4);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x1d8) =
        *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x1d8);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x1dc) =
        *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x1dc);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x1e0) =
        *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x1e0);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x1e4) =
        *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x1e4);

    *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(d) + 0x1e8) =
        *reinterpret_cast<const uint16_t*>(reinterpret_cast<const uint8_t*>(s) + 0x1e8);
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(d) + 0x1ea) =
        *reinterpret_cast<const uint8_t*>(reinterpret_cast<const uint8_t*>(s) + 0x1ea);

    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x1ec) =
        *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x1ec);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x1f0) =
        *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x1f0);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x1f4) =
        *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x1f4);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x1f8) =
        *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x1f8);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x1fc) =
        *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x1fc);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x200) =
        *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x200);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x204) =
        *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x204);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x208) =
        *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x208);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x20c) =
        *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x20c);

    *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(d) + 0x210) =
        *reinterpret_cast<const uint16_t*>(reinterpret_cast<const uint8_t*>(s) + 0x210);
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(d) + 0x212) =
        *reinterpret_cast<const uint8_t*>(reinterpret_cast<const uint8_t*>(s) + 0x212);

    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x214) =
        *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x214);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x218) =
        *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x218);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x21c) =
        *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x21c);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x220) =
        *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x220);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x224) =
        *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x224);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x228) =
        *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x228);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x22c) =
        *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x22c);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x230) =
        *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x230);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x234) =
        *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x234);

    *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(d) + 0x238) =
        *reinterpret_cast<const uint16_t*>(reinterpret_cast<const uint8_t*>(s) + 0x238);
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(d) + 0x23a) =
        *reinterpret_cast<const uint8_t*>(reinterpret_cast<const uint8_t*>(s) + 0x23a);

    rax = *reinterpret_cast<const uint64_t*>(reinterpret_cast<const uint8_t*>(s) + 0x23c); // mov rax,[rsi+0x23C]
    uint64_t rcx_val2 = *reinterpret_cast<const uint64_t*>(reinterpret_cast<const uint8_t*>(s) + 0x242); // mov rcx,[rsi+0x242]
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(d) + 0x23c) = rax;            // mov [rdx+0x23C],rax
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(d) + 0x242) = rcx_val2;       // mov [rdx+0x242],rcx

    return dest;                                                   // mov rax,rdx (return dest)
}

} // namespace native::helpers
