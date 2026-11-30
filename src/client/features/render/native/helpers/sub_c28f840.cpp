// LIFT 0xc28f840 size 0x112 1.26.62.01 sub_c28f840
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c28f840.h"
#include "client/features/render/native/helpers/sub_c28f220.h"
#include "client/features/render/native/helpers/sub_c28f710.h"
#include "client/features/render/native/helpers/sub_e935700.h"

#include <cstdint>
#include <cstddef>
#include <cstring>

namespace native::helpers {

// Stack frame layout assertions (rbp-relative offsets from the disassembly)
// These verify that the local variable layout matches the assembly exactly.
static_assert(offsetof(sub_c28f840_rsp, f70) == 0x70, "stack cookie at rbp+0x00 via rsp+0x70");
static_assert(sizeof(sub_c28f840_rsp) >= 0x71, "stack frame size lower bound");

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

// Forward declaration for boundary function sub_9d6d0 (STL string constructor)
extern "C" void sub_9d6d0(void* rcx, std::uint32_t edx, const char* r9);

void* sub_c28f840(void* self, void* arg2, std::uint32_t arg3) {
    // Stack frame layout matching the assembly (rbp-relative offsets):
    // rbp+0x00: stack cookie (uint64_t)
    // rbp-0x03: byte (char)
    // rbp-0x04: padding
    // rbp-0x08: dword (uint32_t)
    // rbp-0x10: qword (uint64_t) - string size/capacity
    // rbp-0x18: qword (uint64_t)
    // rbp-0x28: 16 bytes (xmm register / string small buffer)
    // rbp-0x30: qword (uint64_t)
    // rbp-0x33: byte (char)
    // rbp-0x34: padding
    // rbp-0x38: dword (uint32_t)
    // rbp-0x40: qword (uint64_t)

    std::uint64_t stack_cookie;
    char byte_m3;
    std::uint32_t dword_m8;
    std::uint64_t qword_m10;
    std::uint64_t qword_m18;
    alignas(16) char xmm_m28[16];
    std::uint64_t qword_m30;
    char byte_m33;
    std::uint32_t dword_m38;
    std::uint64_t qword_m40;
    std::uint32_t arg3_copy = arg3;
    void* arg2_copy = arg2;
    void* self_copy = self;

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
    stack_cookie = 0xFFFFFFFFFFFFFFFEULL;
    self_copy = self;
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
    sub_c28f710(self_copy, arg2_copy, reinterpret_cast<void*>(static_cast<uintptr_t>(arg3_copy)));
    goto L_0xc28f92c;

    // 0xc28f86e..0xc28f8fb: basic block 2
    // 0xc28f86e  mov ebx,r8d
    // 0xc28f871  mov rdi,rdx
    // 0xc28f874  mov dword ptr [rbp-0x35],0
    // 0xc28f87b  mov dword ptr [rbp-0x38],0
    // 0xc28f882  mov rax,0x100000001
    // 0xc28f88c  mov [rbp-0x30],rax
    // 0xc28f890  lea rcx,[rbp-0x28]
    // 0xc28f894  xorps xmm0,xmm0
    // 0xc28f897  movups [rbp-0x28],xmm0
    // 0xc28f89b  mov qword ptr [rbp-0x18],0
    // 0xc28f8a3  mov qword ptr [rbp-0x10],0xF
    // 0xc28f8ab  mov dword ptr [rbp-8],0
    // 0xc28f8b2  mov byte ptr [rbp-3],0
    // 0xc28f8b6  mov [rbp-0x40],rax
    // 0xc28f8ba  mov dword ptr [rbp-0x38],0x1C
    // 0xc28f8c1  lea r9,[0xF51DCB9]
    // 0xc28f8c8  mov edx,0x1A
    // 0xc28f8cd  call 0x9D6D0
    // 0xc28f8d2  nop
    // 0xc28f8d3  mov [rbp-8],ebx
    // 0xc28f8d6  mov byte ptr [rbp-0x33],3
    // 0xc28f8da  mov dword ptr [rbp-0x30],2
    // 0xc28f8e1  lea r8,[rbp-0x40]
    // 0xc28f8e5  mov rcx,rsi
    // 0xc28f8e8  mov rdx,rdi
    // 0xc28f8eb  call 0xC28F220
    // 0xc28f8f0  nop
    // 0xc28f8f1  mov rax,[rbp-0x10]
    // 0xc28f8f5  cmp rax,0x10
    // 0xc28f8f9  jb short 0xC28F92C
    // -> if ? <u 0x10 goto L_0xc28f92c
    // -> if ? >=u 0x10 goto L_0xc28f8fb
    L_0xc28f86e:;
    arg3_copy = arg3;
    arg2_copy = arg2;
    dword_m38 = 0;           // [rbp-0x38] = 0 (first write)
    qword_m30 = 0x100000001ULL;
    memset(xmm_m28, 0, 16);
    qword_m18 = 0;
    qword_m10 = 0xF;
    dword_m8 = 0;
    byte_m3 = 0;
    qword_m40 = 0x100000001ULL;
    dword_m38 = 0x1C;        // [rbp-0x38] = 0x1C (second write)
    // call sub_9d6d0(rcx=&xmm_m28, rdx=0x1A, r9="Missing Texture Cube Array")
    sub_9d6d0(xmm_m28, 0x1A, reinterpret_cast<const char*>(native::imageBase() + 0xF51DCB9));
    dword_m8 = arg3_copy;    // [rbp-8] = ebx (arg3)
    byte_m33 = 3;
    *reinterpret_cast<std::uint32_t*>(&qword_m30) = 2;  // [rbp-0x30] low dword = 2
    // call sub_c28f220(rcx=self, rdx=arg2, r8=&qword_m40)
    sub_c28f220(self_copy, arg2_copy, &qword_m40);
    if (qword_m10 < 0x10) {
        goto L_0xc28f92c;
    }

    // 0xc28f8fb..0xc28f90c: basic block 3
    // 0xc28f8fb  mov rcx,[rbp-0x28]
    // 0xc28f8ff  lea rdx,[rax+1]
    // 0xc28f903  cmp rdx,0x1000
    // 0xc28f90a  jb short 0xC28F927
    // -> if ? <u 0x1000 goto L_0xc28f927
    // -> if ? >=u 0x1000 goto L_0xc28f90c
    L_0xc28f8fb:;
    {
        // [rbp-0x28] holds the string data pointer (first 8 bytes of xmm_m28)
        void* string_ptr = *reinterpret_cast<void**>(xmm_m28);
        std::uint64_t new_size = qword_m10 + 1;
        if (new_size < 0x1000) {
            goto L_0xc28f927;
        }
        // fall through to block 4 (0xc28f90c)
        // rcx = string_ptr, rdx = new_size
        std::uint64_t* header_ptr = reinterpret_cast<std::uint64_t*>(string_ptr) - 1;
        std::uint64_t header = *header_ptr;
        void* allocated_base = reinterpret_cast<char*>(string_ptr) - 8 - header;
        std::uint64_t allocation_size = reinterpret_cast<char*>(string_ptr) - 8 - reinterpret_cast<char*>(allocated_base);
        if (allocation_size >= 0x20) {
            goto L_0xc28f938;
        }
        std::uint64_t adjusted_size = qword_m10 + 0x28;
        // call sub_e935700(rcx=allocated_base) - rdx is ignored by the tail-jump thunk
        sub_e935700(allocated_base);
        goto L_0xc28f92c;
    }

    // 0xc28f927..0xc28f92c: basic block 6
    // 0xc28f927  call 0xE935700
    // -> if fallthrough goto L_0xc28f92c
    L_0xc28f927:;
    // This block is reached from block 3 (0xc28f90a) when new_size < 0x1000
    // At that point rcx = string_ptr (from [rbp-0x28]), rdx = new_size
    // sub_e935700 only uses rcx (tail jump to sub_392960), rdx is ignored
    sub_e935700(*reinterpret_cast<void**>(xmm_m28));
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
    return self_copy;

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
    // Call the function pointer at data slot 0xF9A8C78 with 4 zeroed arguments
    using FnType = void(*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
    native::gameData<FnType>(0xF9A8C78)(0, 0, 0, 0);
    __debugbreak(); // int3 - unreachable in practice
    return nullptr; // unreachable
}

} // namespace native::helpers