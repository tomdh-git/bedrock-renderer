// LIFT 0x68bb9a0 size 0x1334 1.26.62.01 sub_68bb9a0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_68bb9a0.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <intrin.h>

extern "C" {
void sub_75740();
void sub_75b60();
void sub_9bc830(std::uint64_t size);
void sub_1d0f00(std::uint64_t dst_vec, std::uint64_t dst_end, std::uint64_t src_begin, std::int64_t count);
void sub_17723a0(std::uint64_t dst_vec, std::uint64_t dst_end, std::uint64_t src_begin, std::int64_t count);
void sub_19eb820(std::uint64_t dst_vec, std::uint64_t dst_end, std::uint64_t src_begin, std::uint64_t byte_len);
void sub_e935700(std::uint64_t ptr, std::uint64_t size);
std::uint64_t sub_eec6de0(std::uint64_t dst, std::uint64_t src, std::uint64_t size);
}

namespace native::helpers {

namespace {
template <typename T>
inline T rd(std::uint64_t addr) {
    T v{};
    std::memcpy(&v, reinterpret_cast<const void*>(addr), sizeof(T));
    return v;
}

template <typename T>
inline void wr(std::uint64_t addr, T v) {
    std::memcpy(reinterpret_cast<void*>(addr), &v, sizeof(T));
}

inline __m128 load_f2(std::uint64_t addr) {
    std::uint64_t v = rd<std::uint64_t>(addr);
    return _mm_castsi128_ps(_mm_cvtsi64_si128(static_cast<std::int64_t>(v)));
}

inline void store_f2(std::uint64_t addr, __m128 v) {
    std::uint64_t u = static_cast<std::uint64_t>(_mm_cvtsi128_si64(_mm_castps_si128(v)));
    wr<std::uint64_t>(addr, u);
}

inline __m128 load_u128(std::uint64_t addr) {
    return _mm_loadu_ps(reinterpret_cast<const float*>(addr));
}

inline void store_u128(std::uint64_t addr, __m128 v) {
    _mm_storeu_ps(reinterpret_cast<float*>(addr), v);
}

using AllocFn = std::uint64_t(*)(std::uint64_t, std::uint64_t);
using InvalidParamFn = void(*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
} // namespace

LIFT_FN(sub_68bb9a0, "sub_68bb9a0", 0x68bb9a0, sub_68bb9a0, nullptr);

// Verbatim call instructions from the disassembly of [0x68bb9a0, 0x68bccd4) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x68bbac0  call qword ptr [0xF99FFA0]
0x68bbb96  call qword ptr [0xF99FFA0]
0x68bbba7  call 0x9BC830
0x68bbd30  call 0xE935700
0x68bbe68  call 0xE935700
0x68bbfa6  call qword ptr [0xF99FFA0]
0x68bc0da  call qword ptr [0xF99FFA0]
0x68bc0fa  call 0x9BC830
0x68bc472  call 0x9BC830
0x68bc49d  call 0x1D0F00
0x68bc57c  call qword ptr [0xF99FFA0]
0x68bc673  call qword ptr [0xF99FFA0]
0x68bc686  call 0x9BC830
0x68bc832  call 0xE935700
0x68bc87e  call 0x17723A0
0x68bc963  call qword ptr [0xF99FFA0]
0x68bc996  call 0xEEC6DE0
0x68bc9b7  call qword ptr [0xF99FFA0]
0x68bc9ce  call 0x9BC830
0x68bc9e0  call 0xEEC6DE0
0x68bc9ee  call 0xEEC6DE0
0x68bca28  call 0xE935700
0x68bca6c  call 0x19EB820
0x68bcc6e  call 0x9BC830
0x68bcc81  call 0x9BC830
0x68bcc94  call 0x9BC830
0x68bcca1  call 0x75740
0x68bcca6  call 0x75B60
0x68bccbe  call qword ptr [0xF9A8C78]
0x68bccc4  call 0x75B60
0x68bccc9  call 0x75B60
0x68bccce  call 0x75B60
#endif

// Ranges: every instruction of [0x68bb9a0, 0x68bccd4) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_68bb9a0(void* self, void* dst, void* a2, const void* src, const void* a4, std::uint8_t a5) {
    (void)self;
    std::uint64_t rax = 0, rbx = 0, rcx = 0, rdx = 0;
    std::uint64_t rsi = 0, rdi = 0, rbp = 0;
    std::uint64_t r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    std::uint64_t r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    std::uint64_t rsp_0x30 = 0, rsp_0x38 = 0, rsp_0x40 = 0, rsp_0x48 = 0;
    std::uint64_t rsp_0x50 = 0, rsp_0x58 = 0, rsp_0x60 = 0, rsp_0x68 = 0;
    std::uint64_t rsp_0x70 = 0, rsp_0x78 = 0, rsp_0x80 = 0;
    std::uint64_t rsp_0xf0 = reinterpret_cast<std::uint64_t>(a4);
    std::uint8_t rsp_0xf8 = a5;
    __m128 xmm0{}, xmm1{}, xmm2{}, xmm3{}, xmm4{}, xmm5{};

    // 0x68bb9a0..0x68bb9dc: basic block 0
    // 0x68bb9a0  push r15
    // 0x68bb9a2  push r14
    // 0x68bb9a4  push r13
    // 0x68bb9a6  push r12
    // 0x68bb9a8  push rsi
    // 0x68bb9a9  push rdi
    // 0x68bb9aa  push rbp
    // 0x68bb9ab  push rbx
    // 0x68bb9ac  sub rsp,0x88
    // 0x68bb9b3  mov [rsp+0x58],r8
    // 0x68bb9b8  mov rsi,rdx
    // 0x68bb9bb  mov rbx,[r9+8]
    // 0x68bb9bf  mov rbp,[r9+0x10]
    // 0x68bb9c3  mov r12,rbp
    // 0x68bb9c6  sub r12,rbx
    // 0x68bb9c9  sub rbp,rbx
    // 0x68bb9cc  mov [rsp+0x38],rdx
    // 0x68bb9d1  mov [rsp+0x40],r9
    // 0x68bb9d6  je 0x68BBD60
    // -> if *(a3+0x10) == *(a3+0x8) goto L_0x68bbd60
    // -> if *(a3+0x10) != *(a3+0x8) goto L_0x68bb9dc
    L_0x68bb9a0:;
    rsp_0x58 = reinterpret_cast<std::uint64_t>(a2);
    rsi = reinterpret_cast<std::uint64_t>(dst);
    r9 = reinterpret_cast<std::uint64_t>(src);
    rbx = rd<std::uint64_t>(r9 + 0x8);
    rbp = rd<std::uint64_t>(r9 + 0x10);
    r12 = rbp - rbx;
    rbp = rbp - rbx;
    rsp_0x38 = rsi;
    rsp_0x40 = r9;
    if (rbp == 0) goto L_0x68bbd60;

    // 0x68bb9dc..0x68bba05: basic block 1
    // 0x68bb9dc  sar r12,2
    // 0x68bb9e0  mov rcx,0xAAAAAAAAAAAAAAAB
    // 0x68bb9ea  imul r12,rcx
    // 0x68bb9ee  mov rdi,[rsi+0x10]
    // 0x68bb9f2  mov rax,[rsi+0x18]
    // 0x68bb9f6  mov rdx,rax
    // 0x68bb9f9  sub rdx,rdi
    // 0x68bb9fc  cmp rbp,rdx
    // 0x68bb9ff  jbe 0x68BBAE3
    // -> if (*(a3+0x10) - *(a3+0x8)) <=u (*(a1+0x18) - *(a1+0x10)) goto L_0x68bbae3
    // -> if (*(a3+0x10) - *(a3+0x8)) >u (*(a1+0x18) - *(a1+0x10)) goto L_0x68bba05
    L_0x68bb9dc:;
    r12 = static_cast<std::uint64_t>(static_cast<std::int64_t>(r12) >> 2);
    rcx = 0xAAAAAAAAAAAAAAABULL;
    r12 = r12 * rcx;
    rdi = rd<std::uint64_t>(rsi + 0x10);
    rax = rd<std::uint64_t>(rsi + 0x18);
    rdx = rax - rdi;
    if (rbp <= rdx) goto L_0x68bbae3;

    // 0x68bba05..0x68bba33: basic block 2
    // 0x68bba05  mov r15,[rsi+8]
    // 0x68bba09  mov rsi,rdi
    // 0x68bba0c  sub rsi,r15
    // 0x68bba0f  mov r9,rsi
    // 0x68bba12  sar r9,2
    // 0x68bba16  imul r9,rcx
    // 0x68bba1a  mov rdx,0x1555555555555555
    // 0x68bba24  mov r8,rdx
    // 0x68bba27  sub r8,r9
    // 0x68bba2a  cmp r12,r8
    // 0x68bba2d  ja 0x68BCCC4
    // -> if (((*(a3+0x10) - *(a3+0x8)) >>s 0x2) * -0x5555555555555555) >u (0x1555555555555555 - (((*(a1+0x10) - *(a1+0x8)) >>s 0x2) * -0x5555555555555555)) goto L_0x68bccc4
    // -> if (((*(a3+0x10) - *(a3+0x8)) >>s 0x2) * -0x5555555555555555) <=u (0x1555555555555555 - (((*(a1+0x10) - *(a1+0x8)) >>s 0x2) * -0x5555555555555555)) goto L_0x68bba33
    L_0x68bba05:;
    r15 = rd<std::uint64_t>(rsi + 0x8);
    rsi = rdi - r15;
    r9 = static_cast<std::uint64_t>(static_cast<std::int64_t>(rsi) >> 2);
    r9 = r9 * rcx;
    rdx = 0x1555555555555555ULL;
    r8 = rdx - r9;
    if (r12 > r8) goto L_0x68bccc4;

    // 0x68bba33..0x68bba71: basic block 3
    // 0x68bba33  add r9,r12
    // 0x68bba36  sub rax,r15
    // 0x68bba39  sar rax,2
    // 0x68bba3d  imul rax,rcx
    // 0x68bba41  mov r13,rax
    // 0x68bba44  shr r13,1
    // 0x68bba47  mov rcx,rdx
    // 0x68bba4a  sub rcx,r13
    // 0x68bba4d  add r13,rax
    // 0x68bba50  cmp r13,r9
    // 0x68bba53  cmovbe r13,r9
    // 0x68bba57  cmp rax,rcx
    // 0x68bba5a  cmova r13,rdx
    // 0x68bba5e  mov rax,0x1555555555555556
    // 0x68bba68  cmp r13,rax
    // 0x68bba6b  jae 0x68BCCA1
    // -> if ? >=u 0x1555555555555556 goto L_0x68bcca1
    // -> if ? <u 0x1555555555555556 goto L_0x68bba71
    L_0x68bba33:;
    r9 += r12;
    rax = rax - r15;
    rax = static_cast<std::uint64_t>(static_cast<std::int64_t>(rax) >> 2);
    rax = rax * rcx;
    r13 = rax >> 1;
    rcx = rdx - r13;
    r13 += rax;
    if (r13 <= r9) r13 = r9;
    if (rax > rcx) r13 = rdx;
    rax = 0x1555555555555556ULL;
    if (r13 >= rax) goto L_0x68bcca1;

    // 0x68bba71..0x68bba7f: basic block 4
    // 0x68bba71  test r13,r13
    // 0x68bba74  mov [rsp+0x30],r9
    // 0x68bba79  je 0x68BBBAC
    // -> if ? == 0 goto L_0x68bbbac
    // -> if ? != 0 goto L_0x68bba7f
    L_0x68bba71:;
    rsp_0x30 = r9;
    if (r13 == 0) goto L_0x68bbbac;

    // 0x68bba7f..0x68bba98: basic block 5
    // 0x68bba7f  lea rax,[r13*4]
    // 0x68bba87  lea r14,[rax+rax*2]
    // 0x68bba8b  cmp r13,0x156
    // 0x68bba92  jb 0x68BBB85
    // -> if ? <u 0x156 goto L_0x68bbb85
    // -> if ? >=u 0x156 goto L_0x68bba98
    L_0x68bba7f:;
    rax = r13 * 4;
    r14 = rax + rax * 2;
    if (r13 < 0x156ULL) goto L_0x68bbb85;

    // 0x68bba98..0x68bbaab: basic block 6
    // 0x68bba98  mov rax,0x1555555555555553
    // 0x68bbaa2  cmp r13,rax
    // 0x68bbaa5  jae 0x68BCCA1
    // -> if ? >=u 0x1555555555555553 goto L_0x68bcca1
    // -> if ? <u 0x1555555555555553 goto L_0x68bbaab
    L_0x68bba98:;
    rax = 0x1555555555555553ULL;
    if (r13 >= rax) goto L_0x68bcca1;

