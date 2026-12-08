// LIFT 0x568ff10 size 0x421 1.26.62.01 sub_568ff10
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_568ff10.h"
#include "client/features/render/native/helpers/sub_a78940.h"
#include "client/features/render/native/helpers/sub_5689800.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"
#include "client/features/render/native/helpers/sub_e93b480.h"

#include <cstdint>
#include <cstddef>
#include <cstdlib>
#include <intrin.h>

extern "C" void sub_75b60();

namespace native::helpers {

using VFn568ff10 = void (*)(void*);
struct AllocOut568ff10 {
    void** holder;
    void* ctrl;
    std::uintptr_t offset;
    std::uint64_t pad[3];
};

static_assert(offsetof(sub_568ff10_rdx, flags) == 0x0, "sub_0x568ff10 rdx+0x0 layout");
static_assert(offsetof(sub_568ff10_r13, id) == 0x0, "sub_0x568ff10 r13+0x0 layout");
static_assert(offsetof(sub_568ff10_r15, next) == 0x0, "sub_0x568ff10 r15+0x0 layout");

LIFT_FN(sub_568ff10, "sub_568ff10", 0x568ff10, sub_568ff10, nullptr);

// Verbatim call instructions from the disassembly of [0x568ff10, 0x5690331) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x568ffb7  call 0xA78940
0x568ffe1  call qword ptr [0xF99FFA0]
0x568fff8  call qword ptr [0xF99FFA0]
0x56900f8  call 0xE93B480
0x569019e  call qword ptr [0xF99FFA0]
0x56901b8  call qword ptr [0xF99FFA0]
0x56901e1  call 0xEEC6DE0
0x5690242  call 0x5689800
0x5690289  call 0xA78940
0x56902b2  call qword ptr [0xF99FFA0]
0x56902c8  call qword ptr [0xF99FFA0]
0x56902ea  call 0xEEC6DE0
0x569032b  call 0x75B60
#endif

// Ranges: every instruction of [0x568ff10, 0x5690331) is covered by a block range comment
// and/or a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_568ff10(void* self, void* source, void* graph, void* descriptor) {
    std::byte* a1 = static_cast<std::byte*>(source);
    std::byte* desc = static_cast<std::byte*>(descriptor);
    std::byte* sentinel = static_cast<std::byte*>(graph) + 0x40;
    std::byte* chain = *reinterpret_cast<std::byte**>(sentinel);
    std::byte* self_ptr = static_cast<std::byte*>(self);
    std::uint64_t count = 0;
    std::uint64_t vec_begin = 0;
    std::byte* active = nullptr;
    std::uint64_t vec_end = 0;
    void* out_source = nullptr;
    AllocOut568ff10 ao{};
    std::uint64_t alloc_offset = 0;
    std::byte* alloc_ctrl = nullptr;
    std::uint64_t rdi_val = 0;
    std::byte* inner = nullptr;
    std::byte* inner_end = nullptr;
    std::byte* item_owner = nullptr;
    std::byte* saved_begin = nullptr;
    std::byte* saved_chain = nullptr;
    std::byte* desc_range = nullptr;
    std::byte* desc_begin = nullptr;
    std::byte* desc_end = nullptr;
    std::uint16_t* secondary_map = nullptr;
    std::uint64_t grow_used = 0;
    std::uint64_t grow_count = 0;
    std::uint64_t grow_cap = 0;
    std::uint64_t grow_new_count = 0;
    std::byte* grow_raw = nullptr;

    // 0x568ff10..0x568ff51: basic block 0
    // 0x568ff10  push rbp
    // 0x568ff11  push r15
    // 0x568ff13  push r14
    // 0x568ff15  push r13
    // 0x568ff17  push r12
    // 0x568ff19  push rsi
    // 0x568ff1a  push rdi
    // 0x568ff1b  push rbx
    // 0x568ff1c  sub rsp,0xA8
    // 0x568ff23  lea rbp,[rsp+0x80]
    // 0x568ff2b  mov qword ptr [rbp+0x20],0xFFFFFFFFFFFFFFFE
    // 0x568ff33  mov rbx,r9
    // 0x568ff36  mov r12,r8
    // 0x568ff39  mov r14,rdx
    // 0x568ff3c  mov r15,[r8+0x40]
    // 0x568ff40  add r12,0x40
    // 0x568ff44  cmp r15,r12
    // 0x568ff47  mov [rbp+0x10],rcx
    // 0x568ff4b  je 0x569001E
    // -> if *(a2+0x40) == a2+0x40 goto L_0x569001e
    // -> if *(a2+0x40) != a2+0x40 goto L_0x568ff51
    L_0x568ff10:;
    if (chain == sentinel) goto L_0x569001e; else goto L_0x568ff51;

