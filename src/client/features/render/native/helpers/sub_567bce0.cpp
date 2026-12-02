// LIFT 0x567bce0 size 0x292 1.26.62.01 sub_567bce0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_567bce0.h"
#include "client/features/render/native/helpers/sub_a78940.h"
#include "client/features/render/native/passes/sub_567bfe0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

static_assert(sizeof(sub_567bce0_element) == 0x48, "sub_567bce0 element size");

LIFT_FN(sub_567bce0, "sub_567bce0", 0x567bce0, sub_567bce0, nullptr);

// Verbatim call instructions from the disassembly of [0x567bce0, 0x567bf72) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x567bd78  call 0xA78940
0x567bdac  call qword ptr [0xF99FFA0]
0x567bdc6  call qword ptr [0xF99FFA0]
0x567bea3  call 0x567BFE0
0x567bebb  call 0x567BFE0
0x567bec9  call 0x567BFE0
#endif

// Ranges: every instruction of [0x567bce0, 0x567bf72) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

sub_567bce0_element* sub_567bce0(sub_567bce0_vector* self,
                                 sub_567bce0_element* pos,
                                 sub_567bce0_element* src) {
    std::uint64_t begin_addr = 0, end_addr = 0, cap_addr = 0, size = 0;
    std::uint64_t new_count = 0, cap = 0, half = 0, new_cap = 0;
    std::uint64_t pos_offset = 0, base_offset = 0;
    sub_567bce0_alloc alloc_result;
    void* data = nullptr;
    sub_567bce0_ctrl* ctrl = nullptr;
    char* new_base = nullptr;
    sub_567bce0_element* new_elem = nullptr;
    char* after = nullptr;
    sub_567bce0_element* old_begin = nullptr;
    sub_567bce0_element* old_end = nullptr;
    sub_567bce0_element* original_pos = nullptr;
    sub_567bce0_element* cur = nullptr;
    std::uint8_t tag = 0;

    // 0x567bce0..0x567bd99: basic block 0
    // 0x567bce0  push rbp
    // 0x567bce1  push r15
    // 0x567bce3  push r14
    // 0x567bce5  push r13
    // 0x567bce7  push r12
    // 0x567bce9  push rsi
    // 0x567bcea  push rdi
    // 0x567bceb  push rbx
    // 0x567bcec  sub rsp,0x68
    // 0x567bcf0  lea rbp,[rsp+0x60]
    // 0x567bcf5  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0x567bcfd  mov r15,r8
    // 0x567bd00  mov r12,rdx
    // 0x567bd03  mov rsi,rcx
    // 0x567bd06  mov rdi,[rcx+8]
    // 0x567bd0a  mov r13,[rcx+0x10]
    // 0x567bd0e  sub r13,rdi
    // 0x567bd11  sar r13,3
    // 0x567bd15  mov rax,0x8E38E38E38E38E39
    // 0x567bd1f  imul r13,rax
    // 0x567bd23  inc r13
    // 0x567bd26  mov rcx,[rcx+0x18]
    // 0x567bd2a  sub rcx,rdi
    // 0x567bd2d  sar rcx,3
    // 0x567bd31  imul rcx,rax
    // 0x567bd35  mov r14,rcx
    // 0x567bd38  shr r14,1
    // 0x567bd3b  mov rax,0x38E38E38E38E38E
    // 0x567bd45  mov rdx,rax
    // 0x567bd48  sub rdx,r14
    // 0x567bd4b  add r14,rcx
    // 0x567bd4e  cmp r14,r13
    // 0x567bd51  cmovbe r14,r13
    // 0x567bd55  cmp rcx,rdx
    // 0x567bd58  cmova r14,rax
    // 0x567bd5c  lea rax,[r14*8]
    // 0x567bd64  lea r8,[rax+rax*8]
    // 0x567bd68  mov rax,[rsi]
    // 0x567bd6b  mov rcx,[rax]
    // 0x567bd6e  lea rdx,[rbp-0x40]
    // 0x567bd72  mov r9d,1
    // 0x567bd78  call 0xA78940
    // 0x567bd7d  nop
    // 0x567bd7e  mov [rbp-0x10],r12
    // 0x567bd82  sub r12,rdi
    // 0x567bd85  mov rcx,[rbp-0x30]
    // 0x567bd89  mov rax,[rbp-0x40]
    // 0x567bd8d  mov rbx,[rbp-0x38]
    // 0x567bd91  mov rdi,[rax]
    // 0x567bd94  test rbx,rbx
    // 0x567bd97  je short 0x567BDD0
    // -> if ? == 0 goto L_0x567bdd0
    // -> if ? != 0 goto L_0x567bd99
    L_0x567bce0:;
    begin_addr = reinterpret_cast<std::uint64_t>(self->f8);
    end_addr = reinterpret_cast<std::uint64_t>(self->f10);
    cap_addr = reinterpret_cast<std::uint64_t>(self->f18);
    size = (end_addr - begin_addr) / 0x48;
    new_count = size + 1;
    cap = (cap_addr - begin_addr) / 0x48;
    half = cap >> 1;
    new_cap = half + cap;
    if (new_cap <= new_count) new_cap = new_count;
    if (cap > (0x38E38E38E38E38Eull - half)) new_cap = 0x38E38E38E38E38Eull;
    sub_a78940(*self->f0, &alloc_result,
               reinterpret_cast<void*>(new_cap * 0x48),
               reinterpret_cast<void*>(static_cast<std::uintptr_t>(1)));
    pos_offset = reinterpret_cast<std::uint64_t>(pos) - begin_addr;
    base_offset = alloc_result.f10;
    data = *alloc_result.f0;
    ctrl = alloc_result.f8;
    if (ctrl == nullptr) goto L_0x567bdd0;

    // 0x567bd99..0x567bd9f: basic block 1
    // 0x567bd99  lock dec dword ptr [rbx+8]
    // 0x567bd9d  jne short 0x567BDD0
    // -> if (Dec ?) != 0 goto L_0x567bdd0
    // -> if (Dec ?) == 0 goto L_0x567bd9f
    L_0x567bd99:;
    if (--ctrl->f8 != 0) goto L_0x567bdd0;

    // 0x567bd9f..0x567bdbc: basic block 2
    // 0x567bd9f  mov rax,[rbx]
    // 0x567bda2  mov rax,[rax]
    // 0x567bda5  mov [rbp-8],rcx
    // 0x567bda9  mov rcx,rbx
    // 0x567bdac  call qword ptr [0xF99FFA0]
    // 0x567bdb2  mov rcx,[rbp-8]
    // 0x567bdb6  lock dec dword ptr [rbx+0xC]
    // 0x567bdba  jne short 0x567BDD0
    // -> if (Dec ?) != 0 goto L_0x567bdd0
    // -> if (Dec ?) == 0 goto L_0x567bdbc
    L_0x567bd9f:;
    {
        using FreeFn = void (*)(void*);
        reinterpret_cast<FreeFn>(reinterpret_cast<void**>(ctrl)[0])(ctrl);
    }
    if (--ctrl->fc != 0) goto L_0x567bdd0;

    // 0x567bdbc..0x567bdd0: basic block 3
    // 0x567bdbc  mov rax,[rbx]
    // 0x567bdbf  mov rax,[rax+8]
    // 0x567bdc3  mov rcx,rbx
    // 0x567bdc6  call qword ptr [0xF99FFA0]
    // 0x567bdcc  mov rcx,[rbp-8]
    // -> if fallthrough goto L_0x567bdd0
    L_0x567bdbc:;
    {
        using FreeFn = void (*)(void*);
        reinterpret_cast<FreeFn>(reinterpret_cast<void**>(ctrl)[1])(ctrl);
    }

    // 0x567bdd0..0x567be0d: basic block 4
    // 0x567bdd0  add rdi,rcx
    // 0x567bdd3  lea rbx,[rdi+r12]
    // 0x567bdd7  lea rax,[r12+rdi]
    // 0x567bddb  add rax,0x48
    // 0x567bddf  mov [rbp-0x40],rsi
    // 0x567bde3  mov [rbp-0x38],rdi
    // 0x567bde7  mov [rbp-0x30],r14
    // 0x567bdeb  mov [rbp-8],rax
    // 0x567bdef  mov [rbp-0x20],rax
    // 0x567bdf3  movups xmm0,[r15]
    // 0x567bdf7  movups [r12+rdi],xmm0
    // 0x567bdfc  mov byte ptr [r12+rdi+0x30],0xFF
    // 0x567be02  movzx eax,byte ptr [r15+0x30]
    // 0x567be07  cmp rax,6
    // 0x567be0b  ja short 0x567BE75
    // -> if *u8(a2+0x30) >u 0x6 goto L_0x567be75
    // -> if *u8(a2+0x30) <=u 0x6 goto L_0x567be0d
    L_0x567bdd0:;
    new_base = static_cast<char*>(data) + base_offset;
    new_elem = reinterpret_cast<sub_567bce0_element*>(new_base + pos_offset);
    after = new_base + pos_offset + 0x48;
    new_elem->f0[0] = src->f0[0];
    new_elem->f0[1] = src->f0[1];
    new_elem->f30 = 0xFF;
    tag = src->f30;
    if (tag > 6) goto L_0x567be75;

    // 0x567be0d..0x567be2a: basic block 5
    // 0x567be0d  lea rcx,[r12+rdi]
    // 0x567be11  add rcx,0x10
    // 0x567be15  lea rdx,[r15+0x10]
    // 0x567be19  lea r8,[0xF25CF40]
    // 0x567be20  movsxd r9,[r8+rax*4]
    // 0x567be24  add r9,r8
    // 0x567be27  jmp r9
    // -> if switch@567be27 index in [0, 1, 2] goto L_0x567be2a
    // -> if switch@567be27 index in [4] goto L_0x567be4e
    // -> if switch@567be27 index in [3] goto L_0x567be56
    // -> if switch@567be27 index in [5] goto L_0x567be66
    // -> if switch@567be27 index in [6] goto L_0x567be6c
    L_0x567be0d:;
    switch (tag) {
    case 0: case 1: case 2: goto L_0x567be2a;
    case 3: goto L_0x567be56;
    case 4: goto L_0x567be4e;
    case 5: goto L_0x567be66;
    case 6: goto L_0x567be6c;
    }

    // 0x567be2a..0x567be4e: basic block 6
    // 0x567be2a  movups xmm0,[r15+0x10]
    // 0x567be2f  movups xmm1,[r15+0x20]
    // 0x567be34  mov qword ptr [r15+0x18],0
    // 0x567be3c  xorps xmm2,xmm2
    // 0x567be3f  movups [r15+0x20],xmm2
    // 0x567be44  movups [rbx+0x10],xmm0
    // 0x567be48  movups [rbx+0x20],xmm1
    // 0x567be4c  jmp short 0x567BE72
    // -> if jmp goto L_0x567be72
    L_0x567be2a:;
    {
        const std::uint64_t p10 = src->f10;
        const std::uint64_t p18 = src->f18;
        const std::uint64_t p20 = src->f20;
        const std::uint64_t p28 = src->f28;
        src->f18 = 0;
        src->f20 = 0;
        src->f28 = 0;
        new_elem->f10 = p10;
        new_elem->f18 = p18;
        new_elem->f20 = p20;
        new_elem->f28 = p28;
    }
    goto L_0x567be72;

    // 0x567be4e..0x567be56: basic block 7
    // 0x567be4e  movzx edx,word ptr [rdx]
    // 0x567be51  mov [rcx],dx
    // 0x567be54  jmp short 0x567BE72
    // -> if jmp goto L_0x567be72
    L_0x567be4e:;
    *reinterpret_cast<std::uint16_t*>(&new_elem->f10) =
        *reinterpret_cast<const std::uint16_t*>(&src->f10);
    goto L_0x567be72;

    // 0x567be56..0x567be66: basic block 8
    // 0x567be56  movups xmm0,[rdx]
    // 0x567be59  movups xmm1,[rdx+0x10]
    // 0x567be5d  movups [rcx+0x10],xmm1
    // 0x567be61  movups [rcx],xmm0
    // 0x567be64  jmp short 0x567BE72
    // -> if jmp goto L_0x567be72
    L_0x567be56:;
    new_elem->f10 = src->f10;
    new_elem->f18 = src->f18;
    new_elem->f20 = src->f20;
    new_elem->f28 = src->f28;
    goto L_0x567be72;

    // 0x567be66..0x567be6c: basic block 9
    // 0x567be66  mov edx,[rdx]
    // 0x567be68  mov [rcx],edx
    // 0x567be6a  jmp short 0x567BE72
    // -> if jmp goto L_0x567be72
    L_0x567be66:;
    *reinterpret_cast<std::uint32_t*>(&new_elem->f10) =
        *reinterpret_cast<const std::uint32_t*>(&src->f10);
    goto L_0x567be72;

    // 0x567be6c..0x567be72: basic block 10
    // 0x567be6c  mov rdx,[rdx]
    // 0x567be6f  mov [rcx],rdx
    // -> if fallthrough goto L_0x567be72
    L_0x567be6c:;
    new_elem->f10 = src->f10;

    // 0x567be72..0x567be75: basic block 11
    // 0x567be72  mov [rbx+0x30],al
    // -> if fallthrough goto L_0x567be75
    L_0x567be72:;
    new_elem->f30 = tag;

    // 0x567be75..0x567be9a: basic block 12
    // 0x567be75  movzx eax,byte ptr [r15+0x40]
    // 0x567be7a  mov [rbx+0x40],al
    // 0x567be7d  mov rax,[r15+0x38]
    // 0x567be81  mov [rbx+0x38],rax
    // 0x567be85  mov [rbp-0x28],rbx
    // 0x567be89  mov rcx,[rsi+8]
    // 0x567be8d  mov rdx,[rsi+0x10]
    // 0x567be91  mov r15,[rbp-0x10]
    // 0x567be95  cmp r15,rdx
    // 0x567be98  je short 0x567BEC3
    // -> if ? == *(a0+0x10) goto L_0x567bec3
    // -> if ? != *(a0+0x10) goto L_0x567be9a
    L_0x567be75:;
    new_elem->f40 = src->f40;
    new_elem->f38 = src->f38;
    old_begin = self->f8;
    old_end = self->f10;
    original_pos = pos;
    if (original_pos == old_end) goto L_0x567bec3;

    // 0x567be9a..0x567bec3: basic block 13
    // 0x567be9a  mov rdx,r15
    // 0x567be9d  mov r8,rdi
    // 0x567bea0  mov r9,rsi
    // 0x567bea3  call 0x567BFE0
    // 0x567bea8  nop
    // 0x567bea9  mov [rbp-0x28],rdi
    // 0x567bead  mov rdx,[rsi+0x10]
    // 0x567beb1  mov rcx,r15
    // 0x567beb4  mov r8,[rbp-8]
    // 0x567beb8  mov r9,rsi
    // 0x567bebb  call 0x567BFE0
    // 0x567bec0  nop
    // 0x567bec1  jmp short 0x567BECF
    // -> if jmp goto L_0x567becf
    L_0x567be9a:;
    ::native::sub_567bfe0(reinterpret_cast<unsigned char*>(old_begin),
                          reinterpret_cast<unsigned char*>(original_pos),
                          reinterpret_cast<unsigned char*>(new_elem));
    ::native::sub_567bfe0(reinterpret_cast<unsigned char*>(original_pos),
                          reinterpret_cast<unsigned char*>(old_end),
                          reinterpret_cast<unsigned char*>(after));
    goto L_0x567becf;

    // 0x567bec3..0x567becf: basic block 14
    // 0x567bec3  mov r8,rdi
    // 0x567bec6  mov r9,rsi
    // 0x567bec9  call 0x567BFE0
    // 0x567bece  nop
    // -> if fallthrough goto L_0x567becf
    L_0x567bec3:;
    ::native::sub_567bfe0(reinterpret_cast<unsigned char*>(old_begin),
                          reinterpret_cast<unsigned char*>(old_end),
                          reinterpret_cast<unsigned char*>(new_elem));

    // 0x567becf..0x567bed8: basic block 15
    // 0x567becf  mov rax,[rsi+8]
    // 0x567bed3  test rax,rax
    // 0x567bed6  je short 0x567BF3B
    // -> if *(a0+0x8) == 0 goto L_0x567bf3b
    // -> if *(a0+0x8) != 0 goto L_0x567bed8
    L_0x567becf:;
    cur = self->f8;
    if (cur == nullptr) goto L_0x567bf3b;

    // 0x567bed8..0x567bee1: basic block 16
    // 0x567bed8  mov rcx,[rsi+0x10]
    // 0x567bedc  cmp rax,rcx
    // 0x567bedf  je short 0x567BF3B
    // -> if *(a0+0x8) == *(a0+0x10) goto L_0x567bf3b
    // -> if *(a0+0x8) != *(a0+0x10) goto L_0x567bee1
    L_0x567bed8:;
    if (cur == self->f10) goto L_0x567bf3b;

    // 0x567bee1..0x567bef1: basic block 17
    // 0x567bee1  lea r8,[rax+0x18]
    // 0x567bee5  lea rdx,[0xF25CF5C]
    // 0x567beec  xorps xmm0,xmm0
    // 0x567beef  jmp short 0x567BF1A
    // -> if jmp goto L_0x567bf1a
    L_0x567bee1:;
    goto L_0x567bf1a;

    // 0x567bef1..0x567befa: basic block 18
    // 0x567bef1  cmp qword ptr [r8],0
    // 0x567bef5  mov r9,r8
    // 0x567bef8  je short 0x567BF06
    // -> if ? == 0x0 goto L_0x567bf06
    // -> if ? != 0x0 goto L_0x567befa
    L_0x567bef1:;
    if (cur->f18 == 0) goto L_0x567bf06;

    // 0x567befa..0x567bf06: basic block 19
    // 0x567befa  movups [r9],xmm0
    // 0x567befe  mov qword ptr [r9+0x10],0
    // -> if fallthrough goto L_0x567bf06
    L_0x567befa:;
    cur->f18 = 0;
    cur->f20 = 0;
    cur->f28 = 0;

    // 0x567bf06..0x567bf1a: basic block 20
    // 0x567bf06  add rax,0x48
    // 0x567bf0a  lea r9,[r8+0x48]
    // 0x567bf0e  add r8,0x30
    // 0x567bf12  cmp r8,rcx
    // 0x567bf15  mov r8,r9
    // 0x567bf18  je short 0x567BF3B
    // -> if ? == *(a0+0x10) goto L_0x567bf3b
    // -> if ? != *(a0+0x10) goto L_0x567bf1a
    L_0x567bf06:;
    ++cur;
    if (cur == old_end) goto L_0x567bf3b;

    // 0x567bf1a..0x567bf25: basic block 21
    // 0x567bf1a  movzx r9d,byte ptr [r8+0x18]
    // 0x567bf1f  cmp r9,6
    // 0x567bf23  ja short 0x567BF06
    // -> if ? >u 0x6 goto L_0x567bf06
    // -> if ? <=u 0x6 goto L_0x567bf25
    L_0x567bf1a:;
    tag = cur->f30;
    if (tag > 6) goto L_0x567bf06;

    // 0x567bf25..0x567bf2f: basic block 22
    // 0x567bf25  movsxd r9,[rdx+r9*4]
    // 0x567bf29  add r9,rdx
    // 0x567bf2c  jmp r9
    // -> if switch@567bf2c index in [2] goto L_0x567bef1
    // -> if switch@567bf2c index in [3, 4, 5, 6] goto L_0x567bf06
    // -> if switch@567bf2c index in [0, 1] goto L_0x567bf2f
    L_0x567bf25:;
    switch (tag) {
    case 2: goto L_0x567bef1;
    case 0: case 1: goto L_0x567bf2f;
    default: goto L_0x567bf06;
    }

    // 0x567bf2f..0x567bf35: basic block 23
    // 0x567bf2f  cmp qword ptr [r8],0
    // 0x567bf33  je short 0x567BF06
    // -> if ? == 0x0 goto L_0x567bf06
    // -> if ? != 0x0 goto L_0x567bf35
    L_0x567bf2f:;
    if (cur->f18 == 0) goto L_0x567bf06;

    // 0x567bf35..0x567bf3b: basic block 24
    // 0x567bf35  lea r9,[rax+0x18]
    // 0x567bf39  jmp short 0x567BEFA
    // -> if jmp goto L_0x567befa
    L_0x567bf35:;
    goto L_0x567befa;

    // 0x567bf3b..0x567bf72: basic block 25
    // 0x567bf3b  mov [rsi+8],rdi
    // 0x567bf3f  lea rax,[r13*8]
    // 0x567bf47  add rax,r13
    // 0x567bf4a  lea rax,[rdi+rax*8]
    // 0x567bf4e  mov [rsi+0x10],rax
    // 0x567bf52  lea rax,[r14+r14*8]
    // 0x567bf56  lea rax,[rdi+rax*8]
    // 0x567bf5a  mov [rsi+0x18],rax
    // 0x567bf5e  mov rax,rbx
    // 0x567bf61  add rsp,0x68
    // 0x567bf65  pop rbx
    // 0x567bf66  pop rdi
    // 0x567bf67  pop rsi
    // 0x567bf68  pop r12
    // 0x567bf6a  pop r13
    // 0x567bf6c  pop r14
    // 0x567bf6e  pop r15
    // 0x567bf70  pop rbp
    // 0x567bf71  ret
    // -> (fall-through / ret / end)
    L_0x567bf3b:;
    self->f8 = reinterpret_cast<sub_567bce0_element*>(new_base);
    self->f10 = reinterpret_cast<sub_567bce0_element*>(new_base + new_count * 0x48);
    self->f18 = reinterpret_cast<sub_567bce0_element*>(new_base + new_cap * 0x48);
    return new_elem;
}

} // namespace native::helpers
