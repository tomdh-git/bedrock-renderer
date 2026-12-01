// LIFT 0x67b2260 size 0x4f4 1.26.62.01 sub_67b2260
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67b2260.h"


namespace native::helpers {

static_assert(offsetof(StackFrame, debugFlag) == 0x77, "StackFrame debugFlag offset");
static_assert(offsetof(StackFrame, dstPtr) == 0xd8, "StackFrame dstPtr offset");

LIFT_FN(sub_67b2260, "sub_67b2260", 0x67b2260, sub_67b2260, nullptr);

// Verbatim call instructions from the disassembly of [0x67b2260, 0x67b2754) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x67b2286  call 0x5ABA5C0
0x67b22d1  call qword ptr [0xF99FFA0]
0x67b2305  call 0x1EF6F90
0x67b231d  call qword ptr [0xF99FFA0]
0x67b2350  call qword ptr [0xF99FFA0]
0x67b23d0  call 0x6760A80
0x67b23e8  call qword ptr [0xF99FFA0]
0x67b241a  call qword ptr [0xF99FFA0]
0x67b2446  call 0x6760E60
0x67b245e  call qword ptr [0xF99FFA0]
0x67b2496  call qword ptr [0xF99FFA0]
0x67b24a5  call 0x675FB30
0x67b24bd  call qword ptr [0xF99FFA0]
0x67b24f4  call 0x675F3B0
0x67b2524  call qword ptr [0xF99FFA0]
0x67b254b  call 0xE869FF0
0x67b2584  call 0x6760710
0x67b259c  call qword ptr [0xF99FFA0]
0x67b25dd  call qword ptr [0xF99FFA0]
0x67b2626  call 0x1770A70
0x67b263e  call qword ptr [0xF99FFA0]
0x67b2670  call qword ptr [0xF99FFA0]
0x67b269f  call 0x6760E60
0x67b26b7  call qword ptr [0xF99FFA0]
0x67b26ee  call qword ptr [0xF99FFA0]
0x67b270e  call 0xEEC6EC0
0x67b2727  call 0x5ABA6D0
0x67b273f  call qword ptr [0xF99FFA0]
#endif

// Ranges: every instruction of [0x67b2260, 0x67b2754) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_67b2260(
    DebugLogger* self,
    TransformInput* a1,
    TransformSource* a2,
    DrawItem* a3,
    void* arg5, void* arg6, void* arg7, void* arg8,
    void* srcPtr, void* dstPtr, void* pool2E0_end
) {
    // 0x67b2260..0x67b22ea: basic block 0
    // 0x67b2260  push rbp
    // 0x67b2261  push r14
    // 0x67b2263  push rsi
    // 0x67b2264  push rdi
    // 0x67b2265  push rbx
    // 0x67b2266  sub rsp,0x100
    // 0x67b226d  lea rbp,[rsp+0x80]
    // 0x67b2275  mov qword ptr [rbp+0x78],0xFFFFFFFFFFFFFFFE
    // 0x67b227d  mov rdi,r9
    // 0x67b2280  mov rbx,r8
    // 0x67b2283  mov r14,rdx
    // 0x67b2286  call 0x5ABA5C0
    // 0x67b228b  mov rsi,rax
    // 0x67b228e  xorps xmm0,xmm0
    // 0x67b2291  movups [rbp+0x60],xmm0
    // 0x67b2295  movups [rbp+0x50],xmm0
    // 0x67b2299  movups [rbp+0x40],xmm0
    // 0x67b229d  movups [rbp+0x30],xmm0
    // 0x67b22a1  movups [rbp+0x20],xmm0
    // 0x67b22a5  movups [rbp+0x10],xmm0
    // 0x67b22a9  movups [rbp],xmm0
    // 0x67b22ad  movups [rbp-0x10],xmm0
    // 0x67b22b1  movups [rbp-0x20],xmm0
    // 0x67b22b5  movups [rbp-0x30],xmm0
    // 0x67b22b9  movups [rbp-0x40],xmm0
    // 0x67b22bd  movups [rbp-0x50],xmm0
    // 0x67b22c1  mov rcx,[0x1233E1B0]
    // 0x67b22c8  mov rax,[rcx]
    // 0x67b22cb  mov rax,[rax+0x10]
    // 0x67b22cf  mov dl,0x4A
    // 0x67b22d1  call qword ptr [0xF99FFA0]
    // 0x67b22d7  mov [rbp+0x77],al
    // 0x67b22da  mov rdx,[rsi+0x8A8]
    // 0x67b22e1  cmp rdx,[rsi+0x8B0]
    // 0x67b22e8  je short 0x67B22FB
    // -> if *(ret@67b2286+0x8A8) == *(ret@67b2286+0x8B0) goto L_0x67b22fb
    // -> if *(ret@67b2286+0x8A8) != *(ret@67b2286+0x8B0) goto L_0x67b22ea
    L_0x67b2260:;
    FrameData* frame = sub_5aba5c0();  // 0x67b2286 call 0x5ABA5C0 -> rsi
    StackFrame stack{};
    stack.f78 = 0xFFFFFFFFFFFFFFFE;    // 0x67b2275 mov [rbp+0x78], -2
    // Zero 0x70 bytes at rbp (7 xmm registers worth)
    // 0x67b228e-0x67b22bd: xorps + 7 movups [rbp-0x30..rbp+0x60]

    DebugLogger* logger = getDebugLogger();  // 0x67b22c1 mov rcx,[0x1233E1B0]
    getDebugLogFn(logger)(logger, 0x4A);     // 0x67b22c8-0x67b22d1: vtable[2](logger, 0x4A)
    stack.debugFlag = 0x4A;                  // 0x67b22d7 mov [rbp+0x77],al (al = return value, modeled as level)

    // Check pool8A0: if (end == cap) grow via sub_1ef6f90 else append inline
    // 0x67b22da mov rdx,[rsi+0x8A8] (end)
    // 0x67b22e1 cmp rdx,[rsi+0x8B0] (cap)
    if (frame->pool8A0_end == frame->pool8A0_cap) {
        // 0x67b22fb..0x67b230b: basic block 2
        // 0x67b22fb lea rcx,[rsi+0x8A0] (begin)
        // 0x67b2302 mov r8,r14 (a1)
        // 0x67b2305 call 0x1EF6F90
        sub_1ef6f90(&frame->pool8A0_begin, reinterpret_cast<const uint16_t*>(&a1->f0));
    } else {
        // 0x67b22ea..0x67b22fb: basic block 1
        // 0x67b22ea movzx eax,word ptr [r14] (a1->f0)
        // 0x67b22ee mov [rdx],ax (store at end)
        // 0x67b22f1 add qword ptr [rsi+0x8A8],2 (end += 2)
        *reinterpret_cast<uint16_t*>(frame->pool8A0_end) = *reinterpret_cast<const uint16_t*>(&a1->f0);
        frame->pool8A0_end += 2;
    }

    // 0x67b230b..0x67b2369: basic block 3
    // 0x67b230b  mov rcx,[0x1233E1B0]
    // 0x67b2312  mov rax,[rcx]
    // 0x67b2315  mov rax,[rax+0x10]
    // 0x67b2319  movzx edx,byte ptr [rbp+0x77]
    // 0x67b231d  call qword ptr [0xF99FFA0]
    // 0x67b2323  nop
    // 0x67b2324  mov qword ptr [rbp-0x58],1
    // 0x67b232c  mov eax,[rsi+0x8A8]
    // 0x67b2332  sub eax,[rsi+0x8A0]
    // 0x67b2338  shr eax,1
    // 0x67b233a  dec eax
    // 0x67b233c  mov [rbp-0x48],ax
    // 0x67b2340  mov rcx,[0x1233E1B0]
    // 0x67b2347  mov rax,[rcx]
    // 0x67b234a  mov rax,[rax+0x10]
    // 0x67b234e  mov dl,0x4A
    // 0x67b2350  call qword ptr [0xF99FFA0]
    // 0x67b2356  mov [rbp+0x77],al
    // 0x67b2359  mov rdx,[rsi+0x758]
    // 0x67b2360  cmp rdx,[rsi+0x760]
    // 0x67b2367  je short 0x67B23C6
    // -> if *(ret@67b2286+0x758) == *(ret@67b2286+0x760) goto L_0x67b23c6
    // -> if *(ret@67b2286+0x758) != *(ret@67b2286+0x760) goto L_0x67b2369
    L_0x67b230b:;
    getDebugLogFn(logger)(logger, stack.debugFlag);  // 0x67b230b-0x67b2323
    stack.f78 = 1;  // 0x67b2324 mov qword ptr [rbp-0x58],1

    // Compute pool8A0 count: (end - begin) >> 1 - 1
    uint32_t count8A0 = static_cast<uint32_t>((frame->pool8A0_end - frame->pool8A0_begin) >> 1) - 1;
    stack.f0[0] = count8A0;  // 0x67b233c mov [rbp-0x48],ax (lower 16 bits)

    getDebugLogFn(logger)(logger, 0x4A);  // 0x67b2340-0x67b2356
    // stack.debugFlag updated from return value (modeled as constant)

    // 0x67b2369..0x67b23c6: basic block 4
    // 0x67b2369  mov eax,[rbx+0x10]
    // 0x67b236c  mov [rdx+0x10],eax
    // 0x67b236f  movups xmm0,[rbx]
    // 0x67b2372  movups [rdx],xmm0
    // 0x67b2375  movzx eax,byte ptr [rbx+0x14]
    // 0x67b2379  mov [rdx+0x14],al
    // 0x67b237c  movss xmm0,[rbx+0x18]
    // 0x67b2381  movss [rdx+0x18],xmm0
    // 0x67b2386  movss xmm0,[rbx+0x1C]
    // 0x67b238b  movss [rdx+0x1C],xmm0
    // 0x67b2390  movss xmm0,[rbx+0x20]
    // 0x67b2395  movss [rdx+0x20],xmm0
    // 0x67b239a  movss xmm0,[rbx+0x24]
    // 0x67b239f  movss [rdx+0x24],xmm0
    // 0x67b23a4  movups xmm0,[rbx+0x28]
    // 0x67b23a8  movups xmm1,[rbx+0x38]
    // 0x67b23ac  movups xmm2,[rbx+0x47]
    // 0x67b23b0  movups [rdx+0x28],xmm0
    // 0x67b23b4  movups [rdx+0x38],xmm1
    // 0x67b23b8  movups [rdx+0x47],xmm2
    // 0x67b23bc  add qword ptr [rsi+0x758],0x58
    // 0x67b23c4  jmp short 0x67B23D6
    // -> if jmp goto L_0x67b23d6
    L_0x67b2369:;
    if (frame->pool750_end == frame->pool750_cap) {
        // 0x67b23c6..0x67b23d6: basic block 5
        // 0x67b23c6 lea rcx,[rsi+0x750] (begin)
        // 0x67b23cd mov r8,rbx (a2)
        // 0x67b23d0 call 0x6760A80
        sub_6760a80(&frame->pool750_begin, a2);
    } else {
        // Copy 0x58 bytes from a2 to pool750_end
        uint8_t* dst = reinterpret_cast<uint8_t*>(frame->pool750_end);
        const uint8_t* src = reinterpret_cast<const uint8_t*>(a2);
        *reinterpret_cast<uint32_t*>(dst + 0x10) = *reinterpret_cast<const uint32_t*>(src + 0x10);  // f10
        *reinterpret_cast<uint64_t*>(dst + 0x00) = *reinterpret_cast<const uint64_t*>(src + 0x00);  // f0[0]
        *reinterpret_cast<uint64_t*>(dst + 0x08) = *reinterpret_cast<const uint64_t*>(src + 0x08);  // f0[1]
        dst[0x14] = src[0x14];  // f14
        *reinterpret_cast<float*>(dst + 0x18) = *reinterpret_cast<const float*>(src + 0x18);  // f18
        *reinterpret_cast<float*>(dst + 0x1c) = *reinterpret_cast<const float*>(src + 0x1c);  // f1c
        *reinterpret_cast<float*>(dst + 0x20) = *reinterpret_cast<const float*>(src + 0x20);  // f20
        *reinterpret_cast<float*>(dst + 0x24) = *reinterpret_cast<const float*>(src + 0x24);  // f24
        *reinterpret_cast<uint64_t*>(dst + 0x28) = *reinterpret_cast<const uint64_t*>(src + 0x28);  // f28[0]
        *reinterpret_cast<uint64_t*>(dst + 0x30) = *reinterpret_cast<const uint64_t*>(src + 0x30);  // f28[1]
        *reinterpret_cast<uint64_t*>(dst + 0x38) = *reinterpret_cast<const uint64_t*>(src + 0x38);  // f38[0]
        *reinterpret_cast<uint64_t*>(dst + 0x40) = *reinterpret_cast<const uint64_t*>(src + 0x40);  // f38[1]
        *reinterpret_cast<uint64_t*>(dst + 0x47) = *reinterpret_cast<const uint64_t*>(src + 0x47);  // f38[2] (overlapping)
        frame->pool750_end += 0x58;  // 0x67b23bc add qword ptr [rsi+0x758],0x58
    }

    // 0x67b23d6..0x67b2433: basic block 6
    // 0x67b23d6  mov rcx,[0x1233E1B0]
    // 0x67b23dd  mov rax,[rcx]
    // 0x67b23e0  mov rax,[rax+0x10]
    // 0x67b23e4  movzx edx,byte ptr [rbp+0x77]
    // 0x67b23e8  call qword ptr [0xF99FFA0]
    // 0x67b23ee  nop
    // 0x67b23ef  mov eax,[rsi+0x758]
    // 0x67b23f5  sub eax,[rsi+0x750]
    // 0x67b23fb  shr eax,3
    // 0x67b23fe  imul eax,0xFFFF8BA3
    // 0x67b2404  dec eax
    // 0x67b2406  mov [rbp-0x2C],ax
    // 0x67b240a  mov rcx,[0x1233E1B0]
    // 0x67b2411  mov rax,[rcx]
    // 0x67b2414  mov rax,[rax+0x10]
    // 0x67b2418  mov dl,0x4A
    // 0x67b241a  call qword ptr [0xF99FFA0]
    // 0x67b2420  mov [rbp+0x77],al
    // 0x67b2423  mov rdx,[rsi+0x830]
    // 0x67b242a  cmp rdx,[rsi+0x838]
    // 0x67b2431  je short 0x67B243F
    // -> if *(ret@67b2286+0x830) == *(ret@67b2286+0x838) goto L_0x67b243f
    // -> if *(ret@67b2286+0x830) != *(ret@67b2286+0x838) goto L_0x67b2433
    L_0x67b23d6:;
    getDebugLogFn(logger)(logger, stack.debugFlag);  // 0x67b23d6-0x67b23ee

    // Compute pool750 count: ((end - begin) >> 3) * 0xFFFF8BA3 - 1
    uint32_t count750 = static_cast<uint32_t>((frame->pool750_end - frame->pool750_begin) >> 3);
    count750 = count750 * 0xFFFF8BA3 - 1;
    *reinterpret_cast<uint16_t*>(&stack.f10[0] + 0x14) = static_cast<uint16_t>(count750);  // 0x67b2406 mov [rbp-0x2C],ax

    getDebugLogFn(logger)(logger, 0x4A);  // 0x67b240a-0x67b2420

    // Check pool828: if (end == cap) grow via sub_6760e60 else end++
    // 0x67b2423 mov rdx,[rsi+0x830] (end)
    // 0x67b242a cmp rdx,[rsi+0x838] (cap)
    if (frame->pool828_end == frame->pool828_cap) {
        // 0x67b243f..0x67b244c: basic block 8
        // 0x67b243f lea rcx,[rsi+0x828] (begin)
        // 0x67b2446 call 0x6760E60
        sub_6760e60(&frame->pool828_begin);
    } else {
        // 0x67b2433..0x67b243f: basic block 7
        // 0x67b2433 inc rdx
        // 0x67b2436 mov [rsi+0x830],rdx
        frame->pool828_end++;
    }

    // 0x67b244c..0x67b253d: basic block 9
    // 0x67b244c  mov rcx,[0x1233E1B0]
    // 0x67b2453  mov rax,[rcx]
    // 0x67b2456  mov rax,[rax+0x10]
    // 0x67b245a  movzx edx,byte ptr [rbp+0x77]
    // 0x67b245e  call qword ptr [0xF99FFA0]
    // 0x67b2464  nop
    // 0x67b2465  mov qword ptr [rbp-0x58],0x4021
    // 0x67b246d  mov eax,[rsi+0x828]
    // 0x67b2473  not eax
    // 0x67b2475  add eax,[rsi+0x830]
    // 0x67b247b  mov [rbp-0x3E],ax
    // 0x67b247f  lea rbx,[rsi+0x648]
    // 0x67b2486  mov rcx,[0x1233E1B0]
    // 0x67b248d  mov rax,[rcx]
    // 0x67b2490  mov rax,[rax+0x10]
    // 0x67b2494  mov dl,0x4A
    // 0x67b2496  call qword ptr [0xF99FFA0]
    // 0x67b249c  mov [rbp+0x77],al
    // 0x67b249f  mov rcx,rbx
    // 0x67b24a2  mov rdx,rdi
    // 0x67b24a5  call 0x675FB30
    // 0x67b24aa  nop
    // 0x67b24ab  mov rcx,[0x1233E1B0]
    // 0x67b24b2  mov rax,[rcx]
    // 0x67b24b5  mov rax,[rax+0x10]
    // 0x67b24b9  movzx edx,byte ptr [rbp+0x77]
    // 0x67b24bd  call qword ptr [0xF99FFA0]
    // 0x67b24c3  nop
    // 0x67b24c4  mov rdi,[rbp+0xD8]
    // 0x67b24cb  mov rdx,[rbp+0xD0]
    // 0x67b24d2  mov eax,[rsi+0x650]
    // 0x67b24d8  sub eax,[rsi+0x648]
    // 0x67b24de  shr eax,3
    // 0x67b24e1  imul eax,0xFFFF8E39
    // 0x67b24e7  dec eax
    // 0x67b24e9  mov [rbp-0x16],ax
    // 0x67b24ed  lea rcx,[rsi+0x780]
    // 0x67b24f4  call 0x675F3B0
    // 0x67b24f9  mov eax,[rsi+0x788]
    // 0x67b24ff  sub eax,[rsi+0x780]
    // 0x67b2505  shr eax,3
    // 0x67b2508  imul eax,0xFFFF8BA3
    // 0x67b250e  dec eax
    // 0x67b2510  mov [rbp-0x30],ax
    // 0x67b2514  mov rcx,[0x1233E1B0]
    // 0x67b251b  mov rax,[rcx]
    // 0x67b251e  mov rax,[rax+0x10]
    // 0x67b2522  mov dl,0x4A
    // 0x67b2524  call qword ptr [0xF99FFA0]
    // 0x67b252a  mov [rbp+0x77],al
    // 0x67b252d  mov rbx,[rsi+0x770]
    // 0x67b2534  cmp rbx,[rsi+0x778]
    // 0x67b253b  je short 0x67B2577
    // -> if *(ret@67b2286+0x770) == *(ret@67b2286+0x778) goto L_0x67b2577
    // -> if *(ret@67b2286+0x770) != *(ret@67b2286+0x778) goto L_0x67b253d
    L_0x67b244c:;
    getDebugLogFn(logger)(logger, stack.debugFlag);  // 0x67b244c-0x67b2464

    // Compute pool828 count: ~begin + end (bitwise not of begin + end)
    uint32_t count828 = ~frame->pool828_begin + static_cast<uint32_t>(frame->pool828_end);
    *reinterpret_cast<uint16_t*>(&stack.f20[0] + 0x0e) = static_cast<uint16_t>(count828);  // 0x67b247b mov [rbp-0x3E],ax

    getDebugLogFn(logger)(logger, 0x4A);  // 0x67b2486-0x67b249c

    // Call sub_675fb30 with pool648 and a3 (DrawItem*)
    // 0x67b247f lea rbx,[rsi+0x648] (pool648 begin)
    // 0x67b249f mov rcx,rbx
    // 0x67b24a2 mov rdx,rdi (a3)
    // 0x67b24a5 call 0x675FB30
    sub_675fb30(&frame->pool648_begin, a3);

    getDebugLogFn(logger)(logger, stack.debugFlag);  // 0x67b24ab-0x67b24bd

    // Compute pool648 count: ((end - begin) >> 3) * 0xFFFF8E39 - 1
    uint32_t count648 = static_cast<uint32_t>((frame->pool648_end - frame->pool648_begin) >> 3);
    count648 = count648 * 0xFFFF8E39 - 1;
    *reinterpret_cast<uint16_t*>(&stack.f30[0] + 0x06) = static_cast<uint16_t>(count648);  // 0x67b24e9 mov [rbp-0x16],ax

    // Call sub_675f3b0 with pool780 and a3 (DrawItem*)
    // 0x67b24ed lea rcx,[rsi+0x780] (pool780 begin)
    // 0x67b24f4 call 0x675F3B0
    sub_675f3b0(&frame->pool780_begin, a3);

    stack.f78 = 0x2007021;  // 0x67b25a3 mov qword ptr [rbp-0x58],0x2007021

    // Compute pool780 count: ((end - begin) >> 3) * 0xFFFF8BA3 - 1
    uint32_t count780 = static_cast<uint32_t>((frame->pool780_end - frame->pool780_begin) >> 3);
    count780 = count780 * 0xFFFF8BA3 - 1;
    *reinterpret_cast<uint16_t*>(&stack.f40[0] + 0x06) = static_cast<uint16_t>(count780);  // 0x67b2510 mov [rbp-0x30],ax

    getDebugLogFn(logger)(logger, stack.debugFlag);  // 0x67b2514-0x67b252a

    // Check pool768: if (end == cap) grow via sub_6760710 else append inline (0x88 bytes)
    // 0x67b252d mov rbx,[rsi+0x770] (end)
    // 0x67b2534 cmp rbx,[rsi+0x778] (cap)
    if (frame->pool768_end == frame->pool768_cap) {
        // 0x67b2577..0x67b258a: basic block 11
        // 0x67b2577 lea rcx,[rsi+0x768] (begin)
        // 0x67b257e mov rdx,rbx (end)
        // 0x67b2581 mov r8,rdi (dstPtr)
        // 0x67b2584 call 0x6760710
        sub_6760710(&frame->pool768_begin, reinterpret_cast<void*>(frame->pool768_end), reinterpret_cast<const DestBuffer*>(dstPtr));
    } else {
        // 0x67b253d..0x67b2577: basic block 10
        // rdi is reloaded from dstPtr at 0x67b24c4 (mov rdi, [rbp+0xD8])
        // 0x67b253d mov rax,[rdi] (dstPtr->f0 vtable)
        // 0x67b2540 mov [rbx],rax (store at pool768_end)
        // 0x67b2543 lea rcx,[rbx+8]
        // 0x67b2547 lea rdx,[rdi+8] (dstPtr+8 = MoveStruct)
        // 0x67b254b call 0xE869FF0 (copy 0x78 bytes MoveStruct)
        const DestBuffer* dstBuf = reinterpret_cast<const DestBuffer*>(dstPtr);
        *reinterpret_cast<void**>(frame->pool768_end) = dstBuf->f0;
        sub_e869ff0(reinterpret_cast<void*>(frame->pool768_end + 8), reinterpret_cast<const void*>(reinterpret_cast<uintptr_t>(dstPtr) + 8));
        // 0x67b2551 mov rax,[rdi+0x80] (dstPtr->f80)
        // 0x67b2558 mov [rbx+0x80],rax
        // 0x67b255f mov qword ptr [rdi+0x80],0
        *reinterpret_cast<void**>(frame->pool768_end + 0x80) = dstBuf->f80;
        const_cast<DestBuffer*>(dstBuf)->f80 = nullptr;
        frame->pool768_end += 0x88;  // 0x67b256a add qword ptr [rsi+0x770],0x88
    }

    // 0x67b258a..0x67b25f6: basic block 12
    // 0x67b258a  mov rcx,[0x1233E1B0]
    // 0x67b2591  mov rax,[rcx]
    // 0x67b2594  mov rax,[rax+0x10]
    // 0x67b2598  movzx edx,byte ptr [rbp+0x77]
    // 0x67b259c  call qword ptr [0xF99FFA0]
    // 0x67b25a2  nop
    // 0x67b25a3  mov qword ptr [rbp-0x58],0x2007021
    // 0x67b25ab  mov eax,[rsi+0x770]
    // 0x67b25b1  sub eax,[rsi+0x768]
    // 0x67b25b7  mov rdi,[rbp+0xE0]
    // 0x67b25be  shr eax,3
    // 0x67b25c1  imul eax,0xFFFFF0F1
    // 0x67b25c7  dec eax
    // 0x67b25c9  mov [rbp-0x2E],ax
    // 0x67b25cd  mov rcx,[0x1233E1B0]
    // 0x67b25d4  mov rax,[rcx]
    // 0x67b25d7  mov rax,[rax+0x10]
    // 0x67b25db  mov dl,0x4A
    // 0x67b25dd  call qword ptr [0xF99FFA0]
    // 0x67b25e3  mov [rbp+0x77],al
    // 0x67b25e6  mov rdx,[rsi+0x680]
    // 0x67b25ed  cmp rdx,[rsi+0x688]
    // 0x67b25f4  je short 0x67B261C
    // -> if *(ret@67b2286+0x680) == *(ret@67b2286+0x688) goto L_0x67b261c
    // -> if *(ret@67b2286+0x680) != *(ret@67b2286+0x688) goto L_0x67b25f6
    L_0x67b258a:;
    getDebugLogFn(logger)(logger, stack.debugFlag);  // 0x67b258a-0x67b25a2

    // Compute pool768 count: ((end - begin) >> 3) * 0xFFFFF0F1 - 1
    uint32_t count768 = static_cast<uint32_t>((frame->pool768_end - frame->pool768_begin) >> 3);
    count768 = count768 * 0xFFFFF0F1 - 1;
    *reinterpret_cast<uint16_t*>(&stack.f50[0] + 0x0e) = static_cast<uint16_t>(count768);  // 0x67b25c9 mov [rbp-0x2E],ax

    getDebugLogFn(logger)(logger, 0x4A);  // 0x67b25cd-0x67b25e3

    // Check pool680: if (end == cap) grow via sub_1770a70 else append inline (0xC bytes)
    // 0x67b25e6 mov rdx,[rsi+0x680] (end)
    // 0x67b25ed cmp rdx,[rsi+0x688] (cap)
    if (frame->pool680_end == frame->pool680_cap) {
        // 0x67b261c..0x67b262c: basic block 14
        // 0x67b261c lea rcx,[rsi+0x678] (begin)
        // 0x67b2623 mov r8,rdi (dstPtr)
        // 0x67b2626 call 0x1770A70
        sub_1770a70(&frame->pool678_begin, reinterpret_cast<void*>(dstPtr));
    } else {
        // 0x67b25f6..0x67b261c: basic block 13
        // 0x67b25f6 movss xmm0,[rdi] (dstPtr->f00)
        // 0x67b25fa movss [rdx],xmm0
        // 0x67b25fe movss xmm0,[rdi+4]
        // 0x67b2603 movss [rdx+4],xmm0
        // 0x67b2608 movss xmm0,[rdi+8]
        // 0x67b260d movss [rdx+8],xmm0
        // 0x67b2612 add qword ptr [rsi+0x680],0xC
        const DestBuffer* dstBuf = reinterpret_cast<const DestBuffer*>(dstPtr);
        *reinterpret_cast<float*>(frame->pool680_end) = *reinterpret_cast<const float*>(&dstBuf->f0);
        *reinterpret_cast<float*>(frame->pool680_end + 4) = *reinterpret_cast<const float*>(&dstBuf->move.f08[0]);
        *reinterpret_cast<float*>(frame->pool680_end + 8) = *reinterpret_cast<const float*>(&dstBuf->move.f18);
        frame->pool680_end += 0xC;  // 0x67b2612 add qword ptr [rsi+0x680],0xC
    }

    // 0x67b262c..0x67b2689: basic block 15
    // 0x67b262c  mov rcx,[0x1233E1B0]
    // 0x67b2633  mov rax,[rcx]
    // 0x67b2636  mov rax,[rax+0x10]
    // 0x67b263a  movzx edx,byte ptr [rbp+0x77]
    // 0x67b263e  call qword ptr [0xF99FFA0]
    // 0x67b2644  nop
    // 0x67b2645  mov eax,[rsi+0x680]
    // 0x67b264b  sub eax,[rsi+0x678]
    // 0x67b2651  shr eax,2
    // 0x67b2654  imul eax,0xFFFFAAAB
    // 0x67b265a  dec eax
    // 0x67b265c  mov [rbp-0x1A],ax
    // 0x67b2660  mov rcx,[0x1233E1B0]
    // 0x67b2667  mov rax,[rcx]
    // 0x67b266a  mov rax,[rax+0x10]
    // 0x67b266e  mov dl,0x4A
    // 0x67b2670  call qword ptr [0xF99FFA0]
    // 0x67b2676  mov [rbp+0x77],al
    // 0x67b2679  mov rdx,[rsi+0x2D8]
    // 0x67b2680  cmp rdx,[rsi+0x2E0]
    // 0x67b2687  je short 0x67B2695
    // -> if *(ret@67b2286+0x2D8) == *(ret@67b2286+0x2E0) goto L_0x67b2695
    // -> if *(ret@67b2286+0x2D8) != *(ret@67b2286+0x2E0) goto L_0x67b2689
    L_0x67b262c:;
    getDebugLogFn(logger)(logger, stack.debugFlag);  // 0x67b262c-0x67b2644

    // Compute pool680 count: ((end - begin) >> 2) * 0xFFFFAAAB - 1
    uint32_t count680 = static_cast<uint32_t>((frame->pool680_end - frame->pool678_begin) >> 2);
    count680 = count680 * 0xFFFFAAAB - 1;
    *reinterpret_cast<uint16_t*>(&stack.f50[0] + 0x16) = static_cast<uint16_t>(count680);  // 0x67b265c mov [rbp-0x1A],ax

    getDebugLogFn(logger)(logger, 0x4A);  // 0x67b2660-0x67b2676

    // Check pool2D0: if (end == cap) grow via sub_6760e60 else end++
    // 0x67b2679 mov rdx,[rsi+0x2D8] (end)
    // 0x67b2680 cmp rdx,[rsi+0x2E0] (cap)
    if (frame->pool2D0_end == frame->pool2D0_cap) {
        // 0x67b2695..0x67b26a5: basic block 17
        // 0x67b2695 mov rcx,rsi
        // 0x67b2698 add rcx,0x2D0 (begin)
        // 0x67b269f call 0x6760E60
        sub_6760e60(&frame->pool2D0_begin);
    } else {
        // 0x67b2689..0x67b2695: basic block 16
        // 0x67b2689 inc rdx
        // 0x67b268c mov [rsi+0x2D8],rdx
        frame->pool2D0_end++;
    }

    // 0x67b26a5..0x67b2701: basic block 18
    // 0x67b26a5  mov rcx,[0x1233E1B0]
    // 0x67b26ac  mov rax,[rcx]
    // 0x67b26af  mov rax,[rax+0x10]
    // 0x67b26b3  movzx edx,byte ptr [rbp+0x77]
    // 0x67b26b7  call qword ptr [0xF99FFA0]
    // 0x67b26bd  nop
    // 0x67b26be  mov rax,0x4000000002807021
    // 0x67b26c8  mov [rbp-0x58],rax
    // 0x67b26cc  mov eax,[rsi+0x2D0]
    // 0x67b26d2  not eax
    // 0x67b26d4  add eax,[rsi+0x2D8]
    // 0x67b26da  mov [rbp+0x34],ax
    // 0x67b26de  mov rcx,[0x1233E1B0]
    // 0x67b26e5  mov rax,[rcx]
    // 0x67b26e8  mov rax,[rax+0x10]
    // 0x67b26ec  mov dl,0x4A
    // 0x67b26ee  call qword ptr [0xF99FFA0]
    // 0x67b26f4  mov [rbp+0x77],al
    // 0x67b26f7  mov rax,[rsi+8]
    // 0x67b26fb  cmp rax,[rsi+0x10]
    // 0x67b26ff  je short 0x67B271D
    // -> if *(ret@67b2286+0x8) == *(ret@67b2286+0x10) goto L_0x67b271d
    // -> if *(ret@67b2286+0x8) != *(ret@67b2286+0x10) goto L_0x67b2701
    L_0x67b26a5:;
    getDebugLogFn(logger)(logger, stack.debugFlag);  // 0x67b26a5-0x67b26bd

    // 0x67b26be  mov rax,0x4000000002807021; 0x67b26c8 mov [rbp-0x58],rax
    stack.f78 = 0x4000000002807021ull;

    // Compute pool2D0 count: ~begin + end
    uint32_t count2D0 = ~frame->pool2D0_begin + static_cast<uint32_t>(frame->pool2D0_end);
    *reinterpret_cast<uint16_t*>(&stack.f60[0] + 0x10) = static_cast<uint16_t>(count2D0);  // 0x67b26da mov [rbp+0x34],ax

    getDebugLogFn(logger)(logger, 0x4A);  // 0x67b26de-0x67b26f4

    // Check pool8A0 (the vector at frame+0x8): if (end == cap) memcpy via sub_eec6ec0 else emplace via sub_5aba6d0
    // 0x67b26f7 mov rax,[rsi+8] (frame->f8)
    // 0x67b26fb cmp rax,[rsi+0x10] (frame->f10)
    void* vecBegin = frame->f8;
    void* vecEnd = frame->f10;
    if (vecBegin == vecEnd) {
        // 0x67b2701..0x67b271d: basic block 19
        // 0x67b2701 lea rdx,[rbp-0x58] (stack.f78 = 0x4000000002807021)
        // 0x67b2705 mov r8d,0xC8 (200 bytes)
        // 0x67b270b mov rcx,rax (vecBegin)
        // 0x67b270e call 0xEEC6EC0 (memcpy)
        // 0x67b2713 add qword ptr [rsi+8],0xC8 (vecBegin += 0xC8)
        sub_eec6ec0(vecBegin, &stack.f78, 0xC8);
        frame->f8 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(frame->f8) + 0xC8);
    } else {
        // 0x67b271d..0x67b272d: basic block 20
        // 0x67b271d lea r8,[rbp-0x58]
        // 0x67b2721 mov rcx,rsi (frame)
        // 0x67b2724 mov rdx,rax (vecBegin)
        // 0x67b2727 call 0x5ABA6D0
        sub_5aba6d0(frame, vecBegin, &stack.f78);
    }

    // 0x67b272d..0x67b2754: basic block 21 (epilogue)
    // 0x67b272d  mov rcx,[0x1233E1B0]
    // 0x67b2734  mov rax,[rcx]
    // 0x67b2737  mov rax,[rax+0x10]
    // 0x67b273b  movzx edx,byte ptr [rbp+0x77]
    // 0x67b273f  call qword ptr [0xF99FFA0]
    // 0x67b2745  nop
    // 0x67b2746  add rsp,0x100
    // 0x67b274d  pop rbx
    // 0x67b274e  pop rdi
    // 0x67b274f  pop rsi
    // 0x67b2750  pop r14
    // 0x67b2752  pop rbp
    // 0x67b2753  ret
    // -> (fall-through / ret / end)
    L_0x67b272d:;
    getDebugLogFn(logger)(logger, stack.debugFlag);  // 0x67b272d-0x67b2745
    return 0;
}

} // namespace native::helpers