    // 0x568ff51..0x568ff60: basic block 1
    // 0x568ff51  xor esi,esi
    // 0x568ff53  mov rax,0x8F5C28F5C28F5C29
    // 0x568ff5d  mov rcx,r15
    // -> if fallthrough goto L_0x568ff60
    L_0x568ff51:;
    count = 0;
    goto L_0x568ff60;

    // 0x568ff60..0x568ff7b: basic block 2
    // 0x568ff60  mov rdx,[rcx+0x18]
    // 0x568ff64  sub rdx,[rcx+0x10]
    // 0x568ff68  mov rcx,[rcx]
    // 0x568ff6b  sar rdx,3
    // 0x568ff6f  imul rdx,rax
    // 0x568ff73  add rsi,rdx
    // 0x568ff76  cmp rcx,r12
    // 0x568ff79  jne short 0x568FF60
    // -> if ? != a2+0x40 goto L_0x568ff60
    // -> if ? == a2+0x40 goto L_0x568ff7b
    L_0x568ff60:;
    do {
        std::int64_t diff = reinterpret_cast<std::int64_t>(*reinterpret_cast<std::byte**>(chain + 0x18))
                          - reinterpret_cast<std::int64_t>(*reinterpret_cast<std::byte**>(chain + 0x10));
        count += static_cast<std::uint64_t>(diff >> 3) * 0x8F5C28F5C28F5C29ULL;
        chain = *reinterpret_cast<std::byte**>(chain);
    } while (chain != sentinel);
    goto L_0x568ff7b;

    // 0x568ff7b..0x568ff8b: basic block 3
    // 0x568ff7b  mov rcx,[r14]
    // 0x568ff7e  test rsi,rsi
    // 0x568ff81  mov [rbp+0x18],rcx
    // 0x568ff85  je 0x5690025
    // -> if ? == 0 goto L_0x5690025
    // -> if ? != 0 goto L_0x568ff8b
    L_0x568ff7b:;
    out_source = *reinterpret_cast<void**>(a1);
    if (count == 0) goto L_0x5690025; else goto L_0x568ff8b;

    // 0x568ff8b..0x568ff9e: basic block 4
    // 0x568ff8b  mov rax,0xAAAAAAAAAAAAAAB
    // 0x568ff95  cmp rsi,rax
    // 0x568ff98  jae 0x569032B
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x569032b
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x568ff9e
    L_0x568ff8b:;
    if (count >= 0xAAAAAAAAAAAAAABULL) goto L_0x569032b; else goto L_0x568ff9e;

    // 0x568ff9e..0x568ffd1: basic block 5
    // 0x568ff9e  lea rax,[rsi*8]
    // 0x568ffa6  lea r8,[rax+rax*2]
    // 0x568ffaa  mov rcx,[rcx]
    // 0x568ffad  lea rdx,[rbp-0x60]
    // 0x568ffb1  mov r9d,1
    // 0x568ffb7  call 0xA78940
    // 0x568ffbc  nop
    // 0x568ffbd  mov rdi,[rbp-0x50]
    // 0x568ffc1  mov rax,[rbp-0x60]
    // 0x568ffc5  mov r15,[rbp-0x58]
    // 0x568ffc9  mov r13,[rax]
    // 0x568ffcc  test r15,r15
    // 0x568ffcf  je short 0x568FFFE
    // -> if ? == 0 goto L_0x568fffe
    // -> if ? != 0 goto L_0x568ffd1
    L_0x568ff9e:;
    {
        std::uint64_t bytes = count * 24;
        sub_a78940(*reinterpret_cast<void**>(out_source), &ao, reinterpret_cast<void*>(bytes), reinterpret_cast<void*>(1));
        alloc_offset = ao.offset;
        alloc_ctrl = static_cast<std::byte*>(ao.ctrl);
        vec_begin = reinterpret_cast<std::uint64_t>(*ao.holder);
    }
    if (alloc_ctrl != nullptr) goto L_0x568ffd1; else goto L_0x568fffe;

