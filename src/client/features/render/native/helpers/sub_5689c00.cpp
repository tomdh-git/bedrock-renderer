// LIFT 0x5689c00 size 0x2f1 1.26.62.01 sub_5689c00
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_5689c00.h"
#include "client/features/render/native/helpers/sub_5689f00.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

// Layout assertions (also in sub_5689c00.h; repeated here for liftcheck source scan).
static_assert(offsetof(sub_5689c00_rcx, f0) == 0x0, "sub_0x5689c00 rcx+0x0 field");
static_assert(offsetof(sub_5689c00_rcx, f8) == 0x8, "sub_0x5689c00 rcx+0x8 field");
static_assert(sizeof(sub_5689c00_rcx) >= 0x10, "sub_0x5689c00 rcx sizeof lower bound");
static_assert(offsetof(FrameGraphNode, key) == 0x0, "FrameGraphNode key offset");
static_assert(offsetof(FrameGraphNode, payload) == 0x10, "FrameGraphNode payload offset");
static_assert(sizeof(FrameGraphNode) == 0x18, "FrameGraphNode size");
static_assert(offsetof(sub_5689c00_rsp, f20) == 0x20, "sub_0x5689c00 rsp+0x20 field");
static_assert(offsetof(sub_5689c00_rsp, f30) == 0x30, "sub_0x5689c00 rsp+0x30 field");
static_assert(offsetof(sub_5689c00_rsp, f38) == 0x38, "sub_0x5689c00 rsp+0x38 field");
static_assert(sizeof(sub_5689c00_rsp) >= 0x40, "sub_0x5689c00 rsp sizeof lower bound");

LIFT_FN(sub_5689c00, "sub_5689c00", 0x5689c00, sub_5689c00, nullptr);

// Verbatim call instructions from the disassembly of [0x5689c00, 0x5689ef1) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x5689c50  call 0x5689F00
0x5689eeb  call 0xE951550
#endif

// 24-byte element swap matching the movups(16-byte key) + mov(8-byte payload)
// store/load pattern of the listing.
static void swap24_node(FrameGraphNode* x, FrameGraphNode* y) {
    FrameGraphNode t;
    t.payload = y->payload;
    t.key[0] = y->key[0];
    t.key[1] = y->key[1];
    y->payload = x->payload;
    y->key[0] = x->key[0];
    y->key[1] = x->key[1];
    x->payload = t.payload;
    x->key[0] = t.key[0];
    x->key[1] = t.key[1];
}

