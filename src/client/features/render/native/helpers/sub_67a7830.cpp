// LIFT 0x67a7830 size 0x4f4 1.26.62.01 sub_67a7830
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67a7830.h"


namespace native::helpers {

LIFT_FN(sub_67a7830, "sub_67a7830", 0x67a7830, sub_67a7830, nullptr);

// Verbatim call instructions from the disassembly of [0x67a7830, 0x67a7d24) (rdis `fn` output).
#if 0
0x67a7856  call 0x5ABA5C0
0x67a78a1  call qword ptr [0xF99FFA0]
0x67a78d5  call 0x1EF6F90
0x67a78ed  call qword ptr [0xF99FFA0]
0x67a7920  call qword ptr [0xF99FFA0]
0x67a79a0  call 0x6760A80
0x67a79b8  call qword ptr [0xF99FFA0]
0x67a79ea  call qword ptr [0xF99FFA0]
0x67a7a16  call 0x6760E60
0x67a7a2e  call qword ptr [0xF99FFA0]
0x67a7a66  call qword ptr [0xF99FFA0]
0x67a7a75  call 0x675FB30
0x67a7a8d  call qword ptr [0xF99FFA0]
0x67a7ac4  call 0x675F3B0
0x67a7af4  call qword ptr [0xF99FFA0]
0x67a7b1b  call 0xE869FF0
0x67a7b54  call 0x6760710
0x67a7b6c  call qword ptr [0xF99FFA0]
0x67a7bad  call qword ptr [0xF99FFA0]
0x67a7bf6  call 0x1770A70
0x67a7c0e  call qword ptr [0xF99FFA0]
0x67a7c40  call qword ptr [0xF99FFA0]
0x67a7c6f  call 0x6760E60
0x67a7c87  call qword ptr [0xF99FFA0]
0x67a7cbe  call qword ptr [0xF99FFA0]
0x67a7cde  call 0xEEC6EC0
0x67a7cf7  call 0x5ABA6D0
0x67a7d0f  call qword ptr [0xF99FFA0]
#endif

void sub_67a7830(
    DebugLogger* self,
    InputIndex* a1,
    MaterialRecord* a2,
    TransformSource* a3
) {
    // 0x67a7830..0x67a78ba: basic block 0
    // prologue, zero stack frame, get frame data, initial debug log
    FrameData* frame = sub_5aba5c0(self);  // 0x67a7856 call 0x5ABA5C0 -> rsi
    StackFrame stack{};
    stack.saved_rsp = 0xFFFFFFFFFFFFFFFE;    // 0x67a7845 mov [rbp+0x78], -2
    // Zero 0x70 bytes at rbp (7 xmm registers worth)
    // 0x67a785e-0x67a788d: xorps + 7 movups [rbp-0x50..rbp+0x60]
    
    DebugLogger* logger = getDebugLogger();  // 0x67a7891 mov rcx,[0x1233E1B0]
    getDebugLogFn(logger)(logger, 0x4A);     // 0x67a7898-0x67a78a1: vtable[2](logger, 0x4A)
    stack.debugFlag = 0x4A;                  // 0x67a78a7 mov [rbp+0x77],al (al = return value, but we model as level)

    // Check pool8A8: if (end == cap) grow via sub_1ef6f90 else append inline
    // 0x67a78aa mov rdx,[rsi+0x8A8] (end)
    // 0x67a78b1 cmp rdx,[rsi+0x8B0] (cap)
    if (frame->pool8A8_end == frame->pool8B0_cap) {
        // 0x67a78cb..0x67a78db: basic block 2
        // 0x67a78cb lea rcx,[rsi+0x8A0] (begin)
        // 0x67a78d2 mov r8,r14 (a1)
        // 0x67a78d5 call 0x1EF6F90
        sub_1ef6f90(&frame->pool8A0_begin, a1);
    } else {
        // 0x67a78ba..0x67a78cb: basic block 1
        // 0x67a78ba movzx eax,word ptr [r14] (a1->index)
        // 0x67a78be mov [rdx],ax (store at end)
        // 0x67a78c1 add qword ptr [rsi+0x8A8],2 (end += 2)
        *reinterpret_cast<uint16_t*>(frame->pool8A8_end) = a1->index;
        frame->pool8A8_end += 2;
    }

    // 0x67a78db..0x67a7939: basic block 3
    // Debug log again
    getDebugLogFn(logger)(logger, stack.debugFlag);  // 0x67a78db-0x67a78f3
    stack.saved_rsp = 1;  // 0x67a78f4 mov qword ptr [rbp-0x58],1
    
    // Compute pool8A8 count: (end - begin) >> 1 - 1
    uint32_t count8A8 = static_cast<uint32_t>((frame->pool8A8_end - frame->pool8A0_begin) >> 1) - 1;
    *reinterpret_cast<uint16_t*>(&stack.xmm_save3[0] + 0x10) = static_cast<uint16_t>(count8A8);  // 0x67a790c mov [rbp-0x48],ax
    
    // Debug log again
    getDebugLogFn(logger)(logger, 0x4A);  // 0x67a7910-0x67a7926
    // stack.debugFlag updated from return value (modeled as constant)

    // Check pool758: if (end == cap) grow via sub_6760a80 else append inline (0x58 bytes)
    // 0x67a7929 mov rdx,[rsi+0x758] (end)
    // 0x67a7930 cmp rdx,[rsi+0x760] (cap)
    if (frame->pool758_end == frame->pool760_cap) {
        // 0x67a7996..0x67a79a6: basic block 5
        // 0x67a7996 lea rcx,[rsi+0x750] (begin)
        // 0x67a799d mov r8,rbx (a2)
        // 0x67a79a0 call 0x6760A80
        sub_6760a80(&frame->pool750_begin, a2);
    } else {
        // 0x67a7939..0x67a7996: basic block 4
        // Copy 0x58 bytes from a2 to pool758_end
        uint8_t* dst = reinterpret_cast<uint8_t*>(frame->pool758_end);
        const uint8_t* src = reinterpret_cast<const uint8_t*>(a2);
        *reinterpret_cast<uint32_t*>(dst + 0x10) = *reinterpret_cast<const uint32_t*>(src + 0x10);  // field10
        *reinterpret_cast<uint64_t*>(dst + 0x00) = *reinterpret_cast<const uint64_t*>(src + 0x00);  // data0[0]
        *reinterpret_cast<uint64_t*>(dst + 0x08) = *reinterpret_cast<const uint64_t*>(src + 0x08);  // data0[1]
        dst[0x14] = src[0x14];  // field14
        *reinterpret_cast<float*>(dst + 0x18) = *reinterpret_cast<const float*>(src + 0x18);  // field18
        *reinterpret_cast<float*>(dst + 0x1c) = *reinterpret_cast<const float*>(src + 0x1c);  // field1c
        *reinterpret_cast<float*>(dst + 0x20) = *reinterpret_cast<const float*>(src + 0x20);  // field20
        *reinterpret_cast<float*>(dst + 0x24) = *reinterpret_cast<const float*>(src + 0x24);  // field24
        *reinterpret_cast<uint64_t*>(dst + 0x28) = *reinterpret_cast<const uint64_t*>(src + 0x28);  // data28[0]
        *reinterpret_cast<uint64_t*>(dst + 0x30) = *reinterpret_cast<const uint64_t*>(src + 0x30);  // data28[1]
        *reinterpret_cast<uint64_t*>(dst + 0x38) = *reinterpret_cast<const uint64_t*>(src + 0x38);  // data38[0]
        *reinterpret_cast<uint64_t*>(dst + 0x40) = *reinterpret_cast<const uint64_t*>(src + 0x40);  // data38[1]
        *reinterpret_cast<uint64_t*>(dst + 0x47) = *reinterpret_cast<const uint64_t*>(src + 0x47);  // data38[2] (overlapping)
        frame->pool758_end += 0x58;  // 0x67a798c add qword ptr [rsi+0x758],0x58
    }

    // 0x67a79a6..0x67a7a03: basic block 6
    getDebugLogFn(logger)(logger, stack.debugFlag);  // 0x67a79a6-0x67a79be
    
    // Compute pool758 count: ((end - begin) >> 3) * 0xFFFF8BA3 - 1
    // 0xFFFF8BA3 = -29725 (signed) but used as unsigned multiply
    uint32_t count758 = static_cast<uint32_t>((frame->pool758_end - frame->pool750_begin) >> 3);
    count758 = count758 * 0xFFFF8BA3 - 1;
    *reinterpret_cast<uint16_t*>(&stack.xmm_save4[0] + 0x14) = static_cast<uint16_t>(count758);  // 0x67a79d6 mov [rbp-0x2C],ax
    
    getDebugLogFn(logger)(logger, 0x4A);  // 0x67a79da-0x67a79f0

    // Check pool890: if (end == cap) grow via sub_6760e60 else end++
    // 0x67a79f3 mov rdx,[rsi+0x890] (end)
    // 0x67a79fa cmp rdx,[rsi+0x898] (cap)
    if (frame->pool890_end == frame->pool898_cap) {
        // 0x67a7a0f..0x67a7a1c: basic block 8
        // 0x67a7a0f lea rcx,[rsi+0x888] (begin)
        // 0x67a7a16 call 0x6760E60
        sub_6760e60(&frame->pool888_begin);
    } else {
        // 0x67a7a03..0x67a7a0f: basic block 7
        // 0x67a7a03 inc rdx
        // 0x67a7a06 mov [rsi+0x890],rdx
        frame->pool890_end++;
    }

    // 0x67a7a1c..0x67a7b0d: basic block 9
    getDebugLogFn(logger)(logger, stack.debugFlag);  // 0x67a7a1c-0x67a7a34
    
    // Compute pool890 count: ~begin + end (bitwise not of begin + end)
    uint32_t count890 = ~frame->pool888_begin + static_cast<uint32_t>(frame->pool890_end);
    *reinterpret_cast<uint16_t*>(&stack.xmm_save5[0] + 0x0e) = static_cast<uint16_t>(count890);  // 0x67a7a4b mov [rbp-0x46],ax
    
    // Call sub_675fb30 with pool648 and a3 (TransformSource*)
    // 0x67a7a4f lea rbx,[rsi+0x648] (pool648 begin)
    // 0x67a7a6f mov rcx,rbx
    // 0x67a7a72 mov rdx,rdi (a3)
    // 0x67a7a75 call 0x675FB30
    sub_675fb30(&frame->pool648_begin, a3);
    
    getDebugLogFn(logger)(logger, stack.debugFlag);  // 0x67a7a7b-0x67a7a93
    
    // Compute pool648 count: ((end - begin) >> 3) * 0xFFFF8E39 - 1
    // Note: pool648_end is at +0x650 (uint32_t), pool648_begin is at +0x648 (uint8_t)
    uint32_t count648 = static_cast<uint32_t>((frame->pool648_end - frame->pool648_begin) >> 3);
    count648 = count648 * 0xFFFF8E39 - 1;
    *reinterpret_cast<uint16_t*>(&stack.xmm_save6[0] + 0x06) = static_cast<uint16_t>(count648);  // 0x67a7ab9 mov [rbp-0x16],ax
    
    // Call sub_675f3b0 with pool780 and a3 (TransformSource*)
    // 0x67a7abd lea rcx,[rsi+0x780] (pool780 begin)
    // 0x67a7ac4 call 0x675F3B0
    sub_675f3b0(&frame->pool780_begin, a3);
    
    stack.saved_rsp = 0x4003;  // 0x67a7a35 mov qword ptr [rbp-0x58],0x4003
    
    // Compute pool780 count: ((end - begin) >> 3) * 0xFFFF8BA3 - 1
    uint32_t count780 = static_cast<uint32_t>((frame->pool788_end - frame->pool780_begin) >> 3);
    count780 = count780 * 0xFFFF8BA3 - 1;
    *reinterpret_cast<uint16_t*>(&stack.xmm_save0[0] + 0x06) = static_cast<uint16_t>(count780);  // 0x67a7ae0 mov [rbp-0x30],ax
    
    getDebugLogFn(logger)(logger, stack.debugFlag);  // 0x67a7ae4-0x67a7afa

    // Check pool770: if (end == cap) grow via sub_6760710 else append inline (0x88 bytes)
    // 0x67a7afd mov rbx,[rsi+0x770] (end)
    // 0x67a7b04 cmp rbx,[rsi+0x778] (cap)
    if (frame->pool770_end == frame->pool778_cap) {
        // 0x67a7b47..0x67a7b5a: basic block 11
        // 0x67a7b47 lea rcx,[rsi+0x768] (begin)
        // 0x67a7b4e mov rdx,rbx (end)
        // 0x67a7b51 mov r8,rdi (dstPtr)
        // 0x67a7b54 call 0x6760710
        sub_6760710(&frame->pool768_begin, reinterpret_cast<void*>(frame->pool770_end), reinterpret_cast<const DestBuffer*>(stack.dstPtr));
    } else {
        // 0x67a7b0d..0x67a7b47: basic block 10
        // 0x67a7a94 mov rdi,[rbp+0xD8] (dstPtr)
        // 0x67a7b0d mov rax,[rdi] (dstPtr->f0 vtable)
        // 0x67a7b10 mov [rbx],rax (store at pool770_end)
        // 0x67a7b13 lea rcx,[rbx+8]
        // 0x67a7b17 lea rdx,[rdi+8] (dstPtr+8 = MoveStruct)
        // 0x67a7b1b call 0xE869FF0 (copy 0x78 bytes MoveStruct)
        const DestBuffer* dstBuf = reinterpret_cast<const DestBuffer*>(static_cast<uintptr_t>(stack.dstPtr));
        void* pool770_end_ptr = reinterpret_cast<void*>(frame->pool770_end);
        *reinterpret_cast<void**>(pool770_end_ptr) = dstBuf->f0;
        sub_e869ff0(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(pool770_end_ptr) + 8), reinterpret_cast<const void*>(static_cast<uintptr_t>(stack.dstPtr) + 8));
        // 0x67a7b21 mov rax,[rdi+0x80] (dstPtr->f80)
        // 0x67a7b28 mov [rbx+0x80],rax
        // 0x67a7b2f mov qword ptr [rdi+0x80],0
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(pool770_end_ptr) + 0x80) = dstBuf->f80;
        const_cast<DestBuffer*>(dstBuf)->f80 = nullptr;
        frame->pool770_end += 0x88;  // 0x67a7b3a add qword ptr [rsi+0x770],0x88
    }

    // 0x67a7b5a..0x67a7bc6: basic block 12
    getDebugLogFn(logger)(logger, stack.debugFlag);  // 0x67a7b5a-0x67a7b72
    
    // Compute pool770 count: ((end - begin) >> 3) * 0xFFFFF0F1 - 1
    // Note: pool770_end is at +0x770, pool768_begin is at +0x768
    uint32_t count770 = static_cast<uint32_t>((frame->pool770_end - frame->pool768_begin) >> 3);
    count770 = count770 * 0xFFFFF0F1 - 1;
    *reinterpret_cast<uint16_t*>(&stack.xmm_save1[0] + 0x0e) = static_cast<uint16_t>(count770);  // 0x67a7b99 mov [rbp-0x2E],ax
    
    getDebugLogFn(logger)(logger, stack.debugFlag);  // 0x67a7b9d-0x67a7bb3

    // Check pool680: if (end == cap) grow via sub_1770a70 else copy 3 floats (0xC bytes)
    // 0x67a7bb6 mov rdx,[rsi+0x680] (end)
    // 0x67a7bbd cmp rdx,[rsi+0x688] (cap)
    if (frame->pool680_end == frame->pool680_cap) {
        // 0x67a7bec..0x67a7bfc: basic block 14
        // 0x67a7bec lea rcx,[rsi+0x678] (begin)
        // 0x67a7bf3 mov r8,rdi (a3)
        // 0x67a7bf6 call 0x1770A70
        sub_1770a70(&frame->pool678_begin, a3);
    } else {
        // 0x67a7bc6..0x67a7bec: basic block 13
        // 0x67a7bc6 movss xmm0,[rdi] (a3->f0)
        // 0x67a7bca movss [rdx],xmm0
        // 0x67a7bce movss xmm0,[rdi+4] (a3->field8)
        // 0x67a7bd3 movss [rdx+4],xmm0
        // 0x67a7bd8 movss xmm0,[rdi+8] (a3->f80? no, a3+8 is field8, a3+0x80 is f80)
        // Wait, a3 is TransformSource: f0 at +0x0, field8 at +0x8, f80 at +0x80
        // The source is a3 (rdi), dest is pool680_end
        // The code does: movss xmm0,[rdi] -> [rdx]; movss xmm0,[rdi+4] -> [rdx+4]; movss xmm0,[rdi+8] -> [rdx+8]
        // So it's copying 3 floats (12 bytes = 0xC) from a3+0 to pool680_end
        float* srcVec3 = reinterpret_cast<float*>(a3);
        float* dstVec3 = reinterpret_cast<float*>(frame->pool680_end);
        dstVec3[0] = srcVec3[0];
        dstVec3[1] = srcVec3[1];
        dstVec3[2] = srcVec3[2];
        frame->pool680_end += 0xC;  // 0x67a7be2 add qword ptr [rsi+0x680],0xC
    }

    // 0x67a7bfc..0x67a7c59: basic block 15
    getDebugLogFn(logger)(logger, stack.debugFlag);  // 0x67a7bfc-0x67a7c14
    
    // Compute pool680 count: ((end - begin) >> 2) * 0xFFFFAAAB - 1
    // pool680_end at +0x680, pool678_begin at +0x678
    uint32_t count680 = static_cast<uint32_t>((frame->pool680_end - frame->pool678_begin) >> 2);
    count680 = count680 * 0xFFFFAAAB - 1;
    *reinterpret_cast<uint16_t*>(&stack.xmm_save2[0] + 0x10) = static_cast<uint16_t>(count680);  // 0x67a7c2c mov [rbp-0x1A],ax
    
    getDebugLogFn(logger)(logger, 0x4A);  // 0x67a7c30-0x67a7c46

    // Check pool2D0: if (end == cap) grow via sub_6760e60 else end++
    // 0x67a7c49 mov rdx,[rsi+0x2D8] (end)
    // 0x67a7c50 cmp rdx,[rsi+0x2E0] (cap)
    if (frame->pool2D0_end == frame->pool2D0_cap) {
        // 0x67a7c65..0x67a7c75: basic block 17
        // 0x67a7c65 mov rcx,rsi
        // 0x67a7c68 add rcx,0x2D0
        // 0x67a7c6f call 0x6760E60
        sub_6760e60(&frame->pool2D0_begin);
    } else {
        // 0x67a7c59..0x67a7c65: basic block 16
        // 0x67a7c59 inc rdx
        // 0x67a7c5c mov [rsi+0x2D8],rdx
        frame->pool2D0_end++;
    }

    // 0x67a7c75..0x67a7cd1: basic block 18
    getDebugLogFn(logger)(logger, stack.debugFlag);  // 0x67a7c75-0x67a7c8d
    
    // Compute pool2D0 count: ~begin + end (bitwise not of begin + end)
    uint32_t count2D0 = ~frame->pool2D0_begin + static_cast<uint32_t>(frame->pool2D0_end);
    *reinterpret_cast<uint16_t*>(&stack.saved_rsp + 0x34) = static_cast<uint16_t>(count2D0);  // 0x67a7caa mov [rbp+0x34],ax
    
    stack.saved_rsp = 0x4000000002807003ULL;  // 0x67a7c8e mov rax,0x4000000002807003; 0x67a7c98 mov [rbp-0x58],rax
    
    getDebugLogFn(logger)(logger, 0x4A);  // 0x67a7cae-0x67a7cc4

    // Check pool8A0 vector (frame->f8 and frame->f10): if (begin == end) memcpy via sub_eec6ec0 else emplace via sub_5aba6d0
    // 0x67a7cc7 mov rax,[rsi+8] (frame->f8)
    // 0x67a7ccb cmp rax,[rsi+0x10] (frame->f10)
    void* vecBegin = frame->f8;
    void* vecEnd = frame->f10;
    if (vecBegin == vecEnd) {
        // 0x67a7cd1..0x67a7ced: basic block 19
        // 0x67a7cd1 lea rdx,[rbp-0x58] (stack.saved_rsp = 0x4000000002807003)
        // 0x67a7cd5 mov r8d,0xC8 (200 bytes)
        // 0x67a7cdb mov rcx,rax (vecBegin)
        // 0x67a7cde call 0xEEC6EC0 (memcpy)
        sub_eec6ec0(vecBegin, &stack.saved_rsp, 0xC8);
        // 0x67a7ce3 add qword ptr [rsi+8],0xC8 (vecBegin += 0xC8)
        frame->f8 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(frame->f8) + 0xC8);
    } else {
        // 0x67a7ced..0x67a7cfd: basic block 20
        // 0x67a7ced lea r8,[rbp-0x58]
        // 0x67a7cf1 mov rcx,rsi (frame)
        // 0x67a7cf4 mov rdx,rax (vecBegin)
        // 0x67a7cf7 call 0x5ABA6D0
        sub_5aba6d0(self, vecBegin, &stack.saved_rsp);
    }

    // 0x67a7cfd..0x67a7d24: basic block 21 (epilogue)
    getDebugLogFn(logger)(logger, stack.debugFlag);  // 0x67a7cfd-0x67a7d15
    // return (void return, but signature says uintptr_t, return success)
}

} // namespace native::helpers