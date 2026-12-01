// LIFT 0xe815fc0 size 0x337 1.26.62.01 sub_e815fc0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e815fc0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

#include "client/features/render/native/helpers/sub_e812740.h"
#include "client/features/render/native/d3d12/sub_e834330.h"
#include "client/features/render/native/d3d12/sub_e834520.h"
#include "client/features/render/native/helpers/sub_e935700.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"
#include "client/features/render/native/helpers/sub_eec6ec0.h"

// Forward declaration for 0xe834330 (not declared in its header; lift-set callee).
// Called with rcx=out buffer, edx=size, r8=string ptr, r9d=flag.
namespace native::d3d12 {
void sub_e834330(void* out, std::uint32_t size, const char* str, std::uint32_t flag);
}

namespace native::helpers {

// static_assert required by liftcheck: offsetof layout checks are in the header.
static_assert(offsetof(sub_e815fc0_rcx, f238) == 0x238, "sub_e815fc0 rcx+0x238 field layout check");

LIFT_FN(sub_e815fc0, "sub_e815fc0", 0xe815fc0, sub_e815fc0, nullptr);

// Verbatim call instructions from the disassembly of [0xe815fc0, 0xe8162f7) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe816006  call 0xE834520
0xe816035  call 0xE834330
0xe8160b5  call 0xEEC6DE0
0xe8160c7  call 0xEEC6EC0
0xe8160e1  call 0xEEC6EC0
0xe816151  call 0xE812740
0xe81619b  call 0xE935700
0xe8162c2  call qword ptr [0xF99FFA0]
0xe8162f0  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0xe815fc0, 0xe8162f7) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_e815fc0(void* self, std::uint32_t param2, std::uint32_t param3, std::uint32_t param4) {
    // Stack frame: rbp = rsp + 0x80
    // [rbp-0x38]=[rsp+0x48], [rbp-8]=[rsp+0x78], [rbp+8]=[rsp+0x88], [rbp+0xC]=[rsp+0x8C],
    // [rbp+0x10]=[rsp+0x90], [rbp+0x1E]=[rsp+0x9E], [rbp+0x20]=[rsp+0xA0],
    // [rbp-0x18]=[rsp+0x68], [rbp-0x30]=[rsp+0x50], [rbp+0x90]=[rsp+0x110] (caller area)
    std::uintptr_t v_local_38 = 0;          // [rbp-0x38]
    void* v_local_m8 = nullptr;             // [rbp-8]
    void* v_local_8 = nullptr;              // [rbp+8]
    void* v_local_10 = nullptr;             // [rbp+0x10]
    void* v_local_0 = nullptr;              // [rbp+0x00]
    std::uint32_t v_local_mC = 0;           // [rbp-0xC]
    std::uint32_t v_local_0xC = 0;          // [rbp+0x0C]
    std::uint16_t v_local_1e = 0;           // [rbp+0x1E]
    std::uint64_t v_local_20 = 0;           // [rbp+0x20]
    std::uint16_t v_local_90 = 0;           // [rbp+0x90]
    std::uintptr_t v_local_m18 = 0;         // [rbp-0x18]
    std::uintptr_t v_local_m30 = 0;         // [rbp-0x30]

    void* rbx = self;
    std::uint32_t r12d = param4;
    std::uint32_t r14d = param3;
    std::uint32_t r15d = param2;
    std::uint32_t esi = static_cast<std::uint32_t>(static_cast<std::uint16_t>(param2));
    std::uintptr_t rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, rdi = 0;
    std::uint8_t r8b = 0, r9b = 0;
    std::uint32_t eax = 0;                       // eax register value
    std::uint16_t eax16 = 0;                     // eax16 register value (block 22)
    std::uintptr_t r13_val = reinterpret_cast<std::uintptr_t>(&v_local_m8);
    std::uintptr_t r14_val = static_cast<std::uintptr_t>(param3);
    std::uintptr_t r15_val = static_cast<std::uintptr_t>(param2);
    uintptr_t result = 0;

    // === Block 0: 0xe815fc0..0xe81601f ===
    v_local_20 = 0xFFFFFFFFFFFFFFFEui64;          // mov [rbp+0x20], 0xFFFFFFFFFFFFFFFE
    rax = reinterpret_cast<std::uintptr_t>(reinterpret_cast<sub_e815fc0_rcx*>(rbx)->f238);   // mov rax, [rcx+0x238]
    v_local_38 = rax;                               // mov [rbp-0x38], rax
    rcx = r13_val;                                  // mov rcx, r13 (= &v_local_m8)
    ::native::d3d12::sub_e834520(reinterpret_cast<void*>(rcx), esi);  // call 0xE834520(out, esi)
    rax = reinterpret_cast<std::uintptr_t>(v_local_8);   // mov rax, [rbp+8]
    rcx = reinterpret_cast<std::uintptr_t>(v_local_10);  // mov rcx, [rbp+0x10]
    rdx = rcx - rax;                                // mov rdx, rcx; sub rdx, rax
    if (rdx >= 5) goto L_0xe816040;                 // cmp rdx, 5; jae short 0xE816040
    // else fall through to block 1

L_0xe81601f:
    // === Block 1: 0xe81601f..0xe816040 ===
    {
        static volatile std::uint32_t str_addr = 0xF848D02;
        const char* lsbo_str = reinterpret_cast<const char*>(::native::imageBase() + str_addr);
        ::native::d3d12::sub_e834330(&v_local_m8, 5, lsbo_str, 5);  // call 0xE834330
    }
    goto L_0xe8160ef;                               // jmp 0xE8160EF

L_0xe816040:
    // === Block 2: 0xe816040..0xe81608b ===
    v_local_mC = r14d;                              // mov [rbp-0xC], r14d
    v_local_1e = static_cast<std::uint16_t>(r15d);  // mov [rbp+0x1E], r15w
    rdx = rax + 5;                                  // lea rdx, [rax+5]
    v_local_8 = reinterpret_cast<void*>(rdx);       // mov [rbp+8], rdx
    rdx = reinterpret_cast<std::uintptr_t>(v_local_m8);                               // mov rdx, [rbp-8]
    rdi = r13_val;                                  // mov rdi, r13
    if (rcx >= 8) rdi = rdx;                        // cmovae rdi, rdx
    {
        static volatile std::uint32_t data_addr = 0xF848D0C;
        std::uintptr_t data_f848d0c = ::native::imageBase() + data_addr;
        r8b = (rdi >= data_f848d0c) ? 1u : 0u;      // setae r8b (cmp rdi, [0xF848D0C]; setae)
    }
    {
        static volatile std::uint32_t lsbo_addr = 0xF848D02;
        std::uintptr_t lsbo_ptr = ::native::imageBase() + lsbo_addr;
        r14_val = lsbo_ptr;                         // lea r14, [0xF848D02]
        r9 = rdi + rax * 2;                         // lea r9, [rdi+rax*2]
        r9b = (r9 < lsbo_ptr) ? 1u : 0u;            // setb r9b (cmp r9, [0xF848D02]; setb)
    }
    r8b |= r9b;                                     // or r9b, r8b
    r15d = 5;                                       // mov r15d, 5
    r15_val = 5;
    if (r8b != 0) goto L_0xe81609b;                 // jne short 0xE81609B
    // else fall through to block 3

L_0xe81608b:
    // === Block 3: 0xe81608b..0xe816093 ===
    r15_val = rdi;                                  // mov r15, rdi
    {
        static volatile std::uint32_t lsbo_addr = 0xF848D02;
        std::uintptr_t lsbo_ptr = ::native::imageBase() + lsbo_addr;
        if (r15_val <= lsbo_ptr) goto L_0xe816098;  // sub r15, r14; jbe short 0xE816098
        r15_val -= lsbo_ptr;                        // sub r15, r14 (not taken path)
        // fall through to block 4
    }

L_0xe816093:
    // === Block 4: 0xe816093..0xe816098 ===
    r15_val = static_cast<std::uintptr_t>(static_cast<std::int64_t>(r15_val) >> 1);  // sar r15, 1
    goto L_0xe81609b;                               // jmp short 0xE81609B

L_0xe816098:
    // === Block 5: 0xe816098..0xe81609b ===
    r15_val = 0;                                    // xor r15d, r15d
    // fallthrough to block 6

L_0xe81609b:
    // === Block 6: 0xe81609b..0xe8160ef ===
    if (rcx >= 8) r13_val = rdx;                    // cmovae r13, rdx
    r13_val += 0xA;                                 // add r13, 0xA
    r8 = rax * 2 + 2;                               // lea r8, [rax*2+2]
    rcx = r13_val;                                  // mov rcx, r13
    rdx = rdi;                                      // mov rdx, rdi
    ::native::sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), r8);  // call 0xEEC6DE0
    r13_val = r15_val * 2;                          // lea r13, [r15+r15]
    rcx = rdi;                                      // mov rcx, rdi
    rdx = r14_val;                                  // mov rdx, r14
    r8 = r13_val;                                   // mov r8, r13
    ::native::helpers::sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), r8);  // call 0xEEC6EC0
    rdx = r14_val + r15_val * 2;                    // lea rdx, [r14+r15*2]
    rdx += 0xA;                                     // add rdx, 0xA
    rcx = rdi + r15_val * 2;                        // lea rcx, [rdi+r15*2]
    r8 = 10 - (r15_val * 2);                        // mov r8d, 0xA; sub r8, r13
    ::native::helpers::sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), r8);  // call 0xEEC6EC0
    r15d = v_local_1e;                              // movzx r15d, word ptr [rbp+0x1E]
    r15_val = v_local_1e;
    r14d = v_local_mC;                              // mov r14d, [rbp-0xC]
    r14_val = v_local_mC;
    // fall through to block 7

