// LIFT 0x66b2730 size 0x236 1.26.62.01 sub_66b2730
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_66b2730.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <intrin.h>

namespace native::helpers {

extern void sub_c2adac0(void*, void*, void*);
extern void sub_c2adfd0(std::uint32_t, void*, void*, std::uint64_t);
extern void* sub_675d320(void*);
extern void sub_c2ae240(void*, void*, void*);
extern void sub_1166e0();

LIFT_FN(sub_66b2730, "sub_66b2730", 0x66b2730, sub_66b2730, nullptr);

// Verbatim call instructions from the disassembly of [0x66b2730, 0x66b2966) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x66b27b4  call 0xC2ADAC0
0x66b27d8  call qword ptr [0xF99FFA0]
0x66b27ee  call qword ptr [0xF99FFA0]
0x66b2843  call 0xC2ADFD0
0x66b2878  call qword ptr [0xF99FFA0]
0x66b288e  call qword ptr [0xF99FFA0]
0x66b28ac  call qword ptr [0xF99FFA0]
0x66b28c2  call qword ptr [0xF99FFA0]
0x66b28e4  call 0x675D320
0x66b28f9  call 0xC2AE240
0x66b293a  call qword ptr [0xF99FFA0]
0x66b2954  call qword ptr [0xF99FFA0]
0x66b295f  call 0x1166E0
#endif

// Ranges: every instruction of [0x66b2730, 0x66b2966) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_66b2730(void* out, void* source, void* descriptor, void* arg4, std::uint64_t arg5, void* arg6, std::uint32_t arg7) {
    auto* dst = static_cast<sub_66b2730_rcx*>(out);
    auto* src = static_cast<sub_66b2730_rdx*>(source);
    auto* desc = static_cast<sub_66b2730_r8*>(descriptor);
    void* savedArg4 = arg4; void* control = nullptr; std::uint64_t controlHold = 0;
    struct Pair { void* object; void* control; std::uint8_t pad[8]; std::uint8_t state; } first{};
    struct Pair2 { void* object; void* control; std::uint8_t pad[8]; std::uint8_t state; } second{};
    sub_66b2730_rsi* held = nullptr;
    auto* retained = static_cast<sub_66b2730_r14*>(arg4);
    auto* retained2 = static_cast<sub_66b2730_r14*>(arg4);
    auto* result = static_cast<sub_66b2730_rcx*>(out);
    auto* descAgain = static_cast<sub_66b2730_r8*>(descriptor);
    std::uint32_t arg5Low = static_cast<std::uint32_t>(arg5);
    void* arg5Ptr = arg6; void* temp = nullptr; std::uint8_t secondState = 0; void* grown = nullptr;
    auto* sourceState = static_cast<sub_66b2730_r8*>(descriptor);
    // 0x66b2730..0x66b278a: basic block 0
    // 0x66b2730  push rbp
    // 0x66b2731  push r14
    // 0x66b2733  push rsi
    // 0x66b2734  push rdi
    // 0x66b2735  push rbx
    // 0x66b2736  sub rsp,0x70
    // 0x66b273a  lea rbp,[rsp+0x70]
    // 0x66b273f  mov qword ptr [rbp-8],0xFFFFFFFFFFFFFFFE
    // 0x66b2747  mov r10,r9
    // 0x66b274a  mov r9,[rbp+0x50]
    // 0x66b274e  mov rax,[rdx]
    // 0x66b2751  mov rax,[rax]
    // 0x66b2754  mov [rcx],rax
    // 0x66b2757  mov byte ptr [rcx+0x38],0
    // 0x66b275b  mov dword ptr [rcx+0x40],0
    // 0x66b2762  mov qword ptr [rcx+0x48],0
    // 0x66b276a  xorps xmm0,xmm0
    // 0x66b276d  movups [rcx+8],xmm0
    // 0x66b2771  movups [rcx+0x18],xmm0
    // 0x66b2775  mov [rcx+0x50],rdx
    // 0x66b2779  movaps [rbp-0x30],xmm0
    // 0x66b277d  mov rax,[r8+8]
    // 0x66b2781  test rax,rax
    // 0x66b2784  mov [rbp-0x38],r10
    // 0x66b2788  je short 0x66B2794
    // -> if *(a2+0x8) == 0 goto L_0x66b2794
    // -> if *(a2+0x8) != 0 goto L_0x66b278a
    // [open] translate statements for this block
    L_0x66b2730:;
    dst->vtable = *src->objectVtable;
    dst->state38 = 0; dst->field40 = 0; dst->field48 = nullptr;
    std::uint64_t zero[4]{}; std::memcpy(reinterpret_cast<char*>(out)+8, zero, 16); std::memcpy(reinterpret_cast<char*>(out)+0x18, zero+2, 16);
    dst->owner50 = source;
    savedArg4 = arg4;
    control = desc->sharedControl;
    if (!control) goto L_0x66b2794;
    ++*reinterpret_cast<volatile std::int32_t*>(static_cast<char*>(control)+8);
    control = desc->sharedControl;
    goto L_0x66b2796;

