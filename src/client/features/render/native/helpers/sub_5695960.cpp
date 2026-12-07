// LIFT 0x5695960 size 0x4b6 1.26.62.01 sub_5695960
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_5695960.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include "client/features/render/native/helpers/sub_a78940.h"
#include "client/features/render/native/helpers/sub_5689800.h"
#include "client/features/render/native/helpers/sub_e93b480.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"
extern "C" void sub_75b60();


namespace native::helpers {

LIFT_FN(sub_5695960, "sub_5695960", 0x5695960, sub_5695960, nullptr);
static_assert(offsetof(sub_5695960_rdx, originX) == 0x98, "layout static_assert");
static_assert(offsetof(sub_5695960_r9, positions) == 0x688, "layout static_assert");
static_assert(offsetof(sub_5695960_r9, map) == 0x8b0, "layout static_assert");

// Verbatim call instructions from the disassembly of [0x5695960, 0x5695e16) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x5695a17  call 0xA78940
0x5695a41  call qword ptr [0xF99FFA0]
0x5695a58  call qword ptr [0xF99FFA0]
0x5695bb9  call 0xE93B480
0x5695c40  call 0xA78940
0x5695c6d  call qword ptr [0xF99FFA0]
0x5695c87  call qword ptr [0xF99FFA0]
0x5695cb0  call 0xEEC6DE0
0x5695d17  call 0x5689800
0x5695d64  call 0xA78940
0x5695d8d  call qword ptr [0xF99FFA0]
0x5695da3  call qword ptr [0xF99FFA0]
0x5695dc5  call 0xEEC6DE0
0x5695e10  call 0x75B60
#endif

// Ranges: every instruction of [0x5695960, 0x5695e16) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_5695960(void* self, void* a1, void* a2, void* a3, void* a4) {
    struct AllocOut {
        void** ptr_holder;
        void* ctrl;
        std::uintptr_t offset;
        std::uint64_t pad[3];
    };
    using VFn = void(*)(void*);

    void* rbp_plus_10 = self;
    void* r14 = a1;
    std::byte* r12_ptr = reinterpret_cast<std::byte*>(a2);
    void* rbx = a3;
    void* rcx = nullptr;
    std::uint64_t rsi = 0;
    std::uint64_t rax = 0;
    std::byte* r13 = nullptr;
    std::byte* r15 = nullptr;
    std::byte* rsi_end = nullptr;
    std::uintptr_t rdi = 0;

    void* rbp_plus_18 = nullptr;
    std::uintptr_t rbp_plus_8 = 0;
    std::byte* rbp_0 = nullptr;
    void* rbp_minus_8 = nullptr;
    void* rbp_minus_10 = nullptr;
    std::byte* rbp_minus_18 = nullptr;
    void* rbp_minus_20 = nullptr;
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
    std::uint64_t r12_bytes = 0;
    std::uintptr_t rcx_off = 0;
    std::byte* rsi_ctrl = nullptr;
    std::byte* r15_new = nullptr;
    std::uint64_t rbx_bytes = 0;
    std::byte* r15_out = nullptr;
    std::byte* r14_out = nullptr;

