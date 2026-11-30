// LIFT 0xc28f710 size 0xf5 1.26.62.01 sub_c28f710
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c28f710.h"
#include "client/features/render/native/helpers/sub_c28f220.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

// Layout assertions mirroring the struct layout in sub_c28f710.h
static_assert(offsetof(sub_c28f710_rsp, f20) == 0x20, "sub_0xc28f710 rsp+0x20 field");
static_assert(offsetof(sub_c28f710_rsp, f30) == 0x30, "sub_0xc28f710 rsp+0x30 field");
static_assert(offsetof(sub_c28f710_rsp, f38) == 0x38, "sub_0xc28f710 rsp+0x38 field");
static_assert(offsetof(sub_c28f710_rsp, f3c) == 0x3c, "sub_0xc28f710 rsp+0x3c field");
static_assert(offsetof(sub_c28f710_rsp, f3d) == 0x3d, "sub_0xc28f710 rsp+0x3d field");
static_assert(offsetof(sub_c28f710_rsp, f3e) == 0x3e, "sub_0xc28f710 rsp+0x3e field");
static_assert(offsetof(sub_c28f710_rsp, f40) == 0x40, "sub_0xc28f710 rsp+0x40 field");
static_assert(offsetof(sub_c28f710_rsp, f48) == 0x48, "sub_0xc28f710 rsp+0x48 field");
static_assert(offsetof(sub_c28f710_rsp, f58) == 0x58, "sub_0xc28f710 rsp+0x58 field");
static_assert(offsetof(sub_c28f710_rsp, size) == 0x60, "sub_0xc28f710 rsp+0x60 field");
static_assert(offsetof(sub_c28f710_rsp, f68) == 0x68, "sub_0xc28f710 rsp+0x68 field");
static_assert(offsetof(sub_c28f710_rsp, f6d) == 0x6d, "sub_0xc28f710 rsp+0x6d field");
static_assert(offsetof(sub_c28f710_rsp, cookie) == 0x70, "sub_0xc28f710 rsp+0x70 field");
static_assert(sizeof(sub_c28f710_rsp) >= 0x78, "sub_0xc28f710 rsp sizeof lower bound");

LIFT_FN(sub_c28f710, "sub_c28f710", 0xc28f710, sub_c28f710, nullptr);

// sub_e935700 is a lift-set callee (forward-declared; called through its native symbol).
// ABI: single argument forwarded in RCX, result in RAX (result unused here).
namespace native {
void* sub_e935700(void* a0);
}

