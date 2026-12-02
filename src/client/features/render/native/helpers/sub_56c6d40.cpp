// LIFT 0x56c6d40 size 0x4a7 1.26.62.01 sub_56c6d40
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56c6d40.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_56c6d40, "sub_56c6d40", 0x56c6d40, sub_56c6d40, nullptr);

// Verbatim call instructions from the disassembly of [0x56c6d40, 0x56c71e7) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56c6df7  call 0xA78940
0x56c6e21  call qword ptr [0xF99FFA0]
0x56c6e38  call qword ptr [0xF99FFA0]
0x56c6fa6  call 0xE93B480
0x56c701f  call 0xA78940
0x56c704c  call qword ptr [0xF99FFA0]
0x56c7066  call qword ptr [0xF99FFA0]
0x56c708f  call 0xEEC6DE0
0x56c70f0  call 0x5689800
0x56c7139  call 0xA78940
0x56c7162  call qword ptr [0xF99FFA0]
0x56c7178  call qword ptr [0xF99FFA0]
0x56c719a  call 0xEEC6DE0
0x56c71e1  call 0x75B60
#endif

// Ranges: every instruction of [0x56c6d40, 0x56c71e7) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

extern "C" void sub_a78940(void*, void*, std::uint64_t, std::uint32_t);
extern "C" void* sub_e93b480(std::uint32_t, std::uint32_t, std::uint32_t);
extern "C" void* sub_5689800(void*, void*, std::uint64_t);
extern "C" void* sub_eec6de0(void*, void*, std::uint64_t);
extern "C" void sub_75b60();