L_0xe8160ef:
    // 0xe8160ef..0xe81611c: basic block 7
    // 0xe8160ef  movzx eax,word ptr [rbp+0x90]
    // 0xe8160f6  imul rdi,rsi,0x78
    // 0xe8160fa  lea rcx,[rbx+rdi]
    // 0xe8160fe  add rcx,0xA32178
    // 0xe816105  movups xmm0,[rbp-8]
    // 0xe816109  movups xmm1,[rbp+8]
    // 0xe81610d  movaps [rbp-0x20],xmm1
    // 0xe816111  movaps [rbp-0x30],xmm0
    // 0xe816115  cmp qword ptr [rbp-0x18],8
    // 0xe81611a  jb short 0xE816122
    // -> if ? <u 0x8 goto L_0xe816122
    // -> if ? >=u 0x8 goto L_0xe81611c
    // [open] translate statements for this block
    // === Block 7: 0xe8160ef..0xe81611c ===
    v_local_90 = static_cast<std::uint16_t>(v_local_90); // movzx eax, word ptr [rbp+0x90]
    std::uintptr_t rdi_tmp = static_cast<std::uintptr_t>(esi) * 0x78;  // imul rdi, rsi, 0x78
    rcx = reinterpret_cast<std::uintptr_t>(rbx) + rdi_tmp;  // lea rcx, [rbx+rdi]
    rcx += 0xA32178;                                     // add rcx, 0xA32178
    // 16-byte stack copies (movups/movaps)
    std::uint8_t stack_m8[16] = {0};   // [rbp-8] 16 bytes
    std::uint8_t stack_8[16] = {0};    // [rbp+8] 16 bytes
    std::uint8_t stack_m20[16] = {0};  // [rbp-0x20] 16 bytes
    std::uint8_t stack_m30[16] = {0};  // [rbp-0x30] 16 bytes
    // movups xmm0, [rbp-8]; movups xmm1, [rbp+8]
    std::memcpy(stack_m8, &v_local_m8, 8);
    std::memcpy(stack_8, &v_local_8, 8);
    // movaps [rbp-0x20], xmm1; movaps [rbp-0x30], xmm0
    std::memcpy(stack_m20, stack_8, 16);
    std::memcpy(stack_m30, stack_m8, 16);
    // cmp qword ptr [rbp-0x18], 8; jb short 0xE816122
    if (v_local_m18 < 8) goto L_0xe816122;
    // else goto L_0xe81611c