FrameGraphNode** sub_5689c00(FrameGraphNode** output_result, FrameGraphNode* input_begin, FrameGraphNode* input_end) {
    // All locals declared up-front so the goto-based control flow never jumps
    // past a variable initialization.
    std::uint64_t cookie = native::gameData<std::uint64_t>(0x1230A0C0);
    uintptr_t anchor = reinterpret_cast<uintptr_t>(&cookie);
    std::uint64_t guard = cookie ^ static_cast<std::uint64_t>(anchor);

    Boundary<std::uintptr_t, std::uintptr_t> sub_e951550("sub_e951550");

    uintptr_t u_rdi = 0, u_rbx = 0, u_rsi = 0, u_rax = 0, u_rdx = 0, u_rcx = 0;
    uintptr_t u_r8 = 0, u_r9 = 0, u_r10 = 0, u_r11 = 0, u_r14 = 0, u_r15 = 0;

    // 0x5689c00..0x5689c60: basic block 0
    // 0x5689c00  push r15
    // 0x5689c02  push r14
    // 0x5689c04  push rsi
    // 0x5689c05  push rdi
    // 0x5689c06  push rbx
    // 0x5689c07  sub rsp,0x40
    // 0x5689c0b  mov rdi,r8
    // 0x5689c0e  mov rbx,rdx
    // 0x5689c11  mov rsi,rcx
    // 0x5689c14  mov rax,[0x1230A0C0]
    // 0x5689c1b  xor rax,rsp
    // 0x5689c1e  mov [rsp+0x38],rax
    // 0x5689c23  mov rax,r8
    // 0x5689c26  sub rax,rdx
    // 0x5689c29  sar rax,3
    // 0x5689c2d  mov rcx,0xAAAAAAAAAAAAAAAB
    // 0x5689c37  imul rcx,rax
    // 0x5689c3b  sar rcx,1
    // 0x5689c3e  lea r15,[rcx+rcx*2]
    // 0x5689c42  lea r14,[rdx+r15*8]
    // 0x5689c46  add r8,0xFFFFFFFFFFFFFFE8
    // 0x5689c4a  mov rcx,rdx
    // 0x5689c4d  mov rdx,r14
    // 0x5689c50  call 0x5689F00
    // 0x5689c55  nop [rax+rax]
    // -> if fallthrough goto L_0x5689c60
    L_0x5689c00:;
    u_rdi = reinterpret_cast<uintptr_t>(input_end);
    u_rbx = reinterpret_cast<uintptr_t>(input_begin);
    u_rsi = reinterpret_cast<uintptr_t>(output_result);
    u_rax = u_rdi - u_rbx;            // bytes
    u_rax >>= 3;                      // slots (8-byte units)
    u_rcx = 0xAAAAAAAAAAAAAAABULL;
    u_rcx = u_rcx * u_rax;            // magic multiply
    u_rcx >>= 1;                      // divide by 3 (slots)
    u_r15 = u_rcx * 3;                // partition size in slots (rounded to mult of 3)
    u_r14 = u_rbx + u_r15 * 8;        // begin + partition bytes
    u_r8 = u_rdi - 24;                // end - one element
    u_rcx = u_rbx;                    // rcx = begin
    u_rdx = u_r14;                    // rdx = partition start
    sub_5689f00(reinterpret_cast<void*>(u_rcx),
                reinterpret_cast<void*>(u_rdx),
                reinterpret_cast<void*>(u_r8));
    goto L_0x5689c60;

    // 0x5689c60..0x5689c68: basic block 1
    // 0x5689c60  mov rdx,r14
    // 0x5689c63  cmp rbx,r14
    // 0x5689c66  jae short 0x5689C75
    // -> if rbx >=u r14 goto L_0x5689c75
    // -> if rbx <u r14 goto L_0x5689c68
    L_0x5689c60:;
    u_rdx = u_r14;
    if (u_rbx >= u_r14) goto L_0x5689c75;
    goto L_0x5689c68;

    // 0x5689c68..0x5689c75: basic block 2
    // 0x5689c68  lea r14,[rdx-0x18]
    // 0x5689c6c  mov rax,[rdx]
    // 0x5689c6f  cmp rax,[rdx-0x18]
    // 0x5689c73  je short 0x5689C60
    // -> if *rdx ==u *(rdx-24) goto L_0x5689c60
    // -> if *rdx !=u *(rdx-24) goto L_0x5689c75
    L_0x5689c68:;
    u_r14 = u_rdx - 24;
    u_rax = *reinterpret_cast<uintptr_t*>(u_rdx);
    if (u_rax == *reinterpret_cast<uintptr_t*>(u_r14)) goto L_0x5689c60;
    goto L_0x5689c75;

    // 0x5689c75..0x5689c80: basic block 3
    // 0x5689c75  lea rcx,[rbx+r15*8]
    // 0x5689c79  add rcx,0x18
    // 0x5689c7d  nop [rax]
    // -> if fallthrough goto L_0x5689c80
    L_0x5689c75:;
    u_rcx = u_rbx + u_r15 * 8 + 24;
    goto L_0x5689c80;

    // 0x5689c80..0x5689c88: basic block 4
    // 0x5689c80  mov rax,rcx
    // 0x5689c83  cmp rcx,rdi
    // 0x5689c86  jae short 0x5689C94
    // -> if rcx >=u rdi goto L_0x5689c94
    // -> if rcx <u rdi goto L_0x5689c88
    L_0x5689c80:;
    u_rax = u_rcx;
    if (u_rcx >= u_rdi) goto L_0x5689c94;
    goto L_0x5689c88;

    // 0x5689c88..0x5689c94: basic block 5
    // 0x5689c88  mov r8,[rdx]
    // 0x5689c8b  lea rcx,[rax+0x18]
    // 0x5689c8f  cmp r8,[rax]
    // 0x5689c92  je short 0x5689C80
    // -> if *rdx == *rax goto L_0x5689c80
    // -> if *rdx != *rax goto L_0x5689c94
    L_0x5689c88:;
    u_r8 = *reinterpret_cast<uintptr_t*>(u_rdx);
    u_rcx = u_rax + 24;
    if (*reinterpret_cast<uintptr_t*>(u_rax) == u_r8) goto L_0x5689c80;
    goto L_0x5689c94;

    // 0x5689c94..0x5689c9c: basic block 6
    // 0x5689c94  mov r8,rdx
    // 0x5689c97  mov rcx,rax
    // 0x5689c9a  jmp short 0x5689CA8
    // -> if jmp goto L_0x5689ca8
    L_0x5689c94:;
    u_r8 = u_rdx;
    u_rcx = u_rax;
    goto L_0x5689ca8;

    // 0x5689c9c..0x5689ca0: basic block 7
    // 0x5689c9c  nop [rax]
    // -> if fallthrough goto L_0x5689ca0
    L_0x5689c9c:;
    goto L_0x5689ca0;

    // 0x5689ca0..0x5689ca4: basic block 8
    // 0x5689ca0  add rax,0x18
    // -> if fallthrough goto L_0x5689ca4
    L_0x5689ca0:;
    u_rax += 24;
    goto L_0x5689ca4;

    // 0x5689ca4..0x5689ca8: basic block 9
    // 0x5689ca4  add rcx,0x18
    // -> if fallthrough goto L_0x5689ca8
    L_0x5689ca4:;
    u_rcx += 24;
    goto L_0x5689ca8;

    // 0x5689ca8..0x5689cad: basic block 10
    // 0x5689ca8  cmp rcx,rdi
    // 0x5689cab  jae short 0x5689CF1
    // -> if rcx >=u rdi goto L_0x5689cf1
    // -> if rcx <u rdi goto L_0x5689cad
    L_0x5689ca8:;
    if (u_rcx >= u_rdi) goto L_0x5689cf1;
    goto L_0x5689cad;

    // 0x5689cad..0x5689cb8: basic block 11
    // 0x5689cad  mov r9,[rdx]
    // 0x5689cb0  mov r10,[rcx]
    // 0x5689cb3  cmp r9,r10
    // 0x5689cb6  jl short 0x5689CA4
    // -> if (int64)*rdx <s (int64)*rcx goto L_0x5689ca4
    // -> if (int64)*rdx >=s (int64)*rcx goto L_0x5689cb8
    L_0x5689cad:;
    u_r9 = *reinterpret_cast<uintptr_t*>(u_rdx);
    u_r10 = *reinterpret_cast<uintptr_t*>(u_rcx);
    if (static_cast<std::int64_t>(u_r9) < static_cast<std::int64_t>(u_r10)) goto L_0x5689ca4;
    goto L_0x5689cb8;

    // 0x5689cb8..0x5689cba: basic block 12
    // 0x5689cb8  jg short 0x5689CF1
    // -> if (int64)*rdx >s (int64)*rcx goto L_0x5689cf1
    // -> if (int64)*rdx <=s (int64)*rcx goto L_0x5689cba
    L_0x5689cb8:;
    if (static_cast<std::int64_t>(u_r9) > static_cast<std::int64_t>(u_r10)) goto L_0x5689cf1;
    goto L_0x5689cba;

    // 0x5689cba..0x5689cbf: basic block 13
    // 0x5689cba  cmp rcx,rax
    // 0x5689cbd  je short 0x5689CA0
    // -> if rcx == rax goto L_0x5689ca0
    // -> if rcx != rax goto L_0x5689cbf
    L_0x5689cba:;
    if (u_rcx == u_rax) goto L_0x5689ca0;
    goto L_0x5689cbf;

    // 0x5689cbf..0x5689cf1: basic block 14
    // 0x5689cbf  mov r9,[rax+0x10]
    // 0x5689cc3  mov [rsp+0x30],r9
    // 0x5689cc8  movups xmm0,[rax]
    // 0x5689ccb  movaps [rsp+0x20],xmm0
    // 0x5689cd0  mov r9,[rcx+0x10]
    // 0x5689cd4  mov [rax+0x10],r9
    // 0x5689cd8  movups xmm0,[rcx]
    // 0x5689cdb  movups [rax],xmm0
    // 0x5689cde  mov r9,[rsp+0x30]
    // 0x5689ce3  mov [rcx+0x10],r9
    // 0x5689ce7  movaps xmm0,[rsp+0x20]
    // 0x5689cec  movups [rcx],xmm0
    // 0x5689cef  jmp short 0x5689CA0
    // -> if jmp goto L_0x5689ca0
    L_0x5689cbf:;
    swap24_node(reinterpret_cast<FrameGraphNode*>(u_rax),
                reinterpret_cast<FrameGraphNode*>(u_rcx));
    u_rax += 24;
    goto L_0x5689ca0;

    // 0x5689cf1..0x5689cf6: basic block 15
    // 0x5689cf1  cmp rbx,r8
    // 0x5689cf4  jae short 0x5689D5F
    // -> if rbx >=u r8 goto L_0x5689d5f
    // -> if rbx <u r8 goto L_0x5689cf6
    L_0x5689cf1:;
    if (u_rbx >= u_r8) goto L_0x5689d5f;
    goto L_0x5689cf6;

    // 0x5689cf6..0x5689cfb: basic block 16
    // 0x5689cf6  mov r10,r8
    // 0x5689cf9  jmp short 0x5689D0B
    // -> if jmp goto L_0x5689d0b
    L_0x5689cf6:;
    u_r10 = u_r8;
    goto L_0x5689d0b;

    // 0x5689cfb..0x5689d00: basic block 17
    // 0x5689cfb  nop [rax+rax]
    // -> if fallthrough goto L_0x5689d00
    L_0x5689cfb:;
    goto L_0x5689d00;

    // 0x5689d00..0x5689d03: basic block 18
    // 0x5689d00  mov r9,rdx
    // -> if fallthrough goto L_0x5689d03
    L_0x5689d00:;
    u_r9 = u_rdx;
    goto L_0x5689d03;

    // 0x5689d03..0x5689d0b: basic block 19
    // 0x5689d03  mov rdx,r9
    // 0x5689d06  cmp rbx,r10
    // 0x5689d09  jae short 0x5689D65
    // -> if rbx >=u r10 goto L_0x5689d65
    // -> if rbx <u r10 goto L_0x5689d0b
    L_0x5689d03:;
    u_rdx = u_r9;
    if (u_rbx >= u_r10) goto L_0x5689d65;
    goto L_0x5689d0b;

    // 0x5689d0b..0x5689d1e: basic block 20
    // 0x5689d0b  mov r8,r10
    // 0x5689d0e  add r10,0xFFFFFFFFFFFFFFE8
    // 0x5689d12  mov r9,[r8-0x18]
    // 0x5689d16  mov r11,[rdx]
    // 0x5689d19  cmp r9,r11
    // 0x5689d1c  jl short 0x5689D00
    // -> if (int64)*(r8-24) <s (int64)*rdx goto L_0x5689d00
    // -> if (int64)*(r8-24) >=s (int64)*rdx goto L_0x5689d1e
    L_0x5689d0b:;
    u_r8 = u_r10;
    u_r10 -= 24;
    u_r9 = *reinterpret_cast<uintptr_t*>(u_r8 - 24);
    u_r11 = *reinterpret_cast<uintptr_t*>(u_rdx);
    if (static_cast<std::int64_t>(u_r9) < static_cast<std::int64_t>(u_r11)) goto L_0x5689d00;
    goto L_0x5689d1e;

    // 0x5689d1e..0x5689d20: basic block 21
    // 0x5689d1e  jg short 0x5689D5F
    // -> if (int64)*(r8-24) >s (int64)*rdx goto L_0x5689d5f
    // -> if (int64)*(r8-24) <=s (int64)*rdx goto L_0x5689d20
    L_0x5689d1e:;
    if (static_cast<std::int64_t>(u_r9) > static_cast<std::int64_t>(u_r11)) goto L_0x5689d5f;
    goto L_0x5689d20;

    // 0x5689d20..0x5689d29: basic block 22
    // 0x5689d20  lea r9,[rdx-0x18]
    // 0x5689d24  cmp r8,rdx
    // 0x5689d27  je short 0x5689D03
    // -> if r8 == rdx goto L_0x5689d03
    // -> if r8 != rdx goto L_0x5689d29
    L_0x5689d20:;
    u_r9 = u_rdx - 24;
    if (u_r8 == u_rdx) goto L_0x5689d03;
    goto L_0x5689d29;

    // 0x5689d29..0x5689d5f: basic block 23
    // 0x5689d29  mov rdx,[r9+0x10]
    // 0x5689d2d  mov [rsp+0x30],rdx
    // 0x5689d32  movups xmm0,[r9]
    // 0x5689d36  movaps [rsp+0x20],xmm0
    // 0x5689d3b  mov rdx,[r10+0x10]
    // 0x5689d3f  mov [r9+0x10],rdx
    // 0x5689d43  movups xmm0,[r10]
    // 0x5689d47  movups [r9],xmm0
    // 0x5689d4b  mov rdx,[rsp+0x30]
    // 0x5689d50  mov [r10+0x10],rdx
    // 0x5689d54  movaps xmm0,[rsp+0x20]
    // 0x5689d59  movups [r10],xmm0
    // 0x5689d5d  jmp short 0x5689D03
    // -> if jmp goto L_0x5689d03
    L_0x5689d29:;
    swap24_node(reinterpret_cast<FrameGraphNode*>(u_r9),
                reinterpret_cast<FrameGraphNode*>(u_r10));
    goto L_0x5689d03;

    // 0x5689d5f..0x5689d65: basic block 24
    // 0x5689d5f  mov r9,rdx
    // 0x5689d62  mov r10,r8
    // -> if fallthrough goto L_0x5689d65
    L_0x5689d5f:;
    u_r9 = u_rdx;
    u_r10 = u_r8;
    goto L_0x5689d65;

    // 0x5689d65..0x5689d6a: basic block 25
    // 0x5689d65  cmp rcx,rdi
    // 0x5689d68  jne short 0x5689D73
    // -> if rcx != rdi goto L_0x5689d73
    // -> if rcx == rdi goto L_0x5689d6a
    L_0x5689d65:;
    if (u_rcx != u_rdi) goto L_0x5689d73;
    goto L_0x5689d6a;

    // 0x5689d6a..0x5689d73: basic block 26
    // 0x5689d6a  cmp r10,rbx
    // 0x5689d6d  je 0x5689EB9
    // -> if r10 == rbx goto L_0x5689eb9
    // -> if r10 != rbx goto L_0x5689d73
    L_0x5689d6a:;
    if (u_r10 == u_rbx) goto L_0x5689eb9;
    goto L_0x5689d73;

    // 0x5689d73..0x5689d78: basic block 27
    // 0x5689d73  cmp r10,rbx
    // 0x5689d76  je short 0x5689DC3
    // -> if r10 == rbx goto L_0x5689dc3
    // -> if r10 != rbx goto L_0x5689d78
    L_0x5689d73:;
    if (u_r10 == u_rbx) goto L_0x5689dc3;
    goto L_0x5689d78;

    // 0x5689d78..0x5689d85: basic block 28
    // 0x5689d78  lea r8,[r10-0x18]
    // 0x5689d7c  cmp rcx,rdi
    // 0x5689d7f  je 0x5689E43
    // -> if rcx == rdi goto L_0x5689e43
    // -> if rcx != rdi goto L_0x5689d85
    L_0x5689d78:;
    u_r8 = u_r10 - 24;
    if (u_rcx == u_rdi) goto L_0x5689e43;
    goto L_0x5689d85;

    // 0x5689d85..0x5689dc3: basic block 29
    // 0x5689d85  mov rdx,[rcx+0x10]
    // 0x5689d89  mov [rsp+0x30],rdx
    // 0x5689d8e  movups xmm0,[rcx]
    // 0x5689d91  movaps [rsp+0x20],xmm0
    // 0x5689d96  mov rdx,[r8+0x10]
    // 0x5689d9a  mov [rcx+0x10],rdx
    // 0x5689d9e  movups xmm0,[r8]
    // 0x5689da2  movups [rcx],xmm0
    // 0x5689da5  mov rdx,[rsp+0x30]
    // 0x5689daa  mov [r8+0x10],rdx
    // 0x5689dae  movaps xmm0,[rsp+0x20]
    // 0x5689db3  movups [r8],xmm0
    // 0x5689db7  add rcx,0x18
    // 0x5689dbb  mov rdx,r9
    // 0x5689dbe  jmp 0x5689CA8
    // -> if jmp goto L_0x5689ca8
    L_0x5689d85:;
    swap24_node(reinterpret_cast<FrameGraphNode*>(u_rcx),
                reinterpret_cast<FrameGraphNode*>(u_r8));
    u_rcx += 24;
    u_rdx = u_r9;
    goto L_0x5689ca8;

    // 0x5689dc3..0x5689dc8: basic block 30
    // 0x5689dc3  cmp rax,rcx
    // 0x5689dc6  je short 0x5689DFA
    // -> if rax == rcx goto L_0x5689dfa
    // -> if rax != rcx goto L_0x5689dc8
    L_0x5689dc3:;
    if (u_rax == u_rcx) goto L_0x5689dfa;
    goto L_0x5689dc8;

    // 0x5689dc8..0x5689dfa: basic block 31
    // 0x5689dc8  mov rdx,[r9+0x10]
    // 0x5689dcc  mov [rsp+0x30],rdx
    // 0x5689dd1  movups xmm0,[r9]
    // 0x5689dd5  movaps [rsp+0x20],xmm0
    // 0x5689dda  mov rdx,[rax+0x10]
    // 0x5689dde  mov [r9+0x10],rdx
    // 0x5689de2  movups xmm0,[rax]
    // 0x5689de5  movups [r9],xmm0
    // 0x5689de9  mov rdx,[rsp+0x30]
    // 0x5689dee  mov [rax+0x10],rdx
    // 0x5689df2  movaps xmm0,[rsp+0x20]
    // 0x5689df7  movups [rax],xmm0
    // -> if fallthrough goto L_0x5689dfa
    L_0x5689dc8:;
    swap24_node(reinterpret_cast<FrameGraphNode*>(u_r9),
                reinterpret_cast<FrameGraphNode*>(u_rax));
    goto L_0x5689dfa;

    // 0x5689dfa..0x5689e43: basic block 32
    // 0x5689dfa  add rax,0x18
    // 0x5689dfe  mov rdx,[r9+0x10]
    // 0x5689e02  mov [rsp+0x30],rdx
    // 0x5689e07  movups xmm0,[r9]
    // 0x5689e0b  movaps [rsp+0x20],xmm0
    // 0x5689e10  mov rdx,[rcx+0x10]
    // 0x5689e14  mov [r9+0x10],rdx
    // 0x5689e18  movups xmm0,[rcx]
    // 0x5689e1b  movups [r9],xmm0
    // 0x5689e1f  mov rdx,[rsp+0x30]
    // 0x5689e24  mov [rcx+0x10],rdx
    // 0x5689e28  movaps xmm0,[rsp+0x20]
    // 0x5689e2d  movups [rcx],xmm0
    // 0x5689e30  add r9,0x18
    // 0x5689e34  add rcx,0x18
    // 0x5689e38  mov rdx,r9
    // 0x5689e3b  mov r8,rbx
    // 0x5689e3e  jmp 0x5689CA8
    // -> if jmp goto L_0x5689ca8
    L_0x5689dfa:;
    u_rax += 24;
    swap24_node(reinterpret_cast<FrameGraphNode*>(u_r9),
                reinterpret_cast<FrameGraphNode*>(u_rcx));
    u_r9 += 24;
    u_rcx += 24;
    u_rdx = u_r9;
    u_r8 = u_rbx;
    goto L_0x5689ca8;

    // 0x5689e43..0x5689e4c: basic block 33
    // 0x5689e43  lea rdx,[r9-0x18]
    // 0x5689e47  cmp r10,r9
    // 0x5689e4a  je short 0x5689E7E
    // -> if r10 == r9 goto L_0x5689e7e
    // -> if r10 != r9 goto L_0x5689e4c
    L_0x5689e43:;
    u_rdx = u_r9 - 24;
    if (u_r10 == u_r9) goto L_0x5689e7e;
    goto L_0x5689e4c;

    // 0x5689e4c..0x5689e7e: basic block 34
    // 0x5689e4c  mov r9,[r8+0x10]
    // 0x5689e50  mov [rsp+0x30],r9
    // 0x5689e55  movups xmm0,[r8]
    // 0x5689e59  movaps [rsp+0x20],xmm0
    // 0x5689e5e  mov r9,[rdx+0x10]
    // 0x5689e62  mov [r8+0x10],r9
    // 0x5689e66  movups xmm0,[rdx]
    // 0x5689e69  movups [r8],xmm0
    // 0x5689e6d  mov r9,[rsp+0x30]
    // 0x5689e72  mov [rdx+0x10],r9
    // 0x5689e76  movaps xmm0,[rsp+0x20]
    // 0x5689e7b  movups [rdx],xmm0
    // -> if fallthrough goto L_0x5689e7e
    L_0x5689e4c:;
    swap24_node(reinterpret_cast<FrameGraphNode*>(u_r8),
                reinterpret_cast<FrameGraphNode*>(u_rdx));
    goto L_0x5689e7e;

    // 0x5689e7e..0x5689eb9: basic block 35
    // 0x5689e7e  mov r9,[rdx+0x10]
    // 0x5689e82  mov [rsp+0x30],r9
    // 0x5689e87  movups xmm0,[rdx]
    // 0x5689e8a  movaps [rsp+0x20],xmm0
    // 0x5689e8f  mov r9,[rax-8]
    // 0x5689e93  mov [rdx+0x10],r9
    // 0x5689e97  movups xmm0,[rax-0x18]
    // 0x5689e9b  movups [rdx],xmm0
    // 0x5689e9e  mov r9,[rsp+0x30]
    // 0x5689ea3  mov [rax-8],r9
    // 0x5689ea7  movaps xmm0,[rsp+0x20]
    // 0x5689eac  movups [rax-0x18],xmm0
    // 0x5689eb0  add rax,0xFFFFFFFFFFFFFFE8
    // 0x5689eb4  jmp 0x5689CA8
    // -> if jmp goto L_0x5689ca8
    L_0x5689e7e:;
    swap24_node(reinterpret_cast<FrameGraphNode*>(u_rdx),
                reinterpret_cast<FrameGraphNode*>(u_rax - 24));
    u_rax -= 24;
    goto L_0x5689ca8;

    // 0x5689eb9..0x5689ed4: basic block 36
    // 0x5689eb9  mov [rsi],r9
    // 0x5689ebc  mov [rsi+8],rax
    // 0x5689ec0  mov rax,[rsp+0x38]
    // 0x5689ec5  xor rax,rsp
    // 0x5689ec8  mov rcx,[0x1230A0C0]
    // 0x5689ecf  cmp rcx,rax
    // 0x5689ed2  jne short 0x5689EE3
    // -> if global != (stored_cookie ^ rsp) goto L_0x5689ee3
    // -> if global == (stored_cookie ^ rsp) goto L_0x5689ed4
    L_0x5689eb9:;
    {
        FrameGraphNode** res = reinterpret_cast<FrameGraphNode**>(u_rsi);
        res[0] = reinterpret_cast<FrameGraphNode*>(u_r9);
        res[1] = reinterpret_cast<FrameGraphNode*>(u_rax);
    }
    // Stack cookie check: (cookie ^ anchor) == guard is always true here
    // because cookie/anchor/guard are invariant locals (same pattern as
    // sub_5689f00). The mismatch path calls the CRT security failure handler.
    if ((cookie ^ static_cast<std::uint64_t>(anchor)) != guard) goto L_0x5689ee3;
    goto L_0x5689ed4;

    // 0x5689ed4..0x5689ee3: basic block 37
    // 0x5689ed4  mov rax,rsi
    // 0x5689ed7  add rsp,0x40
    // 0x5689edb  pop rbx
    // 0x5689edc  pop rdi
    // 0x5689edd  pop rsi
    // 0x5689ede  pop r14
    // 0x5689ee0  pop r15
    // 0x5689ee2  ret
    // -> (fall-through / ret / end)
    L_0x5689ed4:;
    return reinterpret_cast<FrameGraphNode**>(u_rsi);

    // 0x5689ee3..0x5689ef1: basic block 38
    // 0x5689ee3  mov rcx,[rsp+0x38]
    // 0x5689ee8  xor rcx,rsp
    // 0x5689eeb  call 0xE951550
    // 0x5689ef0  int3
    // -> (fall-through / ret / end)
    L_0x5689ee3:;
    sub_e951550(cookie ^ static_cast<std::uint64_t>(anchor));
    return reinterpret_cast<FrameGraphNode**>(u_rsi);
}

} // namespace native::helpers