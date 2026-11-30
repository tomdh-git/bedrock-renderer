// LIFT 0x4bc9d20 size 0x1f1 1.26.62.01 sub_4bc9d20
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_4bc9d20.h"


namespace native::helpers {

LIFT_FN(sub_4bc9d20, "sub_4bc9d20", 0x4bc9d20, sub_4bc9d20, nullptr);

// Verbatim call instructions from the disassembly of [0x4bc9d20, 0x4bc9f11) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
#endif

// Ranges: every instruction of [0x4bc9d20, 0x4bc9f11) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_4bc9d20(void* a0, void* a1, void* a2, void* a3) {
    // Register mirrors. Node* covers rcx (container then node), r8, r9, r10, r11, rsi.
    // r9d / r10d / edx hold the 32-bit values the code loads into those registers.
    Out*         rax  = (Out*)a1;          // mov rax,rdx  (out pointer, returned unchanged)
    Node*        rcx  = nullptr;           // mov rcx,[rcx] (container, later a node)
    Node*        r8   = (Node*)a2;         // a2
    Node*        r9   = nullptr;           // reused: a3 value, then node pointer
    Node*        r10  = nullptr;
    Node*        r11  = nullptr;
    Node*        rsi  = nullptr;
    std::uint32_t r9d  = 0;
    std::uint32_t r10d = 0;
    std::uint32_t edx  = 0;
    std::uint32_t* a3p = (std::uint32_t*)a3;

    // 0x4bc9d20..0x4bc9d2e: basic block 0
    // 0x4bc9d20  push rsi
    // 0x4bc9d21  mov rax,rdx
    // 0x4bc9d24  mov rcx,[rcx]
    // 0x4bc9d27  cmp byte ptr [r8+0x19],0
    // 0x4bc9d2c  je short 0x4BC9D52
    L_0x4bc9d20:;
    rcx = (Node*)*(void**)a0;
    if (r8->f19 == 0) goto L_0x4bc9d52;

    // 0x4bc9d2e..0x4bc9d40: basic block 1
    // 0x4bc9d2e  mov rdx,[rcx+8]
    // 0x4bc9d32  mov r8,[rcx+0x10]
    // 0x4bc9d36  cmp byte ptr [rdx+0x19],0
    // 0x4bc9d3a  jne 0x4BC9EF5
    L_0x4bc9d2e:;
    {
        Node* p = (Node*)rcx->f8;
        r8 = (Node*)rcx->f10;
        if (p->f19 != 0) goto L_0x4bc9ef5;
    }

    // 0x4bc9d40..0x4bc9d4d: basic block 2
    // 0x4bc9d40  mov edx,[r9]
    // 0x4bc9d43  cmp [r8+0x1C],edx
    // 0x4bc9d47  jae 0x4BC9E68
    L_0x4bc9d40:;
    edx = *a3p;
    if (r8->f1c >= edx) goto L_0x4bc9e68;

    // 0x4bc9d4d..0x4bc9d52: basic block 3
    // 0x4bc9d4d  jmp 0x4BC9EF5
    L_0x4bc9d4d:;
    goto L_0x4bc9ef5;

    // 0x4bc9d52..0x4bc9d5e: basic block 4
    // 0x4bc9d52  mov edx,[r9]
    // 0x4bc9d55  mov r9d,[r8+0x1C]
    // 0x4bc9d59  cmp r8,[rcx]
    // 0x4bc9d5c  je short 0x4BC9DCA
    L_0x4bc9d52:;
    edx = *a3p;
    r9d = r8->f1c;
    if (r8 == (Node*)rcx->f0) goto L_0x4bc9dca;

    // 0x4bc9d5e..0x4bc9d63: basic block 5
    // 0x4bc9d5e  cmp edx,r9d
    // 0x4bc9d61  jae short 0x4BC9DE2
    L_0x4bc9d5e:;
    if (edx >= r9d) goto L_0x4bc9de2;