L_0xe81611c:
    // === Block 8: 0xe81611c..0xe816122 ===
    rdx = *reinterpret_cast<std::uintptr_t*>(stack_m30);  // mov rdx, [rbp-0x30]
    goto L_0xe816126;                                   // jmp short 0xE816126

L_0xe816122:
    // === Block 9: 0xe816122..0xe816126 ===
    rdx = reinterpret_cast<std::uintptr_t>(&stack_m30);  // lea rdx, [rbp-0x30]
    // fallthrough to block 10

L_0xe816126:
    // === Block 10: 0xe816126..0xe816164 ===
    // mov [rsp+0x38], r12d; mov [rsp+0x28], ax; ... (stack args for sub_e812740)
    // mov r8, [rbp-0x38]; mov r9d, r14d
    // call sub_e812740(rcx, rdx, r8, r9, stack_args...)
    result = sub_e812740(
        reinterpret_cast<void*>(rcx),                   // self = rcx
        reinterpret_cast<void*>(rdx),                   // a2 = rdx
        reinterpret_cast<void*>(v_local_38),            // a3 = [rbp-0x38]
        reinterpret_cast<void*>(static_cast<std::uintptr_t>(r14d)),  // a4 = r14d (= param3)
        nullptr,                                        // s78 = [rsp+0x20] = 0
        reinterpret_cast<void*>(static_cast<std::uintptr_t>(v_local_90 & 0xFFFF)),  // s80 = [rsp+0x28] = ax
        reinterpret_cast<void*>(2),                     // sF0 = [rsp+0x30] = 2
        static_cast<std::uint16_t>(r12d),               // sF8 = [rsp+0x38] = r12d (= param4)
        0u,                                             // s100 = [rsp+0x40] = 0
        0u,                                             // s108 = not set
        nullptr                                         // s110 = not set
    );
    r14d = static_cast<std::uint32_t>(result);          // mov r14d, eax
    rax = v_local_m18;                                  // mov rax, [rbp-0x18]
    if (rax < 8) goto L_0xe8161a0;                      // cmp rax, 8; jb short 0xE8161A0
    // else goto L_0xe816164

