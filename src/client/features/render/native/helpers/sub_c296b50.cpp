// LIFT 0xc296b50 size 0x461 1.26.62.01 sub_c296b50
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c296b50.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <cstdlib>
#include <intrin.h>

// Game functions and CRT thunks referenced by the disassembly, addressed by their
// first-byte rva (the testing host maps each symbol to the running image).
extern "C" std::uint32_t sub_c9856b0(std::uint32_t);
extern "C" void  sub_bc6ee00(void*, void*);
extern "C" std::uint16_t sub_bc73bf0(std::uint32_t, std::uint16_t, std::uint16_t, bool,
                                     std::uint16_t, std::uint32_t, std::uint32_t,
                                     std::uint64_t, std::uint8_t);
extern "C" std::uint16_t sub_bc73ed0(std::uint16_t, std::uint16_t, std::uint16_t, bool,
                                     std::uint32_t, std::uint32_t, std::uint64_t);
extern "C" std::uint16_t sub_bc74120(std::uint16_t, bool, std::uint32_t, std::uint32_t,
                                     std::uint32_t, std::uint64_t, std::uint8_t);
extern "C" void  sub_9d6d0(void*, std::uint64_t);
extern "C" void* sub_eec6de0(void*, const void*, std::size_t);
extern "C" void  sub_ebd15b0(void*, std::uint16_t, std::uint16_t, std::uint16_t, bool, bool,
                             std::uint16_t, std::uint32_t, std::uint8_t);
extern "C" void  sub_eec6d80(void*, void*);

static_assert(sizeof(native::helpers::sub_c296b50_rcx) >= 0xA4,
              "sub_c296b50 layout matches the observed fields");