    // 0x68bbaab..0x68bbacf: basic block 7
    // 0x68bbaab  add r14,0x27
    // 0x68bbaaf  mov rcx,[0x1233E1A8]
    // 0x68bbab6  mov rax,[rcx]
    // 0x68bbab9  mov rax,[rax+8]
    // 0x68bbabd  mov rdx,r14
    // 0x68bbac0  call qword ptr [0xF99FFA0]
    // 0x68bbac6  test rax,rax
    // 0x68bbac9  je 0x68BCC68
    // -> if ret@68bbac0 == 0 goto L_0x68bcc68
    // -> if ret@68bbac0 != 0 goto L_0x68bbacf
    L_0x68bbaab:;
    r14 += 0x27;
    rcx = native::gameData<std::uint64_t>(0x1233E1A8);
    rax = rd<std::uint64_t>(rcx);
    rax = rd<std::uint64_t>(rax + 8);
    rdx = r14;
    rax = reinterpret_cast<AllocFn>(rax)(rcx, rdx);
    if (rax == 0) goto L_0x68bcc68;

    // 0x68bbacf..0x68bbae3: basic block 8
    // 0x68bbacf  mov r14,rax
    // 0x68bbad2  add r14,0x27
    // 0x68bbad6  and r14,0xFFFFFFFFFFFFFFE0
    // 0x68bbada  mov [r14-8],rax
    // 0x68bbade  jmp 0x68BBBAF
    // -> if jmp goto L_0x68bbbaf
    L_0x68bbacf:;
    r14 = (rax + 0x27) & 0xFFFFFFFFFFFFFFE0ULL;
    wr<std::uint64_t>(r14 - 8, rax);
    goto L_0x68bbbaf;

    // 0x68bbae3..0x68bbaf1: basic block 9
    // 0x68bbae3  lea rax,[rdi+rbp]
    // 0x68bbae7  mov [rsi+0x10],rax
    // 0x68bbaeb  test r12b,1
    // 0x68bbaef  je short 0x68BBB18
    // -> if (u8((((*(a3+0x10) - *(a3+0x8)) >>s 0x2) * -0x5555555555555555)) & 0x1) == 0 goto L_0x68bbb18
    // -> if (u8((((*(a3+0x10) - *(a3+0x8)) >>s 0x2) * -0x5555555555555555)) & 0x1) != 0 goto L_0x68bbaf1
    L_0x68bbae3:;
    rax = rdi + rbp;
    wr<std::uint64_t>(rsi + 0x10, rax);
    if ((r12 & 1) == 0) goto L_0x68bbb18;

    // 0x68bbaf1..0x68bbb18: basic block 10
    // 0x68bbaf1  movss xmm0,[rbx]
    // 0x68bbaf5  movss [rdi],xmm0
    // 0x68bbaf9  movss xmm0,[rbx+4]
    // 0x68bbafe  movss [rdi+4],xmm0
    // 0x68bbb03  movss xmm0,[rbx+8]
    // 0x68bbb08  movss [rdi+8],xmm0
    // 0x68bbb0d  add rdi,0xC
    // 0x68bbb11  add rbx,0xC
    // 0x68bbb15  dec r12
    // -> if fallthrough goto L_0x68bbb18
    L_0x68bbaf1:;
    wr<float>(rdi, rd<float>(rbx));
    wr<float>(rdi + 4, rd<float>(rbx + 4));
    wr<float>(rdi + 8, rd<float>(rbx + 8));
    rdi += 0xC;
    rbx += 0xC;
    r12--;

    // 0x68bbb18..0x68bbb22: basic block 11
    // 0x68bbb18  cmp rbp,0xC
    // 0x68bbb1c  je 0x68BBD60
    // -> if (*(a3+0x10) - *(a3+0x8)) == 0xC goto L_0x68bbd60
    // -> if (*(a3+0x10) - *(a3+0x8)) != 0xC goto L_0x68bbb22
    L_0x68bbb18:;
    if (rbp == 0xC) goto L_0x68bbd60;

    // 0x68bbb22..0x68bbb30: basic block 12
    // 0x68bbb22  xor eax,eax
    // 0x68bbb24  nop [rax+rax]
    // -> if fallthrough goto L_0x68bbb30
    L_0x68bbb22:;
    rax = 0;

    // 0x68bbb30..0x68bbb80: basic block 13
    // 0x68bbb30  movss xmm0,[rbx+rax]
    // 0x68bbb35  movss [rdi+rax],xmm0
    // 0x68bbb3a  movss xmm0,[rbx+rax+4]
    // 0x68bbb40  movss [rdi+rax+4],xmm0
    // 0x68bbb46  movss xmm0,[rbx+rax+8]
    // 0x68bbb4c  movss [rdi+rax+8],xmm0
    // 0x68bbb52  movss xmm0,[rbx+rax+0xC]
    // 0x68bbb58  movss [rdi+rax+0xC],xmm0
    // 0x68bbb5e  movss xmm0,[rbx+rax+0x10]
    // 0x68bbb64  movss [rdi+rax+0x10],xmm0
    // 0x68bbb6a  movss xmm0,[rbx+rax+0x14]
    // 0x68bbb70  movss [rdi+rax+0x14],xmm0
    // 0x68bbb76  add rax,0x18
    // 0x68bbb7a  add r12,0xFFFFFFFFFFFFFFFE
    // 0x68bbb7e  jne short 0x68BBB30
    // -> if (Add ?, -0x2) != 0 goto L_0x68bbb30
    // -> if (Add ?, -0x2) == 0 goto L_0x68bbb80
    L_0x68bbb30:;
    wr<float>(rdi + rax, rd<float>(rbx + rax));
    wr<float>(rdi + rax + 4, rd<float>(rbx + rax + 4));
    wr<float>(rdi + rax + 8, rd<float>(rbx + rax + 8));
    wr<float>(rdi + rax + 0xC, rd<float>(rbx + rax + 0xC));
    wr<float>(rdi + rax + 0x10, rd<float>(rbx + rax + 0x10));
    wr<float>(rdi + rax + 0x14, rd<float>(rbx + rax + 0x14));
    rax += 0x18;
    r12 -= 2;
    if (r12 != 0) goto L_0x68bbb30;

    // 0x68bbb80..0x68bbb85: basic block 14
    // 0x68bbb80  jmp 0x68BBD60
    // -> if jmp goto L_0x68bbd60
    L_0x68bbb80:;
    goto L_0x68bbd60;

    // 0x68bbb85..0x68bbba7: basic block 15
    // 0x68bbb85  mov rcx,[0x1233E1A8]
    // 0x68bbb8c  mov rax,[rcx]
    // 0x68bbb8f  mov rax,[rax+8]
    // 0x68bbb93  mov rdx,r14
    // 0x68bbb96  call qword ptr [0xF99FFA0]
    // 0x68bbb9c  mov rcx,r14
    // 0x68bbb9f  mov r14,rax
    // 0x68bbba2  test rax,rax
    // 0x68bbba5  jne short 0x68BBBAF
    // -> if ret@68bbb96 != 0 goto L_0x68bbbaf
    // -> if ret@68bbb96 == 0 goto L_0x68bbba7
    L_0x68bbb85:;
    rcx = native::gameData<std::uint64_t>(0x1233E1A8);
    rax = rd<std::uint64_t>(rcx);
    rax = rd<std::uint64_t>(rax + 8);
    rdx = r14;
    rax = reinterpret_cast<AllocFn>(rax)(rcx, rdx);
    rcx = r14;
    r14 = rax;
    if (rax != 0) goto L_0x68bbbaf;

    // 0x68bbba7..0x68bbbac: basic block 16
    // 0x68bbba7  call 0x9BC830
    // -> if fallthrough goto L_0x68bbbac
    L_0x68bbba7:;
    sub_9bc830(rcx);

    // 0x68bbbac..0x68bbbaf: basic block 17
    // 0x68bbbac  xor r14d,r14d
    // -> if fallthrough goto L_0x68bbbaf
    L_0x68bbbac:;
    r14 = 0;

    // 0x68bbbaf..0x68bbbb8: basic block 18
    // 0x68bbbaf  add rsi,r14
    // 0x68bbbb2  test r12b,1
    // 0x68bbbb6  je short 0x68BBBDF
    // -> if (u8((((*(a3+0x10) - *(a3+0x8)) >>s 0x2) * -0x5555555555555555)) & 0x1) == 0 goto L_0x68bbbdf
    // -> if (u8((((*(a3+0x10) - *(a3+0x8)) >>s 0x2) * -0x5555555555555555)) & 0x1) != 0 goto L_0x68bbbb8
    L_0x68bbbaf:;
    rsi += r14;
    if ((r12 & 1) == 0) goto L_0x68bbbdf;

    // 0x68bbbb8..0x68bbbdf: basic block 19
    // 0x68bbbb8  movss xmm0,[rbx]
    // 0x68bbbbc  movss [rsi],xmm0
    // 0x68bbbc0  movss xmm0,[rbx+4]
    // 0x68bbbc5  movss [rsi+4],xmm0
    // 0x68bbbca  movss xmm0,[rbx+8]
    // 0x68bbbcf  movss [rsi+8],xmm0
    // 0x68bbbd4  add rsi,0xC
    // 0x68bbbd8  add rbx,0xC
    // 0x68bbbdc  dec r12
    // -> if fallthrough goto L_0x68bbbdf
    L_0x68bbbb8:;
    wr<float>(rsi, rd<float>(rbx));
    wr<float>(rsi + 4, rd<float>(rbx + 4));
    wr<float>(rsi + 8, rd<float>(rbx + 8));
    rsi += 0xC;
    rbx += 0xC;
    r12--;

    // 0x68bbbdf..0x68bbbe5: basic block 20
    // 0x68bbbdf  cmp rbp,0xC
    // 0x68bbbe3  je short 0x68BBC40
    // -> if (*(a3+0x10) - *(a3+0x8)) == 0xC goto L_0x68bbc40
    // -> if (*(a3+0x10) - *(a3+0x8)) != 0xC goto L_0x68bbbe5
    L_0x68bbbdf:;
    if (rbp == 0xC) goto L_0x68bbc40;

    // 0x68bbbe5..0x68bbbf0: basic block 21
    // 0x68bbbe5  xor eax,eax
    // 0x68bbbe7  nop [rax+rax]
    // -> if fallthrough goto L_0x68bbbf0
    L_0x68bbbe5:;
    rax = 0;

    // 0x68bbbf0..0x68bbc40: basic block 22
    // 0x68bbbf0  movss xmm0,[rbx+rax]
    // 0x68bbbf5  movss [rsi+rax],xmm0
    // 0x68bbbfa  movss xmm0,[rbx+rax+4]
    // 0x68bbc00  movss [rsi+rax+4],xmm0
    // 0x68bbc06  movss xmm0,[rbx+rax+8]
    // 0x68bbc0c  movss [rsi+rax+8],xmm0
    // 0x68bbc12  movss xmm0,[rbx+rax+0xC]
    // 0x68bbc18  movss [rsi+rax+0xC],xmm0
    // 0x68bbc1e  movss xmm0,[rbx+rax+0x10]
    // 0x68bbc24  movss [rsi+rax+0x10],xmm0
    // 0x68bbc2a  movss xmm0,[rbx+rax+0x14]
    // 0x68bbc30  movss [rsi+rax+0x14],xmm0
    // 0x68bbc36  add rax,0x18
    // 0x68bbc3a  add r12,0xFFFFFFFFFFFFFFFE
    // 0x68bbc3e  jne short 0x68BBBF0
    // -> if (Add ?, -0x2) != 0 goto L_0x68bbbf0
    // -> if (Add ?, -0x2) == 0 goto L_0x68bbc40
    L_0x68bbbf0:;
    wr<float>(rsi + rax, rd<float>(rbx + rax));
    wr<float>(rsi + rax + 4, rd<float>(rbx + rax + 4));
    wr<float>(rsi + rax + 8, rd<float>(rbx + rax + 8));
    wr<float>(rsi + rax + 0xC, rd<float>(rbx + rax + 0xC));
    wr<float>(rsi + rax + 0x10, rd<float>(rbx + rax + 0x10));
    wr<float>(rsi + rax + 0x14, rd<float>(rbx + rax + 0x14));
    rax += 0x18;
    r12 -= 2;
    if (r12 != 0) goto L_0x68bbbf0;

    // 0x68bbc40..0x68bbc46: basic block 23
    // 0x68bbc40  cmp rbp,0xC
    // 0x68bbc44  jne short 0x68BBC9B
    // -> if (*(a3+0x10) - *(a3+0x8)) != 0xC goto L_0x68bbc9b
    // -> if (*(a3+0x10) - *(a3+0x8)) == 0xC goto L_0x68bbc46
    L_0x68bbc40:;
    if (rbp != 0xC) goto L_0x68bbc9b;

    // 0x68bbc46..0x68bbc4f: basic block 24
    // 0x68bbc46  cmp r15,rdi
    // 0x68bbc49  je 0x68BBCE9
    // -> if *(a1+0x8) == *(a1+0x10) goto L_0x68bbce9
    // -> if *(a1+0x8) != *(a1+0x10) goto L_0x68bbc4f
    L_0x68bbc46:;
    if (r15 == rdi) goto L_0x68bbce9;