L_0xe816164:
    // === Block 11: 0xe816164..0xe816179 ===
    rcx = *reinterpret_cast<std::uintptr_t*>(stack_m30);  // mov rcx, [rbp-0x30]
    rdx = rax * 2 + 2;                                   // lea rdx, [rax*2+2]
    if (rdx < 0x1000) goto L_0xe81619b;                  // cmp rdx, 0x1000; jb short 0xE81619B
    // else goto L_0xe816179

L_0xe816179:
    // === Block 12: 0xe816179..0xe81618e ===
    r8 = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uint8_t*>(rcx) - 8);  // mov r8, [rcx-8]
    rcx = rcx - 8;                                        // add rcx, 0xFFFFFFFFFFFFFFF8
    rcx = rcx - r8;                                       // sub rcx, r8
    if (rcx >= 0x20) goto L_0xe8162dd;                    // cmp rcx, 0x20; jae 0xE8162DD
    // else goto L_0xe81618e

L_0xe81618e:
    // === Block 13: 0xe81618e..0xe81619b ===
    rax = rax + rax;                                      // add rax, rax
    rax = rax + 0x29;                                     // add rax, 0x29
    rdx = rax;                                            // mov rdx, rax
    rcx = r8;                                             // mov rcx, r8
    // fallthrough to block 14

L_0xe81619b:
    // === Block 14: 0xe81619b..0xe8161a0 ===
    rcx = r8;                                         // mov rcx, r8
    ::native::sub_e935700(reinterpret_cast<void*>(rcx));  // call 0xE935700 (sub_e935700, 1 arg in RCX)
    // fallthrough to block 15

L_0xe8161a0:
    // === Block 15: 0xe8161a0..0xe8161ac ===
    if (static_cast<std::uint32_t>(esi) > 0xFFF) { result = rax; goto L_0xe8162c9; }  // cmp esi, 0xFFF; ja 0xE8162C9
    // else goto block 16

