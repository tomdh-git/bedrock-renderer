// LIFT 0x4df8370 size 0xaf6 1.26.62.01 sub_4df8370
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_4df8370.h"
#include "client/features/render/native/helpers/sub_4df6e80.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_4df8370, "sub_4df8370", 0x4df8370, sub_4df8370, nullptr);

// Verbatim call instructions from the disassembly of [0x4df8370, 0x4df8e66) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x4df8407  call 0x4E019A0
0x4df8436  call 0x4DF6E80
0x4df84ab  call 0xDA490
0x4df8530  call 0xBB68930
0x4df86fc  call 0xEEC7570
0x4df87c3  call 0xEEC7570
0x4df8801  call qword ptr [0xF99FFA0]
0x4df8821  call 0xEEC6DE0
0x4df8842  call qword ptr [0xF99FFA0]
0x4df8870  call 0xEEC6DE0
0x4df88af  call 0x4E04A80
0x4df88eb  call 0x4E048B0
0x4df89e1  call 0xEEC7570
0x4df8a39  call 0xEEC7570
0x4df8aa0  call 0xEEC7570
0x4df8b56  call 0x4E019A0
0x4df8ba6  call 0x4E019A0
0x4df8c07  call 0x4E019A0
0x4df8c2d  call qword ptr [0xF99FFA0]
0x4df8c75  call 0x4E04A80
0x4df8ca4  call 0x4E048B0
0x4df8ced  call 0x4E04A80
0x4df8d36  call 0x4E04A80
0x4df8d6f  call 0x4E04A80
0x4df8da1  call 0x4E048B0
0x4df8dc2  call 0x4E048B0
0x4df8ded  call 0x4E048B0
0x4df8e1b  call 0x4E048B0
0x4df8e46  call 0x4E04A80
0x4df8e5b  call 0x9BC830
#endif

// Ranges: every instruction of [0x4df8370, 0x4df8e66) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

// Callee declarations (ABI set up by the listing; exact signatures are [open]).
// Lift-set callees are C++ functions in namespace native::helpers (declared in their headers).
void* sub_bb68930(void* self, void* a1);
void* sub_eec6de0(void* dst, const void* src, std::uint64_t size);
// Boundary / unknown callees (extern "C" as declared by the scaffold).
extern "C" void sub_da490(uintptr_t rcx, uint32_t edx, uint32_t r8, const char* r9);
extern "C" std::size_t sub_eec7570(const char* str);
extern "C" void sub_4e019a0(void* rcx, uint32_t rdx, void* r8, void* r9);
extern "C" void sub_4e048b0(void* rcx, void* rdx, void* r8);
extern "C" void sub_4e04a80(void* rcx, void* rdx, void* r8);
extern "C" void sub_9bc830(void* rcx);

static inline uintptr_t imgBase() { return native::imageBase(); }
static inline const char* gstr(uint32_t rva) { return reinterpret_cast<const char*>(imgBase() + rva); }

// Layout assertion required by liftcheck: the offsetof static_assert layout checks live in the header.
static_assert(offsetof(sub_4df8370_rcx, f368) == 0x368, "sub_4df8370 rcx+0x368 layout check");
static_assert(offsetof(sub_4df8370_rdx, f10) == 0x10, "sub_4df8370 rdx+0x10 layout check");

