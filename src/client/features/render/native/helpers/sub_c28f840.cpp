// LIFT 0xc28f840 size 0x112 1.26.62.01 sub_c28f840
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c28f840.h"
#include "client/features/render/native/helpers/sub_c28f220.h"
#include "client/features/render/native/helpers/sub_c28f710.h"
#include "client/features/render/native/helpers/sub_e935700.h"


namespace native::helpers {

// Layout assertions mirroring the struct layout in sub_c28f840.h
static_assert(offsetof(sub_c28f840_rsp, f20) == 0x20, "sub_0xc28f840 rsp+0x20 field");
static_assert(offsetof(sub_c28f840_rsp, f30) == 0x30, "sub_0xc28f840 rsp+0x30 field");
static_assert(offsetof(sub_c28f840_rsp, f38) == 0x38, "sub_0xc28f840 rsp+0x38 field");
static_assert(offsetof(sub_c28f840_rsp, f3c) == 0x3c, "sub_0xc28f840 rsp+0x3c field");
static_assert(offsetof(sub_c28f840_rsp, f3d) == 0x3d, "sub_0xc28f840 rsp+0x3d field");
static_assert(offsetof(sub_c28f840_rsp, f3e) == 0x3e, "sub_0xc28f840 rsp+0x3e field");
static_assert(offsetof(sub_c28f840_rsp, f40) == 0x40, "sub_0xc28f840 rsp+0x40 field");
static_assert(offsetof(sub_c28f840_rsp, f48) == 0x48, "sub_0xc28f840 rsp+0x48 field");
static_assert(offsetof(sub_c28f840_rsp, f58) == 0x58, "sub_0xc28f840 rsp+0x58 field");
static_assert(offsetof(sub_c28f840_rsp, size) == 0x60, "sub_0xc28f840 rsp+0x60 field");
static_assert(offsetof(sub_c28f840_rsp, f68) == 0x68, "sub_0xc28f840 rsp+0x68 field");
static_assert(offsetof(sub_c28f840_rsp, f6d) == 0x6d, "sub_0xc28f840 rsp+0x6d field");
static_assert(offsetof(sub_c28f840_rsp, cookie) == 0x70, "sub_0xc28f840 rsp+0x70 field");
static_assert(sizeof(sub_c28f840_rsp) >= 0x78, "sub_0xc28f840 rsp sizeof lower bound");

LIFT_FN(sub_c28f840, "sub_c28f840", 0xc28f840, sub_c28f840, nullptr);

// Verbatim call instructions from the disassembly of [0xc28f840, 0xc28f952) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xc28f864  call 0xC28F710
0xc28f8cd  call 0x9D6D0
0xc28f8eb  call 0xC28F220
0xc28f927  call 0xE935700
0xc28f94b  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0xc28f840, 0xc28f952) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_c28f840(void* self, void* arg2, std::uint32_t arg3) {
    // Stack frame (rbp = rsp + 0x70); all field accesses are rsp-relative.
    sub_c28f840_rsp f = {};
    uintptr_t rax = 0;
    uintptr_t rcx = 0;
    uintptr_t rdx = 0;
    uintptr_t r8 = 0;
    void* rsi = self;          // c28f855  mov rsi,rcx
    void* rdi = arg2;          // c28f871  mov rdi,rdx
    uint32_t ebx = arg3;       // c28f86e  mov ebx,r8d

    // 0xc28f840..0xc28f861: basic block 0
    // 0xc28f840  push rbp
    // 0xc28f841  push rsi
    // 0xc28f842  push rdi
    // 0xc28f843  push rbx
    // 0xc28f844  sub rsp,0x78
    // 0xc28f848  lea rbp,[rsp+0x70]
    // 0xc28f84d  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0xc28f855  mov rsi,rcx
    // 0xc28f858  test byte ptr [0x12ADFA52],0x10
    // 0xc28f85f  jne short 0xC28F86E
    // -> if (*u8(&data_12adfa52) & 0x10) != 0 goto L_0xc28f86e
    // -> if (*u8(&data_12adfa52) & 0x10) == 0 goto L_0xc28f861
    L_0xc28f840:;
    f.cookie = 0xFFFFFFFFFFFFFFFEULL;
    rsi = self;
    if ((native::gameData<std::uint8_t>(0x12ADFA52) & 0x10) != 0) {
        goto L_0xc28f86e;
    }

    // 0xc28f861..0xc28f86e: basic block 1
    // 0xc28f861  mov rcx,rsi
    // 0xc28f864  call 0xC28F710
    // 0xc28f869  jmp 0xC28F92C
    // -> if jmp goto L_0xc28f92c
    L_0xc28f861:;
    // sub_c28f710 takes 3 args: rcx=self, rdx=arg2, r8=arg3 (all preserved from entry)
    sub_c28f710(rsi, rdi, reinterpret_cast<void*>(static_cast<uintptr_t>(ebx)));
    goto L_0xc28f92c;

    // 0xc28f86e..0xc28f8fb: basic block 2
    // 0xc28f86e  mov ebx,r8d
    // 0xc28f871  mov rdi,rdx
    // 0xc28f874  mov dword ptr [rbp-0x35],0
    // 0xc28f87b  mov dword ptr [rbp-0x38],0
    // 0xc28f882  mov rax,0x100000001
    // 0xc28f88c  mov [rbp-0x30],rax            ; struct offset 0x40 -> f40
    // 0xc28f890  lea rcx,[rbp-0x28]
    // 0xc28f894  xorps xmm0,xmm0
    // 0xc28f897  movups [rbp-0x28],xmm0
    // 0xc28f89b  mov qword ptr [rbp-0x18],0
    // 0xc28f8a3  mov qword ptr [rbp-0x10],0xF
    // 0xc28f8ab  mov dword ptr [rbp-8],0
    // 0xc28f8b2  mov byte ptr [rbp-3],0             ; struct offset 0x6d -> f6d
    // 0xc28f8b6  mov [rbp-0x40],rax            ; struct offset 0x30 -> f30
    // 0xc28f8ba  mov dword ptr [rbp-0x38],0x1C
    // 0xc28f8c1  lea r9,[0xF51DCB9]            ; [data_f51dcb9] "Missing Texture Cube Array"
    // 0xc28f8c8  mov edx,0x1A
    // 0xc28f8cd  call 0x9D6D0
    // 0xc28f8d2  nop
    // 0xc28f8d3  mov [rbp-8],ebx
    // 0xc28f8d6  mov byte ptr [rbp-0x33],3         ; struct offset 0x3d -> f3d
    // 0xc28f8da  mov dword ptr [rbp-0x30],2        ; struct offset 0x40 -> f40 low dword
    // 0xc28f8e1  lea r8,[rbp-0x40]            ; struct offset 0x30 -> &f30
    // 0xc28f8e5  mov rcx,rsi
    // 0xc28f8e8  mov rdx,rdi
    // 0xc28f8eb  call 0xC28F220
    // 0xc28f8f0  nop
    // 0xc28f8f1  mov rax,[rbp-0x10]
    // 0xc28f8f5  cmp rax,0x10
    // 0xc28f8f9  jb short 0xC28F92C
    // -> if rax <u 0x10 goto L_0xc28f92c
    // -> if rax >=u 0x10 goto L_0xc28f8fb
    L_0xc28f86e:;
    ebx = arg3;
    rdi = arg2;
    f.f38 = 0;          // [rbp-0x38] = 0 (the [rbp-0x35] dword store also zeroes f3c/f3d/f3e)
    f.f3c = 0;
    f.f3d = 0;
    f.f3e = 0;
    rax = 0x100000001ULL;
    f.f40 = rax;        // [rbp-0x30] -> offset 0x40
    memset(f.f48, 0, 16);  // [rbp-0x28] = 0 (16 bytes)
    f.f58 = 0;          // [rbp-0x18] = 0
    f.size = 0xF;       // [rbp-0x10] = 0xF
    f.f68 = 0;          // [rbp-8] = 0
    f.f6d = 0;          // [rbp-3] -> offset 0x6d
    f.f30 = rax;        // [rbp-0x40] -> offset 0x30
    f.f38 = 0x1C;       // [rbp-0x38] = 0x1C
    // sub_9d6d0(rcx=&f.f48, rdx=0x1A, r8=ebx, r9="Missing Texture Cube Array")
    ::native::Boundary<void, void*, std::uint64_t, uintptr_t, const char*>("sub_9d6d0")(
        &f.f48, 0x1AULL, static_cast<uintptr_t>(ebx),
        reinterpret_cast<const char*>(::native::imageBase() + 0xF51DCB9));
    f.f68 = ebx;        // [rbp-8] = ebx (arg3)
    f.f3d = 3;          // [rbp-0x33] -> offset 0x3d = 3
    f.f40 = 2;          // [rbp-0x30] -> offset 0x40 low dword = 2
    r8 = reinterpret_cast<uintptr_t>(&f.f30);   // [rbp-0x40] -> offset 0x30
    rcx = reinterpret_cast<uintptr_t>(rsi);
    rdx = reinterpret_cast<uintptr_t>(rdi);
    sub_c28f220(rsi, rdi, reinterpret_cast<void*>(r8));
    rax = f.size;
    if (rax < 0x10ULL) {
        goto L_0xc28f92c;
    }

    // 0xc28f8fb..0xc28f90c: basic block 3
    // 0xc28f8fb  mov rcx,[rbp-0x28]
    // 0xc28f8ff  lea rdx,[rax+1]
    // 0xc28f903  cmp rdx,0x1000
    // 0xc28f90a  jb short 0xC28F927
    // -> if rdx <u 0x1000 goto L_0xc28f927
    // -> if rdx >=u 0x1000 goto L_0xc28f90c
    L_0xc28f8fb:;
    rcx = *reinterpret_cast<uintptr_t*>(&f.f48);  // [rbp-0x28] = first 8 bytes of f.f48
    rdx = rax + 1;
    if (rdx < 0x1000ULL) {
        goto L_0xc28f927;
    }
    goto L_0xc28f90c;

    // 0xc28f90c..0xc28f91d: basic block 4
    // 0xc28f90c  mov r8,[rcx-8]
    // 0xc28f910  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xc28f914  sub rcx,r8
    // 0xc28f917  cmp rcx,0x20
    // 0xc28f91b  jae short 0xC28F938
    // -> if rcx >=u 0x20 goto L_0xc28f938
    // -> if rcx <u 0x20 goto L_0xc28f91d
    L_0xc28f90c:;
    r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20ULL) {
        goto L_0xc28f938;
    }
    goto L_0xc28f91d;

    // 0xc28f91d..0xc28f927: basic block 5
    // 0xc28f91d  add rax,0x28
    // 0xc28f921  mov rdx,rax
    // 0xc28f924  mov rcx,r8
    //            ; -> fallthrough goto L_0xc28f927
    L_0xc28f91d:;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
    goto L_0xc28f927;

    // 0xc28f927..0xc28f92c: basic block 6
    // 0xc28f927  call 0xE935700   ; args: rcx, rdx (result unused)
    // -> if fallthrough goto L_0xc28f92c
    L_0xc28f927:;
    native::sub_e935700(rcx, rdx);
    goto L_0xc28f92c;

    // 0xc28f92c..0xc28f938: basic block 7
    // 0xc28f92c  mov rax,rsi
    // 0xc28f92f  add rsp,0x78
    // 0xc28f933  pop rbx
    // 0xc28f934  pop rdi
    // 0xc28f935  pop rsi
    // 0xc28f936  pop rbp
    // 0xc28f937  ret
    // -> (fall-through / ret / end)
    L_0xc28f92c:;
    return rsi;

    // 0xc28f938..0xc28f952: basic block 8
    // 0xc28f938  mov qword ptr [rsp+0x20],0
    // 0xc28f941  xor ecx,ecx
    // 0xc28f943  xor edx,edx
    // 0xc28f945  xor r8d,r8d
    // 0xc28f948  xor r9d,r9d
    // 0xc28f94b  call qword ptr [0xF9A8C78]
    // 0xc28f951  int3
    // -> (fall-through / ret / end)
    L_0xc28f938:;
    f.f20 = 0;
    using f9a8c78_fn = void(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);
    ::native::gameData<f9a8c78_fn>(0xF9A8C78)(0, 0, 0, 0, 0);
    __assume(false); // call is terminal (int3 follows in the exe)
}

} // namespace native::helpers