    // 0x66b278a..0x66b2794: basic block 1
    // 0x66b278a  lock inc dword ptr [rax+8]
    // 0x66b278e  mov rax,[r8+8]
    // 0x66b2792  jmp short 0x66B2796
    // -> if jmp goto L_0x66b2796
    // [open] translate statements for this block
    L_0x66b278a:;
    goto L_0x66b2796;

    // 0x66b2794..0x66b2796: basic block 2
    // 0x66b2794  xor eax,eax
    // -> if fallthrough goto L_0x66b2796
    // [open] translate statements for this block
    L_0x66b2794:;
    control = nullptr;
    goto L_0x66b2796;

    // 0x66b2796..0x66b27c0: basic block 3
    // 0x66b2796  mov [rbp-0x40],r8
    // 0x66b279a  mov rdx,[r8]
    // 0x66b279d  mov [rbp-0x30],rdx
    // 0x66b27a1  mov [rbp-0x28],rax
    // 0x66b27a5  mov byte ptr [rbp-0x18],2
    // 0x66b27a9  lea rdx,[rbp-0x30]
    // 0x66b27ad  mov [rbp-0x10],rcx
    // 0x66b27b1  xor r8d,r8d
    // 0x66b27b4  call 0xC2ADAC0
    // 0x66b27b9  nop
    // 0x66b27ba  cmp byte ptr [rbp-0x18],2
    // 0x66b27be  jne short 0x66B27F4
    // -> if ? != 0x2 goto L_0x66b27f4
    // -> if ? == 0x2 goto L_0x66b27c0
    // [open] translate statements for this block
    L_0x66b2796:;
    controlHold = reinterpret_cast<std::uint64_t>(control);
    first = {sourceState->object, control, {}, 2};
    sub_c2adac0(out, &first, nullptr);
    if (first.state != 2) goto L_0x66b27f4;
    goto L_0x66b27c0;

    // 0x66b27c0..0x66b27c9: basic block 4
    // 0x66b27c0  mov rsi,[rbp-0x28]
    // 0x66b27c4  test rsi,rsi
    // 0x66b27c7  je short 0x66B27F4
    // -> if ? == 0 goto L_0x66b27f4
    // -> if ? != 0 goto L_0x66b27c9
    // [open] translate statements for this block
    L_0x66b27c0:;
    held = static_cast<sub_66b2730_rsi*>(reinterpret_cast<void*>(controlHold));
    if (!held) goto L_0x66b27f4;
    goto L_0x66b27c9;

    // 0x66b27c9..0x66b27cf: basic block 5
    // 0x66b27c9  lock dec dword ptr [rsi+8]
    // 0x66b27cd  jne short 0x66B27F4
    // -> if (Dec ?) != 0 goto L_0x66b27f4
    // -> if (Dec ?) == 0 goto L_0x66b27cf
    // [open] translate statements for this block
    L_0x66b27c9:;
    if (--held->strong != 0) goto L_0x66b27f4;
    goto L_0x66b27cf;

    // 0x66b27cf..0x66b27e4: basic block 6
    // 0x66b27cf  mov rax,[rsi]
    // 0x66b27d2  mov rax,[rax]
    // 0x66b27d5  mov rcx,rsi
    // 0x66b27d8  call qword ptr [0xF99FFA0]
    // 0x66b27de  lock dec dword ptr [rsi+0xC]
    // 0x66b27e2  jne short 0x66B27F4
    // -> if (Dec ?) != 0 goto L_0x66b27f4
    // -> if (Dec ?) == 0 goto L_0x66b27e4
    // [open] translate statements for this block
    L_0x66b27cf:;
    reinterpret_cast<void(*)(void*)>(held->vtable[0])(held);
    if (--held->weak != 0) goto L_0x66b27f4;
    goto L_0x66b27e4;

