// LIFT 0xc2a7b60 size 0x151 1.26.62.01 sub_c2a7b60
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c2a7b60.h"


namespace native::helpers {

static_assert(offsetof(sub_c2a7b60_rcx, f60) == 0x60, "layout rcx+0x60");
static_assert(offsetof(sub_c2a7b60_rax, f208) == 0x208, "layout rax+0x208");

LIFT_FN(sub_c2a7b60, "sub_c2a7b60", 0xc2a7b60, sub_c2a7b60, nullptr);

// Verbatim call instructions from the disassembly of [0xc2a7b60, 0xc2a7cb1).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xc2a7c4b  call qword ptr [0xF99FFA0]
#endif

uintptr_t sub_c2a7b60(void* self, void* out) {
    auto* a0 = static_cast<sub_c2a7b60_rcx*>(self);
    auto* a1 = static_cast<sub_c2a7b60_rdx*>(out);

    // hoisted locals mirroring registers, live across basic blocks
    std::uintptr_t rax = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    std::uint8_t al = 0;
    sub_c2a7b60_r10* r10p = nullptr;
    void* rsi = nullptr;
    void* rdi = nullptr;
    void* rcx2 = nullptr;
    sub_c2a7b60_rax* r10q = nullptr;
    std::uintptr_t r8f = 0;
    std::uintptr_t rax3 = 0;

    // 0xc2a7b60..0xc2a7b99: basic block 0
    // 0xc2a7b60  push rbp
    // 0xc2a7b61  push rsi
    // 0xc2a7b62  push rdi
    // 0xc2a7b63  sub rsp,0x30
    // 0xc2a7b67  lea rbp,[rsp+0x30]
    // 0xc2a7b6c  mov qword ptr [rbp-8],0xFFFFFFFFFFFFFFFE
    // 0xc2a7b74  mov r8,[rcx+0x20]
    // 0xc2a7b78  mov rax,[rcx+0x38]
    // 0xc2a7b7c  mov r9,[rcx+0x30]
    // 0xc2a7b80  add r8,rax
    // 0xc2a7b83  sub r9,r8
    // 0xc2a7b86  mov r8,0x8000000000000001
    // 0xc2a7b90  cmp r9,r8
    // 0xc2a7b93  jb 0xC2A7C5A
    L_0xc2a7b60:;
    {
        r8 = a0->f20;
        rax = reinterpret_cast<std::uintptr_t>(a0->f38);
        r9 = a0->f30;
        r8 = r8 + rax;
        r9 = r9 - r8;
        r8 = 0x8000000000000001ULL;
        if (r9 < r8) goto L_0xc2a7c5a;
    }

    // 0xc2a7b99..0xc2a7bbe: basic block 1
    // 0xc2a7b99  mov r9d,1
    // 0xc2a7b9f  mov r10d,1
    // 0xc2a7ba5  lock xadd [rcx+0x30],r10
    // 0xc2a7bab  mov r11,[rcx+0x20]
    // 0xc2a7baf  add rax,r11
    // 0xc2a7bb2  sub r10,rax
    // 0xc2a7bb5  cmp r10,r8
    // 0xc2a7bb8  jb 0xC2A7C55
    L_0xc2a7b99:;
    {
        r9 = 1;
        r10 = 1;
        r10 = static_cast<std::uintptr_t>(_InterlockedExchangeAdd64(reinterpret_cast<volatile std::int64_t*>(&a0->f30), 1));
        r11 = a0->f20;
        rax = rax + r11;
        r10 = r10 - rax;
        if (r10 < r8) goto L_0xc2a7c55;
    }

    // 0xc2a7bbe..0xc2a7c28: basic block 2
    // 0xc2a7bbe  mov eax,1
    // 0xc2a7bc3  lock xadd [rcx+0x28],rax
    // 0xc2a7bc9  mov r8,rax
    // 0xc2a7bcc  and r8,0xFFFFFFFFFFFFFFE0
    // 0xc2a7bd0  mov r10,[rcx+0x60]
    // 0xc2a7bd4  mov r11,[r10+8]
    // 0xc2a7bd8  mov rsi,[r10+0x18]
    // 0xc2a7bdc  mov rdi,[rsi+r11*8]
    // 0xc2a7be0  mov rdi,[rdi]
    // 0xc2a7be3  sub r8,rdi
    // 0xc2a7be6  lea rdi,[r8+0x1F]
    // 0xc2a7bea  test r8,r8
    // 0xc2a7bed  cmovns rdi,r8
    // 0xc2a7bf1  sar rdi,5
    // 0xc2a7bf5  add rdi,r11
    // 0xc2a7bf8  mov r8,[r10]
    // 0xc2a7bfb  dec r8
    // 0xc2a7bfe  and r8,rdi
    // 0xc2a7c01  mov r10,[rsi+r8*8]
    // 0xc2a7c05  mov r8,[r10+8]
    // 0xc2a7c09  and eax,0x1F
    // 0xc2a7c0c  shl eax,4
    // 0xc2a7c0f  movups xmm0,[r8+rax]
    // 0xc2a7c14  movups [rdx],xmm0
    // 0xc2a7c17  lock xadd [r8+0x208],r9
    // 0xc2a7c20  mov al,1
    // 0xc2a7c22  cmp r9,0x1F
    // 0xc2a7c26  jne short 0xC2A7C5C
    L_0xc2a7bbe:;
    {
        rax = 1;
        rax = static_cast<std::uintptr_t>(_InterlockedExchangeAdd64(reinterpret_cast<volatile std::int64_t*>(&a0->f28), 1));
        r8 = rax & 0xFFFFFFFFFFFFFFE0ULL;
        r10p = reinterpret_cast<sub_c2a7b60_r10*>(a0->f60);
        r11 = r10p->f8;
        rsi = reinterpret_cast<void*>(static_cast<std::uintptr_t>(r10p->f18));
        rdi = reinterpret_cast<void**>(rsi)[r11];
        rdi = *reinterpret_cast<void**>(rdi);
        r8 = r8 - reinterpret_cast<std::uintptr_t>(rdi);
        {
            std::uintptr_t rdi_val = reinterpret_cast<std::uintptr_t>(rdi);
            std::uintptr_t rdi_new = r8 + 0x1F;
            if ((std::int64_t)r8 >= 0) rdi_new = r8;
            rdi = reinterpret_cast<void*>(rdi_new);
        }
        rdi = reinterpret_cast<void*>((reinterpret_cast<std::uintptr_t>(rdi) >> 5) + r11);
        r8 = r10p->f0;
        r8 = r8 - 1;
        r8 = r8 & reinterpret_cast<std::uintptr_t>(rdi);
        r10q = reinterpret_cast<sub_c2a7b60_rax*>(reinterpret_cast<void**>(rsi)[r8]);
        r8f = reinterpret_cast<std::uintptr_t>(r10q);
        {
            std::uint32_t eaxb = 1 & 0x1F;
            eaxb = eaxb << 4;
            __m128i xmm0 = *reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(r8f) + eaxb);
            *reinterpret_cast<__m128i*>(&a1->f0[0]) = xmm0;
        }
        r9 = static_cast<std::uintptr_t>(_InterlockedExchangeAdd64(reinterpret_cast<volatile std::int64_t*>(reinterpret_cast<std::uint8_t*>(r8f) + 0x208), static_cast<std::int64_t>(r9)));
        al = 1;
        if (1 != 0x1F) goto L_0xc2a7c5c;
    }

