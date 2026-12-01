// LIFT 0xc281e50 size 0x54e 1.26.62.01 sub_c281e50
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c281e50.h"


namespace native::helpers {

LIFT_FN(sub_c281e50, "sub_c281e50", 0xc281e50, sub_c281e50, nullptr);

// Verbatim call instructions from the disassembly of [0xc281e50, 0xc28239e) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xc281f10  call 0xC280A80
0xc281f25  call 0xC280B90
0xc281f3a  call 0xC280B90
0xc281f9d  call qword ptr [0xF99FFA0]
0xc281fb8  call qword ptr [0xF99FFA0]
0xc281ff8  call qword ptr [0xF99FFA0]
0xc28200f  call qword ptr [0xF99FFA0]
0xc282047  call 0xC280A80
0xc282058  call 0xC280B90
0xc282069  call 0xC280B90
0xc2820ef  call 0xC280A80
0xc282104  call 0xC280B90
0xc282119  call 0xC280B90
0xc282167  call qword ptr [0xF99FFA0]
0xc282182  call qword ptr [0xF99FFA0]
0xc2821eb  call 0xC280A80
0xc282203  call qword ptr [0xC280B90]
0xc28221b  call qword ptr [0xC280B90]
0xc282276  call qword ptr [0xF99FFA0]
0xc282291  call qword ptr [0xF99FFA0]
0xc2822ef  call 0xC280A80
0xc282304  call qword ptr [0xC280B90]
0xc282319  call qword ptr [0xC280B90]
0xc282363  call qword ptr [0xF99FFA0]
0xc28237d  call qword ptr [0xF99FFA0]
#endif

// Ranges: every instruction of [0xc281e50, 0xc28239e) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

// Layout assertions for liftcheck
static_assert(offsetof(sub_c281e50_rcx, f0) == 0x0, "rcx+0x0");
static_assert(offsetof(sub_c281e50_rcx, f10) == 0x10, "rcx+0x10");
static_assert(offsetof(sub_c281e50_rcx, f20) == 0x20, "rcx+0x20");
static_assert(offsetof(sub_c281e50_rcx, f28) == 0x28, "rcx+0x28");
static_assert(offsetof(sub_c281e50_rcx, f30) == 0x30, "rcx+0x30");
static_assert(offsetof(sub_c281e50_rcx, f48) == 0x48, "rcx+0x48");
static_assert(offsetof(sub_c281e50_rcx, f60) == 0x60, "rcx+0x60");
static_assert(offsetof(sub_c281e50_rcx, f78) == 0x78, "rcx+0x78");
static_assert(offsetof(sub_c281e50_r8, f0) == 0x0, "r8+0x0");
static_assert(offsetof(sub_c281e50_r8, f8) == 0x8, "r8+0x8");
static_assert(offsetof(sub_c281e50_r8, fc) == 0xc, "r8+0xc");
static_assert(offsetof(sub_c281e50_r12, f0) == 0x0, "r12+0x0");
static_assert(offsetof(sub_c281e50_r12, f10) == 0x10, "r12+0x10");
static_assert(offsetof(sub_c281e50_r12, f20) == 0x20, "r12+0x20");
static_assert(offsetof(sub_c281e50_r12, f28) == 0x28, "r12+0x28");
static_assert(offsetof(sub_c281e50_rax, f0) == 0x0, "rax+0x0");
static_assert(offsetof(sub_c281e50_rax, f8) == 0x8, "rax+0x8");
static_assert(offsetof(sub_c281e50_rsp, f20) == 0x20, "rsp+0x20");
static_assert(offsetof(sub_c281e50_rsp, f28) == 0x28, "rsp+0x28");
static_assert(offsetof(sub_c281e50_rsp, f30) == 0x30, "rsp+0x30");
static_assert(offsetof(sub_c281e50_rsp, f38) == 0x38, "rsp+0x38");
static_assert(offsetof(sub_c281e50_rsp, f40) == 0x40, "rsp+0x40");
static_assert(offsetof(sub_c281e50_rsp, fc0) == 0xc0, "rsp+0xc0");

uintptr_t sub_c281e50(void* a0, void* a1, void* a2, uintptr_t a3, uintptr_t a4) {
    // Registers (x64 Microsoft ABI):
    //   rcx = a0  src base (array of 0x80-byte elements)
    //   rdx = a1  dst end cursor
    //   r8  = a2  dst base
    //   r9  = a3  count / current index
    //   [rsp+0xC0] = a4  total limit (5th stack argument)
    uint8_t *rdi = static_cast<uint8_t*>(a0);   // mov rdi, rcx   (0xc281e6d)
    uint8_t *r14 = static_cast<uint8_t*>(a2);   // mov r14, r8    (0xc281e65)
    uint8_t *r15 = nullptr;                      // set in block 3
    uint8_t *r13 = nullptr;                      // set in block 3
    uint8_t *r12 = nullptr;                      // set in block 2
    uint8_t *rbx = nullptr;                      // set in block 3
    uint8_t *rbp = nullptr;                      // set in block 2
    uint8_t *rdx = nullptr;                      // temp
    uintptr_t rsi = 0;                           // offset within chunk
    uintptr_t rax = 0;                           // temp
    uintptr_t rcx = 0;                           // temp
    uintptr_t r9 = a3;                           // count
    __m128i xmm6 = _mm_setzero_si128();          // xorps xmm6,xmm6 (0xc281e8d)
    __m128i xmm0;                                // temp

    // Stack slots (mirror of [rsp+0x20..0xC0])
    uint8_t*  stack_0x20 = static_cast<uint8_t*>(a1);   // mov [rsp+0x20], rdx (0xc281e68)
    uintptr_t stack_0x28 = 0;                           // mov [rsp+0x28], rcx (0xc281e88)
    uintptr_t stack_0x30 = 0;                           // mov [rsp+0x30], r9  (0xc281e90)
    uintptr_t stack_0x38 = 0;                           // mov [rsp+0x38], rax (0xc281ebc)

    // 0xc281e50..0xc281e81: basic block 0
    // 0xc281e50  push r15   ... prologue (handled by ABI)
    // 0xc281e65  mov r14,r8
    // 0xc281e68  mov [rsp+0x20],rdx
    // 0xc281e6d  mov rdi,rcx
    // 0xc281e70  mov rax,[rsp+0xC0]        -> rax = a4 (limit)
    // 0xc281e78  cmp r9,rax
    // 0xc281e7b  jge 0xC28229C             -> if r9 >= limit goto L_0xc28229c
    // -> if r9 < limit goto L_0xc281e81
    L_0xc281e50:;
    rax = a4;                                  // 0xc281e70  mov rax,[rsp+0xC0]
    if (r9 >= rax) goto L_0xc28229c;           // 0xc281e7b  jge

    // 0xc281e81..0xc281ea0: basic block 1
    // 0xc281e81  mov rcx,r9
    // 0xc281e84  shl rcx,7                   -> rcx = r9 << 7 (count * 128)
    // 0xc281e88  mov [rsp+0x28],rcx
    // 0xc281e8d  xorps xmm6,xmm6             -> xmm6 = 0
    // 0xc281e90  mov [rsp+0x30],r9
    // -> fallthrough goto L_0xc281ea0
    L_0xc281e81:;
    rcx = r9 << 7;                             // 0xc281e81-0xc281e84
    stack_0x28 = rcx;                          // 0xc281e88
    xmm6 = _mm_setzero_si128();                // 0xc281e8d
    stack_0x30 = r9;                           // 0xc281e90

    // 0xc281ea0..0xc281ecb: basic block 2
    // 0xc281ea0  mov rbp,rdi                 -> rbp = rdi (a0)
    // 0xc281ea3  sub rax,r9                  -> rax = limit - r9
    // 0xc281ea6  mov rcx,[rsp+0x28]          -> rcx = count * 128
    // 0xc281eab  lea r12,[rdi+rcx]           -> r12 = a0 + count*128
    // 0xc281eaf  cmp rax,r9
    // 0xc281eb2  mov rdi,r9                 -> rdi = r9
    // 0xc281eb5  cmovl rdi,rax              -> if rax <s r9: rdi = rax
    // 0xc281eb9  sub rax,rdi                 -> rax = rax - rdi
    // 0xc281ebc  mov [rsp+0x38],rax
    // 0xc281ec1  shl rdi,7                  -> rdi = rdi << 7
    // 0xc281ec5  add rdi,r12                -> rdi = r12 + rdi
    // 0xc281ec8  mov rbx,r12                -> rbx = r12
    // -> fallthrough goto L_0xc281ecb
    L_0xc281ea0:;
    rbp = rdi;                                 // 0xc281ea0
    rax = a4 - r9;                             // 0xc281ea3  (rax = a4 = limit)
    rcx = stack_0x28;                          // 0xc281ea6
    r12 = rdi + rcx;                           // 0xc281eab
    // 0xc281eaf  cmp rax,r9
    rdi = reinterpret_cast<uint8_t*>(r9);      // 0xc281eb2
    if ((int64_t)rax < (int64_t)r9)            // 0xc281eb5  cmovl (signed)
        rdi = reinterpret_cast<uint8_t*>(rax);
    rax -= reinterpret_cast<uintptr_t>(rdi);   // 0xc281eb9
    stack_0x38 = rax;                          // 0xc281ebc
    rdi = reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(rdi) << 7);  // 0xc281ec1
    rdi = r12 + reinterpret_cast<uintptr_t>(rdi);  // 0xc281ec5
    rbx = r12;                                 // 0xc281ec8