    // 0x568ffd1..0x568ffd8: basic block 6
    // 0x568ffd1  lock dec dword ptr [r15+8]
    // 0x568ffd6  jne short 0x568FFFE
    // -> if (Dec ?) != 0 goto L_0x568fffe
    // -> if (Dec ?) == 0 goto L_0x568ffd8
    L_0x568ffd1:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(alloc_ctrl + 8)) != 0) goto L_0x568fffe; else goto L_0x568ffd8;

    // 0x568ffd8..0x568ffec: basic block 7
    // 0x568ffd8  mov rax,[r15]
    // 0x568ffdb  mov rax,[rax]
    // 0x568ffde  mov rcx,r15
    // 0x568ffe1  call qword ptr [0xF99FFA0]
    // 0x568ffe7  lock dec dword ptr [r15+0xC]
    // 0x568ffec  jne short 0x568FFFE
    // -> if (Dec ?) != 0 goto L_0x568fffe
    // -> if (Dec ?) == 0 goto L_0x568ffee
    L_0x568ffd8:;
    {
        void** vt = *reinterpret_cast<void***>(alloc_ctrl);
        reinterpret_cast<VFn568ff10>(vt[0])(alloc_ctrl);
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(alloc_ctrl + 12)) != 0) goto L_0x568fffe; else goto L_0x568ffee;

    // 0x568ffee..0x568fffe: basic block 8
    // 0x568ffee  mov rax,[r15]
    // 0x568fff1  mov rax,[rax+8]
    // 0x568fff5  mov rcx,r15
    // 0x568fff8  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x568fffe
    L_0x568ffee:;
    {
        void** vt = *reinterpret_cast<void***>(alloc_ctrl);
        reinterpret_cast<VFn568ff10>(vt[1])(alloc_ctrl);
    }
    goto L_0x568fffe;

    // 0x568fffe..0x569001e: basic block 9
    // 0x568fffe  add r13,rdi
    // 0x5690001  lea rax,[rsi+rsi*2]
    // 0x5690005  lea rsi,[rax*8]
    // 0x569000d  add rsi,r13
    // 0x5690010  mov r15,[r12]
    // 0x5690014  cmp r15,r12
    // 0x5690017  jne short 0x5690033
    // -> if *(a2+0x40) != a2+0x40 goto L_0x5690033
    // -> if *(a2+0x40) == a2+0x40 goto L_0x5690019
    L_0x568fffe:;
    vec_begin += alloc_offset;
    vec_end = vec_begin + count * 24;
    chain = *reinterpret_cast<std::byte**>(sentinel);
    if (chain != sentinel) goto L_0x5690033; else goto L_0x56902f5;

    // 0x5690019..0x569001e: basic block 10
    // 0x5690019  jmp 0x56902F5
    // -> if jmp goto L_0x56902f5
    L_0x5690019:;
    goto L_0x56902f5;

    // 0x569001e..0x5690025: basic block 11
    // 0x569001e  mov rax,[r14]
    // 0x5690021  mov [rbp+0x18],rax
    // -> if fallthrough goto L_0x5690025
    L_0x569001e:;
    out_source = *reinterpret_cast<void**>(a1);
    goto L_0x5690025;

    // 0x5690025..0x5690033: basic block 12
    // 0x5690025  xor esi,esi
    // 0x5690027  xor r13d,r13d
    // 0x569002a  cmp r15,r12
    // 0x569002d  je 0x56902F5
    // -> if *(a2+0x40) == a2+0x40 goto L_0x56902f5
    // -> if *(a2+0x40) != a2+0x40 goto L_0x5690033
    L_0x5690025:;
    count = 0;
    vec_begin = 0;
    if (chain == sentinel) goto L_0x56902f5; else goto L_0x5690033;

    // 0x5690033..0x5690044: basic block 13
    // 0x5690033  mov [rbp-0x18],r12
    // 0x5690037  mov [rbp-0x10],r14
    // 0x569003b  mov r12,r13
    // 0x569003e  mov [rbp-0x20],rbx
    // 0x5690042  jmp short 0x569005D
    // -> if jmp goto L_0x569005d
    L_0x5690033:;
    active = reinterpret_cast<std::byte*>(vec_begin);
    goto L_0x569005d;

    // 0x5690044..0x5690050: basic block 14
    // 0x5690044  nop [rax+rax]
    // -> if fallthrough goto L_0x569005d
    L_0x5690044:;
    goto L_0x569005d;

    // 0x5690050..0x569005d: basic block 15
    // 0x5690050  mov r15,[r15]
    // 0x5690053  cmp r15,[rbp-0x18]
    // 0x5690057  je 0x5690211
    // -> if ? == ? goto L_0x5690211
    // -> if ? != ? goto L_0x569005d
    L_0x5690050:;
    chain = *reinterpret_cast<std::byte**>(chain);
    if (chain == sentinel) goto L_0x5690211; else goto L_0x569005d;

    // 0x569005d..0x569006a: basic block 16
    // 0x569005d  mov r14,[r15+0x10]
    // 0x5690061  mov r8,[r15+0x18]
    // 0x5690065  cmp r14,r8
    // 0x5690068  je short 0x5690050
    // -> if ? == ? goto L_0x5690050
    // -> if ? != ? goto L_0x569006a
    L_0x569005d:;
    inner = *reinterpret_cast<std::byte**>(chain + 0x10);
    inner_end = *reinterpret_cast<std::byte**>(chain + 0x18);
    if (inner == inner_end) goto L_0x5690050; else goto L_0x569006a;

    // 0x569006a..0x569007c: basic block 17
    // 0x569006a  lea rax,[r15+0x28]
    // 0x569006e  mov [rbp-8],rax
    // 0x5690072  mov [rbp],r8
    // 0x5690076  mov [rbp-0x28],r15
    // 0x569007a  jmp short 0x56900B7
    // -> if jmp goto L_0x56900b7
    L_0x569006a:;
    item_owner = chain + 0x28;
    saved_chain = chain;
    goto L_0x56900b7;

    // 0x569007c..0x5690080: basic block 18
    // 0x569007c  nop [rax]
    // -> if fallthrough goto L_0x5690080
    L_0x569007c:;
    goto L_0x5690080;

    // 0x5690080..0x5690095: basic block 19
    // 0x5690080  movzx eax,word ptr [r14+0x3C]
    // 0x5690085  mov rcx,[r15+0x6A0]
    // 0x569008c  movzx edi,word ptr [rcx+rax*2]
    // 0x5690090  cmp r12,rsi
    // 0x5690093  je short 0x569010D
    // -> if ? == ? goto L_0x569010d
    // -> if ? != ? goto L_0x5690095
    L_0x5690080:;
    {
        std::uint16_t ix = *reinterpret_cast<std::uint16_t*>(inner + 0x3c);
        std::uint16_t* type_map = *reinterpret_cast<std::uint16_t**>(chain + 0x6a0);
        rdi_val = type_map[ix];
    }
    if (active == reinterpret_cast<std::byte*>(vec_end)) goto L_0x569010d; else goto L_0x5690095;

    // 0x5690095..0x56900ab: basic block 20
    // 0x5690095  mov [r12],rdi
    // 0x5690099  mov [r12+8],r14
    // 0x569009e  mov rax,[rbp-8]
    // 0x56900a2  mov [r12+0x10],rax
    // 0x56900a7  add r12,0x18
    // -> if fallthrough goto L_0x56900ab
    L_0x5690095:;
    *reinterpret_cast<std::uint64_t*>(active) = rdi_val;
    *reinterpret_cast<std::byte**>(active + 8) = inner;
    *reinterpret_cast<std::byte**>(active + 0x10) = item_owner;
    active += 0x18;
    goto L_0x56900ab;

    // 0x56900ab..0x56900b7: basic block 21
    // 0x56900ab  add r14,0xC8
    // 0x56900b2  cmp r14,r8
    // 0x56900b5  je short 0x5690050
    // -> if ? == ? goto L_0x5690050
    // -> if ? != ? goto L_0x56900b7
    L_0x56900ab:;
    inner += 0xC8;
    if (inner == inner_end) goto L_0x5690050; else goto L_0x56900b7;

    // 0x56900b7..0x56900c6: basic block 22
    // 0x56900b7  mov rax,[r14]
    // 0x56900ba  mov ecx,eax
    // 0x56900bc  not ecx
    // 0x56900be  test ecx,0x2407008
    // 0x56900c4  jne short 0x56900AB
    // -> if (? & 0x2407008) != 0 goto L_0x56900ab
    // -> if (? & 0x2407008) == 0 goto L_0x56900c6
    L_0x56900b7:;
    {
        std::uint32_t flags = *reinterpret_cast<std::uint32_t*>(inner);
        if ((~flags & 0x2407008u) != 0) goto L_0x56900ab;
    }
    goto L_0x56900c6;

    // 0x56900c6..0x56900cf: basic block 23
    // 0x56900c6  mov rcx,[r14+8]
    // 0x56900ca  and ecx,0x40
    // 0x56900cd  je short 0x56900AB
    // -> if (? & 0x40) == 0 goto L_0x56900ab
    // -> if (? & 0x40) != 0 goto L_0x56900cf
    L_0x56900c6:;
    {
        std::uint32_t flags2 = *reinterpret_cast<std::uint32_t*>(inner + 8);
        if ((flags2 & 0x40u) == 0) goto L_0x56900ab;
    }
    goto L_0x56900cf;

    // 0x56900cf..0x56900d3: basic block 24
    // 0x56900cf  test al,1
    // 0x56900d1  je short 0x5690080
    // -> if (? & 0x1) == 0 goto L_0x5690080
    // -> if (? & 0x1) != 0 goto L_0x56900d3
    L_0x56900cf:;
    if ((*reinterpret_cast<std::uint8_t*>(inner) & 1u) == 0) goto L_0x5690080; else goto L_0x56900d3;

    // 0x56900d3..0x56900e2: basic block 25
    // 0x56900d3  mov rdi,[rbx]
    // 0x56900d6  mov rcx,[rdi]
    // 0x56900d9  mov rdx,[rdi+8]
    // 0x56900dd  cmp rcx,rdx
    // 0x56900e0  je short 0x5690080
    // -> if ? == ? goto L_0x5690080
    // -> if ? != ? goto L_0x56900e2
    L_0x56900d3:;
    desc_range = *reinterpret_cast<std::byte**>(desc);
    desc_begin = *reinterpret_cast<std::byte**>(desc_range);
    desc_end = *reinterpret_cast<std::byte**>(desc_range + 8);
    if (desc_begin == desc_end) goto L_0x5690080; else goto L_0x56900e2;

    // 0x56900e2..0x56900ee: basic block 26
    // 0x56900e2  mov rax,[r15+0x8B0]
    // 0x56900e9  test rax,rax
    // 0x56900ec  je short 0x5690080
    // -> if ? == 0 goto L_0x5690080
    // -> if ? != 0 goto L_0x56900ee
    L_0x56900e2:;
    secondary_map = *reinterpret_cast<std::uint16_t**>(chain + 0x8b0);
    if (secondary_map == nullptr) goto L_0x5690080; else goto L_0x56900ee;

    // 0x56900ee..0x569010b: basic block 27
    // 0x56900ee  movzx r8d,word ptr [r14+0x10]
    // 0x56900f3  movzx r8d,word ptr [rax+r8*2]
    // 0x56900f8  call 0xE93B480
    // 0x56900fd  mov r8,[rbp]
    // 0x5690101  cmp rax,[rdi+8]
    // 0x5690105  jne 0x5690080
    // -> if ret@56900f8 != ? goto L_0x5690080
    // -> if ret@56900f8 == ? goto L_0x569010b
    L_0x56900ee:;
    {
        std::uint16_t ix = *reinterpret_cast<std::uint16_t*>(inner + 0x10);
        std::uint16_t ch = secondary_map[ix];
        std::uintptr_t found = reinterpret_cast<std::uintptr_t>(
            native::sub_e93b480(reinterpret_cast<wchar_t*>(desc_begin),
                                reinterpret_cast<wchar_t*>(desc_end),
                                static_cast<wchar_t>(ch)));
        if (found != reinterpret_cast<std::uintptr_t>(desc_end)) goto L_0x5690080; else goto L_0x569010b;
    }

    // 0x569010b..0x569010d: basic block 28
    // 0x569010b  jmp short 0x56900AB
    // -> if jmp goto L_0x56900ab
    L_0x569010b:;
    goto L_0x56900ab;

    // 0x569010d..0x569018b: basic block 29
    // 0x569010d  mov [rbp-0x30],r13
    // 0x5690111  sub r12,r13
    // 0x5690114  mov rax,r12
    // 0x5690117  sar rax,3
    // 0x569011b  mov rcx,0xAAAAAAAAAAAAAAAB
    // 0x5690125  imul rax,rcx
    // 0x5690129  lea rbx,[rax+1]
    // 0x569012d  mov r13,rax
    // 0x5690130  shr r13,1
    // 0x5690133  mov rdx,0xAAAAAAAAAAAAAAA
    // 0x569013d  mov rcx,rdx
    // 0x5690140  sub rcx,r13
    // 0x5690143  add r13,rax
    // 0x5690146  cmp r13,rbx
    // 0x5690149  cmovbe r13,rbx
    // 0x569014d  cmp rax,rcx
    // 0x5690150  cmova r13,rdx
    // 0x5690154  lea rax,[r13*8]
    // 0x569015c  lea r8,[rax+rax*2]
    // 0x5690160  mov rax,[rbp+0x18]
    // 0x5690164  mov rcx,[rax]
    // 0x5690167  mov r9d,1
    // 0x569016d  lea rdx,[rbp-0x60]
    // 0x5690171  call 0xA78940
    // 0x5690176  nop
    // 0x5690177  mov rcx,[rbp-0x50]
    // 0x569017b  mov rax,[rbp-0x60]
    // 0x569017f  mov rsi,[rbp-0x58]
    // 0x5690183  mov r15,[rax]
    // 0x5690186  test rsi,rsi
    // 0x5690189  je short 0x56901C2
    // -> if ? == 0 goto L_0x56901c2
    // -> if ? != 0 goto L_0x569018b
    L_0x569010d:;
    saved_begin = reinterpret_cast<std::byte*>(vec_begin);
    grow_used = reinterpret_cast<std::uint64_t>(active) - vec_begin;
    grow_count = (grow_used >> 3) * 0xAAAAAAAAAAAAAAABULL;
    grow_new_count = grow_count + 1;
    grow_cap = grow_count + (grow_count >> 1);
    {
        const std::uint64_t max_count = 0xAAAAAAAAAAAAAAAULL;
        if (grow_cap <= grow_new_count) grow_cap = grow_new_count;
        if (grow_count > max_count - (grow_count >> 1)) grow_cap = max_count;
    }
    sub_a78940(*reinterpret_cast<void**>(out_source), &ao, reinterpret_cast<void*>(grow_cap * 24), reinterpret_cast<void*>(1));
    alloc_offset = ao.offset;
    alloc_ctrl = static_cast<std::byte*>(ao.ctrl);
    grow_raw = static_cast<std::byte*>(*ao.holder);
    if (alloc_ctrl == nullptr) goto L_0x56901c2; else goto L_0x569018b;

    // 0x569018b..0x5690191: basic block 30
    // 0x569018b  lock dec dword ptr [rsi+8]
    // 0x569018f  jne short 0x56901C2
    // -> if (Dec ?) != 0 goto L_0x56901c2
    // -> if (Dec ?) == 0 goto L_0x5690191
    L_0x569018b:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(alloc_ctrl + 8)) != 0) goto L_0x56901c2; else goto L_0x5690191;

    // 0x5690191..0x56901a8: basic block 31
    // 0x5690191  mov rax,[rsi]
    // 0x5690194  mov rax,[rax]
    // 0x5690197  mov [rbp+8],rcx
    // 0x569019b  mov rcx,rsi
    // 0x569019e  call qword ptr [0xF99FFA0]
    // 0x56901a4  mov rcx,[rbp+8]
    // 0x56901a8  lock dec dword ptr [rsi+0xC]
    // 0x56901ac  jne short 0x56901C2
    // -> if (Dec ?) != 0 goto L_0x56901c2
    // -> if (Dec ?) == 0 goto L_0x56901ae
    L_0x5690191:;
    {
        void** vt = *reinterpret_cast<void***>(alloc_ctrl);
        reinterpret_cast<VFn568ff10>(vt[0])(alloc_ctrl);
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(alloc_ctrl + 12)) != 0) goto L_0x56901c2; else goto L_0x56901ae;

    // 0x56901ae..0x56901c2: basic block 32
    // 0x56901ae  mov rax,[rsi]
    // 0x56901b1  mov rax,[rax+8]
    // 0x56901b5  mov rcx,rsi
    // 0x56901b8  call qword ptr [0xF99FFA0]
    // 0x56901be  mov rcx,[rbp+8]
    // -> if fallthrough goto L_0x56901c2
    L_0x56901ae:;
    {
        void** vt = *reinterpret_cast<void***>(alloc_ctrl);
        reinterpret_cast<VFn568ff10>(vt[1])(alloc_ctrl);
    }
    goto L_0x56901c2;

    // 0x56901c2..0x5690211: basic block 33
    // 0x56901c2  add r15,rcx
    // 0x56901c5  mov [r12+r15],rdi
    // 0x56901c9  mov [r12+r15+8],r14
    // 0x56901ce  mov rax,[rbp-8]
    // 0x56901d2  mov [r12+r15+0x10],rax
    // 0x56901d7  mov rcx,r15
    // 0x56901da  mov rdx,[rbp-0x30]
    // 0x56901de  mov r8,r12
    // 0x56901e1  call 0xEEC6DE0
    // 0x56901e6  lea rax,[rbx+rbx*2]
    // 0x56901ea  lea r12,[r15+rax*8]
    // 0x56901ee  lea rax,[r13*2]
    // 0x56901f6  add rax,r13
    // 0x56901f9  lea rsi,[r15+rax*8]
    // 0x56901fd  mov r13,r15
    // 0x5690200  mov rbx,[rbp-0x20]
    // 0x5690204  mov r15,[rbp-0x28]
    // 0x5690208  mov r8,[rbp]
    // 0x569020c  jmp 0x56900AB
    // -> if jmp goto L_0x56900ab
    L_0x56901c2:;
    {
        std::byte* new_base = grow_raw + alloc_offset;
        *reinterpret_cast<std::uint64_t*>(new_base + grow_used) = rdi_val;
        *reinterpret_cast<std::byte**>(new_base + grow_used + 8) = inner;
        *reinterpret_cast<std::byte**>(new_base + grow_used + 0x10) = item_owner;
        native::sub_eec6de0(new_base, saved_begin, grow_used);
        active = new_base + grow_new_count * 24;
        vec_end = reinterpret_cast<std::uint64_t>(new_base + grow_cap * 24);
        vec_begin = reinterpret_cast<std::uint64_t>(new_base);
        chain = saved_chain;
    }
    goto L_0x56900ab;

    // 0x5690211..0x569021e: basic block 34
    // 0x5690211  cmp r13,r12
    // 0x5690214  mov r14,[rbp-0x10]
    // 0x5690218  je 0x56902F5
    // -> if ? == ? goto L_0x56902f5
    // -> if ? != ? goto L_0x569021e
    L_0x5690211:;
    if (reinterpret_cast<std::byte*>(vec_begin) == active) goto L_0x56902f5; else goto L_0x569021e;

    // 0x569021e..0x5690279: basic block 35
    // 0x569021e  mov rbx,r12
    // 0x5690221  sub rbx,r13
    // 0x5690224  mov rsi,rbx
    // 0x5690227  sar rsi,3
    // 0x569022b  mov rax,0xAAAAAAAAAAAAAAAB
    // 0x5690235  imul rsi,rax
    // 0x5690239  mov rcx,r13
    // 0x569023c  mov rdx,r12
    // 0x569023f  mov r8,rsi
    // 0x5690242  call 0x5689800
    // 0x5690247  mov r15,[rbp+0x10]
    // 0x569024b  mov [r15],r14
    // 0x569024e  mov rcx,[rbp+0x18]
    // 0x5690252  mov [r15+8],rcx
    // 0x5690256  xorps xmm0,xmm0
    // 0x5690259  movups [r15+0x10],xmm0
    // 0x569025e  mov qword ptr [r15+0x20],0
    // 0x5690266  mov rax,0xAAAAAAAAAAAAAAB
    // 0x5690270  cmp rsi,rax
    // 0x5690273  jae 0x569032B
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x569032b
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x5690279
    L_0x569021e:;
    grow_used = reinterpret_cast<std::uint64_t>(active) - vec_begin;
    {
        std::uint64_t elems = (grow_used >> 3) * 0xAAAAAAAAAAAAAAABULL;
        sub_5689800(reinterpret_cast<SortElement*>(vec_begin),
                    reinterpret_cast<SortElement*>(active),
                    static_cast<std::int64_t>(elems));
        *reinterpret_cast<std::byte**>(self_ptr) = a1;
        *reinterpret_cast<void**>(self_ptr + 8) = out_source;
        *reinterpret_cast<std::uint64_t*>(self_ptr + 0x10) = 0;
        *reinterpret_cast<std::uint64_t*>(self_ptr + 0x18) = 0;
        *reinterpret_cast<std::uint64_t*>(self_ptr + 0x20) = 0;
        if (elems >= 0xAAAAAAAAAAAAAABULL) goto L_0x569032b;
    }
    goto L_0x5690279;

    // 0x5690279..0x56902a3: basic block 36
    // 0x5690279  mov rcx,[rcx]
    // 0x569027c  lea rdx,[rbp-0x60]
    // 0x5690280  mov r9d,1
    // 0x5690286  mov r8,rbx
    // 0x5690289  call 0xA78940
    // 0x569028e  nop
    // 0x569028f  mov rdi,[rbp-0x50]
    // 0x5690293  mov rax,[rbp-0x60]
    // 0x5690297  mov rsi,[rbp-0x58]
    // 0x569029b  mov r14,[rax]
    // 0x569029e  test rsi,rsi
    // 0x56902a1  je short 0x56902CE
    // -> if ? == 0 goto L_0x56902ce
    // -> if ? != 0 goto L_0x56902a3
    L_0x5690279:;
    sub_a78940(*reinterpret_cast<void**>(out_source), &ao, reinterpret_cast<void*>(grow_used), reinterpret_cast<void*>(1));
    alloc_offset = ao.offset;
    alloc_ctrl = static_cast<std::byte*>(ao.ctrl);
    grow_raw = static_cast<std::byte*>(*ao.holder);
    if (alloc_ctrl == nullptr) goto L_0x56902ce; else goto L_0x56902a3;

    // 0x56902a3..0x56902a9: basic block 37
    // 0x56902a3  lock dec dword ptr [rsi+8]
    // 0x56902a7  jne short 0x56902CE
    // -> if (Dec ?) != 0 goto L_0x56902ce
    // -> if (Dec ?) == 0 goto L_0x56902a9
    L_0x56902a3:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(alloc_ctrl + 8)) != 0) goto L_0x56902ce; else goto L_0x56902a9;

    // 0x56902a9..0x56902be: basic block 38
    // 0x56902a9  mov rax,[rsi]
    // 0x56902ac  mov rax,[rax]
    // 0x56902af  mov rcx,rsi
    // 0x56902b2  call qword ptr [0xF99FFA0]
    // 0x56902b8  lock dec dword ptr [rsi+0xC]
    // 0x56902bc  jne short 0x56902CE
    // -> if (Dec ?) != 0 goto L_0x56902ce
    // -> if (Dec ?) == 0 goto L_0x56902be
    L_0x56902a9:;
    {
        void** vt = *reinterpret_cast<void***>(alloc_ctrl);
        reinterpret_cast<VFn568ff10>(vt[0])(alloc_ctrl);
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(alloc_ctrl + 12)) != 0) goto L_0x56902ce; else goto L_0x56902be;

    // 0x56902be..0x56902ce: basic block 39
    // 0x56902be  mov rax,[rsi]
    // 0x56902c1  mov rax,[rax+8]
    // 0x56902c5  mov rcx,rsi
    // 0x56902c8  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x56902ce
    L_0x56902be:;
    {
        void** vt = *reinterpret_cast<void***>(alloc_ctrl);
        reinterpret_cast<VFn568ff10>(vt[1])(alloc_ctrl);
    }
    goto L_0x56902ce;

    // 0x56902ce..0x56902f5: basic block 40
    // 0x56902ce  add r14,rdi
    // 0x56902d1  mov [r15+0x10],r14
    // 0x56902d5  mov [r15+0x18],r14
    // 0x56902d9  lea rsi,[r14+rbx]
    // 0x56902dd  mov [r15+0x20],rsi
    // 0x56902e1  mov rcx,r14
    // 0x56902e4  mov rdx,r13
    // 0x56902e7  mov r8,rbx
    // 0x56902ea  call 0xEEC6DE0
    // 0x56902ef  mov [r15+0x18],rsi
    // 0x56902f3  jmp short 0x5690314
    // -> if jmp goto L_0x5690314
    L_0x56902ce:;
    {
        std::byte* base = grow_raw + alloc_offset;
        *reinterpret_cast<std::byte**>(self_ptr + 0x10) = base;
        *reinterpret_cast<std::byte**>(self_ptr + 0x18) = base;
        std::byte* end = base + grow_used;
        *reinterpret_cast<std::byte**>(self_ptr + 0x20) = end;
        native::sub_eec6de0(base, reinterpret_cast<std::byte*>(vec_begin), grow_used);
        *reinterpret_cast<std::byte**>(self_ptr + 0x18) = end;
    }
    goto L_0x5690314;

    // 0x56902f5..0x5690314: basic block 41
    // 0x56902f5  mov r15,[rbp+0x10]
    // 0x56902f9  mov [r15],r14
    // 0x56902fc  mov rax,[rbp+0x18]
    // 0x5690300  mov [r15+8],rax
    // 0x5690304  xorps xmm0,xmm0
    // 0x5690307  movups [r15+0x10],xmm0
    // 0x569030c  mov qword ptr [r15+0x20],0
    // -> if fallthrough goto L_0x5690314
    L_0x56902f5:;
    *reinterpret_cast<std::byte**>(self_ptr) = a1;
    *reinterpret_cast<void**>(self_ptr + 8) = out_source;
    *reinterpret_cast<std::uint64_t*>(self_ptr + 0x10) = 0;
    *reinterpret_cast<std::uint64_t*>(self_ptr + 0x18) = 0;
    *reinterpret_cast<std::uint64_t*>(self_ptr + 0x20) = 0;
    goto L_0x5690314;

    // 0x5690314..0x569032b: basic block 42
    // 0x5690314  mov rax,r15
    // 0x5690317  add rsp,0xA8
    // 0x569031e  pop rbx
    // 0x569031f  pop rdi
    // 0x5690320  pop rsi
    // 0x5690321  pop r12
    // 0x5690323  pop r13
    // 0x5690325  pop r14
    // 0x5690327  pop r15
    // 0x5690329  pop rbp
    // 0x569032a  ret
    // -> (fall-through / ret / end)
    L_0x5690314:;
    return self_ptr;

    // 0x569032b..0x5690331: basic block 43
    // 0x569032b  call 0x75B60
    // 0x5690330  int3
    // -> (fall-through / ret / end)
    L_0x569032b:;
    sub_75b60();
    std::abort();

    return self_ptr;   // unreachable; every path above returns or aborts
}

} // namespace native::helpers