    // 0x4bc9d63..0x4bc9d6d: basic block 6
    // 0x4bc9d63  mov r10,[r8]
    // 0x4bc9d66  cmp byte ptr [r10+0x19],0
    // 0x4bc9d6b  je short 0x4BC9DA0
    L_0x4bc9d63:;
    r10 = (Node*)r8->f0;
    if (r10->f19 == 0) goto L_0x4bc9da0;

    // 0x4bc9d6d..0x4bc9d78: basic block 7
    // 0x4bc9d6d  mov r9,[r8+8]
    // 0x4bc9d71  cmp byte ptr [r9+0x19],0
    // 0x4bc9d76  jne short 0x4BC9DAE
    L_0x4bc9d6d:;
    r9 = (Node*)r8->f8;
    if (r9->f19 != 0) goto L_0x4bc9dae;

    // 0x4bc9d78..0x4bc9d80: basic block 8
    // 0x4bc9d78  mov r10,r8
    // 0x4bc9d7b  nop [rax+rax]
    L_0x4bc9d78:;
    r10 = r8;

    // 0x4bc9d80..0x4bc9d8c: basic block 9
    // 0x4bc9d80  mov r11,r9
    // 0x4bc9d83  cmp r10,[r9]
    // 0x4bc9d86  jne 0x4BC9E52
    L_0x4bc9d80:;
    r11 = r9;
    if (r10 != (Node*)r9->f0) goto L_0x4bc9e52;

    // 0x4bc9d8c..0x4bc9d9a: basic block 10
    // 0x4bc9d8c  mov r9,[r11+8]
    // 0x4bc9d90  cmp byte ptr [r9+0x19],0
    // 0x4bc9d95  mov r10,r11
    // 0x4bc9d98  je short 0x4BC9D80
    L_0x4bc9d8c:;
    r9 = (Node*)r11->f8;
    r10 = r11;
    if (r9->f19 == 0) goto L_0x4bc9d80;

    // 0x4bc9d9a..0x4bc9d9f: basic block 11
    // 0x4bc9d9a  jmp 0x4BC9E55
    L_0x4bc9d9a:;
    goto L_0x4bc9e55;

    // 0x4bc9d9f..0x4bc9da0: basic block 12
    // 0x4bc9d9f  nop
    L_0x4bc9d9f:;

    // 0x4bc9da0..0x4bc9dae: basic block 13
    // 0x4bc9da0  mov r9,r10
    // 0x4bc9da3  mov r10,[r10+0x10]
    // 0x4bc9da7  cmp byte ptr [r10+0x19],0
    // 0x4bc9dac  je short 0x4BC9DA0
    L_0x4bc9da0:;
    r9 = r10;
    r10 = (Node*)r10->f10;
    if (r10->f19 == 0) goto L_0x4bc9da0;

    // 0x4bc9dae..0x4bc9db8: basic block 14
    // 0x4bc9dae  cmp [r9+0x1C],edx
    // 0x4bc9db2  jae 0x4BC9E68
    L_0x4bc9dae:;
    if (r9->f1c >= edx) goto L_0x4bc9e68;

    // 0x4bc9db8..0x4bc9dc2: basic block 15
    // 0x4bc9db8  mov rcx,[r9+0x10]
    // 0x4bc9dbc  cmp byte ptr [rcx+0x19],0
    // 0x4bc9dc0  je short 0x4BC9DD3
    L_0x4bc9db8:;
    rcx = (Node*)r9->f10;
    if (rcx->f19 == 0) goto L_0x4bc9dd3;

    // 0x4bc9dc2..0x4bc9dca: basic block 16
    // 0x4bc9dc2  mov [rax],r9
    // 0x4bc9dc5  jmp 0x4BC9EF8
    L_0x4bc9dc2:;
    rax->f0 = r9;
    goto L_0x4bc9ef8;