    // 0x5695960..0x56959aa: basic block 0
    // 0x5695960  push rbp
    // 0x5695961  push r15
    // 0x5695963  push r14
    // 0x5695965  push r13
    // 0x5695967  push r12
    // 0x5695969  push rsi
    // 0x569596a  push rdi
    // 0x569596b  push rbx
    // 0x569596c  sub rsp,0xC8
    // 0x5695973  lea rbp,[rsp+0x80]
    // 0x569597b  movapd [rbp+0x30],xmm6
    // 0x5695980  mov qword ptr [rbp+0x28],0xFFFFFFFFFFFFFFFE
    // 0x5695988  mov r13,r9
    // 0x569598b  mov r14,r8
    // 0x569598e  mov rbx,rdx
    // 0x5695991  mov r9,[r8+0x40]
    // 0x5695995  add r14,0x40
    // 0x5695999  cmp r9,r14
    // 0x569599c  mov [rbp+0x10],rcx
    // 0x56959a0  mov [rbp+0x18],rdx
    // 0x56959a4  je 0x5695A79
    // -> if *(a2+0x40) == a2+0x40 goto L_0x5695a79
    // -> if *(a2+0x40) != a2+0x40 goto L_0x56959aa
    L_0x5695960:;
    r15 = *reinterpret_cast<std::byte**>(r12_ptr + 0x40);
        r12_ptr = r12_ptr + 0x40;
        if (r15 == r12_ptr) goto L_0x5695a79;
    // 0x56959aa..0x56959c0: basic block 1
    // 0x56959aa  xor esi,esi
    // 0x56959ac  mov rax,0x8F5C28F5C28F5C29
    // 0x56959b6  mov rcx,r9
    // 0x56959b9  nop [rax]
    // -> if fallthrough goto L_0x56959c0
    L_0x56959aa:;
    rsi = 0;
        rax = 0x8F5C28F5C28F5C29ULL;
        rcx = r15;
    // 0x56959c0..0x56959db: basic block 2
    // 0x56959c0  mov rdx,[rcx+0x18]
    // 0x56959c4  sub rdx,[rcx+0x10]
    // 0x56959c8  mov rcx,[rcx]
    // 0x56959cb  sar rdx,3
    // 0x56959cf  imul rdx,rax
    // 0x56959d3  add rsi,rdx
    // 0x56959d6  cmp rcx,r14
    // 0x56959d9  jne short 0x56959C0
    // -> if ? != a2+0x40 goto L_0x56959c0
    // -> if ? == a2+0x40 goto L_0x56959db
    L_0x56959c0:;
    {
            std::int64_t diff = *reinterpret_cast<std::int64_t*>(reinterpret_cast<std::byte*>(rcx) + 0x18)
                              - *reinterpret_cast<std::int64_t*>(reinterpret_cast<std::byte*>(rcx) + 0x10);
            rcx = *reinterpret_cast<void**>(rcx);
            diff >>= 3;
            std::uint64_t count = static_cast<std::uint64_t>(diff) * rax;
            rsi += count;
            if (rcx != r12_ptr) goto L_0x56959c0;
        }
    // 0x56959db..0x56959eb: basic block 3
    // 0x56959db  mov rcx,[rbx]
    // 0x56959de  test rsi,rsi
    // 0x56959e1  mov [rbp+0x20],rcx
    // 0x56959e5  je 0x5695A80
    // -> if ? == 0 goto L_0x5695a80
    // -> if ? != 0 goto L_0x56959eb
    L_0x56959db:;
    rcx = *reinterpret_cast<void**>(r14);
        rbp_plus_18 = rcx;
        if (rsi == 0) goto L_0x5695a80;
    // 0x56959eb..0x56959fe: basic block 4
    // 0x56959eb  mov rax,0xAAAAAAAAAAAAAAB
    // 0x56959f5  cmp rsi,rax
    // 0x56959f8  jae 0x5695E10
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x5695e10
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x56959fe
    L_0x56959eb:;
    if (rsi >= 0xAAAAAAAAAAAAAABULL) goto L_0x5695e10;
    // 0x56959fe..0x5695a31: basic block 5
    // 0x56959fe  lea rax,[rsi*8]
    // 0x5695a06  lea r8,[rax+rax*2]
    // 0x5695a0a  mov rcx,[rcx]
    // 0x5695a0d  lea rdx,[rbp-0x58]
    // 0x5695a11  mov r9d,1
    // 0x5695a17  call 0xA78940
    // 0x5695a1c  nop
    // 0x5695a1d  mov rdi,[rbp-0x48]
    // 0x5695a21  mov rax,[rbp-0x58]
    // 0x5695a25  mov r15,[rbp-0x50]
    // 0x5695a29  mov r12,[rax]
    // 0x5695a2c  test r15,r15
    // 0x5695a2f  je short 0x5695A5E
    // -> if ? == 0 goto L_0x5695a5e
    // -> if ? != 0 goto L_0x5695a31
    L_0x56959fe:;
    {
            std::uint64_t bytes = (rsi * 8) * 3;
            void* alloc_ctx = *reinterpret_cast<void**>(rcx);
            native::helpers::sub_a78940(alloc_ctx, &alloc_out, reinterpret_cast<void*>(bytes), reinterpret_cast<void*>(1));
            rdi = alloc_out.offset;
            r15 = reinterpret_cast<std::byte*>(alloc_out.ctrl);
            r13 = reinterpret_cast<std::byte*>(*alloc_out.ptr_holder);
            if (r15 == nullptr) goto L_0x5695a5e;
        }
    // 0x5695a31..0x5695a38: basic block 6
    // 0x5695a31  lock dec dword ptr [r15+8]
    // 0x5695a36  jne short 0x5695A5E
    // -> if (Dec ?) != 0 goto L_0x5695a5e
    // -> if (Dec ?) == 0 goto L_0x5695a38
    L_0x5695a31:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r15 + 8)) != 0) goto L_0x5695a5e;
    // 0x5695a38..0x5695a4e: basic block 7
    // 0x5695a38  mov rax,[r15]
    // 0x5695a3b  mov rax,[rax]
    // 0x5695a3e  mov rcx,r15
    // 0x5695a41  call qword ptr [0xF99FFA0]
    // 0x5695a47  lock dec dword ptr [r15+0xC]
    // 0x5695a4c  jne short 0x5695A5E
    // -> if (Dec ?) != 0 goto L_0x5695a5e
    // -> if (Dec ?) == 0 goto L_0x5695a4e
    L_0x5695a38:;
    {
            void** vtbl = *reinterpret_cast<void***>(r15);
            reinterpret_cast<VFn>(vtbl[0])(r15);
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r15 + 0xC)) != 0) goto L_0x5695a5e;
        }
    // 0x5695a4e..0x5695a5e: basic block 8
    // 0x5695a4e  mov rax,[r15]
    // 0x5695a51  mov rax,[rax+8]
    // 0x5695a55  mov rcx,r15
    // 0x5695a58  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x5695a5e
    L_0x5695a4e:;
    {
            void** vtbl = *reinterpret_cast<void***>(r15);
            reinterpret_cast<VFn>(vtbl[1])(r15);
        }
    // 0x5695a5e..0x5695a74: basic block 9
    // 0x5695a5e  mov r15,r12
    // 0x5695a61  add r15,rdi
    // 0x5695a64  lea rax,[rsi+rsi*2]
    // 0x5695a68  lea rsi,[r15+rax*8]
    // 0x5695a6c  mov r9,[r14]
    // 0x5695a6f  cmp r9,r14
    // 0x5695a72  jne short 0x5695A8E
    // -> if *(a2+0x40) != a2+0x40 goto L_0x5695a8e
    // -> if *(a2+0x40) == a2+0x40 goto L_0x5695a74
    L_0x5695a5e:;
    r13 = r13 + rdi;
        rsi_end = r13 + (rsi * 3) * 8;
        r15 = *reinterpret_cast<std::byte**>(r12_ptr);
        if (r15 != r12_ptr) goto L_0x5695a8e;
    // 0x5695a74..0x5695a79: basic block 10
    // 0x5695a74  jmp 0x5695DD0
    // -> if jmp goto L_0x5695dd0
    L_0x5695a74:;
    goto L_0x5695dd0;
    // 0x5695a79..0x5695a80: basic block 11
    // 0x5695a79  mov rax,[rbx]
    // 0x5695a7c  mov [rbp+0x20],rax
    // -> if fallthrough goto L_0x5695a80
    L_0x5695a79:;
    rbp_plus_18 = *reinterpret_cast<void**>(r14);
    // 0x5695a80..0x5695a8e: basic block 12
    // 0x5695a80  xor esi,esi
    // 0x5695a82  xor r15d,r15d
    // 0x5695a85  cmp r9,r14
    // 0x5695a88  je 0x5695DD0
    // -> if *(a2+0x40) == a2+0x40 goto L_0x5695dd0
    // -> if *(a2+0x40) != a2+0x40 goto L_0x5695a8e
    L_0x5695a80:;
    rsi_end = nullptr;
        r13 = nullptr;
        if (r15 == r12_ptr) goto L_0x5695dd0;
    // 0x5695a8e..0x5695aad: basic block 13
    // 0x5695a8e  mov [rbp-0x18],r14
    // 0x5695a92  mov r8,0x400002807020
    // 0x5695a9c  movsd xmm6,[0xF25B278]
    // 0x5695aa4  mov r12,r15
    // 0x5695aa7  mov [rbp-0x20],r13
    // 0x5695aab  jmp short 0x5695ABD
    // -> if jmp goto L_0x5695abd
    L_0x5695a8e:;
    rbp_minus_18 = r12_ptr;
        rbp_minus_10 = r14;
        r12_cur = r13;
        rbp_minus_20 = rbx;
        goto L_0x5695abd;
    // 0x5695aad..0x5695ab0: basic block 14
    // 0x5695aad  nop [rax]
    // -> if fallthrough goto L_0x5695ab0
    L_0x5695aad:;
    
    // 0x5695ab0..0x5695abd: basic block 15
    // 0x5695ab0  mov r9,[r9]
    // 0x5695ab3  cmp r9,[rbp-0x18]
    // 0x5695ab7  je 0x5695CE7
    // -> if ? == ? goto L_0x5695ce7
    // -> if ? != ? goto L_0x5695abd
    L_0x5695ab0:;
    r15 = *reinterpret_cast<std::byte**>(r15);
        if (r15 == rbp_minus_18) goto L_0x5695ce7;
    // 0x5695abd..0x5695aca: basic block 16
    // 0x5695abd  mov rbx,[r9+0x10]
    // 0x5695ac1  mov r10,[r9+0x18]
    // 0x5695ac5  cmp rbx,r10
    // 0x5695ac8  je short 0x5695AB0
    // -> if ? == ? goto L_0x5695ab0
    // -> if ? != ? goto L_0x5695aca
    L_0x5695abd:;
    r14_ptr = *reinterpret_cast<std::byte**>(r15 + 0x10);
        r8_ptr = *reinterpret_cast<std::byte**>(r15 + 0x18);
        if (r14_ptr == r8_ptr) goto L_0x5695ab0;
    // 0x5695aca..0x5695adf: basic block 17
    // 0x5695aca  lea rax,[r9+0x28]
    // 0x5695ace  mov [rbp-0x10],rax
    // 0x5695ad2  mov [rbp-8],r9
    // 0x5695ad6  mov [rbp],r10
    // 0x5695ada  jmp 0x5695B75
    // -> if jmp goto L_0x5695b75
    L_0x5695aca:;
    rbp_minus_8 = r15 + 0x28;
        rbp_0 = r8_ptr;
        rbp_minus_28 = r15;
        goto L_0x5695b75;
    // 0x5695adf..0x5695ae0: basic block 18
    // 0x5695adf  nop
    // -> if fallthrough goto L_0x5695ae0
    L_0x5695adf:;
    
    // 0x5695ae0..0x5695b4f: basic block 19
    // 0x5695ae0  movzx eax,word ptr [rbx+0x3E]
    // 0x5695ae4  mov rcx,[r9+0x688]
    // 0x5695aeb  lea rax,[rax+rax*2]
    // 0x5695aef  mov rdx,[rbp+0xB0]
    // 0x5695af6  mov rdx,[rdx]
    // 0x5695af9  movss xmm0,[rcx+rax*4+8]
    // 0x5695aff  subss xmm0,[rdx+0xA0]
    // 0x5695b07  movss xmm1,[rcx+rax*4]
    // 0x5695b0c  movss xmm2,[rcx+rax*4+4]
    // 0x5695b12  subss xmm2,[rdx+0x9C]
    // 0x5695b1a  subss xmm1,[rdx+0x98]
    // 0x5695b22  mulss xmm0,xmm0
    // 0x5695b26  mulss xmm2,xmm2
    // 0x5695b2a  mulss xmm1,xmm1
    // 0x5695b2e  addss xmm1,xmm2
    // 0x5695b32  addss xmm1,xmm0
    // 0x5695b36  xorps xmm0,xmm0
    // 0x5695b39  cvtss2sd xmm0,xmm1
    // 0x5695b3d  mulsd xmm0,xmm6
    // 0x5695b41  cvttsd2si r14,xmm0
    // 0x5695b46  cmp r12,rsi
    // 0x5695b49  je 0x5695BDC
    // -> if ? == ? goto L_0x5695bdc
    // -> if ? != ? goto L_0x5695b4f
    L_0x5695ae0:;
    {
            std::uint16_t idx = *reinterpret_cast<std::uint16_t*>(r14_ptr + 0x3E);
            float* table = *reinterpret_cast<float**>(r15 + 0x688);
            const auto* origin = *reinterpret_cast<const sub_5695960_rdx* const*>(a4);
            float dx = table[idx * 3] - origin->originX;
            float dy = table[idx * 3 + 1] - origin->originY;
            float dz = table[idx * 3 + 2] - origin->originZ;
            double scaled = static_cast<double>(dx * dx + dy * dy + dz * dz) * *reinterpret_cast<double*>(native::imageBase() + 0xF25B278);
            rdi = static_cast<std::uint64_t>(static_cast<std::int64_t>(scaled));
            if (r12_cur == rsi_end) goto L_0x5695bdc;
        }
    // 0x5695b4f..0x5695b65: basic block 20
    // 0x5695b4f  mov [r12],r14
    // 0x5695b53  mov [r12+8],rbx
    // 0x5695b58  mov rax,[rbp-0x10]
    // 0x5695b5c  mov [r12+0x10],rax
    // 0x5695b61  add r12,0x18
    // -> if fallthrough goto L_0x5695b65
    L_0x5695b4f:;
    *reinterpret_cast<std::uint64_t*>(r12_cur) = rdi;
        *reinterpret_cast<std::byte**>(r12_cur + 8) = r14_ptr;
        *reinterpret_cast<void**>(r12_cur + 0x10) = rbp_minus_8;
        r12_cur += 0x18;
    // 0x5695b65..0x5695b75: basic block 21
    // 0x5695b65  add rbx,0xC8
    // 0x5695b6c  cmp rbx,r10
    // 0x5695b6f  je 0x5695AB0
    // -> if ? == ? goto L_0x5695ab0
    // -> if ? != ? goto L_0x5695b75
    L_0x5695b65:;
    r14_ptr += 0xC8;
        if (r14_ptr == r8_ptr) goto L_0x5695ab0;
    // 0x5695b75..0x5695b83: basic block 22
    // 0x5695b75  mov rax,[rbx]
    // 0x5695b78  mov rcx,rax
    // 0x5695b7b  not rcx
    // 0x5695b7e  test rcx,r8
    // 0x5695b81  jne short 0x5695B65
    // -> if (? & 0x400002807020) != 0 goto L_0x5695b65
    // -> if (? & 0x400002807020) == 0 goto L_0x5695b83
    L_0x5695b75:;
    {
            rax = *reinterpret_cast<std::uint64_t*>(r14_ptr);
            std::uint64_t ecx64 = ~rax;
            static volatile std::uint64_t kFlagMask = 0x400002807020ULL;
            if ((ecx64 & kFlagMask) != 0) goto L_0x5695b65;
        }
    // 0x5695b83..0x5695b8b: basic block 23
    // 0x5695b83  test al,1
    // 0x5695b85  je 0x5695AE0
    // -> if (? & 0x1) == 0 goto L_0x5695ae0
    // -> if (? & 0x1) != 0 goto L_0x5695b8b
    L_0x5695b83:;
    if ((static_cast<std::uint8_t>(rax) & 1) == 0) goto L_0x5695ae0;
    // 0x5695b8b..0x5695b9f: basic block 24
    // 0x5695b8b  mov rdi,[r13]
    // 0x5695b8f  mov rcx,[rdi]
    // 0x5695b92  mov rdx,[rdi+8]
    // 0x5695b96  cmp rcx,rdx
    // 0x5695b99  je 0x5695AE0
    // -> if ? == ? goto L_0x5695ae0
    // -> if ? != ? goto L_0x5695b9f
    L_0x5695b8b:;
    rdi_vec = *reinterpret_cast<std::byte**>(rbx);
        first = *reinterpret_cast<wchar_t**>(rdi_vec);
        last = *reinterpret_cast<wchar_t**>(rdi_vec + 8);
        if (first == last) goto L_0x5695ae0;
    // 0x5695b9f..0x5695baf: basic block 25
    // 0x5695b9f  mov rax,[r9+0x8B0]
    // 0x5695ba6  test rax,rax
    // 0x5695ba9  je 0x5695AE0
    // -> if ? == 0 goto L_0x5695ae0
    // -> if ? != 0 goto L_0x5695baf
    L_0x5695b9f:;
    {
            std::uint16_t* map_tbl = *reinterpret_cast<std::uint16_t**>(r15 + 0x8B0);
            if (map_tbl == nullptr) goto L_0x5695ae0;
    // 0x5695baf..0x5695bda: basic block 26
    // 0x5695baf  movzx r8d,word ptr [rbx+0x10]
    // 0x5695bb4  movzx r8d,word ptr [rax+r8*2]
    // 0x5695bb9  call 0xE93B480
    // 0x5695bbe  mov r10,[rbp]
    // 0x5695bc2  mov r8,0x400002807020
    // 0x5695bcc  mov r9,[rbp-8]
    // 0x5695bd0  cmp rax,[rdi+8]
    // 0x5695bd4  jne 0x5695AE0
    // -> if ret@5695bb9 != ? goto L_0x5695ae0
    // -> if ret@5695bb9 == ? goto L_0x5695bda
    L_0x5695baf:;
    std::uint16_t key_idx = *reinterpret_cast<std::uint16_t*>(r14_ptr + 0x10);
            wchar_t ch = static_cast<wchar_t>(map_tbl[key_idx]);
            wchar_t* found = native::sub_e93b480(first, last, ch);
            r8_ptr = rbp_0;
            if (found != *reinterpret_cast<wchar_t**>(rdi_vec + 8)) goto L_0x5695ae0;
        }
    // 0x5695bda..0x5695bdc: basic block 27
    // 0x5695bda  jmp short 0x5695B65
    // -> if jmp goto L_0x5695b65
    L_0x5695bda:;
    goto L_0x5695b65;
    // 0x5695bdc..0x5695c5a: basic block 28
    // 0x5695bdc  mov [rbp-0x28],r15
    // 0x5695be0  sub r12,r15
    // 0x5695be3  mov rax,r12
    // 0x5695be6  sar rax,3
    // 0x5695bea  mov rcx,0xAAAAAAAAAAAAAAAB
    // 0x5695bf4  imul rax,rcx
    // 0x5695bf8  lea rdi,[rax+1]
    // 0x5695bfc  mov r13,rax
    // 0x5695bff  shr r13,1
    // 0x5695c02  mov rdx,0xAAAAAAAAAAAAAAA
    // 0x5695c0c  mov rcx,rdx
    // 0x5695c0f  sub rcx,r13
    // 0x5695c12  add r13,rax
    // 0x5695c15  cmp r13,rdi
    // 0x5695c18  cmovbe r13,rdi
    // 0x5695c1c  cmp rax,rcx
    // 0x5695c1f  cmova r13,rdx
    // 0x5695c23  lea rax,[r13*8]
    // 0x5695c2b  lea r8,[rax+rax*2]
    // 0x5695c2f  mov rax,[rbp+0x20]
    // 0x5695c33  mov rcx,[rax]
    // 0x5695c36  mov r9d,1
    // 0x5695c3c  lea rdx,[rbp-0x58]
    // 0x5695c40  call 0xA78940
    // 0x5695c45  nop
    // 0x5695c46  mov rcx,[rbp-0x48]
    // 0x5695c4a  mov rax,[rbp-0x58]
    // 0x5695c4e  mov rsi,[rbp-0x50]
    // 0x5695c52  mov r15,[rax]
    // 0x5695c55  test rsi,rsi
    // 0x5695c58  je short 0x5695C91
    // -> if ? == 0 goto L_0x5695c91
    // -> if ? != 0 goto L_0x5695c5a
    L_0x5695bdc:;
    {
            rbp_minus_30 = r13;
            r12_bytes = static_cast<std::uint64_t>(r12_cur - r13);
            std::int64_t rax_cnt = static_cast<std::int64_t>(r12_bytes) >> 3;
            std::uint64_t old_cnt = static_cast<std::uint64_t>(rax_cnt) * 0xAAAAAAAAAAAAAAABULL;
            new_size_cnt = old_cnt + 1;
            new_cap = old_cnt >> 1;
            std::uint64_t max_cap = 0xAAAAAAAAAAAAAAAULL;
            std::uint64_t max_avail = max_cap - new_cap;
            new_cap = new_cap + old_cnt;
            if (new_cap <= new_size_cnt) new_cap = new_size_cnt;
            if (old_cnt > max_avail) new_cap = max_cap;
            std::uint64_t alloc_bytes = (new_cap * 8) * 3;
            void* alloc_ctx = *reinterpret_cast<void**>(rbp_plus_18);
            native::helpers::sub_a78940(alloc_ctx, &alloc_out, reinterpret_cast<void*>(alloc_bytes), reinterpret_cast<void*>(1));
            rcx_off = alloc_out.offset;
            rsi_ctrl = reinterpret_cast<std::byte*>(alloc_out.ctrl);
            r15_new = reinterpret_cast<std::byte*>(*alloc_out.ptr_holder);
            if (rsi_ctrl == nullptr) goto L_0x5695c91;
        }
    // 0x5695c5a..0x5695c60: basic block 29
    // 0x5695c5a  lock dec dword ptr [rsi+8]
    // 0x5695c5e  jne short 0x5695C91
    // -> if (Dec ?) != 0 goto L_0x5695c91
    // -> if (Dec ?) == 0 goto L_0x5695c60
    L_0x5695c5a:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi_ctrl + 8)) != 0) goto L_0x5695c91;
    // 0x5695c60..0x5695c7d: basic block 30
    // 0x5695c60  mov rax,[rsi]
    // 0x5695c63  mov rax,[rax]
    // 0x5695c66  mov [rbp+8],rcx
    // 0x5695c6a  mov rcx,rsi
    // 0x5695c6d  call qword ptr [0xF99FFA0]
    // 0x5695c73  mov rcx,[rbp+8]
    // 0x5695c77  lock dec dword ptr [rsi+0xC]
    // 0x5695c7b  jne short 0x5695C91
    // -> if (Dec ?) != 0 goto L_0x5695c91
    // -> if (Dec ?) == 0 goto L_0x5695c7d
    L_0x5695c60:;
    {
            rbp_plus_8 = rcx_off;
            void** vtbl = *reinterpret_cast<void***>(rsi_ctrl);
            reinterpret_cast<VFn>(vtbl[0])(rsi_ctrl);
            rcx_off = rbp_plus_8;
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi_ctrl + 0xC)) != 0) goto L_0x5695c91;
        }
    // 0x5695c7d..0x5695c91: basic block 31
    // 0x5695c7d  mov rax,[rsi]
    // 0x5695c80  mov rax,[rax+8]
    // 0x5695c84  mov rcx,rsi
    // 0x5695c87  call qword ptr [0xF99FFA0]
    // 0x5695c8d  mov rcx,[rbp+8]
    // -> if fallthrough goto L_0x5695c91
    L_0x5695c7d:;
    {
            void** vtbl = *reinterpret_cast<void***>(rsi_ctrl);
            reinterpret_cast<VFn>(vtbl[1])(rsi_ctrl);
            rcx_off = rbp_plus_8;
        }
    // 0x5695c91..0x5695ce7: basic block 32
    // 0x5695c91  add r15,rcx
    // 0x5695c94  mov [r12+r15],r14
    // 0x5695c98  mov [r12+r15+8],rbx
    // 0x5695c9d  mov rax,[rbp-0x10]
    // 0x5695ca1  mov [r12+r15+0x10],rax
    // 0x5695ca6  mov rcx,r15
    // 0x5695ca9  mov rdx,[rbp-0x28]
    // 0x5695cad  mov r8,r12
    // 0x5695cb0  call 0xEEC6DE0
    // 0x5695cb5  lea rax,[rdi+rdi*2]
    // 0x5695cb9  lea r12,[r15+rax*8]
    // 0x5695cbd  lea rax,[r13*2]
    // 0x5695cc5  add rax,r13
    // 0x5695cc8  lea rsi,[r15+rax*8]
    // 0x5695ccc  mov r13,[rbp-0x20]
    // 0x5695cd0  mov r9,[rbp-8]
    // 0x5695cd4  mov r8,0x400002807020
    // 0x5695cde  mov r10,[rbp]
    // 0x5695ce2  jmp 0x5695B65
    // -> if jmp goto L_0x5695b65
    L_0x5695c91:;
    r15_new = r15_new + rcx_off;
        *reinterpret_cast<std::uint64_t*>(r15_new + r12_bytes) = rdi;
        *reinterpret_cast<std::byte**>(r15_new + r12_bytes + 8) = r14_ptr;
        *reinterpret_cast<void**>(r15_new + r12_bytes + 0x10) = rbp_minus_8;
        native::sub_eec6de0(r15_new, rbp_minus_30, r12_bytes);
        r12_cur = r15_new + (new_size_cnt * 3) * 8;
        rsi_end = r15_new + (new_cap * 3) * 8;
        r13 = r15_new;
        rbx = rbp_minus_20;
        r15 = rbp_minus_28;
        r8_ptr = rbp_0;
        goto L_0x5695b65;
    // 0x5695ce7..0x5695cf0: basic block 33
    // 0x5695ce7  cmp r15,r12
    // 0x5695cea  je 0x5695DD0
    // -> if ? == ? goto L_0x5695dd0
    // -> if ? != ? goto L_0x5695cf0
    L_0x5695ce7:;
    r14 = rbp_minus_10;
        if (r13 == r12_cur) goto L_0x5695dd0;
    // 0x5695cf0..0x5695d54: basic block 34
    // 0x5695cf0  mov rbx,r12
    // 0x5695cf3  sub rbx,r15
    // 0x5695cf6  mov rsi,rbx
    // 0x5695cf9  sar rsi,3
    // 0x5695cfd  mov rax,0xAAAAAAAAAAAAAAAB
    // 0x5695d07  imul rsi,rax
    // 0x5695d0b  mov r13,r15
    // 0x5695d0e  mov rcx,r15
    // 0x5695d11  mov rdx,r12
    // 0x5695d14  mov r8,rsi
    // 0x5695d17  call 0x5689800
    // 0x5695d1c  mov r15,[rbp+0x10]
    // 0x5695d20  mov rax,[rbp+0x18]
    // 0x5695d24  mov [r15],rax
    // 0x5695d27  mov rcx,[rbp+0x20]
    // 0x5695d2b  mov [r15+8],rcx
    // 0x5695d2f  xorpd xmm0,xmm0
    // 0x5695d33  movupd [r15+0x10],xmm0
    // 0x5695d39  mov qword ptr [r15+0x20],0
    // 0x5695d41  mov rax,0xAAAAAAAAAAAAAAB
    // 0x5695d4b  cmp rsi,rax
    // 0x5695d4e  jae 0x5695E10
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x5695e10
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x5695d54
    L_0x5695cf0:;
    {
            rbx_bytes = static_cast<std::uint64_t>(r12_cur - r13);
            std::int64_t cnt_div = static_cast<std::int64_t>(rbx_bytes) >> 3;
            rsi = static_cast<std::uint64_t>(cnt_div) * 0xAAAAAAAAAAAAAAABULL;
            native::helpers::sub_5689800(
                reinterpret_cast<SortElement*>(r13),
                reinterpret_cast<SortElement*>(r12_cur),
                static_cast<std::int64_t>(rsi));
            r15_out = reinterpret_cast<std::byte*>(rbp_plus_10);
            *reinterpret_cast<void**>(r15_out) = r14;
            *reinterpret_cast<void**>(r15_out + 8) = rbp_plus_18;
            *reinterpret_cast<std::uint64_t*>(r15_out + 0x10) = 0;
            *reinterpret_cast<std::uint64_t*>(r15_out + 0x18) = 0;
            *reinterpret_cast<std::uint64_t*>(r15_out + 0x20) = 0;
            if (rsi >= 0xAAAAAAAAAAAAAABULL) goto L_0x5695e10;
        }
    // 0x5695d54..0x5695d7e: basic block 35
    // 0x5695d54  mov rcx,[rcx]
    // 0x5695d57  lea rdx,[rbp-0x58]
    // 0x5695d5b  mov r9d,1
    // 0x5695d61  mov r8,rbx
    // 0x5695d64  call 0xA78940
    // 0x5695d69  nop
    // 0x5695d6a  mov rdi,[rbp-0x48]
    // 0x5695d6e  mov rax,[rbp-0x58]
    // 0x5695d72  mov rsi,[rbp-0x50]
    // 0x5695d76  mov r14,[rax]
    // 0x5695d79  test rsi,rsi
    // 0x5695d7c  je short 0x5695DA9
    // -> if ? == 0 goto L_0x5695da9
    // -> if ? != 0 goto L_0x5695d7e
    L_0x5695d54:;
    {
            void* alloc_ctx = *reinterpret_cast<void**>(rbp_plus_18);
            native::helpers::sub_a78940(alloc_ctx, &alloc_out, reinterpret_cast<void*>(rbx_bytes), reinterpret_cast<void*>(1));
            rdi = alloc_out.offset;
            rsi_ctrl = reinterpret_cast<std::byte*>(alloc_out.ctrl);
            r14_out = reinterpret_cast<std::byte*>(*alloc_out.ptr_holder);
            if (rsi_ctrl == nullptr) goto L_0x5695da9;
        }
    // 0x5695d7e..0x5695d84: basic block 36
    // 0x5695d7e  lock dec dword ptr [rsi+8]
    // 0x5695d82  jne short 0x5695DA9
    // -> if (Dec ?) != 0 goto L_0x5695da9
    // -> if (Dec ?) == 0 goto L_0x5695d84
    L_0x5695d7e:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi_ctrl + 8)) != 0) goto L_0x5695da9;
    // 0x5695d84..0x5695d99: basic block 37
    // 0x5695d84  mov rax,[rsi]
    // 0x5695d87  mov rax,[rax]
    // 0x5695d8a  mov rcx,rsi
    // 0x5695d8d  call qword ptr [0xF99FFA0]
    // 0x5695d93  lock dec dword ptr [rsi+0xC]
    // 0x5695d97  jne short 0x5695DA9
    // -> if (Dec ?) != 0 goto L_0x5695da9
    // -> if (Dec ?) == 0 goto L_0x5695d99
    L_0x5695d84:;
    {
            void** vtbl = *reinterpret_cast<void***>(rsi_ctrl);
            reinterpret_cast<VFn>(vtbl[0])(rsi_ctrl);
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi_ctrl + 0xC)) != 0) goto L_0x5695da9;
        }
    // 0x5695d99..0x5695da9: basic block 38
    // 0x5695d99  mov rax,[rsi]
    // 0x5695d9c  mov rax,[rax+8]
    // 0x5695da0  mov rcx,rsi
    // 0x5695da3  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x5695da9
    L_0x5695d99:;
    {
            void** vtbl = *reinterpret_cast<void***>(rsi_ctrl);
            reinterpret_cast<VFn>(vtbl[1])(rsi_ctrl);
        }
    // 0x5695da9..0x5695dd0: basic block 39
    // 0x5695da9  add r14,rdi
    // 0x5695dac  mov [r15+0x10],r14
    // 0x5695db0  mov [r15+0x18],r14
    // 0x5695db4  lea rsi,[r14+rbx]
    // 0x5695db8  mov [r15+0x20],rsi
    // 0x5695dbc  mov rcx,r14
    // 0x5695dbf  mov rdx,r13
    // 0x5695dc2  mov r8,rbx
    // 0x5695dc5  call 0xEEC6DE0
    // 0x5695dca  mov [r15+0x18],rsi
    // 0x5695dce  jmp short 0x5695DF5
    // -> if jmp goto L_0x5695df5
    L_0x5695da9:;
    {
            r14_out = r14_out + rdi;
            *reinterpret_cast<std::byte**>(r15_out + 0x10) = r14_out;
            *reinterpret_cast<std::byte**>(r15_out + 0x18) = r14_out;
            std::byte* end_ptr = r14_out + rbx_bytes;
            *reinterpret_cast<std::byte**>(r15_out + 0x20) = end_ptr;
            native::sub_eec6de0(r14_out, r13, rbx_bytes);
            *reinterpret_cast<std::byte**>(r15_out + 0x18) = end_ptr;
            goto L_0x5695df5;
        }
    // 0x5695dd0..0x5695df5: basic block 40
    // 0x5695dd0  mov r15,[rbp+0x10]
    // 0x5695dd4  mov rax,[rbp+0x18]
    // 0x5695dd8  mov [r15],rax
    // 0x5695ddb  mov rax,[rbp+0x20]
    // 0x5695ddf  mov [r15+8],rax
    // 0x5695de3  xorpd xmm0,xmm0
    // 0x5695de7  movupd [r15+0x10],xmm0
    // 0x5695ded  mov qword ptr [r15+0x20],0
    // -> if fallthrough goto L_0x5695df5
    L_0x5695dd0:;
    r15_out = reinterpret_cast<std::byte*>(rbp_plus_10);
        *reinterpret_cast<void**>(r15_out) = r14;
        *reinterpret_cast<void**>(r15_out + 8) = rbp_plus_18;
        *reinterpret_cast<std::uint64_t*>(r15_out + 0x10) = 0;
        *reinterpret_cast<std::uint64_t*>(r15_out + 0x18) = 0;
        *reinterpret_cast<std::uint64_t*>(r15_out + 0x20) = 0;
    // 0x5695df5..0x5695e10: basic block 41
    // 0x5695df5  mov rax,r15
    // 0x5695df8  movaps xmm6,[rbp+0x30]
    // 0x5695dfc  add rsp,0xC8
    // 0x5695e03  pop rbx
    // 0x5695e04  pop rdi
    // 0x5695e05  pop rsi
    // 0x5695e06  pop r12
    // 0x5695e08  pop r13
    // 0x5695e0a  pop r14
    // 0x5695e0c  pop r15
    // 0x5695e0e  pop rbp
    // 0x5695e0f  ret
    // -> (fall-through / ret / end)
    L_0x5695df5:;
    return r15_out;
    // 0x5695e10..0x5695e16: basic block 42
    // 0x5695e10  call 0x75B60
    // 0x5695e15  int3
    // -> (fall-through / ret / end)
    L_0x5695e10:;
    sub_75b60();
    return nullptr;
}

} // namespace native::helpers

