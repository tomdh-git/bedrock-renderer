// LIFT 0xc2ae240 size 0x308 1.26.62.01 sub_c2ae240
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c2ae240.h"
#include "client/features/render/native/helpers/sub_a78940.h"
#include "client/features/render/native/helpers/sub_bce15d0.h"
#include "client/features/render/native/helpers/sub_56d5140.h"
#include "client/features/render/native/helpers/sub_eec73f0.h"
#include "client/features/render/native/helpers/sub_eec5850.h"

#include <cstdint>
#include <cstddef>

namespace native::helpers {

LIFT_FN(sub_c2ae240, "sub_c2ae240", 0xc2ae240, sub_c2ae240, nullptr);

// Verbatim call instructions from the disassembly of [0xc2ae240, 0xc2ae548) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xc2ae2ba  call 0xBCE15D0
0xc2ae318  call 0xA78940
0xc2ae346  call qword ptr [0xF99FFA0]
0xc2ae361  call qword ptr [0xF99FFA0]
0xc2ae406  call 0xEEC73F0
0xc2ae45f  call 0x56D5140
0xc2ae4ab  call 0xBCE15D0
0xc2ae53d  call 0xEEC5850
0xc2ae542  call 0xB432E0
#endif

// sub_b432e0 is outside the lift set (boundary class crt); declare it per the listing setup.
[[noreturn]] void sub_b432e0();

uintptr_t sub_c2ae240(void* self, void* result, void* value) {
    // 0xc2ae240..0xc2ae26e: basic block 0
    // 0xc2ae240  push rbp
    // 0xc2ae241  push r15
    // 0xc2ae243  push r14
    // 0xc2ae245  push r13
    // 0xc2ae247  push r12
    // 0xc2ae249  push rsi
    // 0xc2ae24a  push rdi
    // 0xc2ae24b  push rbx
    // 0xc2ae24c  sub rsp,0x78
    // 0xc2ae250  lea rbp,[rsp+0x70]
    // 0xc2ae255  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0xc2ae25d  mov rbx,r8
    // 0xc2ae260  mov rsi,rdx
    // 0xc2ae263  mov rdi,rcx
    // 0xc2ae266  mov rax,[r8]                                  ; R a2+0x0
    // 0xc2ae269  test rax,rax
    // 0xc2ae26c  je short 0xC2AE287                            ; -> loc_c2ae287
    // -> if *(a2) == 0 goto L_0xc2ae287
    // -> if *(a2) != 0 goto L_0xc2ae26e
    //
    auto* map = static_cast<sub_c2ae240_rcx*>(self);
    auto* out = static_cast<sub_c2ae240_rdx*>(result);
    auto* input = static_cast<sub_c2ae240_r8*>(value);

    // All locals declared here (no goto jumps over a declaration).
    std::uint8_t* node = reinterpret_cast<std::uint8_t*>(input->f0);
    std::uint32_t mask = 0;
    void* r13 = nullptr;
    std::uintptr_t rcx = 0;
    std::uint32_t idx = 0;
    std::uint8_t* buckets = nullptr;
    std::uint8_t* end = nullptr;
    std::size_t off = 0;
    std::uint8_t* cur = nullptr;
    std::uint8_t* bucket_begin = nullptr;
    std::uint8_t local3buf[0x50];
    std::uint8_t* local3 = nullptr;
    std::uintptr_t local4 = 0;
    std::uintptr_t local5 = 0;
    std::uint8_t* new_node = nullptr;
    float xmm0 = 0.0f;
    float xmm1 = 0.0f;
    float xmm2 = 0.0f;
    float xmm3 = 0.0f;

    if (!node) goto L_0xc2ae287;

    // 0xc2ae26e..0xc2ae277: basic block 1
    // 0xc2ae26e  mov rax,[rax+0x18]                            ; R *(*(a2+0x0)+0x18)
    // 0xc2ae272  test rax,rax
    // 0xc2ae275  je short 0xC2AE287                            ; -> loc_c2ae287
    // -> if *(*(a2+0x0)+0x18) == 0 goto L_0xc2ae287
    // -> if *(*(a2+0x0)+0x18) != 0 goto L_0xc2ae277
    //
    node = *reinterpret_cast<std::uint8_t**>(node + 0x18);
    if (!node) goto L_0xc2ae287;

    // 0xc2ae277..0xc2ae281: basic block 2
    // 0xc2ae277  cmp byte ptr [rax+2],0xFF                     ; R *(*(a2+0x0)+0x18)+0x2
    // 0xc2ae27b  je 0xC2AE542                                  ; -> loc_c2ae542
    // -> if *u8(*(*(a2+0x0)+0x18)+0x2) == 0xFF goto L_0xc2ae542
    // -> if *u8(*(*(a2+0x0)+0x18)+0x2) != 0xFF goto L_0xc2ae281
    //
    if (node[2] == 0xff) goto L_0xc2ae542;

    // 0xc2ae281..0xc2ae287: basic block 3
    // 0xc2ae281  movzx r15d,word ptr [rax]                     ; R *(*(a2+0x0)+0x18)+0x0
    // 0xc2ae285  jmp short 0xC2AE28A                           ; -> loc_c2ae28a
    // -> if jmp goto L_0xc2ae28a
    //
    mask = *reinterpret_cast<std::uint16_t*>(node);
    goto L_0xc2ae28a;

    // 0xc2ae287..0xc2ae28a: basic block 4
    // 0xc2ae287  xor r15d,r15d
    // -> if fallthrough goto L_0xc2ae28a
    //
L_0xc2ae287:
    mask = 0;

    // 0xc2ae28a..0xc2ae2a5: basic block 5
    // 0xc2ae28a  mov eax,[rdi+0x40]
    // 0xc2ae28d  and eax,r15d
    // 0xc2ae290  mov r13,[rdi+0x10]
    // 0xc2ae294  mov rcx,[rdi+0x28]
    // 0xc2ae298  shl eax,4
    // 0xc2ae29b  mov r14,[rcx+rax+8]
    // 0xc2ae2a0  cmp r14,r13
    // 0xc2ae2a3  je short 0xC2AE2DD                            ; -> loc_c2ae2dd
    // -> if ? == *(a0+0x10) goto L_0xc2ae2dd
    // -> if ? != *(a0+0x10) goto L_0xc2ae2a5
    //
L_0xc2ae28a:
    idx = map->f40 & mask;
    buckets = reinterpret_cast<std::uint8_t*>(map->f28);
    end = reinterpret_cast<std::uint8_t*>(map->f10);
    off = static_cast<std::size_t>(idx) << 4;
    cur = *reinterpret_cast<std::uint8_t**>(buckets + off + 8);
    bucket_begin = *reinterpret_cast<std::uint8_t**>(buckets + off);
    if (cur == end) goto L_0xc2ae2dd;
    goto L_0xc2ae2b0;

    // 0xc2ae2a5..0xc2ae2b0: basic block 6
    // 0xc2ae2a5  mov r12,[rcx+rax]
    // 0xc2ae2a9  nop [rax]
    // -> if fallthrough goto L_0xc2ae2b0
    //

    // 0xc2ae2b0..0xc2ae2c3: basic block 7
    // 0xc2ae2b0  lea r8,[r14+0x10]
    // 0xc2ae2b4  mov rcx,rdi
    // 0xc2ae2b7  mov rdx,rbx
    // 0xc2ae2ba  call 0xBCE15D0                                ; -> sub_bce15d0
    // 0xc2ae2bf  test al,al
    // 0xc2ae2c1  jne short 0xC2AE2CE                           ; -> loc_c2ae2ce
    // -> if u8(ret@c2ae2ba) != 0 goto L_0xc2ae2ce
    // -> if u8(ret@c2ae2ba) == 0 goto L_0xc2ae2c3
    //
L_0xc2ae2b0:
    if (native::sub_bce15d0(self, value, cur + 0x10, nullptr)) goto L_0xc2ae2ce;
    if (cur == bucket_begin) goto L_0xc2ae2da;
    cur = *reinterpret_cast<std::uint8_t**>(cur + 8);
    goto L_0xc2ae2b0;

    // 0xc2ae2c3..0xc2ae2c8: basic block 8
    // 0xc2ae2c3  cmp r14,r12
    // 0xc2ae2c6  je short 0xC2AE2DA                            ; -> loc_c2ae2da
    // -> if ? == ? goto L_0xc2ae2da
    // -> if ? != ? goto L_0xc2ae2c8
    //
L_0xc2ae2c3:
    if (cur == bucket_begin) goto L_0xc2ae2da;

    // 0xc2ae2c8..0xc2ae2ce: basic block 9
    // 0xc2ae2c8  mov r14,[r14+8]
    // 0xc2ae2cc  jmp short 0xC2AE2B0                           ; -> loc_c2ae2b0
    // -> if jmp goto L_0xc2ae2b0
    //
L_0xc2ae2c8:
    cur = *reinterpret_cast<std::uint8_t**>(cur + 8);
    goto L_0xc2ae2b0;

    // 0xc2ae2ce..0xc2ae2da: basic block 10
    // 0xc2ae2ce  mov [rsi],r14
    // 0xc2ae2d1  mov byte ptr [rsi+8],0
    // 0xc2ae2d5  jmp 0xC2AE522                                 ; -> loc_c2ae522
    // -> if jmp goto L_0xc2ae522
    //
L_0xc2ae2ce:
    *reinterpret_cast<void**>(out) = cur;
    out->f8 = 0;
    goto L_0xc2ae522;

    // 0xc2ae2da..0xc2ae2dd: basic block 11
    // 0xc2ae2da  mov r13,r14
    // -> if fallthrough goto L_0xc2ae2dd
    //
L_0xc2ae2da:
    end = cur;

    // 0xc2ae2dd..0xc2ae2f1: basic block 12
    // 0xc2ae2dd  mov rax,0x7FFFFFFFFFFFFFF
    // 0xc2ae2e7  cmp [rdi+0x18],rax
    // 0xc2ae2eb  je 0xC2AE536                                  ; -> loc_c2ae536
    // -> if *(a0+0x18) == 0x7FFFFFFFFFFFFFF goto L_0xc2ae536
    // -> if *(a0+0x18) != 0x7FFFFFFFFFFFFFF goto L_0xc2ae2f1
    //
L_0xc2ae2dd:
    if (map->f18 == 0x7FFFFFFFFFFFFFFULL) goto L_0xc2ae536;

    // 0xc2ae2f1..0xc2ae336: basic block 13
    // 0xc2ae2f1  lea rax,[rdi+8]
    // 0xc2ae2f5  mov [rbp-0x18],rax
    // 0xc2ae2f9  mov qword ptr [rbp-0x10],0
    // 0xc2ae301  mov rax,[rdi+8]
    // 0xc2ae305  mov rcx,[rax]
    // 0xc2ae308  lea rdx,[rbp-0x50]
    // 0xc2ae30c  mov r8d,0x20
    // 0xc2ae312  mov r9d,8
    // 0xc2ae318  call 0xA78940                                 ; -> sub_a78940
    // 0xc2ae31d  nop
    // 0xc2ae31e  mov r12,[rbp-0x40]
    // 0xc2ae322  mov rax,[rbp-0x50]
    // 0xc2ae326  mov r14,[rbp-0x48]
    // 0xc2ae32a  mov rax,[rax]
    // 0xc2ae32d  test r14,r14
    // 0xc2ae330  mov [rbp-8],rax
    // 0xc2ae334  je short 0xC2AE36B                            ; -> loc_c2ae36b
    // -> if ? == 0 goto L_0xc2ae36b
    // -> if ? != 0 goto L_0xc2ae336
    //
L_0xc2ae2f1:;
    local3 = local3buf;
    {
        std::uintptr_t rax = reinterpret_cast<std::uintptr_t>(map->f8);
        std::uintptr_t rcx = *reinterpret_cast<std::uintptr_t*>(rax);
        static_cast<void>(native::helpers::sub_a78940(reinterpret_cast<void*>(rcx), local3, reinterpret_cast<void*>(0x20), reinterpret_cast<void*>(8)));
        local5 = *reinterpret_cast<std::uintptr_t*>(local3 + 0x10);
        rax = reinterpret_cast<std::uintptr_t>(local3);
        std::uint8_t* r14 = local3 + 8;
        rax = *reinterpret_cast<std::uintptr_t*>(rax);
        local4 = rax;
        if (!r14) goto L_0xc2ae36b;
        if (--(*reinterpret_cast<std::uint32_t*>(r14 + 8)) != 0) goto L_0xc2ae36b;
        {
            std::uintptr_t r = *reinterpret_cast<std::uintptr_t*>(r14);
            r = *reinterpret_cast<std::uintptr_t*>(r);
            {
                auto fn = reinterpret_cast<void (*)(void*)>(r);
                fn(reinterpret_cast<void*>(r14));
            }
        }
        rax = local4;
        if (--(*reinterpret_cast<std::uint32_t*>(r14 + 0xC)) != 0) goto L_0xc2ae36b;
        {
            std::uintptr_t r = *reinterpret_cast<std::uintptr_t*>(r14);
            r = *reinterpret_cast<std::uintptr_t*>(r + 8);
            {
                auto fn = reinterpret_cast<void (*)(void*)>(r);
                fn(reinterpret_cast<void*>(r14));
            }
        }
        rax = local4;
    }

    // 0xc2ae36b..0xc2ae385: basic block 17
    // 0xc2ae36b  lea r14,[rax+r12]
    // 0xc2ae36f  mov [rbp-0x10],r14
    // 0xc2ae373  xorps xmm0,xmm0
    // 0xc2ae376  movups [rax+r12+0x10],xmm0
    // 0xc2ae37c  mov rax,[rbx+8]
    // 0xc2ae380  test rax,rax
    // 0xc2ae383  je short 0xC2AE389
    // -> if *(a2+0x8) == 0 goto L_0xc2ae389
    // -> if *(a2+0x8) != 0 goto L_0xc2ae385
    //
L_0xc2ae36b:
    new_node = reinterpret_cast<std::uint8_t*>(local4 + local5);
    {
        std::uint64_t* z = reinterpret_cast<std::uint64_t*>(new_node + 0x10);
        z[0] = 0;
        z[1] = 0;
    }
    {
        std::uintptr_t raxv = static_cast<std::uintptr_t>(input->f8);
        if (raxv) ++(*reinterpret_cast<std::uint32_t*>(raxv + 8));
    }
    *reinterpret_cast<std::uintptr_t*>(new_node + 0x10) = reinterpret_cast<std::uintptr_t>(input->f0);
    *reinterpret_cast<std::uintptr_t*>(new_node + 0x18) = static_cast<std::uintptr_t>(input->f8);

    // 0xc2ae385..0xc2ae389: basic block 18
    // 0xc2ae385  lock inc dword ptr [rax+8]
    // -> if fallthrough goto L_0xc2ae389
    //
    // 0xc2ae389..0xc2ae3a1: basic block 19
    // 0xc2ae389  mov rax,[rbx]
    // 0xc2ae38c  mov [r14+0x10],rax
    // 0xc2ae390  mov rax,[rbx+8]
    // 0xc2ae394  mov [r14+0x18],rax
    // 0xc2ae398  mov rax,[rdi+0x18]
    // 0xc2ae39c  inc rax
    // 0xc2ae39f  js short 0xC2AE3AB                            ; -> loc_c2ae3ab
    // -> if (Inc *(a0+0x18)) <0 0 goto L_0xc2ae3ab
    // -> if (Inc *(a0+0x18)) >=0 0 goto L_0xc2ae3a1
    //
    // 0xc2ae3a1..0xc2ae3ab: basic block 20
    // 0xc2ae3a1  xorps xmm0,xmm0
    // 0xc2ae3a4  cvtsi2ss xmm0,rax
    // 0xc2ae3a9  jmp short 0xC2AE3C3                           ; -> loc_c2ae3c3
    // -> if jmp goto L_0xc2ae3c3
    //
    // 0xc2ae3ab..0xc2ae3c3: basic block 21
    // 0xc2ae3ab  mov rcx,rax
    // 0xc2ae3ae  shr rcx,1
    // 0xc2ae3b1  and eax,1
    // 0xc2ae3b4  or rax,rcx
    // 0xc2ae3b7  xorps xmm0,xmm0
    // 0xc2ae3ba  cvtsi2ss xmm0,rax
    // 0xc2ae3bf  addss xmm0,xmm0
    // -> if fallthrough goto L_0xc2ae3c3
    //
    {
        int64_t count = static_cast<int64_t>(map->f18);
        ++count;
        if (count < 0) {
            uint64_t t = (static_cast<uint64_t>(count) >> 1) | (static_cast<uint64_t>(count) & 1u);
            xmm0 = static_cast<float>(static_cast<int64_t>(t)) * 2.0f;
        } else {
            xmm0 = static_cast<float>(count);
        }
    }

    // 0xc2ae3c3..0xc2ae3d4: basic block 22
    // 0xc2ae3c3  movss xmm1,[rdi]
    // 0xc2ae3c7  mov rbx,[rdi+0x48]
    // 0xc2ae3cb  test rbx,rbx
    // 0xc2ae3ce  mov [rbp-0x20],r12
    // 0xc2ae3d2  js short 0xC2AE3DB                            ; -> loc_c2ae3db
    // -> if *(a0+0x48) <0 0 goto L_0xc2ae3db
    // -> if *(a0+0x48) >=0 0 goto L_0xc2ae3d4
    //
    xmm1 = map->f0;
    {
        int64_t f48 = static_cast<int64_t>(map->f48);
        if (f48 < 0) {
            uint64_t t = (static_cast<uint64_t>(f48) >> 1) | (static_cast<uint64_t>(f48) & 1u);
            xmm2 = static_cast<float>(static_cast<int64_t>(t)) * 2.0f;
        } else {
            xmm2 = static_cast<float>(f48);
        }
    }

    // 0xc2ae3d4..0xc2ae3db: basic block 23
    // 0xc2ae3d4  cvtsi2ss xmm2,rbx
    // 0xc2ae3d9  jmp short 0xC2AE3F2                           ; -> loc_c2ae3f2
    // -> if jmp goto L_0xc2ae3f2
    //
    // 0xc2ae3db..0xc2ae3f2: basic block 24
    // 0xc2ae3db  mov rax,rbx
    // 0xc2ae3de  shr rax,1
    // 0xc2ae3e1  mov ecx,ebx
    // 0xc2ae3e3  and ecx,1
    // 0xc2ae3e6  or rcx,rax
    // 0xc2ae3e9  cvtsi2ss xmm2,rcx
    // 0xc2ae3ee  addss xmm2,xmm2
    // -> if fallthrough goto L_0xc2ae3f2
    //
    // 0xc2ae3f2..0xc2ae402: basic block 25
    // 0xc2ae3f2  movaps xmm3,xmm0
    // 0xc2ae3f5  divss xmm3,xmm2
    // 0xc2ae3f9  ucomiss xmm3,xmm1
    // 0xc2ae3fc  jbe 0xC2AE4CA                                ; -> loc_c2ae4ca
    // -> if fcmp(?, *u32(a0)) <=u goto L_0xc2ae4ca
    // -> if fcmp(?, *u32(a0)) >u goto L_0xc2ae402
    //
    xmm3 = xmm0 / xmm2;
    if (xmm3 > xmm1) goto L_0xc2ae402;
    goto L_0xc2ae4ca;

    // 0xc2ae402..0xc2ae43c: basic block 26
    // 0xc2ae402  divss xmm0,xmm1
    // 0xc2ae406  call 0xEEC73F0                                ; -> sub_eec73f0
    // 0xc2ae40b  cvttss2si rax,xmm0
    // 0xc2ae410  mov rcx,rax
    // 0xc2ae413  subss xmm0,[0xEEE6700]                        ; [data_eee6700]
    // 0xc2ae41b  cvttss2si rdx,xmm0
    // 0xc2ae420  sar rcx,0x3F
    // 0xc2ae424  and rdx,rcx
    // 0xc2ae427  or rdx,rax
    // 0xc2ae42a  cmp rdx,9
    // 0xc2ae42e  mov eax,8
    // 0xc2ae433  cmovae rax,rdx
    // 0xc2ae437  cmp rbx,rax
    // 0xc2ae43a  jae short 0xC2AE459                           ; -> loc_c2ae459
    // -> if *(a0+0x48) >=u ? goto L_0xc2ae459
    // -> if *(a0+0x48) <u ? goto L_0xc2ae43c
    //
L_0xc2ae402:;
    {
        float val = xmm0 / xmm1;
        float ceiled = native::sub_eec73f0(val);
        int64_t rax = static_cast<int64_t>(static_cast<int32_t>(ceiled));
        int64_t rcx = rax >> 63;
        xmm0 = val - native::gameData<float>(0xEEE6700);
        int64_t rdx = static_cast<int64_t>(static_cast<int32_t>(xmm0));
        rdx = rdx & rcx;
        rdx = rdx | rax;
        int64_t new_candidate = (static_cast<uint64_t>(rdx) >= 9u) ? rdx : 8;
        if (static_cast<uint64_t>(map->f48) >= static_cast<uint64_t>(new_candidate)) goto L_0xc2ae459;
        uint64_t uf48 = static_cast<uint64_t>(map->f48);
        uint64_t rcx64 = uf48 * 8;
        if (rcx64 <= static_cast<uint64_t>(new_candidate)) rcx64 = static_cast<uint64_t>(new_candidate);
        if (uf48 >= 0x200u) rcx64 = static_cast<uint64_t>(new_candidate);
        map->f48 = static_cast<std::uint64_t>(rcx64);
    }

    // 0xc2ae43c..0xc2ae459: basic block 27
    // 0xc2ae43c  lea rcx,[rbx*8]
    // 0xc2ae444  cmp rcx,rax
    // 0xc2ae447  cmovbe rcx,rax
    // 0xc2ae44b  cmp rbx,0x200
    // 0xc2ae452  cmovae rcx,rax
    // 0xc2ae456  mov rbx,rcx
    // -> if fallthrough goto L_0xc2ae459
    //
L_0xc2ae459:
    native::helpers::sub_56d5140(reinterpret_cast<sub_56d5140_state*>(map), map->f48);

    // 0xc2ae459..0xc2ae480: basic block 28 (recompute bucket after rehash)
    // 0xc2ae459  mov rcx,rdi
    // 0xc2ae45c  mov rdx,rbx
    // 0xc2ae45f  call 0x56D5140                                ; -> sub_56d5140
    // 0xc2ae464  nop
    // 0xc2ae465  mov eax,[rdi+0x40]
    // 0xc2ae468  and eax,r15d
    // 0xc2ae46b  mov r13,[rdi+0x10]
    // 0xc2ae46f  mov rcx,[rdi+0x28]
    // 0xc2ae473  shl eax,4
    // 0xc2ae476  mov r12,[rcx+rax+8]
    // 0xc2ae47b  cmp r12,r13
    // 0xc2ae47e  je short 0xC2AE4CA                            ; -> loc_c2ae4ca
    // -> if ? == *(a0+0x10) goto L_0xc2ae4ca
    // -> if ? != *(a0+0x10) goto L_0xc2ae480
    //
    {
        idx = map->f40 & mask;
        std::uint8_t* buckets2 = reinterpret_cast<std::uint8_t*>(map->f28);
        end = reinterpret_cast<std::uint8_t*>(map->f10);
        off = static_cast<std::size_t>(idx) << 4;
        cur = *reinterpret_cast<std::uint8_t**>(buckets2 + off + 8);
        if (cur == end) { r13 = reinterpret_cast<void*>(end); goto L_0xc2ae4ca; }
        bucket_begin = *reinterpret_cast<std::uint8_t**>(buckets2 + off);
        buckets = buckets2;
        goto L_0xc2ae4a0;
    }

    // 0xc2ae480..0xc2ae4a0: basic block 29
    // 0xc2ae480  mov rdx,[rbp-0x20]
    // 0xc2ae484  mov r8,[rbp-8]
    // 0xc2ae488  lea rbx,[r8+rdx]
    // 0xc2ae48c  add rbx,0x10
    // 0xc2ae490  mov r13,[rcx+rax]
    // 0xc2ae494  nop [rax+rax]
    // -> if fallthrough goto L_0xc2ae4a0
    //

    // 0xc2ae4a0..0xc2ae4b5: basic block 30
    // 0xc2ae4a0  lea r8,[r12+0x10]
    // 0xc2ae4a5  mov rcx,rdi
    // 0xc2ae4a8  mov rdx,rbx
    // 0xc2ae4ab  call 0xBCE15D0                                ; -> sub_bce15d0
    // 0xc2ae4b0  nop
    // 0xc2ae4b1  test al,al
    // 0xc2ae4b3  jne short 0xC2AE4C1                           ; -> loc_c2ae4c1
    // -> if u8(ret@c2ae4ab) != 0 goto L_0xc2ae4c1
    // -> if u8(ret@c2ae4ab) == 0 goto L_0xc2ae4b5
    //
L_0xc2ae4a0:
    if (native::sub_bce15d0(self, new_node + 0x10, cur + 0x10, nullptr)) goto L_0xc2ae4c1;
    if (cur == bucket_begin) goto L_0xc2ae4c7;
    cur = *reinterpret_cast<std::uint8_t**>(cur + 8);
    goto L_0xc2ae4a0;

    // 0xc2ae4b5..0xc2ae4ba: basic block 31/32
    // 0xc2ae4b5  cmp r12,r13
    // 0xc2ae4b8  je short 0xC2AE4C7
    // 0xc2ae4ba  mov r12,[r12+8]
    // 0xc2ae4bf  jmp short 0xC2AE4A0
    //
L_0xc2ae4c1:
    r13 = *reinterpret_cast<void**>(cur);
    goto L_0xc2ae4ca;
L_0xc2ae4c7:
    r13 = cur;
    goto L_0xc2ae4ca;
L_0xc2ae4ca:
    // 0xc2ae4ca..0xc2ae4fe: basic block 35
    // 0xc2ae4ca  mov qword ptr [rbp-0x10],0
    // 0xc2ae4d2  mov rcx,[r13+8]
    // 0xc2ae4d6  inc qword ptr [rdi+0x18]
    // 0xc2ae4da  mov [r14],r13
    // 0xc2ae4dd  mov [r14+8],rcx
    // 0xc2ae4e1  mov [rcx],r14
    // 0xc2ae4e4  mov [r13+8],r14
    // 0xc2ae4e8  mov rax,[rdi+0x28]
    // 0xc2ae4ec  and r15d,[rdi+0x40]
    // 0xc2ae4f0  shl r15d,4
    // 0xc2ae4f4  mov rdx,[rax+r15]
    // 0xc2ae4f8  cmp rdx,[rdi+0x10]
    // 0xc2ae4fc  je short 0xC2AE50C
    // -> if ? == *(a0+0x10) goto L_0xc2ae50c
    // -> if ? != *(a0+0x10) goto L_0xc2ae4fe
    //
    ++map->f18;
    {
        rcx = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uint8_t*>(r13) + 8);
        *reinterpret_cast<void**>(new_node) = r13;
        *reinterpret_cast<std::uintptr_t*>(new_node + 8) = rcx;
        *reinterpret_cast<void**>(rcx) = new_node;
        *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uint8_t*>(r13) + 8) = reinterpret_cast<std::uintptr_t>(new_node);
    }
    {
        std::uint8_t* buckets2 = reinterpret_cast<std::uint8_t*>(map->f28);
        idx = map->f40 & mask;
        off = static_cast<std::size_t>(idx) << 4;
        std::uintptr_t* b = reinterpret_cast<std::uintptr_t*>(buckets2 + off);
        std::uintptr_t b0 = b[0];
        if (b0 == reinterpret_cast<std::uintptr_t>(end) || b0 == reinterpret_cast<std::uintptr_t>(r13)) {
            b[0] = reinterpret_cast<std::uintptr_t>(new_node);
            if (b0 == reinterpret_cast<std::uintptr_t>(end)) b[1] = reinterpret_cast<std::uintptr_t>(new_node);
        } else {
            if (b[1] == rcx) b[1] = reinterpret_cast<std::uintptr_t>(new_node);
        }
    }

    // 0xc2ae4fe..0xc2ae503: basic block 36
    // 0xc2ae4fe  cmp rdx,r13
    // 0xc2ae501  je short 0xC2AE517
    // -> if ? == ? goto L_0xc2ae517
    // -> if ? != ? goto L_0xc2ae503
    //
    // 0xc2ae503..0xc2ae50a: basic block 37
    // 0xc2ae503  cmp [rax+r15+8],rcx
    // 0xc2ae508  jne short 0xC2AE51B
    // -> if ? != ? goto L_0xc2ae51b
    // -> if ? == ? goto L_0xc2ae50a
    //
    // 0xc2ae50a..0xc2ae50c: basic block 38
    // 0xc2ae50a  jmp short 0xC2AE510
    // -> if jmp goto L_0xc2ae510
    //
    // 0xc2ae50c..0xc2ae510: basic block 39
    // 0xc2ae50c  mov [rax+r15],r14
    // -> if fallthrough goto L_0xc2ae510
    //
    // 0xc2ae510..0xc2ae517: basic block 40
    // 0xc2ae510  mov [rax+r15+8],r14
    // 0xc2ae515  jmp short 0xC2AE51B
    // -> if jmp goto L_0xc2ae51b
    //
    // 0xc2ae517..0xc2ae51b: basic block 41
    // 0xc2ae517  mov [rax+r15],r14
    // -> if fallthrough goto L_0xc2ae51b
    //
    // 0xc2ae51b..0xc2ae522: basic block 42
    // 0xc2ae51b  mov [rsi],r14
    // 0xc2ae51e  mov byte ptr [rsi+8],1
    // -> if fallthrough goto L_0xc2ae522
    //
