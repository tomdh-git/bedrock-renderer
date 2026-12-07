// LIFT 0x567d050 size 0x1a5 1.26.62.01 sub_567d050
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_567d050.h"
#include "client/features/render/native/helpers/sub_eec6ec0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

using AllocFn = void* (*)(void*, std::size_t);
extern "C" void sub_75720(void*);

LIFT_FN(sub_567d050, "sub_567d050", 0x567d050, sub_567d050, nullptr);

// Layout offsets are checked with static_assert in sub_567d050.h.

// Verbatim call instructions from the disassembly of [0x567d050, 0x567d1f5) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x567d0d6  call qword ptr [0xF99FFA0]
0x567d0fd  call qword ptr [0xF99FFA0]
0x567d12a  call 0xEEC6EC0
0x567d14c  call 0x9B020
0x567d1af  call 0x567DBB0
0x567d1d2  call 0x9BC830
0x567d1e2  call 0x9BC830
0x567d1ef  call 0x75720
#endif

// Ranges: every instruction of [0x567d050, 0x567d1f5) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_567d050(sub_567d050_obj* obj, const sub_567d050_view* a1,
                  const sub_567d050_list* a2,
                  std::uint64_t a3, std::uint64_t a4, std::uint64_t a5) {
    std::uint64_t len;
    std::uint64_t cap = 0xF;
    std::uint64_t round;
    std::uint64_t alloc_size;
    std::uint64_t count;
    std::uint64_t remaining;
    char* data;
    char* src;
    char* p;
    void* raw;
    void* allocator;
    void** vtbl;
    AllocFn allocfn;
    InsertResult scratch;
    std::uint32_t cfg;
    void* result;

    // 0x567d050..0x567d084: basic block 0
    // 0x567d050  push rbp
    // 0x567d051  push r15
    // 0x567d053  push r14
    // 0x567d055  push r13
    // 0x567d057  push r12
    // 0x567d059  push rsi
    // 0x567d05a  push rdi
    // 0x567d05b  push rbx
    // 0x567d05c  sub rsp,0x58
    // 0x567d060  lea rbp,[rsp+0x50]
    // 0x567d065  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0x567d06d  xorps xmm0,xmm0
    // 0x567d070  movups [rcx+0x10],xmm0
    // 0x567d074  movups [rcx],xmm0
    // 0x567d077  mov rbx,[rdx+8]
    // 0x567d07b  test rbx,rbx
    // 0x567d07e  js 0x567D1EF
    // -> if *(a1+0x8) <0 0 goto L_0x567d1ef
    // -> if *(a1+0x8) >=0 0 goto L_0x567d084
    L_0x567d050:;
    reinterpret_cast<std::uint64_t*>(obj)[0] = 0;
    reinterpret_cast<std::uint64_t*>(obj)[1] = 0;
    reinterpret_cast<std::uint64_t*>(obj)[2] = 0;
    reinterpret_cast<std::uint64_t*>(obj)[3] = 0;
    len = a1->size;
    if (static_cast<std::int64_t>(len) < 0) goto L_0x567d1ef;

    // 0x567d084..0x567d0a3: basic block 1
    // 0x567d084  mov rdi,r9
    // 0x567d087  mov rsi,r8
    // 0x567d08a  mov r12,rcx
    // 0x567d08d  mov r14,[rdx]
    // 0x567d090  mov r13d,0xF
    // 0x567d096  mov r15,rcx
    // 0x567d099  cmp rbx,0x10
    // 0x567d09d  mov [rbp-0x10],rcx
    // 0x567d0a1  jb short 0x567D117
    // -> if *(a1+0x8) <u 0x10 goto L_0x567d117
    // -> if *(a1+0x8) >=u 0x10 goto L_0x567d0a3
    L_0x567d084:;
    src = reinterpret_cast<char*>(const_cast<void*>(a1->data));
    data = reinterpret_cast<char*>(obj);
    if (len < 0x10) goto L_0x567d117;

    // 0x567d0a3..0x567d0cf: basic block 2
    // 0x567d0a3  mov rdx,rbx
    // 0x567d0a6  or rdx,0xF
    // 0x567d0aa  cmp rdx,0x17
    // 0x567d0ae  mov r13d,0x16
    // 0x567d0b4  cmovae r13,rdx
    // 0x567d0b8  mov rcx,[0x1233E1A8]
    // 0x567d0bf  mov rax,[rcx]
    // 0x567d0c2  mov rax,[rax+8]
    // 0x567d0c6  cmp rdx,0xFFF
    // 0x567d0cd  jb short 0x567D0F6
    // -> if (*(a1+0x8) | 0xF) <u 0xFFF goto L_0x567d0f6
    // -> if (*(a1+0x8) | 0xF) >=u 0xFFF goto L_0x567d0cf
    L_0x567d0a3:;
    round = len | 0xF;
    cap = 0x16;
    if (round >= 0x17) cap = round;
    allocator = native::gameData<void*>(0x1233E1A8);
    vtbl = *reinterpret_cast<void***>(allocator);
    allocfn = reinterpret_cast<AllocFn>(vtbl[1]);
    if (round < 0xFFF) goto L_0x567d0f6;

    // 0x567d0cf..0x567d0e5: basic block 3
    // 0x567d0cf  lea r15,[r13+0x28]
    // 0x567d0d3  mov rdx,r15
    // 0x567d0d6  call qword ptr [0xF99FFA0]
    // 0x567d0dc  test rax,rax
    // 0x567d0df  je 0x567D1CC
    // -> if ret@567d0d6 == 0 goto L_0x567d1cc
    // -> if ret@567d0d6 != 0 goto L_0x567d0e5
    L_0x567d0cf:;
    alloc_size = cap + 0x28;
    raw = allocfn(allocator, alloc_size);
    if (raw == nullptr) goto L_0x567d1cc;

    // 0x567d0e5..0x567d0f6: basic block 4
    // 0x567d0e5  mov r15,rax
    // 0x567d0e8  add r15,0x27
    // 0x567d0ec  and r15,0xFFFFFFFFFFFFFFE0
    // 0x567d0f0  mov [r15-8],rax
    // 0x567d0f4  jmp short 0x567D10F
    // -> if jmp goto L_0x567d10f
    L_0x567d0e5:;
    {
        std::uintptr_t slot = (reinterpret_cast<std::uintptr_t>(raw) + 0x27) &
                             ~static_cast<std::uintptr_t>(0x1F);
        *reinterpret_cast<void**>(slot - 8) = raw;
        data = reinterpret_cast<char*>(slot);
    }
    goto L_0x567d10f;

    // 0x567d0f6..0x567d10f: basic block 5
    // 0x567d0f6  lea r12,[r13+1]
    // 0x567d0fa  mov rdx,r12
    // 0x567d0fd  call qword ptr [0xF99FFA0]
    // 0x567d103  mov r15,rax
    // 0x567d106  test rax,rax
    // 0x567d109  je 0x567D1DF
    // -> if ret@567d0fd == 0 goto L_0x567d1df
    // -> if ret@567d0fd != 0 goto L_0x567d10f
    L_0x567d0f6:;
    alloc_size = cap + 1;
    raw = allocfn(allocator, alloc_size);
    data = reinterpret_cast<char*>(raw);
    if (raw == nullptr) goto L_0x567d1df;

    // 0x567d10f..0x567d117: basic block 6
    // 0x567d10f  mov r12,[rbp-0x10]
    // 0x567d113  mov [r12],r15
    // -> if fallthrough goto L_0x567d117
    L_0x567d10f:;
    *reinterpret_cast<char**>(obj) = data;

    // 0x567d117..0x567d175: basic block 7
    // 0x567d117  mov [r12+0x10],rbx
    // 0x567d11c  mov [r12+0x18],r13
    // 0x567d121  mov rcx,r15
    // 0x567d124  mov rdx,r14
    // 0x567d127  mov r8,rbx
    // 0x567d12a  call 0xEEC6EC0
    // 0x567d12f  mov byte ptr [r15+rbx],0
    // 0x567d134  lea rcx,[r12+0x20]
    // 0x567d139  mov dword ptr [rbp-0x28],0
    // 0x567d140  lea rdx,[rbp-0x28]
    // 0x567d144  lea r8,[rbp-1]
    // 0x567d148  mov [rbp-0x18],rcx
    // 0x567d14c  call 0x9B020
    // 0x567d151  nop
    // 0x567d152  mov rax,[rbp+0x78]
    // 0x567d156  mov rcx,[rbp+0x70]
    // 0x567d15a  mov rdx,[rbp-0x10]
    // 0x567d15e  mov [rdx+0x60],rdi
    // 0x567d162  mov [rdx+0x68],rcx
    // 0x567d166  mov [rdx+0x70],rax
    // 0x567d16a  mov rbx,[rsi]
    // 0x567d16d  test rbx,rbx
    // 0x567d170  mov rax,rdx
    // 0x567d173  je short 0x567D1BB
    // -> if *(a2) == 0 goto L_0x567d1bb
    // -> if *(a2) != 0 goto L_0x567d175
    L_0x567d117:;
    obj->str_size = len;
    obj->str_capacity = cap;
    sub_eec6ec0(data, src, len);
    data[len] = 0;
    cfg = 0;
    sub_9b020(reinterpret_cast<RenderResourceContext*>(&obj->map),
              reinterpret_cast<const RenderResourceConfig*>(&cfg));
    obj->f60 = a3;
    obj->f68 = a4;
    obj->f70 = a5;
    count = a2->count;
    result = obj;
    if (count == 0) goto L_0x567d1bb;

    // 0x567d175..0x567d187: basic block 8
    // 0x567d175  mov rsi,[rsi+8]
    // 0x567d179  shl rbx,5
    // 0x567d17d  add rsi,0x10
    // 0x567d181  lea rdi,[rbp-0x28]
    // 0x567d185  jmp short 0x567D19A
    // -> if jmp goto L_0x567d19a
    L_0x567d175:;
    remaining = count << 5;
    p = reinterpret_cast<char*>(a2->data) + 0x10;
    goto L_0x567d19a;

    // 0x567d187..0x567d190: basic block 9
    // 0x567d187  nop [rax+rax]
    // -> if fallthrough goto L_0x567d190
    L_0x567d187:;
    // 0x567d187  nop [rax+rax]  (alignment padding, no operation)

    // 0x567d190..0x567d19a: basic block 10
    // 0x567d190  add rsi,0x20
    // 0x567d194  add rbx,0xFFFFFFFFFFFFFFE0
    // 0x567d198  je short 0x567D1BB
    // -> if (Add ?, -0x20) == 0 goto L_0x567d1bb
    // -> if (Add ?, -0x20) != 0 goto L_0x567d19a
    L_0x567d190:;
    p += 0x20;
    remaining -= 0x20;
    if (remaining == 0) goto L_0x567d1bb;

    // 0x567d19a..0x567d1a1: basic block 11
    // 0x567d19a  cmp qword ptr [rsi-8],0
    // 0x567d19f  je short 0x567D190
    // -> if ? == 0x0 goto L_0x567d190
    // -> if ? != 0x0 goto L_0x567d1a1
    L_0x567d19a:;
    if (*reinterpret_cast<std::uint64_t*>(p - 8) == 0) goto L_0x567d190;

    // 0x567d1a1..0x567d1bb: basic block 12
    // 0x567d1a1  lea r8,[rsi-0x10]
    // 0x567d1a5  mov rcx,[rbp-0x18]
    // 0x567d1a9  mov rdx,rdi
    // 0x567d1ac  mov r9,rsi
    // 0x567d1af  call 0x567DBB0
    // 0x567d1b4  nop
    // 0x567d1b5  mov rax,[rbp-0x10]
    // 0x567d1b9  jmp short 0x567D190
    // -> if jmp goto L_0x567d190
    L_0x567d1a1:;
    sub_567dbb0(reinterpret_cast<MapState*>(&obj->map), &scratch,
                reinterpret_cast<const StringView*>(p - 0x10),
                reinterpret_cast<const StringView*>(p));
    result = obj;
    goto L_0x567d190;

    // 0x567d1bb..0x567d1cc: basic block 13
    // 0x567d1bb  add rsp,0x58
    // 0x567d1bf  pop rbx
    // 0x567d1c0  pop rdi
    // 0x567d1c1  pop rsi
    // 0x567d1c2  pop r12
    // 0x567d1c4  pop r13
    // 0x567d1c6  pop r14
    // 0x567d1c8  pop r15
    // 0x567d1ca  pop rbp
    // 0x567d1cb  ret
    // -> (fall-through / ret / end)
    L_0x567d1bb:;
    return result;

    // 0x567d1cc..0x567d1df: basic block 14
    // 0x567d1cc  mov rcx,r15
    // 0x567d1cf  mov r15,rax
    // 0x567d1d2  call 0x9BC830
    // 0x567d1d7  mov rax,r15
    // 0x567d1da  jmp 0x567D0E5
    // -> if jmp goto L_0x567d0e5
    L_0x567d1cc:;
    sub_9bc830(alloc_size);
    raw = nullptr;
    goto L_0x567d0e5;

    // 0x567d1df..0x567d1ef: basic block 15
    // 0x567d1df  mov rcx,r12
    // 0x567d1e2  call 0x9BC830
    // 0x567d1e7  xor r15d,r15d
    // 0x567d1ea  jmp 0x567D10F
    // -> if jmp goto L_0x567d10f
    L_0x567d1df:;
    sub_9bc830(alloc_size);
    data = nullptr;
    goto L_0x567d10f;

    // 0x567d1ef..0x567d1f5: basic block 16
    // 0x567d1ef  call 0x75720
    // 0x567d1f4  int3
    // -> (fall-through / ret / end)
    L_0x567d1ef:;
    sub_75720(obj);
    return obj;

}

} // namespace native::helpers