    // 0x68bbc4f..0x68bbc60: basic block 25
    // 0x68bbc4f  xor eax,eax
    // 0x68bbc51  nop [rax+rax]
    // -> if fallthrough goto L_0x68bbc60
    L_0x68bbc4f:;
    rax = 0;

    // 0x68bbc60..0x68bbc99: basic block 26
    // 0x68bbc60  movss xmm0,[r15+rax]
    // 0x68bbc66  movss [r14+rax],xmm0
    // 0x68bbc6c  movss xmm0,[r15+rax+4]
    // 0x68bbc73  movss [r14+rax+4],xmm0
    // 0x68bbc7a  movss xmm0,[r15+rax+8]
    // 0x68bbc81  movss [r14+rax+8],xmm0
    // 0x68bbc88  lea rcx,[r15+rax]
    // 0x68bbc8c  add rcx,0xC
    // 0x68bbc90  add rax,0xC
    // 0x68bbc94  cmp rcx,rdi
    // 0x68bbc97  jne short 0x68BBC60
    // -> if ? != *(a1+0x10) goto L_0x68bbc60
    // -> if ? == *(a1+0x10) goto L_0x68bbc99
    L_0x68bbc60:;
    wr<float>(r14 + rax, rd<float>(r15 + rax));
    wr<float>(r14 + rax + 4, rd<float>(r15 + rax + 4));
    wr<float>(r14 + rax + 8, rd<float>(r15 + rax + 8));
    rcx = r15 + rax + 0xC;
    rax += 0xC;
    if (rcx != rdi) goto L_0x68bbc60;

    // 0x68bbc99..0x68bbc9b: basic block 27
    // 0x68bbc99  jmp short 0x68BBCE9
    // -> if jmp goto L_0x68bbce9
    L_0x68bbc99:;
    goto L_0x68bbce9;

    // 0x68bbc9b..0x68bbca0: basic block 28
    // 0x68bbc9b  cmp r15,rdi
    // 0x68bbc9e  je short 0x68BBCE9
    // -> if *(a1+0x8) == *(a1+0x10) goto L_0x68bbce9
    // -> if *(a1+0x8) != *(a1+0x10) goto L_0x68bbca0
    L_0x68bbc9b:;
    if (r15 == rdi) goto L_0x68bbce9;

    // 0x68bbca0..0x68bbcb0: basic block 29
    // 0x68bbca0  xor eax,eax
    // 0x68bbca2  nop [rax+rax]
    // -> if fallthrough goto L_0x68bbcb0
    L_0x68bbca0:;
    rax = 0;

    // 0x68bbcb0..0x68bbce9: basic block 30
    // 0x68bbcb0  movss xmm0,[r15+rax]
    // 0x68bbcb6  movss [r14+rax],xmm0
    // 0x68bbcbc  movss xmm0,[r15+rax+4]
    // 0x68bbcc3  movss [r14+rax+4],xmm0
    // 0x68bbcca  movss xmm0,[r15+rax+8]
    // 0x68bbcd1  movss [r14+rax+8],xmm0
    // 0x68bbcd8  lea rcx,[r15+rax]
    // 0x68bbcdc  add rcx,0xC
    // 0x68bbce0  add rax,0xC
    // 0x68bbce4  cmp rcx,rdi
    // 0x68bbce7  jne short 0x68BBCB0
    // -> if ? != *(a1+0x10) goto L_0x68bbcb0
    // -> if ? == *(a1+0x10) goto L_0x68bbce9
    L_0x68bbcb0:;
    wr<float>(r14 + rax, rd<float>(r15 + rax));
    wr<float>(r14 + rax + 4, rd<float>(r15 + rax + 4));
    wr<float>(r14 + rax + 8, rd<float>(r15 + rax + 8));
    rcx = r15 + rax + 0xC;
    rax += 0xC;
    if (rcx != rdi) goto L_0x68bbcb0;

    // 0x68bbce9..0x68bbcfc: basic block 31
    // 0x68bbce9  mov rsi,[rsp+0x38]
    // 0x68bbcee  mov rcx,[rsi+8]
    // 0x68bbcf2  test rcx,rcx
    // 0x68bbcf5  mov r9,[rsp+0x40]
    // 0x68bbcfa  je short 0x68BBD38
    // -> if ? == 0 goto L_0x68bbd38
    // -> if ? != 0 goto L_0x68bbcfc
    L_0x68bbce9:;
    rsi = rsp_0x38;
    rcx = rd<std::uint64_t>(rsi + 8);
    r9 = rsp_0x40;
    if (rcx == 0) goto L_0x68bbd38;

    // 0x68bbcfc..0x68bbd0c: basic block 32
    // 0x68bbcfc  mov rdx,[rsi+0x18]
    // 0x68bbd00  sub rdx,rcx
    // 0x68bbd03  cmp rdx,0x1000
    // 0x68bbd0a  jb short 0x68BBD2D
    // -> if ? <u 0x1000 goto L_0x68bbd2d
    // -> if ? >=u 0x1000 goto L_0x68bbd0c
    L_0x68bbcfc:;
    rdx = rd<std::uint64_t>(rsi + 0x18) - rcx;
    if (rdx < 0x1000ULL) goto L_0x68bbd2d;

    // 0x68bbd0c..0x68bbd21: basic block 33
    // 0x68bbd0c  mov rax,[rcx-8]
    // 0x68bbd10  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x68bbd14  sub rcx,rax
    // 0x68bbd17  cmp rcx,0x20
    // 0x68bbd1b  jae 0x68BCCAB
    // -> if ? >=u 0x20 goto L_0x68bccab
    // -> if ? <u 0x20 goto L_0x68bbd21
    L_0x68bbd0c:;
    rax = rd<std::uint64_t>(rcx - 8);
    rcx = (rcx - 8) - rax;
    if (rcx >= 0x20ULL) goto L_0x68bccab;

    // 0x68bbd21..0x68bbd2d: basic block 34
    // 0x68bbd21  mov rdi,r9
    // 0x68bbd24  add rdx,0x27
    // 0x68bbd28  mov rcx,rax
    // 0x68bbd2b  jmp short 0x68BBD30
    // -> if jmp goto L_0x68bbd30
    L_0x68bbd21:;
    rdi = r9;
    rdx += 0x27;
    rcx = rax;
    goto L_0x68bbd30;

    // 0x68bbd2d..0x68bbd30: basic block 35
    // 0x68bbd2d  mov rdi,r9
    // -> if fallthrough goto L_0x68bbd30
    L_0x68bbd2d:;
    rdi = r9;

    // 0x68bbd30..0x68bbd38: basic block 36
    // 0x68bbd30  call 0xE935700
    // 0x68bbd35  mov r9,rdi
    // -> if fallthrough goto L_0x68bbd38
    L_0x68bbd30:;
    sub_e935700(rcx, rdx);
    r9 = rdi;

    // 0x68bbd38..0x68bbd60: basic block 37
    // 0x68bbd38  mov [rsi+8],r14
    // 0x68bbd3c  mov rax,[rsp+0x30]
    // 0x68bbd41  lea rax,[rax+rax*2]
    // 0x68bbd45  lea rax,[r14+rax*4]
    // 0x68bbd49  mov [rsi+0x10],rax
    // 0x68bbd4d  lea rax,[r13*2]
    // 0x68bbd55  add rax,r13
    // 0x68bbd58  lea rax,[r14+rax*4]
    // 0x68bbd5c  mov [rsi+0x18],rax
    // -> if fallthrough goto L_0x68bbd60
    L_0x68bbd38:;
    wr<std::uint64_t>(rsi + 8, r14);
    rax = rsp_0x30;
    rax = rax + rax * 2;
    rax = r14 + rax * 4;
    wr<std::uint64_t>(rsi + 0x10, rax);
    rax = r13 * 2 + r13;
    rax = r14 + rax * 4;
    wr<std::uint64_t>(rsi + 0x18, rax);

    // 0x68bbd60..0x68bbd6d: basic block 38
    // 0x68bbd60  mov rax,[r9+8]
    // 0x68bbd64  mov rcx,[r9+0x10]
    // 0x68bbd68  cmp rax,rcx
    // 0x68bbd6b  je short 0x68BBDE3
    // -> if ? == ? goto L_0x68bbde3
    // -> if ? != ? goto L_0x68bbd6d
    L_0x68bbd60:;
    rax = rd<std::uint64_t>(r9 + 8);
    rcx = rd<std::uint64_t>(r9 + 0x10);
    if (rax == rcx) goto L_0x68bbde3;

    // 0x68bbd6d..0x68bbd90: basic block 39
    // 0x68bbd6d  movss xmm0,[rsi+0x130]
    // 0x68bbd75  movsd xmm1,[rsi+0x128]
    // 0x68bbd7d  movss xmm2,[rsi+0x13C]
    // 0x68bbd85  movsd xmm3,[rsi+0x134]
    // 0x68bbd8d  nop [rax]
    // -> if fallthrough goto L_0x68bbd90
    L_0x68bbd6d:;
    xmm0 = _mm_set_ss(rd<float>(rsi + 0x130));
    xmm1 = load_f2(rsi + 0x128);
    xmm2 = _mm_set_ss(rd<float>(rsi + 0x13C));
    xmm3 = load_f2(rsi + 0x134);

    // 0x68bbd90..0x68bbde3: basic block 40
    // 0x68bbd90  movaps xmm4,xmm3
    // 0x68bbd93  movaps xmm3,xmm1
    // 0x68bbd96  movaps xmm1,xmm0
    // 0x68bbd99  movaps xmm5,xmm2
    // 0x68bbd9c  movss xmm0,[rax+8]
    // 0x68bbda1  minss xmm0,xmm1
    // 0x68bbda5  movsd xmm1,[rax]
    // 0x68bbda9  minps xmm1,xmm3
    // 0x68bbdac  movlps [rsi+0x128],xmm1
    // 0x68bbdb3  movss [rsi+0x130],xmm0
    // 0x68bbdbb  movss xmm2,[rax+8]
    // 0x68bbdc0  maxss xmm2,xmm5
    // 0x68bbdc4  movsd xmm3,[rax]
    // 0x68bbdc8  maxps xmm3,xmm4
    // 0x68bbdcb  movlps [rsi+0x134],xmm3
    // 0x68bbdd2  movss [rsi+0x13C],xmm2
    // 0x68bbdda  add rax,0xC
    // 0x68bbdde  cmp rax,rcx
    // 0x68bbde1  jne short 0x68BBD90
    // -> if ? != ? goto L_0x68bbd90
    // -> if ? == ? goto L_0x68bbde3
    L_0x68bbd90:;
    xmm4 = xmm3;
    xmm3 = xmm1;
    xmm1 = xmm0;
    xmm5 = xmm2;
    xmm0 = _mm_min_ss(_mm_set_ss(rd<float>(rax + 8)), xmm1);
    xmm1 = _mm_min_ps(load_f2(rax), xmm3);
    store_f2(rsi + 0x128, xmm1);
    wr<float>(rsi + 0x130, _mm_cvtss_f32(xmm0));
    xmm2 = _mm_max_ss(_mm_set_ss(rd<float>(rax + 8)), xmm5);
    xmm3 = _mm_max_ps(load_f2(rax), xmm4);
    store_f2(rsi + 0x134, xmm3);
    wr<float>(rsi + 0x13C, _mm_cvtss_f32(xmm2));
    rax += 0xC;
    if (rax != rcx) goto L_0x68bbd90;

    // 0x68bbde3..0x68bbdfe: basic block 41
    // 0x68bbde3  movzx eax,byte ptr [rsp+0xF8]
    // 0x68bbdeb  mov rcx,[r9+0x98]
    // 0x68bbdf2  mov rdx,[r9+0xA0]
    // 0x68bbdf9  cmp rcx,rdx
    // 0x68bbdfc  je short 0x68BBE3B
    // -> if ? == ? goto L_0x68bbe3b
    // -> if ? != ? goto L_0x68bbdfe
    L_0x68bbde3:;
    rax = rsp_0xf8;
    rcx = rd<std::uint64_t>(r9 + 0x98);
    rdx = rd<std::uint64_t>(r9 + 0xA0);
    if (rcx == rdx) goto L_0x68bbe3b;

    // 0x68bbdfe..0x68bbe10: basic block 42
    // 0x68bbdfe  movsd xmm0,[rsi+0x140]
    // 0x68bbe06  movsd xmm1,[rsi+0x148]
    // 0x68bbe0e  xchg ax,ax
    // -> if fallthrough goto L_0x68bbe10
    L_0x68bbdfe:;
    xmm0 = load_f2(rsi + 0x140);
    xmm1 = load_f2(rsi + 0x148);

