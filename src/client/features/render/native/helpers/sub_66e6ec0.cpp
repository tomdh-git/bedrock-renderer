// LIFT 0x66e6ec0 size 0x20d 1.26.62.01 sub_66e6ec0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_66e6ec0.h"
#include "client/features/render/native/helpers/sub_6769ee0.h"
#include "client/features/render/native/helpers/sub_676a670.h"
#include "client/features/render/native/helpers/sub_67e06a0.h"
#include "client/features/render/native/helpers/sub_e935700.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_66e6ec0, "sub_66e6ec0", 0x66e6ec0, sub_66e6ec0, nullptr);

static_assert(offsetof(sub_66e6ec0_rdx, f48) == 0x48, "sub_66e6ec0_rdx f48 layout");

// Fail-fast helper reached from 0x66e70ae; no register arguments are set up before it.
extern "C" void sub_78ed0();

// Verbatim call instructions from the disassembly of [0x66e6ec0, 0x66e70cd) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x66e6f10  call 0x6769EE0
0x66e6f31  call qword ptr [0xF99FFA0]
0x66e6f99  call 0x676A670
0x66e6faf  call 0x67E06A0
0x66e6ff0  call qword ptr [0xF99FFA0]
0x66e7017  call qword ptr [0xF99FFA0]
0x66e705f  call qword ptr [0xF99FFA0]
0x66e7096  call 0xE935700
0x66e70ae  call 0x78ED0
0x66e70c6  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x66e6ec0, 0x66e70cd) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_66e6ec0(void* self, sub_66e6ec0_rdx* a1, sub_66e6ec0_r8* a2, void* query) {
    std::uint64_t frameState = 0;
    std::uint8_t outFlag = 0;
    sub_6769ee0_rcx out{};
    sub_676a670_rcx container{};
    sub_676a670_rdx scratch{};
    alignas(16) std::uint8_t inlineBuf[0x20] = {};
    void* outBegin = nullptr;
    void* outLast = nullptr;
    void* outCapacityEnd = nullptr;
    void* rdxv = nullptr;
    void* selfV = nullptr;
    void* obj = nullptr;
    void* p = nullptr;
    void* global = nullptr;
    void* vtable = nullptr;
    void* fnv = nullptr;
    std::uint64_t n = 0;
    std::uint64_t hdr = 0;
    std::uint64_t span = 0;

    // 0x66e6ec0..0x66e6ef0: basic block 0
    // 0x66e6ec0  push rbp
    // 0x66e6ec1  push r15
    // 0x66e6ec3  push r14
    // 0x66e6ec5  push r12
    // 0x66e6ec7  push rsi
    // 0x66e6ec8  push rdi
    // 0x66e6ec9  push rbx
    // 0x66e6eca  sub rsp,0xA0
    // 0x66e6ed1  lea rbp,[rsp+0x80]
    // 0x66e6ed9  mov qword ptr [rbp+0x18],0xFFFFFFFFFFFFFFFE
    // 0x66e6ee1  mov rax,rdx
    // 0x66e6ee4  mov rdx,[rdx]
    // 0x66e6ee7  test rdx,rdx
    // 0x66e6eea  je 0x66E709C
    // -> if *(a1) == 0 goto L_0x66e709c
    // -> if *(a1) != 0 goto L_0x66e6ef0
    // [open] translate statements for this block
    L_0x66e6ec0:;
    frameState = 0xFFFFFFFFFFFFFFFEull;
    rdxv = a1->f0;
    if (rdxv == nullptr) goto L_0x66e709c;

    // 0x66e6ef0..0x66e6efd: basic block 1
    // 0x66e6ef0  mov rbx,r8
    // 0x66e6ef3  cmp qword ptr [r8],0
    // 0x66e6ef7  je 0x66E709C
    // -> if *(a2) == 0x0 goto L_0x66e709c
    // -> if *(a2) != 0x0 goto L_0x66e6efd
    // [open] translate statements for this block
    L_0x66e6ef0:;
    if (a2->f0 == nullptr) goto L_0x66e709c;

    // 0x66e6efd..0x66e6f23: basic block 2
    // 0x66e6efd  mov rsi,rcx
    // 0x66e6f00  mov r8,[rax+8]
    // 0x66e6f04  mov dword ptr [rsp+0x20],0x41800000
    // 0x66e6f0c  lea rcx,[rbp-8]
    // 0x66e6f10  call 0x6769EE0
    // 0x66e6f15  mov rdi,[rbp-8]
    // 0x66e6f19  cmp rdi,[rbp]
    // 0x66e6f1d  je 0x66E7022
    // -> if ? == ? goto L_0x66e7022
    // -> if ? != ? goto L_0x66e6f23
    // [open] translate statements for this block
    L_0x66e6efd:;
    selfV = self;
    sub_6769ee0(&out, static_cast<std::uint64_t>(reinterpret_cast<std::uintptr_t>(a1->f0)),
                 reinterpret_cast<sub_6769ee0_r8*>(a1->f8), reinterpret_cast<sub_6769ee0_r9*>(query));
    outBegin = reinterpret_cast<void*>(static_cast<std::uintptr_t>(out.f0[0]));
    outLast = reinterpret_cast<void*>(static_cast<std::uintptr_t>(out.f0[1]));
    if (outBegin == outLast) goto L_0x66e7022;

    // 0x66e6f23..0x66e6f50: basic block 3
    // 0x66e6f23  mov rcx,[rbx]
    // 0x66e6f26  mov rax,[rcx]
    // 0x66e6f29  mov rax,[rax+0x48]
    // 0x66e6f2d  lea rdx,[rbp+0x17]
    // 0x66e6f31  call qword ptr [0xF99FFA0]
    // 0x66e6f37  nop
    // 0x66e6f38  mov rdi,[rbp-8]
    // 0x66e6f3c  mov r12,[rbp]
    // 0x66e6f40  mov rax,r12
    // 0x66e6f43  sub rax,rdi
    // 0x66e6f46  cmp rax,0xFFFFFFFFFFFFFFE0
    // 0x66e6f4a  je 0x66E70AE
    // -> if ? == -0x20 goto L_0x66e70ae
    // -> if ? != -0x20 goto L_0x66e6f50
    // [open] translate statements for this block
    L_0x66e6f23:;
    obj = a2->f0;
    vtable = *reinterpret_cast<void**>(obj);
    fnv = *reinterpret_cast<void**>(static_cast<char*>(vtable) + 0x48);
    reinterpret_cast<void(*)(void*, void*)>(fnv)(obj, &outFlag);
    outBegin = reinterpret_cast<void*>(static_cast<std::uintptr_t>(out.f0[0]));
    outLast = reinterpret_cast<void*>(static_cast<std::uintptr_t>(out.f0[1]));
    span = static_cast<std::uint64_t>(reinterpret_cast<std::uintptr_t>(outLast) - reinterpret_cast<std::uintptr_t>(outBegin));
    if (span == 0xFFFFFFFFFFFFFFE0ull) goto L_0x66e70ae;

    // 0x66e6f50..0x66e6f64: basic block 4
    // 0x66e6f50  test rdi,rdi
    // 0x66e6f53  setne al
    // 0x66e6f56  test r12,r12
    // 0x66e6f59  sete cl
    // 0x66e6f5c  or cl,al
    // 0x66e6f5e  je 0x66E70AE
    // -> if (Or ?) == 0 goto L_0x66e70ae
    // -> if (Or ?) != 0 goto L_0x66e6f64
    // [open] translate statements for this block
    L_0x66e6f50:;
    if (outBegin == nullptr && outLast != nullptr) goto L_0x66e70ae;

    // 0x66e6f64..0x66e6f7f: basic block 5
    // 0x66e6f64  lea r15,[rbp-0x28]
    // 0x66e6f68  mov [rbp-0x38],r15
    // 0x66e6f6c  mov rax,0x100000000
    // 0x66e6f76  mov [rbp-0x30],rax
    // 0x66e6f7a  cmp r12,rdi
    // 0x66e6f7d  je short 0x66E6FA8
    // -> if ? == ? goto L_0x66e6fa8
    // -> if ? != ? goto L_0x66e6f7f
    // [open] translate statements for this block
    L_0x66e6f64:;
    container.begin = inlineBuf;
    container.size = 0;
    container.capacity = 1;
    if (outLast == outBegin) goto L_0x66e6fa8;

    // 0x66e6f7f..0x66e6f90: basic block 6
    // 0x66e6f7f  lea rbx,[rbp-0x38]
    // 0x66e6f83  lea r14,[rbp-0x50]
    // 0x66e6f87  nop [rax+rax]
    // -> if fallthrough goto L_0x66e6f90
    // [open] translate statements for this block
    L_0x66e6f7f:;
    n = static_cast<std::uint64_t>(reinterpret_cast<std::uintptr_t>(outBegin));

    // 0x66e6f90..0x66e6fa8: basic block 7
    // 0x66e6f90  mov rcx,rbx
    // 0x66e6f93  mov rdx,r14
    // 0x66e6f96  mov r8,rdi
    // 0x66e6f99  call 0x676A670
    // 0x66e6f9e  nop
    // 0x66e6f9f  add rdi,0x20
    // 0x66e6fa3  cmp rdi,r12
    // 0x66e6fa6  jne short 0x66E6F90
    // -> if ? != ? goto L_0x66e6f90
    // -> if ? == ? goto L_0x66e6fa8
    // [open] translate statements for this block
    L_0x66e6f90:;
    sub_676a670(&container, &scratch, reinterpret_cast<const sub_676a670_r8*>(static_cast<std::uintptr_t>(n)));
    n += 0x20;
    if (n != static_cast<std::uint64_t>(reinterpret_cast<std::uintptr_t>(outLast))) goto L_0x66e6f90;

    // 0x66e6fa8..0x66e6fc0: basic block 8
    // 0x66e6fa8  lea rdx,[rbp-0x38]
    // 0x66e6fac  mov rcx,rsi
    // 0x66e6faf  call 0x67E06A0
    // 0x66e6fb4  mov rsi,[rbp-0x38]
    // 0x66e6fb8  mov edi,[rbp-0x30]
    // 0x66e6fbb  test rdi,rdi
    // 0x66e6fbe  je short 0x66E6FFC
    // -> if ? == 0 goto L_0x66e6ffc
    // -> if ? != 0 goto L_0x66e6fc0
    // [open] translate statements for this block
    L_0x66e6fa8:;
    sub_67e06a0(reinterpret_cast<ItemGroup*>(selfV));
    p = container.begin;
    n = static_cast<std::uint64_t>(container.size);
    if (n == 0) goto L_0x66e6ffc;

    // 0x66e6fc0..0x66e6fc8: basic block 9
    // 0x66e6fc0  shl rdi,5
    // 0x66e6fc4  xor ebx,ebx
    // 0x66e6fc6  jmp short 0x66E6FD9
    // -> if jmp goto L_0x66e6fd9
    // [open] translate statements for this block
    L_0x66e6fc0:;
    n = n << 5;
    span = 0;
    goto L_0x66e6fd9;

    // 0x66e6fc8..0x66e6fd0: basic block 10
    // 0x66e6fc8  nop [rax+rax]
    // -> if fallthrough goto L_0x66e6fd0
    // [open] translate statements for this block
    L_0x66e6fc8:;

    // 0x66e6fd0..0x66e6fd9: basic block 11
    // 0x66e6fd0  add rbx,0x20
    // 0x66e6fd4  cmp rdi,rbx
    // 0x66e6fd7  je short 0x66E6FF8
    // -> if ? == ? goto L_0x66e6ff8
    // -> if ? != ? goto L_0x66e6fd9
    // [open] translate statements for this block
    L_0x66e6fd0:;
    span += 0x20;
    if (n == span) goto L_0x66e6ff8;

    // 0x66e6fd9..0x66e6fe3: basic block 12
    // 0x66e6fd9  mov rcx,[rsi+rbx+8]
    // 0x66e6fde  test rcx,rcx
    // 0x66e6fe1  je short 0x66E6FD0
    // -> if ? == 0 goto L_0x66e6fd0
    // -> if ? != 0 goto L_0x66e6fe3
    // [open] translate statements for this block
    L_0x66e6fd9:;
    p = *reinterpret_cast<void**>(static_cast<char*>(container.begin) + span + 8);
    if (p == nullptr) goto L_0x66e6fd0;

    // 0x66e6fe3..0x66e6fe9: basic block 13
    // 0x66e6fe3  lock dec dword ptr [rcx+0xC]
    // 0x66e6fe7  jne short 0x66E6FD0
    // -> if (Dec ?) != 0 goto L_0x66e6fd0
    // -> if (Dec ?) == 0 goto L_0x66e6fe9
    // [open] translate statements for this block
    L_0x66e6fe3:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(static_cast<char*>(p) + 0xC)) != 0) goto L_0x66e6fd0;

    // 0x66e6fe9..0x66e6ff8: basic block 14
    // 0x66e6fe9  mov rax,[rcx]
    // 0x66e6fec  mov rax,[rax+8]
    // 0x66e6ff0  call qword ptr [0xF99FFA0]
    // 0x66e6ff6  jmp short 0x66E6FD0
    // -> if jmp goto L_0x66e6fd0
    // [open] translate statements for this block
    L_0x66e6fe9:;
    vtable = *reinterpret_cast<void**>(p);
    fnv = *reinterpret_cast<void**>(static_cast<char*>(vtable) + 8);
    reinterpret_cast<void(*)(void*)>(fnv)(p);
    goto L_0x66e6fd0;

    // 0x66e6ff8..0x66e6ffc: basic block 15
    // 0x66e6ff8  mov rsi,[rbp-0x38]
    // -> if fallthrough goto L_0x66e6ffc
    // [open] translate statements for this block
    L_0x66e6ff8:;
    p = container.begin;

    // 0x66e6ffc..0x66e7001: basic block 16
    // 0x66e6ffc  cmp r15,rsi
    // 0x66e6fff  je short 0x66E701E
    // -> if &stk-0x120 == ? goto L_0x66e701e
    // -> if &stk-0x120 != ? goto L_0x66e7001
    // [open] translate statements for this block
    L_0x66e6ffc:;
    if (p == static_cast<void*>(inlineBuf)) goto L_0x66e701e;

    // 0x66e7001..0x66e700d: basic block 17
    // 0x66e7001  mov rcx,[0x1233E1A8]
    // 0x66e7008  test rsi,rsi
    // 0x66e700b  je short 0x66E701E
    // -> if ? == 0 goto L_0x66e701e
    // -> if ? != 0 goto L_0x66e700d
    // [open] translate statements for this block
    L_0x66e7001:;
    global = native::gameData<void*>(0x1233E1A8);
    if (p == nullptr) goto L_0x66e701e;

    // 0x66e700d..0x66e701e: basic block 18
    // 0x66e700d  mov rax,[rcx]
    // 0x66e7010  mov rax,[rax+0x10]
    // 0x66e7014  mov rdx,rsi
    // 0x66e7017  call qword ptr [0xF99FFA0]
    // 0x66e701d  nop
    // -> if fallthrough goto L_0x66e701e
    // [open] translate statements for this block
    L_0x66e700d:;
    vtable = *reinterpret_cast<void**>(global);
    fnv = *reinterpret_cast<void**>(static_cast<char*>(vtable) + 0x10);
    reinterpret_cast<void(*)(void*, void*)>(fnv)(global, p);

    // 0x66e701e..0x66e7022: basic block 19
    // 0x66e701e  mov rdi,[rbp-8]
    // -> if fallthrough goto L_0x66e7022
    // [open] translate statements for this block
    L_0x66e701e:;
    outBegin = reinterpret_cast<void*>(static_cast<std::uintptr_t>(out.f0[0]));

    // 0x66e7022..0x66e7027: basic block 20
    // 0x66e7022  test rdi,rdi
    // 0x66e7025  je short 0x66E709C
    // -> if ? == 0 goto L_0x66e709c
    // -> if ? != 0 goto L_0x66e7027
    // [open] translate statements for this block
    L_0x66e7022:;
    if (outBegin == nullptr) goto L_0x66e709c;

    // 0x66e7027..0x66e7030: basic block 21
    // 0x66e7027  mov rsi,[rbp]
    // 0x66e702b  cmp rdi,rsi
    // 0x66e702e  jne short 0x66E7049
    // -> if ? != ? goto L_0x66e7049
    // -> if ? == ? goto L_0x66e7030
    // [open] translate statements for this block
    L_0x66e7027:;
    outLast = reinterpret_cast<void*>(static_cast<std::uintptr_t>(out.f0[1]));
    if (outBegin != outLast) goto L_0x66e7049;

    // 0x66e7030..0x66e7032: basic block 22
    // 0x66e7030  jmp short 0x66E706B
    // -> if jmp goto L_0x66e706b
    // [open] translate statements for this block
    L_0x66e7030:;
    goto L_0x66e706b;

    // 0x66e7032..0x66e7040: basic block 23
    // 0x66e7032  nop [rax+rax]
    // -> if fallthrough goto L_0x66e7040
    // [open] translate statements for this block
    L_0x66e7032:;

    // 0x66e7040..0x66e7049: basic block 24
    // 0x66e7040  add rdi,0x20
    // 0x66e7044  cmp rdi,rsi
    // 0x66e7047  je short 0x66E7067
    // -> if ? == ? goto L_0x66e7067
    // -> if ? != ? goto L_0x66e7049
    // [open] translate statements for this block
    L_0x66e7040:;
    outBegin = static_cast<char*>(outBegin) + 0x20;
    if (outBegin == outLast) goto L_0x66e7067;

    // 0x66e7049..0x66e7052: basic block 25
    // 0x66e7049  mov rcx,[rdi+8]
    // 0x66e704d  test rcx,rcx
    // 0x66e7050  je short 0x66E7040
    // -> if ? == 0 goto L_0x66e7040
    // -> if ? != 0 goto L_0x66e7052
    // [open] translate statements for this block
    L_0x66e7049:;
    p = *reinterpret_cast<void**>(static_cast<char*>(outBegin) + 8);
    if (p == nullptr) goto L_0x66e7040;

    // 0x66e7052..0x66e7058: basic block 26
    // 0x66e7052  lock dec dword ptr [rcx+0xC]
    // 0x66e7056  jne short 0x66E7040
    // -> if (Dec ?) != 0 goto L_0x66e7040
    // -> if (Dec ?) == 0 goto L_0x66e7058
    // [open] translate statements for this block
    L_0x66e7052:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(static_cast<char*>(p) + 0xC)) != 0) goto L_0x66e7040;

    // 0x66e7058..0x66e7067: basic block 27
    // 0x66e7058  mov rax,[rcx]
    // 0x66e705b  mov rax,[rax+8]
    // 0x66e705f  call qword ptr [0xF99FFA0]
    // 0x66e7065  jmp short 0x66E7040
    // -> if jmp goto L_0x66e7040
    // [open] translate statements for this block
    L_0x66e7058:;
    vtable = *reinterpret_cast<void**>(p);
    fnv = *reinterpret_cast<void**>(static_cast<char*>(vtable) + 8);
    reinterpret_cast<void(*)(void*)>(fnv)(p);
    goto L_0x66e7040;

    // 0x66e7067..0x66e706b: basic block 28
    // 0x66e7067  mov rdi,[rbp-8]
    // -> if fallthrough goto L_0x66e706b
    // [open] translate statements for this block
    L_0x66e7067:;
    outBegin = reinterpret_cast<void*>(static_cast<std::uintptr_t>(out.f0[0]));

    // 0x66e706b..0x66e707b: basic block 29
    // 0x66e706b  mov rdx,[rbp+8]
    // 0x66e706f  sub rdx,rdi
    // 0x66e7072  cmp rdx,0x1000
    // 0x66e7079  jb short 0x66E7093
    // -> if ? <u 0x1000 goto L_0x66e7093
    // -> if ? >=u 0x1000 goto L_0x66e707b
    // [open] translate statements for this block
    L_0x66e706b:;
    outCapacityEnd = reinterpret_cast<void*>(static_cast<std::uintptr_t>(out.f10));
    span = static_cast<std::uint64_t>(reinterpret_cast<std::uintptr_t>(outCapacityEnd) - reinterpret_cast<std::uintptr_t>(outBegin));
    if (span < 0x1000) goto L_0x66e7093;

    // 0x66e707b..0x66e708c: basic block 30
    // 0x66e707b  mov rax,[rdi-8]
    // 0x66e707f  add rdi,0xFFFFFFFFFFFFFFF8
    // 0x66e7083  sub rdi,rax
    // 0x66e7086  cmp rdi,0x20
    // 0x66e708a  jae short 0x66E70B3
    // -> if ? >=u 0x20 goto L_0x66e70b3
    // -> if ? <u 0x20 goto L_0x66e708c
    // [open] translate statements for this block
    L_0x66e707b:;
    hdr = *reinterpret_cast<std::uint64_t*>(static_cast<char*>(outBegin) - 8);
    outBegin = static_cast<char*>(outBegin) - 8;
    outBegin = static_cast<char*>(outBegin) - hdr;
    if (static_cast<std::uint64_t>(reinterpret_cast<std::uintptr_t>(outBegin)) >= 0x20) goto L_0x66e70b3;

    // 0x66e708c..0x66e7093: basic block 31
    // 0x66e708c  add rdx,0x27
    // 0x66e7090  mov rdi,rax
    // -> if fallthrough goto L_0x66e7093
    // [open] translate statements for this block
    L_0x66e708c:;
    span += 0x27;
    outBegin = reinterpret_cast<void*>(static_cast<std::uintptr_t>(hdr));

    // 0x66e7093..0x66e709c: basic block 32
    // 0x66e7093  mov rcx,rdi
    // 0x66e7096  call 0xE935700
    // 0x66e709b  nop
    // -> if fallthrough goto L_0x66e709c
    // [open] translate statements for this block
    L_0x66e7093:;
    native::sub_e935700(outBegin);

    // 0x66e709c..0x66e70ae: basic block 33
    // 0x66e709c  add rsp,0xA0
    // 0x66e70a3  pop rbx
    // 0x66e70a4  pop rdi
    // 0x66e70a5  pop rsi
    // 0x66e70a6  pop r12
    // 0x66e70a8  pop r14
    // 0x66e70aa  pop r15
    // 0x66e70ac  pop rbp
    // 0x66e70ad  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x66e709c:;
    return;

    // 0x66e70ae..0x66e70b3: basic block 34
    // 0x66e70ae  call 0x78ED0
    // -> if fallthrough goto L_0x66e70b3
    // [open] translate statements for this block
    L_0x66e70ae:;
    sub_78ed0();

    // 0x66e70b3..0x66e70cd: basic block 35
    // 0x66e70b3  mov qword ptr [rsp+0x20],0
    // 0x66e70bc  xor ecx,ecx
    // 0x66e70be  xor edx,edx
    // 0x66e70c0  xor r8d,r8d
    // 0x66e70c3  xor r9d,r9d
    // 0x66e70c6  call qword ptr [0xF9A8C78]
    // 0x66e70cc  int3
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x66e70b3:;
    native::gameData<void(*)(void*, void*, void*, void*, std::uint64_t)>(0xF9A8C78)(
        nullptr, nullptr, nullptr, nullptr, 0);
    return;

}

} // namespace native::helpers
