// LIFT 0xc271290 size 0x123 1.26.62.01 sub_c271290
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c271290.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_c271290, "sub_c271290", 0xc271290, sub_c271290, nullptr);

// Verbatim call instructions from the disassembly of [0xc271290, 0xc2713b3) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xc2712af  call 0xEEC59F0
0xc2712e5  call 0xE935700
0xc271311  call 0xEEC5A10
0xc27131d  call 0x9BD3C0
0xc27137b  call qword ptr [0xF99FFA0]
0xc271397  call 0xEEC5A00
0xc2713ac  call 0xEEC5A00
#endif

// Ranges: every instruction of [0xc271290, 0xc2713b3) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

extern "C" int sub_eec59f0(void*);
extern "C" void sub_e935700(std::uint64_t, std::uint64_t, void*, void*);
extern "C" void sub_eec5a10(void*);
extern "C" void sub_eec5a00(int);
extern "C" void sub_9bd3c0(void*);
void sub_c271290(void* self) {
    // 0xc271290..0xc2712bc: basic block 0
    // 0xc271290  push rbp
    // 0xc271291  push rsi
    // 0xc271292  push rdi
    // 0xc271293  push rbx
    // 0xc271294  sub rsp,0x28
    // 0xc271298  lea rbp,[rsp+0x20]
    // 0xc27129d  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0xc2712a5  mov rsi,rcx
    // 0xc2712a8  lea rdi,[rcx+0x50]
    // 0xc2712ac  mov rcx,rdi
    // 0xc2712af  call 0xEEC59F0
    // 0xc2712b4  test eax,eax
    // 0xc2712b6  jne 0xC271392
    // -> if u32(ret@c2712af) != 0 goto L_0xc271392
    // -> if u32(ret@c2712af) == 0 goto L_0xc2712bc
    // [open] translate statements for this block
    L_0xc271290:;
    auto* s = static_cast<sub_c271290_state*>(self);
    auto* sentinel = reinterpret_cast<std::uint8_t*>(self) + 0x40;
    auto* p = reinterpret_cast<std::uint8_t*>(self) + 0x50;
    auto* q = static_cast<std::uint8_t*>(nullptr);
    auto* next = static_cast<std::uint8_t*>(nullptr);
    auto* prev = static_cast<std::uint8_t*>(nullptr);
    auto* tail = static_cast<std::uint8_t*>(nullptr);
    auto* c = static_cast<std::uint8_t*>(nullptr);
    if (sub_eec59f0(p) != 0) goto L_0xc271392;

    // 0xc2712bc..0xc2712cc: basic block 1
    // 0xc2712bc  cmp dword ptr [rsi+0x9C],0x7FFFFFFF
    // 0xc2712c6  je 0xC27139D
    // -> if *u32(a0+0x9C) == 0x7FFFFFFF goto L_0xc27139d
    // -> if *u32(a0+0x9C) != 0x7FFFFFFF goto L_0xc2712cc
    // [open] translate statements for this block
    L_0xc2712bc:;
    if (s->state == 0x7fffffff) goto L_0xc27139d;

    // 0xc2712cc..0xc2712d6: basic block 2
    // 0xc2712cc  lea rbx,[rsi+0x40]
    // 0xc2712d0  mov rcx,[rsi+0x40]
    // 0xc2712d4  jmp short 0xC2712ED
    // -> if jmp goto L_0xc2712ed
    // [open] translate statements for this block
    L_0xc2712cc:;
    sentinel = reinterpret_cast<std::uint8_t*>(self) + 0x40;
    p = *reinterpret_cast<std::uint8_t**>(sentinel);
    goto L_0xc2712ed;

    // 0xc2712d6..0xc2712e0: basic block 3
    // 0xc2712d6  nop [rax+rax]
    // -> if fallthrough goto L_0xc2712e0
    // [open] translate statements for this block
    L_0xc2712d6:;
    goto L_0xc2712e0;

    // 0xc2712e0..0xc2712ed: basic block 4
    // 0xc2712e0  mov edx,0x18
    // 0xc2712e5  call 0xE935700
    // 0xc2712ea  mov rcx,[rbx]
    // -> if fallthrough goto L_0xc2712ed
    // [open] translate statements for this block
    L_0xc2712e0:;
    sub_e935700(0, 0x18, nullptr, nullptr);
    p = *reinterpret_cast<std::uint8_t**>(sentinel);

    // 0xc2712ed..0xc2712f2: basic block 5
    // 0xc2712ed  cmp rcx,rbx
    // 0xc2712f0  je short 0xC27130E
    // -> if *(a0+0x40) == a0+0x40 goto L_0xc27130e
    // -> if *(a0+0x40) != a0+0x40 goto L_0xc2712f2
    // [open] translate statements for this block
    L_0xc2712ed:;
    if (p == sentinel) goto L_0xc27130e;

    // 0xc2712f2..0xc2712fa: basic block 6
    // 0xc2712f2  mov rax,[rcx]
    // 0xc2712f5  cmp rax,rcx
    // 0xc2712f8  je short 0xC2712E0
    // -> if *(*(a0+0x40)) == *(a0+0x40) goto L_0xc2712e0
    // -> if *(*(a0+0x40)) != *(a0+0x40) goto L_0xc2712fa
    // [open] translate statements for this block
    L_0xc2712f2:;
    next = *reinterpret_cast<std::uint8_t**>(p); if (next == p) goto L_0xc2712e0;

    // 0xc2712fa..0xc27130e: basic block 7
    // 0xc2712fa  mov rdx,[rcx+8]
    // 0xc2712fe  mov [rdx],rax
    // 0xc271301  mov [rax+8],rdx
    // 0xc271305  mov [rcx],rcx
    // 0xc271308  mov [rcx+8],rcx
    // 0xc27130c  jmp short 0xC2712E0
    // -> if jmp goto L_0xc2712e0
    // [open] translate statements for this block
    L_0xc2712fa:;
    next = *reinterpret_cast<std::uint8_t**>(p); prev = *reinterpret_cast<std::uint8_t**>(p+8); *reinterpret_cast<std::uint8_t**>(prev)=next; *reinterpret_cast<std::uint8_t**>(next+8)=prev; *reinterpret_cast<std::uint8_t**>(p)=p; *reinterpret_cast<std::uint8_t**>(p+8)=p; goto L_0xc2712e0;

    // 0xc27130e..0xc27132b: basic block 8
    // 0xc27130e  mov rcx,rdi
    // 0xc271311  call 0xEEC5A10
    // 0xc271316  lea rcx,[rsi+0xA0]
    // 0xc27131d  call 0x9BD3C0
    // 0xc271322  mov rax,[rsi+0x40]
    // 0xc271326  cmp rax,rbx
    // 0xc271329  je short 0xC27134D
    // -> if *(a0+0x40) == a0+0x40 goto L_0xc27134d
    // -> if *(a0+0x40) != a0+0x40 goto L_0xc27132b
    // [open] translate statements for this block
    L_0xc27130e:;
    sub_eec5a10(reinterpret_cast<std::uint8_t*>(self)+0x50);
    sub_9bd3c0(reinterpret_cast<std::uint8_t*>(self)+0xa0);
    q = *reinterpret_cast<std::uint8_t**>(sentinel);
    if (q == sentinel) goto L_0xc27134d;

    // 0xc27132b..0xc271330: basic block 9
    // 0xc27132b  nop [rax+rax]
    // -> if fallthrough goto L_0xc271330
    // [open] translate statements for this block
    L_0xc27132b:;
    goto L_0xc271330;

    // 0xc271330..0xc27134d: basic block 10
    // 0xc271330  mov rcx,[rax]
    // 0xc271333  mov rdx,[rax+8]
    // 0xc271337  mov [rdx],rcx
    // 0xc27133a  mov [rcx+8],rdx
    // 0xc27133e  mov [rax],rax
    // 0xc271341  mov [rax+8],rax
    // 0xc271345  mov rax,[rbx]
    // 0xc271348  cmp rax,rbx
    // 0xc27134b  jne short 0xC271330
    // -> if *(a0+0x40) != a0+0x40 goto L_0xc271330
    // -> if *(a0+0x40) == a0+0x40 goto L_0xc27134d
    // [open] translate statements for this block
    L_0xc271330:;
    next=*reinterpret_cast<std::uint8_t**>(q); prev=*reinterpret_cast<std::uint8_t**>(q+8); *reinterpret_cast<std::uint8_t**>(prev)=next; *reinterpret_cast<std::uint8_t**>(next+8)=prev; *reinterpret_cast<std::uint8_t**>(q)=q; *reinterpret_cast<std::uint8_t**>(q+8)=q; q=*reinterpret_cast<std::uint8_t**>(sentinel); if(q!=sentinel) goto L_0xc271330;

    // 0xc27134d..0xc271352: basic block 11
    // 0xc27134d  cmp rax,rbx
    // 0xc271350  je short 0xC271365
    // -> if *(a0+0x40) == a0+0x40 goto L_0xc271365
    // -> if *(a0+0x40) != a0+0x40 goto L_0xc271352
    // [open] translate statements for this block
    L_0xc27134d:;
    if (q == sentinel) goto L_0xc271365;

    // 0xc271352..0xc271365: basic block 12
    // 0xc271352  mov rcx,[rsi+0x48]
    // 0xc271356  mov [rcx],rax
    // 0xc271359  mov [rax+8],rcx
    // 0xc27135d  mov [rsi+0x40],rbx
    // 0xc271361  mov [rsi+0x48],rbx
    // -> if fallthrough goto L_0xc271365
    // [open] translate statements for this block
    L_0xc271352:;
    tail=static_cast<std::uint8_t*>(s->list_end); *reinterpret_cast<std::uint8_t**>(tail)=q; *reinterpret_cast<std::uint8_t**>(q+8)=tail; s->list_begin=sentinel; s->list_end=sentinel;

    // 0xc271365..0xc27136e: basic block 13
    // 0xc271365  mov rcx,[rsi+0x38]
    // 0xc271369  test rcx,rcx
    // 0xc27136c  je short 0xC271389
    // -> if *(a0+0x38) == 0 goto L_0xc271389
    // -> if *(a0+0x38) != 0 goto L_0xc27136e
    // [open] translate statements for this block
    L_0xc271365:;
    c=static_cast<std::uint8_t*>(s->callback); if(!c) goto L_0xc271389;

    // 0xc27136e..0xc271389: basic block 14
    // 0xc27136e  cmp rcx,rsi
    // 0xc271371  setne dl
    // 0xc271374  mov rax,[rcx]
    // 0xc271377  mov rax,[rax+0x20]
    // 0xc27137b  call qword ptr [0xF99FFA0]
    // 0xc271381  mov qword ptr [rsi+0x38],0
    // -> if fallthrough goto L_0xc271389
    // [open] translate statements for this block
    L_0xc27136e:;
    { auto* vt=*reinterpret_cast<std::uint8_t***>(c); auto fn=reinterpret_cast<void(*)(void*,bool)>(*reinterpret_cast<void**>(*vt+0x20)); fn(c,c!=reinterpret_cast<std::uint8_t*>(self)); s->callback=nullptr; }

    // 0xc271389..0xc271392: basic block 15
    // 0xc271389  add rsp,0x28
    // 0xc27138d  pop rbx
    // 0xc27138e  pop rdi
    // 0xc27138f  pop rsi
    // 0xc271390  pop rbp
    // 0xc271391  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0xc271389:;
    return;

    // 0xc271392..0xc27139d: basic block 16
    // 0xc271392  mov ecx,5
    // 0xc271397  call 0xEEC5A00
    // 0xc27139c  nop
    // -> if fallthrough goto L_0xc27139d
    // [open] translate statements for this block
    L_0xc271392:;
    sub_eec5a00(5);

    // 0xc27139d..0xc2713b3: basic block 17
    // 0xc27139d  mov dword ptr [rsi+0x9C],0x7FFFFFFE
    // 0xc2713a7  mov ecx,6
    // 0xc2713ac  call 0xEEC5A00
    // 0xc2713b1  nop
    // 0xc2713b2  int3
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0xc27139d:;
    s->state=0x7ffffffe; sub_eec5a00(6); __debugbreak();

    return;
}

} // namespace native::helpers
