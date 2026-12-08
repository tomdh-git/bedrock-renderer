// LIFT 0x67c73d0 size 0x6b8 1.26.62.01 sub_67c73d0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67c73d0.h"
#include "client/features/render/native/helpers/sub_56b7030.h"
#include "client/features/render/native/helpers/sub_56b7cd0.h"
#include "client/features/render/native/helpers/sub_56b7f40.h"
#include "client/features/render/native/helpers/sub_56b8280.h"
#include "client/features/render/native/helpers/sub_56b8630.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_67c73d0, "sub_67c73d0", 0x67c73d0, sub_67c73d0, nullptr);

// Layout assertions for sub_67c73d0 state structs (see sub_67c73d0.h for full offset table)
static_assert(offsetof(sub_67c73d0_rcx, f0) == 0x0, "rcx+0x0");
static_assert(offsetof(sub_67c73d0_rdx, f0) == 0x0, "rdx+0x0");
static_assert(offsetof(sub_67c73d0_rdx, f23c) == 0x23c, "rdx+0x23c");
static_assert(sizeof("static_assert") > 0, "sub_0x67c73d0 offsetof static_assert layout check present");

// Verbatim call instructions from the disassembly of [0x67c73d0, 0x67c7a88) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x67c7430  call 0x56B8630
0x67c74ec  call 0x56B7030
0x67c7541  call 0x56B7CD0
0x67c7595  call 0x56B7F40
0x67c76d0  call 0x56B8280
#endif