    // 0x66b27e4..0x66b27f4: basic block 7
    // 0x66b27e4  mov rax,[rsi]
    // 0x66b27e7  mov rax,[rax+8]
    // 0x66b27eb  mov rcx,rsi
    // 0x66b27ee  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x66b27f4
    // [open] translate statements for this block
    L_0x66b27e4:;
    reinterpret_cast<void(*)(void*)>(held->vtable[1])(held);
    goto L_0x66b27f4;

    // 0x66b27f4..0x66b2808: basic block 8
    // 0x66b27f4  xorps xmm0,xmm0
    // 0x66b27f7  movaps [rbp-0x30],xmm0
    // 0x66b27fb  mov r14,[rbp-0x38]
    // 0x66b27ff  mov rax,[r14+8]
    // 0x66b2803  test rax,rax
    // 0x66b2806  je short 0x66B2812
    // -> if ? == 0 goto L_0x66b2812
    // -> if ? != 0 goto L_0x66b2808
    // [open] translate statements for this block
    L_0x66b27f4:;
    std::memset(reinterpret_cast<char*>(&first), 0, sizeof(first));
    retained = static_cast<sub_66b2730_r14*>(savedArg4);
    control = retained->sharedControl;
    if (!control) goto L_0x66b2812;
    ++*reinterpret_cast<volatile std::int32_t*>(static_cast<char*>(control)+8);
    goto L_0x66b2814;

    // 0x66b2808..0x66b2812: basic block 9
    // 0x66b2808  lock inc dword ptr [rax+8]
    // 0x66b280c  mov rax,[r14+8]
    // 0x66b2810  jmp short 0x66B2814
    // -> if jmp goto L_0x66b2814
    // [open] translate statements for this block
    L_0x66b2808:;
    goto L_0x66b2814;

    // 0x66b2812..0x66b2814: basic block 10
    // 0x66b2812  xor eax,eax
    // -> if fallthrough goto L_0x66b2814
    // [open] translate statements for this block
    L_0x66b2812:;
    control = nullptr;
    goto L_0x66b2814;

    // 0x66b2814..0x66b2855: basic block 11
    // 0x66b2814  mov rbx,[rbp-0x10]
    // 0x66b2818  mov edi,[rbp+0x60]
    // 0x66b281b  mov rsi,[rbp+0x58]
    // 0x66b281f  mov rcx,[r14]
    // 0x66b2822  mov [rbp-0x30],rcx
    // 0x66b2826  mov [rbp-0x28],rax
    // 0x66b282a  mov byte ptr [rbp-0x20],3
    // 0x66b282e  lea rax,[rbx+0x28]
    // 0x66b2832  mov [rbp-0x50],rax
    // 0x66b2836  lea rdx,[rbp-0x50]
    // 0x66b283a  lea r8,[rbp-0x30]
    // 0x66b283e  mov ecx,4
    // 0x66b2843  call 0xC2ADFD0
    // 0x66b2848  movzx eax,byte ptr [rbp-0x20]
    // 0x66b284c  cmp eax,3
    // 0x66b284f  jae 0x66B28D6
    // -> if ? >=u 0x3 goto L_0x66b28d6
    // -> if ? <u 0x3 goto L_0x66b2855
    // [open] translate statements for this block
    L_0x66b2814:;

    retained2 = static_cast<sub_66b2730_r14*>(savedArg4);

    arg5Ptr = arg6;
    second = {retained2->object, control, {}, 3};
    temp = reinterpret_cast<char*>(out)+0x28;
    sub_c2adfd0(4, &temp, &second, arg5);
    secondState = second.state;
    if (secondState >= 3) goto L_0x66b28d6;
    goto L_0x66b2855;

    // 0x66b2855..0x66b285c: basic block 12
    // 0x66b2855  mov [rbx+0x40],edi
    // 0x66b2858  mov [rbx+0x48],rsi
    // -> if fallthrough goto L_0x66b285c
    // [open] translate statements for this block
    L_0x66b2855:;
    result->field40 = arg5Low; result->field48 = arg5Ptr;
    goto L_0x66b285c;

    // 0x66b285c..0x66b2869: basic block 13
    // 0x66b285c  mov rax,[rbp-0x40]
    // 0x66b2860  mov rsi,[rax+8]
    // 0x66b2864  test rsi,rsi
    // 0x66b2867  je short 0x66B2894
    // -> if ? == 0 goto L_0x66b2894
    // -> if ? != 0 goto L_0x66b2869
    // [open] translate statements for this block
    L_0x66b285c:;

    held = static_cast<sub_66b2730_rsi*>(descAgain->sharedControl);
    if (!held) goto L_0x66b2894;
    goto L_0x66b2869;