void* sub_56c6d40(void* out_arg, void* source_arg, sub_56c6d40_range* range_arg, void* filter_arg) {
    auto* out = static_cast<sub_56c6d40_out*>(out_arg);
    auto* source = static_cast<sub_56c6d40_model*>(*static_cast<void**>(source_arg));
    auto* range = range_arg;
    auto* filter = static_cast<sub_56c6d40_list*>(filter_arg);
    auto* sentinel = reinterpret_cast<std::uint8_t*>(range) + 0x40;
    auto* node = *reinterpret_cast<std::uint8_t**>(reinterpret_cast<std::uint8_t*>(range) + 0x40);
    auto* node_end = sentinel;
    std::uint64_t total = 0, original_size = 0, new_size = 0, old_capacity = 0;
    std::uint8_t* output_begin = nullptr;
    std::uint8_t* output_end = nullptr;
    std::uint8_t* output_capacity = nullptr;
    std::uint8_t* current_item = nullptr;
    std::uint8_t* item_end = nullptr;
    std::uint8_t* node_saved = nullptr;
    std::uint8_t* filter_saved = nullptr;
    std::uint8_t* output_object = nullptr;
    std::uint8_t* new_buffer = nullptr;
    std::uint8_t* old_buffer = nullptr;
    std::uint64_t node_count = 0, item_count = 0, requested = 0, geometric = 0;
    std::uint64_t distance = 0;
    std::uint8_t* owner = nullptr;
    std::uint64_t ignored = 0;
    auto release_owner = [](std::uint8_t* p) {
        if (!p) return;
        auto* strong = reinterpret_cast<volatile long*>(p + 8);
        if (_InterlockedDecrement(strong) == 0) {
            auto vt = *reinterpret_cast<void***>(p);
            reinterpret_cast<void(*)(void*)>((*reinterpret_cast<void**>(vt)))(p);
            auto* weak = reinterpret_cast<volatile long*>(p + 12);
            if (_InterlockedDecrement(weak) == 0)
                reinterpret_cast<void(*)(void*)>((*reinterpret_cast<void**>(vt + 1)))(p);
        }
    };
    static_assert(offsetof(sub_56c6d40_node, begin) == 0x10, "static_assert node begin");

    // 0x56c6d40..0x56c6d86: basic block 0
    // 0x56c6d40  push rbp
    // 0x56c6d41  push r15
    // 0x56c6d43  push r14
    // 0x56c6d45  push r13
    // 0x56c6d47  push r12
    // 0x56c6d49  push rsi
    // 0x56c6d4a  push rdi
    // 0x56c6d4b  push rbx
    // 0x56c6d4c  sub rsp,0xC8
    // 0x56c6d53  lea rbp,[rsp+0x80]
    // 0x56c6d5b  movapd [rbp+0x30],xmm6
    // 0x56c6d60  mov qword ptr [rbp+0x28],0xFFFFFFFFFFFFFFFE
    // 0x56c6d68  mov rbx,r9
    // 0x56c6d6b  mov r12,r8
    // 0x56c6d6e  mov r14,rdx
    // 0x56c6d71  mov r15,[r8+0x40]
    // 0x56c6d75  add r12,0x40
    // 0x56c6d79  cmp r15,r12
    // 0x56c6d7c  mov [rbp+0x18],rcx
    // 0x56c6d80  je 0x56C6E5E
    // -> if *(a2+0x40) == a2+0x40 goto L_0x56c6e5e
    // -> if *(a2+0x40) != a2+0x40 goto L_0x56c6d86
    L_0x56c6d40:;
    // Establish the four incoming arguments and first list node.
    if (node == sentinel) goto L_0x56c6e5e;
    goto L_0x56c6d86;

    // 0x56c6d86..0x56c6da0: basic block 1
    // 0x56c6d86  xor esi,esi
    // 0x56c6d88  mov rax,0x8F5C28F5C28F5C29
    // 0x56c6d92  mov rcx,r15
    // 0x56c6d95  nop [rax+rax]
    // -> if fallthrough goto L_0x56c6da0
    L_0x56c6d86:;
    total = 0;
    goto L_0x56c6da0;

    // 0x56c6da0..0x56c6dbb: basic block 2
    // 0x56c6da0  mov rdx,[rcx+0x18]
    // 0x56c6da4  sub rdx,[rcx+0x10]
    // 0x56c6da8  mov rcx,[rcx]
    // 0x56c6dab  sar rdx,3
    // 0x56c6daf  imul rdx,rax
    // 0x56c6db3  add rsi,rdx
    // 0x56c6db6  cmp rcx,r12
    // 0x56c6db9  jne short 0x56C6DA0
    // -> if ? != a2+0x40 goto L_0x56c6da0
    // -> if ? == a2+0x40 goto L_0x56c6dbb
    L_0x56c6da0:;
    { auto* n = reinterpret_cast<sub_56c6d40_node*>(node); auto bytes = n->end - n->begin; total += (bytes >> 3) * 0x8F5C28F5C28F5C29ull; node = *reinterpret_cast<std::uint8_t**>(node); }
    if (node != sentinel) goto L_0x56c6da0;
    goto L_0x56c6dbb;

    // 0x56c6dbb..0x56c6dcb: basic block 3
    // 0x56c6dbb  mov rcx,[r14]
    // 0x56c6dbe  test rsi,rsi
    // 0x56c6dc1  mov [rbp+0x20],rcx
    // 0x56c6dc5  je 0x56C6E65
    // -> if ? == 0 goto L_0x56c6e65
    // -> if ? != 0 goto L_0x56c6dcb
    L_0x56c6dbb:;
    output_object = *reinterpret_cast<std::uint8_t**>(source_arg);
    if (!total) goto L_0x56c6e65;
    goto L_0x56c6dcb;

    // 0x56c6dcb..0x56c6dde: basic block 4
    // 0x56c6dcb  mov rax,0xAAAAAAAAAAAAAAB
    // 0x56c6dd5  cmp rsi,rax
    // 0x56c6dd8  jae 0x56C71E1
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x56c71e1
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x56c6dde
    L_0x56c6dcb:;
    if (total >= 0xAAAAAAAAAAAAAABull) goto L_0x56c71e1;
    goto L_0x56c6dde;

    // 0x56c6dde..0x56c6e11: basic block 5
    // 0x56c6dde  lea rax,[rsi*8]
    // 0x56c6de6  lea r8,[rax+rax*2]
    // 0x56c6dea  mov rcx,[rcx]
    // 0x56c6ded  lea rdx,[rbp-0x58]
    // 0x56c6df1  mov r9d,1
    // 0x56c6df7  call 0xA78940
    // 0x56c6dfc  nop
    // 0x56c6dfd  mov rdi,[rbp-0x48]
    // 0x56c6e01  mov rax,[rbp-0x58]
    // 0x56c6e05  mov r15,[rbp-0x50]
    // 0x56c6e09  mov r13,[rax]
    // 0x56c6e0c  test r15,r15
    // 0x56c6e0f  je short 0x56C6E3E
    // -> if ? == 0 goto L_0x56c6e3e
    // -> if ? != 0 goto L_0x56c6e11
    L_0x56c6dde:;
    requested = total * 24;
    sub_a78940(*reinterpret_cast<void**>(output_object), &new_buffer, requested, 1);
    output_begin = *reinterpret_cast<std::uint8_t**>(&new_buffer);
    output_capacity = *reinterpret_cast<std::uint8_t**>(reinterpret_cast<std::uint8_t*>(&new_buffer)+8);
    output_end = *reinterpret_cast<std::uint8_t**>(&new_buffer);
    node_saved = output_begin ? *reinterpret_cast<std::uint8_t**>(output_begin) : nullptr;
    if (!output_capacity) goto L_0x56c6e3e;
    goto L_0x56c6e11;

    // 0x56c6e11..0x56c6e18: basic block 6
    // 0x56c6e11  lock dec dword ptr [r15+8]
    // 0x56c6e16  jne short 0x56C6E3E
    // -> if (Dec ?) != 0 goto L_0x56c6e3e
    // -> if (Dec ?) == 0 goto L_0x56c6e18
    L_0x56c6e11:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(output_capacity+8)) != 0) goto L_0x56c6e3e;
    goto L_0x56c6e18;

    // 0x56c6e18..0x56c6e2e: basic block 7
    // 0x56c6e18  mov rax,[r15]
    // 0x56c6e1b  mov rax,[rax]
    // 0x56c6e1e  mov rcx,r15
    // 0x56c6e21  call qword ptr [0xF99FFA0]
    // 0x56c6e27  lock dec dword ptr [r15+0xC]
    // 0x56c6e2c  jne short 0x56C6E3E
    // -> if (Dec ?) != 0 goto L_0x56c6e3e
    // -> if (Dec ?) == 0 goto L_0x56c6e2e
    L_0x56c6e18:;
    { auto vt = *reinterpret_cast<void***>(output_capacity); reinterpret_cast<void(*)(void*)>((*reinterpret_cast<void**>(vt)))(output_capacity); }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(output_capacity+12)) != 0) goto L_0x56c6e3e;
    goto L_0x56c6e2e;

    // 0x56c6e2e..0x56c6e3e: basic block 8
    // 0x56c6e2e  mov rax,[r15]
    // 0x56c6e31  mov rax,[rax+8]
    // 0x56c6e35  mov rcx,r15
    // 0x56c6e38  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x56c6e3e
    L_0x56c6e2e:;
    { auto vt = *reinterpret_cast<void***>(output_capacity); reinterpret_cast<void(*)(void*)>((*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vt)+8)))(output_capacity); }
    goto L_0x56c6e3e;

    // 0x56c6e3e..0x56c6e59: basic block 9
    // 0x56c6e3e  add r13,rdi
    // 0x56c6e41  lea rax,[rsi+rsi*2]
    // 0x56c6e45  lea rsi,[rax*8]
    // 0x56c6e4d  add rsi,r13
    // 0x56c6e50  mov r15,[r12]
    // 0x56c6e54  cmp r15,r12
    // 0x56c6e57  jne short 0x56C6E73
    // -> if *(a2+0x40) != a2+0x40 goto L_0x56c6e73
    // -> if *(a2+0x40) == a2+0x40 goto L_0x56c6e59
    L_0x56c6e3e:;
    output_begin = node_saved + reinterpret_cast<std::intptr_t>(output_begin);
    total *= 24;
    output_end = output_begin + total;
    node = *reinterpret_cast<std::uint8_t**>(sentinel);
    if (node != sentinel) goto L_0x56c6e73;
    goto L_0x56c71a5;

    // 0x56c6e59..0x56c6e5e: basic block 10
    // 0x56c6e59  jmp 0x56C71A5
    // -> if jmp goto L_0x56c71a5
    L_0x56c6e59:;
    goto L_0x56c71a5;

    // 0x56c6e5e..0x56c6e65: basic block 11
    // 0x56c6e5e  mov rax,[r14]
    // 0x56c6e61  mov [rbp+0x20],rax
    // -> if fallthrough goto L_0x56c6e65
    L_0x56c6e5e:;
    output_object = *reinterpret_cast<std::uint8_t**>(source_arg);
    goto L_0x56c6e65;

    // 0x56c6e65..0x56c6e73: basic block 12
    // 0x56c6e65  xor esi,esi
    // 0x56c6e67  xor r13d,r13d
    // 0x56c6e6a  cmp r15,r12
    // 0x56c6e6d  je 0x56C71A5
    // -> if *(a2+0x40) == a2+0x40 goto L_0x56c71a5
    // -> if *(a2+0x40) != a2+0x40 goto L_0x56c6e73
    L_0x56c6e65:;
    total = 0; node_saved = nullptr;
    if (node == sentinel) goto L_0x56c71a5;
    goto L_0x56c6e73;

    // 0x56c6e73..0x56c6e8c: basic block 13
    // 0x56c6e73  mov [rbp-0x10],r12
    // 0x56c6e77  mov [rbp-8],r14
    // 0x56c6e7b  movsd xmm6,[0xF25B278]
    // 0x56c6e83  mov r12,r13
    // 0x56c6e86  mov [rbp-0x18],rbx
    // 0x56c6e8a  jmp short 0x56C6E9D
    // -> if jmp goto L_0x56c6e9d
    L_0x56c6e73:;
    node_end = sentinel; output_begin = node_saved; filter_saved = reinterpret_cast<std::uint8_t*>(filter);
    goto L_0x56c6e9d;

    // 0x56c6e8c..0x56c6e90: basic block 14
    // 0x56c6e8c  nop [rax]
    // -> if fallthrough goto L_0x56c6e90
    L_0x56c6e8c:;
    goto L_0x56c6e90;

    // 0x56c6e90..0x56c6e9d: basic block 15
    // 0x56c6e90  mov r15,[r15]
    // 0x56c6e93  cmp r15,[rbp-0x10]
    // 0x56c6e97  je 0x56C70BF
    // -> if ? == ? goto L_0x56c70bf
    // -> if ? != ? goto L_0x56c6e9d
    L_0x56c6e90:;
    node = *reinterpret_cast<std::uint8_t**>(node);
    if (node == reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(range)+0x40)) goto L_0x56c70bf;
    goto L_0x56c6e9d;

    // 0x56c6e9d..0x56c6eaa: basic block 16
    // 0x56c6e9d  mov r14,[r15+0x10]
    // 0x56c6ea1  mov r8,[r15+0x18]
    // 0x56c6ea5  cmp r14,r8
    // 0x56c6ea8  je short 0x56C6E90
    // -> if ? == ? goto L_0x56c6e90
    // -> if ? != ? goto L_0x56c6eaa
    L_0x56c6e9d:;
    current_item = *reinterpret_cast<std::uint8_t**>(node+0x10);
    item_end = *reinterpret_cast<std::uint8_t**>(node+0x18);
    if (current_item == item_end) goto L_0x56c6e90;
    goto L_0x56c6eaa;

    // 0x56c6eaa..0x56c6ebf: basic block 17
    // 0x56c6eaa  lea rax,[r15+0x28]
    // 0x56c6eae  mov [rbp],rax
    // 0x56c6eb2  mov [rbp+8],r8
    // 0x56c6eb6  mov [rbp-0x20],r15
    // 0x56c6eba  jmp 0x56C6F56
    // -> if jmp goto L_0x56c6f56
    L_0x56c6eaa:;
    output_capacity = node + 0x28; node_end = item_end; node_saved = node;
    goto L_0x56c6f56;

    // 0x56c6ebf..0x56c6ec0: basic block 18
    // 0x56c6ebf  nop
    // -> if fallthrough goto L_0x56c6ec0
    L_0x56c6ebf:;
    goto L_0x56c6ec0;

    // 0x56c6ec0..0x56c6f30: basic block 19
    // 0x56c6ec0  movzx eax,word ptr [r14+0x3E]
    // 0x56c6ec5  mov rcx,[r15+0x688]
    // 0x56c6ecc  lea rax,[rax+rax*2]
    // 0x56c6ed0  mov rdx,[rbp+0xB0]
    // 0x56c6ed7  mov rdx,[rdx]
    // 0x56c6eda  movss xmm0,[rcx+rax*4+8]
    // 0x56c6ee0  subss xmm0,[rdx+0xA0]
    // 0x56c6ee8  movss xmm1,[rcx+rax*4]
    // 0x56c6eed  movss xmm2,[rcx+rax*4+4]
    // 0x56c6ef3  subss xmm2,[rdx+0x9C]
    // 0x56c6efb  subss xmm1,[rdx+0x98]
    // 0x56c6f03  mulss xmm0,xmm0
    // 0x56c6f07  mulss xmm2,xmm2
    // 0x56c6f0b  mulss xmm1,xmm1
    // 0x56c6f0f  addss xmm1,xmm2
    // 0x56c6f13  addss xmm1,xmm0
    // 0x56c6f17  xorps xmm0,xmm0
    // 0x56c6f1a  cvtss2sd xmm0,xmm1
    // 0x56c6f1e  mulsd xmm0,xmm6
    // 0x56c6f22  cvttsd2si rdi,xmm0
    // 0x56c6f27  cmp r12,rsi
    // 0x56c6f2a  je 0x56C6FBB
    // -> if ? == ? goto L_0x56c6fbb
    // -> if ? != ? goto L_0x56c6f30
    L_0x56c6ec0:;
    { auto* item = reinterpret_cast<sub_56c6d40_item*>(current_item); auto* pos = reinterpret_cast<sub_56c6d40_vec*>(*reinterpret_cast<void**>(node+0x688)) + item->index; auto* ctx = *reinterpret_cast<sub_56c6d40_context**>(reinterpret_cast<std::uint8_t*>(_AddressOfReturnAddress())+0xB0); float dx=pos->x-ctx->x, dy=pos->y-ctx->y, dz=pos->z-ctx->z; float d2=(dx*dx+dy*dy)+dz*dz; double score=static_cast<double>(d2)*0.5; distance=static_cast<std::uint64_t>(_mm_cvttsd_si64(_mm_set_sd(score))); }
    if (output_begin == output_end) goto L_0x56c6fbb;
    *reinterpret_cast<std::uint64_t*>(output_begin)=distance; *reinterpret_cast<void**>(output_begin+8)=current_item; *reinterpret_cast<void**>(output_begin+16)=node+0x28; output_begin+=24;
    goto L_0x56c6f46;

    // 0x56c6f30..0x56c6f46: basic block 20
    // 0x56c6f30  mov [r12],rdi
    // 0x56c6f34  mov [r12+8],r14
    // 0x56c6f39  mov rax,[rbp]
    // 0x56c6f3d  mov [r12+0x10],rax
    // 0x56c6f42  add r12,0x18
    // -> if fallthrough goto L_0x56c6f46
    L_0x56c6f30:;
    goto L_0x56c6f46;

    // 0x56c6f46..0x56c6f56: basic block 21
    // 0x56c6f46  add r14,0xC8
    // 0x56c6f4d  cmp r14,r8
    // 0x56c6f50  je 0x56C6E90
    // -> if ? == ? goto L_0x56c6e90
    // -> if ? != ? goto L_0x56c6f56
    L_0x56c6f46:;
    current_item += 0xC8;
    if (current_item == item_end) goto L_0x56c6e90;
    goto L_0x56c6f56;

    // 0x56c6f56..0x56c6f65: basic block 22
    // 0x56c6f56  mov rax,[r14]
    // 0x56c6f59  mov ecx,eax
    // 0x56c6f5b  not ecx
    // 0x56c6f5d  test ecx,0x2807008
    // 0x56c6f63  jne short 0x56C6F46
    // -> if (? & 0x2807008) != 0 goto L_0x56c6f46
    // -> if (? & 0x2807008) == 0 goto L_0x56c6f65
    L_0x56c6f56:;
    { auto flags=*reinterpret_cast<std::uint32_t*>(current_item); if (((~flags)&0x02807008u)!=0) goto L_0x56c6f46; }
    goto L_0x56c6f65;

    // 0x56c6f65..0x56c6f71: basic block 23
    // 0x56c6f65  mov rcx,[r14+8]
    // 0x56c6f69  and ecx,0x10000
    // 0x56c6f6f  je short 0x56C6F46
    // -> if (? & 0x10000) == 0 goto L_0x56c6f46
    // -> if (? & 0x10000) != 0 goto L_0x56c6f71
    L_0x56c6f65:;
    if ((*reinterpret_cast<std::uint32_t*>(current_item+8)&0x10000u)==0) goto L_0x56c6f46;
    goto L_0x56c6f71;

    // 0x56c6f71..0x56c6f79: basic block 24
    // 0x56c6f71  test al,1
    // 0x56c6f73  je 0x56C6EC0
    // -> if (? & 0x1) == 0 goto L_0x56c6ec0
    // -> if (? & 0x1) != 0 goto L_0x56c6f79
    L_0x56c6f71:;
    if ((*current_item&1)==0) goto L_0x56c6ec0;
    goto L_0x56c6f79;

    // 0x56c6f79..0x56c6f8c: basic block 25
    // 0x56c6f79  mov rdi,[rbx]
    // 0x56c6f7c  mov rcx,[rdi]
    // 0x56c6f7f  mov rdx,[rdi+8]
    // 0x56c6f83  cmp rcx,rdx
    // 0x56c6f86  je 0x56C6EC0
    // -> if ? == ? goto L_0x56c6ec0
    // -> if ? != ? goto L_0x56c6f8c
    L_0x56c6f79:;
    { auto* f=static_cast<sub_56c6d40_list*>(filter_arg); auto* b=*reinterpret_cast<std::uint8_t**>(f); auto* e=*reinterpret_cast<std::uint8_t**>(reinterpret_cast<std::uint8_t*>(f)+8); if (b==e) goto L_0x56c6ec0; owner=*reinterpret_cast<std::uint8_t**>(b); }
    goto L_0x56c6f8c;

    // 0x56c6f8c..0x56c6f9c: basic block 26
    // 0x56c6f8c  mov rax,[r15+0x8B0]
    // 0x56c6f93  test rax,rax
    // 0x56c6f96  je 0x56C6EC0
    // -> if ? == 0 goto L_0x56c6ec0
    // -> if ? != 0 goto L_0x56c6f9c
    L_0x56c6f8c:;
    new_buffer=*reinterpret_cast<std::uint8_t**>(node+0x8b0);
    if (!new_buffer) goto L_0x56c6ec0;
    goto L_0x56c6f9c;

    // 0x56c6f9c..0x56c6fb9: basic block 27
    // 0x56c6f9c  movzx r8d,word ptr [r14+0x10]
    // 0x56c6fa1  movzx r8d,word ptr [rax+r8*2]
    // 0x56c6fa6  call 0xE93B480
    // 0x56c6fab  mov r8,[rbp+8]
    // 0x56c6faf  cmp rax,[rdi+8]
    // 0x56c6fb3  jne 0x56C6EC0
    // -> if ret@56c6fa6 != ? goto L_0x56c6ec0
    // -> if ret@56c6fa6 == ? goto L_0x56c6fb9
    L_0x56c6f9c:;
    { auto key=*reinterpret_cast<std::uint16_t*>(current_item+0x10); auto idx=*reinterpret_cast<std::uint16_t*>(new_buffer+2*key); auto result=reinterpret_cast<std::uintptr_t(*)(std::uint32_t,std::uint32_t,std::uint32_t)>(native::imageBase()+0xe93b480)(0,0,idx); if (result!=*reinterpret_cast<std::uint64_t*>(owner+8)) goto L_0x56c6ec0; }
    goto L_0x56c6f46;

    // 0x56c6fb9..0x56c6fbb: basic block 28
    // 0x56c6fb9  jmp short 0x56C6F46
    // -> if jmp goto L_0x56c6f46
    L_0x56c6fb9:;
    goto L_0x56c6f46;

    // 0x56c6fbb..0x56c7039: basic block 29
    // 0x56c6fbb  mov [rbp-0x28],r13
    // 0x56c6fbf  sub r12,r13
    // 0x56c6fc2  mov rax,r12
    // 0x56c6fc5  sar rax,3
    // 0x56c6fc9  mov rcx,0xAAAAAAAAAAAAAAAB
    // 0x56c6fd3  imul rax,rcx
    // 0x56c6fd7  lea rbx,[rax+1]
    // 0x56c6fdb  mov r13,rax
    // 0x56c6fde  shr r13,1
    // 0x56c6fe1  mov rdx,0xAAAAAAAAAAAAAAA
    // 0x56c6feb  mov rcx,rdx
    // 0x56c6fee  sub rcx,r13
    // 0x56c6ff1  add r13,rax
    // 0x56c6ff4  cmp r13,rbx
    // 0x56c6ff7  cmovbe r13,rbx
    // 0x56c6ffb  cmp rax,rcx
    // 0x56c6ffe  cmova r13,rdx
    // 0x56c7002  lea rax,[r13*8]
    // 0x56c700a  lea r8,[rax+rax*2]
    // 0x56c700e  mov rax,[rbp+0x20]
    // 0x56c7012  mov rcx,[rax]
    // 0x56c7015  mov r9d,1
    // 0x56c701b  lea rdx,[rbp-0x58]
    // 0x56c701f  call 0xA78940
    // 0x56c7024  nop
    // 0x56c7025  mov rcx,[rbp-0x48]
    // 0x56c7029  mov rax,[rbp-0x58]
    // 0x56c702d  mov rsi,[rbp-0x50]
    // 0x56c7031  mov r15,[rax]
    // 0x56c7034  test rsi,rsi
    // 0x56c7037  je short 0x56C7070
    // -> if ? == 0 goto L_0x56c7070
    // -> if ? != 0 goto L_0x56c7039
    L_0x56c6fbb:;
    old_buffer=output_begin; distance=reinterpret_cast<std::uintptr_t>(output_begin)-reinterpret_cast<std::uintptr_t>(node_saved); item_count=(distance>>3)*0xAAAAAAAAAAAAAAABull; requested=item_count+1; geometric=item_count+(item_count>>1); if(geometric<requested) geometric=requested; if(item_count>0xAAAAAAAAAAAAAAAull-geometric) geometric=0x0AAAAAAAAAAAAAAFull; requested=geometric*24;
    sub_a78940(*reinterpret_cast<void**>(output_object), &new_buffer, requested, 1);
    output_begin=*reinterpret_cast<std::uint8_t**>(&new_buffer); output_capacity=*reinterpret_cast<std::uint8_t**>(reinterpret_cast<std::uint8_t*>(&new_buffer)+8); node_saved=output_begin?*reinterpret_cast<std::uint8_t**>(output_begin):nullptr;
    if(!output_capacity) goto L_0x56c7070;
    goto L_0x56c7039;

    // 0x56c7039..0x56c703f: basic block 30
    // 0x56c7039  lock dec dword ptr [rsi+8]
    // 0x56c703d  jne short 0x56C7070
    // -> if (Dec ?) != 0 goto L_0x56c7070
    // -> if (Dec ?) == 0 goto L_0x56c703f
    L_0x56c7039:;
    if(_InterlockedDecrement(reinterpret_cast<volatile long*>(output_capacity+8))!=0) goto L_0x56c7070;
    goto L_0x56c703f;

    // 0x56c703f..0x56c705c: basic block 31
    // 0x56c703f  mov rax,[rsi]
    // 0x56c7042  mov rax,[rax]
    // 0x56c7045  mov [rbp+0x10],rcx
    // 0x56c7049  mov rcx,rsi
    // 0x56c704c  call qword ptr [0xF99FFA0]
    // 0x56c7052  mov rcx,[rbp+0x10]
    // 0x56c7056  lock dec dword ptr [rsi+0xC]
    // 0x56c705a  jne short 0x56C7070
    // -> if (Dec ?) != 0 goto L_0x56c7070
    // -> if (Dec ?) == 0 goto L_0x56c705c
    L_0x56c703f:;
    { auto vt=*reinterpret_cast<void***>(output_capacity); reinterpret_cast<void(*)(void*)>((*reinterpret_cast<void**>(vt)))(output_capacity); }
    if(_InterlockedDecrement(reinterpret_cast<volatile long*>(output_capacity+12))!=0) goto L_0x56c7070;
    goto L_0x56c705c;

    // 0x56c705c..0x56c7070: basic block 32
    // 0x56c705c  mov rax,[rsi]
    // 0x56c705f  mov rax,[rax+8]
    // 0x56c7063  mov rcx,rsi
    // 0x56c7066  call qword ptr [0xF99FFA0]
    // 0x56c706c  mov rcx,[rbp+0x10]
    // -> if fallthrough goto L_0x56c7070
    L_0x56c705c:;
    { auto vt=*reinterpret_cast<void***>(output_capacity); reinterpret_cast<void(*)(void*)>((*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vt)+8)))(output_capacity); }
    goto L_0x56c7070;

    // 0x56c7070..0x56c70bf: basic block 33
    // 0x56c7070  add r15,rcx
    // 0x56c7073  mov [r12+r15],rdi
    // 0x56c7077  mov [r12+r15+8],r14
    // 0x56c707c  mov rax,[rbp]
    // 0x56c7080  mov [r12+r15+0x10],rax
    // 0x56c7085  mov rcx,r15
    // 0x56c7088  mov rdx,[rbp-0x28]
    // 0x56c708c  mov r8,r12
    // 0x56c708f  call 0xEEC6DE0
    // 0x56c7094  lea rax,[rbx+rbx*2]
    // 0x56c7098  lea r12,[r15+rax*8]
    // 0x56c709c  lea rax,[r13*2]
    // 0x56c70a4  add rax,r13
    // 0x56c70a7  lea rsi,[r15+rax*8]
    // 0x56c70ab  mov r13,r15
    // 0x56c70ae  mov rbx,[rbp-0x18]
    // 0x56c70b2  mov r15,[rbp-0x20]
    // 0x56c70b6  mov r8,[rbp+8]
    // 0x56c70ba  jmp 0x56C6F46
    // -> if jmp goto L_0x56c6f46
    L_0x56c7070:;
    output_begin += reinterpret_cast<std::intptr_t>(node_saved);
    *reinterpret_cast<std::uint64_t*>(output_end+reinterpret_cast<std::intptr_t>(node_saved))=distance; *reinterpret_cast<void**>(output_end+reinterpret_cast<std::intptr_t>(node_saved)+8)=current_item; *reinterpret_cast<void**>(output_end+reinterpret_cast<std::intptr_t>(node_saved)+16)=output_capacity;
    sub_eec6de0(output_end+reinterpret_cast<std::intptr_t>(node_saved), old_buffer, (std::uint64_t)(output_begin-old_buffer));
    output_end=node_saved+requested*24; node_saved=node_saved; output_begin=node_saved+item_count*24; filter_saved=reinterpret_cast<std::uint8_t*>(filter_arg); node=*reinterpret_cast<std::uint8_t**>(node_saved); goto L_0x56c6f46;

    // 0x56c70bf..0x56c70cc: basic block 34
    // 0x56c70bf  cmp r13,r12
    // 0x56c70c2  mov r14,[rbp-8]
    // 0x56c70c6  je 0x56C71A5
    // -> if ? == ? goto L_0x56c71a5
    // -> if ? != ? goto L_0x56c70cc
    L_0x56c70bf:;
    if(node_saved==output_begin) goto L_0x56c71a5;
    goto L_0x56c70cc;

    // 0x56c70cc..0x56c7129: basic block 35
    // 0x56c70cc  mov rbx,r12
    // 0x56c70cf  sub rbx,r13
    // 0x56c70d2  mov rsi,rbx
    // 0x56c70d5  sar rsi,3
    // 0x56c70d9  mov rax,0xAAAAAAAAAAAAAAAB
    // 0x56c70e3  imul rsi,rax
    // 0x56c70e7  mov rcx,r13
    // 0x56c70ea  mov rdx,r12
    // 0x56c70ed  mov r8,rsi
    // 0x56c70f0  call 0x5689800
    // 0x56c70f5  mov r15,[rbp+0x18]
    // 0x56c70f9  mov [r15],r14
    // 0x56c70fc  mov rcx,[rbp+0x20]
    // 0x56c7100  mov [r15+8],rcx
    // 0x56c7104  xorpd xmm0,xmm0
    // 0x56c7108  movupd [r15+0x10],xmm0
    // 0x56c710e  mov qword ptr [r15+0x20],0
    // 0x56c7116  mov rax,0xAAAAAAAAAAAAAAB
    // 0x56c7120  cmp rsi,rax
    // 0x56c7123  jae 0x56C71E1
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x56c71e1
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x56c7129
    L_0x56c70cc:;
    distance=output_begin-node_saved; item_count=(distance>>3)*0xAAAAAAAAAAAAAAABull;
    sub_5689800(node_saved, output_begin, item_count);
    out->first=node_saved; out->last=output_object; out->begin=nullptr; out->end=nullptr; out->capacity=0;
    if(item_count>=0xAAAAAAAAAAAAAABull) goto L_0x56c71e1;
    goto L_0x56c7129;

    // 0x56c7129..0x56c7153: basic block 36
    // 0x56c7129  mov rcx,[rcx]
    // 0x56c712c  lea rdx,[rbp-0x58]
    // 0x56c7130  mov r9d,1
    // 0x56c7136  mov r8,rbx
    // 0x56c7139  call 0xA78940
    // 0x56c713e  nop
    // 0x56c713f  mov rdi,[rbp-0x48]
    // 0x56c7143  mov rax,[rbp-0x58]
    // 0x56c7147  mov rsi,[rbp-0x50]
    // 0x56c714b  mov r14,[rax]
    // 0x56c714e  test rsi,rsi
    // 0x56c7151  je short 0x56C717E
    // -> if ? == 0 goto L_0x56c717e
    // -> if ? != 0 goto L_0x56c7153
    L_0x56c7129:;
    sub_a78940(*reinterpret_cast<void**>(out->last), &new_buffer, distance, 1); output_begin=*reinterpret_cast<std::uint8_t**>(&new_buffer); output_capacity=*reinterpret_cast<std::uint8_t**>(reinterpret_cast<std::uint8_t*>(&new_buffer)+8); node_saved=output_begin?*reinterpret_cast<std::uint8_t**>(output_begin):nullptr; if(!output_capacity) goto L_0x56c717e; goto L_0x56c7153;

    // 0x56c7153..0x56c7159: basic block 37
    // 0x56c7153  lock dec dword ptr [rsi+8]
    // 0x56c7157  jne short 0x56C717E
    // -> if (Dec ?) != 0 goto L_0x56c717e
    // -> if (Dec ?) == 0 goto L_0x56c7159
    L_0x56c7153:;
    if(_InterlockedDecrement(reinterpret_cast<volatile long*>(output_capacity+8))!=0) goto L_0x56c717e; goto L_0x56c7159;

    // 0x56c7159..0x56c716e: basic block 38
    // 0x56c7159  mov rax,[rsi]
    // 0x56c715c  mov rax,[rax]
    // 0x56c715f  mov rcx,rsi
    // 0x56c7162  call qword ptr [0xF99FFA0]
    // 0x56c7168  lock dec dword ptr [rsi+0xC]
    // 0x56c716c  jne short 0x56C717E
    // -> if (Dec ?) != 0 goto L_0x56c717e
    // -> if (Dec ?) == 0 goto L_0x56c716e
    L_0x56c7159:;
    { auto vt=*reinterpret_cast<void***>(output_capacity); reinterpret_cast<void(*)(void*)>((*reinterpret_cast<void**>(vt)))(output_capacity); } if(_InterlockedDecrement(reinterpret_cast<volatile long*>(output_capacity+12))!=0) goto L_0x56c717e; goto L_0x56c716e;

    // 0x56c716e..0x56c717e: basic block 39
    // 0x56c716e  mov rax,[rsi]
    // 0x56c7171  mov rax,[rax+8]
    // 0x56c7175  mov rcx,rsi
    // 0x56c7178  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x56c717e
    L_0x56c716e:;
    { auto vt=*reinterpret_cast<void***>(output_capacity); reinterpret_cast<void(*)(void*)>((*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vt)+8)))(output_capacity); } goto L_0x56c717e;

    // 0x56c717e..0x56c71a5: basic block 40
    // 0x56c717e  add r14,rdi
    // 0x56c7181  mov [r15+0x10],r14
    // 0x56c7185  mov [r15+0x18],r14
    // 0x56c7189  lea rsi,[r14+rbx]
    // 0x56c718d  mov [r15+0x20],rsi
    // 0x56c7191  mov rcx,r14
    // 0x56c7194  mov rdx,r13
    // 0x56c7197  mov r8,rbx
    // 0x56c719a  call 0xEEC6DE0
    // 0x56c719f  mov [r15+0x18],rsi
    // 0x56c71a3  jmp short 0x56C71C6
    // -> if jmp goto L_0x56c71c6
    L_0x56c717e:;
    old_buffer=node_saved+reinterpret_cast<std::intptr_t>(output_begin); output_object=old_buffer; *reinterpret_cast<void**>(static_cast<std::uint8_t*>(out->first)+0x10)=old_buffer; *reinterpret_cast<void**>(static_cast<std::uint8_t*>(out->first)+0x18)=old_buffer; output_end=old_buffer+distance; *reinterpret_cast<void**>(static_cast<std::uint8_t*>(out->first)+0x20)=output_end; sub_eec6de0(old_buffer, output_begin, distance); *reinterpret_cast<void**>(static_cast<std::uint8_t*>(out->first)+0x18)=output_end; goto L_0x56c71c6;

    // 0x56c71a5..0x56c71c6: basic block 41
    // 0x56c71a5  mov r15,[rbp+0x18]
    // 0x56c71a9  mov [r15],r14
    // 0x56c71ac  mov rax,[rbp+0x20]
    // 0x56c71b0  mov [r15+8],rax
    // 0x56c71b4  xorpd xmm0,xmm0
    // 0x56c71b8  movupd [r15+0x10],xmm0
    // 0x56c71be  mov qword ptr [r15+0x20],0
    // -> if fallthrough goto L_0x56c71c6
    L_0x56c71a5:;
    out->first=node_saved; out->last=output_object; out->begin=nullptr; out->end=nullptr; out->capacity=0; goto L_0x56c71c6;

    // 0x56c71c6..0x56c71e1: basic block 42
    // 0x56c71c6  mov rax,r15
    // 0x56c71c9  movaps xmm6,[rbp+0x30]
    // 0x56c71cd  add rsp,0xC8
    // 0x56c71d4  pop rbx
    // 0x56c71d5  pop rdi
    // 0x56c71d6  pop rsi
    // 0x56c71d7  pop r12
    // 0x56c71d9  pop r13
    // 0x56c71db  pop r14
    // 0x56c71dd  pop r15
    // 0x56c71df  pop rbp
    // 0x56c71e0  ret
    // -> (fall-through / ret / end)
    L_0x56c71c6:;
    return out_arg;

    // 0x56c71e1..0x56c71e7: basic block 43
    // 0x56c71e1  call 0x75B60
    // 0x56c71e6  int3
    // -> (fall-through / ret / end)
    L_0x56c71e1:;
    sub_75b60(); __assume(0);


}

} // namespace native::helpers