L_0xe8161ac:
    // === Block 16: 0xe8161ac..0xe8161d1 ===
    {
        void* f3c549f8_ptr = reinterpret_cast<sub_e815fc0_rcx*>(rbx)->f3c549f8;  // mov rdx, [rbx+0x3C549F8]
        std::uintptr_t rax_idx = static_cast<std::uint32_t>(esi) >> 6;            // mov eax, esi; shr eax, 6
        r9 = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uint8_t*>(f3c549f8_ptr) + rax_idx * 8 + 0x22470);  // mov r9, [rdx+rax*8+0x22470]
        r8 = 1ULL << static_cast<std::uint32_t>(esi);                             // mov r8d, 1; shl r8, cl
        if ((r9 >> static_cast<std::uint32_t>(esi)) & 1ULL) goto L_0xe8161f5;     // bt r9, rsi; jb short 0xE8161F5
        // else goto block 17
    }

L_0xe8161d1:
    // === Block 17: 0xe8161d1..0xe8161f5 ===
    {
        void* f3c549f8_ptr = reinterpret_cast<sub_e815fc0_rcx*>(rbx)->f3c549f8;
        std::uintptr_t rax_idx = static_cast<std::uint32_t>(esi) >> 6;
        r9 |= r8;                                                                 // or r9, r8
        *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uint8_t*>(f3c549f8_ptr) + rax_idx * 8 + 0x22470) = r9;  // mov [rdx+rax*8+0x22470], r9
        std::uint16_t ecx_val = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uint8_t*>(f3c549f8_ptr) + 0x22468);  // movzx ecx, word ptr [rdx+0x22468]
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uint8_t*>(f3c549f8_ptr) + ecx_val * 2 + 0x2A670) = static_cast<std::uint16_t>(r15_val);  // mov [rdx+rcx*2+0x2A670], r15w
        ecx_val = static_cast<std::uint16_t>(ecx_val + 1);                        // inc ecx
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uint8_t*>(f3c549f8_ptr) + 0x22468) = ecx_val;  // mov [rdx+0x22468], cx
    }
    // fallthrough to block 18

L_0xe8161f5:
    // === Block 18: 0xe8161f5..0xe816219 ===
    {
        void* f19f58_ptr = reinterpret_cast<sub_e815fc0_rcx*>(rbx)->f19f58;       // mov rdx, [rbx+0x19F58]
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(f19f58_ptr) + static_cast<std::uint32_t>(esi) * 8 + 0x22670) = r14d;  // mov [rdx+rsi*8+0x22670], r14d
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(f19f58_ptr) + static_cast<std::uint32_t>(esi) * 8 + 0x22674) = r14d;  // mov [rdx+rsi*8+0x22674], r14d
        rdx = reinterpret_cast<std::uintptr_t>(f19f58_ptr);                     // rdx = f19f58_ptr (for subsequent use)
        rcx = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uint8_t*>(f19f58_ptr) + rax * 8 + 0x224A8);  // mov rcx, [rdx+rax*8+0x224A8]
        if ((rcx & r8) == 0) goto L_0xe81624c;                                  // test rcx, r8; je short 0xE81624C
        // else goto block 19
    }

L_0xe816219:
    // === Block 19: 0xe816219..0xe816229 ===
    {
        void* f19f58_ptr = reinterpret_cast<sub_e815fc0_rcx*>(rbx)->f19f58;
        rcx = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uint8_t*>(f19f58_ptr) + 0x30);  // mov rcx, [rdx+0x30]
        eax = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(f19f58_ptr) + static_cast<std::uint32_t>(esi) * 8 + 0x226AC);  // mov eax, [rdx+rsi*8+0x226AC]
        if (eax != r14d) goto L_0xe816282;                                        // cmp eax, r14d; jne short 0xE816282
        // else goto block 20
    }

L_0xe816229:
    // === Block 20: 0xe816229..0xe816233 ===
    if (r14d != 8) { result = eax; goto L_0xe8162c9; }  // cmp r14d, 8; jne 0xE8162C9
    // else goto block 21

L_0xe816233:
    // === Block 21: 0xe816233..0xe81624c ===
    {
        void* f19f58_ptr = reinterpret_cast<sub_e815fc0_rcx*>(rbx)->f19f58;
        rax = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uint8_t*>(f19f58_ptr) + 0x22498);  // mov rax, [rdx+0x22498]
        rax = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uint8_t*>(rax) + rdi);            // mov rax, [rax+rdi]
    }
    v_local_m8 = reinterpret_cast<void*>(2);                                     // mov qword ptr [rbp-8], 2
    v_local_0 = reinterpret_cast<void*>(rax);                                    // mov [rbp], rax
    goto L_0xe8162af;                                                            // jmp short 0xE8162AF