    // 0x4bc9dca..0x4bc9dd3: basic block 17
    // 0x4bc9dca  cmp edx,r9d
    // 0x4bc9dcd  jae 0x4BC9E68
    L_0x4bc9dca:;
    if (edx >= r9d) goto L_0x4bc9e68;

    // 0x4bc9dd3..0x4bc9de2: basic block 18
    // 0x4bc9dd3  mov [rax],r8
    // 0x4bc9dd6  mov dword ptr [rax+8],1
    // 0x4bc9ddd  jmp 0x4BC9EFF
    L_0x4bc9dd3:;
    rax->f0 = r8;
    rax->f8 = 1;
    goto L_0x4bc9eff;

    // 0x4bc9de2..0x4bc9de4: basic block 19
    // 0x4bc9de2  jbe short 0x4BC9E43
    L_0x4bc9de2:;
    if (edx <= r9d) goto L_0x4bc9e43;

    // 0x4bc9de4..0x4bc9df2: basic block 20
    // 0x4bc9de4  mov r11,[r8+0x10]
    // 0x4bc9de8  movzx r9d,byte ptr [r11+0x19]
    // 0x4bc9ded  test r9b,r9b
    // 0x4bc9df0  je short 0x4BC9E20
    L_0x4bc9de4:;
    r11 = (Node*)r8->f10;
    r9d = r11->f19;
    if (r9d == 0) goto L_0x4bc9e20;

    // 0x4bc9df2..0x4bc9dfd: basic block 21
    // 0x4bc9df2  mov r10,[r8+8]
    // 0x4bc9df6  cmp byte ptr [r10+0x19],0
    // 0x4bc9dfb  jne short 0x4BC9E2D
    L_0x4bc9df2:;
    r10 = (Node*)r8->f8;
    if (r10->f19 != 0) goto L_0x4bc9e2d;

    // 0x4bc9dfd..0x4bc9e00: basic block 22
    // 0x4bc9dfd  mov r11,r8
    L_0x4bc9dfd:;
    r11 = r8;

    // 0x4bc9e00..0x4bc9e10: basic block 23
    // 0x4bc9e00  mov rsi,r11
    // 0x4bc9e03  mov r11,r10
    // 0x4bc9e06  cmp rsi,[r10+0x10]
    // 0x4bc9e0a  jne 0x4BC9EE2
    L_0x4bc9e00:;
    rsi = r11;
    r11 = r10;
    if (rsi != (Node*)r10->f10) goto L_0x4bc9ee2;

    // 0x4bc9e10..0x4bc9e1b: basic block 24
    // 0x4bc9e10  mov r10,[r11+8]
    // 0x4bc9e14  cmp byte ptr [r10+0x19],0
    // 0x4bc9e19  je short 0x4BC9E00
    L_0x4bc9e10:;
    r10 = (Node*)r11->f8;
    if (r10->f19 == 0) goto L_0x4bc9e00;

    // 0x4bc9e1b..0x4bc9e1d: basic block 25
    // 0x4bc9e1b  jmp short 0x4BC9E2D
    L_0x4bc9e1b:;
    goto L_0x4bc9e2d;

    // 0x4bc9e1d..0x4bc9e20: basic block 26
    // 0x4bc9e1d  nop [rax]
    L_0x4bc9e1d:;

    // 0x4bc9e20..0x4bc9e2d: basic block 27
    // 0x4bc9e20  mov r10,r11
    // 0x4bc9e23  mov r11,[r11]
    // 0x4bc9e26  cmp byte ptr [r11+0x19],0
    // 0x4bc9e2b  je short 0x4BC9E20
    L_0x4bc9e20:;
    r10 = r11;
    r11 = (Node*)r11->f0;
    if (r11->f19 == 0) goto L_0x4bc9e20;

    // 0x4bc9e2d..0x4bc9e38: basic block 28
    // 0x4bc9e2d  cmp byte ptr [r10+0x19],0
    // 0x4bc9e32  jne 0x4BC9EF0
    L_0x4bc9e2d:;
    if (r10->f19 != 0) goto L_0x4bc9ef0;