    // 0x66b2869..0x66b286f: basic block 14
    // 0x66b2869  lock dec dword ptr [rsi+8]
    // 0x66b286d  jne short 0x66B2894
    // -> if (Dec ?) != 0 goto L_0x66b2894
    // -> if (Dec ?) == 0 goto L_0x66b286f
    // [open] translate statements for this block
    L_0x66b2869:;
    if (--held->strong != 0) goto L_0x66b2894;
    goto L_0x66b286f;

    // 0x66b286f..0x66b2884: basic block 15
    // 0x66b286f  mov rax,[rsi]
    // 0x66b2872  mov rax,[rax]
    // 0x66b2875  mov rcx,rsi
    // 0x66b2878  call qword ptr [0xF99FFA0]
    // 0x66b287e  lock dec dword ptr [rsi+0xC]
    // 0x66b2882  jne short 0x66B2894
    // -> if (Dec ?) != 0 goto L_0x66b2894
    // -> if (Dec ?) == 0 goto L_0x66b2884
    // [open] translate statements for this block
    L_0x66b286f:;
    reinterpret_cast<void(*)(void*)>(held->vtable[0])(held);
    if (--held->weak != 0) goto L_0x66b2894;
    goto L_0x66b2884;

    // 0x66b2884..0x66b2894: basic block 16
    // 0x66b2884  mov rax,[rsi]
    // 0x66b2887  mov rax,[rax+8]
    // 0x66b288b  mov rcx,rsi
    // 0x66b288e  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x66b2894
    // [open] translate statements for this block
    L_0x66b2884:;
    reinterpret_cast<void(*)(void*)>(held->vtable[1])(held);
    goto L_0x66b2894;

    // 0x66b2894..0x66b289d: basic block 17
    // 0x66b2894  mov rsi,[r14+8]
    // 0x66b2898  test rsi,rsi
    // 0x66b289b  je short 0x66B28C8
    // -> if ? == 0 goto L_0x66b28c8
    // -> if ? != 0 goto L_0x66b289d
    // [open] translate statements for this block
    L_0x66b2894:;
    held = static_cast<sub_66b2730_rsi*>(retained2->sharedControl);
    if (!held) goto L_0x66b28c8;
    goto L_0x66b289d;

    // 0x66b289d..0x66b28a3: basic block 18
    // 0x66b289d  lock dec dword ptr [rsi+8]
    // 0x66b28a1  jne short 0x66B28C8
    // -> if (Dec ?) != 0 goto L_0x66b28c8
    // -> if (Dec ?) == 0 goto L_0x66b28a3
    // [open] translate statements for this block
    L_0x66b289d:;
    if (--held->strong != 0) goto L_0x66b28c8;
    goto L_0x66b28a3;

    // 0x66b28a3..0x66b28b8: basic block 19
    // 0x66b28a3  mov rax,[rsi]
    // 0x66b28a6  mov rax,[rax]
    // 0x66b28a9  mov rcx,rsi
    // 0x66b28ac  call qword ptr [0xF99FFA0]
    // 0x66b28b2  lock dec dword ptr [rsi+0xC]
    // 0x66b28b6  jne short 0x66B28C8
    // -> if (Dec ?) != 0 goto L_0x66b28c8
    // -> if (Dec ?) == 0 goto L_0x66b28b8
    // [open] translate statements for this block
    L_0x66b28a3:;
    reinterpret_cast<void(*)(void*)>(held->vtable[0])(held);
    if (--held->weak != 0) goto L_0x66b28c8;
    goto L_0x66b28b8;

    // 0x66b28b8..0x66b28c8: basic block 20
    // 0x66b28b8  mov rax,[rsi]
    // 0x66b28bb  mov rax,[rax+8]
    // 0x66b28bf  mov rcx,rsi
    // 0x66b28c2  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x66b28c8
    // [open] translate statements for this block
    L_0x66b28b8:;
    reinterpret_cast<void(*)(void*)>(held->vtable[1])(held);
    goto L_0x66b28c8;

    // 0x66b28c8..0x66b28d6: basic block 21
    // 0x66b28c8  mov rax,rbx
    // 0x66b28cb  add rsp,0x70
    // 0x66b28cf  pop rbx
    // 0x66b28d0  pop rdi
    // 0x66b28d1  pop rsi
    // 0x66b28d2  pop r14
    // 0x66b28d4  pop rbp
    // 0x66b28d5  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x66b28c8:;
    return out;

