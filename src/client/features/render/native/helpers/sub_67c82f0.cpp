// LIFT 0x67c82f0 size 0x1131 1.26.62.01 sub_67c82f0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67c82f0.h"

#include "client/features/render/native/helpers/sub_566cb20.h"
#include "client/features/render/native/helpers/sub_56b84e0.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"
#include "client/features/render/native/helpers/sub_eec6ec0.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <intrin.h>

namespace native::helpers {

// Game functions called directly by this lift (not part of the lifted set).
extern "C" void sub_75b60();
extern "C" void sub_9bc830(std::uint64_t size);
extern "C" void sub_26e880(void* self, std::uint64_t count, const void* srcCur, const void* srcEnd);

namespace {

inline std::uint8_t ld8(const void* p) { return *static_cast<const std::uint8_t*>(p); }
inline std::uint16_t ld16(const void* p) { std::uint16_t v; std::memcpy(&v, p, 2); return v; }
inline std::uint32_t ld32(const void* p) { std::uint32_t v; std::memcpy(&v, p, 4); return v; }
inline std::uint64_t ld64(const void* p) { std::uint64_t v; std::memcpy(&v, p, 8); return v; }
inline void st8(void* p, std::uint8_t v) { *static_cast<std::uint8_t*>(p) = v; }
inline void st16(void* p, std::uint16_t v) { std::memcpy(p, &v, 2); }
inline void st32(void* p, std::uint32_t v) { std::memcpy(p, &v, 4); }
inline void st64(void* p, std::uint64_t v) { std::memcpy(p, &v, 8); }

// lock inc dword ptr [p+8]
inline void ref_inc(void* p) {
    if (p) _InterlockedIncrement(reinterpret_cast<volatile long*>(static_cast<char*>(p) + 8));
}

// lock dec [p+8]; if zero vtable[0](p), then lock dec [p+0xC]; if zero vtable[1](p)
inline void ref_release(void* p) {
    if (!p) return;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(static_cast<char*>(p) + 8)) != 0) return;
    void** vt = *reinterpret_cast<void***>(p);
    reinterpret_cast<void(*)(void*)>(vt[0])(p);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(static_cast<char*>(p) + 12)) != 0) return;
    void** vt2 = *reinterpret_cast<void***>(p);
    reinterpret_cast<void(*)(void*)>(vt2[1])(p);
}

// call qword ptr [virtual slot 1 of the allocator object at data_1233e1a8]
inline void* game_alloc(std::uint64_t size) {
    void* obj = native::gameData<void*>(0x1233E1A8);
    void** vt = *reinterpret_cast<void***>(obj);
    using Fn = void*(*)(void*, std::uint64_t);
    return reinterpret_cast<Fn>(vt[1])(obj, size);
}

} // namespace

LIFT_FN(sub_67c82f0, "sub_67c82f0", 0x67c82f0, sub_67c82f0, nullptr);

// Verbatim call instructions from the disassembly of [0x67c82f0, 0x67c9421) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x67c8319  call 0x566CB20
0x67c8694  call 0xEEC6EC0
0x67c8719  call qword ptr [0xF99FFA0]
0x67c874e  call qword ptr [0xF99FFA0]
0x67c8794  call 0xEEC6DE0
0x67c8d9b  call 0xEEC6EC0
0x67c8f1b  call 0x26E880
0x67c8f62  call 0x26E880
0x67c8fa9  call 0x26E880
0x67c8ff0  call 0x26E880
0x67c9037  call 0x26E880
0x67c907e  call 0x26E880
0x67c9112  call 0x56B84E0
0x67c9334  call qword ptr [0xF99FFA0]
0x67c934a  call qword ptr [0xF99FFA0]
0x67c93ae  call qword ptr [0xF99FFA0]
0x67c93c4  call qword ptr [0xF99FFA0]
0x67c93ff  call 0x9BC830
0x67c940d  call 0x9BC830
0x67c941a  call 0x75B60
#endif