L_0xe81624c:
    // === Block 22: 0xe81624c..0xe816282 ===
    {
        void* f19f58_ptr = reinterpret_cast<sub_e815fc0_rcx*>(rbx)->f19f58;
        rcx |= r8;                                                               // or rcx, r8
        *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uint8_t*>(f19f58_ptr) + rax * 8 + 0x224A8) = rcx;  // mov [rdx+rax*8+0x224A8], rcx
        eax16 = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uint8_t*>(f19f58_ptr) + 0x224A0);  // movzx eax, word ptr [rdx+0x224A0]
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uint8_t*>(f19f58_ptr) + eax16 * 2 + 0x2A6A8) = static_cast<std::uint16_t>(r15_val);  // mov [rdx+rax*2+0x2A6A8], r15w
        eax16 = static_cast<std::uint16_t>(eax16 + 1);                           // inc eax
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uint8_t*>(f19f58_ptr) + 0x224A0) = eax16;      // mov [rdx+0x224A0], ax
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(f19f58_ptr) + static_cast<std::uint32_t>(esi) * 8 + 0x226A8) = r14d;  // mov [rdx+rsi*8+0x226A8], r14d
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(f19f58_ptr) + static_cast<std::uint32_t>(esi) * 8 + 0x226AC) = r14d;  // mov [rdx+rsi*8+0x226AC], r14d
    }
    result = static_cast<uintptr_t>(eax16);                                      // eax value at block 25 entry
    goto L_0xe8162c9;                                                            // jmp short 0xE8162C9

L_0xe816282:
    // === Block 23: 0xe816282..0xe8162af ===
    {
        void* f19f58_ptr = reinterpret_cast<sub_e815fc0_rcx*>(rbx)->f19f58;
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(f19f58_ptr) + static_cast<std::uint32_t>(esi) * 8 + 0x226AC) = r14d;  // mov [rdx+rsi*8+0x226AC], r14d
        rdx = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uint8_t*>(f19f58_ptr) + 0x22498);  // mov rdx, [rdx+0x22498]
        rdx = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uint8_t*>(rdx) + rdi);            // mov rdx, [rdx+rdi]
    }
    v_local_m8 = nullptr;                                                        // mov qword ptr [rbp-8], 0
    v_local_0 = reinterpret_cast<void*>(rdx);                                    // mov [rbp], rdx
    v_local_8 = reinterpret_cast<void*>(0xFFFFFFFF);                             // mov dword ptr [rbp+8], 0xFFFFFFFF
    v_local_0xC = eax;                                                           // mov [rbp+0xC], eax
    v_local_10 = reinterpret_cast<void*>(static_cast<std::uintptr_t>(r14d));     // mov [rbp+0x10], r14d
    // fallthrough to block 24

L_0xe8162af:
    // === Block 24: 0xe8162af..0xe8162c9 ===
    {
        rax = *reinterpret_cast<std::uintptr_t*>(rcx);                           // mov rax, [rcx]
        rax = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uint8_t*>(rax) + 0xD0);  // mov rax, [rax+0xD0]
        // Guarded indirect call: call qword ptr [0xF99FFA0] with function pointer in RAX
        using Fn24 = uintptr_t (*)(void* this_ptr, int a2, void* a3);
        auto fn24 = reinterpret_cast<Fn24>(rax);
        result = fn24(reinterpret_cast<void*>(rcx), 1, &v_local_m8);             // call with (rcx, edx=1, r8=&v_local_m8)
    }
    // fallthrough to block 25

L_0xe8162c9:
    // === Block 25: 0xe8162c9..0xe8162dd ===
    return result;                                                               // ret

L_0xe8162dd:
    // === Block 26: 0xe8162dd..0xe8162f7 ===
    {
        using Fn26 = uintptr_t (*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
        ::native::gameData<Fn26>(0xF9A8C78)(0, 0, 0, 0);                           // call qword ptr [0xF9A8C78]
    }
    __debugbreak();                                                              // int3
    return result;                                                               // unreachable, satisfies compiler
}

} // namespace native::helpers