    // 0x68bbe10..0x68bbe3b: basic block 43
    // 0x68bbe10  movaps xmm2,xmm1
    // 0x68bbe13  movaps xmm1,xmm0
    // 0x68bbe16  movsd xmm0,[rcx]
    // 0x68bbe1a  minps xmm0,xmm1
    // 0x68bbe1d  movlps [rsi+0x140],xmm0
    // 0x68bbe24  movsd xmm1,[rcx]
    // 0x68bbe28  maxps xmm1,xmm2
    // 0x68bbe2b  movlps [rsi+0x148],xmm1
    // 0x68bbe32  add rcx,8
    // 0x68bbe36  cmp rcx,rdx
    // 0x68bbe39  jne short 0x68BBE10
    // -> if ? != ? goto L_0x68bbe10
    // -> if ? == ? goto L_0x68bbe3b
    L_0x68bbe10:;
    xmm2 = xmm1;
    xmm1 = xmm0;
    xmm0 = _mm_min_ps(load_f2(rcx), xmm1);
    store_f2(rsi + 0x140, xmm0);
    xmm1 = _mm_max_ps(load_f2(rcx), xmm2);
    store_f2(rsi + 0x148, xmm1);
    rcx += 8;
    if (rcx != rdx) goto L_0x68bbe10;

    // 0x68bbe3b..0x68bbe65: basic block 44
    // 0x68bbe3b  lea r10,[r9+0x98]
    // 0x68bbe42  movzx r11d,al
    // 0x68bbe46  or r11,2
    // 0x68bbe4a  add rsi,0x98
    // 0x68bbe51  xor r14d,r14d
    // 0x68bbe54  mov [rsp+0x78],r10
    // 0x68bbe59  mov [rsp+0x70],r11
    // 0x68bbe5e  mov [rsp+0x68],rsi
    // 0x68bbe63  jmp short 0x68BBEA6
    // -> if jmp goto L_0x68bbea6
    L_0x68bbe3b:;
    r10 = r9 + 0x98;
    r11 = (rax & 0xFF) | 2;
    rsi += 0x98;
    r14 = 0;
    rsp_0x78 = r10;
    rsp_0x70 = r11;
    rsp_0x68 = rsi;
    goto L_0x68bbea6;

    // 0x68bbe65..0x68bbe68: basic block 45
    // 0x68bbe65  mov rsi,r11
    // -> if fallthrough goto L_0x68bbe68
    L_0x68bbe65:;
    rsi = r11;

    // 0x68bbe68..0x68bbe70: basic block 46
    // 0x68bbe68  call 0xE935700
    // 0x68bbe6d  mov r11,rsi
    // -> if fallthrough goto L_0x68bbe70
    L_0x68bbe68:;
    sub_e935700(rcx, rdx);
    r11 = rsi;

    // 0x68bbe70..0x68bbe9a: basic block 47
    // 0x68bbe70  mov [rdi],r14
    // 0x68bbe73  lea rax,[r14+r11*8]
    // 0x68bbe77  mov [rdi+8],rax
    // 0x68bbe7b  lea rax,[r14+rbp*8]
    // 0x68bbe7f  mov [rdi+0x10],rax
    // 0x68bbe83  mov r10,[rsp+0x78]
    // 0x68bbe88  mov r11,[rsp+0x70]
    // 0x68bbe8d  mov rsi,[rsp+0x68]
    // 0x68bbe92  mov r14,[rsp+0x80]
    // -> if fallthrough goto L_0x68bbe9a
    L_0x68bbe70:;
    wr<std::uint64_t>(rdi, r14);
    wr<std::uint64_t>(rdi + 8, r14 + r11 * 8);
    wr<std::uint64_t>(rdi + 0x10, r14 + rbp * 8);
    r10 = rsp_0x78;
    r11 = rsp_0x70;
    rsi = rsp_0x68;
    r14 = rsp_0x80;

    // 0x68bbe9a..0x68bbea6: basic block 48
    // 0x68bbe9a  inc r14
    // 0x68bbe9d  cmp r14,r11
    // 0x68bbea0  je 0x68BC47C
    // -> if ? == ? goto L_0x68bc47c
    // -> if ? != ? goto L_0x68bbea6
    L_0x68bbe9a:;
    r14++;
    if (r14 == r11) goto L_0x68bc47c;

    // 0x68bbea6..0x68bbec9: basic block 49
    // 0x68bbea6  lea rax,[r14*8]
    // 0x68bbeae  lea rcx,[rax+rax*2]
    // 0x68bbeb2  mov rbx,[r10+rcx]
    // 0x68bbeb6  mov r15,[r10+rcx+8]
    // 0x68bbebb  mov rdi,r15
    // 0x68bbebe  sub rdi,rbx
    // 0x68bbec1  mov r13,r15
    // 0x68bbec4  sub r13,rbx
    // 0x68bbec7  je short 0x68BBE9A
    // -> if ? == ? goto L_0x68bbe9a
    // -> if ? != ? goto L_0x68bbec9
    L_0x68bbea6:;
    rax = r14 * 8;
    rcx = rax + rax * 2;
    rbx = rd<std::uint64_t>(r10 + rcx);
    r15 = rd<std::uint64_t>(r10 + rcx + 8);
    rdi = r15 - rbx;
    r13 = r15 - rbx;
    if (r13 == 0) goto L_0x68bbe9a;

    // 0x68bbec9..0x68bbee9: basic block 50
    // 0x68bbec9  lea r8,[rsi+rcx]
    // 0x68bbecd  sar rdi,3
    // 0x68bbed1  mov r12,[rsi+rcx+8]
    // 0x68bbed6  mov rax,[r8+0x10]
    // 0x68bbeda  mov rdx,rax
    // 0x68bbedd  sub rdx,r12
    // 0x68bbee0  cmp r13,rdx
    // 0x68bbee3  jbe 0x68BBFE0
    // -> if ? <=u ? goto L_0x68bbfe0
    // -> if ? >u ? goto L_0x68bbee9
    L_0x68bbec9:;
    r8 = rsi + rcx;
    rdi = static_cast<std::uint64_t>(static_cast<std::int64_t>(rdi) >> 3);
    r12 = rd<std::uint64_t>(rsi + rcx + 8);
    rax = rd<std::uint64_t>(r8 + 0x10);
    rdx = rax - r12;
    if (r13 <= rdx) goto L_0x68bbfe0;

    // 0x68bbee9..0x68bbf18: basic block 51
    // 0x68bbee9  mov [rsp+0x30],r8
    // 0x68bbeee  mov rsi,[rsi+rcx]
    // 0x68bbef2  mov r10,r12
    // 0x68bbef5  sub r10,rsi
    // 0x68bbef8  mov r11,r10
    // 0x68bbefb  sar r11,3
    // 0x68bbeff  mov rdx,0x1FFFFFFFFFFFFFFF
    // 0x68bbf09  mov rcx,rdx
    // 0x68bbf0c  sub rcx,r11
    // 0x68bbf0f  cmp rdi,rcx
    // 0x68bbf12  ja 0x68BCCA6
    // -> if ? >u ? goto L_0x68bcca6
    // -> if ? <=u ? goto L_0x68bbf18
    L_0x68bbee9:;
    rsp_0x30 = r8;
    rsi = rd<std::uint64_t>(rsi + rcx);
    r10 = r12 - rsi;
    r11 = static_cast<std::uint64_t>(static_cast<std::int64_t>(r10) >> 3);
    rdx = 0x1FFFFFFFFFFFFFFFULL;
    rcx = rdx - r11;
    if (rdi > rcx) goto L_0x68bcca6;

    // 0x68bbf18..0x68bbf4c: basic block 52
    // 0x68bbf18  add r11,rdi
    // 0x68bbf1b  sub rax,rsi
    // 0x68bbf1e  sar rax,3
    // 0x68bbf22  mov rbp,rax
    // 0x68bbf25  shr rbp,1
    // 0x68bbf28  mov rcx,rdx
    // 0x68bbf2b  sub rcx,rbp
    // 0x68bbf2e  add rbp,rax
    // 0x68bbf31  cmp rbp,r11
    // 0x68bbf34  cmovbe rbp,r11
    // 0x68bbf38  cmp rax,rcx
    // 0x68bbf3b  cmova rbp,rdx
    // 0x68bbf3f  mov rax,rbp
    // 0x68bbf42  shr rax,0x3D
    // 0x68bbf46  jne 0x68BCCA1
    // -> if flags(Shr ..) != goto L_0x68bcca1
    // -> if flags(Shr ..) == goto L_0x68bbf4c
    L_0x68bbf18:;
    r11 += rdi;
    rax = static_cast<std::uint64_t>(static_cast<std::int64_t>(rax - rsi) >> 3);
    rbp = rax >> 1;
    rcx = rdx - rbp;
    rbp += rax;
    if (rbp <= r11) rbp = r11;
    if (rax > rcx) rbp = rdx;
    rax = rbp >> 0x3D;
    if (rax != 0) goto L_0x68bcca1;

    // 0x68bbf4c..0x68bbf5d: basic block 53
    // 0x68bbf4c  test rbp,rbp
    // 0x68bbf4f  mov [rsp+0x80],r14
    // 0x68bbf57  je 0x68BC109
    // -> if ? == 0 goto L_0x68bc109
    // -> if ? != 0 goto L_0x68bbf5d
    L_0x68bbf4c:;
    rsp_0x80 = r14;
    if (rbp == 0) goto L_0x68bc109;

    // 0x68bbf5d..0x68bbf7c: basic block 54
    // 0x68bbf5d  lea rdx,[rbp*8]
    // 0x68bbf65  cmp rbp,0x200
    // 0x68bbf6c  mov [rsp+0x50],r11
    // 0x68bbf71  mov [rsp+0x48],r10
    // 0x68bbf76  jb 0x68BC0CC
    // -> if ? <u 0x200 goto L_0x68bc0cc
    // -> if ? >=u 0x200 goto L_0x68bbf7c
    L_0x68bbf5d:;
    rdx = rbp * 8;
    rsp_0x50 = r11;
    rsp_0x48 = r10;
    if (rbp < 0x200ULL) goto L_0x68bc0cc;

    // 0x68bbf7c..0x68bbf8f: basic block 55
    // 0x68bbf7c  mov rax,0x1FFFFFFFFFFFFFFC
    // 0x68bbf86  cmp rbp,rax
    // 0x68bbf89  jae 0x68BCCA1
    // -> if ? >=u 0x1FFFFFFFFFFFFFFC goto L_0x68bcca1
    // -> if ? <u 0x1FFFFFFFFFFFFFFC goto L_0x68bbf8f
    L_0x68bbf7c:;
    rax = 0x1FFFFFFFFFFFFFFCULL;
    if (rbp >= rax) goto L_0x68bcca1;

    // 0x68bbf8f..0x68bbfb8: basic block 56
    // 0x68bbf8f  add rdx,0x27
    // 0x68bbf93  mov rcx,[0x1233E1A8]
    // 0x68bbf9a  mov rax,[rcx]
    // 0x68bbf9d  mov rax,[rax+8]
    // 0x68bbfa1  mov [rsp+0x60],rdx
    // 0x68bbfa6  call qword ptr [0xF99FFA0]
    // 0x68bbfac  mov r14,rax
    // 0x68bbfaf  test rax,rax
    // 0x68bbfb2  je 0x68BC46D
    // -> if ret@68bbfa6 == 0 goto L_0x68bc46d
    // -> if ret@68bbfa6 != 0 goto L_0x68bbfb8
    L_0x68bbf8f:;
    rdx += 0x27;
    rcx = native::gameData<std::uint64_t>(0x1233E1A8);
    rax = rd<std::uint64_t>(rcx);
    rax = rd<std::uint64_t>(rax + 8);
    rsp_0x60 = rdx;
    rax = reinterpret_cast<AllocFn>(rax)(rcx, rdx);
    r14 = rax;
    if (rax == 0) goto L_0x68bc46d;

    // 0x68bbfb8..0x68bbfd6: basic block 57
    // 0x68bbfb8  mov rax,r14
    // 0x68bbfbb  add r14,0x27
    // 0x68bbfbf  and r14,0xFFFFFFFFFFFFFFE0
    // 0x68bbfc3  mov [r14-8],rax
    // 0x68bbfc7  mov r11,[rsp+0x50]
    // 0x68bbfcc  mov r10,[rsp+0x48]
    // 0x68bbfd1  jmp 0x68BC10C
    // -> if jmp goto L_0x68bc10c
    L_0x68bbfb8:;
    rax = r14;
    r14 = (r14 + 0x27) & 0xFFFFFFFFFFFFFFE0ULL;
    wr<std::uint64_t>(r14 - 8, rax);
    r11 = rsp_0x50;
    r10 = rsp_0x48;
    goto L_0x68bc10c;

    // 0x68bbfd6..0x68bbfe0: basic block 58
    // 0x68bbfd6  nop [rax+rax]
    // -> if fallthrough goto L_0x68bbfe0
    L_0x68bbfd6:;