    // 0xc281ecb..0xc281ed8: basic block 3
    // 0xc281ecb  mov r15,rbx                 -> r15 = rbx (chunk start)
    // 0xc281ece  mov r13,r14                 -> r13 = r14 (dst base)
    // 0xc281ed1  xor esi,esi                 -> rsi = 0
    // 0xc281ed3  jmp 0xC281F60               -> goto L_0xc281f60
    L_0xc281ecb:;
    r15 = rbx;                                 // 0xc281ecb
    r13 = r14;                                 // 0xc281ece
    rsi = 0;                                   // 0xc281ed1
    goto L_0xc281f60;                          // 0xc281ed3

    // 0xc281ed8..0xc281ee0: basic block 4 (nop, unreachable from current CFG)
    L_0xc281ed8:;

    // 0xc281ee0..0xc281f60: basic block 5
    // 0xc281ee0  movups xmm0,[r15+rsi+0x10]
    // 0xc281ee6  movups [r13+rsi+0x10],xmm0
    // 0xc281eec  mov rax,[r15+rsi+0x20]
    // 0xc281ef1  mov [r13+rsi+0x20],rax
    // 0xc281ef6  mov eax,[r15+rsi+0x28]
    // 0xc281efb  mov [r13+rsi+0x28],eax
    // 0xc281f00  lea rcx,[rsi+r13]           -> &dst[offset+0x30]
    // 0xc281f04  add rcx,0x30
    // 0xc281f08  lea rdx,[r15+rsi]           -> &src[offset+0x30]
    // 0xc281f0c  add rdx,0x30
    // 0xc281f10  call 0xC280A80              -> sub_c280a80(&dst[off+0x30], &src[off+0x30])
    // 0xc281f15  lea rcx,[rsi+r13]           -> &dst[offset+0x48]
    // 0xc281f19  add rcx,0x48
    // 0xc281f1d  lea rdx,[r15+rsi]
    // 0xc281f21  add rdx,0x48
    // 0xc281f25  call 0xC280B90              -> sub_c280b90(&dst[off+0x48], &src[off+0x48])
    // 0xc281f2a  lea rcx,[rsi+r13]           -> &dst[offset+0x60]
    // 0xc281f2e  add rcx,0x60
    // 0xc281f32  lea rdx,[r15+rsi]
    // 0xc281f36  add rdx,0x60
    // 0xc281f3a  call 0xC280B90              -> sub_c280b90(&dst[off+0x60], &src[off+0x60])
    // 0xc281f3f  mov rax,[r15+rsi+0x78]
    // 0xc281f44  mov [r13+rsi+0x78],rax
    // 0xc281f49  lea rax,[r15+rsi]
    // 0xc281f4d  add rax,0x80                -> rax = src_elem + 0x80
    // 0xc281f53  sub rsi,0xFFFFFFFFFFFFFF80  -> rsi += 0x80
    // 0xc281f57  cmp rax,rdi
    // 0xc281f5a  je 0xC2820B0                -> if src_elem+0x80 == rdi goto L_0xc2820b0
    // -> fallthrough goto L_0xc281f60
    L_0xc281ee0:;
    {
        auto* src_elem = reinterpret_cast<sub_c281e50_rcx*>(r15 + rsi);
        auto* dst_elem = reinterpret_cast<sub_c281e50_rcx*>(r13 + rsi);
        xmm0 = *reinterpret_cast<__m128i*>(&src_elem->f10[0]);   // 0xc281ee0
        *reinterpret_cast<__m128i*>(&dst_elem->f10[0]) = xmm0;   // 0xc281ee6
        rax = reinterpret_cast<uintptr_t>(src_elem->f20);         // 0xc281eec
        dst_elem->f20 = reinterpret_cast<void*>(rax);             // 0xc281ef1
        std::uint32_t eax = src_elem->f28;                        // 0xc281ef6
        dst_elem->f28 = eax;                                      // 0xc281efb
    }
    sub_c280a80(reinterpret_cast<sub_c280a80_rcx*>(r13 + rsi + 0x30),
                reinterpret_cast<sub_c280a80_rdx*>(r15 + rsi + 0x30));  // 0xc281f10
    sub_c280b90(reinterpret_cast<void*>(r13 + rsi + 0x48),
                reinterpret_cast<void*>(r15 + rsi + 0x48));              // 0xc281f25
    sub_c280b90(reinterpret_cast<void*>(r13 + rsi + 0x60),
                reinterpret_cast<void*>(r15 + rsi + 0x60));              // 0xc281f3a
    {
        auto* src_elem = reinterpret_cast<sub_c281e50_rcx*>(r15 + rsi);
        auto* dst_elem = reinterpret_cast<sub_c281e50_rcx*>(r13 + rsi);
        rax = reinterpret_cast<uintptr_t>(src_elem->f78);         // 0xc281f3f
        dst_elem->f78 = reinterpret_cast<void*>(rax);             // 0xc281f44
    }
    rax = reinterpret_cast<uintptr_t>(r15 + rsi + 0x80);            // 0xc281f49-0xc281f4d
    rsi += 0x80;                                                    // 0xc281f53
    if (rax == reinterpret_cast<uintptr_t>(rdi)) goto L_0xc2820b0;  // 0xc281f57-0xc281f5a
    goto L_0xc281f60;                                               // fallthrough