    // 0x4bc9e38..0x4bc9e3e: basic block 29
    // 0x4bc9e38  cmp edx,[r10+0x1C]
    // 0x4bc9e3c  jae short 0x4BC9E68
    L_0x4bc9e38:;
    if (edx >= r10->f1c) goto L_0x4bc9e68;

    // 0x4bc9e3e..0x4bc9e43: basic block 30
    // 0x4bc9e3e  jmp 0x4BC9EF0
    L_0x4bc9e3e:;
    goto L_0x4bc9ef0;

    // 0x4bc9e43..0x4bc9e52: basic block 31
    // 0x4bc9e43  mov [rax],r8
    // 0x4bc9e46  mov dword ptr [rax+8],0
    // 0x4bc9e4d  jmp 0x4BC9EDC
    L_0x4bc9e43:;
    rax->f0 = r8;
    rax->f8 = 0;
    goto L_0x4bc9edc;

    // 0x4bc9e52..0x4bc9e55: basic block 32
    // 0x4bc9e52  mov r9,r11
    L_0x4bc9e52:;
    r9 = r11;

    // 0x4bc9e55..0x4bc9e68: basic block 33
    // 0x4bc9e55  cmp byte ptr [r10+0x19],0
    // 0x4bc9e5a  cmovne r9,r10
    // 0x4bc9e5e  cmp [r9+0x1C],edx
    // 0x4bc9e62  jb 0x4BC9DB8
    L_0x4bc9e55:;
    if (r10->f19 != 0) r9 = r10;
    if (r9->f1c < edx) goto L_0x4bc9db8;

    // 0x4bc9e68..0x4bc9e76: basic block 34
    // 0x4bc9e68  mov r11,[rcx+8]
    // 0x4bc9e6c  xor r9d,r9d
    // 0x4bc9e6f  cmp byte ptr [r11+0x19],0
    // 0x4bc9e74  je short 0x4BC9E90
    L_0x4bc9e68:;
    r11 = (Node*)rcx->f8;
    r9d = 0;
    if (r11->f19 == 0) goto L_0x4bc9e90;

    // 0x4bc9e76..0x4bc9e7f: basic block 35
    // 0x4bc9e76  mov r8,r11
    // 0x4bc9e79  cmp byte ptr [rcx+0x19],0
    // 0x4bc9e7d  jne short 0x4BC9EC9
    L_0x4bc9e76:;
    r8 = r11;
    if (rcx->f19 != 0) goto L_0x4bc9ec9;

    // 0x4bc9e7f..0x4bc9e81: basic block 36
    // 0x4bc9e7f  jmp short 0x4BC9EC4
    L_0x4bc9e7f:;
    goto L_0x4bc9ec4;

    // 0x4bc9e81..0x4bc9e90: basic block 37
    // 0x4bc9e81  nop [rax+rax]
    L_0x4bc9e81:;

    // 0x4bc9e90..0x4bc9eb4: basic block 38
    // 0x4bc9e90  mov r8,r11
    // 0x4bc9e93  mov r10d,[r11+0x1C]
    // 0x4bc9e97  xor r9d,r9d
    // 0x4bc9e9a  cmp r10d,edx
    // 0x4bc9e9d  setb r9b
    // 0x4bc9ea1  cmovae rcx,r11
    // 0x4bc9ea5  shl r9d,4
    // 0x4bc9ea9  mov r11,[r11+r9]
    // 0x4bc9ead  cmp byte ptr [r11+0x19],0
    // 0x4bc9eb2  je short 0x4BC9E90
    L_0x4bc9e90:;
    r8 = r11;
    r10d = r11->f1c;
    r9d = 0;
    if (r10d < edx) r9d = 1;
    if (r10d >= edx) rcx = r11;
    r9d <<= 4;
    r11 = *(Node**)((std::uint8_t*)r11 + r9d);
    if (r11->f19 == 0) goto L_0x4bc9e90;