namespace native::helpers {

LIFT_FN(sub_c296b50, "sub_c296b50", 0xc296b50, sub_c296b50, nullptr);

// Verbatim call instructions from the disassembly of [0xc296b50, 0xc296fb1) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xc296bc0  call qword ptr [0xF99FFA0]
0xc296bd6  call qword ptr [0xF99FFA0]
0xc296c1c  call qword ptr [0xF99FFA0]
0xc296c2a  call 0xC9856B0
0xc296c7b  call qword ptr [0xF99FFA0]
0xc296c91  call qword ptr [0xF99FFA0]
0xc296cc0  call 0xBC6EE00
0xc296d79  call 0xBC73BF0
0xc296dad  call 0xBC73ED0
0xc296dea  call 0xBC74120
0xc296e1a  call 0xBC74120
0xc296e70  call 0x9D6D0
0xc296e8f  call 0xEEC6DE0
0xc296f2b  call 0xEBD15B0
0xc296f7e  call 0xEEC6D80
0xc296faa  call 0xEEC6D80
#endif

// Ranges: every instruction of [0xc296b50, 0xc296fb1) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_c296b50(void* arg_self, void* arg_out, void* arg_a2, void* arg_a3,
                  void* arg_desc, std::uint64_t arg6) {
    auto* const self = static_cast<sub_c296b50_rcx*>(arg_self);
    auto* const out  = static_cast<sub_c296b50_out*>(arg_out);
    auto* const a2   = static_cast<sub_c296b50_r8*>(arg_a2);
    auto* const a3   = static_cast<sub_c296b50_r9*>(arg_a3);
    auto* r12        = static_cast<sub_c296b50_desc*>(arg_desc);
    auto* const sb   = reinterpret_cast<std::uint8_t*>(self);

    std::uint32_t t_eax = 0, t_ecx = 0, t_edx = 0, t_r8 = 0, t_r9 = 0, t_r10 = 0, t_sel = 0;
    std::uint16_t t_ax = 0, t_a1 = 0, t_a2v = 0, t_a3v = 0, t_r9w = 0, t_r10w = 0;
    std::uint64_t t_size = 0;
    std::uint8_t t_al = 0, t_u8 = 0;
    bool t_b = false, r15b = false, r13b = false;
    void* o_ctl = nullptr;
    void* o_obj = nullptr;
    void* o_rcx = nullptr;
    void* o_rax = nullptr;
    void* a3_saved = nullptr;
    std::uint8_t* o_dst = nullptr;
    std::uint8_t* o_src = nullptr;

    std::uint64_t scope_tmp[0x10];
    alignas(16) std::uint8_t bufobj[0x20];

    // 0xc296b50..0xc296b88: basic block 0
    // 0xc296b50  push rbp
    // 0xc296b51  push r15
    // 0xc296b53  push r14
    // 0xc296b55  push r13
    // 0xc296b57  push r12
    // 0xc296b59  push rsi
    // 0xc296b5a  push rdi
    // 0xc296b5b  push rbx
    // 0xc296b5c  sub rsp,0x148
    // 0xc296b63  lea rbp,[rsp+0x80]
    // 0xc296b6b  mov qword ptr [rbp+0xC0],0xFFFFFFFFFFFFFFFE
    // 0xc296b76  mov r14,r9
    // 0xc296b79  mov rsi,rdx
    // 0xc296b7c  mov rdi,rcx
    // 0xc296b7f  mov rax,[r8+8]
    // 0xc296b83  test rax,rax
    // 0xc296b86  je short 0xC296B92
    // -> if *(a2+0x8) == 0 goto L_0xc296b92
    // -> if *(a2+0x8) != 0 goto L_0xc296b88
    L_0xc296b50:;
    o_rax = a2->f8;                       // mov rax,[r8+8]
    if (o_rax == nullptr) goto L_0xc296b92;

    // 0xc296b88..0xc296b92: basic block 1
    // 0xc296b88  lock inc dword ptr [rax+8]
    // 0xc296b8c  mov rax,[r8+8]
    // 0xc296b90  jmp short 0xC296B94
    // -> if jmp goto L_0xc296b94
    L_0xc296b88:;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uint8_t*>(o_rax) + 8));
    o_rax = a2->f8;
    goto L_0xc296b94;

    // 0xc296b92..0xc296b94: basic block 2
    // 0xc296b92  xor eax,eax
    // -> if fallthrough goto L_0xc296b94
    L_0xc296b92:;
    o_rax = nullptr;                      // xor eax,eax

    // 0xc296b94..0xc296bb1: basic block 3
    // 0xc296b94  mov rcx,[r8]
    // 0xc296b97  mov [rdi+0x90],rcx
    // 0xc296b9e  mov rbx,[rdi+0x98]
    // 0xc296ba5  mov [rdi+0x98],rax
    // 0xc296bac  test rbx,rbx
    // 0xc296baf  je short 0xC296BDC
    // -> if *(a0+0x98) == 0 goto L_0xc296bdc
    // -> if *(a0+0x98) != 0 goto L_0xc296bb1
    L_0xc296b94:;
    o_rcx = a2->f0;
    self->f90 = o_rcx;                    // mov [rdi+0x90],rcx
    o_ctl = self->f98;                    // mov rbx,[rdi+0x98]
    self->f98 = o_rax;                    // mov [rdi+0x98],rax
    if (o_ctl == nullptr) goto L_0xc296bdc;

    // 0xc296bb1..0xc296bb7: basic block 4
    // 0xc296bb1  lock dec dword ptr [rbx+8]
    // 0xc296bb5  jne short 0xC296BDC
    // -> if (Dec *u32(*(a0+0x98)+0x8)) != 0 goto L_0xc296bdc
    // -> if (Dec *u32(*(a0+0x98)+0x8)) == 0 goto L_0xc296bb7
    L_0xc296bb1:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uint8_t*>(o_ctl) + 8)) != 0)
        goto L_0xc296bdc;

    // 0xc296bb7..0xc296bcc: basic block 5
    // 0xc296bb7  mov rax,[rbx]
    // 0xc296bba  mov rax,[rax]
    // 0xc296bbd  mov rcx,rbx
    // 0xc296bc0  call qword ptr [0xF99FFA0]
    // 0xc296bc6  lock dec dword ptr [rbx+0xC]
    // 0xc296bca  jne short 0xC296BDC
    // -> if (Dec *u32(*(a0+0x98)+0xC)) != 0 goto L_0xc296bdc
    // -> if (Dec *u32(*(a0+0x98)+0xC)) == 0 goto L_0xc296bcc
    L_0xc296bb7:;
    o_rax = *reinterpret_cast<void**>(o_ctl);
    o_rax = *reinterpret_cast<void**>(o_rax);
    reinterpret_cast<void(*)(void*)>(o_rax)(o_ctl);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uint8_t*>(o_ctl) + 0xC)) != 0)
        goto L_0xc296bdc;

    // 0xc296bcc..0xc296bdc: basic block 6
    // 0xc296bcc  mov rax,[rbx]
    // 0xc296bcf  mov rax,[rax+8]
    // 0xc296bd3  mov rcx,rbx
    // 0xc296bd6  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xc296bdc
    L_0xc296bcc:;
    o_rax = *reinterpret_cast<void**>(o_ctl);
    o_rax = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(o_rax) + 8);
    reinterpret_cast<void(*)(void*)>(o_rax)(o_ctl);

    // 0xc296bdc..0xc296bec: basic block 7
    // 0xc296bdc  mov rax,[r14+8]
    // 0xc296be0  test rax,rax
    // 0xc296be3  mov [rbp+0xB8],r14
    // 0xc296bea  je short 0xC296BF5
    // -> if *(a3+0x8) == 0 goto L_0xc296bf5
    // -> if *(a3+0x8) != 0 goto L_0xc296bec
    L_0xc296bdc:;
    o_rax = a3->f8;                       // mov rax,[r14+8]
    a3_saved = a3;                        // mov [rbp+0xB8],r14
    if (o_rax == nullptr) goto L_0xc296bf5;

    // 0xc296bec..0xc296bf5: basic block 8
    // 0xc296bec  mov rcx,[r14]
    // 0xc296bef  lock inc dword ptr [rax+0xC]
    // 0xc296bf3  jmp short 0xC296BF7
    // -> if jmp goto L_0xc296bf7
    L_0xc296bec:;
    o_rcx = a3->f0;                       // mov rcx,[r14]
    _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uint8_t*>(o_rax) + 0xC));
    goto L_0xc296bf7;

    // 0xc296bf5..0xc296bf7: basic block 9
    // 0xc296bf5  xor ecx,ecx
    // -> if fallthrough goto L_0xc296bf7
    L_0xc296bf5:;
    o_rcx = nullptr;

    // 0xc296bf7..0xc296c0f: basic block 10
    // 0xc296bf7  mov r12,[rbp+0x130]
    // 0xc296bfe  mov [rdi+0x70],rcx
    // 0xc296c02  mov rcx,[rdi+0x78]
    // 0xc296c06  mov [rdi+0x78],rax
    // 0xc296c0a  test rcx,rcx
    // 0xc296c0d  je short 0xC296C22
    // -> if *(a0+0x78) == 0 goto L_0xc296c22
    // -> if *(a0+0x78) != 0 goto L_0xc296c0f
    L_0xc296bf7:;
    self->f70 = o_rcx;
    o_rcx = self->f78;
    self->f78 = o_rax;
    if (o_rcx == nullptr) goto L_0xc296c22;

    // 0xc296c0f..0xc296c15: basic block 11
    // 0xc296c0f  lock dec dword ptr [rcx+0xC]
    // 0xc296c13  jne short 0xC296C22
    // -> if (Dec *u32(*(a0+0x78)+0xC)) != 0 goto L_0xc296c22
    // -> if (Dec *u32(*(a0+0x78)+0xC)) == 0 goto L_0xc296c15
    L_0xc296c0f:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uint8_t*>(o_rcx) + 0xC)) != 0) goto L_0xc296c22;

    // 0xc296c15..0xc296c22: basic block 12
    // 0xc296c15  mov rax,[rcx]
    // 0xc296c18  mov rax,[rax+8]
    // 0xc296c1c  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xc296c22
    L_0xc296c15:;
    o_rax = *reinterpret_cast<void**>(o_rcx);
    o_rax = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(o_rax) + 8);
    reinterpret_cast<void(*)(void*)>(o_rax)(o_rcx);

    // 0xc296c22..0xc296c44: basic block 13
    // 0xc296c22  mov r14d,[r12+8]
    // 0xc296c27  mov ecx,r14d
    // 0xc296c2a  call 0xC9856B0
    // 0xc296c2f  cmp r14d,0x1D
    // 0xc296c33  sete r15b
    // 0xc296c37  cmp r14d,0x5B
    // 0xc296c3b  sete r13b
    // 0xc296c3f  cmp eax,0x22
    // 0xc296c42  jne short 0xC296C4C
    // -> if u32(ret@c296c2a) != 0x22 goto L_0xc296c4c
    // -> if u32(ret@c296c2a) == 0x22 goto L_0xc296c44
    L_0xc296c22:;
    t_eax = sub_c9856b0(r12->f08);
    r15b = (r12->f08 == 0x1D);
    r13b = (r12->f08 == 0x5B);
    if (t_eax != 0x22) goto L_0xc296c4c;

    // 0xc296c44..0xc296c4c: basic block 14
    // 0xc296c44  mov dword ptr [rsi],6
    // 0xc296c4a  jmp short 0xC296C58
    // -> if jmp goto L_0xc296c58
    L_0xc296c44:;
    out->f0 = 6;
    goto L_0xc296c58;

    // 0xc296c4c..0xc296c52: basic block 15
    // 0xc296c4c  cmp word ptr [rdi],0xFFFF
    // 0xc296c50  je short 0xC296CAE
    // -> if *u16(a0) == -0x1 goto L_0xc296cae
    // -> if *u16(a0) != -0x1 goto L_0xc296c52
    L_0xc296c4c:;
    if (self->f00 == 0xFFFF) goto L_0xc296cae;

    // 0xc296c52..0xc296c58: basic block 16
    // 0xc296c52  mov dword ptr [rsi],5
    // -> if fallthrough goto L_0xc296c58
    L_0xc296c52:;
    out->f0 = 5;

    // 0xc296c58..0xc296c63: basic block 17
    // 0xc296c58  mov byte ptr [rsi+8],1
    // 0xc296c5c  mov rcx,[rbp+0xB8]
    // -> if fallthrough goto L_0xc296c63
    L_0xc296c58:;
    out->f8 = 1;
    o_rcx = a3_saved;

    // 0xc296c63..0xc296c6c: basic block 18
    // 0xc296c63  mov rdi,[rcx+8]
    // 0xc296c67  test rdi,rdi
    // 0xc296c6a  je short 0xC296C97
    // -> if ? == 0 goto L_0xc296c97
    // -> if ? != 0 goto L_0xc296c6c
    L_0xc296c63:;
    o_obj = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(o_rcx) + 8);
    if (o_obj == nullptr) goto L_0xc296c97;

    // 0xc296c6c..0xc296c72: basic block 19
    // 0xc296c6c  lock dec dword ptr [rdi+8]
    // 0xc296c70  jne short 0xC296C97
    // -> if (Dec ?) != 0 goto L_0xc296c97
    // -> if (Dec ?) == 0 goto L_0xc296c72
    L_0xc296c6c:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uint8_t*>(o_obj) + 8)) != 0) goto L_0xc296c97;

    // 0xc296c72..0xc296c87: basic block 20
    // 0xc296c72  mov rax,[rdi]
    // 0xc296c75  mov rax,[rax]
    // 0xc296c78  mov rcx,rdi
    // 0xc296c7b  call qword ptr [0xF99FFA0]
    // 0xc296c81  lock dec dword ptr [rdi+0xC]
    // 0xc296c85  jne short 0xC296C97
    // -> if (Dec ?) != 0 goto L_0xc296c97
    // -> if (Dec ?) == 0 goto L_0xc296c87
    L_0xc296c72:;
    o_rax = *reinterpret_cast<void**>(o_obj);
    o_rax = *reinterpret_cast<void**>(o_rax);
    reinterpret_cast<void(*)(void*)>(o_rax)(o_obj);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uint8_t*>(o_obj) + 0xC)) != 0) goto L_0xc296c97;

    // 0xc296c87..0xc296c97: basic block 21
    // 0xc296c87  mov rax,[rdi]
    // 0xc296c8a  mov rax,[rax+8]
    // 0xc296c8e  mov rcx,rdi
    // 0xc296c91  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xc296c97
    L_0xc296c87:;
    o_rax = *reinterpret_cast<void**>(o_obj);
    o_rax = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(o_rax) + 8);
    reinterpret_cast<void(*)(void*)>(o_rax)(o_obj);

    // 0xc296c97..0xc296cae: basic block 22
    // 0xc296c97  mov rax,rsi
    // 0xc296c9a  add rsp,0x148
    // 0xc296ca1  pop rbx
    // 0xc296ca2  pop rdi
    // 0xc296ca3  pop rsi
    // 0xc296ca4  pop r12
    // 0xc296ca6  pop r13
    // 0xc296ca8  pop r14
    // 0xc296caa  pop r15
    // 0xc296cac  pop rbp
    // 0xc296cad  ret
    // -> (fall-through / ret / end)
    L_0xc296c97:;
    return out;

    // 0xc296cae..0xc296cd6: basic block 23
    // 0xc296cae  mov ebx,eax
    // 0xc296cb0  mov r14d,[r12+0x38]
    // 0xc296cb5  mov rcx,[0x12AE1748]
    // 0xc296cbc  lea rdx,[rbp-0x38]
    // 0xc296cc0  call 0xBC6EE00
    // 0xc296cc5  nop
    // 0xc296cc6  movzx ecx,byte ptr [r12+0xD]
    // 0xc296ccc  cmp rcx,3
    // 0xc296cd0  ja 0xC296E22
    // -> if ? >u 0x3 goto L_0xc296e22
    // -> if ? <=u 0x3 goto L_0xc296cd6
    L_0xc296cae:;
    t_ecx = t_eax;
    t_r9 = r12->f38;
    sub_bc6ee00(native::gameData<void*>(0x12AE1748), &scope_tmp[0]);
    t_sel = static_cast<std::uint32_t>(r12->f0D);
    if (t_sel > 3) goto L_0xc296e22;

    // 0xc296cd6..0xc296d33: basic block 24
    // 0xc296cd6  mov rax,[rbp+0x138]
    // 0xc296cdd  or r15b,r13b
    // 0xc296ce0  movzx edx,r15b
    // 0xc296ce4  shl edx,0x15
    // 0xc296ce7  movzx r8d,r14b
    // 0xc296ceb  bswap r8d
    // 0xc296cee  mov r9d,r8d
    // 0xc296cf1  shl r9d,7
    // 0xc296cf5  shl r8d,5
    // 0xc296cf9  and r8d,0x40000000
    // 0xc296d00  or r8d,r9d
    // 0xc296d03  shr r8d,8
    // 0xc296d07  mov r9d,r14d
    // 0xc296d0a  and r9d,4
    // 0xc296d0e  shl r9d,0xA
    // 0xc296d12  or r9d,edx
    // 0xc296d15  and r14d,8
    // 0xc296d19  shl r14d,0x11
    // 0xc296d1d  or r14d,r9d
    // 0xc296d20  or r14d,r8d
    // 0xc296d23  lea rdx,[0xF479CB0]
    // 0xc296d2a  movsxd rcx,[rdx+rcx*4]
    // 0xc296d2e  add rcx,rdx
    // 0xc296d31  jmp rcx
    // -> if switch@c296d31 index in [0] goto L_0xc296d33
    // -> if switch@c296d31 index in [2] goto L_0xc296d84
    // -> if switch@c296d31 index in [3] goto L_0xc296db5
    // -> if switch@c296d31 index in [1] goto L_0xc296df2
    L_0xc296cd6:;
    r15b = r15b || r13b;
    t_edx = static_cast<std::uint32_t>(static_cast<std::uint8_t>(r15b)) << 0x15;
    t_r8 = _byteswap_ulong(static_cast<std::uint32_t>(static_cast<std::uint8_t>(t_r9)));
    t_r10 = t_r8;
    t_r10 <<= 7;
    t_r8 <<= 5;
    t_r8 &= 0x40000000u;
    t_r8 |= t_r10;
    t_r8 >>= 8;
    t_r10 = t_r9 & 4u;
    t_r10 <<= 0xA;
    t_r10 |= t_edx;
    t_r9 &= 8u;
    t_r9 <<= 0x11;
    t_r9 |= t_r10;
    t_r9 |= t_r8;
    switch (t_sel) {
        case 0: goto L_0xc296d33;
        case 1: goto L_0xc296df2;
        case 2: goto L_0xc296d84;
        case 3: goto L_0xc296db5;
        default: goto L_0xc296e22;
    }

    // 0xc296d33..0xc296d44: basic block 25
    // 0xc296d33  mov ecx,[r12+0x10]
    // 0xc296d38  cmp ecx,0x10000
    // 0xc296d3e  jae 0xC296F58
    // -> if ? >=u 0x10000 goto L_0xc296f58
    // -> if ? <u 0x10000 goto L_0xc296d44
    L_0xc296d33:;
    if (r12->f10 >= 0x10000u) goto L_0xc296f58;

    // 0xc296d44..0xc296d84: basic block 26
    // 0xc296d44  mov r10d,[r12+0x14]
    // 0xc296d49  cmp r10d,2
    // 0xc296d4d  setae r9b
    // 0xc296d51  movzx edx,word ptr [r12]
    // 0xc296d56  movzx r8d,word ptr [r12+4]
    // 0xc296d5c  mov [rsp+0x40],r10b
    // 0xc296d61  mov [rsp+0x38],rax
    // 0xc296d66  mov [rsp+0x30],r14d
    // 0xc296d6b  mov [rsp+0x28],ebx
    // 0xc296d6f  mov [rsp+0x20],cx
    // 0xc296d74  mov ecx,6
    // 0xc296d79  call 0xBC73BF0
    // 0xc296d7e  nop
    // 0xc296d7f  jmp 0xC296E26
    // -> if jmp goto L_0xc296e26
    L_0xc296d44:;
    t_r10 = r12->f14;
    t_b = (t_r10 >= 2u);
    t_a1 = static_cast<std::uint16_t>(r12->f00);
    t_a2v = r12->f04;
    t_a3v = static_cast<std::uint16_t>(r12->f10);
    t_ax = sub_bc73bf0(6u, t_a1, t_a2v, t_b, t_a3v, t_ecx, t_r9, arg6,
                       static_cast<std::uint8_t>(t_r10));
    goto L_0xc296e26;

    // 0xc296d84..0xc296db5: basic block 27
    // 0xc296d84  cmp dword ptr [r12+0x14],2
    // 0xc296d8a  movzx r8d,word ptr [r12+0x10]
    // 0xc296d90  setae r9b
    // 0xc296d94  movzx ecx,word ptr [r12]
    // 0xc296d99  movzx edx,word ptr [r12+4]
    // 0xc296d9f  mov [rsp+0x30],rax
    // 0xc296da4  mov [rsp+0x28],r14d
    // 0xc296da9  mov [rsp+0x20],ebx
    // 0xc296dad  call 0xBC73ED0
    // 0xc296db2  nop
    // 0xc296db3  jmp short 0xC296E26
    // -> if jmp goto L_0xc296e26
    L_0xc296d84:;
    t_r10 = r12->f14;
    t_b = (t_r10 >= 2u);
    t_a1 = static_cast<std::uint16_t>(r12->f00);
    t_a2v = r12->f04;
    t_a3v = static_cast<std::uint16_t>(r12->f10);
    t_ax = sub_bc73ed0(t_a1, t_a2v, t_a3v, t_b, t_ecx, t_r9, arg6);
    goto L_0xc296e26;

    // 0xc296db5..0xc296dc7: basic block 28
    // 0xc296db5  mov r8d,[r12+0x10]
    // 0xc296dba  cmp r8d,0x10000
    // 0xc296dc1  jae 0xC296F84
    // -> if ? >=u 0x10000 goto L_0xc296f84
    // -> if ? <u 0x10000 goto L_0xc296dc7
    L_0xc296db5:;
    t_r8 = r12->f10;
    if (t_r8 >= 0x10000u) goto L_0xc296f84;

    // 0xc296dc7..0xc296df2: basic block 29
    // 0xc296dc7  mov r9d,[r12+0x14]
    // 0xc296dcc  cmp r9d,2
    // 0xc296dd0  setae dl
    // 0xc296dd3  movzx ecx,word ptr [r12]
    // 0xc296dd8  mov [rsp+0x30],r9b
    // 0xc296ddd  mov [rsp+0x28],rax
    // 0xc296de2  mov [rsp+0x20],r14d
    // 0xc296de7  mov r9d,ebx
    // 0xc296dea  call 0xBC74120
    // 0xc296def  nop
    // 0xc296df0  jmp short 0xC296E26
    // -> if jmp goto L_0xc296e26
    L_0xc296dc7:;
    t_r10 = r12->f14;
    t_b = (t_r10 >= 2u);
    t_a1 = static_cast<std::uint16_t>(r12->f00);
    t_ax = sub_bc74120(t_a1, t_b, r12->f10, t_ecx, t_r9, arg6,
                       static_cast<std::uint8_t>(t_r10));
    goto L_0xc296e26;

    // 0xc296df2..0xc296e22: basic block 30
    // 0xc296df2  mov r8d,[r12+0x14]
    // 0xc296df7  cmp r8d,2
    // 0xc296dfb  setae dl
    // 0xc296dfe  movzx ecx,word ptr [r12]
    // 0xc296e03  mov [rsp+0x30],r8b
    // 0xc296e08  mov [rsp+0x28],rax
    // 0xc296e0d  mov [rsp+0x20],r14d
    // 0xc296e12  mov r8w,1
    // 0xc296e17  mov r9d,ebx
    // 0xc296e1a  call 0xBC74120
    // 0xc296e1f  nop
    // 0xc296e20  jmp short 0xC296E26
    // -> if jmp goto L_0xc296e26
    L_0xc296df2:;
    t_r10 = r12->f14;
    t_b = (t_r10 >= 2u);
    t_a1 = static_cast<std::uint16_t>(r12->f00);
    t_ax = sub_bc74120(t_a1, t_b, 1u, t_ecx, t_r9, arg6,
                       static_cast<std::uint8_t>(t_r10));
    goto L_0xc296e26;

    // 0xc296e22..0xc296e26: basic block 31
    // 0xc296e22  mov ax,0xFFFF
    // -> if fallthrough goto L_0xc296e26
    L_0xc296e22:;
    t_ax = 0xFFFFu;

    // 0xc296e26..0xc296e44: basic block 32
    // 0xc296e26  mov [rdi],ax
    // 0xc296e29  lea rcx,[rdi+8]
    // 0xc296e2d  movups xmm0,[r12]
    // 0xc296e32  movups [rdi+8],xmm0
    // 0xc296e36  mov rdx,[r12+0x10]
    // 0xc296e3b  mov [rdi+0x18],rdx
    // 0xc296e3f  cmp rcx,r12
    // 0xc296e42  je short 0xC296E9C
    // -> if a0+0x8 == ? goto L_0xc296e9c
    // -> if a0+0x8 != ? goto L_0xc296e44
    L_0xc296e26:;
    self->f00 = t_ax;
    std::memcpy(reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(self) + 8), r12, 0x18);
    if (reinterpret_cast<std::uint8_t*>(self) + 8 == reinterpret_cast<std::uint8_t*>(r12)) goto L_0xc296e9c;

    // 0xc296e44..0xc296e51: basic block 33
    // 0xc296e44  mov r14,[r12+0x28]
    // 0xc296e49  cmp qword ptr [r12+0x30],0x10
    // 0xc296e4f  jb short 0xC296E58
    // -> if ? <u 0x10 goto L_0xc296e58
    // -> if ? >=u 0x10 goto L_0xc296e51
    L_0xc296e44:;
    t_size = r12->f28;
    if (r12->f30 >= 0x10u) goto L_0xc296e51;
    goto L_0xc296e58;

    // 0xc296e51..0xc296e58: basic block 34
    // 0xc296e51  mov r9,[r12+0x18]
    // 0xc296e56  jmp short 0xC296E5D
    // -> if jmp goto L_0xc296e5d
    L_0xc296e51:;
    o_src = reinterpret_cast<std::uint8_t*>(r12->f18);
    goto L_0xc296e5d;

    // 0xc296e58..0xc296e5d: basic block 35
    // 0xc296e58  lea r9,[r12+0x18]
    // -> if fallthrough goto L_0xc296e5d
    L_0xc296e58:;
    o_src = reinterpret_cast<std::uint8_t*>(r12) + 0x18;

    // 0xc296e5d..0xc296e6a: basic block 36
    // 0xc296e5d  lea r15,[rdi+0x20]
    // 0xc296e61  mov rax,[rdi+0x38]
    // 0xc296e65  cmp r14,rax
    // 0xc296e68  jbe short 0xC296E78
    // -> if ? <=u *(a0+0x38) goto L_0xc296e78
    // -> if ? >u *(a0+0x38) goto L_0xc296e6a
    L_0xc296e5d:;
    o_dst = reinterpret_cast<std::uint8_t*>(self) + 0x20;
    if (t_size <= self->f38) goto L_0xc296e78;

    // 0xc296e6a..0xc296e78: basic block 37
    // 0xc296e6a  mov rcx,r15
    // 0xc296e6d  mov rdx,r14
    // 0xc296e70  call 0x9D6D0
    // 0xc296e75  nop
    // 0xc296e76  jmp short 0xC296E99
    // -> if jmp goto L_0xc296e99
    L_0xc296e6a:;
    sub_9d6d0(o_dst, t_size);
    goto L_0xc296e99;

    // 0xc296e78..0xc296e7e: basic block 38
    // 0xc296e78  cmp rax,0x10
    // 0xc296e7c  jb short 0xC296E82
    // -> if *(a0+0x38) <u 0x10 goto L_0xc296e82
    // -> if *(a0+0x38) >=u 0x10 goto L_0xc296e7e
    L_0xc296e78:;
    if (self->f38 < 0x10u) goto L_0xc296e82;

    // 0xc296e7e..0xc296e82: basic block 39
    // 0xc296e7e  mov r15,[rdi+0x20]
    // -> if fallthrough goto L_0xc296e82
    L_0xc296e7e:;
    o_dst = *reinterpret_cast<std::uint8_t**>(self->f20);

    // 0xc296e82..0xc296e99: basic block 40
    // 0xc296e82  mov [rdi+0x30],r14
    // 0xc296e86  mov rcx,r15
    // 0xc296e89  mov rdx,r9
    // 0xc296e8c  mov r8,r14
    // 0xc296e8f  call 0xEEC6DE0
    // 0xc296e94  mov byte ptr [r15+r14],0
    // -> if fallthrough goto L_0xc296e99
    L_0xc296e82:;
    self->f30 = t_size;
    sub_eec6de0(o_dst, o_src, t_size);
    o_dst[t_size] = 0;

    // 0xc296e99..0xc296e9c: basic block 41
    // 0xc296e99  movzx eax,word ptr [rdi]
    // -> if fallthrough goto L_0xc296e9c
    L_0xc296e99:;
    t_ax = self->f00;

    // 0xc296e9c..0xc296eb7: basic block 42
    // 0xc296e9c  add r12,0x38
    // 0xc296ea0  movzx ecx,word ptr [r12+4]
    // 0xc296ea6  mov [rdi+0x44],cx
    // 0xc296eaa  mov ecx,[r12]
    // 0xc296eae  mov [rdi+0x40],ecx
    // 0xc296eb1  cmp ax,0xFFFF
    // 0xc296eb5  je short 0xC296EE8
    // -> if ? == -0x1 goto L_0xc296ee8
    // -> if ? != -0x1 goto L_0xc296eb7
    L_0xc296e9c:;
    r12 = reinterpret_cast<sub_c296b50_desc*>(reinterpret_cast<std::uint8_t*>(r12) + 0x38);
    self->f44 = static_cast<std::uint16_t>(r12->f04);
    self->f40 = r12->f00;
    if (t_ax == 0xFFFF) goto L_0xc296ee8;

    // 0xc296eb7..0xc296edc: basic block 43
    // 0xc296eb7  xorps xmm0,xmm0
    // 0xc296eba  movaps [rbp+0xA0],xmm0
    // 0xc296ec1  mov dword ptr [rbp+0xB0],0
    // 0xc296ecb  movzx eax,byte ptr [rdi+0x15]
    // 0xc296ecf  mov ecx,[rdi+0x1C]
    // 0xc296ed2  mov r10w,1
    // 0xc296ed7  cmp eax,1
    // 0xc296eda  je short 0xC296EF7
    // -> if *u8(a0+0x15) == 0x1 goto L_0xc296ef7
    // -> if *u8(a0+0x15) != 0x1 goto L_0xc296edc
    L_0xc296eb7:;
    std::memset(bufobj, 0, 0x14);
    t_eax = sb[0x15];
    t_edx = *reinterpret_cast<std::uint32_t*>(sb + 0x1C);
    t_r10w = 1;
    if (t_eax == 1) goto L_0xc296ef7;

    // 0xc296edc..0xc296ee1: basic block 44
    // 0xc296edc  cmp eax,2
    // 0xc296edf  jne short 0xC296EF2
    // -> if *u8(a0+0x15) != 0x2 goto L_0xc296ef2
    // -> if *u8(a0+0x15) == 0x2 goto L_0xc296ee1
    L_0xc296edc:;
    if (t_eax != 2) goto L_0xc296ef2;

    // 0xc296ee1..0xc296ee8: basic block 45
    // 0xc296ee1  movzx r9d,word ptr [rdi+0x18]
    // 0xc296ee6  jmp short 0xC296EFC
    // -> if jmp goto L_0xc296efc
    L_0xc296ee1:;
    t_r9w = static_cast<std::uint16_t>(*reinterpret_cast<std::uint16_t*>(sb + 0x18));
    goto L_0xc296efc;

    // 0xc296ee8..0xc296ef2: basic block 46
    // 0xc296ee8  mov dword ptr [rsi],0
    // 0xc296eee  mov al,1
    // 0xc296ef0  jmp short 0xC296F49
    // -> if jmp goto L_0xc296f49
    L_0xc296ee8:;
    out->f0 = 0;
    t_al = 1;
    goto L_0xc296f49;

    // 0xc296ef2..0xc296ef7: basic block 47
    // 0xc296ef2  movzx r10d,word ptr [rdi+0x18]
    // -> if fallthrough goto L_0xc296ef7
    L_0xc296ef2:;
    t_r10w = static_cast<std::uint16_t>(*reinterpret_cast<std::uint16_t*>(sb + 0x18));

    // 0xc296ef7..0xc296efc: basic block 48
    // 0xc296ef7  mov r9w,1
    // -> if fallthrough goto L_0xc296efc
    L_0xc296ef7:;
    t_r9w = 1;

    // 0xc296efc..0xc296f49: basic block 49
    // 0xc296efc  and al,0xFD
    // 0xc296efe  movzx edx,word ptr [rdi+8]
    // 0xc296f02  movzx r8d,word ptr [rdi+0xC]
    // 0xc296f07  cmp ecx,2
    // 0xc296f0a  setae [rsp+0x28]
    // 0xc296f0f  cmp al,1
    // 0xc296f11  mov [rsp+0x40],cl
    // 0xc296f15  mov [rsp+0x38],ebx
    // 0xc296f19  mov [rsp+0x30],r10w
    // 0xc296f1f  sete [rsp+0x20]
    // 0xc296f24  lea rcx,[rbp+0xA0]
    // 0xc296f2b  call 0xEBD15B0
    // 0xc296f30  nop
    // 0xc296f31  mov eax,[rbp+0xA4]
    // 0xc296f37  lock add [0x1280884C],eax
    // 0xc296f3e  mov [rdi+0xA0],eax
    // 0xc296f44  mov [rsi],rdi
    // 0xc296f47  xor eax,eax
    // -> if fallthrough goto L_0xc296f49
    L_0xc296efc:;
    t_al = static_cast<std::uint8_t>(t_eax) & 0xFD;
    t_a2v = static_cast<std::uint16_t>(*reinterpret_cast<std::uint16_t*>(sb + 0x08));
    t_a3v = static_cast<std::uint16_t>(*reinterpret_cast<std::uint16_t*>(sb + 0x0C));
    t_b = (t_al == 1);
    t_u8 = static_cast<std::uint8_t>(t_edx);
    sub_ebd15b0(bufobj, t_a2v, t_a3v, t_r9w, t_b, (t_edx >= 2u), t_r10w, t_ecx, t_u8);
    t_eax = *reinterpret_cast<std::uint32_t*>(bufobj + 4);
    native::gameData<std::uint32_t>(0x1280884C) += t_eax;
    *reinterpret_cast<std::uint32_t*>(sb + 0xA0) = t_eax;
    *reinterpret_cast<void**>(out) = self;
    t_al = 0;

    // 0xc296f49..0xc296f58: basic block 50
    // 0xc296f49  mov rcx,[rbp+0xB8]
    // 0xc296f50  mov [rsi+8],al
    // 0xc296f53  jmp 0xC296C63
    // -> if jmp goto L_0xc296c63
    L_0xc296f49:;
    o_rcx = a3_saved;
    out->f8 = t_al;
    goto L_0xc296c63;

    // 0xc296f58..0xc296f84: basic block 51
    // 0xc296f58  xorps xmm0,xmm0
    // 0xc296f5b  movups [rbp+0xA8],xmm0
    // 0xc296f62  lea rax,[0xF08E738]
    // 0xc296f69  mov [rbp+0xA0],rax
    // 0xc296f70  lea rdx,[0xFB3B080]
    // 0xc296f77  lea rcx,[rbp+0xA0]
    // 0xc296f7e  call 0xEEC6D80
    // 0xc296f83  nop
    // -> if fallthrough goto L_0xc296f84
    L_0xc296f58:;
    std::memset(bufobj + 8, 0, 0x10);
    *reinterpret_cast<void**>(bufobj) = reinterpret_cast<void*>(native::imageBase() + 0xF08E738);
    sub_eec6d80(bufobj, reinterpret_cast<void*>(native::imageBase() + 0xFB3B080));

    // 0xc296f84..0xc296fb1: basic block 52
    // 0xc296f84  xorps xmm0,xmm0
    // 0xc296f87  movups [rbp+0xA8],xmm0
    // 0xc296f8e  lea rax,[0xF08E738]
    // 0xc296f95  mov [rbp+0xA0],rax
    // 0xc296f9c  lea rdx,[0xFB3B080]
    // 0xc296fa3  lea rcx,[rbp+0xA0]
    // 0xc296faa  call 0xEEC6D80
    // 0xc296faf  nop
    // 0xc296fb0  int3
    // -> (fall-through / ret / end)
    L_0xc296f84:;
    std::memset(bufobj + 8, 0, 0x10);
    *reinterpret_cast<void**>(bufobj) = reinterpret_cast<void*>(native::imageBase() + 0xF08E738);
    sub_eec6d80(bufobj, reinterpret_cast<void*>(native::imageBase() + 0xFB3B080));
    std::abort();

    return 0;   // unreachable; kept so the skeleton compiles until every block is translated
}

} // namespace native::helpers
