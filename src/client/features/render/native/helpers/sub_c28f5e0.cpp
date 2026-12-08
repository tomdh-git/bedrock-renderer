// LIFT 0xc28f5e0 size 0xfc 1.26.62.01 sub_c28f5e0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c28f5e0.h"
#include "client/features/render/native/helpers/sub_c28f220.h"

namespace native::helpers {

// Layout assertions mirroring the struct layout in sub_c28f5e0.h
static_assert(offsetof(sub_c28f5e0_rsp, f20) == 0x20, "sub_0xc28f5e0 rsp+0x20 field");
static_assert(offsetof(sub_c28f5e0_rsp, f30) == 0x30, "sub_0xc28f5e0 rsp+0x30 field");
static_assert(offsetof(sub_c28f5e0_rsp, f38) == 0x38, "sub_0xc28f5e0 rsp+0x38 field");
static_assert(offsetof(sub_c28f5e0_rsp, f3c) == 0x3c, "sub_0xc28f5e0 rsp+0x3c field");
static_assert(offsetof(sub_c28f5e0_rsp, f3d) == 0x3d, "sub_0xc28f5e0 rsp+0x3d field");
static_assert(offsetof(sub_c28f5e0_rsp, f3e) == 0x3e, "sub_0xc28f5e0 rsp+0x3e field");
static_assert(offsetof(sub_c28f5e0_rsp, f40) == 0x40, "sub_0xc28f5e0 rsp+0x40 field");
static_assert(offsetof(sub_c28f5e0_rsp, f48) == 0x48, "sub_0xc28f5e0 rsp+0x48 field");
static_assert(offsetof(sub_c28f5e0_rsp, f58) == 0x58, "sub_0xc28f5e0 rsp+0x58 field");
static_assert(offsetof(sub_c28f5e0_rsp, size) == 0x60, "sub_0xc28f5e0 rsp+0x60 field");
static_assert(offsetof(sub_c28f5e0_rsp, f68) == 0x68, "sub_0xc28f5e0 rsp+0x68 field");
static_assert(offsetof(sub_c28f5e0_rsp, f6d) == 0x6d, "sub_0xc28f5e0 rsp+0x6d field");
static_assert(offsetof(sub_c28f5e0_rsp, cookie) == 0x70, "sub_0xc28f5e0 rsp+0x70 field");
static_assert(sizeof(sub_c28f5e0_rsp) >= 0x78, "sub_0xc28f5e0 rsp sizeof lower bound");

LIFT_FN(sub_c28f5e0, "sub_c28f5e0", 0xc28f5e0, sub_c28f5e0, nullptr);

// sub_e935700 is a lift-set callee (forward-declared; called through its native symbol).
// ABI: single argument forwarded in RCX, result in RAX (result unused here).
namespace native {
void* sub_e935700(void* a0);
}

// Verbatim call instructions from the disassembly of [0xc28f5e0, 0xc28f6dc) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xc28f657  call 0x9D6D0
0xc28f675  call 0xC28F220
0xc28f6b1  call 0xE935700
0xc28f6d5  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0xc28f5e0, 0xc28f6dc) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_c28f5e0(void* a1, void* a2, std::uint32_t a3) {
    // Stack frame (rbp = rsp + 0x70); all field accesses are rsp-relative.
    sub_c28f5e0_rsp f = {};
    uintptr_t rax = 0;
    uintptr_t rcx = 0;
    uintptr_t rdx = 0;
    uintptr_t r8 = 0;
    void* rsi = a1;          // c28f5fb  mov rsi,rcx
    void* rdi = a2;          // c28f5f8  mov rdi,rdx
    uint32_t ebx = 0;        // c28f5f5  mov ebx,r8d

    // 0xc28f5e0..0xc28f67a: basic block 0
    // 0xc28f5e0  push rbp
    // 0xc28f5e1  push rsi
    // 0xc28f5e2  push rdi
    // 0xc28f5e3  push rbx
    // 0xc28f5e4  sub rsp,0x78
    // 0xc28f5e8  lea rbp,[rsp+0x70]
    // 0xc28f5ed  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0xc28f5f5  mov ebx,r8d
    // 0xc28f5f8  mov rdi,rdx
    // 0xc28f5fb  mov rsi,rcx
    // 0xc28f5fe  mov dword ptr [rbp-0x35],0
    // 0xc28f605  mov dword ptr [rbp-0x38],0
    // 0xc28f60c  mov rax,0x100000001
    // 0xc28f616  mov [rbp-0x30],rax
    // 0xc28f61a  lea rcx,[rbp-0x28]
    // 0xc28f61e  xorps xmm0,xmm0
    // 0xc28f621  movups [rbp-0x28],xmm0
    // 0xc28f625  mov qword ptr [rbp-0x18],0
    // 0xc28f62d  mov qword ptr [rbp-0x10],0xF
    // 0xc28f635  mov dword ptr [rbp-8],0
    // 0xc28f63c  mov byte ptr [rbp-3],0
    // 0xc28f640  mov [rbp-0x40],rax
    // 0xc28f644  mov dword ptr [rbp-0x38],0x1C
    // 0xc28f64b  lea r9,[0xF7CDF3B]        ; "Missing Texture 3D" (game global at imageBase()+0xF7CDF3B)
    // 0xc28f652  mov edx,0x12
    // 0xc28f657  call 0x9D6D0             ; -> sub_9d6d0  (boundary=stl)
    // 0xc28f65c  nop
    // 0xc28f65d  mov [rbp-8],ebx
    // 0xc28f660  mov byte ptr [rbp-0x33],2
    // 0xc28f664  mov dword ptr [rbp-0x30],2
    // 0xc28f66b  lea r8,[rbp-0x40]
    // 0xc28f66f  mov rcx,rsi              ; rcx = a1
    // 0xc28f672  mov rdx,rdi              ; rdx = a2
    // 0xc28f675  call 0xC28F220           ; -> sub_c28f220
    // 0xc28f67a  nop
    L_0xc28f5e0:;
    f.cookie = 0xFFFFFFFFFFFFFFFEULL;
    ebx = a3;
    rdi = a2;
    rsi = a1;
    f.f3c = 0;
    f.f38 = 0;
    rax = 0x100000001ULL;
    f.f40 = rax;
    rcx = reinterpret_cast<uintptr_t>(&f.f48);
    // movups [rbp-0x28],xmm0 zeroes f.f48 (already zero-initialized)
    f.f58 = 0;
    f.size = 0xF;
    f.f68 = 0;
    f.f6d = 0;
    f.f30 = rax;
    f.f38 = 0x1C;
    // sub_9d6d0(&f.f48, 0x12, a3, "Missing Texture 3D")  -- boundary=stl
    ::native::Boundary<void, void*, std::uint64_t, std::uint32_t, const char*>("sub_9d6d0")(
        &f.f48, 0x12ULL, static_cast<std::uint32_t>(a3),
        reinterpret_cast<const char*>(::native::imageBase() + 0xF7CDF3B));
    f.f68 = ebx;
    f.f3c = 2;
    f.f3d = 2;
    f.f40 = 2;
    r8 = reinterpret_cast<uintptr_t>(&f.f30);
    rcx = reinterpret_cast<uintptr_t>(rsi);
    rdx = reinterpret_cast<uintptr_t>(rdi);
    sub_c28f220(rsi, rdi, &f.f30);
    rax = f.size;
    if (rax < 0x10ULL) {
        goto L_0xc28f6b6;
    }
    goto L_0xc28f685;

    // 0xc28f685..0xc28f696: basic block 1
    // 0xc28f685  mov rcx,[rbp-0x28]
    // 0xc28f689  lea rdx,[rax+1]
    // 0xc28f68d  cmp rdx,0x1000
    // 0xc28f694  jb short 0xC28F6B1       ; -> if rdx <u 0x1000 goto L_0xc28f6b1
    //            ; -> if rdx >=u 0x1000 goto L_0xc28f696
    L_0xc28f685:;
    rcx = *reinterpret_cast<uintptr_t*>(&f.f48);
    rdx = rax + 1;
    if (rdx < 0x1000ULL) {
        goto L_0xc28f6b1;
    }
    goto L_0xc28f696;

    // 0xc28f696..0xc28f6a7: basic block 2
    // 0xc28f696  mov r8,[rcx-8]
    // 0xc28f69a  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xc28f69e  sub rcx,r8
    // 0xc28f6a1  cmp rcx,0x20
    // 0xc28f6a5  jae short 0xC28F6C2      ; -> if rcx >=u 0x20 goto L_0xc28f6c2
    //            ; -> if rcx <u 0x20 goto L_0xc28f6a7
    L_0xc28f696:;
    r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20ULL) {
        goto L_0xc28f6c2;
    }
    goto L_0xc28f6a7;

    // 0xc28f6a7..0xc28f6b1: basic block 3
    // 0xc28f6a7  add rax,0x28
    // 0xc28f6ab  mov rdx,rax
    // 0xc28f6ae  mov rcx,r8
    //            ; -> fallthrough goto L_0xc28f6b1
    L_0xc28f6a7:;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
    goto L_0xc28f6b1;

    // 0xc28f6b1..0xc28f6b6: basic block 4
    // 0xc28f6b1  call 0xE935700           ; -> sub_e935700
    //            ; -> fallthrough goto L_0xc28f6b6
    L_0xc28f6b1:;
    native::sub_e935700(reinterpret_cast<void*>(rcx));
    goto L_0xc28f6b6;

    // 0xc28f6b6..0xc28f6c2: basic block 5
    // 0xc28f6b6  mov rax,rsi
    // 0xc28f6b9  add rsp,0x78
    // 0xc28f6bd  pop rbx
    // 0xc28f6be  pop rdi
    // 0xc28f6bf  pop rsi
    // 0xc28f6c0  pop rbp
    // 0xc28f6c1  ret
    //            ; -> (fall-through / ret / end)
    L_0xc28f6b6:;
    return reinterpret_cast<uintptr_t>(rsi);

    // 0xc28f6c2..0xc28f6dc: basic block 6
    // 0xc28f6c2  mov qword ptr [rsp+0x20],0
    // 0xc28f6cb  xor ecx,ecx
    // 0xc28f6cd  xor edx,edx
    // 0xc28f6cf  xor r8d,r8d
    // 0xc28f6d2  xor r9d,r9d
    // 0xc28f6d5  call qword ptr [0xF9A8C78] ; [data_f9a8c78]
    // 0xc28f6db  int3                     ; unreachable
    L_0xc28f6c2:;
    f.f20 = 0;
    using f9a8c78_fn = void(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);
    ::native::gameData<f9a8c78_fn>(0xF9A8C78)(0, 0, 0, 0, 0);
    __assume(false); // call is terminal (int3 follows in the exe)
}

} // namespace native::helpers