    // 0x68bbfe0..0x68bbfed: basic block 59
    // 0x68bbfe0  add r13,r12
    // 0x68bbfe3  mov [r8+8],r13
    // 0x68bbfe7  cmp rdi,4
    // 0x68bbfeb  jb short 0x68BBFFF
    // -> if ? <u 0x4 goto L_0x68bbfff
    // -> if ? >=u 0x4 goto L_0x68bbfed
    L_0x68bbfe0:;
    r13 += r12;
    wr<std::uint64_t>(r8 + 8, r13);
    if (rdi < 4ULL) goto L_0x68bbfff;

    // 0x68bbfed..0x68bbff6: basic block 60
    // 0x68bbfed  cmp r12,r15
    // 0x68bbff0  jae 0x68BC1FC
    // -> if ? >=u ? goto L_0x68bc1fc
    // -> if ? <u ? goto L_0x68bbff6
    L_0x68bbfed:;
    if (r12 >= r15) goto L_0x68bc1fc;

    // 0x68bbff6..0x68bbfff: basic block 61
    // 0x68bbff6  cmp rbx,r13
    // 0x68bbff9  jae 0x68BC1FC
    // -> if ? >=u ? goto L_0x68bc1fc
    // -> if ? <u ? goto L_0x68bbfff
    L_0x68bbff6:;
    if (rbx >= r13) goto L_0x68bc1fc;

    // 0x68bbfff..0x68bc008: basic block 62
    // 0x68bbfff  mov rdx,rdi
    // 0x68bc002  mov rax,rbx
    // 0x68bc005  mov rcx,r12
    // -> if fallthrough goto L_0x68bc008
    L_0x68bbfff:;
    rdx = rdi;
    rax = rbx;
    rcx = r12;

    // 0x68bc008..0x68bc011: basic block 63
    // 0x68bc008  mov r8,rdx
    // 0x68bc00b  and r8,3
    // 0x68bc00f  je short 0x68BC04A
    // -> if (? & 0x3) == 0 goto L_0x68bc04a
    // -> if (? & 0x3) != 0 goto L_0x68bc011
    L_0x68bc008:;
    r8 = rdx & 3;
    if (r8 == 0) goto L_0x68bc04a;

    // 0x68bc011..0x68bc020: basic block 64
    // 0x68bc011  xor r9d,r9d
    // 0x68bc014  nop [rax+rax]
    // -> if fallthrough goto L_0x68bc020
    L_0x68bc011:;
    r9 = 0;

    // 0x68bc020..0x68bc042: basic block 65
    // 0x68bc020  movss xmm0,[rax]
    // 0x68bc024  movss [rcx],xmm0
    // 0x68bc028  movss xmm0,[rax+4]
    // 0x68bc02d  movss [rcx+4],xmm0
    // 0x68bc032  add rcx,8
    // 0x68bc036  add rax,8
    // 0x68bc03a  inc r9
    // 0x68bc03d  cmp r8,r9
    // 0x68bc040  jne short 0x68BC020
    // -> if ? != ? goto L_0x68bc020
    // -> if ? == ? goto L_0x68bc042
    L_0x68bc020:;
    wr<float>(rcx, rd<float>(rax));
    wr<float>(rcx + 4, rd<float>(rax + 4));
    rcx += 8;
    rax += 8;
    r9++;
    if (r8 != r9) goto L_0x68bc020;

    // 0x68bc042..0x68bc04a: basic block 66
    // 0x68bc042  mov r8,rdx
    // 0x68bc045  sub r8,r9
    // 0x68bc048  jmp short 0x68BC04D
    // -> if jmp goto L_0x68bc04d
    L_0x68bc042:;
    r8 = rdx - r9;
    goto L_0x68bc04d;

    // 0x68bc04a..0x68bc04d: basic block 67
    // 0x68bc04a  mov r8,rdx
    // -> if fallthrough goto L_0x68bc04d
    L_0x68bc04a:;
    r8 = rdx;

    // 0x68bc04d..0x68bc05a: basic block 68
    // 0x68bc04d  dec rdx
    // 0x68bc050  cmp rdx,3
    // 0x68bc054  jb 0x68BBE9A
    // -> if ? <u 0x3 goto L_0x68bbe9a
    // -> if ? >=u 0x3 goto L_0x68bc05a
    L_0x68bc04d:;
    rdx--;
    if (rdx < 3ULL) goto L_0x68bbe9a;

    // 0x68bc05a..0x68bc060: basic block 69
    // 0x68bc05a  xor edx,edx
    // 0x68bc05c  nop [rax]
    // -> if fallthrough goto L_0x68bc060
    L_0x68bc05a:;
    rdx = 0;

    // 0x68bc060..0x68bc0c7: basic block 70
    // 0x68bc060  movss xmm0,[rax+rdx*8]
    // 0x68bc065  movss [rcx+rdx*8],xmm0
    // 0x68bc06a  movss xmm0,[rax+rdx*8+4]
    // 0x68bc070  movss [rcx+rdx*8+4],xmm0
    // 0x68bc076  movss xmm0,[rax+rdx*8+8]
    // 0x68bc07c  movss [rcx+rdx*8+8],xmm0
    // 0x68bc082  movss xmm0,[rax+rdx*8+0xC]
    // 0x68bc088  movss [rcx+rdx*8+0xC],xmm0
    // 0x68bc08e  movss xmm0,[rax+rdx*8+0x10]
    // 0x68bc094  movss [rcx+rdx*8+0x10],xmm0
    // 0x68bc09a  movss xmm0,[rax+rdx*8+0x14]
    // 0x68bc0a0  movss [rcx+rdx*8+0x14],xmm0
    // 0x68bc0a6  movss xmm0,[rax+rdx*8+0x18]
    // 0x68bc0ac  movss [rcx+rdx*8+0x18],xmm0
    // 0x68bc0b2  movss xmm0,[rax+rdx*8+0x1C]
    // 0x68bc0b8  movss [rcx+rdx*8+0x1C],xmm0
    // 0x68bc0be  add rdx,4
    // 0x68bc0c2  cmp r8,rdx
    // 0x68bc0c5  jne short 0x68BC060
    // -> if ? != ? goto L_0x68bc060
    // -> if ? == ? goto L_0x68bc0c7
    L_0x68bc060:;
    wr<float>(rcx + rdx * 8, rd<float>(rax + rdx * 8));
    wr<float>(rcx + rdx * 8 + 4, rd<float>(rax + rdx * 8 + 4));
    wr<float>(rcx + rdx * 8 + 8, rd<float>(rax + rdx * 8 + 8));
    wr<float>(rcx + rdx * 8 + 0xC, rd<float>(rax + rdx * 8 + 0xC));
    wr<float>(rcx + rdx * 8 + 0x10, rd<float>(rax + rdx * 8 + 0x10));
    wr<float>(rcx + rdx * 8 + 0x14, rd<float>(rax + rdx * 8 + 0x14));
    wr<float>(rcx + rdx * 8 + 0x18, rd<float>(rax + rdx * 8 + 0x18));
    wr<float>(rcx + rdx * 8 + 0x1C, rd<float>(rax + rdx * 8 + 0x1C));
    rdx += 4;
    if (r8 != rdx) goto L_0x68bc060;

    // 0x68bc0c7..0x68bc0cc: basic block 71
    // 0x68bc0c7  jmp 0x68BBE9A
    // -> if jmp goto L_0x68bbe9a
    L_0x68bc0c7:;
    goto L_0x68bbe9a;

    // 0x68bc0cc..0x68bc0f2: basic block 72
    // 0x68bc0cc  mov rcx,[0x1233E1A8]
    // 0x68bc0d3  mov rax,[rcx]
    // 0x68bc0d6  mov rax,[rax+8]
    // 0x68bc0da  call qword ptr [0xF99FFA0]
    // 0x68bc0e0  mov r10,[rsp+0x48]
    // 0x68bc0e5  mov r11,[rsp+0x50]
    // 0x68bc0ea  mov r14,rax
    // 0x68bc0ed  test rax,rax
    // 0x68bc0f0  jne short 0x68BC10C
    // -> if ret@68bc0da != 0 goto L_0x68bc10c
    // -> if ret@68bc0da == 0 goto L_0x68bc0f2
    L_0x68bc0cc:;
    rcx = native::gameData<std::uint64_t>(0x1233E1A8);
    rax = rd<std::uint64_t>(rcx);
    rax = rd<std::uint64_t>(rax + 8);
    rax = reinterpret_cast<AllocFn>(rax)(rcx, rdx);
    r10 = rsp_0x48;
    r11 = rsp_0x50;
    r14 = rax;
    if (rax != 0) goto L_0x68bc10c;

    // 0x68bc0f2..0x68bc109: basic block 73
    // 0x68bc0f2  lea rcx,[rbp*8]
    // 0x68bc0fa  call 0x9BC830
    // 0x68bc0ff  mov r10,[rsp+0x48]
    // 0x68bc104  mov r11,[rsp+0x50]
    // -> if fallthrough goto L_0x68bc109
    L_0x68bc0f2:;
    rcx = rbp * 8;
    sub_9bc830(rcx);
    r10 = rsp_0x48;
    r11 = rsp_0x50;

    // 0x68bc109..0x68bc10c: basic block 74
    // 0x68bc109  xor r14d,r14d
    // -> if fallthrough goto L_0x68bc10c
    L_0x68bc109:;
    r14 = 0;

    // 0x68bc10c..0x68bc116: basic block 75
    // 0x68bc10c  lea rax,[r14+r10]
    // 0x68bc110  cmp rdi,6
    // 0x68bc114  jb short 0x68BC132
    // -> if ? <u 0x6 goto L_0x68bc132
    // -> if ? >=u 0x6 goto L_0x68bc116
    L_0x68bc10c:;
    rax = r14 + r10;
    if (rdi < 6ULL) goto L_0x68bc132;

    // 0x68bc116..0x68bc11f: basic block 76
    // 0x68bc116  cmp rax,r15
    // 0x68bc119  jae 0x68BC24D
    // -> if ? >=u ? goto L_0x68bc24d
    // -> if ? <u ? goto L_0x68bc11f
    L_0x68bc116:;
    if (rax >= r15) goto L_0x68bc24d;

    // 0x68bc11f..0x68bc132: basic block 77
    // 0x68bc11f  lea rcx,[r12+r13]
    // 0x68bc123  sub rcx,rsi
    // 0x68bc126  add rcx,r14
    // 0x68bc129  cmp rbx,rcx
    // 0x68bc12c  jae 0x68BC24D
    // -> if ? >=u ? goto L_0x68bc24d
    // -> if ? <u ? goto L_0x68bc132
    L_0x68bc11f:;
    rcx = (r12 + r13) - rsi + r14;
    if (rbx >= rcx) goto L_0x68bc24d;

    // 0x68bc132..0x68bc13d: basic block 78
    // 0x68bc132  mov rdx,rdi
    // 0x68bc135  mov rcx,rbx
    // 0x68bc138  mov rdi,[rsp+0x30]
    // -> if fallthrough goto L_0x68bc13d
    L_0x68bc132:;
    rdx = rdi;
    rcx = rbx;
    rdi = rsp_0x30;

    // 0x68bc13d..0x68bc146: basic block 79
    // 0x68bc13d  mov r8,rdx
    // 0x68bc140  and r8,3
    // 0x68bc144  je short 0x68BC17A
    // -> if (? & 0x3) == 0 goto L_0x68bc17a
    // -> if (? & 0x3) != 0 goto L_0x68bc146
    L_0x68bc13d:;
    r8 = rdx & 3;
    if (r8 == 0) goto L_0x68bc17a;

    // 0x68bc146..0x68bc150: basic block 80
    // 0x68bc146  xor r9d,r9d
    // 0x68bc149  nop [rax]
    // -> if fallthrough goto L_0x68bc150
    L_0x68bc146:;
    r9 = 0;

    // 0x68bc150..0x68bc172: basic block 81
    // 0x68bc150  movss xmm0,[rcx]
    // 0x68bc154  movss [rax],xmm0
    // 0x68bc158  movss xmm0,[rcx+4]
    // 0x68bc15d  movss [rax+4],xmm0
    // 0x68bc162  add rax,8
    // 0x68bc166  add rcx,8
    // 0x68bc16a  inc r9
    // 0x68bc16d  cmp r8,r9
    // 0x68bc170  jne short 0x68BC150
    // -> if ? != ? goto L_0x68bc150
    // -> if ? == ? goto L_0x68bc172
    L_0x68bc150:;
    wr<float>(rax, rd<float>(rcx));
    wr<float>(rax + 4, rd<float>(rcx + 4));
    rax += 8;
    rcx += 8;
    r9++;
    if (r8 != r9) goto L_0x68bc150;