    // 0xc2a7c28..0xc2a7c3a: basic block 3
    // 0xc2a7c28  mov qword ptr [r10+8],0
    // 0xc2a7c30  cmp byte ptr [r8+0x240],1
    // 0xc2a7c38  jne short 0xC2A7C64
    L_0xc2a7c28:;
    {
        r10q->f0 = 0;
        if (*reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(r8f) + 0x240) != 1) goto L_0xc2a7c64;
    }

    // 0xc2a7c3a..0xc2a7c55: basic block 4
    // 0xc2a7c3a  mov rcx,[0x1233E1A8]
    // 0xc2a7c41  mov rax,[rcx]
    // 0xc2a7c44  mov rax,[rax+0x10]
    // 0xc2a7c48  mov rdx,r8
    // 0xc2a7c4b  call qword ptr [0xF99FFA0]   ; sub_eea6040
    // 0xc2a7c51  mov al,1
    // 0xc2a7c53  jmp short 0xC2A7C5C
    L_0xc2a7c3a:;
    {
        void* rcx = *reinterpret_cast<void**>(0x1233E1A8);
        void* raxb = *reinterpret_cast<void**>(rcx);
        raxb = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(raxb) + 0x10);
        using fn_t = uintptr_t(__fastcall*)(void*, void*);
        auto sub_eea6040 = reinterpret_cast<fn_t>(*reinterpret_cast<void**>(0xF99FFA0));
        sub_eea6040(raxb, reinterpret_cast<void*>(r8f));
        al = 1;
        goto L_0xc2a7c5c;
    }

    // 0xc2a7c55..0xc2a7c5a: basic block 5
    // 0xc2a7c55  lock inc qword ptr [rcx+0x38]
    L_0xc2a7c55:;
    {
        _InterlockedIncrement64(reinterpret_cast<volatile std::int64_t*>(&a0->f38));
    }

    // 0xc2a7c5a..0xc2a7c5c: basic block 6
    // 0xc2a7c5a  xor eax,eax
    L_0xc2a7c5a:;
    {
        al = 0;
    }

    // 0xc2a7c5c..0xc2a7c64: basic block 7 (epilogue)
    // 0xc2a7c5c  add rsp,0x30
    // 0xc2a7c60  pop rdi
    // 0xc2a7c61  pop rsi
    // 0xc2a7c62  pop rbp
    // 0xc2a7c63  ret
    L_0xc2a7c5c:;
    return al;

    // 0xc2a7c64..0xc2a7c7a: basic block 8
    // 0xc2a7c64  mov rcx,[rcx+0x50]
    // 0xc2a7c68  mov edx,0x80000000
    // 0xc2a7c6d  lock xadd [r8+0x230],edx
    // 0xc2a7c76  test edx,edx
    // 0xc2a7c78  jne short 0xC2A7C5C
    L_0xc2a7c64:;
    {
        rcx2 = a0->f50;
        std::int32_t edx = 0x80000000;
        std::int32_t old4 = _InterlockedExchangeAdd(reinterpret_cast<volatile long*>(reinterpret_cast<std::uint8_t*>(r8f) + 0x230), static_cast<long>(edx));
        edx = static_cast<std::int32_t>(old4 + edx);
        if (edx != 0) goto L_0xc2a7c5c;
    }

    // 0xc2a7c7a..0xc2a7c80: basic block 9
    // 0xc2a7c7a  mov rax,[rcx+0x28]
    // 0xc2a7c7e  xchg ax,ax
    L_0xc2a7c7a:;
    {
        rax3 = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uint8_t*>(rcx2) + 0x28);
    }

    // 0xc2a7c80..0xc2a7c9a: basic block 10
    // 0xc2a7c80  mov [r8+0x238],rax
    // 0xc2a7c87  mov dword ptr [r8+0x230],1
    // 0xc2a7c92  lock cmpxchg [rcx+0x28],r8
    // 0xc2a7c98  je short 0xC2A7CAD
    L_0xc2a7c80:;
    {
        *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uint8_t*>(r8f) + 0x238) = rax3;
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(r8f) + 0x230) = 1;
        volatile std::int64_t* dest = reinterpret_cast<volatile std::int64_t*>(&a0->f28);
        std::int64_t expected = static_cast<std::int64_t>(*reinterpret_cast<std::uintptr_t*>(&a0->f28));
        std::int64_t desired = static_cast<std::int64_t>(r8f);
        bool eq = _InterlockedCompareExchange64(dest, desired, expected) == expected;
        if (eq) goto L_0xc2a7cad;
    }

    // 0xc2a7c9a..0xc2a7cad: basic block 11
    // 0xc2a7c9a  mov edx,0x7FFFFFFF
    // 0xc2a7c9f  lock xadd [r8+0x230],edx
    // 0xc2a7ca8  cmp edx,1
    // 0xc2a7cab  je short 0xC2A7C80
    L_0xc2a7c9a:;
    {
        std::int32_t edx2 = 0x7FFFFFFF;
        std::int32_t old5 = _InterlockedExchangeAdd(reinterpret_cast<volatile long*>(reinterpret_cast<std::uint8_t*>(r8f) + 0x230), static_cast<long>(edx2));
        edx2 = static_cast<std::int32_t>(old5 + edx2);
        if (edx2 == 1) goto L_0xc2a7c80;
    }

    // 0xc2a7cad..0xc2a7cb1: basic block 12
    // 0xc2a7cad  mov al,1
    // 0xc2a7caf  jmp short 0xC2A7C5C
    L_0xc2a7cad:;
    {
        al = 1;
        goto L_0xc2a7c5c;
    }
}

} // namespace native::helpers