    // 0x4bc9eb4..0x4bc9ec4: basic block 39
    // 0x4bc9eb4  xor r9d,r9d
    // 0x4bc9eb7  cmp r10d,edx
    // 0x4bc9eba  setae r9b
    // 0x4bc9ebe  cmp byte ptr [rcx+0x19],0
    // 0x4bc9ec2  jne short 0x4BC9EC9
    L_0x4bc9eb4:;
    r9d = 0;
    if (r10d >= edx) r9d = 1;
    if (rcx->f19 != 0) goto L_0x4bc9ec9;

    // 0x4bc9ec4..0x4bc9ec9: basic block 40
    // 0x4bc9ec4  cmp edx,[rcx+0x1C]
    // 0x4bc9ec7  jae short 0x4BC9ED2
    L_0x4bc9ec4:;
    if (edx >= rcx->f1c) goto L_0x4bc9ed2;

    // 0x4bc9ec9..0x4bc9ed2: basic block 41
    // 0x4bc9ec9  mov [rax],r8
    // 0x4bc9ecc  mov [rax+8],r9d
    // 0x4bc9ed0  jmp short 0x4BC9EFF
    L_0x4bc9ec9:;
    rax->f0 = r8;
    rax->f8 = r9d;
    goto L_0x4bc9eff;

    // 0x4bc9ed2..0x4bc9edc: basic block 42
    // 0x4bc9ed2  mov [rax],rcx
    // 0x4bc9ed5  mov dword ptr [rax+8],2
    L_0x4bc9ed2:;
    rax->f0 = rcx;
    rax->f8 = 2;

    // 0x4bc9edc..0x4bc9ee2: basic block 43
    // 0x4bc9edc  mov byte ptr [rax+0x10],1
    // 0x4bc9ee0  pop rsi
    // 0x4bc9ee1  ret
    L_0x4bc9edc:;
    rax->f10 = 1;
    return (uintptr_t)rax;

    // 0x4bc9ee2..0x4bc9ef0: basic block 44
    // 0x4bc9ee2  mov r10,r11
    // 0x4bc9ee5  cmp byte ptr [r10+0x19],0
    // 0x4bc9eea  je 0x4BC9E38
    L_0x4bc9ee2:;
    r10 = r11;
    if (r10->f19 == 0) goto L_0x4bc9e38;

    // 0x4bc9ef0..0x4bc9ef5: basic block 45
    // 0x4bc9ef0  test r9b,r9b
    // 0x4bc9ef3  je short 0x4BC9F05
    L_0x4bc9ef0:;
    if ((std::uint8_t)r9d == 0) goto L_0x4bc9f05;

    // 0x4bc9ef5..0x4bc9ef8: basic block 46
    // 0x4bc9ef5  mov [rax],r8
    L_0x4bc9ef5:;
    rax->f0 = r8;

    // 0x4bc9ef8..0x4bc9eff: basic block 47
    // 0x4bc9ef8  mov dword ptr [rax+8],0
    L_0x4bc9ef8:;
    rax->f8 = 0;

    // 0x4bc9eff..0x4bc9f05: basic block 48
    // 0x4bc9eff  mov byte ptr [rax+0x10],0
    // 0x4bc9f03  pop rsi
    // 0x4bc9f04  ret
    L_0x4bc9eff:;
    rax->f10 = 0;
    return (uintptr_t)rax;

    // 0x4bc9f05..0x4bc9f11: basic block 49
    // 0x4bc9f05  mov [rax],r10
    // 0x4bc9f08  mov dword ptr [rax+8],1
    // 0x4bc9f0f  jmp short 0x4BC9EFF
    L_0x4bc9f05:;
    rax->f0 = r10;
    rax->f8 = 1;
    goto L_0x4bc9eff;
}

} // namespace native::helpers

static_assert(sizeof(native::helpers::Node) >= 0x20, "layout");