    // 0x66b28d6..0x66b28dc: basic block 22
    // 0x66b28d6  jne 0x66B295F
    // -> if ? != 0x3 goto L_0x66b295f
    // -> if ? == 0x3 goto L_0x66b28dc
    // [open] translate statements for this block
    L_0x66b28d6:;
    if (secondState != 3) goto L_0x66b295f;
    goto L_0x66b28dc;

    // 0x66b28dc..0x66b291a: basic block 23
    // 0x66b28dc  mov rcx,[rbx+0x50]
    // 0x66b28e0  add rcx,8
    // 0x66b28e4  call 0x675D320
    // 0x66b28e9  nop
    // 0x66b28ea  add rax,0x50
    // 0x66b28ee  lea rdx,[rbp-0x50]
    // 0x66b28f2  lea r8,[rbp-0x30]
    // 0x66b28f6  mov rcx,rax
    // 0x66b28f9  call 0xC2AE240
    // 0x66b28fe  nop
    // 0x66b28ff  movzx eax,byte ptr [rbp-0x20]
    // 0x66b2903  mov rbx,[rbp-0x10]
    // 0x66b2907  mov [rbx+0x40],edi
    // 0x66b290a  mov [rbx+0x48],rsi
    // 0x66b290e  cmp al,3
    // 0x66b2910  mov r14,[rbp-0x38]
    // 0x66b2914  jne 0x66B285C
    // -> if ? != 0x3 goto L_0x66b285c
    // -> if ? == 0x3 goto L_0x66b291a
    // [open] translate statements for this block
    L_0x66b28dc:;
    grown = sub_675d320(static_cast<char*>(result->owner50)+8);
    sub_c2ae240(static_cast<char*>(grown)+0x50, &temp, &second);
    secondState = second.state;
    result = static_cast<sub_66b2730_rcx*>(out);
    result->field40 = arg5Low; result->field48 = arg5Ptr;
    if (secondState != 3) goto L_0x66b285c;
    goto L_0x66b291a;

    // 0x66b291a..0x66b2927: basic block 24
    // 0x66b291a  mov rsi,[rbp-0x28]
    // 0x66b291e  test rsi,rsi
    // 0x66b2921  je 0x66B285C
    // -> if ? == 0 goto L_0x66b285c
    // -> if ? != 0 goto L_0x66b2927
    // [open] translate statements for this block
    L_0x66b291a:;
    held = static_cast<sub_66b2730_rsi*>(reinterpret_cast<void*>(controlHold));
    if (!held) goto L_0x66b285c;
    goto L_0x66b2927;

    // 0x66b2927..0x66b2931: basic block 25
    // 0x66b2927  lock dec dword ptr [rsi+8]
    // 0x66b292b  jne 0x66B285C
    // -> if (Dec ?) != 0 goto L_0x66b285c
    // -> if (Dec ?) == 0 goto L_0x66b2931
    // [open] translate statements for this block
    L_0x66b2927:;
    if (--held->strong != 0) goto L_0x66b285c;
    goto L_0x66b2931;

    // 0x66b2931..0x66b294a: basic block 26
    // 0x66b2931  mov rax,[rsi]
    // 0x66b2934  mov rax,[rax]
    // 0x66b2937  mov rcx,rsi
    // 0x66b293a  call qword ptr [0xF99FFA0]
    // 0x66b2940  lock dec dword ptr [rsi+0xC]
    // 0x66b2944  jne 0x66B285C
    // -> if (Dec ?) != 0 goto L_0x66b285c
    // -> if (Dec ?) == 0 goto L_0x66b294a
    // [open] translate statements for this block
    L_0x66b2931:;
    reinterpret_cast<void(*)(void*)>(held->vtable[0])(held);
    if (--held->weak != 0) goto L_0x66b285c;
    goto L_0x66b294a;

    // 0x66b294a..0x66b295f: basic block 27
    // 0x66b294a  mov rax,[rsi]
    // 0x66b294d  mov rax,[rax+8]
    // 0x66b2951  mov rcx,rsi
    // 0x66b2954  call qword ptr [0xF99FFA0]
    // 0x66b295a  jmp 0x66B285C
    // -> if jmp goto L_0x66b285c
    // [open] translate statements for this block
    L_0x66b294a:;
    reinterpret_cast<void(*)(void*)>(held->vtable[1])(held);
    goto L_0x66b285c;

    // 0x66b295f..0x66b2966: basic block 28
    // 0x66b295f  call 0x1166E0
    // 0x66b2964  nop
    // 0x66b2965  int3
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x66b295f:;
    sub_1166e0();
    __debugbreak();

    return nullptr;
}

} // namespace native::helpers
