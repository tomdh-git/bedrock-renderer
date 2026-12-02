// LIFT 0xbcdd3c0 size 0x73c 1.26.62.01 sub_bcdd3c0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bcdd3c0.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <atomic>
#include <intrin.h>

// Game/CRT/STL entry points reached by direct call from the listing. They are name-
// addressed by their first-byte RVA (sub_<hex>), the form the testing DLL resolves.
extern "C" {
void sub_6760450(void* dst, const void* src);
void sub_56b8630(void* obj, std::uint64_t count, const void* first, const void* last);
void sub_e869ff0(void* dst, const void* src);
void sub_bc039a0(void* out, void* a, void* b, void* c, void* d, void* e);
void sub_568ad40(void* dst, const void* src);
void sub_bc04bb0(void* a, void* b, void* c);
void sub_76a8a0(void* dst, void* src);
void sub_bc054a0(void* a, void* b);
void sub_bcddcf0(void* self, void* a, void* b);
void sub_e935700(void* ptr, std::uint64_t bytes);
void sub_bc03cd0(void* p);
void sub_56c9740(void* p);
void sub_78ed0(void);
}

// Raw little-endian access helpers used by the stack-frame transcription below.
namespace {
template <class T> inline T rdg(const void* p) { T v; std::memcpy(&v, p, sizeof(T)); return v; }
template <class T> inline void wrg(void* p, T v) { std::memcpy(p, &v, sizeof(T)); }
inline void cp16(void* d, const void* s) { std::memcpy(d, s, 16); }
inline std::uint32_t dec_ref(std::uint32_t* p) {
    return reinterpret_cast<std::atomic<std::uint32_t>*>(p)->fetch_sub(1, std::memory_order_relaxed) - 1;
}
inline void inc_ref(std::uint32_t* p) {
    reinterpret_cast<std::atomic<std::uint32_t>*>(p)->fetch_add(1, std::memory_order_relaxed);
}
} // namespace

namespace native::helpers {

static_assert(sizeof(sub_bcdd3c0_rbp) >= 0xd50, "sub_0xbcdd3c0 stack frame lower bound");

LIFT_FN(sub_bcdd3c0, "sub_bcdd3c0", 0xbcdd3c0, sub_bcdd3c0, nullptr);

// Verbatim call instructions from the disassembly of [0xbcdd3c0, 0xbcddafc) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbcdd3fd  call 0x6760450
0xbcdd5ba  call 0x56B8630
0xbcdd677  call 0xE869FF0
0xbcdd6cb  call 0xBC039A0
0xbcdd6f5  call qword ptr [0xF99FFA0]
0xbcdd70b  call qword ptr [0xF99FFA0]
0xbcdd757  call qword ptr [0xF99FFA0]
0xbcdd76d  call qword ptr [0xF99FFA0]
0xbcdd7b9  call 0x568AD40
0xbcdd7d1  call 0xBC04BB0
0xbcdd82b  call 0x76A8A0
0xbcdd905  call 0xBC054A0
0xbcdd979  call 0xBCDDCF0
0xbcdd9bf  call 0xE935700
0xbcdd9e8  call 0xBC03CD0
0xbcdda0d  call qword ptr [0xF99FFA0]
0xbcdda1a  call 0xBC03CD0
0xbcdda5f  call 0xE935700
0xbcddaab  call 0xE935700
0xbcddac8  call 0x56C9740
0xbcddadd  call 0x78ED0
0xbcddaf5  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0xbcdd3c0, 0xbcddafc) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