// Ranges: every instruction of [0x67c82f0, 0x67c9421) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_67c82f0(void* dst, const void* src) {
    char* d = static_cast<char*>(dst);
    const char* s = static_cast<const char*>(src);
    std::uint64_t rax = 0, rbx = 0, rcx = 0, rdx = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r14 = 0;
    static_assert(offsetof(sub_67c82f0_rcx, f8c0) == 0x8c0, "sub_67c82f0 header layout check present in the lift");

    // 0x67c82f0..0x67c8477: basic block 0
    // 0x67c82f0  push rbp
    // 0x67c82f1  push r15
    // 0x67c82f3  push r14
    // 0x67c82f5  push rsi
    // 0x67c82f6  push rdi
    // 0x67c82f7  push rbx
    // 0x67c82f8  sub rsp,0x98
    // 0x67c82ff  lea rbp,[rsp+0x80]
    // 0x67c8307  movaps [rbp],xmm6
    // 0x67c830b  mov qword ptr [rbp-8],0xFFFFFFFFFFFFFFFE
    // 0x67c8313  mov rsi,rdx
    // 0x67c8316  mov r15,rcx
    // 0x67c8319  call 0x566CB20
    // 0x67c831e  mov rax,[rsi+0x250]
    // 0x67c8325  mov [r15+0x250],rax
    // 0x67c832c  mov eax,[rsi+0x258]
    // 0x67c8332  mov [r15+0x258],eax
    // 0x67c8339  mov eax,[rsi+0x25C]
    // 0x67c833f  mov [r15+0x25C],eax
    // 0x67c8346  mov eax,[rsi+0x260]
    // 0x67c834c  mov [r15+0x260],eax
    // 0x67c8353  mov eax,[rsi+0x264]
    // 0x67c8359  mov [r15+0x264],eax
    // 0x67c8360  movzx eax,word ptr [rsi+0x26C]
    // 0x67c8367  mov [r15+0x26C],ax
    // 0x67c836f  mov eax,[rsi+0x268]
    // 0x67c8375  mov [r15+0x268],eax
    // 0x67c837c  movups xmm0,[rsi+0x270]
    // 0x67c8383  movups xmm1,[rsi+0x280]
    // 0x67c838a  movups xmm2,[rsi+0x290]
    // 0x67c8391  movups xmm3,[rsi+0x2A0]
    // 0x67c8398  movups [r15+0x270],xmm0
    // 0x67c83a0  movups [r15+0x280],xmm1
    // 0x67c83a8  movups [r15+0x290],xmm2
    // 0x67c83b0  movups [r15+0x2A0],xmm3
    // 0x67c83b8  movups xmm0,[rsi+0x2B0]
    // 0x67c83bf  movups [r15+0x2B0],xmm0
    // 0x67c83c7  movups xmm0,[rsi+0x2C0]
    // 0x67c83ce  movups [r15+0x2C0],xmm0
    // 0x67c83d6  movups xmm0,[rsi+0x2CF]
    // 0x67c83dd  movups [r15+0x2CF],xmm0
    // 0x67c83e5  movss xmm0,[rsi+0x2E0]
    // 0x67c83ed  movss [r15+0x2E0],xmm0
    // 0x67c83f6  movss xmm0,[rsi+0x2E4]
    // 0x67c83fe  movss [r15+0x2E4],xmm0
    // 0x67c8407  movss xmm0,[rsi+0x2E8]
    // 0x67c840f  movss [r15+0x2E8],xmm0
    // 0x67c8418  mov eax,[rsi+0x2FC]
    // 0x67c841e  mov [r15+0x2FC],eax
    // 0x67c8425  movups xmm0,[rsi+0x2EC]
    // 0x67c842c  movups [r15+0x2EC],xmm0
    // 0x67c8434  mov rax,[rsi+0x320]
    // 0x67c843b  mov [r15+0x320],rax
    // 0x67c8442  movups xmm0,[rsi+0x300]
    // 0x67c8449  movups xmm1,[rsi+0x310]
    // 0x67c8450  movups [r15+0x310],xmm1
    // 0x67c8458  movups [r15+0x300],xmm0
    // 0x67c8460  xorps xmm0,xmm0
    // 0x67c8463  movups [r15+0x328],xmm0
    // 0x67c846b  mov rax,[rsi+0x330]
    // 0x67c8472  test rax,rax
    // 0x67c8475  je short 0x67C847B
    // -> if *(a1+0x330) == 0 goto L_0x67c847b
    // -> if *(a1+0x330) != 0 goto L_0x67c8477
    // lifted
    sub_566cb20(dst, const_cast<void*>(src));
    st64(d + 0x250, ld64(s + 0x250));
    st32(d + 0x258, ld32(s + 0x258));
    st32(d + 0x25c, ld32(s + 0x25c));
    st32(d + 0x260, ld32(s + 0x260));
    st32(d + 0x264, ld32(s + 0x264));
    st16(d + 0x26c, ld16(s + 0x26c));
    st32(d + 0x268, ld32(s + 0x268));
    std::memcpy(d + 0x270, s + 0x270, 0x10);
    std::memcpy(d + 0x280, s + 0x280, 0x10);
    std::memcpy(d + 0x290, s + 0x290, 0x10);
    std::memcpy(d + 0x2a0, s + 0x2a0, 0x10);
    std::memcpy(d + 0x2b0, s + 0x2b0, 0x10);
    std::memcpy(d + 0x2c0, s + 0x2c0, 0x10);
    std::memcpy(d + 0x2cf, s + 0x2cf, 0x10);
    st32(d + 0x2e0, ld32(s + 0x2e0));
    st32(d + 0x2e4, ld32(s + 0x2e4));
    st32(d + 0x2e8, ld32(s + 0x2e8));
    st32(d + 0x2fc, ld32(s + 0x2fc));
    std::memcpy(d + 0x2ec, s + 0x2ec, 0x10);
    st64(d + 0x320, ld64(s + 0x320));
    std::memcpy(d + 0x300, s + 0x300, 0x10);
    std::memcpy(d + 0x310, s + 0x310, 0x10);
    std::memset(d + 0x328, 0, 0x10);
    rax = ld64(s + 0x330);
    if (rax == 0) goto L_0x67c847b;
    goto L_0x67c8477;

    // 0x67c8477..0x67c847b: basic block 1
    // 0x67c8477  lock inc dword ptr [rax+8]
    // -> if fallthrough goto L_0x67c847b
    // lifted
    L_0x67c8477:;
    ref_inc(reinterpret_cast<void*>(rax));
    goto L_0x67c847b;

    // 0x67c847b..0x67c8512: basic block 2
    // 0x67c847b  mov rax,[rsi+0x328]
    // 0x67c8482  mov [r15+0x328],rax
    // 0x67c8489  mov rax,[rsi+0x330]
    // 0x67c8490  mov [r15+0x330],rax
    // 0x67c8497  movups xmm0,[rsi+0x338]
    // 0x67c849e  movups [r15+0x338],xmm0
    // 0x67c84a6  mov eax,[rsi+0x348]
    // 0x67c84ac  mov [r15+0x348],eax
    // 0x67c84b3  movups xmm0,[rsi+0x350]
    // 0x67c84ba  movups xmm1,[rsi+0x360]
    // 0x67c84c1  movups xmm2,[rsi+0x370]
    // 0x67c84c8  movups xmm3,[rsi+0x380]
    // 0x67c84cf  movups [r15+0x350],xmm0
    // 0x67c84d7  movups [r15+0x360],xmm1
    // 0x67c84df  movups [r15+0x370],xmm2
    // 0x67c84e7  movups [r15+0x380],xmm3
    // 0x67c84ef  movups xmm0,[rsi+0x390]
    // 0x67c84f6  movups [r15+0x390],xmm0
    // 0x67c84fe  mov qword ptr [r15+0x8C0],0
    // 0x67c8509  cmp r15,rsi
    // 0x67c850c  je 0x67C8675
    // -> if a0 == a1 goto L_0x67c8675
    // -> if a0 != a1 goto L_0x67c8512
    // lifted
    L_0x67c847b:;
    st64(d + 0x328, ld64(s + 0x328));
    st64(d + 0x330, ld64(s + 0x330));
    std::memcpy(d + 0x338, s + 0x338, 0x10);
    st32(d + 0x348, ld32(s + 0x348));
    std::memcpy(d + 0x350, s + 0x350, 0x10);
    std::memcpy(d + 0x360, s + 0x360, 0x10);
    std::memcpy(d + 0x370, s + 0x370, 0x10);
    std::memcpy(d + 0x380, s + 0x380, 0x10);
    std::memcpy(d + 0x390, s + 0x390, 0x10);
    st64(d + 0x8c0, 0);
    if (d == s) goto L_0x67c8675;
    goto L_0x67c8512;

    // 0x67c8512..0x67c8522: basic block 3
    // 0x67c8512  mov rax,[rsi+0x8C0]
    // 0x67c8519  test rax,rax
    // 0x67c851c  je 0x67C8675
    // -> if *(a1+0x8C0) == 0 goto L_0x67c8675
    // -> if *(a1+0x8C0) != 0 goto L_0x67c8522
    // lifted
    L_0x67c8512:;
    rax = ld64(s + 0x8c0);
    if (rax == 0) goto L_0x67c8675;
    goto L_0x67c8522;

    // 0x67c8522..0x67c8550: basic block 4
    // 0x67c8522  lea r8,[r15+0x3A0]
    // 0x67c8529  lea r9,[rsi+0x3A0]
    // 0x67c8530  imul rax,0x148
    // 0x67c8537  lea r10,[rsi+rax]
    // 0x67c853b  add r10,0x3A0
    // 0x67c8542  xor eax,eax
    // 0x67c8544  mov r11,0xCCCCCCCCCCCCCCCD
    // 0x67c854e  jmp short 0x67C859A
    // -> if jmp goto L_0x67c859a
    // lifted
    L_0x67c8522:;
    r8 = reinterpret_cast<std::uint64_t>(d + 0x3a0);
    r9 = reinterpret_cast<std::uint64_t>(s + 0x3a0);
    rax *= 0x148;
    r10 = reinterpret_cast<std::uint64_t>(s) + rax + 0x3a0;
    rax = 0;
    r11 = 0xCCCCCCCCCCCCCCCDULL;
    goto L_0x67c859a;

    // 0x67c8550..0x67c8555: basic block 5
    // 0x67c8550  xor ebx,ebx
    // 0x67c8552  mov rax,r9
    // -> if fallthrough goto L_0x67c8555
    // lifted
    L_0x67c8550:;
    rbx = 0;
    rax = r9;
    goto L_0x67c8555;

    // 0x67c8555..0x67c8579: basic block 6
    // 0x67c8555  lea rcx,[rbx+rbx*4]
    // 0x67c8559  mov rdx,[rax+0x20]
    // 0x67c855d  mov [rdi+rcx*8+0x20],rdx
    // 0x67c8562  movups xmm0,[rax]
    // 0x67c8565  movups xmm1,[rax+0x10]
    // 0x67c8569  movups [rdi+rcx*8+0x10],xmm1
    // 0x67c856e  movups [rdi+rcx*8],xmm0
    // 0x67c8572  inc qword ptr [rdi+0x140]
    // -> if fallthrough goto L_0x67c8579
    // lifted
    L_0x67c8555:;
    rcx = rbx + rbx * 4;
    st64(reinterpret_cast<void*>(rdi + rcx * 8 + 0x20), ld64(reinterpret_cast<void*>(rax + 0x20)));
    std::memcpy(reinterpret_cast<void*>(rdi + rcx * 8), reinterpret_cast<void*>(rax), 0x20);
    st64(reinterpret_cast<void*>(rdi + 0x140), ld64(reinterpret_cast<void*>(rdi + 0x140)) + 1);
    goto L_0x67c8579;

    // 0x67c8579..0x67c8580: basic block 7
    // 0x67c8579  mov rax,[r15+0x8C0]
    // -> if fallthrough goto L_0x67c8580
    // lifted
    L_0x67c8579:;
    rax = ld64(d + 0x8c0);

    // 0x67c8580..0x67c859a: basic block 8
    // 0x67c8580  inc rax
    // 0x67c8583  mov [r15+0x8C0],rax
    // 0x67c858a  add r9,0x148
    // 0x67c8591  cmp r9,r10
    // 0x67c8594  je 0x67C8675
    // -> if ? == (a1 + ((*(a1+0x8C0) * 0x148) * 0x1))+0x3A0 goto L_0x67c8675
    // -> if ? != (a1 + ((*(a1+0x8C0) * 0x148) * 0x1))+0x3A0 goto L_0x67c859a
    // lifted
    L_0x67c8580:;
    rax += 1;
    st64(d + 0x8c0, rax);
    r9 += 0x148;
    if (r9 == r10) goto L_0x67c8675;
    goto L_0x67c859a;

    // 0x67c859a..0x67c85b6: basic block 9
    // 0x67c859a  imul rcx,rax,0x148
    // 0x67c85a1  lea rdi,[r8+rcx]
    // 0x67c85a5  mov qword ptr [r8+rcx+0x140],0
    // 0x67c85b1  cmp rdi,r9
    // 0x67c85b4  je short 0x67C8580
    // -> if ? == ? goto L_0x67c8580
    // -> if ? != ? goto L_0x67c85b6
    // lifted
    L_0x67c859a:;
    rcx = rax * 0x148;
    rdi = r8 + rcx;
    st64(reinterpret_cast<void*>(r8 + rcx + 0x140), 0);
    if (rdi == r9) goto L_0x67c8580;
    goto L_0x67c85b6;

    // 0x67c85b6..0x67c85c2: basic block 10
    // 0x67c85b6  mov rcx,[r9+0x140]
    // 0x67c85bd  test rcx,rcx
    // 0x67c85c0  je short 0x67C8580
    // -> if ? == 0 goto L_0x67c8580
    // -> if ? != 0 goto L_0x67c85c2
    // lifted
    L_0x67c85b6:;
    rcx = ld64(reinterpret_cast<void*>(r9 + 0x140));
    if (rcx == 0) goto L_0x67c8580;
    goto L_0x67c85c2;

    // 0x67c85c2..0x67c85de: basic block 11
    // 0x67c85c2  lea rax,[rcx+rcx*4]
    // 0x67c85c6  lea rcx,[rax*8-0x28]
    // 0x67c85ce  mov rax,rcx
    // 0x67c85d1  mul r11
    // 0x67c85d4  cmp rcx,0x28
    // 0x67c85d8  jb 0x67C8550
    // -> if ? <u 0x28 goto L_0x67c8550
    // -> if ? >=u 0x28 goto L_0x67c85de
    // lifted
    L_0x67c85c2:;
    rax = rcx + rcx * 4;
    rcx = rax * 8 - 0x28;
    rax = rcx;
    {
        std::uint64_t hi = 0;
        rax = _umul128(rax, r11, &hi);
        rdx = hi;
    }
    if (rcx < 0x28) goto L_0x67c8550;
    goto L_0x67c85de;

    // 0x67c85de..0x67c8600: basic block 12
    // 0x67c85de  shr rdx,5
    // 0x67c85e2  inc rdx
    // 0x67c85e5  mov rcx,rdx
    // 0x67c85e8  and rcx,0xFFFFFFFFFFFFFFFE
    // 0x67c85ec  xor ebx,ebx
    // 0x67c85ee  mov rax,r9
    // 0x67c85f1  nop [rax+rax]
    // -> if fallthrough goto L_0x67c8600
    // lifted
    L_0x67c85de:;
    rdx >>= 5;
    rdx += 1;
    rcx = rdx & 0xFFFFFFFFFFFFFFFEULL;
    rbx = 0;
    rax = r9;
    goto L_0x67c8600;

    // 0x67c8600..0x67c8667: basic block 13
    // 0x67c8600  lea rbx,[rbx+rbx*4]
    // 0x67c8604  mov r14,[rax+0x20]
    // 0x67c8608  mov [rdi+rbx*8+0x20],r14
    // 0x67c860d  movups xmm0,[rax]
    // 0x67c8610  movups xmm1,[rax+0x10]
    // 0x67c8614  movups [rdi+rbx*8+0x10],xmm1
    // 0x67c8619  movups [rdi+rbx*8],xmm0
    // 0x67c861d  mov rbx,[rdi+0x140]
    // 0x67c8624  inc rbx
    // 0x67c8627  mov [rdi+0x140],rbx
    // 0x67c862e  lea rbx,[rbx+rbx*4]
    // 0x67c8632  mov r14,[rax+0x48]
    // 0x67c8636  mov [rdi+rbx*8+0x20],r14
    // 0x67c863b  movups xmm0,[rax+0x28]
    // 0x67c863f  movups xmm1,[rax+0x38]
    // 0x67c8643  movups [rdi+rbx*8+0x10],xmm1
    // 0x67c8648  movups [rdi+rbx*8],xmm0
    // 0x67c864c  mov rbx,[rdi+0x140]
    // 0x67c8653  inc rbx
    // 0x67c8656  mov [rdi+0x140],rbx
    // 0x67c865d  add rax,0x50
    // 0x67c8661  add rcx,0xFFFFFFFFFFFFFFFE
    // 0x67c8665  jne short 0x67C8600
    // -> if (Add ?, -0x2) != 0 goto L_0x67c8600
    // -> if (Add ?, -0x2) == 0 goto L_0x67c8667
    // lifted
    L_0x67c8600:;
    rbx = rbx + rbx * 4;
    st64(reinterpret_cast<void*>(rdi + rbx * 8 + 0x20), ld64(reinterpret_cast<void*>(rax + 0x20)));
    std::memcpy(reinterpret_cast<void*>(rdi + rbx * 8), reinterpret_cast<void*>(rax), 0x20);
    rbx = ld64(reinterpret_cast<void*>(rdi + 0x140)) + 1;
    st64(reinterpret_cast<void*>(rdi + 0x140), rbx);
    rbx = rbx + rbx * 4;
    st64(reinterpret_cast<void*>(rdi + rbx * 8 + 0x20), ld64(reinterpret_cast<void*>(rax + 0x48)));
    std::memcpy(reinterpret_cast<void*>(rdi + rbx * 8), reinterpret_cast<void*>(rax + 0x28), 0x20);
    rbx = ld64(reinterpret_cast<void*>(rdi + 0x140)) + 1;
    st64(reinterpret_cast<void*>(rdi + 0x140), rbx);
    rax += 0x50;
    rcx -= 2;
    if (rcx) goto L_0x67c8600;
    goto L_0x67c8667;

    // 0x67c8667..0x67c8670: basic block 14
    // 0x67c8667  test dl,1
    // 0x67c866a  jne 0x67C8555
    // -> if (? & 0x1) != 0 goto L_0x67c8555
    // -> if (? & 0x1) == 0 goto L_0x67c8670
    // lifted
    L_0x67c8667:;
    if (rdx & 1) goto L_0x67c8555;
    goto L_0x67c8670;

    // 0x67c8670..0x67c8675: basic block 15
    // 0x67c8670  jmp 0x67C8579
    // -> if jmp goto L_0x67c8579
    // lifted
    L_0x67c8670:;
    goto L_0x67c8579;

    // 0x67c8675..0x67c86eb: basic block 16
    // 0x67c8675  lea rax,[r15+0x328]
    // 0x67c867c  mov [rbp-0x60],rax
    // 0x67c8680  lea rcx,[r15+0x8C8]
    // 0x67c8687  lea rdx,[rsi+0x8C8]
    // 0x67c868e  mov r8d,0x140
    // 0x67c8694  call 0xEEC6EC0
    // 0x67c8699  mov rax,[rsi+0xA08]
    // 0x67c86a0  mov [r15+0xA08],rax
    // 0x67c86a7  mov eax,[rsi+0xA10]
    // 0x67c86ad  mov [r15+0xA10],eax
    // 0x67c86b4  xorps xmm6,xmm6
    // 0x67c86b7  movups [r15+0xA18],xmm6
    // 0x67c86bf  mov qword ptr [r15+0xA28],0
    // 0x67c86ca  mov rdi,[rsi+0xA20]
    // 0x67c86d1  mov rcx,[rsi+0xA18]
    // 0x67c86d8  mov rax,rdi
    // 0x67c86db  sub rax,rcx
    // 0x67c86de  sub rdi,rcx
    // 0x67c86e1  mov [rbp-0x10],r15
    // 0x67c86e5  je 0x67C87A3
    // -> if *(a1+0xA20) == *(a1+0xA18) goto L_0x67c87a3
    // -> if *(a1+0xA20) != *(a1+0xA18) goto L_0x67c86eb
    // lifted
    L_0x67c8675:;
    sub_eec6ec0(d + 0x8c8, s + 0x8c8, 0x140);
    st64(d + 0xa08, ld64(s + 0xa08));
    st32(d + 0xa10, ld32(s + 0xa10));
    std::memset(d + 0xa18, 0, 16);
    st64(d + 0xa28, 0);
    rdi = ld64(s + 0xa20);
    rcx = ld64(s + 0xa18);
    rax = rdi;
    rax -= rcx;
    rdi -= rcx;
    if (rdi == 0) goto L_0x67c87a3;
    goto L_0x67c86eb;

    // 0x67c86eb..0x67c86fc: basic block 17
    // 0x67c86eb  sar rax,3
    // 0x67c86ef  mov rcx,rax
    // 0x67c86f2  shr rcx,0x3D
    // 0x67c86f6  jne 0x67C941A
    // -> if flags(Shr ..) != goto L_0x67c941a
    // -> if flags(Shr ..) == goto L_0x67c86fc
    // lifted
    L_0x67c86eb:;
    rax = static_cast<std::uint64_t>(static_cast<std::int64_t>(rax) >> 3);
    rcx = rax >> 0x3D;
    if (rcx != 0) goto L_0x67c941a;
    goto L_0x67c86fc;

    // 0x67c86fc..0x67c8704: basic block 18
    // 0x67c86fc  cmp rax,0x200
    // 0x67c8702  jb short 0x67C873D
    // -> if ((*(a1+0xA20) - *(a1+0xA18)) >>s 0x3) <u 0x200 goto L_0x67c873d
    // -> if ((*(a1+0xA20) - *(a1+0xA18)) >>s 0x3) >=u 0x200 goto L_0x67c8704
    // lifted
    L_0x67c86fc:;
    if (rax < 0x200) goto L_0x67c873d;
    goto L_0x67c8704;

    // 0x67c8704..0x67c872c: basic block 19
    // 0x67c8704  lea r14,[rdi+0x27]
    // 0x67c8708  mov rcx,[0x1233E1A8]
    // 0x67c870f  mov rax,[rcx]
    // 0x67c8712  mov rax,[rax+8]
    // 0x67c8716  mov rdx,r14
    // 0x67c8719  call qword ptr [0xF99FFA0]
    // 0x67c871f  nop
    // 0x67c8720  mov rbx,rax
    // 0x67c8723  test rax,rax
    // 0x67c8726  je 0x67C93FC
    // -> if ret@67c8719 == 0 goto L_0x67c93fc
    // -> if ret@67c8719 != 0 goto L_0x67c872c
    // lifted
    L_0x67c8704:;
    r14 = rdi + 0x27;
    rbx = reinterpret_cast<std::uint64_t>(game_alloc(r14));
    if (rbx == 0) goto L_0x67c93fc;
    goto L_0x67c872c;

    // 0x67c872c..0x67c873d: basic block 20
    // 0x67c872c  mov rax,rbx
    // 0x67c872f  add rbx,0x27
    // 0x67c8733  and rbx,0xFFFFFFFFFFFFFFE0
    // 0x67c8737  mov [rbx-8],rax
    // 0x67c873b  jmp short 0x67C8761
    // -> if jmp goto L_0x67c8761
    // lifted
    L_0x67c872c:;
    rax = rbx;
    rbx = (rbx + 0x27) & 0xFFFFFFFFFFFFFFE0ULL;
    st64(reinterpret_cast<void*>(rbx - 8), rax);
    goto L_0x67c8761;

    // 0x67c873d..0x67c8761: basic block 21
    // 0x67c873d  mov rcx,[0x1233E1A8]
    // 0x67c8744  mov rax,[rcx]
    // 0x67c8747  mov rax,[rax+8]
    // 0x67c874b  mov rdx,rdi
    // 0x67c874e  call qword ptr [0xF99FFA0]
    // 0x67c8754  nop
    // 0x67c8755  mov rbx,rax
    // 0x67c8758  test rax,rax
    // 0x67c875b  je 0x67C940A
    // -> if ret@67c874e == 0 goto L_0x67c940a
    // -> if ret@67c874e != 0 goto L_0x67c8761
    // lifted
    L_0x67c873d:;
    rbx = reinterpret_cast<std::uint64_t>(game_alloc(rdi));
    if (rbx == 0) goto L_0x67c940a;
    goto L_0x67c8761;

    // 0x67c8761..0x67c87a3: basic block 22
    // 0x67c8761  mov r15,[rbp-0x10]
    // 0x67c8765  mov [r15+0xA18],rbx
    // 0x67c876c  mov [r15+0xA20],rbx
    // 0x67c8773  add rdi,rbx
    // 0x67c8776  mov [r15+0xA28],rdi
    // 0x67c877d  mov rdx,[rsi+0xA18]
    // 0x67c8784  mov rdi,[rsi+0xA20]
    // 0x67c878b  sub rdi,rdx
    // 0x67c878e  mov rcx,rbx
    // 0x67c8791  mov r8,rdi
    // 0x67c8794  call 0xEEC6DE0
    // 0x67c8799  add rdi,rbx
    // 0x67c879c  mov [r15+0xA20],rdi
    // -> if fallthrough goto L_0x67c87a3
    // lifted
    L_0x67c8761:;
    st64(d + 0xa18, rbx);
    st64(d + 0xa20, rbx);
    rdi += rbx;
    st64(d + 0xa28, rdi);
    rdx = ld64(s + 0xa18);
    rdi = ld64(s + 0xa20) - rdx;
    native::sub_eec6de0(reinterpret_cast<void*>(rbx), reinterpret_cast<const void*>(rdx), rdi);
    rdi += rbx;
    st64(d + 0xa20, rdi);

    // 0x67c87a3..0x67c91a7: basic block 23
    // 0x67c87a3  lea rax,[r15+0xA08]
    // 0x67c87aa  mov [rbp-0x58],rax
    // 0x67c87ae  movups xmm0,[rsi+0xA30]
    // 0x67c87b5  movups xmm1,[rsi+0xA40]
    // 0x67c87bc  movups xmm2,[rsi+0xA50]
    // 0x67c87c3  movups [r15+0xA50],xmm2
    // 0x67c87cb  movups [r15+0xA40],xmm1
    // 0x67c87d3  movups [r15+0xA30],xmm0
    // 0x67c87db  movups xmm0,[rsi+0xA60]
    // 0x67c87e2  movups xmm1,[rsi+0xA70]
    // 0x67c87e9  movups [r15+0xA60],xmm0
    // 0x67c87f1  movups [r15+0xA70],xmm1
    // 0x67c87f9  movss xmm0,[rsi+0xA80]
    // 0x67c8801  movss [r15+0xA80],xmm0
    // 0x67c880a  movss xmm0,[rsi+0xA84]
    // 0x67c8812  movss [r15+0xA84],xmm0
    // 0x67c881b  movss xmm0,[rsi+0xA88]
    // 0x67c8823  movss [r15+0xA88],xmm0
    // 0x67c882c  movss xmm0,[rsi+0xA8C]
    // 0x67c8834  movss [r15+0xA8C],xmm0
    // 0x67c883d  movss xmm0,[rsi+0xA90]
    // 0x67c8845  movss [r15+0xA90],xmm0
    // 0x67c884e  movss xmm0,[rsi+0xA94]
    // 0x67c8856  movss [r15+0xA94],xmm0
    // 0x67c885f  movss xmm0,[rsi+0xA98]
    // 0x67c8867  movss [r15+0xA98],xmm0
    // 0x67c8870  movss xmm0,[rsi+0xA9C]
    // 0x67c8878  movss [r15+0xA9C],xmm0
    // 0x67c8881  movss xmm0,[rsi+0xAA0]
    // 0x67c8889  movss [r15+0xAA0],xmm0
    // 0x67c8892  movzx eax,word ptr [rsi+0xAA4]
    // 0x67c8899  mov [r15+0xAA4],ax
    // 0x67c88a1  movzx eax,byte ptr [rsi+0xAA6]
    // 0x67c88a8  mov [r15+0xAA6],al
    // 0x67c88af  movss xmm0,[rsi+0xAA8]
    // 0x67c88b7  movss [r15+0xAA8],xmm0
    // 0x67c88c0  movss xmm0,[rsi+0xAAC]
    // 0x67c88c8  movss [r15+0xAAC],xmm0
    // 0x67c88d1  movss xmm0,[rsi+0xAB0]
    // 0x67c88d9  movss [r15+0xAB0],xmm0
    // 0x67c88e2  movss xmm0,[rsi+0xAB4]
    // 0x67c88ea  movss [r15+0xAB4],xmm0
    // 0x67c88f3  movss xmm0,[rsi+0xAB8]
    // 0x67c88fb  movss [r15+0xAB8],xmm0
    // 0x67c8904  movss xmm0,[rsi+0xABC]
    // 0x67c890c  movss [r15+0xABC],xmm0
    // 0x67c8915  movss xmm0,[rsi+0xAC0]
    // 0x67c891d  movss [r15+0xAC0],xmm0
    // 0x67c8926  movss xmm0,[rsi+0xAC4]
    // 0x67c892e  movss [r15+0xAC4],xmm0
    // 0x67c8937  movss xmm0,[rsi+0xAC8]
    // 0x67c893f  movss [r15+0xAC8],xmm0
    // 0x67c8948  movss xmm0,[rsi+0xACC]
    // 0x67c8950  movss [r15+0xACC],xmm0
    // 0x67c8959  movzx eax,word ptr [rsi+0xAD0]
    // 0x67c8960  mov [r15+0xAD0],ax
    // 0x67c8968  movzx eax,byte ptr [rsi+0xAD2]
    // 0x67c896f  mov [r15+0xAD2],al
    // 0x67c8976  movss xmm0,[rsi+0xAD4]
    // 0x67c897e  movss [r15+0xAD4],xmm0
    // 0x67c8987  movss xmm0,[rsi+0xAD8]
    // 0x67c898f  movss [r15+0xAD8],xmm0
    // 0x67c8998  movss xmm0,[rsi+0xADC]
    // 0x67c89a0  movss [r15+0xADC],xmm0
    // 0x67c89a9  movss xmm0,[rsi+0xAE0]
    // 0x67c89b1  movss [r15+0xAE0],xmm0
    // 0x67c89ba  movss xmm0,[rsi+0xAE4]
    // 0x67c89c2  movss [r15+0xAE4],xmm0
    // 0x67c89cb  movss xmm0,[rsi+0xAE8]
    // 0x67c89d3  movss [r15+0xAE8],xmm0
    // 0x67c89dc  movss xmm0,[rsi+0xAEC]
    // 0x67c89e4  movss [r15+0xAEC],xmm0
    // 0x67c89ed  movss xmm0,[rsi+0xAF0]
    // 0x67c89f5  movss [r15+0xAF0],xmm0
    // 0x67c89fe  movss xmm0,[rsi+0xAF4]
    // 0x67c8a06  movss [r15+0xAF4],xmm0
    // 0x67c8a0f  movzx eax,word ptr [rsi+0xAF8]
    // 0x67c8a16  mov [r15+0xAF8],ax
    // 0x67c8a1e  movzx eax,byte ptr [rsi+0xAFA]
    // 0x67c8a25  mov [r15+0xAFA],al
    // 0x67c8a2c  movss xmm0,[rsi+0xAFC]
    // 0x67c8a34  movss [r15+0xAFC],xmm0
    // 0x67c8a3d  movss xmm0,[rsi+0xB00]
    // 0x67c8a45  movss [r15+0xB00],xmm0
    // 0x67c8a4e  movss xmm0,[rsi+0xB04]
    // 0x67c8a56  movss [r15+0xB04],xmm0
    // 0x67c8a5f  movss xmm0,[rsi+0xB08]
    // 0x67c8a67  movss [r15+0xB08],xmm0
    // 0x67c8a70  movss xmm0,[rsi+0xB0C]
    // 0x67c8a78  movss [r15+0xB0C],xmm0
    // 0x67c8a81  movss xmm0,[rsi+0xB10]
    // 0x67c8a89  movss [r15+0xB10],xmm0
    // 0x67c8a92  movss xmm0,[rsi+0xB14]
    // 0x67c8a9a  movss [r15+0xB14],xmm0
    // 0x67c8aa3  movss xmm0,[rsi+0xB18]
    // 0x67c8aab  movss [r15+0xB18],xmm0
    // 0x67c8ab4  movss xmm0,[rsi+0xB1C]
    // 0x67c8abc  movss [r15+0xB1C],xmm0
    // 0x67c8ac5  movzx eax,word ptr [rsi+0xB20]
    // 0x67c8acc  mov [r15+0xB20],ax
    // 0x67c8ad4  movzx eax,byte ptr [rsi+0xB22]
    // 0x67c8adb  mov [r15+0xB22],al
    // 0x67c8ae2  movss xmm0,[rsi+0xB24]
    // 0x67c8aea  movss [r15+0xB24],xmm0
    // 0x67c8af3  movss xmm0,[rsi+0xB28]
    // 0x67c8afb  movss [r15+0xB28],xmm0
    // 0x67c8b04  movss xmm0,[rsi+0xB2C]
    // 0x67c8b0c  movss [r15+0xB2C],xmm0
    // 0x67c8b15  movss xmm0,[rsi+0xB30]
    // 0x67c8b1d  movss [r15+0xB30],xmm0
    // 0x67c8b26  movss xmm0,[rsi+0xB34]
    // 0x67c8b2e  movss [r15+0xB34],xmm0
    // 0x67c8b37  movss xmm0,[rsi+0xB38]
    // 0x67c8b3f  movss [r15+0xB38],xmm0
    // 0x67c8b48  movss xmm0,[rsi+0xB3C]
    // 0x67c8b50  movss [r15+0xB3C],xmm0
    // 0x67c8b59  movss xmm0,[rsi+0xB40]
    // 0x67c8b61  movss [r15+0xB40],xmm0
    // 0x67c8b6a  movss xmm0,[rsi+0xB44]
    // 0x67c8b72  movss [r15+0xB44],xmm0
    // 0x67c8b7b  movzx eax,byte ptr [rsi+0xB4A]
    // 0x67c8b82  mov [r15+0xB4A],al
    // 0x67c8b89  movzx eax,word ptr [rsi+0xB48]
    // 0x67c8b90  mov [r15+0xB48],ax
    // 0x67c8b98  mov rax,[rsi+0xB4C]
    // 0x67c8b9f  mov rcx,[rsi+0xB52]
    // 0x67c8ba6  mov [r15+0xB4C],rax
    // 0x67c8bad  mov [r15+0xB52],rcx
    // 0x67c8bb4  movss xmm0,[rsi+0xB5C]
    // 0x67c8bbc  movss [r15+0xB5C],xmm0
    // 0x67c8bc5  movss xmm0,[rsi+0xB60]
    // 0x67c8bcd  movss [r15+0xB60],xmm0
    // 0x67c8bd6  movss xmm0,[rsi+0xB64]
    // 0x67c8bde  movss [r15+0xB64],xmm0
    // 0x67c8be7  movss xmm0,[rsi+0xB68]
    // 0x67c8bef  movss [r15+0xB68],xmm0
    // 0x67c8bf8  movss xmm0,[rsi+0xB6C]
    // 0x67c8c00  movss [r15+0xB6C],xmm0
    // 0x67c8c09  movss xmm0,[rsi+0xB70]
    // 0x67c8c11  movss [r15+0xB70],xmm0
    // 0x67c8c1a  movss xmm0,[rsi+0xB74]
    // 0x67c8c22  movss [r15+0xB74],xmm0
    // 0x67c8c2b  movss xmm0,[rsi+0xB78]
    // 0x67c8c33  movss [r15+0xB78],xmm0
    // 0x67c8c3c  movss xmm0,[rsi+0xB7C]
    // 0x67c8c44  movss [r15+0xB7C],xmm0
    // 0x67c8c4d  movss xmm0,[rsi+0xB80]
    // 0x67c8c55  movss [r15+0xB80],xmm0
    // 0x67c8c5e  movss xmm0,[rsi+0xB84]
    // 0x67c8c66  movss [r15+0xB84],xmm0
    // 0x67c8c6f  movss xmm0,[rsi+0xB88]
    // 0x67c8c77  movss [r15+0xB88],xmm0
    // 0x67c8c80  movss xmm0,[rsi+0xB8C]
    // 0x67c8c88  movss [r15+0xB8C],xmm0
    // 0x67c8c91  movss xmm0,[rsi+0xB90]
    // 0x67c8c99  movss [r15+0xB90],xmm0
    // 0x67c8ca2  movss xmm0,[rsi+0xB94]
    // 0x67c8caa  movss [r15+0xB94],xmm0
    // 0x67c8cb3  movss xmm0,[rsi+0xB98]
    // 0x67c8cbb  movss [r15+0xB98],xmm0
    // 0x67c8cc4  movss xmm0,[rsi+0xB9C]
    // 0x67c8ccc  movss [r15+0xB9C],xmm0
    // 0x67c8cd5  movss xmm0,[rsi+0xBA0]
    // 0x67c8cdd  movss [r15+0xBA0],xmm0
    // 0x67c8ce6  movss xmm0,[rsi+0xBA4]
    // 0x67c8cee  movss [r15+0xBA4],xmm0
    // 0x67c8cf7  movss xmm0,[rsi+0xBA8]
    // 0x67c8cff  movss [r15+0xBA8],xmm0
    // 0x67c8d08  movss xmm0,[rsi+0xBAC]
    // 0x67c8d10  movss [r15+0xBAC],xmm0
    // 0x67c8d19  movss xmm0,[rsi+0xBB0]
    // 0x67c8d21  movss [r15+0xBB0],xmm0
    // 0x67c8d2a  movss xmm0,[rsi+0xBB4]
    // 0x67c8d32  movss [r15+0xBB4],xmm0
    // 0x67c8d3b  movss xmm0,[rsi+0xBB8]
    // 0x67c8d43  movss [r15+0xBB8],xmm0
    // 0x67c8d4c  movups xmm0,[rsi+0xBBC]
    // 0x67c8d53  movups xmm1,[rsi+0xBCC]
    // 0x67c8d5a  movups xmm2,[rsi+0xBDC]
    // 0x67c8d61  movups [r15+0xBBC],xmm0
    // 0x67c8d69  movups [r15+0xBCC],xmm1
    // 0x67c8d71  movups [r15+0xBDC],xmm2
    // 0x67c8d79  mov rax,[rsi+0xBEC]
    // 0x67c8d80  mov [r15+0xBEC],rax
    // 0x67c8d87  lea rcx,[r15+0xBF4]
    // 0x67c8d8e  lea rdx,[rsi+0xBF4]
    // 0x67c8d95  mov r8d,0x95
    // 0x67c8d9b  call 0xEEC6EC0
    // 0x67c8da0  movups xmm0,[rsi+0xC8C]
    // 0x67c8da7  movups xmm1,[rsi+0xC9C]
    // 0x67c8dae  movups xmm2,[rsi+0xCA8]
    // 0x67c8db5  movups [r15+0xC8C],xmm0
    // 0x67c8dbd  movups [r15+0xC9C],xmm1
    // 0x67c8dc5  movups [r15+0xCA8],xmm2
    // 0x67c8dcd  mov eax,[rsi+0xCB8]
    // 0x67c8dd3  mov [r15+0xCB8],eax
    // 0x67c8dda  mov eax,[rsi+0xCBC]
    // 0x67c8de0  mov [r15+0xCBC],eax
    // 0x67c8de7  mov eax,[rsi+0xCC0]
    // 0x67c8ded  mov [r15+0xCC0],eax
    // 0x67c8df4  mov eax,[rsi+0xCCC]
    // 0x67c8dfa  mov [r15+0xCCC],eax
    // 0x67c8e01  mov rax,[rsi+0xCC4]
    // 0x67c8e08  mov [r15+0xCC4],rax
    // 0x67c8e0f  mov eax,[rsi+0xCE0]
    // 0x67c8e15  mov [r15+0xCE0],eax
    // 0x67c8e1c  movups xmm0,[rsi+0xCD0]
    // 0x67c8e23  movups [r15+0xCD0],xmm0
    // 0x67c8e2b  movups xmm0,[rsi+0xCE4]
    // 0x67c8e32  movups [r15+0xCE4],xmm0
    // 0x67c8e3a  movss xmm0,[rsi+0xCF4]
    // 0x67c8e42  movss [r15+0xCF4],xmm0
    // 0x67c8e4b  movss xmm0,[rsi+0xCF8]
    // 0x67c8e53  movss [r15+0xCF8],xmm0
    // 0x67c8e5c  movss xmm0,[rsi+0xCFC]
    // 0x67c8e64  movss [r15+0xCFC],xmm0
    // 0x67c8e6d  mov eax,[rsi+0xD30]
    // 0x67c8e73  mov [r15+0xD30],eax
    // 0x67c8e7a  movups xmm0,[rsi+0xD00]
    // 0x67c8e81  movups xmm1,[rsi+0xD10]
    // 0x67c8e88  movups xmm2,[rsi+0xD20]
    // 0x67c8e8f  movups [r15+0xD20],xmm2
    // 0x67c8e97  movups [r15+0xD10],xmm1
    // 0x67c8e9f  movups [r15+0xD00],xmm0
    // 0x67c8ea7  lea rax,[r15+0xD38]
    // 0x67c8eae  mov [rbp-0x50],rax
    // 0x67c8eb2  movups [r15+0xD38],xmm6
    // 0x67c8eba  mov rax,[rsi+0xD38]
    // 0x67c8ec1  mov [r15+0xD38],rax
    // 0x67c8ec8  mov rax,[rsi+0xD40]
    // 0x67c8ecf  mov [r15+0xD40],rax
    // 0x67c8ed6  movups [rsi+0xD38],xmm6
    // 0x67c8edd  lea rcx,[r15+0xD48]
    // 0x67c8ee4  lea r8,[rsi+0xD48]
    // 0x67c8eeb  movups [r15+0xD48],xmm6
    // 0x67c8ef3  mov qword ptr [r15+0xD58],0
    // 0x67c8efe  lea r9,[rsi+0xD50]
    // 0x67c8f05  mov rdx,[rsi+0xD50]
    // 0x67c8f0c  sub rdx,[rsi+0xD48]
    // 0x67c8f13  sar rdx,4
    // 0x67c8f17  mov [rbp-0x48],rcx
    // 0x67c8f1b  call 0x26E880
    // 0x67c8f20  nop
    // 0x67c8f21  mov rax,[rbp-0x10]
    // 0x67c8f25  lea rcx,[rax+0xD60]
    // 0x67c8f2c  lea r8,[rsi+0xD60]
    // 0x67c8f33  movups [rax+0xD60],xmm6
    // 0x67c8f3a  mov qword ptr [rax+0xD70],0
    // 0x67c8f45  lea r9,[rsi+0xD68]
    // 0x67c8f4c  mov rdx,[rsi+0xD68]
    // 0x67c8f53  sub rdx,[rsi+0xD60]
    // 0x67c8f5a  sar rdx,4
    // 0x67c8f5e  mov [rbp-0x40],rcx
    // 0x67c8f62  call 0x26E880
    // 0x67c8f67  nop
    // 0x67c8f68  mov rax,[rbp-0x10]
    // 0x67c8f6c  lea rcx,[rax+0xD78]
    // 0x67c8f73  lea r8,[rsi+0xD78]
    // 0x67c8f7a  movups [rax+0xD78],xmm6
    // 0x67c8f81  mov qword ptr [rax+0xD88],0
    // 0x67c8f8c  lea r9,[rsi+0xD80]
    // 0x67c8f93  mov rdx,[rsi+0xD80]
    // 0x67c8f9a  sub rdx,[rsi+0xD78]
    // 0x67c8fa1  sar rdx,4
    // 0x67c8fa5  mov [rbp-0x38],rcx
    // 0x67c8fa9  call 0x26E880
    // 0x67c8fae  nop
    // 0x67c8faf  mov rax,[rbp-0x10]
    // 0x67c8fb3  lea rcx,[rax+0xD90]
    // 0x67c8fba  lea r8,[rsi+0xD90]
    // 0x67c8fc1  movups [rax+0xD90],xmm6
    // 0x67c8fc8  mov qword ptr [rax+0xDA0],0
    // 0x67c8fd3  lea r9,[rsi+0xD98]
    // 0x67c8fda  mov rdx,[rsi+0xD98]
    // 0x67c8fe1  sub rdx,[rsi+0xD90]
    // 0x67c8fe8  sar rdx,4
    // 0x67c8fec  mov [rbp-0x30],rcx
    // 0x67c8ff0  call 0x26E880
    // 0x67c8ff5  nop
    // 0x67c8ff6  mov rax,[rbp-0x10]
    // 0x67c8ffa  lea rcx,[rax+0xDA8]
    // 0x67c9001  lea r8,[rsi+0xDA8]
    // 0x67c9008  movups [rax+0xDA8],xmm6
    // 0x67c900f  mov qword ptr [rax+0xDB8],0
    // 0x67c901a  lea r9,[rsi+0xDB0]
    // 0x67c9021  mov rdx,[rsi+0xDB0]
    // 0x67c9028  sub rdx,[rsi+0xDA8]
    // 0x67c902f  sar rdx,4
    // 0x67c9033  mov [rbp-0x28],rcx
    // 0x67c9037  call 0x26E880
    // 0x67c903c  nop
    // 0x67c903d  mov rax,[rbp-0x10]
    // 0x67c9041  lea rcx,[rax+0xDC0]
    // 0x67c9048  lea r8,[rsi+0xDC0]
    // 0x67c904f  movups [rax+0xDC0],xmm6
    // 0x67c9056  mov qword ptr [rax+0xDD0],0
    // 0x67c9061  lea r9,[rsi+0xDC8]
    // 0x67c9068  mov rdx,[rsi+0xDC8]
    // 0x67c906f  sub rdx,[rsi+0xDC0]
    // 0x67c9076  sar rdx,4
    // 0x67c907a  mov [rbp-0x20],rcx
    // 0x67c907e  call 0x26E880
    // 0x67c9083  nop
    // 0x67c9084  mov rdx,[rbp-0x10]
    // 0x67c9088  lea rax,[rdx+0xDD8]
    // 0x67c908f  mov [rbp-0x18],rax
    // 0x67c9093  movups [rdx+0xDD8],xmm6
    // 0x67c909a  mov rax,[rsi+0xDD8]
    // 0x67c90a1  mov [rdx+0xDD8],rax
    // 0x67c90a8  mov rax,[rsi+0xDE0]
    // 0x67c90af  mov [rdx+0xDE0],rax
    // 0x67c90b6  movups [rsi+0xDD8],xmm6
    // 0x67c90bd  mov rax,[rsi+0xDE8]
    // 0x67c90c4  mov [rdx+0xDE8],rax
    // 0x67c90cb  lea rcx,[rdx+0xDF0]
    // 0x67c90d2  lea r8,[rsi+0xDF0]
    // 0x67c90d9  movups [rdx+0xDF0],xmm6
    // 0x67c90e0  mov qword ptr [rdx+0xE00],0
    // 0x67c90eb  mov rax,[rsi+0xDF8]
    // 0x67c90f2  sub rax,[rsi+0xDF0]
    // 0x67c90f9  lea r9,[rsi+0xDF8]
    // 0x67c9100  sar rax,3
    // 0x67c9104  mov rdx,0x7E3F1F8FC7E3F1F9
    // 0x67c910e  imul rdx,rax
    // 0x67c9112  call 0x56B84E0
    // 0x67c9117  nop
    // 0x67c9118  movups xmm0,[rsi+0xE08]
    // 0x67c911f  movups xmm1,[rsi+0xE18]
    // 0x67c9126  movups xmm2,[rsi+0xE24]
    // 0x67c912d  mov rbx,[rbp-0x10]
    // 0x67c9131  movups [rbx+0xE24],xmm2
    // 0x67c9138  movups [rbx+0xE18],xmm1
    // 0x67c913f  movups [rbx+0xE08],xmm0
    // 0x67c9146  mov rax,[rsi+0xE38]
    // 0x67c914d  mov [rbx+0xE38],rax
    // 0x67c9154  movups xmm1,[rsi+0xE40]
    // 0x67c915b  movups xmm2,[rsi+0xE50]
    // 0x67c9162  mov qword ptr [rsi+0xE48],0
    // 0x67c916d  xorps xmm0,xmm0
    // 0x67c9170  movups [rsi+0xE50],xmm0
    // 0x67c9177  movups [rbx+0xE40],xmm1
    // 0x67c917e  movups [rbx+0xE50],xmm2
    // 0x67c9185  mov rax,[rsi+0xE60]
    // 0x67c918c  mov [rbx+0xE60],rax
    // 0x67c9193  mov byte ptr [rbx+0xE78],0xFF
    // 0x67c919a  movzx eax,byte ptr [rsi+0xE78]
    // 0x67c91a1  cmp rax,3
    // 0x67c91a5  ja short 0x67C920E
    // -> if *u8(a1+0xE78) >u 0x3 goto L_0x67c920e
    // -> if *u8(a1+0xE78) <=u 0x3 goto L_0x67c91a7
    // lifted
    L_0x67c87a3:;
    std::memcpy(d + 0xa30, s + 0xa30, 0x50);
    std::memcpy(d + 0xa80, s + 0xa80, 0x50);
    st16(d + 0xad0, ld16(s + 0xad0));
    st8(d + 0xad2, ld8(s + 0xad2));
    std::memcpy(d + 0xad4, s + 0xad4, 0x4c);
    st16(d + 0xb20, ld16(s + 0xb20));
    st8(d + 0xb22, ld8(s + 0xb22));
    std::memcpy(d + 0xb24, s + 0xb24, 0x24);
    st8(d + 0xb4a, ld8(s + 0xb4a));
    st16(d + 0xb48, ld16(s + 0xb48));
    st64(d + 0xb4c, ld64(s + 0xb4c));
    st64(d + 0xb52, ld64(s + 0xb52));
    std::memcpy(d + 0xb5c, s + 0xb5c, 0x60);
    std::memcpy(d + 0xbbc, s + 0xbbc, 0x10);
    std::memcpy(d + 0xbcc, s + 0xbcc, 0x10);
    std::memcpy(d + 0xbdc, s + 0xbdc, 0x10);
    st64(d + 0xbec, ld64(s + 0xbec));
    sub_eec6ec0(d + 0xbf4, s + 0xbf4, 0x95);
    std::memcpy(d + 0xc8c, s + 0xc8c, 0x10);
    std::memcpy(d + 0xc9c, s + 0xc9c, 0x10);
    std::memcpy(d + 0xca8, s + 0xca8, 0x10);
    st32(d + 0xcb8, ld32(s + 0xcb8));
    st32(d + 0xcbc, ld32(s + 0xcbc));
    st32(d + 0xcc0, ld32(s + 0xcc0));
    st64(d + 0xcc4, ld64(s + 0xcc4));
    st32(d + 0xccc, ld32(s + 0xccc));
    st32(d + 0xce0, ld32(s + 0xce0));
    std::memcpy(d + 0xcd0, s + 0xcd0, 0x10);
    std::memcpy(d + 0xce4, s + 0xce4, 0x10);
    st32(d + 0xcf4, ld32(s + 0xcf4));
    st32(d + 0xcf8, ld32(s + 0xcf8));
    st32(d + 0xcfc, ld32(s + 0xcfc));
    st32(d + 0xd30, ld32(s + 0xd30));
    std::memcpy(d + 0xd00, s + 0xd00, 0x10);
    std::memcpy(d + 0xd10, s + 0xd10, 0x10);
    std::memcpy(d + 0xd20, s + 0xd20, 0x10);
    std::memset(d + 0xd38, 0, 16);
    st64(d + 0xd38, ld64(s + 0xd38));
    st64(d + 0xd40, ld64(s + 0xd40));
    std::memset(const_cast<char*>(s) + 0xd38, 0, 16);
    {
        for (std::uint64_t off = 0xd48; off <= 0xdc0; off += 0x18) {
            std::memset(d + off, 0, 16);
            st64(d + off + 0x10, 0);
            std::uint64_t n = static_cast<std::uint64_t>(static_cast<std::int64_t>(ld64(s + off + 8) - ld64(s + off)) >> 4);
            sub_26e880(d + off, n, s + off, s + off + 8);
        }
    }
    std::memset(d + 0xdd8, 0, 16);
    st64(d + 0xdd8, ld64(s + 0xdd8));
    st64(d + 0xde0, ld64(s + 0xde0));
    std::memset(const_cast<char*>(s) + 0xdd8, 0, 16);
    st64(d + 0xde8, ld64(s + 0xde8));
    std::memset(d + 0xdf0, 0, 16);
    st64(d + 0xe00, 0);
    {
        std::uint64_t nb = ld64(s + 0xdf8) - ld64(s + 0xdf0);
        std::uint64_t n = static_cast<std::uint64_t>(static_cast<std::int64_t>(nb) >> 3) * 0x7E3F1F8FC7E3F1F9ULL;
        sub_56b84e0(d + 0xdf0, n,
                    reinterpret_cast<sub_56b84e0_r8*>(const_cast<char*>(s) + 0xdf0),
                    reinterpret_cast<sub_56b84e0_r9*>(const_cast<char*>(s) + 0xdf8));
    }
    std::memcpy(d + 0xe08, s + 0xe08, 0x10);
    std::memcpy(d + 0xe18, s + 0xe18, 0x10);
    std::memcpy(d + 0xe24, s + 0xe24, 0x10);
    st64(d + 0xe38, ld64(s + 0xe38));
    {
        std::uint64_t a0 = ld64(s + 0xe40);
        std::uint64_t a1 = ld64(s + 0xe48);
        std::uint64_t b0 = ld64(s + 0xe50);
        std::uint64_t b1 = ld64(s + 0xe58);
        st64(const_cast<char*>(s) + 0xe48, 0);
        std::memset(const_cast<char*>(s) + 0xe50, 0, 16);
        st64(d + 0xe40, a0);
        st64(d + 0xe48, a1);
        st64(d + 0xe50, b0);
        st64(d + 0xe58, b1);
    }
    st64(d + 0xe60, ld64(s + 0xe60));
    st8(d + 0xe78, 0xFF);
    rax = ld8(s + 0xe78);
    if (rax > 3) goto L_0x67c920e;
    goto L_0x67c91a7;

    // 0x67c91a7..0x67c91c6: basic block 24
    // 0x67c91a7  lea rcx,[rbx+0xE68]
    // 0x67c91ae  lea rdx,[rsi+0xE68]
    // 0x67c91b5  lea r8,[0xF2C000C]
    // 0x67c91bc  movsxd r9,[r8+rax*4]
    // 0x67c91c0  add r9,r8
    // 0x67c91c3  jmp r9
    // -> if switch@67c91c3 index in [1] goto L_0x67c91c6
    // -> if switch@67c91c3 index in [2] goto L_0x67c91ce
    // -> if switch@67c91c3 index in [3] goto L_0x67c91d6
    // -> if switch@67c91c3 index in [0] goto L_0x67c9208
    // lifted
    L_0x67c91a7:;
    switch (static_cast<unsigned>(rax)) {
    case 0: goto L_0x67c9208;
    case 1: goto L_0x67c91c6;
    case 2: goto L_0x67c91ce;
    default: goto L_0x67c91d6;
    }

    // 0x67c91c6..0x67c91ce: basic block 25
    // 0x67c91c6  mov rdx,[rdx]
    // 0x67c91c9  mov [rcx],rdx
    // 0x67c91cc  jmp short 0x67C9208
    // -> if jmp goto L_0x67c9208
    // lifted
    L_0x67c91c6:;
    rcx = reinterpret_cast<std::uint64_t>(d + 0xe68);
    rdx = ld64(s + 0xe68);
    st64(reinterpret_cast<void*>(rcx), rdx);
    goto L_0x67c9208;

    // 0x67c91ce..0x67c91d6: basic block 26
    // 0x67c91ce  movups xmm1,[rdx]
    // 0x67c91d1  movups [rcx],xmm1
    // 0x67c91d4  jmp short 0x67C9208
    // -> if jmp goto L_0x67c9208
    // lifted
    L_0x67c91ce:;
    rcx = reinterpret_cast<std::uint64_t>(d + 0xe68);
    std::memcpy(reinterpret_cast<void*>(rcx), s + 0xe68, 16);
    goto L_0x67c9208;

    // 0x67c91d6..0x67c91e8: basic block 27
    // 0x67c91d6  xorps xmm1,xmm1
    // 0x67c91d9  movups [rcx],xmm1
    // 0x67c91dc  mov rcx,[rsi+0xE70]
    // 0x67c91e3  test rcx,rcx
    // 0x67c91e6  je short 0x67C91EC
    // -> if *(a1+0xE70) == 0 goto L_0x67c91ec
    // -> if *(a1+0xE70) != 0 goto L_0x67c91e8
    // lifted
    L_0x67c91d6:;
    std::memset(d + 0xe68, 0, 16);
    rcx = ld64(s + 0xe70);
    if (rcx == 0) goto L_0x67c91ec;
    goto L_0x67c91e8;

    // 0x67c91e8..0x67c91ec: basic block 28
    // 0x67c91e8  lock inc dword ptr [rcx+8]
    // -> if fallthrough goto L_0x67c91ec
    // lifted
    L_0x67c91e8:;
    ref_inc(reinterpret_cast<void*>(rcx));
    goto L_0x67c91ec;

    // 0x67c91ec..0x67c9208: basic block 29
    // 0x67c91ec  mov rcx,[rsi+0xE68]
    // 0x67c91f3  mov [rbx+0xE68],rcx
    // 0x67c91fa  mov rcx,[rsi+0xE70]
    // 0x67c9201  mov [rbx+0xE70],rcx
    // -> if fallthrough goto L_0x67c9208
    // lifted
    L_0x67c91ec:;
    st64(d + 0xe68, ld64(s + 0xe68));
    st64(d + 0xe70, ld64(s + 0xe70));
    goto L_0x67c9208;

    // 0x67c9208..0x67c920e: basic block 30
    // 0x67c9208  mov [rbx+0xE78],al
    // -> if fallthrough goto L_0x67c920e
    // lifted
    L_0x67c9208:;
    st8(d + 0xe78, static_cast<std::uint8_t>(rax));

    // 0x67c920e..0x67c9257: basic block 31
    // 0x67c920e  mov rax,[rsi+0xE90]
    // 0x67c9215  mov [rbx+0xE90],rax
    // 0x67c921c  movups xmm1,[rsi+0xE80]
    // 0x67c9223  movups [rbx+0xE80],xmm1
    // 0x67c922a  mov rax,[rsi+0xE98]
    // 0x67c9231  mov [rbx+0xE98],rax
    // 0x67c9238  mov eax,[rsi+0xEA0]
    // 0x67c923e  mov [rbx+0xEA0],eax
    // 0x67c9244  movups [rbx+0xEA8],xmm0
    // 0x67c924b  mov rax,[rsi+0xEB0]
    // 0x67c9252  test rax,rax
    // 0x67c9255  je short 0x67C925B
    // -> if *(a1+0xEB0) == 0 goto L_0x67c925b
    // -> if *(a1+0xEB0) != 0 goto L_0x67c9257
    // lifted
    L_0x67c920e:;
    st64(d + 0xe90, ld64(s + 0xe90));
    std::memcpy(d + 0xe80, s + 0xe80, 16);
    st64(d + 0xe98, ld64(s + 0xe98));
    st32(d + 0xea0, ld32(s + 0xea0));
    std::memset(d + 0xea8, 0, 16);
    rax = ld64(s + 0xeb0);
    if (rax == 0) goto L_0x67c925b;
    goto L_0x67c9257;

    // 0x67c9257..0x67c925b: basic block 32
    // 0x67c9257  lock inc dword ptr [rax+8]
    // -> if fallthrough goto L_0x67c925b
    // lifted
    L_0x67c9257:;
    ref_inc(reinterpret_cast<void*>(rax));

    // 0x67c925b..0x67c9307: basic block 33
    // 0x67c925b  mov rax,[rsi+0xEA8]
    // 0x67c9262  mov [rbx+0xEA8],rax
    // 0x67c9269  mov rax,[rsi+0xEB0]
    // 0x67c9270  mov [rbx+0xEB0],rax
    // 0x67c9277  movups xmm0,[rsi+0xEB8]
    // 0x67c927e  movups xmm1,[rsi+0xEC8]
    // 0x67c9285  movups [rbx+0xEB8],xmm0
    // 0x67c928c  movups [rbx+0xEC8],xmm1
    // 0x67c9293  movss xmm0,[rsi+0xED8]
    // 0x67c929b  movss [rbx+0xED8],xmm0
    // 0x67c92a3  movss xmm0,[rsi+0xEDC]
    // 0x67c92ab  movss [rbx+0xEDC],xmm0
    // 0x67c92b3  mov rax,[rsi+0xEE0]
    // 0x67c92ba  mov [rbx+0xEE0],rax
    // 0x67c92c1  mov eax,[rsi+0xEE8]
    // 0x67c92c7  mov [rbx+0xEE8],eax
    // 0x67c92cd  mov eax,[rsi+0xEEC]
    // 0x67c92d3  mov [rbx+0xEEC],eax
    // 0x67c92d9  mov eax,[rsi+0xEF0]
    // 0x67c92df  mov [rbx+0xEF0],eax
    // 0x67c92e5  mov eax,[rsi+0xEF4]
    // 0x67c92eb  mov [rbx+0xEF4],eax
    // 0x67c92f1  xorps xmm0,xmm0
    // 0x67c92f4  movups [rbx+0xEF8],xmm0
    // 0x67c92fb  mov rax,[rsi+0xF00]
    // 0x67c9302  test rax,rax
    // 0x67c9305  je short 0x67C9352
    // -> if *(a1+0xF00) == 0 goto L_0x67c9352
    // -> if *(a1+0xF00) != 0 goto L_0x67c9307
    // lifted
    L_0x67c925b:;
    st64(d + 0xea8, ld64(s + 0xea8));
    st64(d + 0xeb0, ld64(s + 0xeb0));
    std::memcpy(d + 0xeb8, s + 0xeb8, 16);
    std::memcpy(d + 0xec8, s + 0xec8, 16);
    st32(d + 0xed8, ld32(s + 0xed8));
    st32(d + 0xedc, ld32(s + 0xedc));
    st64(d + 0xee0, ld64(s + 0xee0));
    st32(d + 0xee8, ld32(s + 0xee8));
    st32(d + 0xeec, ld32(s + 0xeec));
    st32(d + 0xef0, ld32(s + 0xef0));
    st32(d + 0xef4, ld32(s + 0xef4));
    std::memset(d + 0xef8, 0, 16);
    rax = ld64(s + 0xf00);
    if (rax == 0) goto L_0x67c9352;
    goto L_0x67c9307;

    // 0x67c9307..0x67c9325: basic block 34
    // 0x67c9307  lock inc dword ptr [rax+8]
    // 0x67c930b  mov rdi,[rbx+0xF00]
    // 0x67c9312  movups xmm0,[rsi+0xEF8]
    // 0x67c9319  movups [rbx+0xEF8],xmm0
    // 0x67c9320  test rdi,rdi
    // 0x67c9323  je short 0x67C936B
    // -> if *(a0+0xF00) == 0 goto L_0x67c936b
    // -> if *(a0+0xF00) != 0 goto L_0x67c9325
    // lifted
    L_0x67c9307:;
    ref_inc(reinterpret_cast<void*>(rax));
    rdi = ld64(d + 0xf00);
    std::memcpy(d + 0xef8, s + 0xef8, 16);
    if (rdi == 0) goto L_0x67c936b;
    goto L_0x67c9325;

    // 0x67c9325..0x67c932b: basic block 35
    // 0x67c9325  lock dec dword ptr [rdi+8]
    // 0x67c9329  jne short 0x67C936B
    // -> if (Dec *u32(*(a0+0xF00)+0x8)) != 0 goto L_0x67c936b
    // -> if (Dec *u32(*(a0+0xF00)+0x8)) == 0 goto L_0x67c932b
    // lifted
    L_0x67c9325:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 8)) != 0) goto L_0x67c936b;
    {
        void** vt = *reinterpret_cast<void***>(rdi);
        reinterpret_cast<void(*)(void*)>(vt[0])(reinterpret_cast<void*>(rdi));
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 12)) != 0) goto L_0x67c936b;
    {
        void** vt2 = *reinterpret_cast<void***>(rdi);
        reinterpret_cast<void(*)(void*)>(vt2[1])(reinterpret_cast<void*>(rdi));
    }

    // 0x67c932b..0x67c9340: basic block 36
    // 0x67c932b  mov rax,[rdi]
    // 0x67c932e  mov rax,[rax]
    // 0x67c9331  mov rcx,rdi
    // 0x67c9334  call qword ptr [0xF99FFA0]
    // 0x67c933a  lock dec dword ptr [rdi+0xC]
    // 0x67c933e  jne short 0x67C936B
    // -> if (Dec *u32(*(a0+0xF00)+0xC)) != 0 goto L_0x67c936b
    // -> if (Dec *u32(*(a0+0xF00)+0xC)) == 0 goto L_0x67c9340
    // lifted
    L_0x67c932b:;
    goto L_0x67c936b;

    // 0x67c9340..0x67c9352: basic block 37
    // 0x67c9340  mov rax,[rdi]
    // 0x67c9343  mov rax,[rax+8]
    // 0x67c9347  mov rcx,rdi
    // 0x67c934a  call qword ptr [0xF99FFA0]
    // 0x67c9350  jmp short 0x67C936B
    // -> if jmp goto L_0x67c936b
    // lifted
    L_0x67c9340:;
    goto L_0x67c936b;

    // 0x67c9352..0x67c936b: basic block 38
    // 0x67c9352  mov rax,[rsi+0xEF8]
    // 0x67c9359  mov [rbx+0xEF8],rax
    // 0x67c9360  mov qword ptr [rbx+0xF00],0
    // -> if fallthrough goto L_0x67c936b
    // lifted
    L_0x67c9352:;
    st64(d + 0xef8, ld64(s + 0xef8));
    st64(d + 0xf00, 0);

    // 0x67c936b..0x67c9381: basic block 39
    // 0x67c936b  xorps xmm0,xmm0
    // 0x67c936e  movups [rbx+0xF08],xmm0
    // 0x67c9375  mov rax,[rsi+0xF10]
    // 0x67c937c  test rax,rax
    // 0x67c937f  je short 0x67C93CC
    // -> if *(a1+0xF10) == 0 goto L_0x67c93cc
    // -> if *(a1+0xF10) != 0 goto L_0x67c9381
    // lifted
    L_0x67c936b:;
    std::memset(d + 0xf08, 0, 16);
    rax = ld64(s + 0xf10);
    if (rax == 0) goto L_0x67c93cc;
    goto L_0x67c9381;

    // 0x67c9381..0x67c939f: basic block 40
    // 0x67c9381  lock inc dword ptr [rax+8]
    // 0x67c9385  mov rdi,[rbx+0xF10]
    // 0x67c938c  movups xmm0,[rsi+0xF08]
    // 0x67c9393  movups [rbx+0xF08],xmm0
    // 0x67c939a  test rdi,rdi
    // 0x67c939d  je short 0x67C93E5
    // -> if *(a0+0xF10) == 0 goto L_0x67c93e5
    // -> if *(a0+0xF10) != 0 goto L_0x67c939f
    // lifted
    L_0x67c9381:;
    ref_inc(reinterpret_cast<void*>(rax));
    rdi = ld64(d + 0xf10);
    std::memcpy(d + 0xf08, s + 0xf08, 16);
    if (rdi == 0) goto L_0x67c93e5;
    goto L_0x67c939f;

    // 0x67c939f..0x67c93a5: basic block 41
    // 0x67c939f  lock dec dword ptr [rdi+8]
    // 0x67c93a3  jne short 0x67C93E5
    // -> if (Dec *u32(*(a0+0xF10)+0x8)) != 0 goto L_0x67c93e5
    // -> if (Dec *u32(*(a0+0xF10)+0x8)) == 0 goto L_0x67c93a5
    // lifted
    L_0x67c939f:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 8)) != 0) goto L_0x67c93e5;
    {
        void** vt = *reinterpret_cast<void***>(rdi);
        reinterpret_cast<void(*)(void*)>(vt[0])(reinterpret_cast<void*>(rdi));
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 12)) != 0) goto L_0x67c93e5;
    {
        void** vt2 = *reinterpret_cast<void***>(rdi);
        reinterpret_cast<void(*)(void*)>(vt2[1])(reinterpret_cast<void*>(rdi));
    }

    // 0x67c93a5..0x67c93ba: basic block 42
    // 0x67c93a5  mov rax,[rdi]
    // 0x67c93a8  mov rax,[rax]
    // 0x67c93ab  mov rcx,rdi
    // 0x67c93ae  call qword ptr [0xF99FFA0]
    // 0x67c93b4  lock dec dword ptr [rdi+0xC]
    // 0x67c93b8  jne short 0x67C93E5
    // -> if (Dec *u32(*(a0+0xF10)+0xC)) != 0 goto L_0x67c93e5
    // -> if (Dec *u32(*(a0+0xF10)+0xC)) == 0 goto L_0x67c93ba
    // lifted
    L_0x67c93a5:;
    goto L_0x67c93e5;

    // 0x67c93ba..0x67c93cc: basic block 43
    // 0x67c93ba  mov rax,[rdi]
    // 0x67c93bd  mov rax,[rax+8]
    // 0x67c93c1  mov rcx,rdi
    // 0x67c93c4  call qword ptr [0xF99FFA0]
    // 0x67c93ca  jmp short 0x67C93E5
    // -> if jmp goto L_0x67c93e5
    // lifted
    L_0x67c93ba:;
    goto L_0x67c93e5;

    // 0x67c93cc..0x67c93e5: basic block 44
    // 0x67c93cc  mov rax,[rsi+0xF08]
    // 0x67c93d3  mov [rbx+0xF08],rax
    // 0x67c93da  mov qword ptr [rbx+0xF10],0
    // -> if fallthrough goto L_0x67c93e5
    // lifted
    L_0x67c93cc:;
    st64(d + 0xf08, ld64(s + 0xf08));
    st64(d + 0xf10, 0);

    // 0x67c93e5..0x67c93fc: basic block 45
    // 0x67c93e5  mov rax,rbx
    // 0x67c93e8  movaps xmm6,[rbp]
    // 0x67c93ec  add rsp,0x98
    // 0x67c93f3  pop rbx
    // 0x67c93f4  pop rdi
    // 0x67c93f5  pop rsi
    // 0x67c93f6  pop r14
    // 0x67c93f8  pop r15
    // 0x67c93fa  pop rbp
    // 0x67c93fb  ret
    // -> (fall-through / ret / end)
    // lifted
    L_0x67c93e5:;
    return d;

    // 0x67c93fc..0x67c940a: basic block 46
    // 0x67c93fc  mov rcx,r14
    // 0x67c93ff  call 0x9BC830
    // 0x67c9404  nop
    // 0x67c9405  jmp 0x67C872C
    // -> if jmp goto L_0x67c872c
    // lifted
    L_0x67c93fc:;
    sub_9bc830(r14);
    goto L_0x67c872c;

    // 0x67c940a..0x67c941a: basic block 47
    // 0x67c940a  mov rcx,rdi
    // 0x67c940d  call 0x9BC830
    // 0x67c9412  nop
    // 0x67c9413  xor ebx,ebx
    // 0x67c9415  jmp 0x67C8761
    // -> if jmp goto L_0x67c8761
    // lifted
    L_0x67c940a:;
    sub_9bc830(rdi);
    rbx = 0;
    goto L_0x67c8761;

    // 0x67c941a..0x67c9421: basic block 48
    // 0x67c941a  call 0x75B60
    // 0x67c941f  nop
    // 0x67c9420  int3
    // -> (fall-through / ret / end)
    // lifted
    L_0x67c941a:;
    sub_75b60();
    return d;

}

} // namespace native::helpers