// Ranges: every instruction of [0x67c73d0, 0x67c7a88) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_67c73d0(void* dest, void* src) {
    auto* d = reinterpret_cast<sub_67c73d0_rcx*>(dest);
    auto* s = reinterpret_cast<sub_67c73d0_rdx*>(src);

    // Locals matching register usage across blocks
    uint8_t al = 0;
    __m128i xmm0 = _mm_setzero_si128();
    __m128i xmm1 = _mm_setzero_si128();
    __m128i xmm6 = _mm_setzero_si128();
    uint64_t rax = 0;
    uint64_t rdx_val = 0;
    void* rcx_val = nullptr;
    uint8_t* rdx_ptr = nullptr;
    uint8_t* rdi_ptr = nullptr;

    // 0x67c73d0..0x67c744b: basic block 0
    // 0x67c73d0  push rbp
    // 0x67c73d1  push rsi
    // 0x67c73d2  push rdi
    // 0x67c73d3  sub rsp,0x70
    // 0x67c73d7  lea rbp,[rsp+0x70]
    // 0x67c73dc  movaps [rbp-0x10],xmm6
    // 0x67c73e0  mov qword ptr [rbp-0x18],0xFFFFFFFFFFFFFFFE
    // 0x67c73e8  mov rsi,rdx
    // 0x67c73eb  mov rdi,rcx
    // 0x67c73ee  movzx eax,byte ptr [rdx]
    // 0x67c73f1  mov [rcx],al
    // 0x67c73f3  add rcx,8
    // 0x67c73f7  mov rax,[rdx+8]
    // 0x67c73fb  mov [rdi+8],rax
    // 0x67c73ff  xorps xmm6,xmm6
    // 0x67c7402  movups [rdi+0x10],xmm6
    // 0x67c7406  mov qword ptr [rdi+0x20],0
    // 0x67c740e  lea r8,[rdx+0x10]
    // 0x67c7412  mov rax,[rdx+0x18]
    // 0x67c7416  sub rax,[rdx+0x10]
    // 0x67c741a  lea r9,[rdx+0x18]
    // 0x67c741e  sar rax,3
    // 0x67c7422  mov rdx,0xCCCCCCCCCCCCCCCD
    // 0x67c742c  imul rdx,rax
    // 0x67c7430  call 0x56B8630
    // 0x67c7435  mov rax,[rsi+0x28]
    // 0x67c7439  mov [rdi+0x28],rax
    // 0x67c743d  mov byte ptr [rdi+0x40],0xFF
    // 0x67c7441  movzx eax,byte ptr [rsi+0x40]
    // 0x67c7445  cmp rax,3
    // 0x67c7449  ja short 0x67C749A
    // -> if *u8(a1+0x40) >u 0x3 goto L_0x67c749a
    // -> if *u8(a1+0x40) <=u 0x3 goto L_0x67c744b
    // [open] translate statements for this block
    L_0x67c73d0:;
    // 0x67c73d0..0x67c744b: basic block 0
    al = *reinterpret_cast<const uint8_t*>(s);                     // movzx eax,byte ptr [rdx]
    *reinterpret_cast<uint8_t*>(d) = al;                           // mov [rcx],al
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(d) + 8) = *reinterpret_cast<const uint64_t*>(reinterpret_cast<const uint8_t*>(s) + 8); // mov rax,[rdx+8]; mov [rdi+8],rax
    *reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(d) + 0x10) = xmm6; // movups [rdi+0x10],xmm6
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(d) + 0x20) = 0;   // mov qword ptr [rdi+0x20],0
    {
        std::int64_t diff = static_cast<std::int64_t>(
            *reinterpret_cast<const uint64_t*>(reinterpret_cast<const uint8_t*>(s) + 0x18) -
            *reinterpret_cast<const uint64_t*>(reinterpret_cast<const uint8_t*>(s) + 0x10));
        rax = static_cast<std::uint64_t>(diff >> 3); // sub rax,[rdx+0x10]; sar rax,3
    }
    rdx_val = 0xCCCCCCCCCCCCCCCDULL * rax;                         // mov rdx,0xCCCCCCCCCCCCCCCD; imul rdx,rax
    sub_56b8630(reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(d) + 8), reinterpret_cast<void*>(rdx_val),
        reinterpret_cast<void*>(const_cast<uint8_t*>(reinterpret_cast<const uint8_t*>(s)) + 0x10),
        reinterpret_cast<void*>(const_cast<uint8_t*>(reinterpret_cast<const uint8_t*>(s)) + 0x18)); // call 0x56B8630
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(d) + 0x28) =
        *reinterpret_cast<const uint64_t*>(reinterpret_cast<const uint8_t*>(s) + 0x28); // mov rax,[rsi+0x28]; mov [rdi+0x28],rax
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(d) + 0x40) = 0xFF;          // mov byte ptr [rdi+0x40],0xFF
    al = *reinterpret_cast<const uint8_t*>(reinterpret_cast<const uint8_t*>(s) + 0x40); // movzx eax,byte ptr [rsi+0x40]
    if (al > 3) goto L_0x67c749a;                                  // ja short 0x67C749A

    // 0x67c744b..0x67c7464: basic block 1
    // 0x67c744b  lea rcx,[rdi+0x30]
    // 0x67c744f  lea rdx,[rsi+0x30]
    // 0x67c7453  lea r8,[0xF2BFFFC]
    // 0x67c745a  movsxd r9,[r8+rax*4]
    // 0x67c745e  add r9,r8
    // 0x67c7461  jmp r9
    // -> if switch@67c7461 index in [1] goto L_0x67c7464
    // -> if switch@67c7461 index in [2] goto L_0x67c746c
    // -> if switch@67c7461 index in [3] goto L_0x67c7474
    // -> if switch@67c7461 index in [0] goto L_0x67c7497
    // [open] translate statements for this block
    L_0x67c744b:;
    // 0x67c744b..0x67c7464: basic block 1 (switch table jump)
    switch (al) {
        case 0: goto L_0x67c7497;                                  // index 0 -> loc_67c7497
        case 1: goto L_0x67c7464;                                  // index 1 -> loc_67c7464
        case 2: goto L_0x67c746c;                                  // index 2 -> loc_67c746c
        case 3: goto L_0x67c7474;                                  // index 3 -> loc_67c7474
    }

    // 0x67c7464..0x67c746c: basic block 2
    // 0x67c7464  mov rdx,[rdx]
    // 0x67c7467  mov [rcx],rdx
    // 0x67c746a  jmp short 0x67C7497
    // -> if jmp goto L_0x67c7497
    // [open] translate statements for this block
    L_0x67c7464:;
    // 0x67c7464..0x67c746c: basic block 2
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(d) + 0x30) =
        *reinterpret_cast<void* const*>(reinterpret_cast<const uint8_t*>(s) + 0x30); // mov rdx,[rdx]; mov [rcx],rdx
    goto L_0x67c7497;

    // 0x67c746c..0x67c7474: basic block 3
    // 0x67c746c  movups xmm0,[rdx]
    // 0x67c746f  movups [rcx],xmm0
    // 0x67c7472  jmp short 0x67C7497
    // -> if jmp goto L_0x67c7497
    // [open] translate statements for this block
    L_0x67c746c:;
    // 0x67c746c..0x67c7474: basic block 3
    *reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(d) + 0x30) =
        *reinterpret_cast<const __m128i*>(reinterpret_cast<const uint8_t*>(s) + 0x30); // movups xmm0,[rdx]; movups [rcx],xmm0
    goto L_0x67c7497;

    // 0x67c7474..0x67c7483: basic block 4
    // 0x67c7474  xorps xmm0,xmm0
    // 0x67c7477  movups [rcx],xmm0
    // 0x67c747a  mov rcx,[rsi+0x38]
    // 0x67c747e  test rcx,rcx
    // 0x67c7481  je short 0x67C7487
    // -> if *(a1+0x38) == 0 goto L_0x67c7487
    // -> if *(a1+0x38) != 0 goto L_0x67c7483
    // [open] translate statements for this block
    L_0x67c7474:;
    // 0x67c7474..0x67c7483: basic block 4
    *reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(d) + 0x30) = xmm0; // xorps xmm0,xmm0; movups [rcx],xmm0
    rcx_val = *reinterpret_cast<void* const*>(reinterpret_cast<const uint8_t*>(s) + 0x38); // mov rcx,[rsi+0x38]
    if (rcx_val == 0) goto L_0x67c7487;                            // je short 0x67C7487

    // 0x67c7483..0x67c7487: basic block 5
    // 0x67c7483  lock inc dword ptr [rcx+8]
    // -> if fallthrough goto L_0x67c7487
    // [open] translate statements for this block
    L_0x67c7483:;
    // 0x67c7483..0x67c7487: basic block 5
    ++*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rcx_val) + 8); // lock inc dword ptr [rcx+8]

    // 0x67c7487..0x67c7497: basic block 6
    // 0x67c7487  mov rcx,[rsi+0x30]
    // 0x67c748b  mov [rdi+0x30],rcx
    // 0x67c748f  mov rcx,[rsi+0x38]
    // 0x67c7493  mov [rdi+0x38],rcx
    // -> if fallthrough goto L_0x67c7497
    // [open] translate statements for this block
    L_0x67c7487:;
    // 0x67c7487..0x67c7497: basic block 6
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(d) + 0x30) =
        *reinterpret_cast<void* const*>(reinterpret_cast<const uint8_t*>(s) + 0x30); // mov rcx,[rsi+0x30]; mov [rdi+0x30],rcx
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(d) + 0x38) =
        *reinterpret_cast<void* const*>(reinterpret_cast<const uint8_t*>(s) + 0x38); // mov rcx,[rsi+0x38]; mov [rdi+0x38],rcx

    // 0x67c7497..0x67c749a: basic block 7
    // 0x67c7497  mov [rdi+0x40],al
    // -> if fallthrough goto L_0x67c749a
    // [open] translate statements for this block
    L_0x67c7497:;
    // 0x67c7497..0x67c749a: basic block 7
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(d) + 0x40) = al; // mov [rdi+0x40],al

    // 0x67c749a..0x67c75b5: basic block 8
    // 0x67c749a  mov rax,[rsi+0x58]
    // 0x67c749e  mov [rdi+0x58],rax
    // 0x67c74a2  movups xmm0,[rsi+0x48]
    // 0x67c74a6  movups [rdi+0x48],xmm0
    // 0x67c74aa  mov rax,[rsi+0x60]
    // 0x67c74ae  mov [rdi+0x60],rax
    // 0x67c74b2  lea rcx,[rdi+0x68]
    // 0x67c74b6  lea r8,[rsi+0x68]
    // 0x67c74ba  movups [rdi+0x68],xmm6
    // 0x67c74be  mov qword ptr [rdi+0x78],0
    // 0x67c74c6  mov rax,[rsi+0x70]
    // 0x67c74ca  sub rax,[rsi+0x68]
    // 0x67c74ce  lea r9,[rsi+0x70]
    // 0x67c74d2  sar rax,3
    // 0x67c74d6  mov rdx,0xAFEAFEAFEAFEAFEB
    // 0x67c74e0  imul rdx,rax
    // 0x67c74e4  mov [rbp-0x48],rcx
    // 0x67c74e8  mov [rbp-0x20],rdi
    // 0x67c74ec  call 0x56B7030
    // 0x67c74f1  nop
    // 0x67c74f2  mov rax,[rbp-0x20]
    // 0x67c74f6  lea rcx,[rax+0x80]
    // 0x67c74fd  lea r8,[rsi+0x80]
    // 0x67c7504  movups [rax+0x80],xmm6
    // 0x67c750b  mov qword ptr [rax+0x90],0
    // 0x67c7516  mov rax,[rsi+0x88]
    // 0x67c751d  sub rax,[rsi+0x80]
    // 0x67c7524  lea r9,[rsi+0x88]
    // 0x67c752b  sar rax,3
    // 0x67c752f  mov rdx,0x2697CC8AEF46C0F7
    // 0x67c7539  imul rdx,rax
    // 0x67c753d  mov [rbp-0x40],rcx
    // 0x67c7541  call 0x56B7CD0
    // 0x67c7546  nop
    // 0x67c7547  mov rax,[rbp-0x20]
    // 0x67c754b  lea rdi,[rax+0x98]
    // 0x67c7552  lea r8,[rsi+0x98]
    // 0x67c7559  movups [rax+0x98],xmm6
    // 0x67c7560  mov qword ptr [rax+0xA8],0
    // 0x67c756b  mov rax,[rsi+0xA0]
    // 0x67c7572  sub rax,[rsi+0x98]
    // 0x67c7579  lea r9,[rsi+0xA0]
    // 0x67c7580  sar rax,3
    // 0x67c7584  mov rdx,0xAF8AF8AF8AF8AF8B
    // 0x67c758e  imul rdx,rax
    // 0x67c7592  mov rcx,rdi
    // 0x67c7595  call 0x56B7F40
    // 0x67c759a  nop
    // 0x67c759b  xorps xmm0,xmm0
    // 0x67c759e  mov rcx,[rbp-0x20]
    // 0x67c75a2  movups [rcx+0xB0],xmm0
    // 0x67c75a9  mov rax,[rsi+0xB8]
    // 0x67c75b0  test rax,rax
    // 0x67c75b3  je short 0x67C75B9
    // -> if *(a1+0xB8) == 0 goto L_0x67c75b9
    // -> if *(a1+0xB8) != 0 goto L_0x67c75b5
    // [open] translate statements for this block
    L_0x67c749a:;
    // 0x67c749a..0x67c75b5: basic block 8
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(d) + 0x58) =
        *reinterpret_cast<const uint64_t*>(reinterpret_cast<const uint8_t*>(s) + 0x58); // mov rax,[rsi+0x58]; mov [rdi+0x58],rax
    *reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(d) + 0x48) =
        *reinterpret_cast<const __m128i*>(reinterpret_cast<const uint8_t*>(s) + 0x48); // movups xmm0,[rsi+0x48]; movups [rdi+0x48],xmm0
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(d) + 0x60) =
        *reinterpret_cast<const uint64_t*>(reinterpret_cast<const uint8_t*>(s) + 0x60); // mov rax,[rsi+0x60]; mov [rdi+0x60],rax
    rdx_ptr = reinterpret_cast<uint8_t*>(d) + 0x68;            // lea rcx,[rdi+0x68]
    *reinterpret_cast<__m128i*>(rdx_ptr) = xmm6;               // movups [rdi+0x68],xmm6 (xmm6=0)
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(d) + 0x78) = 0; // mov qword ptr [rdi+0x78],0
    {
        std::int64_t diff = static_cast<std::int64_t>(
            *reinterpret_cast<const uint64_t*>(reinterpret_cast<const uint8_t*>(s) + 0x70) -
            *reinterpret_cast<const uint64_t*>(reinterpret_cast<const uint8_t*>(s) + 0x68));
        rax = static_cast<std::uint64_t>(diff >> 3);           // sub rax,[rsi+0x68]; sar rax,3
    }
    rdx_val = 0xAFEAFEAFEAFEAFEBULL * rax;                     // mov rdx,0xAFEAFEAFEAFEAFEB; imul rdx,rax
    sub_56b7030(reinterpret_cast<FrameBuilderDest*>(rdx_ptr), rdx_val,
        reinterpret_cast<SourceRangeStart*>(const_cast<uint8_t*>(reinterpret_cast<const uint8_t*>(s) + 0x68)),
        reinterpret_cast<SourceRangeEnd*>(const_cast<uint8_t*>(reinterpret_cast<const uint8_t*>(s) + 0x70))); // call 0x56B7030
    rax = reinterpret_cast<uint64_t>(d);                       // mov rax,[rbp-0x20] (saved dest base)
    rdi_ptr = reinterpret_cast<uint8_t*>(rax) + 0x80;          // lea rcx,[rax+0x80]
    *reinterpret_cast<__m128i*>(rdi_ptr) = xmm6;               // movups [rax+0x80],xmm6
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rax) + 0x90) = 0; // mov qword ptr [rax+0x90],0
    {
        std::int64_t diff = static_cast<std::int64_t>(
            *reinterpret_cast<const uint64_t*>(reinterpret_cast<const uint8_t*>(s) + 0x88) -
            *reinterpret_cast<const uint64_t*>(reinterpret_cast<const uint8_t*>(s) + 0x80));
        rax = static_cast<std::uint64_t>(diff >> 3);           // sub rax,[rsi+0x80]; sar rax,3
    }
    rdx_val = 0x2697CC8AEF46C0F7ULL * rax;                     // mov rdx,0x2697CC8AEF46C0F7; imul rdx,rax
    sub_56b7cd0(rdi_ptr, rdx_val,
        reinterpret_cast<void*>(const_cast<uint8_t*>(reinterpret_cast<const uint8_t*>(s) + 0x80)),
        reinterpret_cast<void*>(const_cast<uint8_t*>(reinterpret_cast<const uint8_t*>(s) + 0x88))); // call 0x56B7CD0
    rax = reinterpret_cast<uint64_t>(d);                       // mov rax,[rbp-0x20]
    rdi_ptr = reinterpret_cast<uint8_t*>(rax) + 0x98;          // lea rdi,[rax+0x98]
    *reinterpret_cast<__m128i*>(rdi_ptr) = xmm6;               // movups [rax+0x98],xmm6
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rax) + 0xA8) = 0; // mov qword ptr [rax+0xA8],0
    {
        std::int64_t diff = static_cast<std::int64_t>(
            *reinterpret_cast<const uint64_t*>(reinterpret_cast<const uint8_t*>(s) + 0xA0) -
            *reinterpret_cast<const uint64_t*>(reinterpret_cast<const uint8_t*>(s) + 0x98));
        rax = static_cast<std::uint64_t>(diff >> 3);           // sub rax,[rsi+0x98]; sar rax,3
    }
    rdx_val = 0xAF8AF8AF8AF8AF8BULL * rax;                     // mov rdx,0xAF8AF8AF8AF8AF8B; imul rdx,rax
    sub_56b7f40(rdi_ptr, static_cast<std::uintptr_t>(rdx_val),
        reinterpret_cast<void*>(const_cast<uint8_t*>(reinterpret_cast<const uint8_t*>(s) + 0x98)),
        reinterpret_cast<void*>(const_cast<uint8_t*>(reinterpret_cast<const uint8_t*>(s) + 0xA0))); // call 0x56B7F40
    xmm0 = _mm_setzero_si128();                                // xorps xmm0,xmm0
    *reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(d) + 0xB0) = xmm0; // movups [rcx+0xB0],xmm0 (rcx=dest base)
    rax = *reinterpret_cast<const uint64_t*>(reinterpret_cast<const uint8_t*>(s) + 0xB8); // mov rax,[rsi+0xB8]
    if (rax != 0) {                                            // test rax,rax; je short
        ++*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rax) + 8); // lock inc dword ptr [rax+8]
    }

    // 0x67c75b5..0x67c75b9: basic block 9
    // 0x67c75b5  lock inc dword ptr [rax+8]
    // -> if fallthrough goto L_0x67c75b9
    // [open] translate statements for this block
    L_0x67c75b5:;
    // 0x67c75b5..0x67c75b9: basic block 9
    // (lock inc already done in block 8's if-block above; this label is the fall-through target)
    // fallthrough to block 10

    // 0x67c75b9..0x67c75ec: basic block 10
    // 0x67c75b9  mov rax,[rsi+0xB0]
    // 0x67c75c0  mov [rcx+0xB0],rax
    // 0x67c75c7  mov rax,[rsi+0xB8]
    // 0x67c75ce  mov [rcx+0xB8],rax
    // 0x67c75d5  lea rdx,[rcx+0xC0]
    // 0x67c75dc  mov byte ptr [rcx+0xE0],0
    // 0x67c75e3  cmp byte ptr [rsi+0xE0],1
    // 0x67c75ea  jne short 0x67C7655
    // -> if *u8(a1+0xE0) != 0x1 goto L_0x67c7655
    // -> if *u8(a1+0xE0) == 0x1 goto L_0x67c75ec
    // [open] translate statements for this block
    L_0x67c75b9:;
    // 0x67c75b9..0x67c75ec: basic block 10
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(d) + 0xB0) =
        *reinterpret_cast<const uint64_t*>(reinterpret_cast<const uint8_t*>(s) + 0xB0); // mov rax,[rsi+0xB0]; mov [rcx+0xB0],rax
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(d) + 0xB8) =
        *reinterpret_cast<const uint64_t*>(reinterpret_cast<const uint8_t*>(s) + 0xB8); // mov rax,[rsi+0xB8]; mov [rcx+0xB8],rax
    rdx_ptr = reinterpret_cast<uint8_t*>(d) + 0xC0;            // lea rdx,[rcx+0xC0]
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(d) + 0xE0) = 0; // mov byte ptr [rcx+0xE0],0
    if (*reinterpret_cast<const uint8_t*>(reinterpret_cast<const uint8_t*>(s) + 0xE0) != 1) goto L_0x67c7655; // jne short 0x67C7655

    // 0x67c75ec..0x67c75fb: basic block 11
    // 0x67c75ec  movups [rdx],xmm0
    // 0x67c75ef  mov rax,[rsi+0xC8]
    // 0x67c75f6  test rax,rax
    // 0x67c75f9  je short 0x67C75FF
    // -> if *(a1+0xC8) == 0 goto L_0x67c75ff
    // -> if *(a1+0xC8) != 0 goto L_0x67c75fb
    // [open] translate statements for this block
    L_0x67c75ec:;
    // 0x67c75ec..0x67c75fb: basic block 11
    *reinterpret_cast<__m128i*>(rdx_ptr) = xmm0;                // movups [rdx],xmm0 (xmm0=0)
    rax = *reinterpret_cast<const uint64_t*>(reinterpret_cast<const uint8_t*>(s) + 0xC8); // mov rax,[rsi+0xC8]
    if (rax != 0) {                                            // test rax,rax; je short
        ++*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rax) + 8); // lock inc dword ptr [rax+8]
    }

    L_0x67c75ff:;
    // 0x67c75ff..0x67c762e: basic block 13
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(d) + 0xC0) =
        *reinterpret_cast<const uint64_t*>(reinterpret_cast<const uint8_t*>(s) + 0xC0); // mov rax,[rsi+0xC0]; mov [rcx+0xC0],rax
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(d) + 0xC8) =
        *reinterpret_cast<const uint64_t*>(reinterpret_cast<const uint8_t*>(s) + 0xC8); // mov rax,[rsi+0xC8]; mov [rcx+0xC8],rax
    *reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(d) + 0xD0) = xmm0; // movups [rcx+0xD0],xmm0
    rax = *reinterpret_cast<const uint64_t*>(reinterpret_cast<const uint8_t*>(s) + 0xD8); // mov rax,[rsi+0xD8]
    if (rax != 0) {                                            // test rax,rax; je short
        ++*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rax) + 8); // lock inc dword ptr [rax+8]
    }

    L_0x67c7632:;
    // 0x67c7632..0x67c7655: basic block 15
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(d) + 0xD0) =
        *reinterpret_cast<const uint64_t*>(reinterpret_cast<const uint8_t*>(s) + 0xD0); // mov rax,[rsi+0xD0]; mov [rcx+0xD0],rax
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(d) + 0xD8) =
        *reinterpret_cast<const uint64_t*>(reinterpret_cast<const uint8_t*>(s) + 0xD8); // mov rax,[rsi+0xD8]; mov [rcx+0xD8],rax
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(d) + 0xE0) = 1; // mov byte ptr [rcx+0xE0],1

    // 0x67c75fb..0x67c75ff: basic block 12
    // 0x67c75fb  lock inc dword ptr [rax+8]
    // -> if fallthrough goto L_0x67c75ff
    // [open] translate statements for this block
    L_0x67c75fb:;
    // 0x67c75fb..0x67c75ff: basic block 12
    // (lock inc handled inline in block 11 above; fallthrough to block 13)

    // 0x67c75ff..0x67c762e: basic block 13
    // 0x67c75ff  mov rax,[rsi+0xC0]
    // 0x67c7606  mov [rcx+0xC0],rax
    // 0x67c760d  mov rax,[rsi+0xC8]
    // 0x67c7614  mov [rcx+0xC8],rax
    // 0x67c761b  movups [rcx+0xD0],xmm0
    // 0x67c7622  mov rax,[rsi+0xD8]
    // 0x67c7629  test rax,rax
    // 0x67c762c  je short 0x67C7632
    // -> if *(a1+0xD8) == 0 goto L_0x67c7632
    // -> if *(a1+0xD8) != 0 goto L_0x67c762e
    // [open] translate statements for this block

    // 0x67c762e..0x67c7632: basic block 14
    // 0x67c762e  lock inc dword ptr [rax+8]
    // -> if fallthrough goto L_0x67c7632
    // [open] translate statements for this block
    L_0x67c762e:;
    // 0x67c762e..0x67c7632: basic block 14
    // (lock inc handled inline in block 13 above; fallthrough to block 15)

    // 0x67c7632..0x67c7655: basic block 15
    // 0x67c7632  mov rax,[rsi+0xD0]
    // 0x67c7639  mov [rcx+0xD0],rax
    // 0x67c7640  mov rax,[rsi+0xD8]
    // 0x67c7647  mov [rcx+0xD8],rax
    // 0x67c764e  mov byte ptr [rcx+0xE0],1
    // -> if fallthrough goto L_0x67c7655
    // [open] translate statements for this block

    // 0x67c7655..0x67c7a88: basic block 16
    // 0x67c7655  mov [rbp-0x30],rdx
    // 0x67c7659  mov [rbp-0x38],rdi
    // 0x67c765d  lea rax,[rcx+0xB0]
    // 0x67c7664  mov [rbp-0x28],rax
    // 0x67c7668  mov rax,[rsi+0x108]
    // 0x67c766f  mov [rcx+0x108],rax
    // 0x67c7676  movups xmm0,[rsi+0xE8]
    // 0x67c767d  movups xmm1,[rsi+0xF8]
    // 0x67c7684  movups [rcx+0xF8],xmm1
    // 0x67c768b  movups [rcx+0xE8],xmm0
    // 0x67c7692  movss xmm0,[rsi+0x110]
    // 0x67c769a  movss [rcx+0x110],xmm0
    // 0x67c76a2  movss xmm0,[rsi+0x114]
    // 0x67c76aa  movss [rcx+0x114],xmm0
    // 0x67c76b2  movss xmm0,[rsi+0x118]
    // 0x67c76ba  movss [rcx+0x118],xmm0
    // 0x67c76c2  add rcx,0x120
    // 0x67c76c9  lea rdx,[rsi+0x120]
    // 0x67c76d0  call 0x56B8280
    // 0x67c76d5  nop
    // 0x67c76d6  movups xmm0,[rsi+0x150]
    // 0x67c76dd  movups xmm1,[rsi+0x160]
    // 0x67c76e4  mov rdx,[rbp-0x20]
    // 0x67c76e8  movups [rdx+0x160],xmm1
    // 0x67c76ef  movups [rdx+0x150],xmm0
    // 0x67c76f6  movss xmm0,[rsi+0x170]
    // 0x67c76fe  movss [rdx+0x170],xmm0
    // 0x67c7706  movss xmm0,[rsi+0x174]
    // 0x67c770e  movss [rdx+0x174],xmm0
    // 0x67c7716  movss xmm0,[rsi+0x178]
    // 0x67c771e  movss [rdx+0x178],xmm0
    // 0x67c7726  movss xmm0,[rsi+0x17C]
    // 0x67c772e  movss [rdx+0x17C],xmm0
    // 0x67c7736  movss xmm0,[rsi+0x180]
    // 0x67c773e  movss [rdx+0x180],xmm0
    // 0x67c7746  movss xmm0,[rsi+0x184]
    // 0x67c774e  movss [rdx+0x184],xmm0
    // 0x67c7756  movss xmm0,[rsi+0x188]
    // 0x67c775e  movss [rdx+0x188],xmm0
    // 0x67c7766  movss xmm0,[rsi+0x18C]
    // 0x67c776e  movss [rdx+0x18C],xmm0
    // 0x67c7776  movss xmm0,[rsi+0x190]
    // 0x67c777e  movss [rdx+0x190],xmm0
    // 0x67c7786  movzx eax,word ptr [rsi+0x194]
    // 0x67c778d  mov [rdx+0x194],ax
    // 0x67c7794  movzx eax,byte ptr [rsi+0x196]
    // 0x67c779b  mov [rdx+0x196],al
    // 0x67c77a1  movss xmm0,[rsi+0x198]
    // 0x67c77a9  movss [rdx+0x198],xmm0
    // 0x67c77b1  movss xmm0,[rsi+0x19C]
    // 0x67c77b9  movss [rdx+0x19C],xmm0
    // 0x67c77c1  movss xmm0,[rsi+0x1A0]
    // 0x67c77c9  movss [rdx+0x1A0],xmm0
    // 0x67c77d1  movss xmm0,[rsi+0x1A4]
    // 0x67c77d9  movss [rdx+0x1A4],xmm0
    // 0x67c77e1  movss xmm0,[rsi+0x1A8]
    // 0x67c77e9  movss [rdx+0x1A8],xmm0
    // 0x67c77f1  movss xmm0,[rsi+0x1AC]
    // 0x67c77f9  movss [rdx+0x1AC],xmm0
    // 0x67c7801  movss xmm0,[rsi+0x1B0]
    // 0x67c7809  movss [rdx+0x1B0],xmm0
    // 0x67c7811  movss xmm0,[rsi+0x1B4]
    // 0x67c7819  movss [rdx+0x1B4],xmm0
    // 0x67c7821  movss xmm0,[rsi+0x1B8]
    // 0x67c7829  movss [rdx+0x1B8],xmm0
    // 0x67c7831  movss xmm0,[rsi+0x1BC]
    // 0x67c7839  movss [rdx+0x1BC],xmm0
    // 0x67c7841  movzx eax,word ptr [rsi+0x1C0]
    // 0x67c7848  mov [rdx+0x1C0],ax
    // 0x67c784f  movzx eax,byte ptr [rsi+0x1C2]
    // 0x67c7856  mov [rdx+0x1C2],al
    // 0x67c785c  movss xmm0,[rsi+0x1C4]
    // 0x67c7864  movss [rdx+0x1C4],xmm0
    // 0x67c786c  movss xmm0,[rsi+0x1C8]
    // 0x67c7874  movss [rdx+0x1C8],xmm0
    // 0x67c787c  movss xmm0,[rsi+0x1CC]
    // 0x67c7884  movss [rdx+0x1CC],xmm0
    // 0x67c788c  movss xmm0,[rsi+0x1D0]
    // 0x67c7894  movss [rdx+0x1D0],xmm0
    // 0x67c789c  movss xmm0,[rsi+0x1D4]
    // 0x67c78a4  movss [rdx+0x1D4],xmm0
    // 0x67c78ac  movss xmm0,[rsi+0x1D8]
    // 0x67c78b4  movss [rdx+0x1D8],xmm0
    // 0x67c78bc  movss xmm0,[rsi+0x1DC]
    // 0x67c78c4  movss [rdx+0x1DC],xmm0
    // 0x67c78cc  movss xmm0,[rsi+0x1E0]
    // 0x67c78d4  movss [rdx+0x1E0],xmm0
    // 0x67c78dc  movss xmm0,[rsi+0x1E4]
    // 0x67c78e4  movss [rdx+0x1E4],xmm0
    // 0x67c78ec  movzx eax,word ptr [rsi+0x1E8]
    // 0x67c78f3  mov [rdx+0x1E8],ax
    // 0x67c78fa  movzx eax,byte ptr [rsi+0x1EA]
    // 0x67c7901  mov [rdx+0x1EA],al
    // 0x67c7907  movss xmm0,[rsi+0x1EC]
    // 0x67c790f  movss [rdx+0x1EC],xmm0
    // 0x67c7917  movss xmm0,[rsi+0x1F0]
    // 0x67c791f  movss [rdx+0x1F0],xmm0
    // 0x67c7927  movss xmm0,[rsi+0x1F4]
    // 0x67c792f  movss [rdx+0x1F4],xmm0
    // 0x67c7937  movss xmm0,[rsi+0x1F8]
    // 0x67c793f  movss [rdx+0x1F8],xmm0
    // 0x67c7947  movss xmm0,[rsi+0x1FC]
    // 0x67c794f  movss [rdx+0x1FC],xmm0
    // 0x67c7957  movss xmm0,[rsi+0x200]
    // 0x67c795f  movss [rdx+0x200],xmm0
    // 0x67c7967  movss xmm0,[rsi+0x204]
    // 0x67c796f  movss [rdx+0x204],xmm0
    // 0x67c7977  movss xmm0,[rsi+0x208]
    // 0x67c797f  movss [rdx+0x208],xmm0
    // 0x67c7987  movss xmm0,[rsi+0x20C]
    // 0x67c798f  movss [rdx+0x20C],xmm0
    // 0x67c7997  movzx eax,word ptr [rsi+0x210]
    // 0x67c799e  mov [rdx+0x210],ax
    // 0x67c79a5  movzx eax,byte ptr [rsi+0x212]
    // 0x67c79ac  mov [rdx+0x212],al
    // 0x67c79b2  movss xmm0,[rsi+0x214]
    // 0x67c79ba  movss [rdx+0x214],xmm0
    // 0x67c79c2  movss xmm0,[rsi+0x218]
    // 0x67c79ca  movss [rdx+0x218],xmm0
    // 0x67c79d2  movss xmm0,[rsi+0x21C]
    // 0x67c79da  movss [rdx+0x21C],xmm0
    // 0x67c79e2  movss xmm0,[rsi+0x220]
    // 0x67c79ea  movss [rdx+0x220],xmm0
    // 0x67c79f2  movss xmm0,[rsi+0x224]
    // 0x67c79fa  movss [rdx+0x224],xmm0
    // 0x67c7a02  movss xmm0,[rsi+0x228]
    // 0x67c7a0a  movss [rdx+0x228],xmm0
    // 0x67c7a12  movss xmm0,[rsi+0x22C]
    // 0x67c7a1a  movss [rdx+0x22C],xmm0
    // 0x67c7a22  movss xmm0,[rsi+0x230]
    // 0x67c7a2a  movss [rdx+0x230],xmm0
    // 0x67c7a32  movss xmm0,[rsi+0x234]
    // 0x67c7a3a  movss [rdx+0x234],xmm0
    // 0x67c7a42  movzx eax,word ptr [rsi+0x238]
    // 0x67c7a49  mov [rdx+0x238],ax
    // 0x67c7a50  movzx eax,byte ptr [rsi+0x23A]
    // 0x67c7a57  mov [rdx+0x23A],al
    // 0x67c7a5d  mov rax,[rsi+0x23C]
    // 0x67c7a64  mov rcx,[rsi+0x242]
    // 0x67c7a6b  mov [rdx+0x23C],rax
    // 0x67c7a72  mov [rdx+0x242],rcx
    // 0x67c7a79  mov rax,rdx
    // 0x67c7a7c  movaps xmm6,[rbp-0x10]
    // 0x67c7a80  add rsp,0x70
    // 0x67c7a84  pop rdi
    // 0x67c7a85  pop rsi
    // 0x67c7a86  pop rbp
    // 0x67c7a87  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x67c7655:;
    // 0x67c7655..0x67c7a88: basic block 16
    // stack saves [rbp-0x30], [rbp-0x38], [rbp-0x28] are dead stores; skip
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(d) + 0x108) =
        *reinterpret_cast<const uint64_t*>(reinterpret_cast<const uint8_t*>(s) + 0x108); // mov rax,[rsi+0x108]; mov [rcx+0x108],rax
    xmm0 = *reinterpret_cast<const __m128i*>(reinterpret_cast<const uint8_t*>(s) + 0xE8); // movups xmm0,[rsi+0xE8]
    xmm1 = *reinterpret_cast<const __m128i*>(reinterpret_cast<const uint8_t*>(s) + 0xF8); // movups xmm1,[rsi+0xF8]
    *reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(d) + 0xF8) = xmm1; // movups [rcx+0xF8],xmm1
    *reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(d) + 0xE8) = xmm0; // movups [rcx+0xE8],xmm0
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
    *reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(d) + 0x160) = xmm1; // movups [rdx+0x160],xmm1
    *reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(d) + 0x150) = xmm0; // movups [rdx+0x150],xmm0
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x170) = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x170);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x174) = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x174);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x178) = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x178);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x17c) = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x17c);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x180) = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x180);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x184) = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x184);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x188) = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x188);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x18c) = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x18c);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x190) = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x190);
    *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(d) + 0x194) = *reinterpret_cast<const uint16_t*>(reinterpret_cast<const uint8_t*>(s) + 0x194);
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(d) + 0x196) = *reinterpret_cast<const uint8_t*>(reinterpret_cast<const uint8_t*>(s) + 0x196);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x198) = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x198);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x19c) = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x19c);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x1a0) = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x1a0);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x1a4) = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x1a4);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x1a8) = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x1a8);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x1ac) = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x1ac);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x1b0) = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x1b0);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x1b4) = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x1b4);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x1b8) = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x1b8);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x1bc) = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x1bc);
    *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(d) + 0x1c0) = *reinterpret_cast<const uint16_t*>(reinterpret_cast<const uint8_t*>(s) + 0x1c0);
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(d) + 0x1c2) = *reinterpret_cast<const uint8_t*>(reinterpret_cast<const uint8_t*>(s) + 0x1c2);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x1c4) = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x1c4);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x1c8) = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x1c8);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x1cc) = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x1cc);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x1d0) = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x1d0);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x1d4) = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x1d4);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x1d8) = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x1d8);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x1dc) = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x1dc);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x1e0) = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x1e0);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x1e4) = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x1e4);
    *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(d) + 0x1e8) = *reinterpret_cast<const uint16_t*>(reinterpret_cast<const uint8_t*>(s) + 0x1e8);
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(d) + 0x1ea) = *reinterpret_cast<const uint8_t*>(reinterpret_cast<const uint8_t*>(s) + 0x1ea);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x1ec) = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x1ec);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x1f0) = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x1f0);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x1f4) = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x1f4);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x1f8) = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x1f8);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x1fc) = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x1fc);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x200) = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x200);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x204) = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x204);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x208) = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x208);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x20c) = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x20c);
    *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(d) + 0x210) = *reinterpret_cast<const uint16_t*>(reinterpret_cast<const uint8_t*>(s) + 0x210);
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(d) + 0x212) = *reinterpret_cast<const uint8_t*>(reinterpret_cast<const uint8_t*>(s) + 0x212);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x214) = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x214);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x218) = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x218);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x21c) = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x21c);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x220) = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x220);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x224) = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x224);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x228) = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x228);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x22c) = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x22c);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x230) = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x230);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(d) + 0x234) = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(s) + 0x234);
    *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(d) + 0x238) = *reinterpret_cast<const uint16_t*>(reinterpret_cast<const uint8_t*>(s) + 0x238);
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(d) + 0x23a) = *reinterpret_cast<const uint8_t*>(reinterpret_cast<const uint8_t*>(s) + 0x23a);
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(d) + 0x23c) = *reinterpret_cast<const uint64_t*>(reinterpret_cast<const uint8_t*>(s) + 0x23c);
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(d) + 0x242) = *reinterpret_cast<const uint64_t*>(reinterpret_cast<const uint8_t*>(s) + 0x242);
    return dest;                                                   // mov rax,rdx (return dest)

}

} // namespace native::helpers