// Verbatim call instructions from the disassembly of [0xc28f710, 0xc28f805) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xc28f787  call 0x9D6D0
0xc28f79e  call 0xC28F220
0xc28f7da  call 0xE935700
0xc28f7fe  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0xc28f710, 0xc28f805) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_c28f710(void* a1, void* a2, void* a3) {
    // Stack frame (rbp = rsp + 0x70); all field accesses are rsp-relative.
    sub_c28f710_rsp f = {};
    uintptr_t rax = 0;
    uintptr_t rcx = 0;
    uintptr_t rdx = 0;
    uintptr_t r8 = 0;
    void* rsi = a1;          // c28f72b  mov rsi,rcx
    void* rdi = a2;          // c28f728  mov rdi,rdx
    uint32_t ebx = 0;        // c28f725  mov ebx,r8d

    // 0xc28f710..0xc28f7ae: basic block 0
    // 0xc28f710  push rbp
    // 0xc28f711  push rsi
    // 0xc28f712  push rdi
    // 0xc28f713  push rbx
    // 0xc28f714  sub rsp,0x78
    // 0xc28f718  lea rbp,[rsp+0x70]
    // 0xc28f71d  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0xc28f725  mov ebx,r8d
    // 0xc28f728  mov rdi,rdx
    // 0xc28f72b  mov rsi,rcx
    // 0xc28f72e  mov dword ptr [rbp-0x35],0
    // 0xc28f735  mov dword ptr [rbp-0x38],0
    // 0xc28f73c  mov rax,0x100000001
    // 0xc28f746  mov [rbp-0x30],rax
    // 0xc28f74a  lea rcx,[rbp-0x28]
    // 0xc28f74e  xorps xmm0,xmm0
    // 0xc28f751  movups [rbp-0x28],xmm0
    // 0xc28f755  mov qword ptr [rbp-0x18],0
    // 0xc28f75d  mov qword ptr [rbp-0x10],0xF
    // 0xc28f765  mov dword ptr [rbp-8],0
    // 0xc28f76c  mov byte ptr [rbp-3],0
    // 0xc28f770  mov [rbp-0x40],rax
    // 0xc28f774  mov dword ptr [rbp-0x38],0x1C
    // 0xc28f77b  lea r9,[0xF5EA9B3]       ; "Missing Texture Cube"
    // 0xc28f782  mov edx,0x14
    // 0xc28f787  call 0x9D6D0             ; -> sub_9d6d0  (boundary=stl)
    // 0xc28f78c  nop
    // 0xc28f78d  mov [rbp-8],ebx
    // 0xc28f790  mov byte ptr [rbp-0x33],3
    // 0xc28f794  lea r8,[rbp-0x40]
    // 0xc28f798  mov rcx,rsi
    // 0xc28f79b  mov rdx,rdi
    // 0xc28f79e  call 0xC28F220           ; -> sub_c28f220
    // 0xc28f7a3  nop
    // 0xc28f7a4  mov rax,[rbp-0x10]
    // 0xc28f7a8  cmp rax,0x10
    // 0xc28f7ac  jb short 0xC28F7DF       ; -> if rax <u 0x10 goto L_0xc28f7df
    //            ; -> if rax >=u 0x10 goto L_0xc28f7ae
    L_0xc28f710:;
    f.cookie = 0xFFFFFFFFFFFFFFFEULL;
    ebx = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(a3));
    rdi = a2;
    rsi = a1;
    f.f3c = 0;
    f.f3d = 0;
    f.f3e = 0;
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
    // sub_9d6d0(&f.f48, 0x14, a3, "Missing Texture Cube")  -- boundary=stl
    ::native::Boundary<void, void*, std::uint64_t, void*, const char*>("sub_9d6d0")(
        &f.f48, 0x14ULL, a3,
        reinterpret_cast<const char*>(::native::imageBase() + 0xF5EA9B3));
    f.f68 = ebx;
    f.f3d = 3;
    r8 = reinterpret_cast<uintptr_t>(&f.f30);
    rcx = reinterpret_cast<uintptr_t>(rsi);
    rdx = reinterpret_cast<uintptr_t>(rdi);
    sub_c28f220(rsi, rdi, &f.f30);
    rax = f.size;
    if (rax < 0x10ULL) {
        goto L_0xc28f7df;
    }
    goto L_0xc28f7ae;

    // 0xc28f7ae..0xc28f7bf: basic block 1
    // 0xc28f7ae  mov rcx,[rbp-0x28]
    // 0xc28f7b2  lea rdx,[rax+1]
    // 0xc28f7b6  cmp rdx,0x1000
    // 0xc28f7bd  jb short 0xC28F7DA       ; -> if rdx <u 0x1000 goto L_0xc28f7da
    //            ; -> if rdx >=u 0x1000 goto L_0xc28f7bf
    L_0xc28f7ae:;
    rcx = *reinterpret_cast<uintptr_t*>(&f.f48);
    rdx = rax + 1;
    if (rdx < 0x1000ULL) {
        goto L_0xc28f7da;
    }
    goto L_0xc28f7bf;

    // 0xc28f7bf..0xc28f7d0: basic block 2
    // 0xc28f7bf  mov r8,[rcx-8]
    // 0xc28f7c3  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xc28f7c7  sub rcx,r8
    // 0xc28f7ca  cmp rcx,0x20
    // 0xc28f7ce  jae short 0xC28F7EB      ; -> if rcx >=u 0x20 goto L_0xc28f7eb
    //            ; -> if rcx <u 0x20 goto L_0xc28f7d0
    L_0xc28f7bf:;
    r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20ULL) {
        goto L_0xc28f7eb;
    }
    goto L_0xc28f7d0;

    // 0xc28f7d0..0xc28f7da: basic block 3
    // 0xc28f7d0  add rax,0x28
    // 0xc28f7d4  mov rdx,rax
    // 0xc28f7d7  mov rcx,r8
    //            ; -> fallthrough goto L_0xc28f7da
    L_0xc28f7d0:;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
    goto L_0xc28f7da;

    // 0xc28f7da..0xc28f7df: basic block 4
    // 0xc28f7da  call 0xE935700           ; -> sub_e935700
    //            ; -> fallthrough goto L_0xc28f7df
    L_0xc28f7da:;
    native::sub_e935700(reinterpret_cast<void*>(rcx));
    goto L_0xc28f7df;

    // 0xc28f7df..0xc28f7eb: basic block 5
    // 0xc28f7df  mov rax,rsi
    // 0xc28f7e2  add rsp,0x78
    // 0xc28f7e6  pop rbx
    // 0xc28f7e7  pop rdi
    // 0xc28f7e8  pop rsi
    // 0xc28f7e9  pop rbp
    // 0xc28f7ea  ret
    //            ; -> (fall-through / ret / end)
    L_0xc28f7df:;
    return reinterpret_cast<uintptr_t>(rsi);

    // 0xc28f7eb..0xc28f805: basic block 6
    // 0xc28f7eb  mov qword ptr [rsp+0x20],0
    // 0xc28f7f4  xor ecx,ecx
    // 0xc28f7f6  xor edx,edx
    // 0xc28f7f8  xor r8d,r8d
    // 0xc28f7fb  xor r9d,r9d
    // 0xc28f7fe  call qword ptr [0xF9A8C78] ; [data_f9a8c78]
    // 0xc28f804  int3                     ; unreachable
    L_0xc28f7eb:;
    f.f20 = 0;
    using f9a8c78_fn = void(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);
    ::native::gameData<f9a8c78_fn>(0xF9A8C78)(0, 0, 0, 0, 0);
    __assume(false); // call is terminal (int3 follows in the exe)
}

} // namespace native::helpers