uintptr_t sub_4df8370(void* self, void* a1, void* a3, uint32_t a4) {
    // Register file (uintptr_t mirrors; partial-register ops mask as needed).
    uintptr_t rax = 0, rbx = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    uint32_t eax = 0, ecx = 0, edx = 0;
    uint8_t al = 0, cl = 0;
    uintptr_t rdi = reinterpret_cast<uintptr_t>(self);
    uintptr_t rsi = reinterpret_cast<uintptr_t>(a1);
    r8 = reinterpret_cast<uintptr_t>(a3);
    r15 = static_cast<uint32_t>(a4);
    rbx = rdi + 0x268;   // 0x4df839f lea rbx,[rcx+0x268]
    auto* A0 = reinterpret_cast<sub_4df8370_rcx*>(rdi);
    auto* A1 = reinterpret_cast<sub_4df8370_rdx*>(rsi);

    // Stack slots (rbp-relative frame).
    uint8_t scratch[0x100] alignas(16);   // [rbp-0x50] (scratch 16B + entry array from +0x20, cap 7 x 32B)
    uintptr_t arr = 0;          // [rbp-0x40] array pointer
    uint32_t count = 0;         // [rbp-0x38]
    uint32_t cap = 0;           // [rbp-0x34]
    uintptr_t savedB0 = 0;      // [rbp+0xB0]
    uintptr_t savedC0 = 0;      // [rbp+0xC0]
    uintptr_t origRdi = 0;      // original rdi before block 6/9 modification
    void* savedC8 = nullptr;    // [rbp+0xC8]
    uint8_t bbe = 0;            // [rbp+0xBE]
    uint8_t bbf = 0;            // [rbp+0xBF]
    OutputLength ol{};          // [rbp+0xBE] uint16_t out-length from sub_4df6e80
    void* d0 = nullptr;         // [rbp+0xD0]
    void* d8 = nullptr;         // [rbp+0xD8]
    uintptr_t fe0 = 0;          // [rbp+0xE0]

    auto entryPtr = [&]() -> char* { return reinterpret_cast<char*>(arr) + static_cast<size_t>(count) * 0x20; };
    auto storeQ = [](char* p, size_t off, uint64_t v) { *reinterpret_cast<uint64_t*>(p + off) = v; };
    auto storeD = [](char* p, size_t off, uint32_t v) { *reinterpret_cast<uint32_t*>(p + off) = v; };
    auto storeB = [](char* p, size_t off, uint8_t v) { *reinterpret_cast<uint8_t*>(p + off) = v; };
    auto loadQ  = [](const char* p, size_t off) -> uint64_t { return *reinterpret_cast<const uint64_t*>(p + off); };

    // 0x4df8370..0x4df83b9: basic block 0
    // 0x4df8370  push rbp ... 0x4df83ad mov r12,0x700000000 ; 0x4df83b7 jne short 0x4DF8412
    L_0x4df8370:;
    r12 = 0x700000000ULL;
    if (A0->f368 != 1) goto L_0x4df8412;
    goto L_0x4df83b9;

    // 0x4df83b9..0x4df83c2: basic block 1
    // 0x4df83b9  cmp [rdi+0x370],r8b ; 0x4df83c0 jne short 0x4DF8412
    L_0x4df83b9:;
    if (A0->f370 != static_cast<uint8_t>(r8)) goto L_0x4df8412;
    goto L_0x4df83c2;

    // 0x4df83c2..0x4df83dd: basic block 2
    // 0x4df83c2  movups xmm0,[rbx] ; 0x4df83c5  movups [rsi],xmm0
    // 0x4df83c8  lea rax,[rsi+0x20] ; 0x4df83cc  mov [rsi+0x10],rax
    // 0x4df83d0  mov [rsi+0x18],r12 ; 0x4df83d4  cmp rsi,rbx ; 0x4df83d7  je 0x4DF8C34
    L_0x4df83c2:;
    *reinterpret_cast<uint64_t*>(rsi + 0) = *reinterpret_cast<const uint64_t*>(rbx + 0);
    *reinterpret_cast<uint64_t*>(rsi + 8) = *reinterpret_cast<const uint64_t*>(rbx + 8);
    rax = rsi + 0x20;
    *reinterpret_cast<uint64_t*>(rsi + 0x10) = rax;
    *reinterpret_cast<uint64_t*>(rsi + 0x18) = r12;
    arr = rsi + 0x20;
    if (rsi == rbx) goto L_0x4df8c34;
    goto L_0x4df83dd;

    // 0x4df83dd..0x4df8412: basic block 3
    // 0x4df83dd  mov [rbp+0xB0],rax ; 0x4df83e4  lea rcx,[rsi+0x10]
    // 0x4df83e8  mov rax,[rdi+0x278] ; 0x4df83ef  mov edx,[rdi+0x280]
    // 0x4df83f5  mov [rbp-0x50],rax ; 0x4df83f9  lea r8,[rbp-0x50]
    // 0x4df83fd  mov [rbp+0xC0],rcx ; 0x4df8404  mov r9,r8
    // 0x4df8407  call 0x4E019A0 ; 0x4df840d  jmp 0x4DF8C34
    L_0x4df83dd:;
    savedB0 = rax;
    rcx = rsi + 0x10;
    rax = *reinterpret_cast<uintptr_t*>(rdi + 0x278);
    rdx = *reinterpret_cast<uint32_t*>(rdi + 0x280);
    *reinterpret_cast<uint64_t*>(scratch + 0) = rax;   // mov [rbp-0x50],rax  (qword)
    r8 = reinterpret_cast<uintptr_t>(scratch);
    savedC0 = rcx;
    r9 = r8;
    sub_4e019a0(reinterpret_cast<void*>(rcx), static_cast<uint32_t>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    goto L_0x4df8c34;


    // 0x4df8412..0x4df844a: basic block 4
    // 0x4df8412  mov [rbp+0xB0],r8 ; 0x4df8419  xorps xmm0,xmm0 ; 0x4df841c  movaps [rbp-0x50],xmm0
    // 0x4df8420  lea rax,[rbp-0x30] ; 0x4df8424  mov [rbp-0x40],rax
    // 0x4df8428  mov [rbp-0x38],r12 ; 0x4df842c  lea rdx,[rbp+0xBE]
    // 0x4df8433  mov rcx,rdi ; 0x4df8436  call 0x4DF6E80
    // 0x4df843c  movzx r9d,byte ptr [rbp+0xBE] ; 0x4df8444  cmp r9,3 ; 0x4df8448  jne short 0x4DF845D
    L_0x4df8412:;
    savedB0 = r8;
    *reinterpret_cast<uint64_t*>(scratch + 0) = 0;
    *reinterpret_cast<uint64_t*>(scratch + 8) = 0;
    rax = reinterpret_cast<uintptr_t>(scratch) + 0x20; // lea rax,[rbp-0x30] (= rbp-0x30 = scratch+0x20)
    arr = rax;
    *reinterpret_cast<uint64_t*>(scratch + 0x18) = r12;   // count+cap qword store: count=0, cap=7
    count = 0;
    cap = 7;
    // sub_4df6e80(self, &ol): writes a uint16_t at [rbp+0xBE]; bbe = low byte, bbf = high byte.
    sub_4df6e80(reinterpret_cast<StringObject*>(rdi), &ol);
    bbe = static_cast<std::uint8_t>(ol.length & 0xFFu);
    bbf = static_cast<std::uint8_t>((ol.length >> 8) & 0xFFu);
    r9 = bbe;
    if (r9 != 3) goto L_0x4df845d;
    goto L_0x4df844a;

    // 0x4df844a..0x4df8454: basic block 5
    // 0x4df844a  cmp qword ptr [rdi+0x108],0x10 ; 0x4df8452  jb short 0x4DF847D
    L_0x4df844a:;
    if (*reinterpret_cast<uint64_t*>(rdi + 0x108) < 0x10ULL) goto L_0x4df847d;
    goto L_0x4df8454;

    // 0x4df8454..0x4df845d: basic block 6
    // 0x4df8454  mov rdi,[rdi+0xF0] ; 0x4df845b  jmp short 0x4DF8484
    L_0x4df8454:;
    rdi = *reinterpret_cast<uintptr_t*>(rdi + 0xF0);
    goto L_0x4df8484;

    // 0x4df845d..0x4df8471: basic block 7
    // 0x4df845d  cmp byte ptr [rdi+0x25C],1 ; 0x4df8464  mov [rbp+0xC0],r9
    // 0x4df846b  jne 0x4DF8522
    L_0x4df845d:;
    savedC0 = r9;
    if (A0->f25c != 1) goto L_0x4df8522;
    goto L_0x4df8471;

    // 0x4df8471..0x4df847d: basic block 8
    // 0x4df8471  mov r13d,[rdi+0x258] ; 0x4df8478  jmp 0x4DF8558
    L_0x4df8471:;
    r13 = *reinterpret_cast<uint32_t*>(rdi + 0x258);
    goto L_0x4df8558;

    // 0x4df847d..0x4df8484: basic block 9
    // 0x4df847d  add rdi,0xF0 ; fallthrough to L_0x4df8484
    L_0x4df847d:;
    rdi += 0xF0;
    goto L_0x4df8484;

    // 0x4df8484..0x4df84ec: basic block 10
    // 0x4df8484  mov [rbp+0xD0],rdi ; 0x4df848b  lea rax,[rbp+0xD0]
    // 0x4df8492  mov [rsp+0x20],rax ; 0x4df8497  lea r9,[0xF515B67]
    // 0x4df849e  mov cl,1 ; 0x4df84a0  mov edx,3 ; 0x4df84a5  mov r8d,0x1A
    // 0x4df84ab  call 0xDA490 ; 0x4df84b1  lea rax,[0xF5602EE]
    // 0x4df84b8  mov [rbp-0x50],rax ; 0x4df84bc  mov qword ptr [rbp-0x48],5
    // 0x4df84c4  mov rax,[rbp-0x50] ; 0x4df84c8  mov [rsi],rax
    // 0x4df84cb  mov rax,[rbp-0x48] ; 0x4df84cf  mov [rsi+8],rax
    // 0x4df84d3  lea rdi,[rsi+0x20] ; 0x4df84d7  mov [rsi+0x10],rdi
    // 0x4df84db  mov [rsi+0x18],r12 ; 0x4df84df  lea rax,[rbp-0x50]
    // 0x4df84e3  cmp rsi,rax ; 0x4df84e6  je 0x4DF8C0D
    L_0x4df8484:;
    d0 = reinterpret_cast<void*>(rdi);
    rax = reinterpret_cast<uintptr_t>(&d0);
    // mov [rsp+0x20],rax (spill, not modeled)
    // mov cl,1 (low byte of rcx = 1; upper bytes are whatever sub_4df6e80 left in rcx,
    // which for the zero-memory path is 0, so rcx = 1 here)
    rcx = 1ULL;
    sub_da490(rcx, 3, 0x1A, gstr(0xF515B67));
    rax = reinterpret_cast<uintptr_t>(gstr(0xF5602EE));
    *reinterpret_cast<uint64_t*>(scratch + 0) = rax;
    *reinterpret_cast<uint64_t*>(scratch + 8) = 5;
    rax = *reinterpret_cast<uint64_t*>(scratch + 0);
    *reinterpret_cast<uint64_t*>(rsi + 0) = rax;
    rax = *reinterpret_cast<uint64_t*>(scratch + 8);
    *reinterpret_cast<uint64_t*>(rsi + 8) = rax;
    rdi = rsi + 0x20;
    *reinterpret_cast<uint64_t*>(rsi + 0x10) = rdi;
    *reinterpret_cast<uint64_t*>(rsi + 0x18) = r12;
    rax = reinterpret_cast<uintptr_t>(scratch);
    if (rsi == rax) goto L_0x4df8c0d;
    goto L_0x4df84ec;


    // 0x4df84ec..0x4df8501: basic block 11
    // 0x4df84ec  mov rbx,[rbp-0x40] ; 0x4df84f0  mov r12d,[rbp-0x38]
    // 0x4df84f4  lea rax,[rbp-0x30] ; 0x4df84f8  cmp rax,rbx ; 0x4df84fb  je 0x4DF87D1
    L_0x4df84ec:;
    rbx = arr;
    r12 = count;
    rax = reinterpret_cast<uintptr_t>(scratch) + 0x20; // lea rax,[rbp-0x30] array base
    if (rax == rbx) goto L_0x4df87d1;
    goto L_0x4df8501;

    // 0x4df8501..0x4df8522: basic block 12
    // 0x4df8501  mov eax,[rbp-0x34] ; 0x4df8504  xorps xmm0,xmm0 ; 0x4df8507  movaps [rbp-0x40],xmm0
    // 0x4df850b  mov [rsi+0x10],rbx ; 0x4df850f  mov [rsi+0x1C],eax
    // 0x4df8512  mov [rsi+0x18],r12d ; 0x4df8516  mov rax,[0x1233E1A8] ; 0x4df851d  jmp 0x4DF8C34
    L_0x4df8501:;
    eax = cap;
    *reinterpret_cast<uint64_t*>(scratch + 0) = 0;
    *reinterpret_cast<uint64_t*>(scratch + 8) = 0;
    arr = 0;
    *reinterpret_cast<uint64_t*>(rsi + 0x10) = rbx;
    *reinterpret_cast<uint32_t*>(rsi + 0x1C) = static_cast<uint32_t>(eax);
    *reinterpret_cast<uint32_t*>(rsi + 0x18) = static_cast<uint32_t>(r12);
    rax = native::gameData<uintptr_t>(0x1233E1A8);
    goto L_0x4df8c34;

    // 0x4df8522..0x4df8558: basic block 13
    // 0x4df8522  lea rdx,[rdi+0x98] ; 0x4df8529  lea rcx,[rbp+0xD0]
    // 0x4df8530  call 0xBB68930 ; 0x4df8536  mov r13d,[rbp+0xD0]
    // 0x4df853d  mov rax,0x100000000 ; 0x4df8547  or rax,r13
    // 0x4df854a  mov [rdi+0x258],rax ; 0x4df8551  mov r9,[rbp+0xC0]
    L_0x4df8522:;
    rdx = rdi + 0x98;
    rcx = reinterpret_cast<uintptr_t>(&d0);
    sub_bb68930(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    r13 = reinterpret_cast<uintptr_t>(d0);
    rax = 0x100000000ULL;
    rax |= r13;
    *reinterpret_cast<uint64_t*>(rdi + 0x258) = rax;
    r9 = savedC0;
    goto L_0x4df8558;

    // 0x4df8558..0x4df8562: basic block 14
    // 0x4df8558  mov eax,1 ; 0x4df855d  test r13b,r13b ; 0x4df8560  js short 0x4DF857D
    L_0x4df8558:;
    eax = 1;
    rax = (uintptr_t)eax;        // mov eax,1 zero-extends into rax, used at block 17
    if (static_cast<int8_t>(r13) < 0) goto L_0x4df857d;
    goto L_0x4df8562;

    // 0x4df8562..0x4df8570: basic block 15
    // 0x4df8562  mov eax,2 ; 0x4df8567  test r13d,0x10000 ; 0x4df856e  jne short 0x4DF857D
    L_0x4df8562:;
    eax = 2;
    rax = (uintptr_t)eax;        // mov eax,2 zero-extends into rax, used at block 17
    if ((r13 & 0x10000u) != 0) goto L_0x4df857d;
    goto L_0x4df8570;

    // 0x4df8570..0x4df857d: basic block 16
    // 0x4df8570  mov eax,r13d ; 0x4df8573  shr eax,0xA ; 0x4df8576  and eax,1
    // 0x4df8579  lea rax,[rax+rax*2] ; fallthrough to L_0x4df857d
    L_0x4df8570:;
    eax = static_cast<uint32_t>(r13);
    eax >>= 0xA;
    eax &= 1;
    rax = eax * 3;
    goto L_0x4df857d;

    // 0x4df857d..0x4df85c4: basic block 17
    // 0x4df857d  lea rcx,[r9+r9*2] ; 0x4df8581  shl ecx,6
    // 0x4df8584  lea rdx,[0xF215460] ; 0x4df858b  lea rax,[rax+rax*2]
    // 0x4df858f  shl eax,4 ; 0x4df8592  add rax,rdx ; 0x4df8595  add rax,rcx
    // 0x4df8598  mov r8,[rbp+0xB0] ; 0x4df859f  movzx ecx,r8b
    // 0x4df85a3  mov edx,ecx ; 0x4df85a5  shl edx,4
    // 0x4df85a8  movups xmm0,[rdx+rax] ; 0x4df85ac  movaps [rbp-0x50],xmm0
    // 0x4df85b0  cmp r9b,2 ; 0x4df85b4  setne al
    // 0x4df85b7  add cl,0xFD ; 0x4df85ba  cmp cl,0xFE
    // 0x4df85bd  setae cl ; 0x4df85c0  or cl,al
    // 0x4df85c2  jne short 0x4DF8617
    L_0x4df857d:;
    rcx = r9 * 3;
    rcx <<= 6;
    rdx = imgBase() + 0xF215460;
    rax = rax * 3;
    rax = (rax & 0xFFFFFFFFu) << 4;  // shl eax,4 zeroes upper 32 of rax
    rax += rdx;
    rax += rcx;
    r8 = savedB0;
    ecx = static_cast<uint8_t>(r8);
    rdx = ecx;                         // mov edx,ecx: zero-extends ecx into rdx (upper 32 bits zeroed)
    rdx <<= 4;
    *reinterpret_cast<uint64_t*>(scratch + 0) = *reinterpret_cast<const uint64_t*>(rdx + rax);
    *reinterpret_cast<uint64_t*>(scratch + 8) = *reinterpret_cast<const uint64_t*>(rdx + rax + 8);
    al = (r9 != 2) ? 1u : 0u;
    cl = static_cast<uint8_t>(ecx + 0xFD);
    cl = (cl >= 0xFE) ? 1u : 0u;
    cl = static_cast<uint8_t>(cl | al);
    if (cl != 0) goto L_0x4df8617;
    goto L_0x4df85c4;

    // 0x4df85c4..0x4df85e2: basic block 18
    // 0x4df85c4  mov eax,[rbp-0x38] ; 0x4df85c7  mov ecx,[rbp-0x34]
    // 0x4df85ca  mov rdx,rax ; 0x4df85cd  shl rdx,5
    // 0x4df85d1  add rdx,[rbp-0x40] ; 0x4df85d5  test r13d,0x2000
    // 0x4df85dc  jne 0x4DF866C
    L_0x4df85c4:;
    eax = count;
    ecx = cap;
    rdx = static_cast<uint64_t>(eax) << 5;
    rdx = arr + rdx;
    if ((r13 & 0x2000u) != 0) goto L_0x4df866c;
    goto L_0x4df85e2;

    // 0x4df85e2..0x4df85ea: basic block 19
    // 0x4df85e2  cmp eax,ecx ; 0x4df85e4  je 0x4DF8D7A
    L_0x4df85e2:;
    if (eax == ecx) goto L_0x4df8d7a;
    goto L_0x4df85ea;

    // 0x4df85ea..0x4df8617: basic block 20
    // 0x4df85ea  mov rbx,r12 ; 0x4df85ed  lea rax,[0xF516034]
    // 0x4df85f4  mov [rdx],rax ; 0x4df85f7  mov qword ptr [rdx+8],8
    // 0x4df85ff  lea rax,[0xF5F90B4] ; 0x4df8606  mov [rdx+0x10],rax
    // 0x4df860a  mov qword ptr [rdx+0x18],8 ; 0x4df8612  jmp 0x4DF869C
    L_0x4df85ea:;
    rbx = r12;
    rax = reinterpret_cast<uintptr_t>(gstr(0xF516034));
    storeQ(reinterpret_cast<char*>(rdx), 0, rax);
    storeQ(reinterpret_cast<char*>(rdx), 8, 8);
    rax = reinterpret_cast<uintptr_t>(gstr(0xF5F90B4));
    storeQ(reinterpret_cast<char*>(rdx), 0x10, rax);
    storeQ(reinterpret_cast<char*>(rdx), 0x18, 8);
    goto L_0x4df869c;


    // 0x4df8617..0x4df8627: basic block 21
    // 0x4df8617  cmp r8b,2 ; 0x4df861b  sete r14b
    // 0x4df861f  lea eax,[r8-1] ; 0x4df8623  cmp al,1
    // 0x4df8625  ja short 0x4DF86A4
    L_0x4df8617:;
    r14 = (r8 == 2) ? 1u : 0u;
    eax = static_cast<uint32_t>(r8) - 1;
    if (eax > 1u) goto L_0x4df86a4;
    goto L_0x4df8627;

    // 0x4df8627..0x4df864d: basic block 22
    // 0x4df8627  mov edx,[rbp-0x38] ; 0x4df862a  mov r8d,edx
    // 0x4df862d  shl rdx,5 ; 0x4df8631  add rdx,[rbp-0x40]
    // 0x4df8635  lea rcx,[0xF51D099] ; 0x4df863c  lea rax,[0xF598D3A]
    // 0x4df8643  cmp r8d,[rbp-0x34] ; 0x4df8647  je 0x4DF8DA9
    L_0x4df8627:;
    edx = count;
    r8 = edx;
    rdx = static_cast<uint64_t>(edx) << 5;
    rdx = arr + rdx;
    rcx = reinterpret_cast<uintptr_t>(gstr(0xF51D099));
    rax = reinterpret_cast<uintptr_t>(gstr(0xF598D3A));
    if (r8 == cap) goto L_0x4df8da9;
    goto L_0x4df864d;

    // 0x4df864d..0x4df866c: basic block 23
    // 0x4df864d  mov [rdx],rcx ; 0x4df8650  mov qword ptr [rdx+8],5
    // 0x4df8658  mov [rdx+0x10],rax ; 0x4df865c  mov qword ptr [rdx+0x18],2
    // 0x4df8664  inc dword ptr [rbp-0x38] ; 0x4df8667  jmp 0x4DF8713
    L_0x4df864d:;
    storeQ(reinterpret_cast<char*>(rdx), 0, rcx);
    storeQ(reinterpret_cast<char*>(rdx), 8, 5);
    storeQ(reinterpret_cast<char*>(rdx), 0x10, rax);
    storeQ(reinterpret_cast<char*>(rdx), 0x18, 2);
    count++;
    goto L_0x4df8713;

    // 0x4df866c..0x4df867b: basic block 24
    // 0x4df866c  lea r8,[0xF516034] ; 0x4df8673  cmp eax,ecx
    // 0x4df8675  je 0x4DF8DCD
    L_0x4df866c:;
    r8 = reinterpret_cast<uintptr_t>(gstr(0xF516034));
    if (eax == ecx) goto L_0x4df8dcd;
    goto L_0x4df867b;

    // 0x4df867b..0x4df869c: basic block 25
    // 0x4df867b  mov rbx,r12 ; 0x4df867e  mov [rdx],r8
    // 0x4df8681  mov qword ptr [rdx+8],8 ; 0x4df8689  lea rax,[0xF5FA92C]
    // 0x4df8690  mov [rdx+0x10],rax ; 0x4df8694  mov qword ptr [rdx+0x18],7
    L_0x4df867b:;
    rbx = r12;
    storeQ(reinterpret_cast<char*>(rdx), 0, r8);
    storeQ(reinterpret_cast<char*>(rdx), 8, 8);
    rax = reinterpret_cast<uintptr_t>(gstr(0xF5FA92C));
    storeQ(reinterpret_cast<char*>(rdx), 0x10, rax);
    storeQ(reinterpret_cast<char*>(rdx), 0x18, 7);
    goto L_0x4df869c;

    // 0x4df869c..0x4df869f: basic block 26
    // 0x4df869c  inc dword ptr [rbp-0x38] ; fallthrough to L_0x4df869f
    L_0x4df869c:;
    count++;
    goto L_0x4df869f;

    // 0x4df869f..0x4df86a4: basic block 27
    // 0x4df869f  xor r14d,r14d ; 0x4df86a2  jmp short 0x4DF86A7
    L_0x4df869f:;
    r14 = 0;
    goto L_0x4df86a7;

    // 0x4df86a4..0x4df86a7: basic block 28
    // 0x4df86a4  mov rbx,r12 ; fallthrough to L_0x4df86a7
    L_0x4df86a4:;
    rbx = r12;
    goto L_0x4df86a7;

    // 0x4df86a7..0x4df86dc: basic block 29
    // 0x4df86a7  test r13b,0x10 ; 0x4df86ab  lea rax,[0xF5BAC48]
    // 0x4df86b2  lea rcx,[0xF598D3A] ; 0x4df86b9  cmove rcx,rax
    // 0x4df86bd  mov [rbp+0xC8],rcx ; 0x4df86c4  mov r12d,[rbp-0x38]
    // 0x4df86c8  mov eax,r12d ; 0x4df86cb  shl r12,5
    // 0x4df86cf  add r12,[rbp-0x40] ; 0x4df86d3  cmp eax,[rbp-0x34]
    // 0x4df86d6  je 0x4DF8885
    L_0x4df86a7:;
    rax = reinterpret_cast<uintptr_t>(gstr(0xF5BAC48));
    rcx = reinterpret_cast<uintptr_t>(gstr(0xF598D3A));
    if ((r13 & 0x10u) == 0) rcx = rax;
    savedC8 = reinterpret_cast<void*>(rcx);
    r12 = count;
    eax = static_cast<uint32_t>(r12);
    r12 = r12 << 5;
    r12 = arr + r12;
    if (eax == cap) goto L_0x4df8885;
    goto L_0x4df86dc;

    // 0x4df86dc..0x4df8713: basic block 30
    // 0x4df86dc  lea rax,[0xF51D099] ; 0x4df86e3  mov [r12],rax
    // 0x4df86e7  mov qword ptr [r12+8],5 ; 0x4df86f0  mov rcx,[rbp+0xC8]
    // 0x4df86f7  mov [r12+0x10],rcx ; 0x4df86fc  call 0xEEC7570
    // 0x4df8701  mov [r12+0x18],rax ; 0x4df8706  inc dword ptr [rbp-0x38]
    // 0x4df8709  mov r12,rbx ; 0x4df870c  lea rbx,[rdi+0x268]
    L_0x4df86dc:;
    rax = reinterpret_cast<uintptr_t>(gstr(0xF51D099));
    storeQ(reinterpret_cast<char*>(r12), 0, rax);
    storeQ(reinterpret_cast<char*>(r12), 8, 5);
    rcx = reinterpret_cast<uintptr_t>(savedC8);
    storeQ(reinterpret_cast<char*>(r12), 0x10, rcx);
    rax = static_cast<uintptr_t>(sub_eec7570(reinterpret_cast<const char*>(rcx)));
    storeQ(reinterpret_cast<char*>(r12), 0x18, rax);
    count++;
    r12 = rbx;
    rbx = rdi + 0x268;
    goto L_0x4df8713;


    // 0x4df8713..0x4df8723: basic block 31
    // 0x4df8713  and r15b,r14b ; 0x4df8716  cmp r15b,1
    // 0x4df871a  mov r14,[rbp+0xC0] ; 0x4df8721  jne short 0x4DF8761
    L_0x4df8713:;
    {
        uint8_t t15 = static_cast<uint8_t>(r15);
        uint8_t t14 = static_cast<uint8_t>(r14);  // old r14b, before mov r14,[rbp+0xC0]
        t15 &= t14;
        if (t15 != 1) goto L_0x4df8761;
    }
    r14 = savedC0;   // 0x4df871a mov r14,[rbp+0xC0]
    goto L_0x4df8723;

    // 0x4df8723..0x4df8739: basic block 32
    // 0x4df8723  mov edx,[rbp-0x38] ; 0x4df8726  mov eax,edx
    // 0x4df8728  shl rdx,5 ; 0x4df872c  add rdx,[rbp-0x40]
    // 0x4df8730  cmp eax,[rbp-0x34] ; 0x4df8733  je 0x4DF88C4
    L_0x4df8723:;
    edx = count;
    eax = edx;
    rdx = static_cast<uint64_t>(edx) << 5;
    rdx = arr + rdx;
    if (eax == cap) goto L_0x4df88c4;
    goto L_0x4df8739;

    // 0x4df8739..0x4df8761: basic block 33
    // 0x4df8739  lea rax,[0xF5B7E07] ; 0x4df8740  mov [rdx],rax
    // 0x4df8743  mov qword ptr [rdx+8],0x11 ; 0x4df874b  lea rax,[0xF598D3A]
    // 0x4df8752  mov [rdx+0x10],rax ; 0x4df8756  mov qword ptr [rdx+0x18],2
    // 0x4df875e  inc dword ptr [rbp-0x38] ; fallthrough to L_0x4df8761
    L_0x4df8739:;
    rax = reinterpret_cast<uintptr_t>(gstr(0xF5B7E07));
    storeQ(reinterpret_cast<char*>(rdx), 0, rax);
    storeQ(reinterpret_cast<char*>(rdx), 8, 0x11);
    rax = reinterpret_cast<uintptr_t>(gstr(0xF598D3A));
    storeQ(reinterpret_cast<char*>(rdx), 0x10, rax);
    storeQ(reinterpret_cast<char*>(rdx), 0x18, 2);
    count++;
    goto L_0x4df8761;

    // 0x4df8761..0x4df876e: basic block 34
    // 0x4df8761  test r13d,0x200 ; 0x4df8768  jne 0x4DF8905
    L_0x4df8761:;
    if ((r13 & 0x200u) != 0) goto L_0x4df8905;
    goto L_0x4df876e;

    // 0x4df876e..0x4df87a6: basic block 35
    // 0x4df876e  test r13d,0x4000 ; 0x4df8775  lea rax,[0xF5BAC48]
    // 0x4df877c  lea rcx,[0xF598D3A] ; 0x4df8783  cmove rcx,rax
    // 0x4df8787  mov [rbp+0xC8],rcx ; 0x4df878e  mov r15d,[rbp-0x38]
    // 0x4df8792  mov eax,r15d ; 0x4df8795  shl r15,5
    // 0x4df8799  add r15,[rbp-0x40] ; 0x4df879d  cmp eax,[rbp-0x34]
    // 0x4df87a0  je 0x4DF8C4B
    L_0x4df876e:;
    rax = reinterpret_cast<uintptr_t>(gstr(0xF5BAC48));
    rcx = reinterpret_cast<uintptr_t>(gstr(0xF598D3A));
    if ((r13 & 0x4000u) == 0) rcx = rax;
    savedC8 = reinterpret_cast<void*>(rcx);
    r15 = count;
    eax = static_cast<uint32_t>(r15);
    r15 = r15 << 5;
    r15 = arr + r15;
    if (eax == cap) goto L_0x4df8c4b;
    goto L_0x4df87a6;

    // 0x4df87a6..0x4df87d1: basic block 36
    // 0x4df87a6  lea rax,[0xF563D81] ; 0x4df87ad  mov [r15],rax
    // 0x4df87b0  mov qword ptr [r15+8],0xC ; 0x4df87b8  mov rcx,[rbp+0xC8]
    // 0x4df87bf  mov [r15+0x10],rcx ; 0x4df87c3  call 0xEEC7570
    // 0x4df87c8  mov [r15+0x18],rax ; 0x4df87cc  jmp 0x4DF8940
    L_0x4df87a6:;
    rax = reinterpret_cast<uintptr_t>(gstr(0xF563D81));
    storeQ(reinterpret_cast<char*>(r15), 0, rax);
    storeQ(reinterpret_cast<char*>(r15), 8, 0xC);
    rcx = reinterpret_cast<uintptr_t>(savedC8);
    storeQ(reinterpret_cast<char*>(r15), 0x10, rcx);
    rax = static_cast<uintptr_t>(sub_eec7570(reinterpret_cast<const char*>(rcx)));
    storeQ(reinterpret_cast<char*>(r15), 0x18, rax);
    goto L_0x4df8940;

    // 0x4df87d1..0x4df87db: basic block 37
    // 0x4df87d1  cmp r12d,8 ; 0x4df87d5  jb 0x4DF885E
    L_0x4df87d1:;
    if (static_cast<uint32_t>(r12) < 8u) goto L_0x4df885e;
    goto L_0x4df87db;

    // 0x4df87db..0x4df8814: basic block 38
    // 0x4df87db  cmp r12d,0xB ; 0x4df87df  mov r13d,0xA
    // 0x4df87e5  cmovae r13d,r12d ; 0x4df87e9  mov r15,r13
    // 0x4df87ec  shl r15,5 ; 0x4df87f0  mov rcx,[0x1233E1A8]
    // 0x4df87f7  mov rax,[rcx] ; 0x4df87fa  mov rax,[rax+0x10]
    // 0x4df87fe  mov rdx,r15 ; 0x4df8801  call qword ptr [0xF99FFA0]
    // 0x4df8808  mov r14,rax ; 0x4df880b  test rax,rax
    // 0x4df880e  je 0x4DF8E58
    L_0x4df87db:;
    if (static_cast<uint32_t>(r12) >= 0xBu) r13 = static_cast<uint32_t>(r12); else r13 = 0xA;
    r15 = r13;
    r15 <<= 5;
    rcx = native::gameData<uintptr_t>(0x1233E1A8);
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
    rdx = r15;
    {
        using Fn = void* (*)(void*, size_t);
        rax = reinterpret_cast<uintptr_t>(reinterpret_cast<Fn>(rax)(reinterpret_cast<void*>(rcx), rdx));
    }
    r14 = rax;
    if (rax == 0) goto L_0x4df8e58;
    goto L_0x4df8814;

    // 0x4df8814..0x4df882f: basic block 39
    // 0x4df8814  mov r8,r12 ; 0x4df8817  shl r8,5
    // 0x4df881b  mov rcx,r14 ; 0x4df881e  mov rdx,rbx
    // 0x4df8821  call 0xEEC6DE0
    // 0x4df8826  mov rdx,[rsi+0x10] ; 0x4df882a  cmp rdi,rdx
    // 0x4df882d  je short 0x4DF8849
    L_0x4df8814:;
    r8 = r12;
    r8 <<= 5;
    rcx = r14;
    rdx = rbx;
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), r8);
    rdx = *reinterpret_cast<uintptr_t*>(rsi + 0x10);
    if (rdi == rdx) goto L_0x4df8849;
    goto L_0x4df882f;

    // 0x4df882f..0x4df883b: basic block 40
    // 0x4df882f  mov rcx,[0x1233E1A8] ; 0x4df8836  test rdx,rdx
    // 0x4df8839  je short 0x4DF8849
    L_0x4df882f:;
    rcx = native::gameData<uintptr_t>(0x1233E1A8);
    if (rdx == 0) goto L_0x4df8849;
    goto L_0x4df883b;


    // 0x4df883b..0x4df8849: basic block 41
    // 0x4df883b  mov rax,[rcx] ; 0x4df883e  mov rax,[rax+0x10]
    // 0x4df8842  call qword ptr [0xF99FFA0] ; fallthrough to L_0x4df8849
    L_0x4df883b:;
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
    {
        using Fn = void* (*)(void*, size_t);
        rax = reinterpret_cast<uintptr_t>(reinterpret_cast<Fn>(rax)(reinterpret_cast<void*>(rcx), rdx));
    }
    goto L_0x4df8849;

    // 0x4df8849..0x4df885e: basic block 42
    // 0x4df8849  mov [rsi+0x10],r14 ; 0x4df884d  mov [rsi+0x1C],r13d
    // 0x4df8851  mov [rsi+0x18],r12d ; 0x4df8855  mov rax,[0x1233E1A8]
    // 0x4df885c  jmp short 0x4DF8879
    L_0x4df8849:;
    *reinterpret_cast<uint64_t*>(rsi + 0x10) = r14;
    *reinterpret_cast<uint32_t*>(rsi + 0x1C) = static_cast<uint32_t>(r13);
    *reinterpret_cast<uint32_t*>(rsi + 0x18) = static_cast<uint32_t>(r12);
    rax = native::gameData<uintptr_t>(0x1233E1A8);
    goto L_0x4df8879;

    // 0x4df885e..0x4df8863: basic block 43
    // 0x4df885e  test r12d,r12d ; 0x4df8861  je short 0x4DF8879
    L_0x4df885e:;
    if (static_cast<uint32_t>(r12) == 0) goto L_0x4df8879;
    goto L_0x4df8863;

    // 0x4df8863..0x4df8879: basic block 44
    // 0x4df8863  mov r8,r12 ; 0x4df8866  shl r8,5
    // 0x4df886a  mov rcx,rdi ; 0x4df886d  mov rdx,rbx
    // 0x4df8870  call 0xEEC6DE0
    // 0x4df8875  mov [rsi+0x18],r12d ; fallthrough to L_0x4df8879
    L_0x4df8863:;
    r8 = r12;
    r8 <<= 5;
    rcx = rdi;
    rdx = rbx;
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), r8);
    *reinterpret_cast<uint32_t*>(rsi + 0x18) = static_cast<uint32_t>(r12);
    goto L_0x4df8879;

    // 0x4df8879..0x4df8885: basic block 45
    // 0x4df8879  mov dword ptr [rbp-0x38],0 ; 0x4df8880  jmp 0x4DF8C0D
    L_0x4df8879:;
    count = 0;
    goto L_0x4df8c0d;

    // 0x4df8885..0x4df88c4: basic block 46
    // 0x4df8885  lea rax,[0xF51D099] ; 0x4df888c  mov [rbp+0xD0],rax
    // 0x4df8893  lea rax,[rbp+0xC8] ; 0x4df889a  mov [rbp+0xD8],rax
    // 0x4df88a1  lea r8,[rbp+0xD0] ; 0x4df88a8  lea rcx,[rbp-0x40]
    // 0x4df88ac  mov rdx,r12 ; 0x4df88af  call 0x4E04A80
    // 0x4df88b5  mov r12,rbx ; 0x4df88b8  lea rbx,[rdi+0x268]
    // 0x4df88bf  jmp 0x4DF8713
    L_0x4df8885:;
    rax = reinterpret_cast<uintptr_t>(gstr(0xF51D099));
    d0 = reinterpret_cast<void*>(rax);
    rax = reinterpret_cast<uintptr_t>(&savedC8);
    d8 = reinterpret_cast<void*>(rax);
    r8 = reinterpret_cast<uintptr_t>(&d0);
    rcx = reinterpret_cast<uintptr_t>(&arr);
    rdx = r12;
    sub_4e04a80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    r12 = rbx;
    rbx = rdi + 0x268;
    goto L_0x4df8713;

    // 0x4df88c4..0x4df8905: basic block 47
    // 0x4df88c4  lea rax,[0xF5B7E07] ; 0x4df88cb  mov [rbp+0xD0],rax
    // 0x4df88d2  lea rax,[0xF598D3A] ; 0x4df88d9  mov [rbp+0xD8],rax
    // 0x4df88e0  lea r8,[rbp+0xD0] ; 0x4df88e7  lea rcx,[rbp-0x40]
    // 0x4df88eb  call 0x4E048B0 ; 0x4df88f1  mov r14,[rbp+0xC0]
    // 0x4df88f8  test r13d,0x200 ; 0x4df88ff  je 0x4DF876E
    L_0x4df88c4:;
    rax = reinterpret_cast<uintptr_t>(gstr(0xF5B7E07));
    d0 = reinterpret_cast<void*>(rax);
    rax = reinterpret_cast<uintptr_t>(gstr(0xF598D3A));
    d8 = reinterpret_cast<void*>(rax);
    r8 = reinterpret_cast<uintptr_t>(&d0);
    rcx = reinterpret_cast<uintptr_t>(&arr);

    sub_4e048b0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    r14 = savedC0;
    if ((r13 & 0x200u) == 0) goto L_0x4df876e;
    goto L_0x4df8905;

    // 0x4df8905..0x4df891b: basic block 48
    // 0x4df8905  mov edx,[rbp-0x38] ; 0x4df8908  mov eax,edx
    // 0x4df890a  shl rdx,5 ; 0x4df890e  add rdx,[rbp-0x40]
    // 0x4df8912  cmp eax,[rbp-0x34] ; 0x4df8915  je 0x4DF8C7D
    L_0x4df8905:;
    edx = count;
    eax = edx;
    rdx = static_cast<uint64_t>(edx) << 5;
    rdx = arr + rdx;
    if (eax == cap) goto L_0x4df8c7d;
    goto L_0x4df891b;

    // 0x4df891b..0x4df8940: basic block 49
    // 0x4df891b  lea rax,[0xF563D81] ; 0x4df8922  mov [rdx],rax
    // 0x4df8925  mov qword ptr [rdx+8],0xC ; 0x4df892d  lea rax,[0xF5AD157]
    // 0x4df8934  mov [rdx+0x10],rax ; 0x4df8938  mov qword ptr [rdx+0x18],5
    L_0x4df891b:;
    rax = reinterpret_cast<uintptr_t>(gstr(0xF563D81));
    storeQ(reinterpret_cast<char*>(rdx), 0, rax);
    storeQ(reinterpret_cast<char*>(rdx), 8, 0xC);
    rax = reinterpret_cast<uintptr_t>(gstr(0xF5AD157));
    storeQ(reinterpret_cast<char*>(rdx), 0x10, rax);
    storeQ(reinterpret_cast<char*>(rdx), 0x18, 5);
    goto L_0x4df8940;


    // 0x4df8940..0x4df8950: basic block 50
    // 0x4df8940  inc dword ptr [rbp-0x38]
    // 0x4df8943  test r13d,0x100000 ; 0x4df894a  je 0x4DF89ED
    L_0x4df8940:;
    count++;
    if ((r13 & 0x100000u) == 0) goto L_0x4df89ed;
    goto L_0x4df8950;

    // 0x4df8950..0x4df8956: basic block 51
    // 0x4df8950  test r13w,r13w ; 0x4df8954  js short 0x4DF8993
    L_0x4df8950:;
    if (static_cast<int16_t>(r13) < 0) goto L_0x4df8993;
    goto L_0x4df8956;

    // 0x4df8956..0x4df8973: basic block 52
    // 0x4df8956  mov edx,[rbp-0x38] ; 0x4df8959  mov ecx,edx
    // 0x4df895b  shl rdx,5 ; 0x4df895f  add rdx,[rbp-0x40]
    // 0x4df8963  lea rax,[0xF5BAC48] ; 0x4df896a  cmp ecx,[rbp-0x34]
    // 0x4df896d  je 0x4DF8DFB
    L_0x4df8956:;
    edx = count;
    ecx = edx;
    rdx = static_cast<uint64_t>(edx) << 5;
    rdx = arr + rdx;
    rax = reinterpret_cast<uintptr_t>(gstr(0xF5BAC48));
    if (ecx == cap) goto L_0x4df8dfb;
    goto L_0x4df8973;

    // 0x4df8973..0x4df8993: basic block 53
    // 0x4df8973  lea rcx,[0xF5BD5B7] ; 0x4df897a  mov [rdx],rcx
    // 0x4df897d  mov qword ptr [rdx+8],8 ; 0x4df8985  mov [rdx+0x10],rax
    // 0x4df8989  mov qword ptr [rdx+0x18],3 ; 0x4df8991  jmp short 0x4DF89EA
    L_0x4df8973:;
    rcx = reinterpret_cast<uintptr_t>(gstr(0xF5BD5B7));
    storeQ(reinterpret_cast<char*>(rdx), 0, rcx);
    storeQ(reinterpret_cast<char*>(rdx), 8, 8);
    storeQ(reinterpret_cast<char*>(rdx), 0x10, rax);
    storeQ(reinterpret_cast<char*>(rdx), 0x18, 3);
    goto L_0x4df89ea;

    // 0x4df8993..0x4df89cb: basic block 54
    // 0x4df8993  test r13d,0x40000 ; 0x4df899a  lea rax,[0xF5BD5B7]
    // 0x4df89a1  lea rcx,[0xF51B4C2] ; 0x4df89a8  cmove rcx,rax
    // 0x4df89ac  mov [rbp+0xC8],rcx ; 0x4df89b3  mov r15d,[rbp-0x38]
    // 0x4df89b7  mov ecx,r15d ; 0x4df89ba  shl r15,5
    // 0x4df89be  add r15,[rbp-0x40] ; 0x4df89c2  cmp ecx,[rbp-0x34]
    // 0x4df89c5  je 0x4DF8E23
    L_0x4df8993:;
    rax = reinterpret_cast<uintptr_t>(gstr(0xF5BD5B7));
    rcx = reinterpret_cast<uintptr_t>(gstr(0xF51B4C2));
    if ((r13 & 0x40000u) == 0) rcx = rax;
    savedC8 = reinterpret_cast<void*>(rcx);
    r15 = count;
    ecx = static_cast<uint32_t>(r15);
    r15 = r15 << 5;
    r15 = arr + r15;
    if (ecx == cap) goto L_0x4df8e23;
    goto L_0x4df89cb;

    // 0x4df89cb..0x4df89ea: basic block 55
    // 0x4df89cb  mov [r15],rax ; 0x4df89ce  mov qword ptr [r15+8],8
    // 0x4df89d6  mov rcx,[rbp+0xC8] ; 0x4df89dd  mov [r15+0x10],rcx
    // 0x4df89e1  call 0xEEC7570 ; 0x4df89e6  mov [r15+0x18],rax
    L_0x4df89cb:;
    storeQ(reinterpret_cast<char*>(r15), 0, rax);
    storeQ(reinterpret_cast<char*>(r15), 8, 8);
    rcx = reinterpret_cast<uintptr_t>(savedC8);
    storeQ(reinterpret_cast<char*>(r15), 0x10, rcx);
    rax = static_cast<uintptr_t>(sub_eec7570(reinterpret_cast<const char*>(rcx)));
    storeQ(reinterpret_cast<char*>(r15), 0x18, rax);
    goto L_0x4df89ea;

    // 0x4df89ea..0x4df89ed: basic block 56
    // 0x4df89ea  inc dword ptr [rbp-0x38] ; fallthrough to L_0x4df89ed
    L_0x4df89ea:;
    count++;
    goto L_0x4df89ed;

    // 0x4df89ed..0x4df89f6: basic block 57
    // 0x4df89ed  test r13d,0x20000 ; 0x4df89f4  je short 0x4DF8A45
    L_0x4df89ed:;
    if ((r13 & 0x20000u) == 0) goto L_0x4df8a45;
    goto L_0x4df89f6;

    // 0x4df89f6..0x4df8a1c: basic block 58
    // 0x4df89f6  lea rax,[0xF598D3A] ; 0x4df89fd  mov [rbp+0xC8],rax
    // 0x4df8a04  mov r15d,[rbp-0x38] ; 0x4df8a08  mov eax,r15d
    // 0x4df8a0b  shl r15,5 ; 0x4df8a0f  add r15,[rbp-0x40]
    // 0x4df8a13  cmp eax,[rbp-0x34] ; 0x4df8a16  je 0x4DF8CC3
    L_0x4df89f6:;
    rax = reinterpret_cast<uintptr_t>(gstr(0xF598D3A));
    savedC8 = reinterpret_cast<void*>(rax);
    r15 = count;
    eax = static_cast<uint32_t>(r15);
    r15 = r15 << 5;
    r15 = arr + r15;
    if (eax == cap) goto L_0x4df8cc3;
    goto L_0x4df8a1c;

    // 0x4df8a1c..0x4df8a45: basic block 59
    // 0x4df8a1c  lea rax,[0xF5C6643] ; 0x4df8a23  mov [r15],rax
    // 0x4df8a26  mov qword ptr [r15+8],0x12 ; 0x4df8a2e  mov rcx,[rbp+0xC8]
    // 0x4df8a35  mov [r15+0x10],rcx ; 0x4df8a39  call 0xEEC7570
    // 0x4df8a3e  mov [r15+0x18],rax ; 0x4df8a42  inc dword ptr [rbp-0x38]
    L_0x4df8a1c:;
    rax = reinterpret_cast<uintptr_t>(gstr(0xF5C6643));
    storeQ(reinterpret_cast<char*>(r15), 0, rax);
    storeQ(reinterpret_cast<char*>(r15), 8, 0x12);
    rcx = reinterpret_cast<uintptr_t>(savedC8);
    storeQ(reinterpret_cast<char*>(r15), 0x10, rcx);
    rax = static_cast<uintptr_t>(sub_eec7570(reinterpret_cast<const char*>(rcx)));
    storeQ(reinterpret_cast<char*>(r15), 0x18, rax);
    count++;
    goto L_0x4df8a45;


    // 0x4df8a45..0x4df8a4e: basic block 60
    // 0x4df8a45  test r13d,0x10000 ; 0x4df8a4c  je short 0x4DF8AAC
    L_0x4df8a45:;
    if ((r13 & 0x10000u) == 0) goto L_0x4df8aac;
    goto L_0x4df8a4e;

    // 0x4df8a4e..0x4df8a83: basic block 61
    // 0x4df8a4e  test r13b,2 ; 0x4df8a52  lea rax,[0xF5BAC48]
    // 0x4df8a59  lea rcx,[0xF598D3A] ; 0x4df8a60  cmove rcx,rax
    // 0x4df8a64  mov [rbp+0xC8],rcx ; 0x4df8a6b  mov r15d,[rbp-0x38]
    // 0x4df8a6f  mov eax,r15d ; 0x4df8a72  shl r15,5
    // 0x4df8a76  add r15,[rbp-0x40] ; 0x4df8a7a  cmp eax,[rbp-0x34]
    // 0x4df8a7d  je 0x4DF8D0C
    L_0x4df8a4e:;
    rax = reinterpret_cast<uintptr_t>(gstr(0xF5BAC48));
    rcx = reinterpret_cast<uintptr_t>(gstr(0xF598D3A));
    if ((r13 & 2u) == 0) rcx = rax;
    savedC8 = reinterpret_cast<void*>(rcx);
    r15 = count;
    eax = static_cast<uint32_t>(r15);
    r15 = r15 << 5;
    r15 = arr + r15;
    if (eax == cap) goto L_0x4df8d0c;
    goto L_0x4df8a83;

    // 0x4df8a83..0x4df8aac: basic block 62
    // 0x4df8a83  lea rax,[0xF5C6EA8] ; 0x4df8a8a  mov [r15],rax
    // 0x4df8a8d  mov qword ptr [r15+8],0x12 ; 0x4df8a95  mov rcx,[rbp+0xC8]
    // 0x4df8a9c  mov [r15+0x10],rcx ; 0x4df8aa0  call 0xEEC7570
    // 0x4df8aa5  mov [r15+0x18],rax ; 0x4df8aa9  inc dword ptr [rbp-0x38]
    L_0x4df8a83:;
    rax = reinterpret_cast<uintptr_t>(gstr(0xF5C6EA8));
    storeQ(reinterpret_cast<char*>(r15), 0, rax);
    storeQ(reinterpret_cast<char*>(r15), 8, 0x12);
    rcx = reinterpret_cast<uintptr_t>(savedC8);
    storeQ(reinterpret_cast<char*>(r15), 0x10, rcx);
    rax = static_cast<uintptr_t>(sub_eec7570(reinterpret_cast<const char*>(rcx)));
    storeQ(reinterpret_cast<char*>(r15), 0x18, rax);
    count++;
    goto L_0x4df8aac;

    // 0x4df8aac..0x4df8ab2: basic block 63
    // 0x4df8aac  cmp r14b,1 ; 0x4df8ab0  jne short 0x4DF8B1C
    L_0x4df8aac:;
    if ((r14 & 0xFF) != 1) goto L_0x4df8b1c;
    goto L_0x4df8ab2;

    // 0x4df8ab2..0x4df8abb: basic block 64
    // 0x4df8ab2  cmp byte ptr [rbp+0xBF],0 ; 0x4df8ab9  je short 0x4DF8B1C
    L_0x4df8ab2:;
    if (bbf == 0) goto L_0x4df8b1c;
    goto L_0x4df8abb;

    // 0x4df8abb..0x4df8aee: basic block 65
    // 0x4df8abb  test r13b,8 ; 0x4df8abf  lea rcx,[0xF5FA92C]
    // 0x4df8ac6  lea rax,[0xF5F90B4] ; 0x4df8acd  cmove rax,rcx
    // 0x4df8ad1  mov [rbp+0xC8],rax ; 0x4df8ad8  mov edx,[rbp-0x38]
    // 0x4df8adb  mov ecx,edx ; 0x4df8add  shl rdx,5
    // 0x4df8ae1  add rdx,[rbp-0x40] ; 0x4df8ae5  cmp ecx,[rbp-0x34]
    // 0x4df8ae8  je 0x4DF8D48
    L_0x4df8abb:;
    rcx = reinterpret_cast<uintptr_t>(gstr(0xF5FA92C));
    rax = reinterpret_cast<uintptr_t>(gstr(0xF5F90B4));
    if ((r13 & 8u) == 0) rax = rcx;
    savedC8 = reinterpret_cast<void*>(rax);
    edx = count;
    ecx = edx;
    rdx = static_cast<uint64_t>(edx) << 5;
    rdx = arr + rdx;
    if (ecx == cap) goto L_0x4df8d48;
    goto L_0x4df8aee;

    // 0x4df8aee..0x4df8b1c: basic block 66
    // 0x4df8aee  and r13d,8 ; 0x4df8af2  lea rcx,[0xF5B397C]
    // 0x4df8af9  mov [rdx],rcx ; 0x4df8afc  mov qword ptr [rdx+8],7
    // 0x4df8b04  mov [rdx+0x10],rax ; 0x4df8b08  cmp r13d,1
    // 0x4df8b0c  mov eax,8 ; 0x4df8b11  sbb rax,0
    // 0x4df8b15  mov [rdx+0x18],rax ; 0x4df8b19  inc dword ptr [rbp-0x38]
    L_0x4df8aee:;
    r13 &= 8u;
    rcx = reinterpret_cast<uintptr_t>(gstr(0xF5B397C));
    storeQ(reinterpret_cast<char*>(rdx), 0, rcx);
    storeQ(reinterpret_cast<char*>(rdx), 8, 7);
    storeQ(reinterpret_cast<char*>(rdx), 0x10, rax);
    eax = 8;
    rax = static_cast<uint64_t>(eax) - (r13 == 0 ? 1u : 0u); // sbb rax,0 after cmp r13d,1 (CF = r13d==0)
    storeQ(reinterpret_cast<char*>(rdx), 0x18, rax);
    count++;
    goto L_0x4df8b1c;


    // 0x4df8b1c..0x4df8b2e: basic block 67
    // 0x4df8b1c  movzx eax,byte ptr [rdi+0x368]   (rdi may have been rebased to self+0xF0 / f100 in blocks 6/9)
    // 0x4df8b23  movaps xmm0,[rbp-0x50] ; 0x4df8b27  movups [rbx],xmm0
    // 0x4df8b2a  cmp al,1 ; 0x4df8b2c  jne short 0x4DF8B5E
    L_0x4df8b1c:;
    al = *reinterpret_cast<uint8_t*>(rdi + 0x368);
    *reinterpret_cast<uint64_t*>(rbx + 0) = *reinterpret_cast<const uint64_t*>(scratch + 0);
    *reinterpret_cast<uint64_t*>(rbx + 8) = *reinterpret_cast<const uint64_t*>(scratch + 8);
    if (al != 1) goto L_0x4df8b5e;
    goto L_0x4df8b2e;

    // 0x4df8b2e..0x4df8b37: basic block 68
    // 0x4df8b2e  lea rax,[rbp-0x50] ; 0x4df8b32  cmp rbx,rax
    // 0x4df8b35  je short 0x4DF8BB3
    L_0x4df8b2e:;
    rax = reinterpret_cast<uintptr_t>(scratch);
    if (rbx == rax) goto L_0x4df8bb3;
    goto L_0x4df8b37;

    // 0x4df8b37..0x4df8b5e: basic block 69
    // 0x4df8b37  lea rcx,[rdi+0x278] ; 0x4df8b3e  mov rax,[rbp-0x40]
    // 0x4df8b42  mov edx,[rbp-0x38] ; 0x4df8b45  mov [rbp+0xD0],rax
    // 0x4df8b4c  lea r8,[rbp+0xD0] ; 0x4df8b53  mov r9,r8
    // 0x4df8b56  call 0x4E019A0 ; 0x4df8b5c  jmp short 0x4DF8BB3
    L_0x4df8b37:;
    rcx = rdi + 0x278;
    rax = arr;
    edx = count;
    d0 = reinterpret_cast<void*>(rax);
    r8 = reinterpret_cast<uintptr_t>(&d0);
    r9 = r8;
    sub_4e019a0(reinterpret_cast<void*>(rcx), static_cast<uint32_t>(edx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    goto L_0x4df8bb3;

    // 0x4df8b5e..0x4df8b7c: basic block 70
    // 0x4df8b5e  lea rcx,[rdi+0x288] ; 0x4df8b65  mov [rdi+0x278],rcx
    // 0x4df8b6c  mov [rdi+0x280],r12 ; 0x4df8b73  lea rax,[rbp-0x50]
    // 0x4df8b77  cmp rbx,rax ; 0x4df8b7a  je short 0x4DF8BAC
    L_0x4df8b5e:;
    rcx = rdi + 0x288;
    *reinterpret_cast<uintptr_t*>(rdi + 0x278) = rcx;
    *reinterpret_cast<uint32_t*>(rdi + 0x280) = static_cast<uint32_t>(r12);
    rax = reinterpret_cast<uintptr_t>(scratch);
    if (rbx == rax) goto L_0x4df8bac;
    goto L_0x4df8b7c;

    // 0x4df8b7c..0x4df8bac: basic block 71
    // 0x4df8b7c  mov [rbp+0xC0],rcx ; 0x4df8b83  lea rcx,[rdi+0x278]
    // 0x4df8b8a  mov rax,[rbp-0x40] ; 0x4df8b8e  mov edx,[rbp-0x38]
    // 0x4df8b91  mov [rbp+0xD0],rax ; 0x4df8b98  lea r8,[rbp+0xD0]
    // 0x4df8b9f  mov [rbp-0x58],rcx ; 0x4df8ba3  mov r9,r8
    // 0x4df8ba6  call 0x4E019A0 ; fallthrough to L_0x4df8bac
    L_0x4df8b7c:;
    savedC0 = rcx;
    rcx = rdi + 0x278;
    rax = arr;
    edx = count;
    d0 = reinterpret_cast<void*>(rax);
    r8 = reinterpret_cast<uintptr_t>(&d0);
    r9 = r8;
    // mov [rbp-0x58],rcx  (spill of rdi+0x278, not modeled)
    sub_4e019a0(reinterpret_cast<void*>(rcx), static_cast<uint32_t>(edx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    goto L_0x4df8bac;

    // 0x4df8bac..0x4df8bb3: basic block 72
    // 0x4df8bac  mov byte ptr [rdi+0x368],1 ; fallthrough to L_0x4df8bb3
    L_0x4df8bac:;
    A0->f368 = 1;
    goto L_0x4df8bb3;

    // 0x4df8bb3..0x4df8bd7: basic block 73
    // 0x4df8bb3  mov rax,[rbp+0xB0] ; 0x4df8bba  mov [rdi+0x370],al   (rdi may be rebased)
    // 0x4df8bc0  movups xmm0,[rbx] ; 0x4df8bc3  movups [rsi],xmm0
    // 0x4df8bc6  lea rax,[rsi+0x20] ; 0x4df8bca  mov [rsi+0x10],rax
    // 0x4df8bce  mov [rsi+0x18],r12 ; 0x4df8bd2  cmp rsi,rbx
    // 0x4df8bd5  je short 0x4DF8C0D
    L_0x4df8bb3:;
    rax = savedB0;
    *reinterpret_cast<uint8_t*>(rdi + 0x370) = static_cast<uint8_t>(rax);
    *reinterpret_cast<uint64_t*>(rsi + 0) = *reinterpret_cast<const uint64_t*>(rbx + 0);
    *reinterpret_cast<uint64_t*>(rsi + 8) = *reinterpret_cast<const uint64_t*>(rbx + 8);
    rax = rsi + 0x20;
    *reinterpret_cast<uint64_t*>(rsi + 0x10) = rax;
    *reinterpret_cast<uint64_t*>(rsi + 0x18) = r12;
    if (rsi == rbx) goto L_0x4df8c0d;
    goto L_0x4df8bd7;

    // 0x4df8bd7..0x4df8c0d: basic block 74
    // 0x4df8bd7  mov [rbp+0xB0],rax ; 0x4df8bde  lea rcx,[rsi+0x10]
    // 0x4df8be2  mov rax,[rdi+0x278] ; 0x4df8be9  mov edx,[rdi+0x280]
    // 0x4df8bef  mov [rbp+0xD0],rax ; 0x4df8bf6  lea r8,[rbp+0xD0]
    // 0x4df8bfd  mov [rbp+0xC0],rcx ; 0x4df8c04  mov r9,r8
    // 0x4df8c07  call 0x4E019A0 ; fallthrough to L_0x4df8c0d
    L_0x4df8bd7:;
    savedB0 = rax;
    rcx = rsi + 0x10;
    rax = *reinterpret_cast<uintptr_t*>(rdi + 0x278);
    rdx = *reinterpret_cast<uint32_t*>(rdi + 0x280);
    d0 = reinterpret_cast<void*>(rax);
    r8 = reinterpret_cast<uintptr_t>(&d0);
    savedC0 = rcx;
    r9 = r8;
    sub_4e019a0(reinterpret_cast<void*>(rcx), static_cast<uint32_t>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    goto L_0x4df8c0d;


    // 0x4df8c0d..0x4df8c1a: basic block 75
    // 0x4df8c0d  mov rdx,[rbp-0x40] ; 0x4df8c11  lea rax,[rbp-0x30]
    // 0x4df8c15  cmp rax,rdx ; 0x4df8c18  je short 0x4DF8C34
    L_0x4df8c0d:;
    rdx = arr;
    rax = reinterpret_cast<uintptr_t>(scratch) + 0x20; // lea rax,[rbp-0x30] array base
    if (rax == rdx) goto L_0x4df8c34;
    goto L_0x4df8c1a;

    // 0x4df8c1a..0x4df8c26: basic block 76
    // 0x4df8c1a  mov rcx,[0x1233E1A8] ; 0x4df8c21  test rdx,rdx
    // 0x4df8c24  je short 0x4DF8C34
    L_0x4df8c1a:;
    rcx = native::gameData<uintptr_t>(0x1233E1A8);
    if (rdx == 0) goto L_0x4df8c34;
    goto L_0x4df8c26;

    // 0x4df8c26..0x4df8c34: basic block 77
    // 0x4df8c26  mov rax,[rcx] ; 0x4df8c29  mov rax,[rax+0x10]
    // 0x4df8c2d  call qword ptr [0xF99FFA0] ; fallthrough to L_0x4df8c34
    L_0x4df8c26:;
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
    {
        using Fn = void* (*)(void*, size_t);
        rax = reinterpret_cast<uintptr_t>(reinterpret_cast<Fn>(rax)(reinterpret_cast<void*>(rcx), rdx));
    }
    goto L_0x4df8c34;

    // 0x4df8c34..0x4df8c4b: basic block 78 (epilogue)
    // 0x4df8c34  mov rax,rsi ; ... ret
    L_0x4df8c34:;
    rax = rsi;
    goto L_0x4df8c34_ret;

    // 0x4df8c4b..0x4df8c7d: basic block 79
    // 0x4df8c4b  lea rax,[0xF563D81] ; 0x4df8c52  mov [rbp+0xD0],rax
    // 0x4df8c59  lea rax,[rbp+0xC8] ; 0x4df8c60  mov [rbp+0xD8],rax
    // 0x4df8c67  lea r8,[rbp+0xD0] ; 0x4df8c6e  lea rcx,[rbp-0x40]
    // 0x4df8c72  mov rdx,r15 ; 0x4df8c75  call 0x4E04A80
    // 0x4df8c7b  jmp short 0x4DF8CAA
    L_0x4df8c4b:;
    rax = reinterpret_cast<uintptr_t>(gstr(0xF563D81));
    d0 = reinterpret_cast<void*>(rax);
    rax = reinterpret_cast<uintptr_t>(&savedC8);
    d8 = reinterpret_cast<void*>(rax);
    r8 = reinterpret_cast<uintptr_t>(&d0);
    rcx = reinterpret_cast<uintptr_t>(&arr);
    rdx = r15;
    sub_4e04a80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    goto L_0x4df8caa;

    // 0x4df8c7d..0x4df8caa: basic block 80
    // 0x4df8c7d  lea rax,[0xF563D81] ; 0x4df8c84  mov [rbp+0xD0],rax
    // 0x4df8c8b  lea rax,[0xF5AD157] ; 0x4df8c92  mov [rbp+0xD8],rax
    // 0x4df8c99  lea r8,[rbp+0xD0] ; 0x4df8ca0  lea rcx,[rbp-0x40]
    // 0x4df8ca4  call 0x4E048B0 ; fallthrough to L_0x4df8caa
    L_0x4df8c7d:;
    rax = reinterpret_cast<uintptr_t>(gstr(0xF563D81));
    d0 = reinterpret_cast<void*>(rax);
    rax = reinterpret_cast<uintptr_t>(gstr(0xF5AD157));
    d8 = reinterpret_cast<void*>(rax);
    r8 = reinterpret_cast<uintptr_t>(&d0);
    rcx = reinterpret_cast<uintptr_t>(&arr);

    sub_4e048b0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    goto L_0x4df8caa;

    // 0x4df8caa..0x4df8cbe: basic block 81
    // 0x4df8caa  mov r14,[rbp+0xC0] ; 0x4df8cb1  test r13d,0x100000
    // 0x4df8cb8  je 0x4DF89ED ; 0x4df8cbe  jmp 0x4DF8950
    L_0x4df8caa:;
    r14 = savedC0;
    if ((r13 & 0x100000u) == 0) goto L_0x4df89ed;
    goto L_0x4df8950;

    // 0x4df8cbe..0x4df8cc3: basic block 82
    // 0x4df8cbe  jmp 0x4DF8950
    L_0x4df8cbe:;
    goto L_0x4df8950;

    // 0x4df8cc3..0x4df8d07: basic block 83
    // 0x4df8cc3  lea rax,[0xF5C6643] ; 0x4df8cca  mov [rbp+0xD0],rax
    // 0x4df8cd1  lea rax,[rbp+0xC8] ; 0x4df8cd8  mov [rbp+0xD8],rax
    // 0x4df8cdf  lea r8,[rbp+0xD0] ; 0x4df8ce6  lea rcx,[rbp-0x40]
    // 0x4df8cea  mov rdx,r15 ; 0x4df8ced  call 0x4E04A80
    // 0x4df8cf3  mov r14,[rbp+0xC0] ; 0x4df8cfa  test r13d,0x10000
    // 0x4df8d01  jne 0x4DF8A4E ; 0x4df8d07  jmp 0x4DF8AAC
    L_0x4df8cc3:;
    rax = reinterpret_cast<uintptr_t>(gstr(0xF5C6643));
    d0 = reinterpret_cast<void*>(rax);
    rax = reinterpret_cast<uintptr_t>(&savedC8);
    d8 = reinterpret_cast<void*>(rax);
    r8 = reinterpret_cast<uintptr_t>(&d0);
    rcx = reinterpret_cast<uintptr_t>(&arr);
    rdx = r15;
    sub_4e04a80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    r14 = savedC0;
    if ((r13 & 0x10000u) != 0) goto L_0x4df8a4e;
    goto L_0x4df8aac;

    // 0x4df8d07..0x4df8d0c: basic block 84
    // 0x4df8d07  jmp 0x4DF8AAC
    L_0x4df8d07:;
    goto L_0x4df8aac;

    // 0x4df8d0c..0x4df8d48: basic block 85
    // 0x4df8d0c  lea rax,[0xF5C6EA8] ; 0x4df8d13  mov [rbp+0xD0],rax
    // 0x4df8d1a  lea rax,[rbp+0xC8] ; 0x4df8d21  mov [rbp+0xD8],rax
    // 0x4df8d28  lea r8,[rbp+0xD0] ; 0x4df8d2f  lea rcx,[rbp-0x40]
    // 0x4df8d33  mov rdx,r15 ; 0x4df8d36  call 0x4E04A80
    // 0x4df8d3c  mov r14,[rbp+0xC0] ; 0x4df8d43  jmp 0x4DF8AAC
    L_0x4df8d0c:;
    rax = reinterpret_cast<uintptr_t>(gstr(0xF5C6EA8));
    d0 = reinterpret_cast<void*>(rax);
    rax = reinterpret_cast<uintptr_t>(&savedC8);
    d8 = reinterpret_cast<void*>(rax);
    r8 = reinterpret_cast<uintptr_t>(&d0);
    rcx = reinterpret_cast<uintptr_t>(&arr);
    rdx = r15;
    sub_4e04a80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    r14 = savedC0;
    goto L_0x4df8aac;

    // 0x4df8d48..0x4df8d7a: basic block 86
    // 0x4df8d48  lea rax,[0xF5B397C] ; 0x4df8d4f  mov [rbp+0xD0],rax
    // 0x4df8d56  lea rax,[rbp+0xC8] ; 0x4df8d5d  mov [rbp+0xD8],rax
    // 0x4df8d64  lea r8,[rbp+0xD0] ; 0x4df8d6b  lea rcx,[rbp-0x40]
    // 0x4df8d6f  call 0x4E04A80 ; 0x4df8d75  jmp 0x4DF8B1C
    L_0x4df8d48:;
    rax = reinterpret_cast<uintptr_t>(gstr(0xF5B397C));
    d0 = reinterpret_cast<void*>(rax);
    rax = reinterpret_cast<uintptr_t>(&savedC8);
    d8 = reinterpret_cast<void*>(rax);
    r8 = reinterpret_cast<uintptr_t>(&d0);
    rcx = reinterpret_cast<uintptr_t>(&arr);

    sub_4e04a80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    goto L_0x4df8b1c;

    // 0x4df8d7a..0x4df8da9: basic block 87
    // 0x4df8d7a  lea rax,[0xF516034] ; 0x4df8d81  mov [rbp+0xD0],rax
    // 0x4df8d88  lea rax,[0xF5F90B4] ; 0x4df8d8f  mov [rbp+0xD8],rax
    // 0x4df8d96  lea r8,[rbp+0xD0] ; 0x4df8d9d  lea rcx,[rbp-0x40]
    // 0x4df8da1  call 0x4E048B0 ; 0x4df8da7  jmp short 0x4DF8DF3
    L_0x4df8d7a:;
    rax = reinterpret_cast<uintptr_t>(gstr(0xF516034));
    d0 = reinterpret_cast<void*>(rax);
    rax = reinterpret_cast<uintptr_t>(gstr(0xF5F90B4));
    d8 = reinterpret_cast<void*>(rax);
    r8 = reinterpret_cast<uintptr_t>(&d0);
    rcx = reinterpret_cast<uintptr_t>(&arr);

    sub_4e048b0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    goto L_0x4df8df3;

    // 0x4df8da9..0x4df8dcd: basic block 88
    // 0x4df8da9  mov [rbp+0xD0],rcx ; 0x4df8db0  mov [rbp+0xD8],rax
    // 0x4df8db7  lea r8,[rbp+0xD0] ; 0x4df8dbe  lea rcx,[rbp-0x40]
    // 0x4df8dc2  call 0x4E048B0 ; 0x4df8dc8  jmp 0x4DF8713
    L_0x4df8da9:;
    d0 = reinterpret_cast<void*>(rcx);
    d8 = reinterpret_cast<void*>(rax);
    r8 = reinterpret_cast<uintptr_t>(&d0);
    rcx = reinterpret_cast<uintptr_t>(&arr);

    sub_4e048b0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    goto L_0x4df8713;

    // 0x4df8dcd..0x4df8df3: basic block 89
    // 0x4df8dcd  mov [rbp+0xD0],r8 ; 0x4df8dd4  lea rax,[0xF5FA92C]
    // 0x4df8ddb  mov [rbp+0xD8],rax ; 0x4df8de2  lea r8,[rbp+0xD0]
    // 0x4df8de9  lea rcx,[rbp-0x40] ; 0x4df8ded  call 0x4E048B0 ; fallthrough to L_0x4df8df3
    L_0x4df8dcd:;
    d0 = reinterpret_cast<void*>(r8);
    rax = reinterpret_cast<uintptr_t>(gstr(0xF5FA92C));
    d8 = reinterpret_cast<void*>(rax);
    r8 = reinterpret_cast<uintptr_t>(&d0);
    rcx = reinterpret_cast<uintptr_t>(&arr);

    sub_4e048b0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    goto L_0x4df8df3;

    // 0x4df8df3..0x4df8dfb: basic block 90
    // 0x4df8df3  mov rbx,r12 ; 0x4df8df6  jmp 0x4DF869F
    L_0x4df8df3:;
    rbx = r12;
    goto L_0x4df869f;

    // 0x4df8dfb..0x4df8e23: basic block 91
    // 0x4df8dfb  lea rcx,[0xF5BD5B7] ; 0x4df8e02  mov [rbp+0xD0],rcx
    // 0x4df8e09  mov [r

    // 0x4df8dfb..0x4df8e23: basic block 91
    // 0x4df8dfb  lea rcx,[0xF5BD5B7] ; 0x4df8e02  mov [rbp+0xD0],rcx
    // 0x4df8e09  mov [rbp+0xD8],rax ; 0x4df8e10  lea r8,[rbp+0xD0]
    // 0x4df8e17  lea rcx,[rbp-0x40] ; 0x4df8e1b  call 0x4E048B0
    // 0x4df8e21  jmp short 0x4DF8E4C
    L_0x4df8dfb:;
    rcx = reinterpret_cast<uintptr_t>(gstr(0xF5BD5B7));
    d0 = reinterpret_cast<void*>(rcx);
    d8 = reinterpret_cast<void*>(rax);
    r8 = reinterpret_cast<uintptr_t>(&d0);
    rcx = reinterpret_cast<uintptr_t>(&arr);

    sub_4e048b0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    goto L_0x4df8e4c;

    // 0x4df8e23..0x4df8e4c: basic block 92
    // 0x4df8e23  mov [rbp+0xD0],rax ; 0x4df8e2a  lea rax,[rbp+0xC8]
    // 0x4df8e31  mov [rbp+0xD8],rax ; 0x4df8e38  lea r8,[rbp+0xD0]
    // 0x4df8e3f  lea rcx,[rbp-0x40] ; 0x4df8e43  mov rdx,r15
    // 0x4df8e46  call 0x4E04A80 ; fallthrough to L_0x4df8e4c
    L_0x4df8e23:;
    d0 = reinterpret_cast<void*>(rax);
    rax = reinterpret_cast<uintptr_t>(&savedC8);
    d8 = reinterpret_cast<void*>(rax);
    r8 = reinterpret_cast<uintptr_t>(&d0);
    rcx = reinterpret_cast<uintptr_t>(&arr);
    rdx = r15;
    sub_4e04a80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    goto L_0x4df8e4c;

    // 0x4df8e4c..0x4df8e58: basic block 93
    // 0x4df8e4c  mov r14,[rbp+0xC0] ; 0x4df8e53  jmp 0x4DF89ED
    L_0x4df8e4c:;
    r14 = savedC0;
    goto L_0x4df89ed;

    // 0x4df8e58..0x4df8e66: basic block 94
    // 0x4df8e58  mov rcx,r15 ; 0x4df8e5b  call 0x9BC830
    // 0x4df8e61  jmp 0x4DF8814
    L_0x4df8e58:;
    rcx = r15;
    sub_9bc830(reinterpret_cast<void*>(rcx));
    goto L_0x4df8814;

    L_0x4df8c34_ret:;
    return rax;
}

} // namespace native::helpers