    // 0x68bc172..0x68bc17a: basic block 82
    // 0x68bc172  mov r8,rdx
    // 0x68bc175  sub r8,r9
    // 0x68bc178  jmp short 0x68BC17D
    // -> if jmp goto L_0x68bc17d
    L_0x68bc172:;
    r8 = rdx - r9;
    goto L_0x68bc17d;

    // 0x68bc17a..0x68bc17d: basic block 83
    // 0x68bc17a  mov r8,rdx
    // -> if fallthrough goto L_0x68bc17d
    L_0x68bc17a:;
    r8 = rdx;

    // 0x68bc17d..0x68bc18a: basic block 84
    // 0x68bc17d  dec rdx
    // 0x68bc180  cmp rdx,3
    // 0x68bc184  jb 0x68BC2A0
    // -> if ? <u 0x3 goto L_0x68bc2a0
    // -> if ? >=u 0x3 goto L_0x68bc18a
    L_0x68bc17d:;
    rdx--;
    if (rdx < 3ULL) goto L_0x68bc2a0;

    // 0x68bc18a..0x68bc190: basic block 85
    // 0x68bc18a  xor edx,edx
    // 0x68bc18c  nop [rax]
    // -> if fallthrough goto L_0x68bc190
    L_0x68bc18a:;
    rdx = 0;

    // 0x68bc190..0x68bc1f7: basic block 86
    // 0x68bc190  movss xmm0,[rcx+rdx*8]
    // 0x68bc195  movss [rax+rdx*8],xmm0
    // 0x68bc19a  movss xmm0,[rcx+rdx*8+4]
    // 0x68bc1a0  movss [rax+rdx*8+4],xmm0
    // 0x68bc1a6  movss xmm0,[rcx+rdx*8+8]
    // 0x68bc1ac  movss [rax+rdx*8+8],xmm0
    // 0x68bc1b2  movss xmm0,[rcx+rdx*8+0xC]
    // 0x68bc1b8  movss [rax+rdx*8+0xC],xmm0
    // 0x68bc1be  movss xmm0,[rcx+rdx*8+0x10]
    // 0x68bc1c4  movss [rax+rdx*8+0x10],xmm0
    // 0x68bc1ca  movss xmm0,[rcx+rdx*8+0x14]
    // 0x68bc1d0  movss [rax+rdx*8+0x14],xmm0
    // 0x68bc1d6  movss xmm0,[rcx+rdx*8+0x18]
    // 0x68bc1dc  movss [rax+rdx*8+0x18],xmm0
    // 0x68bc1e2  movss xmm0,[rcx+rdx*8+0x1C]
    // 0x68bc1e8  movss [rax+rdx*8+0x1C],xmm0
    // 0x68bc1ee  add rdx,4
    // 0x68bc1f2  cmp r8,rdx
    // 0x68bc1f5  jne short 0x68BC190
    // -> if ? != ? goto L_0x68bc190
    // -> if ? == ? goto L_0x68bc1f7
    L_0x68bc190:;
    wr<float>(rax + rdx * 8, rd<float>(rcx + rdx * 8));
    wr<float>(rax + rdx * 8 + 4, rd<float>(rcx + rdx * 8 + 4));
    wr<float>(rax + rdx * 8 + 8, rd<float>(rcx + rdx * 8 + 8));
    wr<float>(rax + rdx * 8 + 0xC, rd<float>(rcx + rdx * 8 + 0xC));
    wr<float>(rax + rdx * 8 + 0x10, rd<float>(rcx + rdx * 8 + 0x10));
    wr<float>(rax + rdx * 8 + 0x14, rd<float>(rcx + rdx * 8 + 0x14));
    wr<float>(rax + rdx * 8 + 0x18, rd<float>(rcx + rdx * 8 + 0x18));
    wr<float>(rax + rdx * 8 + 0x1C, rd<float>(rcx + rdx * 8 + 0x1C));
    rdx += 4;
    if (r8 != rdx) goto L_0x68bc190;

    // 0x68bc1f7..0x68bc1fc: basic block 87
    // 0x68bc1f7  jmp 0x68BC2A0
    // -> if jmp goto L_0x68bc2a0
    L_0x68bc1f7:;
    goto L_0x68bc2a0;

    // 0x68bc1fc..0x68bc220: basic block 88
    // 0x68bc1fc  mov r8,rdi
    // 0x68bc1ff  and r8,0xFFFFFFFFFFFFFFFC
    // 0x68bc203  mov edx,edi
    // 0x68bc205  and edx,3
    // 0x68bc208  lea rax,[rbx+r8*8]
    // 0x68bc20c  lea rcx,[r12+r8*8]
    // 0x68bc210  xor r9d,r9d
    // 0x68bc213  nop [rax+rax]
    // -> if fallthrough goto L_0x68bc220
    L_0x68bc1fc:;
    r8 = rdi & 0xFFFFFFFFFFFFFFFCULL;
    rdx = rdi & 3;
    rax = rbx + r8 * 8;
    rcx = r12 + r8 * 8;
    r9 = 0;

    // 0x68bc220..0x68bc23f: basic block 89
    // 0x68bc220  movups xmm0,[rbx+r9*8]
    // 0x68bc225  movups xmm1,[rbx+r9*8+0x10]
    // 0x68bc22b  movups [r12+r9*8],xmm0
    // 0x68bc230  movups [r12+r9*8+0x10],xmm1
    // 0x68bc236  add r9,4
    // 0x68bc23a  cmp r8,r9
    // 0x68bc23d  jne short 0x68BC220
    // -> if ? != ? goto L_0x68bc220
    // -> if ? == ? goto L_0x68bc23f
    L_0x68bc220:;
    xmm0 = load_u128(rbx + r9 * 8);
    xmm1 = load_u128(rbx + r9 * 8 + 0x10);
    store_u128(r12 + r9 * 8, xmm0);
    store_u128(r12 + r9 * 8 + 0x10, xmm1);
    r9 += 4;
    if (r8 != r9) goto L_0x68bc220;

    // 0x68bc23f..0x68bc248: basic block 90
    // 0x68bc23f  cmp rdi,r8
    // 0x68bc242  je 0x68BBE9A
    // -> if ? == ? goto L_0x68bbe9a
    // -> if ? != ? goto L_0x68bc248
    L_0x68bc23f:;
    if (rdi == r8) goto L_0x68bbe9a;

    // 0x68bc248..0x68bc24d: basic block 91
    // 0x68bc248  jmp 0x68BC008
    // -> if jmp goto L_0x68bc008
    L_0x68bc248:;
    goto L_0x68bc008;

    // 0x68bc24d..0x68bc270: basic block 92
    // 0x68bc24d  mov r8,rdi
    // 0x68bc250  and r8,0xFFFFFFFFFFFFFFFC
    // 0x68bc254  mov edx,edi
    // 0x68bc256  and edx,3
    // 0x68bc259  lea rcx,[rbx+r8*8]
    // 0x68bc25d  lea rax,[rax+r8*8]
    // 0x68bc261  mov r15,r10
    // 0x68bc264  lea r9,[r14+r10]
    // 0x68bc268  add r9,0x10
    // 0x68bc26c  xor r10d,r10d
    // 0x68bc26f  nop
    // -> if fallthrough goto L_0x68bc270
    L_0x68bc24d:;
    r8 = rdi & 0xFFFFFFFFFFFFFFFCULL;
    rdx = rdi & 3;
    rcx = rbx + r8 * 8;
    rax = rax + r8 * 8;
    r15 = r10;
    r9 = r14 + r10 + 0x10;
    r10 = 0;

    // 0x68bc270..0x68bc28f: basic block 93
    // 0x68bc270  movups xmm0,[rbx+r10*8]
    // 0x68bc275  movups xmm1,[rbx+r10*8+0x10]
    // 0x68bc27b  movups [r9+r10*8-0x10],xmm0
    // 0x68bc281  movups [r9+r10*8],xmm1
    // 0x68bc286  add r10,4
    // 0x68bc28a  cmp r8,r10
    // 0x68bc28d  jne short 0x68BC270
    // -> if ? != ? goto L_0x68bc270
    // -> if ? == ? goto L_0x68bc28f
    L_0x68bc270:;
    xmm0 = load_u128(rbx + r10 * 8);
    xmm1 = load_u128(rbx + r10 * 8 + 0x10);
    store_u128(r9 + r10 * 8 - 0x10, xmm0);
    store_u128(r9 + r10 * 8, xmm1);
    r10 += 4;
    if (r8 != r10) goto L_0x68bc270;

    // 0x68bc28f..0x68bc2a0: basic block 94
    // 0x68bc28f  cmp rdi,r8
    // 0x68bc292  mov rdi,[rsp+0x30]
    // 0x68bc297  mov r10,r15
    // 0x68bc29a  jne 0x68BC13D
    // -> if ? != ? goto L_0x68bc13d
    // -> if ? == ? goto L_0x68bc2a0
    L_0x68bc28f:;
    {
        std::uint64_t saved_rdi = rdi;
        rdi = rsp_0x30;
        r10 = r15;
        if (saved_rdi != r8) goto L_0x68bc13d;
    }

    // 0x68bc2a0..0x68bc2a6: basic block 95
    // 0x68bc2a0  cmp r13,8
    // 0x68bc2a4  jne short 0x68BC319
    // -> if ? != 0x8 goto L_0x68bc319
    // -> if ? == 0x8 goto L_0x68bc2a6
    L_0x68bc2a0:;
    if (r13 != 8) goto L_0x68bc319;

    // 0x68bc2a6..0x68bc2af: basic block 96
    // 0x68bc2a6  cmp rsi,r12
    // 0x68bc2a9  je 0x68BC387
    // -> if ? == ? goto L_0x68bc387
    // -> if ? != ? goto L_0x68bc2af
    L_0x68bc2a6:;
    if (rsi == r12) goto L_0x68bc387;

    // 0x68bc2af..0x68bc2b9: basic block 97
    // 0x68bc2af  add r10,0xFFFFFFFFFFFFFFF8
    // 0x68bc2b3  cmp r10,0x28
    // 0x68bc2b7  jb short 0x68BC2E1
    // -> if ? <u 0x28 goto L_0x68bc2e1
    // -> if ? >=u 0x28 goto L_0x68bc2b9
    L_0x68bc2af:;
    r10 += 0xFFFFFFFFFFFFFFF8ULL;
    if (r10 < 0x28ULL) goto L_0x68bc2e1;

    // 0x68bc2b9..0x68bc2d1: basic block 98
    // 0x68bc2b9  mov rax,r10
    // 0x68bc2bc  and rax,0xFFFFFFFFFFFFFFF8
    // 0x68bc2c0  lea rcx,[rsi+rax]
    // 0x68bc2c4  add rcx,8
    // 0x68bc2c8  cmp r14,rcx
    // 0x68bc2cb  jae 0x68BC3CB
    // -> if ? >=u ? goto L_0x68bc3cb
    // -> if ? <u ? goto L_0x68bc2d1
    L_0x68bc2b9:;
    rax = r10 & 0xFFFFFFFFFFFFFFF8ULL;
    rcx = rsi + rax + 8;
    if (r14 >= rcx) goto L_0x68bc3cb;

    // 0x68bc2d1..0x68bc2e1: basic block 99
    // 0x68bc2d1  add rax,r14
    // 0x68bc2d4  add rax,8
    // 0x68bc2d8  cmp rsi,rax
    // 0x68bc2db  jae 0x68BC3CB
    // -> if ? >=u ? goto L_0x68bc3cb
    // -> if ? <u ? goto L_0x68bc2e1
    L_0x68bc2d1:;
    rax = rax + r14 + 8;
    if (rsi >= rax) goto L_0x68bc3cb;

    // 0x68bc2e1..0x68bc2e7: basic block 100
    // 0x68bc2e1  mov rax,rsi
    // 0x68bc2e4  mov rcx,r14
    // -> if fallthrough goto L_0x68bc2e7
    L_0x68bc2e1:;
    rax = rsi;
    rcx = r14;

    // 0x68bc2e7..0x68bc2f0: basic block 101
    // 0x68bc2e7  xor edx,edx
    // 0x68bc2e9  nop [rax]
    // -> if fallthrough goto L_0x68bc2f0
    L_0x68bc2e7:;
    rdx = 0;

    // 0x68bc2f0..0x68bc317: basic block 102
    // 0x68bc2f0  movss xmm0,[rax+rdx]
    // 0x68bc2f5  movss [rcx+rdx],xmm0
    // 0x68bc2fa  movss xmm0,[rax+rdx+4]
    // 0x68bc300  movss [rcx+rdx+4],xmm0
    // 0x68bc306  lea r8,[rax+rdx]
    // 0x68bc30a  add r8,8
    // 0x68bc30e  add rdx,8
    // 0x68bc312  cmp r8,r12
    // 0x68bc315  jne short 0x68BC2F0
    // -> if ? != ? goto L_0x68bc2f0
    // -> if ? == ? goto L_0x68bc317
    L_0x68bc2f0:;
    wr<float>(rcx + rdx, rd<float>(rax + rdx));
    wr<float>(rcx + rdx + 4, rd<float>(rax + rdx + 4));
    r8 = rax + rdx + 8;
    rdx += 8;
    if (r8 != r12) goto L_0x68bc2f0;