bool sub_bcdd3c0(void* self, void* a1, void* a2, void* a3,
                 void* p5, void* p6, void* p7, void* p8) {
    std::uint8_t frame[0x2000]{};
    std::uint8_t* const rp = frame + 0x50;   // rbp: locals; out object lives at rp-0x50
    std::uint8_t* const A1 = static_cast<std::uint8_t*>(a1);
    std::uint8_t* const A3 = static_cast<std::uint8_t*>(a3);
    std::uint64_t x_rdx = 0;   // carried value across the 0xbcdd613 union arm (rdx at 0xbcdd619/0xbcdd62c)
    std::uint8_t* x_rdi = nullptr;   // rdi carried from 0xbcdd6da into the refcount-drop blocks
    std::uint8_t* x_rbx = nullptr;   // rbx used as the 0x28-stride vector cursor
    std::uint8_t* x_r14 = nullptr;   // r14 used as that vector's end pointer
    std::uint8_t* x_p7 = nullptr;    // original p7 (the 0xd40 std::string argument)
    std::uint8_t* x_str = nullptr;   // data pointer of the string being copied or freed
    std::uint8_t* x_rcx = nullptr;   // rcx carried into the 0x278 buffer free path
    std::uint64_t x_len = 0;         // byte count carried with x_str
    std::uint64_t x_cap = 0;         // string capacity field carried across blocks
    std::uint64_t x_hdr = 0;         // allocation header recovered from [ptr-8]
    bool result = false;             // return value: whether the 0x90 pointer is non-null
    auto fatal = [&]() {
        using F = void (*)(void*, void*, void*, void*, void*);
        F f = native::gameData<F>(0xF9A8C78);
        f(nullptr, nullptr, nullptr, nullptr, nullptr);
        __ud2();
        __assume(0);
    };

    // 0xbcdd3c0..0xbcdd5e3: basic block 0
    // 0xbcdd3c0  push rbp
    // 0xbcdd3c1  push r14
    // 0xbcdd3c3  push rsi
    // 0xbcdd3c4  push rdi
    // 0xbcdd3c5  push rbx
    // 0xbcdd3c6  sub rsp,0xD60
    // 0xbcdd3cd  lea rbp,[rsp+0x80]
    // 0xbcdd3d5  mov qword ptr [rbp+0xCD8],0xFFFFFFFFFFFFFFFE
    // 0xbcdd3e0  mov rbx,r9
    // 0xbcdd3e3  mov r14,rdx
    // 0xbcdd3e6  mov rsi,rcx
    // 0xbcdd3e9  mov byte ptr [rbp+0xA28],0xFF
    // 0xbcdd3f0  lea rdi,[rbp+0x9E8]
    // 0xbcdd3f7  mov rcx,rdi
    // 0xbcdd3fa  mov rdx,r8
    // 0xbcdd3fd  call 0x6760450
    // 0xbcdd402  nop
    // 0xbcdd403  movups xmm0,[r14]
    // 0xbcdd407  movaps [rbp+0xA30],xmm0
    // 0xbcdd40e  movups xmm0,[r14+0x10]
    // 0xbcdd413  movaps [rbp+0xA40],xmm0
    // 0xbcdd41a  movups xmm0,[r14+0x20]
    // 0xbcdd41f  movaps [rbp+0xA50],xmm0
    // 0xbcdd426  movups xmm0,[r14+0x30]
    // 0xbcdd42b  movaps [rbp+0xA60],xmm0
    // 0xbcdd432  movups xmm0,[r14+0x40]
    // 0xbcdd437  movaps [rbp+0xA70],xmm0
    // 0xbcdd43e  movups xmm0,[r14+0x50]
    // 0xbcdd443  movaps [rbp+0xA80],xmm0
    // 0xbcdd44a  movups xmm0,[r14+0x60]
    // 0xbcdd44f  movaps [rbp+0xA90],xmm0
    // 0xbcdd456  movups xmm0,[r14+0x70]
    // 0xbcdd45b  movaps [rbp+0xAA0],xmm0
    // 0xbcdd462  movups xmm0,[r14+0x80]
    // 0xbcdd46a  movaps [rbp+0xAB0],xmm0
    // 0xbcdd471  mov eax,[r14+0x90]
    // 0xbcdd478  mov [rbp+0xAC0],eax
    // 0xbcdd47e  movups xmm0,[r14+0x94]
    // 0xbcdd486  movups [rbp+0xAC4],xmm0
    // 0xbcdd48d  movups xmm0,[r14+0xA4]
    // 0xbcdd495  movups [rbp+0xAD4],xmm0
    // 0xbcdd49c  movups xmm0,[r14+0xB4]
    // 0xbcdd4a4  movups [rbp+0xAE4],xmm0
    // 0xbcdd4ab  movups xmm0,[r14+0xC4]
    // 0xbcdd4b3  movups [rbp+0xAF4],xmm0
    // 0xbcdd4ba  movups xmm0,[r14+0xD4]
    // 0xbcdd4c2  movups [rbp+0xB04],xmm0
    // 0xbcdd4c9  movups xmm0,[r14+0xE4]
    // 0xbcdd4d1  movups [rbp+0xB14],xmm0
    // 0xbcdd4d8  movups xmm0,[r14+0xF4]
    // 0xbcdd4e0  movups [rbp+0xB24],xmm0
    // 0xbcdd4e7  movups xmm0,[r14+0x104]
    // 0xbcdd4ef  movups [rbp+0xB34],xmm0
    // 0xbcdd4f6  movups xmm0,[r14+0x114]
    // 0xbcdd4fe  movups [rbp+0xB44],xmm0
    // 0xbcdd505  movups xmm0,[r14+0x124]
    // 0xbcdd50d  movups [rbp+0xB54],xmm0
    // 0xbcdd514  mov eax,[r14+0x134]
    // 0xbcdd51b  mov [rbp+0xB64],eax
    // 0xbcdd521  movzx eax,byte ptr [r14+0x138]
    // 0xbcdd529  mov [rbp+0xB68],al
    // 0xbcdd52f  movups xmm0,[r14+0x13C]
    // 0xbcdd537  movups [rbp+0xB6C],xmm0
    // 0xbcdd53e  movups xmm0,[r14+0x14C]
    // 0xbcdd546  movups xmm1,[r14+0x15C]
    // 0xbcdd54e  movups xmm2,[r14+0x16B]
    // 0xbcdd556  movups [rbp+0xB7C],xmm0
    // 0xbcdd55d  movups [rbp+0xB8C],xmm1
    // 0xbcdd564  movups [rbp+0xB9B],xmm2
    // 0xbcdd56b  mov rax,[rbx]
    // 0xbcdd56e  mov [rbp+0x678],rax
    // 0xbcdd575  xorps xmm0,xmm0
    // 0xbcdd578  movups [rbp+0x680],xmm0
    // 0xbcdd57f  mov qword ptr [rbp+0x690],0
    // 0xbcdd58a  lea r8,[rbx+8]
    // 0xbcdd58e  lea r9,[rbx+0x10]
    // 0xbcdd592  mov rax,[rbx+0x10]
    // 0xbcdd596  sub rax,[rbx+8]
    // 0xbcdd59a  sar rax,3
    // 0xbcdd59e  mov rdx,0xCCCCCCCCCCCCCCCD
    // 0xbcdd5a8  imul rdx,rax
    // 0xbcdd5ac  mov byte ptr [rbp+0xCD6],1
    // 0xbcdd5b3  lea rcx,[rbp+0x678]
    // 0xbcdd5ba  call 0x56B8630
    // 0xbcdd5bf  nop
    // 0xbcdd5c0  mov r14,[rbp+0xD30]
    // 0xbcdd5c7  mov rax,[rbx+0x20]
    // 0xbcdd5cb  mov [rbp+0x698],rax
    // 0xbcdd5d2  mov byte ptr [rbp+0x6B0],0xFF
    // 0xbcdd5d9  movzx eax,byte ptr [rbx+0x38]
    // 0xbcdd5dd  cmp rax,3
    // 0xbcdd5e1  ja short 0xBCDD645
    // -> if *u8(a3+0x38) >u 0x3 goto L_0xbcdd645
    // -> if *u8(a3+0x38) <=u 0x3 goto L_0xbcdd5e3
    L_0xbcdd3c0:;
    sub_6760450(rp + 0x9e8, a2);
    for (int i = 0; i < 8; ++i) cp16(rp + 0xa30 + i * 0x10, A1 + i * 0x10);
    wrg<std::uint32_t>(rp + 0xac0, rdg<std::uint32_t>(A1 + 0x90));
    for (int i = 0; i < 10; ++i) cp16(rp + 0xac4 + i * 0x10, A1 + 0x94 + i * 0x10);
    wrg<std::uint32_t>(rp + 0xb64, rdg<std::uint32_t>(A1 + 0x134));
    wrg<std::uint8_t>(rp + 0xb68, rdg<std::uint8_t>(A1 + 0x138));
    cp16(rp + 0xb6c, A1 + 0x13c);
    cp16(rp + 0xb7c, A1 + 0x14c);
    cp16(rp + 0xb8c, A1 + 0x15c);
    cp16(rp + 0xb9b, A1 + 0x16b);
    wrg<std::uint64_t>(rp + 0x678, rdg<std::uint64_t>(A3 + 0x00));
    wrg<std::uint64_t>(rp + 0x680, 0);
    wrg<std::uint64_t>(rp + 0x688, 0);
    wrg<std::uint64_t>(rp + 0x690, 0);
    {
        std::uint64_t span = static_cast<std::uint64_t>(rdg<std::int64_t>(A3 + 0x10) - rdg<std::int64_t>(A3 + 0x8));
        std::uint64_t count = 0xCCCCCCCCCCCCCCCDULL * (span >> 3);
        wrg<std::uint8_t>(rp + 0xcd6, 1);
        sub_56b8630(rp + 0x678, count, A3 + 0x8, A3 + 0x10);
    }
    wrg<std::uint64_t>(rp + 0x698, rdg<std::uint64_t>(A3 + 0x20));
    wrg<std::uint8_t>(rp + 0x6b0, 0xFF);
    if (rdg<std::uint8_t>(A3 + 0x38) > 3) goto L_0xbcdd645;

    // 0xbcdd5e3..0xbcdd5ff: basic block 1
    // 0xbcdd5e3  lea rdx,[rbp+0x6A0]
    // 0xbcdd5ea  lea rcx,[rbx+0x28]
    // 0xbcdd5ee  lea r8,[0xF44C200]
    // 0xbcdd5f5  movsxd r9,[r8+rax*4]
    // 0xbcdd5f9  add r9,r8
    // 0xbcdd5fc  jmp r9
    // -> if switch@bcdd5fc index in [1] goto L_0xbcdd5ff
    // -> if switch@bcdd5fc index in [2] goto L_0xbcdd60b
    // -> if switch@bcdd5fc index in [3] goto L_0xbcdd613
    // -> if switch@bcdd5fc index in [0] goto L_0xbcdd63f
    L_0xbcdd5e3:;
    switch (rdg<std::uint8_t>(A3 + 0x38)) {
    case 0: goto L_0xbcdd63f;
    case 1: goto L_0xbcdd5ff;
    case 2: goto L_0xbcdd60b;
    case 3: goto L_0xbcdd613;
    }

    // 0xbcdd5ff..0xbcdd60b: basic block 2
    // 0xbcdd5ff  mov rcx,[rcx]
    // 0xbcdd602  mov [rbp+0x6A0],rcx
    // 0xbcdd609  jmp short 0xBCDD63F
    // -> if jmp goto L_0xbcdd63f
    L_0xbcdd5ff:;
    wrg<std::uint64_t>(rp + 0x6a0, rdg<std::uint64_t>(A3 + 0x28));
    goto L_0xbcdd63f;

    // 0xbcdd60b..0xbcdd613: basic block 3
    // 0xbcdd60b  movups xmm0,[rcx]
    // 0xbcdd60e  movups [rdx],xmm0
    // 0xbcdd611  jmp short 0xBCDD63F
    // -> if jmp goto L_0xbcdd63f
    L_0xbcdd60b:;
    cp16(rp + 0x6a0, A3 + 0x28);
    goto L_0xbcdd63f;

    // 0xbcdd613..0xbcdd622: basic block 4
    // 0xbcdd613  xorps xmm0,xmm0
    // 0xbcdd616  movups [rdx],xmm0
    // 0xbcdd619  mov rdx,[rbx+0x30]
    // 0xbcdd61d  test rdx,rdx
    // 0xbcdd620  je short 0xBCDD62C
    // -> if *(a3+0x30) == 0 goto L_0xbcdd62c
    // -> if *(a3+0x30) != 0 goto L_0xbcdd622
    L_0xbcdd613:;
    wrg<std::uint64_t>(rp + 0x6a0, 0);
    wrg<std::uint64_t>(rp + 0x6a8, 0);
    if (!rdg<std::uint64_t>(A3 + 0x30)) goto L_0xbcdd62c;

    // 0xbcdd622..0xbcdd62c: basic block 5
    // 0xbcdd622  lock inc dword ptr [rdx+8]
    // 0xbcdd626  mov rdx,[rbx+0x30]
    // 0xbcdd62a  jmp short 0xBCDD62E
    // -> if jmp goto L_0xbcdd62e
    L_0xbcdd622:;
    {
        std::uint8_t* o = reinterpret_cast<std::uint8_t*>(static_cast<std::uintptr_t>(rdg<std::uint64_t>(A3 + 0x30)));
        inc_ref(reinterpret_cast<std::uint32_t*>(o + 8));
        x_rdx = rdg<std::uint64_t>(A3 + 0x30);
    }
    goto L_0xbcdd62e;

    // 0xbcdd62c..0xbcdd62e: basic block 6
    // 0xbcdd62c  xor edx,edx
    // -> if fallthrough goto L_0xbcdd62e
    L_0xbcdd62c:;
    x_rdx = 0;

    // 0xbcdd62e..0xbcdd63f: basic block 7
    // 0xbcdd62e  mov rcx,[rcx]
    // 0xbcdd631  mov [rbp+0x6A0],rcx
    // 0xbcdd638  mov [rbp+0x6A8],rdx
    // -> if fallthrough goto L_0xbcdd63f
    L_0xbcdd62e:;
    wrg<std::uint64_t>(rp + 0x6a0, rdg<std::uint64_t>(A3 + 0x28));
    wrg<std::uint64_t>(rp + 0x6a8, x_rdx);

    // 0xbcdd63f..0xbcdd645: basic block 8
    // 0xbcdd63f  mov [rbp+0x6B0],al
    // -> if fallthrough goto L_0xbcdd645
    L_0xbcdd63f:;
    wrg<std::uint8_t>(rp + 0x6b0, rdg<std::uint8_t>(A3 + 0x38));

    // 0xbcdd645..0xbcdd6da: basic block 9
    // 0xbcdd645  mov rax,[rbx+0x50]
    // 0xbcdd649  mov [rbp+0x6C8],rax
    // 0xbcdd650  movups xmm0,[rbx+0x40]
    // 0xbcdd654  movups [rbp+0x6B8],xmm0
    // 0xbcdd65b  mov rax,[r14]
    // 0xbcdd65e  mov [rbp+0x2C0],rax
    // 0xbcdd665  lea rcx,[rbp+0x2C8]
    // 0xbcdd66c  lea rdx,[r14+8]
    // 0xbcdd670  mov byte ptr [rbp+0xCD7],1
    // 0xbcdd677  call 0xE869FF0
    // 0xbcdd67c  nop
    // 0xbcdd67d  mov rax,[rbp+0xD38]
    // 0xbcdd684  add rax,8
    // 0xbcdd688  mov rcx,[r14+0x80]
    // 0xbcdd68f  mov [rbp+0x340],rcx
    // 0xbcdd696  mov qword ptr [r14+0x80],0
    // 0xbcdd6a1  mov byte ptr [rbp+0xCD7],0
    // 0xbcdd6a8  mov [rsp+0x28],rdi
    // 0xbcdd6ad  mov [rsp+0x20],rax
    // 0xbcdd6b2  lea rcx,[rbp-0x50]
    // 0xbcdd6b6  lea rdx,[rbp+0x2C0]
    // 0xbcdd6bd  lea r8,[rbp+0x678]
    // 0xbcdd6c4  lea r9,[rbp+0xA30]
    // 0xbcdd6cb  call 0xBC039A0
    // 0xbcdd6d0  nop
    // 0xbcdd6d1  cmp byte ptr [rbp+0x6B0],3
    // 0xbcdd6d8  jne short 0xBCDD711
    // -> if ? != 0x3 goto L_0xbcdd711
    // -> if ? == 0x3 goto L_0xbcdd6da
    L_0xbcdd645:;
    wrg<std::uint64_t>(rp + 0x6c8, rdg<std::uint64_t>(A3 + 0x50));
    cp16(rp + 0x6b8, A3 + 0x40);
    {
        std::uint8_t* P5 = static_cast<std::uint8_t*>(p5);
        wrg<std::uint64_t>(rp + 0x2c0, rdg<std::uint64_t>(P5));
        sub_e869ff0(rp + 0x2c8, P5 + 8);
        std::uint64_t rax2 = static_cast<std::uint64_t>(reinterpret_cast<std::uintptr_t>(p6)) + 8;
        wrg<std::uint64_t>(rp + 0x340, rdg<std::uint64_t>(P5 + 0x80));
        wrg<std::uint64_t>(P5 + 0x80, 0);
        wrg<std::uint8_t>(rp + 0xcd7, 0);
        sub_bc039a0(rp - 0x50, rp + 0x2c0, rp + 0x678, rp + 0xa30,
                    reinterpret_cast<void*>(static_cast<std::uintptr_t>(rax2)), rp + 0x9e8);
    }
    if (rdg<std::uint8_t>(rp + 0x6b0) != 3) goto L_0xbcdd711;

    // 0xbcdd6da..0xbcdd6e6: basic block 10
    // 0xbcdd6da  mov rdi,[rbp+0x6A8]
    // 0xbcdd6e1  test rdi,rdi
    // 0xbcdd6e4  je short 0xBCDD711
    // -> if ? == 0 goto L_0xbcdd711
    // -> if ? != 0 goto L_0xbcdd6e6
    L_0xbcdd6da:;
    x_rdi = reinterpret_cast<std::uint8_t*>(static_cast<std::uintptr_t>(rdg<std::uint64_t>(rp + 0x6a8)));
    if (!x_rdi) goto L_0xbcdd711;

    // 0xbcdd6e6..0xbcdd6ec: basic block 11
    // 0xbcdd6e6  lock dec dword ptr [rdi+8]
    // 0xbcdd6ea  jne short 0xBCDD711
    // -> if (Dec ?) != 0 goto L_0xbcdd711
    // -> if (Dec ?) == 0 goto L_0xbcdd6ec
    L_0xbcdd6e6:;
    if (dec_ref(reinterpret_cast<std::uint32_t*>(x_rdi + 8)) != 0) goto L_0xbcdd711;

    // 0xbcdd6ec..0xbcdd701: basic block 12
    // 0xbcdd6ec  mov rax,[rdi]
    // 0xbcdd6ef  mov rax,[rax]
    // 0xbcdd6f2  mov rcx,rdi
    // 0xbcdd6f5  call qword ptr [0xF99FFA0]
    // 0xbcdd6fb  lock dec dword ptr [rdi+0xC]
    // 0xbcdd6ff  jne short 0xBCDD711
    // -> if (Dec ?) != 0 goto L_0xbcdd711
    // -> if (Dec ?) == 0 goto L_0xbcdd701
    L_0xbcdd6ec:;
    {
        using F = void (*)(void*);
        void* vt = *reinterpret_cast<void**>(x_rdi);
        F f = reinterpret_cast<F>(*reinterpret_cast<void**>(vt));
        f(x_rdi);
    }
    if (dec_ref(reinterpret_cast<std::uint32_t*>(x_rdi + 0xC)) != 0) goto L_0xbcdd711;

    // 0xbcdd701..0xbcdd711: basic block 13
    // 0xbcdd701  mov rax,[rdi]
    // 0xbcdd704  mov rax,[rax+8]
    // 0xbcdd708  mov rcx,rdi
    // 0xbcdd70b  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xbcdd711
    L_0xbcdd701:;
    {
        using F = void (*)(void*);
        void* vt = *reinterpret_cast<void**>(x_rdi);
        F f = reinterpret_cast<F>(reinterpret_cast<void**>(vt)[1]);
        f(x_rdi);
    }

    // 0xbcdd711..0xbcdd71d: basic block 14
    // 0xbcdd711  mov rbx,[rbp+0x680]
    // 0xbcdd718  test rbx,rbx
    // 0xbcdd71b  je short 0xBCDD775
    // -> if ? == 0 goto L_0xbcdd775
    // -> if ? != 0 goto L_0xbcdd71d
    L_0xbcdd711:;
    x_rbx = reinterpret_cast<std::uint8_t*>(static_cast<std::uintptr_t>(rdg<std::uint64_t>(rp + 0x680)));
    if (!x_rbx) goto L_0xbcdd775;

    // 0xbcdd71d..0xbcdd726: basic block 15
    // 0xbcdd71d  mov r14,[rbp+0x688]
    // 0xbcdd724  jmp short 0xBCDD734
    // -> if jmp goto L_0xbcdd734
    L_0xbcdd71d:;
    x_r14 = reinterpret_cast<std::uint8_t*>(static_cast<std::uintptr_t>(rdg<std::uint64_t>(rp + 0x688)));
    goto L_0xbcdd734;

    // 0xbcdd726..0xbcdd730: basic block 16
    // 0xbcdd726  nop [rax+rax]
    // -> if fallthrough goto L_0xbcdd730
    L_0xbcdd726:;

    // 0xbcdd730..0xbcdd734: basic block 17
    // 0xbcdd730  add rbx,0x28
    // -> if fallthrough goto L_0xbcdd734
    L_0xbcdd730:;
    x_rbx += 0x28;

    // 0xbcdd734..0xbcdd739: basic block 18
    // 0xbcdd734  cmp rbx,r14
    // 0xbcdd737  je short 0xBCDD775
    // -> if ? == ? goto L_0xbcdd775
    // -> if ? != ? goto L_0xbcdd739
    L_0xbcdd734:;
    if (x_rbx == x_r14) goto L_0xbcdd775;

    // 0xbcdd739..0xbcdd73f: basic block 19
    // 0xbcdd739  cmp byte ptr [rbx+0x18],2
    // 0xbcdd73d  jne short 0xBCDD730
    // -> if ? != 0x2 goto L_0xbcdd730
    // -> if ? == 0x2 goto L_0xbcdd73f
    L_0xbcdd739:;
    if (rdg<std::uint8_t>(x_rbx + 0x18) != 2) goto L_0xbcdd730;

    // 0xbcdd73f..0xbcdd748: basic block 20
    // 0xbcdd73f  mov rdi,[rbx+8]
    // 0xbcdd743  test rdi,rdi
    // 0xbcdd746  je short 0xBCDD730
    // -> if ? == 0 goto L_0xbcdd730
    // -> if ? != 0 goto L_0xbcdd748
    L_0xbcdd73f:;
    x_rdi = reinterpret_cast<std::uint8_t*>(static_cast<std::uintptr_t>(rdg<std::uint64_t>(x_rbx + 8)));
    if (!x_rdi) goto L_0xbcdd730;

    // 0xbcdd748..0xbcdd74e: basic block 21
    // 0xbcdd748  lock dec dword ptr [rdi+8]
    // 0xbcdd74c  jne short 0xBCDD730
    // -> if (Dec ?) != 0 goto L_0xbcdd730
    // -> if (Dec ?) == 0 goto L_0xbcdd74e
    L_0xbcdd748:;
    if (dec_ref(reinterpret_cast<std::uint32_t*>(x_rdi + 8)) != 0) goto L_0xbcdd730;

    // 0xbcdd74e..0xbcdd763: basic block 22
    // 0xbcdd74e  mov rax,[rdi]
    // 0xbcdd751  mov rax,[rax]
    // 0xbcdd754  mov rcx,rdi
    // 0xbcdd757  call qword ptr [0xF99FFA0]
    // 0xbcdd75d  lock dec dword ptr [rdi+0xC]
    // 0xbcdd761  jne short 0xBCDD730
    // -> if (Dec ?) != 0 goto L_0xbcdd730
    // -> if (Dec ?) == 0 goto L_0xbcdd763
    L_0xbcdd74e:;
    {
        using F = void (*)(void*);
        void* vt = *reinterpret_cast<void**>(x_rdi);
        F f = reinterpret_cast<F>(*reinterpret_cast<void**>(vt));
        f(x_rdi);
    }
    if (dec_ref(reinterpret_cast<std::uint32_t*>(x_rdi + 0xC)) != 0) goto L_0xbcdd730;

    // 0xbcdd763..0xbcdd775: basic block 23
    // 0xbcdd763  mov rax,[rdi]
    // 0xbcdd766  mov rax,[rax+8]
    // 0xbcdd76a  mov rcx,rdi
    // 0xbcdd76d  call qword ptr [0xF99FFA0]
    // 0xbcdd773  jmp short 0xBCDD730
    // -> if jmp goto L_0xbcdd730
    L_0xbcdd763:;
    {
        using F = void (*)(void*);
        void* vt = *reinterpret_cast<void**>(x_rdi);
        F f = reinterpret_cast<F>(reinterpret_cast<void**>(vt)[1]);
        f(x_rdi);
    }
    goto L_0xbcdd730;

    // 0xbcdd775..0xbcdd785: basic block 24
    // 0xbcdd775  mov rbx,[rbp+0x90]
    // 0xbcdd77c  test rbx,rbx
    // 0xbcdd77f  je 0xBCDDA64
    // -> if ? == 0 goto L_0xbcdda64
    // -> if ? != 0 goto L_0xbcdd785
    L_0xbcdd775:;
    x_rbx = reinterpret_cast<std::uint8_t*>(static_cast<std::uintptr_t>(rdg<std::uint64_t>(rp + 0x90)));
    if (!x_rbx) goto L_0xbcdda64;

    // 0xbcdd785..0xbcdd79a: basic block 25
    // 0xbcdd785  mov rdi,[rbp+0xD40]
    // 0xbcdd78c  mov rax,[rdi+0x10]
    // 0xbcdd790  cmp qword ptr [rdi+0x18],0x10
    // 0xbcdd795  mov rcx,rdi
    // 0xbcdd798  jb short 0xBCDD79D
    // -> if ? <u 0x10 goto L_0xbcdd79d
    // -> if ? >=u 0x10 goto L_0xbcdd79a
    L_0xbcdd785:;
    x_p7 = static_cast<std::uint8_t*>(p7);
    x_len = rdg<std::uint64_t>(x_p7 + 0x10);
    x_cap = rdg<std::uint64_t>(x_p7 + 0x18);
    x_str = x_p7;
    if (x_cap >= 0x10) goto L_0xbcdd79a;

    // 0xbcdd79a..0xbcdd79d: basic block 26
    // 0xbcdd79a  mov rcx,[rdi]
    // -> if fallthrough goto L_0xbcdd79d
    L_0xbcdd79a:;
    x_str = reinterpret_cast<std::uint8_t*>(static_cast<std::uintptr_t>(rdg<std::uint64_t>(x_p7)));

    // 0xbcdd79d..0xbcdd801: basic block 27
    // 0xbcdd79d  mov [rbp+0xC60],rcx
    // 0xbcdd7a4  mov [rbp+0xC68],rax
    // 0xbcdd7ab  lea rcx,[rbp+0xBF8]
    // 0xbcdd7b2  lea rdx,[rbp+0xC60]
    // 0xbcdd7b9  call 0x568AD40
    // 0xbcdd7be  nop
    // 0xbcdd7bf  lea rcx,[rbp+0x678]
    // 0xbcdd7c6  lea rdx,[rbp+0xBF8]
    // 0xbcdd7cd  lea r8,[rbp-0x50]
    // 0xbcdd7d1  call 0xBC04BB0
    // 0xbcdd7d6  nop
    // 0xbcdd7d7  lea rax,[0xF44C1D0]
    // 0xbcdd7de  mov [rbp+0xBB8],rax
    // 0xbcdd7e5  lea rcx,[rbp+0xBB8]
    // 0xbcdd7ec  mov [rbp+0xBF0],rcx
    // 0xbcdd7f3  cmp qword ptr [rbp+0x9E0],0
    // 0xbcdd7fb  jne 0xBCDDADD
    // -> if ? != 0x0 goto L_0xbcddadd
    // -> if ? == 0x0 goto L_0xbcdd801
    L_0xbcdd79d:;
    wrg<std::uint64_t>(rp + 0xc60, static_cast<std::uint64_t>(reinterpret_cast<std::uintptr_t>(x_str)));
    wrg<std::uint64_t>(rp + 0xc68, x_len);
    sub_568ad40(rp + 0xbf8, rp + 0xc60);
    sub_bc04bb0(rp + 0x678, rp + 0xbf8, rp - 0x50);
    wrg<std::uint64_t>(rp + 0xbb8, native::imageBase() + 0xF44C1D0);
    wrg<std::uint64_t>(rp + 0xbf0, static_cast<std::uint64_t>(reinterpret_cast<std::uintptr_t>(rp + 0xbb8)));
    if (rdg<std::uint64_t>(rp + 0x9e0) != 0) goto L_0xbcddadd;

    // 0xbcdd801..0xbcdd98c: basic block 28
    // 0xbcdd801  lea rcx,[rbp+0x9A8]
    // 0xbcdd808  mov [rbp+0x9A8],rax
    // 0xbcdd80f  mov [rbp+0x9E0],rcx
    // 0xbcdd816  mov qword ptr [rbp+0xBF0],0
    // 0xbcdd821  lea rcx,[rbp+0xCA0]
    // 0xbcdd828  mov rdx,rdi
    // 0xbcdd82b  call 0x76A8A0
    // 0xbcdd830  nop
    // 0xbcdd831  mov rax,[rbp+0xD48]
    // 0xbcdd838  mov rdi,[rbp+0xCA0]
    // 0xbcdd83f  mov rcx,[rbp+0xCA8]
    // 0xbcdd846  mov rdx,[rbp+0xCB0]
    // 0xbcdd84d  mov byte ptr [rbp+0xCA8],0
    // 0xbcdd854  mov qword ptr [rbp+0xC98],0
    // 0xbcdd85f  mov [rbp+0xC78],rcx
    // 0xbcdd866  mov [rbp+0xC80],rdx
    // 0xbcdd86d  mov [rbp+0xC70],rdi
    // 0xbcdd874  movups xmm0,[rax]
    // 0xbcdd877  movups [rbp+0xC48],xmm0
    // 0xbcdd87e  mov rax,[rax+0x10]
    // 0xbcdd882  mov [rbp+0xC58],rax
    // 0xbcdd889  mov qword ptr [rbp+0xC88],0
    // 0xbcdd894  mov qword ptr [rbp+0xC90],0xF
    // 0xbcdd89f  mov byte ptr [rbp+0xC78],0
    // 0xbcdd8a6  mov qword ptr [rbp+0xC40],0
    // 0xbcdd8b1  mov [rbp+0xC20],cl
    // 0xbcdd8b7  mov rax,[rbp+0xC79]
    // 0xbcdd8be  mov [rbp+0xC21],rax
    // 0xbcdd8c5  mov [rbp+0xC28],rdx
    // 0xbcdd8cc  movups xmm0,[rbp+0xCB8]
    // 0xbcdd8d3  mov qword ptr [rbp+0xCB8],0
    // 0xbcdd8de  mov qword ptr [rbp+0xCC0],0xF
    // 0xbcdd8e9  movups [rbp+0xC30],xmm0
    // 0xbcdd8f0  mov [rbp+0xC18],rdi
    // 0xbcdd8f7  lea rcx,[rbp+0x2C0]
    // 0xbcdd8fe  lea rdx,[rbp+0x678]
    // 0xbcdd905  call 0xBC054A0
    // 0xbcdd90a  nop
    // 0xbcdd90b  lea rax,[rbp+0xC48]
    // 0xbcdd912  mov qword ptr [rbp+0x658],0
    // 0xbcdd91d  movups xmm0,[rax-0x28]
    // 0xbcdd921  movups xmm1,[rax-0x18]
    // 0xbcdd925  movups [rbp+0x638],xmm0
    // 0xbcdd92c  movups [rbp+0x648],xmm1
    // 0xbcdd933  mov qword ptr [rbp+0xC30],0
    // 0xbcdd93e  mov qword ptr [rbp+0xC38],0xF
    // 0xbcdd949  mov byte ptr [rbp+0xC20],0
    // 0xbcdd950  mov [rbp+0x630],rdi
    // 0xbcdd957  movups xmm0,[rax]
    // 0xbcdd95a  movups [rbp+0x660],xmm0
    // 0xbcdd961  mov rax,[rax+0x10]
    // 0xbcdd965  mov [rbp+0x670],rax
    // 0xbcdd96c  lea rdx,[rbp+0x2C0]
    // 0xbcdd973  mov rcx,rsi
    // 0xbcdd976  xor r8d,r8d
    // 0xbcdd979  call 0xBCDDCF0
    // 0xbcdd97e  nop
    // 0xbcdd97f  mov rax,[rbp+0x650]
    // 0xbcdd986  cmp rax,0x10
    // 0xbcdd98a  jb short 0xBCDD9C4
    // -> if ? <u 0x10 goto L_0xbcdd9c4
    // -> if ? >=u 0x10 goto L_0xbcdd98c
    L_0xbcdd801:;
    wrg<std::uint64_t>(rp + 0x9a8, native::imageBase() + 0xF44C1D0);
    wrg<std::uint64_t>(rp + 0x9e0, static_cast<std::uint64_t>(reinterpret_cast<std::uintptr_t>(rp + 0x9a8)));
    wrg<std::uint64_t>(rp + 0xbf0, 0);
    sub_76a8a0(rp + 0xca0, x_p7);
    {
        std::uint8_t* rax = static_cast<std::uint8_t*>(p8);
        std::uint64_t v_ca0 = rdg<std::uint64_t>(rp + 0xca0);
        std::uint64_t v_ca8 = rdg<std::uint64_t>(rp + 0xca8);
        std::uint64_t v_cb0 = rdg<std::uint64_t>(rp + 0xcb0);
        wrg<std::uint8_t>(rp + 0xca8, 0);
        wrg<std::uint64_t>(rp + 0xc98, 0);
        wrg<std::uint64_t>(rp + 0xc78, v_ca8);
        wrg<std::uint64_t>(rp + 0xc80, v_cb0);
        wrg<std::uint64_t>(rp + 0xc70, v_ca0);
        cp16(rp + 0xc48, rax);
        wrg<std::uint64_t>(rp + 0xc58, rdg<std::uint64_t>(rax + 0x10));
        wrg<std::uint64_t>(rp + 0xc88, 0);
        wrg<std::uint64_t>(rp + 0xc90, 0xF);
        wrg<std::uint8_t>(rp + 0xc78, 0);
        wrg<std::uint64_t>(rp + 0xc40, 0);
        wrg<std::uint8_t>(rp + 0xc20, static_cast<std::uint8_t>(v_ca8));
        wrg<std::uint64_t>(rp + 0xc21, rdg<std::uint64_t>(rp + 0xc79));
        wrg<std::uint64_t>(rp + 0xc28, v_cb0);
        cp16(rp + 0xc30, rp + 0xcb8);
        wrg<std::uint64_t>(rp + 0xcb8, 0);
        wrg<std::uint64_t>(rp + 0xcc0, 0xF);
        wrg<std::uint64_t>(rp + 0xc18, v_ca0);
        sub_bc054a0(rp + 0x2c0, rp + 0x678);
        wrg<std::uint64_t>(rp + 0x658, 0);
        cp16(rp + 0x638, rp + 0xc20);
        cp16(rp + 0x648, rp + 0xc30);
        wrg<std::uint64_t>(rp + 0xc30, 0);
        wrg<std::uint64_t>(rp + 0xc38, 0xF);
        wrg<std::uint8_t>(rp + 0xc20, 0);
        wrg<std::uint64_t>(rp + 0x630, v_ca0);
        cp16(rp + 0x660, rp + 0xc48);
        wrg<std::uint64_t>(rp + 0x670, rdg<std::uint64_t>(rp + 0xc58));
        sub_bcddcf0(self, rp + 0x2c0, nullptr);
    }
    x_cap = rdg<std::uint64_t>(rp + 0x650);
    if (x_cap < 0x10) goto L_0xbcdd9c4;

    // 0xbcdd98c..0xbcdd9a0: basic block 29
    // 0xbcdd98c  mov rcx,[rbp+0x638]
    // 0xbcdd993  lea rdx,[rax+1]
    // 0xbcdd997  cmp rdx,0x1000
    // 0xbcdd99e  jb short 0xBCDD9BF
    // -> if ? <u 0x1000 goto L_0xbcdd9bf
    // -> if ? >=u 0x1000 goto L_0xbcdd9a0
    L_0xbcdd98c:;
    x_str = reinterpret_cast<std::uint8_t*>(static_cast<std::uintptr_t>(rdg<std::uint64_t>(rp + 0x638)));
    x_len = x_cap + 1;
    if (x_len < 0x1000) goto L_0xbcdd9bf;

    // 0xbcdd9a0..0xbcdd9b5: basic block 30
    // 0xbcdd9a0  mov r8,[rcx-8]
    // 0xbcdd9a4  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbcdd9a8  sub rcx,r8
    // 0xbcdd9ab  cmp rcx,0x20
    // 0xbcdd9af  jae 0xBCDDAE2
    // -> if ? >=u 0x20 goto L_0xbcddae2
    // -> if ? <u 0x20 goto L_0xbcdd9b5
    L_0xbcdd9a0:;
    {
        std::uint64_t hdr = rdg<std::uint64_t>(x_str - 8);
        std::uintptr_t delta = reinterpret_cast<std::uintptr_t>(x_str - 8) - static_cast<std::uintptr_t>(hdr);
        if (delta >= 0x20) goto L_0xbcddae2;
        x_hdr = hdr;
    }

    // 0xbcdd9b5..0xbcdd9bf: basic block 31
    // 0xbcdd9b5  add rax,0x28
    // 0xbcdd9b9  mov rdx,rax
    // 0xbcdd9bc  mov rcx,r8
    // -> if fallthrough goto L_0xbcdd9bf
    L_0xbcdd9b5:;
    x_len = x_cap + 0x28;
    x_str = reinterpret_cast<std::uint8_t*>(static_cast<std::uintptr_t>(x_hdr));

    // 0xbcdd9bf..0xbcdd9c4: basic block 32
    // 0xbcdd9bf  call 0xE935700
    // -> if fallthrough goto L_0xbcdd9c4
    L_0xbcdd9bf:;
    sub_e935700(x_str, x_len);

    // 0xbcdd9c4..0xbcdd9f9: basic block 33
    // 0xbcdd9c4  mov qword ptr [rbp+0x648],0
    // 0xbcdd9cf  mov qword ptr [rbp+0x650],0xF
    // 0xbcdd9da  mov byte ptr [rbp+0x638],0
    // 0xbcdd9e1  lea rcx,[rbp+0x2C0]
    // 0xbcdd9e8  call 0xBC03CD0
    // 0xbcdd9ed  mov rcx,[rbp+0xBF0]
    // 0xbcdd9f4  test rcx,rcx
    // 0xbcdd9f7  je short 0xBCDDA13
    // -> if ? == 0 goto L_0xbcdda13
    // -> if ? != 0 goto L_0xbcdd9f9
    L_0xbcdd9c4:;
    wrg<std::uint64_t>(rp + 0x648, 0);
    wrg<std::uint64_t>(rp + 0x650, 0xF);
    wrg<std::uint8_t>(rp + 0x638, 0);
    sub_bc03cd0(rp + 0x2c0);
    x_rcx = reinterpret_cast<std::uint8_t*>(static_cast<std::uintptr_t>(rdg<std::uint64_t>(rp + 0xbf0)));
    if (!x_rcx) goto L_0xbcdda13;

    // 0xbcdd9f9..0xbcdda13: basic block 34
    // 0xbcdd9f9  lea rax,[rbp+0xBB8]
    // 0xbcdda00  cmp rcx,rax
    // 0xbcdda03  setne dl
    // 0xbcdda06  mov rax,[rcx]
    // 0xbcdda09  mov rax,[rax+0x20]
    // 0xbcdda0d  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xbcdda13
    L_0xbcdd9f9:;
    {
        using F = void (*)(void*, bool);
        void* vt = *reinterpret_cast<void**>(x_rcx);
        F f = reinterpret_cast<F>(reinterpret_cast<void**>(vt)[4]);
        f(x_rcx, x_rcx != rp + 0xbb8);
    }

    // 0xbcdda13..0xbcdda2c: basic block 35
    // 0xbcdda13  lea rcx,[rbp+0x678]
    // 0xbcdda1a  call 0xBC03CD0
    // 0xbcdda1f  mov rax,[rbp+0xC10]
    // 0xbcdda26  cmp rax,0x10
    // 0xbcdda2a  jb short 0xBCDDA64
    // -> if ? <u 0x10 goto L_0xbcdda64
    // -> if ? >=u 0x10 goto L_0xbcdda2c
    L_0xbcdda13:;
    sub_bc03cd0(rp + 0x678);
    x_cap = rdg<std::uint64_t>(rp + 0xc10);
    if (x_cap < 0x10) goto L_0xbcdda64;

    // 0xbcdda2c..0xbcdda40: basic block 36
    // 0xbcdda2c  mov rcx,[rbp+0xBF8]
    // 0xbcdda33  lea rdx,[rax+1]
    // 0xbcdda37  cmp rdx,0x1000
    // 0xbcdda3e  jb short 0xBCDDA5F
    // -> if ? <u 0x1000 goto L_0xbcdda5f
    // -> if ? >=u 0x1000 goto L_0xbcdda40
    L_0xbcdda2c:;
    x_str = reinterpret_cast<std::uint8_t*>(static_cast<std::uintptr_t>(rdg<std::uint64_t>(rp + 0xbf8)));
    x_len = x_cap + 1;
    if (x_len < 0x1000) goto L_0xbcdda5f;

    // 0xbcdda40..0xbcdda55: basic block 37
    // 0xbcdda40  mov r8,[rcx-8]
    // 0xbcdda44  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbcdda48  sub rcx,r8
    // 0xbcdda4b  cmp rcx,0x20
    // 0xbcdda4f  jae 0xBCDDAE2
    // -> if ? >=u 0x20 goto L_0xbcddae2
    // -> if ? <u 0x20 goto L_0xbcdda55
    L_0xbcdda40:;
    {
        std::uint64_t hdr = rdg<std::uint64_t>(x_str - 8);
        std::uintptr_t delta = reinterpret_cast<std::uintptr_t>(x_str - 8) - static_cast<std::uintptr_t>(hdr);
        if (delta >= 0x20) goto L_0xbcddae2;
        x_hdr = hdr;
    }

    // 0xbcdda55..0xbcdda5f: basic block 38
    // 0xbcdda55  add rax,0x28
    // 0xbcdda59  mov rdx,rax
    // 0xbcdda5c  mov rcx,r8
    // -> if fallthrough goto L_0xbcdda5f
    L_0xbcdda55:;
    x_len = x_cap + 0x28;
    x_str = reinterpret_cast<std::uint8_t*>(static_cast<std::uintptr_t>(x_hdr));

    // 0xbcdda5f..0xbcdda64: basic block 39
    // 0xbcdda5f  call 0xE935700
    // -> if fallthrough goto L_0xbcdda64
    L_0xbcdda5f:;
    sub_e935700(x_str, x_len);

    // 0xbcdda64..0xbcdda6d: basic block 40
    // 0xbcdda64  cmp byte ptr [rbp+0x2B8],1
    // 0xbcdda6b  jne short 0xBCDDABE
    // -> if ? != 0x1 goto L_0xbcddabe
    // -> if ? == 0x1 goto L_0xbcdda6d
    L_0xbcdda64:;
    if (rdg<std::uint8_t>(rp + 0x2b8) != 1) goto L_0xbcddabe;

    // 0xbcdda6d..0xbcdda79: basic block 41
    // 0xbcdda6d  mov rcx,[rbp+0x278]
    // 0xbcdda74  test rcx,rcx
    // 0xbcdda77  je short 0xBCDDABE
    // -> if ? == 0 goto L_0xbcddabe
    // -> if ? != 0 goto L_0xbcdda79
    L_0xbcdda6d:;
    x_rcx = reinterpret_cast<std::uint8_t*>(static_cast<std::uintptr_t>(rdg<std::uint64_t>(rp + 0x278)));
    if (!x_rcx) goto L_0xbcddabe;

    // 0xbcdda79..0xbcdda8c: basic block 42
    // 0xbcdda79  mov rdx,[rbp+0x288]
    // 0xbcdda80  sub rdx,rcx
    // 0xbcdda83  cmp rdx,0x1000
    // 0xbcdda8a  jb short 0xBCDDAA4
    // -> if ? <u 0x1000 goto L_0xbcddaa4
    // -> if ? >=u 0x1000 goto L_0xbcdda8c
    L_0xbcdda79:;
    x_len = rdg<std::uint64_t>(rp + 0x288) - static_cast<std::uint64_t>(reinterpret_cast<std::uintptr_t>(x_rcx));
    if (x_len < 0x1000) goto L_0xbcddaa4;

    // 0xbcdda8c..0xbcdda9d: basic block 43
    // 0xbcdda8c  mov rax,[rcx-8]
    // 0xbcdda90  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbcdda94  sub rcx,rax
    // 0xbcdda97  cmp rcx,0x20
    // 0xbcdda9b  jae short 0xBCDDAE2
    // -> if ? >=u 0x20 goto L_0xbcddae2
    // -> if ? <u 0x20 goto L_0xbcdda9d
    L_0xbcdda8c:;
    {
        std::uint64_t hdr = rdg<std::uint64_t>(x_rcx - 8);
        std::uintptr_t delta = reinterpret_cast<std::uintptr_t>(x_rcx - 8) - static_cast<std::uintptr_t>(hdr);
        if (delta >= 0x20) goto L_0xbcddae2;
        x_hdr = hdr;
    }

    // 0xbcdda9d..0xbcddaa4: basic block 44
    // 0xbcdda9d  or rdx,0x27
    // 0xbcddaa1  mov rcx,rax
    // -> if fallthrough goto L_0xbcddaa4
    L_0xbcdda9d:;
    x_len |= 0x27;
    x_rcx = reinterpret_cast<std::uint8_t*>(static_cast<std::uintptr_t>(x_hdr));

    // 0xbcddaa4..0xbcddabe: basic block 45
    // 0xbcddaa4  lea rsi,[rbp+0x278]
    // 0xbcddaab  call 0xE935700
    // 0xbcddab0  xorps xmm0,xmm0
    // 0xbcddab3  movups [rsi],xmm0
    // 0xbcddab6  mov qword ptr [rsi+0x10],0
    // -> if fallthrough goto L_0xbcddabe
    L_0xbcddaa4:;
    sub_e935700(x_rcx, x_len);
    wrg<std::uint64_t>(rp + 0x278, 0);
    wrg<std::uint64_t>(rp + 0x280, 0);
    wrg<std::uint64_t>(rp + 0x288, 0);

    // 0xbcddabe..0xbcddadd: basic block 46
    // 0xbcddabe  test rbx,rbx
    // 0xbcddac1  setne bl
    // 0xbcddac4  lea rcx,[rbp-0x50]
    // 0xbcddac8  call 0x56C9740
    // 0xbcddacd  mov eax,ebx
    // 0xbcddacf  add rsp,0xD60
    // 0xbcddad6  pop rbx
    // 0xbcddad7  pop rdi
    // 0xbcddad8  pop rsi
    // 0xbcddad9  pop r14
    // 0xbcddadb  pop rbp
    // 0xbcddadc  ret
    // -> (fall-through / ret / end)
    L_0xbcddabe:;
    result = (x_rbx != nullptr);
    sub_56c9740(rp - 0x50);
    return result;

    // 0xbcddadd..0xbcddae2: basic block 47
    // 0xbcddadd  call 0x78ED0
    // -> if fallthrough goto L_0xbcddae2
    L_0xbcddadd:;
    sub_78ed0();

    // 0xbcddae2..0xbcddafc: basic block 48
    // 0xbcddae2  mov qword ptr [rsp+0x20],0
    // 0xbcddaeb  xor ecx,ecx
    // 0xbcddaed  xor edx,edx
    // 0xbcddaef  xor r8d,r8d
    // 0xbcddaf2  xor r9d,r9d
    // 0xbcddaf5  call qword ptr [0xF9A8C78]
    // 0xbcddafb  int3
    // -> (fall-through / ret / end)
    L_0xbcddae2:;
    fatal();
    __assume(0);
}

} // namespace native::helpers