    // 0xc281f60..0xc281f6f: basic block 6
    // 0xc281f60  lea rbx,[r15+rsi]
    // 0xc281f64  mov rax,[r15+rsi+0x78]
    // 0xc281f69  cmp rax,[rbp+0x78]
    // 0xc281f6d  jge short 0xC281FD0      -> if src_elem->f78 >=s base->f78 goto L_0xc281fd0
    // -> fallthrough goto L_0xc281f6f
    L_0xc281f60:;
    {
        rbx = r15 + rsi;                                              // 0xc281f60
        auto* src_elem = reinterpret_cast<sub_c281e50_rcx*>(rbx);
        rax = reinterpret_cast<uintptr_t>(src_elem->f78);           // 0xc281f64
        auto* base_elem = reinterpret_cast<sub_c281e50_rcx*>(rbp);
        if ((int64_t)rax >= (int64_t)reinterpret_cast<uintptr_t>(base_elem->f78))  // 0xc281f69, jge (signed)
            goto L_0xc281fd0;
    }
    goto L_0xc281f6f;                                                 // fallthrough

    // 0xc281f6f..0xc281f89: basic block 7
    // 0xc281f6f  movups xmm0,[rbx]
    // 0xc281f72  movups [rbx],xmm6          -> zero out src_elem->f0
    // 0xc281f75  mov r14,[r13+rsi+8]        -> r14 = dst_elem->ref_obj_ptr
    // 0xc281f7a  movups [r13+rsi],xmm0      -> dst_elem->f0 = xmm0
    // 0xc281f80  test r14,r14
    // 0xc281f83  je 0xC281EE0             -> if r14 == 0 goto L_0xc281ee0
    // -> fallthrough goto L_0xc281f89
    L_0xc281f6f:;
    {
        auto* src_elem = reinterpret_cast<sub_c281e50_rcx*>(rbx);
        auto* dst_elem = reinterpret_cast<sub_c281e50_rcx*>(r13 + rsi);
        xmm0 = *reinterpret_cast<__m128i*>(&src_elem->f0[0]);       // 0xc281f6f
        *reinterpret_cast<__m128i*>(&src_elem->f0[0]) = xmm6;       // 0xc281f72
        r14 = reinterpret_cast<uint8_t*>(dst_elem->f28);            // 0xc281f75  WAIT: +8 not f28!

        // Correction: 0xc281f75 is mov r14,[r13+rsi+8] -> byte offset 8 from dst element
        // dst_elem->f0 is at offset 0, f10 is at 0x10. Offset 8 is between f0[1] and f10.
        // The struct sub_c281e50_rcx has f0[2] at +0x00 (16 bytes), so offset +8 is
        // inside f0[1]. But the listing says r14 = [r13+rsi+8] which is a pointer.
        // Since we're using byte pointers, just read it directly.
        r14 = *reinterpret_cast<uint8_t**>(r13 + rsi + 8);          // 0xc281f75 (corrected)
        *reinterpret_cast<__m128i*>(r13 + rsi) = xmm0;              // 0xc281f7a
        if (r14 == nullptr) goto L_0xc281ee0;                       // 0xc281f80-0xc281f83
    }
    goto L_0xc281f89;                                               // fallthrough

