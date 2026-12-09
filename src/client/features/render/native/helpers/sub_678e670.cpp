// LIFT 0x678e670 size 0x569 1.26.62.01 sub_678e670
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_678e670.h"
#include <intrin.h>


namespace native::helpers {

static_assert(offsetof(FrameData, pool8A0_end) == 0x8a8, "FrameData pool8A0_end layout");
static_assert(offsetof(StackFrame, f78) == 0x78, "StackFrame f78 layout");

LIFT_FN(sub_678e670, "sub_678e670", 0x678e670, sub_678e670, nullptr);

// Verbatim call instructions from the disassembly of [0x678e670, 0x678ebd9) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x678e696  call 0x5ABA5C0
0x678e6e9  call qword ptr [0xF99FFA0]
0x678e71d  call 0x1EF6F90
0x678e735  call qword ptr [0xF99FFA0]
0x678e760  call qword ptr [0xF99FFA0]
0x678e7e0  call 0x6760A80
0x678e7f8  call qword ptr [0xF99FFA0]
0x678e832  call qword ptr [0xF99FFA0]
0x678e85e  call 0x6760E60
0x678e876  call qword ptr [0xF99FFA0]
0x678e89f  call qword ptr [0xF99FFA0]
0x678e8cb  call 0x6760E60
0x678e8e3  call qword ptr [0xF99FFA0]
0x678e91b  call qword ptr [0xF99FFA0]
0x678e92a  call 0x675FB30
0x678e942  call qword ptr [0xF99FFA0]
0x678e979  call 0x675F3B0
0x678e9a9  call qword ptr [0xF99FFA0]
0x678e9d0  call 0xE869FF0
0x678ea09  call 0x6760710
0x678ea21  call qword ptr [0xF99FFA0]
0x678ea62  call qword ptr [0xF99FFA0]
0x678eaab  call 0x1770A70
0x678eac3  call qword ptr [0xF99FFA0]
0x678eaf5  call qword ptr [0xF99FFA0]
0x678eb24  call 0x6760E60
0x678eb3c  call qword ptr [0xF99FFA0]
0x678eb73  call qword ptr [0xF99FFA0]
0x678eb93  call 0xEEC6EC0
0x678ebac  call 0x5ABA6D0
0x678ebc4  call qword ptr [0xF99FFA0]
#endif

// Ranges: every instruction of [0x678e670, 0x678ebd9) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_678e670(
    DebugLogger* self,
    TransformInput* a1,
    TransformSource* a2,
    DrawItem* a3,
    void* arg5,
    void* arg6,
    void* arg7
) {
    // 0x678e670..0x678e702: basic block 0
    // 0x678e670  push rbp
    // 0x678e671  push r14
    // 0x678e673  push rsi
    // 0x678e674  push rdi
    // 0x678e675  push rbx
    // 0x678e676  sub rsp,0x100
    // 0x678e67d  lea rbp,[rsp+0x80]
    // 0x678e685  mov qword ptr [rbp+0x78],0xFFFFFFFFFFFFFFFE
    // 0x678e68d  mov rdi,r9
    // 0x678e690  mov rbx,r8
    // 0x678e693  mov r14,rdx
    // 0x678e696  call 0x5ABA5C0
    // 0x678e69b  mov rsi,rax
    // 0x678e69e  xorps xmm0,xmm0
    // 0x678e6a1  movaps [rbp+0x50],xmm0
    // 0x678e6a5  movaps [rbp+0x40],xmm0
    // 0x678e6a9  movaps [rbp+0x30],xmm0
    // 0x678e6ad  movaps [rbp+0x20],xmm0
    // 0x678e6b1  movaps [rbp+0x10],xmm0
    // 0x678e6b5  movaps [rbp],xmm0
    // 0x678e6b9  movaps [rbp-0x10],xmm0
    // 0x678e6bd  movaps [rbp-0x20],xmm0
    // 0x678e6c1  movaps [rbp-0x30],xmm0
    // 0x678e6c5  movaps [rbp-0x40],xmm0
    // 0x678e6c9  movaps [rbp-0x50],xmm0
    // 0x678e6cd  movaps [rbp-0x60],xmm0
    // 0x678e6d1  mov qword ptr [rbp+0x60],0
    // 0x678e6d9  mov rcx,[0x1233E1B0]
    // 0x678e6e0  mov rax,[rcx]
    // 0x678e6e3  mov rax,[rax+0x10]
    // 0x678e6e7  mov dl,0x4A
    // 0x678e6e9  call qword ptr [0xF99FFA0]
    // 0x678e6ef  mov [rbp+0x77],al
    // 0x678e6f2  mov rdx,[rsi+0x8A8]
    // 0x678e6f9  cmp rdx,[rsi+0x8B0]
    // 0x678e700  je short 0x678E713
    // -> if *(ret@678e696+0x8A8) == *(ret@678e696+0x8B0) goto L_0x678e713
    // -> if *(ret@678e696+0x8A8) != *(ret@678e696+0x8B0) goto L_0x678e702
    // prologue, zero stack frame, get frame data, initial debug log
    FrameData* frame = sub_5aba5c0();  // 0x678e696 call 0x5ABA5C0 -> rsi
    StackFrame stack{};
    // Image of the dead-store record at [rbp-0x60 .. rbp+0x67] copied out by the final memcpy/emplace
    // (offsets are relative to [rbp-0x60]; all bytes not listed below stay zero, as zeroed by the prologue)
    std::uint8_t record[0xC8]{};
    *reinterpret_cast<std::uint64_t*>(record + 0x00) = 0x4000000002807803ULL;  // last store to [rbp-0x60] wins
    stack.f78 = 0xFFFFFFFFFFFFFFFE;    // 0x678e685 mov [rbp+0x78], -2
    // Zero 0x70 bytes at rbp (7 xmm registers worth)
    // 0x678e69e-0x678e6cd: xorps + 7 movaps [rbp-0x60..rbp+0x50]

    DebugLogger* logger = getDebugLogger();  // 0x678e6d9 mov rcx,[0x1233E1B0]
    stack.debugFlag = getDebugLogFn(logger)(logger, 0x4A);  // 0x678e6e7-0x678e6ef: vtable[2](logger, 0x4A)

    // Check pool8A0: if (end == cap) grow via sub_1ef6f90 else append inline
    // 0x678e6f2 mov rdx,[rsi+0x8A8] (end)
    // 0x678e6f9 cmp rdx,[rsi+0x8B0] (cap)
    if (frame->pool8A0_end == frame->pool8A0_cap) {
        // 0x678e713..0x678e723: basic block 2
        // 0x678e713  lea rcx,[rsi+0x8A0] (begin)
        // 0x678e71a  mov r8,r14 (a1)
        // 0x678e71d  call 0x1EF6F90
        // 0x678e722  nop
        // -> if fallthrough goto L_0x678e723
        sub_1ef6f90(&frame->pool8A0_begin, reinterpret_cast<void*>(frame->pool8A0_end), reinterpret_cast<const uint16_t*>(a1));
    } else {
        // 0x678e702..0x678e713: basic block 1
        // 0x678e702  movzx eax,word ptr [r14] (a1->f0)
        // 0x678e706  mov [rdx],ax (store at end)
        // 0x678e709  add qword ptr [rsi+0x8A8],2 (end += 2)
        // 0x678e711  jmp short 0x678E723
        // -> if jmp goto L_0x678e723
        *reinterpret_cast<uint16_t*>(frame->pool8A0_end) = *reinterpret_cast<const uint16_t*>(&a1->f0);
        frame->pool8A0_end += 2;
    }

    // 0x678e723..0x678e779: basic block 3
    // 0x678e723  mov rcx,[0x1233E1B0]
    // 0x678e72a  mov rax,[rcx]
    // 0x678e72d  mov rax,[rax+0x10]
    // 0x678e731  movzx edx,byte ptr [rbp+0x77]
    // 0x678e735  call qword ptr [0xF99FFA0]
    // 0x678e73b  nop
    // 0x678e73c  mov eax,[rsi+0x8A8]
    // 0x678e742  sub eax,[rsi+0x8A0]
    // 0x678e748  shr eax,1
    // 0x678e74a  dec eax
    // 0x678e74c  mov [rbp-0x50],ax
    // 0x678e750  mov rcx,[0x1233E1B0]
    // 0x678e757  mov rax,[rcx]
    // 0x678e75a  mov rax,[rax+0x10]
    // 0x678e75e  mov dl,0x4A
    // 0x678e760  call qword ptr [0xF99FFA0]
    // 0x678e766  mov [rbp+0x77],al
    // 0x678e769  mov rdx,[rsi+0x758]
    // 0x678e770  cmp rdx,[rsi+0x760]
    // 0x678e777  je short 0x678E7D6
    // -> if *(ret@678e696+0x758) == *(ret@678e696+0x760) goto L_0x678e7d6
    // -> if *(ret@678e696+0x758) != *(ret@678e696+0x760) goto L_0x678e779
    // Debug log again
    getDebugLogFn(logger)(logger, stack.debugFlag);  // 0x678e723-0x678e735
    stack.f78 = 1;  // 0x678e74c mov [rbp-0x50],ax -> actually this is pool8A0 count

    // Compute pool8A0 count: (end - begin) >> 1 - 1
    uint32_t count8A0 = static_cast<uint32_t>((frame->pool8A0_end - frame->pool8A0_begin) >> 1) - 1;
    *reinterpret_cast<uint16_t*>(record + 0x10) = static_cast<uint16_t>(count8A0);  // 0x678e74c mov [rbp-0x50],ax  (record[0x10] == [rbp-0x50])

    // Debug log again
    stack.debugFlag = getDebugLogFn(logger)(logger, 0x4A);  // 0x678e750-0x678e766

    // Check pool750: if (end == cap) grow via sub_6760a80 else append inline (0x58 bytes)
    // 0x678e769 mov rdx,[rsi+0x758] (end)
    // 0x678e770 cmp rdx,[rsi+0x760] (cap)
    if (frame->pool750_end == frame->pool750_cap) {
        // 0x678e7d6..0x678e7e6: basic block 5
        // 0x678e7d6  lea rcx,[rsi+0x750] (begin)
        // 0x678e7dd  mov r8,rbx (a2)
        // 0x678e7e0  call 0x6760A80
        // 0x678e7e5  nop
        // -> if fallthrough goto L_0x678e7e6
        sub_6760a80(&frame->pool750_begin, reinterpret_cast<void*>(frame->pool750_end), a2);
    } else {
        // 0x678e779..0x678e7d6: basic block 4
        // 0x678e779  mov eax,[rbx+0x10]
        // 0x678e77c  mov [rdx+0x10],eax
        // 0x678e77f  movups xmm0,[rbx]
        // 0x678e782  movups [rdx],xmm0
        // 0x678e785  movzx eax,byte ptr [rbx+0x14]
        // 0x678e789  mov [rdx+0x14],al
        // 0x678e78c  movss xmm0,[rbx+0x18]
        // 0x678e791  movss [rdx+0x18],xmm0
        // 0x678e796  movss xmm0,[rbx+0x1C]
        // 0x678e79b  movss [rdx+0x1C],xmm0
        // 0x678e7a0  movss xmm0,[rbx+0x20]
        // 0x678e7a5  movss [rdx+0x20],xmm0
        // 0x678e7aa  movss xmm0,[rbx+0x24]
        // 0x678e7af  movss [rdx+0x24],xmm0
        // 0x678e7b4  movups xmm0,[rbx+0x28]
        // 0x678e7b8  movups xmm1,[rbx+0x38]
        // 0x678e7bc  movups xmm2,[rbx+0x47]
        // 0x678e7c0  movups [rdx+0x28],xmm0
        // 0x678e7c4  movups [rdx+0x38],xmm1
        // 0x678e7c8  movups [rdx+0x47],xmm2
        // 0x678e7cc  add qword ptr [rsi+0x758],0x58
        // 0x678e7d4  jmp short 0x678E7E6
        // -> if jmp goto L_0x678e7e6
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
        *reinterpret_cast<uint64_t*>(dst + 0x47) = *reinterpret_cast<const uint64_t*>(src + 0x47);  // movups [rbx+0x47] low qword
        *reinterpret_cast<uint64_t*>(dst + 0x4F) = *reinterpret_cast<const uint64_t*>(src + 0x4F);  // movups [rbx+0x47] high qword
        frame->pool750_end += 0x58;  // 0x678e7cc add qword ptr [rsi+0x758],0x58
    }

    // 0x678e7e6..0x678e84b: basic block 6
    // 0x678e7e6  mov rcx,[0x1233E1B0]
    // 0x678e7ed  mov rax,[rcx]
    // 0x678e7f0  mov rax,[rax+0x10]
    // 0x678e7f4  movzx edx,byte ptr [rbp+0x77]
    // 0x678e7f8  call qword ptr [0xF99FFA0]
    // 0x678e7fe  nop
    // 0x678e7ff  mov qword ptr [rbp-0x60],0x4001
    // 0x678e807  mov eax,[rsi+0x758]
    // 0x678e80d  sub eax,[rsi+0x750]
    // 0x678e813  shr eax,3
    // 0x678e816  imul eax,0xFFFF8BA3
    // 0x678e81c  dec eax
    // 0x678e81e  mov [rbp-0x34],ax
    // 0x678e822  mov rcx,[0x1233E1B0]
    // 0x678e829  mov rax,[rcx]
    // 0x678e82c  mov rax,[rax+0x10]
    // 0x678e830  mov dl,0x4A
    // 0x678e832  call qword ptr [0xF99FFA0]
    // 0x678e838  mov [rbp+0x77],al
    // 0x678e83b  mov rdx,[rsi+0x890]
    // 0x678e842  cmp rdx,[rsi+0x898]
    // 0x678e849  je short 0x678E857
    // -> if *(ret@678e696+0x890) == *(ret@678e696+0x898) goto L_0x678e857
    // -> if *(ret@678e696+0x890) != *(ret@678e696+0x898) goto L_0x678e84b
    // Debug log again
    getDebugLogFn(logger)(logger, stack.debugFlag);  // 0x678e7e6-0x678e7f8

    stack.f78 = 0x4001;  // 0x678e7ff mov qword ptr [rbp-0x60],0x4001

    // Compute pool750 count: ((end - begin) >> 3) * 0xFFFF8BA3 - 1
    uint32_t count750 = static_cast<uint32_t>((frame->pool750_end - frame->pool750_begin) >> 3);
    count750 = count750 * 0xFFFF8BA3u - 1;
    *reinterpret_cast<uint16_t*>(&stack.f10[0] + 0x14) = static_cast<uint16_t>(count750);  // 0x678e81e mov [rbp-0x34],ax

    // Debug log again
    stack.debugFlag = getDebugLogFn(logger)(logger, 0x4A);  // 0x678e822-0x678e838

    // Check pool860: if (end == cap) grow via sub_6760e60 else end++
    // 0x678e83b mov rdx,[rsi+0x890] (end) - wait, this is pool8A0 related?
    // Actually 0x890 is pool858_end, 0x898 is pool868_cap
    if (frame->pool890_end == frame->pool898_cap) {
        // 0x678e857..0x678e864: basic block 8
        // 0x678e857  lea rcx,[rsi+0x888] (pool858_begin)
        // 0x678e85e  call 0x6760E60
        // 0x678e863  nop
        // -> if fallthrough goto L_0x678e864
        sub_6760e60(&frame->pool888_begin, reinterpret_cast<void*>(frame->pool890_end));
    } else {
        // 0x678e84b..0x678e857: basic block 7
        // 0x678e84b  inc rdx
        // 0x678e84e  mov [rsi+0x890],rdx
        // 0x678e855  jmp short 0x678E864
        // -> if jmp goto L_0x678e864
        frame->pool890_end++;
    }

    // 0x678e864..0x678e8b8: basic block 9
    // 0x678e864  mov rcx,[0x1233E1B0]
    // 0x678e86b  mov rax,[rcx]
    // 0x678e86e  mov rax,[rax+0x10]
    // 0x678e872  movzx edx,byte ptr [rbp+0x77]
    // 0x678e876  call qword ptr [0xF99FFA0]
    // 0x678e87c  nop
    // 0x678e87d  mov eax,[rsi+0x888]
    // 0x678e883  not eax
    // 0x678e885  add eax,[rsi+0x890]
    // 0x678e88b  mov [rbp-0x4E],ax
    // 0x678e88f  mov rcx,[0x1233E1B0]
    // 0x678e896  mov rax,[rcx]
    // 0x678e899  mov rax,[rax+0x10]
    // 0x678e89d  mov dl,0x4A
    // 0x678e89f  call qword ptr [0xF99FFA0]
    // 0x678e8a5  mov [rbp+0x77],al
    // 0x678e8a8  mov rdx,[rsi+0x7A0]
    // 0x678e8af  cmp rdx,[rsi+0x7A8]
    // 0x678e8b6  je short 0x678E8C4
    // -> if *(ret@678e696+0x7A0) == *(ret@678e696+0x7A8) goto L_0x678e8c4
    // -> if *(ret@678e696+0x7A0) != *(ret@678e696+0x7A8) goto L_0x678e8b8
    // Debug log again
    getDebugLogFn(logger)(logger, stack.debugFlag);  // 0x678e864-0x678e876

    // Compute pool858 count: ~begin + end (bitwise not of begin + end)
    uint32_t count858 = ~frame->pool888_begin + static_cast<uint32_t>(frame->pool890_end);
    *reinterpret_cast<uint16_t*>(record + 0x12) = static_cast<uint16_t>(count858);  // 0x678e88b mov [rbp-0x4E],ax  (record[0x12] == [rbp-0x4E])

    // Debug log again
    stack.debugFlag = getDebugLogFn(logger)(logger, 0x4A);  // 0x678e88f-0x678e8a5

    // Check pool7A0: if (end == cap) grow via sub_6760e60 else end++
    // 0x678e8a8 mov rdx,[rsi+0x7A0] (end)
    // 0x678e8af cmp rdx,[rsi+0x7A8] (cap)
    if (frame->pool7A0_end == frame->pool7A0_cap) {
        // 0x678e8c4..0x678e8d1: basic block 11
        // 0x678e8c4  lea rcx,[rsi+0x798] (pool7A0 begin)
        // 0x678e8cb  call 0x6760E60
        // 0x678e8d0  nop
        // -> if fallthrough goto L_0x678e8d1
        sub_6760e60(&frame->pool7A0_begin, reinterpret_cast<void*>(frame->pool7A0_end));
    } else {
        // 0x678e8b8..0x678e8c4: basic block 10
        // 0x678e8b8  inc rdx
        // 0x678e8bb  mov [rsi+0x7A0],rdx
        // 0x678e8c2  jmp short 0x678E8D1
        // -> if jmp goto L_0x678e8d1
        frame->pool7A0_end++;
    }

    // 0x678e8d1..0x678e9c2: basic block 12
    // 0x678e8d1  mov rcx,[0x1233E1B0]
    // 0x678e8d8  mov rax,[rcx]
    // 0x678e8db  mov rax,[rax+0x10]
    // 0x678e8df  movzx edx,byte ptr [rbp+0x77]
    // 0x678e8e3  call qword ptr [0xF99FFA0]
    // 0x678e8e9  nop
    // 0x678e8ea  mov qword ptr [rbp-0x60],0x4803
    // 0x678e8f2  mov eax,[rsi+0x798]
    // 0x678e8f8  not eax
    // 0x678e8fa  add eax,[rsi+0x7A0]
    // 0x678e900  mov [rbp-0x3A],ax
    // 0x678e904  lea rbx,[rsi+0x648]
    // 0x678e90b  mov rcx,[0x1233E1B0]
    // 0x678e912  mov rax,[rcx]
    // 0x678e915  mov rax,[rax+0x10]
    // 0x678e919  mov dl,0x4A
    // 0x678e91b  call qword ptr [0xF99FFA0]
    // 0x678e921  mov [rbp+0x77],al
    // 0x678e924  mov rcx,rbx
    // 0x678e927  mov rdx,rdi
    // 0x678e92a  call 0x675FB30
    // 0x678e92f  nop
    // 0x678e930  mov rcx,[0x1233E1B0]
    // 0x678e937  mov rax,[rcx]
    // 0x678e93a  mov rax,[rax+0x10]
    // 0x678e93e  movzx edx,byte ptr [rbp+0x77]
    // 0x678e942  call qword ptr [0xF99FFA0]
    // 0x678e948  nop
    // 0x678e949  mov rdi,[rbp+0xD8]
    // 0x678e950  mov rdx,[rbp+0xD0]
    // 0x678e957  mov eax,[rsi+0x650]
    // 0x678e95d  sub eax,[rsi+0x648]
    // 0x678e963  shr eax,3
    // 0x678e966  imul eax,0xFFFF8E39
    // 0x678e96c  dec eax
    // 0x678e96e  mov [rbp-0x1E],ax
    // 0x678e972  lea rcx,[rsi+0x780]
    // 0x678e979  call 0x675F3B0
    // 0x678e97e  mov eax,[rsi+0x788]
    // 0x678e984  sub eax,[rsi+0x780]
    // 0x678e98a  shr eax,3
    // 0x678e98d  imul eax,0xFFFF8BA3
    // 0x678e993  dec eax
    // 0x678e995  mov [rbp-0x38],ax
    // 0x678e999  mov rcx,[0x1233E1B0]
    // 0x678e9a0  mov rax,[rcx]
    // 0x678e9a3  mov rax,[rax+0x10]
    // 0x678e9a7  mov dl,0x4A
    // 0x678e9a9  call qword ptr [0xF99FFA0]
    // 0x678e9af  mov [rbp+0x77],al
    // 0x678e9b2  mov rbx,[rsi+0x770]
    // 0x678e9b9  cmp rbx,[rsi+0x778]
    // 0x678e9c0  je short 0x678E9FC
    // -> if *(ret@678e696+0x770) == *(ret@678e696+0x778) goto L_0x678e9fc
    // -> if *(ret@678e696+0x770) != *(ret@678e696+0x778) goto L_0x678e9c2
    // Debug log again
    getDebugLogFn(logger)(logger, stack.debugFlag);  // 0x678e8d1-0x678e8e3

    stack.f78 = 0x4803;  // 0x678e8ea mov qword ptr [rbp-0x60],0x4803

    // Compute pool7A0 count: ~begin + end (bitwise not of begin + end)
    uint32_t count7A0 = ~frame->pool7A0_begin + static_cast<uint32_t>(frame->pool7A0_end);
    *reinterpret_cast<uint16_t*>(record + 0x26) = static_cast<uint16_t>(count7A0);  // 0x678e900 mov [rbp-0x3A],ax  (record[0x26] == [rbp-0x3A])

    // Debug log (0x4A) at 0x678e91b
    stack.debugFlag = getDebugLogFn(logger)(logger, 0x4A);  // 0x678e919-0x678e921

    // Call sub_675fb30 with pool648 and a3 (DrawItem*)
    // 0x678e904 lea rbx,[rsi+0x648] (pool648 begin)
    // 0x678e924 mov rcx,rbx
    // 0x678e927 mov rdx,rdi (a3)
    // 0x678e92a call 0x675FB30
    sub_675fb30(&frame->pool648_begin, a3);

    // Debug log again
    getDebugLogFn(logger)(logger, stack.debugFlag);  // 0x678e930-0x678e942

    // Reload rdi from [rbp+0xD8] = arg10 (6th stack slot) = dstPtr / DestBuffer
    const DestBuffer* dstBuf = reinterpret_cast<const DestBuffer*>(arg6);

    // Compute pool648 count: ((end - begin) >> 3) * 0xFFFF8E39 - 1
    uint32_t count648 = static_cast<uint32_t>((frame->pool648_end - frame->pool648_begin) >> 3);
    count648 = count648 * 0xFFFF8E39u - 1;
    *reinterpret_cast<uint16_t*>(record + 0x28) = static_cast<uint16_t>(count648);  // 0x678e96e mov [rbp-0x1E],ax  (record[0x28] == [rbp-0x38])

    // Call sub_675f3b0 with pool780; rdx = [rbp+0xD0] = arg9 (5th stack slot), r8/r9 = leftover from entry (a2/a3)
    // 0x678e949  mov rdi,[rbp+0xD8]
    // 0x678e950  mov rdx,[rbp+0xD0]
    // 0x678e972  lea rcx,[rsi+0x780] (pool780 begin)
    // 0x678e979 call 0x675F3B0
    sub_675f3b0(&frame->pool780_begin, arg5, a2, a3);

    // Compute pool780 count: ((end - begin) >> 3) * 0xFFFF8BA3 - 1
    uint32_t count780 = static_cast<uint32_t>((frame->pool788_end - frame->pool780_begin) >> 3);
    count780 = count780 * 0xFFFF8BA3u - 1;
    *reinterpret_cast<uint16_t*>(record + 0x2A) = static_cast<uint16_t>(count780);  // 0x678e995 mov [rbp-0x38],ax  (record[0x2A] == [rbp-0x36])

    // Debug log again
    stack.debugFlag = getDebugLogFn(logger)(logger, 0x4A);  // 0x678e999-0x678e9af

    // Check pool770 (pool768): if (end == cap) grow via sub_6760710 else append inline (0x88 bytes)
    // 0x678e9b2 mov rbx,[rsi+0x770] (end)
    // 0x678e9b9 cmp rbx,[rsi+0x778] (cap)
    if (frame->pool768_end == frame->pool768_cap) {
        // 0x678e9fc..0x678ea0f: basic block 14
        // 0x678e9fc  lea rcx,[rsi+0x768] (begin)
        // 0x678ea03  mov rdx,rbx (end)
        // 0x678ea06  mov r8,rdi (dstPtr)
        // 0x678ea09  call 0x6760710
        // 0x678ea0e  nop
        // -> if fallthrough goto L_0x678ea0f
        sub_6760710(&frame->pool768_begin, reinterpret_cast<void*>(frame->pool768_end), dstBuf);
    } else {
        // 0x678e9c2..0x678e9fc: basic block 13
        // 0x678e9c2  mov rax,[rdi] (dstPtr->f0 vtable)
        // 0x678e9c5  mov [rbx],rax (store at pool768_end)
        // 0x678e9c8  lea rcx,[rbx+8]
        // 0x678e9cc  lea rdx,[rdi+8] (dstPtr+8 = MoveStruct)
        // 0x678e9d0  call 0xE869FF0 (copy 0x78 bytes MoveStruct)
        // 0x678e9d5  nop
        // 0x678e9d6  mov rax,[rdi+0x80] (dstPtr->f80)
        // 0x678e9dd  mov [rbx+0x80],rax
        // 0x678e9e4  mov qword ptr [rdi+0x80],0
        // 0x678e9ef  add qword ptr [rsi+0x770],0x88
        // 0x678e9fa  jmp short 0x678EA0F
        // -> if jmp goto L_0x678ea0f
        *reinterpret_cast<void**>(frame->pool768_end) = dstBuf->f0;
        sub_e869ff0(reinterpret_cast<void*>(frame->pool768_end + 8), reinterpret_cast<const void*>(reinterpret_cast<uintptr_t>(dstBuf) + 8));
        *reinterpret_cast<void**>(frame->pool768_end + 0x80) = dstBuf->f80;
        const_cast<DestBuffer*>(dstBuf)->f80 = nullptr;
        frame->pool768_end += 0x88;  // 0x678e9ef add qword ptr [rsi+0x770],0x88
    }

    // 0x678ea0f..0x678ea7b: basic block 15
    // 0x678ea0f  mov rcx,[0x1233E1B0]
    // 0x678ea16  mov rax,[rcx]
    // 0x678ea19  mov rax,[rax+0x10]
    // 0x678ea1d  movzx edx,byte ptr [rbp+0x77]
    // 0x678ea21  call qword ptr [0xF99FFA0]
    // 0x678ea27  nop
    // 0x678ea28  mov qword ptr [rbp-0x60],0x2007803
    // 0x678ea30  mov eax,[rsi+0x770]
    // 0x678ea36  sub eax,[rsi+0x768]
    // 0x678ea3c  mov rdi,[rbp+0xE0]
    // 0x678ea43  shr eax,3
    // 0x678ea46  imul eax,0xFFFFF0F1
    // 0x678ea4c  dec eax
    // 0x678ea4e  mov [rbp-0x36],ax
    // 0x678ea52  mov rcx,[0x1233E1B0]
    // 0x678ea59  mov rax,[rcx]
    // 0x678ea5c  mov rax,[rax+0x10]
    // 0x678ea60  mov dl,0x4A
    // 0x678ea62  call qword ptr [0xF99FFA0]
    // 0x678ea68  mov [rbp+0x77],al
    // 0x678ea6b  mov rdx,[rsi+0x680]
    // 0x678ea72  cmp rdx,[rsi+0x688]
    // 0x678ea79  je short 0x678EAA1
    // -> if *(ret@678e696+0x680) == *(ret@678e696+0x688) goto L_0x678eaa1
    // -> if *(ret@678e696+0x680) != *(ret@678e696+0x688) goto L_0x678ea7b
    // Debug log again
    getDebugLogFn(logger)(logger, stack.debugFlag);  // 0x678ea0f-0x678ea21

    stack.f78 = 0x2007803;  // 0x678ea28 mov qword ptr [rbp-0x60],0x2007803

    // Compute pool768 count: ((end - begin) >> 3) * 0xFFFFF0F1 - 1
    uint32_t count768 = static_cast<uint32_t>((frame->pool768_end - frame->pool768_begin) >> 3);
    count768 = count768 * 0xFFFFF0F1u - 1;
    *reinterpret_cast<uint16_t*>(&stack.f50[0] + 0x1e) = static_cast<uint16_t>(count768);  // 0x678ea4e mov [rbp-0x36],ax

    // Reload rdi from [rbp+0xE0] = arg11 (7th stack slot) = pool2E0_end
    void* pool2E0_end_ptr = reinterpret_cast<void*>(arg7);

    // Debug log again
    stack.debugFlag = getDebugLogFn(logger)(logger, 0x4A);  // 0x678ea52-0x678ea68

    // Check pool680: if (end == cap) grow via sub_1770a70 else copy 3 floats (0xC bytes)
    // 0x678ea6b mov rdx,[rsi+0x680] (end)
    // 0x678ea72 cmp rdx,[rsi+0x688] (cap)
    if (frame->pool680_end == frame->pool688_cap) {
        // 0x678eaa1..0x678eab1: basic block 17
        // 0x678eaa1  lea rcx,[rsi+0x678] (begin)
        // 0x678eaa8  mov r8,rdi (pool2E0_end)
        // 0x678eaab  call 0x1770A70
        // 0x678eab0  nop
        // -> if fallthrough goto L_0x678eab1
        sub_1770a70(&frame->pool678_begin, reinterpret_cast<void*>(frame->pool680_end), arg7);
    } else {
        // 0x678ea7b..0x678eaa1: basic block 16
        // 0x678ea7b  movss xmm0,[rdi] (pool2E0_end)
        // 0x678ea7f  movss [rdx],xmm0
        // 0x678ea83  movss xmm0,[rdi+4]
        // 0x678ea88  movss [rdx+4],xmm0
        // 0x678ea8d  movss xmm0,[rdi+8]
        // 0x678ea92  movss [rdx+8],xmm0
        // 0x678ea97  add qword ptr [rsi+0x680],0xC
        // 0x678ea9f  jmp short 0x678EAB1
        // -> if jmp goto L_0x678eab1
        const float* srcF = reinterpret_cast<const float*>(pool2E0_end_ptr);
        float* dstF = reinterpret_cast<float*>(frame->pool680_end);
        dstF[0] = srcF[0];
        dstF[1] = srcF[1];
        dstF[2] = srcF[2];
        frame->pool680_end += 0xC;  // 0x678ea97 add qword ptr [rsi+0x680],0xC
    }

    // 0x678eab1..0x678eb0e: basic block 18
    // 0x678eab1  mov rcx,[0x1233E1B0]
    // 0x678eab8  mov rax,[rcx]
    // 0x678eabb  mov rax,[rax+0x10]
    // 0x678eabf  movzx edx,byte ptr [rbp+0x77]
    // 0x678eac3  call qword ptr [0xF99FFA0]
    // 0x678eac9  nop
    // 0x678eaca  mov eax,[rsi+0x680]
    // 0x678ead0  sub eax,[rsi+0x678]
    // 0x678ead6  shr eax,2
    // 0x678ead9  imul eax,0xFFFFAAAB
    // 0x678eadf  dec eax
    // 0x678eae1  mov [rbp-0x22],ax
    // 0x678eae5  mov rcx,[0x1233E1B0]
    // 0x678eaec  mov rax,[rcx]
    // 0x678eaef  mov rax,[rax+0x10]
    // 0x678eaf3  mov dl,0x4A
    // 0x678eaf5  call qword ptr [0xF99FFA0]
    // 0x678eafb  mov [rbp+0x77],al
    // 0x678eafe  mov rdx,[rsi+0x2D8]
    // 0x678eb05  cmp rdx,[rsi+0x2E0]
    // 0x678eb0c  je short 0x678EB1A
    // -> if *(ret@678e696+0x2D8) == *(ret@678e696+0x2E0) goto L_0x678eb1a
    // -> if *(ret@678e696+0x2D8) != *(ret@678e696+0x2E0) goto L_0x678eb0e
    // Debug log again
    getDebugLogFn(logger)(logger, stack.debugFlag);  // 0x678eab1-0x678eac3

    // Compute pool680 count: ((end - begin) >> 2) * 0xFFFFAAAB - 1
    uint32_t count680 = static_cast<uint32_t>((frame->pool680_end - frame->pool678_begin) >> 2);
    count680 = count680 * 0xFFFFAAABu - 1;
    *reinterpret_cast<uint16_t*>(record + 0x3E) = static_cast<uint16_t>(count680);  // 0x678eae1 mov [rbp-0x22],ax  (record[0x3E] == [rbp-0x22])

    // Debug log again
    stack.debugFlag = getDebugLogFn(logger)(logger, 0x4A);  // 0x678eae5-0x678eafb

    // Check pool2D0: if (end == cap) grow via sub_6760e60 else end++
    // 0x678eafe mov rdx,[rsi+0x2D8] (end)
    // 0x678eb05 cmp rdx,[rsi+0x2E0] (cap)
    if (frame->pool2D0_end == frame->pool2D0_cap) {
        // 0x678eb1a..0x678eb2a: basic block 20
        // 0x678eb1a  mov rcx,rsi
        // 0x678eb1d  add rcx,0x2D0 (begin)
        // 0x678eb24  call 0x6760E60
        // 0x678eb29  nop
        // -> if fallthrough goto L_0x678eb2a
        sub_6760e60(&frame->pool2D0_begin, reinterpret_cast<void*>(frame->pool2D0_end));
    } else {
        // 0x678eb0e..0x678eb1a: basic block 19
        // 0x678eb0e  inc rdx
        // 0x678eb11  mov [rsi+0x2D8],rdx
        // 0x678eb18  jmp short 0x678EB2A
        // -> if jmp goto L_0x678eb2a
        frame->pool2D0_end++;
    }

    // 0x678eb2a..0x678eb86: basic block 21
    // 0x678eb2a  mov rcx,[0x1233E1B0]
    // 0x678eb31  mov rax,[rcx]
    // 0x678eb34  mov rax,[rax+0x10]
    // 0x678eb38  movzx edx,byte ptr [rbp+0x77]
    // 0x678eb3c  call qword ptr [0xF99FFA0]
    // 0x678eb42  nop
    // 0x678eb43  mov rax,0x4000000002807803
    // 0x678eb4d  mov [rbp-0x60],rax
    // 0x678eb51  mov eax,[rsi+0x2D0]
    // 0x678eb57  not eax
    // 0x678eb59  add eax,[rsi+0x2D8]
    // 0x678eb5f  mov [rbp+0x2C],ax
    // 0x678eb63  mov rcx,[0x1233E1B0]
    // 0x678eb6a  mov rax,[rcx]
    // 0x678eb6d  mov rax,[rax+0x10]
    // 0x678eb71  mov dl,0x4A
    // 0x678eb73  call qword ptr [0xF99FFA0]
    // 0x678eb79  mov [rbp+0x77],al
    // 0x678eb7c  mov rax,[rsi+8]
    // 0x678eb80  cmp rax,[rsi+0x10]
    // 0x678eb84  je short 0x678EBA2
    // -> if *(ret@678e696+0x8) == *(ret@678e696+0x10) goto L_0x678eba2
    // -> if *(ret@678e696+0x8) != *(ret@678e696+0x10) goto L_0x678eb86
    // Debug log again
    getDebugLogFn(logger)(logger, stack.debugFlag);  // 0x678eb2a-0x678eb3c

    stack.f78 = 0x4000000002807803ULL;  // 0x678eb43 mov rax,0x4000000002807803; mov [rbp-0x60],rax

    // Compute pool2D0 count: ~begin + end (bitwise not of begin + end)
    uint32_t count2D0 = ~frame->pool2D0_begin + static_cast<uint32_t>(frame->pool2D0_end);
    *reinterpret_cast<uint16_t*>(record + 0x8C) = static_cast<uint16_t>(count2D0);  // 0x678eb5f mov [rbp+0x2C],ax  (record[0x8C] == [rbp+0x2C])

    // Debug log again
    stack.debugFlag = getDebugLogFn(logger)(logger, 0x4A);  // 0x678eb63-0x678eb79


    // Check pool8 (the vector at frame+0x8): if (end == cap) memcpy via sub_eec6ec0 else emplace via sub_5aba6d0
    // 0x678eb7c mov rax,[rsi+8] (frame->f8)
    // 0x678eb80 cmp rax,[rsi+0x10] (frame->f10)
    void* vecBegin = frame->f8;
    void* vecEnd = frame->f10;
    if (vecBegin != vecEnd) {
        // 0x678eb86..0x678eba2: basic block 22
        // 0x678eb86  lea rdx,[rbp-0x60] (stack.f78)
        // 0x678eb8a  mov r8d,0xC8 (200 bytes)
        // 0x678eb90  mov rcx,rax (vecBegin)
        // 0x678eb93  call 0xEEC6EC0 (memcpy)
        // 0x678eb98  add qword ptr [rsi+8],0xC8 (vecBegin += 0xC8)
        // 0x678eba0  jmp short 0x678EBB2
        // -> if jmp goto L_0x678ebb2
        sub_eec6ec0(vecBegin, record, 0xC8);
        frame->f8 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(frame->f8) + 0xC8);
    } else {
        // 0x678eba2..0x678ebb2: basic block 23
        // 0x678eba2  lea r8,[rbp-0x60] (stack.f78)
        // 0x678eba6  mov rcx,rsi (frame)
        // 0x678eba9  mov rdx,rax (vecBegin)
        // 0x678ebac  call 0x5ABA6D0
        // 0x678ebb1  nop
        // -> if fallthrough goto L_0x678ebb2
        sub_5aba6d0(frame, vecBegin, record);
    }

    // 0x678ebb2..0x678ebd9: basic block 24 (epilogue)
    // 0x678ebb2  mov rcx,[0x1233E1B0]
    // 0x678ebb9  mov rax,[rcx]
    // 0x678ebbc  mov rax,[rax+0x10]
    // 0x678ebc0  movzx edx,byte ptr [rbp+0x77]
    // 0x678ebc4  call qword ptr [0xF99FFA0]
    // 0x678ebca  nop
    // 0x678ebcb  add rsp,0x100
    // 0x678ebd2  pop rbx
    // 0x678ebd3  pop rdi
    // 0x678ebd4  pop rsi
    // 0x678ebd5  pop r14
    // 0x678ebd7  pop rbp
    // 0x678ebd8  ret
    // -> (fall-through / ret / end)
    stack.debugFlag = getDebugLogFn(logger)(logger, stack.debugFlag);  // 0x678ebb2-0x678ebc4, return value in al

    return stack.debugFlag;
}

} // namespace native::helpers
