// LIFT 0x568c4e0 size 0x158 1.26.62.01 sub_568c4e0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_568c4e0.h"
#include "client/features/render/native/helpers/sub_568c640.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_568c4e0, "sub_568c4e0", 0x568c4e0, sub_568c4e0, nullptr);

// Verbatim call instructions from the disassembly of [0x568c4e0, 0x568c638) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x568c5be  call 0x568C640
#endif

// Ranges: every instruction of [0x568c4e0, 0x568c638) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_568c4e0(void* self, std::uint64_t value, std::uint64_t key, void* variant) {
    auto* const a0 = static_cast<sub_568c4e0_self*>(self);
    auto* const a3 = static_cast<sub_568c4e0_variant*>(variant);

    std::uint64_t result = value;
    sub_568c4e0_node* map = a0->map;
    sub_568c4e0_node* node = map->parent;
    sub_568c4e0_node* candidate = map;
    sub_568c4e0_element* end = nullptr;
    std::uint32_t id = 0;
    std::uint64_t copied = 0;
    std::uint8_t kind = 0;
    std::uint64_t xmm0_lo = 0;
    std::uint64_t xmm0_hi = 0;
    std::uint64_t xmm1_lo = 0;
    std::uint64_t xmm1_hi = 0;

    // 0x568c4e0..0x568c4fb: basic block 0
    // 0x568c4e0  push rsi
    // 0x568c4e1  push rdi
    // 0x568c4e2  sub rsp,0x28
    // 0x568c4e6  mov rax,rdx
    // 0x568c4e9  mov rdx,[rcx+0x68]
    // 0x568c4ed  mov r10,[rdx+8]
    // 0x568c4f1  cmp byte ptr [r10+0x19],0
    // 0x568c4f6  mov rsi,rdx
    // 0x568c4f9  jne short 0x568C51E
    // -> if *u8(*(*(a0+0x68)+0x8)+0x19) != 0x0 goto L_0x568c51e
    // -> if *u8(*(*(a0+0x68)+0x8)+0x19) == 0x0 goto L_0x568c4fb
    L_0x568c4e0:;
    if (node->is_nil != 0) goto L_0x568c51e;

    // 0x568c4fb..0x568c500: basic block 1
    // 0x568c4fb  mov rsi,rdx
    // 0x568c4fe  xchg ax,ax
    // -> if fallthrough goto L_0x568c500
    L_0x568c4fb:;
    candidate = map;

    // 0x568c500..0x568c51e: basic block 2
    // 0x568c500  xor r11d,r11d
    // 0x568c503  cmp [r10+0x20],r8
    // 0x568c507  setb r11b
    // 0x568c50b  cmovae rsi,r10
    // 0x568c50f  shl r11d,4
    // 0x568c513  mov r10,[r10+r11]
    // 0x568c517  cmp byte ptr [r10+0x19],0
    // 0x568c51c  je short 0x568C500
    // -> if ? == 0x0 goto L_0x568c500
    // -> if ? != 0x0 goto L_0x568c51e
    L_0x568c500:;
    {
        const bool less = node->key < key;
        if (!less) candidate = node;
        node = *reinterpret_cast<sub_568c4e0_node**>(
            reinterpret_cast<std::uint8_t*>(node) + (less ? 0x10u : 0u));
    }
    if (node->is_nil == 0) goto L_0x568c500;

    // 0x568c51e..0x568c524: basic block 3
    // 0x568c51e  cmp byte ptr [rsi+0x19],0
    // 0x568c522  jne short 0x568C52A
    // -> if ? != 0x0 goto L_0x568c52a
    // -> if ? == 0x0 goto L_0x568c524
    L_0x568c51e:;
    if (candidate->is_nil != 0) goto L_0x568c52a;

    // 0x568c524..0x568c52a: basic block 4
    // 0x568c524  cmp r8,[rsi+0x20]
    // 0x568c528  jae short 0x568C52D
    // -> if a2 >=u ? goto L_0x568c52d
    // -> if a2 <u ? goto L_0x568c52a
    L_0x568c524:;
    if (key >= candidate->key) goto L_0x568c52d;

    // 0x568c52a..0x568c52d: basic block 5
    // 0x568c52a  mov rsi,rdx
    // -> if fallthrough goto L_0x568c52d
    L_0x568c52a:;
    candidate = map;

    // 0x568c52d..0x568c563: basic block 6
    // 0x568c52d  movsxd rdx,[rsi+0x28]
    // 0x568c531  lea rdx,[rdx+rdx*4]
    // 0x568c535  shl rdx,4
    // 0x568c539  mov r8,[rcx+0x38]
    // 0x568c53d  mov r10,[rcx+0x40]
    // 0x568c541  sub r10,r8
    // 0x568c544  shr r10,4
    // 0x568c548  imul edi,r10d,0xCCCCCCCD
    // 0x568c54f  mov [r8+rdx+0x48],edi
    // 0x568c554  mov r10,[r8+rdx+8]
    // 0x568c559  mov rdx,[rcx+0x40]
    // 0x568c55d  cmp rdx,[rcx+0x48]
    // 0x568c561  je short 0x568C5AF
    // -> if *(a0+0x40) == *(a0+0x48) goto L_0x568c5af
    // -> if *(a0+0x40) != *(a0+0x48) goto L_0x568c563
    L_0x568c52d:;
    {
        const std::int64_t index = static_cast<std::int64_t>(
            static_cast<std::int32_t>(candidate->value));
        const std::uintptr_t byteOffset =
            static_cast<std::uintptr_t>(index) * 0x50u;
        std::uint8_t* const base = reinterpret_cast<std::uint8_t*>(a0->vec_begin);
        id = static_cast<std::uint32_t>(
                 (reinterpret_cast<std::uintptr_t>(a0->vec_end) -
                  reinterpret_cast<std::uintptr_t>(a0->vec_begin)) >> 4) *
             0xCCCCCCCDu;
        *reinterpret_cast<std::uint32_t*>(base + byteOffset + 0x48) = id;
        copied = *reinterpret_cast<std::uint64_t*>(base + byteOffset + 8);
        end = a0->vec_end;
    }
    if (end == a0->vec_cap) goto L_0x568c5af;

    // 0x568c563..0x568c579: basic block 7
    // 0x568c563  mov [rdx],rax
    // 0x568c566  mov [rdx+8],r10
    // 0x568c56a  mov byte ptr [rdx+0x40],0xFF
    // 0x568c56e  movzx eax,byte ptr [r9+0x30]
    // 0x568c573  cmp rax,6
    // 0x568c577  ja short 0x568C5A1
    // -> if *u8(a3+0x30) >u 0x6 goto L_0x568c5a1
    // -> if *u8(a3+0x30) <=u 0x6 goto L_0x568c579
    L_0x568c563:;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(end) + 0) = value;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(end) + 8) = copied;
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(end) + 0x40) = 0xFF;
    kind = a3->kind;
    if (kind > 6) goto L_0x568c5a1;

    // 0x568c579..0x568c58e: basic block 8
    // 0x568c579  lea r8,[rdx+0x10]
    // 0x568c57d  lea r10,[0xF25CFB0]
    // 0x568c584  movsxd r11,[r10+rax*4]
    // 0x568c588  add r11,r10
    // 0x568c58b  jmp r11
    // -> if switch@568c58b index in [1] goto L_0x568c58e
    // -> if switch@568c58b index in [2, 4, 5] goto L_0x568c596
    // -> if switch@568c58b index in [0] goto L_0x568c59e
    // -> if switch@568c58b index in [3] goto L_0x568c5cd
    // -> if switch@568c58b index in [6] goto L_0x568c5e5
    L_0x568c579:;
    switch (kind) {
        case 0: goto L_0x568c59e;
        case 1: goto L_0x568c58e;
        case 2: goto L_0x568c596;
        case 3: goto L_0x568c5cd;
        case 4: goto L_0x568c596;
        case 5: goto L_0x568c596;
        case 6: goto L_0x568c5e5;
    }
    goto L_0x568c5a1;

    // 0x568c58e..0x568c596: basic block 9
    // 0x568c58e  mov r10,[r9+0x10]
    // 0x568c592  mov [r8+0x10],r10
    // -> if fallthrough goto L_0x568c596
    L_0x568c58e:;
    end->p20 = a3->q10;

    // 0x568c596..0x568c59a: basic block 10
    // 0x568c596  movups xmm0,[r9]
    // -> if fallthrough goto L_0x568c59a
    L_0x568c596:;
    xmm0_lo = a3->q0;
    xmm0_hi = a3->q8;

    // 0x568c59a..0x568c59e: basic block 11
    // 0x568c59a  movups [r8],xmm0
    // -> if fallthrough goto L_0x568c59e
    L_0x568c59a:;
    end->p10 = xmm0_lo;
    end->p18 = xmm0_hi;

    // 0x568c59e..0x568c5a1: basic block 12
    // 0x568c59e  mov [rdx+0x40],al
    // -> if fallthrough goto L_0x568c5a1
    L_0x568c59e:;
    end->variant = kind;

    // 0x568c5a1..0x568c5af: basic block 13
    // 0x568c5a1  mov dword ptr [rdx+0x48],0xFFFFFFFF
    // 0x568c5a8  add qword ptr [rcx+0x40],0x50
    // 0x568c5ad  jmp short 0x568C5C3
    // -> if jmp goto L_0x568c5c3
    L_0x568c5a1:;
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(end) + 0x48) =
        0xFFFFFFFFu;
    a0->vec_end = end + 1;
    result = kind;
    goto L_0x568c5c3;

    // 0x568c5af..0x568c5c3: basic block 14
    // 0x568c5af  add rcx,0x38
    // 0x568c5b3  mov [rsp+0x20],r9
    // 0x568c5b8  mov r8,rax
    // 0x568c5bb  mov r9,r10
    // 0x568c5be  call 0x568C640
    // -> if fallthrough goto L_0x568c5c3
    L_0x568c5af:;
    {
        using InsertFn = std::uintptr_t (*)(void*, sub_568c4e0_element*,
                                            std::uint64_t, std::uint64_t, void*);
        result = reinterpret_cast<InsertFn>(&sub_568c640)(
            reinterpret_cast<void*>(&a0->vec_begin), end, value, copied, variant);
    }

    // 0x568c5c3..0x568c5cd: basic block 15
    // 0x568c5c3  mov [rsi+0x28],edi
    // 0x568c5c6  add rsp,0x28
    // 0x568c5ca  pop rdi
    // 0x568c5cb  pop rsi
    // 0x568c5cc  ret
    // -> (fall-through / ret / end)
    L_0x568c5c3:;
    candidate->value = id;
    return result;

    // 0x568c5cd..0x568c5e5: basic block 16
    // 0x568c5cd  mov r10,[r9+0x20]
    // 0x568c5d1  mov [r8+0x20],r10
    // 0x568c5d5  movups xmm0,[r9]
    // 0x568c5d9  movups xmm1,[r9+0x10]
    // 0x568c5de  movups [r8+0x10],xmm1
    // 0x568c5e3  jmp short 0x568C59A
    // -> if jmp goto L_0x568c59a
    L_0x568c5cd:;
    end->p30 = a3->q20;
    xmm0_lo = a3->q0;
    xmm0_hi = a3->q8;
    xmm1_lo = a3->q10;
    xmm1_hi = a3->q18;
    end->p20 = xmm1_lo;
    end->p28 = xmm1_hi;
    goto L_0x568c59a;

    // 0x568c5e5..0x568c606: basic block 17
    // 0x568c5e5  xorps xmm0,xmm0
    // 0x568c5e8  movups [r8+0x10],xmm0
    // 0x568c5ed  movups [r8],xmm0
    // 0x568c5f1  mov qword ptr [rdx+0x30],0xF
    // 0x568c5f9  mov qword ptr [rdx+0x38],0
    // 0x568c601  cmp r8,r9
    // 0x568c604  je short 0x568C62D
    // -> if *(a0+0x40)+0x10 == a3 goto L_0x568c62d
    // -> if *(a0+0x40)+0x10 != a3 goto L_0x568c606
    L_0x568c5e5:;
    end->p20 = 0;
    end->p28 = 0;
    end->p10 = 0;
    end->p18 = 0;
    end->p30 = 0xF;
    end->p38 = 0;
    if (reinterpret_cast<void*>(&end->p10) == variant) goto L_0x568c62d;

    // 0x568c606..0x568c62d: basic block 18
    // 0x568c606  movups xmm0,[r9+8]
    // 0x568c60b  movups xmm1,[r9+0x18]
    // 0x568c610  movups [rdx+0x28],xmm1
    // 0x568c614  movups [rdx+0x18],xmm0
    // 0x568c618  mov qword ptr [r9+0x18],0
    // 0x568c620  mov qword ptr [r9+0x20],0xF
    // 0x568c628  mov byte ptr [r9+8],0
    // -> if fallthrough goto L_0x568c62d
    L_0x568c606:;
    {
        const std::uint64_t s8 = a3->q8;
        const std::uint64_t s10 = a3->q10;
        const std::uint64_t s18 = a3->q18;
        const std::uint64_t s20 = a3->q20;
        end->p28 = s18;
        end->p30 = s20;
        end->p18 = s8;
        end->p20 = s10;
        a3->q18 = 0;
        a3->q20 = 0xF;
        *reinterpret_cast<std::uint8_t*>(&a3->q8) = 0;
    }

    // 0x568c62d..0x568c638: basic block 19
    // 0x568c62d  mov r9,[r9]
    // 0x568c630  mov [r8],r9
    // 0x568c633  jmp 0x568C59E
    // -> if jmp goto L_0x568c59e
    L_0x568c62d:;
    {
        const std::uint64_t head = a3->q0;
        end->p10 = head;
    }
    goto L_0x568c59e;
}

} // namespace native::helpers