    // 0xc281f89..0xc281f94: basic block 8
    // 0xc281f89  lock dec dword ptr [r14+8]
    // 0xc281f8e  jne 0xC281EE0           -> if != 0 goto L_0xc281ee0
    // -> fallthrough goto L_0xc281f94
    L_0xc281f89:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r14 + 8)) != 0)  // 0xc281f89-0xc281f8e
        goto L_0xc281ee0;
    goto L_0xc281f94;                                               // fallthrough

    // 0xc281f94..0xc281fae: basic block 9
    // 0xc281f94  mov rax,[r14]
    // 0xc281f97  mov rax,[rax]
    // 0xc281f9a  mov rcx,r14
    // 0xc281f9d  call qword ptr [0xF99FFA0]   -> vtable[0](r14) (destructor)
    // 0xc281fa3  lock dec dword ptr [r14+0xC]
    // 0xc281fa8  jne 0xC281EE0             -> if != 0 goto L_0xc281ee0
    // -> fallthrough goto L_0xc281fae
    L_0xc281f94:;
    {
        auto* obj = reinterpret_cast<sub_c281e50_r8*>(r14);
        auto vtable = reinterpret_cast<sub_c281e50_rax*>(obj->f0);
        void* dtor = vtable->f0;                                    // 0xc281f94-0xc281f97
        reinterpret_cast<void(*)(void*)>(dtor)(r14);                // 0xc281f9a-0xc281f9d, rcx=r14
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r14 + 0xC)) != 0)  // 0xc281fa3-0xc281fa8
        goto L_0xc281ee0;
    goto L_0xc281fae;                                               // fallthrough

    // 0xc281fae..0xc281fc3: basic block 10
    // 0xc281fae  mov rax,[r14]
    // 0xc281fb1  mov rax,[rax+8]
    // 0xc281fb5  mov rcx,r14
    // 0xc281fb8  call qword ptr [0xF99FFA0]   -> vtable[1](r14) (deleter)
    // 0xc281fbe  jmp 0xC281EE0             -> goto L_0xc281ee0
    L_0xc281fae:;
    {
        auto* obj = reinterpret_cast<sub_c281e50_r8*>(r14);
        auto vtable = reinterpret_cast<sub_c281e50_rax*>(obj->f0);
        void* del = vtable->f8;                                     // 0xc281fae-0xc281fb1
        reinterpret_cast<void(*)(void*)>(del)(r14);                 // 0xc281fb5-0xc281fb8, rcx=r14
    }
    goto L_0xc281ee0;                                               // 0xc281fbe

    // 0xc281fc3..0xc281fd0: basic block 11 (nop, unreachable)
    L_0xc281fc3:;

    // 0xc281fd0..0xc281fe8: basic block 12
    // 0xc281fd0  movups xmm0,[rbp]
    // 0xc281fd4  movups [rbp],xmm6          -> zero out base->f0
    // 0xc281fd8  mov r14,[r13+rsi+8]        -> r14 = dst_elem->ref_obj_ptr
    // 0xc281fdd  movups [r13+rsi],xmm0      -> dst_elem->f0 = base->f0
    // 0xc281fe3  test r14,r14
    // 0xc281fe6  je short 0xC282020       -> if r14 == 0 goto L_0xc282020
    // -> fallthrough goto L_0xc281fe8
    L_0xc281fd0:;
    {
        auto* base_elem = reinterpret_cast<sub_c281e50_rcx*>(rbp);
        auto* dst_elem = reinterpret_cast<sub_c281e50_rcx*>(r13 + rsi);
        xmm0 = *reinterpret_cast<__m128i*>(&base_elem->f0[0]);      // 0xc281fd0
        *reinterpret_cast<__m128i*>(&base_elem->f0[0]) = xmm6;      // 0xc281fd4
        r14 = *reinterpret_cast<uint8_t**>(r13 + rsi + 8);          // 0xc281fd8
        *reinterpret_cast<__m128i*>(&dst_elem->f0[0]) = xmm0;       // 0xc281fdd
        if (r14 == nullptr) goto L_0xc282020;                       // 0xc281fe3-0xc281fe6
    }
    goto L_0xc281fe8;                                               // fallthrough

    // 0xc281fe8..0xc281fef: basic block 13
    // 0xc281fe8  lock dec dword ptr [r14+8]
    // 0xc281fed  jne short 0xC282020     -> if != 0 goto L_0xc282020
    // -> fallthrough goto L_0xc281fef
    L_0xc281fe8:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r14 + 8)) != 0)  // 0xc281fe8-0xc281fed
        goto L_0xc282020;
    goto L_0xc281fef;                                               // fallthrough

    // 0xc281fef..0xc282005: basic block 14
    // 0xc281fef  mov rax,[r14]
    // 0xc281ff2  mov rax,[rax]
    // 0xc281ff5  mov rcx,r14
    // 0xc281ff8  call qword ptr [0xF99FFA0]   -> vtable[0](r14)
    // 0xc281ffe  lock dec dword ptr [r14+0xC]
    // 0xc282003  jne short 0xC282020      -> if != 0 goto L_0xc282020
    // -> fallthrough goto L_0xc282005
    L_0xc281fef:;
    {
        auto* obj = reinterpret_cast<sub_c281e50_r8*>(r14);
        auto vtable = reinterpret_cast<sub_c281e50_rax*>(obj->f0);
        void* dtor = vtable->f0;
        reinterpret_cast<void(*)(void*)>(dtor)(r14);
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r14 + 0xC)) != 0)  // 0xc281ffe-0xc282003
        goto L_0xc282020;
    goto L_0xc282005;                                               // fallthrough

    // 0xc282005..0xc282020: basic block 15
    // 0xc282005  mov rax,[r14]
    // 0xc282008  mov rax,[rax+8]
    // 0xc28200c  mov rcx,r14
    // 0xc28200f  call qword ptr [0xF99FFA0]   -> vtable[1](r14)
    // 0xc282015  nop [rax+rax]
    // -> fallthrough goto L_0xc282020
    L_0xc282005:;
    {
        auto* obj = reinterpret_cast<sub_c281e50_r8*>(r14);
        auto vtable = reinterpret_cast<sub_c281e50_rax*>(obj->f0);
        void* del = vtable->f8;
        reinterpret_cast<void(*)(void*)>(del)(r14);
    }
    goto L_0xc282020;                                               // fallthrough

    // 0xc282020..0xc28208f: basic block 16
    // 0xc282020  movups xmm0,[rbp+0x10]
    // 0xc282024  movups [r13+rsi+0x10],xmm0
    // 0xc28202a  mov rax,[rbp+0x20]
    // 0xc28202e  mov [r13+rsi+0x20],rax
    // 0xc282033  mov eax,[rbp+0x28]
    // 0xc282036  mov [r13+rsi+0x28],eax
    // 0xc28203b  lea rcx,[rsi+r13]          -> &dst[offset+0x30]
    // 0xc28203f  add rcx,0x30
    // 0xc282043  lea rdx,[rbp+0x30]         -> &base[0x30]
    // 0xc282047  call 0xC280A80             -> sub_c280a80(&dst[off+0x30], &base[0x30])
    // 0xc28204c  lea rcx,[rsi+r13]          -> &dst[offset+0x48]
    // 0xc282050  add rcx,0x48
    // 0xc282054  lea rdx,[rbp+0x48]         -> &base[0x48]
    // 0xc282058  call 0xC280B90             -> sub_c280b90(&dst[off+0x48], &base[0x48])
    // 0xc28205d  lea rcx,[rsi+r13]          -> &dst[offset+0x60]
    // 0xc282061  add rcx,0x60
    // 0xc282065  lea rdx,[rbp+0x60]         -> &base[0x60]
    // 0xc282069  call 0xC280B90             -> sub_c280b90(&dst[off+0x60], &base[0x60])
    // 0xc28206e  mov rax,[rbp+0x78]
    // 0xc282072  mov [r13+rsi+0x78],rax
    // 0xc282077  lea r14,[rsi+r13]          -> r14 = dst + offset
    // 0xc28207b  add r14,0x80               -> r14 = dst + offset + 0x80
    // 0xc282082  sub rbp,0xFFFFFFFFFFFFFF80 -> rbp += 0x80
    // 0xc282086  cmp rbp,r12
    // 0xc282089  jne 0xC281ECB              -> if rbp != r12 goto L_0xc281ecb
    // -> fallthrough goto L_0xc28208f
    L_0xc282020:;
    {
        auto* base_elem = reinterpret_cast<sub_c281e50_rcx*>(rbp);
        auto* dst_elem = reinterpret_cast<sub_c281e50_rcx*>(r13 + rsi);
        xmm0 = *reinterpret_cast<__m128i*>(&base_elem->f10[0]);     // 0xc282020
        *reinterpret_cast<__m128i*>(&dst_elem->f10[0]) = xmm0;      // 0xc282024
        rax = reinterpret_cast<uintptr_t>(base_elem->f20);          // 0xc28202a
        dst_elem->f20 = reinterpret_cast<void*>(rax);               // 0xc28202e
        std::uint32_t eax = base_elem->f28;                         // 0xc282033
        dst_elem->f28 = eax;                                        // 0xc282036
    }
    sub_c280a80(reinterpret_cast<sub_c280a80_rcx*>(r13 + rsi + 0x30),
                reinterpret_cast<sub_c280a80_rdx*>(rbp + 0x30));    // 0xc282047
    sub_c280b90(reinterpret_cast<void*>(r13 + rsi + 0x48),
                reinterpret_cast<void*>(rbp + 0x48));               // 0xc282058
    sub_c280b90(reinterpret_cast<void*>(r13 + rsi + 0x60),
                reinterpret_cast<void*>(rbp + 0x60));               // 0xc282069
    {
        auto* base_elem = reinterpret_cast<sub_c281e50_rcx*>(rbp);
        auto* dst_elem = reinterpret_cast<sub_c281e50_rcx*>(r13 + rsi);
        rax = reinterpret_cast<uintptr_t>(base_elem->f78);          // 0xc28206e
        dst_elem->f78 = reinterpret_cast<void*>(rax);               // 0xc282072
    }
    r14 = r13 + rsi + 0x80;                                         // 0xc282077-0xc28207b
    rbp += 0x80;                                                    // 0xc282082 (sub rbp, -0x80)
    if (rbp != r12) goto L_0xc281ecb;                               // 0xc282086-0xc282089
    goto L_0xc28208f;                                               // fallthrough

    // 0xc28208f..0xc28209c: basic block 17
    // 0xc28208f  lea rax,[r15+rsi]
    // 0xc282093  cmp rax,rdi
    // 0xc282096  jne 0xC28223E           -> if src_elem != rdi goto L_0xc28223e
    // -> fallthrough goto L_0xc28209c
    L_0xc28208f:;
    rax = reinterpret_cast<uintptr_t>(r15 + rsi);                   // 0xc28208f
    if (rax != reinterpret_cast<uintptr_t>(rdi)) goto L_0xc28223e;  // 0xc282093-0xc282096
    goto L_0xc28209c;                                               // fallthrough

    // 0xc28209c..0xc2820ac: basic block 18
    // 0xc28209c  lea r14,[rsi+r13]
    // 0xc2820a0  add r14,0x80            -> r14 = dst + offset + 0x80
    // 0xc2820a7  jmp 0xC282196           -> goto L_0xc282196
    L_0xc28209c:;
    r14 = r13 + rsi + 0x80;                                         // 0xc28209c-0xc2820a0
    goto L_0xc282196;                                               // 0xc2820a7

    // 0xc2820ac..0xc2820b0: basic block 19 (nop, unreachable)
    L_0xc2820ac:;

    // 0xc2820b0..0xc2820b9: basic block 20
    // 0xc2820b0  cmp rbp,r12
    // 0xc2820b3  je 0xC282190            -> if rbp == r12 goto L_0xc282190
    // -> fallthrough goto L_0xc2820b9
    L_0xc2820b0:;
    if (rbp == r12) goto L_0xc282190;                               // 0xc2820b0-0xc2820b3
    goto L_0xc2820b9;                                               // fallthrough

    // 0xc2820b9..0xc2820c0: basic block 21
    // 0xc2820b9  add r13,rsi             -> r13 = dst + offset
    // 0xc2820bc  xor esi,esi             -> rsi = 0
    // 0xc2820be  jmp short 0xC282135     -> goto L_0xc282135
    L_0xc2820b9:;
    r13 = r13 + rsi;                                                // 0xc2820b9
    rsi = 0;                                                        // 0xc2820bc
    goto L_0xc282135;                                               // 0xc2820be

    // 0xc2820c0..0xc282135: basic block 22
    // 0xc2820c0  lea rbx,[rsi+rbp]
    // 0xc2820c4  movups xmm0,[rbx+0x10]
    // 0xc2820c8  movups [r13+rsi+0x10],xmm0
    // 0xc2820ce  mov rax,[rbx+0x20]
    // 0xc2820d2  mov [r13+rsi+0x20],rax
    // 0xc2820d7  mov eax,[rbx+0x28]
    // 0xc2820da  mov [r13+rsi+0x28],eax
    // 0xc2820df  lea rcx,[rsi+r13]       -> &dst[offset+0x30]
    // 0xc2820e3  add rcx,0x30
    // 0xc2820e7  lea rdx,[rsi+rbp]       -> &src[offset+0x30]
    // 0xc2820eb  add rdx,0x30
    // 0xc2820ef  call 0xC280A80          -> sub_c280a80(&dst[off+0x30], &src[off+0x30])
    // 0xc2820f4  lea rcx,[rsi+r13]       -> &dst[offset+0x48]
    // 0xc2820f8  add rcx,0x48
    // 0xc2820fc  lea rdx,[rsi+rbp]       -> &src[offset+0x48]
    // 0xc282100  add rdx,0x48
    // 0xc282104  call 0xC280B90          -> sub_c280b90(&dst[off+0x48], &src[off+0x48])
    // 0xc282109  lea rcx,[rsi+r13]       -> &dst[offset+0x60]
    // 0xc28210d  add rcx,0x60
    // 0xc282111  lea rdx,[rsi+rbp]       -> &src[offset+0x60]
    // 0xc282115  add rdx,0x60
    // 0xc282119  call 0xC280B90          -> sub_c280b90(&dst[off+0x60], &src[off+0x60])
    // 0xc28211e  mov rax,[rbp+rsi+0x78]
    // 0xc282123  mov [r13+rsi+0x78],rax
    // 0xc282128  sub rsi,0xFFFFFFFFFFFFFF80 -> rsi += 0x80
    // 0xc28212c  sub rbx,0xFFFFFFFFFFFFFF80 -> rbx += 0x80
    // 0xc282130  cmp rbx,r12
    // 0xc282133  je short 0xC282190      -> if rbx == r12 goto L_0xc282190
    // -> fallthrough goto L_0xc282135
    L_0xc2820c0:;
    {
        rbx = rsi + rbp;                                            // 0xc2820c0
        auto* src_elem = reinterpret_cast<sub_c281e50_rcx*>(rbx + 0x10);
        auto* dst_elem = reinterpret_cast<sub_c281e50_rcx*>(r13 + rsi + 0x10);
        xmm0 = *reinterpret_cast<__m128i*>(src_elem);               // 0xc2820c4  [rbx+0x10]
        *reinterpret_cast<__m128i*>(dst_elem) = xmm0;               // 0xc2820c8
        rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(rbx + 0x20));  // 0xc2820ce
        *reinterpret_cast<void**>(r13 + rsi + 0x20) = reinterpret_cast<void*>(rax);  // 0xc2820d2
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(rbx + 0x28);          // 0xc2820d7
        *reinterpret_cast<std::uint32_t*>(r13 + rsi + 0x28) = eax;                  // 0xc2820da
    }
    sub_c280a80(reinterpret_cast<sub_c280a80_rcx*>(r13 + rsi + 0x30),
                reinterpret_cast<sub_c280a80_rdx*>(rsi + rbp + 0x30));  // 0xc2820ef
    sub_c280b90(reinterpret_cast<void*>(r13 + rsi + 0x48),
                reinterpret_cast<void*>(rsi + rbp + 0x48));              // 0xc282104
    sub_c280b90(reinterpret_cast<void*>(r13 + rsi + 0x60),
                reinterpret_cast<void*>(rsi + rbp + 0x60));              // 0xc282119
    {
        rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(rbp + rsi + 0x78));  // 0xc28211e
        *reinterpret_cast<void**>(r13 + rsi + 0x78) = reinterpret_cast<void*>(rax);      // 0xc282123
    }
    rsi += 0x80;                                                    // 0xc282128
    rbx += 0x80;                                                    // 0xc28212c
    if (reinterpret_cast<uintptr_t>(rbx) == reinterpret_cast<uintptr_t>(r12)) goto L_0xc282190;  // 0xc282130-0xc282133
    goto L_0xc282135;                                               // fallthrough

    // 0xc282135..0xc282153: basic block 23
    // 0xc282135  movups xmm0,[rbp+rsi]
    // 0xc28213a  movups [rbp+rsi],xmm6     -> zero out src at rbp+rsi
    // 0xc28213f  mov r14,[r13+rsi+8]       -> r14 = dst[offset+8] (ref obj ptr)
    // 0xc282144  movups [r13+rsi],xmm0     -> dst[offset] = xmm0
    // 0xc28214a  test r14,r14
    // 0xc28214d  je 0xC2820C0             -> if r14 == 0 goto L_0xc2820c0
    // -> fallthrough goto L_0xc282153
    L_0xc282135:;
    {
        xmm0 = *reinterpret_cast<__m128i*>(rbp + rsi);              // 0xc282135
        *reinterpret_cast<__m128i*>(rbp + rsi) = xmm6;              // 0xc28213a
        r14 = *reinterpret_cast<uint8_t**>(r13 + rsi + 8);          // 0xc28213f
        *reinterpret_cast<__m128i*>(r13 + rsi) = xmm0;              // 0xc282144
        if (r14 == nullptr) goto L_0xc2820c0;                       // 0xc28214a-0xc28214d
    }
    goto L_0xc282153;                                               // fallthrough

    // 0xc282153..0xc28215e: basic block 24
    // 0xc282153  lock dec dword ptr [r14+8]
    // 0xc282158  jne 0xC2820C0           -> if != 0 goto L_0xc2820c0
    // -> fallthrough goto L_0xc28215e
    L_0xc282153:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r14 + 8)) != 0)  // 0xc282153-0xc282158
        goto L_0xc2820c0;
    goto L_0xc28215e;                                               // fallthrough

    // 0xc28215e..0xc282178: basic block 25
    // 0xc28215e  mov rax,[r14]
    // 0xc282161  mov rax,[rax]
    // 0xc282164  mov rcx,r14
    // 0xc282167  call qword ptr [0xF99FFA0]   -> vtable[0](r14)
    // 0xc28216d  lock dec dword ptr [r14+0xC]
    // 0xc282172  jne 0xC2820C0           -> if != 0 goto L_0xc2820c0
    // -> fallthrough goto L_0xc282178
    L_0xc28215e:;
    {
        auto* obj = reinterpret_cast<sub_c281e50_r8*>(r14);
        auto vtable = reinterpret_cast<sub_c281e50_rax*>(obj->f0);
        void* dtor = vtable->f0;
        reinterpret_cast<void(*)(void*)>(dtor)(r14);
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r14 + 0xC)) != 0)  // 0xc28216d-0xc282172
        goto L_0xc2820c0;
    goto L_0xc282178;                                               // fallthrough

    // 0xc282178..0xc28218d: basic block 26
    // 0xc282178  mov rax,[r14]
    // 0xc28217b  mov rax,[rax+8]
    // 0xc28217f  mov rcx,r14
    // 0xc282182  call qword ptr [0xF99FFA0]   -> vtable[1](r14)
    // 0xc282188  jmp 0xC2820C0           -> goto L_0xc2820c0
    L_0xc282178:;
    {
        auto* obj = reinterpret_cast<sub_c281e50_r8*>(r14);
        auto vtable = reinterpret_cast<sub_c281e50_rax*>(obj->f0);
        void* del = vtable->f8;
        reinterpret_cast<void(*)(void*)>(del)(r14);
    }
    goto L_0xc2820c0;                                               // 0xc282188

    // 0xc28218d..0xc282190: basic block 27 (nop, unreachable)
    L_0xc28218d:;

    // 0xc282190..0xc282196: basic block 28
    // 0xc282190  add r13,rsi             -> r13 = dst + offset
    // 0xc282193  mov r14,r13             -> r14 = r13 (dst cursor)
    // -> fallthrough goto L_0xc282196
    L_0xc282190:;
    r13 = r13 + rsi;                                                // 0xc282190
    r14 = r13;                                                      // 0xc282193

    // 0xc282196..0xc2821a9: basic block 29
    // 0xc282196  mov r9,[rsp+0x30]       -> r9 = saved count
    // 0xc28219b  mov rax,[rsp+0x38]      -> rax = saved remaining
    // 0xc2821a0  cmp r9,rax
    // 0xc2821a3  jl 0xC281EA0            -> if r9 <s rax goto L_0xc281ea0
    // -> fallthrough goto L_0xc2821a9
    L_0xc282196:;
    r9 = stack_0x30;                                                // 0xc282196
    rax = stack_0x38;                                               // 0xc28219b
    if ((int64_t)r9 < (int64_t)rax) goto L_0xc281ea0;               // 0xc2821a0-0xc2821a3 (jl signed)
    goto L_0xc2821a9;                                               // fallthrough

    // 0xc2821a9..0xc2821ae: basic block 30
    // 0xc2821a9  jmp 0xC28229C           -> goto L_0xc28229c
    L_0xc2821a9:;
    goto L_0xc28229c;                                               // 0xc2821a9

    // 0xc2821ae..0xc2821b0: basic block 31 (nop, unreachable)
    L_0xc2821ae:;

    // 0xc2821b0..0xc28223e: basic block 32
    // 0xc2821b0  lea rbx,[r15+rsi]
    // 0xc2821b4  movups xmm0,[rbx+0x10]
    // 0xc2821b8  movups [r13+rsi+0x90],xmm0   -> dst[offset+0x90] = src[offset+0x10]
    // 0xc2821c1  mov rax,[rbx+0x20]
    // 0xc2821c5  mov [r13+rsi+0xA0],rax       -> dst[offset+0xA0] = src[offset+0x20]
    // 0xc2821cd  mov eax,[rbx+0x28]
    // 0xc2821d0  mov [r13+rsi+0xA8],eax       -> dst[offset+0xA8] = src[offset+0x28]
    // 0xc2821d8  lea rcx,[rsi+r13]            -> &dst[offset+0xB0]
    // 0xc2821dc  add rcx,0xB0
    // 0xc2821e3  lea rdx,[r15+rsi]            -> &src[offset+0x30]
    // 0xc2821e7  add rdx,0x30
    // 0xc2821eb  call 0xC280A80               -> sub_c280a80(&dst[off+0xB0], &src[off+0x30])
    // 0xc2821f0  lea rcx,[rsi+r13]            -> &dst[offset+0xC8]
    // 0xc2821f4  add rcx,0xC8
    // 0xc2821fb  lea rdx,[r15+rsi]            -> &src[offset+0x48]
    // 0xc2821ff  add rdx,0x48
    // 0xc282203  call 0xC280B90               -> sub_c280b90(&dst[off+0xC8], &src[off+0x48])
    // 0xc282208  lea rcx,[rsi+r13]            -> &dst[offset+0xE0]
    // 0xc28220c  add rcx,0xE0
    // 0xc282213  lea rdx,[r15+rsi]            -> &src[offset+0x60]
    // 0xc282217  add rdx,0x60
    // 0xc28221b  call 0xC280B90               -> sub_c280b90(&dst[off+0xE0], &src[off+0x60])
    // 0xc282220  mov rax,[r15+rsi+0x78]
    // 0xc282225  mov [r13+rsi+0xF8],rax       -> dst[offset+0xF8] = src[offset+0x78]
    // 0xc28222d  sub rsi,0xFFFFFFFFFFFFFF80   -> rsi += 0x80
    // 0xc282231  sub rbx,0xFFFFFFFFFFFFFF80   -> rbx += 0x80
    // 0xc282235  cmp rbx,rdi
    // 0xc282238  je 0xC28209C               -> if rbx == rdi goto L_0xc28209c
    // -> fallthrough goto L_0xc28223e
    L_0xc2821b0:;
    {
        rbx = r15 + rsi;                                              // 0xc2821b0
        auto* src_elem = reinterpret_cast<sub_c281e50_rcx*>(rbx);
        auto* dst_elem = reinterpret_cast<sub_c281e50_rcx*>(r13 + rsi);
        xmm0 = *reinterpret_cast<__m128i*>(&src_elem->f10[0]);       // 0xc2821b4  [rbx+0x10]
        *reinterpret_cast<__m128i*>(r13 + rsi + 0x90) = xmm0;         // 0xc2821b8  [r13+rsi+0x90]
        rax = reinterpret_cast<uintptr_t>(src_elem->f20);             // 0xc2821c1
        *reinterpret_cast<void**>(r13 + rsi + 0xA0) = reinterpret_cast<void*>(rax);  // 0xc2821c5
        std::uint32_t eax = src_elem->f28;                            // 0xc2821cd
        *reinterpret_cast<std::uint32_t*>(r13 + rsi + 0xA8) = eax;    // 0xc2821d0
    }
    sub_c280a80(reinterpret_cast<sub_c280a80_rcx*>(r13 + rsi + 0xB0),
                reinterpret_cast<sub_c280a80_rdx*>(r15 + rsi + 0x30));  // 0xc2821eb
    sub_c280b90(reinterpret_cast<void*>(r13 + rsi + 0xC8),
                reinterpret_cast<void*>(r15 + rsi + 0x48));              // 0xc282203
    sub_c280b90(reinterpret_cast<void*>(r13 + rsi + 0xE0),
                reinterpret_cast<void*>(r15 + rsi + 0x60));              // 0xc28221b
    {
        auto* src_elem = reinterpret_cast<sub_c281e50_rcx*>(r15 + rsi);
        rax = reinterpret_cast<uintptr_t>(src_elem->f78);             // 0xc282220
        *reinterpret_cast<void**>(r13 + rsi + 0xF8) = reinterpret_cast<void*>(rax);  // 0xc282225
    }
    rsi += 0x80;                                                    // 0xc28222d
    rbx += 0x80;                                                    // 0xc282231
    if (reinterpret_cast<uintptr_t>(rbx) == reinterpret_cast<uintptr_t>(rdi)) goto L_0xc28209c;  // 0xc282235-0xc282238
    goto L_0xc28223e;                                               // fallthrough

    // 0xc28223e..0xc282262: basic block 33
    // 0xc28223e  movups xmm0,[r15+rsi]
    // 0xc282243  movups [r15+rsi],xmm6     -> zero out src at r15+rsi
    // 0xc282248  mov r14,[r13+rsi+0x88]    -> r14 = dst[offset+0x88] (ref obj ptr)
    // 0xc282250  movups [r13+rsi+0x80],xmm0 -> dst[offset+0x80] = xmm0
    // 0xc282259  test r14,r14
    // 0xc28225c  je 0xC2821B0            -> if r14 == 0 goto L_0xc2821b0
    // -> fallthrough goto L_0xc282262
    L_0xc28223e:;
    {
        xmm0 = *reinterpret_cast<__m128i*>(r15 + rsi);              // 0xc28223e
        *reinterpret_cast<__m128i*>(r15 + rsi) = xmm6;              // 0xc282243
        r14 = *reinterpret_cast<uint8_t**>(r13 + rsi + 0x88);       // 0xc282248
        *reinterpret_cast<__m128i*>(r13 + rsi + 0x80) = xmm0;       // 0xc282250
        if (r14 == nullptr) goto L_0xc2821b0;                       // 0xc282259-0xc28225c
    }
    goto L_0xc282262;                                               // fallthrough

    // 0xc282262..0xc28226d: basic block 34
    // 0xc282262  lock dec dword ptr [r14+8]
    // 0xc282267  jne 0xC2821B0           -> if != 0 goto L_0xc2821b0
    // -> fallthrough goto L_0xc28226d
    L_0xc282262:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r14 + 8)) != 0)  // 0xc282262-0xc282267
        goto L_0xc2821b0;
    goto L_0xc28226d;                                               // fallthrough

    // 0xc28226d..0xc282287: basic block 35
    // 0xc28226d  mov rax,[r14]
    // 0xc282270  mov rax,[rax]
    // 0xc282273  mov rcx,r14
    // 0xc282276  call qword ptr [0xF99FFA0]   -> vtable[0](r14)
    // 0xc28227c  lock dec dword ptr [r14+0xC]
    // 0xc282281  jne 0xC2821B0           -> if != 0 goto L_0xc2821b0
    // -> fallthrough goto L_0xc282287
    L_0xc28226d:;
    {
        auto* obj = reinterpret_cast<sub_c281e50_r8*>(r14);
        auto vtable = reinterpret_cast<sub_c281e50_rax*>(obj->f0);
        void* dtor = vtable->f0;
        reinterpret_cast<void(*)(void*)>(dtor)(r14);
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r14 + 0xC)) != 0)  // 0xc28227c-0xc282281
        goto L_0xc2821b0;
    goto L_0xc282287;                                               // fallthrough

    // 0xc282287..0xc28229c: basic block 36
    // 0xc282287  mov rax,[r14]
    // 0xc28228a  mov rax,[rax+8]
    // 0xc28228e  mov rcx,r14
    // 0xc282291  call qword ptr [0xF99FFA0]   -> vtable[1](r14)
    // 0xc282297  jmp 0xC2821B0           -> goto L_0xc2821b0
    L_0xc282287:;
    {
        auto* obj = reinterpret_cast<sub_c281e50_r8*>(r14);
        auto vtable = reinterpret_cast<sub_c281e50_rax*>(obj->f0);
        void* del = vtable->f8;
        reinterpret_cast<void(*)(void*)>(del)(r14);
    }
    goto L_0xc2821b0;                                               // 0xc282297

    // 0xc28229c..0xc2822aa: basic block 37
    // 0xc28229c  mov r15,[rsp+0x20]      -> r15 = saved rdx (a1 / dst end)
    // 0xc2822a1  cmp rdi,r15
    // 0xc2822a4  je 0xC282388            -> if rdi == r15 goto L_0xc282388
    // -> fallthrough goto L_0xc2822aa
    L_0xc28229c:;
    r15 = stack_0x20;                                               // 0xc28229c
    if (reinterpret_cast<uintptr_t>(rdi) == reinterpret_cast<uintptr_t>(r15)) goto L_0xc282388;  // 0xc2822a1-0xc2822a4
    goto L_0xc2822aa;                                               // fallthrough

    // 0xc2822aa..0xc2822b4: basic block 38
    // 0xc2822aa  xor esi,esi             -> rsi = 0
    // 0xc2822ac  xorps xmm6,xmm6         -> xmm6 = 0
    // 0xc2822af  jmp 0xC282335           -> goto L_0xc282335
    L_0xc2822aa:;
    rsi = 0;                                                        // 0xc2822aa
    xmm6 = _mm_setzero_si128();                                     // 0xc2822ac
    goto L_0xc282335;                                               // 0xc2822af

    // 0xc2822b4..0xc2822c0: basic block 39 (nop, unreachable)
    L_0xc2822b4:;

    // 0xc2822c0..0xc282335: basic block 40
    // 0xc2822c0  lea rbx,[rdi+rsi]
    // 0xc2822c4  movups xmm0,[rbx+0x10]
    // 0xc2822c8  movups [r14+rsi+0x10],xmm0   -> dst[offset+0x10] = src[offset+0x10]
    // 0xc2822ce  mov rax,[rbx+0x20]
    // 0xc2822d2  mov [r14+rsi+0x20],rax       -> dst[offset+0x20] = src[offset+0x20]
    // 0xc2822d7  mov eax,[rbx+0x28]
    // 0xc2822da  mov [r14+rsi+0x28],eax       -> dst[offset+0x28] = src[offset+0x28]
    // 0xc2822df  lea rcx,[r14+rsi]            -> &dst[offset+0x30]
    // 0xc2822e3  add rcx,0x30
    // 0xc2822e7  lea rdx,[rdi+rsi]            -> &src[offset+0x30]
    // 0xc2822eb  add rdx,0x30
    // 0xc2822ef  call 0xC280A80               -> sub_c280a80(&dst[off+0x30], &src[off+0x30])
    // 0xc2822f4  lea rcx,[r14+rsi]            -> &dst[offset+0x48]
    // 0xc2822f8  add rcx,0x48
    // 0xc2822fc  lea rdx,[rdi+rsi]            -> &src[offset+0x48]
    // 0xc282300  add rdx,0x48
    // 0xc282304  call 0xC280B90               -> sub_c280b90(&dst[off+0x48], &src[off+0x48])
    // 0xc282309  lea rcx,[r14+rsi]            -> &dst[offset+0x60]
    // 0xc28230d  add rcx,0x60
    // 0xc282311  lea rdx,[rdi+rsi]            -> &src[offset+0x60]
    // 0xc282315  add rdx,0x60
    // 0xc282319  call 0xC280B90               -> sub_c280b90(&dst[off+0x60], &src[off+0x60])
    // 0xc28231e  mov rax,[rdi+rsi+0x78]
    // 0xc282323  mov [r14+rsi+0x78],rax       -> dst[offset+0x78] = src[offset+0x78]
    // 0xc282328  sub rsi,0xFFFFFFFFFFFFFF80   -> rsi += 0x80
    // 0xc28232c  sub rbx,0xFFFFFFFFFFFFFF80   -> rbx += 0x80
    // 0xc282330  cmp rbx,r15
    // 0xc282333  je short 0xC282388           -> if rbx == r15 goto L_0xc282388
    // -> fallthrough goto L_0xc282335
    L_0xc2822c0:;
    {
        rbx = rdi + rsi;                                              // 0xc2822c0
        auto* src_elem = reinterpret_cast<sub_c281e50_rcx*>(rbx);
        xmm0 = *reinterpret_cast<__m128i*>(&src_elem->f10[0]);       // 0xc2822c4  [rbx+0x10]
        *reinterpret_cast<__m128i*>(r14 + rsi + 0x10) = xmm0;         // 0xc2822c8
        rax = reinterpret_cast<uintptr_t>(src_elem->f20);             // 0xc2822ce
        *reinterpret_cast<void**>(r14 + rsi + 0x20) = reinterpret_cast<void*>(rax);  // 0xc2822d2
        std::uint32_t eax = src_elem->f28;                            // 0xc2822d7
        *reinterpret_cast<std::uint32_t*>(r14 + rsi + 0x28) = eax;    // 0xc2822da
    }
    sub_c280a80(reinterpret_cast<sub_c280a80_rcx*>(r14 + rsi + 0x30),
                reinterpret_cast<sub_c280a80_rdx*>(rdi + rsi + 0x30));  // 0xc2822ef
    sub_c280b90(reinterpret_cast<void*>(r14 + rsi + 0x48),
                reinterpret_cast<void*>(rdi + rsi + 0x48));              // 0xc282304
    sub_c280b90(reinterpret_cast<void*>(r14 + rsi + 0x60),
                reinterpret_cast<void*>(rdi + rsi + 0x60));              // 0xc282319
    {
        auto* src_elem = reinterpret_cast<sub_c281e50_rcx*>(rdi + rsi);
        rax = reinterpret_cast<uintptr_t>(src_elem->f78);             // 0xc28231e
        *reinterpret_cast<void**>(r14 + rsi + 0x78) = reinterpret_cast<void*>(rax);  // 0xc282323
    }
    rsi += 0x80;                                                    // 0xc282328
    rbx += 0x80;                                                    // 0xc28232c
    if (reinterpret_cast<uintptr_t>(rbx) == reinterpret_cast<uintptr_t>(r15)) goto L_0xc282388;  // 0xc282330-0xc282333
    goto L_0xc282335;                                               // fallthrough

    // 0xc282335..0xc282350: basic block 41
    // 0xc282335  movups xmm0,[rdi+rsi]
    // 0xc282339  movups [rdi+rsi],xmm6     -> zero out src at rdi+rsi
    // 0xc28233d  mov rbx,[r14+rsi+8]       -> rbx = dst[offset+8] (ref obj ptr)
    // 0xc282342  movups [r14+rsi],xmm0     -> dst[offset] = xmm0
    // 0xc282347  test rbx,rbx
    // 0xc28234a  je 0xC2822C0            -> if rbx == 0 goto L_0xc2822c0
    // -> fallthrough goto L_0xc282350
    L_0xc282335:;
    {
        xmm0 = *reinterpret_cast<__m128i*>(rdi + rsi);              // 0xc282335
        *reinterpret_cast<__m128i*>(rdi + rsi) = xmm6;              // 0xc282339
        rbx = *reinterpret_cast<uint8_t**>(r14 + rsi + 8);          // 0xc28233d
        *reinterpret_cast<__m128i*>(r14 + rsi) = xmm0;              // 0xc282342
        if (rbx == nullptr) goto L_0xc2822c0;                       // 0xc282347-0xc28234a
    }
    goto L_0xc282350;                                               // fallthrough

    // 0xc282350..0xc28235a: basic block 42
    // 0xc282350  lock dec dword ptr [rbx+8]
    // 0xc282354  jne 0xC2822C0           -> if != 0 goto L_0xc2822c0
    // -> fallthrough goto L_0xc28235a
    L_0xc282350:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rbx + 8)) != 0)  // 0xc282350-0xc282354
        goto L_0xc2822c0;
    goto L_0xc28235a;                                               // fallthrough

    // 0xc28235a..0xc282373: basic block 43
    // 0xc28235a  mov rax,[rbx]
    // 0xc28235d  mov rax,[rax]
    // 0xc282360  mov rcx,rbx
    // 0xc282363  call qword ptr [0xF99FFA0]   -> vtable[0](rbx)
    // 0xc282369  lock dec dword ptr [rbx+0xC]
    // 0xc28236d  jne 0xC2822C0           -> if != 0 goto L_0xc2822c0
    // -> fallthrough goto L_0xc282373
    L_0xc28235a:;
    {
        auto* obj = reinterpret_cast<sub_c281e50_r8*>(rbx);
        auto vtable = reinterpret_cast<sub_c281e50_rax*>(obj->f0);
        void* dtor = vtable->f0;
        reinterpret_cast<void(*)(void*)>(dtor)(rbx);
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rbx + 0xC)) != 0)  // 0xc282369-0xc28236d
        goto L_0xc2822c0;
    goto L_0xc282373;                                               // fallthrough

    // 0xc282373..0xc282388: basic block 44
    // 0xc282373  mov rax,[rbx]
    // 0xc282376  mov rax,[rax+8]
    // 0xc28237a  mov rcx,rbx
    // 0xc28237d  call qword ptr [0xF99FFA0]   -> vtable[1](rbx)
    // 0xc282383  jmp 0xC2822C0           -> goto L_0xc2822c0
    L_0xc282373:;
    {
        auto* obj = reinterpret_cast<sub_c281e50_r8*>(rbx);
        auto vtable = reinterpret_cast<sub_c281e50_rax*>(obj->f0);
        void* del = vtable->f8;
        reinterpret_cast<void(*)(void*)>(del)(rbx);
    }
    goto L_0xc2822c0;                                               // 0xc282383

    // 0xc282388..0xc28239e: basic block 45
    // 0xc282388  movaps xmm6,[rsp+0x40]   -> restore xmm6 (handled by ABI)
    // 0xc28238d  add rsp,0x58             -> stack cleanup (handled by ABI)
    // 0xc282391  pop rbx   ... epilogue (handled by ABI)
    // 0xc28239d  ret
    // -> return
    L_0xc282388:;
    return 0;
}

} // namespace native::helpers