L_0xc2ae51b:
    *reinterpret_cast<void**>(out) = new_node;
    out->f8 = 1;
    goto L_0xc2ae522;

    // 0xc2ae522..0xc2ae536: basic block 43
    // 0xc2ae522  mov rax,rsi
    // 0xc2ae525  add rsp,0x78
    // 0xc2ae529  pop rbx
    // 0xc2ae52a  pop rdi
    // 0xc2ae52b  pop rsi
    // 0xc2ae52c  pop r12
    // 0xc2ae52e  pop r13
    // 0xc2ae530  pop r14
    // 0xc2ae532  pop r15
    // 0xc2ae534  pop rbp
    // 0xc2ae535  ret
    // -> (fall-through / ret / end)
    //
L_0xc2ae522:
    return reinterpret_cast<std::uintptr_t>(result);

    // 0xc2ae536..0xc2ae542: basic block 44
    // 0xc2ae536  lea rcx,[0xF5B2BCD]                           ; [data_f5b2bcd] "unordered_map/set too long"
    // 0xc2ae53d  call 0xEEC5850                               ; -> sub_eec5850
    // -> if fallthrough goto L_0xc2ae542
    //
L_0xc2ae536:
    native::sub_eec5850(reinterpret_cast<const char*>(native::imageBase() + 0xF5B2BCD));
    goto L_0xc2ae542;

    // 0xc2ae542..0xc2ae548: basic block 45
    // 0xc2ae542  call 0xB432E0                                 ; -> sub_b432e0
    // 0xc2ae547  int3
    // -> (fall-through / ret / end)
    //
L_0xc2ae542:
    sub_b432e0();
    __assume(false);
}

} // namespace native::helpers