    // 0x68bc317..0x68bc319: basic block 103
    // 0x68bc317  jmp short 0x68BC387
    // -> if jmp goto L_0x68bc387
    L_0x68bc317:;
    goto L_0x68bc387;

    // 0x68bc319..0x68bc31e: basic block 104
    // 0x68bc319  cmp rsi,r12
    // 0x68bc31c  je short 0x68BC387
    // -> if ? == ? goto L_0x68bc387
    // -> if ? != ? goto L_0x68bc31e
    L_0x68bc319:;
    if (rsi == r12) goto L_0x68bc387;

    // 0x68bc31e..0x68bc328: basic block 105
    // 0x68bc31e  add r10,0xFFFFFFFFFFFFFFF8
    // 0x68bc322  cmp r10,0x28
    // 0x68bc326  jb short 0x68BC350
    // -> if ? <u 0x28 goto L_0x68bc350
    // -> if ? >=u 0x28 goto L_0x68bc328
    L_0x68bc31e:;
    r10 += 0xFFFFFFFFFFFFFFF8ULL;
    if (r10 < 0x28ULL) goto L_0x68bc350;

    // 0x68bc328..0x68bc340: basic block 106
    // 0x68bc328  mov rax,r10
    // 0x68bc32b  and rax,0xFFFFFFFFFFFFFFF8
    // 0x68bc32f  lea rcx,[rsi+rax]
    // 0x68bc333  add rcx,8
    // 0x68bc337  cmp r14,rcx
    // 0x68bc33a  jae 0x68BC41D
    // -> if ? >=u ? goto L_0x68bc41d
    // -> if ? <u ? goto L_0x68bc340
    L_0x68bc328:;
    rax = r10 & 0xFFFFFFFFFFFFFFF8ULL;
    rcx = rsi + rax + 8;
    if (r14 >= rcx) goto L_0x68bc41d;

    // 0x68bc340..0x68bc350: basic block 107
    // 0x68bc340  add rax,r14
    // 0x68bc343  add rax,8
    // 0x68bc347  cmp rsi,rax
    // 0x68bc34a  jae 0x68BC41D
    // -> if ? >=u ? goto L_0x68bc41d
    // -> if ? <u ? goto L_0x68bc350
    L_0x68bc340:;
    rax = rax + r14 + 8;
    if (rsi >= rax) goto L_0x68bc41d;

    // 0x68bc350..0x68bc356: basic block 108
    // 0x68bc350  mov rax,rsi
    // 0x68bc353  mov rcx,r14
    // -> if fallthrough goto L_0x68bc356
    L_0x68bc350:;
    rax = rsi;
    rcx = r14;

    // 0x68bc356..0x68bc360: basic block 109
    // 0x68bc356  xor edx,edx
    // 0x68bc358  nop [rax+rax]
    // -> if fallthrough goto L_0x68bc360
    L_0x68bc356:;
    rdx = 0;

    // 0x68bc360..0x68bc387: basic block 110
    // 0x68bc360  movss xmm0,[rax+rdx]
    // 0x68bc365  movss [rcx+rdx],xmm0
    // 0x68bc36a  movss xmm0,[rax+rdx+4]
    // 0x68bc370  movss [rcx+rdx+4],xmm0
    // 0x68bc376  lea r8,[rax+rdx]
    // 0x68bc37a  add r8,8
    // 0x68bc37e  add rdx,8
    // 0x68bc382  cmp r8,r12
    // 0x68bc385  jne short 0x68BC360
    // -> if ? != ? goto L_0x68bc360
    // -> if ? == ? goto L_0x68bc387
    L_0x68bc360:;
    wr<float>(rcx + rdx, rd<float>(rax + rdx));
    wr<float>(rcx + rdx + 4, rd<float>(rax + rdx + 4));
    r8 = rax + rdx + 8;
    rdx += 8;
    if (r8 != r12) goto L_0x68bc360;

    // 0x68bc387..0x68bc393: basic block 111
    // 0x68bc387  mov rcx,[rdi]
    // 0x68bc38a  test rcx,rcx
    // 0x68bc38d  je 0x68BBE70
    // -> if ? == 0 goto L_0x68bbe70
    // -> if ? != 0 goto L_0x68bc393
    L_0x68bc387:;
    rcx = rd<std::uint64_t>(rdi);
    if (rcx == 0) goto L_0x68bbe70;

    // 0x68bc393..0x68bc3a7: basic block 112
    // 0x68bc393  mov rdx,[rdi+0x10]
    // 0x68bc397  sub rdx,rcx
    // 0x68bc39a  cmp rdx,0x1000
    // 0x68bc3a1  jb 0x68BBE65
    // -> if ? <u 0x1000 goto L_0x68bbe65
    // -> if ? >=u 0x1000 goto L_0x68bc3a7
    L_0x68bc393:;
    rdx = rd<std::uint64_t>(rdi + 0x10) - rcx;
    if (rdx < 0x1000ULL) goto L_0x68bbe65;

    // 0x68bc3a7..0x68bc3bc: basic block 113
    // 0x68bc3a7  mov rax,[rcx-8]
    // 0x68bc3ab  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x68bc3af  sub rcx,rax
    // 0x68bc3b2  cmp rcx,0x20
    // 0x68bc3b6  jae 0x68BCCAB
    // -> if ? >=u 0x20 goto L_0x68bccab
    // -> if ? <u 0x20 goto L_0x68bc3bc
    L_0x68bc3a7:;
    rax = rd<std::uint64_t>(rcx - 8);
    rcx = (rcx - 8) - rax;
    if (rcx >= 0x20ULL) goto L_0x68bccab;

    // 0x68bc3bc..0x68bc3cb: basic block 114
    // 0x68bc3bc  mov rsi,r11
    // 0x68bc3bf  add rdx,0x27
    // 0x68bc3c3  mov rcx,rax
    // 0x68bc3c6  jmp 0x68BBE68
    // -> if jmp goto L_0x68bbe68
    L_0x68bc3bc:;
    rsi = r11;
    rdx += 0x27;
    rcx = rax;
    goto L_0x68bbe68;

    // 0x68bc3cb..0x68bc3f0: basic block 115
    // 0x68bc3cb  shr r10,3
    // 0x68bc3cf  inc r10
    // 0x68bc3d2  mov rdx,r10
    // 0x68bc3d5  and rdx,0xFFFFFFFFFFFFFFFC
    // 0x68bc3d9  lea rax,[rsi+rdx*8]
    // 0x68bc3dd  lea rcx,[r14+rdx*8]
    // 0x68bc3e1  xor r8d,r8d
    // 0x68bc3e4  nop [rax+rax]
    // -> if fallthrough goto L_0x68bc3f0
    L_0x68bc3cb:;
    r10 = (r10 >> 3) + 1;
    rdx = r10 & 0xFFFFFFFFFFFFFFFCULL;
    rax = rsi + rdx * 8;
    rcx = r14 + rdx * 8;
    r8 = 0;

    // 0x68bc3f0..0x68bc40f: basic block 116
    // 0x68bc3f0  movups xmm0,[rsi+r8*8]
    // 0x68bc3f5  movups xmm1,[rsi+r8*8+0x10]
    // 0x68bc3fb  movups [r14+r8*8],xmm0
    // 0x68bc400  movups [r14+r8*8+0x10],xmm1
    // 0x68bc406  add r8,4
    // 0x68bc40a  cmp rdx,r8
    // 0x68bc40d  jne short 0x68BC3F0
    // -> if ? != ? goto L_0x68bc3f0
    // -> if ? == ? goto L_0x68bc40f
    L_0x68bc3f0:;
    xmm0 = load_u128(rsi + r8 * 8);
    xmm1 = load_u128(rsi + r8 * 8 + 0x10);
    store_u128(r14 + r8 * 8, xmm0);
    store_u128(r14 + r8 * 8 + 0x10, xmm1);
    r8 += 4;
    if (rdx != r8) goto L_0x68bc3f0;

    // 0x68bc40f..0x68bc418: basic block 117
    // 0x68bc40f  cmp r10,rdx
    // 0x68bc412  jne 0x68BC2E7
    // -> if ? != ? goto L_0x68bc2e7
    // -> if ? == ? goto L_0x68bc418
    L_0x68bc40f:;
    if (r10 != rdx) goto L_0x68bc2e7;

    // 0x68bc418..0x68bc41d: basic block 118
    // 0x68bc418  jmp 0x68BC387
    // -> if jmp goto L_0x68bc387
    L_0x68bc418:;
    goto L_0x68bc387;

    // 0x68bc41d..0x68bc440: basic block 119
    // 0x68bc41d  shr r10,3
    // 0x68bc421  inc r10
    // 0x68bc424  mov rdx,r10
    // 0x68bc427  and rdx,0xFFFFFFFFFFFFFFFC
    // 0x68bc42b  lea rax,[rsi+rdx*8]
    // 0x68bc42f  lea rcx,[r14+rdx*8]
    // 0x68bc433  xor r8d,r8d
    // 0x68bc436  nop [rax+rax]
    // -> if fallthrough goto L_0x68bc440
    L_0x68bc41d:;
    r10 = (r10 >> 3) + 1;
    rdx = r10 & 0xFFFFFFFFFFFFFFFCULL;
    rax = rsi + rdx * 8;
    rcx = r14 + rdx * 8;
    r8 = 0;

    // 0x68bc440..0x68bc46d: basic block 120
    L_0x68bc440:;
    xmm0 = load_u128(rsi + r8 * 8);
    xmm1 = load_u128(rsi + r8 * 8 + 0x10);
    store_u128(r14 + r8 * 8, xmm0);
    store_u128(r14 + r8 * 8 + 0x10, xmm1);
    r8 += 4;
    if (rdx != r8) goto L_0x68bc440;
    if (r10 != rdx) goto L_0x68bc356;
    goto L_0x68bc387;

    // 0x68bc46d..0x68bc47c: basic block 121
    L_0x68bc46d:;
    rcx = rsp_0x60;
    sub_9bc830(rcx);
    goto L_0x68bbfb8;

    // 0x68bc47c..0x68bc58b: basic block 122
    L_0x68bc47c:;
    rsi = rsp_0x38;
    rcx = rsi + 0x68;
    rdi = rsp_0x40;
    r8 = rd<std::uint64_t>(rdi + 0x68);
    r9 = rd<std::uint64_t>(rdi + 0x70);
    rdx = rd<std::uint64_t>(rsi + 0x70);
    r9 = static_cast<std::uint64_t>(static_cast<std::int64_t>(r9 - r8) >> 2);
    sub_1d0f00(rcx, rdx, r8, static_cast<std::int64_t>(r9));
    rbx = rd<std::uint64_t>(rdi + 0x20);
    rbp = rd<std::uint64_t>(rdi + 0x28);
    r12 = rbp - rbx;
    rbp = rbp - rbx;
    if (rbp == 0) goto L_0x68bc85c;
    r12 = static_cast<std::uint64_t>(static_cast<std::int64_t>(r12) >> 4);
    r14 = rd<std::uint64_t>(rsi + 0x28);
    rax = rd<std::uint64_t>(rsi + 0x30);
    rcx = rax - r14;
    if (rbp <= rcx) goto L_0x68bc59f;
    r13 = rd<std::uint64_t>(rsi + 0x20);
    rsi = r14 - r13;
    rdi = static_cast<std::uint64_t>(static_cast<std::int64_t>(rsi) >> 4);
    rdx = 0xFFFFFFFFFFFFFFFULL;
    rcx = rdx - rdi;
    if (r12 > rcx) goto L_0x68bccc9;
    rdi += r12;
    rax = static_cast<std::uint64_t>(static_cast<std::int64_t>(rax - r13) >> 4);
    rcx = rax >> 1;
    r8 = rdx - rcx;
    rcx += rax;
    if (rcx <= rdi) rcx = rdi;
    if (rax > r8) rcx = rdx;
    rax = rcx >> 0x3C;
    if (rax != 0) goto L_0x68bcca1;
    rdx = rcx << 4;
    rsp_0x30 = rdx;
    if (rcx == 0) goto L_0x68bc68b;
    if (rcx < 0x100ULL) goto L_0x68bc665;
    rax = 0xFFFFFFFFFFFFFFEULL;
    if (rcx >= rax) goto L_0x68bcca1;
    r15 = rdx + 0x27;
    rcx = native::gameData<std::uint64_t>(0x1233E1A8);
    rax = rd<std::uint64_t>(rcx);
    rax = rd<std::uint64_t>(rax + 8);
    rdx = r15;
    rax = reinterpret_cast<AllocFn>(rax)(rcx, rdx);
    if (rax == 0) goto L_0x68bcc7b;

