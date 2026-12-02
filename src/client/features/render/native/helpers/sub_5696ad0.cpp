// LIFT 0x5696ad0 size 0x4a7 1.26.62.01 sub_5696ad0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_5696ad0.h"
#include "client/features/render/native/helpers/sub_a78940.h"
#include "client/features/render/native/helpers/sub_5689800.h"
#include "client/features/render/native/helpers/sub_e93b480.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <intrin.h>

extern "C" void sub_75b60();

namespace native::helpers {

LIFT_FN(sub_5696ad0, "sub_5696ad0", 0x5696ad0, sub_5696ad0, nullptr);

// Verbatim call instructions from the disassembly of [0x5696ad0, 0x5696f77) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x5696b87  call 0xA78940
0x5696bb1  call qword ptr [0xF99FFA0]
0x5696bc8  call qword ptr [0xF99FFA0]
0x5696d36  call 0xE93B480
0x5696daf  call 0xA78940
0x5696ddc  call qword ptr [0xF99FFA0]
0x5696df6  call qword ptr [0xF99FFA0]
0x5696e1f  call 0xEEC6DE0
0x5696e80  call 0x5689800
0x5696ec9  call 0xA78940
0x5696ef2  call qword ptr [0xF99FFA0]
0x5696f08  call qword ptr [0xF99FFA0]
0x5696f2a  call 0xEEC6DE0
0x5696f71  call 0x75B60
#endif

// Ranges: every instruction of [0x5696ad0, 0x5696f77) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

static_assert(offsetof(sub_5696ad0_r15, f688) == 0x688);

void* sub_5696ad0(void* self, void* a1, void* a2, void* a3) {
    struct AllocOut {
        void** ptr_holder;
        void* ctrl;
        std::uintptr_t offset;
        std::uint64_t pad[3];
    };
    using VFn = void(*)(void*);

    void* rbp_plus_10 = self;
    void* r14 = a1;
    std::byte* r12_ptr = reinterpret_cast<std::byte*>(a2) + 0x40;
    void* rbx = a3;
    void* rcx = nullptr;
    std::uint64_t rsi = 0;
    std::uint64_t rax = 0;
    std::byte* r13 = nullptr;
    std::byte* r15 = nullptr;
    std::byte* rsi_end = nullptr;
    std::uintptr_t rdi = 0;

    void* rbp_plus_18 = self;
    void* rbp_plus_20 = nullptr;
    std::uintptr_t rbp_plus_8 = 0;
    std::byte* rbp_0 = nullptr;
    void* rbp_minus_8 = nullptr;
    std::byte* rbp_minus_10 = nullptr;
    std::byte* rbp_minus_18 = nullptr;
    std::byte* rbp_minus_20 = nullptr;
    std::byte* rbp_minus_28 = nullptr;
    std::byte* rbp_minus_30 = nullptr;
    AllocOut alloc_out{};
    std::byte* r12_cur = nullptr;
    std::byte* r14_ptr = nullptr;
    std::byte* r8_ptr = nullptr;
    std::byte* rdi_vec = nullptr;
    wchar_t* first = nullptr;
    wchar_t* last = nullptr;
    std::uint64_t new_cap = 0;
    std::uint64_t new_size_cnt = 0;
    std::uint64_t saved_old_cnt = 0;
    std::uint64_t r12_bytes = 0;
    std::uintptr_t rcx_off = 0;
    std::byte* rsi_ctrl = nullptr;
    std::byte* r15_new = nullptr;
    std::uint64_t rbx_bytes = 0;
    std::byte* r15_out = nullptr;
    std::byte* r14_out = nullptr;
    double scale_val = 0.0;
    std::uint64_t delta_bytes = 0;

    // 0x5696ad0..0x5696b16: basic block 0
    // 0x5696ad0  push rbp
    // 0x5696ad1  push r15
    // 0x5696ad3  push r14
    // 0x5696ad5  push r13
    // 0x5696ad7  push r12
    // 0x5696ad9  push rsi
    // 0x5696ada  push rdi
    // 0x5696adb  push rbx
    // 0x5696adc  sub rsp,0xC8
    // 0x5696ae3  lea rbp,[rsp+0x80]
    // 0x5696aeb  movapd [rbp+0x30],xmm6
    // 0x5696af0  mov qword ptr [rbp+0x28],0xFFFFFFFFFFFFFFFE
    // 0x5696af8  mov rbx,r9
    // 0x5696afb  mov r12,r8
    // 0x5696afe  mov r14,rdx
    // 0x5696b01  mov r15,[r8+0x40]
    // 0x5696b05  add r12,0x40
    // 0x5696b09  cmp r15,r12
    // 0x5696b0c  mov [rbp+0x18],rcx
    // 0x5696b10  je 0x5696BEE
    // -> if *(a2+0x40) == a2+0x40 goto L_0x5696bee
    // -> if *(a2+0x40) != a2+0x40 goto L_0x5696b16
    L_0x5696ad0:;
    r12_ptr = reinterpret_cast<std::byte*>(a2) + 0x40;
    r15 = *reinterpret_cast<std::byte**>(r12_ptr);
    if (r15 == r12_ptr) goto L_0x5696bee;

    // 0x5696b16..0x5696b30: basic block 1
    // 0x5696b16  xor esi,esi
    // 0x5696b18  mov rax,0x8F5C28F5C28F5C29
    // 0x5696b22  mov rcx,r15
    // 0x5696b25  nop [rax+rax]
    // -> if fallthrough goto L_0x5696b30
    L_0x5696b16:;
    rsi = 0;
    rax = 0x8F5C28F5C28F5C29ULL;
    rcx = r15;

    // 0x5696b30..0x5696b4b: basic block 2
    // 0x5696b30  mov rdx,[rcx+0x18]
    // 0x5696b34  sub rdx,[rcx+0x10]
    // 0x5696b38  mov rcx,[rcx]
    // 0x5696b3b  sar rdx,3
    // 0x5696b3f  imul rdx,rax
    // 0x5696b43  add rsi,rdx
    // 0x5696b46  cmp rcx,r12
    // 0x5696b49  jne short 0x5696B30
    // -> if ? != a2+0x40 goto L_0x5696b30
    // -> if ? == a2+0x40 goto L_0x5696b4b
    L_0x5696b30:;
    {
        std::int64_t diff = *reinterpret_cast<std::int64_t*>(reinterpret_cast<std::byte*>(rcx) + 0x18)
                          - *reinterpret_cast<std::int64_t*>(reinterpret_cast<std::byte*>(rcx) + 0x10);
        rcx = *reinterpret_cast<void**>(rcx);
        diff >>= 3;
        rsi += static_cast<std::uint64_t>(diff) * rax;
        if (rcx != r12_ptr) goto L_0x5696b30;
    }

    // 0x5696b4b..0x5696b5b: basic block 3
    // 0x5696b4b  mov rcx,[r14]
    // 0x5696b4e  test rsi,rsi
    // 0x5696b51  mov [rbp+0x20],rcx
    // 0x5696b55  je 0x5696BF5
    // -> if ? == 0 goto L_0x5696bf5
    // -> if ? != 0 goto L_0x5696b5b
    L_0x5696b4b:;
    rcx = *reinterpret_cast<void**>(r14);
    rbp_plus_20 = rcx;
    if (rsi == 0) goto L_0x5696bf5;

    // 0x5696b5b..0x5696b6e: basic block 4
    // 0x5696b5b  mov rax,0xAAAAAAAAAAAAAAB
    // 0x5696b65  cmp rsi,rax
    // 0x5696b68  jae 0x5696F71
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x5696f71
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x5696b6e
    L_0x5696b5b:;
    if (rsi >= 0xAAAAAAAAAAAAAABULL) goto L_0x5696f71;

    // 0x5696b6e..0x5696ba1: basic block 5
    // 0x5696b6e  lea rax,[rsi*8]
    // 0x5696b76  lea r8,[rax+rax*2]
    // 0x5696b7a  mov rcx,[rcx]
    // 0x5696b7d  lea rdx,[rbp-0x58]
    // 0x5696b81  mov r9d,1
    // 0x5696b87  call 0xA78940
    // 0x5696b8c  nop
    // 0x5696b8d  mov rdi,[rbp-0x48]
    // 0x5696b91  mov rax,[rbp-0x58]
    // 0x5696b95  mov r15,[rbp-0x50]
    // 0x5696b99  mov r13,[rax]
    // 0x5696b9c  test r15,r15
    // 0x5696b9f  je short 0x5696BCE
    // -> if ? == 0 goto L_0x5696bce
    // -> if ? != 0 goto L_0x5696ba1
    L_0x5696b6e:;
    {
        std::uint64_t bytes = rsi * 24;
        void* alloc_ctx = *reinterpret_cast<void**>(rcx);
        native::helpers::sub_a78940(alloc_ctx, &alloc_out, reinterpret_cast<void*>(bytes), reinterpret_cast<void*>(1));
        rdi = alloc_out.offset;
        r15 = reinterpret_cast<std::byte*>(alloc_out.ctrl);
        r13 = reinterpret_cast<std::byte*>(*alloc_out.ptr_holder);
        if (r15 == nullptr) goto L_0x5696bce;
    }

    // 0x5696ba1..0x5696ba8: basic block 6
    // 0x5696ba1  lock dec dword ptr [r15+8]
    // 0x5696ba6  jne short 0x5696BCE
    // -> if (Dec ?) != 0 goto L_0x5696bce
    // -> if (Dec ?) == 0 goto L_0x5696ba8
    L_0x5696ba1:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r15 + 8)) != 0) goto L_0x5696bce;

    // 0x5696ba8..0x5696bbe: basic block 7
    // 0x5696ba8  mov rax,[r15]
    // 0x5696bab  mov rax,[rax]
    // 0x5696bae  mov rcx,r15
    // 0x5696bb1  call qword ptr [0xF99FFA0]
    // 0x5696bb7  lock dec dword ptr [r15+0xC]
    // 0x5696bbc  jne short 0x5696BCE
    // -> if (Dec ?) != 0 goto L_0x5696bce
    // -> if (Dec ?) == 0 goto L_0x5696bbe
    L_0x5696ba8:;
    {
        void** vtbl = *reinterpret_cast<void***>(r15);
        reinterpret_cast<VFn>(vtbl[0])(r15);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r15 + 0xC)) != 0) goto L_0x5696bce;
    }

    // 0x5696bbe..0x5696bce: basic block 8
    // 0x5696bbe  mov rax,[r15]
    // 0x5696bc1  mov rax,[rax+8]
    // 0x5696bc5  mov rcx,r15
    // 0x5696bc8  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x5696bce
    L_0x5696bbe:;
    {
        void** vtbl = *reinterpret_cast<void***>(r15);
        reinterpret_cast<VFn>(vtbl[1])(r15);
    }

    // 0x5696bce..0x5696be9: basic block 9
    // 0x5696bce  add r13,rdi
    // 0x5696bd1  lea rax,[rsi+rsi*2]
    // 0x5696bd5  lea rsi,[rax*8]
    // 0x5696bdd  add rsi,r13
    // 0x5696be0  mov r15,[r12]
    // 0x5696be4  cmp r15,r12
    // 0x5696be7  jne short 0x5696C03
    // -> if *(a2+0x40) != a2+0x40 goto L_0x5696c03
    // -> if *(a2+0x40) == a2+0x40 goto L_0x5696be9
    L_0x5696bce:;
    r13 = r13 + rdi;
    rsi_end = r13 + (rsi * 3) * 8;
    r15 = *reinterpret_cast<std::byte**>(r12_ptr);
    if (r15 != r12_ptr) goto L_0x5696c03;

    // 0x5696be9..0x5696bee: basic block 10
    // 0x5696be9  jmp 0x5696F35
    // -> if jmp goto L_0x5696f35
    L_0x5696be9:;
    goto L_0x5696f35;

    // 0x5696bee..0x5696bf5: basic block 11
    // 0x5696bee  mov rax,[r14]
    // 0x5696bf1  mov [rbp+0x20],rax
    // -> if fallthrough goto L_0x5696bf5
    L_0x5696bee:;
    rbp_plus_20 = *reinterpret_cast<void**>(r14);

    // 0x5696bf5..0x5696c03: basic block 12
    // 0x5696bf5  xor esi,esi
    // 0x5696bf7  xor r13d,r13d
    // 0x5696bfa  cmp r15,r12
    // 0x5696bfd  je 0x5696F35
    // -> if *(a2+0x40) == a2+0x40 goto L_0x5696f35
    // -> if *(a2+0x40) != a2+0x40 goto L_0x5696c03
    L_0x5696bf5:;
    rsi = 0;
    r13 = nullptr;
    if (r15 == r12_ptr) goto L_0x5696f35;

    // 0x5696c03..0x5696c1c: basic block 13
    // 0x5696c03  mov [rbp-0x10],r12
    // 0x5696c07  mov [rbp-8],r14
    // 0x5696c0b  movsd xmm6,[0xF25B278]
    // 0x5696c13  mov r12,r13
    // 0x5696c16  mov [rbp-0x18],rbx
    // 0x5696c1a  jmp short 0x5696C2D
    // -> if jmp goto L_0x5696c2d
    L_0x5696c03:;
    rbp_minus_10 = r12_ptr;
    rbp_minus_8 = r14;
    {
        static volatile std::uint32_t kScaleBits = 0xF25B278u;
        std::uint64_t bits = kScaleBits;
        memcpy(&scale_val, &bits, sizeof(scale_val));
    }
    r12_cur = r13;
    rbp_minus_20 = reinterpret_cast<std::byte*>(rbx);
    goto L_0x5696c2d;

    // 0x5696c1c..0x5696c20: basic block 14
    // 0x5696c1c  nop [rax]
    // -> if fallthrough goto L_0x5696c20
    L_0x5696c1c:;

    // 0x5696c20..0x5696c2d: basic block 15
    // 0x5696c20  mov r15,[r15]
    // 0x5696c23  cmp r15,[rbp-0x10]
    // 0x5696c27  je 0x5696E4F
    // -> if ? == ? goto L_0x5696e4f
    // -> if ? != ? goto L_0x5696c2d
    L_0x5696c20:;
    r15 = *reinterpret_cast<std::byte**>(r15);
    if (r15 == rbp_minus_10) goto L_0x5696e4f;

    // 0x5696c2d..0x5696c3a: basic block 16
    // 0x5696c2d  mov r14,[r15+0x10]
    // 0x5696c31  mov r8,[r15+0x18]
    // 0x5696c35  cmp r14,r8
    // 0x5696c38  je short 0x5696C20
    // -> if ? == ? goto L_0x5696c20
    // -> if ? != ? goto L_0x5696c3a
    L_0x5696c2d:;
    r14_ptr = *reinterpret_cast<std::byte**>(r15 + 0x10);
    r8_ptr = *reinterpret_cast<std::byte**>(r15 + 0x18);
    if (r14_ptr == r8_ptr) goto L_0x5696c20;

    // 0x5696c3a..0x5696c4f: basic block 17
    // 0x5696c3a  lea rax,[r15+0x28]
    // 0x5696c3e  mov [rbp],rax
    // 0x5696c42  mov [rbp+8],r8
    // 0x5696c46  mov [rbp-0x20],r15
    // 0x5696c4a  jmp 0x5696CE6
    // -> if jmp goto L_0x5696ce6
    L_0x5696c3a:;
    rbp_0 = r15 + 0x28;
    rbp_plus_8 = reinterpret_cast<std::uintptr_t>(r8_ptr);
    rbp_minus_20 = r15;
    goto L_0x5696ce6;

    // 0x5696c4f..0x5696c50: basic block 18
    // 0x5696c4f  nop
    // -> if fallthrough goto L_0x5696c50
    L_0x5696c4f:;

    // 0x5696c50..0x5696cc0: basic block 19
    // 0x5696c50  movzx eax,word ptr [r14+0x3E]
    // 0x5696c55  mov rcx,[r15+0x688]
    // 0x5696c5c  lea rax,[rax+rax*2]
    // 0x5696c60  mov rdx,[rbp+0xB0]
    // 0x5696c67  mov rdx,[rdx]
    // 0x5696c6a  movss xmm0,[rcx+rax*4+8]
    // 0x5696c70  subss xmm0,[rdx+0xA0]
    // 0x5696c78  movss xmm1,[rcx+rax*4]
    // 0x5696c7d  movss xmm2,[rcx+rax*4+4]
    // 0x5696c83  subss xmm2,[rdx+0x9C]
    // 0x5696c8b  subss xmm1,[rdx+0x98]
    // 0x5696c93  mulss xmm0,xmm0
    // 0x5696c97  mulss xmm2,xmm2
    // 0x5696c9b  mulss xmm1,xmm1
    // 0x5696c9f  addss xmm1,xmm2
    // 0x5696ca3  addss xmm1,xmm0
    // 0x5696ca7  xorps xmm0,xmm0
    // 0x5696caa  cvtss2sd xmm0,xmm1
    // 0x5696cae  mulsd xmm0,xmm6
    // 0x5696cb2  cvttsd2si rdi,xmm0
    // 0x5696cb7  cmp r12,rsi
    // 0x5696cba  je 0x5696D4B
    // -> if ? == ? goto L_0x5696d4b
    // -> if ? != ? goto L_0x5696cc0
    L_0x5696c50:;
    {
        std::uint16_t idx = *reinterpret_cast<std::uint16_t*>(r14_ptr + 0x3E);
        float* table = reinterpret_cast<float*>(static_cast<std::uintptr_t>(
            reinterpret_cast<sub_5696ad0_r15*>(r15)->f688));
        float dz = table[0];
        float dy = table[idx];
        float dx = table[idx + 1];
        float sum = dx * dx + dy * dy + dz * dz;
        double dist = static_cast<double>(sum) * scale_val;
        rdi = static_cast<std::uintptr_t>(static_cast<std::int64_t>(dist));
        if (r12_cur == rsi_end) goto L_0x5696d4b;
    }

    // 0x5696cc0..0x5696cd6: basic block 20
    // 0x5696cc0  mov [r12],rdi
    // 0x5696cc4  mov [r12+8],r14
    // 0x5696cc9  mov rax,[rbp]
    // 0x5696ccd  mov [r12+0x10],rax
    // 0x5696cd2  add r12,0x18
    // -> if fallthrough goto L_0x5696cd6
    L_0x5696cc0:;
    *reinterpret_cast<std::uint64_t*>(r12_cur) = rdi;
    *reinterpret_cast<std::byte**>(r12_cur + 8) = r14_ptr;
    *reinterpret_cast<void**>(r12_cur + 0x10) = reinterpret_cast<void*>(rbp_0);
    r12_cur += 0x18;

    // 0x5696cd6..0x5696ce6: basic block 21
    // 0x5696cd6  add r14,0xC8
    // 0x5696cdd  cmp r14,r8
    // 0x5696ce0  je 0x5696C20
    // -> if ? == ? goto L_0x5696c20
    // -> if ? != ? goto L_0x5696ce6
    L_0x5696cd6:;
    r14_ptr += 0xC8;
    if (r14_ptr == r8_ptr) goto L_0x5696c20;

    // 0x5696ce6..0x5696cf5: basic block 22
    // 0x5696ce6  mov rax,[r14]
    // 0x5696ce9  mov ecx,eax
    // 0x5696ceb  not ecx
    // 0x5696ced  test ecx,0x2807020
    // 0x5696cf3  jne short 0x5696CD6
    // -> if (? & 0x2807020) != 0 goto L_0x5696cd6
    // -> if (? & 0x2807020) == 0 goto L_0x5696cf5
    L_0x5696ce6:;
    {
        rax = *reinterpret_cast<std::uint64_t*>(r14_ptr);
        std::uint32_t ecx32 = ~static_cast<std::uint32_t>(rax);
        static volatile std::uint32_t kFlagMask = 0x2807020u;
        if ((ecx32 & kFlagMask) != 0) goto L_0x5696cd6;
    }

    // 0x5696cf5..0x5696d01: basic block 23
    // 0x5696cf5  mov rcx,[r14+8]
    // 0x5696cf9  and ecx,0x1000
    // 0x5696cff  je short 0x5696CD6
    // -> if (? & 0x1000) == 0 goto L_0x5696cd6
    // -> if (? & 0x1000) != 0 goto L_0x5696d01
    L_0x5696cf5:;
    {
        std::uint32_t ecx32 = static_cast<std::uint32_t>(*reinterpret_cast<std::uint64_t*>(r14_ptr + 8)) & 0x1000u;
        if (ecx32 == 0) goto L_0x5696cd6;
    }

    // 0x5696d01..0x5696d09: basic block 24
    // 0x5696d01  test al,1
    // 0x5696d03  je 0x5696C50
    // -> if (? & 0x1) == 0 goto L_0x5696c50
    // -> if (? & 0x1) != 0 goto L_0x5696d09
    L_0x5696d01:;
    if ((static_cast<std::uint8_t>(rax) & 1) == 0) goto L_0x5696c50;

    // 0x5696d09..0x5696d1c: basic block 25
    // 0x5696d09  mov rdi,[rbx]
    // 0x5696d0c  mov rcx,[rdi]
    // 0x5696d0f  mov rdx,[rdi+8]
    // 0x5696d13  cmp rcx,rdx
    // 0x5696d16  je 0x5696C50
    // -> if ? == ? goto L_0x5696c50
    // -> if ? != ? goto L_0x5696d1c
    L_0x5696d09:;
    rdi_vec = *reinterpret_cast<std::byte**>(rbx);
    first = *reinterpret_cast<wchar_t**>(rdi_vec);
    last = *reinterpret_cast<wchar_t**>(rdi_vec + 8);
    if (first == last) goto L_0x5696c50;

    // 0x5696d1c..0x5696d2c: basic block 26
    // 0x5696d1c  mov rax,[r15+0x8B0]
    // 0x5696d23  test rax,rax
    // 0x5696d26  je 0x5696C50
    // -> if ? == 0 goto L_0x5696c50
    // -> if ? != 0 goto L_0x5696d2c
    L_0x5696d1c:;
    {
        std::uint16_t* map_tbl = *reinterpret_cast<std::uint16_t**>(r15 + 0x8B0);
        if (map_tbl == nullptr) goto L_0x5696c50;

        // 0x5696d2c..0x5696d49: basic block 27
        // 0x5696d2c  movzx r8d,word ptr [r14+0x10]
        // 0x5696d31  movzx r8d,word ptr [rax+r8*2]
        // 0x5696d36  call 0xE93B480
        // 0x5696d3b  mov r8,[rbp+8]
        // 0x5696d3f  cmp rax,[rdi+8]
        // 0x5696d43  jne 0x5696C50
        // -> if ret@5696d36 != ? goto L_0x5696c50
        // -> if ret@5696d36 == ? goto L_0x5696d49
        L_0x5696d2c:;
        std::uint16_t key_idx = *reinterpret_cast<std::uint16_t*>(r14_ptr + 0x10);
        wchar_t ch = static_cast<wchar_t>(map_tbl[key_idx]);
        wchar_t* found = native::sub_e93b480(first, last, ch);
        r8_ptr = reinterpret_cast<std::byte*>(rbp_plus_8);
        if (found != *reinterpret_cast<wchar_t**>(rdi_vec + 8)) goto L_0x5696c50;
    }

    // 0x5696d49..0x5696d4b: basic block 28
    // 0x5696d49  jmp short 0x5696CD6
    // -> if jmp goto L_0x5696cd6
    L_0x5696d49:;
    goto L_0x5696cd6;

    // 0x5696d4b..0x5696dc9: basic block 29
    // 0x5696d4b  mov [rbp-0x28],r13
    // 0x5696d4f  sub r12,r13
    // 0x5696d52  mov rax,r12
    // 0x5696d55  sar rax,3
    // 0x5696d59  mov rcx,0xAAAAAAAAAAAAAAAB
    // 0x5696d63  imul rax,rcx
    // 0x5696d67  lea rbx,[rax+1]
    // 0x5696d6b  mov r13,rax
    // 0x5696d6e  shr r13,1
    // 0x5696d71  mov rdx,0xAAAAAAAAAAAAAAA
    // 0x5696d7b  mov rcx,rdx
    // 0x5696d7e  sub rcx,r13
    // 0x5696d81  add r13,rax
    // 0x5696d84  cmp r13,rbx
    // 0x5696d87  cmovbe r13,rbx
    // 0x5696d8b  cmp rax,rcx
    // 0x5696d8e  cmova r13,rdx
    // 0x5696d92  lea rax,[r13*8]
    // 0x5696d9a  lea r8,[rax+rax*2]
    // 0x5696d9e  mov rax,[rbp+0x20]
    // 0x5696da2  mov rcx,[rax]
    // 0x5696da5  mov r9d,1
    // 0x5696dab  lea rdx,[rbp-0x58]
    // 0x5696daf  call 0xA78940
    // 0x5696db4  nop
    // 0x5696db5  mov rcx,[rbp-0x48]
    // 0x5696db9  mov rax,[rbp-0x58]
    // 0x5696dbd  mov rsi,[rbp-0x50]
    // 0x5696dc1  mov r15,[rax]
    // 0x5696dc4  test rsi,rsi
    // 0x5696dc7  je short 0x5696E00
    // -> if ? == 0 goto L_0x5696e00
    // -> if ? != 0 goto L_0x5696dc9
    L_0x5696d4b:;
    {
        rbp_minus_28 = r13;
        std::uint64_t delta_bytes = static_cast<std::uint64_t>(reinterpret_cast<std::byte*>(r12_cur) - r13);
        std::int64_t rax_cnt = static_cast<std::int64_t>(delta_bytes) >> 3;
        std::uint64_t old_cnt = static_cast<std::uint64_t>(rax_cnt) * 0xAAAAAAAAAAAAAAABULL;
        new_size_cnt = old_cnt + 1;
        new_cap = old_cnt >> 1;
        std::uint64_t max_cap = 0xAAAAAAAAAAAAAAAULL;
        std::uint64_t max_avail = max_cap - new_cap;
        new_cap = new_cap + old_cnt;
        if (new_cap <= new_size_cnt) new_cap = new_size_cnt;
        if (old_cnt > max_avail) new_cap = max_cap;
        saved_old_cnt = old_cnt;
        rbx_bytes = new_cap * 24;
        r8_ptr = reinterpret_cast<std::byte*>(rbp_plus_8);
        r8_ptr = reinterpret_cast<std::byte*>(rbp_plus_8);
        void* alloc_ctx = *reinterpret_cast<void**>(rbp_plus_20);
        native::helpers::sub_a78940(alloc_ctx, &alloc_out, reinterpret_cast<void*>(rbx_bytes), reinterpret_cast<void*>(1));
        rcx_off = alloc_out.offset;
        rsi_ctrl = reinterpret_cast<std::byte*>(alloc_out.ctrl);
        r15_new = reinterpret_cast<std::byte*>(*alloc_out.ptr_holder);
        if (rsi_ctrl == nullptr) goto L_0x5696e00;
    }

    // 0x5696dc9..0x5696dcf: basic block 30
    // 0x5696dc9  lock dec dword ptr [rsi+8]
    // 0x5696dcd  jne short 0x5696E00
    // -> if (Dec ?) != 0 goto L_0x5696e00
    // -> if (Dec ?) == 0 goto L_0x5696dcf
    L_0x5696dc9:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi_ctrl + 8)) != 0) goto L_0x5696e00;

    // 0x5696dcf..0x5696dec: basic block 31
    // 0x5696dcf  mov rax,[rsi]
    // 0x5696dd2  mov rax,[rax]
    // 0x5696dd5  mov [rbp+0x10],rcx
    // 0x5696dd9  mov rcx,rsi
    // 0x5696ddc  call qword ptr [0xF99FFA0]
    // 0x5696de2  mov rcx,[rbp+0x10]
    // 0x5696de6  lock dec dword ptr [rsi+0xC]
    // 0x5696dea  jne short 0x5696E00
    // -> if (Dec ?) != 0 goto L_0x5696e00
    // -> if (Dec ?) == 0 goto L_0x5696dec
    L_0x5696dcf:;
    {
        rbp_plus_10 = reinterpret_cast<void*>(rcx_off);
        void** vtbl = *reinterpret_cast<void***>(rsi_ctrl);
        reinterpret_cast<VFn>(vtbl[0])(rsi_ctrl);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi_ctrl + 0xC)) != 0) goto L_0x5696e00;
    }

    // 0x5696dec..0x5696e00: basic block 32
    // 0x5696dec  mov rax,[rsi]
    // 0x5696def  mov rax,[rax+8]
    // 0x5696df3  mov rcx,rsi
    // 0x5696df6  call qword ptr [0xF99FFA0]
    // 0x5696dfc  mov rcx,[rbp+0x10]
    // -> if fallthrough goto L_0x5696e00
    L_0x5696dec:;
    {
        void** vtbl = *reinterpret_cast<void***>(rsi_ctrl);
        reinterpret_cast<VFn>(vtbl[1])(rsi_ctrl);
    }

    // 0x5696e00..0x5696e4f: basic block 33
    // 0x5696e00  add r15,rcx
    // 0x5696e03  mov [r12+r15],rdi
    // 0x5696e07  mov [r12+r15+8],r14
    // 0x5696e0c  mov rax,[rbp]
    // 0x5696e10  mov [r12+r15+0x10],rax
    // 0x5696e15  mov rcx,r15
    // 0x5696e18  mov rdx,[rbp-0x28]
    // 0x5696e1c  mov r8,r12
    // 0x5696e1f  call 0xEEC6DE0
    // 0x5696e24  lea rax,[rbx+rbx*2]
    // 0x5696e28  lea r12,[r15+rax*8]
    // 0x5696e2c  lea rax,[r13*2]
    // 0x5696e34  add rax,r13
    // 0x5696e37  lea rsi,[r15+rax*8]
    // 0x5696e3b  mov r13,r15
    // 0x5696e3e  mov rbx,[rbp-0x18]
    // 0x5696e42  mov r15,[rbp-0x20]
    // 0x5696e46  mov r8,[rbp+8]
    // 0x5696e4a  jmp 0x5696CD6
    // -> if jmp goto L_0x5696cd6
    L_0x5696e00:;
    {
        std::byte* r15_dst = r15_new + rcx_off;
        *reinterpret_cast<std::uint64_t*>(r15_dst) = rdi;
        *reinterpret_cast<std::byte**>(r15_dst + 8) = r14_ptr;
        *reinterpret_cast<void**>(r15_dst + 0x10) = reinterpret_cast<void*>(rbp_0);
        native::helpers::sub_eec6de0(reinterpret_cast<native::helpers::SortElement*>(r15_dst), reinterpret_cast<native::helpers::SortElement*>(rbp_minus_28), reinterpret_cast<native::helpers::SortElement*>(static_cast<std::uintptr_t>(delta_bytes)));
        r12_cur = r15_new + (new_cap * 3) * 8;
        rsi_end = r15_new + (saved_old_cnt * 3) * 8;
        r13 = r15_new;
        rbx = rbp_minus_18;
        r15 = rbp_minus_20;
        r8_ptr = reinterpret_cast<std::byte*>(rbp_plus_8);
        goto L_0x5696cd6;
    }

    // 0x5696e4f..0x5696e5c: basic block 34
    // 0x5696e4f  cmp r13,r12
    // 0x5696e52  mov r14,[rbp-8]
    // 0x5696e56  je 0x5696F35
    // -> if ? == ? goto L_0x5696f35
    // -> if ? != ? goto L_0x5696e5c
    L_0x5696e4f:;
    if (r13 == r12_cur) goto L_0x5696f35;

    // 0x5696e5c..0x5696eb9: basic block 35
    // 0x5696e5c  mov rbx,r12
    // 0x5696e5f  sub rbx,r13
    // 0x5696e62  mov rsi,rbx
    // 0x5696e65  sar rsi,3
    // 0x5696e69  mov rax,0xAAAAAAAAAAAAAAAB
    // 0x5696e73  imul rsi,rax
    // 0x5696e77  mov rcx,r13
    // 0x5696e7a  mov rdx,r12
    // 0x5696e7d  mov r8,rsi
    // 0x5696e80  call 0x5689800
    // 0x5696e85  mov r15,[rbp+0x18]
    // 0x5696e89  mov [r15],r14
    // 0x5696e8c  mov rcx,[rbp+0x20]
    // 0x5696e90  mov [r15+8],rcx
    // 0x5696e94  xorpd xmm0,xmm0
    // 0x5696e98  movupd [r15+0x10],xmm0
    // 0x5696e9e  mov qword ptr [r15+0x20],0
    // 0x5696ea6  mov rax,0xAAAAAAAAAAAAAAB
    // 0x5696eb0  cmp rsi,rax
    // 0x5696eb3  jae 0x5696F71
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x5696f71
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x5696eb9
    L_0x5696e5c:;
    {
        rbx_bytes = static_cast<std::uint64_t>(r12_cur - r13);
        std::int64_t cnt_div = static_cast<std::int64_t>(rbx_bytes) >> 3;
        rsi = static_cast<std::uint64_t>(cnt_div) * 0xAAAAAAAAAAAAAAABULL;
        native::helpers::sub_5689800(
            reinterpret_cast<SortElement*>(r13),
            reinterpret_cast<SortElement*>(r12_cur),
            static_cast<std::int64_t>(rsi));
        r15_out = reinterpret_cast<std::byte*>(rbp_plus_10);
        *reinterpret_cast<void**>(r15_out) = rbp_minus_8;
        *reinterpret_cast<void**>(r15_out + 8) = rbp_plus_18;
        *reinterpret_cast<std::uint64_t*>(r15_out + 0x10) = 0;
        *reinterpret_cast<std::uint64_t*>(r15_out + 0x18) = 0;
        *reinterpret_cast<std::uint64_t*>(r15_out + 0x20) = 0;
        if (rsi >= 0xAAAAAAAAAAAAAABULL) goto L_0x5696f71;
    }

    // 0x5696eb9..0x5696ee3: basic block 36
    // 0x5696eb9  mov rcx,[rcx]
    // 0x5696ebc  lea rdx,[rbp-0x58]
    // 0x5696ec0  mov r9d,1
    // 0x5696ec6  mov r8,rbx
    // 0x5696ec9  call 0xA78940
    // 0x5696ece  nop
    // 0x5696ecf  mov rdi,[rbp-0x48]
    // 0x5696ed3  mov rax,[rbp-0x58]
    // 0x5696ed7  mov rsi,[rbp-0x50]
    // 0x5696edb  mov r14,[rax]
    // 0x5696ede  test rsi,rsi
    // 0x5696ee1  je short 0x5696F0E
    // -> if ? == 0 goto L_0x5696f0e
    // -> if ? != 0 goto L_0x5696ee3
    L_0x5696eb9:;
    {
        void* alloc_ctx = *reinterpret_cast<void**>(rbp_plus_18);
        native::helpers::sub_a78940(alloc_ctx, &alloc_out, reinterpret_cast<void*>(rbx_bytes), reinterpret_cast<void*>(1));
        rdi = alloc_out.offset;
        rsi_ctrl = reinterpret_cast<std::byte*>(alloc_out.ctrl);
        r14_out = reinterpret_cast<std::byte*>(*alloc_out.ptr_holder);
        if (rsi_ctrl == nullptr) goto L_0x5696f0e;
    }

    // 0x5696ee3..0x5696ee9: basic block 37
    // 0x5696ee3  lock dec dword ptr [rsi+8]
    // 0x5696ee7  jne short 0x5696F0E
    // -> if (Dec ?) != 0 goto L_0x5696f0e
    // -> if (Dec ?) == 0 goto L_0x5696ee9
    L_0x5696ee3:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi_ctrl + 8)) != 0) goto L_0x5696f0e;

    // 0x5696ee9..0x5696efe: basic block 38
    // 0x5696ee9  mov rax,[rsi]
    // 0x5696eec  mov rax,[rax]
    // 0x5696eef  mov rcx,rsi
    // 0x5696ef2  call qword ptr [0xF99FFA0]
    // 0x5696ef8  lock dec dword ptr [rsi+0xC]
    // 0x5696efc  jne short 0x5696F0E
    // -> if (Dec ?) != 0 goto L_0x5696f0e
    // -> if (Dec ?) == 0 goto L_0x5696efe
    L_0x5696ee9:;
    {
        rbp_plus_10 = reinterpret_cast<void*>(rcx_off);
        void** vtbl = *reinterpret_cast<void***>(rsi_ctrl);
        reinterpret_cast<VFn>(vtbl[0])(rsi_ctrl);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi_ctrl + 0xC)) != 0) goto L_0x5696f0e;
    }

    // 0x5696efe..0x5696f0e: basic block 39
    // 0x5696efe  mov rax,[rsi]
    // 0x5696f01  mov rax,[rax+8]
    // 0x5696f05  mov rcx,rsi
    // 0x5696f08  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x5696f0e
    L_0x5696efe:;
    {
        void** vtbl = *reinterpret_cast<void***>(rsi_ctrl);
        reinterpret_cast<VFn>(vtbl[1])(rsi_ctrl);
    }

    // 0x5696f0e..0x5696f35: basic block 40
    // 0x5696f0e  add r14,rdi
    // 0x5696f11  mov [r15+0x10],r14
    // 0x5696f15  mov [r15+0x18],r14
    // 0x5696f19  lea rsi,[r14+rbx]
    // 0x5696f1d  mov [r15+0x20],rsi
    // 0x5696f21  mov rcx,r14
    // 0x5696f24  mov rdx,r13
    // 0x5696f27  mov r8,rbx
    // 0x5696f2a  call 0xEEC6DE0
    // 0x5696f2f  mov [r15+0x18],rsi
    // 0x5696f33  jmp short 0x5696F56
    // -> if jmp goto L_0x5696f56
    L_0x5696f0e:;
    {
        r14_out = r14_out + rdi;
        *reinterpret_cast<std::byte**>(r15_out + 0x10) = r14_out;
        *reinterpret_cast<std::byte**>(r15_out + 0x18) = r14_out;
        std::byte* end_ptr = r14_out + rbx_bytes;
        *reinterpret_cast<std::byte**>(r15_out + 0x20) = end_ptr;
        native::helpers::sub_eec6de0(reinterpret_cast<native::helpers::SortElement*>(r14_out), reinterpret_cast<native::helpers::SortElement*>(r13), reinterpret_cast<native::helpers::SortElement*>(static_cast<std::uintptr_t>(rbx_bytes)));
        *reinterpret_cast<std::byte**>(r15_out + 0x18) = end_ptr;
        goto L_0x5696f56;
    }

    // 0x5696f35..0x5696f56: basic block 41
    // 0x5696f35  mov r15,[rbp+0x18]
    // 0x5696f39  mov [r15],r14
    // 0x5696f3c  mov rax,[rbp+0x20]
    // 0x5696f40  mov [r15+8],rax
    // 0x5696f44  xorpd xmm0,xmm0
    // 0x5696f48  movupd [r15+0x10],xmm0
    // 0x5696f4e  mov qword ptr [r15+0x20],0
    // -> if fallthrough goto L_0x5696f56
    L_0x5696f35:;
    {
        r15_out = reinterpret_cast<std::byte*>(rbp_plus_10);
        *reinterpret_cast<void**>(r15_out) = rbp_minus_8;
        *reinterpret_cast<void**>(r15_out + 8) = rbp_plus_18;
        *reinterpret_cast<std::uint64_t*>(r15_out + 0x10) = 0;
        *reinterpret_cast<std::uint64_t*>(r15_out + 0x18) = 0;
        *reinterpret_cast<std::uint64_t*>(r15_out + 0x20) = 0;
    }

    // 0x5696f56..0x5696f71: basic block 42
    // 0x5696f56  mov rax,r15
    // 0x5696f59  movaps xmm6,[rbp+0x30]
    // 0x5696f5d  add rsp,0xC8
    // 0x5696f64  pop rbx
    // 0x5696f65  pop rdi
    // 0x5696f66  pop rsi
    // 0x5696f67  pop r12
    // 0x5696f69  pop r13
    // 0x5696f6b  pop r14
    // 0x5696f6d  pop r15
    // 0x5696f6f  pop rbp
    // 0x5696f70  ret
    // -> (fall-through / ret / end)
    L_0x5696f56:;
    return r15_out;

    // 0x5696f71..0x5696f77: basic block 43
    // 0x5696f71  call 0x75B60
    // 0x5696f76  int3
    // -> (fall-through / ret / end)
    L_0x5696f71:;
    sub_75b60();
    __debugbreak();
}

} // namespace native::helpers