    // 0x68bc58b..0x68bc59f: basic block 123
    L_0x68bc58b:;
    r15 = (rax + 0x27) & 0xFFFFFFFFFFFFFFE0ULL;
    wr<std::uint64_t>(r15 - 8, rax);
    goto L_0x68bc68e;

    // 0x68bc59f..0x68bc665: basic block 124
    L_0x68bc59f:;
    rax = r14 + rbp;
    wr<std::uint64_t>(rsi + 0x28, rax);
    if ((rbp & 0x10) == 0) goto L_0x68bc5e2;
    wr<float>(r14, rd<float>(rbx));
    wr<float>(r14 + 4, rd<float>(rbx + 4));
    wr<float>(r14 + 8, rd<float>(rbx + 8));
    wr<float>(r14 + 0xC, rd<float>(rbx + 0xC));
    r14 += 0x10;
    rbx += 0x10;
    r12--;

    L_0x68bc5e2:;
    if (rbp == 0x10) goto L_0x68bc85c;
    rax = 0;

    L_0x68bc5f0:;
    wr<float>(r14 + rax, rd<float>(rbx + rax));
    wr<float>(r14 + rax + 4, rd<float>(rbx + rax + 4));
    wr<float>(r14 + rax + 8, rd<float>(rbx + rax + 8));
    wr<float>(r14 + rax + 0xC, rd<float>(rbx + rax + 0xC));
    wr<float>(r14 + rax + 0x10, rd<float>(rbx + rax + 0x10));
    wr<float>(r14 + rax + 0x14, rd<float>(rbx + rax + 0x14));
    wr<float>(r14 + rax + 0x18, rd<float>(rbx + rax + 0x18));
    wr<float>(r14 + rax + 0x1C, rd<float>(rbx + rax + 0x1C));
    rax += 0x20;
    r12 -= 2;
    if (r12 != 0) goto L_0x68bc5f0;
    goto L_0x68bc85c;

    // 0x68bc665..0x68bc68e: basic block 125
    L_0x68bc665:;
    rcx = native::gameData<std::uint64_t>(0x1233E1A8);
    rax = rd<std::uint64_t>(rcx);
    rax = rd<std::uint64_t>(rax + 8);
    rax = reinterpret_cast<AllocFn>(rax)(rcx, rdx);
    r15 = rax;
    if (rax != 0) goto L_0x68bc68e;
    rcx = rsp_0x30;
    sub_9bc830(rcx);

    L_0x68bc68b:;
    r15 = 0;

    // 0x68bc68e..0x68bc85c: basic block 126
    L_0x68bc68e:;
    rsi += r15;
    if ((rbp & 0x10) == 0) goto L_0x68bc6c8;
    wr<float>(rsi, rd<float>(rbx));
    wr<float>(rsi + 4, rd<float>(rbx + 4));
    wr<float>(rsi + 8, rd<float>(rbx + 8));
    wr<float>(rsi + 0xC, rd<float>(rbx + 0xC));
    rsi += 0x10;
    rbx += 0x10;
    r12--;

    L_0x68bc6c8:;
    if (rbp == 0x10) goto L_0x68bc738;
    rax = 0;

    L_0x68bc6d0:;
    wr<float>(rsi + rax, rd<float>(rbx + rax));
    wr<float>(rsi + rax + 4, rd<float>(rbx + rax + 4));
    wr<float>(rsi + rax + 8, rd<float>(rbx + rax + 8));
    wr<float>(rsi + rax + 0xC, rd<float>(rbx + rax + 0xC));
    wr<float>(rsi + rax + 0x10, rd<float>(rbx + rax + 0x10));
    wr<float>(rsi + rax + 0x14, rd<float>(rbx + rax + 0x14));
    wr<float>(rsi + rax + 0x18, rd<float>(rbx + rax + 0x18));
    wr<float>(rsi + rax + 0x1C, rd<float>(rbx + rax + 0x1C));
    rax += 0x20;
    r12 -= 2;
    if (r12 != 0) goto L_0x68bc6d0;

    L_0x68bc738:;
    if (rbp != 0x10) goto L_0x68bc79a;
    if (r13 == r14) goto L_0x68bc7f8;
    rax = 0;

    L_0x68bc750:;
    wr<float>(r15 + rax, rd<float>(r13 + rax));
    wr<float>(r15 + rax + 4, rd<float>(r13 + rax + 4));
    wr<float>(r15 + rax + 8, rd<float>(r13 + rax + 8));
    wr<float>(r15 + rax + 0xC, rd<float>(r13 + rax + 0xC));
    rcx = rax + r13 + 0x10;
    rax += 0x10;
    if (rcx != r14) goto L_0x68bc750;
    goto L_0x68bc7f8;

    L_0x68bc79a:;
    if (r13 == r14) goto L_0x68bc7f8;
    rax = 0;

    L_0x68bc7b0:;
    wr<float>(r15 + rax, rd<float>(r13 + rax));
    wr<float>(r15 + rax + 4, rd<float>(r13 + rax + 4));
    wr<float>(r15 + rax + 8, rd<float>(r13 + rax + 8));
    wr<float>(r15 + rax + 0xC, rd<float>(r13 + rax + 0xC));
    rcx = rax + r13 + 0x10;
    rax += 0x10;
    if (rcx != r14) goto L_0x68bc7b0;

    L_0x68bc7f8:;
    rsi = rsp_0x38;
    rcx = rd<std::uint64_t>(rsi + 0x20);
    if (rcx == 0) goto L_0x68bc83c;
    rdx = rd<std::uint64_t>(rsi + 0x30) - rcx;
    if (rdx < 0x1000ULL) goto L_0x68bc832;
    rax = rd<std::uint64_t>(rcx - 8);
    rcx = (rcx - 8) - rax;
    if (rcx >= 0x20ULL) goto L_0x68bccab;
    rdx += 0x27;
    rcx = rax;

    L_0x68bc832:;
    sub_e935700(rcx, rdx);
    rsi = rsp_0x38;

    L_0x68bc83c:;
    wr<std::uint64_t>(rsi + 0x20, r15);
    rdi = (rdi << 4) + r15;
    wr<std::uint64_t>(rsi + 0x28, rdi);
    rax = rsp_0x30 + r15;
    wr<std::uint64_t>(rsi + 0x30, rax);
    rdi = rsp_0x40;

    // 0x68bc85c..0x68bca4d: basic block 127
    L_0x68bc85c:;
    rcx = rsi + 0xE0;
    r8 = rd<std::uint64_t>(rdi + 0xE0);
    r9 = rd<std::uint64_t>(rdi + 0xE8);
    rdx = rd<std::uint64_t>(rsi + 0xE8);
    r9 = static_cast<std::uint64_t>(static_cast<std::int64_t>(r9 - r8) >> 1);
    sub_17723a0(rcx, rdx, r8, static_cast<std::int64_t>(r9));
    rax = rsp_0xf0;
    rdx = rd<std::uint64_t>(rax);
    r8 = rd<std::uint64_t>(rax + 8);
    rcx = r8 - rdx;
    r8 = r8 - rdx;
    if (r8 == 0) goto L_0x68bca4d;
    rbp = rsp_0x58;
    r14 = rd<std::uint64_t>(rbp + 8);
    rax = rd<std::uint64_t>(rbp + 0x10);
    r9 = rax - r14;
    if (r8 <= r9) goto L_0x68bc989;
    rcx = static_cast<std::uint64_t>(static_cast<std::int64_t>(rcx) >> 4);
    r12 = rd<std::uint64_t>(rbp);
    r14 = r14 - r12;
    rsi = static_cast<std::uint64_t>(static_cast<std::int64_t>(r14) >> 4);
    r9 = 0xFFFFFFFFFFFFFFFULL;
    r10 = r9 - rsi;
    if (rcx > r10) goto L_0x68bccce;
    rsi += rcx;
    rax = static_cast<std::uint64_t>(static_cast<std::int64_t>(rax - r12) >> 4);
    rcx = rax >> 1;
    r10 = r9 - rcx;
    rcx += rax;
    if (rcx <= rsi) rcx = rsi;
    if (rax > r10) rcx = r9;
    rax = rcx >> 0x3C;
    if (rax != 0) goto L_0x68bcca1;
    r15 = rcx << 4;
    if (rcx == 0) goto L_0x68bc9d9;
    if (rcx < 0x100ULL) goto L_0x68bc9a0;
    rax = 0xFFFFFFFFFFFFFFEULL;
    if (rcx >= rax) goto L_0x68bcca1;
    rdi = rdx;
    rbx = r8;
    r13 = r15 + 0x27;
    rcx = native::gameData<std::uint64_t>(0x1233E1A8);
    rax = rd<std::uint64_t>(rcx);
    rax = rd<std::uint64_t>(rax + 8);
    rdx = r13;
    rax = reinterpret_cast<AllocFn>(rax)(rcx, rdx);
    if (rax == 0) goto L_0x68bcc8e;

    L_0x68bc972:;
    r13 = (rax + 0x27) & 0xFFFFFFFFFFFFFFE0ULL;
    wr<std::uint64_t>(r13 - 8, rax);
    r8 = rbx;
    rdx = rdi;
    goto L_0x68bc9dc;

    L_0x68bc989:;
    rax = r8 + r14;
    wr<std::uint64_t>(rbp + 8, rax);
    sub_eec6de0(r14, rdx, r8);
    goto L_0x68bca4d;

    L_0x68bc9a0:;
    rcx = native::gameData<std::uint64_t>(0x1233E1A8);
    rax = rd<std::uint64_t>(rcx);
    rax = rd<std::uint64_t>(rax + 8);
    rdi = rdx;
    rdx = r15;
    rbx = r8;
    rax = reinterpret_cast<AllocFn>(rax)(rcx, rdx);
    rdx = rdi;
    r8 = rbx;
    r13 = rax;
    if (rax != 0) goto L_0x68bc9dc;
    sub_9bc830(r15);
    rdx = rdi;
    r8 = rbx;

    L_0x68bc9d9:;
    r13 = 0;

    L_0x68bc9dc:;
    sub_eec6de0(r14 + r13, rdx, r8);
    sub_eec6de0(r13, r12, r14);
    rcx = rd<std::uint64_t>(rbp);
    if (rcx == 0) goto L_0x68bca2d;
    rdx = rd<std::uint64_t>(rbp + 0x10) - rcx;
    if (rdx < 0x1000ULL) goto L_0x68bca28;
    rax = rd<std::uint64_t>(rcx - 8);
    rcx = (rcx - 8) - rax;
    if (rcx >= 0x20ULL) goto L_0x68bccab;
    rdx += 0x27;
    rcx = rax;

    L_0x68bca28:;
    sub_e935700(rcx, rdx);

    L_0x68bca2d:;
    wr<std::uint64_t>(rbp, r13);
    rsi = (rsi << 4) + r13;
    wr<std::uint64_t>(rbp + 8, rsi);
    r15 += r13;
    wr<std::uint64_t>(rbp + 0x10, r15);
    rsi = rsp_0x38;
    rdi = rsp_0x40;

    // 0x68bca4d..0x68bcc68: basic block 128
    L_0x68bca4d:;
    rcx = rsi + 0x110;
    r8 = rd<std::uint64_t>(rdi + 0x110);
    r9 = rd<std::uint64_t>(rdi + 0x118);
    rdx = rd<std::uint64_t>(rsi + 0x118);
    r9 -= r8;
    sub_19eb820(rcx, rdx, r8, r9);
    if (rd<std::uint8_t>(rdi + 0x150) != 0) {
        wr<std::uint8_t>(rsi + 0x150, 1);
    }
    for (std::uint64_t off = 0x151; off <= 0x15E; ++off) {
        if (rd<std::uint8_t>(rdi + off) == 1) {
            wr<std::uint8_t>(rsi + off, 1);
        }
    }
    return;

    // 0x68bcc68..0x68bccd4: cold error/helper blocks
    L_0x68bcc68:;
    rcx = r14;
    r14 = rax;
    sub_9bc830(rcx);
    rax = r14;
    goto L_0x68bbacf;

    L_0x68bcc7b:;
    rcx = r15;
    r15 = rax;
    sub_9bc830(rcx);
    rax = r15;
    goto L_0x68bc58b;

    L_0x68bcc8e:;
    rcx = r13;
    r13 = rax;
    sub_9bc830(rcx);
    rax = r13;
    goto L_0x68bc972;

    L_0x68bcca1:;
    sub_75740();
    return;

    L_0x68bcca6:;
    sub_75b60();
    return;

    L_0x68bccab:;
    native::gameData<InvalidParamFn>(0xF9A8C78)(0, 0, 0, 0, 0);
    return;

    L_0x68bccc4:;
    sub_75b60();
    return;

    L_0x68bccc9:;
    sub_75b60();
    return;

    L_0x68bccce:;
    sub_75b60();
    return;
}

} // namespace native::helpers
